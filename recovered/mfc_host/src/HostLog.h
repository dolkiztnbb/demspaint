// HostLog.h — строка в host.log рядом с exe.
//
// Зачем: хост запускается на машине, где нет отладчика, а почти все интересные
// вещи (HRESULT от uiribbon, какой именно .mun/.mui нашёлся, почему не создалось
// окно) видны только из кода. MessageBox исчезает, а лог остаётся.
//
// Две функции:
//   HostLogRaw(text)  — без CString и без форматирования; её же вызывает
//                       фильтр необработанных исключений, где нельзя
//                       выделять память и нельзя падать;
//   HostLogf(fmt,...) — то же, но с датой и форматированием, для обычного кода.
//
// Заголовок подключается после pch.h (нужны CString и Win32).
#pragma once

#include <stdarg.h>
#include <stdio.h>
#include <string.h>      // _TRUNCATE
#include <wchar.h>

// Запись «как есть» в host.log (UTF-8, дописывание). Никаких исключений,
// никакой кучи: путь получаем из GetModuleFileNameW в стековый буфер.
inline void HostLogRaw(const WCHAR* text)
{
    if (!text || !*text)
        return;

    WCHAR path[MAX_PATH] = { 0 };
    if (::GetModuleFileNameW(NULL, path, MAX_PATH) == 0)
        return;
    WCHAR* slash = wcsrchr(path, L'\\');
    if (!slash)
        return;
    const size_t room = MAX_PATH - static_cast<size_t>(slash - path) - 1;
    wcscpy_s(slash + 1, room, L"host.log");

    // 2048 wide-char (буфер HostLogLine) в худшем случае дают 6144 байта UTF-8,
    // поэтому 8192 — с запасом; при переполнении WideCharToMultiByte вернёт 0
    // и строка просто не запишется.
    char utf8[8192] = { 0 };
    const int bytes = ::WideCharToMultiByte(CP_UTF8, 0, text, -1, utf8,
                                            static_cast<int>(sizeof(utf8)) - 1,
                                            NULL, NULL);
    if (bytes <= 1)
        return;

    const HANDLE h = ::CreateFileW(path, FILE_APPEND_DATA,
                                   FILE_SHARE_READ | FILE_SHARE_WRITE, NULL,
                                   OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (h == INVALID_HANDLE_VALUE)
        return;
    DWORD written = 0;
    ::WriteFile(h, utf8, static_cast<DWORD>(bytes - 1), &written, NULL);
    ::CloseHandle(h);
}

// Одна строка с датой и временем.
inline void HostLogLine(const CString& text)
{
    SYSTEMTIME st;
    ::GetLocalTime(&st);
    WCHAR buf[2048] = { 0 };
    swprintf_s(buf, L"%04u-%02u-%02u %02u:%02u:%02u  %s\r\n",
               static_cast<unsigned>(st.wYear), static_cast<unsigned>(st.wMonth),
               static_cast<unsigned>(st.wDay), static_cast<unsigned>(st.wHour),
               static_cast<unsigned>(st.wMinute), static_cast<unsigned>(st.wSecond),
               static_cast<LPCWSTR>(text));
    HostLogRaw(buf);
}

// То же с форматированием: HostLogf(L"HRESULT 0x%08X", hr).
inline void HostLogf(LPCWSTR fmt, ...)
{
    CString text;
    va_list args;
    va_start(args, fmt);
    text.FormatV(fmt, args);
    va_end(args);
    HostLogLine(text);
}

// Адрес → «модуль+0xСМЕЩЕНИЕ». Смещение (RVA) — то, что можно найти в
// MspaintHost.map (Release теперь линкуется с /MAP) или в PDB.
// Всё на стеке: фильтр исключений не имеет права выделять память.
inline void HostLogAddress(const WCHAR* prefix, const void* address)
{
    const DWORD_PTR addr = reinterpret_cast<DWORD_PTR>(address);

    HMODULE module = NULL;
    if (::GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                             GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                             reinterpret_cast<LPCWSTR>(address), &module) == 0 ||
        module == NULL)
    {
        WCHAR buf[128] = { 0 };
        swprintf_s(buf, L"%s0x%IX (модуль не определён)\r\n", prefix, addr);
        HostLogRaw(buf);
        return;
    }

    WCHAR path[MAX_PATH] = { 0 };
    ::GetModuleFileNameW(module, path, MAX_PATH);
    const WCHAR* name = wcsrchr(path, L'\\');
    name = (name != NULL) ? name + 1 : path;

    WCHAR buf[MAX_PATH + 128] = { 0 };
    swprintf_s(buf, L"%s%s+0x%IX (адрес 0x%IX)\r\n", prefix, name,
               static_cast<size_t>(addr - reinterpret_cast<DWORD_PTR>(module)), addr);
    HostLogRaw(buf);
}

// Переключатель из окружения: MSPAINT_*=1 включает, «0» и пустое — нет.
// Им же пользуются диагностические флаги ленты (MSPAINT_RIBBON_NO_*).
inline bool HostEnvFlag(LPCWSTR name)
{
    WCHAR value[8] = { 0 };
    if (::GetEnvironmentVariableW(name, value, _countof(value)) == 0)
        return false;
    return value[0] != L'0' && value[0] != 0;
}

// «Последний шаг»: строка, которую заполняет код на каждом входе в наш
// колбэк, но НЕ пишет в файл (иначе лог распухнет на тысячах картинок ленты).
// Читают её только обработчики исключений — так видно, что именно мы делали в
// момент падения, даже если очередная строка лога не успела записаться.
inline WCHAR g_hostStep[192] = { 0 };

inline void HostSetStep(LPCWSTR step)
{
    if (step == NULL)
        return;
    // Не strcpy_s: в момент падения буфер может быть заполнен наполовину, и
    // проверка длины в _s-функции сработала бы как обработчик ошибки.
    size_t i = 0;
    for (; step[i] != 0 && i + 1 < _countof(g_hostStep); ++i)
        g_hostStep[i] = step[i];
    g_hostStep[i] = 0;
}

inline void HostSetStepf(LPCWSTR fmt, ...)
{
    va_list args;
    va_start(args, fmt);
    const int written = _vsnwprintf_s(g_hostStep, _countof(g_hostStep), _TRUNCATE,
                                      fmt, args);
    va_end(args);
    if (written < 0)
        g_hostStep[_countof(g_hostStep) - 1] = 0;
}

inline void HostLogStep()
{
    if (g_hostStep[0] == 0)
        return;
    WCHAR buf[256] = { 0 };
    swprintf_s(buf, L"  последний шаг: %s\r\n", g_hostStep);
    HostLogRaw(buf);
}

inline LONG WINAPI HostCrashFilter(EXCEPTION_POINTERS* info);   // ниже

// ---------------------------------------------------------------------------
// Векторный обработчик исключений (VEH).
//
// Зачем он нужен, если есть SetUnhandledExceptionFilter: фильтр — это одна
// ячейка в процессе, и её может переставить любой код. Именно это и случилось:
// после legacy::Startup, который прогоняет статические инициализаторы
// mspaint_x64.exe, в host.log не оставалось ни строчки «КРАХ» — собственный CRT
// оригинального образа (init 2/79 — __CxxSetUnhandledExceptionFilter) заменил
// фильтр на свой, и наше падение уходило прямо в WER.
//
// VEH регистрируется в списке и вызывается ПЕРВЫМ при каждом исключении, и
// убрать его из чужого кода нельзя. Логируем только аппаратные отказы
// (обращение к памяти, деление на ноль, недопустимая инструкция, переполнение
// стека): C++-исключения (0xE06D7363) и отладочные проходят мимо, иначе лог
// утонет.
// ---------------------------------------------------------------------------
inline bool HostIsHardwareFault(DWORD code)
{
    switch (code)
    {
    case 0xC0000005:    // EXCEPTION_ACCESS_VIOLATION
    case 0xC0000006:    // in page error
    case 0xC000001D:    // illegal instruction
    case 0xC0000025:    // noncontinuable
    case 0xC000008C:    // array bounds
    case 0xC000008D:    // float denormal
    case 0xC000008E:    // float divide by zero
    case 0xC000008F:    // float inexact
    case 0xC0000090:    // float invalid operation
    case 0xC0000091:    // float overflow
    case 0xC0000092:    // float stack check
    case 0xC0000093:    // float underflow
    case 0xC0000094:    // integer divide by zero
    case 0xC0000095:    // integer overflow
    case 0xC00000FD:    // stack overflow
    case 0xC0000409:    // stack buffer overrun / fast fail
        return true;
    default:
        return false;
    }
}

inline LONG CALLBACK HostVectoredHandler(EXCEPTION_POINTERS* info)
{
    static volatile LONG reported = 0;
    static volatile LONG busy = 0;

    if (info == NULL || info->ExceptionRecord == NULL)
        return EXCEPTION_CONTINUE_SEARCH;
    const EXCEPTION_RECORD* rec = info->ExceptionRecord;
    if (!HostIsHardwareFault(rec->ExceptionCode))
        return EXCEPTION_CONTINUE_SEARCH;

    // Не больше 8 записей за запуск и без рекурсии: сам обработчик пишет в файл
    // и тоже может упасть.
    if (::InterlockedCompareExchange(&busy, 1, 0) != 0)
        return EXCEPTION_CONTINUE_SEARCH;
    if (::InterlockedIncrement(&reported) > 8)
    {
        ::InterlockedExchange(&busy, 0);
        return EXCEPTION_CONTINUE_SEARCH;
    }

    HostLogRaw(L"ИСКЛЮЧЕНИЕ (первый проход, VEH):\r\n");
    HostLogStep();
    WCHAR buf[256] = { 0 };
    swprintf_s(buf, L"  код 0x%08X, адрес 0x%p, параметров %u\r\n",
               static_cast<unsigned>(rec->ExceptionCode),
               reinterpret_cast<void*>(rec->ExceptionAddress),
               static_cast<unsigned>(rec->NumberParameters));
    HostLogRaw(buf);

    HostLogAddress(L"  где — ", rec->ExceptionAddress);

    if (rec->ExceptionCode == 0xC0000005 && rec->NumberParameters >= 2)
    {
        swprintf_s(buf, L"  обращение %s к адресу 0x%IX\r\n",
                   rec->ExceptionInformation[0] ? L"на запись" : L"на чтение",
                   static_cast<size_t>(rec->ExceptionInformation[1]));
        HostLogRaw(buf);
    }

    void* frames[32];
    const USHORT count = ::CaptureStackBackTrace(0, static_cast<ULONG>(_countof(frames)),
                                                 frames, NULL);
    for (USHORT i = 0; i < count; ++i)
        HostLogAddress(L"  стек: ", frames[i]);

    ::InterlockedExchange(&busy, 0);
    return EXCEPTION_CONTINUE_SEARCH;      // не мешаем обрабатывать дальше
}

// Общий фильтр SEH для наших колбэков, которые вызывает ЧУЖОЙ код (uiribbon,
// оригинальный образ): если внутри нашего обработчика что-то падает, лучше
// вернуть ошибку и записать в лог, чем умереть внутри чужого стека.
inline DWORD g_hostSehCode = 0;
inline void* g_hostSehAddr = NULL;

inline int HostSehFilter(EXCEPTION_POINTERS* info)
{
    if (info != NULL && info->ExceptionRecord != NULL)
    {
        g_hostSehCode = info->ExceptionRecord->ExceptionCode;
        g_hostSehAddr = info->ExceptionRecord->ExceptionAddress;
    }
    return EXCEPTION_EXECUTE_HANDLER;
}

// Ставит и фильтр, и VEH. Возвращает прежний фильтр — по нему видно, не
// переставил ли его кто-то (например, CRT оригинального образа).
inline LPTOP_LEVEL_EXCEPTION_FILTER HostInstallCrashHandler()
{
    static PVOID handler = NULL;
    if (handler == NULL)
        handler = ::AddVectoredExceptionHandler(1, &HostVectoredHandler);
    return ::SetUnhandledExceptionFilter(&HostCrashFilter);
}

// Фильтр необработанных исключений: без него «окно не открылось и процесс
// закрылся» не оставляет вообще ничего. Пишем код, адрес, модуль со смещением
// и стек вызовов (RtlCaptureStackBackTrace есть в kernel32, кучи не трогает),
// затем завершаемся.
inline LONG WINAPI HostCrashFilter(EXCEPTION_POINTERS* info)
{
    WCHAR text[512] = { 0 };
    const EXCEPTION_RECORD* rec = (info != NULL) ? info->ExceptionRecord : NULL;
    if (rec != NULL)
    {
        swprintf_s(text,
                   L"КРАХ: код 0x%08X, адрес 0x%p, флаги 0x%08X, параметров %u\r\n",
                   static_cast<unsigned>(rec->ExceptionCode),
                   reinterpret_cast<void*>(rec->ExceptionAddress),
                   static_cast<unsigned>(rec->ExceptionFlags),
                   static_cast<unsigned>(rec->NumberParameters));
        HostLogRaw(text);

        HostLogStep();
        HostLogAddress(L"КРАХ: где — ", rec->ExceptionAddress);

        // Для access violation первый параметр — адрес, к которому обращались.
        if (rec->ExceptionCode == EXCEPTION_ACCESS_VIOLATION &&
            rec->NumberParameters >= 2)
        {
            WCHAR buf[256] = { 0 };
            swprintf_s(buf, L"КРАХ: обращение %s к адресу 0x%IX\r\n",
                       rec->ExceptionInformation[0] ? L"на запись" : L"на чтение",
                       static_cast<size_t>(rec->ExceptionInformation[1]));
            HostLogRaw(buf);
        }
    }
    else
    {
        wcscpy_s(text, L"КРАХ: EXCEPTION_POINTERS == NULL\r\n");
        HostLogRaw(text);
    }

    void* frames[32];
    const USHORT count = ::CaptureStackBackTrace(0, static_cast<ULONG>(_countof(frames)),
                                                frames, NULL);
    WCHAR buf[128] = { 0 };
    swprintf_s(buf, L"КРАХ: стек, кадров %u (сверху вниз вызывающий → вызываемый)\r\n",
               static_cast<unsigned>(count));
    HostLogRaw(buf);
    for (USHORT i = 0; i < count; ++i)
        HostLogAddress(L"  стек: ", frames[i]);

    HostLogRaw(L"КРАХ: процесс завершается\r\n");
    return EXCEPTION_EXECUTE_HANDLER;
}
