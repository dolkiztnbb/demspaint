// TextTool.cpp — инструмент «Текст» (21303) в хосте Paint.
//
// Почему свой редактор, а не CEdit: в Paint надпись лежит прямо на рисунке —
// видно и картинку под ней, и то, как буквы ложатся в изображение. Оконный
// контрол закрыл бы полотно белым прямоугольником. Поэтому ввод идёт в холст
// (WM_CHAR/WM_KEYDOWN), текст рисуется поверх картинки, а по завершении
// впечатывается в растр тем же GDI-шрифтом.
//
// Что повторяет поведение оригинала:
//   * щелчок инструментом «Текст» ставит рамку в точку щелчка;
//   * рамка тянется восемью ручками (как выделение в Paint);
//   * Enter — перевод строки, Esc — отмена, Backspace/Delete/стрелки/Home/End;
//   * щелчок вне рамки или смена инструмента фиксируют надпись в рисунке;
//   * кегль и начертание берутся из ленты (50001-50006, «Текст»).
#include "pch.h"
#include "PaintView.h"
#include "HostLog.h"

#include <cmath>
#include <vector>

namespace {

const UINT_PTR kCaretTimerId = 7;
const int      kHandleSize   = 6;      // сторона квадратика-ручки, экранных точек

// Шрифт в координатах изображения (96 dpi) или экрана (с учётом масштаба).
HFONT MakeTextFont(const LOGFONT& base, int pointSize, bool bold, bool italic,
                   bool underline, bool strike, double scalePercent)
{
    LOGFONTW logfont;
    ZeroMemory(&logfont, sizeof(logfont));
    logfont = base;

    // Кегль задан в точках, GDI ждёт высоту в пикселях: pt * dpi / 72.
    const int height = -MulDiv(pointSize, static_cast<int>(96.0 * scalePercent + 0.5), 72);
    logfont.lfHeight = height;
    logfont.lfWeight = bold ? FW_BOLD : FW_NORMAL;
    logfont.lfItalic = italic ? 1 : 0;
    logfont.lfUnderline = underline ? 1 : 0;
    logfont.lfStrikeOut = strike ? 1 : 0;
    logfont.lfCharSet = DEFAULT_CHARSET;
    logfont.lfQuality = CLEARTYPE_QUALITY;

    return ::CreateFontIndirectW(&logfont);
}

// В растр уходит текст с \r\n, а DrawText понимает \n.
CString ForDrawText(const CString& text)
{
    CString out(text);
    out.Replace(_T("\r\n"), _T("\n"));
    return out;
}

// Положение каретки в тексте: строка и столбец.
void CaretLineAndColumn(const CString& text, int caret, int& line, int& column)
{
    line = 0;
    column = 0;
    const int limit = min(caret, text.GetLength());
    for (int i = 0; i < limit; ++i)
    {
        if (text[i] == _T('\n'))
        {
            ++line;
            column = 0;
        }
        else if (text[i] != _T('\r'))
        {
            ++column;
        }
    }
}

// Строки надписи без \r: по строке на элемент.
void SplitTextLines(const CString& text, std::vector<CString>& lines)
{
    CString t(text);
    t.Replace(_T("\r\n"), _T("\n"));
    int start = 0;
    for (;;)
    {
        const int nl = t.Find(_T('\n'), start);
        if (nl < 0)
        {
            lines.push_back(t.Mid(start));
            break;
        }
        lines.push_back(t.Mid(start, nl - start));
        start = nl + 1;
    }
}

// Непрозрачный фон надписи — CTedit::SetTransparentMode (0x14005d894).
//
// В оригинале непрозрачный режим не заливает весь прямоугольник надписи: он
// создаёт сплошную кисть цвета фона (`CreateSolidBrush(*(this + 0x15c))`,
// +0x15c — это цвет 2) и подставляет её в WM_CTLCOLOREDIT, то есть поле ввода
// красит фон под каждой строкой своей полосой. У нас поле — сам холст,
// поэтому полосы рисуем руками: по строке, высотой с шрифт, шириной с текст.
void DrawOpaqueLines(HDC dc, const CString& text, const RECT& area, int lineHeight,
                     COLORREF colour)
{
    if (lineHeight <= 0)
        return;

    std::vector<CString> lines;
    SplitTextLines(text, lines);

    HBRUSH brush = ::CreateSolidBrush(colour);
    int y = area.top;
    for (size_t i = 0; i < lines.size(); ++i)
    {
        SIZE extent = { 0, 0 };
        if (!lines[i].IsEmpty())
            ::GetTextExtentPoint32W(dc, lines[i], lines[i].GetLength(), &extent);

        LONG bandRight = area.left + extent.cx;
        if (bandRight <= area.left)
            bandRight = area.left + 1;              // пустая строка — 1 пиксель

        RECT band;
        band.left   = area.left;
        band.top    = y;
        band.right  = min(bandRight, area.right);
        band.bottom = min(static_cast<LONG>(y + lineHeight), area.bottom);
        if (brush != NULL && band.right > band.left && band.bottom > band.top)
            ::FillRect(dc, &band, brush);

        y += lineHeight;
        if (y >= area.bottom)
            break;
    }
    if (brush != NULL)
        ::DeleteObject(brush);
}

} // namespace

void CPaintView::SetTextFont(int pointSize, bool bold, bool italic, bool underline, bool strike)
{
    if (pointSize > 0)
        m_textPointSize = pointSize;
    m_textBold = bold ? TRUE : FALSE;
    m_textItalic = italic ? TRUE : FALSE;
    m_textUnderline = underline ? TRUE : FALSE;
    m_textStrike = strike ? TRUE : FALSE;

    if (m_textEditing)
        Invalidate(FALSE);          // надпись сразу перерисовывается новым шрифтом
}

// Гарнитура из поля «Шрифт» контекстной вкладки «Текст» (команда 62000).
// В оригинале это RICHEDIT50W с CHARFORMAT, у нас — LOGFONT для DrawText,
// но смысл тот же: имя семейства + стили + кегль.
void CPaintView::SetTextFamily(const CString& family)
{
    if (family.IsEmpty())
        return;
    lstrcpynW(m_textFont.lfFaceName, family, LF_FACESIZE);
    m_textFont.lfCharSet = DEFAULT_CHARSET;

    if (m_textEditing)
        Invalidate(FALSE);
    HostLogf(L"текст: гарнитура «%s»", static_cast<LPCWSTR>(family));
}

// Переключатель «Прозрачный фон» контекстной вкладки «Текст».
//
// CTedit::SetTransparentMode (0x14005d894) запоминает режим в двух полях
// (+0x100 и +0x13c), при непрозрачном фоне создаёт сплошную кисть цвета
// `*(this + 0x15c)` (это цвет 2) и перерисовывает поле. У нас кисть не нужна:
// полосы под строками рисует DrawOpaqueLines.
void CPaintView::SetTextTransparent(bool transparent)
{
    if (m_textTransparent == (transparent ? TRUE : FALSE))
        return;
    m_textTransparent = transparent ? TRUE : FALSE;
    HostLogf(L"текст: фон %s", m_textTransparent ? L"прозрачный" : L"непрозрачный");
    Invalidate(FALSE);
}

void CPaintView::StartText(CPoint imagePoint)
{
    if (m_bits == NULL)
        return;

    // Гарнитура по умолчанию — системный шрифт интерфейса, как в Paint, пока
    // в ленте не выбран другой (галерея шрифтов хоста пока пуста).
    if (m_textFont.lfFaceName[0] == 0)
    {
        NONCLIENTMETRICSW ncm;
        ZeroMemory(&ncm, sizeof(ncm));
        ncm.cbSize = sizeof(ncm);
        if (::SystemParametersInfoW(SPI_GETNONCLIENTMETRICS, sizeof(ncm), &ncm, 0))
            m_textFont = ncm.lfMessageFont;
        else
            lstrcpynW(m_textFont.lfFaceName, L"Segoe UI", LF_FACESIZE);
        m_textFont.lfCharSet = DEFAULT_CHARSET;
    }

    m_text.Empty();
    m_caret = 0;
    m_caretOn = TRUE;

    // Стартовый размер рамки — как у Paint: примерно восемь символов в ширину
    // и одна строка в высоту.
    const int fontHeight = MulDiv(m_textPointSize, 96, 72);
    int width = fontHeight * 5;
    {
        CClientDC dc(this);
        HFONT font = MakeTextFont(m_textFont, m_textPointSize, m_textBold != FALSE,
                                  m_textItalic != FALSE, m_textUnderline != FALSE,
                                  m_textStrike != FALSE, m_zoom);
        if (font != NULL)
        {
            HGDIOBJ old = ::SelectObject(dc.GetSafeHdc(), font);
            CSize extent = dc.GetTextExtent(_T("Abcdefgh"));
            ::SelectObject(dc.GetSafeHdc(), old);
            ::DeleteObject(font);
            if (extent.cx > 0)
                width = extent.cx;
        }
    }

    m_textRect.SetRect(imagePoint.x, imagePoint.y,
                       imagePoint.x + max(8, static_cast<int>(width / m_zoom)),
                       imagePoint.y + max(8, static_cast<int>((fontHeight * 1.5) / m_zoom)));

    // Рамка не должна уезжать за пределы рисунка.
    if (m_textRect.right > m_size.cx)
        m_textRect.OffsetRect(m_size.cx - m_textRect.right, 0);
    if (m_textRect.bottom > m_size.cy)
        m_textRect.OffsetRect(0, m_size.cy - m_textRect.bottom);
    if (m_textRect.left < 0)
        m_textRect.OffsetRect(-m_textRect.left, 0);
    if (m_textRect.top < 0)
        m_textRect.OffsetRect(0, -m_textRect.top);

    m_textEditing = TRUE;
    m_textDrag = 0;

    SetFocus();
    if (m_caretTimer != 0)
        KillTimer(kCaretTimerId);
    m_caretTimer = SetTimer(kCaretTimerId, ::GetCaretBlinkTime(), NULL);

    Invalidate(FALSE);
    HostLogf(L"текст: рамка %d,%d %d x %d, кегль %d",
             m_textRect.left, m_textRect.top, m_textRect.Width(), m_textRect.Height(),
             m_textPointSize);
}

void CPaintView::CommitText()
{
    if (!m_textEditing)
        return;

    m_textEditing = FALSE;
    if (m_caretTimer != 0)
    {
        KillTimer(kCaretTimerId);
        m_caretTimer = 0;
    }

    if (!m_text.IsEmpty() && m_bits != NULL && m_mem != NULL)
    {
        RememberState();            // «Отменить» снимет надпись целиком

        HFONT font = MakeTextFont(m_textFont, m_textPointSize, m_textBold != FALSE,
                                  m_textItalic != FALSE, m_textUnderline != FALSE,
                                  m_textStrike != FALSE, 1.0);
        if (font != NULL)
        {
            HGDIOBJ old = ::SelectObject(m_mem, font);
            const int oldBk = ::SetBkMode(m_mem, TRANSPARENT);
            const COLORREF oldColor = ::SetTextColor(m_mem, m_color);

            // Непрозрачный фон — полоса под каждой строкой (см. DrawOpaqueLines).
            if (!m_textTransparent)
            {
                TEXTMETRICW tm;
                ::GetTextMetricsW(m_mem, &tm);
                ::SetBkColor(m_mem, Color2());
                DrawOpaqueLines(m_mem, m_text, m_textRect, tm.tmHeight, Color2());
            }

            CRect rc = m_textRect;
            const CString text = ForDrawText(m_text);
            ::DrawTextW(m_mem, text, text.GetLength(), &rc,
                        DT_LEFT | DT_TOP | DT_WORDBREAK | DT_NOPREFIX | DT_EDITCONTROL);

            ::SetTextColor(m_mem, oldColor);
            ::SetBkMode(m_mem, oldBk);
            ::SelectObject(m_mem, old);
            ::DeleteObject(font);
        }

        RememberState();
        HostLogf(L"текст: надпись зафиксирована, символов %d", m_text.GetLength());
    }

    m_text.Empty();
    m_caret = 0;
    m_caretOn = FALSE;
    Invalidate(FALSE);
    NotifyStatus();
}

void CPaintView::CancelText()
{
    if (!m_textEditing)
        return;

    m_textEditing = FALSE;
    if (m_caretTimer != 0)
    {
        KillTimer(kCaretTimerId);
        m_caretTimer = 0;
    }
    m_text.Empty();
    m_caret = 0;
    m_caretOn = FALSE;
    Invalidate(FALSE);
    HostLogf(L"текст: ввод отменён");
}

// Ручки рамки: 1..8 по часовой стрелке от левого верхнего угла, 0 — мимо.
static int TextHandleAt(CDC& dc, const CRect& screenRect, CPoint point)
{
    const int half = kHandleSize / 2 + 2;
    const int xs[3] = { screenRect.left, (screenRect.left + screenRect.right) / 2,
                        screenRect.right };
    const int ys[3] = { screenRect.top, (screenRect.top + screenRect.bottom) / 2,
                        screenRect.bottom };

    static const int map[3][3] = { { 1, 2, 3 }, { 8, 0, 4 }, { 7, 6, 5 } };
    for (int row = 0; row < 3; ++row)
    {
        for (int col = 0; col < 3; ++col)
        {
            CRect box(xs[col] - half, ys[row] - half, xs[col] + half, ys[row] + half);
            if (box.PtInRect(point))
                return map[row][col];
        }
    }
    (void)dc;
    return 0;
}

void CPaintView::TextOnLButtonDown(CPoint point)
{
    if (m_textEditing)
    {
        CClientDC dc(this);
        const CRect screen(ImageToClient(CPoint(m_textRect.left, m_textRect.top)),
                           ImageToClient(CPoint(m_textRect.right, m_textRect.bottom)));
        const int handle = TextHandleAt(dc, screen, point);
        if (handle != 0)
        {
            m_textDrag = handle;
            m_textDragStart = m_textRect;
            m_textDragPoint = ClientToImage(point);
            SetCapture();
            return;
        }
        if (screen.PtInRect(point))
        {
            // Внутри рамки — продолжаем ввод (каретка в конец надписи).
            m_caret = m_text.GetLength();
            return;
        }
        CommitText();               // щелчок вне рамки фиксирует надпись
    }

    StartText(ClientToImage(point));
}

void CPaintView::TextOnMouseMove(CPoint point)
{
    if (!m_textEditing)
        return;

    if (m_textDrag != 0)
    {
        const CPoint p = ClientToImage(point);
        CRect rc = m_textDragStart;
        const int dx = p.x - m_textDragPoint.x;
        const int dy = p.y - m_textDragPoint.y;

        // 1 верх-лево, 2 верх, 3 верх-право, 4 право, 5 низ-право, 6 низ, 7 низ-лево, 8 лево
        if (m_textDrag == 1 || m_textDrag == 7 || m_textDrag == 8)
            rc.left += dx;
        if (m_textDrag == 3 || m_textDrag == 4 || m_textDrag == 5)
            rc.right += dx;
        if (m_textDrag == 1 || m_textDrag == 2 || m_textDrag == 3)
            rc.top += dy;
        if (m_textDrag == 5 || m_textDrag == 6 || m_textDrag == 7)
            rc.bottom += dy;

        if (rc.Width() < 8)
        {
            if (rc.left > rc.right - 8) rc.left = rc.right - 8;
        }
        if (rc.Height() < 8)
        {
            if (rc.top > rc.bottom - 8) rc.top = rc.bottom - 8;
        }

        m_textRect = rc;
        Invalidate(FALSE);
        return;
    }

    // Курсор над ручкой рамки — как у выделения.
    CClientDC dc(this);
    const CRect screen(ImageToClient(CPoint(m_textRect.left, m_textRect.top)),
                       ImageToClient(CPoint(m_textRect.right, m_textRect.bottom)));
    switch (TextHandleAt(dc, screen, point))
    {
    case 1: case 5: ::SetCursor(::LoadCursor(NULL, IDC_SIZENWSE)); break;
    case 3: case 7: ::SetCursor(::LoadCursor(NULL, IDC_SIZENESW)); break;
    case 2: case 6: ::SetCursor(::LoadCursor(NULL, IDC_SIZENS));   break;
    case 4: case 8: ::SetCursor(::LoadCursor(NULL, IDC_SIZEWE));   break;
    default:
        ::SetCursor(::LoadCursor(NULL, IDC_IBEAM));
        break;
    }
}

void CPaintView::TextOnLButtonUp()
{
    if (m_textDrag != 0)
    {
        m_textDrag = 0;
        if (::GetCapture() == m_hWnd)
            ::ReleaseCapture();
        m_caret = m_text.GetLength();
        Invalidate(FALSE);
    }
}

BOOL CPaintView::TextOnChar(UINT ch)
{
    if (!m_textEditing)
        return FALSE;

    // Enter приходит и как VK_RETURN (OnKeyDown), и как WM_CHAR '\r'.
    if (ch == _T('\r') || ch == _T('\n') || ch == _T('\b') || ch == 27)
        return TRUE;

    if (ch >= 32)
    {
        CString front = m_text.Left(m_caret);
        CString back = m_text.Mid(m_caret);
        front += static_cast<TCHAR>(ch);
        m_text = front + back;
        ++m_caret;
        m_caretOn = TRUE;
        Invalidate(FALSE);
    }
    return TRUE;
}

// Буфер обмена в режиме правки надписи.
//
// В оригинале CImgWnd::CmdCopy/CmdCut/CmdPaste сначала спрашивают
// TextToolProcessed(0xe122/0xe123/0xe125) — если надпись редактируется,
// команду исполняет само поле ввода (у нас — этот код). Полноценного
// RichEdit у нас нет, поэтому копируется весь текст надписи, а не выделенный
// кусок; вставка идёт в позицию каретки.
void CPaintView::TextClipboardCopy(bool cut)
{
    if (!m_textEditing)
        return;

    if (!::OpenClipboard(m_hWnd))
    {
        HostLogf(L"текст: OpenClipboard не удался (ошибка %lu)", ::GetLastError());
        return;
    }
    ::EmptyClipboard();

    const int len = m_text.GetLength();
    HGLOBAL hMem = ::GlobalAlloc(GMEM_MOVEABLE, (len + 1) * sizeof(WCHAR));
    if (hMem != NULL)
    {
        WCHAR* p = static_cast<WCHAR*>(::GlobalLock(hMem));
        if (p != NULL)
        {
            memcpy(p, static_cast<LPCWSTR>(m_text), (len + 1) * sizeof(WCHAR));
            ::GlobalUnlock(hMem);
            if (::SetClipboardData(CF_UNICODETEXT, hMem) == NULL)
                ::GlobalFree(hMem);
        }
        else
        {
            ::GlobalFree(hMem);
        }
    }
    ::CloseClipboard();

    if (cut && len > 0)
    {
        m_text.Empty();
        m_caret = 0;
        m_caretOn = TRUE;
        Invalidate(FALSE);
    }
    HostLogf(L"текст: %s %d символов в буфер обмена", cut ? L"вырезано" : L"скопировано",
             len);
}

void CPaintView::TextClipboardPaste()
{
    if (!m_textEditing)
        return;

    CString add;
    if (::OpenClipboard(m_hWnd))
    {
        if (HGLOBAL hMem = static_cast<HGLOBAL>(::GetClipboardData(CF_UNICODETEXT)))
        {
            const WCHAR* p = static_cast<const WCHAR*>(::GlobalLock(hMem));
            if (p != NULL)
            {
                add = p;
                ::GlobalUnlock(hMem);
            }
        }
        else if (HGLOBAL hAnsi = static_cast<HGLOBAL>(::GetClipboardData(CF_TEXT)))
        {
            const char* p = static_cast<const char*>(::GlobalLock(hAnsi));
            if (p != NULL)
            {
                add = CString(p);           // CF_TEXT — в кодировке ANSI
                ::GlobalUnlock(hAnsi);
            }
        }
        ::CloseClipboard();
    }

    if (add.IsEmpty())
        return;

    // Надпись хранит переводы строк как \r\n — приводим чужой текст к тому же.
    CString fixed;
    for (int i = 0; i < add.GetLength(); ++i)
    {
        const TCHAR ch = add[i];
        if (ch == _T('\r'))
            continue;
        if (ch == _T('\n'))
            fixed += _T("\r\n");
        else
            fixed += ch;
    }

    m_text = m_text.Left(m_caret) + fixed + m_text.Mid(m_caret);
    m_caret += fixed.GetLength();
    m_caretOn = TRUE;
    Invalidate(FALSE);
    HostLogf(L"текст: вставлено %d символов из буфера обмена", fixed.GetLength());
}

BOOL CPaintView::TextOnKey(UINT nChar, UINT /*nFlags*/)
{
    if (!m_textEditing)
        return FALSE;

    switch (nChar)
    {
    case VK_ESCAPE:
        CancelText();
        return TRUE;

    case VK_RETURN:
    {
        CString front = m_text.Left(m_caret);
        CString back = m_text.Mid(m_caret);
        front += _T("\r\n");
        m_text = front + back;
        m_caret += 2;
        m_caretOn = TRUE;
        Invalidate(FALSE);
        return TRUE;
    }

    case VK_BACK:
        if (m_caret > 0)
        {
            int remove = (m_caret >= 2 && m_text[m_caret - 1] == _T('\n') &&
                          m_text[m_caret - 2] == _T('\r')) ? 2 : 1;
            m_text = m_text.Left(m_caret - remove) + m_text.Mid(m_caret);
            m_caret -= remove;
            m_caretOn = TRUE;
            Invalidate(FALSE);
        }
        return TRUE;

    case VK_DELETE:
        if (m_caret < m_text.GetLength())
        {
            int remove = (m_caret + 1 < m_text.GetLength() && m_text[m_caret] == _T('\r') &&
                          m_text[m_caret + 1] == _T('\n')) ? 2 : 1;
            m_text = m_text.Left(m_caret) + m_text.Mid(m_caret + remove);
            Invalidate(FALSE);
        }
        return TRUE;

    case VK_LEFT:
        if (m_caret > 0)
            --m_caret;
        m_caretOn = TRUE;
        Invalidate(FALSE);
        return TRUE;

    case VK_RIGHT:
        if (m_caret < m_text.GetLength())
            ++m_caret;
        m_caretOn = TRUE;
        Invalidate(FALSE);
        return TRUE;

    case VK_HOME:
    case VK_UP:
        m_caret = 0;
        m_caretOn = TRUE;
        Invalidate(FALSE);
        return TRUE;

    case VK_END:
    case VK_DOWN:
        m_caret = m_text.GetLength();
        m_caretOn = TRUE;
        Invalidate(FALSE);
        return TRUE;

    case VK_TAB:
        return TRUE;                // в Paint табуляция в надписи не работает

    default:
        break;
    }

    return FALSE;
}

// Мигание каретки: таймер 530 мс, как у системной каретки.
void CPaintView::OnTimer(UINT_PTR nIDEvent)
{
    if (nIDEvent == kCaretTimerId && m_textEditing)
    {
        m_caretOn = m_caretOn ? FALSE : TRUE;
        Invalidate(FALSE);
        return;
    }
    CView::OnTimer(nIDEvent);
}

void CPaintView::OnChar(UINT nChar, UINT nRepCnt, UINT nFlags)
{
    if (TextOnChar(nChar))
        return;
    CView::OnChar(nChar, nRepCnt, nFlags);
}

void CPaintView::OnDestroy()
{
    CancelText();
    CView::OnDestroy();
}

// Надпись поверх холста: сам текст цветом 1, пунктирная рамка и восемь ручек.
void CPaintView::DrawTextOverlay(CDC* pDC)
{
    if (!m_textEditing || pDC == NULL)
        return;

    const CPoint tl = ImageToClient(CPoint(m_textRect.left, m_textRect.top));
    const CPoint br = ImageToClient(CPoint(m_textRect.right, m_textRect.bottom));
    const CRect screen(tl, br);

    HFONT font = MakeTextFont(m_textFont, m_textPointSize, m_textBold != FALSE,
                              m_textItalic != FALSE, m_textUnderline != FALSE,
                              m_textStrike != FALSE, m_zoom);
    HGDIOBJ oldFont = NULL;
    if (font != NULL)
        oldFont = ::SelectObject(pDC->GetSafeHdc(), font);

    const int oldBk = pDC->SetBkMode(TRANSPARENT);
    const COLORREF oldColor = pDC->SetTextColor(m_color);

    CRect rcText(screen);
    if (!m_text.IsEmpty())
    {
        // Непрозрачный фон: полосы под строками, как в поле ввода Paint.
        if (!m_textTransparent)
        {
            TEXTMETRICW tm;
            ::GetTextMetricsW(pDC->GetSafeHdc(), &tm);
            DrawOpaqueLines(pDC->GetSafeHdc(), m_text, screen, tm.tmHeight, Color2());
            pDC->SetTextColor(m_color);
            pDC->SetBkMode(TRANSPARENT);
        }

        const CString text = ForDrawText(m_text);
        pDC->DrawText(text, &rcText, DT_LEFT | DT_TOP | DT_WORDBREAK | DT_NOPREFIX);
        rcText = CRect(screen);     // DrawText сдвигает прямоугольник
    }

    // Каретка: вертикальная черта в позиции m_caret.
    if (m_caretOn)
    {
        int line = 0;
        int column = 0;
        CaretLineAndColumn(m_text, m_caret, line, column);

        int lineHeight = MulDiv(m_textPointSize, static_cast<int>(96.0 * m_zoom + 0.5), 72);
        if (lineHeight < 8)
            lineHeight = 8;

        CString lineBefore = m_text;
        lineBefore.Replace(_T("\r\n"), _T("\n"));

        // Ширина части строки до каретки.
        CString prefix;
        {
            int seenLine = 0;
            for (int i = 0; i < m_caret && i < lineBefore.GetLength(); ++i)
            {
                const TCHAR c = lineBefore[i];
                if (c == _T('\n'))
                {
                    ++seenLine;
                    if (seenLine > line)
                        break;
                    continue;
                }
                if (seenLine == line)
                    prefix += c;
            }
        }

        CSize extent(0, 0);
        if (!prefix.IsEmpty())
            extent = pDC->GetTextExtent(prefix);

        const int caretX = screen.left + extent.cx;
        const int caretY = screen.top + line * lineHeight;
        pDC->MoveTo(caretX, caretY);
        pDC->LineTo(caretX, caretY + lineHeight);
    }

    pDC->SetTextColor(oldColor);
    pDC->SetBkMode(oldBk);
    if (oldFont != NULL)
        ::SelectObject(pDC->GetSafeHdc(), oldFont);
    if (font != NULL)
        ::DeleteObject(font);

    // Пунктирная рамка: Paint показывает именно такую, а не сплошную.
    CPen pen(PS_DOT, 1, RGB(0, 0, 0));
    CPen* oldPen = pDC->SelectObject(&pen);
    CBrush* oldBrush = static_cast<CBrush*>(pDC->SelectStockObject(NULL_BRUSH));
    pDC->Rectangle(screen);
    pDC->SelectObject(oldBrush);
    pDC->SelectObject(oldPen);

    // Ручки — маленькие белые квадратики с чёрной обводкой.
    CBrush handleBrush(RGB(255, 255, 255));
    CBrush* prevBrush = pDC->SelectObject(&handleBrush);
    CPen handlePen(PS_SOLID, 1, RGB(0, 0, 0));
    CPen* prevPen = pDC->SelectObject(&handlePen);

    const int xs[3] = { screen.left, (screen.left + screen.right) / 2, screen.right };
    const int ys[3] = { screen.top, (screen.top + screen.bottom) / 2, screen.bottom };
    for (int row = 0; row < 3; ++row)
    {
        for (int col = 0; col < 3; ++col)
        {
            if (row == 1 && col == 1)
                continue;           // в центре ручки нет
            pDC->Rectangle(xs[col] - kHandleSize / 2, ys[row] - kHandleSize / 2,
                           xs[col] + kHandleSize / 2 + 1, ys[row] + kHandleSize / 2 + 1);
        }
    }

    pDC->SelectObject(prevPen);
    pDC->SelectObject(prevBrush);
}
