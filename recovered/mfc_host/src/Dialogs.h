#pragma once

// Диалоги — настоящие, из mspaint.exe.mui (DLGTEMPLATEEX разобран целиком:
// координаты в DLU, стили, ID контролов, шрифт Segoe UI 9pt).
// Классы ниже ничего не делают, кроме показа ресурса.

class CAttrDlg : public CDialog
{
    DECLARE_DYNAMIC(CAttrDlg)
public:
    explicit CAttrDlg(CWnd* pParent = NULL);
    enum { IDD = IDD_ATTR };            // 105 «Свойства изображения»
protected:
    DECLARE_MESSAGE_MAP()
};

class CResizeDlg : public CDialog
{
    DECLARE_DYNAMIC(CResizeDlg)
public:
    explicit CResizeDlg(CWnd* pParent = NULL);
    enum { IDD = IDD_RESIZE };          // 113 «Изменение размеров и наклона»
protected:
    DECLARE_MESSAGE_MAP()
};

class CPageSetupDlg : public CDialog
{
    DECLARE_DYNAMIC(CPageSetupDlg)
public:
    explicit CPageSetupDlg(CWnd* pParent = NULL);
    enum { IDD = IDD_PAGESETUP };       // 133 «Параметры страницы»
protected:
    DECLARE_MESSAGE_MAP()
};

class CWgaDlg : public CDialog
{
    DECLARE_DYNAMIC(CWgaDlg)
public:
    explicit CWgaDlg(CWnd* pParent = NULL);
    enum { IDD = IDD_WGA };             // 51200 «Лицензирование» (SysLink + битмап)
protected:
    DECLARE_MESSAGE_MAP()
};
