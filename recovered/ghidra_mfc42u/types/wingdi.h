// Types recovered from PDB for: wingdi.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0xdc align=4
struct _devicemodeW {
    /* +0x00 */ WCHAR dmDeviceName[32];
    /* +0x40 */ WORD dmSpecVersion;
    /* +0x42 */ WORD dmDriverVersion;
    /* +0x44 */ WORD dmSize;
    /* +0x46 */ WORD dmDriverExtra;
    /* +0x48 */ DWORD dmFields;
    /* +0x4c */ _union_682 /* anonymous */;
    /* +0x5c */ short dmColor;
    /* +0x5e */ short dmDuplex;
    /* +0x60 */ short dmYResolution;
    /* +0x62 */ short dmTTOption;
    /* +0x64 */ short dmCollate;
    /* +0x66 */ WCHAR dmFormName[32];
    /* +0xa6 */ WORD dmLogPixels;
    /* +0xa8 */ DWORD dmBitsPerPel;
    /* +0xac */ DWORD dmPelsWidth;
    /* +0xb0 */ DWORD dmPelsHeight;
    /* +0xb4 */ _union_685 /* anonymous */;
    /* +0xb8 */ DWORD dmDisplayFrequency;
    /* +0xbc */ DWORD dmICMMethod;
    /* +0xc0 */ DWORD dmICMIntent;
    /* +0xc4 */ DWORD dmMediaType;
    /* +0xc8 */ DWORD dmDitherType;
    /* +0xcc */ DWORD dmReserved1;
    /* +0xd0 */ DWORD dmReserved2;
    /* +0xd4 */ DWORD dmPanningWidth;
    /* +0xd8 */ DWORD dmPanningHeight;
};

// size=0x28 align=8
struct _DOCINFOW {
    /* +0x00 */ int cbSize;
    /* +0x08 */ LPCWSTR lpszDocName;
    /* +0x10 */ LPCWSTR lpszOutput;
    /* +0x18 */ LPCWSTR lpszDatatype;
    /* +0x20 */ DWORD fwType;
};

// size=0x10 align=2
struct _struct_683 {
    /* +0x00 */ short dmOrientation;
    /* +0x02 */ short dmPaperSize;
    /* +0x04 */ short dmPaperLength;
    /* +0x06 */ short dmPaperWidth;
    /* +0x08 */ short dmScale;
    /* +0x0a */ short dmCopies;
    /* +0x0c */ short dmDefaultSource;
    /* +0x0e */ short dmPrintQuality;
};

// size=0x10 align=4
struct _struct_684 {
    /* +0x00 */ POINTL dmPosition;
    /* +0x08 */ DWORD dmDisplayOrientation;
    /* +0x0c */ DWORD dmDisplayFixedOutput;
};

typedef ABORTPROC * ABORTPROC;

typedef struct tagBITMAPINFO BITMAPINFO;

typedef struct tagBITMAPINFOHEADER BITMAPINFOHEADER;

typedef struct tagCOLORADJUSTMENT COLORADJUSTMENT;

typedef struct _devicemodeW DEVMODEW;

typedef struct _DOCINFOW DOCINFOW;

typedef OLDFONTENUMPROCW FONTENUMPROCW;

typedef struct tagHANDLETABLE HANDLETABLE;

typedef struct tagLOGBRUSH LOGBRUSH;

typedef struct tagLOGFONTW LOGFONTW;

typedef struct tagLOGPALETTE LOGPALETTE;

typedef struct _devicemodeW * LPDEVMODEW;

typedef struct tagHANDLETABLE * LPHANDLETABLE;

typedef struct tagLOGFONTW * LPLOGFONTW;

typedef struct tagMETARECORD * LPMETARECORD;

typedef struct tagPALETTEENTRY * LPPALETTEENTRY;

typedef struct tagTEXTMETRICW * LPTEXTMETRICW;

typedef struct tagMETARECORD METARECORD;

typedef MFENUMPROC * MFENUMPROC;

typedef OLDFONTENUMPROCW * OLDFONTENUMPROCW;

typedef struct tagPALETTEENTRY PALETTEENTRY;

typedef struct _devicemodeW * PDEVMODEW;

typedef struct tagRGBQUAD RGBQUAD;

// size=0x2c align=4
struct tagBITMAPINFO {
    /* +0x00 */ BITMAPINFOHEADER bmiHeader;
    /* +0x28 */ RGBQUAD bmiColors[1];
};

// size=0x28 align=4
struct tagBITMAPINFOHEADER {
    /* +0x00 */ DWORD biSize;
    /* +0x04 */ LONG biWidth;
    /* +0x08 */ LONG biHeight;
    /* +0x0c */ WORD biPlanes;
    /* +0x0e */ WORD biBitCount;
    /* +0x10 */ DWORD biCompression;
    /* +0x14 */ DWORD biSizeImage;
    /* +0x18 */ LONG biXPelsPerMeter;
    /* +0x1c */ LONG biYPelsPerMeter;
    /* +0x20 */ DWORD biClrUsed;
    /* +0x24 */ DWORD biClrImportant;
};

// size=0x18 align=2
struct tagCOLORADJUSTMENT {
    /* +0x00 */ WORD caSize;
    /* +0x02 */ WORD caFlags;
    /* +0x04 */ WORD caIlluminantIndex;
    /* +0x06 */ WORD caRedGamma;
    /* +0x08 */ WORD caGreenGamma;
    /* +0x0a */ WORD caBlueGamma;
    /* +0x0c */ WORD caReferenceBlack;
    /* +0x0e */ WORD caReferenceWhite;
    /* +0x10 */ SHORT caContrast;
    /* +0x12 */ SHORT caBrightness;
    /* +0x14 */ SHORT caColorfulness;
    /* +0x16 */ SHORT caRedGreenTint;
};

// size=0x8 align=8
struct tagHANDLETABLE {
    /* +0x00 */ HGDIOBJ objectHandle[1];
};

// size=0x10 align=8
struct tagLOGBRUSH {
    /* +0x00 */ UINT lbStyle;
    /* +0x04 */ COLORREF lbColor;
    /* +0x08 */ ULONG_PTR lbHatch;
};

// size=0x5c align=4
struct tagLOGFONTW {
    /* +0x00 */ LONG lfHeight;
    /* +0x04 */ LONG lfWidth;
    /* +0x08 */ LONG lfEscapement;
    /* +0x0c */ LONG lfOrientation;
    /* +0x10 */ LONG lfWeight;
    /* +0x14 */ BYTE lfItalic;
    /* +0x15 */ BYTE lfUnderline;
    /* +0x16 */ BYTE lfStrikeOut;
    /* +0x17 */ BYTE lfCharSet;
    /* +0x18 */ BYTE lfOutPrecision;
    /* +0x19 */ BYTE lfClipPrecision;
    /* +0x1a */ BYTE lfQuality;
    /* +0x1b */ BYTE lfPitchAndFamily;
    /* +0x1c */ WCHAR lfFaceName[32];
};

// size=0x8 align=2
struct tagLOGPALETTE {
    /* +0x00 */ WORD palVersion;
    /* +0x02 */ WORD palNumEntries;
    /* +0x04 */ PALETTEENTRY palPalEntry[1];
};

// size=0x8 align=4
struct tagMETARECORD {
    /* +0x00 */ DWORD rdSize;
    /* +0x04 */ WORD rdFunction;
    /* +0x06 */ WORD rdParm[1];
};

// size=0x4 align=1
struct tagPALETTEENTRY {
    /* +0x00 */ BYTE peRed;
    /* +0x01 */ BYTE peGreen;
    /* +0x02 */ BYTE peBlue;
    /* +0x03 */ BYTE peFlags;
};

// size=0x4 align=1
struct tagRGBQUAD {
    /* +0x00 */ BYTE rgbBlue;
    /* +0x01 */ BYTE rgbGreen;
    /* +0x02 */ BYTE rgbRed;
    /* +0x03 */ BYTE rgbReserved;
};

// size=0x3c align=4
struct tagTEXTMETRICW {
    /* +0x00 */ LONG tmHeight;
    /* +0x04 */ LONG tmAscent;
    /* +0x08 */ LONG tmDescent;
    /* +0x0c */ LONG tmInternalLeading;
    /* +0x10 */ LONG tmExternalLeading;
    /* +0x14 */ LONG tmAveCharWidth;
    /* +0x18 */ LONG tmMaxCharWidth;
    /* +0x1c */ LONG tmWeight;
    /* +0x20 */ LONG tmOverhang;
    /* +0x24 */ LONG tmDigitizedAspectX;
    /* +0x28 */ LONG tmDigitizedAspectY;
    /* +0x2c */ WCHAR tmFirstChar;
    /* +0x2e */ WCHAR tmLastChar;
    /* +0x30 */ WCHAR tmDefaultChar;
    /* +0x32 */ WCHAR tmBreakChar;
    /* +0x34 */ BYTE tmItalic;
    /* +0x35 */ BYTE tmUnderlined;
    /* +0x36 */ BYTE tmStruckOut;
    /* +0x37 */ BYTE tmPitchAndFamily;
    /* +0x38 */ BYTE tmCharSet;
};

typedef struct tagTEXTMETRICW TEXTMETRICW;

