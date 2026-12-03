# Перепись: каждая функция хоста и её оригинал

Документ отвечает на один вопрос: **что из `mspaint.exe` уже перенесено в хост,
в каком виде и что ещё нет**. Левая колонка — то, что мы написали, правая — то,
что делает оригинал, с адресом в дампе (база `0x140000000`).

Генерируется: `python3 tools/function_census.py --write`.
Ручная часть — таблица `CURATED` в самом инструменте (её и правят), приложение
в конце строится из декомпиляции автоматически.

Статусы:

* **портировано** — поведение снято с декомпиляции и повторено по шагам;
* **приближено** — результат тот же, механика проще (обычно потому, что в
  оригинале GDI+ или CImgBrush, а у нас прямой доступ к растру);
* **своё** — в оригинале эта задача решается другой подсистемой (MFC-диалоги),
  хост делает по-своему;
* **нет** — в хосте отсутствует, хотя в оригинале есть.

Всего в дампе **3417** функций в 55 единицах трансляции; перепись покрывает
108 записей вручную и 38 классов в приложении.

## 1. Соответствие классов

| хост | оригинал | почему так |
|---|---|---|
| `CPaintView` | `CImgWnd` + `CPBView` | в Paint холст — это `CImgWnd` (растр, масштаб, прокрутка), а `CPBView` — тонкая обёртка MFC: команды, печать, фокус. У нас обе роли в одном классе |
| `CRibbonHost` | `XRibbonApplication` + сайты команд и галерей | лента Paint — один `IUIApplication` и по объекту-«сайту» на каждую интерактивную команду; у нас всё в одном `IUICommandHandler` |
| `CGalleryItem` | `IUISimplePropertySet`-объекты Paint | в оригинале свой объект на каждый элемент каждой галереи |
| `CAppletStatusBar` | `CStatBar` + `CAppletStatusBar` + `CAppletZoomControl` | у Paint строка состояния собирается из трёх классов |
| `CAttrDlg`, `CResizeDlg`, `CPageSetupDlg` | `CImageAttr`, `CStretchSkewDlg`, `C_PrintDialogEx` | в оригинале MFC-диалоги на ресурсах `.mun`, у нас Win32 |
| `CResourceStore` | — | у Paint ресурсы лежат в `mspaint.exe.mun`, у нас рядом с exe; класс чисто наш |

## 2. Холст: кадр, фон, масштаб, прокрутка

| функция хоста | оригинал | что делает оригинал | статус |
|---|---|---|---|
| `CPaintView::Clear` | `CImgWnd::CmdClear` | залить полотно цветом 2 | портировано |
| `CPaintView::ClientToImage` | `CImgWnd::ClientToImage` | экран → точка изображения с учётом масштаба и прокрутки | портировано |
| `CPaintView::DrawCanvasShadow` | `CWindowDecorator::DrawDropShadow` | 211 строк GDI+: тень полотна справа и снизу | приближено |
| `CPaintView::DrawFrame` | `CImgWnd::OnPaint` | один проход: хук инструмента → DrawImage → DrawTracker → миниатюра | приближено |
| `CPaintView::DrawFrame` | `CImgWnd::DrawImage` | 392 строки: GDI+ Bitmap и StretchBlt по масштабу, палитра, GetDrawRects | приближено |
| `CPaintView::DrawPixelGrid` | `CImgWnd::DrawGrid` | 204 строки: сетка по пикселям при большом масштабе | приближено |
| `CPaintView::DrawViewBackground` | `CWindowDecorator::DrawViewBackground` | вертикальный градиент RGB(0xC5,0xCF,0xDF)→RGB(0xDD,0xE6,0xF3), в высоком контрасте COLOR_WINDOW | портировано |
| `CPaintView::ImageRectOnScreen` | `CImgWnd::GetImageRect` | прямоугольник полотна в клиентских координатах | портировано |
| `CPaintView::ImageToClient` | `CImgWnd::ImageToClient` | обратное преобразование | портировано |
| `CPaintView::InvertColors` | `CImgWnd::CmdInvertColors` | инверсия через GDI+ (у нас побайтно по растру) | приближено |
| `CPaintView::OnDraw` | `CPBView::OnDraw` | берёт CDC::m_ps.rcPaint и кладёт рисунок только в этот прямоугольник | приближено |
| `CPaintView::OnEraseBkgnd` | `CImgWnd::OnEraseBkgnd` | DrawBackground + SetVirtualCursorBounds, возвращает 1 (стирание сделано сами) | приближено |
| `CPaintView::OnHScroll` | `CImgWnd::OnScroll` | общая прокрутка H/V: SetScrollInfo + перерисовка | приближено |
| `CPaintView::OnMouseWheel` | `CImgWnd::OnMouseWheel` | колесо: Ctrl — масштаб, иначе вертикальная прокрутка | портировано |
| `CPaintView::OnSize` | `CImgWnd::OnSize` | пересчёт прокрутки и буфера кадра | портировано |
| `CPaintView::SetZoom` | `CImgWnd::SetZoom` | масштаб 12.5…800 %, панель масштаба в строке состояния, CheckScrollBars | портировано |
| `CPaintView::UpdateScrollBars` | `CImgWnd::CheckScrollBars` | полосы прокрутки по ScaledSize, SetScrollInfo, CRulerBar::SetScroll | приближено |
| `CPaintView::ZoomIn` | `CImgWnd::ZoomIn` | следующий шаг масштаба + NarratorBridge::Announce | портировано |
| `CPaintView::ZoomOut` | `CImgWnd::ZoomOut` | предыдущий шаг масштаба | портировано |

## 3. Выделение: рамка, ручки, перенос

| функция хоста | оригинал | что делает оригинал | статус |
|---|---|---|---|
| `CPaintView::CancelSelectionDrag` | `CImgWnd::CancelSelectionDrag` | вернуть буфер из theBackupBrush, CancelPainting, InvalImgRect | портировано |
| `CPaintView::ContinueDraw` | `CImgWnd::ResizeMouseHandler` | 113 строк: ModifySelectionArea + перерисовка рамки; Shift — пропорции полотна (SetIntProp 0x20d) | приближено |
| `CPaintView::ContinueDraw` | `CImgWnd::SelectionDragHandler` | маршрутизация сообщений 0x100/0x200/0x202 (движение/отпускание/двойной клик) | приближено |
| `CPaintView::CropToSelection` | `CImgWnd::CmdCrop` | обрезать полотно по выделению, UNdo через BeginUndo | приближено |
| `CPaintView::DrawMarquee` | `CImgWnd::DrawTracker` | рамка полотна (маска 0xc/0xf) + рамка текущего инструмента | приближено |
| `CPaintView::DrawTrackerBorder` | `CTracker::DrawBorder` | четыре PatBlt узорной кистью 8x8, цвета COLOR_WINDOWTEXT/COLOR_HIGHLIGHT | портировано |
| `CPaintView::DrawTrackerHandles` | `CTracker::DrawHandles` | квадратики 5x5 в восьми точках по маске EDGES (BITMAP 0x1f55/0x1f56) | портировано |
| `CPaintView::EndDraw` | `CImgWnd::EndResizeOperation` | завершение перетаскивания стороны выделения | портировано |
| `CPaintView::EndSelectionDrag` | `CImgWnd::EndSelectionDrag` | CommitSelection(0), FinishUndo, ReleaseCapture, InvalImgRect | портировано |
| `CPaintView::HitTestSelection` | `CTracker::HitTest` | зоны по 31 пикселю при 96 dpi; 2 — внутри, 3..10 — стороны и углы | портировано |
| `CPaintView::InvalidateDocRect` | `CImgWnd::EraseTracker` | стереть прежнюю рамку: инвалидация её прямоугольника | портировано |
| `CPaintView::InvertSelection` | `CImgWnd::CmdInvertSelect` | инверсия маски выделения | портировано |
| `CPaintView::ModifySelectionArea` | `CImgWnd::ModifySelectionArea` | 102 строки: тянем сторону/угол, прямоугольник поджимается так, чтобы не вывернуться | портировано |
| `CPaintView::MoveSelectionDrag` | `CImgWnd::MoveSelectionDrag` | OffsetRect с поджатием к полотну, затем ShowBrush/DrawBrush | портировано |
| `CPaintView::SelectionFromPolygon` | `CFreehandSelectTool::CreatePolyRegion` | полигон → регион → маска выделения | приближено |
| `CPaintView::SelectionFromRect` | `CSelectTool::OnDrag` | прямоугольное выделение по перетаскиванию, EraseTracker+DrawTracker | приближено |
| `CPaintView::StartSelectionDrag` | `CImgWnd::StartSelectionDrag` | CopyTo(&theImgBrush,&theBackupBrush), SetCapture, RecalcMask/PickupSelection, EraseTracker, Ctrl → CommitSelection | портировано |
| `CPaintView::TrackerRect` | `CImgWnd::AdjustTrackerRect` | масштаб → InflateRect(2,2) → right++/bottom++ | портировано |

## 4. Инструменты: штрих, фигуры, мышь, клавиши, курсоры

| функция хоста | оригинал | что делает оригинал | статус |
|---|---|---|---|
| `CPaintView::BeginDraw` | `CImgTool::OnStartDrag` | виртуальный старт: инструмент сам решает, что делать с точкой | приближено |
| `CPaintView::BuildShape` | `CShapeToolModifyingState::UpdateOperation` | 102 строки: геометрия фигуры по двум точкам и типу | приближено |
| `CPaintView::CommitCurrentTool` | `CImgWnd::CommitCurrentTool` | 24 строки: смена инструмента фиксирует незавершённое выделение | портировано |
| `CPaintView::ContinueDraw` | `CImgTool::OnMove` | штрих от прошлой точки к новой | приближено |
| `CPaintView::EraserWidth` | `CImgWnd::MakeBrush` | 210 строк: сборка кисти по толщине/форме/цвету | приближено |
| `CPaintView::FillPolygon` | `CDrawShapeOperation::Render` | GDI+ Graphics::FillPolygon/DrawPolygon с матрицей | приближено |
| `CPaintView::OnKeyDown` | `CImgWnd::OnKeyDown` | Delete — очистить выделение, Esc — CancelSelectionDrag, стрелки — сдвиг | приближено |
| `CPaintView::OnLButtonDown` | `CImgWnd::ZoomedInDP` | 296 строк: главный диспетчер мыши — HitTest рамки, курсоры, SelectionDragHandler, привязка к сетке, вызовы инструмента по 0x200/0x201/0x202/0x400 | приближено |
| `CPaintView::OnMouseMove` | `CImgWnd::OnMouseMove` | координаты в панель 0, RefreshCursorVisual, передача в инструмент | приближено |
| `CPaintView::OnSetCursor` | `CImgWnd::SetToolCursor` | курсор инструмента: id >= 0x7f00 — системный, иначе ресурс mspaint.exe.mun | приближено |
| `CPaintView::OnSetCursor` | `CImgTool::GetCursorID` | id курсора из поля инструмента (+0x40) | приближено |
| `CPaintView::RenderShape` | `CShapeTool::OnAttributeChanged` | 238 строк: пересборка фигуры при смене атрибутов ленты | приближено |
| `CPaintView::StrokeLine` | `CStrokeTool::OnStylusDown` | кисть создаётся CreateBrush, штрих идёт через operation record | приближено |

## 5. Лента: режимы, галереи, палитра, шрифт

| функция хоста | оригинал | что делает оригинал | статус |
|---|---|---|---|
| `CRibbonHost::ApplyFontStore` | `CFontSite::Execute` | FontProperties_ChangedProperties → применить к тексту (EM_SETCHARFORMAT) | портировано |
| `CRibbonHost::ApplyModes` | `CPBFrame::InitRibbonUI` | Initialize + LoadUI + GetView, маска 0→2, SetRibbonMode(3), InvalidateUICommand(21701, ItemsSource) | портировано |
| `CRibbonHost::ApplyModes` | `CPBFrame::UpdateRibbon` | пересчёт режимов и высоты ленты при смене инструмента | портировано |
| `CRibbonHost::BuildGallery` | `CColorGallerySite::GetDynamicItemInfo` | 20 образцов тройкой {цвет, ColorType=2, 0} + GetBestIconResource | портировано |
| `CRibbonHost::BuildGallery` | `CPaintToolGallerySite::GetDynamicItemInfo` | 0x5399 → 9 кистей, 0x53fd → 23 фигуры; пары id картинок 403xx/407xx | портировано |
| `CRibbonHost::BuildGallery` | `CShapeModesGallery::GetDynamicItemInfo` | галереи «Контур» и «Заливка» (21502/21503): свои картинки и медиа на индекс | портировано |
| `CRibbonHost::BuildGallery` | `CShapeModesGallery::GetToolMediaOnIndex` | какое «медиа» (толщина линии/тип заливки) соответствует индексу | приближено |
| `CRibbonHost::BuildGallery` | `CToolSizeGallerySite::GetDynamicItemInfo` | галерея «Толщина» 21601: строка ширины рисуется, а не берётся из ресурсов | портировано |
| `CRibbonHost::Execute` | `CColorGallerySite::Execute` | UI_PKEY_Color → атрибут 0x1f (цвет 1) или 0x20 (цвет 2) | портировано |
| `CRibbonHost::RequestGalleryItems` | — (BUILD24: пустые галереи) | повторный `ItemsSource` для 21401/21501/21502/21503/21601/21701/31000 после показа окна: запрос из `Init` уходит до `ShowWindow` и framework его откладывает | портировано |
| `CRibbonHost::EnsureImageFactory` | — (BUILD24: COM из колбэка) | `CoCreateInstance(CLSID_UIRibbonImageFromBitmapFactory)` в `Init`, а не лениво из `UpdateProperty` | портировано |
| `CRibbonHost::QueueInvalidation` | — (ограничение Ribbon Framework, не оригинала) | инвалидации из колбэков `Execute`/`UpdateProperty` копятся и применяются после возврата: MSDN по `IUICommandHandler::UpdateProperty` требует, чтобы метод вернулся до следующих вызовов framework; нарушение роняло процесс в `UIRibbon.dll+0x8F2CB` | портировано |
| `CRibbonHost::Execute` | `CColorGallerySite::StartPreview` | наведение на образец — предпросмотр цвета (PREVIEW) | нет |
| `CRibbonHost::Execute` | `CColorGallerySite::UpdatePreview` | обновление предпросмотра при движении по палитре | нет |
| `CRibbonHost::Execute` | `XGenericCommandSiteCommandHandler::Execute` | общий обработчик команд | приближено |
| `CRibbonHost::Execute` | `CShapeModesGallery::Execute` | выбор контура/заливки → атрибут фигуры | приближено |
| `CRibbonHost::Execute` | `CToolSizeGallerySite::Execute` | смена толщины инструмента по индексу | приближено |
| `CRibbonHost::GetBitmapForColorSwatch` | `GetBitmapForColorSwatch` (0x140036074) | 32×32 GDI+ образец цвета: `Bitmap`/`Graphics`, `Pen` 0xFF808080, `SolidBrush` цвета (или `TextureBrush` в ч/б), рамка+заливка, `GetHBITMAP` с белым матом | портировано |
| `CRibbonHost::GetBitmapForColorSwatch` | `CreateMonoBitmap` (0x140036380) | 1-битный растр (`CreateBitmap` 1bpp + `CreateSolidBrush` + `Rectangle`) → `Bitmap::FromHBITMAP`; текстурная кисть для ч/б образца | портировано |
| `CRibbonHost::Height` | `CPBFrame::SetRibbonHeight` | высота ленты из GetView → раскладка окна | портировано |
| `CRibbonHost::Init` | `CApplication::Initialize` | IUIFramework::Initialize + LoadUI, OnCreateUICommand на все id | портировано |
| `CRibbonHost::OnCreateUICommand` | `CPBFrame::GetGalleryInfo` | карта id → объект-сайт: ровно шесть галерей 21401, 21501, 21502, 21503, 21601, 21701 и никаких других | портировано |
| `CRibbonHost::OnCreateUICommand` | `CPBFrame::GetCommandInfo` | какая команда каким обработчиком обслуживается (тумблер/галерея/команда) | приближено |
| `CRibbonHost::OnCreateUICommand` | `XRibbonApplication::OnCreateUICommand` | выдаёт IUICommandHandler на каждый id (в оригинале — свой сайт под тип) | портировано |
| `CRibbonHost::OnViewChanged` | `XRibbonApplication::OnViewChanged` | высота ленты → WM_RIBBON_RESIZE и пересчёт клиента | портировано |
| `CRibbonHost::SelectColorValue` | `CColorGallerySite::SetNewColor` | запись выбранного цвета в атрибут и инвалидация образцов | портировано |
| `CRibbonHost::SelectGalleryItem` | `XGenericGallerySiteCommandHandler::Execute` | выбор элемента галереи | приближено |
| `CRibbonHost::SelectedIndex` | `CPaintToolGallerySite::GetSelectedItemIndex` | текущий элемент галереи по индексу из состояния инструмента | портировано |
| `CRibbonHost::SetMonochrome` | смена `g_pColors+0x1c` | ч/б из диалога 105 → образцы кнопок «Цвет 1/2» рисуются текстурой; инвалидация `UI_PKEY_*Image` | портировано |
| `CRibbonHost::SetRibbonMode` | `CPBApp::SetRibbonMode` | m_modes |= 1<<mode, пары 1↔2 и 3↔4, затем IUIFramework::SetModes | портировано |
| `CRibbonHost::SwatchButtonImage` | `CPBView::OnUpdateColorsStroke`/`OnUpdateColorsFill` (0x14004dd50/0x14004de90) | образец кнопки «Цвет 1/2» → `UI_PKEY_LargeImage`/`SmallImage` (в оригинале — HBITMAP в CCmdUI по атрибуту 0x1f/0x20) | портировано |
| `CRibbonHost::UpdateFontProperties` | `CFontSite::UpdateProperty` | UI_PKEY_FontProperties: заполнить IPropertyStore (Bold/Italic/Underline/Strike/Family/Size) | портировано |
| `CRibbonHost::UpdatePropertyImpl` | `XGenericCommandSiteCommandHandler::UpdateProperty` | 385 строк: общий поставщик свойств для команд (Enabled/Label/BooleanValue/ItemsSource) | приближено |
| `CRibbonHost::UpdatePropertyImpl` | `XGenericGallerySiteCommandHandler::UpdateProperty` | 606 строк: свойства элементов галерей и коллекция ItemsSource | приближено |
| `CRibbonHost::WidthImage` | `CToolSizeGallerySite::GetImageAndLabelId` | id картинки и подписи для толщины | приближено |

## 6. Текст

| функция хоста | оригинал | что делает оригинал | статус |
|---|---|---|---|
| `CPaintView::CommitText` | `CTextTool::PlaceTextOnBitmap` | перенос надписи в растр при уходе с инструмента | приближено |
| `CPaintView::CommitText` | `CTedit::GetBitmap` | растр надписи для вставки в изображение | портировано (EM_FORMATRANGE) |
| `CPaintView::DrawTextOverlay` | `CTedit::OnNcPaint` | рамка надписи с восемью ручками и каретка | портировано (рамка) |
| `CPaintView::SetTextFamily` | `CTedit::SetFontName` | гарнитура надписи | портировано |
| `CPaintView::UpdateRichEditFont` | `CTedit::SetBold`/`SetFontSize`/`SetFontName` | CHARFORMAT2W: начертание, кегль (твипы), гарнитура, цвет | портировано |
| `CPaintView::SetTextFont` | `CTedit::SetFontSize` | кегль в твипах (пункты × 20) | портировано |
| `CPaintView::SetTextTransparent` / `OnCtlColor` | `CTedit::SetTransparentMode` / `OnCtlColor` | WM_CTLCOLOREDIT: HOLLOW_BRUSH (прозрачный) или кисть цвета 2 (непрозрачный) | портировано |
| `CPaintView::StartText` | `CTextTool::CreateTextEditObject` | Create() RichEdit поверх полотна, рамка и каретка | приближено |
| `CPaintView::TextOnKey` / `PreTranslateMessage` | `CTedit::PreTranslateMessage` | клавиши внутри надписи (RichEdit обрабатывает сам, Esc — отмена) | портировано |
| `CPaintView::EnsureRichEdit` / `CommitRichEditToCanvas` | `CTedit::Create` (0x14005c…) / `GetBitmap` + `PrintTheContents` | RICHEDIT50W окно + EM_FORMATRANGE в DC холста | портировано |
| `CPaintView::StretchImage` | `StretchCopy` (0x140022204) + `SetStretchBltMode` | растяжение содержимого до нового размера (HALFTONE) | портировано |
| `CPaintView::SetTransparentSelection` | toggle `DAT_1400dd94c` + `BltColor` (0x14001c5e0) | пиксели цвета 1 прозрачны при переносе/вставке выделения | портировано |
| `LoadImageFile` (FileIO.cpp) | `LoadDIBGdiplus` (0x1400314dc) | Bitmap::FromFile + EXIF RotateFlip + композит альфы на белый + LockBits → BGRA-буфер | портировано |
| `SaveImageFile` (FileIO.cpp) | `SaveDIBGdiplus` (saveimag.cpp.c:93) | Bitmap из пикселей + ConvertFormat для BMP-подтипов + Save с CLSID кодера | портировано |
| `GetEncoderClsid` (FileIO.cpp) | `GetClsidOfEncoder` (0x140031...) | GetImageEncoders → поиск по FormatID | портировано |
| `BuildSaveFilter`/`BuildOpenFilter` (FileIO.cpp) | `DoPromptFileName` (0x1400406ec) | фильтры диалогов из GetImageEncoders/Decoders + BMP-подтипы | портировано |
| `CPaintView::LoadFromFile` | `CPBDoc::OnOpenDocument` (0x140036e30) | загрузка в холст, сброс истории, путь | портировано |
| `CPaintView::SaveToFile` | `CPBDoc::OnSaveDocument` (0x140036f60) | сохранение холста, сброс modified | портировано |
| `CPaintView::NewDocument` | `CPBDoc::OnNewDocument` | белый холст, путь пуст, история сброшена | портировано |
| `CMainFrame::OnFileOpen`/`OnFileSaveAs` | `DoPromptFileName` + `InvokeSaveDialog` | CFileDialog с фильтрами GDI+ | портировано |

## 7. Печать и предпросмотр

| функция хоста | оригинал | что делает оригинал | статус |
|---|---|---|---|
| `CPaintView::OnBeginPrinting` | `CPrintResObj::BeginPrinting` | по DEVMODE и полям считается область печати и раскладка страниц | приближено |
| `CPaintView::OnEndPrinting` | `CPrintResObj::EndPrinting` | восстановить масштаб и прокрутку после печати | портировано |
| `CPaintView::OnPreparePrinting` | `CPaintPreviewView::OnActivateView` | режим предпросмотра: одна/две страницы, Print Preview 20017 | приближено |
| `CPaintView::OnPrint` | `CPrintResObj::PrintPage` | на страницу свой кусок через StretchDIBits, без уменьшения рисунка | приближено |

## 8. Меню, диалоги, строка состояния

| функция хоста | оригинал | что делает оригинал | статус |
|---|---|---|---|
| `CAppletStatusBar::CreateStatus` | `CStatBar::Create` | 160 строк: создание панелей, иконок и ползунка масштаба | приближено |
| `CAppletStatusBar::OnSize` | `CAppletStatusBar::OnSize` | раскладка панелей строки состояния | приближено |
| `CAppletStatusBar::PercentText` | `CAppletZoomControl::UpdateLabel` | подпись процентов у ползунка | портировано |
| `CAppletStatusBar::SendText` | `CStatBar::SetXYPanelText` | 108 строк: панель координат/размера с раскладкой по DPI | приближено |
| `CAppletStatusBar::SetZoom` | `CAppletZoomControl::GetSliderPositionFromZoom` | позиция ползунка по масштабу | приближено |
| `CAttrDlg::OnInitDialog` | `CImageAttr::OnInitDialog` | диалог 105 «Цветность»; у нас размер/единицы — свой Win32-диалог | своё |
| `CPageSetupDlg::DoModal` | `C_PrintDialogEx::DoModal` | диалог 133 «Параметры страницы» с принтером | приближено |
| `CPaintView::ShowContextMenu` | `CImgWnd::ShowContextMenu` | контекстное меню холста (ресурс 113) | портировано |
| `CPaintView::ZoomIn` | `CAppletZoomControl::GetNextHigherPreset` | следующий пресет масштаба (12.5, 25, 50, 100, 200, 400, 800) | портировано |
| `CResizeDlg::OnOK` | `CStretchSkewDlg::OnOK` | диалог 113 «Растяжение и наклон» | приближено |

## 9. Что делать следующим

Крупные функции оригинала, которых в хосте пока нет, — с адресами из приложения.

| оригинал | строк | зачем |
|---|---:|---|
| `CImgWnd::CmdFlipBshH` (0x14002d0f0) | 147 | отражение (у нас FlipImage по растру, в оригинале CImgBrush) |
| `CImgWnd::PrepareForBrushChange` (0x1400291ec) | 38 | подготовка кисти при смене толщины/цвета |
| `CImgWnd::ShowBrush` (0x14002e030) | 67 | показ кисти-курсора (в т.ч. для ластика) |
| `CPaintPreviewView::OnPreviewTwoPage` (0x140032a30) | 14 | две страницы в предпросмотре |
| `CPBFrame::SetLastSelectTool` (0x14003bcf8) | 23 | какой инструмент выделения использовался последним |
| `CUndoBmObj::DoUndo` (0x1400636f0) | 43 | отмена через образы CImgBrush, а не снимки всего растра |

## Приложение. Полная перепись по классам

Строится из `recovered/mspaint/src/*.c`: каждая функция классов, которые хост
повторяет. Столбец «в хосте» — функция, которая её заменяет (из таблицы выше).

### CImgWnd — 120 функций (холст: рисование, масштаб, прокрутка, выделение, буфер обмена)

Перенесено по переписи: **45**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140014930` | MoveBrush | 49 | GetActiveView | — |
| `0x14001c730` | OnDestroyClipboard | 8 |  | — |
| `0x14001c768` | CopyBMAndPal | 79 | FromHandle, SelectPalette, Attach | `CPaintView::CreateDibFromRect` |
| `0x14001c994` | CmdCopy | 91 | CBitmapObj, GetActiveView, CopyToClipboard | `CPaintView::CmdCopy` |
| `0x14001cb9c` | CmdCrop | 94 | SetSizeProp, GetActiveView, BeginUndo | `CPaintView::CropToSelection` |
| `0x14001ce2c` | CmdCut | 26 | AFX_EXCEPTION_LINK | `CPaintView::CmdCut` |
| `0x14001cec8` | PasteImageClipOperation | 27 | ClearEnterpriseAndSetCurrentApplicationMode, CString, LoadStringW | — |
| `0x14001cfac` | CmdPaste | 71 | SetApplicationEnterpriseMode | `CPaintView::CmdPaste` |
| `0x14001d160` | CopyDC | 83 | Attach, CDC, SelectGdiObject | `CPaintView::CreateDibFromRect` |
| `0x14001d4bc` | IsSelectionAvailable | 36 | IsKindOf, GetWindowTextLengthW | — |
| `0x14001d5c0` | IsShapeSelectionAvailable | 6 |  | — |
| `0x14001d72c` | PasteImageClip | 383 | BeginWaitCursor, Attach, CDC | `CPaintView::PasteDibToCanvas` |
| `0x14001e2ac` | PasteImageFile | 167 | Attach, CDC, FromHandle | — |
| `0x14001f8e0` | ImageToClient | 40 |  | `CPaintView::ImageToClient` |
| `0x14001fc28` | ImageToClient | 87 | CanShowPanel, ClientToImage, ShowBrush | `CPaintView::ImageToClient` |
| `0x14001ff24` | SetImgPalette | 24 | InvalidateBackgroundforTracker | — |
| `0x140021e1c` | FinishUndo | 47 | BltMatte, BltReplace, FreeTransparentBitmap | — |
| `0x140021f94` | CheckScrollBars | 62 |  | `CPaintView::UpdateScrollBars` |
| `0x1400260b0` | GetRuntimeClass | 4 |  | — |
| `0x140026180` | GetMessageMap | 4 |  | — |
| `0x140026190` | CImgWnd | 51 | CString, CWnd, StartTimer | — |
| `0x140026320` | _scalar_deleting_destructor_ | 8 |  | — |
| `0x14002636c` | ~CImgWnd | 88 | StopTimer | — |
| `0x14002658c` | Create | 21 | CString, Create | — |
| `0x1400266a0` | OnCreate | 30 | LoadStringW, Default | — |
| `0x1400267b0` | UpdateAccessibleName | 41 | CString, FormatMessageW, GetBuffer | — |
| `0x140026954` | UpdateAccessibleDescription | 31 | CString, FormatMessageW, LoadStringW | — |
| `0x140026a74` | AnnotateHelpText | 41 | CString, LoadStringW | — |
| `0x140026b90` | OnPaletteChanged | 7 |  | — |
| `0x140026bb0` | OnSetCursor | 11 | Default | — |
| `0x140026be0` | OnWindowPosChanging | 7 | Default | — |
| `0x140026c00` | OnPaint | 51 | SelectPalette, CPaintDC, RefreshImage | `CPaintView::DrawFrame` |
| `0x140026da0` | OnCmdMsg | 76 | OnCmdMsg | — |
| `0x140026ee4` | GetDrawRects | 53 |  | — |
| `0x140026fe8` | UpdateCompositedBitmap | 120 | Attach, CDC, DeleteDC | — |
| `0x140027344` | DrawImage | 392 | Attach, CDC, DeleteDC | `CPaintView::DrawFrame` |
| `0x1400280f8` | DrawCursorVisual | 53 | CreateSolidBrush, DeleteBrush, DeleteGraphics | — |
| `0x140028264` | DrawBackground | 109 | DrawDropShadow, DrawViewBackground | — |
| `0x140028594` | SetImgPalette | 10 | SelectPalette | — |
| `0x1400285f0` | SetImgPalette | 10 |  | — |
| `0x140028650` | ZoomOut | 23 | Announce | `CPaintView::ZoomOut` |
| `0x1400286e4` | ZoomIn | 24 | Announce | `CPaintView::ZoomIn` |
| `0x140028774` | SetZoom | 68 | GetSliderPositionFromZoom, UpdateLabel, IsKindOf | `CPaintView::SetZoom` |
| `0x1400289bc` | SetScroll | 21 |  | — |
| `0x140028a34` | CheckScrollBars | 112 | SetScroll, UpdateTextWindow, GetScrollInfo | `CPaintView::UpdateScrollBars` |
| `0x140028db0` | OnHScroll | 5 |  | — |
| `0x140028dd0` | OnVScroll | 5 |  | — |
| `0x140028de8` | OnScroll | 75 | SetScroll, GetScrollInfo, SetScrollInfo | `CPaintView::OnHScroll` |
| `0x140028f60` | OnMouseWheel | 80 | EnableCursorVisual, SetScroll, GetScrollInfo | `CPaintView::OnMouseWheel` |
| `0x1400291ec` | PrepareForBrushChange | 38 |  | — |
| `0x140029300` | OnCancelMode | 53 | ClearSize, FromHandle | — |
| `0x14002930c` | CmdInvertSelect | 77 | Attach, DeleteObject, Select | `CPaintView::InvertSelection` |
| `0x14002957c` | CmdCancel | 53 | ClearSize, FromHandle | — |
| `0x140029708` | ClientToImage | 19 |  | `CPaintView::ClientToImage` |
| `0x1400297a4` | ImageToClient | 22 |  | `CPaintView::ImageToClient` |
| `0x14002983c` | ClientToZoom | 19 |  | — |
| `0x1400298d8` | ZoomToImage | 17 |  | — |
| `0x140029938` | ImageToZoom | 17 |  | — |
| `0x140029998` | GetImageRect | 14 |  | `CPaintView::ImageRectOnScreen` |
| `0x140029a04` | GetDrawingRect | 13 |  | — |
| `0x140029a90` | OnSetFocus | 26 | Default, StartTimer | — |
| `0x140029b50` | OnKillFocus | 23 | Default, FromHandle, StopTimer | — |
| `0x140029bd0` | OnSize | 8 | Default | `CPaintView::OnSize` |
| `0x140029bf8` | OnMouseDown | 31 | ClearSize, FromHandle, SetFocus | — |
| `0x140029cf0` | OnMouseMessage | 30 | GetCurrentMessage | — |
| `0x140029dc0` | OnTouch | 218 |  | — |
| `0x14002a290` | OnLButtonDown | 22 | EnableCursorVisual, RefreshCursorVisual, Default | — |
| `0x14002a360` | OnLButtonDblClk | 9 | EnableCursorVisual, RefreshCursorVisual | — |
| `0x14002a3d0` | OnLButtonUp | 18 | EnableCursorVisual, RefreshCursorVisual, Default | — |
| `0x14002a490` | OnRButtonDown | 16 | EnableCursorVisual, RefreshCursorVisual, Default | — |
| `0x14002a520` | OnRButtonDblClk | 9 | EnableCursorVisual, RefreshCursorVisual | — |
| `0x14002a5a0` | OnRButtonUp | 11 | EnableCursorVisual, RefreshCursorVisual, Default | — |
| `0x14002a620` | OnMouseMove | 44 | EnableCursorVisual, RefreshCursorVisual, UpdateMousePos | `CPaintView::OnMouseMove` |
| `0x14002a784` | AdjustRectForTracker | 13 |  | — |
| `0x14002a7e8` | InvalidateBackgroundforTracker | 28 |  | — |
| `0x14002a8e0` | OnTimer | 48 |  | — |
| `0x14002a9c0` | SetToolCursor | 19 |  | `CPaintView::OnSetCursor` |
| `0x14002aa2c` | EndResizeOperation | 11 |  | `CPaintView::EndDraw` |
| `0x14002aa7c` | ModifySelectionArea | 102 |  | `CPaintView::ModifySelectionArea` |
| `0x14002abcc` | ResizeMouseHandler | 113 | SetIntProp, SetSizeProp, Move | `CPaintView::ContinueDraw` |
| `0x14002aefc` | StartSelectionDrag | 58 | CopyTo, RecalcMask, FromHandle | `CPaintView::StartSelectionDrag` |
| `0x14002b094` | CancelSelectionDrag | 21 | CopyTo | `CPaintView::CancelSelectionDrag` |
| `0x14002b150` | SelectionDragHandler | 24 |  | `CPaintView::ContinueDraw` |
| `0x14002b1b0` | EndSelectionDrag | 27 |  | `CPaintView::EndSelectionDrag` |
| `0x14002b25c` | MoveSelectionDrag | 33 |  | `CPaintView::MoveSelectionDrag` |
| `0x14002b398` | CommitCurrentTool | 24 | Announce, GetCursorPos | `CPaintView::CommitCurrentTool` |
| `0x14002b468` | ShowContextMenu | 35 | GetParentFrame, Announce | `CPaintView::ShowContextMenu` |
| `0x14002b5a4` | ZoomedInDP | 296 | CanShowPanel, CDragger, SetPaneText | `CPaintView::OnLButtonDown` |
| `0x14002bea8` | FinishUndo | 12 | FinishUndo | — |
| `0x14002bf00` | CancelPainting | 35 |  | — |
| `0x14002c05c` | DrawGrid | 204 | SelectObject | `CPaintView::DrawPixelGrid` |
| `0x14002c764` | MoveBrush | 18 |  | — |
| `0x14002c7fc` | MakeBrush | 210 | AFX_EXCEPTION_LINK, CBrush, Attach | `CPaintView::EraserWidth` |
| `0x14002ce14` | CmdClear | 84 |  | `CPaintView::CmdClear` |
| `0x14002d0f0` | CmdFlipBshH | 147 | SelectPalette, SetStretchBltMode | — |
| `0x14002d5a8` | CmdFlipBshV | 147 | SelectPalette, SetStretchBltMode | — |
| `0x14002da58` | CmdDoubleBsh | 37 | SetSize | — |
| `0x14002dbb0` | CmdHalfBsh | 28 | SetSize | — |
| `0x14002dcd8` | FixupDibPalette | 132 | FromHandle | — |
| `0x14002e030` | ShowBrush | 67 | BltColor, BltMatte, BltReplace | — |
| `0x14002e2d4` | DrawTracker | 63 | FromHandle, DrawBorder, DrawHandles | `CPaintView::DrawMarquee` |
| `0x14002e4c8` | AdjustTrackerRect | 20 |  | `CPaintView::TrackerRect` |
| `0x14002e5c4` | EraseTracker | 57 | CClientDC | `CPaintView::InvalidateDocRect` |
| `0x14002e778` | CmdTglOpaque | 29 | RecalcMask, IsKindOf, SetTransparentMode | — |
| `0x14002e838` | CmdInvertColors | 171 | SelectPalette, RecalcMask, DrawImage | `CPaintView::InvertColors` |
| `0x14002ece0` | OnKeyDown | 72 | Default | `CPaintView::OnKeyDown` |
| `0x14002ee70` | OnKeyUp | 20 | Default | — |
| `0x14002eee0` | GetCurrentHDC | 15 |  | — |
| `0x14002ef40` | OnEraseBkgnd | 6 |  | `CPaintView::OnEraseBkgnd` |
| `0x14002ef70` | OnMouseLeave | 8 | RefreshCursorVisual | — |
| `0x14002efa0` | OnContextMenu | 47 | FromHandle | — |
| `0x14002f0a0` | OnEnterpriseDataPaste | 6 |  | — |
| `0x14002f0c8` | SetVirtualCursorBounds | 26 | DeflateRect | — |
| `0x14002f1c0` | OnDeltaInput | 19 | MoveCursor | — |
| `0x14002f240` | OnDeltaScroll | 29 | GetScrollInfo | — |
| `0x14002f320` | MoveCursor | 5 | MoveCursor | — |
| `0x14002f340` | SetCursorPos | 15 | ClampToBounds | — |
| `0x14002f3d0` | GetCursorPos | 5 | GetCursorPos | — |
| `0x14004fab4` | CmdRot | 477 | SetSizeProp, BeginWaitCursor, EndWaitCursor | — |
| `0x14005838c` | CmdSkewBrush | 336 | SetSizeProp, BeginWaitCursor, EndWaitCursor | — |

### CPBView — 117 функций (представление MFC вокруг CImgWnd: команды, печать, фокус)

Перенесено по переписи: **1**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x1400492e0` | CreateObject | 21 | CView | — |
| `0x140049380` | _GetBaseClass | 4 |  | — |
| `0x140049390` | GetRuntimeClass | 4 |  | — |
| `0x1400493a0` | _GetBaseMessageMap | 4 |  | — |
| `0x1400493b0` | GetMessageMap | 4 |  | — |
| `0x1400493c0` | _scalar_deleting_destructor_ | 8 |  | — |
| `0x140049400` | ~CPBView | 30 |  | — |
| `0x1400494f0` | PreCreateWindow | 26 | PreCreateWindow | — |
| `0x1400495b0` | PreTranslateMessage | 23 | FromHandle, FromHandle, PreTranslateMessage | — |
| `0x140049660` | OnDraw | 28 | SelectPalette, DrawImage, GetImageRect | `CPaintView::OnDraw` |
| `0x140049760` | OnPreparePrinting | 91 | SetDefaultOrientation, CPrintDialog, CreatePrinterDC | — |
| `0x140049a60` | OnBeginPrinting | 110 | SetScroll, SetZoom, CalculateImageRect | — |
| `0x140049a90` | OnPrepareDC | 28 | SetStretchBltMode, OnPrepareDC | — |
| `0x140049b50` | OnPrint | 11 | PrintPage, OnPrint | — |
| `0x140049bb0` | OnEndPrinting | 20 | EndPrinting | — |
| `0x140049c50` | OnCreate | 62 | CRulerBar, OnCreate, CWnd | — |
| `0x140049ee0` | OnShowWindow | 7 | Default | — |
| `0x140049f10` | OnDestroy | 34 | OnImgWndChange, OnDestroy | — |
| `0x14004a020` | OnInitialUpdate | 74 | GetAttributeFromId, Truncate, GetParentFrame | — |
| `0x14004a340` | OnActivateView | 7 | OnActivateView | — |
| `0x14004a360` | OnCmdMsg | 11 | OnCmdMsg | — |
| `0x14004a400` | OnSize | 57 | MoveWindow, ShowWindow | — |
| `0x14004a40c` | UpdateWindowSize | 57 | MoveWindow, ShowWindow | — |
| `0x14004a640` | SetObject | 104 | CreateImg, CreateNewDocument, CString | — |
| `0x14004aa9c` | SetView | 90 | GetActiveView, CImgWnd, Create | — |
| `0x14004ace8` | SetTools | 28 | EnableDocking, Create, GetParentFrame | — |
| `0x14004adc0` | DestroyThumbNailView | 30 |  | — |
| `0x14004ae98` | CreateThumbNailView | 59 | CMiniFrmWnd, CThumbNailView, ShowWindow | — |
| `0x14004b054` | HideThumbNailView | 14 | ShowWindow | — |
| `0x14004b0ac` | ShowThumbNailView | 26 | FromHandle, UpdateCompositedBitmap, ShowWindow | — |
| `0x14004b1a0` | OnViewThumbnail | 18 |  | — |
| `0x14004b210` | OnUpdateViewThumbnail | 14 |  | — |
| `0x14004b270` | OnEditUndo | 31 | DoUndo, Announce | — |
| `0x14004b350` | OnEditRedo | 23 | DoUndo, Announce | — |
| `0x14004b3e0` | OnEditCut | 7 | CmdCut, Announce | — |
| `0x14004b410` | OnEditClear | 11 | CmdClear, Announce | — |
| `0x14004b460` | OnEditCopy | 7 | CmdCopy, Announce | — |
| `0x14004b490` | OnEditPaste | 7 | CmdPaste, Announce | — |
| `0x14004b4c0` | OnEditInvertSelect | 6 | CmdInvertSelect, Announce | — |
| `0x14004b4f0` | OnUpdateEditUndo | 36 | IsSelectionAvailable, IsShapeSelectionAvailable | — |
| `0x14004b5a0` | OnUpdateEditRedo | 20 |  | — |
| `0x14004b620` | OnUpdateEditSelection | 12 | IsSelectionAvailable | — |
| `0x14004b660` | OnUpdateEditImageSelection | 15 | IsSelectionAvailable | — |
| `0x14004b6b0` | OnUpdateEditClearSelection | 13 | IsSelectionAvailable, IsShapeSelectionAvailable | — |
| `0x14004b700` | OnUpdateEditPaste | 24 |  | — |
| `0x14004b7d0` | OnViewGrid | 12 | EraseTracker | — |
| `0x14004b830` | OnZoom12 | 6 | CheckScrollBars, SetZoom | — |
| `0x14004b870` | OnZoom25 | 6 | CheckScrollBars, SetZoom | — |
| `0x14004b8b0` | OnZoom50 | 6 | CheckScrollBars, SetZoom | — |
| `0x14004b8f0` | OnZoom100 | 6 | CheckScrollBars, SetZoom | — |
| `0x14004b930` | OnZoom200 | 6 | CheckScrollBars, SetZoom | — |
| `0x14004b970` | OnZoom400 | 6 | CheckScrollBars, SetZoom | — |
| `0x14004b9b0` | OnZoom800 | 6 | CheckScrollBars, SetZoom | — |
| `0x14004b9f0` | OnZoomOut | 5 | ZoomOut | — |
| `0x14004ba10` | OnZoomIn | 5 | ZoomIn | — |
| `0x14004ba30` | OnUpdateViewGrid | 12 |  | — |
| `0x14004ba60` | OnImageInvertColors | 22 | CmdInvertColors, Announce | — |
| `0x14004bb00` | OnUpdateImageInvertColors | 8 |  | — |
| `0x14004bb30` | OnImageTransparentSelection | 5 | CmdTglOpaque | — |
| `0x14004bb50` | OnUpdateTglopaque | 13 |  | — |
| `0x14004bbb0` | OnImageAttributes | 117 | SetIntProp, SetSizeProp, CDialog | — |
| `0x14004bf50` | OnImageCrop | 22 | CmdCrop, Announce | — |
| `0x14004bff0` | OnFilePrint | 11 | OnFilePrint | — |
| `0x14004c040` | OnFilePrintPreview | 41 | CPrintPreviewState, DoPrintPreview, ShowWindow | — |
| `0x14004c180` | OnEndPrintPreview | 19 | _ShowZoom, OnEndPrintPreview | — |
| `0x14004c230` | OnLargerbrush | 15 | CmdDoubleBsh, Announce | — |
| `0x14004c2b0` | OnSmallerbrush | 19 | CmdHalfBsh, Announce | — |
| `0x14004c330` | OnPaint3DLaunch | 10 | OnClickEditInPaint3D | — |
| `0x14004c360` | OnEditcolors | 17 | EditColor | — |
| `0x14004c3d0` | OnUpdateEditcolors | 5 |  | — |
| `0x14004c400` | OnEditSelectAll | 29 | Select, EraseTracker, MakeBrush | — |
| `0x14004c4a0` | OnEditPasteFrom | 116 | CBitmapObj, Import, MakeEmpty | — |
| `0x14004ca60` | OnImageStretchSkew | 237 | SetSizeProp, BeginWaitCursor, EndWaitCursor | — |
| `0x14004d150` | OnUpdateImageStretchSkew | 14 | IsShapeSelectionAvailable | — |
| `0x14004d1a0` | OnCloseFullScreenView | 7 |  | — |
| `0x14004d1c0` | CloseFullScreenView | 14 | EnableWindow | — |
| `0x14004d230` | OnViewViewPicture | 55 | FromHandle, CFrameWnd, UpdateCompositedBitmap | — |
| `0x14004d3b0` | OnUpdateViewViewPicture | 8 |  | — |
| `0x14004d410` | OnViewRulers | 7 |  | — |
| `0x14004d450` | OnUpdateViewRulers | 5 |  | — |
| `0x14004d470` | OnFileSetaswallpaperT | 5 |  | — |
| `0x14004d480` | OnUpdateFileSetaswallpaperC | 11 |  | — |
| `0x14004d4c0` | OnFileSetaswallpaperC | 5 |  | — |
| `0x14004d4d0` | OnFileSetaswallpaperS | 5 |  | — |
| `0x14004d4e0` | CanSetWallpaper | 18 | IsShapeSelectionAvailable | — |
| `0x14004d554` | SetTheWallpaper | 58 | IsShapeSelectionAvailable, OnFileSave, CString | — |
| `0x14004d720` | OnUpdateImageAttributes | 5 |  | — |
| `0x14004d750` | OnEscape | 15 | CmdCancel, Default, Announce | — |
| `0x14004d7b0` | OnEscapeServer | 13 |  | — |
| `0x14004d810` | OnToolRotate90Right | 23 | CmdRot, Announce | — |
| `0x14004d8c0` | OnToolRotate90Left | 23 | CmdRot, Announce | — |
| `0x14004d970` | OnToolRotate180 | 30 | CmdFlipBshH, CmdFlipBshV, BeginUndo | — |
| `0x14004da40` | OnToolFlipVertical | 23 | CmdFlipBshV, Announce | — |
| `0x14004daf0` | OnToolFlipHorizontal | 23 | CmdFlipBshH, Announce | — |
| `0x14004dba0` | OnUpdateImageTransparentSelection | 5 |  | — |
| `0x14004dbd0` | OnTextOpaque | 8 | CmdTglOpaque | — |
| `0x14004dc10` | OnUpdateTextOpaque | 10 |  | — |
| `0x14004dc70` | OnTextTransparent | 8 | CmdTglOpaque | — |
| `0x14004dcb0` | OnUpdateTextTransparent | 10 |  | — |
| `0x14004dd10` | OnColorsStroke | 12 |  | — |
| `0x14004dd50` | OnUpdateColorsStroke | 28 | GetAttributeFromId | — |
| `0x14004de40` | OnColorsFill | 12 |  | — |
| `0x14004de90` | OnUpdateColorsFill | 28 | GetAttributeFromId | — |
| `0x14004df80` | OnNotify | 26 | GetAttributeFromId | — |
| `0x14004e010` | OnUpdateWidthGallery | 11 |  | — |
| `0x14004e060` | OnUpdateOutlineGallery | 11 |  | — |
| `0x14004e0b0` | OnUpdateFillGallery | 17 |  | — |
| `0x14004e130` | OnEditTextBold | 5 |  | — |
| `0x14004e140` | OnEditTextUnderline | 5 |  | — |
| `0x14004e150` | OnEditTextItalic | 5 |  | — |
| `0x14004e160` | OnUpdatePrintPreview | 5 |  | — |
| `0x14004e180` | OnUpdateCmdBrushesGallery | 33 |  | — |
| `0x14004e26c` | GetBrushRibbonImageId | 80 |  | — |
| `0x14004e3c0` | OnUpdateColorsGallery | 5 |  | — |
| `0x14004e3e0` | OnEditAntialiasingShapes | 21 | SetValue, GetAttributeFromId | — |
| `0x14004e470` | OnUpdateEditAntialiasingShapes | 19 | GetAttributeFromId | — |
| `0x14004e4f0` | OnSetFocus | 17 | Default, SetFocus | — |

### CPBApp — 79 функций (приложение: режимы ленты, атрибуты, enterprise-режим)

Перенесено по переписи: **1**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x1400021a0` | CPBApp | 6 |  | — |
| `0x14003c750` | _GetBaseMessageMap | 4 |  | — |
| `0x14003c760` | GetMessageMap | 4 |  | — |
| `0x14003c770` | CPBApp | 187 | GdiplusSafeStartup, COleTemplateServer, RefreshHandler | — |
| `0x14003cd80` | _vector_deleting_destructor_ | 8 |  | — |
| `0x14003cf08` | ~CPBApp | 76 |  | — |
| `0x14003d168` | ParseCommandLine | 62 |  | — |
| `0x14003d360` | InitInstance | 453 | CColors, FromHandle, SetServerInfo | — |
| `0x14003df40` | SetApplicationEdpModeForFile | 24 |  | — |
| `0x14003dfe0` | ExitInstance | 109 | Cleanup, DeleteObject, ExitInstance | — |
| `0x14003e34c` | SetDefaultOrientation | 24 | GetPrinterDeviceDefaults | — |
| `0x14003e3dc` | GetSystemSettings | 54 | Attach, DeleteObject | — |
| `0x14003e65c` | CheckWindowPosition | 48 |  | — |
| `0x14003e720` | IsIdleMessage | 12 | IsIdleMessage | — |
| `0x14003e7a0` | OnIdle | 35 | OnIdle | — |
| `0x14003e87c` | FileErrorMessageBox | 54 | CString, FormatMessageW, LoadStringW | — |
| `0x14003ea4c` | SetFileError | 9 |  | — |
| `0x14003ea84` | WarnUserOfEmergency | 28 |  | — |
| `0x14003eb78` | TryToFreeMemory | 21 | Free | — |
| `0x14003ec10` | OnAppAbout | 31 | CString, LoadStringW | — |
| `0x14003ed10` | OpenDocumentFile | 23 |  | — |
| `0x14003edc4` | SetApplicationEdpModeForFile | 43 |  | — |
| `0x14003ef30` | OnFileNew | 11 | OnFileNew | — |
| `0x14003ef80` | OnFileOpen | 60 | CString, GetFirstDocTemplatePosition, GetNextDocTemplate | — |
| `0x14003f1b4` | GetFilterNameAndExtension | 11 |  | — |
| `0x14003f240` | GetDefaultFolderPath | 43 | CString, _Throw_Hr | — |
| `0x14003f3a0` | GetFilterIndexForDialog | 31 |  | — |
| `0x14003f450` | InvokeSaveDialog | 562 | CString, LoadStringW, MakeLower | — |
| `0x1400406ec` | DoPromptFileName | 228 | CString, GetBuffer, LoadStringW | — |
| `0x140040f40` | OnShapeOutlineNone | 13 | SetValue | — |
| `0x140040f90` | OnShapeOutlineColor | 13 | SetValue | — |
| `0x140040fe0` | OnShapeOutlineOil | 13 | SetValue | — |
| `0x140041030` | OnShapeOutlineWaterColor | 13 | SetValue | — |
| `0x140041080` | OnShapeOutlineCrayon | 13 | SetValue | — |
| `0x1400410d0` | OnShapeOutlineMarker | 13 | SetValue | — |
| `0x140041120` | OnShapeOutlineNaturalPencil | 13 | SetValue | — |
| `0x140041170` | OnShapeFillNone | 13 | SetValue | — |
| `0x1400411c0` | OnShapeFillColor | 13 | SetValue | — |
| `0x140041210` | OnShapeFillOil | 13 | SetValue | — |
| `0x140041260` | OnShapeFillWaterColor | 13 | SetValue | — |
| `0x1400412b0` | OnShapeFillCrayon | 13 | SetValue | — |
| `0x140041300` | OnShapeFillMarker | 13 | SetValue | — |
| `0x140041350` | AddToRecentFileList | 7 | AddToRecentFileList | — |
| `0x140041380` | OnShapeFillNaturalPencil | 13 | SetValue | — |
| `0x1400413d0` | InitializeAttributes | 316 | CAttribute, Add | — |
| `0x140041d74` | GetAttributeFromId | 28 |  | — |
| `0x140041dc4` | GetAttributeRange | 30 |  | — |
| `0x140041e38` | InitializePaintApp | 41 | InitCursors, IntializeMedia, CreateShapes | — |
| `0x140041f6c` | AddAndRegisterTool | 43 |  | — |
| `0x14004201c` | AddTools | 600 | CAutoShapeTool, CBezierTool, CBrushTool | — |
| `0x140042f70` | UninitializePaintApp | 296 | RefreshHandler, DeleteBitmap, CleanUp | — |
| `0x1400434c8` | InitialiseRTS | 76 |  | — |
| `0x140043668` | OnImgWndChange | 53 | RefreshHandler | — |
| `0x140043830` | CancelPreviewMode | 10 |  | — |
| `0x140043880` | OnUpdateFileOpen | 5 |  | — |
| `0x1400438b0` | GetRibbon | 11 |  | — |
| `0x1400438f0` | SetRibbon | 43 |  | — |
| `0x140043a40` | GetMRUList | 39 | GetSize, CString | — |
| `0x140043b70` | GetMRUCmdID | 4 |  | — |
| `0x140043b80` | GetAppKey | 7 | GetAppRegistryKey | — |
| `0x140043bb0` | GetFramework | 7 |  | — |
| `0x140043bd4` | SetRibbonMode | 29 |  | `CRibbonHost::SetRibbonMode` |
| `0x140043c3c` | RemoveRibbonContext | 8 |  | — |
| `0x140043c7c` | OnLocaleChange | 32 | CString | — |
| `0x140043e48` | SetApplicationEnterpriseMode | 61 | RaiseException | — |
| `0x140044020` | ClearEnterpriseAndSetCurrentApplicationMode | 40 |  | — |
| `0x14004411c` | LaunchModernPaintAndExitIfNecessary | 45 |  | — |
| `0x1400441e4` | ModernPaintCheckCommandLine | 153 |  | — |
| `0x1400443f4` | ModernPaintIsEnabled | 30 |  | — |
| `0x140044518` | ModernPaintTryLaunchViaApplicationActivationManager | 56 |  | — |
| `0x140044668` | ModernPaintTryLaunchViaLaunchURIAsync | 30 |  | — |
| `0x140044870` | ModernPaintTryLaunchViaLaunchURI | 246 | RaiseException, _Throw_Hr | — |
| `0x140044e68` | ModernPaintTryLaunchAndExit | 31 | CCoInitialize, GetResult, _Throw_Hr | — |
| `0x140044f24` | OnClickEditInPaint3D | 136 | BeginWaitCursor, CString | — |
| `0x1400452c0` | LaunchPaint3DWithPartialURI | 235 | RaiseException, _Throw_Hr | — |
| `0x140053d04` | GetAppRegistryKey | 22 |  | — |
| `0x140053e14` | LoadProfileSettings | 196 | LoadProfileSettings, GetProfileIntW, GetProfileStringW | — |
| `0x1400545e0` | SaveProfileSettings | 103 | SaveProfileSettings, WriteProfileInt, WriteProfileStringW | — |
| `0x14009be40` | ~CPBApp | 5 |  | — |

### CPBFrame — 51 функций (главное окно: лента, строка состояния, диалоги)

Перенесено по переписи: **5**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140039610` | CreateObject | 11 |  | — |
| `0x140039650` | GetRuntimeClass | 4 |  | — |
| `0x140039660` | GetMessageMap | 4 |  | — |
| `0x140039670` | CPBFrame | 103 | CControlBar, CFrameWnd, CStatBar | — |
| `0x140039910` | _scalar_deleting_destructor_ | 8 |  | — |
| `0x1400399c0` | ~CPBFrame | 48 |  | — |
| `0x140039b30` | PreCreateWindow | 117 | PreCreateWindow, CheckWindowPosition | — |
| `0x140039e30` | GetMessageBar | 7 |  | — |
| `0x140039e50` | OnHelp | 23 | OnHelp | — |
| `0x140039f00` | OnCreate | 18 | OnCreate, Create, Get | — |
| `0x140039f60` | OnDestroy | 11 | OnDestroy, Destroy, Get | — |
| `0x140039fc0` | OnEraseBkgnd | 19 |  | — |
| `0x14003a050` | OnActivateApp | 14 | Default | — |
| `0x14003a0a0` | OnMove | 12 | Default | — |
| `0x14003a110` | OnSize | 12 | OnSize | — |
| `0x14003a190` | OnSetFocus | 19 | GetActiveView, OnSetFocus, IsKindOf | — |
| `0x14003a230` | OnDropFiles | 12 | OpenDocumentFile | — |
| `0x14003a2c0` | OnPaletteChanged | 17 | GetActiveView, OnPaletteChanged, IsKindOf | — |
| `0x14003a380` | OnQueryNewPalette | 25 | GetActiveView, OnQueryNewPalette, IsKindOf | — |
| `0x14003a460` | OnGetMinMaxInfo | 9 | Default | — |
| `0x14003a490` | OnDevModeChange | 12 | CClientDC, GetSystemSettings, OnDevModeChange | — |
| `0x14003a510` | OnWinIniChange | 33 | CClientDC, UpdateAllViews, GetActiveView | — |
| `0x14003a630` | ActivateFrame | 23 | ActivateFrame, SetWindowPlacement | — |
| `0x14003a6f0` | OnFileError | 5 | FileErrorMessageBox | — |
| `0x14003a710` | OnSysColorChange | 6 | OnSysColorChange | — |
| `0x14003a730` | OnClose | 7 | OnClose | — |
| `0x14003a750` | OnSelectSource | 26 | BeginWaitCursor | — |
| `0x14003a7d0` | OnAcquire | 52 | BeginWaitCursor, GetActiveView, CheckScrollBars | — |
| `0x14003a940` | OnUpdateAcquire | 15 |  | — |
| `0x14003a9a0` | OnInitMenuPopup | 58 | OnInitMenuPopup | — |
| `0x14003ac80` | OnGestureNotify | 12 |  | — |
| `0x14003acf0` | OnFilePageSetup | 124 | Detach, GetActiveView, SetDefaultOrientation | — |
| `0x14003b0a0` | OnIdleUpdateCmdUI | 9 | OnIdleUpdateCmdUI | — |
| `0x14003b0d4` | CreateRibbonBar | 17 | Create | — |
| `0x14003b198` | InitRibbonUI | 65 | Initialize, CCmdTarget, ExternalRelease | `CRibbonHost::ApplyModes` |
| `0x14003b3a4` | UpdateRibbon | 32 | FromHandle | `CRibbonHost::ApplyModes` |
| `0x14003b580` | OnUpdateTabSetTextTools | 5 |  | — |
| `0x14003b5a0` | OnQueryEndSession | 11 | OnQueryEndSession | — |
| `0x14003b600` | OnEndSession | 23 | OnEndSession, SaveRecoveryData | — |
| `0x14003b6a0` | SetRibbonHeight | 8 |  | `CRibbonHost::Height` |
| `0x14003b6e0` | GetRibbonHeight | 4 |  | — |
| `0x14003b6f0` | GetMsgWnd | 4 |  | — |
| `0x14003b700` | GetCommandInfo | 174 |  | `CRibbonHost::OnCreateUICommand` |
| `0x14003b8b0` | GetGalleryInfo | 130 |  | `CRibbonHost::OnCreateUICommand` |
| `0x14003bbb0` | OnCreateUICommand | 14 |  | — |
| `0x14003bbf0` | OnCmdImageSelectCommand | 5 | Select | — |
| `0x14003bc10` | OnUpdateCmdImageSelectCommand | 40 |  | — |
| `0x14003bcf8` | SetLastSelectTool | 23 |  | — |
| `0x14003bdf4` | GetSelectToolRibbonImageId | 65 |  | — |
| `0x14003bf90` | OnBarCheck | 11 | OnBarCheck | — |
| `0x14003bfc0` | PreTranslateMessage | 20 | UpdatePreview, PreTranslateMessage | — |

### CPBDoc — 41 функций (документ: открытие/сохранение, кодеки)

В хосте пока нет ни одной функции этого класса.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140036a90` | CreateObject | 25 | COleServerDoc, CString | — |
| `0x140036b60` | _GetBaseClass | 4 |  | — |
| `0x140036b70` | GetRuntimeClass | 4 |  | — |
| `0x140036b80` | _GetBaseMessageMap | 4 |  | — |
| `0x140036b90` | GetMessageMap | 4 |  | — |
| `0x140036ba0` | _GetBaseInterfaceMap | 4 |  | — |
| `0x140036bb0` | GetInterfaceMap | 4 |  | — |
| `0x140036bc0` | _scalar_deleting_destructor_ | 8 |  | — |
| `0x140036c00` | ~CPBDoc | 12 |  | — |
| `0x140036c60` | SetDibHandle | 30 | ReLoadImage, ReadResource, SetIntProp | — |
| `0x140036d60` | OnNewDocument | 24 | OnNewDocument, RefreshFileSize, Empty | — |
| `0x140036e30` | OnOpenDocument | 41 | OnOpenDocument, SetFileError, RefreshFileSize | — |
| `0x140036f60` | OnSaveDocument | 56 | OnSaveDocument, RefreshFileSize, Return_GetLastError | — |
| `0x1400370fc` | SqmGetOpenedFileType | 35 |  | — |
| `0x1400371e8` | SqmGetSavedFileType | 39 |  | — |
| `0x1400372e0` | GetFile | 46 | CFile | — |
| `0x140037420` | ReleaseFile | 14 | ReleaseFile | — |
| `0x1400374e0` | ReportSaveLoadException | 13 | ReportSaveLoadException | — |
| `0x140037530` | CanCloseFrame | 11 | CanCloseFrame, Flush | — |
| `0x1400376e0` | SaveModified | 43 | AFX_EXCEPTION_LINK, SaveEmbedding, CancelPreviewMode | — |
| `0x140037860` | DoSave | 257 | AFX_EXCEPTION_LINK, Free, ReLoadImage | — |
| `0x140037f8c` | LogOLETelemetryData | 98 |  | — |
| `0x140038250` | OnGetEmbeddedItem | 12 | CPBSrvrItem | — |
| `0x1400382c0` | OnGetLinkedItem | 14 | OnGetLinkedItem, CPBSrvrItem | — |
| `0x14003832c` | SerializeBitmap | 145 | ReadResource, WriteResource, CFileException | — |
| `0x140038690` | Serialize | 19 | FileErrorMessageBox | — |
| `0x140038a80` | SaveToStorage | 94 | AFX_EXCEPTION_LINK, CArchive, Close | — |
| `0x140038df0` | LoadFromStorage | 59 | AFX_EXCEPTION_LINK, CArchive, Close | — |
| `0x140038fe4` | CreateNewDocument | 38 | CBitmapObj, MakeEmpty, ResetColors | — |
| `0x1400390cc` | Finish | 43 | SaveResource, NotifyAllItems, PlaceTextOnBitmap | — |
| `0x140039240` | OnShowControlBars | 21 | OnShowControlBars, HideThumbNailView, SetTools | — |
| `0x140039300` | OnDeactivateUI | 15 | OnDeactivateUI, HideThumbNailView | — |
| `0x140039380` | OnUpdateDocument | 8 | AFX_EXCEPTION_LINK, SaveEmbedding | — |
| `0x1400393f0` | MyOnFileUpdate | 17 | OnFileUpdate, CancelPreviewMode | — |
| `0x140039464` | OnSaveAsWithExtension | 23 |  | — |
| `0x1400394e0` | OnSaveAsPng | 5 |  | — |
| `0x1400394f0` | OnSaveAsJpeg | 5 |  | — |
| `0x140039500` | OnSaveAsBmp | 18 |  | — |
| `0x140039550` | OnSaveAsGif | 5 |  | — |
| `0x140039560` | OnFileSave | 16 | OnFileSave, OnFileUpdate | — |
| `0x1400395c0` | OnFileSendMail | 8 | OnFileSendMail | — |

### CImgTool — 62 функций (база инструментов: OnStartDrag/OnMove/OnEndDrag)

Перенесено по переписи: **3**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140001610` | CImgTool | 10 |  | — |
| `0x1400016a0` | CImgTool | 17 |  | — |
| `0x140001720` | CImgTool | 20 |  | — |
| `0x1400017d0` | CImgTool | 19 |  | — |
| `0x140001990` | CImgTool | 8 |  | — |
| `0x1400019d0` | CImgTool | 8 |  | — |
| `0x140001a10` | CImgTool | 8 |  | — |
| `0x140001a50` | CImgTool | 8 |  | — |
| `0x140001a90` | CImgTool | 9 |  | — |
| `0x140001ae0` | CImgTool | 8 |  | — |
| `0x140001b20` | CImgTool | 8 |  | — |
| `0x140001b60` | CImgTool | 8 |  | — |
| `0x140001ba0` | CImgTool | 8 |  | — |
| `0x140001be0` | CImgTool | 8 |  | — |
| `0x140001c20` | CImgTool | 8 |  | — |
| `0x140001c60` | CImgTool | 8 |  | — |
| `0x140001ca0` | CImgTool | 8 |  | — |
| `0x140001ce0` | CImgTool | 8 |  | — |
| `0x140001d20` | CImgTool | 8 |  | — |
| `0x140001d60` | CImgTool | 8 |  | — |
| `0x140001da0` | CImgTool | 8 |  | — |
| `0x140001de0` | CImgTool | 8 |  | — |
| `0x140001e20` | CImgTool | 8 |  | — |
| `0x140001e60` | CImgTool | 8 |  | — |
| `0x140001ea0` | CImgTool | 8 |  | — |
| `0x140001ee0` | CImgTool | 8 |  | — |
| `0x140001f20` | CImgTool | 8 |  | — |
| `0x140001f60` | CImgTool | 8 |  | — |
| `0x140001fa0` | CImgTool | 8 |  | — |
| `0x140001fe0` | CImgTool | 8 |  | — |
| `0x140002020` | CImgTool | 8 |  | — |
| `0x140002060` | CImgTool | 8 |  | — |
| `0x1400020a0` | CImgTool | 8 |  | — |
| `0x1400020e0` | CImgTool | 8 |  | — |
| `0x140002120` | CImgTool | 8 |  | — |
| `0x140002160` | CImgTool | 8 |  | — |
| `0x1400021c0` | CImgTool | 27 | CObArray | — |
| `0x1400022a0` | CImgTool | 21 |  | — |
| `0x140008410` | GetToolThicknessOnIndex | 4 |  | — |
| `0x140022660` | GetStrokeWidth | 4 |  | — |
| `0x140022670` | GetStrokeShape | 4 |  | — |
| `0x140022710` | CImgTool | 33 |  | — |
| `0x1400227b0` | AdjustPointsForConstraint | 52 |  | — |
| `0x140022880` | PreProcessPoints | 61 |  | — |
| `0x14002294c` | Select | 15 |  | — |
| `0x140022990` | Select | 31 | SetToolCursor, UpdateAccessibleDescription, UpdateAccessibleName | — |
| `0x140022a80` | SetStrokeWidth | 12 |  | — |
| `0x140022af0` | OnActivate | 7 |  | — |
| `0x140022b30` | OnStartDrag | 5 |  | `CPaintView::BeginDraw` |
| `0x140022b80` | OnMove | 13 | ShowBrush | `CPaintView::ContinueDraw` |
| `0x140022be0` | OnCancel | 5 |  | — |
| `0x140022c10` | OnUpdateForegroundColor | 15 | SetValue, GetAttributeFromId | — |
| `0x140022c20` | OnUpdateBackgroundColor | 15 | SetValue, GetAttributeFromId | — |
| `0x140022c30` | CanEndMultiptOperation | 4 |  | — |
| `0x140022c40` | GetTrackerRect | 7 |  | — |
| `0x140022c60` | GetContextMenuId | 4 |  | — |
| `0x140022c70` | GetContextMenuDefaultPosition | 6 |  | — |
| `0x140022c90` | EndMultiptOperation | 5 |  | — |
| `0x140022ca0` | IsToolModal | 9 |  | — |
| `0x140022cd0` | IsUndoable | 7 |  | — |
| `0x140022cf0` | GetCursorID | 4 |  | `CPaintView::OnSetCursor` |
| `0x140022d00` | SetupPenBrush | 86 |  | — |

### CPaintTool — 29 функций (инструменты рисования (кисти, фигуры))

В хосте пока нет ни одной функции этого класса.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x14007eb40` | _vector_deleting_destructor_ | 8 |  | — |
| `0x14007eb74` | ~CPaintTool | 5 |  | — |
| `0x14007eb90` | Activate | 9 |  | — |
| `0x14007ebc0` | Deactivate | 9 |  | — |
| `0x14007ebf0` | GetCursorID | 4 |  | — |
| `0x14007ec00` | GetTrackerRect | 20 |  | — |
| `0x14007ec60` | OnKeyDown | 11 |  | — |
| `0x14007ec90` | OnDeltaMovement | 11 |  | — |
| `0x14007ecc0` | OnInvertColor | 7 |  | — |
| `0x14007ecf0` | OnFlipHorizontal | 7 |  | — |
| `0x14007ed20` | OnFlipVertical | 7 |  | — |
| `0x14007ed50` | OnRotate | 7 |  | — |
| `0x14007ed80` | OnClearSelection | 7 |  | — |
| `0x14007edb0` | Query | 13 |  | — |
| `0x14007edf0` | OnMouseWheel | 9 |  | — |
| `0x14007ee20` | OnStylusMove | 7 |  | — |
| `0x14007ee50` | OnStylusUp | 7 |  | — |
| `0x14007ee80` | OnStylusDown | 7 |  | — |
| `0x14007eeb0` | OnStylusInRange | 7 |  | — |
| `0x14007eee0` | OnStylusOutOfRange | 7 |  | — |
| `0x14007ef10` | OnStylusDoubleTap | 8 |  | — |
| `0x14007ef40` | OnSystemEvent | 10 |  | — |
| `0x14007ef80` | OnNotify | 7 |  | — |
| `0x14007efb0` | StartPreview | 7 |  | — |
| `0x14007efe0` | EndPreview | 7 |  | — |
| `0x14007f010` | RegisterPaintAppServices | 8 |  | — |
| `0x14007f050` | PointInCanvas | 29 | GetSize | — |
| `0x14007f100` | ChangeState | 12 |  | — |
| `0x14007f170` | AdjustPointsForConstraint | 53 |  | — |

### CStrokeTool — 25 функций (штриховые инструменты: кисть, карандаш, ластик)

Перенесено по переписи: **1**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x1400395f0` | GetCursorVisualSize | 4 |  | — |
| `0x140079ff0` | GetThicknessItemList | 5 |  | — |
| `0x14007a010` | GetThicknessOnIndex | 11 |  | — |
| `0x14007a050` | GetTrackerRect | 7 |  | — |
| `0x14007a450` | ShowCursorVisual | 9 |  | — |
| `0x14007d774` | CStrokeTool | 23 |  | — |
| `0x14007d800` | _vector_deleting_destructor_ | 8 |  | — |
| `0x14007d840` | ~CStrokeTool | 31 |  | — |
| `0x14007d8f0` | CreateBrush | 38 | CreateSolidBrush | — |
| `0x14007da40` | Activate | 21 | Activate | — |
| `0x14007dad0` | Deactivate | 7 | Deactivate | — |
| `0x14007db00` | LookupOperationRecord | 18 |  | — |
| `0x14007db3c` | DeleteOperation | 24 |  | — |
| `0x14007dbdc` | CreateOperation | 26 | GetSize, CDrawStrokeOperation, DeleteBrush | — |
| `0x14007dcc0` | OnStylusMove | 9 |  | — |
| `0x14007dd00` | OnStylusUp | 12 |  | — |
| `0x14007dd60` | OnStylusDown | 82 | length_error | `CPaintView::StrokeLine` |
| `0x14007df30` | OnStylusInRange | 9 |  | — |
| `0x14007df70` | OnStylusOutOfRange | 9 |  | — |
| `0x14007dfb0` | OnStylusDoubleTap | 10 |  | — |
| `0x14007e000` | OnSystemEvent | 13 |  | — |
| `0x14007e060` | OnNotify | 29 |  | — |
| `0x14007e130` | ChangeState | 17 |  | — |
| `0x14007e1c0` | Query | 16 |  | — |
| `0x14007e1e0` | OnClearSelection | 35 |  | — |

### CShapeTool — 14 функций (фигуры: атрибуты, операция, состояние)

Перенесено по переписи: **1**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x14007b3e0` | GetThicknessItemList | 5 |  | — |
| `0x14007b3f0` | GetThicknessAttributeId | 4 |  | — |
| `0x14007b410` | GetThicknessOnIndex | 11 |  | — |
| `0x14007f454` | CShapeTool | 91 |  | — |
| `0x14007f610` | _scalar_deleting_destructor_ | 8 |  | — |
| `0x14007f650` | ~CShapeTool | 14 |  | — |
| `0x14007f6c0` | RegisterPaintAppServices | 51 | RegisterPaintAppServices | — |
| `0x14007f970` | Query | 9 | Query | — |
| `0x14007f990` | GetContextMenuId | 4 |  | — |
| `0x14007f9a0` | GetContextMenuDefaultPosition | 12 |  | — |
| `0x14007f9fc` | InvertColor | 57 | SetValue | — |
| `0x14007fb4c` | DiscardOperation | 11 |  | — |
| `0x14007fbb0` | OnAttributeChanged | 238 | SetValue | `CPaintView::RenderShape` |
| `0x140080230` | SendUpdateColor | 120 |  | — |

### CSelectTool — 11 функций (прямоугольное выделение)

Перенесено по переписи: **1**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x1400226f0` | GetRuntimeClass | 4 |  | — |
| `0x1400249c0` | GetSelectionArea | 9 |  | — |
| `0x1400249d8` | InvertSelectRect | 48 | CClientDC, SelectObject, SelectStockObject | — |
| `0x140024bd0` | OnShowDragger | 8 |  | — |
| `0x140024c10` | OnActivate | 20 | FreeTransparentBitmap, OnActivate, ClearSize | — |
| `0x140024c90` | OnStartDrag | 11 | EraseTracker, ClearSize, Announce | — |
| `0x140024cf0` | OnDrag | 60 |  | `CPaintView::SelectionFromRect` |
| `0x140024e30` | OnEndDrag | 69 | MakeBrush, ShowContextMenu, Announce | — |
| `0x140024fa0` | OnCancel | 58 | EraseTracker, FromHandle | — |
| `0x140025140` | GetCursorID | 29 | ClientToImage, IsKindOf, FromHandle | — |
| `0x140025270` | Select | 16 | Select, SetLastSelectTool | — |

### CFreehandSelectTool — 22 функций (произвольное выделение)

Перенесено по переписи: **2**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140025110` | IsToolModal | 10 |  | — |
| `0x140025250` | GetContextMenuDefaultPosition | 6 |  | — |
| `0x14005ab00` | GetRuntimeClass | 4 |  | — |
| `0x14005ab10` | _vector_deleting_destructor_ | 11 |  | — |
| `0x14005ab6c` | CreatePolyRegion | 53 | Attach, DeleteObject | `CPaintView::SelectionFromPolygon` |
| `0x14005ad34` | CreatePolyRegion | 33 | AFX_EXCEPTION_LINK, SetAtGrow | `CPaintView::SelectionFromPolygon` |
| `0x14005ae60` | ExpandPolyRegion | 30 |  | — |
| `0x14005af70` | SetupPenBrush | 21 | SetupPenBrush | — |
| `0x14005b010` | AdjustPointsForConstraint | 53 |  | — |
| `0x14005b020` | PreProcessPoints | 61 |  | — |
| `0x14005b030` | OnStartDrag | 17 | EraseTracker | — |
| `0x14005b0d0` | OnEndDrag | 43 | FromHandle, OnEndDrag, ClearSize | — |
| `0x14005b220` | OnDrag | 89 | AFX_EXCEPTION_LINK, FromHandle | — |
| `0x14005b4e0` | OnCancel | 32 | FromHandle, EraseTracker | — |
| `0x14005b5f0` | OnActivate | 6 | OnActivate | — |
| `0x14005b620` | CanEndMultiptOperation | 5 |  | — |
| `0x14005b634` | CopyPointsToMemArray | 61 | AFX_EXCEPTION_LINK | — |
| `0x14005b75c` | DeleteArrayContents | 24 | SetSize | — |
| `0x14005b7e0` | AdjustBoundingRect | 57 |  | — |
| `0x14005b924` | Render | 28 |  | — |
| `0x14005ba28` | AddPoint | 24 | AFX_EXCEPTION_LINK, SetAtGrow | — |
| `0x14005bae0` | Select | 16 | Select, SetLastSelectTool | — |

### CZoomTool — 9 функций (лупа)

В хосте пока нет ни одной функции этого класса.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140022700` | GetRuntimeClass | 4 |  | — |
| `0x140022b50` | OnEndDrag | 8 |  | — |
| `0x1400252f0` | OnActivate | 9 | OnActivate | — |
| `0x140025350` | OnLeave | 6 |  | — |
| `0x140025390` | OnShowDragger | 10 |  | — |
| `0x1400253dc` | InvertZoomRect | 25 | CClientDC, SelectObject, SelectStockObject | — |
| `0x1400254e0` | OnMove | 61 |  | — |
| `0x1400256a0` | OnStartDrag | 18 | SetScroll, ZoomIn, ZoomOut | — |
| `0x140025730` | OnCancel | 8 |  | — |

### CEraserTool — 12 функций (ластик)

В хосте пока нет ни одной функции этого класса.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140001660` | CEraserTool | 6 |  | — |
| `0x1400226b0` | GetRuntimeClass | 4 |  | — |
| `0x14002309c` | CEraserTool | 59 | CImgTool | — |
| `0x140023260` | _vector_deleting_destructor_ | 14 |  | — |
| `0x1400232d0` | QueryPaintTool | 4 |  | — |
| `0x140023320` | GetToolThicknessOnIndex | 24 |  | — |
| `0x140023380` | OnActivate | 13 | OnActivate, ResetGalleryItemInfo | — |
| `0x1400233d0` | OnDrag | 168 | Attach, CDC, FromHandle | — |
| `0x140023a50` | OnMove | 13 | OnMove | — |
| `0x140023aa0` | OnEndDrag | 14 | FinishUndo, Announce | — |
| `0x140023b30` | OnShowDragger | 40 | CClientDC, IntersectClipRect, GetImageRect | — |
| `0x140023ce0` | GetCursorID | 55 | GetActiveView, ClientToImage | — |

### CBrushTool — 5 функций (кисть)

В хосте пока нет ни одной функции этого класса.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x14007a064` | CBrushTool | 128 | CStrokeTool | — |
| `0x14007a2b0` | _vector_deleting_destructor_ | 12 |  | — |
| `0x14007a330` | RegisterPaintAppServices | 13 | RegisterPaintAppServices | — |
| `0x14007a3c0` | GetCrossSection | 28 |  | — |
| `0x14007a440` | GetThicknessAttributeId | 4 |  | — |

### CPencilTool — 6 функций (карандаш)

В хосте пока нет ни одной функции этого класса.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x14007990c` | CPencilTool | 128 | CStrokeTool | — |
| `0x140079b60` | _scalar_deleting_destructor_ | 12 |  | — |
| `0x140079be0` | RegisterPaintAppServices | 11 | RegisterPaintAppServices | — |
| `0x140079c54` | GetNewPoint | 60 |  | — |
| `0x140079d50` | AdjustPointsForConstraint | 25 |  | — |
| `0x14007a000` | GetThicknessAttributeId | 4 |  | — |

### CTextTool — 17 функций (инструмент «Текст»)

Перенесено по переписи: **2**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x14005bb60` | SelectionIsActive | 4 |  | — |
| `0x14005bb70` | GetRuntimeClass | 4 |  | — |
| `0x14005bb80` | OnKeyDown | 21 | OnKeyDown | — |
| `0x14005bbd0` | OnDeltaMovement | 119 | ClientToImage, ImageToClient, DeflateRect | — |
| `0x14005bf28` | CreateTextEditObject | 118 | ClientToImage, ImageToClient, CTedit | `CPaintView::StartText` |
| `0x14005c1dc` | PlaceTextOnBitmap | 55 | FromHandle, ClientToImage, FinishUndo | `CPaintView::CommitText` |
| `0x14005c390` | GetSelectionArea | 15 | ClientToImage, DeflateRect, ScreenToClient | — |
| `0x14005c430` | OnUpdateColors | 8 | SetBackColor, SetTextColor | — |
| `0x14005c470` | OnUpdateForegroundColor | 8 | SetTextColor | — |
| `0x14005c490` | OnUpdateBackgroundColor | 7 | SetBackColor | — |
| `0x14005c4c0` | EndColorPreview | 7 | SetBackColor | — |
| `0x14005c4f0` | OnActivate | 44 | OnActivate, RemoveRibbonContext, ClearSize | — |
| `0x14005c650` | OnCancel | 20 | RemoveRibbonContext | — |
| `0x14005c6f0` | OnStartDrag | 8 |  | — |
| `0x14005c710` | OnEndDrag | 58 | RemoveRibbonContext, ClearSize | — |
| `0x14005c860` | OnDrag | 46 | ClientToImage, OnDrag | — |
| `0x14005c938` | CloseTextWindow | 10 |  | — |

### CTedit — 52 функций (окно надписи (RichEdit))

Перенесено по переписи: **7**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x1400260a0` | _GetBaseClass | 4 |  | — |
| `0x14005c9f0` | CreateObject | 11 |  | — |
| `0x14005ca30` | GetRuntimeClass | 4 |  | — |
| `0x14005d060` | GetMessageMap | 4 |  | — |
| `0x14005d070` | CTedit | 32 | CAttrEdit, CWnd | — |
| `0x14005d1b0` | _vector_deleting_destructor_ | 8 |  | — |
| `0x14005d1f0` | ~CTedit | 15 | DeleteObject | — |
| `0x14005d278` | Create | 162 | _SetFonts, GetDrawingRect, CString | — |
| `0x14005d7d0` | PreCreateWindow | 9 | PreCreateWindow | — |
| `0x14005d7e8` | SetTextColor | 9 |  | — |
| `0x14005d83c` | SetBackColor | 10 |  | — |
| `0x14005d894` | SetTransparentMode | 35 | Attach, DeleteObject | `CPaintView::SetTextTransparent` |
| `0x14005d9a4` | PrintTheContents | 56 | ModifyStyleEx | — |
| `0x14005dbbc` | GetBitmap | 31 | SelectClipRgn, Attach, DeleteObject | `CPaintView::CommitText` |
| `0x14005dcf4` | GetDefaultMinSize | 75 | FromHandle, CreatePointFont | — |
| `0x14005dee0` | AddDynamicAnnotation | 57 | CString, LoadStringW | — |
| `0x14005e0dc` | RemoveDynamicAnnotation | 40 |  | — |
| `0x14005e1c0` | OnAttrEditEnChange | 8 |  | — |
| `0x14005e200` | OnEnMaxText | 77 | GetDrawingRect, MoveWindow, ScreenToClient | — |
| `0x14005e480` | OnNcMouseMove | 27 | ClientToImage, HitTest, Default | — |
| `0x14005e580` | OnNcLButtonDown | 18 | HitTest, Default | — |
| `0x14005e620` | OnSize | 45 | GetImageRect, MoveWindow, ScreenToClient | — |
| `0x14005e850` | OnSizing | 22 | ClientToImage | — |
| `0x14005e920` | OnMove | 40 | GetImageRect, ScreenToClient, SetWindowPos | — |
| `0x14005eab0` | OnMoving | 49 | ClientToImage, GetDrawingRect, ClientToScreen | — |
| `0x14005ec20` | OnGetMinMaxInfo | 35 | GetImageRect, ScreenToClient | — |
| `0x14005ed20` | OnCtlColor | 15 | SetBkMode, Default | — |
| `0x14005edb0` | OnNcCalcSize | 8 |  | — |
| `0x14005edcc` | UpdateTextWindow | 27 | GetImageRect, MoveWindow | — |
| `0x14005eea0` | OnNcPaint | 82 | FromHandle, ClientToImage, DrawBorder | `CPaintView::DrawTextOverlay` |
| `0x14005f2a0` | OnNcHitTest | 80 | HitTest | — |
| `0x14005f430` | OnContextMenu | 45 | Attach, DestroyMenu, FromHandle | — |
| `0x14005f5d0` | OnEditCut | 8 |  | — |
| `0x14005f630` | OnEditCopy | 7 |  | — |
| `0x14005f660` | OnEditPaste | 8 |  | — |
| `0x14005f6b0` | OnTextDelete | 17 |  | — |
| `0x14005f790` | OnTextSelectall | 12 |  | — |
| `0x14005f800` | OnTextUndo | 8 |  | — |
| `0x14005f860` | OnTextRedo | 8 |  | — |
| `0x14005f8c0` | OnTextPlace | 12 | FromHandle | — |
| `0x14005f940` | OnExitSizeMove | 13 | ClientToImage | — |
| `0x14005f9c0` | OnDestroy | 58 | Default | — |
| `0x14005fbc0` | SetBold | 28 |  | `CPaintView::SetTextFont` |
| `0x14005fcc0` | SetItalic | 28 |  | — |
| `0x14005fdc0` | SetUnderlined | 28 |  | — |
| `0x14005fec0` | SetInitialStyle | 47 |  | — |
| `0x140060000` | GetFontSize | 19 |  | — |
| `0x14006008c` | SetFontSize | 23 |  | `CPaintView::SetTextFont` |
| `0x140060190` | GetFontName | 24 | CString | — |
| `0x140060264` | SetFontName | 52 | GetBuffer, Left | `CPaintView::SetTextFamily` |
| `0x14006045c` | SetColour | 25 |  | — |
| `0x140060560` | PreTranslateMessage | 43 | CmdCancel, OnKeyDown, PreTranslateMessage | `CPaintView::TextOnKey` |

### CTracker — 3 функций (рамка и ручки выделения)

Перенесено по переписи: **3**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140062438` | HitTest | 73 | DeflateRect | `CPaintView::HitTestSelection` |
| `0x14006265c` | DrawBorder | 31 | SelectObject | `CPaintView::DrawTrackerBorder` |
| `0x1400627f8` | DrawHandles | 86 | Attach, CDC, SelectGdiObject | `CPaintView::DrawTrackerHandles` |

### CImgBrush — 19 функций (буфер выделения и его маска)

В хосте пока нет ни одной функции этого класса.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140001530` | CImgBrush | 6 |  | — |
| `0x140001860` | CImgBrush | 6 |  | — |
| `0x140014a70` | RecalcMask | 54 | GetActiveView, MoveBrush | — |
| `0x14001ac90` | CImgBrush | 21 | CDC | — |
| `0x14001ad60` | _vector_deleting_destructor_ | 8 |  | — |
| `0x14001ada0` | ~CImgBrush | 54 | DeleteDC, SelectGdiObject, DeleteObject | — |
| `0x14001af74` | CopyTo | 135 | Attach, DeleteDC, SelectGdiObject | — |
| `0x14001b33c` | SetBrushPalette | 10 | SelectPalette | — |
| `0x14001b39c` | SetSize | 215 | Attach, CDC, DeleteDC | — |
| `0x14001bbb4` | ColorToMonoBitBlt | 99 | Attach, CDC, FromHandle | — |
| `0x14001bef0` | RecalcMask | 30 | FromHandle | — |
| `0x14001c07c` | BltMatte | 69 | SelectPalette | — |
| `0x14001c2c8` | BltReplace | 41 | SelectPalette | — |
| `0x14001c4e8` | BltColor | 25 |  | — |
| `0x14001c66c` | FreeTransparentBitmap | 10 |  | — |
| `0x140021404` | BltColor | 57 | BltMatte, BltReplace | — |
| `0x140021b98` | SetBrushPalette | 67 | AFX_EXCEPTION_LINK, CBrush, FromHandle | — |
| `0x14009b770` | ~CImgBrush | 5 |  | — |
| `0x14009b930` | ~CImgBrush | 5 |  | — |

### CUndoBmObj — 10 функций (отмена/возврат)

В хосте пока нет ни одной функции этого класса.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x14001d5f0` | BeginUndo | 25 | SetSizeProp, EndUndo | — |
| `0x140062bc0` | GetRuntimeClass | 4 |  | — |
| `0x140063110` | _scalar_deleting_destructor_ | 11 |  | — |
| `0x140063180` | BeginUndo | 31 | CByteArray, SetSize, RemoveHead | — |
| `0x1400632b0` | EndUndo | 33 | IsUseful, AddHead, FindIndex | — |
| `0x140063390` | Truncate | 45 | GetUndoSize, FindIndex, RemoveAt | — |
| `0x1400636f0` | DoUndo | 43 | Apply, BeginWaitCursor, FindIndex | — |
| `0x14006381c` | Flush | 16 | RemoveHead | — |
| `0x140063894` | Insert | 22 | InsertAt | — |
| `0x14009bf80` | Flush | 8 |  | — |

### CPaintToolManager — 47 функций (менеджер инструментов и курсоров)

В хосте пока нет ни одной функции этого класса.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140025eb0` | EnableCursorVisual | 18 |  | — |
| `0x140025f4c` | RefreshCursorVisual | 30 | ClientToImage | — |
| `0x140033450` | NarratorAnnounce | 5 | Announce | — |
| `0x140033460` | GetImageUtils | 9 |  | — |
| `0x140033480` | GetZoom | 4 |  | — |
| `0x1400334a0` | GetLogxPPI | 11 | FromHandle | — |
| `0x140033510` | OnStylusMove | 9 |  | — |
| `0x140033570` | OnStylusUp | 9 |  | — |
| `0x1400335d0` | OnStylusDown | 9 |  | — |
| `0x140033630` | OnStylusDoubleTap | 9 |  | — |
| `0x140033690` | OnSystemEvent | 10 |  | — |
| `0x140033700` | OnStylusInRange | 8 |  | — |
| `0x140033760` | OnStylusOutOfRange | 8 |  | — |
| `0x1400337a0` | GetBitmapResourceManager | 6 |  | — |
| `0x1400337bc` | OnChangeShapeThickness | 32 | SetValue, GetAttributeFromId, GetAttributeRange | — |
| `0x14003386c` | OnChangeBrushThickness | 32 | SetValue, GetAttributeFromId, GetAttributeRange | — |
| `0x14003391c` | OnChangeCaligraphicBrushThickness | 33 | SetValue, GetAttributeFromId, GetAttributeRange | — |
| `0x1400339cc` | OnChangeOilThickness | 32 | SetValue, GetAttributeFromId, GetAttributeRange | — |
| `0x140033a7c` | OnChangeCrayonThickness | 32 | SetValue, GetAttributeFromId, GetAttributeRange | — |
| `0x140033b2c` | OnChangeNaturalPencilThickness | 33 | SetValue, GetAttributeFromId, GetAttributeRange | — |
| `0x140033bdc` | OnChangeWaterColorThickness | 32 | SetValue, GetAttributeFromId, GetAttributeRange | — |
| `0x140033c8c` | OnChangeMarkerThickness | 32 | SetValue, GetAttributeFromId, GetAttributeRange | — |
| `0x140033d3c` | GetShapeThickness | 25 | GetAttributeFromId | — |
| `0x140033db4` | OnChangeStrokeColor | 15 | SetValue, GetAttributeFromId | — |
| `0x140033e10` | OnChangeFillColor | 15 | SetValue, GetAttributeFromId | — |
| `0x140033e70` | AddOperation | 40 | length_error | — |
| `0x140033f80` | RemoveOperation | 22 |  | — |
| `0x140034014` | Select | 58 |  | — |
| `0x140034150` | OnNotify | 13 |  | — |
| `0x140034180` | OnOperationNotify | 57 | AdjustRectForTracker, InvalidateBackgroundforTracker, InflateRect | — |
| `0x140034384` | OnCanvasNotify | 42 | AdjustRectForTracker, InvalidateBackgroundforTracker | — |
| `0x1400344c0` | GetUndoAdapter | 4 |  | — |
| `0x1400344d0` | GetCanvas | 4 |  | — |
| `0x1400344e0` | GetAttributeFromId | 6 | GetAttributeFromId | — |
| `0x140034500` | GetCursorIdFromStore | 60 |  | — |
| `0x1400345a0` | GetStrokeMediaParam | 48 | RealizeMediaBitmap | — |
| `0x140034660` | RealizeMediaBitmap | 40 | RealizeMediaBitmap | — |
| `0x140034700` | OnToolThicknessChanged | 11 |  | — |
| `0x140034744` | RefreshHandler | 18 |  | — |
| `0x140034790` | EnableMultiTouch | 21 |  | — |
| `0x140034870` | DisableMultiTouch | 21 |  | — |
| `0x140034940` | IsTrackerReqd | 14 |  | — |
| `0x140034978` | ClearBitmap | 21 | PGSColor, CreateGraphics, CreateSolidBrush | — |
| `0x140034a20` | GetBitmap | 60 | CreateBitmap, length_error | — |
| `0x140034b60` | ReleaseBitmap | 6 |  | — |
| `0x140034b70` | ReleaseBitmap | 29 | DeleteBitmap | — |
| `0x14003ce00` | ~CPaintToolManager | 39 |  | — |

### XRibbonApplication — 3 функций (IUIApplication: Initialize/OnViewChanged/OnCreateUICommand)

Перенесено по переписи: **2**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x14006a580` | QueryInterface | 10 | InternalQueryInterface | — |
| `0x14006a5a0` | OnViewChanged | 50 |  | `CRibbonHost::OnViewChanged` |
| `0x14006a730` | OnCreateUICommand | 24 |  | `CRibbonHost::OnCreateUICommand` |

### XGenericCommandSiteCommandHandler — 3 функций (общий IUICommandHandler команд (385 строк свойств))

Перенесено по переписи: **2**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x14006a560` | Release | 10 | InternalRelease | — |
| `0x14006a960` | UpdateProperty | 385 | CCmdUI, CSimplePropertySet, Set | `CRibbonHost::UpdatePropertyImpl` |
| `0x14006b4c0` | Execute | 72 | AFX_EXCEPTION_LINK | `CRibbonHost::Execute` |

### XGenericGallerySiteCommandHandler — 3 функций (общий IUICommandHandler галерей (606 строк свойств))

Перенесено по переписи: **2**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x14006a540` | AddRef | 13 |  | — |
| `0x14006c970` | UpdateProperty | 606 | CCmdUI, CSimplePropertySet, Set | `CRibbonHost::UpdatePropertyImpl` |
| `0x14006dae0` | Execute | 31 |  | `CRibbonHost::SelectGalleryItem` |

### CShapeModesGallery — 4 функций (галереи «Контур» и «Заливка»)

Перенесено по переписи: **3**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140054a80` | Execute | 97 | SetValue, GetAttributeFromId, Announce | `CRibbonHost::Execute` |
| `0x140054d10` | GetSelectedItemIndex | 87 | GetAttributeFromId | — |
| `0x140054e90` | GetDynamicItemInfo | 124 |  | `CRibbonHost::BuildGallery` |
| `0x1400550ec` | GetToolMediaOnIndex | 32 |  | `CRibbonHost::BuildGallery` |

### CToolSizeGallerySite — 8 функций (галерея «Толщина»)

Перенесено по переписи: **3**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140057a0c` | ~CToolSizeGallerySite | 9 |  | — |
| `0x140057a60` | Execute | 146 | SetValue, GetAttributeFromId, GetAttributeRange | `CRibbonHost::Execute` |
| `0x140057dd0` | GetSelectedItemIndex | 84 | GetAttributeFromId | — |
| `0x140057fcc` | GetImageAndLabelId | 66 |  | `CRibbonHost::WidthImage` |
| `0x140058100` | GetDynamicItemInfo | 67 |  | `CRibbonHost::BuildGallery` |
| `0x140058228` | ResetGalleryItemInfo | 35 | GetAttributeFromId | — |
| `0x14005831c` | ResetGallerySelectedItemIndex | 8 |  | — |
| `0x140058370` | OnNotify | 7 |  | — |

### CColorGallerySite — 7 функций (палитра ленты)

Перенесено по переписи: **5**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x14000eb40` | Execute | 64 | SetValue, GetAttributeFromId | `CRibbonHost::Execute` |
| `0x14000ed40` | GetDynamicItemInfo | 196 |  | `CRibbonHost::BuildGallery` |
| `0x14000f0d8` | SetNewColor | 79 | SetValue, GetAttributeFromId, length_error | `CRibbonHost::SelectColorValue` |
| `0x14000f2c0` | EndPreview | 34 | GetAttributeFromId | — |
| `0x14000f398` | GetCurrentColorSelection | 11 |  | — |
| `0x14000f3d4` | UpdatePreview | 21 | GetAttributeFromId | `CRibbonHost::Execute` |
| `0x14000f44c` | StartPreview | 46 | SetValue, GetAttributeFromId | `CRibbonHost::Execute` |

### CPaintToolGallerySite — 3 функций (галереи кистей и фигур)

Перенесено по переписи: **2**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x1400619d0` | Execute | 66 |  | — |
| `0x140061bf0` | GetSelectedItemIndex | 34 |  | `CRibbonHost::SelectedIndex` |
| `0x140061c90` | GetDynamicItemInfo | 253 |  | `CRibbonHost::BuildGallery` |

### CFontSite — 2 функций (шрифтовая группа ленты)

Перенесено по переписи: **2**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x1400161a0` | Execute | 60 | SetFocus | `CRibbonHost::ApplyFontStore` |
| `0x140016360` | UpdateProperty | 81 |  | `CRibbonHost::UpdateFontProperties` |

### CStatBar — 23 функций (строка состояния Paint)

Перенесено по переписи: **3**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140009570` | _GetBaseClass | 4 |  | — |
| `0x140009580` | GetRuntimeClass | 4 |  | — |
| `0x140009590` | _GetBaseMessageMap | 4 |  | — |
| `0x1400095a0` | GetMessageMap | 4 |  | — |
| `0x1400095b0` | CStatBar | 51 | CAppletPopoutButton, CStatusBar, CString | — |
| `0x140009820` | _vector_deleting_destructor_ | 8 |  | — |
| `0x140009860` | ~CStatBar | 14 |  | — |
| `0x140009908` | Create | 160 | Create, CreateValueMapAnnotation, CClientDC | `CAppletStatusBar::CreateStatus` |
| `0x140009e84` | LoadFormatStrings | 12 | AFX_EXCEPTION_LINK, LoadStringW | — |
| `0x140009f58` | UnloadFormatStrings | 11 | Empty | — |
| `0x140009fd0` | OnDestroy | 16 |  | — |
| `0x14000a048` | UpdateZoomControlIcons | 20 | UpdateIcons | — |
| `0x14000a0c0` | OnSettingChange | 12 | CString | — |
| `0x14000a120` | OnSize | 95 | CanShowPanel, OnSize, GetPaneInfo | — |
| `0x14000a3dc` | ClearSize | 13 | CanShowPanel, SetPaneText | — |
| `0x14000a430` | OnSysColorChange | 7 | OnSysColorChange | — |
| `0x14000a514` | SetXYPanelText | 13 |  | `CAppletStatusBar::SendText` |
| `0x14000a580` | OnZoomChanged | 6 | CheckScrollBars, SetZoom | — |
| `0x14000a5c0` | GetLocalizedString | 45 | CString, LoadStringW | — |
| `0x14000a680` | RefreshFileSize | 49 | CanShowPanel, SetPaneText, CString | — |
| `0x14000a840` | _ShowZoom | 15 | CanShowPanel, ShowWindow | — |
| `0x14000a8b8` | SetXYPanelText | 108 | CanShowPanel, SetPaneText, CString | `CAppletStatusBar::SendText` |
| `0x14000ab1c` | Refresh | 21 | UpdateLabel | — |

### CAppletStatusBar — 9 функций (панели строки состояния и ползунок масштаба)

Перенесено по переписи: **1**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x1400650e0` | _GetBaseClass | 4 |  | — |
| `0x1400650f0` | _GetBaseMessageMap | 4 |  | — |
| `0x140065100` | _vector_deleting_destructor_ | 9 |  | — |
| `0x140065140` | ~CAppletStatusBar | 47 |  | — |
| `0x140065260` | SetIndicators | 96 | SetIndicators | — |
| `0x14006541c` | MoveChildControls | 50 | MoveWindow, ScreenToClient | — |
| `0x140065570` | OnSize | 108 | CalcInsideRect, GetPaneInfo, GetPaneStyle | `CAppletStatusBar::OnSize` |
| `0x140065870` | AutosizePanel | 64 | GetPaneInfo, SetPaneInfo | — |
| `0x1400659e4` | CanShowPanel | 16 |  | — |

### CAppletZoomControl — 21 функций (ползунок масштаба)

Перенесено по переписи: **3**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140026170` | _GetBaseMessageMap | 4 |  | — |
| `0x1400664c0` | GetMessageMap | 4 |  | — |
| `0x1400664d0` | _vector_deleting_destructor_ | 9 |  | — |
| `0x140066510` | ~CAppletZoomControl | 22 |  | — |
| `0x1400665e8` | Create | 167 | Create, CClientDC, Attach | — |
| `0x140066bd8` | CenterControl | 16 | MoveWindow, ScreenToClient | — |
| `0x140066ca0` | OnSize | 13 | Default | — |
| `0x140066d14` | CreateToolTipCtrl | 29 | AddTool, Create, ModifyStyle | — |
| `0x140066f00` | PreTranslateMessage | 41 | PreTranslateInput | — |
| `0x140067038` | GetZoomFromSliderPosition | 14 |  | — |
| `0x1400670a8` | GetSliderPositionFromZoom | 33 |  | `CAppletStatusBar::SetZoom` |
| `0x14006716c` | GetNextHigherPreset | 30 |  | `CPaintView::ZoomIn` |
| `0x1400671f0` | GetNextLowerPreset | 25 |  | — |
| `0x140067270` | OnPlus | 24 |  | — |
| `0x140067330` | OnMinus | 24 |  | — |
| `0x1400673f0` | OnHScroll | 92 |  | — |
| `0x140067614` | UpdateLabel | 11 | SetWindowTextW | `CAppletStatusBar::PercentText` |
| `0x14006767c` | SelectExtControl | 35 | FromHandle | — |
| `0x140067730` | OnDestroy | 34 | OnDestroy | — |
| `0x1400677e4` | CreateValueMapAnnotation | 77 | CString, Format | — |
| `0x140067a5c` | GetLocalizedPercentageString | 69 | CString, Format, GetBufferSetLength | — |

### CPrintResObj — 6 функций (печать)

Перенесено по переписи: **3**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x14004f090` | GetRuntimeClass | 4 |  | — |
| `0x14004f0a0` | CPrintResObj | 55 | SaveResource | — |
| `0x14004f270` | _vector_deleting_destructor_ | 13 |  | — |
| `0x14004f2e4` | BeginPrinting | 103 | SetScroll, SetZoom, CalculateImageRect | `CPaintView::OnBeginPrinting` |
| `0x14004f698` | PrintPage | 80 | SelectPalette | `CPaintView::OnPrint` |
| `0x14004f8d0` | EndPrinting | 15 | SetScroll, SetZoom | `CPaintView::OnEndPrinting` |

### CPaintPreviewView — 18 функций (предпросмотр печати)

Перенесено по переписи: **1**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140032690` | _GetBaseMessageMap | 4 |  | — |
| `0x1400326a0` | GetMessageMap | 4 |  | — |
| `0x1400326b0` | CPaintPreviewView | 30 | CPreviewView | — |
| `0x1400327c0` | _vector_deleting_destructor_ | 9 |  | — |
| `0x140032800` | ~CPaintPreviewView | 13 |  | — |
| `0x140032880` | OnMessagePreviewClose | 7 |  | — |
| `0x1400328b0` | OnUpdatePreviewOnePage | 22 |  | — |
| `0x140032950` | OnUpdatePreviewTwoPage | 21 |  | — |
| `0x1400329f0` | OnPreviewOnePage | 14 | OnNumPageChange | — |
| `0x140032a30` | OnPreviewTwoPage | 14 | OnNumPageChange | — |
| `0x140032a70` | CreateObject | 11 |  | — |
| `0x140032ab0` | _GetBaseClass | 4 |  | — |
| `0x140032ac0` | GetRuntimeClass | 4 |  | — |
| `0x140032ad0` | OnActivateView | 20 | SetRibbonMode, OnActivateView, ShowWindow | `CPaintView::OnPreparePrinting` |
| `0x140032b90` | OnFilePrint | 7 |  | — |
| `0x140032be0` | OnEraseBkgnd | 10 | DrawViewBackground | — |
| `0x140032c40` | OnEscape | 7 |  | — |
| `0x140032c70` | OnSetCursor | 31 | FindPageRect, Default | — |

### CWindowDecorator — 2 функций (фон и тень вокруг полотна)

Перенесено по переписи: **2**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140064920` | DrawViewBackground | 43 | CBrush | `CPaintView::DrawViewBackground` |
| `0x140064a30` | DrawDropShadow | 211 |  | `CPaintView::DrawCanvasShadow` |

### CThumbNailView — 13 функций (миниатюра при перетаскивании)

В хосте пока нет ни одной функции этого класса.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140032bc0` | OnUpdateThumbnailThumbnail | 5 |  | — |
| `0x140060720` | GetRuntimeClass | 4 |  | — |
| `0x140060750` | GetMessageMap | 4 |  | — |
| `0x140060760` | CThumbNailView | 9 | CWnd | — |
| `0x1400607c0` | _scalar_deleting_destructor_ | 9 |  | — |
| `0x140060810` | OnClose | 7 | ShowWindow | — |
| `0x140060830` | OnPaint | 19 | CPaintDC | — |
| `0x1400608d8` | DrawImage | 76 | Attach, CDC, DeleteDC | — |
| `0x140060b7c` | AdjustRect | 88 |  | — |
| `0x140060d18` | DrawTracker | 63 | FromHandle, GetImageRect, DrawBorder | — |
| `0x140060f1c` | RefreshImage | 13 | AFX_EXCEPTION_LINK, CClientDC | — |
| `0x140060fb0` | OnLButtonUp | 13 | FromHandle, GetCurrentMessage | — |
| `0x140061020` | OnThumbnailThumbnail | 20 | GetActiveView, IsKindOf, HideThumbNailView | — |

### CDrawShapeOperation — 24 функций (операция рисования фигуры (GDI+))

Перенесено по переписи: **2**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x1400249b0` | Update | 4 |  | — |
| `0x14008dc80` | GetAxisRect | 9 |  | — |
| `0x140090358` | CDrawShapeOperation | 41 |  | — |
| `0x140090450` | ~CDrawShapeOperation | 13 | DeleteBrush | — |
| `0x14009049c` | CDrawShapeOperation | 52 |  | — |
| `0x140090660` | Clone | 11 |  | — |
| `0x1400906b0` | Update | 11 |  | — |
| `0x1400906f0` | Update | 22 |  | — |
| `0x140090790` | Update | 65 | DeleteMatrix | — |
| `0x140090950` | Update | 117 | CreateMatrix, DeleteMatrix, MakeRotate | — |
| `0x140090c00` | Update | 13 |  | — |
| `0x140090c60` | Update | 35 | DeleteMatrix | — |
| `0x140090d50` | Update | 15 |  | — |
| `0x140090da0` | Update | 11 |  | — |
| `0x140090de0` | Update | 10 |  | — |
| `0x140090e20` | Update | 15 |  | — |
| `0x140090e80` | RefreshLocation | 18 |  | — |
| `0x140090f10` | CreateSolidBrush | 6 | CreateSolidBrush | — |
| `0x140090f28` | RefreshBrushes | 102 | GetColorizedSkeletalStrokeFillBitmap, CreateBitmap, CreateSkeletalStrokeBitmap | — |
| `0x140091184` | UpdateBoundingRect | 26 |  | — |
| `0x1400911ec` | CreateWorldTransformMatrix | 54 | CreateMatrix, DeleteMatrix, MakeRotate | — |
| `0x140091390` | Render | 38 | CreateGraphics, DeleteGraphics, SetClipRect | `CPaintView::FillPolygon` |
| `0x140091470` | Render | 85 | CreatePath, SetAntialiasingMode | `CPaintView::FillPolygon` |
| `0x1400916d4` | DrawAntiAliasedOutline | 29 | GetColorizedSkeletalStrokeFillBitmap, CreateBitmap, CreateSolidBrush | — |

### CImageAttr — 20 функций (диалог «Атрибуты изображения»)

Перенесено по переписи: **1**. Остальное — ниже; столбец «зовёт» показывает, на что опирается функция.

| адрес | функция | строк | зовёт | в хосте |
|---|---|---:|---|---|
| `0x140016cc0` | _scalar_deleting_destructor_ | 10 |  | — |
| `0x140016d30` | ~CImageAttr | 9 |  | — |
| `0x140016d80` | DoDataExchange | 69 |  | — |
| `0x1400170cc` | StringToFixedFloatPt | 39 | Find, GetBuffer | — |
| `0x1400171d8` | FixedFloatPtToString | 21 | GetBufferSetLength, ReleaseBuffer | — |
| `0x1400172b0` | _GetBaseMessageMap | 4 |  | — |
| `0x1400172c0` | GetMessageMap | 4 |  | — |
| `0x1400172d0` | UpdateResolutionString | 32 | CString, LoadStringW, GetDlgItem | — |
| `0x140017480` | OnInitDialog | 94 | OnInitDialog, CString, GetBuffer | `CAttrDlg::OnInitDialog` |
| `0x140017920` | OnOK | 9 | OnOK, GetCheckedRadioButton | — |
| `0x140017980` | OnDefault | 8 |  | — |
| `0x1400179c0` | SetWidthHeight | 24 | UpdateData | — |
| `0x140017a68` | ConvertWidthHeight | 33 | UpdateData | — |
| `0x140017b48` | PelsToCurrentUnit | 26 |  | — |
| `0x140017c20` | OnInches | 5 |  | — |
| `0x140017c30` | OnCentimeters | 5 |  | — |
| `0x140017c40` | OnPixels | 5 |  | — |
| `0x140017c50` | SetNewUnits | 10 | UpdateData | — |
| `0x140017ca0` | OnChangeWidth | 5 |  | — |
| `0x1400186f0` | _vcall__440__flat______ | 5 |  | — |

