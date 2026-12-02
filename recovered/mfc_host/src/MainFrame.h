#pragma once

#include "PaintView.h"
#include "RibbonHost.h"

class CMainFrame : public CFrameWnd
{
    DECLARE_DYNAMIC(CMainFrame)

public:
    CMainFrame();

    // Создать окно. Меню строит сам хост (в ресурсах 10.0.19041 главного меню
    // нет — его заменяет лента); настоящее контекстное меню Paint (ресурс 113
    // из mspaint.exe.mui) показывается по правой кнопке.
    BOOL CreateHost();

    // Создать ленту. Вызывается ОТДЕЛЬНО от CreateHost и уже после того, как
    // окно получило меню и окончательный размер: uiribbon ставит своё окно по
    // клиентской области на момент инициализации, а меню сдвигает её вниз —
    // лента, созданная в WM_CREATE, оказывается на высоту меню выше и
    // накладывается на заголовок окна.
    void StartRibbon();

    // Показать разбор неудачи с лентой. Вызывает приложение уже после
    // ShowWindow: внутри WM_CREATE модальное окно открывать нельзя.
    void ShowStartupDiagnostics();

    // Текст панелей строки состояния хранится здесь, а не пихается в панель
    // напрямую: панели со своим id обновляет MFC через ON_UPDATE_COMMAND_UI.

protected:
    CMenu       m_bar;       // строка меню хоста
    HACCEL      m_hAccel;    // акселераторы из MUI (ресурс 2)
    CPaintView  m_view;
    CRibbonHost* m_pRibbon;  // настоящая лента: UIFILE MSPAINT_RIBBON из .mun
                             // (COM-объект: живёт по счётчику ссылок, см. Release)
    CStatusBar  m_status;

    CString m_storeText;     // панель 0: откуда взяты .mun/.mui
    CString m_ribbonText;    // панель 1: состояние ленты
    CString m_cmdText;       // панель 2: последняя команда
    BOOL    m_ribbonOk;      // лента загрузилась (для иконки в диалоге)
    CRect   m_lastLayout;    // последний прямоугольник холста (чтобы не
                             // писать в лог на каждый WM_SIZE при перетаскивании)

    virtual BOOL OnCreateClient(LPCREATESTRUCT lpcs, CCreateContext* pContext);
    virtual BOOL PreTranslateMessage(MSG* pMsg);
    void BuildMenuBar();
    void LayoutView();               // холст между лентой и строкой состояния
    void ShowRibbonDiagnostics();    // «Справка -> Диагностика ленты…»
    CString RibbonDiagnosticsText() const;
    void ShowContextMenu(CPoint point);

    afx_msg int  OnCreate(LPCREATESTRUCT lpCreateStruct);
    afx_msg void OnSize(UINT nType, int cx, int cy);
    afx_msg void OnDestroy();
    afx_msg void OnContextMenu(CWnd* pWnd, CPoint point);
    afx_msg LRESULT OnRibbonCommand(WPARAM wParam, LPARAM lParam);
    afx_msg LRESULT OnRibbonResize(WPARAM wParam, LPARAM lParam);
    afx_msg void OnPaintCommand(UINT nID);
    afx_msg void OnHostDialog(UINT nID);
    afx_msg void OnHostAbout();
    afx_msg void OnHostSelectAll();
    afx_msg void OnHostUndo();
    afx_msg void OnHostRedo();
    afx_msg void OnHostClear();
    afx_msg void OnHostExit();
    afx_msg void OnHostContextMenuCommand();
    afx_msg void OnHostRibbonInfo();

    // Панели строки состояния.
    afx_msg void OnUpdatePaneStore(CCmdUI* pCmdUI);
    afx_msg void OnUpdatePaneRibbon(CCmdUI* pCmdUI);
    afx_msg void OnUpdatePaneLastCmd(CCmdUI* pCmdUI);

    DECLARE_MESSAGE_MAP()
};
