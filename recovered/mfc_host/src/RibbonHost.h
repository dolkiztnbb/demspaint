// RibbonHost.h — лента Windows Ribbon Framework в хосте.
//
// Повторяет то, что делает CPBFrame::InitRibbonUI (0x14003b198) в Paint:
//
//   CoCreateInstance(CLSID_UIRibbonFramework)
//   -> Initialize(hwnd, IUIApplication*)         // объект CApplication у Paint
//   -> LoadUI(hInstance, L"MSPAINT_RIBBON")      // читает ресурс UIFILE
//   -> GetView(UI_VIEWTYPE_RIBBON, IID_IUIRibbon)
//
// Разметка — настоящая: UIFILE MSPAINT_RIBBON (21 724 Б) из mspaint.exe.mun,
// картинки — 799 ресурсов IMAGE оттуда же (их же грузит Paint через WIC).
// Строки (Label/Keytip/Tooltip) — из STRINGTABLE mspaint.exe.mui по id из
// разметки; таблица id лежит в сгенерированном ribbon_cmds.h.
#pragma once

// CLSID_UIRibbonFramework, IID_IUIApplication/IUICommandHandler и UI_PKEY_*
// объявлены в uiribbon.h через DEFINE_GUID/DEFINE_PROPERTYKEY. С INITGUID они
// определяются в каждом .cpp, куда попадает этот заголовок; __declspec(selectany)
// разрешает повторы, поэтому uiribbon.lib не нужна вовсе.
#ifndef INITGUID
#  define INITGUID
#  define RIBBON_HOST_OWN_INITGUID
#endif
#include <uiribbon.h>
#ifdef RIBBON_HOST_OWN_INITGUID
#  undef INITGUID
#  undef RIBBON_HOST_OWN_INITGUID
#endif

#include <map>
#include <vector>
#include <string.h>     // memcmp — сравнение PROPERTYKEY в очереди инвалидаций

// Интерфейс набора свойств (propsys.h). Нужен только как указатель в
// объявлениях: Paint отдаёт/принимает состояние шрифта именно им.
struct IPropertyStore;

// Фабрика WIC (wincodec.h) — тоже только указатель (m_pWic). Включаем заголовок
// явно: в SDK он подтягивался транзитивно, но полагаться на это нельзя —
// без него тип неизвестен и класс считается некорректным.
#include <wincodec.h>

// GDI+ нужен для образцов кнопок «Цвет 1/2» (GetBitmapForColorSwatch,
// 0x140036074): Paint рисует их 32×32 через Gdiplus::Bitmap/Graphics/Pen/Brush,
// а не через GDI DIB, как образцы палитры. Заголовок сам подключает нужные
// определения; линковка — через #pragma comment(lib, "gdiplus.lib") в .cpp.
#include <gdiplus.h>

#include "ribbon_cmds.h"      // таблица id команд (сгенерирована из разметки)
#include "ResourceStore.h"    // откуда брать UIFILE/IMAGE/строки
#include "RibbonGallery.h"    // IUICollection/IUISimplePropertySet для галерей

// Виды инструментов Paint, которые различает лента. Значения идут в том же
// порядке, что и подписи в CRibbonHost::StateText().
enum RIBBON_TOOL
{
    TOOL_NONE = 0,
    TOOL_PENCIL,
    TOOL_FILL,
    TOOL_TEXT,
    TOOL_ERASER,
    TOOL_PICKER,
    TOOL_ZOOM,
    TOOL_BRUSH,
    TOOL_SHAPE,
    TOOL_SELECT,        // 21203 «Прямоугольная область»
    TOOL_SELECT_FREE    // 21204 «Произвольная область»
};

// Уведомления окну от ленты.
#define WM_RIBBON_COMMAND  (WM_APP + 21)   // WPARAM = id команды
#define WM_RIBBON_RESIZE   (WM_APP + 22)   // высота ленты изменилась
#define WM_RIBBON_FLUSH_INVALIDATIONS (WM_APP + 23)
// ^ колбэк framework накопил инвалидации; применить их можно только после
//   возврата — вне вызова Ribbon framework (см. QueueInvalidation).

// Id команд ленты, которые нужны не только CRibbonHost, но и рамке
// (CMainFrame::OnRibbonCommand решает по ним, передавать ли шрифт холсту).
// Значения — из разметки MSPAINT_RIBBON, не выдуманы.
const UINT kCmdFontName      = 62000;   // поле «Шрифт»
const UINT kCmdFontSize      = 62300;   // поле «Кегль»
const UINT kCmdTextBold      = 62400;   // «Ж»
const UINT kCmdTextItalic    = 62100;   // «К»
const UINT kCmdTextUnderline = 62200;   // «Ч»
const UINT kCmdTextStrike    = 62600;   // «З»
const UINT kCmdColorsStroke  = 21702;   // «Цвет 1» — тумблер активного образца
const UINT kCmdColorsFill    = 21703;   // «Цвет 2»
const UINT kCmdTextBgSolid   = 23201;   // «Непрозрачный»
const UINT kCmdTextBgClear   = 23202;   // «Прозрачный»
const UINT kCmdTransparentSelection = 21208;   // «Прозрачное выделение»

class CRibbonHost : public IUIApplication, public IUICommandHandler
{
public:
    CRibbonHost();
    virtual ~CRibbonHost();

    // Загрузить разметку и создать ленту. Возвращает S_OK или код ошибки.
    // store — источник ресурсов (локальный .mun, системный или встроенный);
    // объект живёт у приложения, здесь только ссылка.
    HRESULT Init(HWND hwnd, CResourceStore* store);
    void    Destroy();

    UINT    Height() const;                // высота ленты в пикселях
    bool    IsActive() const { return m_pFramework != NULL; }

    // Состояние, которое лента показывает и меняет. Холст забирает его после
    // каждой команды (см. CMainFrame::OnRibbonCommand) — так кисть и цвет на
    // экране совпадают с выделением в ленте.
    COLORREF StrokeColor() const { return m_strokeColor; }
    COLORREF FillColor() const { return m_fillColor; }
    int      WidthValue() const { return m_widthValue; }
    int      ToolKind() const { return m_toolKind; }
    bool     FillActive() const { return m_fillActive; }
    UINT     BrushIndex() const { return m_brushIndex; }
    UINT     ShapeIndex() const { return m_shapeIndex; }
    UINT     OutlineIndex() const { return m_outlineIndex; }   // 0 = без контура
    UINT     FillIndex() const { return m_fillIndex; }         // 0 = без заливки

    // Поставить цвет для активного образца (цвет 1 или цвет 2). Нужно диалогу
    // «Изменение цветов»: сам он живёт в главном окне.
    void     SetActiveColor(COLORREF color) { SelectColorValue(color); }

    // Поставить конкретный образец. Нужно пипетке: она берёт цвет из холста и
    // кладёт его в цвет 1 (левая кнопка) — активный образец тут не при чём.
    void     SetStrokeColor(COLORREF color);
    void     SetFillColor(COLORREF color);
    // Признак «черно-белое» из диалога 105 — от него зависит, рисуются ли
    // образцы кнопок «Цвет 1/2» как сплошная заливка (нет) или как
    // монохромная текстура (да). См. GetBitmapForColorSwatch(…, mono).
    void     SetMonochrome(bool on);

    // «Кисть, 4 пкс, цвет 1 #000000» — одна строка для строки состояния,
    // чтобы было видно, что выбор в ленте дошёл до хоста.
    CString  StateText() const;

    // Какие галереи framework реально попросил, в порядке запроса. Если лента
    // спросит id, которого нет в таблицах ниже, это окажется здесь, а не
    // в виде «галерея почему-то пустая».
    CString  GalleryRequestLog() const { return m_galleryLog; }

    // Что именно ответила система на каждом шаге: HRESULT-ы, модуль, из
    // которого взяли UIFILE, его размер. Идёт в host.log и в диалог
    // «Диагностика ленты» — иначе причину «ленты нет» не видно.
    CString Diagnostic() const;

    // IUnknown
    IFACEMETHODIMP QueryInterface(REFIID riid, void** ppv);
    IFACEMETHODIMP_(ULONG) AddRef();
    IFACEMETHODIMP_(ULONG) Release();

    // IUIApplication
    IFACEMETHODIMP OnViewChanged(UINT viewId, UI_VIEWTYPE typeID, IUnknown* pView,
                                 UI_VIEWVERB verb, INT uReasonCode);
    IFACEMETHODIMP OnCreateUICommand(UINT commandId, UI_COMMANDTYPE typeID,
                                     IUICommandHandler** ppCommandHandler);
    IFACEMETHODIMP OnDestroyUICommand(UINT commandId, UI_COMMANDTYPE typeID,
                                      IUICommandHandler* pCommandHandler);

    // IUICommandHandler
    IFACEMETHODIMP Execute(UINT commandId, UI_EXECUTIONVERB verb,
                           const PROPERTYKEY* key, const PROPVARIANT* pPropvarValue,
                           IUISimplePropertySet* pCommandExecutionProperties);
    HRESULT UpdatePropertyImpl(UINT commandId, REFPROPERTYKEY key,
                               const PROPVARIANT* pPropvarCurrentValue,
                               PROPVARIANT* pPropvarNewValue);
    // Настоящая работа колбэков uiribbon. Обёртки IFACEMETHODIMP ниже зовут их
    // через SEH (HostSehFilter): падение внутри нашего обработчика не должно
    // убивать процесс в чужом стеке.
    HRESULT OnViewChangedImpl(UI_VIEWTYPE typeID, IUnknown* pView, UI_VIEWVERB verb);
    HRESULT ExecuteImpl(UINT commandId, UI_EXECUTIONVERB verb, const PROPERTYKEY* key,
                        const PROPVARIANT* pPropvarValue,
                        IUISimplePropertySet* pCommandExecutionProperties);
    int m_labelLogLeft;

    IFACEMETHODIMP UpdateProperty(UINT commandId, REFPROPERTYKEY key,
                                  const PROPVARIANT* pPropvarCurrentValue,
                                  PROPVARIANT* pPropvarNewValue);

    // Состояние истории: лента спрашивает UI_PKEY_Enabled у «Отменить» (31001)
    // и «Вернуть» (31002), и Paint отвечает по своей истории, а не «всегда да».
    // Вызывает рамка по PVSTATUS_HISTORY от холста.
    void    SetHistoryState(bool canUndo, bool canRedo);

    // Начертание надписи для инструмента «Текст»: кегль и стили берутся из
    // ленты (группа «Текст», команды 50001-50006).
    int     TextPointSize() const { return m_fontSize; }
    bool    TextBold() const { return m_textBold; }
    bool    TextItalic() const { return m_textItalic; }
    bool    TextUnderline() const { return m_textUnderline; }
    bool    TextStrike() const { return m_textStrike; }
    bool    TextTransparent() const { return m_textTransparent; }
    bool    TransparentSelection() const { return m_transparentSelection; }
    CString TextFamily() const { return m_fontFamily; }

    // Выбрать инструмент из кода, а не из ленты. Нужно холсту: после вставки
    // из буфера Paint переключается на «Выделение» (CImgTool::Select(0x259)),
    // иначе рамка вставленного не тянется.
    void    ActivateTool(int tool, UINT brushIndex = 0) { SetTool(tool, brushIndex); }

    // Отдать ленте режимы, когда она уже нарисовала первый кадр. Вызывает
    // рамка: SetModes запускает в ленте переход, и его первый кадр снимается с
    // панели, которая ещё ничего не рисовала, — пустой снимок framework потом
    // разыменовывает в WM_TIMER панели NUIPane (UIRibbon.dll+0x8F2CB).
    void    ApplyPendingModes();

    // Применить инвалидации, накопленные внутри колбэков framework. Зовётся
    // главным окном по WM_RIBBON_FLUSH_INVALIDATIONS, то есть уже из цикла
    // сообщений — вне вызова Ribbon framework, как требует MSDN.
    void    FlushDeferredInvalidations();
    UINT    DeferredCount() const { return static_cast<UINT>(m_deferred.size()); }

    // Попросить framework перечитать содержимое всех галерей. Зовётся рамкой
    // по таймеру ПОСЛЕ первого показа: запрос из Init уходит до ShowWindow,
    // и framework его откладывает — галереи Кисти/Фигуры/Контур/Заливка/
    // Толщина остаются пустыми (в host.log их ItemsSource не появляется).
    void    RequestGalleryItems();

private:
    const RIBBON_COMMAND* Find(UINT commandId) const;
    HBITMAP LoadImageFromResource(UINT imageId);
    IUIImage* GetImage(UINT imageId);
    HRESULT InitText(UINT stringId, PROPVARIANT* ppropvar);
    HRESULT InitImageProp(UINT imageId, PROPVARIANT* ppropvar);

    // Галереи: наполнение, выбранный элемент, реакция на выбор.
    bool    BuildGallery(UINT commandId, std::vector<GALLERY_ENTRY>& items);
    HRESULT CreateCollection(UINT commandId, IUICollection** ppCollection);
    CGalleryItem* MakeItem(const GALLERY_ENTRY& entry);
    UINT    SelectedIndex(UINT commandId) const;
    void    SelectGalleryItem(UINT commandId, UINT index);
    void    SelectColorIndex(UINT index);
    void    SelectColorValue(COLORREF color);
    void    SetTool(int tool, UINT brushIndex = 0);
    void    UpdateWidthForTool();
    const std::vector<UINT>& WidthValues() const;
    void    EnsureFontFamilies();
    // Фабрика IUIImage. Создаётся в Init (до первого колбэка framework):
    // CoCreateInstance изнутри UpdateProperty рвёт состояние ленты.
    void    EnsureImageFactory();

    // Режимы ленты (IUIFramework::SetModes). В оригинале это
    // CPBApp::SetRibbonMode (0x140043bd4): маска `1 << режим`, нумерация с нуля
    // — как в разметке (ApplicationModes: "0" → 0x1, "1" → 0x2, "0,1" → 0x3).
    // Вкладки «Главная»/«Вид» помечены ApplicationModes = 2, то есть живут в
    // режиме "1". Бит вне объявленных режимов ставить нельзя — framework
    // собирает пустой режим и падает на его отрисовке (см. Init).
    void    SetRibbonMode(int mode);
    void    ApplyModes();
    IUIImage* SwatchImage(COLORREF color);   // образец палитры, нарисованный GDI
    IUIImage* WidthImage(int pixels);        // образец толщины (линия нужной толщины)

    // Образец кнопки «Цвет 1» (which=0) или «Цвет 2» (which=1). Рисуется как в
    // оригинале — GetBitmapForColorSwatch (0x140036074): 32×32 GDI+ с серой
    // рамкой 0xFF808080 и прямоугольником заливки. В монохромном режиме
    // (mono=true) вместо сплошной заливки кладётся текстура из 1-битного
    // растра (CreateMonoBitmap, 0x140036380). Кэшируется по (which,color,mono).
    IUIImage* SwatchButtonImage(int which, COLORREF color, bool mono);
    static HBITMAP GetBitmapForColorSwatch(int which, COLORREF color, bool mono);

    // «FontControl». В разметке оба поля («Шрифт» и «Кегль») и все тумблеры
    // начертания привязаны к одному контролу 23101 (свойство FontControl).
    // Paint отвечает на UI_PKEY_FontProperties набором свойств (IPropertyStore)
    // и принимает изменения через UI_PKEY_FontProperties_ChangedProperties —
    // см. CFontSite::UpdateProperty (0x140015e60) и CFontSite::Execute
    // (0x140015c40). Списки шрифтов и кеглей лента строит сама.
    HRESULT UpdateFontProperties(UINT commandId, REFPROPERTYKEY key,
                                 const PROPVARIANT* pPropvarCurrentValue,
                                 PROPVARIANT* pPropvarNewValue);
    bool    ApplyFontStore(IPropertyStore* store);
    void    InvalidateValue(UINT commandId, const PROPERTYKEY& key);
    void    InvalidateItems(UINT commandId);
    void    NotifyFrame(UINT commandId);
    void    InvalidateSelection(UINT commandId);
    void    InvalidateToolButtons();

    // Отложенные инвалидации.
    //
    // IUICommandHandler::UpdateProperty/Execute документированы так: «This
    // method should be allowed to return before any subsequent calls to the
    // Ribbon framework are made». Звать InvalidateUICommand ИЗНУТРИ колбэка
    // нельзя: framework в этот момент ещё держит свои структуры, вложенная
    // инвалидация попадает в его кэш в несогласованном состоянии, и при
    // обработке собственного сообщения (COfficeSpaceUser::OnUpdate,
    // UIRibbon.dll+0x8F2CB) он читает по нулю.
    //
    // Поэтому из колбэков инвалидации только КОПЯТСЯ (QueueInvalidation), а
    // применяются после возврата, уже из цикла сообщений — по
    // WM_RIBBON_FLUSH_INVALIDATIONS (см. RibbonHost.cpp/MainFrame.cpp).
    struct DEFERRED_INVALIDATION
    {
        UINT        commandId;
        UI_INVALIDATIONS flags;
        bool        hasKey;
        PROPERTYKEY key;
    };
    void BeginCallback()   { ++m_callbackDepth; }
    void EndCallback();               // просит окно применить накопленное
    void QueueInvalidation(UINT commandId, UI_INVALIDATIONS flags, const PROPERTYKEY* key);
    void FlushDeferredOnce();         // один проход; снаружи — FlushDeferredInvalidations

    // Строка из STRINGTABLE без первой строки подсказки: в MUI одна запись
    // хранит «подсказка\nподпись», а ленте нужна вторая половина.
    CString LabelOf(UINT stringId) const;
    void    LogGalleryRequest(UINT commandId);

    bool                m_canUndo;
    bool                m_canRedo;

    // Очередь отложенных инвалидаций: объявлена здесь, рядом с прочими
    // полями состояния, чтобы порядок инициализации в конструкторе совпадал
    // с порядком объявления (MSVC C5038).
    std::vector<DEFERRED_INVALIDATION> m_deferred;
    int  m_callbackDepth;             // >0 — мы внутри колбэка framework
    bool m_inFlush;                   // защита от рекурсии при самом flush
    bool m_flushPosted;               // WM_RIBBON_FLUSH_INVALIDATIONS уже в очереди

    LONG                m_refs;
    HWND                m_hwnd;
    CResourceStore*     m_store;
    IUIFramework*       m_pFramework;
    IUIRibbon*          m_pRibbon;
    IUIImageFromBitmap* m_pImageFactory;
    IWICImagingFactory* m_pWic;
    std::map<UINT, IUIImage*> m_images;    // id IMAGE -> картинка для ленты
    std::map<UINT, HBITMAP>   m_bitmaps;   // чтобы было что удалять в Destroy()
    std::map<COLORREF, IUIImage*> m_swatches; // образцы палитры (по цвету)
    std::map<int, IUIImage*>  m_widthImages;  // образцы толщины (по пикселям)
    std::map<UINT64, IUIImage*> m_swatchButtons; // образцы кнопок «Цвет 1/2» (ключ см. SwatchButtonImage)
    std::map<UINT64, HBITMAP>   m_swatchButtonBmps; // их HBITMAP-источники (удаляем в Destroy)
    ULONG_PTR m_gdiplusToken;                 // GdiplusStartup — для GetBitmapForColorSwatch
    bool      m_gdiplusStarted;
    bool      m_monochrome;                   // «черно-белое» — влияет на образцы кнопок
    std::map<UINT, IUICollection*> m_collections;  // ItemsSource по id галереи
    CString                   m_galleryLog;        // какие галереи попросили

    // Текущее состояние Paint, которое показывает лента.
    int      m_toolKind;         // ToolKind
    UINT     m_brushIndex;       // 0..8 — элемент галереи 21401 (id 651…659)
    UINT     m_shapeIndex;       // 0..22 — элемент галереи 21500 (id 701…723)
    UINT     m_outlineIndex;     // 0..6  — элемент галереи 21502 (id 50301…)
    UINT     m_fillIndex;        // 0..6  — элемент галереи 21503 (id 50351…)
    int      m_widthValue;       // толщина в пикселях
    COLORREF m_strokeColor;      // цвет 1
    COLORREF m_fillColor;        // цвет 2
    bool     m_fillActive;       // активен «Цвет 2», иначе «Цвет 1»
    bool     m_textBold;
    bool     m_textItalic;
    bool     m_textUnderline;
    bool     m_textStrike;
    bool     m_textTransparent;  // 23202 «Прозрачный» против 23201 «Непрозрачный»
    bool     m_transparentSelection; // 21208 «Прозрачное выделение»
    CString  m_fontFamily;
    int      m_fontSize;
    std::vector<CString> m_fontFamilies;

    // Диагностика последней попытки загрузки (см. Diagnostic()).
    HRESULT   m_hrCreate;
    HRESULT   m_hrInitialize;
    HRESULT   m_hrLoadUI;
    HRESULT   m_hrGetView;
    HINSTANCE m_hModUsed;         // модуль, из которого читали UIFILE
    bool      m_uifileFound;      // FindResource(L"UIFILE") нашёл ресурс
    DWORD     m_uifileSize;
    UINT      m_modes;            // маска активных режимов ленты
    bool      m_modesPending;     // режимы заданы, но ещё не отданы framework
};
