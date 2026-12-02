#include "pch.h"
#include "MainFrame.h"
#include "Dialogs.h"
#include "PaintHostApp.h"
#include "HostLog.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

IMPLEMENT_DYNAMIC(CMainFrame, CFrameWnd)

// Три панели со своими id (ID_INDICATOR_*): что нашли, что с лентой, что нажали.
// ID_SEPARATOR здесь использовать нельзя — это панель сообщений MFC, её текст
// затирается на каждом простое (см. комментарий в hostres.h).
static UINT g_statusIndicators[] = {
    ID_INDICATOR_RES_STORE,
    ID_INDICATOR_RIBBON,
    ID_INDICATOR_LASTCMD
};

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
    ON_WM_CREATE()
    ON_WM_SIZE()
    ON_WM_DESTROY()
    ON_WM_CONTEXTMENU()
    ON_MESSAGE(WM_RIBBON_COMMAND, &CMainFrame::OnRibbonCommand)
    ON_MESSAGE(WM_RIBBON_RESIZE, &CMainFrame::OnRibbonResize)
    ON_COMMAND_RANGE(ID_E120, ID_E12C, &CMainFrame::OnPaintCommand)
    ON_COMMAND_RANGE(IDM_HOST_ATTR, IDM_HOST_ABOUT, &CMainFrame::OnHostDialog)
    ON_COMMAND(IDM_HOST_SELECTALL, &CMainFrame::OnHostSelectAll)
    ON_COMMAND(IDM_HOST_UNDO, &CMainFrame::OnHostUndo)
    ON_COMMAND(IDM_HOST_REDO, &CMainFrame::OnHostRedo)
    ON_COMMAND(IDM_HOST_CLEAR, &CMainFrame::OnHostClear)
    ON_COMMAND(IDM_HOST_EXIT, &CMainFrame::OnHostExit)
    ON_COMMAND(IDM_HOST_CONTEXTMENU, &CMainFrame::OnHostContextMenuCommand)
    ON_COMMAND(IDM_HOST_RIBBON_INFO, &CMainFrame::OnHostRibbonInfo)
    ON_UPDATE_COMMAND_UI(ID_INDICATOR_RES_STORE, &CMainFrame::OnUpdatePaneStore)
    ON_UPDATE_COMMAND_UI(ID_INDICATOR_RIBBON, &CMainFrame::OnUpdatePaneRibbon)
    ON_UPDATE_COMMAND_UI(ID_INDICATOR_LASTCMD, &CMainFrame::OnUpdatePaneLastCmd)
END_MESSAGE_MAP()

CMainFrame::CMainFrame()
    : m_hAccel(NULL), m_pRibbon(NULL), m_ribbonOk(FALSE), m_lastLayout(0, 0, 0, 0)
{
}

BOOL CMainFrame::CreateHost()
{
    CRect rc(0, 0, 1100, 760);
    if (!Create(NULL, _T("Paint — хост реконструкции ресурсов"),
                WS_OVERLAPPEDWINDOW, rc))
    {
        HostLogf(L"host: CFrameWnd::Create не удался, GetLastError=%lu",
                 static_cast<unsigned long>(::GetLastError()));
        return FALSE;
    }
    HostLogf(L"host: рамка создана");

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

    BuildMenuBar();

    // Акселераторы MUI (ресурс 2) — Ctrl+N/O/S/P/V/C/X/A/E/G/R. Часть команд
    // Paint у нас без обработчика: лента и меню честно покажут, что логики нет.
    m_hAccel = ::LoadAccelerators(AfxGetResourceHandle(), MAKEINTRESOURCE(IDR_ACCEL));
    HostLogf(L"host: меню и акселераторы (%s) готовы",
             m_hAccel ? L"есть" : L"нет");
    return TRUE;
}

// Строку меню строим сами. В ресурсах Paint 10.0.19041 главного меню нет:
// интерфейс — лента, а меню в .mui только контекстные (113 — для текста,
// 2 — пустое «Справка»). Раньше 113 грузилось как главное и давало
// единственный пункт «Текст»; теперь оно открывается по правой кнопке,
// где ему и место.
void CMainFrame::BuildMenuBar()
{
    if (!m_bar.CreateMenu())
        return;

    CMenu file;
    if (file.CreatePopupMenu())
    {
        file.AppendMenu(MF_STRING, IDM_HOST_EXIT, _T("Выход"));
        m_bar.AppendMenu(MF_POPUP, reinterpret_cast<UINT_PTR>(file.Detach()), _T("&Файл"));
    }

    CMenu edit;
    if (edit.CreatePopupMenu())
    {
        edit.AppendMenu(MF_STRING, IDM_HOST_UNDO, _T("Отменить\tCtrl+Z"));
        edit.AppendMenu(MF_STRING, IDM_HOST_REDO, _T("Вернуть\tCtrl+Y"));
        edit.AppendMenu(MF_SEPARATOR);
        edit.AppendMenu(MF_STRING, IDM_HOST_SELECTALL, _T("Выделить все"));
        edit.AppendMenu(MF_STRING, IDM_HOST_CLEAR, _T("Очистить"));
        edit.AppendMenu(MF_SEPARATOR);
        edit.AppendMenu(MF_STRING, IDM_HOST_CONTEXTMENU,
                        _T("Контекстное меню Paint (ресурс 113)…"));
        m_bar.AppendMenu(MF_POPUP, reinterpret_cast<UINT_PTR>(edit.Detach()), _T("&Правка"));
    }

    CMenu dlg;
    if (dlg.CreatePopupMenu())
    {
        dlg.AppendMenu(MF_STRING, IDM_HOST_ATTR, _T("Свойства изображения…"));
        dlg.AppendMenu(MF_STRING, IDM_HOST_RESIZE, _T("Изменение размеров и наклона…"));
        dlg.AppendMenu(MF_STRING, IDM_HOST_PAGESETUP, _T("Параметры страницы…"));
        m_bar.AppendMenu(MF_POPUP, reinterpret_cast<UINT_PTR>(dlg.Detach()), _T("&Диалоги"));
    }

    CMenu help;
    if (help.CreatePopupMenu())
    {
        help.AppendMenu(MF_STRING, IDM_HOST_RIBBON_INFO, _T("Диагностика ленты…"));
        help.AppendMenu(MF_STRING, IDM_HOST_ABOUT, _T("О программе…"));
        m_bar.AppendMenu(MF_POPUP, reinterpret_cast<UINT_PTR>(help.Detach()), _T("&Справка"));
    }

    SetMenu(&m_bar);
    DrawMenuBar();

    // После SetMenu меню принадлежит окну и будет уничтожено вместе с ним.
    // Если оставить его в CMenu, деструктор вызовет DestroyMenu второй раз.
    m_bar.Detach();

    // Меню сдвигает клиентскую область вниз. Без SWP_FRAMECHANGED рамка
    // остаётся прежней, клиент считается начинающимся под заголовком, и лента,
    // которую uiribbon ставит по клиентской области, наезжает на заголовок.
    SetWindowPos(NULL, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_FRAMECHANGED);
    RecalcLayout();
    CRect rcClient;
    GetClientRect(&rcClient);
    HostLogf(L"host: меню поставлено, клиентская область %d x %d",
             rcClient.Width(), rcClient.Height());
}

BOOL CMainFrame::PreTranslateMessage(MSG* pMsg)
{
    // Ctrl+Z / Ctrl+Y — раньше таблицы MUI: там эти клавиши висят на
    // собственных id Paint (0xE12x), за которыми у нас нет логики, и
    // TranslateAccelerator «съел» бы их молча.
    if (pMsg->message == WM_KEYDOWN && ::GetKeyState(VK_CONTROL) < 0)
    {
        if (pMsg->wParam == 'Z')
        {
            m_view.Undo();
            return TRUE;
        }
        if (pMsg->wParam == 'Y')
        {
            m_view.Redo();
            return TRUE;
        }
    }

    if (m_hAccel && ::TranslateAccelerator(m_hWnd, m_hAccel, pMsg))
        return TRUE;
    return CFrameWnd::PreTranslateMessage(pMsg);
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

    // Строка состояния — не повод не открыть окно. Раньше сбой здесь
    // превращался в return -1: Create() не удавался, InitInstance возвращал
    // FALSE, и процесс молча закрывался без окна и без сообщения.
    if (!m_status.Create(this))
    {
        HostLogf(L"host: CStatusBar::Create не удался, GetLastError=%lu",
                 static_cast<unsigned long>(::GetLastError()));
    }
    else if (!m_status.SetIndicators(g_statusIndicators,
                                     static_cast<int>(_countof(g_statusIndicators))))
    {
        HostLogf(L"host: CStatusBar::SetIndicators не удался");
    }
    else
    {
        m_status.SetPaneInfo(0, ID_INDICATOR_RES_STORE, SBPS_NORMAL, 430);
        m_status.SetPaneInfo(1, ID_INDICATOR_RIBBON, SBPS_NORMAL, 400);
        m_status.SetPaneInfo(2, ID_INDICATOR_LASTCMD, SBPS_STRETCH, 0);
        m_status.Invalidate();
        HostLogf(L"host: строка состояния создана");
    }

    CResourceStore& store = theApp.Store();
    m_storeText = store.Summary();
    m_cmdText.Empty();

    m_ribbonText = _T("Лента ещё не создана");

    LayoutView();
    UpdateWindow();

    HostLogf(L"host: OnCreate завершён");
    return 0;
}

// Лента создаётся здесь, а не в OnCreate: к этому моменту окно уже с меню,
// показано и имеет настоящий размер. uiribbon ставит своё окно по клиентской
// области на момент Initialize, поэтому создавать ленту раньше меню нельзя.
void CMainFrame::StartRibbon()
{
    CResourceStore& store = theApp.Store();

    m_pRibbon = new CRibbonHost();
    const HRESULT hr = m_pRibbon->Init(m_hWnd, &store);
    m_ribbonOk = SUCCEEDED(hr);

    CString line;
    if (m_ribbonOk)
    {
        line.Format(_T("Лента: %u команд, высота %u пикс."),
                    g_ribbonCommandCount, m_pRibbon->Height());
    }
    else
    {
        line.Format(_T("Лента не загрузилась: HRESULT 0x%08X"), static_cast<unsigned>(hr));
    }
    m_ribbonText = line;
    if (m_status.GetSafeHwnd())
        m_status.Invalidate();

    // С этого момента холст берёт инструмент, цвет и толщину из ленты.
    // Без этой строки выбор в ленте существовал сам по себе: он запоминался,
    // показывался в строке состояния, но рисование оставалось чёрным
    // карандашом на два пикселя.
    m_view.SetRibbon(m_ribbonOk ? m_pRibbon : NULL);

    // Сразу показать, чем будем рисовать: «Карандаш, 1 пкс, цвет 1 #000000».
    if (m_ribbonOk && m_pRibbon != NULL)
        m_cmdText = m_pRibbon->StateText();
    HostLogf(L"host: статус — %s", static_cast<LPCWSTR>(line));

    LayoutView();
}

void CMainFrame::ShowStartupDiagnostics()
{
    if (!m_ribbonOk)
        ShowRibbonDiagnostics();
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

// Холст — всё, что осталось между лентой и строкой состояния.
//
// RepositionBars(..., reposQuery) отдаёт клиентскую область за вычетом панелей
// (строку состояния ставит RecalcLayout); лента панелью не является — её окно
// создаёт uiribbon.dll, высоту отдаёт IUIRibbon::GetHeight, поэтому верх
// подрезаем сами. Раньше холст растягивался на весь клиент, лёг поверх
// строки состояния, и её текст было не видно.
void CMainFrame::LayoutView()
{
    if (!m_view.GetSafeHwnd())
        return;

    // RecalcLayout ставит панели (строку состояния) по местам; на первом
    // проходе, из OnCreate, кроме нас этого никто не сделал.
    RecalcLayout();

    // nIDLeftOver — id холста (AFX_IDW_PANE_FIRST). Именно с ним MFC вычитает
    // панели и отдаёт ту область, которую получил бы вид. С нулём возвращался
    // весь клиент, холст ложился поверх строки состояния — её не было видно.
    CRect rcRest(0, 0, 0, 0);
    GetClientRect(&rcRest);
    RepositionBars(AFX_IDW_CONTROLBAR_FIRST, AFX_IDW_CONTROLBAR_LAST,
                   AFX_IDW_PANE_FIRST, CFrameWnd::reposQuery, &rcRest);

    // Подстраховка: даже если MFC не вычла панель, холст не должен её накрыть.
    if (m_status.GetSafeHwnd())
    {
        CRect rcBar;
        m_status.GetWindowRect(&rcBar);
        ScreenToClient(&rcBar);
        if (rcBar.Height() > 0 && rcBar.top > 0 && rcBar.top < rcRest.bottom)
            rcRest.bottom = rcBar.top;
    }

    const int ribbonHeight = m_pRibbon ? static_cast<int>(m_pRibbon->Height()) : 0;
    rcRest.top += ribbonHeight;
    if (rcRest.Width() <= 0 || rcRest.Height() <= 0)
        return;

    m_view.SetWindowPos(NULL, rcRest.left, rcRest.top,
                        rcRest.Width(), rcRest.Height(),
                        SWP_NOZORDER | SWP_NOACTIVATE);

    // Перетаскивание окна даёт десятки WM_SIZE: пишем только когда геометрия
    // действительно изменилась, иначе лог превращается в мусор.
    if (rcRest != m_lastLayout)
    {
        m_lastLayout = rcRest;
        CRect rcClient;
        GetClientRect(&rcClient);
        CRect rcBar(0, 0, 0, 0);
        if (m_status.GetSafeHwnd())
        {
            m_status.GetWindowRect(&rcBar);
            ScreenToClient(&rcBar);
        }
        HostLogf(L"host: раскладка — клиент %dx%d, лента %d, статус %d,%d %dx%d, "
                 L"холст %d,%d %dx%d",
                 rcClient.Width(), rcClient.Height(), ribbonHeight,
                 rcBar.left, rcBar.top, rcBar.Width(), rcBar.Height(),
                 rcRest.left, rcRest.top, rcRest.Width(), rcRest.Height());
    }
}

LRESULT CMainFrame::OnRibbonCommand(WPARAM wParam, LPARAM /*lParam*/)
{
    const UINT commandId = static_cast<UINT>(wParam);

    // «Изменение цветов» из палитры: диалог показывает сама рамка, потому что
    // лента не должна открывать модальные окна внутри своего вызова.
    if (commandId == 21704 && m_pRibbon != NULL)
    {
        const COLORREF current = m_pRibbon->FillActive()
            ? m_pRibbon->FillColor() : m_pRibbon->StrokeColor();
        CColorDialog dialog(current, CC_FULLOPEN | CC_ANYCOLOR, this);
        if (dialog.DoModal() == IDOK)
            m_pRibbon->SetActiveColor(dialog.GetColor());
    }

    // Команды, которые делает сам холст.
    switch (commandId)
    {
    case 31001:                 // «Отменить» на панели быстрого доступа
        m_view.Undo();
        break;
    case 31002:                 // «Вернуть»
        m_view.Redo();
        break;
    case 21205:                 // «Выделить все»
        m_view.SelectAll();
        break;
    default:
        break;
    }

    // В строке состояния — состояние, которое лента сейчас показывает.
    // Раньше здесь было «логики нет»; теперь видно, что выбор дошёл до хоста.
    CString text;
    if (m_pRibbon != NULL)
    {
        text = m_pRibbon->StateText();
        // 0 приходит от холста: инструмент нажат, но холсту нечего делать.
        if (commandId == 0)
            text += _T(" — этот инструмент холст пока не поддерживает");
    }
    else
    {
        text.Format(_T("Команда ленты 0x%04X (%u) — лента не создана"),
                    commandId, commandId);
    }
    m_cmdText = text;
    if (m_status.GetSafeHwnd())
        m_status.Invalidate();
    HostLogf(L"host: команда %u -> %s", commandId, static_cast<LPCWSTR>(text));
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
    case ID_E12A:                        // «Выделить все»
        m_view.SelectAll();
        break;
    case ID_E120:                        // «Очистить выделение»
        m_view.Clear();
        break;
    default:
        // Раньше здесь был MessageBox, но акселераторы MUI висят на этих же id
        // (Ctrl+C, Ctrl+V, Ctrl+S…), и окно выскакивало на каждое нажатие.
        // Строки состояния достаточно: команда распознана, логики нет.
        break;
    }
    text.Format(_T("Меню Paint 0x%04X (%u)"), nID, nID);
    m_cmdText = text;
    if (m_status.GetSafeHwnd())
        m_status.Invalidate();
}

// Настоящее контекстное меню Paint — ресурс 113 из mspaint.exe.mui
// (popup «Текст»: Отменить/Вернуть/Вырезать/Копировать/Вставить/…).
void CMainFrame::ShowContextMenu(CPoint point)
{
    CMenu menu;
    if (!menu.LoadMenu(IDR_MAIN_MENU))
    {
        HostLogf(L"host: меню 113 не загрузилось (IDR_MAIN_MENU)");
        return;
    }
    CMenu* pPopup = menu.GetSubMenu(0);
    if (pPopup)
        pPopup->TrackPopupMenu(TPM_LEFTALIGN | TPM_RIGHTBUTTON, point.x, point.y, this);
}

void CMainFrame::OnContextMenu(CWnd* /*pWnd*/, CPoint point)
{
    if (point.x == -1 && point.y == -1)      // Shift+F10 / клавиша «Меню»
    {
        CRect rc;
        GetWindowRect(&rc);
        point = rc.CenterPoint();
    }
    ShowContextMenu(point);
}

void CMainFrame::OnHostContextMenuCommand()
{
    CPoint point;
    ::GetCursorPos(&point);
    ShowContextMenu(point);
}

void CMainFrame::OnHostSelectAll()
{
    m_view.SelectAll();
}

void CMainFrame::OnHostClear()
{
    m_view.Clear();
}

void CMainFrame::OnHostUndo()
{
    m_view.Undo();
}

void CMainFrame::OnHostRedo()
{
    m_view.Redo();
}

void CMainFrame::OnHostExit()
{
    PostMessage(WM_CLOSE);
}

void CMainFrame::OnHostRibbonInfo()
{
    ShowRibbonDiagnostics();
}

CString CMainFrame::RibbonDiagnosticsText() const
{
    CString text;
    text += _T("Ресурсы Paint:\r\n  ");
    text += theApp.Store().Summary();
    text += _T("\r\n\r\n");

    if (m_pRibbon)
    {
        text += _T("Лента Windows Ribbon Framework:\r\n");
        text += m_pRibbon->Diagnostic();
    }
    else
    {
        text += _T("Лента не создана: нет объекта CRibbonHost.\r\n");
    }

    text += _T("\r\nПросмотренные пути и все HRESULT — в host.log рядом с exe.");
    return text;
}

void CMainFrame::ShowRibbonDiagnostics()
{
    const CString text = RibbonDiagnosticsText();
    HostLogLine(_T("---- диагностика ленты ----"));
    HostLogLine(text);
    AfxMessageBox(text, m_ribbonOk ? MB_ICONINFORMATION : MB_ICONERROR);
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
               _T("лента, меню и диалоги — настоящие, логика Paint — нет.\n\n")
               _T("Строка меню: хост строит её сам (в ресурсах 10.0.19041 главного\n")
               _T("меню нет). Контекстное меню Paint — по правой кнопке в холсте.\n\n")
               _T("Откуда ресурсы:\n%s\n\n")
               _T("Кода оригинального Paint здесь нет: он не восстанавливается из PDB."),
               s.IsEmpty() ? _T("Paint") : static_cast<LPCWSTR>(s),
               static_cast<LPCWSTR>(theApp.Store().Summary()));
    AfxMessageBox(msg, MB_ICONINFORMATION);
}

// ------------------------------------------------------------ строка состояния

void CMainFrame::OnUpdatePaneStore(CCmdUI* pCmdUI)
{
    pCmdUI->SetText(m_storeText);
}

void CMainFrame::OnUpdatePaneRibbon(CCmdUI* pCmdUI)
{
    pCmdUI->SetText(m_ribbonText);
}

void CMainFrame::OnUpdatePaneLastCmd(CCmdUI* pCmdUI)
{
    pCmdUI->SetText(m_cmdText.IsEmpty() ? CString(_T("—")) : m_cmdText);
}
