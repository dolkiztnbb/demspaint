#pragma once

#include "PaintView.h"
#include "RibbonHost.h"
#include "AppletStatusBar.h"

// Защита чужих окон включена по умолчанию; MSPAINT_WINDOW_GUARD=0 её выключает.
// Объявлено здесь, потому что значение печатается в строке переключателей при
// старте (PaintHostApp.cpp), а сама защита живёт в MainFrame.cpp.
bool HostGuardOffFlag();
bool HostWindowGuardEnabled();

// Взять под защиту ровно то окно, которому уйдёт сообщение. Вызывается из
// HostGuardMessage (тот — из CPaintHostApp::PreTranslateMessage) перед
// DispatchMessage: uiribbon пересоздаёт свои окна, и обход по таймеру
// опаздывает к первому WM_TIMER новой панели.
void HostGuardWindow(HWND hwnd);

// То же, но для целого сообщения: кроме оконной процедуры защищает ещё и
// процедуру таймера. WM_TIMER с непустым lParam DispatchMessage отдаёт прямо
// функции из lParam, вообще не заходя в оконную процедуру, — падение в ней
// (NUIPane, UIRibbon.dll+0x8F2CB) убивает процесс мимо HostGuardedProc.
// Вызывается из CPaintHostApp::PreTranslateMessage вместо HostGuardWindow.
void HostGuardMessage(MSG* pMsg);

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

    // Взять окна ленты под SEH-защиту (см. HostGuardedProc): исключение из
    // оконной процедуры чужого окна ядро превращает в фатальное и убивает
    // процесс, поэтому ловить надо внутри самой процедуры.
    void GuardRibbonWindows();

    // Опись окон нити в host.log: класс, прямоугольник, видимость. Отличает
    // «ленты нет» от «лента есть, но пустая или скрытая».
    void DumpRibbonWindows();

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
    CAppletStatusBar m_status;   // как CStatBar в Paint: 6 панелей и ползунок

    CString m_storeText;     // откуда взяты .mun/.mui (для диалога диагностики)
    CString m_ribbonText;    // состояние ленты
    CString m_ribbonCrashText;   // текст падения ленты (если она упала при создании)
    BOOL    m_ribbonOk;      // лента загрузилась (для иконки в диалоге)
    CRect   m_lastLayout;    // последний прямоугольник холста (чтобы не
                             // писать в лог на каждый WM_SIZE при перетаскивании)

    virtual BOOL PreCreateWindow(CREATESTRUCT& cs);
    virtual BOOL OnCreateClient(LPCREATESTRUCT lpcs, CCreateContext* pContext);
    virtual BOOL PreTranslateMessage(MSG* pMsg);
    // SEH-обёртка: модальные циклы перемещения/изменения размера окна живут
    // внутри ::DefWindowProc(WM_NCLBUTTONDOWN/WM_SYSCOMMAND) и диспетчеризуют
    // сообщения сами — минуя PumpMessage (там __try) и HostGuardMessage. Без
    // этой обёртки падение UIRibbon при NC-отрисовке во время перетаскивания
    // окна уходит в VEH и убивает процесс (UIRibbon.dll+0x8F2CB, чтение по нулю).
    virtual LRESULT DefWindowProc(UINT message, WPARAM wParam, LPARAM lParam);
    void BuildMenuBar();
    void LayoutView();               // холст между лентой и строкой состояния
    void ShowRibbonDiagnostics();    // «Справка -> Диагностика ленты…»
    CString RibbonDiagnosticsText() const;
    void ShowContextMenu(CPoint point);
    void ShowImageProperties();          // диалог 105 «Свойства изображения»
    void ShowResizeSkew();               // диалог 113 «Изменение размеров и наклона»
    void ShowPageSetup();                // диалог 133 «Параметры страницы»
    // Файловые команды (порт CPBDoc::OnOpenDocument/OnSaveDocument + диалоги).
    void OnFileNew();                    // 20002 «Создать»
    void OnFileOpen();                   // 20003 «Открыть»
    void OnFileSave();                   // 20004 «Сохранить»
    void OnFileSaveAs();                 // 20005/20006 «Сохранить как»
    void OnFileSaveCopyAs();             // 20030/20031 «Сохранить копию как»
    void OnPasteFrom();                  // 21103 «Вставить из»
    // Запрос «сохранить изменения?» перед New/Open/выходом. Возвращает IDYES/
    // IDNO/IDCANCEL. saveAs = предложить «Сохранить как», если нет пути.
    int  PromptSaveChanges();
    void UpdateWindowTitle();            // «Имя — Paint» + модификатор «*»
    void LaunchPaint3DOrComplain();      // 59500/59501 → Paint 3D, иначе строка 59502
    void ShowStatusBar(BOOL show);

    afx_msg int  OnCreate(LPCREATESTRUCT lpCreateStruct);
    afx_msg void OnSize(UINT nType, int cx, int cy);
    afx_msg void OnTimer(UINT_PTR nIDEvent);
    afx_msg void OnClose();
    afx_msg void OnDestroy();
    afx_msg void OnContextMenu(CWnd* pWnd, CPoint point);
    afx_msg LRESULT OnRibbonCommand(WPARAM wParam, LPARAM lParam);
    afx_msg LRESULT OnRibbonResize(WPARAM wParam, LPARAM lParam);
    afx_msg LRESULT OnRibbonFlushInvalidations(WPARAM wParam, LPARAM lParam);
    afx_msg LRESULT OnPaintViewStatus(WPARAM wParam, LPARAM lParam);
    afx_msg LRESULT OnPaintViewSetZoom(WPARAM wParam, LPARAM lParam);
    afx_msg LRESULT OnPaintViewZoomStep(WPARAM wParam, LPARAM lParam);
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
    afx_msg void OnHostZoomIn();
    afx_msg void OnHostZoomOut();
    afx_msg void OnHostZoom100();
    afx_msg void OnHostToggleStatus();
    afx_msg void OnUpdateZoomIn(CCmdUI* pCmdUI);
    afx_msg void OnUpdateZoomOut(CCmdUI* pCmdUI);
    afx_msg void OnUpdateStatusBar(CCmdUI* pCmdUI);

    DECLARE_MESSAGE_MAP()
};
