@echo off
rem Сборка хоста: нужны MFC для выбранного набора (v145 у VS 18 Build Tools,
rem v143 у VS 2022) и Windows 10/11 SDK. Набор .vcxproj выбирает сам; переопределить:
rem   set MSPAINT_TOOLSET=v143
setlocal
rem Консоль по умолчанию в cp866, а файл сохранён в UTF-8 — иначе русский текст
rem в echo превращается в кракозябры.
chcp 65001 >nul
set ROOT=%~dp0..\..
set OUT=%~dp0bin\x64\Release

rem Набор инструментов выбирает сам .vcxproj (v145, если установлен, иначе v143).
rem Переопределить можно так:  set MSPAINT_TOOLSET=v143
set TOOLSET_ARG=
if defined MSPAINT_TOOLSET set TOOLSET_ARG=/p:PlatformToolset=%MSPAINT_TOOLSET%

where msbuild >nul 2>nul
if errorlevel 1 (
  echo msbuild не найден в PATH. Запустите из "x64 Native Tools Command Prompt for VS".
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
if defined MSPAINT_TOOLSET (
  echo    набор инструментов задан вручную: %MSPAINT_TOOLSET%
) else (
  echo    набор инструментов: выберет .vcxproj ^(v145, если установлен, иначе v143^)
)
msbuild "%~dp0MspaintHost.sln" /p:Configuration=Release /p:Platform=x64 %TOOLSET_ARG% /m /v:minimal
if errorlevel 1 (
  echo.
  echo Сборка не удалась. Частые причины:
  echo   MSB8020 - не тот набор инструментов. v141 - это VS 2017, v170 - не набор,
  echo             а имя папки MSBuild у VS 2022; у VS 2022 набор v143, у VS 2026 v145.
  echo             Уберите /p:PlatformToolset (или "set MSPAINT_TOOLSET=") - проект
  echo             выберет установленный набор сам.
  echo   MSB8041 - в Visual Studio Installer нет MFC для этого набора: нужен компонент
  echo             "C++ MFC для последних средств сборки vNNN ^(x86 и x64^)".
  echo   MSB8036 - нет Windows 10/11 SDK.
  exit /b 1
)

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
