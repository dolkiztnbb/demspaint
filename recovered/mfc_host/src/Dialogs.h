#pragma once

// Диалоги — настоящие, из mspaint.exe.mui (DLGTEMPLATEEX разобран целиком:
// координаты в DLU, стили, ID контролов, шрифт Segoe UI 9pt).
//
// Свойства изображения (105) — не просто показ ресурса: у него работают поля
// «Ширина»/«Высота», единицы измерения и кнопка «По умолчанию», потому что
// размер холста в Paint меняется именно здесь (Ctrl+E).

class CPaintView;

class CAttrDlg : public CDialog
{
    DECLARE_DYNAMIC(CAttrDlg)
public:
    explicit CAttrDlg(CPaintView* view, CWnd* pParent = NULL);
    enum { IDD = IDD_ATTR };            // 105 «Свойства изображения»

    // Размер в точках, если пользователь нажал «ОК».
    CSize Result() const { return m_result; }

    // «Цветность» из того же диалога: TRUE — «черно-белое», FALSE — «цветное».
    BOOL  ResultMonochrome() const { return m_resultMonochrome; }

    // Шаблон диалога лежит в mspaint.exe.mui; если .mui не нашёлся, шаблона
    // нет вовсе — тогда возвращаем IDCANCEL, а причину пишем в host.log
    // (иначе CDialog упадёт внутри CreateDlgIndirect).
    virtual INT_PTR DoModal();

protected:
    CPaintView* m_view;
    CSize       m_result;
    BOOL        m_resultMonochrome;

    // ID контролов из шаблона диалога (resource.h их не описывает):
    // 264/266 — поля ширины и высоты, 1028/1029/1030 — дюймы/см/точки,
    // 1071/1072/1073 — дата, размер на диске, разрешение.
    enum
    {
        IDC_ATTR_WIDTH = 264,
        IDC_ATTR_HEIGHT = 266,
        IDC_ATTR_UNIT_INCH = 1028,
        IDC_ATTR_UNIT_CM = 1029,
        IDC_ATTR_UNIT_POINT = 1030,
        IDC_ATTR_DATE = 1071,
        IDC_ATTR_DISKSIZE = 1072,
        IDC_ATTR_DPI = 1073,
        IDC_ATTR_MONO = 1079,           // «черно-белое»
        IDC_ATTR_COLOR = 1080,          // «цветное»
        IDC_ATTR_DEFAULT = 280
    };

    int  UnitIndex() const;             // 0 — дюймы, 1 — см, 2 — точки
    double PixelsPerUnit() const;       // 96 dpi
    void ShowSize(const CSize& size);

    virtual BOOL OnInitDialog();
    virtual void OnOK();

    afx_msg void OnDefaultSize();
    afx_msg void OnUnitChanged();

    DECLARE_MESSAGE_MAP()
};

class CResizeDlg : public CDialog
{
    DECLARE_DYNAMIC(CResizeDlg)
public:
    explicit CResizeDlg(CWnd* pParent = NULL);
    enum { IDD = IDD_RESIZE };          // 113 «Изменение размеров и наклона»
    virtual INT_PTR DoModal();
protected:
    DECLARE_MESSAGE_MAP()
};

class CPageSetupDlg : public CDialog
{
    DECLARE_DYNAMIC(CPageSetupDlg)
public:
    explicit CPageSetupDlg(CWnd* pParent = NULL);
    enum { IDD = IDD_PAGESETUP };       // 133 «Параметры страницы»
    virtual INT_PTR DoModal();
protected:
    DECLARE_MESSAGE_MAP()
};
