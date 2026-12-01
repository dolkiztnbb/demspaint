#include "pch.h"
#include "PaintApp.h"

BEGIN_MESSAGE_MAP(CPBApp, CWinApp)
END_MESSAGE_MAP()

CPBApp theApp;

CPBApp::CPBApp() {}

BOOL CPBApp::InitInstance()
{
    CWinApp::InitInstance();

    auto* pFrame = new CPaintFrame();
    if (!pFrame->Create(nullptr, _T("mspaint (reconstructed shell)")))
        return FALSE;

    m_pMainWnd = pFrame;
    pFrame->ShowWindow(SW_SHOW);
    pFrame->UpdateWindow();
    return TRUE;
}

BEGIN_MESSAGE_MAP(CPaintFrame, CFrameWnd)
END_MESSAGE_MAP()

CPaintFrame::CPaintFrame() {}
