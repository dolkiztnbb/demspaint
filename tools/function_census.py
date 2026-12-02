#!/usr/bin/env python3
"""Перепись: каждая функция хоста и её оригинал в mspaint.exe.

Зачем этот инструмент. Декомпиляция (`recovered/mspaint/src/*.c`) — это 3417
функций с адресами, но по ней не видно, что из неё уже перенесено в хост
(`recovered/mfc_host/src/*.cpp`), а что нет. Перепись держит это в одном
документе: слева — функция хоста, справа — функция оригинала с адресом, тем,
что она делает, и статусом.

    python3 tools/function_census.py            # сводка в консоль
    python3 tools/function_census.py --write    # перегенерировать CENSUS.md

Таблица `CURATED` ниже — ручная часть: она связывает функцию хоста с адресом
в оригинале. Приложение в конце документа строится автоматически из дампа:
все функции классов, которые хост повторяет, с пометкой, где они уже
реализованы.
"""
import glob
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'recovered', 'mspaint', 'src')
OUT = os.path.join(ROOT, 'recovered', 'mfc_host', 'CENSUS.md')

# ---------------------------------------------------------------- разбор дампа

BLOCK = re.compile(r'^// address ([0-9a-fA-F]+)\s*$')


def parse_file(path):
    """Все функции одного файла декомпиляции: адрес, класс, имя, тело."""
    lines = open(path, encoding='utf-8', errors='replace').read().split('\n')
    out = []
    i, n = 0, len(lines)
    while i < n:
        m = BLOCK.match(lines[i])
        if not m:
            i += 1
            continue
        addr = int(m.group(1), 16)
        sig = []
        j = i - 1
        while j >= 0 and not lines[j].startswith('//===='):
            if lines[j].startswith('//'):
                sig.insert(0, lines[j][2:].strip())
            j -= 1
        k = i + 1
        while k < n and (lines[k].startswith('//') or not lines[k].strip()):
            k += 1
        while k < n and lines[k].lstrip().startswith('/*'):
            while k < n and '*/' not in lines[k]:
                k += 1
            k += 1
            while k < n and not lines[k].strip():
                k += 1
        body, depth, started = [], 0, False
        while k < n:
            if lines[k].startswith('//====') and started:
                break
            body.append(lines[k])
            depth += lines[k].count('{') - lines[k].count('}')
            if '{' in lines[k]:
                started = True
            if started and depth <= 0:
                k += 1
                break
            k += 1
        text = '\n'.join(body)
        m2 = re.search(r'\b([A-Za-z_]\w*)::(~?[A-Za-z_]\w*)\s*\(', text)
        if m2:
            cls, name = m2.group(1), m2.group(2)
        else:
            m3 = re.search(r'\b([A-Za-z_]\w*)\s*\(', text)
            cls, name = '', (m3.group(1) if m3 else '?')
            for s in sig:
                m4 = re.search(r'([A-Za-z_]\w*)::(~?[A-Za-z_]\w*)\s*\(', s)
                if m4:
                    cls, name = m4.group(1), m4.group(2)
                    break
        calls = sorted(set(re.findall(r'\b([A-Za-z_]\w*::[A-Za-z_]\w*)\s*\(', text))
                       - {'%s::%s' % (cls, name)})
        out.append({'addr': addr, 'cls': cls, 'name': name,
                    'file': os.path.basename(path),
                    'lines': len([x for x in body if x.strip()]),
                    'calls': calls})
        i = k
    return out


def parse_all():
    res = []
    for path in sorted(glob.glob(os.path.join(SRC, '*.c'))):
        res.extend(parse_file(path))
    return res


# ------------------------------------------------------------ ручная перепись
#
# (класс оригинала, функция оригинала, функция хоста, что делает оригинал,
#  статус)
#   портировано — поведение повторено по декомпиляции;
#   приближено  — результат тот же, механика проще;
#   своё        — в оригинале другая подсистема, хост делает по-своему;
#   —           (в приложении) в хосте нет.

CANVAS = 'Холст'
SEL = 'Выделение'
TOOLS = 'Инструменты'
RIBBON = 'Лента'
TEXT = 'Текст'
PRINT = 'Печать'
SHELL = 'Меню, диалоги, статус-бар'
CLIP = 'Буфер обмена'

CURATED = [
    # ---- холст: отрисовка ----
    ('CPBView', 'OnDraw', 'CPaintView::OnDraw', CANVAS,
     'берёт CDC::m_ps.rcPaint и кладёт рисунок только в этот прямоугольник', 'приближено'),
    ('CImgWnd', 'OnPaint', 'CPaintView::DrawFrame', CANVAS,
     'один проход: хук инструмента → DrawImage → DrawTracker → миниатюра', 'приближено'),
    ('CImgWnd', 'DrawImage', 'CPaintView::DrawFrame', CANVAS,
     '392 строки: GDI+ Bitmap и StretchBlt по масштабу, палитра, GetDrawRects', 'приближено'),
    ('CWindowDecorator', 'DrawViewBackground', 'CPaintView::DrawViewBackground', CANVAS,
     'вертикальный градиент RGB(0xC5,0xCF,0xDF)→RGB(0xDD,0xE6,0xF3), в высоком контрасте COLOR_WINDOW', 'портировано'),
    ('CWindowDecorator', 'DrawDropShadow', 'CPaintView::DrawCanvasShadow', CANVAS,
     '211 строк GDI+: тень полотна справа и снизу', 'приближено'),
    ('CImgWnd', 'OnEraseBkgnd', 'CPaintView::OnEraseBkgnd', CANVAS,
     'DrawBackground + SetVirtualCursorBounds, возвращает 1 (стирание сделано сами)', 'приближено'),
    ('CImgWnd', 'DrawGrid', 'CPaintView::DrawPixelGrid', CANVAS,
     '204 строки: сетка по пикселям при большом масштабе', 'приближено'),
    ('CImgWnd', 'CmdClear', 'CPaintView::Clear', CANVAS,
     'залить полотно цветом 2', 'портировано'),
    ('CImgWnd', 'CmdInvertColors', 'CPaintView::InvertColors', CANVAS,
     'инверсия через GDI+ (у нас побайтно по растру)', 'приближено'),
    # ---- холст: масштаб и прокрутка ----
    ('CImgWnd', 'SetZoom', 'CPaintView::SetZoom', CANVAS,
     'масштаб 12.5…800 %, панель масштаба в строке состояния, CheckScrollBars', 'портировано'),
    ('CImgWnd', 'ZoomIn', 'CPaintView::ZoomIn', CANVAS,
     'следующий шаг масштаба + NarratorBridge::Announce', 'портировано'),
    ('CImgWnd', 'ZoomOut', 'CPaintView::ZoomOut', CANVAS,
     'предыдущий шаг масштаба', 'портировано'),
    ('CImgWnd', 'CheckScrollBars', 'CPaintView::UpdateScrollBars', CANVAS,
     'полосы прокрутки по ScaledSize, SetScrollInfo, CRulerBar::SetScroll', 'приближено'),
    ('CImgWnd', 'OnScroll', 'CPaintView::OnHScroll', CANVAS,
     'общая прокрутка H/V: SetScrollInfo + перерисовка', 'приближено'),
    ('CImgWnd', 'OnMouseWheel', 'CPaintView::OnMouseWheel', CANVAS,
     'колесо: Ctrl — масштаб, иначе вертикальная прокрутка', 'портировано'),
    ('CImgWnd', 'ClientToImage', 'CPaintView::ClientToImage', CANVAS,
     'экран → точка изображения с учётом масштаба и прокрутки', 'портировано'),
    ('CImgWnd', 'ImageToClient', 'CPaintView::ImageToClient', CANVAS,
     'обратное преобразование', 'портировано'),
    ('CImgWnd', 'GetImageRect', 'CPaintView::ImageRectOnScreen', CANVAS,
     'прямоугольник полотна в клиентских координатах', 'портировано'),
    ('CImgWnd', 'OnSize', 'CPaintView::OnSize', CANVAS,
     'пересчёт прокрутки и буфера кадра', 'портировано'),
    # ---- выделение: рамка ----
    ('CTracker', 'DrawBorder', 'CPaintView::DrawTrackerBorder', SEL,
     'четыре PatBlt узорной кистью 8x8, цвета COLOR_WINDOWTEXT/COLOR_HIGHLIGHT', 'портировано'),
    ('CTracker', 'DrawHandles', 'CPaintView::DrawTrackerHandles', SEL,
     'квадратики 5x5 в восьми точках по маске EDGES (BITMAP 0x1f55/0x1f56)', 'портировано'),
    ('CImgWnd', 'DrawTracker', 'CPaintView::DrawMarquee', SEL,
     'рамка полотна (маска 0xc/0xf) + рамка текущего инструмента', 'приближено'),
    ('CImgWnd', 'AdjustTrackerRect', 'CPaintView::TrackerRect', SEL,
     'масштаб → InflateRect(2,2) → right++/bottom++', 'портировано'),
    ('CImgWnd', 'EraseTracker', 'CPaintView::InvalidateDocRect', SEL,
     'стереть прежнюю рамку: инвалидация её прямоугольника', 'портировано'),
    ('CTracker', 'HitTest', 'CPaintView::HitTestSelection', SEL,
     'зоны по 31 пикселю при 96 dpi; 2 — внутри, 3..10 — стороны и углы', 'портировано'),
    ('CImgWnd', 'ModifySelectionArea', 'CPaintView::ModifySelectionArea', SEL,
     '102 строки: тянем сторону/угол, прямоугольник поджимается так, чтобы не вывернуться', 'портировано'),
    ('CImgWnd', 'ResizeMouseHandler', 'CPaintView::ContinueDraw', SEL,
     '113 строк: ModifySelectionArea + перерисовка рамки; Shift — пропорции полотна (SetIntProp 0x20d)', 'приближено'),
    ('CImgWnd', 'EndResizeOperation', 'CPaintView::EndDraw', SEL,
     'завершение перетаскивания стороны выделения', 'портировано'),
    ('CTedit', 'SetTransparentMode', 'CPaintView::SetTextTransparent', TEXT,
     '35 строк: режим в двух полях, кисть цвета 2 для непрозрачного фона, перерисовка', 'портировано'),
    ('CImgWnd', 'CommitCurrentTool', 'CPaintView::CommitCurrentTool', TOOLS,
     '24 строки: смена инструмента фиксирует незавершённое выделение', 'портировано'),
    ('CImgWnd', 'CmdCopy', 'CPaintView::CmdCopy', CLIP,
     '91 строка: выделение или всё полотно → CBitmapObj → CF_DIB/CF_BITMAP в буфер', 'приближено'),
    ('CImgWnd', 'CmdCut', 'CPaintView::CmdCut', CLIP,
     '26 строк: CmdCopy + CmdClear; без выделения — только копия', 'портировано'),
    ('CImgWnd', 'CmdPaste', 'CPaintView::CmdPaste', CLIP,
     '71 строка: снять рамку, SetUndo, затем PasteImageClip', 'портировано'),
    ('CImgWnd', 'PasteImageClip', 'CPaintView::PasteDibToCanvas', CLIP,
     '383 строки: CF_DIB → CF_BITMAP → CF_METAFILEPICT, поджатие к полотну, MakeBrush и рамка', 'приближено'),
    ('CImgWnd', 'CopyBMAndPal', 'CPaintView::CreateDibFromRect', CLIP,
     '79 строк: прямоугольник выделения либо всё полотно', 'портировано'),
    ('CImgWnd', 'CopyDC', 'CPaintView::CreateDibFromRect', CLIP,
     '83 строки: копия растра в HBITMAP + палитра; у нас сразу CF_DIB 32 бита', 'приближено'),
    ('CImgWnd', 'CmdClear', 'CPaintView::CmdClear', CLIP,
     '84 строки: залить выделение цветом 2', 'портировано'),
    ('CImgWnd', 'ZoomedInDP', 'CPaintView::OnLButtonDown', TOOLS,
     '296 строк: главный диспетчер мыши — HitTest рамки, курсоры, SelectionDragHandler, привязка к сетке, вызовы инструмента по 0x200/0x201/0x202/0x400', 'приближено'),
    # ---- выделение: перенос ----
    ('CImgWnd', 'StartSelectionDrag', 'CPaintView::StartSelectionDrag', SEL,
     'CopyTo(&theImgBrush,&theBackupBrush), SetCapture, RecalcMask/PickupSelection, EraseTracker, Ctrl → CommitSelection', 'портировано'),
    ('CImgWnd', 'MoveSelectionDrag', 'CPaintView::MoveSelectionDrag', SEL,
     'OffsetRect с поджатием к полотну, затем ShowBrush/DrawBrush', 'портировано'),
    ('CImgWnd', 'EndSelectionDrag', 'CPaintView::EndSelectionDrag', SEL,
     'CommitSelection(0), FinishUndo, ReleaseCapture, InvalImgRect', 'портировано'),
    ('CImgWnd', 'CancelSelectionDrag', 'CPaintView::CancelSelectionDrag', SEL,
     'вернуть буфер из theBackupBrush, CancelPainting, InvalImgRect', 'портировано'),
    ('CImgWnd', 'SelectionDragHandler', 'CPaintView::ContinueDraw', SEL,
     'маршрутизация сообщений 0x100/0x200/0x202 (движение/отпускание/двойной клик)', 'приближено'),
    ('CSelectTool', 'OnDrag', 'CPaintView::SelectionFromRect', SEL,
     'прямоугольное выделение по перетаскиванию, EraseTracker+DrawTracker', 'приближено'),
    ('CFreehandSelectTool', 'CreatePolyRegion', 'CPaintView::SelectionFromPolygon', SEL,
     'полигон → регион → маска выделения', 'приближено'),
    ('CImgWnd', 'CmdInvertSelect', 'CPaintView::InvertSelection', SEL,
     'инверсия маски выделения', 'портировано'),
    ('CImgWnd', 'CmdCrop', 'CPaintView::CropToSelection', SEL,
     'обрезать полотно по выделению, UNdo через BeginUndo', 'приближено'),
    # ---- инструменты ----
    ('CImgTool', 'OnStartDrag', 'CPaintView::BeginDraw', TOOLS,
     'виртуальный старт: инструмент сам решает, что делать с точкой', 'приближено'),
    ('CImgTool', 'OnMove', 'CPaintView::ContinueDraw', TOOLS,
     'штрих от прошлой точки к новой', 'приближено'),
    ('CImgWnd', 'OnMouseMove', 'CPaintView::OnMouseMove', TOOLS,
     'координаты в панель 0, RefreshCursorVisual, передача в инструмент', 'приближено'),
    ('CStrokeTool', 'OnStylusDown', 'CPaintView::StrokeLine', TOOLS,
     'кисть создаётся CreateBrush, штрих идёт через operation record', 'приближено'),
    ('CImgWnd', 'MakeBrush', 'CPaintView::EraserWidth', TOOLS,
     '210 строк: сборка кисти по толщине/форме/цвету', 'приближено'),
    ('CShapeTool', 'OnAttributeChanged', 'CPaintView::RenderShape', TOOLS,
     '238 строк: пересборка фигуры при смене атрибутов ленты', 'приближено'),
    ('CShapeToolModifyingState', 'UpdateOperation', 'CPaintView::BuildShape', TOOLS,
     '102 строки: геометрия фигуры по двум точкам и типу', 'приближено'),
    ('CDrawShapeOperation', 'Render', 'CPaintView::FillPolygon', TOOLS,
     'GDI+ Graphics::FillPolygon/DrawPolygon с матрицей', 'приближено'),
    ('CImgWnd', 'OnKeyDown', 'CPaintView::OnKeyDown', TOOLS,
     'Delete — очистить выделение, Esc — CancelSelectionDrag, стрелки — сдвиг', 'приближено'),
    ('CImgWnd', 'SetToolCursor', 'CPaintView::OnSetCursor', TOOLS,
     'курсор инструмента: id >= 0x7f00 — системный, иначе ресурс mspaint.exe.mun', 'приближено'),
    ('CImgTool', 'GetCursorID', 'CPaintView::OnSetCursor', TOOLS,
     'id курсора из поля инструмента (+0x40)', 'приближено'),
    # ---- лента ----
    ('CApplication', 'Initialize', 'CRibbonHost::Init', RIBBON,
     'IUIFramework::Initialize + LoadUI, OnCreateUICommand на все id', 'портировано'),
    ('CPBApp', 'SetRibbonMode', 'CRibbonHost::SetRibbonMode', RIBBON,
     'm_modes |= 1<<mode, пары 1↔2 и 3↔4, затем IUIFramework::SetModes', 'портировано'),
    ('CPBFrame', 'InitRibbonUI', 'CRibbonHost::ApplyModes', RIBBON,
     'Initialize + LoadUI + GetView, маска 0→2, SetRibbonMode(3), InvalidateUICommand(21701, ItemsSource)', 'портировано'),
    ('CPBFrame', 'UpdateRibbon', 'CRibbonHost::ApplyModes', RIBBON,
     'пересчёт режимов и высоты ленты при смене инструмента', 'портировано'),
    ('CPBFrame', 'SetRibbonHeight', 'CRibbonHost::Height', RIBBON,
     'высота ленты из GetView → раскладка окна', 'портировано'),
    ('CPBFrame', 'GetGalleryInfo', 'CRibbonHost::OnCreateUICommand', RIBBON,
     'карта id → объект-сайт: ровно шесть галерей 21401, 21501, 21502, 21503, 21601, 21701 и никаких других', 'портировано'),
    ('CPBFrame', 'GetCommandInfo', 'CRibbonHost::OnCreateUICommand', RIBBON,
     'какая команда каким обработчиком обслуживается (тумблер/галерея/команда)', 'приближено'),
    ('CColorGallerySite', 'GetDynamicItemInfo', 'CRibbonHost::BuildGallery', RIBBON,
     '20 образцов тройкой {цвет, ColorType=2, 0} + GetBestIconResource', 'портировано'),
    ('CColorGallerySite', 'Execute', 'CRibbonHost::Execute', RIBBON,
     'UI_PKEY_Color → атрибут 0x1f (цвет 1) или 0x20 (цвет 2)', 'портировано'),
    ('CColorGallerySite', 'SetNewColor', 'CRibbonHost::SelectColorValue', RIBBON,
     'запись выбранного цвета в атрибут и инвалидация образцов', 'портировано'),
    ('CColorGallerySite', 'StartPreview', 'CRibbonHost::Execute', RIBBON,
     'наведение на образец — предпросмотр цвета (PREVIEW)', 'нет'),
    ('CColorGallerySite', 'UpdatePreview', 'CRibbonHost::Execute', RIBBON,
     'обновление предпросмотра при движении по палитре', 'нет'),
    ('CPaintToolGallerySite', 'GetDynamicItemInfo', 'CRibbonHost::BuildGallery', RIBBON,
     '0x5399 → 9 кистей, 0x53fd → 23 фигуры; пары id картинок 403xx/407xx', 'портировано'),
    ('CPaintToolGallerySite', 'GetSelectedItemIndex', 'CRibbonHost::SelectedIndex', RIBBON,
     'текущий элемент галереи по индексу из состояния инструмента', 'портировано'),
    ('CFontSite', 'UpdateProperty', 'CRibbonHost::UpdateFontProperties', RIBBON,
     'UI_PKEY_FontProperties: заполнить IPropertyStore (Bold/Italic/Underline/Strike/Family/Size)', 'портировано'),
    ('CFontSite', 'Execute', 'CRibbonHost::ApplyFontStore', RIBBON,
     'FontProperties_ChangedProperties → применить к тексту (EM_SETCHARFORMAT)', 'портировано'),
    ('XRibbonApplication', 'OnViewChanged', 'CRibbonHost::OnViewChanged', RIBBON,
     'высота ленты → WM_RIBBON_RESIZE и пересчёт клиента', 'портировано'),
    ('XRibbonApplication', 'OnCreateUICommand', 'CRibbonHost::OnCreateUICommand', RIBBON,
     'выдаёт IUICommandHandler на каждый id (в оригинале — свой сайт под тип)', 'портировано'),
    ('XGenericCommandSiteCommandHandler', 'UpdateProperty', 'CRibbonHost::UpdatePropertyImpl', RIBBON,
     '385 строк: общий поставщик свойств для команд (Enabled/Label/BooleanValue/ItemsSource)', 'приближено'),
    ('XGenericCommandSiteCommandHandler', 'Execute', 'CRibbonHost::Execute', RIBBON,
     'общий обработчик команд', 'приближено'),
    ('XGenericGallerySiteCommandHandler', 'UpdateProperty', 'CRibbonHost::UpdatePropertyImpl', RIBBON,
     '606 строк: свойства элементов галерей и коллекция ItemsSource', 'приближено'),
    ('XGenericGallerySiteCommandHandler', 'Execute', 'CRibbonHost::SelectGalleryItem', RIBBON,
     'выбор элемента галереи', 'приближено'),
    ('CShapeModesGallery', 'GetDynamicItemInfo', 'CRibbonHost::BuildGallery', RIBBON,
     'галереи «Контур» и «Заливка» (21502/21503): свои картинки и медиа на индекс', 'портировано'),
    ('CShapeModesGallery', 'Execute', 'CRibbonHost::Execute', RIBBON,
     'выбор контура/заливки → атрибут фигуры', 'приближено'),
    ('CShapeModesGallery', 'GetToolMediaOnIndex', 'CRibbonHost::BuildGallery', RIBBON,
     'какое «медиа» (толщина линии/тип заливки) соответствует индексу', 'приближено'),
    ('CToolSizeGallerySite', 'GetDynamicItemInfo', 'CRibbonHost::BuildGallery', RIBBON,
     'галерея «Толщина» 21601: строка ширины рисуется, а не берётся из ресурсов', 'портировано'),
    ('CToolSizeGallerySite', 'GetImageAndLabelId', 'CRibbonHost::WidthImage', RIBBON,
     'id картинки и подписи для толщины', 'приближено'),
    ('CToolSizeGallerySite', 'Execute', 'CRibbonHost::Execute', RIBBON,
     'смена толщины инструмента по индексу', 'приближено'),
    # ---- текст ----
    ('CTextTool', 'CreateTextEditObject', 'CPaintView::StartText', TEXT,
     'Create() RichEdit поверх полотна, рамка и каретка', 'приближено'),
    ('CTextTool', 'PlaceTextOnBitmap', 'CPaintView::CommitText', TEXT,
     'перенос надписи в растр при уходе с инструмента', 'приближено'),
    ('CTedit', 'SetBold', 'CPaintView::SetTextFont', TEXT,
     'CHARFORMAT2W: начертание, кегль, гарнитура', 'приближено'),
    ('CTedit', 'SetFontSize', 'CPaintView::SetTextFont', TEXT,
     'кегль в твипах (пункты × 20)', 'портировано'),
    ('CTedit', 'SetFontName', 'CPaintView::SetTextFamily', TEXT,
     'гарнитура надписи', 'портировано'),
    ('CTedit', 'OnNcPaint', 'CPaintView::DrawTextOverlay', TEXT,
     'рамка надписи с восемью ручками и каретка', 'приближено'),
    ('CTedit', 'PreTranslateMessage', 'CPaintView::TextOnKey', TEXT,
     'клавиши внутри надписи: стрелки, Home/End, Ctrl+Z', 'приближено'),
    ('CTedit', 'GetBitmap', 'CPaintView::CommitText', TEXT,
     'растр надписи для вставки в изображение', 'приближено'),
    # ---- печать ----
    ('CPrintResObj', 'BeginPrinting', 'CPaintView::OnBeginPrinting', PRINT,
     'по DEVMODE и полям считается область печати и раскладка страниц', 'приближено'),
    ('CPrintResObj', 'PrintPage', 'CPaintView::OnPrint', PRINT,
     'на страницу свой кусок через StretchDIBits, без уменьшения рисунка', 'приближено'),
    ('CPrintResObj', 'EndPrinting', 'CPaintView::OnEndPrinting', PRINT,
     'восстановить масштаб и прокрутку после печати', 'портировано'),
    ('CPaintPreviewView', 'OnActivateView', 'CPaintView::OnPreparePrinting', PRINT,
     'режим предпросмотра: одна/две страницы, Print Preview 20017', 'приближено'),
    # ---- оболочка ----
    ('CImgWnd', 'ShowContextMenu', 'CPaintView::ShowContextMenu', SHELL,
     'контекстное меню холста (ресурс 113)', 'портировано'),
    ('CAppletStatusBar', 'OnSize', 'CAppletStatusBar::OnSize', SHELL,
     'раскладка панелей строки состояния', 'приближено'),
    ('CAppletZoomControl', 'GetSliderPositionFromZoom', 'CAppletStatusBar::SetZoom', SHELL,
     'позиция ползунка по масштабу', 'приближено'),
    ('CAppletZoomControl', 'GetNextHigherPreset', 'CPaintView::ZoomIn', SHELL,
     'следующий пресет масштаба (12.5, 25, 50, 100, 200, 400, 800)', 'портировано'),
    ('CAppletZoomControl', 'UpdateLabel', 'CAppletStatusBar::PercentText', SHELL,
     'подпись процентов у ползунка', 'портировано'),
    ('CStatBar', 'SetXYPanelText', 'CAppletStatusBar::SendText', SHELL,
     '108 строк: панель координат/размера с раскладкой по DPI', 'приближено'),
    ('CStatBar', 'Create', 'CAppletStatusBar::CreateStatus', SHELL,
     '160 строк: создание панелей, иконок и ползунка масштаба', 'приближено'),
    ('CImageAttr', 'OnInitDialog', 'CAttrDlg::OnInitDialog', SHELL,
     'диалог 105 «Цветность»; у нас размер/единицы — свой Win32-диалог', 'своё'),
    ('CStretchSkewDlg', 'OnOK', 'CResizeDlg::OnOK', SHELL,
     'диалог 113 «Растяжение и наклон»', 'приближено'),
    ('C_PrintDialogEx', 'DoModal', 'CPageSetupDlg::DoModal', SHELL,
     'диалог 133 «Параметры страницы» с принтером', 'приближено'),
]

# Дополнительно: важные не перенесённые функции, которые стоит делать
# следующими (класс, функция, почему важна).
TODO_IMPORTANT = [
    ('CImgWnd', 'ModifySelectionArea', 'изменение размера выделения за рамку (сейчас только перенос)'),
    ('CImgWnd', 'ResizeMouseHandler', 'тянем рамку выделения/полотна — единый обработчик оригинала'),
    ('CImgWnd', 'ZoomedInDP', 'поведение при масштабе > 100 %: сетка, курсор-клетка, пипетка'),
    ('CImgWnd', 'CmdCopy', '«Копировать» через CBitmapObj и буфер обмена OLE'),
    ('CImgWnd', 'CmdPaste', '«Вставить»: PasteImageClip 383 строки, масштаб и положение'),
    ('CImgWnd', 'CmdCut', '«Вырезать»: копия + очистка выделения'),
    ('CImgWnd', 'CmdFlipBshH', 'отражение (у нас FlipImage по растру, в оригинале CImgBrush)'),
    ('CImgWnd', 'PrepareForBrushChange', 'подготовка кисти при смене толщины/цвета'),
    ('CImgWnd', 'ShowBrush', 'показ кисти-курсора (в т.ч. для ластика)'),
    ('CImgWnd', 'CommitCurrentTool', 'фиксация незавершённого инструмента при смене'),
    ('CColorGallerySite', 'StartPreview', 'предпросмотр цвета при наведении (PREVIEW-глагол)'),
    ('CColorGallerySite', 'UpdatePreview', 'движение по палитре без выбора'),
    ('CPaintPreviewView', 'OnPreviewTwoPage', 'две страницы в предпросмотре'),
    ('CPrintResObj', 'PrintPage', 'точная сетка страниц при печати больше листа'),
    ('CTedit', 'SetTransparentMode', 'прозрачный фон надписи (кнопки «Прозрачный/Непрозрачный»)'),
    ('CPBFrame', 'SetLastSelectTool', 'какой инструмент выделения использовался последним'),
    ('CUndoBmObj', 'DoUndo', 'отмена через образы CImgBrush, а не снимки всего растра'),
]


def build(orig):
    idx = {}
    for o in orig:
        idx.setdefault((o['cls'], o['name']), o)
    host_of = {}
    for cls, name, host, group, descr, status in CURATED:
        if (cls, name) in idx:
            host_of[(cls, name)] = host
    return idx, host_of


def curated_section(group):
    rows = [c for c in CURATED if c[3] == group]
    if not rows:
        return []
    out = ['| функция хоста | оригинал | что делает оригинал | статус |',
           '|---|---|---|---|']
    for cls, name, host, _, descr, status in sorted(rows, key=lambda r: r[2]):
        out.append('| `%s` | `%s::%s` | %s | %s |' % (host, cls, name, descr, status))
    return out


APPENDIX_CLASSES = [
    ('CImgWnd', 'холст: рисование, масштаб, прокрутка, выделение, буфер обмена'),
    ('CPBView', 'представление MFC вокруг CImgWnd: команды, печать, фокус'),
    ('CPBApp', 'приложение: режимы ленты, атрибуты, enterprise-режим'),
    ('CPBFrame', 'главное окно: лента, строка состояния, диалоги'),
    ('CPBDoc', 'документ: открытие/сохранение, кодеки'),
    ('CImgTool', 'база инструментов: OnStartDrag/OnMove/OnEndDrag'),
    ('CPaintTool', 'инструменты рисования (кисти, фигуры)'),
    ('CStrokeTool', 'штриховые инструменты: кисть, карандаш, ластик'),
    ('CShapeTool', 'фигуры: атрибуты, операция, состояние'),
    ('CSelectTool', 'прямоугольное выделение'),
    ('CFreehandSelectTool', 'произвольное выделение'),
    ('CZoomTool', 'лупа'),
    ('CEraserTool', 'ластик'),
    ('CBrushTool', 'кисть'),
    ('CPencilTool', 'карандаш'),
    ('CTextTool', 'инструмент «Текст»'),
    ('CTedit', 'окно надписи (RichEdit)'),
    ('CTracker', 'рамка и ручки выделения'),
    ('CImgBrush', 'буфер выделения и его маска'),
    ('CUndoBmObj', 'отмена/возврат'),
    ('CPaintToolManager', 'менеджер инструментов и курсоров'),
    ('XRibbonApplication', 'IUIApplication: Initialize/OnViewChanged/OnCreateUICommand'),
    ('XGenericCommandSiteCommandHandler', 'общий IUICommandHandler команд (385 строк свойств)'),
    ('XGenericGallerySiteCommandHandler', 'общий IUICommandHandler галерей (606 строк свойств)'),
    ('CShapeModesGallery', 'галереи «Контур» и «Заливка»'),
    ('CToolSizeGallerySite', 'галерея «Толщина»'),
    ('CColorGallerySite', 'палитра ленты'),
    ('CPaintToolGallerySite', 'галереи кистей и фигур'),
    ('CFontSite', 'шрифтовая группа ленты'),
    ('CStatBar', 'строка состояния Paint'),
    ('CAppletStatusBar', 'панели строки состояния и ползунок масштаба'),
    ('CAppletZoomControl', 'ползунок масштаба'),
    ('CPrintResObj', 'печать'),
    ('CPaintPreviewView', 'предпросмотр печати'),
    ('CWindowDecorator', 'фон и тень вокруг полотна'),
    ('CThumbNailView', 'миниатюра при перетаскивании'),
    ('CDrawShapeOperation', 'операция рисования фигуры (GDI+)'),
    ('CImageAttr', 'диалог «Атрибуты изображения»'),
]


def appendix(orig, host_of):
    out = []
    for cls, title in APPENDIX_CLASSES:
        fns = sorted([o for o in orig if o['cls'] == cls], key=lambda x: x['addr'])
        if not fns:
            continue
        done = sum(1 for o in fns if (o['cls'], o['name']) in host_of)
        out.append('### %s — %d функций (%s)' % (cls, len(fns), title))
        out.append('')
        if done:
            out.append('Перенесено по переписи: **%d**. Остальное — ниже; '
                       'столбец «зовёт» показывает, на что опирается функция.'
                       % done)
        else:
            out.append('В хосте пока нет ни одной функции этого класса.')
        out.append('')
        out.append('| адрес | функция | строк | зовёт | в хосте |')
        out.append('|---|---|---:|---|---|')
        for o in fns:
            calls = ', '.join(c.split('::')[-1] for c in o['calls'][:3])
            host = host_of.get((o['cls'], o['name']), '')
            out.append('| `%s` | %s | %d | %s | %s |' % (
                hex(o['addr']), o['name'], o['lines'], calls, ('`%s`' % host) if host else '—'))
        out.append('')
    return out


def main():
    orig = parse_all()
    idx, host_of = build(orig)
    lines = []
    add = lines.append

    add('# Перепись: каждая функция хоста и её оригинал')
    add('')
    add('Документ отвечает на один вопрос: **что из `mspaint.exe` уже перенесено в хост,')
    add('в каком виде и что ещё нет**. Левая колонка — то, что мы написали, правая — то,')
    add('что делает оригинал, с адресом в дампе (база `0x140000000`).')
    add('')
    add('Генерируется: `python3 tools/function_census.py --write`.')
    add('Ручная часть — таблица `CURATED` в самом инструменте (её и правят), приложение')
    add('в конце строится из декомпиляции автоматически.')
    add('')
    add('Статусы:')
    add('')
    add('* **портировано** — поведение снято с декомпиляции и повторено по шагам;')
    add('* **приближено** — результат тот же, механика проще (обычно потому, что в')
    add('  оригинале GDI+ или CImgBrush, а у нас прямой доступ к растру);')
    add('* **своё** — в оригинале эта задача решается другой подсистемой (MFC-диалоги),')
    add('  хост делает по-своему;')
    add('* **нет** — в хосте отсутствует, хотя в оригинале есть.')
    add('')
    add('Всего в дампе **%d** функций в %d единицах трансляции; перепись покрывает'
        % (len(orig), len(set(o['file'] for o in orig))))
    add('%d записей вручную и %d классов в приложении.' % (len(CURATED), len(APPENDIX_CLASSES)))
    add('')

    add('## 1. Соответствие классов')
    add('')
    add('| хост | оригинал | почему так |')
    add('|---|---|---|')
    add('| `CPaintView` | `CImgWnd` + `CPBView` | в Paint холст — это `CImgWnd` '
        '(растр, масштаб, прокрутка), а `CPBView` — тонкая обёртка MFC: команды, '
        'печать, фокус. У нас обе роли в одном классе |')
    add('| `CRibbonHost` | `XRibbonApplication` + сайты команд и галерей | лента '
        'Paint — один `IUIApplication` и по объекту-«сайту» на каждую интерактивную '
        'команду; у нас всё в одном `IUICommandHandler` |')
    add('| `CGalleryItem` | `IUISimplePropertySet`-объекты Paint | в оригинале свой '
        'объект на каждый элемент каждой галереи |')
    add('| `CAppletStatusBar` | `CStatBar` + `CAppletStatusBar` + `CAppletZoomControl` '
        '| у Paint строка состояния собирается из трёх классов |')
    add('| `CAttrDlg`, `CResizeDlg`, `CPageSetupDlg` | `CImageAttr`, `CStretchSkewDlg`, '
        '`C_PrintDialogEx` | в оригинале MFC-диалоги на ресурсах `.mun`, у нас Win32 |')
    add('| `CResourceStore` | — | у Paint ресурсы лежат в `mspaint.exe.mun`, у нас '
        'рядом с exe; класс чисто наш |')
    add('')

    for num, (group, title) in enumerate([
            (CANVAS, 'Холст: кадр, фон, масштаб, прокрутка'),
            (SEL, 'Выделение: рамка, ручки, перенос'),
            (TOOLS, 'Инструменты: штрих, фигуры, мышь, клавиши, курсоры'),
            (RIBBON, 'Лента: режимы, галереи, палитра, шрифт'),
            (TEXT, 'Текст'),
            (PRINT, 'Печать и предпросмотр'),
            (SHELL, 'Меню, диалоги, строка состояния')], start=2):
        add('## %d. %s' % (num, title))
        add('')
        lines.extend(curated_section(group))
        add('')

    add('## %d. Что делать следующим' % (2 + 7))
    add('')
    add('Крупные функции оригинала, которых в хосте пока нет, — с адресами из приложения.')
    add('')
    add('| оригинал | строк | зачем |')
    add('|---|---:|---|')
    for cls, name, why in TODO_IMPORTANT:
        o = idx.get((cls, name))
        if o is None or (cls, name) in host_of:
            continue        # уже перенесено — есть строка в таблицах выше
        add('| `%s::%s` (%s) | %d | %s |' % (cls, name, hex(o['addr']), o['lines'], why))
    add('')

    add('## Приложение. Полная перепись по классам')
    add('')
    add('Строится из `recovered/mspaint/src/*.c`: каждая функция классов, которые хост')
    add('повторяет. Столбец «в хосте» — функция, которая её заменяет (из таблицы выше).')
    add('')
    lines.extend(appendix(orig, host_of))

    text = '\n'.join(lines) + '\n'
    if '--write' in sys.argv:
        os.makedirs(os.path.dirname(OUT), exist_ok=True)
        with open(OUT, 'w', encoding='utf-8') as fh:
            fh.write(text)
        print('записано %s: %d строк, %d КБ' % (OUT, text.count('\n'), len(text) // 1024))
    else:
        # Считаем строки переписи, а не уникальные пары: две функции оригинала
        # (CopyBMAndPal и CopyDC) может закрывать одна хоставая.
        done = sum(1 for c, n, _h, _g, _d, _s in CURATED if (c, n) in idx)
        print('функций в дампе: %d' % len(orig))
        print('записей в переписи: %d, из них нашли оригинал: %d' % (len(CURATED), done))
        print('классов в приложении: %d' % len(APPENDIX_CLASSES))
        missing = [(c, n) for c, n, _h, _g, _d, _s in CURATED if (c, n) not in idx]
        if missing:
            print('НЕ найдено в дампе (проверить имена):')
            for c, n in missing:
                print('   %s::%s' % (c, n))


if __name__ == '__main__':
    main()
