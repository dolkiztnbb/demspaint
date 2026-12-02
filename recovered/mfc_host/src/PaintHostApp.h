#pragma once

#include "ResourceStore.h"

class CPaintHostApp : public CWinApp
{
public:
    CPaintHostApp();

    virtual BOOL InitInstance();
    virtual int  ExitInstance();

    // Откуда окно берёт ресурсы Paint: локальные каталоги, затем системные,
    // затем вкомпилированные в exe. Заполняется в InitInstance.
    CResourceStore& Store() { return m_store; }

    DECLARE_MESSAGE_MAP()

private:
    CResourceStore m_store;
};

extern CPaintHostApp theApp;
