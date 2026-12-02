// pch.h — общий заголовок хоста (MFC, Unicode, разделяемая MFC).
#pragma once

#ifndef VC_EXTRALEAN
#define VC_EXTRALEAN
#endif

#include <afxwin.h>
#include <afxext.h>
#include <afxcmn.h>
#include <afxdlgs.h>
// AfxOleInit — из afxole.h; без него лента не создастся (CoCreateInstance
// вернёт CO_E_NOTINITIALIZED), а компилятор ругается C3861.
#include <afxole.h>

#include "hostres.h"
