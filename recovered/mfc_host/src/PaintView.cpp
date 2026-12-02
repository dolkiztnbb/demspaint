#include "pch.h"
#include "PaintView.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

IMPLEMENT_DYNAMIC(CPaintView, CView)

BEGIN_MESSAGE_MAP(CPaintView, CView)
    ON_WM_ERASEBKGND()
    ON_WM_SIZE()
    ON_WM_LBUTTONDOWN()
    ON_WM_LBUTTONUP()
    ON_WM_MOUSEMOVE()
    ON_WM_RBUTTONDOWN()
END_MESSAGE_MAP()

CPaintView::CPaintView()
    : m_bmpSize(0, 0)
    , m_drawing(FALSE)
    , m_color(RGB(0, 0, 0))
    , m_width(2)
{
}

CPaintView::~CPaintView()
{
}

BOOL CPaintView::PreCreateWindow(CREATESTRUCT& cs)
{
    cs.lpszClass = AfxRegisterWndClass(CS_HREDRAW | CS_VREDRAW,
                                       ::LoadCursor(NULL, IDC_CROSS),
                                       (HBRUSH)::GetStockObject(WHITE_BRUSH),
                                       NULL);
    return CView::PreCreateWindow(cs);
}

void CPaintView::EnsureBitmap(CDC* pDC)
{
    CRect rc;
    GetClientRect(&rc);
    if (rc.Width() <= 0 || rc.Height() <= 0)
        return;
    if (m_bitmap.GetSafeHandle() != NULL && m_bmpSize == rc.Size())
        return;

    m_bitmap.DeleteObject();
    m_bitmap.CreateCompatibleBitmap(pDC, rc.Width(), rc.Height());
    m_bmpSize = rc.Size();

    CDC mem;
    mem.CreateCompatibleDC(pDC);
    CBitmap* pOld = mem.SelectObject(&m_bitmap);
    mem.FillSolidRect(&rc, RGB(255, 255, 255));
    mem.SelectObject(pOld);
}

void CPaintView::OnDraw(CDC* pDC)
{
    EnsureBitmap(pDC);
    if (m_bitmap.GetSafeHandle() == NULL)
        return;

    CDC mem;
    mem.CreateCompatibleDC(pDC);
    CBitmap* pOld = mem.SelectObject(&m_bitmap);
    CRect rc;
    GetClientRect(&rc);
    pDC->BitBlt(0, 0, rc.Width(), rc.Height(), &mem, 0, 0, SRCCOPY);
    mem.SelectObject(pOld);
}

BOOL CPaintView::OnEraseBkgnd(CDC* /*pDC*/)
{
    return TRUE;        // фон рисуется из растра в OnDraw
}

void CPaintView::OnSize(UINT nType, int cx, int cy)
{
    CView::OnSize(nType, cx, cy);
    m_bitmap.DeleteObject();     // содержимое не переносим: это хост, а не Paint
    m_bmpSize = CSize(0, 0);
    Invalidate(FALSE);
}

void CPaintView::DrawSegment(const CPoint& from, const CPoint& to)
{
    CClientDC dc(this);
    EnsureBitmap(&dc);

    CDC mem;
    mem.CreateCompatibleDC(&dc);
    CBitmap* pOld = mem.SelectObject(&m_bitmap);

    CPen pen(PS_SOLID, m_width, m_color);
    CPen* pOldPen = mem.SelectObject(&pen);
    mem.MoveTo(from);
    mem.LineTo(to);
    mem.SelectObject(pOldPen);
    mem.SelectObject(pOld);

    CRect dirty(min(from.x, to.x) - m_width - 2, min(from.y, to.y) - m_width - 2,
                max(from.x, to.x) + m_width + 2, max(from.y, to.y) + m_width + 2);
    InvalidateRect(&dirty, FALSE);
}

void CPaintView::OnLButtonDown(UINT /*nFlags*/, CPoint point)
{
    SetCapture();
    m_drawing = TRUE;
    m_last = point;
}

void CPaintView::OnLButtonUp(UINT /*nFlags*/, CPoint point)
{
    if (m_drawing)
    {
        DrawSegment(m_last, point);
        m_drawing = FALSE;
    }
    ReleaseCapture();
}

void CPaintView::OnMouseMove(UINT /*nFlags*/, CPoint point)
{
    if (!m_drawing)
        return;
    DrawSegment(m_last, point);
    m_last = point;
}

// Правая кнопка — контекстное меню Paint (ресурс 113 из .mui), а не заливка:
// заливка мышью в Paint живёт в инструменте, а меню по правой кнопке — это
// как раз то, что в .mui восстановлено и работает. «Очистить» есть в «Правка».
void CPaintView::OnRButtonDown(UINT /*nFlags*/, CPoint point)
{
    ClientToScreen(&point);
    GetParent()->SendMessage(WM_CONTEXTMENU, reinterpret_cast<WPARAM>(m_hWnd),
                             MAKELPARAM(static_cast<WORD>(point.x),
                                        static_cast<WORD>(point.y)));
}

void CPaintView::SelectAll()
{
    Invalidate(FALSE);
}

void CPaintView::Clear()
{
    CRect rc;
    GetClientRect(&rc);

    CClientDC dc(this);
    EnsureBitmap(&dc);
    if (m_bitmap.GetSafeHandle() == NULL)
        return;

    CDC mem;
    mem.CreateCompatibleDC(&dc);
    CBitmap* pOld = mem.SelectObject(&m_bitmap);
    mem.FillSolidRect(&rc, RGB(255, 255, 255));
    mem.SelectObject(pOld);

    Invalidate(FALSE);
}
