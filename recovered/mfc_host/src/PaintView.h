#pragma once

// Минимальный «холст»: белый растр в памяти, рисование мышью.
// Логика Paint (инструменты, undo, PGS, лента) сюда не входит — это хост.
class CPaintView : public CView
{
    DECLARE_DYNAMIC(CPaintView)

public:
    CPaintView();
    virtual ~CPaintView();

    void SelectAll();       // «Выделить все» из меню Paint — просто перерисовать
    void Clear();           // «Очистить выделение» — залить белым

    void SetColor(COLORREF c) { m_color = c; }
    void SetWidth(int w)      { m_width = w < 1 ? 1 : w; }

protected:
    CBitmap m_bitmap;
    CSize   m_bmpSize;
    BOOL    m_drawing;
    CPoint  m_last;
    COLORREF m_color;
    int     m_width;

    void EnsureBitmap(CDC* pDC);
    void DrawSegment(const CPoint& from, const CPoint& to);

    virtual void OnDraw(CDC* pDC);
    virtual BOOL PreCreateWindow(CREATESTRUCT& cs);

    afx_msg BOOL OnEraseBkgnd(CDC* pDC);
    afx_msg void OnSize(UINT nType, int cx, int cy);
    afx_msg void OnLButtonDown(UINT nFlags, CPoint point);
    afx_msg void OnLButtonUp(UINT nFlags, CPoint point);
    afx_msg void OnMouseMove(UINT nFlags, CPoint point);
    afx_msg void OnRButtonDown(UINT nFlags, CPoint point);

    DECLARE_MESSAGE_MAP()
};
