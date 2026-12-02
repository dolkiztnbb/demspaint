// Print.cpp — печать и предпросмотр в хосте Paint.
//
// Как это сделано в оригинале (сверено с псевдокодом):
//
//   CPBView::OnPrepareDC  (0x140049ac0) — SetStretchBltMode(pDC, 4) = HALFTONE
//   CPBView::OnPrint      (0x140049b50) — всё отдаётся CPrintResObj::PrintPage
//   CPrintResObj::BeginPrinting (0x14004f2b8) — по DEVMODE и полям считается
//       область печати и раскладка страниц: рисунок НЕ уменьшается, он
//       печатается в физическом размере (точки при 96 dpi) и, если не влезает
//       на лист, разбивается на сетку страниц cols × rows;
//   CPrintResObj::PrintPage (0x14004f8?) — на каждую страницу свой кусок:
//       StretchDIBits из исходного прямоугольника в область листа;
//   CPrintResObj::EndPrinting — восстанавливает масштаб и прокрутку холста.
//
// Здесь то же самое: HALFTONE, физический размер, сетка страниц, центрирование
// из диалога 133. Данные рисуем через StretchBlt из полотна m_mem — источник
// тот же 32-битный DIB.
#include "pch.h"
#include "PaintView.h"
#include "HostLog.h"

#include <cmath>

namespace {

// Область печати: лист минус поля из диалога 133 (поля в миллиметрах).
bool PrintableArea(CDC* pDC, const HOST_PAGE_SETUP& setup,
                   int& left, int& top, int& right, int& bottom)
{
    if (pDC == NULL)
        return false;

    const int dpiX = pDC->GetDeviceCaps(LOGPIXELSX);
    const int dpiY = pDC->GetDeviceCaps(LOGPIXELSY);
    const int pageW = pDC->GetDeviceCaps(HORZRES);
    const int pageH = pDC->GetDeviceCaps(VERTRES);
    if (dpiX <= 0 || dpiY <= 0 || pageW <= 0 || pageH <= 0)
        return false;

    // мм -> точки: X * dpi / 25.4, без потери точности (умножаем на 10).
    left = ::MulDiv(setup.marginLeft * 10, dpiX, 254);
    top = ::MulDiv(setup.marginTop * 10, dpiY, 254);
    right = pageW - ::MulDiv(setup.marginRight * 10, dpiX, 254);
    bottom = pageH - ::MulDiv(setup.marginBottom * 10, dpiY, 254);

    if (left < 0) left = 0;
    if (top < 0) top = 0;
    if (right > pageW) right = pageW;
    if (bottom > pageH) bottom = pageH;
    return (right - left >= 16 && bottom - top >= 16);
}

} // namespace

BOOL CPaintView::OnPreparePrinting(CPrintInfo* pInfo)
{
    if (pInfo == NULL)
        return FALSE;

    // Ориентация и бумага из диалога 133 попадают в DEVMODE до того, как MFC
    // покажет окно печати (в оригинале то же делает CPrintResObj по DEVMODE).
    if (pInfo->m_pPD != NULL)
    {
        LPDEVMODE devMode = pInfo->m_pPD->GetDevMode();
        if (devMode != NULL)
        {
            devMode->dmOrientation = static_cast<short>(m_pageSetup.orientation);
            devMode->dmFields |= DM_ORIENTATION;
            if (m_pageSetup.paperSize > 0)
            {
                devMode->dmPaperSize = static_cast<short>(m_pageSetup.paperSize);
                devMode->dmFields |= DM_PAPERSIZE;
            }
            if (m_pageSetup.paperSource > 0)
            {
                devMode->dmDefaultSource = static_cast<short>(m_pageSetup.paperSource);
                devMode->dmFields |= DM_DEFAULTSOURCE;
            }
        }
    }

    m_printCols = 1;
    m_printRows = 1;
    return DoPreparePrinting(pInfo);
}

void CPaintView::OnBeginPrinting(CDC* pDC, CPrintInfo* pInfo)
{
    m_printCols = 1;
    m_printRows = 1;

    int left = 0, top = 0, right = 0, bottom = 0;
    if (pDC == NULL || m_bits == NULL || !PrintableArea(pDC, m_pageSetup, left, top, right, bottom))
        return;

    const int dpiX = pDC->GetDeviceCaps(LOGPIXELSX);
    const int dpiY = pDC->GetDeviceCaps(LOGPIXELSY);

    // Физический размер рисунка: точки при 96 dpi, без уменьшения под лист.
    const int imageW = ::MulDiv(m_size.cx, dpiX, 96);
    const int imageH = ::MulDiv(m_size.cy, dpiY, 96);
    const int availW = right - left;
    const int availH = bottom - top;

    m_printCols = max(1, (imageW + availW - 1) / availW);
    m_printRows = max(1, (imageH + availH - 1) / availH);

    if (pInfo != NULL)
        pInfo->SetMaxPage(static_cast<UINT>(m_printCols * m_printRows));

    HostLogf(L"печать: задание %d x %d точек при %d dpi, страниц %d x %d = %d",
             m_size.cx, m_size.cy, dpiX, m_printCols, m_printRows,
             m_printCols * m_printRows);
}

void CPaintView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
    HostLogf(L"печать: задание закрыто");
}

void CPaintView::OnPrint(CDC* pDC, CPrintInfo* pInfo)
{
    if (pDC == NULL || pInfo == NULL || m_bits == NULL || m_mem == NULL)
        return;

    int left = 0, top = 0, right = 0, bottom = 0;
    if (!PrintableArea(pDC, m_pageSetup, left, top, right, bottom))
        return;

    const int dpiX = pDC->GetDeviceCaps(LOGPIXELSX);
    const int dpiY = pDC->GetDeviceCaps(LOGPIXELSY);
    const int availW = right - left;
    const int availH = bottom - top;

    // Какая страница сетки печатается: как в PrintPage — номер страницы минус
    // один, остаток даёт столбец, частное — строку.
    const UINT page = (pInfo->m_nCurPage > 0) ? pInfo->m_nCurPage - 1 : 0;
    const int cols = max(1, m_printCols);
    const int col = static_cast<int>(page) % cols;
    const int row = static_cast<int>(page) / cols;

    // Исходный прямоугольник куска и его размер на листе.
    int srcX = ::MulDiv(col * availW, 96, dpiX);
    int srcY = ::MulDiv(row * availH, 96, dpiY);
    if (srcX >= m_size.cx || srcY >= m_size.cy)
        return;

    int srcW = min(m_size.cx - srcX, ::MulDiv(availW, 96, dpiX));
    int srcH = min(m_size.cy - srcY, ::MulDiv(availH, 96, dpiY));
    if (srcW <= 0 || srcH <= 0)
        return;

    const int dstW = ::MulDiv(srcW, dpiX, 96);
    const int dstH = ::MulDiv(srcH, dpiY, 96);

    // Центрирование — сдвиг всего рисунка внутри листа, поэтому оно влияет
    // только на первую страницу по каждой оси.
    int x = left + (col == 0 && m_pageSetup.centerHorizontally
                    ? max(0, (availW - ::MulDiv(m_size.cx, dpiX, 96)) / 2) : 0);
    int y = top + (row == 0 && m_pageSetup.centerVertically
                   ? max(0, (availH - ::MulDiv(m_size.cy, dpiY, 96)) / 2) : 0);

    const int saved = pDC->SetStretchBltMode(HALFTONE);   // как OnPrepareDC: 4
    pDC->SetBrushOrg(0, 0);
    pDC->StretchBlt(x, y, dstW, dstH, CDC::FromHandle(m_mem), srcX, srcY, srcW, srcH, SRCCOPY);
    pDC->SetStretchBltMode(saved);

    HostLogf(L"печать: страница %u (столбец %d, строка %d), кусок %d x %d в %d,%d",
             pInfo->m_nCurPage, col, row, srcW, srcH, x, y);
}
