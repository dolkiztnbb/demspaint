// LegacyRuntime.h — оригинальный рантайм Paint рядом с нашим хостом.
//
// Задача: чтобы у восстановленного кода были ТЕ ЖЕ импорты, ТОТ ЖЕ владелец
// памяти и ТОТ ЖЕ порядок инициализации, что в C-реализации, а отличались
// только ресурсы (иконки, лента, диалоги).
//
// Как это достигается, без догадок:
//   импорты    — образ mspaint.exe загружается в свой адрес 0x140000000, и его
//                таблица импорта заполняется из тех же DLL и тех же ординалов,
//                что записаны в самом образе (MFC42u 587 символов, из них 587
//                по ординалам — имена у MFC42u NONAME, поэтому по ординалам);
//   память     — все, кто выделяет в оригинале, попадают в heap msvcrt.dll:
//                образ импортирует msvcrt!malloc, а MFC42u!operator new
//                (ординал 6886) сам берёт malloc из msvcrt. Наш слой вызывает
//                те же две функции, поэтому блок можно отдать в любую сторону;
//   инициализация — 79 записей __xi_a..__xi_z и __xc_a..__xc_z исполняются в
//                порядке адресов, как это делает CRT (LegacyInitTable.h
//                сгенерирован из образа и PDB).
//
// Что НЕ трогаем (по условию): иконки, .rsrc, лента, диалоги — весь GUI.
// Он живёт в хосте на MFC140u и общается с оригиналом только через GDI-хэндлы
// и POD-структуры, то есть без указателей на объекты с чужой стороны шва.
#pragma once

#include <windows.h>

namespace legacy {

// ---------------------------------------------------------------------------
// Один heap на всех: msvcrt.dll, тот же, что у оригинала.
// MfcNew/MfcDelete — ровно та функция, которую импортирует сам mspaint
// (MFC42u.dll, ординал 6886), чтобы CObject-ы создавались «как в C-реализации».
// ---------------------------------------------------------------------------
struct Heap {
    static bool Prepare();

    // Тот же malloc/free, что импортирует образ.
    static void* Alloc(size_t bytes);
    static void* Resize(void* block, size_t bytes);
    static void Free(void* block);

    // MFC42u!operator new по ординалу 6886 — для объектов MFC-классов.
    static void* MfcNew(size_t bytes);
    static void MfcDelete(void* block);

    static unsigned long long Outstanding();
    static void WriteReport(LPWSTR text, unsigned capacity);
};

// ---------------------------------------------------------------------------
// Образ mspaint.exe, отображённый в свой адрес.
// ---------------------------------------------------------------------------
struct Image {
    bool Load(LPCWSTR path);
    bool RunInitializers();
    void Unload();

    bool Ok() const { return m_base != 0; }
    unsigned __int64 Base() const { return m_base; }
    LPCWSTR Error() const { return m_error; }

    unsigned Modules() const { return m_modules; }        // сколько DLL импортирует
    unsigned Functions() const { return m_functions; }    // сколько символов связано
    unsigned Relocations() const { return m_relocs; }     // сколько адресов поправлено
    unsigned TlsIndex() const { return m_tlsIndex; }
    unsigned TlsBytes() const { return m_tlsBytes; }
    unsigned Initializers() const { return m_initDone; }
    unsigned InitTotal() const;

private:
    bool MapSections(const BYTE* file, size_t size);
    bool ApplyRelocations();
    bool BindImports();
    bool BindDelayImports();
    bool PrepareTls();
    bool PrepareCookie();
    bool ProtectSections();
    void ReleaseImage();
    void SetError(LPCWSTR text);
    void WriteLog(LPCWSTR text);

    unsigned __int64 m_base = 0;
    unsigned m_modules = 0;
    unsigned m_functions = 0;
    unsigned m_relocs = 0;
    unsigned m_tlsIndex = 0;
    unsigned m_tlsBytes = 0;
    unsigned m_initDone = 0;
    bool m_tlsReady = false;
    void* m_tlsBlock = nullptr;
    WCHAR m_error[256] = { 0 };
};

// Загрузить образ (путь ищется рядом с exe), подготовить heap, прогнать
// инициализаторы. Возвращает false, если образа нет или он не сошёлся по
// импортам; хост при этом продолжает работу — GUI от этого не зависит.
bool Startup(LPCWSTR imagePathOrNull);
void Shutdown();

// Общая точка доступа для кода, который хочет звать оригинал.
Image& Current();

}  // namespace legacy
