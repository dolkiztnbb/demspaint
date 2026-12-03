#pragma once

#include <vector>

class CRibbonHost;

// Холст сообщает главному окну, что показывать в строке состояния.
// WPARAM — что обновилось (PVSTATUS_*), LPARAM — упакованное значение.
#define WM_PAINTVIEW_STATUS  (WM_APP + 41)
#define PVSTATUS_CURSOR      0   // MAKELONG(x, y) в пикселях изображения
#define PVSTATUS_SELECTION   1   // MAKELONG(cx, cy)
#define PVSTATUS_IMAGE       2   // MAKELONG(cx, cy)
#define PVSTATUS_ZOOM        3   // (int)(масштаб * 1000)
#define PVSTATUS_HISTORY     4   // MAKELONG(canUndo, canRedo) — состояние 31001/31002
#define PVSTATUS_FILE        5   // lParam = (LPCWSTR)путь (NULL — «Безымянный»)

// Строка состояния двигает ползунок — холсту надо поставить масштаб.
#define WM_PAINTVIEW_SETZOOM (WM_APP + 42)

// Кнопки «−»/«+» строки состояния: wParam = -1 (мельче) или +1 (крупнее).
#define WM_PAINTVIEW_ZOOMSTEP (WM_APP + 43)

#define PV_EMPTY 0x7FFF          // «значения нет» (курсор вне холста, выделения нет)

// Холст хоста.
//
// В Paint холст — это изображение фиксированного размера, которое показывается
// с масштабом 12.5…800 % и прокручивается, если не влезает в окно. Раньше здесь
// растр был размером с клиентскую область, масштаба не было вовсе, а выделение
// не существовало. Теперь растр — это документ (m_size), экран только рисует
// его с масштабом: так же, как CImgWnd в оригинале (SetZoom/ZoomIn/ZoomOut,
// presetZooms 12.5…800).
class CPaintView : public CView
{
    DECLARE_DYNAMIC(CPaintView)

public:
    CPaintView();
    virtual ~CPaintView();

    void SetRibbon(CRibbonHost* ribbon) { m_ribbon = ribbon; }

    // Документ: размер изображения в пикселях, а не окна.
    CSize  ImageSize() const { return m_size; }
    void   ResizeImage(int cx, int cy, bool keepContent);
    // Растяжение содержимого до нового размера (диалог «Изменить размер»):
    // в отличие от ResizeImage, не обрезает/добавляет поле, а масштабирует
    // весь рисунок. Как StretchCopy в оригинале — StretchBlt, режим HALFTONE.
    void   StretchImage(int cx, int cy);

    // ---- файловый ввод-вывод (порт LoadDIBGdiplus/SaveDIBGdiplus) ----
    // Создать новый документ: белый холст, путь сброшен, история очищена.
    void   NewDocument(int cx = 640, int cy = 480);
    // Загрузить изображение из файла любого формата (GDI+). Возвращает false
    // при ошибке. При успехе: путь запомнен, история сброшена, холст новый.
    bool   LoadFromFile(LPCWSTR path);
    // Сохранить холст в файл заданного формата. copy=true — «Сохранить копию
    // как»: путь и modified не меняются.
    bool   SaveToFile(LPCWSTR path, int formatType, bool copy = false);
    // Состояние документа для строки заголовка и запроса «сохранить?».
    bool   IsModified() const { return m_modified != FALSE; }
    // Только при смене состояния уведомляет родителя (заголовок «*», размер файла).
    // НЕ зовёт NotifyStatus — иначе SetWindowText срабатывал бы на каждой правке
    // и ронял UIRibbon при NC-отрисовке (UIRibbon.dll+0x8F2CB, чтение по нулю).
    void   SetModified(bool on);
    LPCWSTR FilePath() const { return m_filePath; }
    void   SetFilePath(LPCWSTR path);
    CString FileName() const;        // «Безымянный», если пути нет

    // Преобразования изображения (группа «Изображение» ленты, 21213-21218).
    // Поворот меняет и размер полотна, наклон — нет: как в Paint, открывшаяся
    // площадь заливается цветом 2.
    void   Rotate90(BOOL clockwise);
    void   Rotate180();
    void   FlipImage(BOOL vertical);          // TRUE — по вертикали
    void   SkewImage(double horizDegrees, double vertDegrees);
    void   SkewOnce(double degrees, BOOL horizontal);   // один проход, как CmdSkewBrush

    // Масштаб. В Paint шаги — 12.5, 25, 50, 100, 200, 400, 800 %.
    double Zoom() const { return m_zoom; }
    void   SetZoom(double zoom, bool keepCenter);
    void   ZoomIn();
    void   ZoomOut();
    void   ZoomTo100();

    // Выделение. Как в Paint, это маска размером с изображение: так одинаково
    // работают прямоугольник, произволька, «обратить» и «обрезать».
    bool   HasSelection() const { return m_selActive; }
    CSize  SelectionSize() const;
    void   SelectAll();
    // Буфер обмена. В оригинале это CImgWnd::CmdCopy/CmdCut/CmdPaste
    // (0x14001c994 / 0x14001ce2c / 0x14001cfac) и CmdClear (0x14002ce14).
    // CImgWnd::CommitCurrentTool (0x14002b398): при смене инструмента
    // незавершённое выделение фиксируется, а не висит на экране.
    void   CommitCurrentTool();
    void   CmdCopy();
    void   CmdCut();
    void   CmdPaste();
    // «Вставить из» (21103): вставить 32-битный BGRA-буфер как выделение.
    bool   PasteDibFromBuffer(int w, int h, const std::vector<BYTE>& bits);
    void   CmdClear();

    afx_msg void OnEditCopy();
    afx_msg void OnEditCut();
    afx_msg void OnEditPaste();
    afx_msg void OnEditClear();
    void   SelectNone();
    void   InvertSelection();
    void   DeleteSelection();      // залить выделение цветом 2
    void   CropToSelection();      // оставить только выделение

    // Прозрачное выделение (21208). В оригинале это флаг DAT_1400dd94c +
    // BltColor: при переносе/вставке пиксели цвета 1 (crLeft) не пишутся —
    // они «прозрачные». crTrans == 0x87654321 — режим выкл.
    bool   IsTransparentSelection() const { return m_transparentSelection; }
    void   SetTransparentSelection(bool on);

    void   Clear();                // «Очистить»: залить всё цветом 2
    void   InvertColors();         // «Обратить цвета»

    void   Undo();
    void   Redo();
    BOOL   CanUndo() const;
    BOOL   CanRedo() const;

    // Цветность изображения: диалог 105 «Цветность — черно-белое/цветное».
    // Paint хранит её в самом файле (1 или 24 бита), у нас растр всегда 32,
    // поэтому режим — отдельный флаг, а перевод в ч/б меняет пиксели.
    BOOL   IsMonochrome() const { return m_monochrome; }
    void   SetMonochrome(BOOL on);

    // ---- текст (21303): свой редактор поверх холста, как в Paint ----
    // Надпись рисуется прямо по изображению (без промежуточного контрола),
    // рамка с восемью ручками тянется мышью, каретка мигает по таймеру.
    BOOL   IsTextEditing() const { return m_textEditing; }
    void   StartText(CPoint imagePoint);
    void   CommitText();                    // нарисовать надпись в растр
    void   CancelText();                    // выбросить, не рисуя
    void   SetTextFont(int pointSize, bool bold, bool italic, bool underline, bool strike);
    void   SetTextFamily(const CString& family);
    // Фон надписи: true — прозрачный. CTedit::SetTransparentMode (0x14005d894),
    // кнопки контекстной вкладки «Текст» 50011/50012.
    void   SetTextTransparent(bool transparent);
    // RichEdit (RICHEDIT50W): настоящий ввод/выделение/IME, фиксация через
    // EM_FORMATRANGE. Если Msftedit.dll нет — откат к DrawText-редактору.
    bool   EnsureRichEdit();
    void   DestroyRichEdit();
    void   UpdateRichEditFont();   // CHARFORMAT2W из состояния ленты
    void   UpdateRichEditPos();    // позиция окна с учётом масштаба/прокрутки
    void   CommitRichEditToCanvas(); // EM_FORMATRANGE в DC холста
    bool   RichEditActive() const { return m_richEdit.GetSafeHwnd() != NULL; }
    void   TextOnLButtonDown(CPoint point);
    void   TextOnMouseMove(CPoint point);
    void   TextOnLButtonUp();
    BOOL   TextOnKey(UINT nChar, UINT /*nFlags*/);
    BOOL   TextOnChar(UINT ch);
    void   DrawTextOverlay(CDC* pDC);
    void   DrawTextFrameAndHandles(CDC* pDC, const CRect& screen);

    // ---- печать (20014) и предпросмотр (20017) ----
    // Параметры страницы приходят из диалога 133; DEVMODE собирается из них
    // перед показом окна печати, а сам рисунок печатается CView::OnFilePrint.
    void   SetPageSetup(const HOST_PAGE_SETUP& setup) { m_pageSetup = setup; }
    HOST_PAGE_SETUP PageSetup() const { return m_pageSetup; }

    void   UpdateScrollBars();
    void   NotifyStatus();         // отправить в окно значения всех панелей
    void   NotifyFileStatus();     // только PVSTATUS_FILE: путь/размер/заголовок

protected:
    CRibbonHost* m_ribbon;         // состояние инструмента/цвета/толщины
    COLORREF     m_color;          // цвет 1, если ленты нет
    int          m_width;          // толщина, если ленты нет

    // растр документа: 32 бита, строки сверху вниз
    HBITMAP  m_dib;
    BYTE*    m_bits;
    CSize    m_size;               // размер изображения (документа)
    HDC      m_mem;

    // ---- кадр и кэш фона (см. DestroyBuffers в PaintView.cpp) ----
    // Настоящий Paint рисует только испорченный прямоугольник
    // (CPBView::OnDraw берёт CDC::m_ps.rcPaint), а фон и тень полотна у него
    // вообще в отдельном окне-декораторе. У нас всё в одном окне, поэтому
    // кадр собирается в памяти и выводится одним BitBlt, а градиент с тенью
    // лежат в кэше.
    HDC      m_frameMem;
    HBITMAP  m_frameBmp;
    HGDIOBJ  m_frameOld;
    CSize    m_frameSize;

    HDC      m_bgMem;
    HBITMAP  m_bgBmp;
    HGDIOBJ  m_bgOld;
    CSize    m_bgSize;
    CRect    m_bgImage;            // для какого положения полотна построен кэш
    double   m_bgZoom;

    HBRUSH   m_antsBrush;          // узорная кисть «муравьиной дорожки» 8x8

    double   m_zoom;               // 1.0 = 100 %
    CPoint   m_scroll;             // прокрутка в пикселях экрана
    bool     m_inScrollBars;       // защита от повторного входа UpdateScrollBars

    // выделение: байт на пиксель, 0 — вне выделения
    std::vector<BYTE> m_sel;
    CRect    m_selBox;
    bool     m_selActive;
    bool     m_selIsRect;          // прямоугольник: рамку рисуем линией
    bool     m_selDrag;

    // Перенос содержимого выделения (в Paint: нажали внутри рамки и тащим).
    // m_selMoveBase — растр с уже стёртым выделением, m_selMoveLift — сам
    // поднятый кусок, m_selMask0 — маска до переноса.
    int      m_selResizeState;     // 3..10 — какая сторона/угол тянется
    CRect    m_selResizeBox;       // рамка на начало перетаскивания
    bool     m_selMove;
    CRect    m_selMoveBox;
    CPoint   m_selMoveFrom;
    int      m_selMoveDX;
    int      m_selMoveDY;
    bool     m_selMoveCopy;        // Ctrl при начале — содержимое остаётся на месте
    std::vector<BYTE> m_selMoveOrig;    // снимок до подъёма (для CancelSelectionDrag)
    std::vector<BYTE> m_selMoveBase;
    std::vector<BYTE> m_selMoveLift;
    std::vector<BYTE> m_selMask0;

    CPoint   m_selStart;
    std::vector<CPoint> m_selPts;  // точки «произвольной области»

    // ручки изменения размера холста (как у CImgWnd в Paint)
    int      m_handle;             // какой ручкой тянем
    bool     m_resizeDrag;
    CSize    m_resizeStartDoc;

    // копия растра на время перетаскивания фигуры
    std::vector<BYTE> m_preview;

    // история «Отменить»/«Вернуть» — снимки всего изображения
    // Снимок для «Отменить» вместе с размером: поворот и смена размера меняют
    // полотно, и без размера такой шаг нельзя было бы вернуть.
    struct HISTORY_STATE
    {
        CSize              size;
        std::vector<BYTE>  bits;
    };
    std::vector<HISTORY_STATE> m_history;
    size_t   m_historyPos;

    BOOL     m_drawing;
    BOOL     m_drawRight;          // рисуем цветом 2 (правая кнопка)
    BOOL     m_started;            // рисование началось (для правой — после сдвига)
    BOOL     m_shapeDrag;
    BOOL     m_dirty;
    BOOL     m_monochrome;         // «черно-белое» из диалога 105
    bool     m_transparentSelection; // 21208: пиксели цвета 1 прозрачны при переносе
    HOST_PAGE_SETUP m_pageSetup;   // диалог 133 «Параметры страницы»
    CString  m_filePath;            // путь к текущему файлу (пусто — «Безымянный»)
    BOOL     m_modified;            // есть несохранённые изменения
    int      m_printCols;          // раскладка страниц при печати: как PrintPage
    int      m_printRows;

    // текст (21303)
    BOOL     m_textEditing;
    CRect    m_textRect;           // рамка надписи в точках изображения
    CString  m_text;
    int      m_caret;              // позиция каретки в m_text
    BOOL     m_caretOn;
    UINT_PTR m_caretTimer;
    int      m_textDrag;           // 0 — не тянем, 1..8 — ручка рамки
    CPoint   m_textDragPoint;
    CRect    m_textDragStart;
    LOGFONT  m_textFont;           // гарнитура; высота считается по кеглю
    int      m_textPointSize;
    BOOL     m_textBold;
    BOOL     m_textItalic;
    BOOL     m_textUnderline;
    BOOL     m_textStrike;
    BOOL     m_textTransparent;    // TRUE — фон надписи прозрачный
    CRichEditCtrl m_richEdit;     // RICHEDIT50W — настоящий ввод/выделение/IME
    bool     m_richEditInited;    // Msftedit.dll загружена и окно создано
    HBRUSH   m_textBgBrush;       // кисть фона надписи (непрозрачный режим)
    CPoint   m_start;
    CPoint   m_last;
    CRect    m_dirtyRect;
    UINT     m_rng;

    // документ
    void EnsureDoc(HDC hdc);
    bool AllocCanvas(HDC hdc);        // полотно под m_size, историю не трогает
    void DestroyCanvas();
    void FillWith(COLORREF c);
    BYTE* Row(int y) const { return m_bits + static_cast<size_t>(y) * m_size.cx * 4; }
    void Blend(int x, int y, COLORREF c, int alpha);
    void SetPixelOpaque(int x, int y, COLORREF c);
    COLORREF PixelAt(int x, int y) const;
    UINT NextRandom();

    // экран и координаты
    CSize   ScaledSize() const;    // размер изображения на экране
    CPoint  ContentOrigin() const; // где картинка, если она меньше окна
    CPoint  ClientToImage(CPoint p) const;
    CPoint  ImageToClient(CPoint p) const;
    bool    InImage(CPoint p) const;

    // состояние ленты
    int      Tool() const;
    COLORREF Color1() const;
    COLORREF Color2() const;
    int      StrokeWidth() const;
    int      EraserWidth() const;
    int      BrushStyle() const;
    int      ShapeId() const;
    int      OutlineStyle() const;      // 0 — без контура
    int      FillStyle() const;         // 0 — без заливки

    // рисование
    void StrokeLine(const CPoint& a, const CPoint& b, COLORREF c, int width, int style);
    void SpraySegment(const CPoint& a, const CPoint& b, COLORREF c, int width);
    void FloodFill(const CPoint& p, COLORREF c);
    void RenderShape(const CPoint& a, const CPoint& b);
    void BuildShape(int shape, const CPoint& a, const CPoint& b,
                    std::vector<CPoint>& pts, std::vector<CPoint>& tail, int& kind);
    void FillPolygon(const std::vector<CPoint>& pts, COLORREF c, int alpha);
    void FillEllipseRect(const CRect& rc, COLORREF c, int alpha);
    void OutlineEllipse(const CRect& rc, COLORREF c, int width, int style);
    void OutlinePolygon(const std::vector<CPoint>& pts, COLORREF c, int width, int style);

    // выделение
    // quiet = true — маску обновить, но не перерисовывать всё окно: во время
    // протяжки выделения рисуем только испорченную рамку (см. ContinueDraw).
    void SelectionFromRect(const CRect& rc, bool quiet = false);
    // Перенос выделения — имена как в оригинале: CImgWnd::StartSelectionDrag
    // 0x14002aefc, MoveSelectionDrag 0x14002b25c, EndSelectionDrag 0x14002b1b0,
    // CancelSelectionDrag 0x14002b094.
    void StartSelectionDrag(CPoint imagePoint, bool leaveCopy);
    // CTracker::HitTest (0x140062438): 0 — вне, 2 — внутри, 3/6 — верх/низ,
    // 4/5 — лево/право (середины), 7/8/9/10 — углы ЛВ/ПВ/ЛН/ПН.
    int  HitTestSelection(CPoint client) const;
    // CImgWnd::ModifySelectionArea (0x14002aa7c): тянем одну из восьми сторон.
    void ModifySelectionArea(int state, CPoint imagePoint, CRect& box) const;
    void MoveSelectionDrag(CPoint imagePoint);
    void EndSelectionDrag();
    void CancelSelectionDrag();
    void SelectionFromPolygon(const std::vector<CPoint>& pts);
    void RecalcSelectionBox();
    void ClearSelectionMask();
    void DrawMarquee(CDC* pDC);
    void DrawCanvasHandles(CDC* pDC);
    void DrawViewBackground(CDC* pDC, const CRect& rc);
    void DrawCanvasShadow(CDC* pDC, const CRect& image);
    COLORREF BackgroundAt(int y, int cx, int cy) const;
    void DrawPixelGrid(CDC* pDC, const CRect& dst);

    // отрисовка без мерцания
    bool  EnsureFrame(CDC* pDC);
    void  DestroyBuffers();
    void  DrawFrame(CDC* dc);
    CRect TrackerRect(const CRect& rcDoc) const;   // AdjustTrackerRect
    void  DrawTrackerBorder(CDC* pDC, const CRect& rc);
    void  DrawTrackerHandles(CDC* pDC, const CRect& rc, UINT mask);
    HBRUSH AntsBrush();
    // Инвалидация только изменившейся области изображения — как rcPaint
    // в CPBView::OnDraw. margin расширяет прямоугольник под ручки и рамку.
    void  InvalidateDocRect(const CRect& rcDoc, int margin = 3);

    // ручки
    int  HitHandle(CPoint client) const;
    CRect ImageRectOnScreen() const;

    // мышь
    void BeginDraw(CPoint point, BOOL right);
    void ContinueDraw(CPoint point);
    void EndDraw(CPoint point, BOOL right);
    void PaintAt(CPoint point, BOOL right);
    void ShowContextMenu(CPoint point);

    // история
    void RememberState();

    // CF_DIB из прямоугольника растра (аналог CImgWnd::CopyBMAndPal
    // 0x14001c768 + CopyDC 0x14001d160: в оригинале HBITMAP кладётся в
    // OLE-объект CPBSrvrItem, у нас — прямо в CF_DIB).
    HGLOBAL CreateDibFromRect(const CRect& rc) const;
    // Вставка из буфера — CImgWnd::PasteImageClip (0x14001d72c).
    bool PasteImageFromClipboard();
    bool PasteDibToCanvas(const BITMAPINFO* bmi, const void* bits, size_t bytes);
    // Текст в режиме правки: TextToolProcessed(0xe122/0xe123/0xe125) в оригинале
    // отдаёт Ctrl+C/X/V самому полю ввода.
    void TextClipboardCopy(bool cut);
    void TextClipboardPaste();
    void RestoreState(size_t index);
    size_t CanvasBytes() const;

    virtual void OnDraw(CDC* pDC);
    virtual BOOL PreCreateWindow(CREATESTRUCT& cs);

    afx_msg BOOL OnEraseBkgnd(CDC* pDC);
    afx_msg void OnSize(UINT nType, int cx, int cy);
    afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
    afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
    afx_msg void OnRButtonDown(UINT nFlags, CPoint point);
    afx_msg void OnRButtonUp(UINT nFlags, CPoint point);
    afx_msg void OnMouseMove(UINT nFlags, CPoint point);
    afx_msg void OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags);
    afx_msg void OnChar(UINT nChar, UINT nRepCnt, UINT nFlags);
    afx_msg void OnTimer(UINT_PTR nIDEvent);
    afx_msg void OnDestroy();
    afx_msg void OnHScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
    afx_msg void OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
    afx_msg BOOL OnMouseWheel(UINT nFlags, short zDelta, CPoint pt);
    afx_msg BOOL OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message);
    afx_msg HBRUSH OnCtlColor(CDC* pDC, CWnd* pWnd, UINT nCtlColor);
    virtual BOOL PreTranslateMessage(MSG* pMsg);
    afx_msg BOOL OnPreparePrinting(CPrintInfo* pInfo);
    afx_msg void OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo);
    afx_msg void OnEndPrinting(CDC* pDC, CPrintInfo* pInfo);
    afx_msg void OnPrint(CDC* pDC, CPrintInfo* pInfo);

    DECLARE_MESSAGE_MAP()
};
