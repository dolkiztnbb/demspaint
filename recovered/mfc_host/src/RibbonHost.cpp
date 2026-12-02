// RibbonHost.cpp — лента Paint в хосте: uiribbon.dll + настоящая разметка.
//
// Что здесь происходит по шагам (сверено с псевдокодом CPBFrame::InitRibbonUI,
// 0x14003b198 — см. recovered/mspaint/src/_no_compiland.cpp.c:46064):
//
//   1. CoCreateInstance(CLSID_UIRibbonFramework)          // uiribbon.dll
//   2. IUIFramework::Initialize(hwnd, this)               // this = IUIApplication
//   3. IUIFramework::LoadUI(hInstance, L"MSPAINT_RIBBON") — framework читает
//      ресурс типа UIFILE и по id из него просит у нас строки и картинки.
//   4. IUIFramework::GetView(0, IID_IUIRibbon)            // высота ленты
//
// Paint грузит картинки так же: FindResource(hInst, id, L"Image") -> поток ->
// WIC -> HBITMAP (LoadImageResource, 0x14006a080), с откатом на LoadImageW,
// если ресурса IMAGE нет. Здесь тот же путь.
#include "pch.h"
#include "RibbonHost.h"
#include "HostLog.h"

// INITGUID и <uiribbon.h> — в RibbonHost.h (GUID/PKEY определяются на месте).
#include <wincodec.h>

#pragma comment(lib, "ole32.lib")
#pragma comment(lib, "windowscodecs.lib")

namespace {

inline bool IsKey(REFPROPERTYKEY key, REFPROPERTYKEY want)
{
    return InlineIsEqualGUID(key.fmtid, want.fmtid) && key.pid == want.pid;
}

HRESULT InitBoolProp(BOOL value, PROPVARIANT* ppropvar)
{
    ppropvar->vt = VT_BOOL;
    ppropvar->boolVal = value ? VARIANT_TRUE : VARIANT_FALSE;
    return S_OK;
}

// PK_* в ленте ждут VT_LPWSTR с памятью из CoTaskMemAlloc — строку освобождает
// framework через PropVariantClear.
HRESULT InitStringProp(LPCWSTR text, PROPVARIANT* ppropvar)
{
    if (!text || !*text)
        return E_INVALIDARG;
    const size_t len = wcslen(text);
    ppropvar->vt = VT_LPWSTR;
    ppropvar->pwszVal = static_cast<LPWSTR>(::CoTaskMemAlloc((len + 1) * sizeof(WCHAR)));
    if (!ppropvar->pwszVal)
    {
        ppropvar->vt = VT_EMPTY;
        return E_OUTOFMEMORY;
    }
    wmemcpy(ppropvar->pwszVal, text, len + 1);
    return S_OK;
}

} // namespace

CRibbonHost::CRibbonHost()
    : m_refs(1), m_hwnd(NULL), m_store(NULL), m_pFramework(NULL), m_pRibbon(NULL),
      m_pImageFactory(NULL), m_pWic(NULL),
      m_hrCreate(E_FAIL), m_hrInitialize(E_FAIL), m_hrLoadUI(E_FAIL),
      m_hrLoadUISelf(S_FALSE), m_hrGetView(E_FAIL),
      m_hModUsed(NULL), m_uifileFound(false), m_uifileSize(0)
{
}

CRibbonHost::~CRibbonHost()
{
    Destroy();
}

HRESULT CRibbonHost::Init(HWND hwnd, CResourceStore* store)
{
    m_hwnd = hwnd;
    m_store = store;

    HostLogf(L"ribbon: Init, hwnd=0x%p, store=%s",
             reinterpret_cast<void*>(hwnd),
             store ? static_cast<LPCWSTR>(store->Summary()) : L"(нет)");

    HRESULT hr = ::CoCreateInstance(CLSID_UIRibbonFramework, NULL, CLSCTX_INPROC_SERVER,
                                    IID_PPV_ARGS(&m_pFramework));
    m_hrCreate = hr;
    HostLogf(L"ribbon: CoCreateInstance(CLSID_UIRibbonFramework) -> 0x%08X",
             static_cast<unsigned>(hr));
    if (FAILED(hr))
        return hr;

    hr = m_pFramework->Initialize(hwnd, static_cast<IUIApplication*>(this));
    m_hrInitialize = hr;
    HostLogf(L"ribbon: IUIFramework::Initialize -> 0x%08X", static_cast<unsigned>(hr));
    if (FAILED(hr))
        return hr;

    // Ресурс: тип UIFILE, имя MSPAINT_RIBBON (21 724 Б из mspaint.exe.mun).
    // Модуль берём у хранилища: если рядом с exe (или по MSPAINT_RES_DIR) лежит
    // свой mspaint.exe.mun, разметка придёт из него, а не из встроенной копии.
    m_hModUsed = m_store ? m_store->RibbonModule() : AfxGetInstanceHandle();

    // Проверяем ресурс сами: если FindResource не нашёл UIFILE, LoadUI вернёт
    // ошибку по причине «нет ресурса», а не «плохая разметка» — это разные вещи.
    const HRSRC hUifile = ::FindResourceW(m_hModUsed, L"MSPAINT_RIBBON", L"UIFILE");
    m_uifileFound = hUifile != NULL;
    m_uifileSize = hUifile ? ::SizeofResource(m_hModUsed, hUifile) : 0;

    WCHAR modPath[MAX_PATH] = { 0 };
    ::GetModuleFileNameW(m_hModUsed, modPath, MAX_PATH);
    HostLogf(L"ribbon: модуль \"%s\", UIFILE MSPAINT_RIBBON: %s, %lu байт",
             modPath, m_uifileFound ? L"найден" : L"НЕ найден",
             static_cast<unsigned long>(m_uifileSize));

    hr = m_pFramework->LoadUI(m_hModUsed, L"MSPAINT_RIBBON");
    m_hrLoadUI = hr;
    HostLogf(L"ribbon: LoadUI(%s) -> 0x%08X", modPath, static_cast<unsigned>(hr));

    // Откат: если разметку не приняли из внешнего .mun (он открыт как datafile,
    // без DllMain и релокаций), пробуем свой exe — там та же разметка лежит
    // вкомпилированной из res\mspaint.rc.
    if (FAILED(hr) && m_hModUsed != AfxGetInstanceHandle())
    {
        m_hModUsed = AfxGetInstanceHandle();
        ::GetModuleFileNameW(m_hModUsed, modPath, MAX_PATH);
        const HRSRC hSelf = ::FindResourceW(m_hModUsed, L"MSPAINT_RIBBON", L"UIFILE");
        m_uifileFound = hSelf != NULL;
        m_uifileSize = hSelf ? ::SizeofResource(m_hModUsed, hSelf) : 0;
        m_hrLoadUISelf = m_pFramework->LoadUI(m_hModUsed, L"MSPAINT_RIBBON");
        HostLogf(L"ribbon: откат на свой exe \"%s\" (UIFILE: %s, %lu байт) -> 0x%08X",
                 modPath, m_uifileFound ? L"найден" : L"НЕ найден",
                 static_cast<unsigned long>(m_uifileSize),
                 static_cast<unsigned>(m_hrLoadUISelf));
        if (SUCCEEDED(m_hrLoadUISelf))
            hr = m_hrLoadUISelf;
    }
    if (FAILED(hr))
        return hr;

    // Представление ленты: UI_VIEWTYPE_RIBBON = 1. В части примеров SDK
    // встречается GetView(0, ...), поэтому пробуем оба значения.
    hr = m_pFramework->GetView(UI_VIEWTYPE_RIBBON, IID_PPV_ARGS(&m_pRibbon));
    if (FAILED(hr))
        hr = m_pFramework->GetView(0, IID_PPV_ARGS(&m_pRibbon));
    m_hrGetView = hr;
    HostLogf(L"ribbon: GetView -> 0x%08X, высота %u пикс.", static_cast<unsigned>(hr),
             m_pRibbon ? Height() : 0u);
    return hr;
}

void CRibbonHost::Destroy()
{
    if (m_pFramework)
    {
        m_pFramework->Destroy();
    }
    for (std::map<UINT, IUIImage*>::iterator it = m_images.begin(); it != m_images.end(); ++it)
    {
        if (it->second)
            it->second->Release();
    }
    m_images.clear();
    for (std::map<UINT, HBITMAP>::iterator it = m_bitmaps.begin(); it != m_bitmaps.end(); ++it)
    {
        if (it->second)
            ::DeleteObject(it->second);
    }
    m_bitmaps.clear();

    if (m_pRibbon)       { m_pRibbon->Release();       m_pRibbon = NULL; }
    if (m_pFramework)    { m_pFramework->Release();    m_pFramework = NULL; }
    if (m_pImageFactory) { m_pImageFactory->Release(); m_pImageFactory = NULL; }
    if (m_pWic)          { m_pWic->Release();          m_pWic = NULL; }
}

// Короткий разбор для диалога «Диагностика ленты»: по нему видно, на каком шаге
// всё остановилось. Полная версия с путями — в host.log.
CString CRibbonHost::Diagnostic() const
{
    CString s, line;
    if (!m_pFramework)
        return L"Лента не создана: CoCreateInstance не удался.\r\n";

    line.Format(L"  CoCreateInstance: 0x%08X\r\n", static_cast<unsigned>(m_hrCreate));
    s += line;
    line.Format(L"  Initialize:       0x%08X\r\n", static_cast<unsigned>(m_hrInitialize));
    s += line;
    line.Format(L"  LoadUI:           0x%08X\r\n", static_cast<unsigned>(m_hrLoadUI));
    s += line;
    if (m_hrLoadUISelf != S_FALSE)
    {
        line.Format(L"  LoadUI (свой exe): 0x%08X\r\n", static_cast<unsigned>(m_hrLoadUISelf));
        s += line;
    }
    line.Format(L"  GetView:          0x%08X\r\n", static_cast<unsigned>(m_hrGetView));
    s += line;

    WCHAR modPath[MAX_PATH] = { 0 };
    if (m_hModUsed)
        ::GetModuleFileNameW(m_hModUsed, modPath, MAX_PATH);
    line.Format(L"  Модуль разметки: %s\r\n", modPath[0] ? modPath : L"(нет)");
    s += line;
    line.Format(L"  UIFILE MSPAINT_RIBBON: %s, %lu байт\r\n",
                m_uifileFound ? L"найден" : L"НЕ найден",
                static_cast<unsigned long>(m_uifileSize));
    s += line;
    line.Format(L"  Высота ленты: %u пикс.\r\n", m_pRibbon ? Height() : 0u);
    s += line;
    return s;
}

UINT CRibbonHost::Height() const
{
    UINT height = 0;
    if (m_pRibbon)
        m_pRibbon->GetHeight(&height);
    return height;
}

// ------------------------------------------------------------- IUnknown
IFACEMETHODIMP CRibbonHost::QueryInterface(REFIID riid, void** ppv)
{
    if (!ppv)
        return E_POINTER;
    *ppv = NULL;

    if (InlineIsEqualGUID(riid, __uuidof(IUnknown)) ||
        InlineIsEqualGUID(riid, __uuidof(IUIApplication)))
    {
        *ppv = static_cast<IUIApplication*>(this);
    }
    else if (InlineIsEqualGUID(riid, __uuidof(IUICommandHandler)))
    {
        *ppv = static_cast<IUICommandHandler*>(this);
    }
    if (!*ppv)
        return E_NOINTERFACE;

    AddRef();
    return S_OK;
}

IFACEMETHODIMP_(ULONG) CRibbonHost::AddRef()
{
    return static_cast<ULONG>(::InterlockedIncrement(&m_refs));
}

IFACEMETHODIMP_(ULONG) CRibbonHost::Release()
{
    const LONG refs = ::InterlockedDecrement(&m_refs);
    if (refs == 0)
        delete this;
    return static_cast<ULONG>(refs);
}

// ---------------------------------------------------------- IUIApplication
IFACEMETHODIMP CRibbonHost::OnViewChanged(UINT /*viewId*/, UI_VIEWTYPE typeID,
                                          IUnknown* pView, UI_VIEWVERB verb,
                                          INT /*uReasonCode*/)
{
    if (typeID == UI_VIEWTYPE_RIBBON && verb == UI_VIEWVERB_CREATE && pView && !m_pRibbon)
        pView->QueryInterface(IID_PPV_ARGS(&m_pRibbon));

    if (verb == UI_VIEWVERB_SIZE && m_hwnd)
        ::PostMessage(m_hwnd, WM_RIBBON_RESIZE, 0, 0);
    return S_OK;
}

IFACEMETHODIMP CRibbonHost::OnCreateUICommand(UINT /*commandId*/, UI_COMMANDTYPE /*typeID*/,
                                              IUICommandHandler** ppCommandHandler)
{
    if (!ppCommandHandler)
        return E_POINTER;
    *ppCommandHandler = static_cast<IUICommandHandler*>(this);
    AddRef();
    return S_OK;
}

IFACEMETHODIMP CRibbonHost::OnDestroyUICommand(UINT /*commandId*/, UI_COMMANDTYPE /*typeID*/,
                                               IUICommandHandler* pCommandHandler)
{
    if (pCommandHandler)
        pCommandHandler->Release();
    return S_OK;
}

// -------------------------------------------------------- IUICommandHandler
IFACEMETHODIMP CRibbonHost::Execute(UINT commandId, UI_EXECUTIONVERB verb,
                                    const PROPERTYKEY* /*key*/,
                                    const PROPVARIANT* /*pPropvarValue*/,
                                    IUISimplePropertySet* /*pCommandExecutionProperties*/)
{
    if (verb != UI_EXECUTIONVERB_EXECUTE)
        return S_OK;
    // У Paint здесь вызывается обработчик команды (их 219). Логики у хоста нет,
    // поэтому команда уходит в главное окно — там она попадает в строку статуса.
    if (m_hwnd)
        ::PostMessage(m_hwnd, WM_RIBBON_COMMAND, static_cast<WPARAM>(commandId), 0);
    return S_OK;
}

IFACEMETHODIMP CRibbonHost::UpdateProperty(UINT commandId, REFPROPERTYKEY key,
                                           const PROPVARIANT* /*pPropvarCurrentValue*/,
                                           PROPVARIANT* pPropvarNewValue)
{
    if (!pPropvarNewValue)
        return E_POINTER;

    // Включённость отвечаем для всех команд, иначе лента серая.
    if (IsKey(key, UI_PKEY_Enabled))
        return InitBoolProp(TRUE, pPropvarNewValue);

    const RIBBON_COMMAND* cmd = Find(commandId);
    if (!cmd)
        return E_NOTIMPL;

    if (IsKey(key, UI_PKEY_Label))
        return InitText(cmd->label, pPropvarNewValue);
    if (IsKey(key, UI_PKEY_Keytip))
        return InitText(cmd->keytip, pPropvarNewValue);
    if (IsKey(key, UI_PKEY_TooltipTitle))
        return InitText(cmd->tipTitle, pPropvarNewValue);
    if (IsKey(key, UI_PKEY_TooltipDescription))
        return InitText(cmd->tipDescription, pPropvarNewValue);
    if (IsKey(key, UI_PKEY_LargeImage))
        return InitImageProp(cmd->imageLarge, pPropvarNewValue);
    if (IsKey(key, UI_PKEY_SmallImage))
        return InitImageProp(cmd->imageSmall, pPropvarNewValue);
    if (IsKey(key, UI_PKEY_BooleanValue))
        return InitBoolProp(FALSE, pPropvarNewValue);

    // UI_PKEY_ItemsSource (содержимое галерей) и остальное Paint отдаёт из кода,
    // которого у нас нет: галереи останутся пустыми.
    return E_NOTIMPL;
}

// ---------------------------------------------------------------- служебное
const RIBBON_COMMAND* CRibbonHost::Find(UINT commandId) const
{
    for (UINT i = 0; i < g_ribbonCommandCount; ++i)
    {
        if (g_ribbonCommands[i].id == commandId)
            return &g_ribbonCommands[i];
    }
    return NULL;
}

HRESULT CRibbonHost::InitText(UINT stringId, PROPVARIANT* ppropvar)
{
    if (!stringId)
        return E_INVALIDARG;
    CString text;
    if (m_store)
    {
        if (!m_store->LoadString(stringId, text))
            return E_INVALIDARG;
    }
    else
    {
        WCHAR buf[512] = { 0 };
        if (::LoadStringW(AfxGetInstanceHandle(), stringId, buf, _countof(buf)) <= 0)
            return E_INVALIDARG;
        text = buf;
    }
    return InitStringProp(text, ppropvar);
}

HRESULT CRibbonHost::InitImageProp(UINT imageId, PROPVARIANT* ppropvar)
{
    IUIImage* image = GetImage(imageId);
    if (!image)
        return E_NOTIMPL;
    ppropvar->vt = VT_UNKNOWN;
    ppropvar->punkVal = image;
    image->AddRef();
    return S_OK;
}

IUIImage* CRibbonHost::GetImage(UINT imageId)
{
    if (!imageId)
        return NULL;
    std::map<UINT, IUIImage*>::iterator it = m_images.find(imageId);
    if (it != m_images.end())
        return it->second;                      // в том числе NULL: второй раз не грузим

    if (!m_pImageFactory)
    {
        ::CoCreateInstance(CLSID_UIRibbonImageFromBitmapFactory, NULL, CLSCTX_INPROC_SERVER,
                           IID_PPV_ARGS(&m_pImageFactory));
    }

    IUIImage* image = NULL;
    HBITMAP hbm = LoadImageFromResource(imageId);
    if (hbm)
    {
        m_bitmaps[imageId] = hbm;               // DeleteObject — в Destroy()
        if (m_pImageFactory)
        {
            // SDK: CreateImage(HBITMAP, UI_OWNERSHIP, IUIImage**) — только так,
            // никаких preferredSize/colorDepth в uiribbon.h нет.
            // UI_OWNERSHIP_COPY: копию держит framework, наш HBITMAP остаётся
            // нашим и удаляется в Destroy().
            m_pImageFactory->CreateImage(hbm, UI_OWNERSHIP_COPY, &image);
        }
    }
    m_images[imageId] = image;
    return image;
}

// PNG из ресурса IMAGE -> HBITMAP 32bpp с альфой (то же, что делает Paint через WIC).
HBITMAP CRibbonHost::LoadImageFromResource(UINT imageId)
{
    // Источник — хранилище: локальный .mun, иначе системный, иначе свой exe.
    RESOURCE_HIT hit;
    if (m_store)
        hit = m_store->Find(imageId, L"IMAGE");
    if (!hit.Found())
    {
        // Так же поступает Paint (LoadImageResource, 0x14006a080): если ресурса
        // IMAGE нет, пробуем BITMAP — это случай id 38001…38011 из разметки.
        HINSTANCE hFallback = m_store ? m_store->RibbonModule() : AfxGetInstanceHandle();
        return static_cast<HBITMAP>(
            ::LoadImage(hFallback, MAKEINTRESOURCE(imageId), IMAGE_BITMAP, 0, 0,
                        LR_CREATEDIBSECTION));
    }
    const DWORD size = ::SizeofResource(hit.module, hit.handle);
    HGLOBAL hData = ::LoadResource(hit.module, hit.handle);
    const BYTE* data = hData ? static_cast<const BYTE*>(::LockResource(hData)) : NULL;
    if (!data || !size)
        return NULL;

    if (!m_pWic)
    {
        if (FAILED(::CoCreateInstance(CLSID_WICImagingFactory2, NULL, CLSCTX_INPROC_SERVER,
                                      IID_PPV_ARGS(&m_pWic))))
        {
            ::CoCreateInstance(CLSID_WICImagingFactory, NULL, CLSCTX_INPROC_SERVER,
                               IID_PPV_ARGS(&m_pWic));
        }
    }
    if (!m_pWic)
        return NULL;

    IWICStream* stream = NULL;
    IWICBitmapDecoder* decoder = NULL;
    IWICBitmapFrameDecode* frame = NULL;
    IWICFormatConverter* converter = NULL;
    HBITMAP hbm = NULL;

    if (SUCCEEDED(m_pWic->CreateStream(&stream)) &&
        SUCCEEDED(stream->InitializeFromMemory(const_cast<BYTE*>(data), size)) &&
        SUCCEEDED(m_pWic->CreateDecoderFromStream(stream, NULL, WICDecodeMetadataCacheOnDemand,
                                                  &decoder)) &&
        SUCCEEDED(decoder->GetFrame(0, &frame)) &&
        SUCCEEDED(m_pWic->CreateFormatConverter(&converter)) &&
        SUCCEEDED(converter->Initialize(frame, GUID_WICPixelFormat32bppPBGRA,
                                        WICBitmapDitherTypeNone, NULL, 0.0,
                                        WICBitmapPaletteTypeCustom)))
    {
        UINT width = 0, height = 0;
        if (SUCCEEDED(converter->GetSize(&width, &height)) && width && height)
        {
            BITMAPINFO bmi;
            ZeroMemory(&bmi, sizeof(bmi));
            bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
            bmi.bmiHeader.biWidth = static_cast<LONG>(width);
            bmi.bmiHeader.biHeight = -static_cast<LONG>(height);
            bmi.bmiHeader.biPlanes = 1;
            bmi.bmiHeader.biBitCount = 32;
            bmi.bmiHeader.biCompression = BI_RGB;

            void* bits = NULL;
            HDC hdc = ::GetDC(NULL);
            hbm = ::CreateDIBSection(hdc, &bmi, DIB_RGB_COLORS, &bits, NULL, 0);
            ::ReleaseDC(NULL, hdc);
            if (hbm && bits)
            {
                const UINT stride = width * 4;
                converter->CopyPixels(NULL, stride, stride * height, static_cast<BYTE*>(bits));
            }
            else if (hbm)
            {
                ::DeleteObject(hbm);
                hbm = NULL;
            }
        }
    }

    if (converter) converter->Release();
    if (frame)     frame->Release();
    if (decoder)   decoder->Release();
    if (stream)    stream->Release();
    return hbm;
}
