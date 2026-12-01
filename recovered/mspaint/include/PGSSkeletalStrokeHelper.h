// Recovered declarations for PGSSkeletalStrokeHelper
// Source: PDB symbols of mspaint.exe (23 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// pgs.lib.cpp  140002600
undefined __fastcall m_rgPtBuffers''(void);

// pgs.lib.cpp  140002650
undefined __fastcall m_rgPtAttribBuffers''(void);

// pgs.lib.cpp  1400026a0
undefined __fastcall m_rgPolygonBuffer''(void);

// (no compiland)  14008504c
void __cdecl Uninitialize(void);

// (no compiland)  14008512c
bool __cdecl ComputeIntersectionPoint(PointF * param_1, PointF * param_2, PointF * param_3, PointF * param_4, PointF * param_5, float * param_6, float * param_7);

// (no compiland)  140085330
bool __cdecl AssignTextureCoordinatesToPolygons(PGSTextureSkeletalStrokeBrush * param_1, POLYGON2D * param_2, int param_3, float param_4, TEXTUREMAPPINGINFO * param_5);

// (no compiland)  140085598
void __cdecl ComputeRoundJoinPoints(PointF * param_1, PointF * param_2, PointF * param_3, PointF * param_4, PointF * param_5, PointF * param_6, float param_7, PointF * param_8, PointF * param_9);

// (no compiland)  1400857a4
bool __cdecl RemoveCoincidentPointsAndClipPathToArcLength(PointF * param_1, PGSPointAttribute * param_2, uint param_3, float param_4, PointF * param_5, PGSPointAttribute * param_6, int * param_7, int param_8, bool param_9, float * param_10);

// (no compiland)  140085a58
bool __cdecl RoundPathJoins(PointF * param_1, PGSPointAttribute * param_2, uint param_3, float param_4, float param_5, bool param_6, PointF * * param_7, PGSPointAttribute * * param_8, int * param_9);

// (no compiland)  140086170
bool __cdecl PolygonalizePath(PGSTextureSkeletalStrokeBrush * param_1, PointF * param_2, PGSPointAttribute * param_3, uint param_4, bool param_5, bool param_6, POLYGON2D * * param_7, int * param_8, float * param_9, PGSRect * param_10, bool param_11);

// (no compiland)  14008732c
bool __cdecl AddPointsForExitTrail(PGSTextureSkeletalStrokeBrush * param_1, PointF * param_2, int * param_3, PGSRect * param_4, uint param_5, int param_6, float param_7);

// (no compiland)  1400874c8
void __cdecl UpdatePolygonForExitTrail(PGSTextureSkeletalStrokeBrush * param_1, POLYGON2D * param_2, int param_3, uint param_4);

// (no compiland)  140087664
void __cdecl Incrementalize_y(POLYGON2D_VERTEX * param_1, POLYGON2D_VERTEX * param_2, POLYGON2D_VERTEX * param_3, POLYGON2D_VERTEX * param_4, int param_5, bool param_6);

// (no compiland)  140087754
void __cdecl Incrementalize_x(POLYGON2D_VERTEX * param_1, POLYGON2D_VERTEX * param_2, POLYGON2D_VERTEX * param_3, POLYGON2D_VERTEX * param_4, int param_5, bool param_6);

// (no compiland)  140087830
float __cdecl RemapU(float param_1, TEXTUREMAPPINGINFO * param_2);

// (no compiland)  1400878b0
void __cdecl GetBilinearFilteredSample(uchar * param_1, float * param_2, float * param_3, BitmapData * param_4);

// (no compiland)  140087ae0
void __cdecl Scanline(Graphics * param_1, PGSTextureSkeletalStrokeBrush * param_2, int param_3, POLYGON2D_VERTEX * param_4, POLYGON2D_VERTEX * param_5, bool param_6, TEXTUREMAPPINGINFO * param_7, BitmapData * param_8, BitmapData * param_9, CompositingMode param_10);

// (no compiland)  14008825c
bool __cdecl TextureMapPolygon(Graphics * param_1, PGSTextureSkeletalStrokeBrush * param_2, POLYGON2D * param_3, bool param_4, TEXTUREMAPPINGINFO * param_5);

// (no compiland)  140088794
void __cdecl PrepareBrushImage(PGSTextureSkeletalStrokeBrush * param_1, TEXTUREMAPPINGINFO * param_2, bool param_3);

// (no compiland)  140088f38
bool __cdecl Stroke(PGSGraphics * param_1, PGSTextureSkeletalStrokeBrush * param_2, Point * param_3, PGSPointAttribute * param_4, uint param_5, bool param_6, bool param_7, STROKECONTEXT * param_8);

// pgs.lib.cpp  14009c020
undefined __fastcall m_rgPtBuffers''(void);

// pgs.lib.cpp  14009c050
undefined __fastcall m_rgPtAttribBuffers''(void);

// pgs.lib.cpp  14009c080
undefined __fastcall m_rgPolygonBuffer''(void);
