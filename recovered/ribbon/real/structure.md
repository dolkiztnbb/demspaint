# Лента Paint — настоящая структура (`MSPAINT_RIBBON`)

Разобрано из `symbols/mspaint.exe.mun` инструментом `tools/bml_decode.py`. Подписи — таблица строк ru-RU 10.0.19041.4597.

```
Ribbon
  Collection  [appMenu]
    AppMenu  cmdAppMenu  «Paint»
      Pointer
        Collection  [items]
          MenuGroup
            Collection  [items]
              Button  cmdFileNew  «&Создать»
              Button  cmdFileOpen  «&Открыть»
              Button  cmdFileSave  «Со&хранить»
              Button  cmdFileUpdate  «О&бновить документ»
              DropDownButton  cmdFileSaveAsMenu  «Сохранить к&ак»
                Collection  [flyoutMenu]
                  Button  cmdFileSaveAsMenuCommand  «Сохранить &как»
                Collection  [items]
                  MenuGroup  cmdMenuFileSaveAs  «Сохранить как»
                    Collection  [items]
                      Button  cmdFileSaveAsPNG  «&Изображение в формате PNG»
                      Button  cmdFileSaveAsJPEG  «Изобра&жение в формате JPEG»
                      Button  cmdFileSaveAsBMP  «Изо&бражение в формате BMP»
                      Button  cmdFileSaveAsGIF  «И&зображение в формате GIF»
                      Button  cmdFileSaveAsOther  «Дру&гие форматы»
              DropDownButton  cmdFileSaveCopyAsMenu  «Сохранить копию как»
                Collection  [flyoutMenu]
                  Button  cmdFileSaveCopyAsMenuCommand  «Сохранить копию &как»
                Collection  [items]
                  MenuGroup  cmdMenuFileSaveAs  «Сохранить как»
                    Collection  [items]
                      Button  cmdFileSaveAsPNG  «&Изображение в формате PNG»
                      Button  cmdFileSaveAsJPEG  «Изобра&жение в формате JPEG»
                      Button  cmdFileSaveAsBMP  «Изо&бражение в формате BMP»
                      Button  cmdFileSaveAsGIF  «И&зображение в формате GIF»
                      Button  cmdFileSaveAsOther  «Дру&гие форматы»
          MenuGroup
            Collection  [items]
              DropDownButton  cmdFilePrintMenu  «Пе&чать»
                Collection  [flyoutMenu]
                  Button  cmdFilePrint  «&Печать»
                Collection  [items]
                  MenuGroup  cmdMenuPrint  «Печать»
                    Collection  [items]
                      Button  cmdFilePrint  «&Печать»
                      Button  cmdFilePrintPageSetup  «Пара&метры страницы»
                      ToggleButton  cmdFilePrintPreview  «Пр&едварительный просмотр»
              Button  cmdFileScan  «Со сканера и&ли камеры»
              Button  cmdFileSendMail  «Отправить по &электронной почте»
          MenuGroup
            Collection  [items]
              DropDownButton  cmdFileSetDesktopBGMenu  «Сделать &фоном рабочего стола»
                Collection  [flyoutMenu]
                  Button  cmdFileSetDesktopBGMenuCommand  «Сделать фоном ра&бочего стола»
                Collection  [items]
                  MenuGroup  cmdMenuSetDesktopBG  «Сделать фоном рабочего стола»
                    Collection  [items]
                      Button  cmdFileSetDesktopBGMenuFit  «&Растянуть»
                      Button  cmdFileSetDesktopBGMenuTile  «&Замостить»
                      Button  cmdFileSetDesktopBGMenuCenter  «&По центру»
          MenuGroup
            Collection  [items]
              Button  cmdFileProperties  «Сво&йства»
          MenuGroup
            Collection  [items]
              Button  cmdFileAboutPaint  «О про&грамме»
          MenuGroup
            Collection  [items]
              Button  cmdFileExit  «&Выход»
              Button  cmdFileExitAndReturn  «&Выйти и вернуться к документу»
      Pointer
        Collection  [flyoutMenu]
          MenuGroup  cmdMRUMenu  «Последние изображения»
            Collection  [items]
              MruItem
              MruItem
              MruItem
              MruItem
              MruItem
              MruItem
              MruItem
              MruItem
              MruItem
              MruItem
      Pointer
        Collection  [unknown49]
  Collection  [helpButton]
    Button  cmdHelp  «Справка»
  Collection  [tabs]
    Tab  cmdTabHome  «Главная»
      Pointer
        Collection  [items]
          Group  cmdChunkClipboard  «Буфер обмена»
            Collection  [items]
              GroupItems
                Collection  [items]
                  DropDownButton  cmdClipboardPasteChoose  «Вс&тавить»
                    Collection  [flyoutMenu]
                      Button  cmdClipboardPasteCommand  «Вс&тавить»
                    Collection  [items]
                      MenuGroup
                        Collection  [items]
                          Button  cmdClipboardPasteCommand  «Вс&тавить»
                          Button  cmdClipboardPasteFromCommand  «Вставить и&з»
                  Button  cmdClipboardCutCommand  «В&ырезать»
                  Button  cmdClipboardCopyCommand  «Копироват&ь»
          Group  cmdChunkImage  «Изображение»
            Collection  [items]
              GroupItems
                Collection  [items]
                  DropDownButton  cmdImageSelectChoose  «Выделить»
                    Collection  [flyoutMenu]
                      ToggleButton  cmdImageSelectCommand  «Выделить»
                    Collection  [items]
                      MenuGroup  cmdImageSelectShapeCategory  «Формы выделения»
                        Collection  [items]
                          ToggleButton  cmdImageSelectRectangularCommand  «&Прямоугольная область»
                          ToggleButton  cmdImageSelectFreeformCommand  «Про&извольная область»
                      MenuGroup  cmdImageSelectOptionsCategory  «Параметры выделения»
                        Collection  [items]
                          Button  cmdImageSelectAllCommand  «Выделить &все»
                          Button  cmdImageSelectInvertCommand  «&Обратить выделение»
                          Button  cmdImageSelectClearCommand  «&Удалить»
                          ToggleButton  cmdImageSelectTransparentCommand  «Прозра&чное выделение»
                  Button  cmdImageCropCommand  «Обр&езать»
                  Button  cmdImageResizeCommand  «Из&менить размер»
                  SplitButton  cmdImageRotateCommand  «&Повернуть»
                    Collection  [items]
                      MenuGroup
                        Collection  [items]
                          Button  cmdImageRotateRight90Command  «Повернуть на 90° в&право»
                          Button  cmdImageRotateLeft90Command  «Повернуть на 90° в&лево»
                          Button  cmdImageRotate180Command  «Повернуть на 1&80°»
                          Button  cmdImageFlipVerticalCommand  «Отразить по &вертикали»
                          Button  cmdImageFlipHorizontalCommand  «Отразить по &горизонтали»
          Group  cmdChunkTools  «Инструменты»
            Collection  [items]
              GroupItems
                Collection  [items]
                  ToggleButton  cmdToolsPencilCommand  «Карандаш»
                  ToggleButton  cmdToolsFillBucketCommand  «Заливка цветом»
                  ToggleButton  cmdToolsTextCommand  «Текст»
                  ToggleButton  cmdToolsEraserCommand  «Ластик»
                  ToggleButton  cmdToolsColorPickCommand  «Палитра»
                  ToggleButton  cmdToolsZoomCommand  «Масштаб»
                Collection  [sizeDef1]
                  3B
                  3B  cmdToolsPencilCommand  «Карандаш»
                  3B  cmdToolsFillBucketCommand  «Заливка цветом»
                  3B  cmdToolsTextCommand  «Текст»
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B  cmdToolsEraserCommand  «Ластик»
                  3B  cmdToolsColorPickCommand  «Палитра»
                  3B  cmdToolsZoomCommand  «Масштаб»
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                Collection  [sizeDef2]
                  3B
                  3B  cmdToolsPencilCommand  «Карандаш»
                  3B  cmdToolsFillBucketCommand  «Заливка цветом»
                  3B  cmdToolsTextCommand  «Текст»
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B  cmdToolsEraserCommand  «Ластик»
                  3B  cmdToolsColorPickCommand  «Палитра»
                  3B  cmdToolsZoomCommand  «Масштаб»
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                Collection  [sizeDef3]
                  3B
                  3B  cmdToolsPencilCommand  «Карандаш»
                  3B  cmdToolsFillBucketCommand  «Заливка цветом»
                  3B  cmdToolsTextCommand  «Текст»
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B  cmdToolsEraserCommand  «Ластик»
                  3B  cmdToolsColorPickCommand  «Палитра»
                  3B  cmdToolsZoomCommand  «Масштаб»
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
                  3B
          Group  cmdChunkBrushes  «Кисти»
            Collection  [items]
              GroupItems
                Collection  [items]
                  Gallery  cmdBrushesGallery  «Кисти»
                    Collection  [galleryItems]
          Group  cmdChunkShapes  «Фигуры»
            Collection  [items]
              GroupItems
                Collection  [items]
                  Gallery  cmdShapesGallery  «Фигуры»
                    Collection  [galleryItems]
                  Gallery  cmdShapeOutlineFlyout  «Ко&нтур»
                    Collection  [galleryItems]
                  Gallery  cmdShapeFillFlyout  «&Заливка»
                    Collection  [galleryItems]
          Group  cmdChunkSize  «Толщина»
            Collection  [items]
              GroupItems
                Collection  [items]
                  Gallery  cmdWidthGallery  «Толщина»
                    Collection  [galleryItems]
          Group  cmdChunkColors  «Цвета»
            Collection  [items]
              GroupItems
                Collection  [items]
                  ToggleButton  cmdColorsStroke  «Цвет 1»
                  ToggleButton  cmdColorsFill  «Цвет 2»
                  Gallery
                    Collection  [galleryItems]
                  Button  cmdColorsLaunch  «Изменение цветов»
          Group  cmdChunkPaint3D
            Collection  [items]
              GroupItems
                Collection  [items]
                  Button  cmdPaint3DLaunch  «Изменить с помощью Paint 3D»
    Tab  cmdTabView  «Вид»
      Pointer
        Collection  [items]
          Group  cmdChunkViewZoom  «Масштаб»
            Collection  [items]
              GroupItems
                Collection  [items]
                  Button  cmdViewZoomInCommand  «Увеличить»
                  Button  cmdViewZoomOutCommand  «Уменьшить»
                  Button  cmdViewZoom100Command  «100%»
          Group  cmdChunkShowHide  «Показать или скрыть»
            Collection  [items]
              GroupItems
                Collection  [items]
                  ToggleButton  cmdViewShowHideRulersCommand  «Линейки»
                  ToggleButton  cmdViewShowHideGridlinesCommand  «Линии сетки»
                  ToggleButton  cmdViewShowHideStatusBarCommand  «Строка состояния»
          Group  cmdChunkDisplay  «Показать»
            Collection  [items]
              GroupItems
                Collection  [items]
                  ToggleButton  cmdViewDisplayFullScreenCommand  «Во весь экран»
                  ToggleButton  cmdViewDisplayThumbnailCommand  «Эскиз»
    Tab  cmdTabPrintPreview  «Предварительный просмотр»
      Pointer
        Collection  [items]
          Group  cmdChunkPrint  «Печать»
            Collection  [items]
              GroupItems
                Collection  [items]
                  Button  cmdFilePrint  «&Печать»
                  Button  cmdFilePrintPageSetup  «Пара&метры страницы»
          Group  cmdChunkPreviewZoom  «Масштаб»
            Collection  [items]
              GroupItems
                Collection  [items]
                  Button  cmdPreviewZoomInCommand  «Увеличить»
                  Button  cmdPreviewZoomOutCommand  «Уменьшить»
                  ToggleButton  cmdPreviewOnePageCommand  «Одна страница»
                  ToggleButton  cmdPreviewTwoPageCommand  «Две страницы»
          Group  cmdChunkPreviewPage  «Просмотр»
            Collection  [items]
              GroupItems
                Collection  [items]
                  Button  cmdPreviewPrevPageCommand  «Предыдущая страница»
                  Button  cmdPreviewNextPageCommand  «Следующая страница»
          Group  cmdChunkPreviewClose  «Закрыть окно предварительного просмотра»
            Collection  [items]
              GroupItems
                Collection  [items]
                  Button  cmdPreviewCloseCommand  «Закрыть окно предварительного просмотра»
  Collection  [contextualTabs]
    TabGroup  cmdTabSetTextTools  «Инструменты работы с текстом»
      Collection  [items]
        Tab  cmdTabText  «Текст»
          Pointer
            Collection  [items]
              Group  cmdChunkClipboard  «Буфер обмена»
                Collection  [items]
                  GroupItems
                    Collection  [items]
                      Button  cmdClipboardPasteCommand  «Вс&тавить»
                      Button  cmdClipboardCutCommand  «В&ырезать»
                      Button  cmdClipboardCopyCommand  «Копироват&ь»
              Group  cmdChunkFont  «Шрифт»
                Collection  [items]
                  GroupItems
                    Collection  [items]
                      Gallery
                        Collection  [galleryItems]
                          MenuGroup
                            Collection  [items]
                              Button
                      Gallery
                        Collection  [galleryItems]
                      ToggleButton
                      ToggleButton
                      ToggleButton
                      ToggleButton
                    Collection  [sizeDef1]
                      3B
                      3B
                      3B
                      3B
                      3B
                      3B
                      3B
                      3B
                      3B
                      3B
                    Collection  [sizeDef2]
                      3B
                      3B
                      3B
                      3B
                      3B
                      3B
                      3B
                      3B
                      3B
                      3B
                      3B
              Group  cmdChunkTextBackground  «Фон»
                Collection  [items]
                  GroupItems
                    Collection  [items]
                      ToggleButton  cmdTextBgSolidCommand  «Непрозрачный»
                      ToggleButton  cmdTextBgTransparentCommand  «Прозрачный»
              Group  cmdChunkColors  «Цвета»
                Collection  [items]
                  GroupItems
                    Collection  [items]
                      ToggleButton  cmdColorsStroke  «Цвет 1»
                      ToggleButton  cmdColorsFill  «Цвет 2»
                      Gallery
                        Collection  [galleryItems]
                      Button  cmdColorsLaunch  «Изменение цветов»
              Group  cmdChunkPaint3D
                Collection  [items]
                  GroupItems
                    Collection  [items]
                      Button  cmdPaint3DLaunch  «Изменить с помощью Paint 3D»
  Qat
    Collection  [items]
      Button  cmdFileNew  «&Создать»
      Button  cmdFileOpen  «&Открыть»
      Button  cmdFileSave  «Со&хранить»
      Button  cmdFilePrint  «&Печать»
      ToggleButton  cmdFilePrintPreview  «Пр&едварительный просмотр»
      Button  cmdFileSendMail  «Отправить по &электронной почте»
      Button  cmdQATUndoCommand  «Отменить»
      Button  cmdQATRedoCommand  «Вернуть»
    Collection  [qatAppMenu]
      SplitButton
        Collection  [items]
          MenuGroup
            Collection  [items]
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
              ToggleButton
          MenuGroup
            Collection  [items]
              Button
              Button
          MenuGroup
            Collection  [items]
              ToggleButton
  Collection  [contextPopups]
    ContextPopup
      Collection  [items]
        MenuGroup
          Collection  [items]
            Button  cmdClipboardCutCommand  «В&ырезать»
            Button  cmdClipboardCopyCommand  «Копироват&ь»
            Button  cmdClipboardPasteCommand  «Вс&тавить»
        MenuGroup
          Collection  [items]
            Button  cmdImageCropCommand  «Обр&езать»
            Button  cmdImageSelectAllCommand  «Выделить &все»
            Button  cmdImageSelectInvertCommand  «&Обратить выделение»
            Button  cmdImageSelectClearCommand  «&Удалить»
        MenuGroup
          Collection  [items]
            SplitButton  cmdImageRotateCommand  «&Повернуть»
              Collection  [items]
                MenuGroup
                  Collection  [items]
                    Button  cmdImageRotateRight90Command  «Повернуть на 90° в&право»
                    Button  cmdImageRotateLeft90Command  «Повернуть на 90° в&лево»
                    Button  cmdImageRotate180Command  «Повернуть на 1&80°»
                    Button  cmdImageFlipVerticalCommand  «Отразить по &вертикали»
                    Button  cmdImageFlipHorizontalCommand  «Отразить по &горизонтали»
            Button  cmdImageResizeCommand  «Из&менить размер»
            Button  cmdMenuInvertColorsCommand  «Обрат&ить цвета»
    ContextPopup
      Collection  [items]
        MenuGroup
          Collection  [items]
            Button  cmdMenuShapeDeleteCommand  «&Удалить»
            Button  cmdClipboardPasteCommand  «Вс&тавить»
        MenuGroup
          Collection  [items]
            SplitButton  cmdImageRotateCommand  «&Повернуть»
              Collection  [items]
                MenuGroup
                  Collection  [items]
                    Button  cmdImageRotateRight90Command  «Повернуть на 90° в&право»
                    Button  cmdImageRotateLeft90Command  «Повернуть на 90° в&лево»
                    Button  cmdImageRotate180Command  «Повернуть на 1&80°»
                    Button  cmdImageFlipVerticalCommand  «Отразить по &вертикали»
                    Button  cmdImageFlipHorizontalCommand  «Отразить по &горизонтали»
            Button  cmdMenuInvertColorsCommand  «Обрат&ить цвета»
        MenuGroup
          Collection  [items]
            Gallery  cmdShapeOutlineFlyout  «Ко&нтур»
              Collection  [galleryItems]
            Gallery  cmdShapeFillFlyout  «&Заливка»
              Collection  [galleryItems]
```
