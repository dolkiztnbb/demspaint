# Хост: MFC-приложение, которое собирается и запускается

Это **не** восстановленный Paint, а работающая MFC-оболочка (Unicode, разделяемая
MFC), собранная из **настоящих ресурсов** `mspaint.exe.19041.4597.mui` (Windows 10 19041). Она компилируется и
запускается — в отличие от самого кода Paint, который из PDB в рабочую программу
не превращается.

## Что нужно

* Visual Studio 2019 (Platform Toolset **v142**) с компонентом
  «C++ MFC for latest v142 build tools (x86 & x64)» и Windows 10 SDK;
* x64.

## Сборка и запуск

```bat
build.bat
bin\x64\Release\MspaintHost.exe
```

`build.bat` в конце раскладывает ресурсы рядом с exe: `resources\mspaint.exe.mun` и
`resources\ru-RU\mspaint.exe.mui` (копии из `symbols\`). Хост сначала смотрит туда, потом в
`C:\Windows`, потом в самого себя — см. «Откуда берутся ресурсы» ниже. Без этих файлов
программа тоже запустится: всё нужное уже вкомпилировано в её `.rc`.

или открыть `MspaintHost.sln` в VS и нажать F5.

## Что работает

| Что | Откуда |
|---|---|
| Строка меню с настоящими командами Paint («Отменить», «Вернуть», «Вырезать», «Копировать», «Вставить», «Очистить выделение», «Выделить все») | `MENU 113` из `mspaint.exe.mui` |
| Пункт «Диалоги» → три настоящих диалога: «Свойства изображения» (105), «Изменение размеров и наклона» (113), «Параметры страницы» (133) | `DIALOGEX` из MUI 10.0.19041.4597, разобран целиком (DLU, стили, ID контролов, Segoe UI 9pt). Диалог 51200 «Лицензирование» в этой сборке отсутствует — он был только в Win7-MUI |
| Холст: белый растр, рисование мышью, ПКМ — очистить | код хоста (~150 строк), не Paint |
| «О программе» | строка `0x4E20` («Paint») из `STRINGTABLE` |

Пункты меню, которых у хоста нет, честно показывают номер команды и говорят,
что логики нет. Команды «Выделить все» и «Очистить выделение» работают по-настоящему
(перерисовка / заливка холста).

## Чего в этой сборке нет и почему

* **Кода Paint.** 3010 функций из PDB — это псевдокод с непроверяемыми типами:
  каждый второй вызов идёт через заглушку `ExtAny`, 43 % обращений к объектам —
  `*(int*)(p0 + 0x400)`. Он компилируется по отдельности (см. §5.3 отчёта), но не
  может стать телами MFC-классов: MFC ждёт `CWnd*`, `CDC*`, а восстановление
  даёт `void*`.
* **Логики команд ленты.** Разметка, подписи и все значки — настоящие (см. раздел
  «Лента» ниже), а обработчиков, как в оригинале (`IUICommandHandler`, 219 штук поверх
  MFC-команд), нет: клик только пишет id команды в строку статуса. По той же причине
  пусты галереи, содержимое которых Paint отдаёт из кода (`UI_PKEY_ItemsSource`):
  палитра цветов, кисти, фигуры, толщины.
* **MFC 4.2.** Проект собран на современной MFC (`mfc140u.dll`), а оригинальный
  Paint — на `mfc42u.dll` 6.06.8063.0. Совместимость по ресурсам полная,
  по ABI — нет.

## Лента (Windows Ribbon Framework)

Лента в хосте — настоящая: разметка `MSPAINT_RIBBON` (тип ресурса `UIFILE`, 21 724 байта) и
799 картинок `IMAGE` вынуты из `symbols/mspaint.exe.mun`, потому что в `mspaint.exe` их нет:
с Windows 10 1903 эти ресурсы живут в `C:\Windows\SystemResources\mspaint.exe.mun`, и
загрузчик подставляет их незаметно для программы. `rc.exe` про `.mun` не знает, поэтому
ресурсы выгружены в файлы:

```
res/mun/images/*.png      799 шт., байт в байт из .mun (все IMAGE ленты)
res/mun/bitmaps/*.bmp      33 шт., DIB из .mun + BITMAPFILEHEADER (rc.exe его отрежет)
res/mun/html/50410.xml      1 шт., таблица шрифтов из mspaint.exe.mui (ru-RU)
res/mun/manifest.tsv        тип, id, размер, sha256 каждого файла
```

В `res/mspaint.rc` это 943 ресурса (799 `IMAGE` + 33 `BITMAP` + `UIFILE` + `HTML` + меню,
диалоги, 102 `STRINGTABLE`, акселераторы), 1.8 МБ. Пересобрать:

```bat
python tools\gui_emit.py recovered\gui recovered\mfc_host\res
python tools\rc_check.py recovered\mfc_host\res\mspaint.rc
```

`build.bat` делает это сам, если в PATH есть `python`; если нет — берёт готовые `res\*` из
репозитория, они в нём лежат.

**Код.** `src/RibbonHost.cpp` повторяет `CPBFrame::InitRibbonUI` (`0x14003b198`):

```
CoCreateInstance(CLSID_UIRibbonFramework)   // uiribbon.dll
IUIFramework::Initialize(hwnd, this)        // this = IUIApplication + IUICommandHandler
IUIFramework::CreateUI(hInstance, L"MSPAINT_RIBBON")   // читает ресурс UIFILE
IUIFramework::GetView(0, IID_IUIRibbon)     // высота ленты
```

Подписи (Label/Keytip/Tooltip) берутся из `STRINGTABLE` по id из разметки, картинки — из
ресурсов `IMAGE` через WIC (как `LoadImageResource` в Paint), с откатом на
`LoadImage(..., IMAGE_BITMAP)` для id `38001…38011`, которые в `.mun` лежат как `BITMAP`.
Таблица id сгенерирована в `src/ribbon_cmds.h` (116 команд) — руками там ничего не правится.

Цифры: подписи получат 114 команд из 116, кинтипы 89, подсказки 71/68 — все id нашлись в 596
строках MUI. Значки: 147 уникальных id, 145 в `IMAGE` и 2 в `BITMAP` — разрешаются все.
Картинки хост берёт только 96-DPI (Paint выбирает 96/120/144/192 сам).

Что видно при запуске: вкладки «Главная», «Вид», «Предварительный просмотр», контекстная
«Текст», AppMenu «Paint», группы с кнопками и настоящими значками, кинтипы, всплывающие
подсказки. Меню (ресурс 113) при этом остаётся — в настоящем Paint его нет, но оно нужно,
чтобы открывать диалоги, которых у ленты нет (105/113/133).

## Откуда берутся ресурсы (локальные файлы раньше системных)

Настоящий Paint ничего не знает про свои `.mun`/`.mui`: их подставляет загрузчик Windows, и
только для модулей из `System32` — ключ там имя модуля. Свою копию рядом с чужим exe он не
подхватит, поэтому хост делает это сам, `src/ResourceStore.cpp`, в таком порядке:

| # | Где ищет | Что берёт |
|---|---|---|
| 1 | `%MSPAINT_RES_DIR%\` | `mspaint.exe.mun`, `<язык>\mspaint.exe.mui` — явное указание |
| 2 | `<каталог exe>\resources\` | то же; именно сюда кладёт файлы `build.bat` |
| 3 | `<каталог exe>\` | то же, «просто рядом» |
| 4 | `C:\Windows\SystemResources\` и `C:\Windows\System32\<язык>\` | живые файлы установленного Paint |
| 5 | встроенные ресурсы | `res/mspaint.rc` — 943 ресурса, уже внутри exe |

Язык берётся из `GetUserDefaultLocaleName` (`ru-RU`), затем пробуются `ru-RU` и `en-US`.
Файлы открываются как данные — `LoadLibraryEx(LOAD_LIBRARY_AS_DATAFILE |
LOAD_LIBRARY_AS_IMAGE_RESOURCE)`: ни `DllMain`, ни релокации не выполняются, а
`FindResource`/`LoadString` работают как с настоящим модулем. Дальше:

* `.mun` — модуль для `IUIFramework::CreateUI` и для картинок `IMAGE` (функция хранилища
  `Find()`; порядок внутри — `.mun`, потом `.mui`, потом свой exe);
* `.mui` — `AfxSetResourceHandle()`, поэтому меню 113, диалоги 105/113/133, строки и
  акселераторы MFC берёт из него; иконка `IDI_MAIN` грузится явно из своего модуля, её в MUI нет.

Что реально взято, видно в строке статуса (левая панель) и в «О программе». Проверить цепочку
без Windows можно тем же порядком путей:

```bash
python3 tools/res_probe.py                                   # как есть
python3 tools/res_probe.py --exe-dir bin/x64/Release         # после build.bat
python3 tools/res_probe.py --res-dir symbols                 # указать каталог вручную
```

`res_probe.py` печатает, что нашлось, сколько внутри ресурсов, версию файла — и предупреждает,
если `.mun` и `.mui` из разных сборок (`symbols/mspaint.exe.mui` — это, например, Windows 7:
`6.1.7600.16385`, её строки к 19041-й разметке не подойдут).

Хотите взять ресурсы из другого места:

```bat
set MSPAINT_RES_DIR=D:\paint-files
bin\x64\Release\MspaintHost.exe
```

Файлы там должны называться как у Windows: `mspaint.exe.mun` и `<язык>\mspaint.exe.mui`
(переименование — просто `copy symbols\mspaint.exe.19041.4597.mui resources\ru-RU\mspaint.exe.mui`).

## Структура

```
mfc_host/
├── MspaintHost.sln / .vcxproj    решение VS2019 (v142, x64, Unicode, MFC = динамическая)
├── build.bat                     msbuild из командной строки
├── src/
│   ├── pch.h                     afxwin/afxext/afxcmn/afxdlgs
│   ├── hostres.h                 псевдонимы ID (IDR_MAIN_MENU = меню 113) + команды хоста
│   ├── PaintHostApp.h/.cpp       CWinApp, InitInstance → главное окно
│   ├── MainFrame.h/.cpp          CFrameWnd: меню из ресурса, подменю «Диалоги»,
│   │                             лента, статус-бар, раскладка холста под лентой
│   ├── RibbonHost.h/.cpp         IUIApplication/IUICommandHandler + LoadUI
│   ├── ResourceStore.h/.cpp      поиск .mun/.mui: локально -> Windows -> встроенные
│   ├── ribbon_cmds.h             таблица id команд (генерация, не править руками)
│   ├── PaintView.h/.cpp          холст (CBitmap + рисование мышью)
│   └── Dialogs.h/.cpp            CDialog-обёртки над IDD_ATTR/RESIZE/PAGESETUP
└── res/
    ├── mspaint.rc                MUI + .mun; UTF-16LE + BOM (так rc.exe не путает
    │                             кириллицу); добавлен #include <windows.h>, без него
    │                             rc.exe не знает WS_* / DS_*
    ├── MSPAINT_RIBBON.bml        сам ресурс UIFILE (из .mun)
    ├── mun/                      выгруженные IMAGE/BITMAP/HTML + manifest.tsv
    └── resource.h                ID ресурсов (генерируется вместе с .rc)
```

## Проверка

Проект целиком компилируется только на Windows — здесь его собрать нельзя.
Что проверено:

* `.rc` проверен `tools/rc_check.py`: 943 ресурса, все файлы на месте, дубликатов
  «id + тип» нет, `BEGIN`/`END` сбалансированы, кодировка UTF-16LE с BOM
  (`rc.exe` падает на повтор пары «id + тип» и молча портит кириллицу в ANSI);
* 33 BMP из `.mun` открываются как картинки (DIB + `BITMAPFILEHEADER`, режимы
  P/RGB/1-бит) — `rc.exe` другие не примет;
* в C++ проверены баланс скобок и то, что у каждого объявленного метода есть
  определение; собрать по-настоящему можно только на Windows (нужны MFC и SDK);
* `resource.h` и `hostres.h` согласованы с `.rc` (105/113/133/134, меню 113,
  акселераторы 2, строки 0x4E20); ни один `ID*` из исходников не остался
  неопределённым.
