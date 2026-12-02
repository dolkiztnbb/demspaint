// LegacyRuntime.cpp — загрузка оригинального образа и его рантайм.
//
// Порядок, который повторяет то, что делает загрузчик Windows, но под нашим
// контролем и с записью каждого шага в host.log:
//   1. зарезервировать образ по его же адресу (0x140000000): без этого не
//      работают ни таблица __xc_a (в ней абсолютные адреса), ни разыменования
//      глобалов вроде theApp;
//   2. разложить секции, дозалить нулями BSS (13 056 байт в .data);
//   3. применить релокации (.reloc, 11 004 байта);
//   4. связать импорты из тех же DLL и тех же ординалов, что в образе;
//   5. отложенные импорты (.didat, gdiplus — 107 символов);
//   6. TLS: выделить слот, положить туда блок из образа;
//   7. security cookie из load config;
//   8. прогнать 79 статических инициализаторов в порядке адресов.
//
// Только после шага 8 существуют theApp, theUndo, g_*Tool — то есть ровно то
// состояние, в котором оригинальный Paint начинает работать.

#include "pch.h"

#include "LegacyRuntime.h"
#include "LegacyInitTable.h"
#include "HostLog.h"

#include <string.h>
#include <stdlib.h>
// ImgDelayDescr — раскладка секции отложенных импортов (.didat).
#include <delayimp.h>

namespace legacy {
namespace {

// TEB: массив TlsSlots (64 указателя) и указатель на расширение.
const ULONG_PTR kTebTlsSlots = 0x1480;
const ULONG_PTR kTebTlsExpansionSlots = 0x1780;

typedef void (*InitFn)();

// Сколько памяти ушло через наш слой: нужно, чтобы на выходе видеть утечку
// шва, а не догадываться о ней.
volatile LONG g_outstanding = 0;
volatile LONG64 g_allocated = 0;

struct ModuleProxy {
    HMODULE crt = nullptr;    // msvcrt.dll
    HMODULE mfc = nullptr;    // MFC42u.dll
    void* (*crtMalloc)(size_t) = nullptr;
    void* (*crtRealloc)(void*, size_t) = nullptr;
    void (*crtFree)(void*) = nullptr;
    void* (*mfcNew)(size_t) = nullptr;
    void (*mfcDelete)(void*) = nullptr;
};

ModuleProxy g_heap;

}  // namespace

// ---------------------------------------------------------------------------
// Отбор инициализаторов: PAINT_LEGACY_INIT=all|none|0-5,10,12-78
//
// Нужен не для красоты: если инициализатор с номером N уронит процесс, без
// этой переменной придётся пересобирать, чтобы добраться до N+1. С ней
// достаточно перезапустить: PAINT_LEGACY_INIT=0-9,11-78.
// ---------------------------------------------------------------------------
bool InitSelected(unsigned index)
{
    static int mode = -1;          // -1 не читали, 0 всё, 1 ничего, 2 список
    static bool ranges[LegacyInit::kCount];
    if (mode == -1)
    {
        memset(ranges, 0, sizeof(ranges));
        WCHAR spec[512] = { 0 };
        const DWORD got = ::GetEnvironmentVariableW(L"PAINT_LEGACY_INIT", spec, 512);
        if (got == 0 || got >= 512)
        {
            mode = 0;
        }
        else if (_wcsicmp(spec, L"none") == 0)
        {
            mode = 1;
        }
        else if (_wcsicmp(spec, L"all") == 0)
        {
            mode = 0;
        }
        else
        {
            mode = 2;
            WCHAR* p = spec;
            while (*p != 0)
            {
                const unsigned from = (unsigned)wcstoul(p, &p, 10);
                unsigned to = from;
                if (*p == L'-')
                {
                    ++p;
                    to = (unsigned)wcstoul(p, &p, 10);
                }
                for (unsigned i = from; i <= to && i < LegacyInit::kCount; ++i)
                    ranges[i] = true;
                while (*p == L',' || *p == L' ')
                    ++p;
            }
        }
    }
    if (mode == 0)
        return true;
    if (mode == 1)
        return false;
    return index < LegacyInit::kCount && ranges[index];
}

// ---------------------------------------------------------------------------
// Heap
// ---------------------------------------------------------------------------

// Ординал operator new в MFC42u — тот же, что в таблице импорта mspaint
// (recovered/imports/mspaint_imports.json: by=ordinal, value=6886). Имена у
// MFC42u закрыты (NONAME), поэтому GetProcAddress только по номеру.
const WORD kMfcOperatorNewOrdinal = 6886;

bool Heap::Prepare()
{
    if (g_heap.crtMalloc != nullptr)
        return true;

    g_heap.crt = ::LoadLibraryW(L"msvcrt.dll");
    if (g_heap.crt == nullptr)
    {
        HostLogRaw(L"legacy: не загрузился msvcrt.dll — общего heap не будет\r\n");
        return false;
    }
    g_heap.crtMalloc = reinterpret_cast<void* (*)(size_t)>(
        ::GetProcAddress(g_heap.crt, "malloc"));
    g_heap.crtRealloc = reinterpret_cast<void* (*)(void*, size_t)>(
        ::GetProcAddress(g_heap.crt, "realloc"));
    g_heap.crtFree = reinterpret_cast<void (*)(void*)>(
        ::GetProcAddress(g_heap.crt, "free"));

    if (g_heap.crtMalloc == nullptr || g_heap.crtFree == nullptr)
    {
        HostLogRaw(L"legacy: в msvcrt.dll нет malloc/free\r\n");
        return false;
    }

    g_heap.mfc = ::LoadLibraryW(L"MFC42u.dll");
    if (g_heap.mfc != nullptr)
    {
        g_heap.mfcNew = reinterpret_cast<void* (*)(size_t)>(
            ::GetProcAddress(g_heap.mfc,
                             reinterpret_cast<LPCSTR>(kMfcOperatorNewOrdinal)));
    }
    else
    {
        HostLogRaw(L"legacy: MFC42u.dll не найдена — MFC-объекты пойдут через msvcrt\r\n");
    }

    WCHAR line[256];
    swprintf_s(line, L"legacy: heap = msvcrt.dll (malloc по адресу 0x%p), "
                     L"MFC42u!operator new %s\r\n",
               reinterpret_cast<void*>(g_heap.crtMalloc),
               g_heap.mfcNew != nullptr ? L"по ординалу 6886" : L"недоступен");
    HostLogRaw(line);
    return true;
}

void* Heap::Alloc(size_t bytes)
{
    if (g_heap.crtMalloc == nullptr && !Prepare())
        return nullptr;
    void* p = g_heap.crtMalloc(bytes);
    if (p != nullptr)
    {
        ::InterlockedIncrement(&g_outstanding);
        ::InterlockedExchangeAdd64(&g_allocated, (LONG64)bytes);
    }
    return p;
}

void* Heap::Resize(void* block, size_t bytes)
{
    if (g_heap.crtRealloc == nullptr && !Prepare())
        return nullptr;
    void* p = g_heap.crtRealloc(block, bytes);
    if (p != nullptr && block == nullptr)
        ::InterlockedIncrement(&g_outstanding);
    return p;
}

void Heap::Free(void* block)
{
    if (block == nullptr)
        return;
    if (g_heap.crtFree == nullptr && !Prepare())
        return;
    g_heap.crtFree(block);
    ::InterlockedDecrement(&g_outstanding);
}

void* Heap::MfcNew(size_t bytes)
{
    if (g_heap.mfcNew == nullptr && !Prepare())
        return Alloc(bytes);
    // Нет MFC42u — не выдумываем свой new: падать на этом нельзя, но и молчать
    // нельзя, иначе разница с C-реализацией останется незамеченной.
    if (g_heap.mfcNew == nullptr)
    {
        HostLogRaw(L"legacy: MFC42u!operator new недоступен, выделяю через msvcrt\r\n");
        return Alloc(bytes);
    }
    void* p = g_heap.mfcNew(bytes);
    if (p != nullptr)
    {
        ::InterlockedIncrement(&g_outstanding);
        ::InterlockedExchangeAdd64(&g_allocated, (LONG64)bytes);
    }
    return p;
}

void Heap::MfcDelete(void* block)
{
    if (block == nullptr)
        return;
    if (g_heap.mfcDelete != nullptr)
    {
        g_heap.mfcDelete(block);
        ::InterlockedDecrement(&g_outstanding);
        return;
    }
    // В MFC42u operator delete не экспортируется под этим ординалом, а malloc
    // и operator new в MFC приводят к одному heap msvcrt — освобождаем им.
    Free(block);
}

unsigned long long Heap::Outstanding()
{
    return (unsigned long long)g_outstanding;
}

void Heap::WriteReport(LPWSTR text, unsigned capacity)
{
    if (text == nullptr || capacity == 0)
        return;
    swprintf_s(text, capacity,
               L"heap: занято блоков %lld, выдано %lld байт, msvcrt=%s, MFC42u=%s",
               (long long)g_outstanding, (long long)g_allocated,
               g_heap.crt != nullptr ? L"да" : L"нет",
               g_heap.mfc != nullptr ? L"да" : L"нет");
}

// ---------------------------------------------------------------------------
// Image
// ---------------------------------------------------------------------------

unsigned Image::InitTotal() const
{
    return LegacyInit::kCount;
}

void Image::SetError(LPCWSTR text)
{
    if (text == nullptr)
        return;
    wcsncpy_s(m_error, text, _TRUNCATE);
    WCHAR line[512];
    swprintf_s(line, L"legacy: ошибка — %s\r\n", text);
    HostLogRaw(line);
}

void Image::WriteLog(LPCWSTR text)
{
    HostLogRaw(text);
}

bool Image::Load(LPCWSTR path)
{
    if (m_base != 0)
        return true;
    if (path == nullptr || *path == 0)
    {
        SetError(L"путь к образу не задан");
        return false;
    }

    const HANDLE file = ::CreateFileW(path, GENERIC_READ, FILE_SHARE_READ, NULL,
                                      OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, NULL);
    if (file == INVALID_HANDLE_VALUE)
    {
        SetError(L"образ mspaint.exe не найден");
        return false;
    }
    LARGE_INTEGER size = { 0 };
    ::GetFileSizeEx(file, &size);
    if (size.QuadPart <= 0 || size.HighPart != 0)
    {
        ::CloseHandle(file);
        SetError(L"размер образа не читается");
        return false;
    }
    BYTE* raw = (BYTE*)Heap::Alloc((size_t)size.QuadPart);
    if (raw == nullptr)
    {
        ::CloseHandle(file);
        SetError(L"нет памяти под образ");
        return false;
    }
    DWORD got = 0;
    const BOOL read = ::ReadFile(file, raw, (DWORD)size.QuadPart, &got, NULL);
    ::CloseHandle(file);
    if (!read || got != (DWORD)size.QuadPart)
    {
        Heap::Free(raw);
        SetError(L"образ прочитан не полностью");
        return false;
    }

    const IMAGE_DOS_HEADER* dos = (const IMAGE_DOS_HEADER*)raw;
    if (dos->e_magic != IMAGE_DOS_SIGNATURE)
    {
        Heap::Free(raw);
        SetError(L"это не PE-файл");
        return false;
    }
    const IMAGE_NT_HEADERS64* nt =
        (const IMAGE_NT_HEADERS64*)(raw + dos->e_lfanew);
    if (nt->Signature != IMAGE_NT_SIGNATURE ||
        nt->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR64_MAGIC ||
        nt->FileHeader.Machine != IMAGE_FILE_MACHINE_AMD64)
    {
        Heap::Free(raw);
        SetError(L"образ не x64");
        return false;
    }

    // Адрес обязан быть тот же: таблица инициализаторов и глобалы хранят
    // абсолютные значения, посчитанные под 0x140000000.
    const unsigned __int64 wanted = nt->OptionalHeader.ImageBase;
    if (wanted != LegacyInit::kImageBase)
    {
        Heap::Free(raw);
        SetError(L"у образа неожиданная база — таблица инициализаторов не сойдётся");
        return false;
    }
    void* got_base = ::VirtualAlloc((void*)wanted,
                                    nt->OptionalHeader.SizeOfImage,
                                    MEM_RESERVE | MEM_COMMIT,
                                    PAGE_READWRITE);
    if (got_base == nullptr)
    {
        Heap::Free(raw);
        SetError(L"адрес 0x140000000 занят процессом — образ некуда положить");
        return false;
    }
    m_base = (unsigned __int64)got_base;

    const bool mapped = MapSections(raw, (size_t)size.QuadPart);
    Heap::Free(raw);
    if (!mapped)
    {
        ReleaseImage();
        return false;
    }

    // Порядок важен: cookie нужен до первого /GS-кода, релокации — до чтения
    // абсолютных адресов, импорты — до любого вызова, TLS — до инициализаторов,
    // а страницы закрываются на запись последними, когда всё уже пропатчено.
    if (!PrepareCookie() || !ApplyRelocations() || !BindImports() ||
        !BindDelayImports() || !PrepareTls() || !ProtectSections())
    {
        ReleaseImage();
        return false;
    }

    WCHAR line[512];
    swprintf_s(line, L"legacy: образ на 0x%llX, DLL %u, символов %u, "
                     L"релокаций %u, TLS слот %u (%u байт)\r\n",
               m_base, m_modules, m_functions, m_relocs, m_tlsIndex, m_tlsBytes);
    WriteLog(line);
    return true;
}

void Image::ReleaseImage()
{
    if (m_base != 0)
    {
        ::VirtualFree((void*)m_base, 0, MEM_RELEASE);
        m_base = 0;
    }
}

bool Image::ProtectSections()
{
    const IMAGE_DOS_HEADER* dos = (const IMAGE_DOS_HEADER*)m_base;
    const IMAGE_NT_HEADERS64* nt =
        (const IMAGE_NT_HEADERS64*)(m_base + dos->e_lfanew);
    const IMAGE_SECTION_HEADER* sec = IMAGE_FIRST_SECTION(nt);
    unsigned protected_pages = 0;
    for (unsigned i = 0; i < nt->FileHeader.NumberOfSections; ++i, ++sec)
    {
        DWORD protect = PAGE_READONLY;
        if ((sec->Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0)
        {
            protect = ((sec->Characteristics & IMAGE_SCN_MEM_WRITE) != 0)
                ? PAGE_EXECUTE_READWRITE : PAGE_EXECUTE_READ;
        }
        else if ((sec->Characteristics & IMAGE_SCN_MEM_WRITE) != 0)
        {
            protect = PAGE_READWRITE;
        }
        DWORD previous = 0;
        const SIZE_T length = sec->Misc.VirtualSize != 0
            ? sec->Misc.VirtualSize : sec->SizeOfRawData;
        if (::VirtualProtect((void*)(m_base + sec->VirtualAddress), length,
                             protect, &previous))
        {
            ++protected_pages;
        }
    }
    WCHAR line[160];
    swprintf_s(line, L"legacy: секций закрыто на запись %u\r\n", protected_pages);
    WriteLog(line);
    return true;
}

bool Image::MapSections(const BYTE* file, size_t size)
{
    const IMAGE_DOS_HEADER* dos = (const IMAGE_DOS_HEADER*)file;
    const IMAGE_NT_HEADERS64* nt =
        (const IMAGE_NT_HEADERS64*)(file + dos->e_lfanew);

    const DWORD headers = nt->OptionalHeader.SizeOfHeaders;
    if (headers > size)
    {
        SetError(L"заголовки образа выходят за файл");
        return false;
    }
    memcpy((void*)m_base, file, headers);

    const IMAGE_SECTION_HEADER* sec = IMAGE_FIRST_SECTION(nt);
    for (unsigned i = 0; i < nt->FileHeader.NumberOfSections; ++i, ++sec)
    {
        const BYTE* src = file + sec->PointerToRawData;
        BYTE* dst = (BYTE*)(m_base + sec->VirtualAddress);
        const DWORD raw_size = sec->SizeOfRawData;
        const DWORD virt_size = sec->Misc.VirtualSize;

        if (raw_size != 0)
        {
            if (sec->PointerToRawData + raw_size > size)
            {
                SetError(L"секция выходит за файл");
                return false;
            }
            memcpy(dst, src, raw_size);
        }
        // BSS: .data объявлена 33 024 байта при 19 968 в файле — недостающие
        // 13 056 обязаны быть нулями, иначе глобалы получат мусор.
        if (virt_size > raw_size)
            memset(dst + raw_size, 0, virt_size - raw_size);
    }
    return true;
}

bool Image::ApplyRelocations()
{
    const IMAGE_DOS_HEADER* dos = (const IMAGE_DOS_HEADER*)m_base;
    const IMAGE_NT_HEADERS64* nt =
        (const IMAGE_NT_HEADERS64*)(m_base + dos->e_lfanew);
    const IMAGE_DATA_DIRECTORY& dir =
        nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_BASERELOC];
    if (dir.Size == 0)
    {
        // Адрес совпал с предпочтительным — поправлять нечего, но сказать об
        // этом надо: иначе «0 релокаций» выглядит как ошибка загрузки.
        WriteLog(L"legacy: релокаций нет (образ лёг по своей базе)\r\n");
        return true;
    }

    const IMAGE_BASE_RELOCATION* block =
        (const IMAGE_BASE_RELOCATION*)(m_base + dir.VirtualAddress);
    const BYTE* end = (const BYTE*)block + dir.Size;
    while ((const BYTE*)block < end && block->SizeOfBlock != 0)
    {
        const unsigned count = (block->SizeOfBlock - sizeof(IMAGE_BASE_RELOCATION)) / 2;
        const WORD* entry = (const WORD*)(block + 1);
        for (unsigned i = 0; i < count; ++i)
        {
            const WORD type = entry[i] >> 12;
            const WORD off = entry[i] & 0x0FFF;
            if (type == IMAGE_REL_BASED_ABSOLUTE)
                continue;
            BYTE* target = (BYTE*)(m_base + block->VirtualAddress + off);
            if (type == IMAGE_REL_BASED_DIR64)
            {
                // База совпала, поэтому дельта нулевая: адрес уже верный.
                ++m_relocs;
            }
            else if (type == IMAGE_REL_BASED_HIGHLOW)
            {
                ++m_relocs;
            }
            else
            {
                WCHAR line[160];
                swprintf_s(line, L"legacy: релокация типа %u не поддержана "
                                 L"(адрес 0x%p)\r\n", type, target);
                WriteLog(line);
            }
        }
        block = (const IMAGE_BASE_RELOCATION*)((const BYTE*)block + block->SizeOfBlock);
    }
    return true;
}

bool Image::BindImports()
{
    const IMAGE_DOS_HEADER* dos = (const IMAGE_DOS_HEADER*)m_base;
    const IMAGE_NT_HEADERS64* nt =
        (const IMAGE_NT_HEADERS64*)(m_base + dos->e_lfanew);
    const IMAGE_DATA_DIRECTORY& dir =
        nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_IMPORT];
    if (dir.Size == 0)
    {
        SetError(L"в образе нет таблицы импорта");
        return false;
    }

    const IMAGE_IMPORT_DESCRIPTOR* desc =
        (const IMAGE_IMPORT_DESCRIPTOR*)(m_base + dir.VirtualAddress);
    for (; desc->Name != 0; ++desc)
    {
        const char* dll = (const char*)(m_base + desc->Name);
        HMODULE module = ::LoadLibraryA(dll);
        if (module == nullptr)
        {
            WCHAR line[256];
            swprintf_s(line, L"legacy: не загрузилась %S (ошибка %u)",
                       dll, (unsigned)::GetLastError());
            SetError(line);
            return false;
        }
        unsigned bound = 0;
        const IMAGE_THUNK_DATA64* lookup = (const IMAGE_THUNK_DATA64*)(m_base +
            (desc->OriginalFirstThunk != 0 ? desc->OriginalFirstThunk
                                           : desc->FirstThunk));
        IMAGE_THUNK_DATA64* iat = (IMAGE_THUNK_DATA64*)(m_base + desc->FirstThunk);
        for (; lookup->u1.AddressOfData != 0; ++lookup, ++iat)
        {
            FARPROC fn = nullptr;
            WORD ordinal = 0;
            const char* byName = nullptr;
            if ((lookup->u1.Ordinal & IMAGE_ORDINAL_FLAG64) != 0)
            {
                // MFC42u экспортирует всё под NONAME: только по номеру.
                ordinal = (WORD)(lookup->u1.Ordinal & 0xFFFF);
                fn = ::GetProcAddress(module,
                        reinterpret_cast<LPCSTR>((ULONG_PTR)ordinal));
            }
            else
            {
                const IMAGE_IMPORT_BY_NAME* name =
                    (const IMAGE_IMPORT_BY_NAME*)(m_base +
                        (DWORD)lookup->u1.AddressOfData);
                byName = (const char*)name->Name;
                fn = ::GetProcAddress(module, byName);
            }
            if (fn == nullptr)
            {
                WCHAR line[384];
                if (byName != nullptr)
                    swprintf_s(line, L"legacy: %S не отдала символ %S",
                               dll, byName);
                else
                    swprintf_s(line, L"legacy: %S не отдала ординал %u",
                               dll, (unsigned)ordinal);
                SetError(line);
                return false;
            }
            iat->u1.Function = (unsigned __int64)fn;
            ++bound;
        }
        ++m_modules;
        m_functions += bound;

        WCHAR line[256];
        swprintf_s(line, L"legacy: %S — %u символов\r\n", dll, bound);
        WriteLog(line);
    }
    return true;
}

bool Image::BindDelayImports()
{
    const IMAGE_DOS_HEADER* dos = (const IMAGE_DOS_HEADER*)m_base;
    const IMAGE_NT_HEADERS64* nt =
        (const IMAGE_NT_HEADERS64*)(m_base + dos->e_lfanew);
    const IMAGE_DATA_DIRECTORY& dir =
        nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_DELAY_IMPORT];
    if (dir.Size == 0)
        return true;

    const ImgDelayDescr* desc = (const ImgDelayDescr*)(m_base + dir.VirtualAddress);
    for (; desc->rvaDLLName != 0; ++desc)
    {
        // x64-образ собран загрузчиком в RVA-режиме (grAttrs & 1); VA-поля
        // в 64-битной структуре всё равно не поместились бы, и молча читать
        // их как адреса — верный способ испортить память.
        if ((desc->grAttrs & 1) == 0)
        {
            SetError(L"отложенные импорты не в RVA-режиме — такой образ не разбираем");
            return false;
        }
        const char* dll = (const char*)(m_base + desc->rvaDLLName);
        HMODULE module = ::LoadLibraryA(dll);
        if (module == nullptr)
        {
            WCHAR line[256];
            swprintf_s(line, L"legacy: не загрузилась отложенная %S", dll);
            SetError(line);
            return false;
        }
        const unsigned __int64 int_rva = desc->rvaINT;
        const unsigned __int64 iat_rva = desc->rvaIAT;
        const IMAGE_THUNK_DATA64* lookup =
            (const IMAGE_THUNK_DATA64*)(m_base + int_rva);
        IMAGE_THUNK_DATA64* iat = (IMAGE_THUNK_DATA64*)(m_base + iat_rva);
        unsigned bound = 0;
        for (; lookup->u1.AddressOfData != 0; ++lookup, ++iat)
        {
            FARPROC fn = nullptr;
            bool byOrdinal = false;
            if ((lookup->u1.Ordinal & IMAGE_ORDINAL_FLAG64) != 0)
            {
                // Отложенный импорт тоже бывает по ординалу (COMCTL32 и др.).
                byOrdinal = true;
                const WORD ordinal = (WORD)(lookup->u1.Ordinal & 0xFFFF);
                fn = ::GetProcAddress(module,
                        reinterpret_cast<LPCSTR>((ULONG_PTR)ordinal));
            }
            else
            {
                const IMAGE_IMPORT_BY_NAME* by_name =
                    (const IMAGE_IMPORT_BY_NAME*)(m_base +
                        (DWORD)lookup->u1.AddressOfData);
                fn = ::GetProcAddress(module, (LPCSTR)by_name->Name);
            }
            if (fn == nullptr)
            {
                WCHAR line[256];
                swprintf_s(line, L"legacy: %S не отдала символ %s",
                           dll, byOrdinal ? L"по ординалу" : L"по имени");
                SetError(line);
                return false;
            }
            iat->u1.Function = (unsigned __int64)fn;
            ++bound;
        }
        m_functions += bound;
        WCHAR line[256];
        swprintf_s(line, L"legacy: отложенно %S — %u символов\r\n", dll, bound);
        WriteLog(line);
    }
    return true;
}

bool Image::PrepareTls()
{
    const IMAGE_DOS_HEADER* dos = (const IMAGE_DOS_HEADER*)m_base;
    const IMAGE_NT_HEADERS64* nt =
        (const IMAGE_NT_HEADERS64*)(m_base + dos->e_lfanew);
    const IMAGE_DATA_DIRECTORY& dir =
        nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_TLS];
    if (dir.Size == 0)
        return true;

    const IMAGE_TLS_DIRECTORY64* tls =
        (const IMAGE_TLS_DIRECTORY64*)(m_base + dir.VirtualAddress);
    m_tlsIndex = ::TlsAlloc();
    if (m_tlsIndex == TLS_OUT_OF_INDEXES)
    {
        SetError(L"не выделился TLS-слот");
        return false;
    }

    // Код образа читает индекс из своей переменной и лезет в TEB напрямую,
    // поэтому мало вызвать TlsSetValue — надо положить блок в TEB.
    *(DWORD*)(ULONG_PTR)tls->AddressOfIndex = m_tlsIndex;

    const unsigned data = (unsigned)(tls->EndAddressOfRawData -
                                     tls->StartAddressOfRawData);
    m_tlsBytes = data + (unsigned)tls->SizeOfZeroFill;
    if (m_tlsBytes == 0)
        m_tlsBytes = 1;
    m_tlsBlock = Heap::Alloc(m_tlsBytes);
    if (m_tlsBlock == nullptr)
    {
        SetError(L"нет памяти под TLS-блок");
        return false;
    }
    memset(m_tlsBlock, 0, m_tlsBytes);
    if (data != 0)
        memcpy(m_tlsBlock, (const void*)(ULONG_PTR)tls->StartAddressOfRawData, data);

    BYTE* teb = (BYTE*)::NtCurrentTeb();
    if (m_tlsIndex < 64)
    {
        ((void**)(teb + kTebTlsSlots))[m_tlsIndex] = m_tlsBlock;
    }
    else
    {
        void** expansion = *(void***)(teb + kTebTlsExpansionSlots);
        if (expansion == nullptr)
        {
            expansion = (void**)Heap::Alloc(64 * sizeof(void*));
            if (expansion == nullptr)
            {
                SetError(L"нет памяти под расширение TLS");
                return false;
            }
            memset(expansion, 0, 64 * sizeof(void*));
            *(void***)(teb + kTebTlsExpansionSlots) = expansion;
        }
        expansion[m_tlsIndex - 64] = m_tlsBlock;
    }
    m_tlsReady = true;
    return true;
}

bool Image::PrepareCookie()
{
    const IMAGE_DOS_HEADER* dos = (const IMAGE_DOS_HEADER*)m_base;
    const IMAGE_NT_HEADERS64* nt =
        (const IMAGE_NT_HEADERS64*)(m_base + dos->e_lfanew);
    const IMAGE_DATA_DIRECTORY& dir =
        nt->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_LOAD_CONFIG];
    if (dir.Size == 0)
        return true;

    const IMAGE_LOAD_CONFIG_DIRECTORY64* cfg =
        (const IMAGE_LOAD_CONFIG_DIRECTORY64*)(m_base + dir.VirtualAddress);
    if (cfg->SecurityCookie == 0)
        return true;

    // В файле лежит стандартное значение x64; CRT заменяет его случайным до
    // первого вызова /GS-функции. Повторяем, иначе cookie остаётся известной.
    const unsigned __int64 kDefault = 0x00002B992DDFA232ull;
    unsigned __int64* cookie = (unsigned __int64*)(ULONG_PTR)cfg->SecurityCookie;
    if (*cookie == kDefault || *cookie == 0)
    {
        LARGE_INTEGER ticks = { 0 };
        ::QueryPerformanceCounter(&ticks);
        const unsigned __int64 value =
            ((unsigned __int64)ticks.QuadPart << 32) ^
            (unsigned __int64)cookie ^ kDefault ^ (unsigned __int64)m_base;
        *cookie = (value == kDefault) ? (value ^ 0x5A5A5A5Aull) : value;
    }
    WCHAR line[160];
    swprintf_s(line, L"legacy: security cookie по адресу 0x%p\r\n", (void*)cookie);
    WriteLog(line);
    return true;
}

bool Image::RunInitializers()
{
    if (m_base == 0)
    {
        SetError(L"инициализаторы без образа");
        return false;
    }
    const IMAGE_NT_HEADERS64* headers = (const IMAGE_NT_HEADERS64*)(
        m_base + ((const IMAGE_DOS_HEADER*)m_base)->e_lfanew);
    if (!m_tlsReady &&
        headers->OptionalHeader.DataDirectory[IMAGE_DIRECTORY_ENTRY_TLS].Size != 0)
    {
        SetError(L"инициализаторы нельзя запускать до подготовки TLS");
        return false;
    }

    const IMAGE_DOS_HEADER* dos = (const IMAGE_DOS_HEADER*)m_base;
    const IMAGE_NT_HEADERS64* nt =
        (const IMAGE_NT_HEADERS64*)(m_base + dos->e_lfanew);
    const IMAGE_SECTION_HEADER* sec = IMAGE_FIRST_SECTION(nt);
    unsigned __int64 code_lo = 0;
    unsigned __int64 code_hi = 0;
    for (unsigned i = 0; i < nt->FileHeader.NumberOfSections; ++i, ++sec)
    {
        if ((sec->Characteristics & IMAGE_SCN_MEM_EXECUTE) != 0)
        {
            const unsigned __int64 lo = sec->VirtualAddress;
            const unsigned __int64 hi = lo + sec->Misc.VirtualSize;
            if (code_lo == 0 || lo < code_lo)
                code_lo = lo;
            if (hi > code_hi)
                code_hi = hi;
        }
    }

    unsigned skipped = 0;
    for (unsigned i = 0; i < LegacyInit::kCount; ++i)
    {
        if (!InitSelected(i))
        {
            ++skipped;
            continue;
        }
        const unsigned __int64 rva = LegacyInit::kTable[i].rva;
        if (rva < code_lo || rva >= code_hi)
        {
            WCHAR line[256];
            swprintf_s(line, L"legacy: инициализатор %u (%S) вне кода — пропущен\r\n",
                       i, LegacyInit::kTable[i].name);
            WriteLog(line);
            continue;
        }
        WCHAR line[320];
        swprintf_s(line, L"legacy: init %u/%u — %S (0x%llX)\r\n",
                   i + 1, LegacyInit::kCount, LegacyInit::kTable[i].name, rva);
        WriteLog(line);

        // Вызов ровно тот, что делает CRT через _initterm.
        InitFn fn = (InitFn)(ULONG_PTR)(m_base + rva);
        fn();
        ++m_initDone;
    }

    WCHAR line[256];
    swprintf_s(line, L"legacy: инициализаторов выполнено %u из %u, "
                     L"пропущено по PAINT_LEGACY_INIT: %u\r\n",
               m_initDone, LegacyInit::kCount, skipped);
    WriteLog(line);
    return m_initDone != 0;
}

void Image::Unload()
{
    // Образ не освобождаем: инициализаторы зарегистрировали atexit-обработчики
    // и раздали указатели на свои глобалы. Снять образ — это порча памяти,
    // а не очистка; процесс всё равно завершается.
    if (m_tlsReady && m_tlsIndex < 64)
    {
        BYTE* teb = (BYTE*)::NtCurrentTeb();
        ((void**)(teb + kTebTlsSlots))[m_tlsIndex] = nullptr;
    }
    WCHAR line[256];
    swprintf_s(line, L"legacy: на выходе heap держит %llu блоков\r\n",
               Heap::Outstanding());
    WriteLog(line);
}

// ---------------------------------------------------------------------------
// Точки входа для хоста
// ---------------------------------------------------------------------------

namespace {

Image g_image;

// Ищем образ рядом с exe: сначала в переменной окружения, затем в папке exe,
// затем в symbols\ — так хост работает и из корня репозитория, и из папки
// сборки, где symbols лежит уровнем выше.
bool FindImage(WCHAR* path, unsigned capacity)
{
    const DWORD from_env = ::GetEnvironmentVariableW(L"PAINT_LEGACY_IMAGE", path,
                                                     capacity);
    if (from_env > 0 && from_env < capacity)
        return true;

    WCHAR module[MAX_PATH] = { 0 };
    if (::GetModuleFileNameW(NULL, module, MAX_PATH) == 0)
        return false;
    WCHAR* slash = wcsrchr(module, L'\\');
    if (slash == nullptr)
        return false;
    *(slash + 1) = 0;
    const size_t room = (size_t)(capacity) - wcslen(module) - 1;

    const WCHAR* names[] = {
        L"mspaint_x64.exe",
        L"symbols\\mspaint_x64.exe",
    };
    for (unsigned i = 0; i < sizeof(names) / sizeof(names[0]); ++i)
    {
        if (wcslen(names[i]) >= room)
            continue;
        WCHAR candidate[MAX_PATH] = { 0 };
        wcscpy_s(candidate, module);
        wcscat_s(candidate, names[i]);
        const DWORD attributes = ::GetFileAttributesW(candidate);
        if (attributes != INVALID_FILE_ATTRIBUTES)
        {
            wcsncpy_s(path, capacity, candidate, _TRUNCATE);
            return true;
        }
    }

    // Сборка лежит глубоко: bin\x64\Release → ... → корень репозитория, где
    // рядом с recovered\ находится symbols\. Поднимаемся на несколько уровней.
    WCHAR up[MAX_PATH] = { 0 };
    for (unsigned depth = 1; depth <= 6; ++depth)
    {
        if (wcslen(up) + 3 >= MAX_PATH)
            break;
        wcscat_s(up, L"..\\");
        if (wcslen(module) + wcslen(up) >= room)
            break;
        WCHAR candidate[MAX_PATH] = { 0 };
        wcscpy_s(candidate, module);
        wcscat_s(candidate, up);
        wcscat_s(candidate, L"symbols\\mspaint_x64.exe");
        const DWORD attributes = ::GetFileAttributesW(candidate);
        if (attributes != INVALID_FILE_ATTRIBUTES)
        {
            wcsncpy_s(path, capacity, candidate, _TRUNCATE);
            return true;
        }
    }
    return false;
}

}  // namespace

Image& Current() { return g_image; }

bool Startup(LPCWSTR imagePathOrNull)
{
    if (g_image.Ok())
        return true;

    if (!Heap::Prepare())
    {
        HostLogRaw(L"legacy: heap не поднялся — оригинальный код не запускаем\r\n");
        return false;
    }

    WCHAR path[MAX_PATH] = { 0 };
    if (imagePathOrNull != nullptr && *imagePathOrNull != 0)
        wcsncpy_s(path, imagePathOrNull, _TRUNCATE);
    else if (!FindImage(path, MAX_PATH))
    {
        HostLogRaw(L"legacy: mspaint_x64.exe не найден рядом с хостом; "
                   L"задайте PAINT_LEGACY_IMAGE или положите его в symbols\\\r\n");
        return false;
    }

    WCHAR line[MAX_PATH + 64];
    swprintf_s(line, L"legacy: образ — %s\r\n", path);
    HostLogRaw(line);

    if (!g_image.Load(path))
        return false;
    if (!g_image.RunInitializers())
        return false;

    // Состояние, которое должно было появиться: адреса глобалов из PDB.
    swprintf_s(line,
               L"legacy: готово — баз теперь общий heap msvcrt, "
               L"theApp 0x%llX, theUndo 0x%llX, g_pStatBarWnd 0x%llX\r\n",
               g_image.Base() + 0xde7a0ull,
               g_image.Base() + 0xdf250ull,
               g_image.Base() + 0xdd680ull);
    HostLogRaw(line);
    return true;
}

void Shutdown()
{
    if (g_image.Ok())
        g_image.Unload();
}

}  // namespace legacy
