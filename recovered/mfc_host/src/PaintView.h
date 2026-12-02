#pragma once

#include <vector>

class CRibbonHost;

// Холст хоста.
//
// Раньше это был «карандаш на два пикселя»: цвет и толщина лежали в самом виде,
// менять их было некому, и выбор в ленте ни на что не влиял — цвет выбирался, а
// линия оставалась чёрной.
//
// Теперь растр — 32-битный DIB: пиксели видны напрямую, поэтому работают
// заливка и пипетка, а инструмент, цвет, толщина и стиль берутся из
// CRibbonHost на каждое нажатие. Стили (пастель, маркер, масло, акварель)
// рисуются программно: GDI умеет только сплошное перо, а у Paint это
// полупрозрачность и зерно.
class CPaintView : public CView
{
    DECLARE_DYNAMIC(CPaintView)

public:
    CPaintView();
    virtual ~CPaintView();

    void SetRibbon(CRibbonHost* ribbon) { m_ribbon = ribbon; }

    void SelectAll();       // «Выделить все» из меню Paint — просто перерисовать
    void Clear();           // «Очистить» — залить цветом 2 (как в Paint)
    void Undo();
    void Redo();
    BOOL CanUndo() const;
    BOOL CanRedo() const;

protected:
    CRibbonHost* m_ribbon;      // состояние инструмента/цвета/толщины
    COLORREF     m_color;       // цвет 1, если ленты нет
    int          m_width;       // толщина, если ленты нет

    // растр: 32 бита, строки сверху вниз — так пиксель считается по индексу
    HBITMAP  m_dib;
    BYTE*    m_bits;
    CSize    m_size;
    HDC      m_mem;

    // копия растра на время перетаскивания фигуры: рамка рисуется «поверх»
    // и отменяется восстановлением из копии
    std::vector<BYTE> m_preview;

    // история «Отменить»/«Вернуть» — снимки всего растра
    std::vector<std::vector<BYTE> > m_history;
    size_t   m_historyPos;

    BOOL     m_drawing;         // кнопка зажата
    BOOL     m_drawRight;       // рисуем цветом 2 (правая кнопка)
    BOOL     m_started;         // рисование уже началось (для правой — после сдвига)
    BOOL     m_shapeDrag;       // текущее перетаскивание — фигура
    BOOL     m_dirty;           // с начала нажатия что-то нарисовано
    CPoint   m_start;
    CPoint   m_last;
    CRect    m_dirtyRect;       // что перерисовать после текущего движения
    UINT     m_rng;             // свой генератор: rand() в Paint не трогаем

    // растр
    void DestroyCanvas();
    void EnsureCanvas(HDC hdc, int cx, int cy);
    void FillWith(COLORREF c);
    BYTE* Row(int y) const { return m_bits + static_cast<size_t>(y) * m_size.cx * 4; }
    void Blend(int x, int y, COLORREF c, int alpha);
    void SetPixelOpaque(int x, int y, COLORREF c);
    COLORREF PixelAt(int x, int y) const;
    UINT NextRandom();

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

    // мышь
    void BeginDraw(CPoint point, BOOL right);
    void ContinueDraw(CPoint point);
    void EndDraw(CPoint point, BOOL right);
    void PaintAt(CPoint point, BOOL right);
    void ShowContextMenu(CPoint point);

    // история
    void RememberState();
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

    DECLARE_MESSAGE_MAP()
};
