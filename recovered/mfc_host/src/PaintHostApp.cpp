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
    pFrame->ShowWindow(SW_SHOW);
    pFrame->UpdateWindow();

    // Лента — после меню и после ShowWindow: uiribbon ставит своё окно по
    // клиентской области на момент Initialize, а меню сдвигает её вниз.
    pFrame->StartRibbon();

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

int CPaintHostApp::ExitInstance()
{
    HostLogf(L"app: ExitInstance (нормальное завершение)");
    legacy::Shutdown();
    m_store.Shutdown();
    return CWinApp::ExitInstance();
}
