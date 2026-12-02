// ResourceStore.h — откуда хост берёт ресурсы Paint.
//
// В настоящей Windows ресурсы Paint разложены по трём файлам и подставляются
// загрузчиком незаметно для программы:
//
//   System32\mspaint.exe                       5 ресурсов (манифест, версия, MUI, EDP)
//   SystemResources\mspaint.exe.mun            1103 ресурса (UIFILE, 799 IMAGE, иконки…)
//   System32\ru-RU\mspaint.exe.mui             113 ресурсов (строки, меню, диалоги)
//
// Свою копию .mun/.mui загрузчик к чужому exe не подставит: «system resources»
// ищутся по имени модуля в System32, а язык выбирает система. Поэтому хост
// делает то же самое сам — и в том же порядке, что и Windows, только с
// локальными каталогами впереди:
//
//   1. %MSPAINT_RES_DIR%\...                 — явное указание (переменная среды)
//   2. <каталог exe>\resources\...           — «положить рядом с программой»
//   3. <каталог exe>\...                     — просто рядом с exe
//   4. %SystemRoot%\SystemResources\mspaint.exe.mun,
//      %SystemRoot%\System32\<язык>\mspaint.exe.mui
//   5. ресурсы, вкомпилированные в сам хост (res/mspaint.rc, 943 ресурса)
//
// Файлы .mun/.mui — resource-only PE, поэтому грузятся как данные:
// LoadLibraryEx(..., LOAD_LIBRARY_AS_DATAFILE | LOAD_LIBRARY_AS_IMAGE_RESOURCE).
// Ни DllMain, ни релокации не выполняются, а FindResource/LoadString работают.
#pragma once

// Найденный ресурс и модуль, в котором он лежит: SizeofResource/LoadResource
// требуют один и тот же HINSTANCE.
struct RESOURCE_HIT
{
    HINSTANCE module;
    HRSRC     handle;

    RESOURCE_HIT() : module(NULL), handle(NULL) {}
    bool Found() const { return handle != NULL; }
};

class CResourceStore
{
public:
    CResourceStore();
    ~CResourceStore();

    // Найти внешние файлы и загрузить их. Вызывать один раз после AfxOleInit.
    void Init();
    void Shutdown();

    // Модуль, в котором лежит UIFILE и IMAGE: внешний .mun, иначе свой exe.
    HINSTANCE RibbonModule() const { return m_mun ? m_mun : m_self; }
    // Модуль для MFC (AfxSetResourceHandle): внешний .mui, иначе свой exe.
    HINSTANCE MuiModule() const { return m_mui ? m_mui : m_self; }

    // Цепочка поиска: .mun -> .mui -> свой exe.
    RESOURCE_HIT Find(UINT id, LPCWSTR type) const;

    // Строка из STRINGTABLE по той же цепочке (в .mun строк нет — они в .mui).
    bool LoadString(UINT id, CString& text) const;

    // Что где взяли — для строки статуса и диалога «О программе».
    const CString& MunPath() const { return m_munPath; }
    const CString& MuiPath() const { return m_muiPath; }
    CString Summary() const;

    // Пути, которые просматривались (для диагностики).
    const CStringArray& Probed() const { return m_probed; }

private:
    HINSTANCE LoadDataFile(const CString& path);
    bool      TryLoad(const CString& path, HINSTANCE* target, CString* stored);
    static CString DirName(const CString& path);
    static CString JoinPath(const CString& dir, const CString& name);
    static bool    Exists(const CString& path);

    HINSTANCE m_self;        // AfxGetInstanceHandle()
    HINSTANCE m_mun;         // внешний mspaint.exe.mun (может быть NULL)
    HINSTANCE m_mui;         // внешний mspaint.exe.mui (может быть NULL)
    CString   m_munPath;
    CString   m_muiPath;
    CStringArray m_probed;
};
