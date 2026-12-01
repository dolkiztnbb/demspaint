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

// Иконка хоста: mspaint.ico в res/host.rc. В MUI её нет, поэтому id живёт здесь,
// а не в сгенерированном resource.h (его перезаписывает tools/gui_emit.py).
#define IDI_MAIN           101

// Строка из STRINGTABLE (0x4E20 — «Paint»).
#define IDS_APP_TITLE      0x4E20
