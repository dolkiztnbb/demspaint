// FileIO.h — загрузка и сохранение изображений для хоста Paint.
//
// Порт файлового ввода-вывода оригинала: LoadDIBGdiplus (0x1400314dc),
// SaveDIBGdiplus (saveimag.cpp.c:93), GetClsidOfEncoder (0x1400314dc),
// DoPromptFileName (0x1400406ec), InvokeSaveDialog (0x140040...).
//
// Оригинал грузит любой формат через GDI+ (GdipCreateBitmapFromFile), при
// необходимости композитит альфу на белый и переводит в BMP-поток; сохраняет
// через GdipCreateBitmapFromHBITMAP + GdipSaveImageToFile с CLSID кодера
// (GetImageEncoders). Здесь — тот же путь, но растр холста 32-битный BGRA
// (DIB top-down), поэтому копирование пикселей прямое.
#pragma once

#include "pch.h"
#include <vector>

// Форматы файлов, как в оригинале. Тип 4 (24-бит BMP) — по умолчанию при
// открытии; при сохранении формат выбирается расширением или индексом фильтра.
enum HOST_FILE_FORMAT
{
    FMT_BMP_MONO = 0,     // монохромный BMP (1 bpp)    — строка 13
    FMT_BMP_16,           // 16-цветный BMP (4 bpp)     — строка 14
    FMT_BMP_256,          // 256-цветный BMP (8 bpp)    — строка 15
    FMT_BMP_24,           // 24-битный BMP              — строка 16 (по умолчанию)
    FMT_JPEG,             // JPEG
    FMT_PNG,              // PNG
    FMT_GIF,              // GIF
    FMT_TIFF,             // TIFF
    FMT_UNKNOWN = -1
};

// Поднимает GDI+, если ещё не поднято (лениво, при первом вызове Load/Save).
// Токен — глобальный; гасится при выходе через atexit. RibbonHost тоже зовёт
// GdiplusStartup — повторный вызов безобиден (просто возвращает новый токен),
// но здесь держим свой, чтобы FileIO работал и без ленты.
void EnsureGdiplus();

// Загрузить изображение любого формата (BMP/JPEG/PNG/GIF/TIFF/…) в 32-битный
// BGRA-буфер top-down. Как LoadDIBGdiplus: EXIF-поворот, композит альфы на
// белый. Возвращает false при ошибке.
bool LoadImageFile(LPCWSTR path, int& width, int& height,
                   std::vector<BYTE>& bits);

// Сохранить 32-битный BGRA-буфер top-down в файл заданного формата.
// Как SaveDIBGdiplus: Bitmap из пикселей → ConvertFormat для BMP-подтипов →
// Save с CLSID кодера (EncoderQuality для JPEG). quality — 1..100.
bool SaveImageFile(LPCWSTR path, HOST_FILE_FORMAT fmt,
                   int width, int height, const BYTE* bits,
                   int quality = 90);

// CLSID кодера по GUID формата (GetClsidOfEncoder, 0x140031...).
bool GetEncoderClsid(const GUID& format, CLSID* pClsid);

// Строка фильтра для диалога сохранения: BMP-подтипы (моно/16/256/24) +
// все кодеры GDI+ (JPEG/PNG/GIF/TIFF), кроме BMP (он уже отдельно).
// Формат: пары «описание\0маска\0», завершающиеся «\0\0» — как lpstrFilter.
CString BuildSaveFilter();

// Строка фильтра для диалога открытия: BMP, все декодеры, «Все файлы
// изображений» (*.bmp;*.dib;*.jpg;…), «Все файлы» (*.*) — как DoPromptFileName.
CString BuildOpenFilter();

// Определить формат по расширению файла.
HOST_FILE_FORMAT FormatFromExtension(LPCWSTR path);

// Расширение по умолчанию для формата («.bmp», «.jpg», …).
LPCWSTR DefaultExtension(HOST_FILE_FORMAT fmt);

// Размер файла в байтах (для строки состояния), или -1.
LONGLONG FileSizeOnDisk(LPCWSTR path);
