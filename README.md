# demspaint

Хост «Paint» на MFC, восстановленный по ресурсам и псевдокоду настоящего
`mspaint.exe` 10.0.19041 (русский MUI). Плюс оригинальный рантайм: образ
оригинала поднимается рядом с хостом с теми же импортами, тем же heap
`msvcrt.dll` и тем же порядком статических инициализаторов.

Сборка — MSVC (набор инструментов выбирается сам: `v145`, если он установлен,
иначе `v143`), проверка данных — Python-инструментами без Windows. Всё, что получено из бинарей, лежит в репозитории вместе с исходными
файлами в `symbols/`, поэтому проверки воспроизводятся с нуля.

## Что где лежит

| Путь | Что это |
|---|---|
`symbols/` | входные данные: `mspaint_x64.exe`, `mspaint.pdb`, `mfc42u_x64.dll`, `mfc42u.pdb`, MUI/MUN |
`recovered/mfc_host/` | хост: `MspaintHost.sln`, `MainFrame`/`PaintView`/`RibbonHost`, `LegacyRuntime`, ресурсы |
`recovered/mspaint/` | псевдокод Paint (55 файлов, 133 640 строк, 3417 функций) и инвентарь `callable.csv` |
`recovered/mspaint_compilable/` | 63 единицы трансляции, которые компилируются (2468 тел, 542 заглушки) |
`recovered/mfc42u/`, `recovered/ghidra_*` | псевдокод и типы MFC 4.2 — для чтения, не для сборки |
`recovered/gui/`, `recovered/ribbon/`, `recovered/fields/` | разметка ленты, `.rc` из MUN/MUI, раскладки структур |
`recovered/libs/` | импорт-библиотека `mfc42u.lib` и ординалы |
`tools/` | инструменты: разбор PE/PDB, сверка импортов, классификатор, проверка `.rc` |

## Сборка

```
msbuild recovered\mfc_host\MspaintHost.sln /p:Configuration=Release /p:Platform=x64 /m /v:minimal
```

`/p:PlatformToolset` передавать не нужно: `.vcxproj` берёт установленный набор
(`v145`, если есть, иначе `v143`). Если передать неверный — MSB8020 «build tools
cannot be found»: `v141` — это VS 2017, `v170` — не набор, а имя папки MSBuild у
VS 2022, у VS 2022 набор называется `v143`. Дальше в `recovered/mfc_host/README.md`
есть раздел «Если сборка не идёт».

Хост запускается и без образа оригинала: тогда в `host.log` будет строка, что
оригинальный рантайм не поднялся, а окно, меню и лента работают как обычно.
Чтобы рантайм поднялся, положите `mspaint_x64.exe` рядом с exe или в `symbols\`
рядом, либо задайте `PAINT_LEGACY_IMAGE`.

## Проверки

```
python3 tools/rc_check.py recovered/mfc_host/res/mspaint.rc   # .rc: 943 ресурса, 0 ошибок
python3 tools/import_parity.py build\Release\MspaintHost.exe   # импорты против оригинала
python3 tools/import_parity.py --self symbols/mspaint_x64.exe   # контроль: 1193/1193
python3 tools/pe_facts.py                                      # BSS, TLS, CFG, владельцы malloc
python3 tools/init_table.py                                    # 79 инициализаторов по порядку
python3 tools/port_estimate.py                                 # что вообще вызываемо и почём
python3 tools/portable_scan.py --kind A-pure --min-lines 40    # классификатор функций
```

## Документы

* `recovered/REPORT.md` — что и как восстановлено, история трёх запусков хоста;
* `recovered/PAINT_CODE.md` — можно ли и как подключать восстановленный код
  (маршруты, цена, «почему не всё сразу»);
* `recovered/LEGACY_RUNTIME.md` — импорты, владение памятью и инициализация
  «в точности как в C-реализации», с приёмкой.

## Правила, которые сложились по ходу

* `.rc` и `UIFILE` берутся только из настоящих ресурсов; ничего не досочиняется.
* Через границу «наш код ↔ оригинал» ходят только `HWND`, `HBITMAP`, `HDC` и POD.
  Указатели на объекты с чужой стороны шва не пересекают границу никогда.
* Лента создаётся после меню и `ShowWindow`: uiribbon фиксирует клиентскую
  область в момент `LoadUI`.
* Диагностика — строки в `host.log`, а не модальные окна: сборка идёт на машине
  без отладчика.
