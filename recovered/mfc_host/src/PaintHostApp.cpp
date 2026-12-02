#include "pch.h"
#include "PaintHostApp.h"
#include "MainFrame.h"

#ifdef _DEBUG
#define new DEBUG_NEW
#endif

CPaintHostApp theApp;

BEGIN_MESSAGE_MAP(CPaintHostApp, CWinApp)
END_MESSAGE_MAP()

CPaintHostApp::CPaintHostApp()
{
    // Имя приложения; строки меню/диалогов берутся из mspaint.rc (язык 1049).
    m_pszAppName = _tcsdup(_T("PaintHost"));
}

BOOL CPaintHostApp::InitInstance()
{
    INITCOMMONCONTROLSEX icc = { sizeof(icc), ICC_WIN95_CLASSES | ICC_STANDARD_CLASSES };
    ::InitCommonControlsEx(&icc);

    if (!CWinApp::InitInstance())
        return FALSE;

    // Лента — это COM: CoCreateInstance(CLSID_UIRibbonFramework) без инициализации
    // квартиры вернёт CO_E_NOTINITIALIZED. Paint делает то же самое перед
    // CPBFrame::InitRibbonUI.
    if (!AfxOleInit())
        return FALSE;

    SetRegistryKey(_T("PaintHost"));

    CMainFrame* pFrame = new CMainFrame();
    if (!pFrame->CreateHost())
    {
        delete pFrame;
        return FALSE;
    }

    m_pMainWnd = pFrame;
    pFrame->ShowWindow(SW_SHOW);
    pFrame->UpdateWindow();
    return TRUE;
}

int CPaintHostApp::ExitInstance()
{
    return CWinApp::ExitInstance();
}
