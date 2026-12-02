// RibbonHost.h — лента Windows Ribbon Framework в хосте.
//
// Повторяет то, что делает CPBFrame::InitRibbonUI (0x14003b198) в Paint:
//
//   CoCreateInstance(CLSID_UIRibbonFramework)
//   -> Initialize(hwnd, IUIApplication*)         // объект CApplication у Paint
//   -> LoadUI(hInstance, L"MSPAINT_RIBBON")      // читает ресурс UIFILE
//   -> GetView(UI_VIEWTYPE_RIBBON, IID_IUIRibbon)
//
// Разметка — настоящая: UIFILE MSPAINT_RIBBON (21 724 Б) из mspaint.exe.mun,
// картинки — 799 ресурсов IMAGE оттуда же (их же грузит Paint через WIC).
// Строки (Label/Keytip/Tooltip) — из STRINGTABLE mspaint.exe.mui по id из
// разметки; таблица id лежит в сгенерированном ribbon_cmds.h.
#pragma once

// CLSID_UIRibbonFramework, IID_IUIApplication/IUICommandHandler и UI_PKEY_*
// объявлены в uiribbon.h через DEFINE_GUID/DEFINE_PROPERTYKEY. С INITGUID они
// определяются в каждом .cpp, куда попадает этот заголовок; __declspec(selectany)
// разрешает повторы, поэтому uiribbon.lib не нужна вовсе.
#ifndef INITGUID
#  define INITGUID
#  define RIBBON_HOST_OWN_INITGUID
#endif
#include <uiribbon.h>
#ifdef RIBBON_HOST_OWN_INITGUID
#  undef INITGUID
#  undef RIBBON_HOST_OWN_INITGUID
#endif

#include <map>

#include "ribbon_cmds.h"      // таблица id команд (сгенерирована из разметки)
#include "ResourceStore.h"    // откуда брать UIFILE/IMAGE/строки

// Уведомления окну от ленты.
#define WM_RIBBON_COMMAND  (WM_APP + 21)   // WPARAM = id команды
#define WM_RIBBON_RESIZE   (WM_APP + 22)   // высота ленты изменилась

class CRibbonHost : public IUIApplication, public IUICommandHandler
{
public:
    CRibbonHost();
    virtual ~CRibbonHost();

    // Загрузить разметку и создать ленту. Возвращает S_OK или код ошибки.
    // store — источник ресурсов (локальный .mun, системный или встроенный);
    // объект живёт у приложения, здесь только ссылка.
    HRESULT Init(HWND hwnd, CResourceStore* store);
    void    Destroy();

    UINT    Height() const;                // высота ленты в пикселях
    bool    IsActive() const { return m_pFramework != NULL; }

    // Что именно ответила система на каждом шаге: HRESULT-ы, модуль, из
    // которого взяли UIFILE, его размер. Идёт в host.log и в диалог
    // «Диагностика ленты» — иначе причину «ленты нет» не видно.
    CString Diagnostic() const;

    // IUnknown
    IFACEMETHODIMP QueryInterface(REFIID riid, void** ppv);
    IFACEMETHODIMP_(ULONG) AddRef();
    IFACEMETHODIMP_(ULONG) Release();

    // IUIApplication
    IFACEMETHODIMP OnViewChanged(UINT viewId, UI_VIEWTYPE typeID, IUnknown* pView,
                                 UI_VIEWVERB verb, INT uReasonCode);
    IFACEMETHODIMP OnCreateUICommand(UINT commandId, UI_COMMANDTYPE typeID,
                                     IUICommandHandler** ppCommandHandler);
    IFACEMETHODIMP OnDestroyUICommand(UINT commandId, UI_COMMANDTYPE typeID,
                                      IUICommandHandler* pCommandHandler);

    // IUICommandHandler
    IFACEMETHODIMP Execute(UINT commandId, UI_EXECUTIONVERB verb,
                           const PROPERTYKEY* key, const PROPVARIANT* pPropvarValue,
                           IUISimplePropertySet* pCommandExecutionProperties);
    IFACEMETHODIMP UpdateProperty(UINT commandId, REFPROPERTYKEY key,
                                  const PROPVARIANT* pPropvarCurrentValue,
                                  PROPVARIANT* pPropvarNewValue);

private:
    const RIBBON_COMMAND* Find(UINT commandId) const;
    HBITMAP LoadImageFromResource(UINT imageId);
    IUIImage* GetImage(UINT imageId);
    HRESULT InitText(UINT stringId, PROPVARIANT* ppropvar);
    HRESULT InitImageProp(UINT imageId, PROPVARIANT* ppropvar);

    LONG                m_refs;
    HWND                m_hwnd;
    CResourceStore*     m_store;
    IUIFramework*       m_pFramework;
    IUIRibbon*          m_pRibbon;
    IUIImageFromBitmap* m_pImageFactory;
    IWICImagingFactory* m_pWic;
    std::map<UINT, IUIImage*> m_images;    // id IMAGE -> картинка для ленты
    std::map<UINT, HBITMAP>   m_bitmaps;   // чтобы было что удалять в Destroy()

    // Диагностика последней попытки загрузки (см. Diagnostic()).
    HRESULT   m_hrCreate;
    HRESULT   m_hrInitialize;
    HRESULT   m_hrLoadUI;
    HRESULT   m_hrLoadUISelf;     // повторная попытка со своим exe, S_FALSE — не пробовали
    HRESULT   m_hrGetView;
    HINSTANCE m_hModUsed;         // модуль, из которого читали UIFILE
    bool      m_uifileFound;      // FindResource(L"UIFILE") нашёл ресурс
    DWORD     m_uifileSize;
};
