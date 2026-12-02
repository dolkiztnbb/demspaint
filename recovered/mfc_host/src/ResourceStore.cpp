// ResourceStore.cpp — поиск ресурсов Paint: локальные каталоги раньше системных.
//
// Порядок (см. комментарий в ResourceStore.h):
//   %MSPAINT_RES_DIR%  ->  <exe>\resources  ->  <exe>  ->  Windows\SystemResources
//   и Windows\System32\<язык>  ->  встроенные ресурсы хоста.
//
// Почему нельзя просто «положить .mun рядом с exe и забыть»: подстановка
// SystemResources\<имя>.mun и языкового .mui — это поведение загрузчика для
// модулей из System32, ключ там — имя модуля. Свой exe он так не обслуживает,
// поэтому файлы грузятся вручную: resource-only PE открывается
// LoadLibraryEx(LOAD_LIBRARY_AS_DATAFILE | LOAD_LIBRARY_AS_IMAGE_RESOURCE),
// после чего FindResource/LoadString/LoadMenu работают по этому HINSTANCE.
#include "pch.h"
#include "ResourceStore.h"

CResourceStore::CResourceStore()
    : m_self(NULL), m_mun(NULL), m_mui(NULL)
{
}

CResourceStore::~CResourceStore()
{
    Shutdown();
}

bool CResourceStore::Exists(const CString& path)
{
    if (path.IsEmpty())
        return false;
    const DWORD attr = ::GetFileAttributesW(path);
    return attr != INVALID_FILE_ATTRIBUTES && !(attr & FILE_ATTRIBUTE_DIRECTORY);
}

CString CResourceStore::DirName(const CString& path)
{
    const int slash = path.ReverseFind(L'\\');
    return slash > 0 ? path.Left(slash) : path;
}

CString CResourceStore::JoinPath(const CString& dir, const CString& name)
{
    if (dir.IsEmpty())
        return name;
    CString out = dir;
    if (out[out.GetLength() - 1] != L'\\')
        out += L'\\';
    out += name;
    return out;
}

// Путь может содержать %SystemRoot%; переменные раскрываем до проверки файла.
static CString Expand(const CString& path)
{
    WCHAR buf[MAX_PATH * 2] = { 0 };
    const DWORD n = ::ExpandEnvironmentStringsW(path, buf, _countof(buf));
    if (n == 0 || n > _countof(buf))
        return path;
    return CString(buf);
}

HINSTANCE CResourceStore::LoadDataFile(const CString& path)
{
    // 0x2 | 0x20 = LOAD_LIBRARY_AS_DATAFILE | LOAD_LIBRARY_AS_IMAGE_RESOURCE:
    // ни DllMain, ни релокации, но ресурсы доступны как из настоящего модуля.
    HMODULE h = ::LoadLibraryExW(path, NULL,
                                 LOAD_LIBRARY_AS_DATAFILE | LOAD_LIBRARY_AS_IMAGE_RESOURCE);
    if (!h)
        h = ::LoadLibraryExW(path, NULL, LOAD_LIBRARY_AS_DATAFILE);
    return h;
}

bool CResourceStore::TryLoad(const CString& rawPath, HINSTANCE* target, CString* stored)
{
    const CString path = Expand(rawPath);
    m_probed.Add(path);
    if (!Exists(path))
        return false;
    HINSTANCE h = LoadDataFile(path);
    if (!h)
        return false;
    *target = h;
    *stored = path;
    return true;
}

void CResourceStore::Init()
{
    Shutdown();
    m_self = AfxGetInstanceHandle();

    WCHAR exePath[MAX_PATH] = { 0 };
    ::GetModuleFileNameW(NULL, exePath, MAX_PATH);
    const CString exeDir = DirName(CString(exePath));

    // 1. Корни поиска, в порядке приоритета.
    CStringArray roots;
    // CStringT::GetEnvironmentVariable — нестатический метод ATL (читает в себя),
    // поэтому берём Win32-версию.
    WCHAR envBuf[MAX_PATH] = { 0 };
    if (::GetEnvironmentVariableW(L"MSPAINT_RES_DIR", envBuf, MAX_PATH) > 0)
        roots.Add(CString(envBuf));
    roots.Add(JoinPath(exeDir, L"resources"));
    roots.Add(exeDir);

    // 2. Языки: интерфейс пользователя, затем русский, затем английский.
    CStringArray langs;
    WCHAR locale[LOCALE_NAME_MAX_LENGTH] = { 0 };
    if (::GetUserDefaultLocaleName(locale, LOCALE_NAME_MAX_LENGTH) > 0)
        langs.Add(locale);
    langs.Add(L"ru-RU");
    langs.Add(L"en-US");

    // 3. .mun (один на все языки): <root>\mspaint.exe.mun, <root>\mun\mspaint.exe.mun.
    for (int i = 0; i < roots.GetSize() && !m_mun; ++i)
    {
        if (!TryLoad(JoinPath(roots[i], L"mspaint.exe.mun"), &m_mun, &m_munPath))
            TryLoad(JoinPath(JoinPath(roots[i], L"mun"), L"mspaint.exe.mun"), &m_mun, &m_munPath);
    }

    // 4. .mui по языку: <root>\<lang>\mspaint.exe.mui, затем <root>\mspaint.exe.mui.
    for (int i = 0; i < roots.GetSize() && !m_mui; ++i)
    {
        for (int j = 0; j < langs.GetSize() && !m_mui; ++j)
            TryLoad(JoinPath(JoinPath(roots[i], langs[j]), L"mspaint.exe.mui"), &m_mui, &m_muiPath);
        if (!m_mui)
            TryLoad(JoinPath(roots[i], L"mspaint.exe.mui"), &m_mui, &m_muiPath);
    }

    // 5. Системные копии — как у настоящего Paint.
    if (!m_mun)
    {
        WCHAR win[MAX_PATH] = { 0 };
        if (::GetWindowsDirectoryW(win, MAX_PATH) > 0)
        {
            TryLoad(JoinPath(CString(win), L"SystemResources\\mspaint.exe.mun"), &m_mun, &m_munPath);
        }
    }
    if (!m_mui)
    {
        WCHAR sys[MAX_PATH] = { 0 };
        if (::GetSystemDirectoryW(sys, MAX_PATH) > 0)
        {
            for (int j = 0; j < langs.GetSize() && !m_mui; ++j)
                TryLoad(JoinPath(JoinPath(CString(sys), langs[j]), L"mspaint.exe.mui"), &m_mui, &m_muiPath);
        }
    }
}

void CResourceStore::Shutdown()
{
    if (m_mun)
    {
        ::FreeLibrary(m_mun);
        m_mun = NULL;
    }
    if (m_mui)
    {
        ::FreeLibrary(m_mui);
        m_mui = NULL;
    }
    m_munPath.Empty();
    m_muiPath.Empty();
    m_probed.RemoveAll();
}

RESOURCE_HIT CResourceStore::Find(UINT id, LPCWSTR type) const
{
    RESOURCE_HIT hit;
    HINSTANCE mods[3] = { m_mun, m_mui, m_self };
    for (int i = 0; i < 3; ++i)
    {
        if (!mods[i])
            continue;
        const HRSRC h = ::FindResourceW(mods[i], MAKEINTRESOURCEW(id), type);
        if (h)
        {
            hit.module = mods[i];
            hit.handle = h;
            return hit;
        }
    }
    return hit;
}

bool CResourceStore::LoadString(UINT id, CString& text) const
{
    WCHAR buf[1024] = { 0 };
    HINSTANCE mods[2] = { m_mui, m_self };      // в .mun строк нет
    for (int i = 0; i < 2; ++i)
    {
        if (!mods[i])
            continue;
        const int len = ::LoadStringW(mods[i], id, buf, _countof(buf));
        if (len > 0)
        {
            text.SetString(buf, len);
            return true;
        }
    }
    return false;
}

CString CResourceStore::Summary() const
{
    CString s;
    if (m_mun)
        s += L"лента: " + m_munPath;
    else
        s += L"лента: встроена в exe";

    s += L" · ";
    if (m_mui)
        s += L"строки: " + m_muiPath;
    else
        s += L"строки: встроены в exe";
    return s;
}
