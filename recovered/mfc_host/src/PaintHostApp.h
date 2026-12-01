#pragma once

class CPaintHostApp : public CWinApp
{
public:
    CPaintHostApp();

    virtual BOOL InitInstance();
    virtual int  ExitInstance();

    DECLARE_MESSAGE_MAP()
};

extern CPaintHostApp theApp;
