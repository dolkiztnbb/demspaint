# MspaintReconstructed (VS2022, MFC)

Каркас проекта, в котором собран весь реконструированный материал по `mspaint.exe`.

* **Собирается**: `PaintApp.cpp` / `pch.cpp` — минимальный MFC-шелл (`CPBApp`, `CPaintFrame`),
  имена взяты из символов оригинального бинарника.
* **Не собирается (только для чтения/навигации)**: элементы в фильтрах
  `RecoveredPseudocode` (55 файлов), `RecoveredDeclarations` (371),
  `RecoveredTypes` (196), `RecoveredData`.

Псевдокод из `..\src` — это результат декомпиляции машинного кода Ghidra, а не исходники
Microsoft. Он служит спецификацией/справочником для ручного переноса логики.

Требуется: Visual Studio 2022 (toolset v143) + компонент «C++ MFC for latest v143 build tools».
Проект использует современный MFC 14.x (`mfc140u.dll`), а исходный бинарник собран
под MFC 4.2 (`mfc42u.dll`) — см. ../REPORT.md.
