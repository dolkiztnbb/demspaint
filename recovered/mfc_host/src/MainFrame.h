#pragma once

#include "PaintView.h"

class CMainFrame : public CFrameWnd
{
    DECLARE_DYNAMIC(CMainFrame)

public:
    CMainFrame();

    // Создать окно: меню берётся из ресурса 113 (mspaint.exe.mui),
    // в него добавляется пункт «Диалоги» с настоящими диалогами Paint.
    BOOL CreateHost();

protected:
    CMenu     m_menu;        // меню 113
    CMenu     m_dlgMenu;     // добавляемое подменю «Диалоги»
    CPaintView m_view;

    virtual BOOL OnCreateClient(LPCREATESTRUCT lpcs, CCreateContext* pContext);
    void AddHostMenu();

    afx_msg int  OnCreate(LPCREATESTRUCT lpCreateStruct);
    afx_msg void OnPaintCommand(UINT nID);
    afx_msg void OnHostDialog(UINT nID);
    afx_msg void OnHostAbout();

    DECLARE_MESSAGE_MAP()
};
