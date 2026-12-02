@echo off
rem Сборка хоста: нужен Visual Studio 2019 (v142) с компонентом
rem "C++ MFC for latest v142 build tools" и Windows 10 SDK.
setlocal
set ROOT=%~dp0..\..
set OUT=%~dp0bin\x64\Release

where msbuild >nul 2>nul
if errorlevel 1 (
  echo msbuild не найден в PATH. Запустите из "x64 Native Tools Command Prompt for VS 2019".
  exit /b 1
)

rem --- 1. ресурсы: .rc собирается из mspaint.exe.mui, картинки ленты — из ---------
rem .mun. Шаг необязательный: всё уже лежит в репозитории (res\mspaint.rc, res\mun\).
where python >nul 2>nul
if not errorlevel 1 (
  if exist "%ROOT%\recovered\gui\model.json" (
    echo [1/4] gui_emit.py: mspaint.rc + resource.h + res\mun ^(UIFILE/IMAGE/BITMAP^)
    python "%ROOT%\tools\gui_emit.py" "%ROOT%\recovered\gui" "%~dp0res"
    if errorlevel 1 goto :nopython
  )
  echo [2/4] rc_check.py: проверка .rc без rc.exe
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
echo [3/4] msbuild
msbuild "%~dp0MspaintHost.sln" /p:Configuration=Release /p:Platform=x64 /m /v:minimal
if errorlevel 1 exit /b 1

rem --- 4. локальные копии .mun/.mui ----------------------------------------------
rem Хост ищет ресурсы в порядке: %MSPAINT_RES_DIR% -> .\resources -> каталог exe ->
rem Windows\SystemResources и System32\<язык> -> встроенные в exe. Здесь кладём
rem рядом с exe те файлы, что есть в symbols\, чтобы работала первая ветка.
echo [4/4] resources: раскладываю .mun/.mui рядом с exe
if not exist "%OUT%\resources" mkdir "%OUT%\resources" >nul 2>nul
if not exist "%OUT%\resources\ru-RU" mkdir "%OUT%\resources\ru-RU" >nul 2>nul
if exist "%ROOT%\symbols\mspaint.exe.mun" (
  copy /y "%ROOT%\symbols\mspaint.exe.mun" "%OUT%\resources\mspaint.exe.mun" >nul
  echo    resources\mspaint.exe.mun        ^(UIFILE + 799 IMAGE + 33 BITMAP^)
) else (
  echo    symbols\mspaint.exe.mun нет — лента будет из встроенных ресурсов.
)
if exist "%ROOT%\symbols\mspaint.exe.19041.4597.mui" (
  copy /y "%ROOT%\symbols\mspaint.exe.19041.4597.mui" "%OUT%\resources\ru-RU\mspaint.exe.mui" >nul
  echo    resources\ru-RU\mspaint.exe.mui   ^(строки, меню, диалоги^)
) else (
  echo    symbols\mspaint.exe.19041.4597.mui нет — строки будут встроенные.
)

echo.
echo Готово: %OUT%\MspaintHost.exe
echo Откуда брать ресурсы, видно в строке статуса и в «О программе».
echo Другой каталог: set MSPAINT_RES_DIR=D:\paint-files ^&^& %OUT%\MspaintHost.exe
