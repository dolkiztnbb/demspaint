#include "pch.h"
#include "PaintView.h"
#include "RibbonHost.h"

#include <cmath>
#include <cstddef>
#include <vector>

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
END_MESSAGE_MAP()

CPaintView::CPaintView()
    : m_ribbon(NULL)
    , m_color(RGB(0, 0, 0))
    , m_width(2)
    , m_dib(NULL)
    , m_bits(NULL)
    , m_mem(NULL)
    , m_historyPos(0)
    , m_drawing(FALSE)
    , m_drawRight(FALSE)
    , m_started(FALSE)
    , m_shapeDrag(FALSE)
    , m_dirty(FALSE)
    , m_rng(0x2545F491u)
{
}

CPaintView::~CPaintView()
{
    DestroyCanvas();
}

void CPaintView::DestroyCanvas()
{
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
    m_size = CSize(0, 0);
    m_preview.clear();
    m_history.clear();
    m_historyPos = 0;
}

size_t CPaintView::CanvasBytes() const
{
    return static_cast<size_t>(m_size.cx) * static_cast<size_t>(m_size.cy) * 4;
}

BOOL CPaintView::PreCreateWindow(CREATESTRUCT& cs)
{
    cs.lpszClass = AfxRegisterWndClass(CS_HREDRAW | CS_VREDRAW,
                                       ::LoadCursor(NULL, IDC_CROSS),
                                       (HBRUSH)::GetStockObject(WHITE_BRUSH),
                                       NULL);
    return CView::PreCreateWindow(cs);
}

// 32 бита, строки сверху вниз: пиксель лежит по индексу (y * ширина + x) * 4,
// поэтому заливка и пипетка читают растр без GDI.
void CPaintView::EnsureCanvas(HDC hdc, int cx, int cy)
{
    if (cx <= 0 || cy <= 0)
        return;
    if (m_bits != NULL && m_size.cx == cx && m_size.cy == cy)
        return;

    HDC      oldMem = m_mem;
    HBITMAP  oldDib = m_dib;
    const CSize oldSize = m_size;

    m_mem = NULL;
    m_dib = NULL;
    m_bits = NULL;
    m_size = CSize(0, 0);

    BITMAPINFO bmi;
    ZeroMemory(&bmi, sizeof(bmi));
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = cx;
    bmi.bmiHeader.biHeight = -cy;              // минус — строки сверху вниз
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    void* bits = NULL;
    m_dib = ::CreateDIBSection(hdc, &bmi, DIB_RGB_COLORS, &bits, NULL, 0);
    if (m_dib == NULL || bits == NULL)
    {
        if (oldMem != NULL)
            ::DeleteDC(oldMem);
        if (oldDib != NULL)
            ::DeleteObject(oldDib);
        return;
    }

    m_bits = static_cast<BYTE*>(bits);
    m_size = CSize(cx, cy);
    m_mem = ::CreateCompatibleDC(hdc);
    if (m_mem != NULL)
        ::SelectObject(m_mem, m_dib);

    // 0xFF во всех четырёх байтах — белый с непрозрачной альфой.
    memset(m_bits, 0xFF, CanvasBytes());

    if (oldMem != NULL && oldDib != NULL && oldSize.cx > 0 && oldSize.cy > 0)
    {
        // Размер окна поменялся — прежний рисунок остаётся в левом верхнем углу.
        ::BitBlt(m_mem, 0, 0, min(oldSize.cx, cx), min(oldSize.cy, cy),
                 oldMem, 0, 0, SRCCOPY);
    }
    if (oldMem != NULL)
        ::DeleteDC(oldMem);
    if (oldDib != NULL)
        ::DeleteObject(oldDib);

    m_preview.clear();
    m_history.clear();
    m_historyPos = 0;
    RememberState();
}

void CPaintView::FillWith(COLORREF c)
{
    if (m_bits == NULL)
        return;
    memset(m_bits, 0xFF, CanvasBytes());
    if (c != RGB(255, 255, 255))
    {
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
}

UINT CPaintView::NextRandom()
{
    m_rng = m_rng * 1664525u + 1013904223u;
    return m_rng >> 8;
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

// Первое касание: заливка и пипетка срабатывают сразу, кисти ставят точку,
// фигура запоминает растр для рамки.
void CPaintView::PaintAt(CPoint point, BOOL right)
{
    switch (Tool())
    {
    case TOOL_FILL:
        FloodFill(point, right ? Color2() : Color1());
        m_dirty = TRUE;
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

    case TOOL_ERASER:
        StrokeLine(point, point, Color2(), EraserWidth(), STYLE_SOLID);
        m_dirty = TRUE;
        break;

    case TOOL_BRUSH:
        StrokeLine(point, point, right ? Color2() : Color1(), StrokeWidth(), BrushStyle());
        m_dirty = TRUE;
        break;

    case TOOL_PENCIL:
        StrokeLine(point, point, right ? Color2() : Color1(), 1, STYLE_SOLID);
        m_dirty = TRUE;
        break;

    case TOOL_SHAPE:
    {
        const size_t bytes = CanvasBytes();
        m_preview.assign(m_bits, m_bits + bytes);
        m_shapeDrag = TRUE;
        break;
    }

    default:
        break;          // «Текст» и «Масштаб» пока без реализации
    }
}

void CPaintView::BeginDraw(CPoint point, BOOL right)
{
    CRect rcClient;
    GetClientRect(&rcClient);
    CClientDC dc(this);
    EnsureCanvas(dc.GetSafeHdc(), rcClient.Width(), rcClient.Height());
    if (m_bits == NULL)
        return;

    m_start = point;
    m_last = point;
    m_drawRight = right;
    m_shapeDrag = FALSE;
    m_dirty = FALSE;
    m_started = FALSE;

    const int tool = Tool();
    if (tool == TOOL_TEXT || tool == TOOL_ZOOM)
    {
        // Сказать об этом честно: иначе нажатие выглядит как поломка.
        CWnd* parent = GetParent();
        if (parent != NULL)
            parent->PostMessage(WM_RIBBON_COMMAND, 0, 0);
        return;
    }

    SetCapture();
    m_drawing = TRUE;

    // Левая кнопка рисует сразу (точка от нажатия), правая — только после
    // сдвига: одиночное нажатие правой остаётся вызовом контекстного меню.
    if (!right)
    {
        PaintAt(point, right);
        m_started = TRUE;
    }
}

void CPaintView::ContinueDraw(CPoint point)
{
    if (!m_drawing || m_bits == NULL)
        return;

    if (!m_started)
    {
        if (point == m_last)
            return;
        PaintAt(m_last, m_drawRight);
        m_started = TRUE;
    }

    if (m_shapeDrag)
    {
        const size_t bytes = CanvasBytes();
        if (m_preview.size() == bytes)
            memcpy(m_bits, &m_preview[0], bytes);
        if (point != m_start)
            RenderShape(m_start, point);
        m_dirty = TRUE;
        m_last = point;
        Invalidate(FALSE);          // рамку рисуем поверх всего растра
        return;
    }

    const int tool = Tool();
    if (tool == TOOL_FILL || tool == TOOL_PICKER)
        return;                     // это нажатие, а не протяжка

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

    StrokeLine(m_last, point, c, w, style);
    m_dirty = TRUE;
    m_last = point;
    InvalidateRect(&m_dirtyRect, FALSE);
}

void CPaintView::EndDraw(CPoint point, BOOL right)
{
    if (!m_drawing)
    {
        if (right)
            ShowContextMenu(point);
        return;
    }

    if (m_shapeDrag)
    {
        const size_t bytes = CanvasBytes();
        if (m_preview.size() == bytes)
            memcpy(m_bits, &m_preview[0], bytes);
        if (point != m_start)
            RenderShape(m_start, point);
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
    ContinueDraw(point);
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

    if (!m_history.empty() && m_history.back().size() == bytes &&
        memcmp(&m_history.back()[0], m_bits, bytes) == 0)
        return;                     // ничего не изменилось — не плодим снимки

    m_history.push_back(std::vector<BYTE>(m_bits, m_bits + bytes));
    while (m_history.size() > static_cast<size_t>(kHistoryLimit))
        m_history.erase(m_history.begin());
    m_historyPos = m_history.size() - 1;
}

void CPaintView::RestoreState(size_t index)
{
    if (m_bits == NULL || index >= m_history.size())
        return;
    const std::vector<BYTE>& state = m_history[index];
    if (state.size() != CanvasBytes())
        return;
    memcpy(m_bits, &state[0], state.size());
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
}

void CPaintView::Redo()
{
    if (!CanRedo())
        return;
    ++m_historyPos;
    RestoreState(m_historyPos);
    Invalidate(FALSE);
}

// ------------------------------------------------------------------- отрисовка

void CPaintView::OnDraw(CDC* pDC)
{
    CRect rc;
    GetClientRect(&rc);
    EnsureCanvas(pDC->GetSafeHdc(), rc.Width(), rc.Height());
    if (m_bits == NULL || m_mem == NULL)
        return;

    pDC->BitBlt(0, 0, rc.Width(), rc.Height(), CDC::FromHandle(m_mem), 0, 0, SRCCOPY);
}

BOOL CPaintView::OnEraseBkgnd(CDC* /*pDC*/)
{
    return TRUE;        // фон целиком приходит из растра в OnDraw
}

void CPaintView::OnSize(UINT nType, int cx, int cy)
{
    CView::OnSize(nType, cx, cy);
    // EnsureCanvas при следующей отрисовке перенесёт рисунок в новый растр,
    // поэтому содержимое при изменении размера не пропадает.
    Invalidate(FALSE);
}

// «Выделить все» — в Paint это рамка выделения. Холст её пока не рисует,
// поэтому команда только перерисовывает растр.
void CPaintView::SelectAll()
{
    Invalidate(FALSE);
}

// «Очистить» в Paint заливает холст цветом 2 — так же и здесь.
void CPaintView::Clear()
{
    CRect rc;
    GetClientRect(&rc);
    CClientDC dc(this);
    EnsureCanvas(dc.GetSafeHdc(), rc.Width(), rc.Height());
    if (m_bits == NULL)
        return;

    FillWith(Color2());
    RememberState();
    Invalidate(FALSE);
}
