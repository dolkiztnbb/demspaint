# Дамп живой памяти `mspaint.exe` и что из него досталось

Снято `tools/dump_mspaint.py` на живой Windows 10:

* `pid 37496`, `C:\Windows\System32\mspaint.exe`, база **`0x7ff7ed790000`** (ASLR)
* 70 модулей, **845 регионов, 109,8 МБ**, снимок `2026-12-01 19:17:52`
* в архиве: `info.json`, `manifest.csv`, `regions/*.bin`, `sections/*.bin`

Дамп приехал пятью текстовыми частями (`xaa…xae`), внутри — hexdump формата
`<offset:7 hex><16 байт>` с перестановкой байт в каждой паре; собирается
`tools/hexdump_zip.py` (ZIP читается по локальным заголовкам, 859 записей,
116 МБ распаковано), разбирается `tools/analyze_dump.py`.

### Что осталось на диске после уборки

Полный дамп (109,8 МБ регионов + архив 48 МБ + 120 МБ hexdump-частей) в рабочее
пространство не помещается, поэтому оставлено только то, из чего всё считается:

```
memory/
├── info.json, manifest.csv       паспорт снимка и все 847 регионов списком
├── sections/                     живые .text/.rdata/.data/… образа Paint (~950 КБ)
└── regions/                      16 регионов: mspaint.exe (7) и MFC42u.dll (9), 2,4 МБ
```

Это ровно то, что нужно для классов, иерархии, vtables и сверки с образом
(проверено: `python3 tools/analyze_dump.py recovered/dump/memory recovered/dump`
даёт те же 32 класса и те же цепочки). Регионы остальных 68 модулей
(`windows.storage.dll`, `shell32.dll`, `uiribbon.dll`, куча) удалены — это
системные библиотеки, они и так лежат на диске в Windows. Hexdump-части и
собранный ZIP тоже удалены; при необходимости их можно прислать заново.

## Главное: классы и их размеры

Из живой памяти читаются записи MFC `CRuntimeClass`
(`LPCSTR m_lpszClassName; int m_nObjectSize; UINT m_wSchema; pfnCreateObject;
pfnGetBaseClass; …`), а `m_pfnGetBaseClass` — это функция вида
`mov rax,[rip+disp]` / `lea rax,[rip+disp]`, из которой берётся запись базового
класса. Так разворачивается вся цепочка до `CObject`.

| класс | sizeof | «своих» байт | иерархия |
|---|---|---|---|
| `CUndoBmObj` | 2664 | 112 | CUndoBmObj → CBitmapObj → CObject |
| `CBitmapObj` | 2552 | 2544 | CBitmapObj → CObject |
| `CPBFrame` | 2400 | 2064 | CPBFrame → CFrameWnd → CWnd → CCmdTarget → CObject |
| `CStatBar` | 1648 | 1368 | CStatBar → CAppletStatusBar → CStatusBar → CControlBar → CWnd → … |
| `CPBDoc` | 504 | 72 | CPBDoc → COleServerDoc → COleLinkingDoc → COleDocument → CDocument → … |
| `CTedit` | 504 | 376 | CTedit → CWnd → CCmdTarget → CObject |
| `C_PrintDialogEx` | 464 | 144 | … → CPrintDialog → CDialog → CWnd → … |
| `CImgWnd` | 416 | 288 | CImgWnd → CWnd → CCmdTarget → CObject |
| `CPBView` | 216 | 80 | CPBView → CView → CWnd → CCmdTarget → CObject |
| `CImgTool` | 80 | 72 | CImgTool → CObject |
| `CFreehandTool` | 80 | 0 | CFreehandTool → CImgTool |
| `CSelectTool` | 96 | 16 | CSelectTool → CImgTool |
| `CTextTool` | 104 | 8 | CTextTool → CSelectTool → CImgTool |
| `CAirBrushTool` / `CEraserTool` | 120 / 112 | 40 / 32 | → CFreehandTool → CImgTool |

Полностью — `classes.md` (32 класса Paint) и `mfc_classes.json`
(**187 классов самого MFC 4.2** с размерами и цепочками: `CWnd` 128,
`CCmdTarget` 64, `CObject` 8, `CDocument`, `CDialog`, `CFrameWnd` …).

Это ровно то, чего не было ни в PDB, ни в файле: **`sizeof` каждого класса и
смещение, с которого начинаются его собственные поля** (`own_fields_at` в
`classes.json`). Например, у `CPBView` свои поля начинаются с offset **136**
(216 − 80), у `CPBFrame` — с offset **336** (2400 − 2064).

## Таблицы виртуальных функций

В `.rdata` найдено **184 таблицы, 4201 слот**; слот 0 каждой — `GetRuntimeClass`,
и по его коду (`lea rax,[rip+X]`) класс опознаётся однозначно: **31 таблица**
получила имя.

| класс | методов | RVA vtable |
|---|---|---|
| `CPBDoc` | 83 | `0xa03e0` |
| `CPaintPreviewView` | 71 | `0x9fa70` |
| `CPBView` | 68 | `0xa1890` |
| `CFloatThumbNailView` | 66 | `0xa3e38` |
| `CMiniFrmWnd` | 65 | `0x9f5d0` |
| `CPBFrame` | 63 | `0xa08b0` |
| `CStatBar` / `CAppletStatusBar` | 61 | `0x9d3e8` / `0xa44a8` |
| `C_PrintDialogEx` | 59 | `0xa26c8` |

Порядок методов с именами — `vtables.md`. У остальных классов слот 0 — thunk в
`MFC42u.dll` (`ff 25 …`), то есть `GetRuntimeClass` наследуется от базового
класса, — это честно помечено.

В `.data` лежат **73 статических объекта**, у которых первый qword — указатель на
эти таблицы; то есть видно, какие глобальные объекты Paint существуют и какого
они класса (`static_objects.json`).

## Что записалось в память при старте

Сравнение живых секций с образом на диске (`init_diff.json`):

| секция | релокаций | правок в рантайме | вывод |
|---|---|---|---|
| `.text` | 0 | **0** | код в памяти байт в байт совпадает с файлом — дамп консистентен |
| `.rdata` | 4984 | 1088 qword (8704 байта в 40 участках) | это **заполненный IAT**: слоты указывают в MFC42u 587, USER32 99, KERNEL32 94, msvcrt 83, GDI32 72 — ровно наша таблица импорта |
| `.data` | 96 | **13 qword (104 байта)** | собственного статического состояния у Paint почти нет |

Важный вывод: **глобальных данных, которые «строятся при старте», у Paint
практически нет** — 104 байта на всю программу. Всё остальное состояние живое
приложение держит в куче и в объектах, а статические объекты уже
инициализированы в образе (их vtable-указатели просто релоцируются).

## Чего по-прежнему нет

* **имён полей** — известны размер объекта, смещение начала своих полей и порядок
  виртуальных методов, но не имена и типы полей: для этого нужен приватный PDB;
* значений глобальных объектов состояния — их просто нет в статике (см. выше);
* разметки ленты `MSPAINT_RIBBON` — в памяти живёт уже разобранная UI-разметка
  Ribbon Framework, но исходный ресурс это не заменяет.
