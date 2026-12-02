#pragma once

#include "PaintView.h"
#include "RibbonHost.h"

class CMainFrame : public CFrameWnd
{
    DECLARE_DYNAMIC(CMainFrame)

public:
    CMainFrame();

    // Создать окно: меню берётся из ресурса 113 (mspaint.exe.mui),
    // в него добавляется пункт «Диалоги» с настоящими диалогами Paint.
    BOOL CreateHost();

protected:
    CMenu      m_menu;       // меню 113
    CMenu      m_dlgMenu;    // добавляемое подменю «Диалоги»
    HACCEL     m_hAccel;     // акселераторы из MUI (ресурс 2)
    CPaintView m_view;
    CRibbonHost* m_pRibbon;  // настоящая лента: UIFILE MSPAINT_RIBBON из .mun
                             // (COM-объект: живёт по счётчику ссылок, см. Release)
    CStatusBar  m_status;    // сюда пишутся id команд, пришедших из ленты

    virtual BOOL OnCreateClient(LPCREATESTRUCT lpcs, CCreateContext* pContext);
    virtual BOOL PreTranslateMessage(MSG* pMsg);
    void AddHostMenu();
    void LayoutView();               // поставить холст под лентой

    afx_msg int  OnCreate(LPCREATESTRUCT lpCreateStruct);
    afx_msg void OnSize(UINT nType, int cx, int cy);
    afx_msg void OnDestroy();
    afx_msg LRESULT OnRibbonCommand(WPARAM wParam, LPARAM lParam);
    afx_msg LRESULT OnRibbonResize(WPARAM wParam, LPARAM lParam);
    afx_msg void OnPaintCommand(UINT nID);
    afx_msg void OnHostDialog(UINT nID);
    afx_msg void OnHostAbout();

    DECLARE_MESSAGE_MAP()
};
