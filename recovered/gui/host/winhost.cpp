// Minimal Win32 host that shows the resources restored from mspaint.exe.mui.
// (10.0.19041: четыре диалога — 105, 113, 133, 134; диалога 51200 в этой
//  сборке нет, он был только в Windows 7.)
// Build (Visual Studio command prompt):
//     rc mspaint.rc
//     cl /EHsc /DUNICODE /D_UNICODE winhost.cpp mspaint.res user32.lib gdi32.lib comctl32.lib
//
// Everything visible in the dialogs comes from mspaint.rc - byte for byte the
// same data as in the original MUI file.

#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <commctrl.h>
#include "resource.h"

static const struct { UINT id; const wchar_t *name; } DIALOGS[] = {
    { IDD_ATTR,      L"Свойства изображения (105)" },
    { IDD_RESIZE,    L"Изменение размеров и наклона (113)" },
    { IDD_PAGESETUP, L"Параметры страницы (133)" },
    { IDD_NOTIFYBAR, L"Панель уведомления (134)" },
};

static INT_PTR CALLBACK DlgProc(HWND h, UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg) {
    case WM_COMMAND:
        if (LOWORD(wp) == IDOK || LOWORD(wp) == IDCANCEL) {
            EndDialog(h, LOWORD(wp));
            return TRUE;
        }
        break;
    case WM_CLOSE:
        EndDialog(h, 0);
        return TRUE;
    }
    return FALSE;
}

static LRESULT CALLBACK WndProc(HWND h, UINT msg, WPARAM wp, LPARAM lp)
{
    switch (msg) {
    case WM_CREATE: {
        HMENU bar = CreateMenu();
        HMENU dlg = CreatePopupMenu();
        for (UINT i = 0; i < ARRAYSIZE(DIALOGS); ++i)
            AppendMenuW(dlg, MF_STRING, 1000 + i, DIALOGS[i].name);
        AppendMenuW(bar, MF_POPUP, (UINT_PTR)dlg, L"&Диалоги из MUI");
        SetMenu(h, bar);
        return 0;
    }
    case WM_COMMAND:
        if (wp >= 1000 && wp < 1000 + ARRAYSIZE(DIALOGS))
            DialogBoxW(GetModuleHandleW(NULL), MAKEINTRESOURCEW(DIALOGS[wp - 1000].id),
                       h, DlgProc);
        return 0;
    case WM_PAINT: {
        PAINTSTRUCT ps;
        HDC dc = BeginPaint(h, &ps);
        RECT rc;
        GetClientRect(h, &rc);
        HBRUSH white = CreateSolidBrush(RGB(255, 255, 255));
        FillRect(dc, &rc, white);
        DeleteObject(white);
        SetBkMode(dc, TRANSPARENT);
        DrawTextW(dc, L"Ресурсы восстановлены из mspaint.exe.mui.\n"
                       L"Диалоги, меню и строки - точная копия; "
                       L"разметка ленты (MSPAINT_RIBBON) в файлах отсутствовала.",
                 -1, &rc, DT_CENTER | DT_VCENTER | DT_WORDBREAK);
        EndPaint(h, &ps);
        return 0;
    }
    case WM_DESTROY:
        PostQuitMessage(0);
        return 0;
    }
    return DefWindowProcW(h, msg, wp, lp);
}

int WINAPI wWinMain(HINSTANCE inst, HINSTANCE, PWSTR, int show)
{
    INITCOMMONCONTROLSEX icc = { sizeof(icc), ICC_STANDARD_CLASSES | ICC_WIN95_CLASSES };
    InitCommonControlsEx(&icc);

    WNDCLASSW wc = {};
    wc.lpfnWndProc = WndProc;
    wc.hInstance = inst;
    wc.hCursor = LoadCursorW(NULL, IDC_ARROW);
    wc.lpszClassName = L"MspaintGuiRestored";
    RegisterClassW(&wc);

    HWND h = CreateWindowExW(0, wc.lpszClassName, L"Paint — GUI из mspaint.exe.mui",
                             WS_OVERLAPPEDWINDOW, CW_USEDEFAULT, CW_USEDEFAULT,
                             900, 620, NULL, NULL, inst, NULL);
    ShowWindow(h, show);
    UpdateWindow(h);

    MSG msg;
    while (GetMessageW(&msg, NULL, 0, 0) > 0) {
        TranslateMessage(&msg);
        DispatchMessageW(&msg);
    }
    return 0;
}
