// RibbonGallery.cpp — COM-объекты галерей ленты.
#include "pch.h"
#include "RibbonGallery.h"
#include "HostLog.h"     // «последний шаг» для host.log

namespace {

inline bool IsKey(REFPROPERTYKEY key, REFPROPERTYKEY want)
{
    return InlineIsEqualGUID(key.fmtid, want.fmtid) && key.pid == want.pid;
}

HRESULT InitString(LPCWSTR text, PROPVARIANT* ppropvar)
{
    if (!text)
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

HRESULT InitUInt(ULONG value, PROPVARIANT* ppropvar)
{
    ppropvar->vt = VT_UI4;
    ppropvar->ulVal = value;
    return S_OK;
}

} // namespace

// ------------------------------------------------------------ CGalleryItem

CGalleryItem::CGalleryItem(const GALLERY_ENTRY& entry)
    : m_refs(1), m_entry(entry), m_label(entry.label), m_image(NULL)
{
}

CGalleryItem::~CGalleryItem()
{
    if (m_image)
        m_image->Release();
}

void CGalleryItem::SetImage(IUIImage* image)
{
    if (image)
        image->AddRef();
    if (m_image)
        m_image->Release();
    m_image = image;
}

IFACEMETHODIMP CGalleryItem::QueryInterface(REFIID riid, void** ppv)
{
    if (!ppv)
        return E_POINTER;
    *ppv = NULL;
    if (InlineIsEqualGUID(riid, __uuidof(IUnknown)) ||
        InlineIsEqualGUID(riid, __uuidof(IUISimplePropertySet)))
    {
        *ppv = static_cast<IUISimplePropertySet*>(this);
    }
    if (!*ppv)
        return E_NOINTERFACE;
    AddRef();
    return S_OK;
}

IFACEMETHODIMP_(ULONG) CGalleryItem::AddRef()
{
    return static_cast<ULONG>(::InterlockedIncrement(&m_refs));
}

IFACEMETHODIMP_(ULONG) CGalleryItem::Release()
{
    const LONG refs = ::InterlockedDecrement(&m_refs);
    if (refs == 0)
        delete this;
    return static_cast<ULONG>(refs);
}

IFACEMETHODIMP CGalleryItem::GetValue(REFPROPERTYKEY key, PROPVARIANT* ppropvar)
{
    HostSetStepf(L"лента: элемент галереи, pid %u", static_cast<unsigned>(key.pid));
    if (!ppropvar)
        return E_POINTER;
    ::PropVariantInit(ppropvar);

    if (IsKey(key, UI_PKEY_Label))
        return m_label.IsEmpty() ? E_NOTIMPL : InitString(m_label, ppropvar);

    if (IsKey(key, UI_PKEY_ItemImage))
    {
        if (!m_image)
            return E_NOTIMPL;
        ppropvar->vt = VT_UNKNOWN;
        ppropvar->punkVal = m_image;
        m_image->AddRef();
        return S_OK;
    }

    if (IsKey(key, UI_PKEY_CommandId))
        return m_entry.commandId ? InitUInt(m_entry.commandId, ppropvar) : E_NOTIMPL;

    if (IsKey(key, UI_PKEY_CommandType))
        return m_entry.commandType ? InitUInt(m_entry.commandType, ppropvar) : E_NOTIMPL;

    if (IsKey(key, UI_PKEY_CategoryId))
        return m_entry.categoryId ? InitUInt(m_entry.categoryId, ppropvar) : E_NOTIMPL;

    if (IsKey(key, UI_PKEY_Color))
        return m_entry.colorType ? InitUInt(m_entry.color, ppropvar) : E_NOTIMPL;

    if (IsKey(key, UI_PKEY_ColorType))
        return m_entry.colorType ? InitUInt(m_entry.colorType, ppropvar) : E_NOTIMPL;

    if (IsKey(key, UI_PKEY_Enabled))
    {
        ppropvar->vt = VT_BOOL;
        ppropvar->boolVal = VARIANT_TRUE;
        return S_OK;
    }

    return E_NOTIMPL;
}

// ------------------------------------------------------ CGalleryCollection

CGalleryCollection::CGalleryCollection()
    : m_refs(1)
{
}

CGalleryCollection::~CGalleryCollection()
{
    Clear();
}

void CGalleryCollection::Append(CGalleryItem* item)
{
    if (!item)
        return;
    item->AddRef();
    m_items.push_back(item);
}

IFACEMETHODIMP CGalleryCollection::QueryInterface(REFIID riid, void** ppv)
{
    if (!ppv)
        return E_POINTER;
    *ppv = NULL;
    if (InlineIsEqualGUID(riid, __uuidof(IUnknown)) ||
        InlineIsEqualGUID(riid, __uuidof(IUICollection)))
    {
        *ppv = static_cast<IUICollection*>(this);
    }
    if (!*ppv)
        return E_NOINTERFACE;
    AddRef();
    return S_OK;
}

IFACEMETHODIMP_(ULONG) CGalleryCollection::AddRef()
{
    return static_cast<ULONG>(::InterlockedIncrement(&m_refs));
}

IFACEMETHODIMP_(ULONG) CGalleryCollection::Release()
{
    const LONG refs = ::InterlockedDecrement(&m_refs);
    if (refs == 0)
        delete this;
    return static_cast<ULONG>(refs);
}

IFACEMETHODIMP CGalleryCollection::GetCount(UINT32* count)
{
    if (!count)
        return E_POINTER;
    *count = static_cast<UINT32>(m_items.size());
    return S_OK;
}

IFACEMETHODIMP CGalleryCollection::GetItem(UINT32 index, IUnknown** item)
{
    if (!item)
        return E_POINTER;
    *item = NULL;
    if (index >= m_items.size())
        return E_INVALIDARG;
    IUISimplePropertySet* p = m_items[index];
    p->AddRef();
    *item = p;
    return S_OK;
}

IFACEMETHODIMP CGalleryCollection::Add(IUnknown* item)
{
    if (!item)
        return E_POINTER;
    IUISimplePropertySet* pset = NULL;
    if (FAILED(item->QueryInterface(IID_PPV_ARGS(&pset))))
        return E_INVALIDARG;
    m_items.push_back(pset);        // QueryInterface уже сделал AddRef
    return S_OK;
}

IFACEMETHODIMP CGalleryCollection::Insert(UINT32 index, IUnknown* item)
{
    if (!item)
        return E_POINTER;
    if (index > m_items.size())
        return E_INVALIDARG;
    IUISimplePropertySet* pset = NULL;
    if (FAILED(item->QueryInterface(IID_PPV_ARGS(&pset))))
        return E_INVALIDARG;
    m_items.insert(m_items.begin() + index, pset);
    return S_OK;
}

IFACEMETHODIMP CGalleryCollection::RemoveAt(UINT32 index)
{
    if (index >= m_items.size())
        return E_INVALIDARG;
    m_items[index]->Release();
    m_items.erase(m_items.begin() + index);
    return S_OK;
}

IFACEMETHODIMP CGalleryCollection::Replace(UINT32 indexReplaced, IUnknown* itemReplaceWith)
{
    if (!itemReplaceWith || indexReplaced >= m_items.size())
        return E_INVALIDARG;
    IUISimplePropertySet* pset = NULL;
    if (FAILED(itemReplaceWith->QueryInterface(IID_PPV_ARGS(&pset))))
        return E_INVALIDARG;
    m_items[indexReplaced]->Release();
    m_items[indexReplaced] = pset;
    return S_OK;
}

IFACEMETHODIMP CGalleryCollection::Clear()
{
    for (size_t i = 0; i < m_items.size(); ++i)
        m_items[i]->Release();
    m_items.clear();
    return S_OK;
}
