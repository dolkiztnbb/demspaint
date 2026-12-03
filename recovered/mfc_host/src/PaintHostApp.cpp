#include "pch.h"
#include "PaintHostApp.h"
#include "MainFrame.h"
#include "HostLog.h"
#include "LegacyRuntime.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

// Подъём оригинального образа (legacy::Startup) выполняет код чужого exe:
// статические инициализаторы mspaint_x64.exe на нашем heap. Если внутри
// что-то не так, процесс умирает уже после того, как окно показано — снаружи
// это выглядит как «окно есть, а через секунду MspaintHost.exe has stopped
// working». Поэтому вызов обёрнут в SEH, а результат виден в host.log.
//
// Вспомогательные функции нарочно без объектов с деструкторами: при /EHsc
// компилятор запрещает __try в функциях, которым нужна раскрутка стека (C2712).
static DWORD g_legacyCrashCode = 0;
static void* g_legacyCrashAddr = NULL;

static int LegacySehFilter(EXCEPTION_POINTERS* info)
{
    if (info != NULL && info->ExceptionRecord != NULL)
    {
        g_legacyCrashCode = info->ExceptionRecord->ExceptionCode;
        g_legacyCrashAddr = info->ExceptionRecord->ExceptionAddress;
    }
    return EXCEPTION_EXECUTE_HANDLER;
}

// Чужое окно (uiribbon) обрабатывает сообщения внутри нашего цикла сообщений.
// Если его оконная процедура падает, процесс умирает целиком: сообщение уже
// вынуто из очереди, вернуть его некуда. Поэтому DispatchMessage обёрнут в
// SEH — одно кривое окно не должно уносить с собой редактор.
//
// Что делаем при падении: пишем в лог сообщение, КЛАСС ОКНА и адрес падения
// (по классу сразу видно, чьё окно), гасим область перерисовки — иначе WM_PAINT
// останется невыполненным и окно будет просить перерисовку бесконечно — а если
// это же окно падает третий раз, убираем его с экрана.
static void HostForeignDispatchFault(const MSG& msg)
{
    static int faults = 0;
    ++faults;

    WCHAR cls[80] = { 0 };
    ::GetClassNameW(msg.hwnd, cls, static_cast<int>(_countof(cls)));

    if (faults <= 6)
    {
        HostLogf(L"чужое окно упало: сообщение 0x%04X, класс \"%s\", hwnd 0x%p",
                 static_cast<unsigned>(msg.message), cls,
                 reinterpret_cast<void*>(msg.hwnd));
        HostLogf(L"  код 0x%08X, адрес 0x%p",
                 static_cast<unsigned>(g_hostSehCode), g_hostSehAddr);
        HostLogStep();
        HostLogAddress(L"чужое окно: падение в ", g_hostSehAddr);
    }

    if (msg.hwnd != NULL && ::IsWindow(msg.hwnd))
        ::ValidateRect(msg.hwnd, NULL);

    if (faults == 3 && msg.hwnd != NULL && ::IsWindow(msg.hwnd))
    {
        ::ShowWindow(msg.hwnd, SW_HIDE);
        HostLogf(L"чужое окно \"%s\" убрано с экрана — падает на каждом сообщении; "
                 L"с MSPAINT_NO_RIBBON=1 его не будет вовсе", cls);
    }

    g_hostSehCode = 0;
    g_hostSehAddr = NULL;
}

// Самопроверка SEH. Если __except не ловит исключение, то вся защита — цикл
// сообщений, колбэки ленты, legacy::Startup — не работает вовсе, и знать об
// этом надо из первой строки лога, а не из очередного разбора падения.
// Код 0xE0000001 нарочно не аппаратный: VEH его не журналирует, в host.log не
// остаётся мусора, а тест проверяет ровно то, что нужно, — обход кадров.
static bool HostSehSelfTest()
{
    __try
    {
        ::RaiseException(0xE0000001, 0, 0, NULL);
    }
    __except (EXCEPTION_EXECUTE_HANDLER)
    {
        return true;
    }
    return false;
}

static bool LegacyStartupSeh(LPCWSTR imagePath)
{
    __try
    {
        return legacy::Startup(imagePath);
    }
    __except (LegacySehFilter(GetExceptionInformation()))
    {
        return false;
    }
}

CPaintHostApp theApp;

BEGIN_MESSAGE_MAP(CPaintHostApp, CWinApp)
END_MESSAGE_MAP()

CPaintHostApp::CPaintHostApp()
{
    // Имя приложения; строки меню/диалогов берутся из mspaint.rc (язык 1049).
    m_pszAppName = _tcsdup(_T("PaintHost"));
}

BOOL CPaintHostApp::InitInstance()
{
    // Первая строка лога — до всего остального. Если в host.log её нет, значит
    // процесс не дошёл даже сюда: не нашлась DLL, битый манифест, чужой
    // vcruntime/mfc — то есть виноват не код хоста, а запуск exe.
    HostLogf(L"app: InitInstance начался");

    // Крах без окна не оставляет следов вообще: фильтр пишет код исключения
    // в тот же host.log, чтобы «закрылось и всё» стало отлаживаемым. Вместе с
    // фильтром ставится векторный обработчик — его нельзя переставить, а именно
    // это делает CRT оригинального образа на шаге legacy::Startup.
    HostInstallCrashHandler();
    HostLoadMapSymbols();          // /MAP: адреса в логе станут именами функций

    HostLogf(L"app: самопроверка SEH — %s",
             HostSehSelfTest() ? L"ловит" : L"НЕ ЛОВИТ (защита не работает)");

    // Какие диагностические переключатели включены — по логу сразу видно, что
    // именно запускали, и не приходится гадать, отчего изменилось поведение.
    HostLogf(L"app: переключатели — NO_RIBBON=%d, NO_LEGACY=%d, LOG_RIBBON=%d, "
             L"NO_IMAGES=%d, NO_QAT=%d, NO_COLLECTIONS=%d, NO_MODES=%d, "
             L"MODES_LATE=%d, GUARD_OFF=%d",
             HostEnvFlag(L"MSPAINT_NO_RIBBON") ? 1 : 0,
             HostEnvFlag(L"MSPAINT_NO_LEGACY") ? 1 : 0,
             HostEnvFlag(L"MSPAINT_LOG_RIBBON") ? 1 : 0,
             HostEnvFlag(L"MSPAINT_RIBBON_NO_IMAGES") ? 1 : 0,
             HostEnvFlag(L"MSPAINT_RIBBON_NO_QAT") ? 1 : 0,
             HostEnvFlag(L"MSPAINT_RIBBON_NO_COLLECTIONS") ? 1 : 0,
             HostEnvFlag(L"MSPAINT_RIBBON_NO_MODES") ? 1 : 0,
             HostEnvFlag(L"MSPAINT_RIBBON_MODES_LATE") ? 1 : 0,
             HostGuardOffFlag() ? 1 : 0);

    INITCOMMONCONTROLSEX icc = { sizeof(icc), ICC_WIN95_CLASSES | ICC_STANDARD_CLASSES };
    ::InitCommonControlsEx(&icc);

    if (!CWinApp::InitInstance())
    {
        HostLogf(L"app: CWinApp::InitInstance вернул FALSE");
        return FALSE;
    }

    // Первая строка после старта: по ней видно, какая сборка запущена.
    HostLogf(L"host: сборка %s", HOST_BUILD_TAG);

    // Лента — это COM: CoCreateInstance(CLSID_UIRibbonFramework) без инициализации
    // квартиры вернёт CO_E_NOTINITIALIZED. Paint делает то же самое перед
    // CPBFrame::InitRibbonUI.
    if (!AfxOleInit())
    {
        HostLogf(L"app: AfxOleInit не удался");
        return FALSE;
    }
    HostLogf(L"app: OLE инициализирован");

    // Ресурсы Paint: сначала локальные каталоги (%MSPAINT_RES_DIR%, .\resources,
    // каталог exe), потом Windows\SystemResources и System32\<язык>, в конце —
    // вкомпилированные в exe. Меню, диалоги и строки MFC берёт через
    // AfxGetResourceHandle(), поэтому после загрузки .mui переключаем его.
    m_store.Init();
    if (m_store.MuiModule() != AfxGetInstanceHandle())
        AfxSetResourceHandle(m_store.MuiModule());
    HostLogf(L"app: ресурсы — %s", static_cast<LPCWSTR>(m_store.Summary()));

    SetRegistryKey(_T("PaintHost"));

    CMainFrame* pFrame = new CMainFrame();
    if (!pFrame->CreateHost())
    {
        // Раньше здесь был просто return FALSE: приложение закрывалось, не
        // показав ни окна, ни причины. Теперь причина видна и на экране, и в логе.
        const DWORD err = ::GetLastError();
        CString why;
        why.Format(_T("Окно не создалось (GetLastError = %lu).\n\n")
                   _T("Подробности — в host.log рядом с exe."),
                   static_cast<unsigned long>(err));
        HostLogf(L"app: CreateHost не удался, GetLastError=%lu",
                 static_cast<unsigned long>(err));
        AfxMessageBox(why, MB_ICONERROR);
        delete pFrame;
        return FALSE;
    }
    HostLogf(L"app: окно создано");

    m_pMainWnd = pFrame;

    // Лента — до первого показа окна, как в оригинале: CPBFrame::OnCreate
    // (0x140039f00) вызывает CreateRibbonBar и сразу за ним InitRibbonUI, а
    // ShowWindow случается позже, уже из CWinApp::Run. Порядок существенен:
    // IUIFramework::SetModes, вызванный при видимом окне, запускает переход
    // между режимами и падает в отрисовке NUIPane; на скрытом окне
    // анимировать нечего. Меню при этом уже стоит (его ставит CreateHost), так
    // что клиентская область на момент Initialize окончательная и лента
    // встаёт под строку меню, а не поверх неё.
    pFrame->StartRibbon();

    pFrame->ShowWindow(SW_SHOW);
    pFrame->UpdateWindow();

    // Разбор неудачи с лентой показываем только теперь: внутри WM_CREATE
    // модальное окно открывать нельзя, а окна ещё нет.
    pFrame->ShowStartupDiagnostics();

    // Оригинальный рантайм: тот же образ, тот же heap msvcrt, те же 79
    // статических инициализаторов. Ничего в GUI от него не зависит — если
    // образа нет рядом с exe, хост работает как раньше, только в логе будет
    // строка, что оригинальный код не поднялся.
    // Аварийный выключатель: MSPAINT_NO_LEGACY=1 — оригинальный образ не
    // поднимаем вовсе. Нужен, чтобы отделить «падает наш код» от «падает код
    // оригинального mspaint внутри процесса».
    bool legacyWanted = true;
    {
        WCHAR flag[16] = { 0 };
        if (::GetEnvironmentVariableW(L"MSPAINT_NO_LEGACY", flag, _countof(flag)) > 0 &&
            flag[0] != L'0')
        {
            legacyWanted = false;
            HostLogf(L"app: оригинальный рантайм отключён (MSPAINT_NO_LEGACY)");
        }
    }

    if (legacyWanted)
    {
        if (LegacyStartupSeh(NULL))
        {
            HostLogf(L"app: оригинальный рантайм поднят");
        }
        else if (g_legacyCrashCode != 0)
        {
            HostLogf(L"app: оригинальный рантайм упал — код 0x%08X, адрес 0x%p; "
                     L"работаю без него",
                     static_cast<unsigned>(g_legacyCrashCode), g_legacyCrashAddr);
            HostLogAddress(L"app: оригинальный рантайм упал в ", g_legacyCrashAddr);
        }
        else
        {
            HostLogf(L"app: оригинальный рантайм не поднялся — см. строки legacy: выше");
        }
    }

    // Оригинальный образ поднимает свой CRT, а тот (init 2/79 —
    // __CxxSetUnhandledExceptionFilter) заменяет фильтр исключений процесса на
    // свой. Возвращаем наш и смотрим, что там было: если не наш фильтр — значит
    // его действительно переставили, и без VEH падения в лог бы не попадали.
    {
        LPTOP_LEVEL_EXCEPTION_FILTER previous = HostInstallCrashHandler();
        if (previous != NULL && previous != &HostCrashFilter)
            HostLogf(L"app: фильтр исключений был переставлен (0x%p) — вернул свой",
                     reinterpret_cast<void*>(previous));
    }

    HostLogf(L"app: окно показано");
    return TRUE;
}

// Каждое сообщение проходит здесь до DispatchMessage. Запоминаем его (это
// печатают обработчики исключений) и первые несколько пишем в лог целиком:
// по классу окна видно, чьё окно не дорисовалось.
BOOL CPaintHostApp::PreTranslateMessage(MSG* pMsg)
{
    if (pMsg != NULL)
    {
        g_hostLastMsgHwnd = pMsg->hwnd;
        g_hostLastMsgId = pMsg->message;

        // Главное здесь: окно под защитой ДО того, как ему уйдёт сообщение.
        // Обход по таймеру (см. GuardRibbonWindows) опаздывает — uiribbon
        // пересоздаёт панели, и первый WM_TIMER новой NUIPane приходит раньше
        // очередного тика. Кроме оконной процедуры здесь же подменяется
        // процедура таймера: WM_TIMER с непустым lParam DispatchMessage отдаёт
        // функции из lParam, минуя оконную процедуру, и подмена GWLP_WNDPROC
        // её не спасает (см. HostGuardMessage).
        HostGuardMessage(pMsg);

        static int logged = 0;
        if (logged < 40)
        {
            ++logged;
            WCHAR cls[80] = { 0 };
            ::GetClassNameW(pMsg->hwnd, cls, static_cast<int>(_countof(cls)));
            HostLogf(L"цикл: сообщение 0x%04X → класс \"%s\", hwnd 0x%p",
                     static_cast<unsigned>(pMsg->message), cls,
                     reinterpret_cast<void*>(pMsg->hwnd));
        }
    }
    return CWinApp::PreTranslateMessage(pMsg);
}

// Обычный цикл MFC, только под SEH: внутри CWinThread::PumpMessage лежит
// DispatchMessage, а он уходит в оконные процедуры чужих окон. Сообщение к
// этому моменту уже вынуто из очереди (GetMessage его заполнил), поэтому
// после падения просто идём дальше — m_msgCur как раз и хранит то сообщение,
// которое обрабатывалось.
//
// Нарочно без объектов с деструкторами: при /EHsc __try в такой функции
// компилятор запрещает (C2712).
BOOL CPaintHostApp::PumpMessage()
{
    __try
    {
        return CWinThread::PumpMessage();
    }
    __except (HostSehFilter(GetExceptionInformation()))
    {
    }

    HostForeignDispatchFault(AfxGetThreadState()->m_msgCur);
    return TRUE;
}

int CPaintHostApp::ExitInstance()
{
    HostLogf(L"app: ExitInstance (нормальное завершение)");
    HostLogf(L"app: ExitInstance — гашу legacy");
    legacy::Shutdown();
    HostLogf(L"app: ExitInstance — гашу хранилище");
    m_store.Shutdown();
    HostLogf(L"app: ExitInstance — конец");
    return CWinApp::ExitInstance();
}
