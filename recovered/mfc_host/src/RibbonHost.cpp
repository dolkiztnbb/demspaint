// RibbonHost.cpp — лента Paint в хосте: uiribbon.dll + настоящая разметка.
//
// Что здесь происходит по шагам (сверено с псевдокодом CPBFrame::InitRibbonUI,
// 0x14003b198 — см. recovered/mspaint/src/_no_compiland.cpp.c:46064):
//
//   1. CoCreateInstance(CLSID_UIRibbonFramework)          // uiribbon.dll
//   2. IUIFramework::Initialize(hwnd, this)               // this = IUIApplication
//   3. IUIFramework::LoadUI(hInstance, L"MSPAINT_RIBBON") — framework читает
//      ресурс типа UIFILE и по id из него просит у нас строки и картинки.
//   4. IUIFramework::GetView(0, IID_IUIRibbon)            // высота ленты
//
// Paint грузит картинки так же: FindResource(hInst, id, L"Image") -> поток ->
// WIC -> HBITMAP (LoadImageResource, 0x14006a080), с откатом на LoadImageW,
// если ресурса IMAGE нет. Здесь тот же путь.
#include "pch.h"
#include "RibbonHost.h"
#include "HostLog.h"
#include "gallery_items.h"   // состав галерей из декомпиляции
#include <stdlib.h>          // _wtoi для поля «Кегль»

// INITGUID и <uiribbon.h> — в RibbonHost.h (GUID/PKEY определяются на месте).
#include <propsys.h>        // IPropertyStore — состояние шрифта в FontControl
#include <propvarutil.h>    // PropVariantToString
#include <oleauto.h>        // VarDecFromI4: кегль хранится как VT_DECIMAL
                            // (в этой версии SDK есть только «From», «To» нет —
                            //  поэтому разбор VT_DECIMAL в DecimalToDouble)
#include <wincodec.h>

// GDI+ — для образцов кнопок «Цвет 1/2» (GetBitmapForColorSwatch). Заголовок
// <gdiplus.h> уже включён в RibbonHost.h, здесь только линковка.
#pragma comment(lib, "gdiplus.lib")

#pragma comment(lib, "propsys.lib")
#pragma comment(lib, "oleaut32.lib")
#include <algorithm>
#include <vector>

#pragma comment(lib, "ole32.lib")
#pragma comment(lib, "windowscodecs.lib")

namespace {

inline bool IsKey(REFPROPERTYKEY key, REFPROPERTYKEY want)
{
    return InlineIsEqualGUID(key.fmtid, want.fmtid) && key.pid == want.pid;
}

HRESULT InitUIntProp(UINT value, PROPVARIANT* ppropvar)
{
    ppropvar->vt = VT_UI4;
    ppropvar->ulVal = value;
    return S_OK;
}

// --- набор свойств шрифта (UI_PKEY_FontProperties) ----------------------
//
// Paint держит состояние шрифта не отдельными ключами, а одним набором
// свойств: CFontSite::UpdateProperty (0x140015e60) получает от ленты пустой
// IPropertyStore в pPropvarCurrentValue и наполняет его ключами
// FontProperties_Bold/Italic/Underline/Strikethrough/VerticalPositioning/
// Family/Size, а CFontSite::Execute (0x140015c40) читает изменения из
// IUISimplePropertySet по ключу FontProperties_ChangedProperties, где лежит
// уже заполненный лентой store (IPropStoreFromCharFormat2/CharFormat2FromIPropStore,
// 0x140016a20/0x140015f80).
//
// Значения тумблеров — UI_FONTPROPERTIES: 0 — недоступно, 1 — включено,
// 2 — выключено (в CharFormat2FromIPropStore именно 2 поднимает биты «off»
// у CHARFORMAT2W.dwEffects). Кегль — VT_DECIMAL в пунктах: тот же
// CharFormat2FromIPropStore умножает его на 20 и кладёт в yHeight (твипы).
void StoreSetUInt(IPropertyStore* store, REFPROPERTYKEY key, UINT value)
{
    PROPVARIANT pv;
    ::PropVariantInit(&pv);
    pv.vt = VT_UI4;
    pv.ulVal = value;
    store->SetValue(key, pv);   // store копирует значение, чистить нечего
}

void StoreSetString(IPropertyStore* store, REFPROPERTYKEY key, LPCWSTR text)
{
    PROPVARIANT pv;
    ::PropVariantInit(&pv);
    if (text != NULL && *text != L'\0')
    {
        pv.vt = VT_LPWSTR;
        pv.pwszVal = const_cast<LPWSTR>(text);
        store->SetValue(key, pv);
    }
}

void StoreSetPoints(IPropertyStore* store, REFPROPERTYKEY key, int points)
{
    PROPVARIANT pv;
    ::PropVariantInit(&pv);
    pv.vt = VT_DECIMAL;
    if (FAILED(::VarDecFromI4(points, &pv.decVal)))
        return;
    store->SetValue(key, pv);
}

UINT StoreGetUInt(IPropertyStore* store, REFPROPERTYKEY key, UINT fallback)
{
    PROPVARIANT pv;
    ::PropVariantInit(&pv);
    UINT value = fallback;
    if (SUCCEEDED(store->GetValue(key, &pv)))
    {
        if (pv.vt == VT_UI4)      value = pv.ulVal;
        else if (pv.vt == VT_I4)  value = static_cast<UINT>(pv.lVal);
        else if (pv.vt == VT_UI2) value = pv.uiVal;
        ::PropVariantClear(&pv);
    }
    return value;
}

CString StoreGetString(IPropertyStore* store, REFPROPERTYKEY key)
{
    CString text;
    PROPVARIANT pv;
    ::PropVariantInit(&pv);
    if (SUCCEEDED(store->GetValue(key, &pv)))
    {
        WCHAR buffer[LF_FACESIZE * 4] = { 0 };
        if (SUCCEEDED(::PropVariantToString(pv, buffer, _countof(buffer))))
            text = buffer;
        ::PropVariantClear(&pv);
    }
    return text;
}

// VT_DECIMAL → double своими руками.
//
// Кегль шрифта Ribbon присылает в FontControl именно как VT_DECIMAL
// (UI_PKEY_FontProperties_Size). Функции VarDecToR8 в этой версии SDK нет,
// а DECIMAL — это знаковое 96-битное целое (Hi32 : Lo64) плюс количество
// знаков после запятой (scale) и знак в старшем бите sign.
double DecimalToDouble(const DECIMAL& dec)
{
    double value = static_cast<double>(dec.Hi32) * 18446744073709551616.0 +
                   static_cast<double>(dec.Lo64);
    const int scale = dec.scale > 28 ? 28 : dec.scale;
    for (int i = 0; i < scale; ++i)
        value /= 10.0;
    return (dec.sign & 0x80) ? -value : value;
}

int StoreGetPoints(IPropertyStore* store, REFPROPERTYKEY key, int fallback)
{
    int points = fallback;
    PROPVARIANT pv;
    ::PropVariantInit(&pv);
    if (SUCCEEDED(store->GetValue(key, &pv)))
    {
        double dbl = 0.0;
        if (pv.vt == VT_DECIMAL)
        {
            dbl = DecimalToDouble(pv.decVal);
            if (dbl > 0.0)
                points = static_cast<int>(dbl + 0.5);
        }
        else if (pv.vt == VT_UI4 && pv.ulVal > 0)
            points = static_cast<int>(pv.ulVal);
        else if (pv.vt == VT_I4 && pv.lVal > 0)
            points = pv.lVal;
        ::PropVariantClear(&pv);
    }
    return points;
}

HRESULT InitBoolProp(BOOL value, PROPVARIANT* ppropvar)
{
    ppropvar->vt = VT_BOOL;
    ppropvar->boolVal = value ? VARIANT_TRUE : VARIANT_FALSE;
    return S_OK;
}

// PK_* в ленте ждут VT_LPWSTR с памятью из CoTaskMemAlloc — строку освобождает
// framework через PropVariantClear.
HRESULT InitStringProp(LPCWSTR text, PROPVARIANT* ppropvar)
{
    // Пустая строка — это «свойства нет», а не «вызов сломан»: для
    // UpdateProperty E_NOTIMPL значит «возьми значение из разметки».
    if (!text || !*text)
        return E_NOTIMPL;
    const size_t len = wcslen(text);
    ppropvar->vt = VT_LPWSTR;
    ppropvar->pwszVal = static_cast<LPWSTR>(::CoTaskMemAlloc((len + 1) * sizeof(WCHAR)));
    if (!ppropvar->pwszVal)
    {
        ppropvar->vt = VT_EMPTY;
        return E_OUTOFMEMORY;
    }
    wmemcpy(ppropvar->pwszVal, text, len + 1);
    return S_OK;
}

// ---------------------------------------------------------------------------
// Таблицы галерей. Стоят здесь, а не рядом с методами, потому что нужны
// в Execute/UpdateProperty — они в файле выше.
// ---------------------------------------------------------------------------

// Классическая палитра Paint: два ряда по десять цветов.
const COLORREF kPalette[] =
{
    RGB(0x00, 0x00, 0x00), RGB(0x7F, 0x7F, 0x7F), RGB(0x88, 0x00, 0x15),
    RGB(0xED, 0x1C, 0x24), RGB(0xFF, 0x7F, 0x27), RGB(0xFF, 0xF2, 0x00),
    RGB(0x22, 0xB1, 0x4C), RGB(0x00, 0xA2, 0xE8), RGB(0x3F, 0x48, 0xCC),
    RGB(0xA3, 0x49, 0xA4), RGB(0xFF, 0xFF, 0xFF), RGB(0xC3, 0xC3, 0xC3),
    RGB(0xB9, 0x7A, 0x57), RGB(0xFF, 0xAE, 0xC9), RGB(0xFF, 0xC9, 0x0E),
    RGB(0xEF, 0xE4, 0xB0), RGB(0xB5, 0xE6, 0x1D), RGB(0x99, 0xD9, 0xEA),
    RGB(0x70, 0x92, 0xBE), RGB(0xC8, 0xBF, 0xE7),
};
const UINT kPaletteCount = _countof(kPalette);

struct WIDTH_ITEM
{
    UINT id;
    int  pixels;
};

const WIDTH_ITEM kWidths[] =
{
    { 40601, 1 }, { 40602, 2 }, { 40603, 3 }, { 40604, 4 },
    { 40605, 5 }, { 40606, 6 }, { 40608, 8 }, { 40610, 10 },
    { 40616, 16 }, { 40624, 24 }, { 40630, 30 }, { 40640, 40 },
};
const UINT kWidthCount = _countof(kWidths);

const UINT kBrushIds[] =
{
    651, 652, 653, 654, 655, 656, 657, 658, 659
};

const UINT kShapeIds[] =
{
    701, 702, 703, 704, 705, 706, 707, 708, 709, 710, 711, 712,
    713, 714, 715, 716, 717, 718, 719, 720, 721, 722, 723
};

const UINT kOutlineIds[] = { 50301, 50302, 50303, 50304, 50305, 50306, 50307 };
const UINT kFillIds[]    = { 50351, 50352, 50353, 50354, 50355, 50356, 50357 };

struct TOOL_BUTTON
{
    UINT id;
    int  tool;
};

const TOOL_BUTTON kToolButtons[] =
{
    { 21301, TOOL_PENCIL },
    { 21302, TOOL_FILL   },
    { 21303, TOOL_TEXT   },
    { 21304, TOOL_ERASER },
    { 21305, TOOL_PICKER },
    { 21306, TOOL_ZOOM   },
};
const UINT kToolButtonCount = _countof(kToolButtons);

const UINT kBrushCount   = _countof(kBrushIds);
const UINT kShapeCount   = _countof(kShapeIds);
const UINT kOutlineCount = _countof(kOutlineIds);
const UINT kFillCount    = _countof(kFillIds);

// Команды «Изменение цветов» рядом с палитрой.
const UINT kCmdEditColors = 21704;

// Id-ы контекстной вкладки «Текст» — как они есть в разметке MSPAINT_RIBBON:
// не 5000x (это была моя же ошибка), а сгенерированные лентой имена
// __MSRIBBONCMD_GENNAME_cmdFontControl<id>. Пара «гарнитура + кегль» — это
// галереи с Control.Kind = 3 (ComboBox), остальное — тумблеры в том порядке,
// в каком они стоят в группе «Шрифт»: Ж, К, Ч, abc.
// ВАЖНО (см. APPROXIMATIONS.md, раздел 12): это внутренние части одного
// контрола cmdFontControl (23101) с автоматически сгенерированными именами
// __MSRIBBONCMD_GENNAME_cmdFontControl<id>. Framework их не спрашивает —
// списки гарнитур и кеглей он строит сам, а состояние отдаёт 23101 одним
// свойством UI_PKEY_FontProperties. Ветки ниже оставлены как страховка.
// Id команд, нужные и рамке (MainFrame.cpp), поэтому объявлены в заголовке:
// kCmdColorsStroke/kCmdColorsFill/kCmdTextBgSolid/kCmdTextBgClear/
// kCmdTransparentSelection/kCmdFontName/kCmdFontSize — см. RibbonHost.h.

// Кегли в списке «Кегль»: те же, что Paint даёт по умолчанию.
const int kFontSizes[] = { 8, 9, 10, 11, 12, 14, 16, 18, 20, 22, 24, 26, 28, 36, 48, 72 };
const UINT kFontSizeCount = _countof(kFontSizes);

// Какой инструмент включает кнопка. -1 — это не кнопка инструмента.
// Кроме шести кнопок группы «Инструменты» инструмент включает и «Выделить»
// из группы «Изображение» (21201/21202/21203/21204) — в Paint это тоже режим.
int ToolOfCommand(UINT commandId)
{
    for (UINT i = 0; i < kToolButtonCount; ++i)
    {
        if (kToolButtons[i].id == commandId)
            return kToolButtons[i].tool;
    }
    if (commandId == 21201 || commandId == 21202 || commandId == 21203)
        return TOOL_SELECT;
    if (commandId == 21204)
        return TOOL_SELECT_FREE;
    return -1;
}

int IndexOfWidth(int pixels)
{
    for (UINT i = 0; i < kWidthCount; ++i)
    {
        if (kWidths[i].pixels == pixels)
            return static_cast<int>(i);
    }
    return 0;
}

int IndexOfPalette(COLORREF color)
{
    for (UINT i = 0; i < kPaletteCount; ++i)
    {
        if (kPalette[i] == color)
            return static_cast<int>(i);
    }
    return -1;      // цвет не из палитры — тогда «Изменение цветов»
}

int CALLBACK CollectFontProc(const LOGFONTW* logfont, const TEXTMETRICW*,
                             DWORD, LPARAM param)
{
    std::vector<CString>* out = reinterpret_cast<std::vector<CString>*>(param);
    if (out != NULL && logfont != NULL && logfont->lfFaceName[0] != L'@')
    {
        // Имена, начинающиеся с «@», — вертикальные варианты тех же шрифтов.
        CString name(logfont->lfFaceName);
        bool seen = false;
        for (size_t i = 0; i < out->size(); ++i)
        {
            if ((*out)[i].CompareNoCase(name) == 0)
            {
                seen = true;
                break;
            }
        }
        if (!seen)
            out->push_back(name);
    }
    return 1;       // продолжаем перечисление
}

} // namespace

CRibbonHost::CRibbonHost()
    : m_hwnd(NULL), m_store(NULL), m_pFramework(NULL), m_pRibbon(NULL),
      m_pImageFactory(NULL), m_pWic(NULL),
      m_toolKind(TOOL_PENCIL), m_brushIndex(0), m_shapeIndex(0),
      m_outlineIndex(1), m_fillIndex(0), m_widthValue(1),
      m_strokeColor(RGB(0, 0, 0)), m_fillColor(RGB(255, 255, 255)),
      m_fillActive(false),
      m_textBold(false), m_textItalic(false), m_textUnderline(false),
      m_textStrike(false), m_textTransparent(false), m_transparentSelection(false), m_fontSize(12),
      m_gdiplusToken(0), m_gdiplusStarted(false), m_monochrome(false),
      m_canUndo(false), m_canRedo(false),
      m_callbackDepth(0), m_inFlush(false), m_flushPosted(false),
      m_refs(1),
      m_hrCreate(E_FAIL), m_hrInitialize(E_FAIL), m_hrLoadUI(E_FAIL),
      m_hrGetView(E_FAIL),
      m_hModUsed(NULL), m_uifileFound(false), m_uifileSize(0), m_modes(0),
      m_modesPending(false),
      m_labelLogLeft(40)
{
    // Такой же шрифт по умолчанию выбирает и инструмент «Текст»
    // (TextTool.cpp берёт lfMessageFont, у Windows 10 это Segoe UI).
    if (m_fontFamily.IsEmpty())
        m_fontFamily = L"Segoe UI";
}

CRibbonHost::~CRibbonHost()
{
    Destroy();
}

HRESULT CRibbonHost::Init(HWND hwnd, CResourceStore* store)
{
    m_hwnd = hwnd;
    m_store = store;

    // GDI+ поднимаем до первого запроса образца кнопки «Цвет 1/2»
    // (GetBitmapForColorSwatch). Оригинал держит GDI+ с самого старта
    // (CMainWindow::CMainWindow вызывает GdiplusStartup), здесь — так же.
    // using namespace — канонический способ вызова GDI+ (как в примерах MSDN):
    // GdiplusStartupInput и Ok лежат в namespace Gdiplus и в MSVC, и в mingw.
    {
        using namespace Gdiplus;
        GdiplusStartupInput input;
        m_gdiplusStarted = (GdiplusStartup(&m_gdiplusToken, &input, NULL) == Ok);
        HostLogf(L"ribbon: GdiplusStartup -> %s", m_gdiplusStarted ? L"ok" : L"fail");
    }

    HostLogf(L"ribbon: Init, hwnd=0x%p, store=%s",
             reinterpret_cast<void*>(hwnd),
             store ? static_cast<LPCWSTR>(store->Summary()) : L"(нет)");

    HRESULT hr = ::CoCreateInstance(CLSID_UIRibbonFramework, NULL, CLSCTX_INPROC_SERVER,
                                    IID_PPV_ARGS(&m_pFramework));
    m_hrCreate = hr;
    HostLogf(L"ribbon: CoCreateInstance(CLSID_UIRibbonFramework) -> 0x%08X",
             static_cast<unsigned>(hr));
    if (FAILED(hr))
        return hr;

    hr = m_pFramework->Initialize(hwnd, static_cast<IUIApplication*>(this));
    m_hrInitialize = hr;
    HostLogf(L"ribbon: IUIFramework::Initialize -> 0x%08X", static_cast<unsigned>(hr));
    if (FAILED(hr))
        return hr;

    // Ресурс: тип UIFILE, имя MSPAINT_RIBBON (21 724 Б из mspaint.exe.mun).
    //
    // Модуль выбираем ДО создания ленты, по наличию ресурса, и LoadUI вызываем
    // ровно один раз. Повторный LoadUI на том же объекте framework после
    // неудачи — плохая идея: uiribbon не рассчитан на перезагрузку и может
    // уронить процесс (внешний вид: «exe запускается и молча закрывается»).
    HINSTANCE candidates[2] = {
        m_store ? m_store->RibbonModule() : AfxGetInstanceHandle(),
        AfxGetInstanceHandle()
    };
    m_hModUsed = NULL;
    m_uifileFound = false;
    m_uifileSize = 0;
    for (int i = 0; i < 2 && !m_hModUsed; ++i)
    {
        if (i == 1 && candidates[1] == candidates[0])
            break;                                  // тот же модуль, второй раз не смотрим
        const HRSRC hUifile = ::FindResourceW(candidates[i], L"MSPAINT_RIBBON", L"UIFILE");
        if (hUifile)
        {
            m_hModUsed = candidates[i];
            m_uifileFound = true;
            m_uifileSize = ::SizeofResource(m_hModUsed, hUifile);
        }
    }
    if (!m_hModUsed)
    {
        // Ресурса нет ни в .mun, ни в exe: это уже не «плохая разметка»,
        // а именно отсутствие ресурса — так и пишем.
        m_hModUsed = candidates[0];
        HostLogf(L"ribbon: UIFILE MSPAINT_RIBBON не найден ни в .mun, ни в exe");
        return HRESULT_FROM_WIN32(ERROR_RESOURCE_NAME_NOT_FOUND);
    }

    WCHAR modPath[MAX_PATH] = { 0 };
    ::GetModuleFileNameW(m_hModUsed, modPath, MAX_PATH);
    HostLogf(L"ribbon: модуль \"%s\", UIFILE MSPAINT_RIBBON найден, %lu байт",
             modPath, static_cast<unsigned long>(m_uifileSize));

    const HRESULT hrLoad = m_pFramework->LoadUI(m_hModUsed, L"MSPAINT_RIBBON");
    m_hrLoadUI = hrLoad;
    HostLogf(L"ribbon: LoadUI(%s) -> 0x%08X", modPath, static_cast<unsigned>(hrLoad));
    if (FAILED(hrLoad))
        return hrLoad;

    // Представление ленты: UI_VIEWTYPE_RIBBON = 1. В части примеров SDK
    // встречается GetView(0, ...), поэтому пробуем оба значения.
    hr = m_pFramework->GetView(UI_VIEWTYPE_RIBBON, IID_PPV_ARGS(&m_pRibbon));
    if (FAILED(hr))
        hr = m_pFramework->GetView(0, IID_PPV_ARGS(&m_pRibbon));
    m_hrGetView = hr;
    HostLogf(L"ribbon: GetView -> 0x%08X, высота %u пикс.", static_cast<unsigned>(hr),
             m_pRibbon ? Height() : 0u);

    // Режимы ленты — ровно как в CPBFrame::InitRibbonUI (0x14003b198):
    //
    //   DAT_1400de920 = DAT_1400de920 & 0xfffffffb | 2;   // маска = (маска & ~4) | 2
    //   CPBApp::SetRibbonMode(&theApp, (DAT_1400deb7c != 0) + 3);
    //   DAT_1400deabe = 1;
    //   InvalidateUICommand(framework, 0x54c5 /* 21701 */, 4 /* PROPERTY */,
    //                       &UI_PKEY_ItemsSource);
    //
    // То есть: бит 1 ставится напрямую в маску, затем SetRibbonMode(3) добавляет
    // бит 3 и гасит парный бит 4 — итог 0xA. Вкладки «Главная» (21000) и «Вид»
    // (22000) в .bml помечены ApplicationModes = 2, поэтому без бита 1 их не
    // видно; это и была пустая полоса ленты.
    //
    // Порядок важен: и маску, и SetRibbonMode оригинал ставит ПОСЛЕ LoadUI.
    // Вызывать SetModes раньше бессмысленно (переключать нечего), а позже —
    // когда окно уже показано — framework запускает переход между режимами,
    // и его отрисовка падает. У Paint InitRibbonUI выполняется из
    // CPBFrame::OnCreate, то есть до первого показа окна; так же теперь и у нас
    // (StartRibbon вызывается до ShowWindow).
    m_modes = (m_modes & ~0x4u) | 0x2u;

    // Ручной перебор без пересборки: MSPAINT_RIBBON_MODES=<hex> задаёт маску
    // целиком и заменяет собой SetRibbonMode(3). Нужен, чтобы проверять
    // версии «дело в маске» на одном и том же exe.
    WCHAR modes[16] = { 0 };
    const DWORD modesLen = ::GetEnvironmentVariableW(L"MSPAINT_RIBBON_MODES",
                                                     modes, _countof(modes));
    if (modesLen > 0 && modesLen < _countof(modes))
    {
        m_modes = static_cast<UINT>(wcstoul(modes, NULL, 0)) & 0xFu;
        ApplyModes();
    }
    else if (HostEnvFlag(L"MSPAINT_RIBBON_MODES_LATE"))
    {
        // Старый эксперимент: режимы уже после первого кадра (таймер рамки).
        // Оставлен как выключатель — по умолчанию выключен.
        m_modes |= (1u << 3);
        m_modes &= ~(1u << (3 ^ 1));
        m_modesPending = true;
        HostLogf(L"ribbon: режимы отложены до первого кадра (маска 0x%X)", m_modes);
    }
    else
    {
        // SetRibbonMode(3): |= 0x8, &= ~0x10 → маска 0xA, ровно как в Paint.
        // m_hrLoadUI != 0 — аналог DAT_1400deabe = 1 («лента поднята»).
        SetRibbonMode(3);
    }

    // Список шрифтов нужен панели «Шрифт» (контекстная вкладка «Текст»).
    EnsureFontFamilies();

    // Фабрика картинок — здесь, а не в UpdateProperty: см. EnsureImageFactory.
    EnsureImageFactory();

    // Пустые места в галереях (Кисти 21401, Толщина 21601, Контур 21502,
    // Заливка 21503) framework сам не переспрашивает — он спрашивает
    // ItemsSource один раз, когда достраивает вкладку. До build23 инвалидация
    // 21701 уходила в обход очереди и заодно тянула за собой остальные; с
    // очередью часть галерей осталась без содержимого. Просим их явно.
    // Оригинал после LoadUI просит переспросить содержимое палитры 21701
    // (CPBFrame::InitRibbonUI: InvalidateUICommand(0x54c5, PROPERTY,
    // &UI_PKEY_ItemsSource)) — остальные галереи добавлены нами, см. выше.
    static const UINT kEmptyGalleries[] = { 21401, 21501, 21502, 21503, 21601, 21701 };
    for (UINT i = 0; i < _countof(kEmptyGalleries); ++i)
        InvalidateItems(kEmptyGalleries[i]);
    return hr;
}

// Тело разбора ленты — отдельной функцией, без единого объекта с
// деструктором: при /EHsc компилятор запрещает __try в функции, которой нужна
// раскрутка стека (C2712). Сам Destroy() полон std::map-итераторов, поэтому
// SEH живёт здесь.
static void RibbonDestroySeh(IUIFramework* framework, DWORD* code, void** addr)
{
    __try
    {
        framework->Destroy();
    }
    __except (HostSehFilter(GetExceptionInformation()))
    {
        *code = g_hostSehCode;
        *addr = g_hostSehAddr;
    }
}

void CRibbonHost::Destroy()
{
    // IUIFramework::Destroy разбирает окна ленты (NUIPane, NetUIHWND,
    // UIRibbonWorkPane) и в этом процессе заходит обратно в нашу оконную
    // процедуру. Вызывается он из WM_DESTROY рамки, то есть в момент, когда
    // цикл сообщений уже сворачивается. Падение здесь раньше не попадало ни
    // в лог, ни в VEH: процесс исчезал молча, без ExitInstance (host-11.log,
    // запуск 2 — 23 секунды работы и обрыв на закрытии окна).
    //
    // Поэтому вызов под SEH и с записью в лог: даже если uiribbon рухнет на
    // разборе, мы это увидим, а процесс доработает до ExitInstance.
    if (m_pFramework)
    {
        HostLogf(L"ribbon: Destroy — разбор ленты начат");
        DWORD code = 0;
        void* addr = NULL;
        RibbonDestroySeh(m_pFramework, &code, &addr);
        if (code != 0)
        {
            HostLogf(L"ribbon: Destroy упал — код 0x%08X, адрес 0x%p",
                     static_cast<unsigned>(code), addr);
            HostLogAddress(L"ribbon: падение в ", addr);
            g_hostSehCode = 0;
            g_hostSehAddr = NULL;
        }
        HostLogf(L"ribbon: Destroy — разбор ленты завершён");
    }
    for (std::map<UINT, IUIImage*>::iterator it = m_images.begin(); it != m_images.end(); ++it)
    {
        if (it->second)
            it->second->Release();
    }
    m_images.clear();
    for (std::map<UINT, IUICollection*>::iterator it = m_collections.begin();
         it != m_collections.end(); ++it)
    {
        if (it->second)
            it->second->Release();
    }
    m_collections.clear();

    for (std::map<COLORREF, IUIImage*>::iterator it = m_swatches.begin();
         it != m_swatches.end(); ++it)
    {
        if (it->second)
            it->second->Release();
    }
    m_swatches.clear();
    for (std::map<int, IUIImage*>::iterator it = m_widthImages.begin();
         it != m_widthImages.end(); ++it)
    {
        if (it->second)
            it->second->Release();
    }
    m_widthImages.clear();

    // Образцы кнопок «Цвет 1/2» и их HBITMAP-источники.
    for (std::map<UINT64, IUIImage*>::iterator it = m_swatchButtons.begin();
         it != m_swatchButtons.end(); ++it)
    {
        if (it->second)
            it->second->Release();
    }
    m_swatchButtons.clear();
    for (std::map<UINT64, HBITMAP>::iterator it = m_swatchButtonBmps.begin();
         it != m_swatchButtonBmps.end(); ++it)
    {
        if (it->second)
            ::DeleteObject(it->second);
    }
    m_swatchButtonBmps.clear();

    for (std::map<UINT, HBITMAP>::iterator it = m_bitmaps.begin(); it != m_bitmaps.end(); ++it)
    {
        if (it->second)
            ::DeleteObject(it->second);
    }
    m_bitmaps.clear();

    if (m_pRibbon)       { m_pRibbon->Release();       m_pRibbon = NULL; }
    if (m_pFramework)    { m_pFramework->Release();    m_pFramework = NULL; }
    if (m_pImageFactory) { m_pImageFactory->Release(); m_pImageFactory = NULL; }
    if (m_pWic)          { m_pWic->Release();          m_pWic = NULL; }

    // GDI+ гасим последним — после того, как все созданные им растры
    // (HBITMAP из GdipCreateHBITMAPFromBitmap) уже удалены выше.
    if (m_gdiplusStarted)
    {
        Gdiplus::GdiplusShutdown(m_gdiplusToken);
        m_gdiplusStarted = false;
        m_gdiplusToken = 0;
    }
}

// Короткий разбор для диалога «Диагностика ленты»: по нему видно, на каком шаге
// всё остановилось. Полная версия с путями — в host.log.
CString CRibbonHost::Diagnostic() const
{
    CString s, line;
    if (!m_pFramework)
        return L"Лента не создана: CoCreateInstance не удался.\r\n";

    line.Format(L"  CoCreateInstance: 0x%08X\r\n", static_cast<unsigned>(m_hrCreate));
    s += line;
    line.Format(L"  Initialize:       0x%08X\r\n", static_cast<unsigned>(m_hrInitialize));
    s += line;
    line.Format(L"  LoadUI:           0x%08X\r\n", static_cast<unsigned>(m_hrLoadUI));
    s += line;
    line.Format(L"  GetView:          0x%08X\r\n", static_cast<unsigned>(m_hrGetView));
    s += line;

    WCHAR modPath[MAX_PATH] = { 0 };
    if (m_hModUsed)
        ::GetModuleFileNameW(m_hModUsed, modPath, MAX_PATH);
    line.Format(L"  Модуль разметки: %s\r\n", modPath[0] ? modPath : L"(нет)");
    s += line;
    line.Format(L"  UIFILE MSPAINT_RIBBON: %s, %lu байт\r\n",
                m_uifileFound ? L"найден" : L"НЕ найден",
                static_cast<unsigned long>(m_uifileSize));
    s += line;
    line.Format(L"  Высота ленты: %u пикс.\r\n", m_pRibbon ? Height() : 0u);
    s += line;
    line.Format(L"  Галереи запрошены: %s\r\n",
                m_galleryLog.IsEmpty() ? L"(пока ни одной)" : static_cast<LPCWSTR>(m_galleryLog));
    s += line;
    line.Format(L"  Состояние: %s\r\n", static_cast<LPCWSTR>(StateText()));
    s += line;
    return s;
}

UINT CRibbonHost::Height() const
{
    UINT height = 0;
    if (m_pRibbon)
        m_pRibbon->GetHeight(&height);
    return height;
}

// ------------------------------------------------------------- IUnknown
IFACEMETHODIMP CRibbonHost::QueryInterface(REFIID riid, void** ppv)
{
    if (!ppv)
        return E_POINTER;
    *ppv = NULL;

    if (InlineIsEqualGUID(riid, __uuidof(IUnknown)) ||
        InlineIsEqualGUID(riid, __uuidof(IUIApplication)))
    {
        *ppv = static_cast<IUIApplication*>(this);
    }
    else if (InlineIsEqualGUID(riid, __uuidof(IUICommandHandler)))
    {
        *ppv = static_cast<IUICommandHandler*>(this);
    }
    if (!*ppv)
        return E_NOINTERFACE;

    AddRef();
    return S_OK;
}

IFACEMETHODIMP_(ULONG) CRibbonHost::AddRef()
{
    return static_cast<ULONG>(::InterlockedIncrement(&m_refs));
}

IFACEMETHODIMP_(ULONG) CRibbonHost::Release()
{
    const LONG refs = ::InterlockedDecrement(&m_refs);
    if (refs == 0)
        delete this;
    return static_cast<ULONG>(refs);
}

// ---------------------------------------------------------- IUIApplication
HRESULT CRibbonHost::OnViewChangedImpl(UI_VIEWTYPE typeID, IUnknown* pView,
                                       UI_VIEWVERB verb)
{
    if (typeID == UI_VIEWTYPE_RIBBON && verb == UI_VIEWVERB_CREATE && pView && !m_pRibbon)
        pView->QueryInterface(IID_PPV_ARGS(&m_pRibbon));

    if (verb == UI_VIEWVERB_SIZE && m_hwnd)
        ::PostMessage(m_hwnd, WM_RIBBON_RESIZE, 0, 0);
    return S_OK;
}

IFACEMETHODIMP CRibbonHost::OnCreateUICommand(UINT /*commandId*/, UI_COMMANDTYPE /*typeID*/,
                                              IUICommandHandler** ppCommandHandler)
{
    if (!ppCommandHandler)
        return E_POINTER;
    *ppCommandHandler = static_cast<IUICommandHandler*>(this);
    AddRef();
    return S_OK;
}

IFACEMETHODIMP CRibbonHost::OnDestroyUICommand(UINT /*commandId*/, UI_COMMANDTYPE /*typeID*/,
                                               IUICommandHandler* pCommandHandler)
{
    if (pCommandHandler)
        pCommandHandler->Release();
    return S_OK;
}

// -------------------------------------------------------- IUICommandHandler
HRESULT CRibbonHost::ExecuteImpl(UINT commandId, UI_EXECUTIONVERB verb,
                                 const PROPERTYKEY* key,
                                 const PROPVARIANT* pPropvarValue,
                                 IUISimplePropertySet* pCommandExecutionProperties)
{
    HostSetStepf(L"Execute %u", commandId);

    if (verb != UI_EXECUTIONVERB_EXECUTE)
        return S_OK;        // PREVIEW для галерей игнорируем: состояние меняем
                            // только по окончательному выбору

    // ColorPicker присылает цвет ключом UI_PKEY_Color: VT_UI4 с COLORREF.
    // Это раньше UI_PKEY_SelectedItem, иначе индекс образца был бы принят
    // за цвет, а цвет — за индекс.
    if (key != NULL && IsKey(*key, UI_PKEY_Color))
    {
        if (pPropvarValue != NULL && pPropvarValue->vt == VT_UI4)
        {
            SelectColorValue(static_cast<COLORREF>(pPropvarValue->ulVal));
            NotifyFrame(commandId);
            return S_OK;
        }
        if (pCommandExecutionProperties != NULL)
        {
            PROPVARIANT value;
            ::PropVariantInit(&value);
            if (SUCCEEDED(pCommandExecutionProperties->GetValue(UI_PKEY_Color, &value)) &&
                value.vt == VT_UI4)
            {
                SelectColorValue(static_cast<COLORREF>(value.ulVal));
                ::PropVariantClear(&value);
                NotifyFrame(commandId);
                return S_OK;
            }
            ::PropVariantClear(&value);
        }
    }

    // FontControl (23101). В разметке поля «Шрифт» и «Кегль» и все тумблеры
    // начертания — один контрол, поэтому лента присылает изменения не
    // отдельными ключами, а набором: IUISimplePropertySet по ключу
    // FontProperties_ChangedProperties, внутри которого лежит IPropertyStore
    // с новыми Family/Size/Bold/Italic/Underline/Strikethrough/цветами.
    // Ровно это читает CFontSite::Execute (0x140015c40) в оригинале.
    if (commandId == 23101 && pCommandExecutionProperties != NULL)
    {
        PROPVARIANT changed;
        ::PropVariantInit(&changed);
        if (SUCCEEDED(pCommandExecutionProperties->GetValue(
                          UI_PKEY_FontProperties_ChangedProperties, &changed)) &&
            changed.vt == VT_UNKNOWN && changed.punkVal != NULL)
        {
            IPropertyStore* store = NULL;
            if (SUCCEEDED(changed.punkVal->QueryInterface(
                              __uuidof(IPropertyStore), reinterpret_cast<void**>(&store))) &&
                store != NULL)
            {
                ApplyFontStore(store);
                store->Release();
            }
            ::PropVariantClear(&changed);
            return S_OK;
        }
        ::PropVariantClear(&changed);
        return S_OK;   // изменение было по другому ключу контрола — не наше дело
    }

    // Поле «Шрифт»/«Кегль»: пользователь выбрал пункт списка или ввёл строку.
    if (key != NULL && IsKey(*key, UI_PKEY_StringValue) && pPropvarValue != NULL &&
        pPropvarValue->vt == VT_LPWSTR && pPropvarValue->pwszVal != NULL)
    {
        const CString typed(pPropvarValue->pwszVal);
        if (commandId == kCmdFontName)
        {
            CString family(typed);
            family.Trim();
            if (!family.IsEmpty())
            {
                m_fontFamily = family;
                InvalidateValue(kCmdFontName, UI_PKEY_StringValue);
                NotifyFrame(commandId);
                HostLogf(L"ribbon: гарнитура «%s» (введена)", static_cast<LPCWSTR>(m_fontFamily));
            }
            return S_OK;
        }
        if (commandId == kCmdFontSize)
        {
            const int size = _wtoi(typed);
            if (size > 0 && size <= 9999)
            {
                m_fontSize = size;
                InvalidateValue(kCmdFontSize, UI_PKEY_StringValue);
                NotifyFrame(commandId);
                HostLogf(L"ribbon: кегль %d (введён)", m_fontSize);
            }
            return S_OK;
        }
    }

    // «Цвет 1» / «Цвет 2» — это тумблеры активного образца, а не команды
    // рисования: палитра 21701 меняет именно тот, который нажат.
    if (commandId == kCmdColorsStroke || commandId == kCmdColorsFill)
    {
        m_fillActive = (commandId == kCmdColorsFill);
        InvalidateValue(kCmdColorsStroke, UI_PKEY_BooleanValue);
        InvalidateValue(kCmdColorsFill, UI_PKEY_BooleanValue);
        InvalidateSelection(21701);
        NotifyFrame(commandId);
        HostLogf(L"ribbon: активен цвет %s", m_fillActive ? L"2" : L"1");
        return S_OK;
    }

    // «Непрозрачный» / «Прозрачный» фон надписи (группа «Фон»).
    if (commandId == kCmdTextBgSolid || commandId == kCmdTextBgClear)
    {
        m_textTransparent = (commandId == kCmdTextBgClear);
        InvalidateValue(kCmdTextBgSolid, UI_PKEY_BooleanValue);
        InvalidateValue(kCmdTextBgClear, UI_PKEY_BooleanValue);
        NotifyFrame(commandId);
        HostLogf(L"ribbon: фон надписи %s", m_textTransparent ? L"прозрачный" : L"непрозрачный");
        return S_OK;
    }

    // «Прозрачное выделение» (21208) — toggle DAT_1400dd94c в оригинале.
    if (commandId == kCmdTransparentSelection)
    {
        m_transparentSelection = !m_transparentSelection;
        InvalidateValue(kCmdTransparentSelection, UI_PKEY_BooleanValue);
        NotifyFrame(commandId);
        HostLogf(L"ribbon: прозрачное выделение %s", m_transparentSelection ? L"вкл" : L"выкл");
        return S_OK;
    }

    // Начертание: Ж, К, Ч, abc — четыре независимых тумблера.
    if (commandId == kCmdTextBold || commandId == kCmdTextItalic ||
        commandId == kCmdTextUnderline || commandId == kCmdTextStrike)
    {
        if (commandId == kCmdTextBold)
            m_textBold = !m_textBold;
        else if (commandId == kCmdTextItalic)
            m_textItalic = !m_textItalic;
        else if (commandId == kCmdTextUnderline)
            m_textUnderline = !m_textUnderline;
        else
            m_textStrike = !m_textStrike;
        InvalidateValue(commandId, UI_PKEY_BooleanValue);
        NotifyFrame(commandId);
        HostLogf(L"ribbon: начертание — Ж %d, К %d, Ч %d, abc %d",
                 m_textBold ? 1 : 0, m_textItalic ? 1 : 0,
                 m_textUnderline ? 1 : 0, m_textStrike ? 1 : 0);
        return S_OK;
    }

    if (key != NULL && IsKey(*key, UI_PKEY_SelectedItem))
    {
        // Галерея сообщает индекс выбранного элемента.
        const UINT index = (pPropvarValue != NULL && pPropvarValue->vt == VT_UI4)
            ? pPropvarValue->ulVal
            : SelectedIndex(commandId);
        SelectGalleryItem(commandId, index);
    }
    else if (commandId == 21701)
    {
        // Цвет: значение приходит либо в PROPVARIANT, либо в наборе свойств
        // элемента (UI_PKEY_Color).
        COLORREF color = 0;
        bool have = false;
        if (pPropvarValue != NULL && pPropvarValue->vt == VT_UI4)
        {
            color = static_cast<COLORREF>(pPropvarValue->ulVal);
            have = true;
        }
        if (!have && pCommandExecutionProperties != NULL)
        {
            PROPVARIANT value;
            ::PropVariantInit(&value);
            if (SUCCEEDED(pCommandExecutionProperties->GetValue(UI_PKEY_Color, &value)) &&
                value.vt == VT_UI4)
            {
                color = static_cast<COLORREF>(value.ulVal);
                have = true;
            }
            ::PropVariantClear(&value);
        }
        if (have)
            SelectColorValue(color);
    }
    else if (commandId == kCmdEditColors)
    {
        NotifyFrame(kCmdEditColors);         // диалог откроет главное окно
        return S_OK;
    }
    else
    {
        // «Выделить» (21202) и его пункты: в Paint это режим, а не одноразовая
        // команда, поэтому переключаем инструмент так же, как кнопки 213xx.
        if (commandId == 21201 || commandId == 21202 || commandId == 21203)
        {
            SetTool(TOOL_SELECT);
            NotifyFrame(commandId);
            return S_OK;
        }
        if (commandId == 21204)
        {
            SetTool(TOOL_SELECT_FREE);
            NotifyFrame(commandId);
            return S_OK;
        }

        // Кнопки инструментов и элементы списков, которые приходят как команды.
        bool handled = false;
        for (UINT i = 0; i < kToolButtonCount; ++i)
        {
            if (kToolButtons[i].id == commandId)
            {
                SetTool(kToolButtons[i].tool);
                handled = true;
                break;
            }
        }
        if (!handled)
        {
            for (UINT i = 0; i < _countof(kOutlineIds); ++i)
            {
                if (kOutlineIds[i] == commandId)
                {
                    SelectGalleryItem(21502, i);
                    handled = true;
                    break;
                }
            }
        }
        if (!handled)
        {
            for (UINT i = 0; i < _countof(kFillIds); ++i)
            {
                if (kFillIds[i] == commandId)
                {
                    SelectGalleryItem(21503, i);
                    handled = true;
                    break;
                }
            }
        }
        if (!handled)
        {
            for (UINT i = 0; i < kWidthCount; ++i)
            {
                if (kWidths[i].id == commandId)
                {
                    SelectGalleryItem(21601, i);
                    handled = true;
                    break;
                }
            }
        }
        if (!handled)
        {
            for (UINT i = 0; i < _countof(kBrushIds); ++i)
            {
                if (kBrushIds[i] == commandId)
                {
                    SelectGalleryItem(21401, i);
                    handled = true;
                    break;
                }
            }
        }
        if (!handled)
        {
            for (UINT i = 0; i < _countof(kShapeIds); ++i)
            {
                if (kShapeIds[i] == commandId)
                {
                    SelectGalleryItem(21500, i);
                    handled = true;
                    break;
                }
            }
        }
        // Тумблеры текста: состояние держим своим, лента его переспросит.
        if (commandId == 50002)
            m_textBold = !m_textBold;
        else if (commandId == 50003)
            m_textItalic = !m_textItalic;
        else if (commandId == 50006)
            m_textUnderline = !m_textUnderline;
    }

    // Команда всё равно уходит в главное окно: там строка состояния и лог.
    NotifyFrame(commandId);
    return S_OK;
}

// Обёртка над UpdatePropertyImpl: пишет в host.log первые 40 запросов подписи.
// По ним видно, спрашивает ли лента подпись группы (21100 «Буфер обмена»)
// вообще, и что мы на это ответили. Без этого «почему кнопка называется
// Clipboard, а не Буфер обмена» не выяснить: при отказе uiribbon показывает
// Name из .bml, и отличить его от нашей строки снаружи невозможно.
// Трассировка каждого вопроса ленты — только по MSPAINT_LOG_RIBBON=1.
// При падении внутри uiribbon последняя строка в host.log показывает, на каком
// именно commandId + свойстве процесс умер.
static bool RibbonTraceEnabled()
{
    static int state = -1;      // -1 — не спрашивали, 0 — выкл., 1 — вкл.
    if (state < 0)
    {
        WCHAR flag[8] = { 0 };
        state = (::GetEnvironmentVariableW(L"MSPAINT_LOG_RIBBON", flag,
                                           _countof(flag)) > 0 && flag[0] != L'0')
                    ? 1 : 0;
    }
    return state == 1;
}

// Обёртки SEH вокруг того, что вызывает uiribbon. Функции нарочно без
// объектов с деструкторами (C2712), поэтому «настоящая» работа — в Impl-методах.
static HRESULT UpdatePropertySeh(CRibbonHost* host, UINT commandId, REFPROPERTYKEY key,
                                 const PROPVARIANT* current, PROPVARIANT* out)
{
    __try
    {
        return host->UpdatePropertyImpl(commandId, key, current, out);
    }
    __except (HostSehFilter(GetExceptionInformation()))
    {
        return E_FAIL;
    }
}

static HRESULT ExecuteSeh(CRibbonHost* host, UINT commandId, UI_EXECUTIONVERB verb,
                          const PROPERTYKEY* key, const PROPVARIANT* value,
                          IUISimplePropertySet* props)
{
    __try
    {
        return host->ExecuteImpl(commandId, verb, key, value, props);
    }
    __except (HostSehFilter(GetExceptionInformation()))
    {
        return E_FAIL;
    }
}

static HRESULT ViewChangedSeh(CRibbonHost* host, UI_VIEWTYPE typeID, IUnknown* pView,
                              UI_VIEWVERB verb)
{
    __try
    {
        return host->OnViewChangedImpl(typeID, pView, verb);
    }
    __except (HostSehFilter(GetExceptionInformation()))
    {
        return E_FAIL;
    }
}

IFACEMETHODIMP CRibbonHost::OnViewChanged(UINT /*viewId*/, UI_VIEWTYPE typeID,
                                          IUnknown* pView, UI_VIEWVERB verb,
                                          INT /*uReasonCode*/)
{
    return ViewChangedSeh(this, typeID, pView, verb);
}

IFACEMETHODIMP CRibbonHost::Execute(UINT commandId, UI_EXECUTIONVERB verb,
                                    const PROPERTYKEY* key,
                                    const PROPVARIANT* pPropvarValue,
                                    IUISimplePropertySet* pCommandExecutionProperties)
{
    // Инвалидации, накопленные внутри колбэка, применяются только после
    // возврата из него — см. QueueInvalidation.
    BeginCallback();
    const HRESULT hr = ExecuteSeh(this, commandId, verb, key, pPropvarValue,
                                  pCommandExecutionProperties);
    EndCallback();
    if (g_hostSehCode != 0)
    {
        HostLogf(L"лента: наш Execute упал (%u) — код 0x%08X, адрес 0x%p",
                 commandId, static_cast<unsigned>(g_hostSehCode), g_hostSehAddr);
        HostLogStep();
        HostLogAddress(L"лента: падение в ", g_hostSehAddr);
        g_hostSehCode = 0;
        g_hostSehAddr = NULL;
    }
    return hr;
}

IFACEMETHODIMP CRibbonHost::UpdateProperty(UINT commandId, REFPROPERTYKEY key,
                                           const PROPVARIANT* pPropvarCurrentValue,
                                           PROPVARIANT* pPropvarNewValue)
{
    HostSetStepf(L"UpdateProperty %u, pid %u", commandId, static_cast<unsigned>(key.pid));

    if (RibbonTraceEnabled())
        HostLogf(L"ribbon: UpdateProperty %u, ключ %08lX-%04X-%04X-%02X%02X…, pid %u",
                 commandId, static_cast<unsigned long>(key.fmtid.Data1),
                 key.fmtid.Data2, key.fmtid.Data3,
                 static_cast<unsigned>(key.fmtid.Data4[0]),
                 static_cast<unsigned>(key.fmtid.Data4[1]),
                 static_cast<unsigned>(key.pid));

    BeginCallback();
    const HRESULT hr = UpdatePropertySeh(this, commandId, key, pPropvarCurrentValue,
                                        pPropvarNewValue);
    EndCallback();

    if (g_hostSehCode != 0)
    {
        HostLogf(L"лента: наш UpdateProperty упал (%u) — код 0x%08X, адрес 0x%p",
                 commandId, static_cast<unsigned>(g_hostSehCode), g_hostSehAddr);
        HostLogStep();
        HostLogAddress(L"лента: падение в ", g_hostSehAddr);
        g_hostSehCode = 0;
        g_hostSehAddr = NULL;
    }

    if (RibbonTraceEnabled())
        HostLogf(L"ribbon:   -> HRESULT 0x%08X", static_cast<unsigned>(hr));
    if (IsKey(key, UI_PKEY_Label) && m_labelLogLeft > 0)
    {
        --m_labelLogLeft;
        CString text;
        if (pPropvarNewValue != NULL && pPropvarNewValue->vt == VT_LPWSTR &&
            pPropvarNewValue->pwszVal != NULL)
            text = pPropvarNewValue->pwszVal;
        HostLogf(L"ribbon: Label(%u) -> 0x%08X \"%s\"", commandId,
                 static_cast<unsigned>(hr), static_cast<LPCWSTR>(text));
    }
    return hr;
}

// Ответ на UI_PKEY_FontProperties: Paint отдаёт ленте не отдельные ключи, а
// готовый IPropertyStore, который framework передаёт в pPropvarCurrentValue
// (в CFontSite::UpdateProperty это param_3 с vt == VT_UNKNOWN). Кегль внутри
// store — VT_DECIMAL в пунктах, как того ждёт лента.
HRESULT CRibbonHost::UpdateFontProperties(UINT /*commandId*/, REFPROPERTYKEY key,
                                          const PROPVARIANT* pPropvarCurrentValue,
                                          PROPVARIANT* pPropvarNewValue)
{
    if (IsKey(key, UI_PKEY_Enabled))
        return InitBoolProp(m_toolKind == TOOL_TEXT ? TRUE : FALSE, pPropvarNewValue);

    if (!IsKey(key, UI_PKEY_FontProperties))
        return E_NOTIMPL;   // остальные ключи 23101 лента не спрашивает

    if (pPropvarCurrentValue == NULL || pPropvarCurrentValue->vt != VT_UNKNOWN ||
        pPropvarCurrentValue->punkVal == NULL)
        return E_NOTIMPL;   // framework не дал store — отвечать некуда

    IPropertyStore* store = NULL;
    if (FAILED(pPropvarCurrentValue->punkVal->QueryInterface(
                   __uuidof(IPropertyStore), reinterpret_cast<void**>(&store))) ||
        store == NULL)
        return E_NOINTERFACE;

    // UI_FONTPROPERTIES: 1 — включено, 2 — выключено (0 — «недоступно»);
    // CharFormat2FromIPropStore именно по 2-ке поднимает биты «off».
    StoreSetUInt(store, UI_PKEY_FontProperties_Bold,    m_textBold ? 1u : 2u);
    StoreSetUInt(store, UI_PKEY_FontProperties_Italic,  m_textItalic ? 1u : 2u);
    StoreSetUInt(store, UI_PKEY_FontProperties_Underline, m_textUnderline ? 1u : 2u);
    StoreSetUInt(store, UI_PKEY_FontProperties_Strikethrough, m_textStrike ? 1u : 2u);
    StoreSetUInt(store, UI_PKEY_FontProperties_VerticalPositioning, 1u);   // обычный
    StoreSetString(store, UI_PKEY_FontProperties_Family, m_fontFamily);
    StoreSetPoints(store, UI_PKEY_FontProperties_Size, m_fontSize);

    // Цвет шрифта и подложки — как в палитре: тип 2 (RGB) + сам COLORREF.
    const COLORREF textColor = m_fillActive ? m_fillColor : m_strokeColor;
    StoreSetUInt(store, UI_PKEY_FontProperties_ForegroundColorType, UI_SWATCHCOLORTYPE_RGB);
    StoreSetUInt(store, UI_PKEY_FontProperties_ForegroundColor, textColor);
    StoreSetUInt(store, UI_PKEY_FontProperties_BackgroundColorType,
                 m_textTransparent ? UI_SWATCHCOLORTYPE_NOCOLOR : UI_SWATCHCOLORTYPE_RGB);
    StoreSetUInt(store, UI_PKEY_FontProperties_BackgroundColor, m_fillColor);

    store->Release();
    return S_OK;   // pPropvarNewValue не трогаем: значения уже в store
}

// Применение присланного лентой набора к состоянию инструмента «Текст» —
// то, что CFontSite::Execute делает через CharFormat2FromIPropStore и
// EM_SETCHARFORMAT (0x444) в RichEdit.
bool CRibbonHost::ApplyFontStore(IPropertyStore* store)
{
    if (store == NULL)
        return false;

    bool changed = false;

    const CString family = StoreGetString(store, UI_PKEY_FontProperties_Family);
    if (!family.IsEmpty() && family != m_fontFamily)
    {
        m_fontFamily = family;
        changed = true;
        HostLogf(L"ribbon: гарнитура «%s» (FontControl)", static_cast<LPCWSTR>(m_fontFamily));
    }

    const int points = StoreGetPoints(store, UI_PKEY_FontProperties_Size, m_fontSize);
    if (points != m_fontSize)
    {
        m_fontSize = points;
        changed = true;
        HostLogf(L"ribbon: кегль %d (FontControl)", m_fontSize);
    }

    // 0 — свойство не прислали (или «недоступно»), 1 — включили, 2 — выключили.
    const PROPERTYKEY* toggleKeys[] =
    {
        &UI_PKEY_FontProperties_Bold,
        &UI_PKEY_FontProperties_Italic,
        &UI_PKEY_FontProperties_Underline,
        &UI_PKEY_FontProperties_Strikethrough
    };
    bool* toggleFlags[] = { &m_textBold, &m_textItalic, &m_textUnderline, &m_textStrike };
    for (size_t i = 0; i < _countof(toggleKeys); ++i)
    {
        const UINT value = StoreGetUInt(store, *toggleKeys[i], 0);
        if (value == 0 || value == 3)
            continue;                       // не трогали
        const bool on = (value == 1);
        if (*toggleFlags[i] != on)
        {
            *toggleFlags[i] = on;
            changed = true;
        }
    }

    if (changed)
    {
        HostLogf(L"ribbon: начертание Ж=%d К=%d Ч=%d З=%d",
                 m_textBold ? 1 : 0, m_textItalic ? 1 : 0,
                 m_textUnderline ? 1 : 0, m_textStrike ? 1 : 0);
        QueueInvalidation(23101, UI_INVALIDATIONS_PROPERTY, &UI_PKEY_FontProperties);
        NotifyFrame(23101);
    }
    return changed;
}

HRESULT CRibbonHost::UpdatePropertyImpl(UINT commandId, REFPROPERTYKEY key,
                                        const PROPVARIANT* pPropvarCurrentValue,
                                        PROPVARIANT* pPropvarNewValue)
{
    if (!pPropvarNewValue)
        return E_POINTER;

    // Контрол шрифта (23101): поля «Шрифт»/«Кегль» и тумблеры начертания
    // спрашивают состояние одним свойством FontProperties.
    if (commandId == 23101)
    {
        const HRESULT hrFont = UpdateFontProperties(commandId, key, pPropvarCurrentValue,
                                                    pPropvarNewValue);
        if (hrFont != E_NOTIMPL)
            return hrFont;
    }

    // Включённость: по умолчанию включено, но «Отменить»/«Вернуть» — по истории.
    if (IsKey(key, UI_PKEY_Enabled))
    {
        if (commandId == 31001)
            return InitBoolProp(m_canUndo ? TRUE : FALSE, pPropvarNewValue);
        if (commandId == 31002)
            return InitBoolProp(m_canRedo ? TRUE : FALSE, pPropvarNewValue);
        return InitBoolProp(TRUE, pPropvarNewValue);
    }

    // Кнопки инструментов — тумблеры: нажатым выглядит только выбранный.
    // Без этого столбик инструментов не показывал, что вообще выбрано:
    // кнопка нажималась, а подсветка оставалась ни на одной.
    const int toolOfCommand = ToolOfCommand(commandId);
    if (toolOfCommand >= 0)
    {
        if (IsKey(key, UI_PKEY_BooleanValue))
            return InitBoolProp(m_toolKind == toolOfCommand, pPropvarNewValue);
    }

    // Содержимое галерей и палитры. Именно этого не хватало: без ItemsSource
    // uiribbon не рисует галерею вообще, сколько бы команд мы ни описывали.
    if (IsKey(key, UI_PKEY_ItemsSource))
    {
        // Диагностика: uiribbon рисует содержимое галерей уже без нас, поэтому
        // падение в его отрисовке ищется по этим узким переключателям — какой
        // именно кусок данных он не переваривает.
        if (HostEnvFlag(L"MSPAINT_RIBBON_NO_COLLECTIONS") ||
            (commandId == 31000 && HostEnvFlag(L"MSPAINT_RIBBON_NO_QAT")))
            return E_NOTIMPL;

        IUICollection* collection = NULL;
        const HRESULT hr = CreateCollection(commandId, &collection);
        if (SUCCEEDED(hr) && collection != NULL)
        {
            // Ссылку передаём framework: PROPVARIANT с VT_UNKNOWN принадлежит
            // получателю, он её отпустит сам. Своя копия остаётся в кэше.
            pPropvarNewValue->vt = VT_UNKNOWN;
            pPropvarNewValue->punkVal = collection;
            return S_OK;
        }
        return hr;
    }

    // Выбранный элемент: по нему лента рисует рамку и подсветку.
    if (IsKey(key, UI_PKEY_SelectedItem))
        return InitUIntProp(SelectedIndex(commandId), pPropvarNewValue);

    // Цвет: ColorPicker 21701 показывает текущий цвет и отдаёт выбранный.
    if (commandId == 21701)
    {
        if (IsKey(key, UI_PKEY_ColorType))
            return InitUIntProp(UI_SWATCHCOLORTYPE_RGB, pPropvarNewValue);
        if (IsKey(key, UI_PKEY_Color))
            return InitUIntProp((m_fillActive ? m_fillColor : m_strokeColor),
                                pPropvarNewValue);
        if (IsKey(key, UI_PKEY_Label))
        {
            CString label(m_fillActive ? L"Цвет 2" : L"Цвет 1");
            return InitStringProp(label, pPropvarNewValue);
        }
    }

    // Контекстная вкладка «Инструменты работы с текстом» (TabGroup 23000).
    // В оригинале CPBApp держит бит «текст активен» и после его смены просит
    // ленту переспросить UI_PKEY_ContextAvailable; значение — UI_CONTEXTAVAILABILITY
    // (0 — нет, 2 — активно). Тот же код, что в CTedit-создании: app+0x184 |= 1
    // и InvalidateUICommand(23000, UI_INVALIDATIONS_PROPERTY, &ContextAvailable).
    if (commandId == 23000 && IsKey(key, UI_PKEY_ContextAvailable))
        return InitUIntProp(m_toolKind == TOOL_TEXT ? 2u : 0u, pPropvarNewValue);

    // Тумблеры контекстной вкладки «Текст» и выбор активного образца.
    if (IsKey(key, UI_PKEY_BooleanValue))
    {
        switch (commandId)
        {
        case kCmdTextBold:          return InitBoolProp(m_textBold ? TRUE : FALSE, pPropvarNewValue);
        case kCmdTextItalic:        return InitBoolProp(m_textItalic ? TRUE : FALSE, pPropvarNewValue);
        case kCmdTextUnderline:     return InitBoolProp(m_textUnderline ? TRUE : FALSE, pPropvarNewValue);
        case kCmdTextStrike:        return InitBoolProp(m_textStrike ? TRUE : FALSE, pPropvarNewValue);
        case kCmdColorsStroke:      return InitBoolProp(m_fillActive ? FALSE : TRUE, pPropvarNewValue);
        case kCmdColorsFill:        return InitBoolProp(m_fillActive ? TRUE : FALSE, pPropvarNewValue);
        case kCmdTextBgSolid:       return InitBoolProp(m_textTransparent ? FALSE : TRUE, pPropvarNewValue);
        case kCmdTextBgClear:       return InitBoolProp(m_textTransparent ? TRUE : FALSE, pPropvarNewValue);
        case kCmdTransparentSelection: return InitBoolProp(m_transparentSelection ? TRUE : FALSE, pPropvarNewValue);
        default: break;
        }
    }

    // Комбобоксы «Шрифт» и «Кегль» показывают строку, а не индекс элемента.
    if (commandId == kCmdFontName || commandId == kCmdFontSize)
    {
        if (IsKey(key, UI_PKEY_StringValue))
        {
            CString value = m_fontFamily;
            if (commandId == kCmdFontSize)
                value.Format(L"%d", m_fontSize);
            return InitStringProp(value, pPropvarNewValue);
        }
    }

    const RIBBON_COMMAND* cmd = Find(commandId);
    if (!cmd)
    {
        // Элемент галереи или списка — тоже команда: framework спрашивает
        // подпись по её id, а в таблице команд её нет.
        if (IsKey(key, UI_PKEY_Label))
        {
            const CString label = LabelOf(commandId);
            if (!label.IsEmpty())
                return InitStringProp(label, pPropvarNewValue);
        }
        if (IsKey(key, UI_PKEY_BooleanValue))
        {
            if (commandId == 50002)
                return InitBoolProp(m_textBold ? TRUE : FALSE, pPropvarNewValue);
            if (commandId == 50003)
                return InitBoolProp(m_textItalic ? TRUE : FALSE, pPropvarNewValue);
            if (commandId == 50006)
                return InitBoolProp(m_textUnderline ? TRUE : FALSE, pPropvarNewValue);
        }
        return E_NOTIMPL;
    }

    if (IsKey(key, UI_PKEY_Label))
        return InitText(cmd->label, pPropvarNewValue);
    if (IsKey(key, UI_PKEY_Keytip))
        return InitText(cmd->keytip, pPropvarNewValue);
    if (IsKey(key, UI_PKEY_TooltipTitle))
        return InitText(cmd->tipTitle, pPropvarNewValue);
    if (IsKey(key, UI_PKEY_TooltipDescription))
        return InitText(cmd->tipDescription, pPropvarNewValue);

    // Кнопки «Цвет 1» (21702) и «Цвет 2» (21703) — ToggleButton без статичных
    // картинок в разметке (ribbon_cmds.h: imageSmall=imageLarge=0). Оригинал
    // рисует их образец сам: CPBView::OnUpdateColorsStroke/OnUpdateColorsFill
    // (0x14004dd50/0x14004de90) читают цвет из атрибута 0x1f/0x20 и зовут
    // GetBitmapForColorSwatch(0/1, color, mono), а HBITMAP отдают в CCmdUI.
    // Здесь — тот же растровый образец, обёрнутый в IUIImage. Лента спрашивает
    // UI_PKEY_LargeImage (кнопки крупные, шаблон GroupItems 0x2600) и
    // UI_PKEY_SmallImage; отдаём один и тот же 32×32 растр — как и оригинал,
    // который всегда делает 32×32 независимо от размера в разметке.
    if ((commandId == kCmdColorsStroke || commandId == kCmdColorsFill) &&
        (IsKey(key, UI_PKEY_LargeImage) || IsKey(key, UI_PKEY_SmallImage)))
    {
        const int which = (commandId == kCmdColorsFill) ? 1 : 0;
        const COLORREF color = (which == 1) ? m_fillColor : m_strokeColor;
        IUIImage* image = SwatchButtonImage(which, color, m_monochrome);
        if (image)
        {
            pPropvarNewValue->vt = VT_UNKNOWN;
            pPropvarNewValue->punkVal = image;
            image->AddRef();
            return S_OK;
        }
        return E_NOTIMPL;
    }

    if (IsKey(key, UI_PKEY_LargeImage))
        return InitImageProp(cmd->imageLarge, pPropvarNewValue);
    if (IsKey(key, UI_PKEY_SmallImage))
        return InitImageProp(cmd->imageSmall, pPropvarNewValue);
    if (IsKey(key, UI_PKEY_BooleanValue))
        return InitBoolProp(FALSE, pPropvarNewValue);

    // Остальные свойства этой команды лента не спрашивает; если спросит —
    // пусть попробует без нас, а не покажет мусор.
    return E_NOTIMPL;
}

// ---------------------------------------------------------------- служебное
const RIBBON_COMMAND* CRibbonHost::Find(UINT commandId) const
{
    for (UINT i = 0; i < g_ribbonCommandCount; ++i)
    {
        if (g_ribbonCommands[i].id == commandId)
            return &g_ribbonCommands[i];
    }
    return NULL;
}

HRESULT CRibbonHost::InitText(UINT stringId, PROPVARIANT* ppropvar)
{
    // E_NOTIMPL, а НЕ E_INVALIDARG: для IUICommandHandler::UpdateProperty
    // «нет такого свойства» и «ты передал мусор» — разные вещи. E_NOTIMPL
    // framework понимает как «бери своё значение из разметки», а на
    // E_INVALIDARG считает вызов сломанным. В host.log это была строка
    //   ribbon: Label(21800) -> 0x80070057 ""
    // (21800 — группа cmdChunkPaint3D, у неё нет ни подписи, ни строки в
    // STRINGTABLE), и она появлялась прямо перед падением при открытии
    // вкладки «Файл».
    if (!stringId)
        return E_NOTIMPL;
    CString text;
    if (m_store)
    {
        if (!m_store->LoadString(stringId, text))
            return E_NOTIMPL;
    }
    else
    {
        WCHAR buf[512] = { 0 };
        if (::LoadStringW(AfxGetInstanceHandle(), stringId, buf, _countof(buf)) <= 0)
            return E_NOTIMPL;
        text = buf;
    }
    if (text.IsEmpty())
        return E_NOTIMPL;          // пустая строка ленте не нужна
    return InitStringProp(text, ppropvar);
}

HRESULT CRibbonHost::InitImageProp(UINT imageId, PROPVARIANT* ppropvar)
{
    if (HostEnvFlag(L"MSPAINT_RIBBON_NO_IMAGES"))
        return E_NOTIMPL;       // диагностика: не отдаём картинки вообще

    IUIImage* image = GetImage(imageId);
    if (!image)
        return E_NOTIMPL;
    ppropvar->vt = VT_UNKNOWN;
    ppropvar->punkVal = image;
    image->AddRef();
    return S_OK;
}

// Фабрика IUIImage нужна UpdateProperty (картинки кнопок, галерей, образцы
// «Цвет 1/2»). Создавать её ЛЕНИВО, из самого колбэка, нельзя: CoCreateInstance
// внутри колбэка Ribbon framework — это вызов COM, перестраивающий состояние
// ленты, в момент, когда framework ещё держит свой стек (то же ограничение
// MSDN, что и у InvalidateUICommand: «метод должен вернуться до следующих
// вызовов framework»). Поэтому её делает Init, а здесь только проверка.
void CRibbonHost::EnsureImageFactory()
{
    if (m_pImageFactory != NULL)
        return;
    if (FAILED(::CoCreateInstance(CLSID_UIRibbonImageFromBitmapFactory, NULL,
                                  CLSCTX_INPROC_SERVER, IID_PPV_ARGS(&m_pImageFactory))))
        m_pImageFactory = NULL;
}

IUIImage* CRibbonHost::GetImage(UINT imageId)
{
    HostSetStepf(L"лента: картинка %u", imageId);
    if (!imageId)
        return NULL;
    std::map<UINT, IUIImage*>::iterator it = m_images.find(imageId);
    if (it != m_images.end())
        return it->second;                      // в том числе NULL: второй раз не грузим

    EnsureImageFactory();

    IUIImage* image = NULL;
    HBITMAP hbm = LoadImageFromResource(imageId);
    if (hbm)
    {
        m_bitmaps[imageId] = hbm;               // DeleteObject — в Destroy()
        if (m_pImageFactory)
        {
            // SDK: CreateImage(HBITMAP, UI_OWNERSHIP, IUIImage**) — только так,
            // никаких preferredSize/colorDepth в uiribbon.h нет.
            // UI_OWNERSHIP_COPY: копию держит framework, наш HBITMAP остаётся
            // нашим и удаляется в Destroy().
            m_pImageFactory->CreateImage(hbm, UI_OWNERSHIP_COPY, &image);
        }
    }
    m_images[imageId] = image;
    return image;
}

// Образец палитры. Paint рисует клетки палитры сам (в разметке 19041 это
// обычная галерея Items 16x16, а не ColorPicker), и без картинки framework
// показывает пустые рамки — ровно то, что было видно на экране. Поэтому
// заливаем 16x16 нужным цветом и обводим рамкой, чтобы был виден белый.
// Кэш по цвету: framework переспрашивает элементы при каждой перерисовке.
IUIImage* CRibbonHost::SwatchImage(COLORREF color)
{
    HostSetStepf(L"лента: образец палитры 0x%06X", static_cast<unsigned>(color));
    std::map<COLORREF, IUIImage*>::iterator it = m_swatches.find(color);
    if (it != m_swatches.end())
        return it->second;

    EnsureImageFactory();

    IUIImage* image = NULL;
    const int size = 16;
    BITMAPINFO bmi;
    ZeroMemory(&bmi, sizeof(bmi));
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = size;
    bmi.bmiHeader.biHeight = -size;          // сверху вниз, как у DIB для GDI
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    void* bits = NULL;
    HBITMAP hbm = ::CreateDIBSection(NULL, &bmi, DIB_RGB_COLORS, &bits, NULL, 0);
    if (hbm != NULL && bits != NULL)
    {
        HDC hdc = ::CreateCompatibleDC(NULL);
        if (hdc != NULL)
        {
            HGDIOBJ old = ::SelectObject(hdc, hbm);

            RECT rc;
            ::SetRect(&rc, 0, 0, size, size);
            HBRUSH fill = ::CreateSolidBrush(color);
            ::FillRect(hdc, &rc, fill);
            ::DeleteObject(fill);

            HBRUSH frame = ::CreateSolidBrush(RGB(0xB4, 0xB4, 0xB4));
            ::SetRect(&rc, 0, 0, size, 1);            ::FillRect(hdc, &rc, frame);
            ::SetRect(&rc, 0, size - 1, size, size);  ::FillRect(hdc, &rc, frame);
            ::SetRect(&rc, 0, 0, 1, size);            ::FillRect(hdc, &rc, frame);
            ::SetRect(&rc, size - 1, 0, size, size);  ::FillRect(hdc, &rc, frame);
            ::DeleteObject(frame);

            ::SelectObject(hdc, old);
            ::DeleteDC(hdc);
        }

        // GDI (FillRect) не трогает альфа-канал, а для IUIImage 32-битный DIB
        // читается как premultiplied-ARGB: с нулевой альфой образец вышел бы
        // полностью прозрачным — те самые «пустые клетки». Ставим альфу 255.
        DWORD* px = static_cast<DWORD*>(bits);
        for (int i = 0; i < size * size; ++i)
            px[i] |= 0xFF000000u;

        if (m_pImageFactory)
            m_pImageFactory->CreateImage(hbm, UI_OWNERSHIP_COPY, &image);
        ::DeleteObject(hbm);
    }

    m_swatches[color] = image;
    return image;
}

// Образец толщины: 32x16, белый фон и чёрная линия высотой в нужное число
// пикселей. Paint не берёт эти картинки из ресурсов — список толщин
// (CToolSizeGallerySite) своих изображений не имеет вовсе.
IUIImage* CRibbonHost::WidthImage(int pixels)
{
    std::map<int, IUIImage*>::iterator it = m_widthImages.find(pixels);
    if (it != m_widthImages.end())
        return it->second;

    EnsureImageFactory();

    const int width = 32;
    const int height = 16;
    IUIImage* image = NULL;

    BITMAPINFO bmi;
    ZeroMemory(&bmi, sizeof(bmi));
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = width;
    bmi.bmiHeader.biHeight = -height;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    void* bits = NULL;
    HBITMAP hbm = ::CreateDIBSection(NULL, &bmi, DIB_RGB_COLORS, &bits, NULL, 0);
    if (hbm != NULL && bits != NULL)
    {
        HDC hdc = ::CreateCompatibleDC(NULL);
        if (hdc != NULL)
        {
            HGDIOBJ old = ::SelectObject(hdc, hbm);
            RECT rc;
            ::SetRect(&rc, 0, 0, width, height);
            HBRUSH back = ::CreateSolidBrush(RGB(0xFF, 0xFF, 0xFF));
            ::FillRect(hdc, &rc, back);
            ::DeleteObject(back);

            const int thickness = (pixels < 1) ? 1 : ((pixels > height - 2) ? height - 2 : pixels);
            ::SetRect(&rc, 2, (height - thickness) / 2, width - 2, (height - thickness) / 2 + thickness);
            HBRUSH ink = ::CreateSolidBrush(RGB(0x1A, 0x1A, 0x1A));
            ::FillRect(hdc, &rc, ink);
            ::DeleteObject(ink);

            ::SelectObject(hdc, old);
            ::DeleteDC(hdc);
        }

        DWORD* px = static_cast<DWORD*>(bits);
        for (int i = 0; i < width * height; ++i)
            px[i] |= 0xFF000000u;

        if (m_pImageFactory)
            m_pImageFactory->CreateImage(hbm, UI_OWNERSHIP_COPY, &image);
        ::DeleteObject(hbm);
    }

    m_widthImages[pixels] = image;
    return image;
}

// ---------------------------------------------------------------------
// Образцы кнопок «Цвет 1»/«Цвет 2» — порт GetBitmapForColorSwatch
// (0x140036074) и CreateMonoBitmap (0x140036380) из декомпиляции.
//
// which:  0 = «Цвет 1» (stroke, атрибут 0x1f), 1 = «Цвет 2» (fill, 0x20).
// color:  COLORREF активного цвета.
// mono:   *(int*)(g_pColors+0x1c) — признак черно-белого изображения.
//
// Алгоритм (псевдокод по _no_compiland.cpp.c:42464):
//   GdipCreateBitmapFromScan0(32,32,0, PixelFormat32bppARGB, 0, &bmp)
//   GdipGetImageGraphicsContext(bmp, &g)
//   GdipGraphicsClear(g, 0x00FFFFFF)                       // фон: белый (матируется позже)
//   GdipCreatePen1(0xFF808080, 1.0f, UnitWorld, &pen)      // серая рамка
//   mono == 0:
//       GdipCreateSolidFill(COLORREF->ARGB 0xFFRRGGBB, &brush)
//   mono != 0:
//       CreateMonoBitmap(&monoBmp, color, {32,32})         // 1-битный растр, залитый color
//       GdipCreateTexture(monoBmp, &brush)                 // текстурная кисть
//   which == 0: DrawRectangle(pen, 0,0,31,31); FillRect(brush, 2,2,28,28)
//   which == 1: DrawRectangle(pen, 4,4,23,23); FillRect(brush, 6,6,20,20)
//   GdipCreateHBITMAPFromBitmap(bmp, &hbm, 0xFFFFFF)       // матирование прозрачного — белым
//   delete pen/graphics/image; return hbm
//
// COLORREF в Paint — 0x00BBGGRR; ARGB собирается как 0xFFRRGGBB (байты R/G/B
// переставляются в нормальный порядок). У GDI+ Color(r,g,b) даёт ровно это.
HBITMAP CRibbonHost::GetBitmapForColorSwatch(int which, COLORREF color, bool mono)
{
    using namespace Gdiplus;

    Bitmap bmp(32, 32, PixelFormat32bppARGB);
    Status st;
    Graphics* g = Graphics::FromImage(&bmp);
    if (g == NULL)
        return NULL;

    // 0x00FFFFFF в декомпиляции — прозрачный белый; матирование при
    // GdipCreateHBITMAPFromBitmap(..., 0xFFFFFF) всё равно даст белый фон.
    // Ставим непрозрачный белый, результат идентичен.
    g->Clear(Color(255, 255, 255, 255));

    Pen pen(Color(255, 128, 128, 128), 1.0f);   // 0xFF808080; 2-арг конструктор
                                                 // зовёт GdipCreatePen1(…, UnitWorld, &pen) — unit=0 как в декомпиляции

    // Кисть: в цвете — сплошная заливка цветом; в ч/б — текстура из
    // 1-битного растра, нарисованного GDI (CreateMonoBitmap). У владельца
    // собственного растра — Bitmap::FromHBITMAP, оборачивающий тот же HBITMAP.
    // SolidBrush не имеет конструктора по умолчанию, поэтому держим кисти
    // через указатели и создаём нужную в ветке (как GdipAlloc в декомпиляции).
    SolidBrush*   pSolid   = NULL;
    TextureBrush* pTexture = NULL;
    Bitmap*       pMonoBmp = NULL;
    Brush*        pBrush   = NULL;

    const Color brushColor(255, GetRValue(color), GetGValue(color), GetBValue(color));
    if (!mono)
    {
        pSolid = new SolidBrush(brushColor);
        pBrush = pSolid;
    }
    else
    {
        // CreateMonoBitmap: CreateCompatibleDC, CreateBitmap(w,h,1,1,NULL),
        // CreateSolidBrush(color), Rectangle(0,0,w,h), затем GdipCreateBitmapFromHBITMAP.
        const int w = 32, h = 32;
        HDC hdc = ::CreateCompatibleDC(NULL);
        HBITMAP hbmMono = ::CreateBitmap(w, h, 1, 1, NULL);
        HBRUSH hbr = ::CreateSolidBrush(color);
        if (hdc != NULL && hbmMono != NULL && hbr != NULL)
        {
            HGDIOBJ oldBmp = ::SelectObject(hdc, hbmMono);
            HGDIOBJ oldBr  = ::SelectObject(hdc, hbr);
            ::Rectangle(hdc, 0, 0, w, h);          // рамка+заливка в монохромный растр
            ::SelectObject(hdc, oldBr);
            ::SelectObject(hdc, oldBmp);
        }
        if (hbr)  ::DeleteObject(hbr);
        if (hbmMono != NULL)
        {
            // GdipCreateBitmapFromHBITMAP(hbm, 0 /*hpal*/, &bmp): второй аргумент
            // в декомпиляции — HPALETTE=NULL. static_cast выбирает перегрузку с
            // HPALETTE (а не Color), где 0 однозначно означает «без палитры».
            pMonoBmp = Bitmap::FromHBITMAP(hbmMono, static_cast<HPALETTE>(NULL));
            ::DeleteObject(hbmMono);
        }
        if (hdc)  ::DeleteDC(hdc);

        if (pMonoBmp != NULL)
        {
            pTexture = new TextureBrush(pMonoBmp);   // WrapModeTile по умолчанию
            pBrush   = pTexture;
        }
        else
        {
            // GDI+ не смог обернуть моно-растр — откат к сплошной заливке,
            // чтобы кнопка не осталась пустой.
            pSolid = new SolidBrush(brushColor);
            pBrush = pSolid;
        }
    }

    if (which == 0)
    {
        // «Цвет 1»: рамка по внешнему контуру, заливка с отступом 2.
        g->DrawRectangle(&pen, 0, 0, 31, 31);
        g->FillRectangle(pBrush, 2, 2, 28, 28);
    }
    else
    {
        // «Цвет 2»: рамка и заливка сдвинуты внутрь — визуально «меньше».
        g->DrawRectangle(&pen, 4, 4, 23, 23);
        g->FillRectangle(pBrush, 6, 6, 20, 20);
    }

    HBITMAP hbm = NULL;
    // 0xFFFFFF — фоновый цвет матирования (как в декомпиляции).
    st = bmp.GetHBITMAP(Color(255, 255, 255, 255), &hbm);

    // delete NULL безопасен; установлена ровно одна из (pSolid, pTexture).
    delete pTexture;
    delete pSolid;
    delete pMonoBmp;
    delete g;

    if (st != Ok || hbm == NULL)
    {
        if (hbm) ::DeleteObject(hbm);
        return NULL;
    }
    return hbm;
}

// Обёртка: HBITMAP -> IUIImage с кэшем по (which,color,mono). Каркас тот же,
// что у SwatchImage/WidthImage: UI_OWNERSHIP_COPY — framework берёт свою копию,
// наш HBITMAP оставляем себе (храним в m_swatchButtonBmps и удаляем в Destroy).
IUIImage* CRibbonHost::SwatchButtonImage(int which, COLORREF color, bool mono)
{
    HostSetStepf(L"лента: образец кнопки %s #%02X%02X%02X%s",
                 which == 1 ? L"Цвет 2" : L"Цвет 1",
                 GetRValue(color), GetGValue(color), GetBValue(color),
                 mono ? L" (ч/б)" : L"");
    const UINT64 key =
        (UINT64(which) << 40) | (UINT64(mono ? 1 : 0) << 32) | UINT64(color & 0xFFFFFFFFu);
    std::map<UINT64, IUIImage*>::iterator it = m_swatchButtons.find(key);
    if (it != m_swatchButtons.end())
        return it->second;

    EnsureImageFactory();

    IUIImage* image = NULL;
    if (m_gdiplusStarted)
    {
        HBITMAP hbm = GetBitmapForColorSwatch(which, color, mono);
        if (hbm != NULL)
        {
            m_swatchButtonBmps[key] = hbm;          // DeleteObject — в Destroy()
            if (m_pImageFactory)
                m_pImageFactory->CreateImage(hbm, UI_OWNERSHIP_COPY, &image);
        }
    }
    m_swatchButtons[key] = image;
    return image;
}

// PNG из ресурса IMAGE -> HBITMAP 32bpp с альфой (то же, что делает Paint через WIC).
HBITMAP CRibbonHost::LoadImageFromResource(UINT imageId)
{
    // Источник — хранилище: локальный .mun, иначе системный, иначе свой exe.
    RESOURCE_HIT hit;
    if (m_store)
        hit = m_store->Find(imageId, L"IMAGE");
    if (!hit.Found())
    {
        // Так же поступает Paint (LoadImageResource, 0x14006a080): если ресурса
        // IMAGE нет, пробуем BITMAP — это случай id 38001…38011 из разметки.
        HINSTANCE hFallback = m_store ? m_store->RibbonModule() : AfxGetInstanceHandle();
        return static_cast<HBITMAP>(
            ::LoadImage(hFallback, MAKEINTRESOURCE(imageId), IMAGE_BITMAP, 0, 0,
                        LR_CREATEDIBSECTION));
    }
    const DWORD size = ::SizeofResource(hit.module, hit.handle);
    HGLOBAL hData = ::LoadResource(hit.module, hit.handle);
    const BYTE* data = hData ? static_cast<const BYTE*>(::LockResource(hData)) : NULL;
    if (!data || !size)
        return NULL;

    if (!m_pWic)
    {
        if (FAILED(::CoCreateInstance(CLSID_WICImagingFactory2, NULL, CLSCTX_INPROC_SERVER,
                                      IID_PPV_ARGS(&m_pWic))))
        {
            ::CoCreateInstance(CLSID_WICImagingFactory, NULL, CLSCTX_INPROC_SERVER,
                               IID_PPV_ARGS(&m_pWic));
        }
    }
    if (!m_pWic)
        return NULL;

    IWICStream* stream = NULL;
    IWICBitmapDecoder* decoder = NULL;
    IWICBitmapFrameDecode* frame = NULL;
    IWICFormatConverter* converter = NULL;
    HBITMAP hbm = NULL;

    if (SUCCEEDED(m_pWic->CreateStream(&stream)) &&
        SUCCEEDED(stream->InitializeFromMemory(const_cast<BYTE*>(data), size)) &&
        SUCCEEDED(m_pWic->CreateDecoderFromStream(stream, NULL, WICDecodeMetadataCacheOnDemand,
                                                  &decoder)) &&
        SUCCEEDED(decoder->GetFrame(0, &frame)) &&
        SUCCEEDED(m_pWic->CreateFormatConverter(&converter)) &&
        SUCCEEDED(converter->Initialize(frame, GUID_WICPixelFormat32bppPBGRA,
                                        WICBitmapDitherTypeNone, NULL, 0.0,
                                        WICBitmapPaletteTypeCustom)))
    {
        UINT width = 0, height = 0;
        if (SUCCEEDED(converter->GetSize(&width, &height)) && width && height)
        {
            BITMAPINFO bmi;
            ZeroMemory(&bmi, sizeof(bmi));
            bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
            bmi.bmiHeader.biWidth = static_cast<LONG>(width);
            bmi.bmiHeader.biHeight = -static_cast<LONG>(height);
            bmi.bmiHeader.biPlanes = 1;
            bmi.bmiHeader.biBitCount = 32;
            bmi.bmiHeader.biCompression = BI_RGB;

            void* bits = NULL;
            HDC hdc = ::GetDC(NULL);
            hbm = ::CreateDIBSection(hdc, &bmi, DIB_RGB_COLORS, &bits, NULL, 0);
            ::ReleaseDC(NULL, hdc);
            if (hbm && bits)
            {
                const UINT stride = width * 4;
                converter->CopyPixels(NULL, stride, stride * height, static_cast<BYTE*>(bits));
            }
            else if (hbm)
            {
                ::DeleteObject(hbm);
                hbm = NULL;
            }
        }
    }

    if (converter) converter->Release();
    if (frame)     frame->Release();
    if (decoder)   decoder->Release();
    if (stream)    stream->Release();
    return hbm;
}

// ===========================================================================
// Галереи и состояние инструментов
//
// id не придуманы: 651…659 (кисти), 701…723 (фигуры), 40601…40640 (толщина),
// 50301…50307 (контур), 50351…50357 (заливка) — это номера записей STRINGTABLE
// из mspaint.exe.mui 19041, и именно их просит настоящая разметка
// MSPAINT_RIBBON (см. recovered/ribbon/real/structure.json: Gallery
// cmdBrushesGallery 21401, cmdShapeOutlineFlyout 21502, cmdShapeFillFlyout 21503).
// Подписи берутся из той же таблицы, поэтому «Кисть», «4 пкс», «Без заливки» —
// настоящие строки Paint, а не наши.
// ===========================================================================

// ------------------------------------------------------------- элементы ленты

void CRibbonHost::SetHistoryState(bool canUndo, bool canRedo)
{
    if (canUndo == m_canUndo && canRedo == m_canRedo)
        return;
    m_canUndo = canUndo;
    m_canRedo = canRedo;
    if (!m_pFramework)
        return;
    QueueInvalidation(31001, UI_INVALIDATIONS_STATE, NULL);
    QueueInvalidation(31002, UI_INVALIDATIONS_STATE, NULL);
    HostLogf(L"ribbon: история — отмена %s, возврат %s",
             canUndo ? L"есть" : L"нет", canRedo ? L"есть" : L"нет");
}

CGalleryItem* CRibbonHost::MakeItem(const GALLERY_ENTRY& entry)
{
    CGalleryItem* item = new CGalleryItem(entry);
    if (entry.lineWidth)
    {
        IUIImage* line = WidthImage(static_cast<int>(entry.lineWidth));
        if (line)
            item->SetImage(line);
    }
    else if (entry.colorType)
    {
        // Клетка палитры: разметка 19041 описывает её обычной галереей Items
        // (Control.Kind = 0, элемент 16x16), а не ColorPicker. В таком виде
        // framework рисует то, что придёт в UI_PKEY_ItemImage, поэтому цвет
        // образца надо ещё и нарисовать — иначе клетки пустые.
        IUIImage* swatch = SwatchImage(entry.color);
        if (swatch)
            item->SetImage(swatch);
    }
    else if (entry.imageId)
    {
        // Картинка одна на все элементы (кэш в m_images), SetImage берёт AddRef.
        IUIImage* image = GetImage(entry.imageId);
        if (image)
            item->SetImage(image);
        else
            HostLogf(L"ribbon: картинка %u для \"%s\" не найдена", entry.imageId,
                     static_cast<LPCWSTR>(entry.label));
    }
    return item;
}

bool CRibbonHost::BuildGallery(UINT commandId, std::vector<GALLERY_ENTRY>& items)
{
    items.clear();

    if (commandId == 21401)                     // Кисти
    {
        for (UINT i = 0; i < _countof(kBrushIds); ++i)
        {
            GALLERY_ENTRY entry;
            entry.labelId = kBrushIds[i];
            entry.label = LabelOf(kBrushIds[i]);
            // Кисти: картинки из таблицы CPaintToolGallerySite (96 dpi).
            if (i < _countof(g_brushGalleryItems))
                entry.imageId = g_brushGalleryItems[i].images[0];
            entry.value = i;
            items.push_back(entry);
        }
        return true;
    }

    if (commandId == 21501 || commandId == 21500)   // Фигуры (21501 — галерея, 21500 — группа)
    {
        for (UINT i = 0; i < _countof(kShapeIds); ++i)
        {
            GALLERY_ENTRY entry;
            entry.labelId = kShapeIds[i];
            entry.label = LabelOf(kShapeIds[i]);
            // Фигуры: картинки из таблицы CPaintToolGallerySite (96 dpi).
            if (i < _countof(g_shapeGalleryItems))
                entry.imageId = g_shapeGalleryItems[i].images[0];
            entry.value = i;
            items.push_back(entry);
        }
        return true;
    }

    if (commandId == 21502 || commandId == 21503)   // Контур и Заливка
    {
        const UINT* ids = (commandId == 21502) ? kOutlineIds : kFillIds;
        const GALLERY_ITEM_DEF* defs = (commandId == 21502) ? g_outlineGalleryItems
                                                           : g_fillGalleryItems;
        // Своя длина у каждой таблицы: у «Контура» и «Заливки» они совпадают,
        // но опираться на чужой размер не надо.
        const UINT defCount = (commandId == 21502) ? static_cast<UINT>(_countof(g_outlineGalleryItems))
                                                   : static_cast<UINT>(_countof(g_fillGalleryItems));
        const UINT count = min(static_cast<UINT>(_countof(kOutlineIds)), defCount);
        for (UINT i = 0; i < count; ++i)
        {
            GALLERY_ENTRY entry;
            entry.labelId = ids[i];
            entry.label = LabelOf(ids[i]);
            // Контур и заливка: картинки из таблицы CShapeModesGallery (96 dpi).
            if (i < defCount)
                entry.imageId = defs[i].images[0];
            entry.value = i;
            items.push_back(entry);
        }
        return true;
    }

    if (commandId == 31000)                     // Панель быстрого доступа
    {
        // Разметка описывает элемент Qat (31000) с коллекцией кнопок: состав
        // взят из structure.json (children[4].children[0]) — это те же команды,
        // что Paint кладёт на панель по умолчанию.
        // Paint показывает на панели четыре кнопки (снимок настоящего Paint:
        // Открыть, Сохранить, Отменить, Вернуть) — остальные команды Qat из
        // разметки там скрыты, пока пользователь не добавит их сам.
        static const UINT kQatCommands[] =
        {
            20003,      // Открыть
            20004,      // Сохранить
            31001,      // Отменить
            31002       // Вернуть
        };
        for (UINT i = 0; i < _countof(kQatCommands); ++i)
        {
            const RIBBON_COMMAND* cmd = Find(kQatCommands[i]);
            if (cmd == NULL)
                continue;
            GALLERY_ENTRY entry;
            entry.commandId = cmd->id;
            entry.commandType = UI_COMMANDTYPE_ACTION;
            entry.labelId = cmd->label;
            entry.label = LabelOf(cmd->label);
            entry.imageId = cmd->imageLarge ? cmd->imageLarge : cmd->imageSmall;
            entry.value = i;
            items.push_back(entry);
        }
        return !items.empty();
    }

    if (commandId == 21601)                     // Толщина
    {
        // У элементов этой галереи в ресурсах картинок нет: Paint рисует
        // линию нужной толщины сам, как и мы (WidthImage ниже).
        for (UINT i = 0; i < kWidthCount; ++i)
        {
            GALLERY_ENTRY entry;
            entry.labelId = kWidths[i].id;
            entry.label = LabelOf(kWidths[i].id);
            entry.value = static_cast<UINT>(kWidths[i].pixels);
            entry.lineWidth = static_cast<UINT>(kWidths[i].pixels);
            items.push_back(entry);
        }
        return true;
    }

    if (commandId == 21701)                     // Палитра (ColorPicker)
    {
        for (UINT i = 0; i < kPaletteCount; ++i)
        {
            GALLERY_ENTRY entry;
            // CColorGallerySite::GetDynamicItemInfo (0x14000ed40) кладёт в
            // GALLERYITEMINFO тройку {цвет, 2, 0} — второе поле и есть
            // UI_PKEY_ColorType, и в Paint там именно 2, а не «RGB=1» из
            // uiribbon.h. При единице framework цвет игнорирует, и клетки
            // остаются пустыми — то и было на экране.
            entry.colorType = 2;
            entry.color = kPalette[i];
            entry.value = i;
            entry.label.Format(L"#%02X%02X%02X",
                               GetRValue(kPalette[i]), GetGValue(kPalette[i]),
                               GetBValue(kPalette[i]));
            items.push_back(entry);
        }
        // «Изменение цветов» в разметке — отдельная кнопка 21704 рядом
        // с галереей, поэтому внутри палитры её нет (двадцать образцов).
        return true;
    }

    if (commandId == kCmdFontName)               // Гарнитура (ComboBox 62000)
    {
        EnsureFontFamilies();
        for (size_t i = 0; i < m_fontFamilies.size(); ++i)
        {
            GALLERY_ENTRY entry;
            entry.label = m_fontFamilies[i];
            entry.value = static_cast<UINT>(i);
            items.push_back(entry);
        }
        return !items.empty();
    }

    if (commandId == kCmdFontSize)               // Кегль (ComboBox 62300)
    {
        for (UINT i = 0; i < kFontSizeCount; ++i)
        {
            GALLERY_ENTRY entry;
            entry.label.Format(L"%d", kFontSizes[i]);
            entry.value = static_cast<UINT>(kFontSizes[i]);
            items.push_back(entry);
        }
        return true;
    }

    return false;
}

HRESULT CRibbonHost::CreateCollection(UINT commandId, IUICollection** ppCollection)
{
    if (ppCollection == NULL)
        return E_POINTER;
    *ppCollection = NULL;

    std::map<UINT, IUICollection*>::iterator cached = m_collections.find(commandId);
    if (cached != m_collections.end() && cached->second != NULL)
    {
        cached->second->AddRef();
        *ppCollection = cached->second;
        return S_OK;
    }

    HostSetStepf(L"лента: сборка галереи %u", commandId);
    LogGalleryRequest(commandId);

    std::vector<GALLERY_ENTRY> entries;
    if (!BuildGallery(commandId, entries))
    {
        // Не наша галерея — пусть лента покажет пустую, но в логе останется id.
        HostLogf(L"ribbon: галерея %u не описана — содержимое пустое", commandId);
        return E_NOTIMPL;
    }

    CGalleryCollection* collection = new CGalleryCollection();
    for (size_t i = 0; i < entries.size(); ++i)
    {
        CGalleryItem* item = MakeItem(entries[i]);
        collection->Append(item);
        item->Release();            // владеет коллекция
    }

    m_collections[commandId] = collection;    // наша ссылка, живёт до Destroy()
    collection->AddRef();
    *ppCollection = collection;               // вторая — тому, кто спросил
    HostLogf(L"ribbon: галерея %u — %u элементов", commandId,
             static_cast<unsigned>(entries.size()));
    return S_OK;
}

UINT CRibbonHost::SelectedIndex(UINT commandId) const
{
    if (commandId == 21401)
        return m_brushIndex;
    if (commandId == 21500 || commandId == 21501)
        return m_shapeIndex;
    if (commandId == 21502)
        return m_outlineIndex;
    if (commandId == 21503)
        return m_fillIndex;
    if (commandId == 21601)
        return static_cast<UINT>(IndexOfWidth(m_widthValue));
    if (commandId == 21701)
    {
        const int index = IndexOfPalette(m_fillActive ? m_fillColor : m_strokeColor);
        // Цвета может не быть в палитре (пипетка, диалог цветов) — тогда
        // ни один образец не подсвечивается.
        return (index < 0) ? static_cast<UINT>(-1) : static_cast<UINT>(index);
    }
    if (commandId == kCmdFontName)
    {
        for (size_t i = 0; i < m_fontFamilies.size(); ++i)
        {
            if (m_fontFamilies[i].CompareNoCase(m_fontFamily) == 0)
                return static_cast<UINT>(i);
        }
        return static_cast<UINT>(-1);
    }
    if (commandId == kCmdFontSize)
    {
        for (UINT i = 0; i < kFontSizeCount; ++i)
        {
            if (kFontSizes[i] == m_fontSize)
                return i;
        }
        return static_cast<UINT>(-1);
    }
    return 0;
}

void CRibbonHost::SelectGalleryItem(UINT commandId, UINT index)
{
    if (commandId == 21401 && index < _countof(kBrushIds))
    {
        SetTool(TOOL_BRUSH, index);             // внутри выставит m_brushIndex
        InvalidateSelection(21401);
        return;
    }
    if ((commandId == 21500 || commandId == 21501) && index < _countof(kShapeIds))
    {
        m_shapeIndex = index;
        SetTool(TOOL_SHAPE);
        InvalidateSelection(21501);
        HostLogf(L"ribbon: фигура %u («%s»)", index,
                 static_cast<LPCWSTR>(LabelOf(kShapeIds[index])));
        return;
    }
    if (commandId == 21502 && index < _countof(kOutlineIds))
    {
        m_outlineIndex = index;
        InvalidateSelection(21502);
        return;
    }
    if (commandId == 21503 && index < _countof(kFillIds))
    {
        m_fillIndex = index;
        InvalidateSelection(21503);
        return;
    }
    if (commandId == 21601 && index < kWidthCount)
    {
        m_widthValue = kWidths[index].pixels;
        InvalidateSelection(21601);
        return;
    }
    if (commandId == 21701)
    {
        SelectColorIndex(index);
        return;
    }
    if (commandId == kCmdFontName && index < m_fontFamilies.size())
    {
        m_fontFamily = m_fontFamilies[index];
        InvalidateValue(kCmdFontName, UI_PKEY_StringValue);
        NotifyFrame(commandId);
        HostLogf(L"ribbon: гарнитура «%s»", static_cast<LPCWSTR>(m_fontFamily));
        return;
    }
    if (commandId == kCmdFontSize && index < kFontSizeCount)
    {
        m_fontSize = kFontSizes[index];
        InvalidateValue(kCmdFontSize, UI_PKEY_StringValue);
        NotifyFrame(commandId);
        HostLogf(L"ribbon: кегль %d", m_fontSize);
        return;
    }

    HostLogf(L"ribbon: выбор в галерее %u, индекс %u — не обработан", commandId, index);
}

void CRibbonHost::SelectColorIndex(UINT index)
{
    if (index >= kPaletteCount)
    {
        // Двадцать первый элемент палитры — «Изменение цветов»: диалог
        // открывает главное окно, здесь только команда.
        NotifyFrame(kCmdEditColors);
        return;
    }
    SelectColorValue(kPalette[index]);
}

void CRibbonHost::SelectColorValue(COLORREF color)
{
    if (m_fillActive)
        m_fillColor = color;
    else
        m_strokeColor = color;
    InvalidateValue(21701, UI_PKEY_Color);
    InvalidateSelection(21701);
    // Перерисовать образец той кнопки, чей цвет только что сменился.
    const UINT cmd = m_fillActive ? kCmdColorsFill : kCmdColorsStroke;
    InvalidateValue(cmd, UI_PKEY_LargeImage);
    InvalidateValue(cmd, UI_PKEY_SmallImage);
    HostLogf(L"ribbon: цвет %s = #%02X%02X%02X",
             m_fillActive ? L"2" : L"1",
             GetRValue(color), GetGValue(color), GetBValue(color));
}

void CRibbonHost::SetTool(int tool, UINT brushIndex)
{
    m_toolKind = tool;
    if (tool == TOOL_BRUSH)
        m_brushIndex = brushIndex;
    UpdateWidthForTool();
    InvalidateSelection(21401);
    InvalidateSelection(21500);
    InvalidateSelection(21501);      // сама галерея фигур живёт под 21501
    InvalidateSelection(21601);
    InvalidateToolButtons();

    // Контекстная вкладка «Текст» появляется и исчезает вместе с инструментом.
    QueueInvalidation(23000, UI_INVALIDATIONS_PROPERTY, &UI_PKEY_ContextAvailable);

    HostLogf(L"ribbon: инструмент %d, кисть %u, толщина %d",
             m_toolKind, m_brushIndex, m_widthValue);
}

void CRibbonHost::UpdateWidthForTool()
{
    // Значения по умолчанию как в Paint: карандаш тонкий, ластик и заливка —
    // толще, фигура — 2 пкс. Ноль в таблице означает «не менять».
    static const int kDefaults[] = { 0, 1, 1, 12, 8, 1, 1, 6, 2 };
    if (m_toolKind >= 0 && m_toolKind < static_cast<int>(_countof(kDefaults)))
    {
        const int value = kDefaults[m_toolKind];
        if (value > 0)
            m_widthValue = value;
    }
}

const std::vector<UINT>& CRibbonHost::WidthValues() const
{
    static std::vector<UINT> values;
    if (values.empty())
    {
        for (UINT i = 0; i < kWidthCount; ++i)
            values.push_back(kWidths[i].id);
    }
    return values;
}

void CRibbonHost::EnsureFontFamilies()
{
    if (!m_fontFamilies.empty())
        return;

    HDC hdc = ::GetDC(NULL);
    if (hdc == NULL)
        return;
    LOGFONTW logfont;
    ZeroMemory(&logfont, sizeof(logfont));
    logfont.lfCharSet = DEFAULT_CHARSET;
    ::EnumFontFamiliesExW(hdc, &logfont, CollectFontProc,
                          reinterpret_cast<LPARAM>(&m_fontFamilies), 0);
    ::ReleaseDC(NULL, hdc);

    // В Paint список шрифтов идёт по алфавиту, а EnumFontFamiliesExW отдаёт
    // их в порядке установки — сортируем без учёта регистра.
    std::sort(m_fontFamilies.begin(), m_fontFamilies.end(),
              [](const CString& a, const CString& b) { return a.CompareNoCase(b) < 0; });

    HostLogf(L"ribbon: шрифтов в системе %u", static_cast<unsigned>(m_fontFamilies.size()));
}

// CPBApp::SetRibbonMode (0x140043bd4): ставит бит режима и гасит бит парного
// режима, затем отдаёт маску в IUIFramework::SetModes.
void CRibbonHost::SetRibbonMode(int mode)
{
    // Нумерация с нуля, как в разметке: "0" → бит 0x1, "1" → бит 0x2.
    // Режимы идут парами взаимоисключающих вариантов: 0↔1 и 2↔3.
    if (mode < 0 || mode > 3)
        return;                   // за пределами объявленных режимов — не ставим
    m_modes |= (1u << mode);
    m_modes &= ~(1u << (mode ^ 1));     // парный режим выключен
    ApplyModes();
}

void CRibbonHost::ApplyPendingModes()
{
    if (!m_modesPending)
        return;
    ApplyModes();
}

void CRibbonHost::ApplyModes()
{
    m_modesPending = false;
    if (!m_pFramework)
        return;

    // IUIFramework::SetModes берёт ОДНУ маску режимов (в SDK —
    // `HRESULT SetModes(UINT32 modes)`), а не массив. Бит i — режим i.
    UINT count = 0;
    for (int i = 0; i < 8; ++i)
    {
        if (m_modes & (1u << i))
            ++count;
    }

    // Диагностика: режимы переключают разметку целиком, и если набор режимов
    // не совпадает с тем, что описано в UIFILE, framework может собрать
    // раскладку с пустыми местами — а потом упасть на их отрисовке.
    if (HostEnvFlag(L"MSPAINT_RIBBON_NO_MODES"))
        return;

    // Порядок важен: до LoadUI перехода режимов не существует, после — он
    // есть, и его отрисовка падает. Пишем в лог, когда именно позвали.
    const bool afterLoadUI = SUCCEEDED(m_hrLoadUI);
    const HRESULT hr = m_pFramework->SetModes(static_cast<UINT32>(m_modes));
    HostLogf(L"ribbon: SetModes -> 0x%08X, режимов %u (маска 0x%X), после LoadUI: %s",
             static_cast<unsigned>(hr), count, m_modes,
             afterLoadUI ? L"да" : L"нет");
}

void CRibbonHost::InvalidateValue(UINT commandId, const PROPERTYKEY& key)
{
    QueueInvalidation(commandId, UI_INVALIDATIONS_VALUE, &key);
}

void CRibbonHost::InvalidateItems(UINT commandId)
{
    QueueInvalidation(commandId, UI_INVALIDATIONS_PROPERTY, &UI_PKEY_ItemsSource);
}

// См. объявление: запрос из Init уходит до ShowWindow и теряется. Этот —
// по таймеру рамки, когда лента уже нарисована.
void CRibbonHost::RequestGalleryItems()
{
    static const UINT kGalleries[] =
    {
        21401,      // Кисти
        21501,      // Фигуры
        21502,      // Контур
        21503,      // Заливка
        21601,      // Толщина
        21701,      // Палитра
        31000       // Панель быстрого доступа
    };
    for (UINT i = 0; i < _countof(kGalleries); ++i)
        QueueInvalidation(kGalleries[i], UI_INVALIDATIONS_PROPERTY, &UI_PKEY_ItemsSource);
    FlushDeferredInvalidations();
    HostLogf(L"ribbon: повторный запрос содержимого галерей (%u шт.)",
             static_cast<unsigned>(_countof(kGalleries)));
}

void CRibbonHost::InvalidateSelection(UINT commandId)
{
    QueueInvalidation(commandId, UI_INVALIDATIONS_VALUE, &UI_PKEY_SelectedItem);
}

// Отложенная инвалидация: внутри колбэка framework (m_callbackDepth > 0)
// звать InvalidateUICommand нельзя — MSDN по IUICommandHandler::UpdateProperty:
// «This method should be allowed to return before any subsequent calls to the
// Ribbon framework are made». Нарушение даёт падение на UIRibbon.dll+0x8F2CB
// (обработка собственного сообщения COfficeSpaceUser::OnUpdate, чтение по нулю)
// при первом клике по вкладке: framework обходит кэш инвалидаций, в который мы
// успели записать запись, пока он ещё держал его недособранным.
void CRibbonHost::QueueInvalidation(UINT commandId, UI_INVALIDATIONS flags,
                                    const PROPERTYKEY* key)
{
    if (m_pFramework == NULL)
        return;

    if (m_callbackDepth == 0)
    {
        // Обычный путь: не внутри колбэка — применяем сразу.
        m_pFramework->InvalidateUICommand(commandId, flags, key);
        return;
    }

    DEFERRED_INVALIDATION entry;
    entry.commandId = commandId;
    entry.flags = flags;
    entry.hasKey = (key != NULL);
    if (key != NULL)
        entry.key = *key;
    else
        ::ZeroMemory(&entry.key, sizeof(entry.key));

    // Одинаковые записи не копим: клик по тумблеру зовёт InvalidateValue
    // дважды (кнопка + связанная), а также NotifyFrame успевает сходить
    // в главное окно и обратно.
    for (size_t i = 0; i < m_deferred.size(); ++i)
    {
        const DEFERRED_INVALIDATION& have = m_deferred[i];
        if (have.commandId != entry.commandId || have.flags != entry.flags ||
            have.hasKey != entry.hasKey)
            continue;
        if (!entry.hasKey || ::memcmp(&have.key, &entry.key, sizeof(entry.key)) == 0)
            return;
    }

    m_deferred.push_back(entry);
}

void CRibbonHost::EndCallback()
{
    if (m_callbackDepth > 0)
        --m_callbackDepth;

    // Применять накопленное ПРЯМО ЗДЕСЬ нельзя: EndCallback вызывается из
    // нашего же колбэка, то есть мы всё ещё внутри вызова Ribbon framework.
    // MSDN требует дать методу вернуться. Поэтому только просим главное окно
    // применить очередь после возврата в цикл сообщений
    // (WM_RIBBON_FLUSH_INVALIDATIONS).
    if (m_callbackDepth == 0 && !m_deferred.empty() && m_hwnd != NULL &&
        !m_flushPosted)
    {
        m_flushPosted = true;
        ::PostMessageW(m_hwnd, WM_RIBBON_FLUSH_INVALIDATIONS, 0, 0);
    }
}

void CRibbonHost::FlushDeferredOnce()
{
    m_flushPosted = false;
    if (m_inFlush || m_pFramework == NULL || m_deferred.empty())
        return;

    m_inFlush = true;
    // framework может синхронно ответить UpdateProperty прямо здесь, поэтому
    // очередь забираем себе: новая, накопленная во время flush, применится
    // следующим заходом.
    std::vector<DEFERRED_INVALIDATION> pending;
    pending.swap(m_deferred);

    for (size_t i = 0; i < pending.size(); ++i)
    {
        const DEFERRED_INVALIDATION& entry = pending[i];
        m_pFramework->InvalidateUICommand(entry.commandId, entry.flags,
                                          entry.hasKey ? &entry.key : NULL);
    }

    // В лог — только первые несколько применений: клик по тумблеру даёт
    // пачку инвалидаций, и лог бы утонул.
    static int loggedFlushes = 0;
    if (loggedFlushes < 20)
    {
        ++loggedFlushes;
        HostLogf(L"ribbon: применено отложенных инвалидаций — %u",
                 static_cast<unsigned>(pending.size()));
    }

    m_inFlush = false;
}

// Применить очередь и, если framework во время применения успел накопить
// новую порцию, применить и её — но не глубже нескольких проходов.
//
// Почему это нужно: до этого мы полагались на WM_RIBBON_FLUSH_INVALIDATIONS,
// а его присылает только EndCallback. Если framework спросит ItemsSource уже
// после возврата (что и происходит при построении галерей), накопленное
// копится без применения — галереи Кисти/Толщина/Контур/Заливка остаются
// пустыми, а тумблеры не перерисовываются.
//
// Почему нужен предел: UpdateProperty может инвалидировать снова и снова
// (просим ItemsSource → framework спрашивает Label элемента → инвалидация
// Label → и так далее). Без предела это бесконечная рекурсия.
void CRibbonHost::FlushDeferredInvalidations()
{
    for (int pass = 0; pass < 4 && !m_deferred.empty(); ++pass)
        FlushDeferredOnce();
}

// Тумблеры инструментов: перерисовать все шесть, чтобы подсветка уехала
// с прошлого на новый.
void CRibbonHost::InvalidateToolButtons()
{
    for (UINT i = 0; i < kToolButtonCount; ++i)
        InvalidateValue(kToolButtons[i].id, UI_PKEY_BooleanValue);
}

// Пипетка и палитра ставят образец напрямую, не трогая «активный»:
// в Paint цвет 1 — это цвет левой кнопки, цвет 2 — правой.
void CRibbonHost::SetStrokeColor(COLORREF color)
{
    if (m_strokeColor == color)
        return;
    m_strokeColor = color;
    InvalidateValue(21701, UI_PKEY_Color);
    NotifyFrame(21701);
    // Образец «Цвет 1» зависит от этого цвета — перерисовать кнопку.
    InvalidateValue(kCmdColorsStroke, UI_PKEY_LargeImage);
    InvalidateValue(kCmdColorsStroke, UI_PKEY_SmallImage);
}

void CRibbonHost::SetFillColor(COLORREF color)
{
    if (m_fillColor == color)
        return;
    m_fillColor = color;
    InvalidateValue(21701, UI_PKEY_Color);
    NotifyFrame(21701);
    // Образец «Цвет 2» зависит от этого цвета — перерисовать кнопку.
    InvalidateValue(kCmdColorsFill, UI_PKEY_LargeImage);
    InvalidateValue(kCmdColorsFill, UI_PKEY_SmallImage);
}

// «Черно-белое» из диалога 105. Меняет вид образцов обеих кнопок: в ч/б
// GetBitmapForColorSwatch кладёт текстуру вместо сплошной заливки, поэтому
// переспрашиваем картинки у обеих. Аналог в оригинале — после смены
// g_pColors+0x1c CCmdUI OnUpdateColorsStroke/Fill перерисовывают кнопки.
void CRibbonHost::SetMonochrome(bool on)
{
    if (m_monochrome == on)
        return;
    m_monochrome = on;
    InvalidateValue(kCmdColorsStroke, UI_PKEY_LargeImage);
    InvalidateValue(kCmdColorsStroke, UI_PKEY_SmallImage);
    InvalidateValue(kCmdColorsFill, UI_PKEY_LargeImage);
    InvalidateValue(kCmdColorsFill, UI_PKEY_SmallImage);
    HostLogf(L"ribbon: черно-белые образцы кнопок: %s", on ? L"да" : L"нет");
}

void CRibbonHost::NotifyFrame(UINT commandId)
{
    if (m_hwnd != NULL)
        ::PostMessageW(m_hwnd, WM_RIBBON_COMMAND, static_cast<WPARAM>(commandId), 0);
}

void CRibbonHost::LogGalleryRequest(UINT commandId)
{
    CString piece;
    piece.Format(L"%u ", commandId);
    if (m_galleryLog.GetLength() + piece.GetLength() < 200)
        m_galleryLog += piece;
    HostLogf(L"ribbon: ItemsSource для %u", commandId);
}

CString CRibbonHost::LabelOf(UINT stringId) const
{
    CString text;
    if (!stringId)
        return text;

    bool loaded = false;
    if (m_store != NULL)
        loaded = m_store->LoadString(stringId, text);
    if (!loaded)
    {
        WCHAR buf[1024] = { 0 };
        if (::LoadStringW(AfxGetInstanceHandle(), stringId, buf, _countof(buf)) > 0)
            text = buf;
    }

    // В MUI одна запись хранит «подсказка\nподпись» (так же, как для команд
    // ленты). Ленте нужна вторая половина.
    const int newline = text.ReverseFind(L'\n');
    if (newline >= 0)
        text = text.Mid(newline + 1);
    text.Trim();
    return text;
}

CString CRibbonHost::StateText() const
{
    static const WCHAR* kTools[] =
    {
        L"нет", L"Карандаш", L"Заливка", L"Текст", L"Ластик",
        L"Палитра", L"Масштаб", L"Кисть", L"Фигура",
        L"Выделение", L"Выделение (произвольное)"
    };
    const WCHAR* tool = L"?";
    if (m_toolKind >= 0 && m_toolKind < static_cast<int>(_countof(kTools)))
        tool = kTools[m_toolKind];

    CString text;
    text.Format(L"%s, %d пкс, цвет 1 #%02X%02X%02X, цвет 2 #%02X%02X%02X (%s)",
                tool, m_widthValue,
                GetRValue(m_strokeColor), GetGValue(m_strokeColor), GetBValue(m_strokeColor),
                GetRValue(m_fillColor), GetGValue(m_fillColor), GetBValue(m_fillColor),
                m_fillActive ? L"активен цвет 2" : L"активен цвет 1");

    // У кисти и фигуры есть ещё выбор в галереях — показываем и его:
    // иначе непонятно, какая именно кисть из девяти выбрана.
    if (m_toolKind == TOOL_BRUSH && m_brushIndex < kBrushCount)
    {
        const CString name = LabelOf(kBrushIds[m_brushIndex]);
        if (!name.IsEmpty())
            text.AppendFormat(L", кисть «%s»", static_cast<LPCWSTR>(name));
    }
    else if (m_toolKind == TOOL_SHAPE && m_shapeIndex < kShapeCount)
    {
        const CString name = LabelOf(kShapeIds[m_shapeIndex]);
        if (!name.IsEmpty())
            text.AppendFormat(L", фигура «%s»", static_cast<LPCWSTR>(name));

        const CString outline = LabelOf(kOutlineIds[m_outlineIndex < kOutlineCount ? m_outlineIndex : 0]);
        const CString fill = LabelOf(kFillIds[m_fillIndex < kFillCount ? m_fillIndex : 0]);
        if (!outline.IsEmpty() || !fill.IsEmpty())
            text.AppendFormat(L", контур «%s», заливка «%s»",
                              static_cast<LPCWSTR>(outline),
                              static_cast<LPCWSTR>(fill));
    }
    return text;
}
