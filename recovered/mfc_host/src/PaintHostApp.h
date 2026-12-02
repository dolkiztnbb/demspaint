#pragma once

#include "ResourceStore.h"

class CPaintHostApp : public CWinApp
{
public:
    CPaintHostApp();

    virtual BOOL InitInstance();
    virtual int  ExitInstance();

    // Свой цикл сообщений: DispatchMessage обёрнут в SEH. Оконная процедура
    // ЧУЖОГО окна (uiribbon) падает внутри нашего цикла, и без этого процесса
    // не спасти — сообщение уже вынуто из очереди.
    virtual BOOL PumpMessage();

    // Каждое сообщение до раздачи: запоминаем его и (первые несколько) пишем
    // в лог. Так видно, какое именно сообщение и чьё окно не дорисовалось.
    virtual BOOL PreTranslateMessage(MSG* pMsg);

    // Откуда окно берёт ресурсы Paint: локальные каталоги, затем системные,
    // затем вкомпилированные в exe. Заполняется в InitInstance.
    CResourceStore& Store() { return m_store; }

    DECLARE_MESSAGE_MAP()

private:
    CResourceStore m_store;
};

extern CPaintHostApp theApp;
