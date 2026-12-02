#pragma once

// Строка состояния хоста — по образцу CStatBar/CAppletStatusBar из Paint.
//
// В оригинале панелей шесть (CStatBar::Create вызывает SetIndicators с шестью
// id) и они означают:
//
//   0 — координаты курсора в точках изображения  (SetXYPanelText(…, 0, x, y, ", "))
//   1 — размер выделения                        (SetXYPanelText(…, 1, cx, cy, " × "))
//   2 — размер изображения                      (SetXYPanelText(…, 2, cx, cy, " × "))
//   3 — размер файла на диске                   (RefreshFileSize)
//   4 — растяжка
//   5 — управление масштабом: проценты, «−»/«+» и ползунок (CAppletZoomControl)
//
// Текст собирается по строке 50130 «%1%2%3%4%5»: число, разделитель, число,
// разделитель-пробел и единицы (50047 «пкс»). Разделители — 50043 « × » для
// размеров и 50044 «, » для координат. Проценты — 50119 «%s%%».
//
// Панели ставятся напрямую сообщениями SB_SETPARTS/SB_SETTEXT, а не через
// CStatusBar::SetIndicators: у MFC своё зеркало панелей (m_pData), и в релизе
// SetIndicators вернул FALSE (GetLastError=0), после чего полоса осталась
// пустой — окно есть, панелей нет. У самого контрола (msctls_statusbar32)
// панели при этом ставятся нормально, чем и пользуемся.

#include "ResourceStore.h"

#define ID_INDICATOR_CURSOR   0x7F04
#define ID_INDICATOR_SELECT   0x7F05
#define ID_INDICATOR_IMAGE    0x7F06
#define ID_INDICATOR_FILESIZE 0x7F07
#define ID_INDICATOR_SPACER   0x7F08
#define ID_INDICATOR_ZOOM     0x7F09

#define IDC_ZOOM_SLIDER       0x7F0A
#define IDC_ZOOM_LABEL        0x7F0B
#define IDC_ZOOM_OUT          0x7F0C
#define IDC_ZOOM_IN           0x7F0D

// Сколько панелей — столько и id: у Paint ровно шесть.
#define APPLET_STATUSBAR_PANES 6

// Значки первых трёх панелей (⌖, ▭, ⧉ на снимке Paint). В 10.0.19041 ресурсов
// на них нет: в MUI 113 ресурсов и ни одного BITMAP/ICON, в .mun 33 BITMAP и
// ни один не подходит, в 596 строках MUI нет ни одного символьного глифа, а
// CStatBar::Refresh ставит панели простым текстом. Поэтому значки рисует хост.
#define APPLET_STATUSBAR_ICONS 1

class CAppletStatusBar : public CStatusBar
{
    DECLARE_DYNAMIC(CAppletStatusBar)

public:
    CAppletStatusBar();

    BOOL CreateStatus(CWnd* parent, CResourceStore* store);

    // Панель 0. valid == false — курсор вне холста, панель пустая.
    void SetCursorPos(int x, int y, bool valid);
    // Панель 1. valid == false — выделения нет.
    void SetSelectionSize(CSize size, bool valid);
    // Панель 2.
    void SetImageSize(CSize size);
    // Панель 3. У хоста нет файла, поэтому панель обычно пустая — как в Paint
    // для несохранённого изображения.
    void SetFileSizeText(const CString& text);
    // Панель 5.
    void SetZoom(double zoom);
    double Zoom() const { return m_zoom; }

    void ShowZoomControl(bool show);

protected:
    CResourceStore* m_store;
    CSliderCtrl     m_slider;
    CStatic         m_label;
    CButton         m_zoomOut;
    CButton         m_zoomIn;
    bool            m_zoomVisible;
    double          m_zoom;

    CString m_text[APPLET_STATUSBAR_PANES];   // текст каждой панели

    CString m_fmtTimes;     // 50043 « × »
    CString m_fmtComma;     // 50044 «, »
    CString m_units;        // 50047 «пкс»
    CString m_fmtSize;      // 50130 «%1%2%3%4%5»
    CString m_fmtPercent;   // 50119 «%s%%»

    void LoadStrings();
    CString PanelText(int x, int y, const CString& sep) const;
    CString PercentText(double zoom) const;
    void PlacePanes();          // SB_SETPARTS под текущую ширину
    void SendText(int pane);    // SB_SETTEXT одной панели
    bool PaneRect(int pane, CRect& rc) const;   // SB_GETRECT
    void LayoutZoomControl();

    void DrawPaneIcons(CDC* pDC);
    int  IconSize() const;

    afx_msg void OnSize(UINT nType, int cx, int cy);
    afx_msg void OnPaint();
    afx_msg void OnHScroll(UINT nSBCode, UINT nPos, CScrollBar* pScrollBar);
    afx_msg void OnZoomOut();
    afx_msg void OnZoomIn();
    afx_msg void OnDrawItem(int nIDCtl, LPDRAWITEMSTRUCT lpDrawItemStruct);

    DECLARE_MESSAGE_MAP()
};
