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

// 113 «Изменение размеров и наклона». Контролы шаблона:
//   1101 «проценты» / 1102 «пиксели» — в чём задан размер,
//   1019 / 1020 — поля «По горизонтали/По вертикали»,
//   1100 — «Сохранить пропорции»,
//   1021 / 1022 — углы наклона (градусы).
// Paint держит оба размера согласованными: при «Сохранить пропорции» правка
// одного поля пересчитывает второе, и наоборот при снятом флажке — свободно.
class CResizeDlg : public CDialog
{
    DECLARE_DYNAMIC(CResizeDlg)
public:
    explicit CResizeDlg(CPaintView* view, CWnd* pParent = NULL);
    enum { IDD = IDD_RESIZE };          // 113 «Изменение размеров и наклона»

    CSize  ResultSize() const { return m_resultSize; }   // в точках
    double SkewHorizontal() const { return m_skewH; }
    double SkewVertical() const { return m_skewV; }

    virtual INT_PTR DoModal();
protected:
    CPaintView* m_view;
    CSize       m_resultSize;
    double      m_skewH;
    double      m_skewV;
    bool        m_loading;              // идёт начальное заполнение полей

    enum
    {
        IDC_RSZ_PERCENT = 1101,
        IDC_RSZ_PIXELS = 1102,
        IDC_RSZ_WIDTH = 1019,
        IDC_RSZ_HEIGHT = 1020,
        IDC_RSZ_KEEP = 1100,
        IDC_RSZ_SKEWH = 1021,
        IDC_RSZ_SKEWV = 1022
    };

    bool  PercentMode() const;
    void  FillFields();
    double ReadValue(int id) const;
    void  SyncFromWidth();
    void  SyncFromHeight();

    virtual BOOL OnInitDialog();
    virtual void OnOK();

    afx_msg void OnModeChanged();
    afx_msg void OnKeepChanged();
    afx_msg void OnWidthChanged();
    afx_msg void OnHeightChanged();

    DECLARE_MESSAGE_MAP()
};

// 133 «Параметры страницы». Контролы шаблона: 1056 «Книжная» / 1057
// «Альбомная», поля 1155-1158 (слева/сверху/справа/снизу, в миллиметрах),
// флажки 1211/1212 «Центрирование», списки 1137 «Размер» и 1138 «Подача».
// Список бумаги наполняется тем же способом, что в Paint — через
// DeviceCapabilities выбранного принтера, поэтому там настоящие названия.
class CPageSetupDlg : public CDialog
{
    DECLARE_DYNAMIC(CPageSetupDlg)
public:
    explicit CPageSetupDlg(const HOST_PAGE_SETUP& setup, CWnd* pParent = NULL);
    enum { IDD = IDD_PAGESETUP };       // 133 «Параметры страницы»

    HOST_PAGE_SETUP Result() const { return m_setup; }

    virtual INT_PTR DoModal();
protected:
    HOST_PAGE_SETUP m_setup;

    enum
    {
        IDC_PS_PORTRAIT = 1056,
        IDC_PS_LANDSCAPE = 1057,
        IDC_PS_LEFT = 1155,
        IDC_PS_TOP = 1156,
        IDC_PS_RIGHT = 1157,
        IDC_PS_BOTTOM = 1158,
        IDC_PS_CENTER_H = 1211,
        IDC_PS_CENTER_V = 1212,
        IDC_PS_PAPER = 1137,
        IDC_PS_SOURCE = 1138
    };

    void FillPrinterCombos();

    virtual BOOL OnInitDialog();
    virtual void OnOK();

    DECLARE_MESSAGE_MAP()
};
