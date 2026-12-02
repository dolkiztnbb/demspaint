#pragma once

// Запуск Paint 3D из Paint 10.
//
// Восстановлено из CPBApp::ModernPaintTryLaunchViaApplicationActivationManager
// (0x140044518, recovered/mspaint/src/_no_compiland.cpp.c:52746): Paint не
// ищет exe на диске, а просит Windows активировать пакет
//   Microsoft.MSPaint_8wekyb3d8bbwe!Microsoft.MSPaint
// через IApplicationActivationManager — сначала ActivateForFile (когда есть
// файл), иначе запуск без файла. Отдельная ветвь
// CPBApp::ModernPaintTryLaunchViaLaunchURIAsync пробует URI "ms-paint:".
//
// Команды ленты: 59500 «Изменить с помощью Paint 3D», 59501 «Открыть Paint 3D»;
// строка 59502 — сообщение об ошибке, её показывает вызывающий.
BOOL LaunchPaint3D(HWND owner, LPCWSTR filePath);
