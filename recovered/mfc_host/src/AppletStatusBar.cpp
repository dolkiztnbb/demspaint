#include "pch.h"
#include "AppletStatusBar.h"
#include "PaintView.h"      // WM_PAINTVIEW_SETZOOM, WM_PAINTVIEW_ZOOMSTEP
#include "HostLog.h"

#include <cmath>

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

namespace
{
// Те же шаги, что presetZooms у CImgWnd: 12.5, 25, 50, 100, 200, 400, 800 %.
const double kZoomSteps[] = { 0.125, 0.25, 0.5, 1.0, 2.0, 4.0, 8.0 };
const int kZoomStepsCount = static_cast<int>(_countof(kZoomSteps));
const int kDefaultZoomStep = 3;                 // 100 %

// Ширины панелей 0–3; панель 4 растягивается, панель 5 упирается в правый край.
const int kPaneWidths[4] = { 90, 120, 130, 130 };
const int kZoomPaneWidth = 210;
}

IMPLEMENT_DYNAMIC(CAppletStatusBar, CStatusBar)

BEGIN_MESSAGE_MAP(CAppletStatusBar, CStatusBar)
    ON_WM_SIZE()
    ON_WM_PAINT()
    ON_WM_DRAWITEM()
    ON_WM_HSCROLL()
    ON_BN_CLICKED(IDC_ZOOM_OUT, &CAppletStatusBar::OnZoomOut)
    ON_BN_CLICKED(IDC_ZOOM_IN, &CAppletStatusBar::OnZoomIn)
END_MESSAGE_MAP()

CAppletStatusBar::CAppletStatusBar()
    : m_store(NULL)
    , m_zoomVisible(true)
    , m_zoom(1.0)
{
}

BOOL CAppletStatusBar::CreateStatus(CWnd* parent, CResourceStore* store)
{
    m_store = store;

    if (!CStatusBar::Create(parent))
    {
        HostLogf(L"status: CStatusBar::Create -> FALSE, GetLastError=%lu",
                 static_cast<unsigned long>(::GetLastError()));
        return FALSE;
    }
    HostLogf(L"status: окно строки состояния создано, hwnd=%p", GetSafeHwnd());

    LoadStrings();

    // Высота как у CStatBar: (dpi / 96) * 26. SB_SETMINHEIGHT — сообщение
    // самого контрола состояния, поэтому оно работает и без обёртки MFC.
    CClientDC dc(this);
    const int dpiY = dc.GetDeviceCaps(LOGPIXELSY);
    SendMessage(SB_SETMINHEIGHT,
                static_cast<WPARAM>(MulDiv(26, dpiY > 0 ? dpiY : 96, 96)), 0);

    PlacePanes();

    // Панель 5: подпись процентов, «−», ползунок, «+» (CAppletZoomControl).
    CRect rcEmpty(0, 0, 120, 20);
    m_label.Create(_T("100%"), WS_CHILD | WS_VISIBLE | SS_CENTER | SS_CENTERIMAGE,
                   rcEmpty, this, IDC_ZOOM_LABEL);
    m_zoomOut.Create(_T("\u2212"), WS_CHILD | WS_VISIBLE | BS_OWNERDRAW,
                     rcEmpty, this, IDC_ZOOM_OUT);
    m_zoomIn.Create(_T("+"), WS_CHILD | WS_VISIBLE | BS_OWNERDRAW,
                    rcEmpty, this, IDC_ZOOM_IN);
    m_slider.Create(WS_CHILD | WS_VISIBLE | TBS_HORZ | TBS_NOTICKS | TBS_AUTOTICKS,
                    rcEmpty, this, IDC_ZOOM_SLIDER);
    m_slider.SetRange(0, kZoomStepsCount - 1, TRUE);
    m_slider.SetPos(kDefaultZoomStep);
    m_slider.SetTic(kDefaultZoomStep);

    SetZoom(1.0);
    LayoutZoomControl();

    HostLogf(L"status: панелей %d, ползунок и подпись созданы",
             APPLET_STATUSBAR_PANES);
    return TRUE;
}

void CAppletStatusBar::LoadStrings()
{
    if (m_store == NULL)
        return;

    // Настоящие строки Paint: разделители и шаблон размера.
    if (!m_store->LoadString(50043, m_fmtTimes) || m_fmtTimes.IsEmpty())
        m_fmtTimes = _T(" \u00D7 ");
    if (!m_store->LoadString(50044, m_fmtComma) || m_fmtComma.IsEmpty())
        m_fmtComma = _T(", ");
    if (!m_store->LoadString(50047, m_units) || m_units.IsEmpty())
        m_units = _T("\u043F\u043A\u0441");
    if (!m_store->LoadString(50130, m_fmtSize) || m_fmtSize.IsEmpty())
        m_fmtSize = _T("%1%2%3%4%5");
    if (!m_store->LoadString(50119, m_fmtPercent) || m_fmtPercent.IsEmpty())
        m_fmtPercent = _T("%s%%");
}

// Сборка текста панели по строке 50130 «%1%2%3%4%5»:
//   %1 — первое число, %2 — разделитель, %3 — второе число,
//   %4 — пробел, %5 — единицы («пкс»).
CString CAppletStatusBar::PanelText(int x, int y, const CString& sep) const
{
    CString xs, ys;
    xs.Format(_T("%d"), x);
    ys.Format(_T("%d"), y);

    CString text = m_fmtSize.IsEmpty() ? CString(_T("%1%2%3%4%5")) : m_fmtSize;
    text.Replace(_T("%1"), xs);
    text.Replace(_T("%2"), sep);
    text.Replace(_T("%3"), ys);
    text.Replace(_T("%4"), _T(" "));
    text.Replace(_T("%5"), m_units);
    return text;
}

CString CAppletStatusBar::PercentText(double zoom) const
{
    CString number;
    const double percent = zoom * 100.0;
    if (fabs(percent - floor(percent + 0.5)) < 0.01)
        number.Format(_T("%d"), static_cast<int>(floor(percent + 0.5)));
    else
        number.Format(_T("%.1f"), percent);

    CString text = m_fmtPercent.IsEmpty() ? CString(_T("%s%%")) : m_fmtPercent;
    text.Replace(_T("%s"), number);
    return text;
}

// Панели ставятся прямо в контрол: правые края в точках клиента, последняя
// панель — до правого края окна (там же рисуется «уголок» размера).
void CAppletStatusBar::PlacePanes()
{
    if (!GetSafeHwnd())
        return;

    CRect rc;
    GetClientRect(&rc);
    int width = rc.Width();
    if (width < 120)
        width = 120;

    int parts[APPLET_STATUSBAR_PANES];
    int edge = 0;
    for (int i = 0; i < 4; ++i)
    {
        edge += kPaneWidths[i];
        parts[i] = edge;
    }
    parts[4] = width - kZoomPaneWidth;
    if (parts[4] < parts[3] + 20)
        parts[4] = parts[3] + 20;
    parts[5] = width;

    // Уголок размера справа (SBARS_SIZEGRIP): у Paint он есть, рисует его сам
    // контрол, если стиль выставлен.
    const LONG_PTR style = ::GetWindowLongPtr(m_hWnd, GWL_STYLE);
    if ((style & SBARS_SIZEGRIP) == 0)
        ::SetWindowLongPtr(m_hWnd, GWL_STYLE, style | SBARS_SIZEGRIP);

    const LRESULT ok = SendMessage(SB_SETPARTS, APPLET_STATUSBAR_PANES,
                                   reinterpret_cast<LPARAM>(parts));
    if (ok == FALSE)
        HostLogf(L"status: SB_SETPARTS -> FALSE, GetLastError=%lu",
                 static_cast<unsigned long>(::GetLastError()));

    for (int i = 0; i < APPLET_STATUSBAR_PANES; ++i)
        SendText(i);
}

void CAppletStatusBar::SendText(int pane)
{
    if (!GetSafeHwnd() || pane < 0 || pane >= APPLET_STATUSBAR_PANES)
        return;

    // Панели 0–2 начинаются со значка, который рисует OnPaint. Место под него
    // освобождаем отступом: текст ставит сам контрол, сдвинуть его мы не можем.
    const CString& text = m_text[pane];
    CString shown = text;
#if APPLET_STATUSBAR_ICONS
    if (pane <= 2 && !text.IsEmpty())
        shown = CString(_T("   ")) + text;
#endif
    SendMessage(SB_SETTEXT, static_cast<WPARAM>(pane),
                reinterpret_cast<LPARAM>(static_cast<LPCTSTR>(shown)));
}

int CAppletStatusBar::IconSize() const
{
    CClientDC dc(const_cast<CAppletStatusBar*>(this));
    const int dpiY = dc.GetDeviceCaps(LOGPIXELSY);
    return MulDiv(12, dpiY > 0 ? dpiY : 96, 96);
}

// Контрол рисует панели сам; поверх — значки ⌖ / ▭ / ⧉ в освобождённом отступе.
void CAppletStatusBar::OnPaint()
{
    HostSetStep(L"строка состояния: панели");
    Default();
#if APPLET_STATUSBAR_ICONS
    CClientDC dc(this);
    DrawPaneIcons(&dc);
#endif
}

void CAppletStatusBar::DrawPaneIcons(CDC* pDC)
{
    const int size = IconSize();
    const COLORREF color = ::GetSysColor(COLOR_BTNTEXT);

    CPen pen(PS_SOLID, 1, color);
    CPen* pOldPen = pDC->SelectObject(&pen);
    CBrush brush(color);
    CBrush* pOldBrush = pDC->SelectObject(&brush);

    const int oldMode = pDC->SetBkMode(TRANSPARENT);
    const COLORREF oldColor = pDC->SetTextColor(color);

    for (int pane = 0; pane <= 2; ++pane)
    {
        if (m_text[pane].IsEmpty())
            continue;                       // панель пустая — место под значок не нужно

        CRect rc;
        if (!PaneRect(pane, rc))
            continue;

        const int cx = rc.left + 6;
        const int cy = rc.CenterPoint().y;
        const int half = size / 2;

        if (pane == 0)
        {
            // Курсор: перекрестие со стрелками на концах.
            pDC->MoveTo(cx - half, cy); pDC->LineTo(cx + half, cy);
            pDC->MoveTo(cx, cy - half); pDC->LineTo(cx, cy + half);
            pDC->MoveTo(cx - half, cy); pDC->LineTo(cx - half + 3, cy - 3);
            pDC->MoveTo(cx - half, cy); pDC->LineTo(cx - half + 3, cy + 3);
            pDC->MoveTo(cx + half, cy); pDC->LineTo(cx + half - 3, cy - 3);
            pDC->MoveTo(cx + half, cy); pDC->LineTo(cx + half - 3, cy + 3);
            pDC->MoveTo(cx, cy - half); pDC->LineTo(cx - 3, cy - half + 3);
            pDC->MoveTo(cx, cy - half); pDC->LineTo(cx + 3, cy - half + 3);
            pDC->MoveTo(cx, cy + half); pDC->LineTo(cx - 3, cy + half - 3);
            pDC->MoveTo(cx, cy + half); pDC->LineTo(cx + 3, cy + half - 3);
        }
        else if (pane == 1)
        {
            // Выделение: пунктирный прямоугольник.
            CPen dash(PS_DOT, 1, color);
            pDC->SelectObject(&dash);
            pDC->SelectStockObject(NULL_BRUSH);
            pDC->Rectangle(cx - half, cy - half + 1, cx + half, cy + half - 1);
            pDC->SelectObject(&pen);
            pDC->SelectObject(&brush);
        }
        else
        {
            // Изображение: рамка с «листом» внутри.
            pDC->SelectStockObject(NULL_BRUSH);
            pDC->Rectangle(cx - half, cy - half + 1, cx + half, cy + half - 1);
            pDC->MoveTo(cx - half + 2, cy + half - 3);
            pDC->LineTo(cx + half - 2, cy + half - 3);
            pDC->SelectObject(&brush);
        }
    }

    pDC->SetTextColor(oldColor);
    pDC->SetBkMode(oldMode);
    pDC->SelectObject(pOldBrush);
    pDC->SelectObject(pOldPen);
}

// Кнопки «−» и «+» — круглые, как у ползунка масштаба в Paint.
void CAppletStatusBar::OnDrawItem(int nIDCtl, LPDRAWITEMSTRUCT lpDrawItemStruct)
{
    if (nIDCtl != IDC_ZOOM_OUT && nIDCtl != IDC_ZOOM_IN)
        return;             // своих ownerdraw-элементов у полосы больше нет

    CDC* pDC = CDC::FromHandle(lpDrawItemStruct->hDC);
    CRect rc = lpDrawItemStruct->rcItem;

    const bool pressed = (lpDrawItemStruct->itemState & ODS_SELECTED) != 0;
    const bool disabled = (lpDrawItemStruct->itemState & ODS_DISABLED) != 0;

    pDC->FillSolidRect(&rc, ::GetSysColor(COLOR_BTNFACE));

    CBrush fill(pressed ? ::GetSysColor(COLOR_BTNSHADOW) : ::GetSysColor(COLOR_BTNFACE));
    CPen border(PS_SOLID, 1, disabled ? ::GetSysColor(COLOR_GRAYTEXT)
                                      : ::GetSysColor(COLOR_BTNTEXT));
    CBrush* pOldBrush = pDC->SelectObject(&fill);
    CPen* pOldPen = pDC->SelectObject(&border);

    const int d = min(rc.Width(), rc.Height()) - 2;
    const CRect circle(rc.left + (rc.Width() - d) / 2, rc.top + (rc.Height() - d) / 2,
                       rc.left + (rc.Width() - d) / 2 + d, rc.top + (rc.Height() - d) / 2 + d);
    pDC->Ellipse(&circle);

    const COLORREF penColor = disabled ? ::GetSysColor(COLOR_GRAYTEXT)
                                       : (pressed ? ::GetSysColor(COLOR_BTNHIGHLIGHT)
                                                  : ::GetSysColor(COLOR_WINDOWTEXT));
    pDC->SelectObject(&border);
    CPen glyph(PS_SOLID, 1, penColor);
    pDC->SelectObject(&glyph);

    const CPoint c = circle.CenterPoint();
    const int r = d / 4;
    pDC->MoveTo(c.x - r, c.y);
    pDC->LineTo(c.x + r + 1, c.y);
    if (nIDCtl == IDC_ZOOM_IN)
    {
        pDC->MoveTo(c.x, c.y - r);
        pDC->LineTo(c.x, c.y + r + 1);
    }

    pDC->SelectObject(pOldPen);
    pDC->SelectObject(pOldBrush);
}

bool CAppletStatusBar::PaneRect(int pane, CRect& rc) const
{
    rc.SetRectEmpty();
    if (!GetSafeHwnd())
        return false;
    return ::SendMessage(GetSafeHwnd(), SB_GETRECT, static_cast<WPARAM>(pane),
                         reinterpret_cast<LPARAM>(&rc)) != FALSE;
}

void CAppletStatusBar::LayoutZoomControl()
{
    if (!m_slider.GetSafeHwnd() || !m_label.GetSafeHwnd())
        return;

    CRect pane;
    if (!PaneRect(APPLET_STATUSBAR_PANES - 1, pane))
    {
        m_label.ShowWindow(SW_HIDE);
        m_slider.ShowWindow(SW_HIDE);
        return;
    }

    pane.DeflateRect(3, 3);

    const int labelWidth = 44;
    const int buttonWidth = 20;
    int x = pane.left;

    CRect rcLabel(x, pane.top, x + labelWidth, pane.bottom);
    x = rcLabel.right;

    CRect rcOut(x, pane.top, x + buttonWidth, pane.bottom);
    x = rcOut.right;

    CRect rcIn(pane.right - buttonWidth, pane.top, pane.right, pane.bottom);

    CRect rcSlider(x + 2, pane.top + 2, rcIn.left - 2, pane.bottom - 2);
    if (rcSlider.Width() < 24)
        rcSlider.right = rcSlider.left + 24;

    m_label.MoveWindow(&rcLabel);
    m_zoomOut.MoveWindow(&rcOut);
    m_slider.MoveWindow(&rcSlider);
    m_zoomIn.MoveWindow(&rcIn);

    if (m_zoomVisible)
    {
        m_label.ShowWindow(SW_SHOW);
        m_zoomOut.ShowWindow(SW_SHOW);
        m_slider.ShowWindow(SW_SHOW);
        m_zoomIn.ShowWindow(SW_SHOW);
    }
}

void CAppletStatusBar::OnSize(UINT nType, int cx, int cy)
{
    CStatusBar::OnSize(nType, cx, cy);
    PlacePanes();
    LayoutZoomControl();
}

void CAppletStatusBar::SetCursorPos(int x, int y, bool valid)
{
    m_text[0] = valid ? PanelText(x, y, m_fmtComma) : CString();
    SendText(0);
}

void CAppletStatusBar::SetSelectionSize(CSize size, bool valid)
{
    m_text[1] = valid ? PanelText(size.cx, size.cy, m_fmtTimes) : CString();
    SendText(1);
}

void CAppletStatusBar::SetImageSize(CSize size)
{
    m_text[2] = PanelText(size.cx, size.cy, m_fmtTimes);
    SendText(2);
}

void CAppletStatusBar::SetFileSizeText(const CString& text)
{
    m_text[3] = text;
    SendText(3);
}

void CAppletStatusBar::SetZoom(double zoom)
{
    m_zoom = zoom;

    if (m_label.GetSafeHwnd())
        m_label.SetWindowText(PercentText(zoom));

    // Ползунок ступенчатый: его позиции — это presetZooms, как
    // CAppletZoomControl::CreateValueMapAnnotation в оригинале.
    if (m_slider.GetSafeHwnd())
    {
        int best = 0;
        double bestDelta = 1e9;
        for (int i = 0; i < kZoomStepsCount; ++i)
        {
            const double delta = fabs(kZoomSteps[i] - zoom);
            if (delta < bestDelta)
            {
                bestDelta = delta;
                best = i;
            }
        }
        if (m_slider.GetPos() != best)
            m_slider.SetPos(best);
    }
}

void CAppletStatusBar::ShowZoomControl(bool show)
{
    m_zoomVisible = show;
    m_label.ShowWindow(show ? SW_SHOW : SW_HIDE);
    m_zoomOut.ShowWindow(show ? SW_SHOW : SW_HIDE);
    m_slider.ShowWindow(show ? SW_SHOW : SW_HIDE);
    m_zoomIn.ShowWindow(show ? SW_SHOW : SW_HIDE);
}

void CAppletStatusBar::OnHScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar)
{
    if (pScrollBar != NULL && pScrollBar->GetSafeHwnd() == m_slider.GetSafeHwnd())
    {
        const int pos = m_slider.GetPos();
        if (pos >= 0 && pos < kZoomStepsCount)
        {
            const double zoom = kZoomSteps[pos];
            if (zoom != m_zoom)
            {
                SetZoom(zoom);
                // Холст поставит масштаб и сам обновит панели.
                CWnd* parent = GetParent();
                if (parent != NULL)
                    parent->PostMessage(WM_PAINTVIEW_SETZOOM, 0,
                                        static_cast<LPARAM>(zoom * 1000.0));
            }
        }
        return;
    }
    CWnd::OnHScroll(nSBCode, nPos, pScrollBar);
}

void CAppletStatusBar::OnZoomOut()
{
    CWnd* parent = GetParent();
    if (parent != NULL)
        parent->PostMessage(WM_PAINTVIEW_ZOOMSTEP, static_cast<WPARAM>(-1), 0);
}

void CAppletStatusBar::OnZoomIn()
{
    CWnd* parent = GetParent();
    if (parent != NULL)
        parent->PostMessage(WM_PAINTVIEW_ZOOMSTEP, static_cast<WPARAM>(1), 0);
}
