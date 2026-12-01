// Recovered declarations for PGSFactory
// Source: PDB symbols of mspaint.exe (16 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// pgs.lib.cpp  1400025a0
undefined __fastcall m_mapGraphicsToHDCBitmap''(_Tree<std::_Tmap_traits<PGS::PGSGraphics**,PGS::PGSBitmap**,std::less<PGS::PGSGraphics**>,std::allocator<std::pair<PGS::PGSGraphics**_const,PGS::PGSBitmap**>>,0>> * param_1);

// (no compiland)  140082028
PGSMatrix * __cdecl CreateMatrix(void);

// (no compiland)  140082084
PGSSolidBrush * __cdecl CreateSolidBrush(int param_1, PGSColor * param_2);

// (no compiland)  1400820d0
PGSSolidBrush * __cdecl CreateSolidBrush(int param_1, PGSColor * param_2, PGS_BRUSHCROSSSECTION param_3);

// (no compiland)  14008212c
PGSTextureSkeletalStrokeBrush * __cdecl CreateTextureSkeletalStrokeBrush(int param_1, PGSSkeletalStrokeBitmap * param_2, PGSBitmap * param_3, PGS_SKELETALSTROKEBRUSH_PARAM * param_4);

// (no compiland)  140082224
PGSBitmap * __cdecl CreateBitmap(int param_1, int param_2, PGS_PIXELFORMAT param_3);

// (no compiland)  140082298
PGSBitmap * __cdecl CreateBitmap(HBITMAP__ * param_1);

// (no compiland)  1400822d8
PGSBitmap * __cdecl CreateBitmap(HDC__ * param_1, int param_2, int param_3, int param_4);

// (no compiland)  140082348
PGSSkeletalStrokeBitmap * __cdecl CreateSkeletalStrokeBitmap(HBITMAP__ * param_1, PGS_SKELETALSTROKE_BMPPARAM * param_2);

// (no compiland)  1400823d4
PGSPath * __cdecl CreatePath(void);

// (no compiland)  140082424
PGSGraphics * __cdecl CreateGraphics(PGSBitmap * param_1);

// (no compiland)  1400825b4
void __cdecl DeleteMatrix(PGSMatrix * param_1);

// (no compiland)  1400825ec
void __cdecl DeleteBitmap(PGSBitmap * param_1);

// (no compiland)  14008269c
void __cdecl DeleteBrush(PGSBrush * param_1);

// (no compiland)  1400826c4
void __cdecl DeleteGraphics(PGSGraphics * param_1);

// pgs.lib.cpp  14009c010
void __thiscall m_mapGraphicsToHDCBitmap''(void * this);
