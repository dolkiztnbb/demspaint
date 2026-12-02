// hostres.h — идентификаторы, которые нужны хосту.
// Всё, что относится к оригинальным ресурсам, лежит в res/resource.h
// (сгенерирован из mspaint.exe.mui), здесь только псевдонимы и команды хоста.
#pragma once

#include "resource.h"

// Меню 113 из MUI — единственное меню с настоящими командами Paint.
#define IDR_MAIN_MENU      IDM_CONTEXT_EDIT      // 113

// Команды, добавляемые хостом в строку меню (в .rc их нет — .rc аутентичный).
#define IDM_HOST_ATTR      40001                 // диалог 105 «Свойства изображения»
#define IDM_HOST_RESIZE    40002                 // диалог 113 «Изменение размеров и наклона»
#define IDM_HOST_PAGESETUP 40003                 // диалог 133 «Параметры страницы»
// 40004 was «Лицензирование» (диалог 51200): в MUI 10.0.19041 такого диалога нет
// (он был в Windows 7), номер оставлен свободным, чтобы не сдвигать остальные.
#define IDM_HOST_ABOUT     40005

// Команды нашего меню (см. CMainFrame::BuildMenuBar).
#define IDM_HOST_SELECTALL   40010               // холст: «Выделить все»
#define IDM_HOST_CLEAR       40011               // холст: «Очистить»
#define IDM_HOST_EXIT        40012               // закрыть окно
#define IDM_HOST_CONTEXTMENU 40013               // показать меню 113 как popup
#define IDM_HOST_RIBBON_INFO 40014               // «Диагностика ленты…»
#define IDM_HOST_UNDO        40015               // холст: «Отменить»
#define IDM_HOST_REDO        40016               // холст: «Вернуть»

// Панели строки состояния.
//
// Именно с id, а не с ID_SEPARATOR: панель с ID_SEPARATOR — это панель
// сообщений MFC (CFrameWnd пишет в неё AFX_IDS_IDLEMESSAGE на каждом простое),
// и наш текст в ней затирается. Панели со своим id обновляются через
// ON_UPDATE_COMMAND_UI и живут, пока панель видна.
#define ID_INDICATOR_RES_STORE 0x7F01            // откуда взяты ресурсы
#define ID_INDICATOR_RIBBON    0x7F02            // состояние ленты
#define ID_INDICATOR_LASTCMD   0x7F03            // последняя команда ленты/меню

// Иконка хоста: mspaint.ico в res/host.rc. В MUI её нет, поэтому id живёт здесь,
// а не в сгенерированном resource.h (его перезаписывает tools/gui_emit.py).
#define IDI_MAIN           101

// Строка из STRINGTABLE (0x4E20 — «Paint»).
#define IDS_APP_TITLE      0x4E20
