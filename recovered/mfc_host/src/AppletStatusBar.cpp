#include "pch.h"
#include "AppletStatusBar.h"
#include "PaintView.h"      // WM_PAINTVIEW_SETZOOM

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
}

IMPLEMENT_DYNAMIC(CAppletStatusBar, CStatusBar)

BEGIN_MESSAGE_MAP(CAppletStatusBar, CStatusBar)
    ON_WM_SIZE()
    ON_WM_HSCROLL()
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

    static const UINT indicators[APPLET_STATUSBAR_PANES] =
    {
        ID_INDICATOR_CURSOR,
        ID_INDICATOR_SELECT,
        ID_INDICATOR_IMAGE,
        ID_INDICATOR_FILESIZE,
        ID_INDICATOR_SPACER,
        ID_INDICATOR_ZOOM
    };

    if (!CStatusBar::Create(parent))
        return FALSE;
    if (!SetIndicators(indicators, APPLET_STATUSBAR_PANES))
        return FALSE;

    // Высота как у CStatBar: (dpi / 96) * 26. SB_SETMINHEIGHT — сообщение
    // самого контрола состояния, поэтому оно работает и без обёртки MFC.
    CClientDC dc(this);
    const int dpiY = dc.GetDeviceCaps(LOGPIXELSY);
    SendMessage(SB_SETMINHEIGHT, static_cast<WPARAM>(MulDiv(26, dpiY > 0 ? dpiY : 96, 96)), 0);

    LoadStrings();
    PlacePanes();

    // Ползунок масштаба (CAppletZoomControl) и подпись процентов.
    CRect rcEmpty(0, 0, 120, 20);
    m_slider.Create(WS_CHILD | WS_VISIBLE | TBS_HORZ | TBS_NOTICKS | TBS_AUTOTICKS,
                    rcEmpty, this, IDC_ZOOM_SLIDER);
    m_slider.SetRange(0, kZoomStepsCount - 1, TRUE);
    m_slider.SetPos(kDefaultZoomStep);
    m_slider.SetTic(kDefaultZoomStep);

    m_label.Create(_T("100%"), WS_CHILD | WS_VISIBLE | SS_CENTER | SS_CENTERIMAGE,
                   rcEmpty, this);

    SetZoom(1.0);
    LayoutZoomControl();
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
        number.Format(_T("%.1f"), percent / 1.0);

    CString text = m_fmtPercent.IsEmpty() ? CString(_T("%s%%")) : m_fmtPercent;
    text.Replace(_T("%s"), number);
    return text;
}

void CAppletStatusBar::PlacePanes()
{
    // Ширины подобраны по содержимому: «X, Y», «W × H пкс», «W × H пкс»,
    // размер файла, растяжка и место под ползунок.
    SetPaneInfo(0, ID_INDICATOR_CURSOR, SBPS_NORMAL, 90);
    SetPaneInfo(1, ID_INDICATOR_SELECT, SBPS_NORMAL, 120);
    SetPaneInfo(2, ID_INDICATOR_IMAGE, SBPS_NORMAL, 130);
    SetPaneInfo(3, ID_INDICATOR_FILESIZE, SBPS_NORMAL, 130);
    SetPaneInfo(4, ID_INDICATOR_SPACER, SBPS_STRETCH, 0);
    SetPaneInfo(5, ID_INDICATOR_ZOOM, SBPS_NORMAL, 190);
}

void CAppletStatusBar::LayoutZoomControl()
{
    if (!m_slider.GetSafeHwnd() || !m_label.GetSafeHwnd())
        return;

    CRect pane;
    GetItemRect(APPLET_STATUSBAR_PANES - 1, &pane);
    if (pane.IsRectEmpty())
    {
        m_label.ShowWindow(SW_HIDE);
        m_slider.ShowWindow(SW_HIDE);
        return;
    }

    pane.DeflateRect(2, 2);
    const int labelWidth = 46;

    CRect rcLabel(pane.left, pane.top, pane.left + labelWidth, pane.bottom);
    CRect rcSlider(pane.left + labelWidth + 2, pane.top, pane.right, pane.bottom);
    if (rcSlider.Width() < 20)
        rcSlider.right = rcSlider.left + 20;

    m_label.MoveWindow(&rcLabel);
    m_slider.MoveWindow(&rcSlider);
}

void CAppletStatusBar::OnSize(UINT nType, int cx, int cy)
{
    CStatusBar::OnSize(nType, cx, cy);
    LayoutZoomControl();
}

void CAppletStatusBar::SetCursorPos(int x, int y, bool valid)
{
    CString text;
    if (valid)
        text = PanelText(x, y, m_fmtComma);
    SetPaneText(0, text);
}

void CAppletStatusBar::SetSelectionSize(CSize size, bool valid)
{
    CString text;
    if (valid)
        text = PanelText(size.cx, size.cy, m_fmtTimes);
    SetPaneText(1, text);
}

void CAppletStatusBar::SetImageSize(CSize size)
{
    SetPaneText(2, PanelText(size.cx, size.cy, m_fmtTimes));
}

void CAppletStatusBar::SetFileSizeText(const CString& text)
{
    SetPaneText(3, text);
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
    m_slider.ShowWindow(show ? SW_SHOW : SW_HIDE);
    m_label.ShowWindow(show ? SW_SHOW : SW_HIDE);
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
