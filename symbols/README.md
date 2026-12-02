# Бинарники и символы (что здесь лежит и чего не хватает)

Всё, что нужно инструментам из `tools/`: настоящий Paint, его ресурсы и MFC 4.2.

| Файл | Версия | Арх. | Размер | Что это |
|---|---|---|---|---|
| `mspaint_x64.exe` | **10.0.19041.5553** | x64 | 938 496 | Paint 19041; 5 ресурсов (манифест, версия, MUI, две EDP-записи) — ленты в exe нет, она в `.mun` |
| `mspaint.19041.746.x64.exe` | **10.0.19041.746** | x64 | 988 160 | Paint 19041 RTM-ветка; тот же набор из 5 ресурсов |
| `mspaint.19041.7786.x64.exe` | **10.0.19041.7786** | x64 | 938 496 | Paint 19041 последних обновлений |
| `mspaint.exe.mun` | **10.0.19041.1** | — | 2 501 632 | `SystemResources\mspaint.exe.mun`: 1103 ресурса, в том числе **`UIFILE MSPAINT_RIBBON`** (21 724 Б), 799 `IMAGE`, 33 `BITMAP`, 152 `ICON`, 36 `CURSOR`, `MENU`, `DIALOG`, `STRINGTABLE` |
| `mspaint.exe.19041.4597.mui` | 10.0.19041.4597 | — | 61 952 | русская таблица строк 19041.4597 (её читает `tools/mui_strings.py`) |
| `mspaint.exe.mui` | 6.1.7600.16385 | — | 77 312 | MUI из Windows 7 для сравнения |
| `mspaint.pdb` | 10.0.19041.5553 | x64 | 1 847 296 | публичные символы к `mspaint_x64.exe` (GUID совпадает, age в файле 3 вместо 1 — PDB перепакован) |
| `mfc42u_x64.dll` + `mfc42u.pdb` | 6.6.8063.0 | x64 | 1 468 928 / 2 502 656 | MFC 4.2, на которой собран Paint; по ней восстановлены ординалы импорта |

## Подписи PDB и адреса символов

Адрес символов = `https://msdl.microsoft.com/download/symbols/mspaint.pdb/<GUID><AGE>/mspaint.pdb`.
Печатает `python3 tools/pe_pdburl.py symbols/<файл>`.

| Бинарник | GUID | age | PDB есть локально |
|---|---|---|---|
| `mspaint.19041.746.x64.exe` | `73B3A9DE14BD90FC08FB3C4B18F4FC61` | 1 | нет |
| `mspaint_x64.exe` (19041.5553) | `C21E22F888E5C75B2502A31437463B4E` | 1 | **да** (`mspaint.pdb`) |
| `mspaint.19041.7786.x64.exe` | `656E2181858A3F99BDA156B873F13E1A` | 1 | нет |

Точные ссылки:

```
746 : https://msdl.microsoft.com/download/symbols/mspaint.pdb/73B3A9DE14BD90FC08FB3C4B18F4FC611/mspaint.pdb
5553: https://msdl.microsoft.com/download/symbols/mspaint.pdb/C21E22F888E5C75B2502A31437463B4E1/mspaint.pdb
7786: https://msdl.microsoft.com/download/symbols/mspaint.pdb/656E2181858A3F99BDA156B873F13E1A1/mspaint.pdb
```

Сервер символов Microsoft публичный (без авторизации), но из песочницы, где готовился
репозиторий, сеть до `msdl.microsoft.com` закрыта — PDB 746 и 7786 скачать не удалось.
Забирать так (Windows, любая консоль):

```powershell
symchk /v /s srv*C:\sym*https://msdl.microsoft.com/download/symbols C:\Windows\System32\mspaint.exe
# либо вручную по ссылке выше:
Invoke-WebRequest <ссылка> -OutFile mspaint.pdb
```

Проверить, что PDB от нужного файла: `python3 tools/pe_pdburl.py <exe> --check <pdb>`
(сравнивает GUID и age из CodeView-записи exe с информационным потоком PDB).

## Что даёт PDB, а что нет

Публичный PDB даёт имена функций и данных, номера строк и границы процедур — то есть
привязку `IUICommandHandler` к командам и имена вроде `CPBFrame::InitRibbonUI` вместо
`FUN_14003b198`. **Типов он не даёт**: в Win7/5553-PDB тела всё равно выходят псевдокодом
(`void*` вместо `CWnd*`), см. §5.3 отчёта.
