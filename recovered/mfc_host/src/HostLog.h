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

#include <algorithm>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>      // _TRUNCATE
#include <wchar.h>
#include <string>
#include <vector>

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

// ---------------------------------------------------------------------------
// Символы из MspaintHost.map.
//
// /MAP кладёт карту рядом с exe, и фильтр исключений может сам перевести
// «MspaintHost.exe+0x23D9» в «CPaintHostApp::PumpMessage+0x39» — не нужно
// пересобирать, разбирать лог утилитой и просить ещё один прогон.
//
// Карта читается ОДИН раз на старте (HostLoadMapSymbols из InitInstance):
// в обработчике исключений выделять память нельзя.
// ---------------------------------------------------------------------------
struct HOST_MAP_SYMBOL
{
    DWORD_PTR va;        // адрес с учётом Preferred load address
    size_t    name;      // смещение в g_hostMapNames
};

inline std::vector<HOST_MAP_SYMBOL> g_hostMapSymbols;
inline std::wstring g_hostMapNames;
// Карта посчитана от Preferred load address, а exe грузится по ASLR куда
// попало: перед поиском адрес надо вернуть в систему карты.
inline DWORD_PTR g_hostMapBase = 0x140000000;
inline bool g_hostMapReady = false;

// «?PumpMessage@CPaintHostApp@@QEAAHXZ» → «CPaintHostApp::PumpMessage».
// Полная расшифровка имён MSVC — это dbghelp, а тут нужен читаемый хвост.
inline void HostPrettySymbol(const char* mangled, WCHAR* out, size_t capacity)
{
    if (out == NULL || capacity == 0)
        return;
    out[0] = 0;
    if (mangled == NULL || *mangled == 0)
        return;

    const char* p = mangled;
    char plain[160] = { 0 };
    if (*p == '?')
    {
        ++p;                                   // ведущий «?»
        if (*p == '?')                         // ??0Foo / ??1Foo / ??_7Foo
            ++p;
        const char* nameBegin = p;
        while (*p != 0 && *p != '@')
            ++p;
        const size_t nameLen = static_cast<size_t>(p - nameBegin);
        if (nameLen == 0 || nameLen >= 80)
        {
            strncpy_s(plain, sizeof(plain), mangled, _TRUNCATE);
        }
        else if (*p == '@')
        {
            const char* classBegin = p + 1;
            const char* q = classBegin;
            while (*q != 0 && *q != '@')
                ++q;
            const size_t classLen = static_cast<size_t>(q - classBegin);
            if (classLen > 0 && classLen < 60)
                sprintf_s(plain, sizeof(plain), "%.*s::%.*s",
                          static_cast<int>(classLen), classBegin,
                          static_cast<int>(nameLen), nameBegin);
            else
                sprintf_s(plain, sizeof(plain), "%.*s", static_cast<int>(nameLen), nameBegin);
        }
        else
        {
            sprintf_s(plain, sizeof(plain), "%.*s", static_cast<int>(nameLen), nameBegin);
        }
    }
    else
    {
        strncpy_s(plain, sizeof(plain), mangled, _TRUNCATE);
    }

    ::MultiByteToWideChar(CP_UTF8, 0, plain, -1, out, static_cast<int>(capacity));
    out[capacity - 1] = 0;
}

inline bool HostIsHex(char c)
{
    return (c >= '0' && c <= '9') || (c >= 'a' && c <= 'f') || (c >= 'A' && c <= 'F');
}

inline bool HostParseHex(const char* p, const char* end, DWORD_PTR* value)
{
    if (p == NULL || p >= end || value == NULL)
        return false;
    DWORD_PTR v = 0;
    bool any = false;
    while (p < end && HostIsHex(*p))
    {
        const char c = *p++;
        v = (v << 4) | static_cast<DWORD_PTR>(c <= '9' ? c - '0' : (c | 0x20) - 'a' + 10);
        any = true;
    }
    if (!any)
        return false;
    *value = v;
    return true;
}

// Строка « Preferred load address is 0000000140000000».
inline void HostParseMapBaseLine(const char* line, const char* end)
{
    static const char kText[] = "Preferred load address is ";
    const size_t length = sizeof(kText) - 1;
    for (const char* p = line; p + length <= end; ++p)
    {
        if (memcmp(p, kText, length) != 0)
            continue;
        DWORD_PTR base = 0;
        if (HostParseHex(p + length, end, &base) && base >= 0x10000)
            g_hostMapBase = base;
        return;
    }
}

// Одна строка карты: « 0001:0000d2a4  ?StartRibbon@CMainFrame@@QEAAXXZ  14000e2a4 f  MainFrame.obj».
// Берём только Rva+Base (четвёртое поле) и имя — как tools/map_lookup.py.
inline void HostParseMapLine(const char* line, const char* end)
{
    const char* p = line;
    while (p < end && (*p == ' ' || *p == '\t'))
        ++p;

    DWORD_PTR section = 0;
    if (!HostParseHex(p, end, &section))          // начало строк — 4 hex-цифры секции
        return;
    while (p < end && HostIsHex(*p))
        ++p;
    if (p >= end || *p != ':')
        return;
    ++p;
    DWORD_PTR offset = 0;
    if (!HostParseHex(p, end, &offset))
        return;
    while (p < end && HostIsHex(*p))
        ++p;
    while (p < end && (*p == ' ' || *p == '\t'))
        ++p;

    const char* nameBegin = p;
    while (p < end && *p != ' ' && *p != '\t')
        ++p;
    const size_t nameLen = static_cast<size_t>(p - nameBegin);
    if (nameLen == 0 || nameLen >= 200)
        return;

    while (p < end && (*p == ' ' || *p == '\t'))
        ++p;
    DWORD_PTR va = 0;
    if (!HostParseHex(p, end, &va))
        return;
    if (va < 0x10000)                             // это не адрес (например, «Length»)
        return;

    HOST_MAP_SYMBOL symbol;
    symbol.va = va;
    symbol.name = g_hostMapNames.size();

    // Имя в карте не ограничено пробелом справа, поэтому сначала копируем его
    // в свою строку: HostPrettySymbol ходит до нуля.
    char nameText[200] = { 0 };
    memcpy(nameText, nameBegin, nameLen);
    nameText[nameLen] = 0;

    WCHAR pretty[200] = { 0 };
    HostPrettySymbol(nameText, pretty, _countof(pretty));
    g_hostMapNames.append(pretty);
    g_hostMapNames.push_back(L'\0');
    g_hostMapSymbols.push_back(symbol);
}

// Читает MspaintHost.map рядом с exe. Вызывается из InitInstance; ошибки молча.
inline void HostLoadMapSymbols()
{
    if (g_hostMapReady)
        return;
    g_hostMapReady = true;

    WCHAR path[MAX_PATH] = { 0 };
    if (::GetModuleFileNameW(NULL, path, MAX_PATH) == 0)
        return;
    WCHAR* slash = wcsrchr(path, L'\\');
    if (!slash)
        return;
    const size_t room = MAX_PATH - static_cast<size_t>(slash - path) - 1;
    wcscpy_s(slash + 1, room, L"MspaintHost.map");

    const HANDLE h = ::CreateFileW(path, GENERIC_READ, FILE_SHARE_READ, NULL,
                                   OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    if (h == INVALID_HANDLE_VALUE)
        return;
    LARGE_INTEGER size;
    if (!::GetFileSizeEx(h, &size) || size.QuadPart <= 0 || size.QuadPart > (32 << 20))
    {
        ::CloseHandle(h);
        return;
    }

    std::string text;
    text.resize(static_cast<size_t>(size.QuadPart));
    DWORD read = 0;
    const BOOL ok = ::ReadFile(h, &text[0], static_cast<DWORD>(text.size()), &read, NULL);
    ::CloseHandle(h);
    if (!ok || read == 0)
        return;
    text.resize(read);

    g_hostMapNames.reserve(1 << 20);
    g_hostMapSymbols.reserve(1 << 14);

    const char* p = text.c_str();
    const char* end = p + text.size();
    while (p < end)
    {
        const char* lineEnd = p;
        while (lineEnd < end && *lineEnd != '\n')
            ++lineEnd;
        HostParseMapBaseLine(p, lineEnd);
        HostParseMapLine(p, lineEnd);
        p = (lineEnd < end) ? lineEnd + 1 : end;
    }

    std::sort(g_hostMapSymbols.begin(), g_hostMapSymbols.end(),
              [](const HOST_MAP_SYMBOL& a, const HOST_MAP_SYMBOL& b) { return a.va < b.va; });
}

// Символ с наибольшим адресом <= va; смещение — в *offset.
inline const WCHAR* HostSymbolFor(DWORD_PTR va, DWORD_PTR* offset)
{
    if (offset != NULL)
        *offset = 0;
    if (!g_hostMapReady || g_hostMapSymbols.empty())
        return NULL;

    size_t lo = 0, hi = g_hostMapSymbols.size();
    while (lo < hi)
    {
        const size_t mid = (lo + hi) / 2;
        if (g_hostMapSymbols[mid].va <= va)
            lo = mid + 1;
        else
            hi = mid;
    }
    if (lo == 0)
        return NULL;
    const HOST_MAP_SYMBOL& symbol = g_hostMapSymbols[lo - 1];
    if (offset != NULL)
        *offset = va - symbol.va;
    return g_hostMapNames.c_str() + symbol.name;
}

// Адрес → «модуль+0xСМЕЩЕНИЕ (функция+0xСМЕЩЕНИЕ)». Смещение (RVA) — то, что
// можно найти в MspaintHost.map (Release теперь линкуется с /MAP) или в PDB.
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

    const DWORD_PTR rva = addr - reinterpret_cast<DWORD_PTR>(module);

    WCHAR buf[MAX_PATH + 256] = { 0 };
    DWORD_PTR symbolOffset = 0;
    const WCHAR* symbol = (module == ::GetModuleHandleW(NULL))
                              ? HostSymbolFor(g_hostMapBase + rva, &symbolOffset) : NULL;
    if (symbol != NULL && *symbol != 0)
        swprintf_s(buf, L"%s%s+0x%IX (%s+0x%IX, адрес 0x%IX)\r\n", prefix, name,
                   static_cast<size_t>(rva), symbol,
                   static_cast<size_t>(symbolOffset), addr);
    else
        swprintf_s(buf, L"%s%s+0x%IX (адрес 0x%IX)\r\n", prefix, name,
                   static_cast<size_t>(rva), addr);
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

// Последнее сообщение, которое цикл собирался раздать: заполняется в
// CPaintHostApp::PreTranslateMessage, печатается обработчиками исключений.
// По классу окна видно, ЧЬЁ окно не дорисовалось.
inline HWND g_hostLastMsgHwnd = NULL;
inline UINT g_hostLastMsgId = 0;

inline void HostLogLastMessage()
{
    if (g_hostLastMsgHwnd == NULL)
        return;
    WCHAR cls[80] = { 0 };
    ::GetClassNameW(g_hostLastMsgHwnd, cls, _countof(cls));
    WCHAR buf[256] = { 0 };
    swprintf_s(buf, L"  последнее сообщение: 0x%04X → класс \"%s\"\r\n",
               static_cast<unsigned>(g_hostLastMsgId), cls);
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
    HostLogLastMessage();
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
        HostLogLastMessage();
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
