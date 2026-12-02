// Paint3D.cpp — активация пакета Paint 3D, как это делает сам Paint.
#include "pch.h"
#include "Paint3D.h"
#include "HostLog.h"

#include <shobjidl.h>       // IApplicationActivationManager, IShellItemArray
#include <shlobj.h>

namespace {

// AUMID пакета Paint 3D — строка из псевдокода, дословно.
const wchar_t kPaint3DAumid[] = L"Microsoft.MSPaint_8wekyb3d8bbwe!Microsoft.MSPaint";

// CLSID_ApplicationActivationManager {45BA127D-10A8-46EA-8AB7-56EA9078943C}.
// Объявлен здесь, чтобы не тянуть uuid.lib только ради одной константы.
const CLSID kClsidApplicationActivationManager =
    { 0x45BA127D, 0x10A8, 0x46EA, { 0x8A, 0xB7, 0x56, 0xEA, 0x90, 0x78, 0x94, 0x3C } };

} // namespace

BOOL LaunchPaint3D(HWND owner, LPCWSTR filePath)
{
    IApplicationActivationManager* aam = NULL;
    HRESULT hr = ::CoCreateInstance(kClsidApplicationActivationManager, NULL,
                                    CLSCTX_LOCAL_SERVER, IID_PPV_ARGS(&aam));
    if (FAILED(hr) || aam == NULL)
    {
        HostLogf(L"paint3d: CoCreateInstance(ApplicationActivationManager) -> 0x%08X",
                 static_cast<unsigned>(hr));
    }
    else
    {
        DWORD pid = 0;

        if (filePath != NULL && *filePath != L'\0')
        {
            // Ветвь ActivateForFile: файл -> IShellItem -> IShellItemArray.
            IShellItem* item = NULL;
            hr = ::SHCreateItemFromParsingName(filePath, NULL, IID_PPV_ARGS(&item));
            if (SUCCEEDED(hr) && item != NULL)
            {
                IShellItemArray* array = NULL;
                hr = ::SHCreateShellItemArrayFromShellItem(item, IID_PPV_ARGS(&array));
                item->Release();
                if (SUCCEEDED(hr) && array != NULL)
                {
                    hr = aam->ActivateForFile(kPaint3DAumid, array, L"open", &pid);
                    array->Release();
                }
            }
        }
        else
        {
            hr = aam->ActivateApplication(kPaint3DAumid, NULL, AO_NONE, &pid);
        }

        aam->Release();
        if (SUCCEEDED(hr))
        {
            HostLogf(L"paint3d: пакет активирован, pid=%lu", static_cast<unsigned long>(pid));
            return TRUE;
        }
        HostLogf(L"paint3d: активация не удалась, hr=0x%08X", static_cast<unsigned>(hr));
    }

    // Откат: URI-схема Paint 3D (вторая ветвь оригинала — LaunchURIAsync).
    HINSTANCE shell = ::ShellExecuteW(owner, L"open", L"ms-paint:", NULL, NULL, SW_SHOWNORMAL);
    if (reinterpret_cast<INT_PTR>(shell) > 32)
    {
        HostLogf(L"paint3d: запущено через URI ms-paint:");
        return TRUE;
    }

    HostLogf(L"paint3d: Paint 3D не установлен (ShellExecute -> %ld)",
             static_cast<long>(reinterpret_cast<INT_PTR>(shell)));
    return FALSE;
}
