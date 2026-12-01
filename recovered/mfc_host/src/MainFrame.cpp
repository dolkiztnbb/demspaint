#include "pch.h"
#include "MainFrame.h"
#include "Dialogs.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

IMPLEMENT_DYNAMIC(CMainFrame, CFrameWnd)

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
    ON_WM_CREATE()
    ON_COMMAND_RANGE(ID_E120, ID_E12C, &CMainFrame::OnPaintCommand)
    ON_COMMAND_RANGE(IDM_HOST_ATTR, IDM_HOST_ABOUT, &CMainFrame::OnHostDialog)
END_MESSAGE_MAP()

CMainFrame::CMainFrame()
{
}

BOOL CMainFrame::CreateHost()
{
    CRect rc(0, 0, 1000, 700);
    if (!Create(NULL, _T("Paint — хост реконструкции ресурсов"),
                WS_OVERLAPPEDWINDOW, rc))
        return FALSE;

    // The original Paint icon is not in the MUI; it is embedded from the
    // installed System32\mspaint.exe (see res/host.rc).
    HICON hIcon = AfxGetApp()->LoadIcon(IDI_MAIN);
    if (hIcon)
    {
        SetIcon(hIcon, TRUE);
        SetIcon(hIcon, FALSE);
    }

    HMENU hMenu = ::LoadMenu(AfxGetInstanceHandle(), MAKEINTRESOURCE(IDR_MAIN_MENU));
    if (hMenu)
    {
        m_menu.Attach(hMenu);
        SetMenu(&m_menu);
        AddHostMenu();
    }
    return TRUE;
}

void CMainFrame::AddHostMenu()
{
    CMenu* pBar = GetMenu();
    if (!pBar)
        return;

    m_dlgMenu.CreatePopupMenu();
    m_dlgMenu.AppendMenu(MF_STRING, IDM_HOST_ATTR,      _T("Свойства изображения…"));
    m_dlgMenu.AppendMenu(MF_STRING, IDM_HOST_RESIZE,    _T("Изменение размеров и наклона…"));
    m_dlgMenu.AppendMenu(MF_STRING, IDM_HOST_PAGESETUP, _T("Параметры страницы…"));
    m_dlgMenu.AppendMenu(MF_STRING, IDM_HOST_WGA,       _T("Лицензирование…"));
    m_dlgMenu.AppendMenu(MF_SEPARATOR);
    m_dlgMenu.AppendMenu(MF_STRING, IDM_HOST_ABOUT,     _T("О программе…"));

    pBar->AppendMenu(MF_POPUP | MF_STRING,
                     (UINT_PTR)m_dlgMenu.GetSafeHmenu(), _T("&Диалоги"));
    DrawMenuBar();
}

BOOL CMainFrame::OnCreateClient(LPCREATESTRUCT /*lpcs*/, CCreateContext* pContext)
{
    return m_view.Create(NULL, NULL, AFX_WS_DEFAULT_VIEW,
                         CRect(0, 0, 0, 0), this, AFX_IDW_PANE_FIRST, pContext) != FALSE;
}

int CMainFrame::OnCreate(LPCREATESTRUCT lpCreateStruct)
{
    if (CFrameWnd::OnCreate(lpCreateStruct) == -1)
        return -1;
    return 0;
}

// Команды из настоящего меню Paint (0xE120…0xE12C). Логики Paint у нас нет,
// поэтому показываем, что команда распознана, и передаём в холст то, что он умеет.
void CMainFrame::OnPaintCommand(UINT nID)
{
    CString text;
    switch (nID)
    {
    case 0xE12A:                         // «Выделить все»
        m_view.SelectAll();
        return;
    case 0xE120:                         // «Очистить выделение»
        m_view.Clear();
        return;
    default:
        text.Format(_T("Команда Paint 0x%04X (%u) распознана, но её логики в хосте нет."),
                    nID, nID);
        AfxMessageBox(text, MB_ICONINFORMATION);
        return;
    }
}

void CMainFrame::OnHostDialog(UINT nID)
{
    switch (nID)
    {
    case IDM_HOST_ATTR:
    {
        CAttrDlg dlg(this);
        dlg.DoModal();
        break;
    }
    case IDM_HOST_RESIZE:
    {
        CResizeDlg dlg(this);
        dlg.DoModal();
        break;
    }
    case IDM_HOST_PAGESETUP:
    {
        CPageSetupDlg dlg(this);
        dlg.DoModal();
        break;
    }
    case IDM_HOST_WGA:
    {
        CWgaDlg dlg(this);
        dlg.DoModal();
        break;
    }
    case IDM_HOST_ABOUT:
        OnHostAbout();
        break;
    }
}

void CMainFrame::OnHostAbout()
{
    CString s;
    s.LoadString(IDS_APP_TITLE);
    CString msg;
    msg.Format(_T("%s\n\n")
               _T("Хост MFC, собранный из реконструированных ресурсов mspaint.exe.mui:\n")
               _T("меню и диалоги — настоящие (язык 1049), логика Paint — нет.\n\n")
               _T("Кода оригинального Paint здесь нет: он не восстанавливается из PDB."),
               s.IsEmpty() ? _T("Paint") : (LPCTSTR)s);
    AfxMessageBox(msg, MB_ICONINFORMATION);
}
