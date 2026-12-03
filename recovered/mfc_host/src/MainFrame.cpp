#include "pch.h"
#include "MainFrame.h"
#include "Dialogs.h"
#include "Paint3D.h"
#include "PaintHostApp.h"
#include "HostLog.h"
#include "FileIO.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

IMPLEMENT_DYNAMIC(CMainFrame, CFrameWnd)

BEGIN_MESSAGE_MAP(CMainFrame, CFrameWnd)
    ON_WM_CREATE()
    ON_WM_SIZE()
    ON_WM_TIMER()
    ON_WM_CLOSE()
    ON_WM_DESTROY()
    ON_WM_CONTEXTMENU()
    ON_MESSAGE(WM_RIBBON_COMMAND, &CMainFrame::OnRibbonCommand)
    ON_MESSAGE(WM_RIBBON_RESIZE, &CMainFrame::OnRibbonResize)
    ON_MESSAGE(WM_RIBBON_FLUSH_INVALIDATIONS, &CMainFrame::OnRibbonFlushInvalidations)
    ON_MESSAGE(WM_PAINTVIEW_STATUS, &CMainFrame::OnPaintViewStatus)
    ON_MESSAGE(WM_PAINTVIEW_SETZOOM, &CMainFrame::OnPaintViewSetZoom)
    ON_MESSAGE(WM_PAINTVIEW_ZOOMSTEP, &CMainFrame::OnPaintViewZoomStep)
    ON_COMMAND_RANGE(ID_E120, ID_E12C, &CMainFrame::OnPaintCommand)
    ON_COMMAND_RANGE(IDM_HOST_ATTR, IDM_HOST_ABOUT, &CMainFrame::OnHostDialog)
    ON_COMMAND(IDM_HOST_SELECTALL, &CMainFrame::OnHostSelectAll)
    ON_COMMAND(IDM_HOST_UNDO, &CMainFrame::OnHostUndo)
    ON_COMMAND(IDM_HOST_REDO, &CMainFrame::OnHostRedo)
    ON_COMMAND(IDM_HOST_CLEAR, &CMainFrame::OnHostClear)
    ON_COMMAND(IDM_HOST_EXIT, &CMainFrame::OnHostExit)
    ON_COMMAND(IDM_HOST_CONTEXTMENU, &CMainFrame::OnHostContextMenuCommand)
    ON_COMMAND(IDM_HOST_RIBBON_INFO, &CMainFrame::OnHostRibbonInfo)
    ON_COMMAND(IDM_HOST_ZOOMIN, &CMainFrame::OnHostZoomIn)
    ON_COMMAND(IDM_HOST_ZOOMOUT, &CMainFrame::OnHostZoomOut)
    ON_COMMAND(IDM_HOST_ZOOM100, &CMainFrame::OnHostZoom100)
    ON_COMMAND(IDM_HOST_STATUS, &CMainFrame::OnHostToggleStatus)
    ON_UPDATE_COMMAND_UI(IDM_HOST_ZOOMIN, &CMainFrame::OnUpdateZoomIn)
    ON_UPDATE_COMMAND_UI(IDM_HOST_ZOOMOUT, &CMainFrame::OnUpdateZoomOut)
    ON_UPDATE_COMMAND_UI(IDM_HOST_STATUS, &CMainFrame::OnUpdateStatusBar)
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

    CMenu view;
    if (view.CreatePopupMenu())
    {
        view.AppendMenu(MF_STRING, IDM_HOST_ZOOMIN, _T("Увеличить"));
        view.AppendMenu(MF_STRING, IDM_HOST_ZOOMOUT, _T("Уменьшить"));
        view.AppendMenu(MF_STRING, IDM_HOST_ZOOM100, _T("100%"));
        view.AppendMenu(MF_SEPARATOR);
        view.AppendMenu(MF_STRING, IDM_HOST_STATUS, _T("Строка состояния"));
        m_bar.AppendMenu(MF_POPUP, reinterpret_cast<UINT_PTR>(view.Detach()), _T("&Вид"));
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
        if (pMsg->wParam == 'A')
        {
            m_view.SelectAll();                 // Ctrl+A, как в Paint
            return TRUE;
        }
        // Ctrl+C / Ctrl+X / Ctrl+V. Акселераторы MUI висят на id 0xE122…
        // 0xE125, но надёжнее обработать здесь: в режиме правки надписи
        // команду забирает сам инструмент «Текст» (TextToolProcessed).
        if (pMsg->wParam == 'C')
        {
            m_view.CmdCopy();
            return TRUE;
        }
        if (pMsg->wParam == 'X')
        {
            m_view.CmdCut();
            return TRUE;
        }
        if (pMsg->wParam == 'V')
        {
            m_view.CmdPaste();
            return TRUE;
        }
        if (pMsg->wParam == 'E')
        {
            ShowImageProperties();              // Ctrl+E — свойства изображения
            return TRUE;
        }
        if (pMsg->wParam == 'W')
        {
            ShowResizeSkew();                   // Ctrl+W — размер и наклон
            return TRUE;
        }
    }

    // Ctrl+«+»/«-» и Ctrl+колесо — масштаб.
    if (pMsg->message == WM_KEYDOWN && ::GetKeyState(VK_CONTROL) < 0)
    {
        if (pMsg->wParam == VK_ADD || pMsg->wParam == VK_OEM_PLUS)
        {
            m_view.ZoomIn();
            return TRUE;
        }
        if (pMsg->wParam == VK_SUBTRACT || pMsg->wParam == VK_OEM_MINUS)
        {
            m_view.ZoomOut();
            return TRUE;
        }
    }

    if (m_hAccel && ::TranslateAccelerator(m_hWnd, m_hAccel, pMsg))
        return TRUE;
    return CFrameWnd::PreTranslateMessage(pMsg);
}

// Фон рамки. У CFrameWnd класс окна регистрируется с кистью COLOR_APPWORKSPACE
// (тёмно-серая «рабочая область» MDI), поэтому полосы вокруг ленты и меню
// выглядели заметно темнее, чем у Paint. У Paint фон вокруг ленты — COLOR_3DFACE.
BOOL CMainFrame::PreCreateWindow(CREATESTRUCT& cs)
{
    if (!CFrameWnd::PreCreateWindow(cs))
        return FALSE;

    cs.lpszClass = AfxRegisterWndClass(CS_DBLCLKS,
                                       ::LoadCursor(NULL, IDC_ARROW),
                                       ::GetSysColorBrush(COLOR_3DFACE),
                                       NULL);
    return TRUE;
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
    CResourceStore& storeForBar = theApp.Store();
    if (!m_status.CreateStatus(this, &storeForBar))
    {
        HostLogf(L"host: строка состояния не создалась, GetLastError=%lu",
                 static_cast<unsigned long>(::GetLastError()));
    }
    else
    {
        HostLogf(L"host: строка состояния создана (6 панелей, как CStatBar, "
                 L"ползунок масштаба и «−»/«+»)");
    }

    CResourceStore& store = theApp.Store();
    m_storeText = store.Summary();

    m_ribbonText = _T("Лента ещё не создана");

    LayoutView();
    UpdateWindow();

    HostLogf(L"host: OnCreate завершён");
    return 0;
}

// Лента создаётся здесь, а не в OnCreate: к этому моменту окно уже с меню,
// показано и имеет настоящий размер. uiribbon ставит своё окно по клиентской
// области на момент Initialize, поэтому создавать ленту раньше меню нельзя.
// Создание ленты под защитой SEH.
//
// uiribbon.dll — чужой код: если он падает внутри LoadUI или в ответ на наши
// UpdateProperty, без этого приложения просто нет («MspaintHost.exe has
// stopped working»). Здесь исключение ловится, пишется в host.log с адресом, а
// приложение продолжает работать без ленты — с меню и холстом.
//
// Функция нарочно без объектов с деструкторами: при /EHsc компилятор запрещает
// __try в функции, которой нужна раскрутка стека (C2712).
static DWORD  g_ribbonCrashCode = 0;
static void*  g_ribbonCrashAddr = NULL;

static int RibbonSehFilter(EXCEPTION_POINTERS* info)
{
    if (info != NULL && info->ExceptionRecord != NULL)
    {
        g_ribbonCrashCode = info->ExceptionRecord->ExceptionCode;
        g_ribbonCrashAddr = info->ExceptionRecord->ExceptionAddress;
    }
    return EXCEPTION_EXECUTE_HANDLER;
}

static HRESULT RibbonInitSeh(CRibbonHost* host, HWND hwnd, CResourceStore* store)
{
    __try
    {
        return host->Init(hwnd, store);
    }
    __except (RibbonSehFilter(GetExceptionInformation()))
    {
        return E_FAIL;
    }
}

// ---------------------------------------------------------------------------
// Защита чужих окон ленты.
//
// Оконная процедура uiribbon вызывается ЧЕРЕЗ ЯДРО (KiUserCallbackDispatcher):
// USER32 не просто делает call, а заходит в win32u. Исключение, вышедшее из
// такой процедуры, ядро превращает в STATUS_FATAL_USER_CALLBACK_EXCEPTION
// (0xC000041D, «An unhandled exception was encountered during a user
// callback») и убивает процесс. Ни __except в цикле сообщений, ни
// SetUnhandledExceptionFilter этого не ловят — обработчик должен быть ВНУТРИ
// процедуры.
//
// Поэтому окна uiribbon подменяются своей процедурой: она зовёт прежнюю через
// CallWindowProcW под SEH. Раньше падало так: лента дорисовывалась, приходил
// WM_TIMER её панели (класс NUIPane), внутри UIRibbon.dll чтение по нулю — и
// весь редактор закрывался.
// ---------------------------------------------------------------------------
static const UINT_PTR kRibbonGuardTimerId = 0x50414754; // 'PAGT'
static int g_guardFaults = 0;
static volatile LONG g_ribbonPaints = 0;     // сколько раз чужие окна получили WM_PAINT

// Таблица «окно → его прежняя процедура». Оконная процедура подменяется
// через SetWindowLongPtr, а не comctl32-подклассом: uiribbon сам ставит свои
// процедуры (ATL-thunk) уже после создания окна и подкласс бы слетел. Поэтому
// обход повторяется по таймеру, а здесь хранится, кому передавать сообщение.
//
// Все окна принадлежат нашей нити, поэтому блокировка не нужна.
struct HOST_GUARD_ENTRY
{
    HWND    hwnd;
    WNDPROC previous;
};

static HOST_GUARD_ENTRY g_guard[128];
static int g_guardCount = 0;

static WNDPROC HostGuardPrevious(HWND hwnd)
{
    for (int i = 0; i < g_guardCount; ++i)
    {
        if (g_guard[i].hwnd == hwnd)
            return g_guard[i].previous;
    }
    return NULL;
}

// Что защищаем: все окна нашей нити, КРОМЕ наших собственных (рамка, холст,
// строка состояния) — их код под нашим контролем, и глотать там исключения
// незачем. Опираться на модуль класса нельзя: у ATL-окон uiribbon
// GCLP_HMODULE указывает на наш exe (ATL регистрирует класс «на процесс»),
// и именно окна ленты выпадали из защиты — в стеке падения нашей процедуры не
// было вовсе, хотя «под защитой» числилось 17 окон.
static HWND g_ownWindows[4] = { NULL, NULL, NULL, NULL };

static bool IsOwnWindow(HWND hwnd)
{
    // g_ownWindows[0] — рамка — НЕ исключаем: UIRibbon сабклассит её WNDPROC
    // (atlthunk) и рисует QAT в неклиентской области. При перемещении окна
    // NC-перерисовка рамки зовёт UIRibbon, который падает (UIRibbon.dll+0x8F2CB,
    // чтение по нулю) — и без HostGuardedProc на рамке это падение не ловится
    // ни PumpMessage, ни DefWindowProc, ни WH_CALLWNDPROC (IsOwnWindow→skip).
    // Поэтому рамку берём под защиту, как окна ленты.
    for (int i = 1; i < static_cast<int>(_countof(g_ownWindows)); ++i)
    {
        if (g_ownWindows[i] != NULL && g_ownWindows[i] == hwnd)
            return true;
    }

    // Наши же дети: ползунок и подпись масштаба в строке состояния, служебные
    // окна холста. Их код под нашим контроллем, и глотать там исключения
    // незачем — а подменённая процедура мешала бы отлаживать свои ошибки.
    // Окна ленты детьми холста и строки состояния не являются.
    if (g_ownWindows[1] != NULL && ::IsChild(g_ownWindows[1], hwnd))
        return true;
    if (g_ownWindows[2] != NULL && ::IsChild(g_ownWindows[2], hwnd))
        return true;
    return false;
}

// Пары «окно + сообщение», которые уже валили процесс. Повторно отдавать их
// оригинальной процедуре нельзя: WM_TIMER панели NUIPane падает одинаково при
// каждом срабатывании (UIRibbon.dll+0x8F2CB, чтение по нулю), и без этого
// списка мы бы ловили одно и то же исключение по 16 раз в секунду.
struct HOST_GUARD_SKIP
{
    HWND hwnd;
    UINT msg;
};
static HOST_GUARD_SKIP g_guardSkip[32];
static int g_guardSkipCount = 0;

static bool HostGuardShouldSkip(HWND hwnd, UINT msg)
{
    for (int i = 0; i < g_guardSkipCount; ++i)
    {
        if (g_guardSkip[i].hwnd == hwnd && g_guardSkip[i].msg == msg)
            return true;
    }
    return false;
}

// Сюда попадаем, только когда чужое окно действительно рухнуло.
static LRESULT HostGuardedFault(HWND hwnd, UINT msg)
{
    ++g_guardFaults;

    WCHAR cls[80] = { 0 };
    ::GetClassNameW(hwnd, cls, static_cast<int>(_countof(cls)));

    if (g_guardFaults <= 6)
    {
        HostLogf(L"чужое окно упало: сообщение 0x%04X, класс \"%s\", hwnd 0x%p",
                 static_cast<unsigned>(msg), cls, reinterpret_cast<void*>(hwnd));
        HostLogf(L"  код 0x%08X, адрес 0x%p",
                 static_cast<unsigned>(g_hostSehCode), g_hostSehAddr);
        HostLogStep();
        HostLogAddress(L"чужое окно: падение в ", g_hostSehAddr);
    }

    // WM_PAINT остался невыполненным — иначе окно попросит перерисовку снова.
    if (hwnd != NULL && ::IsWindow(hwnd))
        ::ValidateRect(hwnd, NULL);

    // Раньше третье падение прятало окно (ShowWindow(SW_HIDE)). Для ленты это
    // неверно: спрятанное окно — это и есть «лента не видна». Поэтому окно
    // оставляем на месте, а само сообщение больше не отдаём: именно оно
    // падает. Лента остаётся нарисованной, теряется только анимация таймера.
    if (hwnd != NULL && !HostGuardShouldSkip(hwnd, msg))
    {
        if (g_guardSkipCount < static_cast<int>(_countof(g_guardSkip)))
        {
            g_guardSkip[g_guardSkipCount].hwnd = hwnd;
            g_guardSkip[g_guardSkipCount].msg = msg;
            ++g_guardSkipCount;
            HostLogf(L"чужое окно \"%s\": сообщение 0x%04X больше не отдаём "
                     L"(окно оставляем на экране)", cls, static_cast<unsigned>(msg));
        }
    }

    g_hostSehCode = 0;
    g_hostSehAddr = NULL;
    return 0;
}

static LRESULT CALLBACK HostGuardedProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam)
{
    if (msg == WM_PAINT)
        ::InterlockedIncrement(&g_ribbonPaints);

    if (msg != WM_PAINT && msg != WM_NCPAINT && HostGuardShouldSkip(hwnd, msg))
        return 0;                     // это сообщение уже валило процесс

    const WNDPROC previous = HostGuardPrevious(hwnd);
    if (previous == NULL || previous == &HostGuardedProc)
        return ::DefWindowProcW(hwnd, msg, wParam, lParam);

    __try
    {
        return ::CallWindowProcW(previous, hwnd, msg, wParam, lParam);
    }
    __except (HostSehFilter(GetExceptionInformation()))
    {
    }
    return HostGuardedFault(hwnd, msg);
}

static void HostGuardOne(HWND hwnd, int* count)
{
    if (hwnd == NULL || ::IsWindow(hwnd) == FALSE || IsOwnWindow(hwnd))
        return;

    const WNDPROC current = reinterpret_cast<WNDPROC>(
        ::GetWindowLongPtrW(hwnd, GWLP_WNDPROC));
    if (current == NULL || current == &HostGuardedProc)
        return;                       // уже наш

    // Свою запись обновляем, чужую цепочку не рвём: previous — то, что стояло.
    bool known = false;
    for (int i = 0; i < g_guardCount; ++i)
    {
        if (g_guard[i].hwnd == hwnd)
        {
            g_guard[i].previous = current;
            known = true;
            break;
        }
    }
    if (!known)
    {
        if (g_guardCount >= static_cast<int>(_countof(g_guard)))
        {
            // uiribbon пересоздаёт свои окна, и таблица постепенно заполняется
            // записями об уже уничтоженных. Выбрасываем те, чей hwnd больше не
            // окно, и только потом отказываемся брать новое.
            int kept = 0;
            for (int i = 0; i < g_guardCount; ++i)
            {
                if (::IsWindow(g_guard[i].hwnd))
                    g_guard[kept++] = g_guard[i];
            }
            g_guardCount = kept;
            if (g_guardCount >= static_cast<int>(_countof(g_guard)))
                return;
        }
        g_guard[g_guardCount].hwnd = hwnd;
        g_guard[g_guardCount].previous = current;
        ++g_guardCount;
    }

    ::SetWindowLongPtrW(hwnd, GWLP_WNDPROC, reinterpret_cast<LONG_PTR>(&HostGuardedProc));
    if (count != NULL)
        ++*count;
}

// Дети: EnumChildWindows обходит всех потомков сам, поэтому обработчик простой.
static BOOL CALLBACK HostGuardChildProc(HWND hwnd, LPARAM lParam)
{
    HostGuardOne(hwnd, reinterpret_cast<int*>(lParam));
    return TRUE;
}

// Окна верхнего уровня нашей нити: галереи и всплывающие панели uiribbon —
// это WS_POPUP, детьми рамки они не являются.
static BOOL CALLBACK HostGuardThreadProc(HWND hwnd, LPARAM lParam)
{
    int* count = reinterpret_cast<int*>(lParam);
    HostGuardOne(hwnd, count);
    ::EnumChildWindows(hwnd, &HostGuardChildProc, lParam);
    return TRUE;
}

// Защита включена по умолчанию: без неё первый же WM_TIMER панели NUIPane
// закрывает процесс (UIRibbon.dll+0x8F2CB). Выключатель — MSPAINT_WINDOW_GUARD=0,
// он нужен, только чтобы проверить «падает ли что-то ещё, кроме ленты».
bool HostGuardOffFlag()
{
    WCHAR flag[16] = { 0 };
    if (::GetEnvironmentVariableW(L"MSPAINT_WINDOW_GUARD", flag, _countof(flag)) > 0)
        return flag[0] == L'0';
    return false;
}

bool HostWindowGuardEnabled()
{
    return !HostGuardOffFlag();
}

// Защита включена по умолчанию и снимается только выключателем; g_guardActive
// говорит, что лента уже создана и сторож вообще имеет смысл.
static bool g_guardActive = false;

// ---------------------------------------------------------------------------
// WH_CALLWNDPROC-хук: переподстановка защиты при КАЖДОМ SendMessage.
//
// Главная брешь, которую закрывает этот хук: модальный цикл перемещения окна
// (WM_NCLBUTTONDOWN/HTCAPTION внутри ::DefWindowProc) диспетчеризует сообщения
// сам — минуя PreTranslateMessage/HostGuardMessage. Во время перетаскивания
// UxTheme рисует неклиентскую область рамки и зовёт SendMessage в дочерние
// окна ленты. UIRibbon к этому моменту пересабклассивает панель (процедура
// снова atlthunk), и SendMessage уходит в atlthunk без нашего __try —
// UIRibbon.dll+0x8F2CB падает на callback-стеке, KiUserCallbackDispatcher
// превращает это в 0xC000041D, процесс гибнет.
//
// WH_CALLWNDPROC вызывается системой ПЕРЕД оконной процедурой при каждом
// SendMessage (включая вложенные в модальный цикл и NC-отрисовку). Здесь мы
// переподставляем защиту целевому окну — если uiribbon сбросил процедуру,
// снова ставим HostGuardedProc. Тогда оконная процедура зовётся под __try.
//
// PreTranslateMessage/HostGuardMessage (главный цикл) и GuardRibbonWindows
// (таймер, DefWindowProc) остаются — хук покрывает именно брешь модального
// цикла и SendMessage.
static HHOOK g_callWndProcHook = NULL;

// Взять одно окно под защиту — ровно то окно, которому сейчас уйдёт сообщение.
//
// Это главный путь защиты, а не обход по таймеру. uiribbon пересоздаёт свои
// окна (в логе видно, как UIRibbonWorkPane 0x15414C0 превращается в 0xA60E46),
// и первое же WM_TIMER новой панели NUIPane успевает прийти раньше, чем
// 60-миллисекундный таймер рамки её заметит: обход опаздывал, исключение
// выходило из оконной процедуры уже НЕ нашей, и процесс закрывался
// (host-9.log). Проверка перед DispatchMessage стоит один GetWindowLongPtr.
void HostGuardWindow(HWND hwnd)
{
    if (!g_guardActive || hwnd == NULL || IsOwnWindow(hwnd))
        return;
    if (::IsWindow(hwnd) == FALSE)
        return;

    const WNDPROC current = reinterpret_cast<WNDPROC>(
        ::GetWindowLongPtrW(hwnd, GWLP_WNDPROC));
    if (current == &HostGuardedProc)
        return;                       // уже наш, самый частый случай

    HostGuardOne(hwnd, NULL);

    if (g_guardFaults == 0 && g_guardCount <= 40)
    {
        WCHAR cls[80] = { 0 };
        ::GetClassNameW(hwnd, cls, static_cast<int>(_countof(cls)));
        HostLogf(L"host: под защиту (перед сообщением) — \"%s\", hwnd 0x%p", cls,
                 reinterpret_cast<void*>(hwnd));
    }
}

// WH_CALLWNDPROC-хук: переподстановка защиты при КАЖДОМ SendMessage. Ставится
// в StartRibbon, снимается в OnDestroy. Подробное описание — выше
// (g_callWndProcHook). Здесь — после HostGuardWindow, которую зовёт.
static LRESULT CALLBACK HostCallWndProcHook(int nCode, WPARAM wParam, LPARAM lParam)
{
    if (nCode == HC_ACTION && g_guardActive)
    {
        const CWPSTRUCT* cwp = reinterpret_cast<const CWPSTRUCT*>(lParam);
        if (cwp != NULL && cwp->hwnd != NULL)
            HostGuardWindow(cwp->hwnd);
    }
    return ::CallNextHookEx(g_callWndProcHook, nCode, wParam, lParam);
}

// ---------------------------------------------------------------------------
// Таймеры чужих окон: процедура таймера обходит защиту оконной процедуры.
//
// SetTimer можно позвать с адресом функции (TIMERPROC). Тогда WM_TIMER приходит
// в очередь с непустым lParam, и DispatchMessage зовёт ЭТУ функцию напрямую —
// оконная процедура не участвует вовсе. Подмена GWLP_WNDPROC (HostGuardOne) и
// проверка перед DispatchMessage (HostGuardWindow) такой вызов не видят:
// GetWindowLongPtr по-прежнему отдаёт нашу процедуру, а падает чужой колбэк.
// Именно так падает NUIPane (UIRibbon.dll+0x8F2CB, чтение по нулю): в стеке
// USER32 → atlthunk.dll → UIRibbon.dll, без единого нашего кадра, хотя окно
// числится под защитой.
//
// Поэтому в цикле сообщений WM_TIMER чужого окна с непустым lParam
// подменяется на нашу процедуру таймера: она находит настоящую и зовёт её под
// SEH. После первого падения пара «окно + id таймера» больше не отдаётся
// оригиналу — теряется только анимация таймера, как и для оконной процедуры.
struct HOST_TIMER_GUARD_ENTRY
{
    HWND      hwnd;
    UINT_PTR  id;
    TIMERPROC original;
};
static HOST_TIMER_GUARD_ENTRY g_timerGuard[32];
static int g_timerGuardCount = 0;

struct HOST_TIMER_GUARD_SKIP
{
    HWND     hwnd;
    UINT_PTR id;
};
static HOST_TIMER_GUARD_SKIP g_timerSkip[16];
static int g_timerSkipCount = 0;

static TIMERPROC HostTimerGuardOriginal(HWND hwnd, UINT_PTR id)
{
    for (int i = 0; i < g_timerGuardCount; ++i)
    {
        if (g_timerGuard[i].hwnd == hwnd && g_timerGuard[i].id == id)
            return g_timerGuard[i].original;
    }
    return NULL;
}

static bool HostTimerShouldSkip(HWND hwnd, UINT_PTR id)
{
    for (int i = 0; i < g_timerSkipCount; ++i)
    {
        if (g_timerSkip[i].hwnd == hwnd && g_timerSkip[i].id == id)
            return true;
    }
    return false;
}

// Сюда попадаем, когда процедура таймера чужого окна действительно рухнула.
static void HostGuardedTimerFault(HWND hwnd, UINT_PTR id)
{
    ++g_guardFaults;

    WCHAR cls[80] = { 0 };
    if (hwnd != NULL)
        ::GetClassNameW(hwnd, cls, static_cast<int>(_countof(cls)));

    if (g_guardFaults <= 6)
    {
        HostLogf(L"чужое окно упало: таймер %u, класс \"%s\", hwnd 0x%p",
                 static_cast<unsigned>(id), cls, reinterpret_cast<void*>(hwnd));
        HostLogf(L"  код 0x%08X, адрес 0x%p",
                 static_cast<unsigned>(g_hostSehCode), g_hostSehAddr);
        HostLogStep();
        HostLogAddress(L"чужое окно: падение в ", g_hostSehAddr);
    }

    if (g_timerSkipCount < static_cast<int>(_countof(g_timerSkip)))
    {
        g_timerSkip[g_timerSkipCount].hwnd = hwnd;
        g_timerSkip[g_timerSkipCount].id = id;
        ++g_timerSkipCount;
        HostLogf(L"чужое окно \"%s\": таймер %u больше не отдаём "
                 L"(окно оставляем на экране)", cls, static_cast<unsigned>(id));
    }

    g_hostSehCode = 0;
    g_hostSehAddr = NULL;
}

// Процедура таймера, которой DispatchMessage отдаёт WM_TIMER вместо чужой.
// Настоящую ищем по паре «окно + id»: в lParam её уже нет, а адрес мог
// смениться (uiribbon пересоздаёт таймеры вместе с панелями).
//
// Нарочно без объектов с деструкторами: при /EHsc компилятор запрещает __try в
// функции, которой нужна раскрутка стека (C2712).
static VOID CALLBACK HostGuardedTimerProc(HWND hwnd, UINT msg, UINT_PTR id, DWORD dwTime)
{
    const TIMERPROC original = HostTimerGuardOriginal(hwnd, id);
    if (original == NULL || original == &HostGuardedTimerProc)
        return;
    if (HostTimerShouldSkip(hwnd, id))
        return;                      // этот таймер уже валил процесс

    __try
    {
        original(hwnd, msg, id, dwTime);
    }
    __except (HostSehFilter(GetExceptionInformation()))
    {
    }
    HostGuardedTimerFault(hwnd, id);
}

// Полная защита сообщения: оконная процедура (HostGuardWindow) плюс процедура
// таймера, если она есть. Вызывается из цикла сообщений перед DispatchMessage.
void HostGuardMessage(MSG* pMsg)
{
    if (pMsg == NULL)
        return;

    HostGuardWindow(pMsg->hwnd);

    if (pMsg->message != WM_TIMER || pMsg->lParam == 0)
        return;
    if (!g_guardActive || IsOwnWindow(pMsg->hwnd))
        return;

    const TIMERPROC original = reinterpret_cast<TIMERPROC>(pMsg->lParam);
    if (original == &HostGuardedTimerProc)
        return;                      // уже наша (быть не должно)

    int slot = -1;
    for (int i = 0; i < g_timerGuardCount; ++i)
    {
        if (g_timerGuard[i].hwnd == pMsg->hwnd && g_timerGuard[i].id == pMsg->wParam)
        {
            slot = i;
            break;
        }
    }
    if (slot < 0)
    {
        if (g_timerGuardCount >= static_cast<int>(_countof(g_timerGuard)))
        {
            // uiribbon пересоздаёт окна и таймеры: сначала выбрасываем записи
            // об уже уничтоженных окнах.
            int kept = 0;
            for (int i = 0; i < g_timerGuardCount; ++i)
            {
                if (g_timerGuard[i].hwnd == NULL || ::IsWindow(g_timerGuard[i].hwnd))
                    g_timerGuard[kept++] = g_timerGuard[i];
            }
            g_timerGuardCount = kept;

            if (g_timerGuardCount >= static_cast<int>(_countof(g_timerGuard)))
            {
                // Таблица заполнена живыми окнами. Отдаём сообщение оконной
                // процедуре (она под защитой) вместо колбэка таймера: анимации
                // не будет, зато и упасть в чужом колбэке нечему.
                pMsg->lParam = 0;
                static bool warned = false;
                if (!warned)
                {
                    warned = true;
                    HostLogf(L"host: таблица таймеров заполнена — WM_TIMER окна "
                             L"0x%p отдаю оконной процедуре",
                             reinterpret_cast<void*>(pMsg->hwnd));
                }
                return;
            }
        }
        slot = g_timerGuardCount++;
    }
    g_timerGuard[slot].hwnd = pMsg->hwnd;
    g_timerGuard[slot].id = pMsg->wParam;
    g_timerGuard[slot].original = original;

    pMsg->lParam = reinterpret_cast<LPARAM>(&HostGuardedTimerProc);

    static int logged = 0;
    if (logged < 8)
    {
        ++logged;
        WCHAR cls[80] = { 0 };
        if (pMsg->hwnd != NULL)
            ::GetClassNameW(pMsg->hwnd, cls, static_cast<int>(_countof(cls)));
        HostLogf(L"host: таймер чужого окна под защиту — \"%s\", hwnd 0x%p, "
                 L"id %u, процедура 0x%p",
                 cls, reinterpret_cast<void*>(pMsg->hwnd),
                 static_cast<unsigned>(pMsg->wParam),
                 reinterpret_cast<void*>(original));
    }
}

// Обойти все чужие окна нити и взять их под защиту. Вызывается после LoadUI и
// повторяется по таймеру: окна uiribbon создаёт и пересоздаёт позже.
void CMainFrame::GuardRibbonWindows()
{
    if (!m_ribbonOk || m_hWnd == NULL)
        return;

    g_ownWindows[0] = m_hWnd;
    g_ownWindows[1] = m_view.GetSafeHwnd();
    g_ownWindows[2] = m_status.GetSafeHwnd();
    g_ownWindows[3] = NULL;

    int count = 0;
    ::EnumThreadWindows(::GetCurrentThreadId(), &HostGuardThreadProc,
                        reinterpret_cast<LPARAM>(&count));
    if (count > 0)
        HostLogf(L"host: окна под защитой — %d", count);
}

void CMainFrame::StartRibbon()
{
    // Аварийный выключатель ленты: MSPAINT_NO_RIBBON=1.
    // Нужен, чтобы отделить «падает приложение» от «падает лента»: с ним окно,
    // меню и холст работают как обычно, а uiribbon не трогается вовсе.
    {
        WCHAR flag[16] = { 0 };
        if (::GetEnvironmentVariableW(L"MSPAINT_NO_RIBBON", flag, _countof(flag)) > 0 &&
            flag[0] != L'0')
        {
            m_ribbonText = _T("Лента отключена (MSPAINT_NO_RIBBON)");
            m_view.SetRibbon(NULL);
            m_view.NotifyStatus();
            HostLogf(L"host: лента не создаётся — задана переменная MSPAINT_NO_RIBBON");
            LayoutView();
            return;
        }
    }

    CResourceStore& store = theApp.Store();

    m_pRibbon = new CRibbonHost();
    HostLogf(L"host: создаю ленту");
    const HRESULT hr = RibbonInitSeh(m_pRibbon, m_hWnd, &store);
    m_ribbonOk = SUCCEEDED(hr);
    HostLogf(L"host: Init ленты вернул 0x%08X", static_cast<unsigned>(hr));

    if (g_ribbonCrashCode != 0)
    {
        CString where;
        WCHAR buf[64] = { 0 };
        swprintf_s(buf, L"лента упала: код 0x%08X, адрес 0x%p",
                   static_cast<unsigned>(g_ribbonCrashCode), g_ribbonCrashAddr);
        where = buf;
        HostLogf(L"host: %s", static_cast<LPCWSTR>(where));
        HostLogAddress(L"host: лента упала в ", g_ribbonCrashAddr);
        m_ribbonCrashText = where;

        // Лента не годится — работаем без неё, чтобы окно, меню и холст
        // остались рабочими. Объект нарочно НЕ освобождаем: Release() вызывает
        // IUIFramework::Destroy(), то есть снова заходим в uiribbon после его
        // падения. Утечка нескольких килобайт на один запуск дешевле второго
        // исключения.
        m_pRibbon = NULL;
        m_view.SetRibbon(NULL);
        m_ribbonText = where;
        m_view.NotifyStatus();
        LayoutView();
        return;
    }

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

    // С этого момента холст берёт инструмент, цвет и толщину из ленты.
    // Без этой строки выбор в ленте существовал сам по себе: он запоминался,
    // показывался в строке состояния, но рисование оставалось чёрным
    // карандашом на два пикселя.
    m_view.SetRibbon(m_ribbonOk ? m_pRibbon : NULL);

    // Сразу заполнить панели строки состояния: размер изображения, масштаб,
    // пустые выделение и координаты — как в Paint при запуске.
    m_view.NotifyStatus();
    HostLogf(L"host: статус — %s", static_cast<LPCWSTR>(line));

    LayoutView();

    // Окна ленты уже созданы — сразу берём их под SEH-защиту (до ShowWindow,
    // иначе таймер NUIPane успевает сработать и унести процесс), а потом ещё
    // несколько раз повторяем обход: галереи и всплывающие панели uiribbon
    // создаёт позже.
    //
    // Выключить можно: MSPAINT_WINDOW_GUARD=0.
    if (HostWindowGuardEnabled())
    {
        g_guardActive = true;
        GuardRibbonWindows();
        // Хук WH_CALLWNDPROC: переподстановка защиты при каждом SendMessage.
        // Покрывает модальный цикл перемещения окна — там UIRibbon падает на
        // callback-стеке, и ни PreTranslateMessage, ни DefWindowProc его не
        // ловят (см. комментарий выше HostCallWndProcHook).
        g_callWndProcHook = ::SetWindowsHookExW(WH_CALLWNDPROC,
                                                &HostCallWndProcHook,
                                                NULL, ::GetCurrentThreadId());
        if (g_callWndProcHook != NULL)
            HostLogf(L"host: WH_CALLWNDPROC хук установлен (защита при SendMessage)");
    }
    ::SetTimer(m_hWnd, kRibbonGuardTimerId, 60, NULL);

    // Стартовый заголовок «Безымянный — Paint». NotifyStatus больше не шлёт
    // PVSTATUS_FILE (это вызывало SetWindowText на каждой правке и роняло
    // ленту), поэтому заголовок ставим сами — один раз, до ShowWindow.
    UpdateWindowTitle();
}

void CMainFrame::ShowStartupDiagnostics()
{
    // Модальное окно диагностики — только когда лента должна была быть, но не
    // создалась. Если ленту выключили переменной или она упала (тогда причина
    // уже в host.log), окно не мешаем показывать.
    if (!m_ribbonOk && m_ribbonCrashText.IsEmpty() &&
        m_ribbonText != _T("Лента отключена (MSPAINT_NO_RIBBON)"))
        ShowRibbonDiagnostics();
}

// Нажатие крестика: пишем в лог, чтобы отличить «закрыли окно» от «процесс
// сняли снаружи». Дальше идёт обычная цепочка DestroyWindow → OnDestroy.
void CMainFrame::OnClose()
{
    HostLogf(L"host: OnClose — закрывают окно");
    CFrameWnd::OnClose();
}

void CMainFrame::OnDestroy()
{
    HostLogf(L"host: OnDestroy — начало");

    // Порядок важен: снимаем ленту ДО хука. Раньше было наоборот —
    // UnhookWindowsHookEx, потом m_pRibbon->Release(), — и Release, разбирая
    // окна uiribbon, оставался без защиты WH_CALLWNDPROC. Плюс сам
    // IUIFramework::Destroy зовётся из WM_DESTROY, то есть в самом неудачном
    // месте: framework разбирает окна, которые уже начали уничтожаться.
    if (m_pRibbon)
    {
        m_pRibbon->Release();          // в Release — Destroy() ленты и delete
        m_pRibbon = NULL;
    }
    HostLogf(L"host: OnDestroy — лента снята");

    if (g_callWndProcHook != NULL)
    {
        ::UnhookWindowsHookEx(g_callWndProcHook);
        g_callWndProcHook = NULL;
    }
    CFrameWnd::OnDestroy();
    HostLogf(L"host: OnDestroy — конец");
}

// SetModes заходит в uiribbon; если он там на чём-то споткнётся, исключение
// должно остаться в логе, а не унести процесс.
static void RibbonModesSeh(CRibbonHost* host)
{
    __try
    {
        host->ApplyPendingModes();
    }
    __except (RibbonSehFilter(GetExceptionInformation()))
    {
    }
}

// Опись окон нити: класс, прямоугольник, видимость. Нужна, чтобы отличить
// «ленты нет» от «лента есть, но пустая/скрытая/нулевого размера».
static BOOL CALLBACK HostDumpWindowProc(HWND hwnd, LPARAM lParam)
{
    int* left = reinterpret_cast<int*>(lParam);
    if (left != NULL && *left <= 0)
        return TRUE;
    if (left != NULL)
        --*left;

    WCHAR cls[80] = { 0 };
    ::GetClassNameW(hwnd, cls, static_cast<int>(_countof(cls)));

    RECT rc = { 0, 0, 0, 0 };
    ::GetWindowRect(hwnd, &rc);

    HostLogf(L"host: окно \"%s\" hwnd 0x%p, %d,%d %dx%d, %s, видимо %s",
             cls, reinterpret_cast<void*>(hwnd),
             static_cast<int>(rc.left), static_cast<int>(rc.top),
             static_cast<int>(rc.right - rc.left),
             static_cast<int>(rc.bottom - rc.top),
             (::GetWindowLongPtr(hwnd, GWL_STYLE) & WS_CHILD) ? L"дочернее" : L"верхнее",
             ::IsWindowVisible(hwnd) ? L"да" : L"нет");
    return TRUE;
}

void CMainFrame::DumpRibbonWindows()
{
    int left = 24;
    ::EnumThreadWindows(::GetCurrentThreadId(), &HostDumpWindowProc,
                        reinterpret_cast<LPARAM>(&left));
}

void CMainFrame::OnTimer(UINT_PTR nIDEvent)
{
    if (nIDEvent == kRibbonGuardTimerId)
    {
        static int ticks = 0;
        ++ticks;

        if (HostWindowGuardEnabled())
            GuardRibbonWindows();

        // Режимы, отложенные до первого кадра (только с MSPAINT_RIBBON_MODES_LATE).
        if (m_pRibbon != NULL && ticks >= 10)
            RibbonModesSeh(m_pRibbon);

        // Повторный запрос содержимого галерей: 4-й тик, окно уже показано и
        // лента построила вкладки. В Init тот же запрос уходит до ShowWindow,
        // и framework его откладывает: в host.log видно, что после LoadUI
        // спрашиваются только QAT (31000) и палитра (21701), а Кисти (21401),
        // Фигуры (21501), Контур (21502), Заливка (21503) и Толщина (21601)
        // остаются пустыми. Здесь framework уже нарисовал вкладку и обязан
        // ответить на инвалидацию.
        if (m_pRibbon != NULL && ticks == 4)
            m_pRibbon->RequestGalleryItems();

        // Опись окон: сразу после показа (2-й тик, ~120 мс) и через секунду
        // (16-й). Первая показывает, что успело появиться до таймера панели,
        // вторая — что осталось после него. Плюс счётчик кадров: если лента
        // больше не перерисовывается, её WM_PAINT перестали отдавать.
        if (ticks == 2 || ticks == 16)
        {
            HostLogf(L"host: кадров ленты — %ld, падений в чужих окнах — %d",
                     static_cast<long>(g_ribbonPaints), g_guardFaults);
            DumpRibbonWindows();
        }

        if (ticks >= 20)
            ::KillTimer(m_hWnd, kRibbonGuardTimerId);
        return;
    }
    CFrameWnd::OnTimer(nIDEvent);
}

void CMainFrame::OnSize(UINT nType, int cx, int cy)
{
    HostSetStep(L"рамка: OnSize");
    CFrameWnd::OnSize(nType, cx, cy);
    if (nType != SIZE_MINIMIZED)
        LayoutView();
}

// SEH-обёртка для DefWindowProc.
//
// Модальный цикл перемещения/изменения размера окна (WM_NCLBUTTONDOWN/
// HTCAPTION, WM_SYSCOMMAND/SC_MOVE) живёт ВНУТРИ ::DefWindowProc и
// диспетчеризует сообщения сам — минуя PumpMessage (с __try) и
// PreTranslateMessage (с HostGuardMessage). Падение UIRibbon при NC-отрисовке
// во время перетаскивания уходит на callback-стек, где __try не достаёт
// (0xC000041D).
//
// Переподстановку защиты окон ленты делает WH_CALLWNDPROC-хук
// (HostCallWndProcHook) — он срабатывает при каждом SendMessage, включая
// вложенные в модальный цикл и NC-отрисовку. __try ниже — страховка для
// исключений, что всё же дойдут до обычного стека.
//
// Нарочно без объектов с деструкторами: при /EHsc __try в такой функции
// компилятор запрещает (C2712).
LRESULT CMainFrame::DefWindowProc(UINT message, WPARAM wParam, LPARAM lParam)
{
    __try
    {
        return CFrameWnd::DefWindowProc(message, wParam, lParam);
    }
    __except (HostSehFilter(GetExceptionInformation()))
    {
    }

    static int s_defFaults = 0;
    ++s_defFaults;
    if (s_defFaults <= 6)
    {
        HostLogf(L"рамка: DefWindowProc поймал падение в сообщении 0x%04X — "
                 L"код 0x%08X, адрес 0x%p; модальный цикл прерван",
                 static_cast<unsigned>(message),
                 static_cast<unsigned>(g_hostSehCode), g_hostSehAddr);
        HostLogAddress(L"рамка: DefWindowProc падение в ", g_hostSehAddr);
        HostLogStep();
    }
    g_hostSehCode = 0;
    g_hostSehAddr = NULL;
    return 0;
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

    HostSetStep(L"рамка: высота ленты");
    const int ribbonHeight = m_pRibbon ? static_cast<int>(m_pRibbon->Height()) : 0;
    rcRest.top += ribbonHeight;
    if (rcRest.Width() <= 0 || rcRest.Height() <= 0)
        return;

    HostSetStep(L"рамка: место холсту");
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

    // Инструмент «Текст»: смена инструмента фиксирует надпись в рисунке (так
    // же поступает Paint), а начертание из ленты сразу применяется к вводу.
    if (m_view.IsTextEditing() && commandId >= 21300 && commandId < 21400 &&
        commandId != 21303)
        m_view.CommitText();
    // Начертание и гарнитуру передаём холсту только для команд, которые их
    // действительно меняют. Раньше этот блок стоял без условия и работал на
    // КАЖДУЮ команду ленты: клик по цвету, толщине или фигуре прогонял
    // SetTextFont + SetTextFamily, а SetTextFamily при активном тексте ещё и
    // перерисовывал холст (и писал «текст: гарнитура» в лог). Отсюда была
    // лишняя перерисовка на каждый клик и потеря фокуса в поле ввода.
    //
    // В оригинале шрифт живёт в CTedit и меняется только через CFontSite —
    // то есть по командам контрола шрифта (23101) и переключателям 2300x.
    const bool fontCommand =
        commandId == 23101 ||                     // FontControl
        (commandId >= 23001 && commandId < 23100) ||   // начертание на вкладке «Текст»
        commandId == kCmdFontName || commandId == kCmdFontSize ||
        commandId == kCmdTextBgSolid || commandId == kCmdTextBgClear ||
        commandId == kCmdColorsStroke || commandId == kCmdColorsFill;
    if (m_pRibbon != NULL && fontCommand)
    {
        m_view.SetTextFont(m_pRibbon->TextPointSize(), m_pRibbon->TextBold(),
                           m_pRibbon->TextItalic(), m_pRibbon->TextUnderline(),
                           m_pRibbon->TextStrike());
        m_view.SetTextFamily(m_pRibbon->TextFamily());
        m_view.SetTextTransparent(m_pRibbon->TextTransparent());
    }

    // Смена инструмента: недоделанное выделение фиксируется — CImgWnd::
    // CommitCurrentTool (0x14002b398) делает это до переключения.
    if (commandId >= 21301 && commandId <= 21306)
        m_view.CommitCurrentTool();
    if (commandId == 21203 || commandId == 21204)   // «Выделение» / «Произвольная»
        m_view.CommitCurrentTool();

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

    // «Прозрачное выделение» (21208): лента уже переключила флаг, сообщаем холсту.
    if (commandId == 21208 && m_pRibbon != NULL)
        m_view.SetTransparentSelection(m_pRibbon->TransparentSelection());

    // Команды, которые делает сам холст.
    switch (commandId)
    {
    case 20002:                 // «Создать»
        OnFileNew();
        break;
    case 20003:                 // «Открыть»
        OnFileOpen();
        break;
    case 20004:                 // «Сохранить»
        OnFileSave();
        break;
    case 20005:                 // «Сохранить как» (меню)
    case 20006:                 // «Сохранить как» (команда)
        OnFileSaveAs();
        break;
    case 20030:                 // «Сохранить копию как» (меню)
    case 20031:                 // «Сохранить копию как» (команда)
        OnFileSaveCopyAs();
        break;
    case 31001:                 // «Отменить» на панели быстрого доступа
        m_view.Undo();
        break;
    case 31002:                 // «Вернуть»
        m_view.Redo();
        break;
    // Группа «Буфер обмена» (21100). Подписи из mspaint.exe.mui:
    // 21101/21102 «Вставить», 21103 «Вставить из», 21104 «Вырезать»,
    // 21105 «Копировать». В оригинале это CPBView::OnUpdateEditPaste и
    // CImgWnd::CmdPaste/CmdCut/CmdCopy.
    case 21101:
    case 21102:                 // «Вставить»
        m_view.CmdPaste();
        break;
    case 21103:                 // «Вставить из» — открыть файл и вставить
        OnPasteFrom();
        break;
    case 21104:                 // «Вырезать»
        m_view.CmdCut();
        break;
    case 21105:                 // «Копировать»
        m_view.CmdCopy();
        break;
    case 21205:                 // «Выделить все»
        m_view.SelectAll();
        break;
    case 21206:                 // «Обратить выделение»
        m_view.InvertSelection();
        break;
    case 21207:                 // «Удалить» — залить выделение цветом 2
        m_view.DeleteSelection();
        break;
    case 21211:                 // «Обрезать»
        m_view.CropToSelection();
        break;
    case 22101:                 // «Увеличить»
        m_view.ZoomIn();
        break;
    case 22102:                 // «Уменьшить»
        m_view.ZoomOut();
        break;
    case 22103:                 // «100%»
        m_view.ZoomTo100();
        break;
    case 22203:                 // «Строка состояния» — показать/скрыть
        ShowStatusBar(m_status.IsWindowVisible() ? FALSE : TRUE);
        break;
    case 32012:                 // «Обратить цвета»
        m_view.InvertColors();
        break;
    case 21212:                 // «Изменить размер» — диалог 113
        ShowResizeSkew();
        break;
    case 21214:                 // «Повернуть на 90° вправо»
        m_view.Rotate90(TRUE);
        break;
    case 21215:                 // «Повернуть на 90° влево»
        m_view.Rotate90(FALSE);
        break;
    case 21216:                 // «Повернуть на 180°»
        m_view.Rotate180();
        break;
    case 21217:                 // «Отразить по вертикали»
        m_view.FlipImage(TRUE);
        break;
    case 21218:                 // «Отразить по горизонтали»
        m_view.FlipImage(FALSE);
        break;
    case 20026:                 // «Свойства» в меню приложения
        ShowImageProperties();
        break;
    case 20013:                 // «Параметры страницы» — диалог 133
        ShowPageSetup();
        break;
    case 20014:                 // «Печать» — окно печати с DEVMODE
        m_view.PostMessage(WM_COMMAND, ID_FILE_PRINT);
        break;
    case 20017:                 // «Предварительный просмотр»
        m_view.PostMessage(WM_COMMAND, ID_FILE_PRINT_PREVIEW);
        break;
    case 59500:                 // «Изменить с помощью Paint 3D»
    case 59501:                 // «Открыть Paint 3D»
        LaunchPaint3DOrComplain();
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
    HostLogf(L"host: команда %u -> %s", commandId, static_cast<LPCWSTR>(text));
    return 0;
}

LRESULT CMainFrame::OnRibbonResize(WPARAM /*wParam*/, LPARAM /*lParam*/)
{
    // Лента меняет высоту, когда её свернули/развернули (Ctrl+F1).
    LayoutView();
    return 0;
}

// Колбэк ленты накопил инвалидации, а применять их внутри вызова Ribbon
// framework нельзя (MSDN по IUICommandHandler::UpdateProperty: метод должен
// успеть вернуться, прежде чем framework снова позовут). Приходим сюда уже
// из главного цикла сообщений — можно звать InvalidateUICommand.
LRESULT CMainFrame::OnRibbonFlushInvalidations(WPARAM /*wParam*/, LPARAM /*lParam*/)
{
    if (m_pRibbon != NULL)
        m_pRibbon->FlushDeferredInvalidations();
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
    case ID_E122:                        // «Копировать» — ID_EDIT_COPY
        m_view.CmdCopy();
        break;
    case ID_E123:                        // «Вырезать» — ID_EDIT_CUT
        m_view.CmdCut();
        break;
    case ID_E125:                        // «Вставить» — ID_EDIT_PASTE
        m_view.CmdPaste();
        break;
    default:
        // Раньше здесь был MessageBox, но акселераторы MUI висят на этих же id
        // (Ctrl+C, Ctrl+V, Ctrl+S…), и окно выскакивало на каждое нажатие.
        // Строки состояния достаточно: команда распознана, логики нет.
        break;
    }
    text.Format(_T("Меню Paint 0x%04X (%u)"), nID, nID);
    HostLogf(L"host: %s", static_cast<LPCWSTR>(text));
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
    if (PromptSaveChanges() == IDCANCEL)
        return;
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
        ShowImageProperties();
        break;
    case IDM_HOST_RESIZE:
        ShowResizeSkew();
        break;
    case IDM_HOST_PAGESETUP:
        ShowPageSetup();
        break;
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
               _T("Сборка: %s\n\n")
               _T("Откуда ресурсы:\n%s\n\n")
               _T("Кода оригинального Paint здесь нет: он не восстанавливается из PDB."),
               s.IsEmpty() ? _T("Paint") : static_cast<LPCWSTR>(s),
               HOST_BUILD_TAG,
               static_cast<LPCWSTR>(theApp.Store().Summary()));
    AfxMessageBox(msg, MB_ICONINFORMATION);
}

// ------------------------------------------------------------ строка состояния
//
// Панели заполняет холст: он присылает WM_PAINTVIEW_STATUS, а раскладка
// (координаты, выделение, размер изображения, масштаб) — та же, что у CStatBar.

LRESULT CMainFrame::OnPaintViewStatus(WPARAM wParam, LPARAM lParam)
{
    // История приходит и до создания полосы, а нужна ленте, не ей — поэтому
    // обрабатывается раньше проверки окна строки состояния.
    if (wParam == PVSTATUS_HISTORY)
    {
        if (m_pRibbon)
            m_pRibbon->SetHistoryState(LOWORD(lParam) != 0, HIWORD(lParam) != 0);
        return 0;
    }

    // Холст создаётся раньше строки состояния (CFrameWnd::OnCreate сначала
    // зовёт OnCreateClient), поэтому сообщения могут прийти раньше, чем у
    // полосы появится окно и панели.
    if (!m_status.GetSafeHwnd())
        return 0;

    const int value = static_cast<int>(lParam);
    const int x = LOWORD(lParam);
    const int y = HIWORD(lParam);

    switch (wParam)
    {
    case PVSTATUS_CURSOR:
        m_status.SetCursorPos(x, y, x != PV_EMPTY && y != PV_EMPTY);
        break;
    case PVSTATUS_SELECTION:
        m_status.SetSelectionSize(CSize(x, y), x != PV_EMPTY && y != PV_EMPTY);
        break;
    case PVSTATUS_IMAGE:
        m_status.SetImageSize(CSize(x, y));
        break;
    case PVSTATUS_ZOOM:
        m_status.SetZoom(value / 1000.0);
        break;
    case PVSTATUS_FILE:
        {
            // Размер файла на диске (RefreshFileSize). Пустой путь — нет файла.
            LPCWSTR path = reinterpret_cast<LPCWSTR>(lParam);
            CString sizeText;
            if (path != NULL && *path != 0)
            {
                const LONGLONG sz = FileSizeOnDisk(path);
                if (sz >= 0)
                {
                    if (sz < 1024)
                        sizeText.Format(L"%lld байт", sz);
                    else if (sz < 1024 * 1024)
                        sizeText.Format(L"%.1f КБ", sz / 1024.0);
                    else
                        sizeText.Format(L"%.1f МБ", sz / (1024.0 * 1024.0));
                }
            }
            m_status.SetFileSizeText(sizeText);
        }
        UpdateWindowTitle();   // модификатор «*» при несохранённых изменениях
        break;
    default:
        break;
    }
    return 0;
}

LRESULT CMainFrame::OnPaintViewSetZoom(WPARAM /*wParam*/, LPARAM lParam)
{
    m_view.SetZoom(static_cast<int>(lParam) / 1000.0, true);
    return 0;
}

// «−» и «+» рядом с ползунком масштаба — шаг по пресетам, как в Paint.
LRESULT CMainFrame::OnPaintViewZoomStep(WPARAM wParam, LPARAM /*lParam*/)
{
    if (static_cast<int>(wParam) < 0)
        m_view.ZoomOut();
    else
        m_view.ZoomIn();
    return 0;
}

void CMainFrame::ShowStatusBar(BOOL show)
{
    m_status.ShowWindow(show ? SW_SHOW : SW_HIDE);
    LayoutView();
    DrawMenuBar();
}

void CMainFrame::OnHostToggleStatus()
{
    ShowStatusBar(m_status.IsWindowVisible() ? FALSE : TRUE);
}

void CMainFrame::OnUpdateStatusBar(CCmdUI* pCmdUI)
{
    pCmdUI->SetCheck(m_status.IsWindowVisible());
}

void CMainFrame::OnHostZoomIn()
{
    m_view.ZoomIn();
}

void CMainFrame::OnHostZoomOut()
{
    m_view.ZoomOut();
}

void CMainFrame::OnHostZoom100()
{
    m_view.ZoomTo100();
}

void CMainFrame::OnUpdateZoomIn(CCmdUI* pCmdUI)
{
    pCmdUI->Enable(m_view.Zoom() < 8.0);
}

void CMainFrame::OnUpdateZoomOut(CCmdUI* pCmdUI)
{
    pCmdUI->Enable(m_view.Zoom() > 0.125);
}

// Paint 3D: запуск через диспетчер активации, при отказе — строка 59502 из
// MUI («Не удалось запустить Paint 3D. Убедитесь, что он установлен.»).
void CMainFrame::LaunchPaint3DOrComplain()
{
    if (LaunchPaint3D(m_hWnd, NULL))
        return;

    CString text;
    CResourceStore& store = theApp.Store();
    if (!store.LoadString(59502, text) || text.IsEmpty())
        text = _T("Не удалось запустить Paint 3D. Убедитесь, что он установлен.");
    AfxMessageBox(text, MB_OK | MB_ICONINFORMATION);
}

// Диалог 133 «Параметры страницы»: ориентация, поля, центрирование, бумага.
// Значения хранит холст — из них собирается DEVMODE перед печатью.
// -------------------------------------------------------------------- файлы

// «Сохранить изменения?» — как MFC CDocument::SaveModified. Возвращает IDYES,
// IDNO или IDCANCEL. При IDYES и отсутствии пути открывает «Сохранить как».
int CMainFrame::PromptSaveChanges()
{
    if (!m_view.IsModified())
        return IDNO;

    const CString name = m_view.FileName();
    CString prompt;
    prompt.Format(L"Сохранить изменения в «%s»?", static_cast<LPCWSTR>(name));
    const int rc = ::MessageBoxW(m_hWnd, prompt, L"Paint",
                                 MB_YESNOCANCEL | MB_ICONQUESTION);
    if (rc == IDYES && m_view.FilePath()[0] == 0)
    {
        // Нет пути — «Сохранить как».
        OnFileSaveAs();
        return m_view.IsModified() ? IDCANCEL : IDYES;
    }
    return rc;
}

// Заголовок окна: «Имя — Paint» с «*» при несохранённых изменениях,
// как CPBFrame (TITLE_FMT «%s - Paint», модификатор «*» перед именем).
void CMainFrame::UpdateWindowTitle()
{
    CString title;
    if (m_view.IsModified())
        title = L"*";
    title += m_view.FileName();
    title += L" - Paint";
    SetWindowText(title);
}

// 20002 «Создать» — CPBDoc::OnNewDocument.
void CMainFrame::OnFileNew()
{
    if (PromptSaveChanges() == IDCANCEL)
        return;
    m_view.NewDocument();
    UpdateWindowTitle();
}

// 20003 «Открыть» — DoPromptFileName (0x1400406ec) + OnOpenDocument.
void CMainFrame::OnFileOpen()
{
    if (PromptSaveChanges() == IDCANCEL)
        return;

    CString filter = BuildOpenFilter();
    CString path;
    // GetOpenFileNameW через MFC CFileDialog.
    CFileDialog dlg(TRUE, NULL, NULL, OFN_HIDEREADONLY | OFN_EXPLORER |
                    OFN_FILEMUSTEXIST | OFN_PATHMUSTEXIST, filter, this);
    dlg.m_ofn.lpstrTitle = L"Открыть";
    if (dlg.DoModal() != IDOK)
        return;

    path = dlg.GetPathName();
    if (!m_view.LoadFromFile(path))
    {
        CString msg;
        msg.Format(L"Не удалось открыть «%s».", static_cast<LPCWSTR>(path));
        ::MessageBoxW(m_hWnd, msg, L"Paint", MB_OK | MB_ICONWARNING);
        return;
    }
    UpdateWindowTitle();
}

// 20004 «Сохранить» — OnSaveDocument: если есть путь — сохраняем, иначе «как».
void CMainFrame::OnFileSave()
{
    if (m_view.FilePath()[0] != 0)
    {
        const HOST_FILE_FORMAT fmt = FormatFromExtension(m_view.FilePath());
        if (!m_view.SaveToFile(m_view.FilePath(),
                               (fmt != FMT_UNKNOWN) ? fmt : FMT_BMP_24))
        {
            CString msg;
            msg.Format(L"Не удалось сохранить «%s».",
                       m_view.FilePath());
            ::MessageBoxW(m_hWnd, msg, L"Paint", MB_OK | MB_ICONWARNING);
        }
        UpdateWindowTitle();
        return;
    }
    OnFileSaveAs();
}

// 20005/20006 «Сохранить как» — InvokeSaveDialog (0x140040...).
void CMainFrame::OnFileSaveAs()
{
    CString filter = BuildSaveFilter();
    CString defExt = L"bmp";
    CString defName = m_view.FileName();
    // Если имя «Безымянный» — предлагаем пустое, чтобы пользователь ввёл.
    if (defName == L"Безымянный")
        defName = L"";

    CFileDialog dlg(FALSE, defExt, defName, OFN_OVERWRITEPROMPT | OFN_EXPLORER |
                    OFN_PATHMUSTEXIST, filter, this);
    dlg.m_ofn.lpstrTitle = L"Сохранить как";
    // Индекс фильтра: 1=моно BMP, 2=16-color, 3=256, 4=24-bit (по умолчанию),
    // 5+=JPEG/PNG/GIF/TIFF. nFilterIndex — 1-based.
    dlg.m_ofn.nFilterIndex = 4;
    if (dlg.DoModal() != IDOK)
        return;

    const CString path = dlg.GetPathName();
    // Формат по индексу фильтра: 1..4 = BMP-подтипы, 5+ = кодеры GDI+.
    // Для надёжности определяем формат по расширению.
    HOST_FILE_FORMAT fmt = FormatFromExtension(path);
    if (fmt == FMT_UNKNOWN)
    {
        // По индексу фильтра.
        const DWORD idx = dlg.m_ofn.nFilterIndex;
        if (idx == 1) fmt = FMT_BMP_MONO;
        else if (idx == 2) fmt = FMT_BMP_16;
        else if (idx == 3) fmt = FMT_BMP_256;
        else if (idx == 4) fmt = FMT_BMP_24;
        else fmt = FMT_BMP_24;
    }

    if (!m_view.SaveToFile(path, fmt))
    {
        CString msg;
        msg.Format(L"Не удалось сохранить «%s».", static_cast<LPCWSTR>(path));
        ::MessageBoxW(m_hWnd, msg, L"Paint", MB_OK | MB_ICONWARNING);
        return;
    }
    UpdateWindowTitle();
}

// 20030/20031 «Сохранить копию как» — SaveToFile с copy=true.
void CMainFrame::OnFileSaveCopyAs()
{
    CString filter = BuildSaveFilter();
    CString defName = m_view.FileName();
    if (defName == L"Безымянный")
        defName = L"";

    CFileDialog dlg(FALSE, L"bmp", defName, OFN_OVERWRITEPROMPT | OFN_EXPLORER |
                    OFN_PATHMUSTEXIST, filter, this);
    dlg.m_ofn.lpstrTitle = L"Сохранить копию как";
    dlg.m_ofn.nFilterIndex = 4;
    if (dlg.DoModal() != IDOK)
        return;

    const CString path = dlg.GetPathName();
    HOST_FILE_FORMAT fmt = FormatFromExtension(path);
    if (fmt == FMT_UNKNOWN) fmt = FMT_BMP_24;

    if (!m_view.SaveToFile(path, fmt, true))
    {
        CString msg;
        msg.Format(L"Не удалось сохранить «%s».", static_cast<LPCWSTR>(path));
        ::MessageBoxW(m_hWnd, msg, L"Paint", MB_OK | MB_ICONWARNING);
    }
}

// 21103 «Вставить из» — открыть файл и вставить как выделение.
// В оригинале PasteImageClipOperation: DoPromptFileName → LoadDIBFromFile →
// CmdPaste с новым растром.
void CMainFrame::OnPasteFrom()
{
    CString filter = BuildOpenFilter();
    CFileDialog dlg(TRUE, NULL, NULL, OFN_HIDEREADONLY | OFN_EXPLORER |
                    OFN_FILEMUSTEXIST | OFN_PATHMUSTEXIST, filter, this);
    dlg.m_ofn.lpstrTitle = L"Вставить из";
    if (dlg.DoModal() != IDOK)
        return;

    const CString path = dlg.GetPathName();
    int w = 0, h = 0;
    std::vector<BYTE> bits;
    if (!LoadImageFile(path, w, h, bits))
    {
        ::MessageBoxW(m_hWnd, L"Не удалось загрузить изображение.",
                      L"Paint", MB_OK | MB_ICONWARNING);
        return;
    }

    // Вставляем через буфер обмена как CF_DIB, чтобы переиспользовать CmdPaste.
    if (!m_view.PasteDibFromBuffer(w, h, bits))
        ::MessageBoxW(m_hWnd, L"Не удалось вставить изображение.",
                      L"Paint", MB_OK | MB_ICONWARNING);
}

void CMainFrame::ShowPageSetup()
{
    CPageSetupDlg dialog(m_view.PageSetup(), this);
    if (dialog.DoModal() != IDOK)
        return;

    m_view.SetPageSetup(dialog.Result());
    const HOST_PAGE_SETUP setup = dialog.Result();
    HostLogf(L"host: параметры страницы — %s, поля %d/%d/%d/%d мм, центр %d/%d, бумага %d",
             setup.orientation == DMORIENT_LANDSCAPE ? L"альбомная" : L"книжная",
             setup.marginLeft, setup.marginTop, setup.marginRight, setup.marginBottom,
             setup.centerHorizontally, setup.centerVertically, setup.paperSize);
}

// Диалог 113 «Изменение размеров и наклона»: процент или точки, «Сохранить
// пропорции» и два угла наклона. Paint применяет размер и наклон за один шаг.
void CMainFrame::ShowResizeSkew()
{
    CResizeDlg dialog(&m_view, this);
    if (dialog.DoModal() != IDOK)
        return;

    const CSize size = dialog.ResultSize();
    const double skewH = dialog.SkewHorizontal();
    const double skewV = dialog.SkewVertical();
    if (size.cx <= 0 || size.cy <= 0)
        return;

    const CSize before = m_view.ImageSize();
    if (size != before)
        m_view.StretchImage(size.cx, size.cy);
    if (skewH != 0.0 || skewV != 0.0)
        m_view.SkewImage(skewH, skewV);

    HostLogf(L"host: размер %d x %d -> %d x %d, наклон %.1f / %.1f",
             before.cx, before.cy, size.cx, size.cy, skewH, skewV);
}

// Диалог 105 «Свойства изображения» — здесь меняется размер холста (Ctrl+E)
// и цветность изображения (группа «Цветность» того же диалога).
void CMainFrame::ShowImageProperties()
{
    CAttrDlg dialog(&m_view, this);
    if (dialog.DoModal() != IDOK)
        return;

    // «Цветность» — отдельная кнопка в том же диалоге. Порядок как в Paint:
    // сначала размер, потом перевод в ч/б (он сам кладёт шаг в историю).
    if (dialog.ResultMonochrome() != m_view.IsMonochrome())
    {
        const BOOL mono = dialog.ResultMonochrome();
        m_view.SetMonochrome(mono);
        // Образцы кнопок «Цвет 1/2» в ч/б рисуются текстурой — сообщить ленте.
        if (m_pRibbon != NULL)
            m_pRibbon->SetMonochrome(mono != FALSE);
    }

    const CSize size = dialog.Result();
    const CSize before = m_view.ImageSize();
    if (size.cx == before.cx && size.cy == before.cy)
        return;

    m_view.ResizeImage(size.cx, size.cy, true);
    HostLogf(L"host: холст %d x %d -> %d x %d", before.cx, before.cy, size.cx, size.cy);
}
