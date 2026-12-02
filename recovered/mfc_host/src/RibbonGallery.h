// RibbonGallery.h — элементы галерей ленты (IUICollection / IUISimplePropertySet).
//
// Лента Windows Ribbon не рисует галереи сама: на запрос свойства
// UI_PKEY_ItemsSource она ждёт COM-объект IUICollection, а каждый его элемент
// должен уметь отвечать на UI_PKEY_Label, UI_PKEY_ItemImage, UI_PKEY_Color и
// т.п. через IUISimplePropertySet. Ниже — минимальные реализации этих двух
// интерфейсов; данные для них берутся из настоящего Paint (см. RibbonHost.cpp,
// где перечислены id элементов 651…659, 701…723, 50301…50357, палитра и т.д.).
#pragma once

#include <vector>

#include "pch.h"

// Те же DEFINE_GUID/DEFINE_PROPERTYKEY, что и в RibbonHost.h. uiribbon.h
// защищён guard-ом, поэтому повторное включение безопасно; INITGUID нужен,
// чтобы UI_PKEY_* были определены и в этом .cpp.
#ifndef INITGUID
#  define INITGUID
#  define RIBBON_GALLERY_OWN_INITGUID
#endif
#include <uiribbon.h>
#ifdef RIBBON_GALLERY_OWN_INITGUID
#  undef INITGUID
#  undef RIBBON_GALLERY_OWN_INITGUID
#endif

// Одно описание элемента галереи. CGalleryItem делает из него COM-объект.
struct GALLERY_ENTRY
{
    CString label;          // готовый текст (для шрифтов) — приоритетнее labelId
    UINT    labelId;        // id в STRINGTABLE mspaint.exe.mui (0 = нет)
    UINT    imageId;        // ресурс IMAGE (0 = нет)
    UINT    commandId;      // UI_PKEY_CommandId (для командных элементов)
    UINT    commandType;    // UI_PKEY_CommandType
    UINT    categoryId;     // UI_PKEY_CategoryId
    COLORREF color;         // UI_PKEY_Color
    UINT    colorType;      // UI_PKEY_ColorType (0 = нет, 2 = RGB)
    UINT    value;          // смысл элемента: толщина, индекс и т.п.
    UINT    lineWidth;      // >0 — элемент «Толщина»: линию рисуем сами

    GALLERY_ENTRY()
        : labelId(0), imageId(0), commandId(0), commandType(0), categoryId(0),
          color(RGB(0, 0, 0)), colorType(0), value(0), lineWidth(0)
    {
    }
};

class CGalleryItem : public IUISimplePropertySet
{
public:
    explicit CGalleryItem(const GALLERY_ENTRY& entry);
    virtual ~CGalleryItem();

    // Готовый текст (уже разрешённый из STRINGTABLE или имя шрифта).
    void SetLabel(const CString& text) { m_label = text; }
    void SetImage(IUIImage* image);      // берёт AddRef, старый Release

    UINT GetValueId() const { return m_entry.value; }
    COLORREF GetColorValue() const { return m_entry.color; }

    // IUnknown
    IFACEMETHODIMP QueryInterface(REFIID riid, void** ppv);
    IFACEMETHODIMP_(ULONG) AddRef();
    IFACEMETHODIMP_(ULONG) Release();

    // IUISimplePropertySet
    IFACEMETHODIMP GetValue(REFPROPERTYKEY key, PROPVARIANT* ppropvar);

private:
    LONG        m_refs;
    GALLERY_ENTRY m_entry;
    CString     m_label;
    IUIImage*   m_image;
};

class CGalleryCollection : public IUICollection
{
public:
    CGalleryCollection();
    virtual ~CGalleryCollection();

    // Владение: Add/Insert берут AddRef, Clear/RemoveAt отпускают.
    void Append(CGalleryItem* item);

    // IUnknown
    IFACEMETHODIMP QueryInterface(REFIID riid, void** ppv);
    IFACEMETHODIMP_(ULONG) AddRef();
    IFACEMETHODIMP_(ULONG) Release();

    // IUICollection
    IFACEMETHODIMP GetCount(UINT32* count);
    IFACEMETHODIMP GetItem(UINT32 index, IUnknown** item);
    IFACEMETHODIMP Add(IUnknown* item);
    IFACEMETHODIMP Insert(UINT32 index, IUnknown* item);
    IFACEMETHODIMP RemoveAt(UINT32 index);
    IFACEMETHODIMP Replace(UINT32 indexReplaced, IUnknown* itemReplaceWith);
    IFACEMETHODIMP Clear();

private:
    LONG m_refs;
    std::vector<IUISimplePropertySet*> m_items;
};
