// HostLog.h — строка в host.log рядом с exe.
//
// Зачем: хост запускается на машине, где нет отладчика, а почти все интересные
// вещи (HRESULT от uiribbon, какой именно .mun/.mui нашёлся, сколько байт в
// UIFILE) видны только из кода. MessageBox показывает их один раз и исчезает,
// а лог остаётся. Файл пишется в UTF-8 и дописывается, поэтому его можно
// открыть любым редактором и видеть историю запусков.
//
// Заголовок подключается после pch.h (нужны CString и Win32).
#pragma once

#include <stdarg.h>

// Одна строка с датой и временем.
inline void HostLogLine(const CString& text)
{
    WCHAR exePath[MAX_PATH] = { 0 };
    if (::GetModuleFileNameW(NULL, exePath, MAX_PATH) == 0)
        return;

    CString path(exePath);
    const int slash = path.ReverseFind(L'\\');
    path = slash > 0 ? path.Left(slash + 1) : CString(L".\\");
    path += L"host.log";

    SYSTEMTIME st;
    ::GetLocalTime(&st);
    CString line;
    line.Format(L"%04u-%02u-%02u %02u:%02u:%02u  %s\r\n",
                static_cast<unsigned>(st.wYear), static_cast<unsigned>(st.wMonth),
                static_cast<unsigned>(st.wDay), static_cast<unsigned>(st.wHour),
                static_cast<unsigned>(st.wMinute), static_cast<unsigned>(st.wSecond),
                static_cast<LPCWSTR>(text));

    const int chars = line.GetLength();
    if (chars <= 0)
        return;
    const int bytes = ::WideCharToMultiByte(CP_UTF8, 0, line, chars, NULL, 0, NULL, NULL);
    if (bytes <= 0)
        return;

    CStringA utf8;
    ::WideCharToMultiByte(CP_UTF8, 0, line, chars, utf8.GetBuffer(bytes), bytes, NULL, NULL);
    utf8.ReleaseBuffer(bytes);

    const HANDLE h = ::CreateFileW(path, FILE_APPEND_DATA,
                                   FILE_SHARE_READ | FILE_SHARE_WRITE, NULL,
                                   OPEN_ALWAYS, FILE_ATTRIBUTE_NORMAL, NULL);
    if (h == INVALID_HANDLE_VALUE)
        return;
    DWORD written = 0;
    ::WriteFile(h, static_cast<LPCSTR>(utf8), static_cast<DWORD>(utf8.GetLength()),
                &written, NULL);
    ::CloseHandle(h);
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
