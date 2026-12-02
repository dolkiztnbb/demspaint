#include "pch.h"
#include "MainFrame.h"
#include "Dialogs.h"
#include "PaintHostApp.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

IMPLEMENT_DYNAMIC(CMainFrame, CFrameWnd)

// Две панели: слева — откуда взяты ресурсы, справа — последняя команда.
static UINT g_statusIndicators[] = { ID_SEPARATOR, ID_SEPARATOR };

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
    ON_WM_CREATE()
    ON_WM_SIZE()
    ON_WM_DESTROY()
    ON_MESSAGE(WM_RIBBON_COMMAND, &CMainFrame::OnRibbonCommand)
    ON_MESSAGE(WM_RIBBON_RESIZE, &CMainFrame::OnRibbonResize)
    ON_COMMAND_RANGE(ID_E120, ID_E12C, &CMainFrame::OnPaintCommand)
    ON_COMMAND_RANGE(IDM_HOST_ATTR, IDM_HOST_ABOUT, &CMainFrame::OnHostDialog)
END_MESSAGE_MAP()

CMainFrame::CMainFrame()
    : m_hAccel(NULL), m_pRibbon(NULL)
{
}

BOOL CMainFrame::CreateHost()
{
    CRect rc(0, 0, 1000, 700);
    if (!Create(NULL, _T("Paint — хост реконструкции ресурсов"),
                WS_OVERLAPPEDWINDOW, rc))
        return FALSE;

    // The original Paint icon is not in the MUI; it is embedded from the
    // installed System32\mspaint.exe (see res/host.rc). Иконка живёт только
    // в нашем exe, поэтому грузим её из своего модуля, а не через
    // AfxGetResourceHandle (он может указывать на внешний .mui).
    HICON hIcon = static_cast<HICON>(
        ::LoadIcon(AfxGetInstanceHandle(), MAKEINTRESOURCE(IDI_MAIN)));
    if (hIcon)
    {
        SetIcon(hIcon, TRUE);
        SetIcon(hIcon, FALSE);
    }

    // Меню 113 — из .mui (локального или системного), поэтому через
    // AfxGetResourceHandle(), а не через свой модуль.
    HMENU hMenu = ::LoadMenu(AfxGetResourceHandle(), MAKEINTRESOURCE(IDR_MAIN_MENU));
    if (hMenu)
    {
        m_menu.Attach(hMenu);
        SetMenu(&m_menu);
        AddHostMenu();
    }

    // Акселераторы MUI (ресурс 2) — Ctrl+N/O/S/P/V/C/X/A/E/G/R.
    m_hAccel = ::LoadAccelerators(AfxGetResourceHandle(), MAKEINTRESOURCE(IDR_ACCEL));
    return TRUE;
}

BOOL CMainFrame::PreTranslateMessage(MSG* pMsg)
{
    if (m_hAccel && ::TranslateAccelerator(m_hWnd, m_hAccel, pMsg))
        return TRUE;
    return CFrameWnd::PreTranslateMessage(pMsg);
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

    if (!m_status.Create(this) || !m_status.SetIndicators(g_statusIndicators, 2))
        return -1;
    m_status.SetPaneInfo(0, ID_SEPARATOR, SBPS_NORMAL, 520);
    m_status.SetPaneInfo(1, ID_SEPARATOR, SBPS_STRETCH, 0);

    CResourceStore& store = theApp.Store();
    m_status.SetPaneText(0, store.Summary());
    m_status.SetPaneText(1, _T("Лента ещё не загружена"));

    // Настоящая лента Paint: UIFILE MSPAINT_RIBBON + 799 ресурсов IMAGE из
    // mspaint.exe.mun. Разметку читает uiribbon.dll, строки и картинки отдаёт
    // CRibbonHost (в Paint это CApplication + 219 обработчиков).
    m_pRibbon = new CRibbonHost();
    const HRESULT hr = m_pRibbon->Init(m_hWnd, &store);
    if (FAILED(hr))
    {
        CString text;
        text.Format(_T("Ленту загрузить не удалось: HRESULT 0x%08X. ")
                    _T("Проверьте, что в .rc попали UIFILE MSPAINT_RIBBON и ресурсы IMAGE."),
                    static_cast<unsigned>(hr));
        m_status.SetPaneText(1, text);
    }
    else
    {
        CString text;
        text.Format(_T("Лента загружена: %u команд в таблице, высота %u пикс."),
                    g_ribbonCommandCount, m_pRibbon->Height());
        m_status.SetPaneText(1, text);
    }

    LayoutView();
    return 0;
}

void CMainFrame::OnDestroy()
{
    if (m_pRibbon)
    {
        m_pRibbon->Release();          // в Release — Destroy() ленты и delete
        m_pRibbon = NULL;
    }
    CFrameWnd::OnDestroy();
}

void CMainFrame::OnSize(UINT nType, int cx, int cy)
{
    CFrameWnd::OnSize(nType, cx, cy);
    if (nType != SIZE_MINIMIZED)
        LayoutView();
}

// Холст занимает всё, что осталось под лентой. Сама лента — окно, которое
// создаёт uiribbon.dll внутри клиентской области рамки, поэтому её высоту
// приходится вычитать вручную (IUIRibbon::GetHeight).
void CMainFrame::LayoutView()
{
    if (!m_view.GetSafeHwnd())
        return;
    CRect rc;
    GetClientRect(&rc);
    const int top = m_pRibbon ? static_cast<int>(m_pRibbon->Height()) : 0;
    const int height = rc.Height() - top;
    if (height > 0)
        m_view.SetWindowPos(NULL, 0, top, rc.Width(), height, SWP_NOZORDER | SWP_NOACTIVATE);
}

LRESULT CMainFrame::OnRibbonCommand(WPARAM wParam, LPARAM /*lParam*/)
{
    const UINT commandId = static_cast<UINT>(wParam);
    CString text;
    text.Format(_T("Команда ленты 0x%04X (%u) — логики Paint в хосте нет."),
                commandId, commandId);
    m_status.SetPaneText(1, text);
    return 0;
}

LRESULT CMainFrame::OnRibbonResize(WPARAM /*wParam*/, LPARAM /*lParam*/)
{
    // Лента меняет высоту, когда её свернули/развернули (Ctrl+F1).
    LayoutView();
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
               _T("меню, диалоги и лента — настоящие, логика Paint — нет.\n\n")
               _T("Откуда ресурсы (порядок поиска: %MSPAINT_RES_DIR%, .\\resources,\n")
               _T("каталог exe, Windows\\SystemResources и System32\\<язык>, встроенные):\n%s\n\n")
               _T("Кода оригинального Paint здесь нет: он не восстанавливается из PDB."),
               s.IsEmpty() ? _T("Paint") : (LPCTSTR)s, (LPCTSTR)theApp.Store().Summary());
    AfxMessageBox(msg, MB_ICONINFORMATION);
}
