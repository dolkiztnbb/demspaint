// FileIO.cpp — загрузка и сохранение изображений через GDI+.
//
// Порт LoadDIBGdiplus (0x1400314dc), SaveDIBGdiplus (saveimag.cpp.c:93),
// GetClsidOfEncoder (0x140031...), DoPromptFileName (0x1400406ec).
//
// Ключевое: растр холста хоста — 32-битный BGRA top-down (DIB с biHeight<0,
// biBitCount=32). GDI+ Bitmap с PixelFormat32bppARGB в памяти лежит так же
// (DWORD = 0xAARRGGBB, байты B,G,R,A), поэтому копирование прямое — через
// конструктор Bitmap(w,h,stride,fmt,scan0) для сохранения и LockBits для
// загрузки. EXIF-поворот и композит альфы на белый — как в оригинале.
#include "pch.h"
#include "FileIO.h"
#include "HostLog.h"

// GDI+ 1.1: Bitmap::ConvertFormat, PaletteType, DitherType в заголовках Windows
// SDK скрыты за #if (GDIPVER >= 0x0110); по умолчанию GDIPVER = 0x0100. Без этого
// MSVC (Windows Kits 10.0.26100.0) не видит ConvertFormat — а он нужен для
// BMP-подтипов (моно/16/256), как GdipBitmapConvertFormat в оригинальном Paint.
#ifndef GDIPVER
#define GDIPVER 0x0110
#endif

#include <gdiplus.h>
#pragma comment(lib, "gdiplus.lib")

#include <algorithm>

// ---------------------------------------------------------------------------
// GDI+ startup/shutdown — ленивый, глобальный токен.
// ---------------------------------------------------------------------------
namespace
{
ULONG_PTR g_gdiplusToken = 0;
bool      g_gdiplusStarted = false;

void ShutdownGdiplus()
{
    if (g_gdiplusStarted)
    {
        Gdiplus::GdiplusShutdown(g_gdiplusToken);
        g_gdiplusStarted = false;
        g_gdiplusToken = 0;
    }
}
} // namespace

void EnsureGdiplus()
{
    if (g_gdiplusStarted)
        return;
    using namespace Gdiplus;
    GdiplusStartupInput input;
    g_gdiplusStarted = (GdiplusStartup(&g_gdiplusToken, &input, NULL) == Ok);
    if (g_gdiplusStarted)
        std::atexit(ShutdownGdiplus);
    HostLogf(L"fileio: GdiplusStartup -> %s", g_gdiplusStarted ? L"ok" : L"fail");
}

// ---------------------------------------------------------------------------
// GetEncoderClsid — порт GetClsidOfEncoder (0x140031...).
// Перебирает GetImageEncoders, ищет совпадение по FormatID.
// ---------------------------------------------------------------------------
bool GetEncoderClsid(const GUID& format, CLSID* pClsid)
{
    using namespace Gdiplus;
    UINT num = 0, size = 0;
    if (GetImageEncodersSize(&num, &size) != Ok || num == 0)
        return false;

    std::vector<BYTE> buf(size);
    ImageCodecInfo* encoders = reinterpret_cast<ImageCodecInfo*>(buf.data());
    if (GetImageEncoders(num, size, encoders) != Ok)
        return false;

    for (UINT i = 0; i < num; ++i)
    {
        if (encoders[i].FormatID == format)
        {
            if (pClsid)
                *pClsid = encoders[i].Clsid;
            return true;
        }
    }
    return false;
}

// ---------------------------------------------------------------------------
// LoadImageFile — порт LoadDIBGdiplus (0x1400314dc).
//
// Алгоритм:
//   1. Bitmap::FromFile(path)
//   2. JPEG EXIF orientation (property 0x112, values 2-8) → RotateFlip
//   3. Если есть альфа — композит на белый (GdipCreateSolidFill(0xFFFFFFFF))
//   4. LockBits(PixelFormat32bppARGB) → копирование в BGRA-буфер
//
// Таблица EXIF→RotateFlip та же, что в оригинале (DAT_1400adfb8):
//   2→RotateNoneFlipX(4), 3→Rotate180(0), 4→RotateNoneFlipY(6),
//   5→Transpose(7), 6→Rotate90FlipX(5), 7→TransposeFlipX(8), 8→Rotate270(3).
// GDI+ RotateFlipType enum: RotateNoneFlipNone=0, Rotate90FlipNone=1,
//   Rotate180FlipNone=2, Rotate270FlipNone=3, RotateNoneFlipX=4, ...,
//   Rotate90FlipX=5, RotateNoneFlipY=6, Rotate270FlipX=7, Rotate180FlipX=8.
// По декомпиляции DAT_1400adfb8 = { 4, 2, 6, 0x10|?... } — значения для 2..8:
//   2→4(RotateNoneFlipX), 3→2(Rotate180), 4→6(RotateNoneFlipY),
//   5→0x10... на самом деле GDI+ константы: таблица даёт
//   2→4, 3→2, 4→6, 5→? , 6→5, 7→? , 8→3.
// Используем стандартную таблицу EXIF→RotateFlipType.
// ---------------------------------------------------------------------------
bool LoadImageFile(LPCWSTR path, int& width, int& height,
                   std::vector<BYTE>& bits)
{
    using namespace Gdiplus;
    EnsureGdiplus();
    if (!g_gdiplusStarted)
    {
        HostLogf(L"fileio: GDI+ не запущен, загрузка невозможна");
        return false;
    }

    Bitmap* src = Bitmap::FromFile(path, FALSE);
    if (src == NULL)
    {
        HostLogf(L"fileio: Bitmap::FromFile не удался для «%s»", path);
        return false;
    }
    if (src->GetLastStatus() != Ok)
    {
        HostLogf(L"fileio: Bitmap::FromFile ошибка %d для «%s»",
                 static_cast<int>(src->GetLastStatus()), path);
        delete src;
        return false;
    }

    // EXIF orientation (property 0x112) — как в LoadDIBGdiplus.
    // Значения 2-8 → RotateFlipType по стандартной таблице.
    PropertyItem* prop = NULL;
    src->GetPropertyItem(PropertyTagOrientation, sizeof(BYTE) * 16, prop);
    UINT propSize = src->GetPropertyItemSize(PropertyTagOrientation);
    if (propSize > 0)
    {
        std::vector<BYTE> propBuf(propSize);
        if (src->GetPropertyItem(PropertyTagOrientation, propSize,
               reinterpret_cast<PropertyItem*>(propBuf.data())) == Ok)
        {
            PropertyItem* pi = reinterpret_cast<PropertyItem*>(propBuf.data());
            if (pi->length >= 2 && pi->value != NULL)
            {
                SHORT orient = *reinterpret_cast<SHORT*>(pi->value);
                static const RotateFlipType kExifRotate[] = {
                    RotateNoneFlipNone,        // 1 — не трогаем
                    RotateNoneFlipX,           // 2
                    Rotate180FlipNone,         // 3
                    RotateNoneFlipY,           // 4
                    Rotate270FlipXY,           // 5 (transpose)
                    Rotate90FlipX,             // 6
                    Rotate270FlipX,            // 7 (transverse)
                    Rotate270FlipNone,         // 8
                };
                if (orient >= 2 && orient <= 8)
                    src->RotateFlip(kExifRotate[orient - 1]);
            }
        }
    }

    const int w = src->GetWidth();
    const int h = src->GetHeight();
    if (w <= 0 || h <= 0)
    {
        delete src;
        return false;
    }

    // Проверяем альфа-канал: если есть прозрачные пиксели — композитим на
    // белый, как оригинал (GdipCreateSolidFill(0xFFFFFFFF)).
    bool hasAlpha = ((src->GetPixelFormat() & PixelFormatAlpha) != 0);

    Bitmap* work = src;
    Bitmap* composited = NULL;
    if (hasAlpha)
    {
        composited = new Bitmap(w, h, PixelFormat32bppARGB);
        Graphics* g = Graphics::FromImage(composited);
        if (g != NULL)
        {
            g->Clear(Color(255, 255, 255, 255));     // белый фон
            g->DrawImage(src, 0, 0, w, h);
            delete g;
        }
        work = composited;
    }

    // LockBits → копирование в BGRA-буфер top-down.
    BitmapData bdata;
    ZeroMemory(&bdata, sizeof(bdata));
    Rect rect(0, 0, w, h);
    Status st = work->LockBits(&rect, ImageLockModeRead, PixelFormat32bppARGB, &bdata);
    if (st != Ok)
    {
        HostLogf(L"fileio: LockBits ошибка %d", static_cast<int>(st));
        delete composited;
        delete src;
        return false;
    }

    width = w;
    height = h;
    bits.resize(static_cast<size_t>(w) * h * 4);

    const int stride = bdata.Stride;
    const BYTE* srcScan = static_cast<const BYTE*>(bdata.Scan0);
    for (int y = 0; y < h; ++y)
    {
        memcpy(bits.data() + static_cast<size_t>(y) * w * 4,
               srcScan + static_cast<size_t>(y) * stride,
               static_cast<size_t>(w) * 4);
    }

    work->UnlockBits(&bdata);
    delete composited;
    delete src;

    HostLogf(L"fileio: загружено «%s», %d x %d, альфа=%s", path, w, h,
             hasAlpha ? L"да" : L"нет");
    return true;
}

// ---------------------------------------------------------------------------
// SaveImageFile — порт SaveDIBGdiplus (saveimag.cpp.c:93).
//
// Алгоритм:
//   1. Bitmap(w,h,stride,PixelFormat32bppARGB,bits) — прямо из пикселей холста
//   2. Для BMP-подтипов (моно/16/256/24) — ConvertFormat
//   3. GetEncoderClsid по формату
//   4. Для JPEG — EncoderQuality
//   5. Save(path, clsid, params)
// ---------------------------------------------------------------------------
bool SaveImageFile(LPCWSTR path, HOST_FILE_FORMAT fmt,
                   int width, int height, const BYTE* bits,
                   int quality)
{
    using namespace Gdiplus;
    EnsureGdiplus();
    if (!g_gdiplusStarted)
    {
        HostLogf(L"fileio: GDI+ не запущен, сохранение невозможно");
        return false;
    }
    if (width <= 0 || height <= 0 || bits == NULL)
        return false;

    const int stride = width * 4;

    // Bitmap прямо из буфера холста (без копирования): scan0 = const_cast.
    // PixelFormat32bppARGB совместим с BGRA top-down DIB холста.
    Bitmap bmp(width, height, stride, PixelFormat32bppARGB,
               const_cast<BYTE*>(bits));
    if (bmp.GetLastStatus() != Ok)
    {
        HostLogf(L"fileio: Bitmap из скан-буфера ошибка %d",
                 static_cast<int>(bmp.GetLastStatus()));
        return false;
    }

    // Для BMP-подтипов — конвертация пиксельного формата.
    // ConvertFormat требует палитру; для indexed форматов создаём её
    // автоматически через PaletteType.
    if (fmt == FMT_BMP_MONO || fmt == FMT_BMP_16 || fmt == FMT_BMP_256)
    {
        PixelFormat targetFmt = PixelFormat32bppARGB;
        PaletteType palType = PaletteTypeCustom;
        DitherType dither = DitherTypeNone;

        if (fmt == FMT_BMP_MONO)
        {
            targetFmt = PixelFormat1bppIndexed;
            palType = PaletteTypeFixedBW;
            dither = DitherTypeOrdered4x4;
        }
        else if (fmt == FMT_BMP_16)
        {
            targetFmt = PixelFormat4bppIndexed;
            palType = PaletteTypeFixedHalftone27;   // ближайший к 16 цветам
            dither = DitherTypeOrdered4x4;
        }
        else // FMT_BMP_256
        {
            targetFmt = PixelFormat8bppIndexed;
            palType = PaletteTypeFixedHalftone256;
            dither = DitherTypeOrdered8x8;
        }

        Status cs = bmp.ConvertFormat(targetFmt, dither, palType, NULL, 0);
        if (cs != Ok)
        {
            HostLogf(L"fileio: ConvertFormat → %d, сохраняем как 32-бит",
                     static_cast<int>(cs));
            // Откат: сохраняем как есть (32-бит BMP).
        }
    }
    else if (fmt == FMT_BMP_24)
    {
        // 24-бит BMP — конвертируем в PixelFormat24bppRGB.
        Status cs = bmp.ConvertFormat(PixelFormat24bppRGB, DitherTypeNone,
                                       PaletteTypeCustom, NULL, 0);
        if (cs != Ok)
            HostLogf(L"fileio: ConvertFormat 24bpp → %d", static_cast<int>(cs));
    }

    // CLSID кодера.
    GUID formatGuid = ImageFormatBMP;
    switch (fmt)
    {
    case FMT_BMP_MONO:
    case FMT_BMP_16:
    case FMT_BMP_256:
    case FMT_BMP_24:    formatGuid = ImageFormatBMP;  break;
    case FMT_JPEG:      formatGuid = ImageFormatJPEG; break;
    case FMT_PNG:       formatGuid = ImageFormatPNG;  break;
    case FMT_GIF:       formatGuid = ImageFormatGIF;  break;
    case FMT_TIFF:      formatGuid = ImageFormatTIFF; break;
    default:            formatGuid = ImageFormatBMP;  break;
    }

    CLSID clsid;
    if (!GetEncoderClsid(formatGuid, &clsid))
    {
        HostLogf(L"fileio: кодер для формата не найден");
        return false;
    }

    // Параметры кодера: для JPEG — качество.
    EncoderParameters params;
    EncoderParameters* pParams = NULL;
    if (fmt == FMT_JPEG)
    {
        ZeroMemory(&params, sizeof(params));
        params.Count = 1;
        params.Parameter[0].Guid = EncoderQuality;
        params.Parameter[0].NumberOfValues = 1;
        params.Parameter[0].Type = EncoderParameterValueTypeLong;   // 4
        params.Parameter[0].Value = &quality;
        pParams = &params;
    }

    Status st = bmp.Save(path, &clsid, pParams);
    if (st != Ok)
    {
        HostLogf(L"fileio: Save ошибка %d для «%s»", static_cast<int>(st), path);
        return false;
    }

    HostLogf(L"fileio: сохранено «%s», %d x %d, формат %d", path, width, height,
             static_cast<int>(fmt));
    return true;
}

// ---------------------------------------------------------------------------
// BuildSaveFilter — список фильтров для диалога «Сохранить как».
//
// Оригинал (DoPromptFileName): BMP-подтипы (строки 13/14/15/16), затем все
// кодеры GDI+ (GetImageEncoders) кроме BMP, с описанием из FormatDescription
// и маской из FilenameExtension.
// ---------------------------------------------------------------------------
CString BuildSaveFilter()
{
    using namespace Gdiplus;
    EnsureGdiplus();

    // BMP-подтипы — из STRINGTABLE mspaint.exe.mui (строки 13-16):
    //   13 «Монохромный рисунок (*.bmp;*.dib)»
    //   14 «16-цветный рисунок (*.bmp;*.dib)»
    //   15 «256-цветный рисунок (*.bmp;*.dib)»
    //   16 «24-разрядный рисунок (*.bmp;*.dib)»
    // Здесь — те же подписи; маска *.bmp;*.dib.
    const LPCWSTR bmpMask = L"*.bmp;*.dib";
    CString filter;
    filter += CString(L"Монохромный рисунок (*.bmp;*.dib)") + L'\0' + bmpMask + L'\0';
    filter += CString(L"16-цветный рисунок (*.bmp;*.dib)") + L'\0' + bmpMask + L'\0';
    filter += CString(L"256-цветный рисунок (*.bmp;*.dib)") + L'\0' + bmpMask + L'\0';
    filter += CString(L"24-разрядный рисунок (*.bmp;*.dib)") + L'\0' + bmpMask + L'\0';

    // Остальные кодеры GDI+ (JPEG, PNG, GIF, TIFF) — кроме BMP.
    UINT num = 0, size = 0;
    if (GetImageEncodersSize(&num, &size) == Ok && num > 0)
    {
        std::vector<BYTE> buf(size);
        ImageCodecInfo* encoders = reinterpret_cast<ImageCodecInfo*>(buf.data());
        if (GetImageEncoders(num, size, encoders) == Ok)
        {
            for (UINT i = 0; i < num; ++i)
            {
                if (encoders[i].FormatID == ImageFormatBMP ||
                    encoders[i].FormatID == ImageFormatEMF ||
                    encoders[i].FormatID == ImageFormatWMF)
                    continue;       // BMP уже выше; EMF/WMF Paint не сохраняет

                CString desc(encoders[i].FormatDescription);
                desc += L" (";
                desc += encoders[i].FilenameExtension;
                desc += L")";
                filter += desc + L'\0';
                filter += CString(encoders[i].FilenameExtension) + L'\0';
            }
        }
    }
    filter += L'\0';       // завершающий двойной \0
    return filter;
}

// ---------------------------------------------------------------------------
// BuildOpenFilter — список фильтров для диалога «Открыть».
//
// Оригинал (DoPromptFileName): BMP (*.bmp;*.dib), все декодеры GDI+
// по очереди, «Все файлы изображений» (строка 33), «Все файлы» (строка 19).
// ---------------------------------------------------------------------------
CString BuildOpenFilter()
{
    using namespace Gdiplus;
    EnsureGdiplus();

    CString filter;
    // BMP — первым (как в оригинале: формат по умолчанию).
    filter += CString(L"Точечные рисунки (*.bmp;*.dib)") + L'\0' + L"*.bmp;*.dib" + L'\0';

    // Все декодеры GDI+, кроме BMP (уже выше).
    CString allExts = L"*.bmp;*.dib";
    UINT num = 0, size = 0;
    if (GetImageDecodersSize(&num, &size) == Ok && num > 0)
    {
        std::vector<BYTE> buf(size);
        ImageCodecInfo* decoders = reinterpret_cast<ImageCodecInfo*>(buf.data());
        if (GetImageDecoders(num, size, decoders) == Ok)
        {
            for (UINT i = 0; i < num; ++i)
            {
                if (decoders[i].FormatID == ImageFormatBMP ||
                    decoders[i].FormatID == ImageFormatEMF ||
                    decoders[i].FormatID == ImageFormatWMF)
                    continue;

                CString desc(decoders[i].FormatDescription);
                desc += L" (";
                desc += decoders[i].FilenameExtension;
                desc += L")";
                filter += desc + L'\0';
                filter += CString(decoders[i].FilenameExtension) + L'\0';

                allExts += L";";
                allExts += decoders[i].FilenameExtension;
            }
        }
    }

    // «Все файлы изображений» (строка 33) и «Все файлы» (строка 19).
    filter += CString(L"Все файлы изображений") + L'\0' + allExts + L'\0';
    filter += CString(L"Все файлы") + L'\0' + L"*.*" + L'\0';
    filter += L'\0';
    return filter;
}

// ---------------------------------------------------------------------------
// FormatFromExtension — формат по расширению.
// ---------------------------------------------------------------------------
HOST_FILE_FORMAT FormatFromExtension(LPCWSTR path)
{
    if (path == NULL || *path == 0)
        return FMT_UNKNOWN;

    // Извлекаем расширение: последняя точка после последнего разделителя пути.
    LPCWSTR p = path + ::wcslen(path);
    LPCWSTR dot = NULL;
    while (p > path)
    {
        --p;
        if (*p == L'.')
            dot = p;
        else if (*p == L'\\' || *p == L'/')
            break;
    }
    if (dot == NULL)
        return FMT_UNKNOWN;

    CStringW ext(dot);
    ext.MakeLower();
    if (ext == L".bmp" || ext == L".dib" || ext == L".rle")
        return FMT_BMP_24;        // по умолчанию 24-бит
    if (ext == L".jpg" || ext == L".jpeg" || ext == L".jpe" || ext == L".jfif")
        return FMT_JPEG;
    if (ext == L".png")
        return FMT_PNG;
    if (ext == L".gif")
        return FMT_GIF;
    if (ext == L".tif" || ext == L".tiff")
        return FMT_TIFF;
    return FMT_UNKNOWN;
}

// ---------------------------------------------------------------------------
// DefaultExtension — расширение по формату.
// ---------------------------------------------------------------------------
LPCWSTR DefaultExtension(HOST_FILE_FORMAT fmt)
{
    switch (fmt)
    {
    case FMT_BMP_MONO:
    case FMT_BMP_16:
    case FMT_BMP_256:
    case FMT_BMP_24:    return L".bmp";
    case FMT_JPEG:      return L".jpg";
    case FMT_PNG:       return L".png";
    case FMT_GIF:       return L".gif";
    case FMT_TIFF:      return L".tif";
    default:            return L".bmp";
    }
}

// ---------------------------------------------------------------------------
// FileSizeOnDisk — размер файла для строки состояния (RefreshFileSize).
// ---------------------------------------------------------------------------
LONGLONG FileSizeOnDisk(LPCWSTR path)
{
    if (path == NULL || *path == 0)
        return -1;
    WIN32_FILE_ATTRIBUTE_DATA fad;
    if (!::GetFileAttributesExW(path, GetFileExInfoStandard, &fad))
        return -1;
    return (static_cast<LONGLONG>(fad.nFileSizeHigh) << 32) | fad.nFileSizeLow;
}
