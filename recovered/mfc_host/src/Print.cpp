// Print.cpp — печать и предпросмотр в хосте Paint.
//
// Оригинал печатает через DEVMODE и драйвер принтера (CPBView::OnPrint,
// CPageSetup), и параметры страницы задаются диалогом 133: ориентация, поля в
// миллиметрах, центрирование по горизонтали и по вертикали. Хост повторяет
// эту схему на MFC: CView::OnFilePrint/OnFilePrintPreview показывают окно
// печати с DEVMODE, а печать кадра делает наш OnPrint.
//
// Правило масштаба — как у Paint, который печатает рисунок в его физическом
// размере (96 dpi: 640 точек = 6.67 дюйма): если рисунок больше области
// печати, он уменьшается целиком с сохранением пропорций; если меньше —
// печатается 1:1 без растягивания.
#include "pch.h"
#include "PaintView.h"
#include "HostLog.h"

#include <cmath>

namespace {

int MillimetersToPixels(int mm, int dpi)
{
    return ::MulDiv(mm, dpi, 254) * 10;
}

} // namespace

BOOL CPaintView::OnPreparePrinting(CPrintInfo* pInfo)
{
    if (pInfo == NULL)
        return FALSE;

    // Ориентация и размер бумаги из диалога 133 попадают в DEVMODE до того,
    // как MFC покажет окно печати, — иначе принтер печатал бы «как обычно».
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

    return DoPreparePrinting(pInfo);
}

void CPaintView::OnBeginPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
    // Печать идёт прямо из полотна m_mem — готовить нечего, но именно здесь
    // Paint создаёт совместимый DC под страницу. Оставляем точку для будущих
    // режимов (например, печати выделения).
    HostLogf(L"печать: начало задания, полотно %d x %d", m_size.cx, m_size.cy);
}

void CPaintView::OnEndPrinting(CDC* /*pDC*/, CPrintInfo* /*pInfo*/)
{
    HostLogf(L"печать: задание закрыто");
}

void CPaintView::OnPrint(CDC* pDC, CPrintInfo* pInfo)
{
    if (pDC == NULL || m_bits == NULL || m_mem == NULL)
        return;

    const int dpiX = pDC->GetDeviceCaps(LOGPIXELSX);
    const int dpiY = pDC->GetDeviceCaps(LOGPIXELSY);
    const int pageW = pDC->GetDeviceCaps(HORZRES);
    const int pageH = pDC->GetDeviceCaps(VERTRES);
    if (dpiX <= 0 || dpiY <= 0 || pageW <= 0 || pageH <= 0)
        return;

    // Область печати = страница минус поля из диалога 133.
    const int left = MillimetersToPixels(m_pageSetup.marginLeft, dpiX);
    const int top = MillimetersToPixels(m_pageSetup.marginTop, dpiY);
    const int right = pageW - MillimetersToPixels(m_pageSetup.marginRight, dpiX);
    const int bottom = pageH - MillimetersToPixels(m_pageSetup.marginBottom, dpiY);
    if (right - left < 16 || bottom - top < 16)
        return;                     // поля съели страницу — печатать нечего

    // Физический размер рисунка: точки изображения при 96 dpi.
    int destW = ::MulDiv(m_size.cx, dpiX, 96);
    int destH = ::MulDiv(m_size.cy, dpiY, 96);

    const int availW = right - left;
    const int availH = bottom - top;
    if (destW > availW || destH > availH)
    {
        const double scale = min(static_cast<double>(availW) / destW,
                                 static_cast<double>(availH) / destH);
        destW = static_cast<int>(destW * scale);
        destH = static_cast<int>(destH * scale);
    }

    int x = left;
    int y = top;
    if (m_pageSetup.centerHorizontally)
        x = left + (availW - destW) / 2;
    if (m_pageSetup.centerVertically)
        y = top + (availH - destH) / 2;

    const int saved = pDC->SetStretchBltMode(HALFTONE);
    pDC->SetBrushOrg(0, 0);
    pDC->StretchBlt(x, y, destW, destH, CDC::FromHandle(m_mem), 0, 0,
                    m_size.cx, m_size.cy, SRCCOPY);
    pDC->SetStretchBltMode(saved);

    if (pInfo != NULL)
    {
        HostLogf(L"печать: страница %u, рисунок %d x %d в %d,%d (%d dpi)",
                 pInfo->m_nCurPage, destW, destH, x, y, dpiX);
    }
}
