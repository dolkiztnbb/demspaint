#include "pch.h"
#include "Dialogs.h"
#include "PaintView.h"
#include "PaintHostApp.h"
#include "HostLog.h"

#include <cmath>

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

namespace
{
// Диалоги хоста — не свои копии, а шаблоны из mspaint.exe.mui (105, 113, 133).
// Без .mui их нет: MFC в этом случае падает в CreateDlgIndirect, поэтому
// проверяем наличие шаблона заранее.
bool HasDialogTemplate(UINT id)
{
    return ::FindResource(AfxGetResourceHandle(), MAKEINTRESOURCE(id), RT_DIALOG) != NULL;
}
}

IMPLEMENT_DYNAMIC(CAttrDlg, CDialog)
BEGIN_MESSAGE_MAP(CAttrDlg, CDialog)
    ON_BN_CLICKED(IDC_ATTR_DEFAULT, &CAttrDlg::OnDefaultSize)
    ON_BN_CLICKED(IDC_ATTR_UNIT_INCH, &CAttrDlg::OnUnitChanged)
    ON_BN_CLICKED(IDC_ATTR_UNIT_CM, &CAttrDlg::OnUnitChanged)
    ON_BN_CLICKED(IDC_ATTR_UNIT_POINT, &CAttrDlg::OnUnitChanged)
END_MESSAGE_MAP()

CAttrDlg::CAttrDlg(CPaintView* view, CWnd* pParent)
    : CDialog(IDD_ATTR, pParent)
    , m_view(view)
    , m_result(0, 0)
    , m_resultMonochrome(FALSE)
{
}

INT_PTR CAttrDlg::DoModal()
{
    if (!HasDialogTemplate(IDD))
    {
        HostLogf(L"host: в ресурсах нет шаблона диалога %u (105 «Свойства изображения»); "
                 L"нужен mspaint.exe.mui", static_cast<unsigned>(IDD));
        return IDCANCEL;
    }
    return CDialog::DoModal();
}

// Дюймы и сантиметры считаются по 96 dpi — столько у экрана в Paint.
double CAttrDlg::PixelsPerUnit() const
{
    switch (UnitIndex())
    {
    case 0:  return 96.0;                 // дюймы
    case 1:  return 96.0 / 2.54;          // сантиметры
    default: return 1.0;                  // точки
    }
}

int CAttrDlg::UnitIndex() const
{
    if (IsDlgButtonChecked(IDC_ATTR_UNIT_INCH) == BST_CHECKED)
        return 0;
    if (IsDlgButtonChecked(IDC_ATTR_UNIT_CM) == BST_CHECKED)
        return 1;
    return 2;
}

void CAttrDlg::ShowSize(const CSize& size)
{
    const double k = PixelsPerUnit();
    CString text;

    if (k == 1.0)
        text.Format(_T("%d"), size.cx);
    else
        text.Format(_T("%.2f"), size.cx / k);
    SetDlgItemText(IDC_ATTR_WIDTH, text);

    if (k == 1.0)
        text.Format(_T("%d"), size.cy);
    else
        text.Format(_T("%.2f"), size.cy / k);
    SetDlgItemText(IDC_ATTR_HEIGHT, text);
}

BOOL CAttrDlg::OnInitDialog()
{
    CDialog::OnInitDialog();

    // Единицы по умолчанию — точки: у хоста нет модели печати, а «640 точек
    // на 6.67 дюйма» в поле ширины только путает.
    CheckRadioButton(IDC_ATTR_UNIT_INCH, IDC_ATTR_UNIT_POINT, IDC_ATTR_UNIT_POINT);

    const CSize size = m_view ? m_view->ImageSize() : CSize(640, 480);
    ShowSize(size);

    // Цветность: в шаблоне две радиокнопки 1079 «черно-белое» и
    // 1080 «цветное» — отмечаем ту, что соответствует изображению.
    const BOOL mono = (m_view != NULL) ? m_view->IsMonochrome() : FALSE;
    CheckRadioButton(IDC_ATTR_MONO, IDC_ATTR_COLOR,
                     mono ? IDC_ATTR_MONO : IDC_ATTR_COLOR);

    SetDlgItemText(IDC_ATTR_DATE, _T("\u2014"));
    SetDlgItemText(IDC_ATTR_DISKSIZE, _T("\u2014"));

    // Строка 50034 «%1 x %1 точек на дюйм».
    CString dpi;
    CResourceStore& store = theApp.Store();
    if (!store.LoadString(50034, dpi) || dpi.IsEmpty())
        dpi = _T("%1 x %1 \u0442\u043E\u0447\u0435\u043A \u043D\u0430 \u0434\u044E\u0439\u043C");
    dpi.Replace(_T("%1"), _T("96"));
    SetDlgItemText(IDC_ATTR_DPI, dpi);

    return TRUE;
}

void CAttrDlg::OnDefaultSize()
{
    // «По умолчанию» возвращает размер нового изображения Paint.
    CheckRadioButton(IDC_ATTR_UNIT_INCH, IDC_ATTR_UNIT_POINT, IDC_ATTR_UNIT_POINT);
    ShowSize(CSize(640, 480));
}

void CAttrDlg::OnUnitChanged()
{
    // Пересчитать поля в новых единицах, не теряя размер.
    const CSize size = m_view ? m_view->ImageSize() : CSize(640, 480);
    ShowSize(size);
}

void CAttrDlg::OnOK()
{
    CString widthText, heightText;
    GetDlgItemText(IDC_ATTR_WIDTH, widthText);
    GetDlgItemText(IDC_ATTR_HEIGHT, heightText);

    const double k = PixelsPerUnit();
    const double width = _tcstod(widthText, NULL) * k;
    const double height = _tcstod(heightText, NULL) * k;

    int cx = static_cast<int>(floor(width + 0.5));
    int cy = static_cast<int>(floor(height + 0.5));

    if (cx < 1 || cy < 1)
    {
        // Строка 2299 оригинала: «Каждый из размеров рисунка должен быть не
        // менее 1 точки».
        CString text;
        CResourceStore& store = theApp.Store();
        if (!store.LoadString(2299, text) || text.IsEmpty())
            text = _T("Каждый из размеров рисунка должен быть не менее 1 точки.");
        AfxMessageBox(text, MB_OK | MB_ICONINFORMATION);
        return;
    }

    m_result = CSize(cx, cy);
    m_resultMonochrome = (IsDlgButtonChecked(IDC_ATTR_MONO) == BST_CHECKED) ? TRUE : FALSE;
    CDialog::OnOK();
}

IMPLEMENT_DYNAMIC(CResizeDlg, CDialog)
BEGIN_MESSAGE_MAP(CResizeDlg, CDialog)
    ON_BN_CLICKED(IDC_RSZ_PERCENT, &CResizeDlg::OnModeChanged)
    ON_BN_CLICKED(IDC_RSZ_PIXELS, &CResizeDlg::OnModeChanged)
    ON_BN_CLICKED(IDC_RSZ_KEEP, &CResizeDlg::OnKeepChanged)
    ON_EN_CHANGE(IDC_RSZ_WIDTH, &CResizeDlg::OnWidthChanged)
    ON_EN_CHANGE(IDC_RSZ_HEIGHT, &CResizeDlg::OnHeightChanged)
END_MESSAGE_MAP()

CResizeDlg::CResizeDlg(CPaintView* view, CWnd* pParent)
    : CDialog(IDD_RESIZE, pParent)
    , m_view(view)
    , m_resultSize(0, 0)
    , m_skewH(0.0)
    , m_skewV(0.0)
    , m_loading(false)
{
}

INT_PTR CResizeDlg::DoModal()
{
    if (!HasDialogTemplate(IDD))
    {
        HostLogf(L"host: в ресурсах нет шаблона диалога %u (113)", static_cast<unsigned>(IDD));
        return IDCANCEL;
    }
    return CDialog::DoModal();
}

bool CResizeDlg::PercentMode() const
{
    return IsDlgButtonChecked(IDC_RSZ_PERCENT) == BST_CHECKED;
}

double CResizeDlg::ReadValue(int id) const
{
    CString text;
    GetDlgItemText(id, text);
    text.Replace(_T(','), _T('.'));
    return _tcstod(text, NULL);
}

// Поля заполняются так, как их открывает Paint: проценты (100 / 100) и
// нулевой наклон, а размеры в точках — по текущему изображению.
void CResizeDlg::FillFields()
{
    const CSize size = (m_view != NULL) ? m_view->ImageSize() : CSize(640, 480);
    CString text;

    if (PercentMode())
    {
        text.Format(_T("%d"), 100);
        SetDlgItemText(IDC_RSZ_WIDTH, text);
        SetDlgItemText(IDC_RSZ_HEIGHT, text);
    }
    else
    {
        text.Format(_T("%d"), size.cx);
        SetDlgItemText(IDC_RSZ_WIDTH, text);
        text.Format(_T("%d"), size.cy);
        SetDlgItemText(IDC_RSZ_HEIGHT, text);
    }

    SetDlgItemText(IDC_RSZ_SKEWH, _T("0"));
    SetDlgItemText(IDC_RSZ_SKEWV, _T("0"));
}

BOOL CResizeDlg::OnInitDialog()
{
    CDialog::OnInitDialog();

    m_loading = true;
    CheckRadioButton(IDC_RSZ_PERCENT, IDC_RSZ_PIXELS, IDC_RSZ_PERCENT);
    CheckDlgButton(IDC_RSZ_KEEP, BST_CHECKED);      // «Сохранить пропорции» включён
    FillFields();
    m_loading = false;
    return TRUE;
}

void CResizeDlg::OnModeChanged()
{
    if (m_loading)
        return;
    m_loading = true;
    FillFields();
    m_loading = false;
}

void CResizeDlg::OnKeepChanged()
{
    // Флажок сам ничего не пересчитывает — он только разрешает пересчёт.
    OnWidthChanged();
}

void CResizeDlg::OnWidthChanged()
{
    if (m_loading || IsDlgButtonChecked(IDC_RSZ_KEEP) != BST_CHECKED)
        return;
    SyncFromWidth();
}

void CResizeDlg::OnHeightChanged()
{
    if (m_loading || IsDlgButtonChecked(IDC_RSZ_KEEP) != BST_CHECKED)
        return;
    SyncFromHeight();
}

void CResizeDlg::SyncFromWidth()
{
    const double value = ReadValue(IDC_RSZ_WIDTH);
    if (value <= 0.0)
        return;

    // Пропорции берутся по текущему изображению, а не по прошлому вводу.
    const CSize size = (m_view != NULL) ? m_view->ImageSize() : CSize(640, 480);
    if (size.cx <= 0 || size.cy <= 0)
        return;

    const double other = (PercentMode())
        ? value                                   // проценты: оба поля равны
        : value * size.cy / size.cx;
    CString text;
    text.Format(_T("%.0f"), other);

    m_loading = true;
    SetDlgItemText(IDC_RSZ_HEIGHT, text);
    m_loading = false;
}

void CResizeDlg::SyncFromHeight()
{
    const double value = ReadValue(IDC_RSZ_HEIGHT);
    if (value <= 0.0)
        return;

    const CSize size = (m_view != NULL) ? m_view->ImageSize() : CSize(640, 480);
    if (size.cx <= 0 || size.cy <= 0)
        return;

    const double other = (PercentMode())
        ? value
        : value * size.cx / size.cy;
    CString text;
    text.Format(_T("%.0f"), other);

    m_loading = true;
    SetDlgItemText(IDC_RSZ_WIDTH, text);
    m_loading = false;
}

void CResizeDlg::OnOK()
{
    const CSize size = (m_view != NULL) ? m_view->ImageSize() : CSize(640, 480);
    const double width = ReadValue(IDC_RSZ_WIDTH);
    const double height = ReadValue(IDC_RSZ_HEIGHT);

    double cx = 0.0;
    double cy = 0.0;
    if (PercentMode())
    {
        cx = size.cx * width / 100.0;
        cy = size.cy * height / 100.0;
    }
    else
    {
        cx = width;
        cy = height;
    }

    int pixelsX = static_cast<int>(floor(cx + 0.5));
    int pixelsY = static_cast<int>(floor(cy + 0.5));
    if (pixelsX < 1 || pixelsY < 1)
    {
        // Строка 2299 — то же сообщение, что и в свойствах изображения.
        CString text;
        CResourceStore& store = theApp.Store();
        if (!store.LoadString(2299, text) || text.IsEmpty())
            text = _T("Каждый из размеров рисунка должен быть не менее 1 точки.");
        AfxMessageBox(text, MB_OK | MB_ICONINFORMATION);
        return;
    }

    m_resultSize = CSize(pixelsX, pixelsY);
    m_skewH = ReadValue(IDC_RSZ_SKEWH);
    m_skewV = ReadValue(IDC_RSZ_SKEWV);
    if (m_skewH > 89.0) m_skewH = 89.0;
    if (m_skewH < -89.0) m_skewH = -89.0;
    if (m_skewV > 89.0) m_skewV = 89.0;
    if (m_skewV < -89.0) m_skewV = -89.0;

    CDialog::OnOK();
}

IMPLEMENT_DYNAMIC(CPageSetupDlg, CDialog)
BEGIN_MESSAGE_MAP(CPageSetupDlg, CDialog)
END_MESSAGE_MAP()
CPageSetupDlg::CPageSetupDlg(CWnd* pParent) : CDialog(IDD_PAGESETUP, pParent) {}

INT_PTR CPageSetupDlg::DoModal()
{
    if (!HasDialogTemplate(IDD))
    {
        HostLogf(L"host: в ресурсах нет шаблона диалога %u (133)", static_cast<unsigned>(IDD));
        return IDCANCEL;
    }
    return CDialog::DoModal();
}
