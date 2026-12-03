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
#define IDM_HOST_ZOOMIN      40020               // вид: «Увеличить»
#define IDM_HOST_ZOOMOUT     40021               // вид: «Уменьшить»
#define IDM_HOST_ZOOM100     40022               // вид: «100%»
#define IDM_HOST_STATUS      40023               // вид: «Строка состояния»

// Параметры страницы (диалог 133) и печать. Значения в миллиметрах, как в
// шаблоне диалога; DEVMODE собирается из них при печати.
struct HOST_PAGE_SETUP
{
    int  orientation;        // DMORIENT_PORTRAIT / DMORIENT_LANDSCAPE
    int  marginLeft;         // мм
    int  marginTop;
    int  marginRight;
    int  marginBottom;
    BOOL centerHorizontally;
    BOOL centerVertically;
    int  paperSize;          // DMPAPER_*, 0 — как в принтере по умолчанию
    int  paperSource;

    HOST_PAGE_SETUP()
        : orientation(DMORIENT_PORTRAIT), marginLeft(19), marginTop(19),
          marginRight(19), marginBottom(19), centerHorizontally(FALSE),
          centerVertically(FALSE), paperSize(0), paperSource(0)
    {
    }
};

// Панели строки состояния живут в src/AppletStatusBar.h (шесть панелей со
// своими id, как CStatBar). Здесь их быть не должно: ID_SEPARATOR-панель MFC
// затирает на каждом простое (AFX_IDS_IDLEMESSAGE), а id из этого файла уже
// никому не принадлежат.

// Версия сборки хоста. Пишется в host.log первой строкой и показывается в
// «О программе»: по одному host.log видно, какой именно код запущен (при
// сборке старой ветки строка другая, и это сразу заметно).
#define HOST_BUILD_TAG  L"2026-12-03 build24: галереи (Кисти/Фигуры/Контур/Заливка/Толщина) больше не пустые — повторный запрос ItemsSource после показа окна, фабрика IUIImage создаётся в Init, а не изнутри колбэка; InitText/InitStringProp отдают E_NOTIMPL вместо E_INVALIDARG (лента считала вызов сломанным и падала при открытии «Файл»); шрифт холсту передаётся только по командам шрифта, а не на каждый клик; DPI-awareness (build23); отложенные инвалидации — InvalidateUICommand не зовётся изнутри Execute/UpdateProperty (build23); рамка под защитой HostGuardedProc (build22); WH_CALLWNDPROC хук (build21); SEH DefWindowProc (build19); заголовок при смене состояния (build18); файловый ввод-вывод (build17); RichEdit/прозрачное выделение/растяжение (build16); образцы кнопок GDI+ (build15); таймеры под SEH (build14)"

// Иконка хоста: mspaint.ico в res/host.rc. В MUI её нет, поэтому id живёт здесь,
// а не в сгенерированном resource.h (его перезаписывает tools/gui_emit.py).
#define IDI_MAIN           101

// Строка из STRINGTABLE (0x4E20 — «Paint»).
#define IDS_APP_TITLE      0x4E20
