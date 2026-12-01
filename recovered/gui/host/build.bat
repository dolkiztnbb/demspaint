@echo off
rem Visual Studio command prompt, from the recovered/gui directory
rc /nologo /fo mspaint.res mspaint.rc || goto :eof
cl /nologo /EHsc /DUNICODE /D_UNICODE /I. /Fe:paint_gui.exe host\winhost.cpp mspaint.res user32.lib gdi32.lib comctl32.lib
