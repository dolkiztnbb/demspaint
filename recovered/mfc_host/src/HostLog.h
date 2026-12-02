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
