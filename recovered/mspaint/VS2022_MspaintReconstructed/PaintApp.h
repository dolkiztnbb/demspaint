#pragma once
#include "framework.h"

// Names taken from the original mspaint.exe symbols (CPBApp = "Paint Brush App").
// The real class layout was stripped from the shipped PDB, so this is a fresh,
// minimal shell that keeps the original naming.
class CPBApp : public CWinApp
{
public:
    CPBApp();
    BOOL InitInstance() override;
    DECLARE_MESSAGE_MAP()
};

class CPaintFrame : public CFrameWnd
{
public:
    CPaintFrame();
    DECLARE_MESSAGE_MAP()
};
