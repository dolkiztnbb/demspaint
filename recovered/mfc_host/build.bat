@echo off
rem Сборка хоста: нужен Visual Studio 2019 (v142) с компонентом
rem "C++ MFC for latest v142 build tools" и Windows 10 SDK.
setlocal
where msbuild >nul 2>nul
if errorlevel 1 (
  echo msbuild не найден в PATH. Запустите из "x64 Native Tools Command Prompt for VS 2019".
  exit /b 1
)

rem --- ресурсы: .rc собирается из mspaint.exe.mui, картинки ленты — из .mun ---
rem Шаг необязательный: всё уже лежит в репозитории (res\mspaint.rc и res\mun\).
rem Нужен, чтобы пересобрать ресурсы, если поменялись tools\* или symbols\*.
set ROOT=%~dp0..\..
where python >nul 2>nul
if not errorlevel 1 (
  if exist "%ROOT%\recovered\gui\model.json" (
    echo [1/3] gui_emit.py: mspaint.rc + resource.h + res\mun ^(UIFILE/IMAGE/BITMAP^)
    python "%ROOT%\tools\gui_emit.py" "%ROOT%\recovered\gui" "%~dp0res"
    if errorlevel 1 goto :nopython
  )
  echo [2/3] rc_check.py: проверка .rc без rc.exe
  python "%ROOT%\tools\rc_check.py" "%~dp0res\mspaint.rc"
  if errorlevel 1 exit /b 1
  goto :build
) else (
  echo python не найден: беру готовые res\mspaint.rc и res\mun из репозитория.
)
goto :build

:nopython
echo.
echo Не удалось пересобрать ресурсы ^(python^) — беру готовые файлы из репозитория.

:build
echo [3/3] msbuild
msbuild "%~dp0MspaintHost.sln" /p:Configuration=Release /p:Platform=x64 /m /v:minimal
if errorlevel 1 exit /b 1
echo.
echo Готово: bin\x64\Release\MspaintHost.exe
