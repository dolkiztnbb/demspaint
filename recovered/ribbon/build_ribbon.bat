@echo off
rem Build the reconstructed Paint ribbon into an RT_RIBBON resource.
rem Needs the Windows SDK on PATH (uicc.exe, rc.exe).
rem Run from this directory:  build_ribbon.bat
setlocal
set OUT=%~dp0build
if not exist "%OUT%" mkdir "%OUT%"

uicc.exe ribbon.xml "%OUT%\ribbon.bin" /header:"%OUT%\ribbon.h" /res:"%OUT%\ribbon.rc" /name:MSPAINT_RIBBON
if errorlevel 1 goto :fail

rc.exe /nologo /fo "%OUT%\mspaint.res" "%OUT%\ribbon.rc"
if errorlevel 1 goto :fail

echo.
echo OK: %OUT%\mspaint.res
echo Add it to the host project (MspaintHost.vcxproj) and make sure the resource
echo name is MSPAINT_RIBBON, then:
echo   IUIFramework *fw; CoCreateInstance(CLSID_UIRibbonFramework, ...);
echo   fw-^>Initialize(hwnd, app);  fw-^>LoadUI(hInstance, L"MSPAINT_RIBBON", app);
exit /b 0

:fail
echo uicc/rc failed - see the messages above.
exit /b 1
