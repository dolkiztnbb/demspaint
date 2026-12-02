#include "pch.h"
#include "PaintView.h"
#include "RibbonHost.h"
#include "HostLog.h"
#include "FileIO.h"

#include <algorithm>
#include <cmath>
#include <cstddef>
#include <vector>

// Команды «Вырезать/Копировать/Вставить/Удалить» — стандартные id MFC
// (afxres.h). Дублируем на случай, если заголовок не подтянулся: в дампе они
// видны как TextToolProcessed(0xe122/0xe123/0xe125).
#ifndef ID_EDIT_CUT
#define ID_EDIT_CUT     0xE123
#endif
#ifndef ID_EDIT_COPY
#define ID_EDIT_COPY    0xE122
#endif
#ifndef ID_EDIT_PASTE
#define ID_EDIT_PASTE   0xE125
#endif
#ifndef ID_EDIT_CLEAR
#define ID_EDIT_CLEAR   0xE120
#endif

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

namespace
{
const double kPi = 3.14159265358979323846;

// Стили, которые различает лента: «Контур» (50301…50307) и «Заливка»
// (50351…50357) перечисляют одни и те же шесть стилей после «нет».
enum STROKE_STYLE
{
    STYLE_SOLID = 0,
    STYLE_PASTEL,
    STYLE_MARKER,
    STYLE_OIL,
    STYLE_TEXTURED,
    STYLE_WATERCOLOR,
    STYLE_SPRAY         // только у распылителя (кисть 654)
};

const int kHistoryLimit = 12;       // сколько шагов помнит «Отменить»

// CImgWnd::presetZooms оригинала: 12.5, 25, 50, 100, 200, 400, 800 %.
// Диапазон у CStatBar — от 0.125 до 8.0 (константы в его Create).
const double kZoomPresets[] =
{
    0.125, 0.25, 0.5, 1.0, 2.0, 4.0, 8.0
};
const int kZoomCount = static_cast<int>(_countof(kZoomPresets));

const int kMinDocSide = 1;          // строка 2299: «не менее 1 точки»
const int kMaxDocSide = 32767;

// «Облако» (721) — пять кругов, как у настоящей выноски. Координаты
// в долях прямоугольника, который растянули мышью.
struct CLOUD_PUFF
{
    double cx, cy, rx, ry;
};

const CLOUD_PUFF kCloudPuffs[] =
{
    { 0.26, 0.62, 0.24, 0.26 },
    { 0.44, 0.40, 0.28, 0.30 },
    { 0.66, 0.46, 0.26, 0.28 },
    { 0.80, 0.62, 0.20, 0.24 },
    { 0.52, 0.70, 0.30, 0.24 }
};

// Стрелки (712…715) заданы в единичном квадрате и поворачиваются на месте.
const double kArrowX[] = { 0.00, 0.62, 0.62, 1.00, 0.62, 0.62, 0.00 };
const double kArrowY[] = { 0.36, 0.36, 0.02, 0.50, 0.98, 0.64, 0.64 };
const int    kArrowCount = 7;

int AlphaForFillStyle(int style)
{
    // «Нет заливки» — 0; всё остальное Paint тоже заливает, но по-разному.
    switch (style)
    {
    case 1:  return 255;        // Сплошной цвет
    case 2:  return 130;        // Пастель
    case 3:  return 255;        // Маркер
    case 4:  return 215;        // Масло
    case 5:  return 200;        // Текстурный карандаш
    case 6:  return 90;         // Акварель
    default: return 255;
    }
}
}   // namespace

IMPLEMENT_DYNAMIC(CPaintView, CView)

BEGIN_MESSAGE_MAP(CPaintView, CView)
    ON_WM_ERASEBKGND()
    ON_WM_SIZE()
    ON_WM_LBUTTONDOWN()
    ON_WM_LBUTTONUP()
    ON_WM_RBUTTONDOWN()
    ON_WM_RBUTTONUP()
    ON_WM_MOUSEMOVE()
    ON_WM_KEYDOWN()
    ON_WM_CHAR()
    ON_WM_TIMER()
    ON_WM_DESTROY()
    ON_WM_HSCROLL()
    ON_WM_VSCROLL()
    ON_WM_MOUSEWHEEL()
    ON_WM_SETCURSOR()
    ON_WM_CTLCOLOR()
    // Id-ы стандартные MFC: в дампе CmdCopy/CmdCut/CmdPaste вызываются через
    // TextToolProcessed(0xe122/0xe123/0xe125) — это и есть ID_EDIT_COPY,
    // ID_EDIT_CUT, ID_EDIT_PASTE.
    ON_COMMAND(ID_EDIT_COPY,  &CPaintView::OnEditCopy)
    ON_COMMAND(ID_EDIT_CUT,   &CPaintView::OnEditCut)
    ON_COMMAND(ID_EDIT_PASTE, &CPaintView::OnEditPaste)
    ON_COMMAND(ID_EDIT_CLEAR, &CPaintView::OnEditClear)
END_MESSAGE_MAP()

CPaintView::CPaintView()
    : m_ribbon(NULL)
    , m_color(RGB(0, 0, 0))
    , m_width(2)
    , m_dib(NULL)
    , m_bits(NULL)
    , m_mem(NULL)
    , m_frameMem(NULL)
    , m_frameBmp(NULL)
    , m_frameOld(NULL)
    , m_bgMem(NULL)
    , m_bgBmp(NULL)
    , m_bgOld(NULL)
    , m_bgZoom(0.0)
    , m_antsBrush(NULL)
    , m_zoom(1.0)
    , m_scroll(0, 0)
    , m_inScrollBars(false)
    , m_selActive(false)
    , m_selIsRect(false)
    , m_selDrag(false)
    , m_selResizeState(0)
    , m_selMove(false)
    , m_selMoveCopy(false)
    , m_selMoveDX(0)
    , m_selMoveDY(0)
    , m_handle(0)
    , m_resizeDrag(false)
    , m_historyPos(0)
    , m_drawing(FALSE)
    , m_drawRight(FALSE)
    , m_started(FALSE)
    , m_shapeDrag(FALSE)
    , m_dirty(FALSE)
    , m_monochrome(FALSE)
    , m_transparentSelection(false)
    , m_textEditing(FALSE)
    , m_caret(0)
    , m_caretOn(FALSE)
    , m_caretTimer(0)
    , m_textDrag(0)
    , m_textPointSize(12)
    , m_textBold(FALSE)
    , m_textItalic(FALSE)
    , m_textUnderline(FALSE)
    , m_textStrike(FALSE)
    , m_textTransparent(FALSE)      // как в оригинале: по умолчанию фон непрозрачный
    , m_richEditInited(false)
    , m_textBgBrush(NULL)
    , m_modified(FALSE)
    , m_printCols(1)
    , m_printRows(1)
    , m_rng(0x2545F491u)
{
    // Новое изображение в Paint — 640 × 480 точек.
    m_size = CSize(640, 480);
    m_selBox.SetRectEmpty();
    m_textRect.SetRectEmpty();      // гарнитура текста грузится при первом вводе
    ZeroMemory(&m_textFont, sizeof(m_textFont));
    m_resizeStartDoc = m_size;
}

CPaintView::~CPaintView()
{
    DestroyCanvas();
}

void CPaintView::DestroyCanvas()
{
    DestroyBuffers();

    if (m_mem != NULL)
    {
        ::DeleteDC(m_mem);
        m_mem = NULL;
    }
    if (m_dib != NULL)
    {
        ::DeleteObject(m_dib);
        m_dib = NULL;
    }
    m_bits = NULL;
    m_preview.clear();
    m_sel.clear();
    m_history.clear();
    m_historyPos = 0;
}

size_t CPaintView::CanvasBytes() const
{
    return static_cast<size_t>(m_size.cx) * static_cast<size_t>(m_size.cy) * 4;
}

BOOL CPaintView::PreCreateWindow(CREATESTRUCT& cs)
{
    cs.lpszClass = AfxRegisterWndClass(CS_HREDRAW | CS_VREDRAW | CS_DBLCLKS,
                                       ::LoadCursor(NULL, IDC_CROSS),
                                       (HBRUSH)::GetStockObject(WHITE_BRUSH),
                                       NULL);
    return CView::PreCreateWindow(cs);
}

// Полотно под размер m_size. Строки сверху вниз, 32 бита: пиксель лежит по
// индексу (y * ширина + x) * 4, поэтому заливка, пипетка и выделение читают
// его напрямую.
//
// AllocCanvas не трогает историю: ею пользуются поворот и наклон, которым
// нельзя терять «Отменить». EnsureDoc — точка создания первого полотна, она
// историю, наоборот, начинает заново.
bool CPaintView::AllocCanvas(HDC hdc)
{
    if (m_size.cx <= 0 || m_size.cy <= 0)
        return false;

    BITMAPINFO bmi;
    ZeroMemory(&bmi, sizeof(bmi));
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = m_size.cx;
    bmi.bmiHeader.biHeight = -m_size.cy;          // минус — строки сверху вниз
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    void* bits = NULL;
    HDC ref = hdc ? hdc : ::GetDC(NULL);
    m_dib = ::CreateDIBSection(ref, &bmi, DIB_RGB_COLORS, &bits, NULL, 0);
    if (hdc == NULL)
        ::ReleaseDC(NULL, ref);

    if (m_dib == NULL || bits == NULL)
    {
        m_bits = NULL;
        return false;
    }

    m_bits = static_cast<BYTE*>(bits);
    HDC ref2 = hdc ? hdc : ::GetDC(NULL);
    m_mem = ::CreateCompatibleDC(ref2);
    if (hdc == NULL)
        ::ReleaseDC(NULL, ref2);
    if (m_mem != NULL)
        ::SelectObject(m_mem, m_dib);

    memset(m_bits, 0xFF, CanvasBytes());          // белое полотно
    m_sel.assign(CanvasBytes() / 4, 0);
    return true;
}

void CPaintView::EnsureDoc(HDC hdc)
{
    if (m_bits != NULL)
        return;
    if (!AllocCanvas(hdc))
        return;

    m_history.clear();
    m_historyPos = 0;
    // Стартовый документ — «чистый» (без «*» в заголовке). RememberState ниже
    // зовёт SetModified(TRUE), поэтому поднимаем флаг заранее: перехода
    // FALSE→TRUE не будет, уведомления (и SetWindowText) на старте не уйдёт.
    m_modified = TRUE;
    RememberState();
    m_modified = FALSE;            // новый несохранённый документ — не «грязный»
}

void CPaintView::FillWith(COLORREF c)
{
    if (m_bits == NULL)
        return;
    for (int y = 0; y < m_size.cy; ++y)
    {
        BYTE* row = Row(y);
        for (int x = 0; x < m_size.cx; ++x)
        {
            row[x * 4 + 0] = GetBValue(c);
            row[x * 4 + 1] = GetGValue(c);
            row[x * 4 + 2] = GetRValue(c);
            row[x * 4 + 3] = 255;
        }
    }
}

// ---------------------------------------------------------------- документ

// Смена размера изображения — то же, что делает Paint: содержимое остаётся
// в левом верхнем углу, новая площадь заливается цветом 2, лишнее обрезается.
void CPaintView::ResizeImage(int cx, int cy, bool keepContent)
{
    if (cx < kMinDocSide) cx = kMinDocSide;
    if (cy < kMinDocSide) cy = kMinDocSide;
    if (cx > kMaxDocSide) cx = kMaxDocSide;
    if (cy > kMaxDocSide) cy = kMaxDocSide;
    if (cx == m_size.cx && cy == m_size.cy)
        return;

    // Снимок «до» кладём в историю сами: EnsureDoc больше не чистит её, а без
    // этого «Отменить» после смены размера не вернул бы прежнее полотно.
    RememberState();

    const CSize oldSize = m_size;
    std::vector<BYTE> oldBits(keepContent && m_bits != NULL
                              ? std::vector<BYTE>(m_bits, m_bits + CanvasBytes())
                              : std::vector<BYTE>());

    if (m_mem != NULL)
        ::DeleteDC(m_mem);
    if (m_dib != NULL)
        ::DeleteObject(m_dib);
    m_mem = NULL;
    m_dib = NULL;
    m_bits = NULL;
    m_size = CSize(cx, cy);

    CClientDC dc(this);
    if (!AllocCanvas(dc.GetSafeHdc()))
    {
        // не хватило памяти — откатываемся на прежний размер
        m_size = oldSize;
        AllocCanvas(dc.GetSafeHdc());
        return;
    }

    FillWith(Color2());
    if (!oldBits.empty())
    {
        const int w = min(oldSize.cx, cx);
        const int h = min(oldSize.cy, cy);
        for (int y = 0; y < h; ++y)
            memcpy(Row(y), &oldBits[static_cast<size_t>(y) * oldSize.cx * 4],
                   static_cast<size_t>(w) * 4);
    }

    SelectNone();
    m_scroll = CPoint(0, 0);
    UpdateScrollBars();
    RememberState();
    Invalidate(FALSE);
    NotifyStatus();
}

// Растяжение содержимого до нового размера — диалог «Изменить размер» (21212).
// В отличие от ResizeImage, не обрезает и не добавляет поле цветом 2, а
// масштабирует весь рисунок. Оригинал делает StretchCopy (StretchBlt) с
// SetStretchBltMode(3)=COLORONCOLOR; для качества здесь HALFTONE — результат
// ближе к Win10 Paint, который при изменении размера сглаживает.
void CPaintView::StretchImage(int cx, int cy)
{
    if (cx < kMinDocSide) cx = kMinDocSide;
    if (cy < kMinDocSide) cy = kMinDocSide;
    if (cx > kMaxDocSide) cx = kMaxDocSide;
    if (cy > kMaxDocSide) cy = kMaxDocSide;
    if (m_bits == NULL || (cx == m_size.cx && cy == m_size.cy))
        return;

    RememberState();

    const CSize oldSize = m_size;
    const size_t oldBytes = static_cast<size_t>(oldSize.cx) * oldSize.cy * 4;
    std::vector<BYTE> oldBits(m_bits, m_bits + oldBytes);

    // Временный DIB + DC со старым растром — источник для StretchBlt.
    BITMAPINFO bmi;
    ZeroMemory(&bmi, sizeof(bmi));
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = oldSize.cx;
    bmi.bmiHeader.biHeight = -oldSize.cy;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;
    HDC screen = ::GetDC(NULL);
    void* srcBits = NULL;
    HBITMAP srcDib = ::CreateDIBSection(screen, &bmi, DIB_RGB_COLORS, &srcBits, NULL, 0);
    if (srcDib != NULL && srcBits != NULL)
        memcpy(srcBits, &oldBits[0], oldBytes);

    // Новое полотно.
    if (m_mem != NULL) ::DeleteDC(m_mem);
    if (m_dib != NULL) ::DeleteObject(m_dib);
    m_mem = NULL; m_dib = NULL; m_bits = NULL;
    m_size = CSize(cx, cy);
    AllocCanvas(screen);
    FillWith(Color2());

    if (srcDib != NULL && m_mem != NULL)
    {
        HDC srcDC = ::CreateCompatibleDC(screen);
        HGDIOBJ oldSrc = ::SelectObject(srcDC, srcDib);
        ::SetStretchBltMode(m_mem, HALFTONE);
        ::StretchBlt(m_mem, 0, 0, cx, cy, srcDC, 0, 0, oldSize.cx, oldSize.cy, SRCCOPY);
        ::SelectObject(srcDC, oldSrc);
        ::DeleteDC(srcDC);
    }
    if (srcDib != NULL)
        ::DeleteObject(srcDib);
    ::ReleaseDC(NULL, screen);

    SelectNone();
    m_scroll = CPoint(0, 0);
    UpdateScrollBars();
    RememberState();
    Invalidate(FALSE);
    NotifyStatus();
    HostLogf(L"холст: растяжение %d x %d -> %d x %d", oldSize.cx, oldSize.cy, cx, cy);
}

// -------------------------------------------------------------------- файлы

// Путь к файлу и отображаемое имя. При смене пути холст «чистый» (modified=0).
void CPaintView::SetFilePath(LPCWSTR path)
{
    m_filePath = (path != NULL) ? path : L"";
    SetModified(FALSE);
    NotifyFileStatus();             // путь сменился — размер файла и заголовок
}

CString CPaintView::FileName() const
{
    if (m_filePath.IsEmpty())
        return L"Безымянный";      // строка 2 из mspaint.exe.mui
    // Только имя файла, без каталога — для заголовка окна.
    const int len = m_filePath.GetLength();
    int slash = -1;
    for (int i = len - 1; i >= 0; --i)
    {
        const WCHAR c = m_filePath[i];
        if (c == L'\\' || c == L'/')
        {
            slash = i;
            break;
        }
    }
    return m_filePath.Mid(slash + 1);
}

// Новый документ — как CPBDoc::OnNewDocument: белый холст, путь пуст, история
// и undo сброшены. Размер по умолчанию 640×480 (как в оригинале при пустом
// запуске — CreateNewDocument ставит ImageFormatBMP и дефолтный размер).
void CPaintView::NewDocument(int cx, int cy)
{
    if (m_textEditing)
        CancelText();
    SelectNone();
    m_filePath.Empty();
    SetModified(FALSE);

    CClientDC dc(this);
    m_size = CSize(cx, cy);
    if (m_mem != NULL) ::DeleteDC(m_mem);
    if (m_dib != NULL) ::DeleteObject(m_dib);
    m_mem = NULL; m_dib = NULL; m_bits = NULL;
    AllocCanvas(dc.GetSafeHdc());
    FillWith(RGB(255, 255, 255));

    m_history.clear();
    m_historyPos = 0;
    RememberState();
    SetModified(FALSE);            // RememberState ставит TRUE — сбрасываем
    m_scroll = CPoint(0, 0);
    UpdateScrollBars();
    Invalidate(FALSE);
    NotifyStatus();
    HostLogf(L"файл: новый документ %d x %d", cx, cy);
}

// Загрузка изображения любого формата — порт LoadDIBGdiplus (0x1400314dc)
// + CPBDoc::OnOpenDocument (0x140036e30).
bool CPaintView::LoadFromFile(LPCWSTR path)
{
    if (path == NULL || *path == 0)
        return false;

    int w = 0, h = 0;
    std::vector<BYTE> bits;
    if (!LoadImageFile(path, w, h, bits))
        return false;

    if (m_textEditing)
        CancelText();
    SelectNone();

    CClientDC dc(this);
    if (m_mem != NULL) ::DeleteDC(m_mem);
    if (m_dib != NULL) ::DeleteObject(m_dib);
    m_mem = NULL; m_dib = NULL; m_bits = NULL;
    m_size = CSize(w, h);
    AllocCanvas(dc.GetSafeHdc());

    // Копируем загруженные пиксели в холст (BGRA top-down → BGRA top-down).
    const size_t bytes = static_cast<size_t>(w) * h * 4;
    memcpy(m_bits, bits.data(), min(bytes, CanvasBytes()));

    m_filePath = path;
    SetModified(FALSE);
    m_history.clear();
    m_historyPos = 0;
    RememberState();
    SetModified(FALSE);
    m_scroll = CPoint(0, 0);
    UpdateScrollBars();
    Invalidate(FALSE);
    NotifyStatus();
    HostLogf(L"файл: загружен «%s», %d x %d", path, w, h);
    return true;
}

// Сохранение холста в файл — порт SaveDIBGdiplus (saveimag.cpp.c:93) +
// CPBDoc::OnSaveDocument (0x140036f60).
bool CPaintView::SaveToFile(LPCWSTR path, int formatType, bool copy)
{
    if (m_bits == NULL || path == NULL || *path == 0)
        return false;

    if (!SaveImageFile(path, static_cast<HOST_FILE_FORMAT>(formatType),
                       m_size.cx, m_size.cy, m_bits))
        return false;

    if (!copy)
    {
        m_filePath = path;
        SetModified(FALSE);
    }
    NotifyFileStatus();            // путь/размер файла могли измениться
    HostLogf(L"файл: сохранён «%s»%s", path, copy ? L" (копия)" : L"");
    return true;
}

CSize CPaintView::SelectionSize() const
{
    if (!m_selActive)
        return CSize(0, 0);
    return CSize(m_selBox.Width(), m_selBox.Height());
}

// ----------------------------------------------------------------- масштаб

CSize CPaintView::ScaledSize() const
{
    return CSize(static_cast<int>(m_size.cx * m_zoom + 0.5),
                 static_cast<int>(m_size.cy * m_zoom + 0.5));
}

CPoint CPaintView::ContentOrigin() const
{
    CRect rc;
    GetClientRect(&rc);
    const CSize scaled = ScaledSize();
    const int x = scaled.cx < rc.Width() ? (rc.Width() - scaled.cx) / 2 : 0;
    const int y = scaled.cy < rc.Height() ? (rc.Height() - scaled.cy) / 2 : 0;
    return CPoint(x, y);
}

CPoint CPaintView::ClientToImage(CPoint p) const
{
    const CPoint origin = ContentOrigin();
    const double x = (p.x - origin.x + m_scroll.x) / m_zoom;
    const double y = (p.y - origin.y + m_scroll.y) / m_zoom;
    return CPoint(static_cast<int>(floor(x)), static_cast<int>(floor(y)));
}

CPoint CPaintView::ImageToClient(CPoint p) const
{
    const CPoint origin = ContentOrigin();
    return CPoint(origin.x - m_scroll.x + static_cast<int>(floor(p.x * m_zoom)),
                  origin.y - m_scroll.y + static_cast<int>(floor(p.y * m_zoom)));
}

bool CPaintView::InImage(CPoint p) const
{
    return p.x >= 0 && p.y >= 0 && p.x < m_size.cx && p.y < m_size.cy;
}

void CPaintView::SetZoom(double zoom, bool keepCenter)
{
    if (zoom < kZoomPresets[0]) zoom = kZoomPresets[0];
    if (zoom > kZoomPresets[kZoomCount - 1]) zoom = kZoomPresets[kZoomCount - 1];
    if (m_zoom == zoom)
        return;

    // Центр изображения остаётся на месте: иначе при смене масштаба рисунок
    // «уезжает» и его приходится искать прокруткой.
    CRect rc;
    GetClientRect(&rc);
    const CSize before = ScaledSize();
    const CPoint origin = ContentOrigin();
    const CPoint center((rc.Width() / 2) - origin.x + m_scroll.x,
                        (rc.Height() / 2) - origin.y + m_scroll.y);

    m_zoom = zoom;
    const CSize after = ScaledSize();

    if (keepCenter && after.cx > 0 && after.cy > 0)
    {
        const int px = static_cast<int>(center.x * after.cx / (before.cx ? before.cx : 1));
        const int py = static_cast<int>(center.y * after.cy / (before.cy ? before.cy : 1));
        const CPoint newOrigin = ContentOrigin();
        m_scroll.x = px - (rc.Width() / 2 - newOrigin.x);
        m_scroll.y = py - (rc.Height() / 2 - newOrigin.y);
    }
    else
    {
        m_scroll = CPoint(0, 0);
    }

    UpdateScrollBars();
    Invalidate(FALSE);
    NotifyStatus();
}

void CPaintView::ZoomIn()
{
    for (int i = 0; i < kZoomCount; ++i)
    {
        if (kZoomPresets[i] > m_zoom + 1e-9)
        {
            SetZoom(kZoomPresets[i], true);
            return;
        }
    }
}

void CPaintView::ZoomOut()
{
    for (int i = kZoomCount - 1; i >= 0; --i)
    {
        if (kZoomPresets[i] < m_zoom - 1e-9)
        {
            SetZoom(kZoomPresets[i], true);
            return;
        }
    }
}

void CPaintView::ZoomTo100()
{
    SetZoom(1.0, true);
}

void CPaintView::UpdateScrollBars()
{
    // Показ/скрытие полосы меняет клиентскую область и присылает WM_SIZE.
    // Без этой защиты UpdateScrollBars зовёт сам себя по кругу.
    if (m_inScrollBars)
        return;
    m_inScrollBars = true;

    CRect rc;
    GetClientRect(&rc);
    const CSize scaled = ScaledSize();

    SCROLLINFO si;
    ZeroMemory(&si, sizeof(si));
    si.cbSize = sizeof(si);
    si.fMask = SIF_RANGE | SIF_PAGE | SIF_POS;

    const bool needH = scaled.cx > rc.Width();
    const bool needV = scaled.cy > rc.Height();

    ShowScrollBar(SB_HORZ, needH ? TRUE : FALSE);
    ShowScrollBar(SB_VERT, needV ? TRUE : FALSE);

    si.nMin = 0;
    si.nMax = needH ? scaled.cx - 1 : 0;
    si.nPage = needH ? static_cast<UINT>(rc.Width()) : 0;
    if (m_scroll.x > scaled.cx - rc.Width())
        m_scroll.x = max(0, scaled.cx - rc.Width());
    if (m_scroll.x < 0)
        m_scroll.x = 0;
    si.nPos = m_scroll.x;
    SetScrollInfo(SB_HORZ, &si, TRUE);

    si.nMin = 0;
    si.nMax = needV ? scaled.cy - 1 : 0;
    si.nPage = needV ? static_cast<UINT>(rc.Height()) : 0;
    if (m_scroll.y > scaled.cy - rc.Height())
        m_scroll.y = max(0, scaled.cy - rc.Height());
    if (m_scroll.y < 0)
        m_scroll.y = 0;
    si.nPos = m_scroll.y;
    SetScrollInfo(SB_VERT, &si, TRUE);

    m_inScrollBars = false;
}

void CPaintView::OnHScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar)
{
    SCROLLINFO si;
    ZeroMemory(&si, sizeof(si));
    si.cbSize = sizeof(si);
    si.fMask = SIF_ALL;
    GetScrollInfo(SB_HORZ, &si);

    int pos = si.nPos;
    switch (nSBCode)
    {
    case SB_LINELEFT:  pos -= 16; break;
    case SB_LINERIGHT: pos += 16; break;
    case SB_PAGELEFT:  pos -= static_cast<int>(si.nPage); break;
    case SB_PAGERIGHT: pos += static_cast<int>(si.nPage); break;
    case SB_THUMBTRACK:
    case SB_THUMBPOSITION: pos = static_cast<int>(nPos ? nPos : si.nTrackPos); break;
    default: break;
    }

    int maxPos = static_cast<int>(si.nMax) - static_cast<int>(si.nPage) + 1;
    if (maxPos < 0) maxPos = 0;
    if (pos > maxPos) pos = maxPos;
    if (pos < 0) pos = 0;

    if (pos != m_scroll.x)
    {
        m_scroll.x = pos;
        SetScrollPos(SB_HORZ, pos, TRUE);
        if (m_textEditing && RichEditActive())
            UpdateRichEditPos();
        Invalidate(FALSE);
    }
    CView::OnHScroll(nSBCode, nPos, pScrollBar);
}

void CPaintView::OnVScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar)
{
    SCROLLINFO si;
    ZeroMemory(&si, sizeof(si));
    si.cbSize = sizeof(si);
    si.fMask = SIF_ALL;
    GetScrollInfo(SB_VERT, &si);

    int pos = si.nPos;
    switch (nSBCode)
    {
    case SB_LINEUP:    pos -= 16; break;
    case SB_LINEDOWN:  pos += 16; break;
    case SB_PAGEUP:    pos -= static_cast<int>(si.nPage); break;
    case SB_PAGEDOWN:  pos += static_cast<int>(si.nPage); break;
    case SB_THUMBTRACK:
    case SB_THUMBPOSITION: pos = static_cast<int>(nPos ? nPos : si.nTrackPos); break;
    default: break;
    }

    int maxPos = static_cast<int>(si.nMax) - static_cast<int>(si.nPage) + 1;
    if (maxPos < 0) maxPos = 0;
    if (pos > maxPos) pos = maxPos;
    if (pos < 0) pos = 0;

    if (pos != m_scroll.y)
    {
        m_scroll.y = pos;
        SetScrollPos(SB_VERT, pos, TRUE);
        if (m_textEditing && RichEditActive())
            UpdateRichEditPos();
        Invalidate(FALSE);
    }
    CView::OnVScroll(nSBCode, nPos, pScrollBar);
}

BOOL CPaintView::OnMouseWheel(UINT nFlags, short zDelta, CPoint pt)
{
    if (nFlags & MK_CONTROL)
    {
        // Ctrl+колесо — масштаб, как в Paint.
        if (zDelta > 0)
            ZoomIn();
        else
            ZoomOut();
        return TRUE;
    }
    m_scroll.y -= zDelta / 2;
    if (m_scroll.y < 0)
        m_scroll.y = 0;
    UpdateScrollBars();
    Invalidate(FALSE);
    return TRUE;
}

// ------------------------------------------------------------ строка состояния

void CPaintView::NotifyStatus()
{
    CWnd* parent = GetParent();
    if (parent == NULL)
        return;

    parent->SendMessage(WM_PAINTVIEW_STATUS, PVSTATUS_IMAGE,
                        MAKELONG(static_cast<WORD>(m_size.cx), static_cast<WORD>(m_size.cy)));
    parent->SendMessage(WM_PAINTVIEW_STATUS, PVSTATUS_ZOOM,
                        static_cast<LPARAM>(m_zoom * 1000.0));
    // «Отменить»/«Вернуть» на ленте включаются по истории, а не всегда.
    parent->SendMessage(WM_PAINTVIEW_STATUS, PVSTATUS_HISTORY,
                        MAKELONG(CanUndo() ? 1 : 0, CanRedo() ? 1 : 0));

    if (m_selActive)
    {
        parent->SendMessage(WM_PAINTVIEW_STATUS, PVSTATUS_SELECTION,
                            MAKELONG(static_cast<WORD>(m_selBox.Width()),
                                     static_cast<WORD>(m_selBox.Height())));
    }
    else
    {
        parent->SendMessage(WM_PAINTVIEW_STATUS, PVSTATUS_SELECTION,
                            MAKELONG(PV_EMPTY, PV_EMPTY));
    }

    // Размер файла и заголовок («*имя — Paint») меняются только при операциях
    // с файлом (открыть/сохранить/создать) и при переходе «грязный»↔«чистый».
    // Поэтому PVSTATUS_FILE НЕ входит в NotifyStatus: иначе SetWindowText
    // срабатывал бы на каждой правке холста (RememberState → NotifyStatus) и
    // ронял UIRibbon при NC-отрисовке окна — UIRibbon.dll+0x8F2CB, чтение по
    // нулю. Обновляет NotifyFileStatus, её зовут SetFilePath/NewDocument/
    // LoadFromFile/SaveToFile/SetModified.
}

void CPaintView::NotifyFileStatus()
{
    CWnd* parent = GetParent();
    if (parent == NULL)
        return;
    parent->SendMessage(WM_PAINTVIEW_STATUS, PVSTATUS_FILE,
                        reinterpret_cast<LPARAM>(static_cast<LPCWSTR>(m_filePath)));
}

void CPaintView::SetModified(bool on)
{
    const BOOL newVal = on ? TRUE : FALSE;
    if (newVal == m_modified)
        return;                     // состояние не сменилось — заголовок тот же
    m_modified = newVal;
    NotifyFileStatus();             // «*» перед именем + размер файла
}

// «Цветность» из диалога 105. При включении ч/б пиксели переводятся по
// яркости (порог 128) — так же поступает Paint, когда переводит растр в
// 1-битный вид: остаются только чёрный и белый, серых оттенков нет.
void CPaintView::SetMonochrome(BOOL on)
{
    if (on == m_monochrome)
        return;
    m_monochrome = on;

    if (!on || m_bits == NULL)
        return;                     // обратно в цветное: пиксели не трогаем

    RememberState();
    const int count = m_size.cx * m_size.cy;
    for (int i = 0; i < count; ++i)
    {
        BYTE* p = m_bits + static_cast<size_t>(i) * 4;
        const int luma = (299 * p[2] + 587 * p[1] + 114 * p[0]) / 1000;
        const BYTE value = (luma >= 128) ? 0xFF : 0x00;
        p[0] = p[1] = p[2] = value;
        p[3] = 0xFF;
    }
    Invalidate(FALSE);
    NotifyStatus();
    HostLogf(L"холст: изображение переведено в чёрно-белое");
}

// Прозрачное выделение (21208). В оригинале — toggle DAT_1400dd94c; когда он
// включён, BltColor при переносе/вставке treats пиксели цвета 1 (crLeft) как
// прозрачные (ROP-трюк с тремя BitBlt). Здесь растр прямой, поэтому проще:
// при переносе поднятого выделения пиксели, совпадающие с Color1(), не пишутся.
void CPaintView::SetTransparentSelection(bool on)
{
    if (m_transparentSelection == on)
        return;
    m_transparentSelection = on;
    HostLogf(L"выделение: прозрачный режим %s", on ? L"вкл" : L"выкл");
}

void CPaintView::Blend(int x, int y, COLORREF c, int alpha)
{
    if (m_bits == NULL || alpha <= 0)
        return;
    if (x < 0 || y < 0 || x >= m_size.cx || y >= m_size.cy)
        return;

    BYTE* p = Row(y) + x * 4;
    if (alpha >= 255)
    {
        p[0] = GetBValue(c);
        p[1] = GetGValue(c);
        p[2] = GetRValue(c);
        p[3] = 255;
    }
    else
    {
        const int ia = 255 - alpha;
        p[0] = static_cast<BYTE>((p[0] * ia + GetBValue(c) * alpha + 127) / 255);
        p[1] = static_cast<BYTE>((p[1] * ia + GetGValue(c) * alpha + 127) / 255);
        p[2] = static_cast<BYTE>((p[2] * ia + GetRValue(c) * alpha + 127) / 255);
        p[3] = 255;
    }
}

void CPaintView::SetPixelOpaque(int x, int y, COLORREF c)
{
    Blend(x, y, c, 255);
}

COLORREF CPaintView::PixelAt(int x, int y) const
{
    if (m_bits == NULL || x < 0 || y < 0 || x >= m_size.cx || y >= m_size.cy)
        return RGB(255, 255, 255);
    const BYTE* p = Row(y) + x * 4;
    return RGB(p[2], p[1], p[0]);
}

// --------------------------------------------------------------- состояние ленты

UINT CPaintView::NextRandom()
{
    m_rng = m_rng * 1664525u + 1013904223u;
    return m_rng >> 8;
}

int CPaintView::Tool() const
{
    return m_ribbon != NULL ? m_ribbon->ToolKind() : TOOL_PENCIL;
}

COLORREF CPaintView::Color1() const
{
    return m_ribbon != NULL ? m_ribbon->StrokeColor() : m_color;
}

COLORREF CPaintView::Color2() const
{
    return m_ribbon != NULL ? m_ribbon->FillColor() : RGB(255, 255, 255);
}

int CPaintView::StrokeWidth() const
{
    int w = m_ribbon != NULL ? m_ribbon->WidthValue() : m_width;
    if (w < 1)
        w = 1;
    return w;
}

// Ластик в Paint крупнее линии той же толщины: он стирает пятном.

int CPaintView::EraserWidth() const
{
    int w = StrokeWidth() * 3;
    if (w < 8)
        w = 8;
    if (w > 64)
        w = 64;
    return w;
}

int   CPaintView::BrushStyle() const
{
    if (m_ribbon == NULL)
        return STYLE_SOLID;
    switch (m_ribbon->BrushIndex())
    {
    case 3:  return STYLE_SPRAY;        // 654 Распылитель
    case 4:  return STYLE_OIL;          // 655 Кисть для масла
    case 5:  return STYLE_PASTEL;       // 656 Пастель
    case 6:  return STYLE_MARKER;       // 657 Маркер
    case 7:  return STYLE_TEXTURED;     // 658 Текстурный карандаш
    case 8:  return STYLE_WATERCOLOR;   // 659 Кисть для акварели
    default: return STYLE_SOLID;        // 651…653 — обычные кисти
    }
}

int   CPaintView::ShapeId() const
{
    return m_ribbon != NULL ? static_cast<int>(701 + m_ribbon->ShapeIndex()) : 704;
}

int   CPaintView::OutlineStyle() const
{
    return m_ribbon != NULL ? static_cast<int>(m_ribbon->OutlineIndex()) : 1;
}

int   CPaintView::FillStyle() const
{
    return m_ribbon != NULL ? static_cast<int>(m_ribbon->FillIndex()) : 0;
}

// --------------------------------------------------------------------- рисование

// Толстая линия с полупрозрачностью: считаем расстояние до отрезка, край
// сглаживаем. GDI так не умеет, а без этого «пастель» и «акварель» были бы
// просто другим цветом.

void CPaintView::StrokeLine(const CPoint& a, const CPoint& b, COLORREF c,
                            int width, int style)
{
    if (m_bits == NULL)
        return;

    if (style == STYLE_SPRAY)
    {
        SpraySegment(a, b, c, width);
        return;
    }

    int w = width < 1 ? 1 : width;
    int alpha = 255;
    switch (style)
    {
    case STYLE_PASTEL:      alpha = 120; w = (w * 17) / 10; break;
    case STYLE_MARKER:      alpha = 255; w = (w * 5) / 4;   break;
    case STYLE_OIL:         alpha = 255; w = (w * 8) / 5;   break;
    case STYLE_TEXTURED:    alpha = 200; w = (w * 9) / 10;  break;
    case STYLE_WATERCOLOR:  alpha = 70;  w = (w * 19) / 10; break;
    default: break;
    }
    if (w < 1)
        w = 1;

    const double r = w / 2.0;
    const double dx = static_cast<double>(b.x - a.x);
    const double dy = static_cast<double>(b.y - a.y);
    const double len2 = dx * dx + dy * dy;

    int x0 = min(a.x, b.x) - static_cast<int>(r) - 2;
    int x1 = max(a.x, b.x) + static_cast<int>(r) + 2;
    int y0 = min(a.y, b.y) - static_cast<int>(r) - 2;
    int y1 = max(a.y, b.y) + static_cast<int>(r) + 2;
    x0 = max(x0, 0);
    y0 = max(y0, 0);
    x1 = min(x1, m_size.cx - 1);
    y1 = min(y1, m_size.cy - 1);
    if (x0 > x1 || y0 > y1)
        return;

    m_dirtyRect = CRect(x0, y0, x1 + 1, y1 + 1);

    for (int y = y0; y <= y1; ++y)
    {
        for (int x = x0; x <= x1; ++x)
        {
            double t = 0.0;
            if (len2 > 0.0)
            {
                t = ((x - a.x) * dx + (y - a.y) * dy) / len2;
                if (t < 0.0) t = 0.0;
                if (t > 1.0) t = 1.0;
            }
            const double px = a.x + t * dx;
            const double py = a.y + t * dy;
            const double ddx = x - px;
            const double ddy = y - py;
            const double d = sqrt(ddx * ddx + ddy * ddy);

            double cov = r + 0.5 - d;
            if (cov <= 0.0)
                continue;
            if (cov > 1.0)
                cov = 1.0;

            int a2 = static_cast<int>(alpha * cov);
            if (style == STYLE_OIL || style == STYLE_TEXTURED)
            {
                // зерно: у масла и текстурного карандаша плотность «дышит»
                a2 = a2 * (55 + static_cast<int>(NextRandom() % 45)) / 100;
            }
            Blend(x, y, c, a2);
        }
    }
}

// Распылитель: точки вокруг оси отрезка, плотность зависит от длины и толщины.

void CPaintView::SpraySegment(const CPoint& a, const CPoint& b, COLORREF c, int width)
{
    if (m_bits == NULL)
        return;

    const double radius = max(2.0, width * 1.6);
    const double dx = static_cast<double>(b.x - a.x);
    const double dy = static_cast<double>(b.y - a.y);
    const double len = sqrt(dx * dx + dy * dy);
    const int steps = static_cast<int>(len) + 1;
    const int perStep = max(4, width * 3);

    int x0 = static_cast<int>(min(a.x, b.x) - radius) - 2;
    int x1 = static_cast<int>(max(a.x, b.x) + radius) + 2;
    int y0 = static_cast<int>(min(a.y, b.y) - radius) - 2;
    int y1 = static_cast<int>(max(a.y, b.y) + radius) + 2;
    m_dirtyRect = CRect(x0, y0, x1 + 1, y1 + 1);

    for (int i = 0; i <= steps; ++i)
    {
        const double t = steps > 0 ? static_cast<double>(i) / steps : 0.0;
        const double px = a.x + t * dx;
        const double py = a.y + t * dy;
        for (int k = 0; k < perStep; ++k)
        {
            const double ang = (NextRandom() % 3600) * kPi / 1800.0;
            const double rad = radius * sqrt((NextRandom() % 1000) / 1000.0);
            const int x = static_cast<int>(px + rad * cos(ang));
            const int y = static_cast<int>(py + rad * sin(ang));
            Blend(x, y, c, 200);
        }
    }
}

// Заливка: цвет сравнивается точно, как в Paint. Стек — по отрезкам, чтобы
// на большом однотонном поле не забивать память пикселями.

void CPaintView::FloodFill(const CPoint& p, COLORREF c)
{
    if (m_bits == NULL)
        return;
    if (p.x < 0 || p.y < 0 || p.x >= m_size.cx || p.y >= m_size.cy)
        return;

    const COLORREF target = PixelAt(p.x, p.y);
    if (target == c)
        return;

    std::vector<int> stack;             // пары: x, y
    stack.push_back(p.x);
    stack.push_back(p.y);

    while (!stack.empty())
    {
        const int y = stack.back();
        stack.pop_back();
        const int x = stack.back();
        stack.pop_back();

        if (x < 0 || y < 0 || x >= m_size.cx || y >= m_size.cy)
            continue;
        if (PixelAt(x, y) != target)
            continue;

        int left = x;
        while (left - 1 >= 0 && PixelAt(left - 1, y) == target)
            --left;
        int right = x;
        while (right + 1 < m_size.cx && PixelAt(right + 1, y) == target)
            ++right;

        for (int i = left; i <= right; ++i)
            SetPixelOpaque(i, y, c);

        for (int ny = y - 1; ny <= y + 1; ny += 2)
        {
            if (ny < 0 || ny >= m_size.cy)
                continue;
            bool inSpan = false;
            for (int i = left; i <= right; ++i)
            {
                if (PixelAt(i, ny) == target)
                {
                    if (!inSpan)
                    {
                        stack.push_back(i);
                        stack.push_back(ny);
                        inSpan = true;
                    }
                }
                else
                {
                    inSpan = false;
                }
            }
        }
    }
    m_dirtyRect = CRect(0, 0, m_size.cx, m_size.cy);
}

void CPaintView::FillPolygon(const std::vector<CPoint>& pts, COLORREF c, int alpha)
{
    if (m_bits == NULL || pts.size() < 3)
        return;

    int ymin = pts[0].y, ymax = pts[0].y;
    for (size_t i = 1; i < pts.size(); ++i)
    {
        ymin = min(ymin, pts[i].y);
        ymax = max(ymax, pts[i].y);
    }
    ymin = max(ymin, 0);
    ymax = min(ymax, m_size.cy - 1);

    std::vector<int> xs;
    for (int y = ymin; y <= ymax; ++y)
    {
        xs.clear();
        for (size_t i = 0; i < pts.size(); ++i)
        {
            const CPoint& p1 = pts[i];
            const CPoint& p2 = pts[(i + 1) % pts.size()];
            if ((p1.y <= y && p2.y > y) || (p2.y <= y && p1.y > y))
            {
                const double t = static_cast<double>(y - p1.y) / (p2.y - p1.y);
                xs.push_back(static_cast<int>(p1.x + t * (p2.x - p1.x) + 0.5));
            }
        }
        if (xs.size() < 2)
            continue;
        // сортировка вставками: точек пересечения единицы
        for (size_t i = 1; i < xs.size(); ++i)
        {
            const int v = xs[i];
            size_t j = i;
            while (j > 0 && xs[j - 1] > v)
            {
                xs[j] = xs[j - 1];
                --j;
            }
            xs[j] = v;
        }
        for (size_t k = 0; k + 1 < xs.size(); k += 2)
        {
            int xa = max(xs[k], 0);
            int xb = min(xs[k + 1], m_size.cx - 1);
            for (int x = xa; x <= xb; ++x)
                Blend(x, y, c, alpha);
        }
    }
}

void CPaintView::FillEllipseRect(const CRect& rc, COLORREF c, int alpha)
{
    if (m_bits == NULL)
        return;

    const double cx = (rc.left + rc.right) / 2.0;
    const double cy = (rc.top + rc.bottom) / 2.0;
    const double rx = max(0.5, rc.Width() / 2.0);
    const double ry = max(0.5, rc.Height() / 2.0);

    const int x0 = max(static_cast<int>(cx - rx), 0);
    const int x1 = min(static_cast<int>(cx + rx) + 1, m_size.cx - 1);
    const int y0 = max(static_cast<int>(cy - ry), 0);
    const int y1 = min(static_cast<int>(cy + ry) + 1, m_size.cy - 1);

    for (int y = y0; y <= y1; ++y)
    {
        for (int x = x0; x <= x1; ++x)
        {
            const double nx = (x - cx) / rx;
            const double ny = (y - cy) / ry;
            const double d = nx * nx + ny * ny;
            if (d <= 1.0)
                Blend(x, y, c, alpha);
        }
    }
}

void CPaintView::OutlineEllipse(const CRect& rc, COLORREF c, int width, int style)
{
    const double cx = (rc.left + rc.right) / 2.0;
    const double cy = (rc.top + rc.bottom) / 2.0;
    const double rx = max(0.5, rc.Width() / 2.0);
    const double ry = max(0.5, rc.Height() / 2.0);

    int steps = static_cast<int>((rx + ry) * 1.6);
    steps = max(steps, 24);
    if (steps > 720)
        steps = 720;

    CPoint previous;
    for (int i = 0; i <= steps; ++i)
    {
        const double ang = 2.0 * kPi * i / steps;
        const CPoint p(static_cast<int>(cx + rx * cos(ang) + 0.5),
                       static_cast<int>(cy + ry * sin(ang) + 0.5));
        if (i > 0)
            StrokeLine(previous, p, c, width, style);
        previous = p;
    }
}

void CPaintView::OutlinePolygon(const std::vector<CPoint>& pts, COLORREF c,
                                int width, int style)
{
    if (pts.size() < 2)
        return;
    for (size_t i = 0; i < pts.size(); ++i)
        StrokeLine(pts[i], pts[(i + 1) % pts.size()], c, width, style);
}

// ---------------------------------------------------------------- фигуры ленты

// Геометрия фигуры по её id из галереи 21500 (701…723). kind:
//   0 — многоугольник из pts (контур и заливка),
//   1 — линия (только контур),
//   3 — овал (эллипс в прямоугольнике a..b),
//   4 — овальная выноска: эллипс + хвост из pts,
//   6 — облако: набор кругов.

void CPaintView::BuildShape(int shape, const CPoint& a, const CPoint& b,
                            std::vector<CPoint>& pts, std::vector<CPoint>& tail,
                            int& kind)
{
    pts.clear();
    tail.clear();
    kind = 0;

    const CRect rc(min(a.x, b.x), min(a.y, b.y), max(a.x, b.x), max(a.y, b.y));
    const int w = rc.Width();
    const int h = rc.Height();
    const double cx = rc.left + w / 2.0;
    const double cy = rc.top + h / 2.0;
    const double rx = w / 2.0;
    const double ry = h / 2.0;

    // правильный многоугольник, вписанный в прямоугольник
    struct LOCAL
    {
        static void Regular(std::vector<CPoint>& out, double cx, double cy,
                            double rx, double ry, int sides, double start)
        {
            for (int i = 0; i < sides; ++i)
            {
                const double ang = start + i * 2.0 * kPi / sides;
                out.push_back(CPoint(static_cast<int>(cx + rx * cos(ang) + 0.5),
                                     static_cast<int>(cy + ry * sin(ang) + 0.5)));
            }
        }

        static void Star(std::vector<CPoint>& out, double cx, double cy,
                         double rx, double ry, int points, double inner)
        {
            for (int i = 0; i < points * 2; ++i)
            {
                const double ang = -kPi / 2.0 + i * kPi / points;
                const double k = (i % 2 == 0) ? 1.0 : inner;
                out.push_back(CPoint(static_cast<int>(cx + rx * k * cos(ang) + 0.5),
                                     static_cast<int>(cy + ry * k * sin(ang) + 0.5)));
            }
        }

        // скругленный прямоугольник: углы — по шесть точек дуги
        static void RoundedRect(std::vector<CPoint>& out, const CRect& rc, int radius)
        {
            const int r = max(1, radius);
            const int steps = 6;
            const CPoint corners[4] =
            {
                CPoint(rc.right - r, rc.top + r),        // правый верхний
                CPoint(rc.right - r, rc.bottom - r),     // правый нижний
                CPoint(rc.left + r, rc.bottom - r),      // левый нижний
                CPoint(rc.left + r, rc.top + r)          // левый верхний
            };
            const double starts[4] = { -kPi / 2.0, 0.0, kPi / 2.0, kPi };
            for (int c = 0; c < 4; ++c)
            {
                for (int i = 0; i <= steps; ++i)
                {
                    const double ang = starts[c] + (kPi / 2.0) * i / steps;
                    out.push_back(CPoint(
                        static_cast<int>(corners[c].x + r * cos(ang) + 0.5),
                        static_cast<int>(corners[c].y + r * sin(ang) + 0.5)));
                }
            }
        }
    };

    switch (shape)
    {
    case 701:                                   // Линия
        kind = 1;
        break;

    case 702:                                   // Кривая: квадратичная дуга
    {
        const CPoint p0 = a;
        const CPoint p2 = b;
        const CPoint p1((a.x + b.x) / 2, min(a.y, b.y) - max(8, h / 2));
        for (int i = 0; i <= 40; ++i)
        {
            const double t = i / 40.0;
            const double u = 1.0 - t;
            const double x = u * u * p0.x + 2 * u * t * p1.x + t * t * p2.x;
            const double y = u * u * p0.y + 2 * u * t * p1.y + t * t * p2.y;
            pts.push_back(CPoint(static_cast<int>(x + 0.5), static_cast<int>(y + 0.5)));
        }
        break;
    }

    case 703:                                   // Овал
        kind = 3;
        break;

    case 704:                                   // Прямоугольник
        pts.push_back(CPoint(rc.left, rc.top));
        pts.push_back(CPoint(rc.right, rc.top));
        pts.push_back(CPoint(rc.right, rc.bottom));
        pts.push_back(CPoint(rc.left, rc.bottom));
        break;

    case 705:                                   // Скругленный прямоугольник
        LOCAL::RoundedRect(pts, rc, min(w, h) / 6);
        break;

    case 706:                                   // Многоугольник: пока шестиугольник
        LOCAL::Regular(pts, cx, cy, rx, ry, 6, -kPi / 2.0);
        break;

    case 707:                                   // Треугольник
        pts.push_back(CPoint(static_cast<int>(cx), rc.top));
        pts.push_back(CPoint(rc.right, rc.bottom));
        pts.push_back(CPoint(rc.left, rc.bottom));
        break;

    case 708:                                   // Прямоугольный треугольник
        pts.push_back(CPoint(rc.left, rc.top));
        pts.push_back(CPoint(rc.left, rc.bottom));
        pts.push_back(CPoint(rc.right, rc.bottom));
        break;

    case 709:                                   // Ромб
        pts.push_back(CPoint(static_cast<int>(cx), rc.top));
        pts.push_back(CPoint(rc.right, static_cast<int>(cy)));
        pts.push_back(CPoint(static_cast<int>(cx), rc.bottom));
        pts.push_back(CPoint(rc.left, static_cast<int>(cy)));
        break;

    case 710:                                   // Пятиугольник
        LOCAL::Regular(pts, cx, cy, rx, ry, 5, -kPi / 2.0);
        break;

    case 711:                                   // Шестиугольник
        LOCAL::Regular(pts, cx, cy, rx, ry, 6, -kPi / 2.0);
        break;

    case 712:                                   // Стрелки
    case 713:
    case 714:
    case 715:
        for (int i = 0; i < kArrowCount; ++i)
        {
            double nx = kArrowX[i];
            double ny = kArrowY[i];
            if (shape == 713)                   // влево
            {
                nx = 1.0 - nx;
            }
            else if (shape == 714)              // вверх
            {
                const double t = nx;
                nx = ny;
                ny = 1.0 - t;
            }
            else if (shape == 715)              // вниз
            {
                const double t = nx;
                nx = 1.0 - ny;
                ny = t;
            }
            pts.push_back(CPoint(rc.left + static_cast<int>(nx * w + 0.5),
                                 rc.top + static_cast<int>(ny * h + 0.5)));
        }
        break;

    case 716:                                   // Четырехконечная звезда
        LOCAL::Star(pts, cx, cy, rx, ry, 4, 0.42);
        break;

    case 717:                                   // Пятиконечная звезда
        LOCAL::Star(pts, cx, cy, rx, ry, 5, 0.40);
        break;

    case 718:                                   // Шестиконечная звезда
        LOCAL::Star(pts, cx, cy, rx, ry, 6, 0.46);
        break;

    case 719:                                   // Скругленная выноска
        kind = 5;                               // тело — скругленный прямоугольник
        LOCAL::RoundedRect(pts, rc, min(w, h) / 5);
        break;

    case 720:                                   // Овальная выноска
        kind = 4;                               // тело — овал
        break;

    case 721:                                   // Выноска-облако
        kind = 6;
        break;

    case 722:                                   // Сердце
    {
        for (int i = 0; i < 60; ++i)
        {
            const double t = i * 2.0 * kPi / 60.0;
            const double x = 16.0 * pow(sin(t), 3.0);
            const double y = 13.0 * cos(t) - 5.0 * cos(2 * t) - 2.0 * cos(3 * t)
                             - cos(4 * t);
            pts.push_back(CPoint(static_cast<int>(cx + x * (w / 34.0) + 0.5),
                                 static_cast<int>(cy - y * (h / 34.0) + 0.5)));
        }
        break;
    }

    case 723:                                   // Молния
    {
        const double nx[] = { 0.56, 0.72, 0.62, 0.78, 0.44, 0.52, 0.30, 0.46, 0.38, 0.56 };
        const double ny[] = { 0.00, 0.38, 0.38, 0.60, 1.00, 0.56, 0.56, 0.30, 0.30, 0.00 };
        for (int i = 0; i < 10; ++i)
            pts.push_back(CPoint(rc.left + static_cast<int>(nx[i] * w + 0.5),
                                 rc.top + static_cast<int>(ny[i] * h + 0.5)));
        break;
    }

    default:                                    // неизвестная — прямоугольник
        pts.push_back(CPoint(rc.left, rc.top));
        pts.push_back(CPoint(rc.right, rc.top));
        pts.push_back(CPoint(rc.right, rc.bottom));
        pts.push_back(CPoint(rc.left, rc.bottom));
        break;
    }

    // Хвост выносок (719, 720) — отдельный треугольник под телом: так он не
    // рвёт контур тела, и его видно, потому что он выходит за прямоугольник.
    if (shape == 719 || shape == 720)
    {
        const int left = rc.left + (w * 16) / 100;
        const int right = rc.left + (w * 46) / 100;
        const int base = rc.bottom - 3;
        tail.push_back(CPoint(left + (right - left) / 2, base));
        tail.push_back(CPoint(left, rc.bottom + max(8, h / 4)));
        tail.push_back(CPoint(right, base));
    }
}

// Цвет фигуры как в Paint: контур — цвет 1, заливка — цвет 2.

void CPaintView::RenderShape(const CPoint& a, const CPoint& b)
{
    if (m_bits == NULL)
        return;

    std::vector<CPoint> pts;
    std::vector<CPoint> tail;
    int kind = 0;
    BuildShape(ShapeId(), a, b, pts, tail, kind);

    const CRect rc(min(a.x, b.x), min(a.y, b.y), max(a.x, b.x), max(a.y, b.y));
    const int outline = OutlineStyle();
    const int fill = FillStyle();
    const int width = StrokeWidth();
    const COLORREF c1 = Color1();
    const COLORREF c2 = Color2();

    m_dirtyRect = CRect(min(a.x, b.x) - width - 4, min(a.y, b.y) - width - 4,
                        max(a.x, b.x) + width + 4, max(a.y, b.y) + width + 4);

    // Облако (721) — не одно тело, а набор кругов.
    CRect puffs[8];
    int puffCount = 0;
    if (kind == 6)
    {
        for (int i = 0; i < static_cast<int>(_countof(kCloudPuffs)); ++i)
        {
            const CLOUD_PUFF& puff = kCloudPuffs[i];
            puffs[puffCount++] = CRect(
                rc.left + static_cast<int>((puff.cx - puff.rx) * rc.Width()),
                rc.top + static_cast<int>((puff.cy - puff.ry) * rc.Height()),
                rc.left + static_cast<int>((puff.cx + puff.rx) * rc.Width()),
                rc.top + static_cast<int>((puff.cy + puff.ry) * rc.Height()));
        }
    }

    if (fill > 0)
    {
        const int alpha = AlphaForFillStyle(fill);
        if (kind == 3 || kind == 4)
            FillEllipseRect(rc, c2, alpha);
        else if (kind == 6)
        {
            for (int i = 0; i < puffCount; ++i)
                FillEllipseRect(puffs[i], c2, alpha);
        }
        else if (pts.size() >= 3)
            FillPolygon(pts, c2, alpha);

        if (tail.size() >= 3)
            FillPolygon(tail, c2, alpha);
    }

    if (outline > 0)
    {
        const int style = outline - 1;          // 0…5 в терминах STROKE_STYLE
        if (kind == 1)
            StrokeLine(a, b, c1, width, style);
        else if (kind == 3 || kind == 4)
            OutlineEllipse(rc, c1, width, style);
        else if (kind == 6)
        {
            for (int i = 0; i < puffCount; ++i)
                OutlineEllipse(puffs[i], c1, width, style);
        }
        else if (pts.size() >= 2)
            OutlinePolygon(pts, c1, width, style);

        if (tail.size() >= 3)
            OutlinePolygon(tail, c1, width, style);
    }
}

// ------------------------------------------------------------------------ мышь

// ------------------------------------------------------------------ выделение

void CPaintView::ClearSelectionMask()
{
    if (!m_sel.empty())
        std::fill(m_sel.begin(), m_sel.end(), 0);
    m_selActive = false;
    m_selIsRect = false;
    m_selBox.SetRectEmpty();
    m_selPts.clear();
}

// Маска — то же, что делает Paint: бит на точку изображения. Поэтому и
// «обратить», и произвольная область, и «обрезать» работают одним механизмом.
void CPaintView::SelectionFromRect(const CRect& rcIn, bool quiet)
{
    if (m_bits == NULL)
        return;

    CRect rc = rcIn;
    rc.NormalizeRect();
    rc.IntersectRect(rc, CRect(0, 0, m_size.cx, m_size.cy));

    ClearSelectionMask();
    if (rc.IsRectEmpty())
    {
        NotifyStatus();
        if (!quiet)
            Invalidate(FALSE);
        return;
    }

    m_sel.assign(static_cast<size_t>(m_size.cx) * m_size.cy, 0);
    for (int y = rc.top; y < rc.bottom; ++y)
        memset(&m_sel[static_cast<size_t>(y) * m_size.cx + rc.left], 1, rc.Width());

    m_selActive = true;
    m_selIsRect = true;
    m_selBox = rc;
    NotifyStatus();
    if (!quiet)
        Invalidate(FALSE);
}

// Перенос содержимого выделения — четыре функции оригинала.
//
// CImgWnd::StartSelectionDrag (0x14002aefc):
//   CImgBrush::CopyTo(&theImgBrush, &theBackupBrush)  — копия буфера,
//   ZoomToImage + SetCapture, wCombineMode = прозрачность + 1,
//   CImgBrush::RecalcMask / PickupSelection — подъём содержимого,
//   EraseTracker — стереть старую рамку,
//   и проверка модификаторов: Ctrl (GetKeyState(0x11)) → CommitSelection(1),
//   то есть содержимое остаётся на месте, а тащится его копия;
//   Shift (0x10) → HideBrush + CommitSelection + SetUndo (штамп копии).
// CImgWnd::MoveSelectionDrag (0x14002b25c): на каждом движении рамка
//   поджимается к полотну (OffsetRect к 0 и к width-1/height-1), затем
//   ShowBrush/DrawBrush.
// CImgWnd::EndSelectionDrag (0x14002b1b0): CommitSelection(0), FinishUndo на
//   весь прямоугольник, ReleaseCapture, InvalImgRect.
// CImgWnd::CancelSelectionDrag (0x14002b094): CopyTo(&theBackupBrush,&theImg-
//   Brush) — вернуть буфер как было, сбросить режимы, CancelPainting,
//   InvalImgRect(весь) — это Esc во время переноса.
// CTracker::HitTest (0x140062438). Зоны шириной 31 пиксель при 96 dpi
// ((int)(dpi / 96.0 * 31.0)), половина — 15. Прямоугольник в оригинале берут
// так: InflateRect(+31) и сразу InflateRect(-5), то есть рамка выделения
// плюс 26 (в ZoomedInDP 0x14002b5a4). У нас TrackerRect уже раздут на 2,
// поэтому добавляем 24.
int CPaintView::HitTestSelection(CPoint client) const
{
    if (!m_selActive)
        return 0;

    CClientDC dc(const_cast<CPaintView*>(this));
    const int dpi = dc.GetDeviceCaps(LOGPIXELSY);
    const int size = max(8, ::MulDiv(31, dpi, 96));
    const int half = size / 2;

    // CTracker::HitTest: внешний прямоугольник — рамка плюс 26 пикселей
    // (в оригинале InflateRect(31), затем DeflateRect(5)), ширина полосы
    // взятия — 31 пиксель при 96 dpi.
    CRect rc = TrackerRect(m_selBox);
    rc.InflateRect(26, 26);

    CRect inner(rc);
    inner.DeflateRect(half, half);
    if (inner.PtInRect(client))
        return 2;                       // внутри — перенос содержимого

    const int midX = (rc.left + rc.right) / 2 - half;
    const int midY = (rc.top + rc.bottom) / 2 - half;

    if (client.x < rc.left + half && rc.left - half < client.x)
    {
        if (client.y <= rc.top + half && rc.top - half < client.y)
            return 7;                   // левый верх
        if (rc.bottom - half <= client.y && client.y <= rc.bottom + half)
            return 9;                   // левый низ
        if (midY <= client.y && client.y <= midY + size)
            return 4;                   // левая середина
    }
    else if (client.x < rc.right - half || rc.right + half < client.x)
    {
        if (midX <= client.x && client.x <= midX + size)
        {
            if (client.y <= rc.top + half && rc.top - half <= client.y)
                return 3;               // верхняя середина
            if (rc.bottom - half <= client.y && client.y <= rc.bottom + size)
                return 6;               // нижняя середина
        }
    }
    else
    {
        if (client.y <= rc.top + half && rc.top - half <= client.y)
            return 8;                   // правый верх
        if (rc.bottom - half <= client.y && client.y <= rc.bottom + half)
            return 10;                  // правый низ
        if (midY <= client.y && client.y <= midY + size)
            return 5;                   // правая середина
    }

    return rc.PtInRect(client) ? 2 : 0;
}

// CImgWnd::ModifySelectionArea (0x14002aa7c): двигаем одну сторону (или две,
// если угол) под курсор. Всё, что делает оригинал, — присваивания с поджатием,
// чтобы прямоугольник не вывернулся: top <= bottom-1, left <= right-1.
void CPaintView::ModifySelectionArea(int state, CPoint imagePoint, CRect& box) const
{
    switch (state)
    {
    case 3:                             // верх
        box.top = imagePoint.y;
        if (box.bottom <= box.top)
            box.top = box.bottom - 1;
        break;

    case 4:                             // лево
        box.left = imagePoint.x;
        if (box.left >= box.right)
            box.left = box.right - 1;
        break;

    case 5:                             // право
        box.right = imagePoint.x;
        if (box.right <= box.left)
            box.right = box.left + 1;
        break;

    case 6:                             // низ
        box.bottom = imagePoint.y;
        if (box.bottom <= box.top)
            box.bottom = box.top + 1;
        break;

    case 7:                             // левый верх
        box.left = imagePoint.x;
        box.top = imagePoint.y;
        if (box.bottom <= box.top)
            box.top = box.bottom - 1;
        if (box.left >= box.right)
            box.left = box.right - 1;
        break;

    case 8:                             // правый верх
        box.right = imagePoint.x;
        box.top = imagePoint.y;
        if (box.bottom <= box.top)
            box.top = box.bottom - 1;
        if (box.right <= box.left)
            box.right = box.left + 1;
        break;

    case 9:                             // левый низ
        box.left = imagePoint.x;
        box.bottom = imagePoint.y;
        if (box.left >= box.right)
            box.left = box.right - 1;
        if (box.bottom <= box.top)
            box.bottom = box.top + 1;
        break;

    case 10:                            // правый низ
        box.right = imagePoint.x;
        box.bottom = imagePoint.y;
        if (box.right <= box.left)
            box.right = box.left + 1;
        if (box.bottom <= box.top)
            box.bottom = box.top + 1;
        break;

    default:
        break;
    }
}

void CPaintView::StartSelectionDrag(CPoint imagePoint, bool leaveCopy)
{
    if (!m_selActive || m_bits == NULL || m_sel.empty())
        return;

    const size_t bytes = CanvasBytes();

    m_selMove = true;
    m_selMoveCopy = leaveCopy;
    m_selMoveFrom = imagePoint;
    m_selMoveBox = m_selBox;
    m_selMoveDX = 0;
    m_selMoveDY = 0;
    m_selMask0 = m_sel;
    m_selMoveOrig.assign(m_bits, m_bits + bytes);   // «theBackupBrush»
    m_selMoveLift.assign(m_bits, m_bits + bytes);

    if (!leaveCopy)
    {
        // На месте поднятого в Paint остаётся цвет 2 (PickupSelection).
        const COLORREF bg = Color2();
        for (int y = m_selBox.top; y < m_selBox.bottom; ++y)
        {
            for (int x = m_selBox.left; x < m_selBox.right; ++x)
            {
                if (m_selMask0[static_cast<size_t>(y) * m_size.cx + x])
                    SetPixelOpaque(x, y, bg);
            }
        }
    }
    m_selMoveBase.assign(m_bits, m_bits + bytes);

    SetCapture();
    m_drawing = TRUE;
    m_started = TRUE;
    InvalidateDocRect(m_selBox, 8);
}

void CPaintView::MoveSelectionDrag(CPoint imagePoint)
{
    if (!m_selMove || m_selMoveBase.empty() || m_bits == NULL)
        return;

    int dx = imagePoint.x - m_selMoveFrom.x;
    int dy = imagePoint.y - m_selMoveFrom.y;

    // Рамка не выходит за полотно: в MoveSelectionDrag это четыре OffsetRect.
    if (m_selMoveBox.left + dx < 0)          dx = -m_selMoveBox.left;
    if (m_selMoveBox.right + dx > m_size.cx) dx = m_size.cx - m_selMoveBox.right;
    if (m_selMoveBox.top + dy < 0)           dy = -m_selMoveBox.top;
    if (m_selMoveBox.bottom + dy > m_size.cy) dy = m_size.cy - m_selMoveBox.bottom;

    if (dx == m_selMoveDX && dy == m_selMoveDY)
        return;

    const CRect oldBox = m_selBox;

    // База (уже без содержимого, а при Ctrl — с ним) плюс поднятый кусок.
    memcpy(m_bits, &m_selMoveBase[0], CanvasBytes());
    memset(&m_sel[0], 0, m_sel.size());

    // Прозрачное выделение (BltColor): пиксели цвета 1 не пишутся. Цвет
    // прозрачности — Color1() (crLeft), как в оригинале. Сравниваем по RGB
    // (альфа в растре всегда 0xFF, её не трогаем).
    const COLORREF transColor = m_transparentSelection ? Color1() : 0xFFFFFFFF;

    for (int y = m_selMoveBox.top; y < m_selMoveBox.bottom; ++y)
    {
        for (int x = m_selMoveBox.left; x < m_selMoveBox.right; ++x)
        {
            if (!m_selMask0[static_cast<size_t>(y) * m_size.cx + x])
                continue;
            const int nx = x + dx;
            const int ny = y + dy;
            if (nx < 0 || ny < 0 || nx >= m_size.cx || ny >= m_size.cy)
                continue;
            const BYTE* src = &m_selMoveLift[(static_cast<size_t>(y) * m_size.cx + x) * 4];
            const COLORREF srcRgb = RGB(src[2], src[1], src[0]);
            if (srcRgb == transColor)
                continue;                       // прозрачный — пропускаем
            memcpy(Row(ny) + nx * 4, src, 4);
            m_sel[static_cast<size_t>(ny) * m_size.cx + nx] = 1;
        }
    }

    m_selBox = CRect(m_selMoveBox.left + dx, m_selMoveBox.top + dy,
                     m_selMoveBox.right + dx, m_selMoveBox.bottom + dy);
    m_selMoveDX = dx;
    m_selMoveDY = dy;

    CRect damage(m_selBox);
    damage.UnionRect(damage, oldBox);
    InvalidateDocRect(damage, 10);
}

void CPaintView::EndSelectionDrag()
{
    if (!m_selMove)
        return;

    const bool moved = (m_selMoveDX != 0 || m_selMoveDY != 0);

    m_selMove = false;
    m_selMoveOrig.clear();
    m_selMoveBase.clear();
    m_selMoveLift.clear();
    m_selMask0.clear();

    if (GetCapture() == this)
        ReleaseCapture();

    m_drawing = FALSE;
    m_started = FALSE;

    if (moved)
        RememberState();            // в оригинале: CommitSelection + FinishUndo

    NotifyStatus();
    Invalidate(FALSE);
}

void CPaintView::CancelSelectionDrag()
{
    if (!m_selMove)
        return;

    if (!m_selMoveOrig.empty())
        memcpy(m_bits, &m_selMoveOrig[0], CanvasBytes());   // theBackupBrush

    m_sel = m_selMask0;
    m_selBox = m_selMoveBox;
    m_selActive = !m_sel.empty();
    m_selMoveDX = 0;
    m_selMoveDY = 0;

    m_selMove = false;
    m_selMoveOrig.clear();
    m_selMoveBase.clear();
    m_selMoveLift.clear();
    m_selMask0.clear();

    if (GetCapture() == this)
        ReleaseCapture();

    m_drawing = FALSE;
    m_started = FALSE;

    Invalidate(FALSE);
    NotifyStatus();
}

void CPaintView::SelectionFromPolygon(const std::vector<CPoint>& pts)
{
    if (m_bits == NULL || pts.size() < 3)
        return;

    ClearSelectionMask();
    m_sel.assign(static_cast<size_t>(m_size.cx) * m_size.cy, 0);

    int ymin = pts[0].y, ymax = pts[0].y;
    for (size_t i = 1; i < pts.size(); ++i)
    {
        ymin = min(ymin, pts[i].y);
        ymax = max(ymax, pts[i].y);
    }
    ymin = max(ymin, 0);
    ymax = min(ymax, m_size.cy - 1);

    std::vector<int> xs;
    for (int y = ymin; y <= ymax; ++y)
    {
        xs.clear();
        for (size_t i = 0; i < pts.size(); ++i)
        {
            const CPoint& p1 = pts[i];
            const CPoint& p2 = pts[(i + 1) % pts.size()];
            if ((p1.y <= y && p2.y > y) || (p2.y <= y && p1.y > y))
            {
                const double t = static_cast<double>(y - p1.y) / (p2.y - p1.y);
                xs.push_back(static_cast<int>(p1.x + t * (p2.x - p1.x) + 0.5));
            }
        }
        if (xs.size() < 2)
            continue;
        for (size_t i = 1; i < xs.size(); ++i)
        {
            const int v = xs[i];
            size_t j = i;
            while (j > 0 && xs[j - 1] > v)
            {
                xs[j] = xs[j - 1];
                --j;
            }
            xs[j] = v;
        }
        for (size_t k = 0; k + 1 < xs.size(); k += 2)
        {
            const int xa = max(xs[k], 0);
            const int xb = min(xs[k + 1], m_size.cx - 1);
            for (int x = xa; x <= xb; ++x)
                m_sel[static_cast<size_t>(y) * m_size.cx + x] = 1;
        }
    }

    RecalcSelectionBox();
    NotifyStatus();
    Invalidate(FALSE);
}

void CPaintView::RecalcSelectionBox()
{
    if (m_sel.size() < static_cast<size_t>(m_size.cx) * m_size.cy)
        return;

    int left = m_size.cx, top = m_size.cy, right = -1, bottom = -1;
    bool any = false;
    for (int y = 0; y < m_size.cy; ++y)
    {
        const BYTE* row = &m_sel[static_cast<size_t>(y) * m_size.cx];
        for (int x = 0; x < m_size.cx; ++x)
        {
            if (row[x])
            {
                any = true;
                left = min(left, x);
                right = max(right, x);
                top = min(top, y);
                bottom = max(bottom, y);
            }
        }
    }
    if (!any)
    {
        ClearSelectionMask();
        return;
    }
    m_selActive = true;
    m_selBox = CRect(left, top, right + 1, bottom + 1);
}

void CPaintView::SelectAll()
{
    if (m_bits == NULL)
        return;
    SelectionFromRect(CRect(0, 0, m_size.cx, m_size.cy));
}

void CPaintView::SelectNone()
{
    if (!m_selActive && m_sel.empty())
        return;
    ClearSelectionMask();
    NotifyStatus();
    Invalidate(FALSE);
}

void CPaintView::InvertSelection()
{
    if (m_bits == NULL)
        return;
    if (!m_selActive)
    {
        SelectAll();        // обратить «ничего» — значит выделить всё
        return;
    }
    for (size_t i = 0; i < m_sel.size(); ++i)
        m_sel[i] = m_sel[i] ? 0 : 1;
    m_selIsRect = false;
    RecalcSelectionBox();
    NotifyStatus();
    Invalidate(FALSE);
}

void CPaintView::DeleteSelection()
{
    if (!m_selActive || m_bits == NULL)
        return;

    const COLORREF c = Color2();
    for (int y = m_selBox.top; y < m_selBox.bottom; ++y)
    {
        for (int x = m_selBox.left; x < m_selBox.right; ++x)
        {
            if (m_sel[static_cast<size_t>(y) * m_size.cx + x])
                SetPixelOpaque(x, y, c);
        }
    }
    RememberState();
    Invalidate(FALSE);
}

// --------------------------------------------------------------------------
// Буфер обмена — CImgWnd::CmdCopy (0x14001c994), CmdCut (0x14001ce2c),
// CmdPaste (0x14001cfac), CmdClear (0x14002ce14).
//
// Оригинал кладёт картинку в OLE-объект: CmdCopy создаёт CBitmapObj, копирует
// туда раст через CopyBMAndPal (0x14001c768), заворачивает в CPBSrvrItem и
// вызывает COleServerItem::CopyToClipboard — тот сам публикует CF_BITMAP,
// CF_DIB, CF_METAFILEPICT, CF_PALETTE и OLE-форматы. OLE-сервером мы не
// являемся, поэтому публикуем CF_DIB (его читают все) и CF_BITMAP (его
// предпочитают старые программы).
// --------------------------------------------------------------------------

HGLOBAL CPaintView::CreateDibFromRect(const CRect& rcIn) const
{
    if (m_bits == NULL)
        return NULL;

    CRect rc = rcIn;
    rc.IntersectRect(rc, CRect(0, 0, m_size.cx, m_size.cy));
    const int cx = rc.Width();
    const int cy = rc.Height();
    if (cx <= 0 || cy <= 0)
        return NULL;

    // 32 бита, BI_RGB, высота положительная — строки снизу вверх, как в
    // CF_DIB по соглашению (DibFromBitmap в оригинале делает то же).
    const DWORD pixels = static_cast<DWORD>(cx) * cy;
    const DWORD image = pixels * 4;
    HGLOBAL hMem = ::GlobalAlloc(GMEM_MOVEABLE | GMEM_ZEROINIT,
                                 sizeof(BITMAPINFOHEADER) + image);
    if (hMem == NULL)
        return NULL;

    BYTE* base = static_cast<BYTE*>(::GlobalLock(hMem));
    if (base == NULL)
    {
        ::GlobalFree(hMem);
        return NULL;
    }

    BITMAPINFOHEADER* bi = reinterpret_cast<BITMAPINFOHEADER*>(base);
    bi->biSize        = sizeof(BITMAPINFOHEADER);
    bi->biWidth       = cx;
    bi->biHeight      = cy;
    bi->biPlanes      = 1;
    bi->biBitCount    = 32;
    bi->biCompression = BI_RGB;
    bi->biSizeImage   = image;

    BYTE* dst = base + sizeof(BITMAPINFOHEADER);
    for (int y = 0; y < cy; ++y)
    {
        const BYTE* src = Row(rc.bottom - 1 - y) + static_cast<size_t>(rc.left) * 4;
        memcpy(dst + static_cast<size_t>(y) * cx * 4, src, static_cast<size_t>(cx) * 4);
    }
    // Альфы в CF_DIB нет: в Paint все пиксели непрозрачные.
    for (DWORD i = 0; i < pixels; ++i)
        dst[i * 4 + 3] = 255;

    ::GlobalUnlock(hMem);
    return hMem;
}

// CImgWnd::CommitCurrentTool (0x14002b398).
//
// Оригинал смотрит на id текущего инструмента: если это инструмент выделения
// (0x259..0x25b — прямоугольная и произвольная область и ластик-выделение),
// он снимает признак «это то же выделение» (`DAT_1400dd930 = 0`), дважды
// дёргает инструмент (CommitSelection) и объявляет NarratorBridge::Announce.
// В хосте выделение — просто маска поверх растра, поэтому фиксация сводится к
// снятию рамки: пиксели уже лежат на своих местах.
void CPaintView::CommitCurrentTool()
{
    const int tool = Tool();
    if (tool != TOOL_SELECT && tool != TOOL_SELECT_FREE)
        return;

    if (m_selMove)
        EndSelectionDrag();
    if (m_selActive)
        SelectNone();
}

void CPaintView::CmdCopy()
{
    // TextToolProcessed(0xe122): пока идёт правка надписи, Ctrl+C обслуживает
    // само поле ввода.
    if (m_textEditing)
    {
        TextClipboardCopy(false);
        return;
    }

    if (m_bits == NULL)
        return;

    // CopyBMAndPal: есть выделение — копируется `_rcDragBrush`, иначе всё
    // полотно (SetRect(0, 0, width, height)).
    const CRect rc = m_selActive ? m_selBox : CRect(0, 0, m_size.cx, m_size.cy);

    HGLOBAL hDib = CreateDibFromRect(rc);
    if (hDib == NULL)
        return;

    if (!::OpenClipboard(m_hWnd))
    {
        ::GlobalFree(hDib);
        HostLogf(L"буфер: OpenClipboard не удался (ошибка %lu)", ::GetLastError());
        return;
    }

    ::EmptyClipboard();

    if (::SetClipboardData(CF_DIB, hDib) == NULL)
    {
        ::GlobalFree(hDib);
        ::CloseClipboard();
        HostLogf(L"буфер: SetClipboardData(CF_DIB) не удался (ошибка %lu)",
                 ::GetLastError());
        return;
    }

    // Копия HBITMAP: DDB того же размера. Её читают программы, которые не
    // умеют CF_DIB (COleServerItem в оригинале тоже её публикует).
    HDC dc = ::CreateCompatibleDC(NULL);
    if (dc != NULL)
    {
        BITMAPINFO bmi;
        memset(&bmi, 0, sizeof(bmi));
        bmi.bmiHeader.biSize        = sizeof(BITMAPINFOHEADER);
        bmi.bmiHeader.biWidth       = rc.Width();
        bmi.bmiHeader.biHeight      = rc.Height();
        bmi.bmiHeader.biPlanes      = 1;
        bmi.bmiHeader.biBitCount    = 32;
        bmi.bmiHeader.biCompression = BI_RGB;

        void* bits = NULL;
        HBITMAP bmp = ::CreateDIBSection(dc, &bmi, DIB_RGB_COLORS, &bits, NULL, 0);
        if (bmp != NULL && bits != NULL)
        {
            // Перекладываем пиксели из нашего растра (сверху вниз).
            BYTE* dst = static_cast<BYTE*>(bits);
            for (int y = 0; y < rc.Height(); ++y)
                memcpy(dst + static_cast<size_t>(y) * rc.Width() * 4,
                       Row(rc.top + y) + static_cast<size_t>(rc.left) * 4,
                       static_cast<size_t>(rc.Width()) * 4);

            if (::SetClipboardData(CF_BITMAP, bmp) == NULL)
                ::DeleteObject(bmp);        // не приняли — объект наш
        }
        else if (bmp != NULL)
        {
            ::DeleteObject(bmp);
        }
        ::DeleteDC(dc);
    }

    ::CloseClipboard();
    HostLogf(L"буфер: скопировано %d x %d (%s)", rc.Width(), rc.Height(),
             m_selActive ? L"выделение" : L"всё изображение");
}

void CPaintView::CmdClear()
{
    // CmdClear (0x14002ce14): залить выделение цветом 2. Пиксели меняются —
    // шаг отмены пишет DeleteSelection.
    if (!m_selActive)
        return;
    DeleteSelection();
}

void CPaintView::CmdCut()
{
    if (m_textEditing)
    {
        TextClipboardCopy(true);
        return;
    }

    if (m_bits == NULL)
        return;

    // CmdCut: рамки нет — просто копия всего полотна, без стирания
    // (`DAT_1400dd930 == 0` в дампе). Есть — CmdCopy, затем CmdClear.
    if (!m_selActive)
    {
        CmdCopy();
        return;
    }

    CmdCopy();
    CmdClear();
}

bool CPaintView::PasteImageFromClipboard()
{
    if (m_bits == NULL)
        return false;

    if (!::OpenClipboard(m_hWnd))
    {
        HostLogf(L"буфер: OpenClipboard не удался (ошибка %lu)", ::GetLastError());
        return false;
    }

    bool ok = false;

    // PasteImageClip перебирает форматы: сначала CF_DIB, потом CF_BITMAP,
    // потом CF_METAFILEPICT. Метaфайл не поддержан — документируется в
    // APPROXIMATIONS.md.
    if (HGLOBAL hMem = static_cast<HGLOBAL>(::GetClipboardData(CF_DIB)))
    {
        const size_t size = ::GlobalSize(hMem);
        const BYTE* p = static_cast<const BYTE*>(::GlobalLock(hMem));
        if (p != NULL)
        {
            if (size > sizeof(BITMAPCOREHEADER))
            {
                const DWORD headerSize = *reinterpret_cast<const DWORD*>(p);
                const void* bitsPtr = NULL;
                if (headerSize == sizeof(BITMAPCOREHEADER))
                {
                    // Древний BITMAPCOREHEADER: ширина/высота — WORD, палитра —
                    // RGBTRIPLE. Приводим заголовок и палитру к BITMAPINFO.
                    const BITMAPCOREHEADER* bc =
                        reinterpret_cast<const BITMAPCOREHEADER*>(p);
                    const int bpp = bc->bcBitCount;
                    const size_t colors =
                        (bpp <= 8) ? (static_cast<size_t>(1) << bpp) : 0;

                    std::vector<BYTE> info(sizeof(BITMAPINFOHEADER) +
                                           colors * sizeof(RGBQUAD), 0);
                    BITMAPINFO* bi = reinterpret_cast<BITMAPINFO*>(&info[0]);
                    bi->bmiHeader.biSize        = sizeof(BITMAPINFOHEADER);
                    bi->bmiHeader.biWidth       = static_cast<LONG>(bc->bcWidth);
                    bi->bmiHeader.biHeight      = static_cast<LONG>(bc->bcHeight);
                    bi->bmiHeader.biPlanes      = bc->bcPlanes;
                    bi->bmiHeader.biBitCount    = static_cast<WORD>(bpp);
                    bi->bmiHeader.biCompression = BI_RGB;

                    const size_t offset = sizeof(BITMAPCOREHEADER);
                    const RGBTRIPLE* tri =
                        reinterpret_cast<const RGBTRIPLE*>(p + offset);
                    for (size_t i = 0; i < colors; ++i)
                    {
                        bi->bmiColors[i].rgbRed   = tri[i].rgbtRed;
                        bi->bmiColors[i].rgbGreen = tri[i].rgbtGreen;
                        bi->bmiColors[i].rgbBlue  = tri[i].rgbtBlue;
                    }

                    bitsPtr = p + offset + colors * sizeof(RGBTRIPLE);
                    ok = PasteDibToCanvas(bi, bitsPtr, size - offset);
                }
                else if (headerSize >= sizeof(BITMAPINFOHEADER) && headerSize <= size)
                {
                    const BITMAPINFO* bmi = reinterpret_cast<const BITMAPINFO*>(p);
                    const size_t colors =
                        (bmi->bmiHeader.biBitCount <= 8)
                            ? (static_cast<size_t>(1) << bmi->bmiHeader.biBitCount)
                            : 0;
                    const size_t offset = headerSize + colors * sizeof(RGBQUAD);
                    if (offset < size)
                    {
                        bitsPtr = p + offset;
                        ok = PasteDibToCanvas(bmi, bitsPtr, size - offset);
                    }
                }
            }
            ::GlobalUnlock(hMem);
        }
    }

    if (!ok)
    {
        if (HBITMAP hbm = static_cast<HBITMAP>(::GetClipboardData(CF_BITMAP)))
        {
            BITMAP bm;
            if (::GetObject(hbm, sizeof(bm), &bm) == static_cast<int>(sizeof(bm)) &&
                bm.bmWidth > 0 && bm.bmHeight > 0 && bm.bmBitsPixel > 0)
            {
                BITMAPINFO bmi;
                memset(&bmi, 0, sizeof(bmi));
                bmi.bmiHeader.biSize        = sizeof(BITMAPINFOHEADER);
                bmi.bmiHeader.biWidth       = bm.bmWidth;
                bmi.bmiHeader.biHeight      = bm.bmHeight;
                bmi.bmiHeader.biPlanes      = 1;
                bmi.bmiHeader.biBitCount    = 32;
                bmi.bmiHeader.biCompression = BI_RGB;

                std::vector<BYTE> pixels(
                    static_cast<size_t>(bm.bmWidth) * bm.bmHeight * 4, 0);
                HDC dc = ::CreateCompatibleDC(NULL);
                if (dc != NULL)
                {
                    if (::GetDIBits(dc, hbm, 0, bm.bmHeight, &pixels[0], &bmi,
                                    DIB_RGB_COLORS) != 0)
                        ok = PasteDibToCanvas(
                            &bmi, &pixels[0],
                            pixels.size());
                    ::DeleteDC(dc);
                }
            }
        }
    }

    ::CloseClipboard();
    return ok;
}

// Вставка 32-битного BGRA-буфера (из LoadImageFile) — как PasteDibToCanvas,
// но без конвертации из чужого DIB-формата: пиксели уже 32-бит BGRA top-down.
// «Вставить из» (21103): грузим файл любым форматом и кладём как выделение.
bool CPaintView::PasteDibFromBuffer(int w, int h, const std::vector<BYTE>& bits)
{
    if (m_bits == NULL || w <= 0 || h <= 0 || bits.empty())
        return false;

    if (m_selMove) EndSelectionDrag();
    if (m_selActive) SelectNone();

    const int docW = m_size.cx;
    const int docH = m_size.cy;
    const int cx = min(w, docW);
    const int cy = min(h, docH);

    // Позиция — левый верхний угол видимой части, как PasteImageClip.
    const CPoint view = ClientToImage(CPoint(0, 0));
    const int left = max(0, min(view.x, docW - cx));
    const int top  = max(0, min(view.y, docH - cy));

    RememberState();
    for (int y = 0; y < cy; ++y)
    {
        const BYTE* src = bits.data() + static_cast<size_t>(y) * w * 4;
        BYTE* dst = Row(top + y) + static_cast<size_t>(left) * 4;
        memcpy(dst, src, static_cast<size_t>(cx) * 4);
    }

    if (m_ribbon != NULL)
        m_ribbon->ActivateTool(TOOL_SELECT);
    SelectionFromRect(CRect(left, top, left + cx, top + cy));

    RememberState();
    Invalidate(FALSE);
    HostLogf(L"вставка из файла: %d x %d в %d,%d", cx, cy, left, top);
    return true;
}

bool CPaintView::PasteDibToCanvas(const BITMAPINFO* bmi, const void* bits, size_t bytes)
{
    (void)bytes;
    if (m_bits == NULL || bmi == NULL || bits == NULL)
        return false;

    const BITMAPINFOHEADER& bi = bmi->bmiHeader;
    const int srcW = static_cast<int>(bi.biWidth);
    const int srcH = (bi.biHeight < 0) ? static_cast<int>(-bi.biHeight)
                                       : static_cast<int>(bi.biHeight);
    if (srcW <= 0 || srcH <= 0 || bi.biPlanes != 1 || bi.biBitCount == 0)
        return false;

    // Кладём присланное в собственный DIBSection сверху вниз: SetDIBitsToDevice
    // сам разберётся и с палитрой, и с RLE, и с перевёрнутыми строками.
    BITMAPINFO dstInfo;
    memset(&dstInfo, 0, sizeof(dstInfo));
    dstInfo.bmiHeader.biSize        = sizeof(BITMAPINFOHEADER);
    dstInfo.bmiHeader.biWidth       = srcW;
    dstInfo.bmiHeader.biHeight      = -srcH;          // сверху вниз
    dstInfo.bmiHeader.biPlanes      = 1;
    dstInfo.bmiHeader.biBitCount    = 32;
    dstInfo.bmiHeader.biCompression = BI_RGB;

    void* dstBits = NULL;
    HDC dc = ::CreateCompatibleDC(NULL);
    if (dc == NULL)
        return false;
    HBITMAP bmp = ::CreateDIBSection(dc, &dstInfo, DIB_RGB_COLORS, &dstBits, NULL, 0);
    if (bmp == NULL || dstBits == NULL)
    {
        if (bmp != NULL)
            ::DeleteObject(bmp);
        ::DeleteDC(dc);
        return false;
    }

    HGDIOBJ old = ::SelectObject(dc, bmp);
    const int lines = ::SetDIBitsToDevice(dc, 0, 0, srcW, srcH, 0, 0, 0, srcH,
                                          const_cast<void*>(bits), bmi,
                                          DIB_RGB_COLORS);
    ::SelectObject(dc, old);
    ::DeleteDC(dc);

    if (lines == 0)
    {
        ::DeleteObject(bmp);
        return false;
    }

    // Куда класть: PasteImageClip ставит рамку в левый верхний угол видимой
    // части (OffsetRect на -this->0xb0/-this->0xb4 = прокрутка), а если
    // картинка больше полотна — поджимает к нему (CheckPastedSize → 6).
    const int docW = static_cast<int>(m_size.cx);
    const int docH = static_cast<int>(m_size.cy);
    const int cx = min(srcW, docW);
    const int cy = min(srcH, docH);
    if (cx <= 0 || cy <= 0)
    {
        ::DeleteObject(bmp);
        return false;
    }

    const CPoint view = ClientToImage(CPoint(0, 0));
    const int left = max(0, min(view.x, docW - cx));
    const int top  = max(0, min(view.y, docH - cy));

    // Прозрачное выделение: при вставке пиксели цвета 1 не пишутся (BltColor).
    const COLORREF transColor = m_transparentSelection ? Color1() : 0xFFFFFFFF;

    for (int y = 0; y < cy; ++y)
    {
        const BYTE* src = static_cast<const BYTE*>(dstBits) +
                          static_cast<size_t>(y) * srcW * 4;
        BYTE* dst = Row(top + y) + static_cast<size_t>(left) * 4;
        for (int x = 0; x < cx; ++x)
        {
            if (m_transparentSelection &&
                RGB(src[x * 4 + 2], src[x * 4 + 1], src[x * 4 + 0]) == transColor)
                continue;                       // прозрачный — не пишем
            dst[x * 4 + 0] = src[x * 4 + 0];
            dst[x * 4 + 1] = src[x * 4 + 1];
            dst[x * 4 + 2] = src[x * 4 + 2];
            dst[x * 4 + 3] = 255;               // буфер прозрачности не несёт
        }
    }
    ::DeleteObject(bmp);

    // Дальше как в CmdPaste: снять старую рамку и поставить новую на
    // вставленное, выбрав инструмент «Выделение» (CImgTool::Select(0x259)).
    if (m_selActive)
        SelectNone();
    if (m_ribbon != NULL)
        m_ribbon->ActivateTool(TOOL_SELECT);    // CImgTool::Select(0x259)
    SelectionFromRect(CRect(left, top, left + cx, top + cy));

    // SetUndo в CmdPaste — шаг отмены сразу после вставки.
    RememberState();
    Invalidate(FALSE);
    HostLogf(L"буфер: вставлено %d x %d в точку %d,%d", cx, cy, left, top);
    return true;
}

void CPaintView::CmdPaste()
{
    if (m_textEditing)
    {
        TextClipboardPaste();
        return;
    }

    // CmdPaste: CommitSelection(1), HideBrush, EraseTracker, SetUndo — то есть
    // прежнее выделение фиксируется, а не висит.
    if (m_selMove)
        EndSelectionDrag();
    if (m_selActive)
        SelectNone();

    if (!PasteImageFromClipboard())
    {
        // PasteImageClipOperation: LoadString(0xe000)/LoadString(0x98d) и
        // MessageBox — «Не удалось вставить изображение из буфера обмена».
        AfxMessageBox(_T("Не удалось вставить изображение из буфера обмена."),
                      MB_ICONINFORMATION);
    }
}

void CPaintView::OnEditCopy()  { CmdCopy(); }
void CPaintView::OnEditCut()   { CmdCut(); }
void CPaintView::OnEditPaste() { CmdPaste(); }
void CPaintView::OnEditClear() { CmdClear(); }

void CPaintView::CropToSelection()
{
    if (!m_selActive || m_bits == NULL)
        return;

    const CRect box = m_selBox;
    const CSize oldSize = m_size;
    const size_t bytes = CanvasBytes();
    std::vector<BYTE> pixels(bytes);
    memcpy(&pixels[0], m_bits, bytes);

    SelectNone();
    ResizeImage(box.Width(), box.Height(), false);
    if (m_bits == NULL)
        return;

    for (int y = 0; y < m_size.cy; ++y)
    {
        const size_t src = (static_cast<size_t>(box.top + y) * oldSize.cx + box.left) * 4;
        memcpy(Row(y), &pixels[src], static_cast<size_t>(m_size.cx) * 4);
    }
    RememberState();
    Invalidate(FALSE);
    NotifyStatus();
}

// --- «муравьиная дорожка» и ручки: CTracker ---
//
// В оригинале рамка выделения — не линия, а четыре PatBlt'а узорной кистью:
// CTracker::DrawBorder (0x14006265c) делает SetTextColor(GetSysColor(5)),
// SetBkColor(GetSysColor(13)) — то есть COLOR_WINDOWTEXT и COLOR_HIGHLIGHT —
// и красит стороны с отступом 5/2 и длиной W-10 / H-10, поэтому углы
// остаются свободными под ручки. Кисть строит InitTrackers (0x1400620c4):
// CreateBitmap(8,8,1,1,&DAT_1400dcb68) + CreatePatternBrush.
// Узор в этой сборке — строки 0x0F,0x00,… (четыре пикселя «текстом», четыре
// «фоном»), вторая кисть 0x55,0xAA — для перетаскивания.
HBRUSH CPaintView::AntsBrush()
{
    if (m_antsBrush != NULL)
        return m_antsBrush;

    static const BYTE kAnts[8] = { 0x0F, 0x00, 0x0F, 0x00, 0x0F, 0x00, 0x0F, 0x00 };
    HBITMAP bmp = ::CreateBitmap(8, 8, 1, 1, kAnts);
    if (bmp != NULL)
    {
        m_antsBrush = ::CreatePatternBrush(bmp);
        ::DeleteObject(bmp);
    }
    return m_antsBrush;
}

// AdjustTrackerRect (0x14002e4c8): прямоугольник изображения умножается на
// масштаб, раздувается на 2 и сдвигается right/bottom на 1 — так стороны не
// наезжают на сами пиксели выделения.
CRect CPaintView::TrackerRect(const CRect& rcDoc) const
{
    const CPoint tl = ImageToClient(CPoint(rcDoc.left, rcDoc.top));
    const CPoint br = ImageToClient(CPoint(rcDoc.right, rcDoc.bottom));
    CRect rc(tl.x, tl.y, br.x, br.y);
    rc.InflateRect(2, 2);
    rc.right += 1;
    rc.bottom += 1;
    return rc;
}

void CPaintView::DrawTrackerBorder(CDC* pDC, const CRect& rc)
{
    HBRUSH brush = AntsBrush();
    if (brush == NULL || pDC == NULL)
        return;

    HDC hdc = pDC->GetSafeHdc();
    const COLORREF oldText = ::SetTextColor(hdc, ::GetSysColor(COLOR_WINDOWTEXT));
    const COLORREF oldBk = ::SetBkColor(hdc, ::GetSysColor(COLOR_HIGHLIGHT));
    HBRUSH oldBrush = static_cast<HBRUSH>(::SelectObject(hdc, brush));

    const int w = rc.Width();
    const int h = rc.Height();
    // Порядок и координаты — как в декомпиляции DrawBorder.
    ::PatBlt(hdc, rc.left + 5, rc.top + 2,    w - 10, 1, PATCOPY);
    ::PatBlt(hdc, rc.left + 5, rc.bottom - 3, w - 10, 1, PATCOPY);
    ::PatBlt(hdc, rc.right - 3, rc.top + 5,   1, h - 10, PATCOPY);
    ::PatBlt(hdc, rc.left + 2,  rc.top + 5,   1, h - 10, PATCOPY);

    ::SelectObject(hdc, oldBrush);
    ::SetTextColor(hdc, oldText);
    ::SetBkColor(hdc, oldBk);
}

// CTracker::DrawHandles (0x1400627f8): квадратики 5x5 в восьми точках —
// четыре угла и четыре середины сторон. Маска EDGES: биты 0..3 — середины
// (лево, верх, право, низ), биты 4..7 — углы (ЛВ, ПВ, ПН, ЛН).
void CPaintView::DrawTrackerHandles(CDC* pDC, const CRect& rc, UINT mask)
{
    if (pDC == NULL || mask == 0)
        return;

    const int x = rc.right - 5;
    const int y = rc.bottom - 5;
    const int mx = (rc.Width() + 1) / 2 - 2 + rc.left;
    const int my = (rc.Height() + 1) / 2 - 2 + rc.top;

    CPoint pts[8];
    int count = 0;
    if (mask & 0x10) pts[count++] = CPoint(rc.left, rc.top);      // левый верх
    if (mask & 0x02) pts[count++] = CPoint(mx, rc.top);           // верх
    if (mask & 0x20) pts[count++] = CPoint(x, rc.top);            // правый верх
    if (mask & 0x04) pts[count++] = CPoint(x, my);                // право
    if (mask & 0x80) pts[count++] = CPoint(x, y);                 // правый низ
    if (mask & 0x08) pts[count++] = CPoint(mx, y);                // низ
    if (mask & 0x40) pts[count++] = CPoint(rc.left, y);           // левый низ
    if (mask & 0x01) pts[count++] = CPoint(rc.left, my);          // лево
    if (count == 0)
        return;

    // Ручка Paint — 5x5 пикселей: тёмная рамка и светлая середина
    // (ресурс BITMAP 0x1f55/0x1f56 из mspaint.exe.mun, тот же размер).
    CBrush light(::GetSysColor(COLOR_WINDOW));
    CPen dark(PS_SOLID, 1, ::GetSysColor(COLOR_WINDOWTEXT));
    CBrush* pOldBrush = pDC->SelectObject(&light);
    CPen* pOldPen = pDC->SelectObject(&dark);
    for (int i = 0; i < count; ++i)
        pDC->Rectangle(pts[i].x, pts[i].y, pts[i].x + 5, pts[i].y + 5);
    pDC->SelectObject(pOldPen);
    pDC->SelectObject(pOldBrush);
}

void CPaintView::DrawMarquee(CDC* pDC)
{
    if (!m_selActive || m_bits == NULL || pDC == NULL)
        return;

    const CRect tracker = TrackerRect(m_selBox);
    DrawTrackerBorder(pDC, tracker);

    if (m_selIsRect)
    {
        // Восемь ручек, как только выделение отпущено: пока тянем — только
        // рамка, иначе ручки прыгают под курсором.
        DrawTrackerHandles(pDC, tracker, (m_selDrag || m_selMove) ? 0u : 0xFFu);
        return;
    }

    // Произвольная область: той же кистью по краю маски, по одному пикселю
    // на точку изображения (при масштабе — растянуто), как CTracker рисует
    // границу маски «муравьями».
    HBRUSH brush = AntsBrush();
    if (brush == NULL)
        return;
    HDC hdc = pDC->GetSafeHdc();
    const COLORREF oldText = ::SetTextColor(hdc, ::GetSysColor(COLOR_WINDOWTEXT));
    const COLORREF oldBk = ::SetBkColor(hdc, ::GetSysColor(COLOR_HIGHLIGHT));
    HBRUSH oldBrush = static_cast<HBRUSH>(::SelectObject(hdc, brush));
    const int step = max(1, static_cast<int>(m_zoom + 0.5));

    for (int y = m_selBox.top; y < m_selBox.bottom; ++y)
    {
        for (int x = m_selBox.left; x < m_selBox.right; ++x)
        {
            if (!m_sel[static_cast<size_t>(y) * m_size.cx + x])
                continue;
            const bool edge =
                x == 0 || y == 0 || x + 1 >= m_size.cx || y + 1 >= m_size.cy ||
                !m_sel[static_cast<size_t>(y) * m_size.cx + x - 1] ||
                !m_sel[static_cast<size_t>(y) * m_size.cx + x + 1] ||
                !m_sel[static_cast<size_t>(y - 1) * m_size.cx + x] ||
                !m_sel[static_cast<size_t>(y + 1) * m_size.cx + x];
            if (!edge)
                continue;
            const CPoint tl = ImageToClient(CPoint(x, y));
            ::PatBlt(hdc, tl.x, tl.y, step, step, PATCOPY);
        }
    }

    ::SelectObject(hdc, oldBrush);
    ::SetTextColor(hdc, oldText);
    ::SetBkColor(hdc, oldBk);
}

// -------------------------------------------------------- ручки изменения размера

CRect CPaintView::ImageRectOnScreen() const
{
    const CPoint tl = ImageToClient(CPoint(0, 0));
    const CSize scaled = ScaledSize();
    return CRect(tl.x, tl.y, tl.x + scaled.cx, tl.y + scaled.cy);
}

// В Paint ручек три: справа, снизу и в правом нижнем углу. Тянем — холст
// меняет размер, как при перетаскивании полотна.
int CPaintView::HitHandle(CPoint p) const
{
    const CRect r = ImageRectOnScreen();
    const int k = 4;
    const CRect corner(r.right - k, r.bottom - k, r.right + k, r.bottom + k);
    const CRect right(r.right - k, r.CenterPoint().y - k, r.right + k, r.CenterPoint().y + k);
    const CRect bottom(r.CenterPoint().x - k, r.bottom - k, r.CenterPoint().x + k, r.bottom + k);

    if (corner.PtInRect(p)) return 1;
    if (right.PtInRect(p))  return 2;
    if (bottom.PtInRect(p)) return 3;
    return 0;
}

// Ручки самого полотна. В DrawTracker (0x14002e2d4) для текущего окна
// изображения берётся GetImageRect + InflateRect(5,5), а маска ручек — 0xc,
// то есть правая и нижняя середины; угол добавлен нами, потому что тянуть
// за него удобнее и HitHandle его и так понимает.
void CPaintView::DrawCanvasHandles(CDC* pDC)
{
    const CRect r = ImageRectOnScreen();
    CRect tracker(r.left, r.top, r.right + 1, r.bottom + 1);
    tracker.InflateRect(5, 5);

    CPoint pts[3] =
    {
        CPoint(tracker.right - 5, (tracker.top + tracker.bottom) / 2 - 2),
        CPoint((tracker.left + tracker.right) / 2 - 2, tracker.bottom - 5),
        CPoint(tracker.right - 5, tracker.bottom - 5)
    };
    // DrawHandles ждёт левый верхний угол квадратика.
    CBrush brush(::GetSysColor(COLOR_WINDOW));
    CPen pen(PS_SOLID, 1, ::GetSysColor(COLOR_WINDOWTEXT));
    CBrush* pOldBrush = pDC->SelectObject(&brush);
    CPen* pOldPen = pDC->SelectObject(&pen);
    for (int i = 0; i < 3; ++i)
        pDC->Rectangle(pts[i].x, pts[i].y, pts[i].x + 5, pts[i].y + 5);
    pDC->SelectObject(pOldPen);
    pDC->SelectObject(pOldBrush);
}

void CPaintView::DrawPixelGrid(CDC* pDC, const CRect& dst)
{
    if (m_zoom < 4.0)
        return;
    CPen pen(PS_SOLID, 1, RGB(200, 200, 200));
    CPen* pOldPen = pDC->SelectObject(&pen);
    const int step = max(1, static_cast<int>(m_zoom + 0.5));
    for (int x = 0; x <= m_size.cx; ++x)
    {
        const int sx = dst.left + x * step;
        if (sx > dst.right) break;
        pDC->MoveTo(sx, dst.top);
        pDC->LineTo(sx, dst.bottom);
    }
    for (int y = 0; y <= m_size.cy; ++y)
    {
        const int sy = dst.top + y * step;
        if (sy > dst.bottom) break;
        pDC->MoveTo(dst.left, sy);
        pDC->LineTo(dst.right, sy);
    }
    pDC->SelectObject(pOldPen);
}

// ------------------------------------------------------------------------ мышь

void CPaintView::ShowContextMenu(CPoint point)
{
    ClientToScreen(&point);
    CWnd* parent = GetParent();
    if (parent != NULL)
    {
        // Правая кнопка без протяжки — меню Paint (ресурс 113), как раньше.
        // Правая кнопка с протяжкой — рисование цветом 2, как в Paint.
        parent->SendMessage(WM_CONTEXTMENU, reinterpret_cast<WPARAM>(m_hWnd),
                            MAKELPARAM(static_cast<WORD>(point.x),
                                       static_cast<WORD>(point.y)));
    }
}

// Первое касание: заливка, пипетка и масштаб срабатывают сразу, кисти ставят
// точку, фигура запоминает растр для рамки.
void CPaintView::PaintAt(CPoint point, BOOL right)
{
    if (!InImage(point))
        return;

    switch (Tool())
    {
    case TOOL_FILL:
        FloodFill(point, right ? Color2() : Color1());
        m_dirty = TRUE; SetModified(TRUE);
        break;

    case TOOL_PICKER:
    {
        const COLORREF c = PixelAt(point.x, point.y);
        if (m_ribbon != NULL)
        {
            if (right)
                m_ribbon->SetFillColor(c);
            else
                m_ribbon->SetStrokeColor(c);
        }
        else
        {
            m_color = c;
        }
        // Пусть главное окно покажет новый цвет в строке состояния.
        CWnd* parent = GetParent();
        if (parent != NULL)
            parent->PostMessage(WM_RIBBON_COMMAND, 21701, 0);
        break;
    }

    case TOOL_ZOOM:
        // Масштаб: левая кнопка — крупнее, правая — мельче (как CZoomTool).
        if (right)
            ZoomOut();
        else
            ZoomIn();
        break;

    case TOOL_ERASER:
        StrokeLine(point, point, Color2(), EraserWidth(), STYLE_SOLID);
        m_dirty = TRUE; SetModified(TRUE);
        break;

    case TOOL_BRUSH:
        StrokeLine(point, point, right ? Color2() : Color1(), StrokeWidth(), BrushStyle());
        m_dirty = TRUE; SetModified(TRUE);
        break;

    case TOOL_PENCIL:
        StrokeLine(point, point, right ? Color2() : Color1(), 1, STYLE_SOLID);
        m_dirty = TRUE; SetModified(TRUE);
        break;

    case TOOL_SHAPE:
    {
        const size_t bytes = CanvasBytes();
        m_preview.assign(m_bits, m_bits + bytes);
        m_shapeDrag = TRUE;
        break;
    }

    default:
        break;          // «Текст» пока без реализации
    }
}

void CPaintView::BeginDraw(CPoint point, BOOL right)
{
    CClientDC dc(this);
    EnsureDoc(dc.GetSafeHdc());
    if (m_bits == NULL)
        return;

    m_start = point;
    m_last = point;
    m_drawRight = right;
    m_shapeDrag = FALSE;
    m_dirty = FALSE;
    m_started = FALSE;
    m_selDrag = false;
    m_selMove = false;
    m_resizeDrag = false;

    const int tool = Tool();

    // 1. Ручки изменения размера полотна — раньше любых инструментов, кроме
    // готового выделения: если рамка прижата к краю, ручки полотна под ней не
    // видны, и тянуть надо рамку (у CImgWnd порядок тот же — ZoomedInDP сначала
    // спрашивает CTracker::HitTest).
    const bool selectionTakesHandles =
        m_selActive && (tool == TOOL_SELECT || tool == TOOL_SELECT_FREE);
    if (!right && !selectionTakesHandles)
    {
        const int handle = HitHandle(point);
        if (handle != 0)
        {
            m_handle = handle;
            m_resizeDrag = true;
            m_resizeStartDoc = m_size;
            SetCapture();
            m_drawing = TRUE;
            m_started = TRUE;
            return;
        }
    }

    // 2. Выделение отдельным инструментом, как в Paint («Выделить» 21202).
    if (!right && (tool == TOOL_SELECT || tool == TOOL_SELECT_FREE))
    {
        const CPoint img = ClientToImage(point);

        // Как CImgWnd::ZoomedInDP (0x14002b5a4): сначала CTracker::HitTest,
        // потом решение. 2 — внутри рамки: перенос содержимого; 3..10 — за
        // стороной/углом: меняем размер выделения (ResizeMouseHandler).
        const int hit = m_selActive ? HitTestSelection(point) : 0;
        if (hit == 2)
        {
            // Ctrl в оригинале (StartSelectionDrag, GetKeyState(0x11))
            // оставляет содержимое на месте — тащится копия.
            const bool leaveCopy = (::GetKeyState(VK_CONTROL) & 0x8000) != 0;
            StartSelectionDrag(img, leaveCopy);
            return;
        }
        if (hit >= 3)
        {
            m_selResizeState = hit;
            m_selResizeBox = m_selBox;
            SetCapture();
            m_drawing = TRUE;
            m_started = TRUE;
            return;
        }

        m_selStart = ClientToImage(point);
        m_selPts.clear();
        m_selDrag = true;
        SetCapture();
        m_drawing = TRUE;
        m_started = TRUE;
        return;
    }

    if (tool == TOOL_TEXT)
    {
        // Свой редактор поверх холста: рамка, каретка, ввод с клавиатуры.
        // Правая кнопка надписи не ставит — она открывает контекстное меню,
        // как в Paint (его показывает EndDraw).
        if (!right)
            TextOnLButtonDown(point);
        return;
    }

    SetCapture();
    m_drawing = TRUE;

    // Левая кнопка рисует сразу (точка от нажатия), правая — только после
    // сдвига: одиночное нажатие правой остаётся вызовом контекстного меню.
    if (!right)
    {
        PaintAt(ClientToImage(point), right);
        m_started = TRUE;
        if (m_dirty)
        {
            const CPoint img = ClientToImage(point);
            const int grow = max(StrokeWidth(), 1) + 4;
            InvalidateDocRect(CRect(img.x - grow, img.y - grow, img.x + grow, img.y + grow));
        }
    }
}

void CPaintView::ContinueDraw(CPoint point)
{
    if (!m_drawing || m_bits == NULL)
        return;

    // Растягиваем полотно ручкой.
    if (m_resizeDrag)
    {
        const int dx = static_cast<int>((point.x - m_start.x) / m_zoom);
        const int dy = static_cast<int>((point.y - m_start.y) / m_zoom);
        int cx = m_resizeStartDoc.cx;
        int cy = m_resizeStartDoc.cy;
        if (m_handle == 1 || m_handle == 2)
            cx = max(kMinDocSide, m_resizeStartDoc.cx + dx);
        if (m_handle == 1 || m_handle == 3)
            cy = max(kMinDocSide, m_resizeStartDoc.cy + dy);

        // Shift при тяге угла — сохранить пропорции. В ResizeMouseHandler
        // (0x14002abcc) это GetKeyState(0x10) и SetIntProp(0x20d, 1) перед
        // SetSizeProp: бит «пропорционально» для свойства размера.
        if (m_handle == 1 && (::GetKeyState(VK_SHIFT) & 0x8000) != 0 &&
            m_resizeStartDoc.cx > 0 && m_resizeStartDoc.cy > 0)
        {
            const double k = static_cast<double>(cx) / m_resizeStartDoc.cx;
            cy = max(kMinDocSide, static_cast<int>(m_resizeStartDoc.cy * k + 0.5));
        }
        if (cx != m_size.cx || cy != m_size.cy)
            ResizeImage(cx, cy, true);
        return;
    }

    // Тянем сторону или угол выделения: ResizeMouseHandler (0x14002abcc)
    // вызывает ModifySelectionArea и перерисовывает две рамки.
    if (m_selResizeState != 0)
    {
        const CRect oldBox = m_selBox;
        CRect box = m_selResizeBox;
        ModifySelectionArea(m_selResizeState, ClientToImage(point), box);

        // Рамка живёт внутри изображения: поджимаем, а не пересекаем, иначе
        // уход курсора за полотно сбрасывал бы выделение целиком.
        box.left   = max(0, box.left);
        box.top    = max(0, box.top);
        box.right  = min(m_size.cx, box.right);
        box.bottom = min(m_size.cy, box.bottom);
        if (box.right <= box.left || box.bottom <= box.top)
            return;
        SelectionFromRect(box, true);

        CRect damage(m_selBox);
        if (!oldBox.IsRectEmpty())
            damage.UnionRect(damage, oldBox);
        InvalidateDocRect(damage, 8);
        return;
    }

    // Тащим поднятое содержимое выделения.
    if (m_selMove)
    {
        MoveSelectionDrag(ClientToImage(point));
        return;
    }

    // Тянем выделение. Перерисовываем не всё окно, а объединение прежней и
    // новой рамки: CTracker именно так и живёт — стирает старый прямоугольник
    // и рисует новый (EraseTracker/DrawTracker).
    if (m_selDrag)
    {
        const CPoint p = ClientToImage(point);
        if (Tool() == TOOL_SELECT_FREE)
            m_selPts.push_back(p);

        const CRect oldBox = m_selBox;

        CRect box(min(m_selStart.x, p.x), min(m_selStart.y, p.y),
                  max(m_selStart.x, p.x) + 1, max(m_selStart.y, p.y) + 1);
        SelectionFromRect(box, true);

        CRect damage(m_selBox);
        if (!oldBox.IsRectEmpty())
            damage.UnionRect(damage, oldBox);
        InvalidateDocRect(damage, 8);
        return;
    }

    if (!m_started)
    {
        if (point == m_last)
            return;
        PaintAt(ClientToImage(m_last), m_drawRight);
        m_started = TRUE;
    }

    if (m_shapeDrag)
    {
        const size_t bytes = CanvasBytes();
        if (m_preview.size() == bytes)
            memcpy(m_bits, &m_preview[0], bytes);

        const CPoint a = ClientToImage(m_start);
        const CPoint b = ClientToImage(point);
        if (a != b)
            RenderShape(a, b);
        m_dirty = TRUE; SetModified(TRUE);

        // Стираем только там, где фигура была, и там, где она теперь: два
        // прямоугольника, а не весь холст.
        const CPoint prev = ClientToImage(m_last);
        CRect damage(min(a.x, b.x), min(a.y, b.y), max(a.x, b.x) + 1, max(a.y, b.y) + 1);
        CRect before(min(a.x, prev.x), min(a.y, prev.y),
                     max(a.x, prev.x) + 1, max(a.y, prev.y) + 1);
        damage.UnionRect(damage, before);
        InvalidateDocRect(damage, StrokeWidth() + 4);
        m_last = point;
        return;
    }

    const int tool = Tool();
    if (tool == TOOL_FILL || tool == TOOL_PICKER || tool == TOOL_ZOOM)
        return;                     // это нажатие, а не протяжка

    const CPoint from = ClientToImage(m_last);
    const CPoint to = ClientToImage(point);

    COLORREF c = m_drawRight ? Color2() : Color1();
    int w = StrokeWidth();
    int style = STYLE_SOLID;
    if (tool == TOOL_PENCIL)
    {
        w = 1;
    }
    else if (tool == TOOL_ERASER)
    {
        w = EraserWidth();
        c = Color2();
    }
    else if (tool == TOOL_BRUSH)
    {
        style = BrushStyle();
    }

    StrokeLine(from, to, c, w, style);
    m_dirty = TRUE; SetModified(TRUE);
    m_last = point;

    // Как CImgTool рисует прямо в растр и просит перерисовать лишь свою
    // полосу: инвалидируем прямоугольник отрезка с запасом на толщину.
    const int grow = max(w, 1) / 2 + 3;
    CRect damage(min(from.x, to.x) - grow, min(from.y, to.y) - grow,
                 max(from.x, to.x) + grow + 1, max(from.y, to.y) + grow + 1);
    InvalidateDocRect(damage);
}

void CPaintView::EndDraw(CPoint point, BOOL right)
{
    if (!m_drawing)
    {
        if (right)
            ShowContextMenu(point);
        return;
    }

    if (m_resizeDrag)
    {
        m_resizeDrag = false;
        m_handle = 0;
        if (GetCapture() == this)
            ReleaseCapture();
        m_drawing = FALSE;
        m_started = FALSE;
        RememberState();
        NotifyStatus();
        Invalidate(FALSE);
        return;
    }

    if (m_selResizeState != 0)
    {
        // Показ ручек возвращается, пиксели не менялись — шага отмены нет
        // (в оригинале EndResizeOperation, 0x14002aa2c, тоже ничего не пишет).
        m_selResizeState = 0;
        m_selResizeBox.SetRectEmpty();
        if (GetCapture() == this)
            ReleaseCapture();
        m_drawing = FALSE;
        m_started = FALSE;
        NotifyStatus();
        Invalidate(FALSE);
        return;
    }

    if (m_selMove)
    {
        EndSelectionDrag();         // CImgWnd::EndSelectionDrag
        return;
    }

    if (m_selDrag)
    {
        m_selDrag = false;
        if (GetCapture() == this)
            ReleaseCapture();
        m_drawing = FALSE;
        m_started = FALSE;
        if (Tool() == TOOL_SELECT_FREE && m_selPts.size() >= 3)
            SelectionFromPolygon(m_selPts);
        m_selPts.clear();
        NotifyStatus();
        Invalidate(FALSE);
        return;
    }

    if (m_shapeDrag)
    {
        const size_t bytes = CanvasBytes();
        if (m_preview.size() == bytes)
            memcpy(m_bits, &m_preview[0], bytes);

        const CPoint a = ClientToImage(m_start);
        const CPoint b = ClientToImage(point);
        if (a != b)
            RenderShape(a, b);
        m_shapeDrag = FALSE;
        m_preview.clear();
    }

    if (GetCapture() == this)
        ReleaseCapture();

    const BOOL started = m_started;
    const BOOL wasDirty = m_dirty;

    m_drawing = FALSE;
    m_started = FALSE;
    m_dirty = FALSE;

    if (started && wasDirty)
        RememberState();            // один шаг «Отменить» на одно нажатие
    else if (right)
        ShowContextMenu(point);     // правая без протяжки — меню

    Invalidate(FALSE);
}

void CPaintView::OnLButtonDown(UINT /*nFlags*/, CPoint point)
{
    BeginDraw(point, FALSE);
}

void CPaintView::OnLButtonUp(UINT /*nFlags*/, CPoint point)
{
    if (m_textDrag != 0)
    {
        TextOnLButtonUp();
        return;
    }
    EndDraw(point, FALSE);
}

void CPaintView::OnRButtonDown(UINT /*nFlags*/, CPoint point)
{
    BeginDraw(point, TRUE);
}

void CPaintView::OnRButtonUp(UINT /*nFlags*/, CPoint point)
{
    EndDraw(point, TRUE);
}

void CPaintView::OnMouseMove(UINT /*nFlags*/, CPoint point)
{
    // Панель 0 строки состояния — координаты курсора в точках изображения,
    // как CStatBar::SetXYPanelText(this, 0, x, y, ', ').
    CWnd* parent = GetParent();
    if (parent != NULL)
    {
        const CPoint p = ClientToImage(point);
        if (InImage(p))
            parent->SendMessage(WM_PAINTVIEW_STATUS, PVSTATUS_CURSOR,
                                MAKELONG(static_cast<WORD>(p.x), static_cast<WORD>(p.y)));
        else
            parent->SendMessage(WM_PAINTVIEW_STATUS, PVSTATUS_CURSOR,
                                MAKELONG(PV_EMPTY, PV_EMPTY));
    }

    if (m_textEditing)
        TextOnMouseMove(point);

    ContinueDraw(point);
}

void CPaintView::OnKeyDown(UINT nChar, UINT nRepCnt, UINT nFlags)
{
    if (TextOnKey(nChar, nFlags))
        return;

    if (nChar == VK_DELETE)
    {
        DeleteSelection();
        return;
    }
    if (nChar == VK_ESCAPE)
    {
        // Esc во время переноса — CImgWnd::CancelSelectionDrag (0x14002b094):
        // вернуть буфер как было, а не просто снять выделение.
        if (m_selMove)
        {
            CancelSelectionDrag();
            return;
        }
        SelectNone();
        return;
    }
    CView::OnKeyDown(nChar, nRepCnt, nFlags);
}

BOOL CPaintView::OnSetCursor(CWnd* pWnd, UINT nHitTest, UINT message)
{
    CPoint pt;
    ::GetCursorPos(&pt);
    ScreenToClient(&pt);
    const int handle = HitHandle(pt);
    if (handle == 1)
    {
        ::SetCursor(::LoadCursor(NULL, IDC_SIZENWSE));
        return TRUE;
    }
    if (handle == 2)
    {
        ::SetCursor(::LoadCursor(NULL, IDC_SIZEWE));
        return TRUE;
    }
    if (handle == 3)
    {
        ::SetCursor(::LoadCursor(NULL, IDC_SIZENS));
        return TRUE;
    }

    // Курсор по зоне рамки выделения. В ZoomedInDP (0x14002b5a4) для этого
    // есть таблица PTR_DAT_1400a8ae0[state] — восемь курсоров изменения
    // размера и один «перенос»; у нас те же системные.
    const int tool = Tool();
    if (m_selActive && (tool == TOOL_SELECT || tool == TOOL_SELECT_FREE))
    {
        switch (HitTestSelection(pt))
        {
        case 2:  ::SetCursor(::LoadCursor(NULL, IDC_SIZEALL));  return TRUE;
        case 3:
        case 6:  ::SetCursor(::LoadCursor(NULL, IDC_SIZENS));    return TRUE;
        case 4:
        case 5:  ::SetCursor(::LoadCursor(NULL, IDC_SIZEWE));    return TRUE;
        case 7:
        case 10: ::SetCursor(::LoadCursor(NULL, IDC_SIZENWSE));  return TRUE;
        case 8:
        case 9:  ::SetCursor(::LoadCursor(NULL, IDC_SIZENESW));  return TRUE;
        default: break;
        }
    }

    // Инструменты рисования — прицел (в Paint это ресурсные курсоры 0x24xx).
    if (tool == TOOL_PENCIL || tool == TOOL_BRUSH || tool == TOOL_ERASER ||
        tool == TOOL_FILL || tool == TOOL_SHAPE || tool == TOOL_SELECT ||
        tool == TOOL_SELECT_FREE)
    {
        ::SetCursor(::LoadCursor(NULL, IDC_CROSS));
        return TRUE;
    }

    return CView::OnSetCursor(pWnd, nHitTest, message);
}

// ------------------------------------------------------------- преобразования

void CPaintView::Rotate90(BOOL clockwise)
{
    if (m_bits == NULL)
        return;

    RememberState();                // «Отменить» вернёт полотно до поворота

    const int w = m_size.cx;
    const int h = m_size.cy;
    std::vector<BYTE> src(m_bits, m_bits + CanvasBytes());

    if (m_mem != NULL)
        ::DeleteDC(m_mem);
    if (m_dib != NULL)
        ::DeleteObject(m_dib);
    m_mem = NULL;
    m_dib = NULL;
    m_bits = NULL;
    m_size = CSize(h, w);           // поворот меняет ширину и высоту местами

    CClientDC dc(this);
    if (!AllocCanvas(dc.GetSafeHdc()))
        return;

    for (int y = 0; y < h; ++y)
    {
        for (int x = 0; x < w; ++x)
        {
            const BYTE* s = &src[(static_cast<size_t>(y) * w + x) * 4];
            const int dx = clockwise ? (h - 1 - y) : y;
            const int dy = clockwise ? x : (w - 1 - x);
            memcpy(Row(dy) + dx * 4, s, 4);
        }
    }

    SelectNone();
    m_scroll = CPoint(0, 0);
    UpdateScrollBars();
    RememberState();
    Invalidate(FALSE);
    NotifyStatus();
    HostLogf(L"холст: поворот на 90° %s, полотно %d x %d",
             clockwise ? L"вправо" : L"влево", m_size.cx, m_size.cy);
}

void CPaintView::Rotate180()
{
    if (m_bits == NULL)
        return;
    RememberState();
    const int w = m_size.cx;
    const int h = m_size.cy;
    std::vector<BYTE> src(m_bits, m_bits + CanvasBytes());
    for (int y = 0; y < h; ++y)
    {
        for (int x = 0; x < w; ++x)
        {
            const BYTE* s = &src[(static_cast<size_t>(y) * w + x) * 4];
            const int dx = w - 1 - x;
            const int dy = h - 1 - y;
            memcpy(Row(dy) + dx * 4, s, 4);
        }
    }
    RememberState();
    Invalidate(FALSE);
    NotifyStatus();
    HostLogf(L"холст: поворот на 180°");
}

void CPaintView::FlipImage(BOOL vertical)
{
    if (m_bits == NULL)
        return;

    RememberState();
    const int w = m_size.cx;
    const int h = m_size.cy;

    if (vertical)
    {
        std::vector<BYTE> row(static_cast<size_t>(w) * 4);
        for (int y = 0; y < h / 2; ++y)
        {
            BYTE* top = Row(y);
            BYTE* bottom = Row(h - 1 - y);
            memcpy(&row[0], top, row.size());
            memcpy(top, bottom, row.size());
            memcpy(bottom, &row[0], row.size());
        }
    }
    else
    {
        for (int y = 0; y < h; ++y)
        {
            BYTE* row = Row(y);
            for (int x = 0; x < w / 2; ++x)
            {
                BYTE* left = row + x * 4;
                BYTE* right = row + (w - 1 - x) * 4;
                BYTE tmp[4];
                memcpy(tmp, left, 4);
                memcpy(left, right, 4);
                memcpy(right, tmp, 4);
            }
        }
    }

    RememberState();
    Invalidate(FALSE);
    NotifyStatus();
    HostLogf(L"холст: отражение по %s", vertical ? L"вертикали" : L"горизонтали");
}

// Таблица тангенсов оригинала: DAT_1400aeb90 в mspaint.exe, 88 значений,
// T[angle] = round(1e5 / tan(angle)) для 1..88 градусов. Значения сняты прямо
// из symbols/mspaint.19041.746.x64.exe (файловое смещение 750180), а не
// посчитаны приблизительно: все 88 совпадают с формулой 1e5/tg с точностью до
// округления. По ней Paint считает и прирост полотна, и сдвиг каждого столбца —
// целочисленно, без интерполяции.
static const int kSkewTangent[89] =
{
          0,   // 0° — наклона нет
        5728996,   2863625,   1908114,   1430067,   1143005,    951436,    814436,    711537,
         631375,    567128,    514455,    470463,    433148,    401078,    373205,    348741,
         327085,    307768,    290421,    274748,    260509,    247509,    235585,    224604,
         214451,    205030,    196261,    188073,    180405,    173205,    166428,    160034,
         153987,    148256,    142815,    137638,    132705,    127994,    123490,    119175,
         115037,    111061,    107237,    103553,    100000,     96569,     93252,     90040,
          86929,     83910,     80978,     78129,     75355,     72654,     70021,     67451,
          64941,     62487,     60086,     57735,     55431,     53171,     50953,     48773,
          46631,     44523,     42448,     40403,     38386,     36397,     34433,     32492,
          30573,     28675,     26795,     24933,     23087,     21256,     19438,     17633,
          15838,     14054,     12279,     10510,      8749,      6993,      5241,      3492,
};

// Один проход наклона — ровно как CImgWnd::CmdSkewBrush(int angle, int vertical)
// (0x14005838c): полотно УВЕЛИЧИВАЕТСЯ на величину сдвига, столбцы (или строки)
// переносятся целиком, без сглаживания, открывшаяся площадь заливается цветом 2.
void CPaintView::SkewOnce(double degrees, BOOL horizontal)
{
    if (m_bits == NULL)
        return;

    const int angle = static_cast<int>(fabs(degrees) + 0.5);
    if (angle < 1 || angle > 88)
        return;                      // в оригинале диапазон 1..88, иначе return
    const int tangent = kSkewTangent[angle];
    const BOOL positive = degrees >= 0.0;

    const int cx = m_size.cx;
    const int cy = m_size.cy;

    // growth = ((длина * 1000000) / T + 5) / 10 — целочисленно, как в оригинале.
    const _int64 scaled = (static_cast<_int64>(horizontal ? cx : cy) * 1000000) / tangent;
    const int growth = static_cast<int>((scaled + 5) / 10);
    if (growth <= 0)
        return;

    const int newCx = horizontal ? cx : cx + growth;
    const int newCy = horizontal ? cy + growth : cy;
    if (newCx > kMaxDocSide || newCy > kMaxDocSide)
        return;

    RememberState();
    std::vector<BYTE> src(m_bits, m_bits + CanvasBytes());

    if (m_mem != NULL)
        ::DeleteDC(m_mem);
    if (m_dib != NULL)
        ::DeleteObject(m_dib);
    m_mem = NULL;
    m_dib = NULL;
    m_bits = NULL;
    m_size = CSize(newCx, newCy);

    CClientDC dc(this);
    if (!AllocCanvas(dc.GetSafeHdc()))
        return;
    FillWith(Color2());

    if (horizontal)
    {
        for (int x = 0; x < cx; ++x)
        {
            const _int64 shift64 = (static_cast<_int64>(cx - x) * 1000000) / tangent;
            const int shift = static_cast<int>((shift64 + 5) / 10);
            const int dy = positive ? shift : growth - shift;
            for (int y = 0; y < cy; ++y)
                memcpy(Row(y + dy) + x * 4, &src[(static_cast<size_t>(y) * cx + x) * 4], 4);
        }
    }
    else
    {
        for (int y = 0; y < cy; ++y)
        {
            const _int64 shift64 = (static_cast<_int64>(cy - y) * 1000000) / tangent;
            const int shift = static_cast<int>((shift64 + 5) / 10);
            const int dx = positive ? shift : growth - shift;
            for (int x = 0; x < cx; ++x)
                memcpy(Row(y) + (x + dx) * 4, &src[(static_cast<size_t>(y) * cx + x) * 4], 4);
        }
    }

    SelectNone();
    m_scroll = CPoint(0, 0);
    UpdateScrollBars();
    RememberState();
    Invalidate(FALSE);
    NotifyStatus();
    HostLogf(L"холст: наклон %.0f градусов (%s), полотно %d x %d",
             degrees, horizontal ? L"по горизонтали" : L"по вертикали",
             m_size.cx, m_size.cy);
}

// Диалог 113 отдаёт два угла; Paint применяет их по очереди и всегда в одном
// порядке — сначала вертикальный, потом горизонтальный (0x14004d076:
// CmdSkewBrush(angle, 1), затем CmdSkewBrush(angle, 0)).
void CPaintView::SkewImage(double horizDegrees, double vertDegrees)
{
    SkewOnce(vertDegrees, FALSE);
    SkewOnce(horizDegrees, TRUE);
}

// --------------------------------------------------------------------- история

void CPaintView::RememberState()
{
    if (m_bits == NULL)
        return;
    const size_t bytes = CanvasBytes();
    if (bytes == 0)
        return;

    if (m_historyPos + 1 < m_history.size())
        m_history.erase(m_history.begin() + static_cast<ptrdiff_t>(m_historyPos + 1),
                        m_history.end());

    if (!m_history.empty() && m_history.back().size == m_size &&
        m_history.back().bits.size() == bytes &&
        memcmp(&m_history.back().bits[0], m_bits, bytes) == 0)
        return;                     // ничего не изменилось — не плодим снимки

    HISTORY_STATE state;
    state.size = m_size;
    state.bits.assign(m_bits, m_bits + bytes);
    m_history.push_back(state);
    SetModified(TRUE);             // правка холста — документ «грязный».
    // Создание полотна (EnsureDoc/NewDocument/LoadFromFile) сбрасывает флаг
    // ПОСЛЕ RememberState — см. SetModified(FALSE) там.
    while (m_history.size() > static_cast<size_t>(kHistoryLimit))
        m_history.erase(m_history.begin());
    m_historyPos = m_history.size() - 1;
    NotifyStatus();                 // лента: «Отменить» стала доступна
}

void CPaintView::RestoreState(size_t index)
{
    if (m_bits == NULL || index >= m_history.size())
        return;

    const HISTORY_STATE& state = m_history[index];
    if (state.bits.empty())
        return;

    // Шаг с другим размером (поворот, смена размера) — полотно пересоздаётся.
    if (state.size != m_size)
    {
        if (m_mem != NULL)
            ::DeleteDC(m_mem);
        if (m_dib != NULL)
            ::DeleteObject(m_dib);
        m_mem = NULL;
        m_dib = NULL;
        m_bits = NULL;
        m_size = state.size;

        CClientDC dc(this);
        if (!AllocCanvas(dc.GetSafeHdc()))
            return;
        SelectNone();
        m_scroll = CPoint(0, 0);
        UpdateScrollBars();
    }

    if (state.bits.size() != CanvasBytes())
        return;
    memcpy(m_bits, &state.bits[0], state.bits.size());
}

BOOL CPaintView::CanUndo() const
{
    return m_historyPos > 0 ? TRUE : FALSE;
}

BOOL CPaintView::CanRedo() const
{
    return m_historyPos + 1 < m_history.size() ? TRUE : FALSE;
}

void CPaintView::Undo()
{
    if (!CanUndo())
        return;
    --m_historyPos;
    RestoreState(m_historyPos);
    Invalidate(FALSE);
    NotifyStatus();
}

void CPaintView::Redo()
{
    if (!CanRedo())
        return;
    ++m_historyPos;
    RestoreState(m_historyPos);
    Invalidate(FALSE);
    NotifyStatus();
}

// ------------------------------------------------------------------- отрисовка

// Цвет «рабочей области» вокруг полотна. В Paint это не сплошная заливка:
// CWindowDecorator::DrawViewBackground (0x140064920) заливает фон вертикальным
// градиентом GdiGradientFill от RGB(0xC5,0xCF,0xDF) к RGB(0xDD,0xE6,0xF3)
// (TRIVERTEX Red=0xc500/Green=0xcf00/Blue=0xdf00 -> 0xdd00/0xe600/0xf300,
// то есть старшие байты COLOR16). В высококонтрастном режиме — COLOR_WINDOW.
COLORREF CPaintView::BackgroundAt(int y, int cx, int cy) const
{
    (void)cx;
    const int height = max(1, cy);
    int t = (height > 1) ? (y * 255) / (height - 1) : 0;
    if (t < 0) t = 0;
    if (t > 255) t = 255;

    const int r = 0xC5 + ((0xDD - 0xC5) * t) / 255;
    const int g = 0xCF + ((0xE6 - 0xCF) * t) / 255;
    const int b = 0xDF + ((0xF3 - 0xDF) * t) / 255;
    return RGB(r, g, b);
}

void CPaintView::DrawViewBackground(CDC* pDC, const CRect& rc)
{
    HIGHCONTRAST hc;
    ZeroMemory(&hc, sizeof(hc));
    hc.cbSize = sizeof(hc);
    const bool highContrast =
        ::SystemParametersInfo(SPI_GETHIGHCONTRAST, sizeof(hc), &hc, 0) != FALSE &&
        (hc.dwFlags & HCF_HIGHCONTRASTON) != 0;

    if (highContrast)
    {
        pDC->FillSolidRect(&rc, ::GetSysColor(COLOR_WINDOW));
        return;
    }

    for (int i = 0; i < rc.Height(); ++i)
        pDC->FillSolidRect(rc.left, rc.top + i, rc.Width(), 1, BackgroundAt(i, rc.Width(), rc.Height()));
}

// CWindowDecorator::DrawDropShadow: 8 точек тени справа и снизу от полотна,
// плавно уходящей в фон. Кисти с альфой GDI не умеет, поэтому цвет каждой
// полоски считается смешением чёрного с градиентом фона.
void CPaintView::DrawCanvasShadow(CDC* pDC, const CRect& image)
{
    CRect client;
    GetClientRect(&client);

    const int kShadow = 8;
    for (int k = 0; k < kShadow; ++k)
    {
        const int alpha = 40 - k * 5;           // 40 … 5 из 255
        const int ia = 255 - alpha;

        // правая полоса
        if (image.right + k < client.right)
        {
            for (int y = max(client.top, image.top); y < min(client.bottom, image.bottom + kShadow); ++y)
            {
                const COLORREF bg = BackgroundAt(y - client.top, client.Width(), client.Height());
                const COLORREF c = RGB((GetRValue(bg) * ia) / 255,
                                       (GetGValue(bg) * ia) / 255,
                                       (GetBValue(bg) * ia) / 255);
                pDC->FillSolidRect(image.right + k, y, 1, 1, c);
            }
        }

        // нижняя полоса
        if (image.bottom + k < client.bottom)
        {
            for (int x = max(client.left, image.left); x < min(client.right, image.right + kShadow); ++x)
            {
                const int y = image.bottom + k;
                const COLORREF bg = BackgroundAt(y - client.top, client.Width(), client.Height());
                const COLORREF c = RGB((GetRValue(bg) * ia) / 255,
                                       (GetGValue(bg) * ia) / 255,
                                       (GetBValue(bg) * ia) / 255);
                pDC->FillSolidRect(x, y, 1, 1, c);
            }
        }
    }
}

// --------------------------------------------------------- кадр без мерцания
//
// Почему в оригинале не мигает: CPBView::OnDraw (0x140049660) кладёт рисунок
// только в испорченный прямоугольник (CDC::m_ps.rcPaint), а фон с тенью
// рисует вообще другое окно — CWindowDecorator::DrawViewBackground
// (0x140064920). У нас и фон, и полотно, и рамка живут в одном окне, поэтому:
//   1) кадр целиком собирается в неэкранном DC и выводится одним BitBlt —
//      промежуточные состояния (залитый фон, ещё без полотна) на экран не
//      попадают;
//   2) градиент фона и тень полотна считаются один раз и лежат в кэше
//      (пересчёт — только при смене размера окна, масштаба или полотна);
//   3) инвалидация идёт по прямоугольнику изображения (InvalidateDocRect),
//      а не всего клиента — как rcPaint в Paint.
void CPaintView::DestroyBuffers()
{
    if (m_frameMem != NULL)
    {
        if (m_frameOld != NULL)
            ::SelectObject(m_frameMem, m_frameOld);
        ::DeleteDC(m_frameMem);
        m_frameMem = NULL;
        m_frameOld = NULL;
    }
    if (m_frameBmp != NULL)
    {
        ::DeleteObject(m_frameBmp);
        m_frameBmp = NULL;
    }
    if (m_bgMem != NULL)
    {
        if (m_bgOld != NULL)
            ::SelectObject(m_bgMem, m_bgOld);
        ::DeleteDC(m_bgMem);
        m_bgMem = NULL;
        m_bgOld = NULL;
    }
    if (m_bgBmp != NULL)
    {
        ::DeleteObject(m_bgBmp);
        m_bgBmp = NULL;
    }
    if (m_antsBrush != NULL)
    {
        ::DeleteObject(m_antsBrush);
        m_antsBrush = NULL;
    }
    m_frameSize = CSize(0, 0);
    m_bgSize = CSize(0, 0);
    m_bgImage.SetRectEmpty();
    m_bgZoom = 0.0;
}

bool CPaintView::EnsureFrame(CDC* pDC)
{
    CRect rc;
    GetClientRect(&rc);
    const int w = max(1, rc.Width());
    const int h = max(1, rc.Height());

    if (m_frameMem != NULL && m_frameSize.cx == w && m_frameSize.cy == h)
        return true;

    if (m_frameMem != NULL)
    {
        if (m_frameOld != NULL)
            ::SelectObject(m_frameMem, m_frameOld);
        ::DeleteDC(m_frameMem);
        m_frameMem = NULL;
        m_frameOld = NULL;
    }
    if (m_frameBmp != NULL)
    {
        ::DeleteObject(m_frameBmp);
        m_frameBmp = NULL;
    }

    HDC ref = pDC->GetSafeHdc();
    m_frameMem = ::CreateCompatibleDC(ref);
    m_frameBmp = ::CreateCompatibleBitmap(ref, w, h);
    if (m_frameMem == NULL || m_frameBmp == NULL)
    {
        if (m_frameMem != NULL)
            ::DeleteDC(m_frameMem);
        m_frameMem = NULL;
        if (m_frameBmp != NULL)
            ::DeleteObject(m_frameBmp);
        m_frameBmp = NULL;
        return false;
    }
    m_frameOld = ::SelectObject(m_frameMem, m_frameBmp);
    m_frameSize = CSize(w, h);
    HostLogf(L"холст: буфер кадра %dx%d (32 бита, вывод одним BitBlt)", w, h);
    return true;
}

// Кэш фона: градиент рабочей области плюс тень полотна. Пересчитывается
// только когда изменился размер окна, положение полотна или масштаб.
void CPaintView::DrawFrame(CDC* dc)
{
    CRect rc;
    GetClientRect(&rc);
    const int w = rc.Width();
    const int h = rc.Height();
    if (w <= 0 || h <= 0)
        return;

    const CRect image = (m_bits != NULL) ? ImageRectOnScreen() : CRect(0, 0, 0, 0);

    const bool bgStale = (m_bgMem == NULL || m_bgSize.cx != w || m_bgSize.cy != h ||
                          m_bgImage != image || m_bgZoom != m_zoom);
    if (bgStale)
    {
        if (m_bgMem != NULL)
        {
            if (m_bgOld != NULL)
                ::SelectObject(m_bgMem, m_bgOld);
            ::DeleteDC(m_bgMem);
            m_bgMem = NULL;
            m_bgOld = NULL;
        }
        if (m_bgBmp != NULL)
        {
            ::DeleteObject(m_bgBmp);
            m_bgBmp = NULL;
        }

        HDC ref = dc->GetSafeHdc();
        m_bgMem = ::CreateCompatibleDC(ref);
        m_bgBmp = ::CreateCompatibleBitmap(ref, w, h);
        if (m_bgMem != NULL && m_bgBmp != NULL)
        {
            m_bgOld = ::SelectObject(m_bgMem, m_bgBmp);
            CDC* bg = CDC::FromHandle(m_bgMem);
            bg->FillSolidRect(0, 0, w, h, BackgroundAt(0, w, h));   // чтобы не было мусора
            DrawViewBackground(bg, CRect(0, 0, w, h));
            if (m_bits != NULL)
                DrawCanvasShadow(bg, image);
            m_bgSize = CSize(w, h);
            m_bgImage = image;
            m_bgZoom = m_zoom;
            HostLogf(L"холст: кэш фона %dx%d, полотно %d,%d %dx%d, масштаб %d%%",
                     w, h, image.left, image.top, image.Width(), image.Height(),
                     static_cast<int>(m_zoom * 100.0 + 0.5));
        }
        else
        {
            if (m_bgMem != NULL)
            {
                ::DeleteDC(m_bgMem);
                m_bgMem = NULL;
            }
            if (m_bgBmp != NULL)
            {
                ::DeleteObject(m_bgBmp);
                m_bgBmp = NULL;
            }
            m_bgSize = CSize(0, 0);
        }
    }

    if (m_bgMem != NULL)
        dc->BitBlt(0, 0, w, h, CDC::FromHandle(m_bgMem), 0, 0, SRCCOPY);
    else
        DrawViewBackground(dc, rc);

    if (m_bits == NULL || m_mem == NULL)
        return;

    CDC* src = CDC::FromHandle(m_mem);
    if (m_zoom == 1.0)
        dc->BitBlt(image.left, image.top, m_size.cx, m_size.cy, src, 0, 0, SRCCOPY);
    else
    {
        dc->SetStretchBltMode(COLORONCOLOR);
        dc->StretchBlt(image.left, image.top, image.Width(), image.Height(), src,
                       0, 0, m_size.cx, m_size.cy, SRCCOPY);
    }

    // Тонкая рамка полотна: без неё белый лист сливается со светлым низом
    // градиента, и непонятно, где кончается изображение.
    dc->Draw3dRect(CRect(image.left - 1, image.top - 1, image.right + 1, image.bottom + 1),
                   RGB(112, 112, 112), RGB(112, 112, 112));

    DrawPixelGrid(dc, image);        // сетка при 400 % и больше, как в Paint
    if (m_selActive)
        DrawMarquee(dc);
    DrawTextOverlay(dc);             // надпись «Текст» рисуется поверх рисунка
    DrawCanvasHandles(dc);
}

void CPaintView::OnDraw(CDC* pDC)
{
    HostSetStep(L"холст: кадр");
    EnsureDoc(pDC->GetSafeHdc());

    CRect rc;
    GetClientRect(&rc);
    if (rc.IsRectEmpty())
        return;

    // Не хватило GDI-объектов под буфер — рисуем напрямую, как раньше:
    // пусть лучше мерцает, чем не рисует вовсе.
    if (!EnsureFrame(pDC))
    {
        DrawFrame(pDC);
        return;
    }

    CDC* frame = CDC::FromHandle(m_frameMem);
    DrawFrame(frame);
    pDC->BitBlt(0, 0, rc.Width(), rc.Height(), frame, 0, 0, SRCCOPY);
}

// Перевод прямоугольника изображения в клиентский и инвалидация только его.
// Грубо говоря, это наш rcPaint: Paint перерисовывает ровно то, что испортил.
void CPaintView::InvalidateDocRect(const CRect& rcDoc, int margin)
{
    if (m_bits == NULL || rcDoc.IsRectEmpty())
        return;

    const CPoint tl = ImageToClient(CPoint(rcDoc.left, rcDoc.top));
    const CPoint br = ImageToClient(CPoint(rcDoc.right, rcDoc.bottom));
    CRect rc(tl.x - margin, tl.y - margin, br.x + margin, br.y + margin);
    InvalidateRect(&rc, FALSE);
}

BOOL CPaintView::OnEraseBkgnd(CDC* /*pDC*/)
{
    return TRUE;        // фон целиком рисует OnDraw
}

// Esc в активном RichEdit отменяет ввод (как CTedit::PreTranslateMessage).
// Прочие клавиши идут в RichEdit — он сам разбирает ввод, выделение и undo.
BOOL CPaintView::PreTranslateMessage(MSG* pMsg)
{
    if (RichEditActive() && pMsg->message == WM_KEYDOWN &&
        pMsg->wParam == VK_ESCAPE)
    {
        CancelText();
        return TRUE;
    }
    return CView::PreTranslateMessage(pMsg);
}

void CPaintView::OnSize(UINT nType, int cx, int cy)
{
    CView::OnSize(nType, cx, cy);
    UpdateScrollBars();
    if (m_textEditing && RichEditActive())
        UpdateRichEditPos();
    Invalidate(FALSE);
}

// «Очистить» в Paint заливает холст цветом 2.
void CPaintView::Clear()
{
    CClientDC dc(this);
    EnsureDoc(dc.GetSafeHdc());
    if (m_bits == NULL)
        return;

    FillWith(Color2());
    RememberState();
    Invalidate(FALSE);
}

// «Обратить цвета» (32012).
void CPaintView::InvertColors()
{
    if (m_bits == NULL)
        return;
    const size_t pixels = static_cast<size_t>(m_size.cx) * m_size.cy;
    for (size_t i = 0; i < pixels; ++i)
    {
        BYTE* p = m_bits + i * 4;
        p[0] = 255 - p[0];
        p[1] = 255 - p[1];
        p[2] = 255 - p[2];
        p[3] = 255;
    }
    RememberState();
    Invalidate(FALSE);
}
