@echo off
rem Сборка хоста: нужен Visual Studio 2019 (v142) с компонентом
rem "C++ MFC for latest v142 build tools" и Windows 10 SDK.
setlocal
where msbuild >nul 2>nul
if errorlevel 1 (
  echo msbuild не найден в PATH. Запустите из "x64 Native Tools Command Prompt for VS 2019".
  exit /b 1
)
msbuild "%~dp0MspaintHost.sln" /p:Configuration=Release /p:Platform=x64 /m /v:minimal
if errorlevel 1 exit /b 1
echo.
echo Готово: bin\x64\Release\MspaintHost.exe
