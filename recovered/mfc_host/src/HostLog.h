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

// Фильтр необработанных исключений: без него «окно не открылось и процесс
// закрылся» не оставляет вообще ничего. Пишем код и адрес исключения в лог и
// завершаемся.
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
    }
    else
    {
        wcscpy_s(text, L"КРАХ: EXCEPTION_POINTERS == NULL\r\n");
    }
    HostLogRaw(text);
    HostLogRaw(L"КРАХ: процесс завершается\r\n");
    return EXCEPTION_EXECUTE_HANDLER;
}
