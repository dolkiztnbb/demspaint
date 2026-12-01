#include "pch.h"
#include "Dialogs.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

IMPLEMENT_DYNAMIC(CAttrDlg, CDialog)
BEGIN_MESSAGE_MAP(CAttrDlg, CDialog)
END_MESSAGE_MAP()
CAttrDlg::CAttrDlg(CWnd* pParent) : CDialog(IDD_ATTR, pParent) {}

IMPLEMENT_DYNAMIC(CResizeDlg, CDialog)
BEGIN_MESSAGE_MAP(CResizeDlg, CDialog)
END_MESSAGE_MAP()
CResizeDlg::CResizeDlg(CWnd* pParent) : CDialog(IDD_RESIZE, pParent) {}

IMPLEMENT_DYNAMIC(CPageSetupDlg, CDialog)
BEGIN_MESSAGE_MAP(CPageSetupDlg, CDialog)
END_MESSAGE_MAP()
CPageSetupDlg::CPageSetupDlg(CWnd* pParent) : CDialog(IDD_PAGESETUP, pParent) {}

IMPLEMENT_DYNAMIC(CWgaDlg, CDialog)
BEGIN_MESSAGE_MAP(CWgaDlg, CDialog)
END_MESSAGE_MAP()
CWgaDlg::CWgaDlg(CWnd* pParent) : CDialog(IDD_WGA, pParent) {}
