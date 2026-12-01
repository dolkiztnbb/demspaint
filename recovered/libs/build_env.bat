@echo off
:: MSVC x64 + Windows 10 SDK 10.0.19041 environment for the reconstruction.
:: Usage:  call recovered\libs\build_env.bat
:: Then:   cl /c file.cpp   /   link file.obj mfc42u.lib ...

set "VSDIR=C:\Program Files\Microsoft Visual Studio\2022\Community"
set "VCVARS=%VSDIR%\VC\Auxiliary\Build\vcvars64.bat"

if exist "%VCVARS%" (
    call "%VCVARS%" >nul
) else (
    set "MSVC=%VSDIR%\VC\Tools\MSVC\14.44.35207"
    set "SDK=C:\Program Files (x86)\Windows Kits\10"
    set "SDKVER=10.0.19041.0"
    set "PATH=%MSVC%\bin\Hostx64\x64;%PATH%"
    set "LIB=%MSVC%\lib\x64;%SDK%\Lib\%SDKVER%\ucrt\x64;%SDK%\Lib\%SDKVER%\um\x64"
    set "INCLUDE=%MSVC%\include;%SDK%\Include\%SDKVER%\ucrt;%SDK%\Include\%SDKVER%\um;%SDK%\Include\%SDKVER%\shared;%SDK%\Include\%SDKVER%\winrt"
)

:: Put the generated MFC42u import library first on the LIB path.
set "LIB=%~dp0;%LIB%"

echo [build_env] x64 MSVC + Windows SDK
echo [build_env] mfc42u.lib: %~dp0mfc42u.lib
