// Сгенерировано tools/init_table.py — не править вручную.
// Порядок статических инициализаторов mspaint.exe 10.0.19041 (x64),
// прочитан из __xi_a..__xi_z и __xc_a..__xc_z, имена — из PDB.
#pragma once

namespace LegacyInit {

struct Entry {
    unsigned __int64 rva;
    const char* name;
};

static const unsigned __int64 kImageBase = 0x140000000ull;

// Сначала C-инициализаторы (pre_c_init и т. п.), затем C++-конструкторы:
// ровно в том порядке, в котором их вызывает CRT оригинала.
static const Entry kTable[] = {
    { 0x94f20ull, "pre_c_init" },
    { 0x95ac0ull, "__CxxSetUnhandledExceptionFilter" },
    { 0x95000ull, "pre_cpp_init" },
    { 0x26c0ull, "init 'initlocks''" },
    { 0x2730ull, "init 'initlocks''" },
    { 0x2710ull, "init 'init_atexit''" },
    { 0x2760ull, "init '_afxInitAppState''" },
    { 0x26f0ull, "init 'classic_locale''" },
    { 0x13e0ull, "init 'g_header_init_WilInitialize_ResultMacros_DesktopOrSystem_SuppressPrivateApiUse''" },
    { 0x1420ull, "init 'g_header_init_InitializeResultExceptions''" },
    { 0x1460ull, "init 'g_processLocalData''" },
    { 0x1480ull, "init 'g_threadFailureCallbacks''" },
    { 0x14a0ull, "init 'g_header_init_InitializeResultHeader''" },
    { 0x14e0ull, "init 'g_header_init_WilInitialize_ResultMacros_DesktopOrSystem''" },
    { 0x1510ull, "init 'c_pasteEnterpriseDataMsg''" },
    { 0x1530ull, "init 'theImgBrush''" },
    { 0x1560ull, "init 'c_pasteEnterpriseDataMsg''" },
    { 0x1590ull, "init 'g_brSelectHorz''" },
    { 0x15b0ull, "init 'g_brSelectVert''" },
    { 0x15d0ull, "init 'm_bmSelectHorz''" },
    { 0x15f0ull, "init 'm_bmSelectVert''" },
    { 0x1610ull, "init 'g_selectTool''" },
    { 0x1660ull, "init 'g_eraserTool''" },
    { 0x1680ull, "init 'g_airBrushTool''" },
    { 0x16a0ull, "init 'g_floodTool''" },
    { 0x1720ull, "init 'g_pickColorTool''" },
    { 0x17d0ull, "init 'g_zoomTool''" },
    { 0x1890ull, "init 'c_pasteEnterpriseDataMsg''" },
    { 0x1860ull, "init 'theBackupBrush''" },
    { 0x18c0ull, "init 's_pKeyboardControlMap''" },
    { 0x1920ull, "init 'g_header_init_InitializeStagingHeaderApi''" },
    { 0x1960ull, "init 'szClass''" },
    { 0x1990ull, "init 'g_BrushTool''" },
    { 0x19d0ull, "init 'g_CaligraphicBrush45DegreeTool''" },
    { 0x1a10ull, "init 'g_CaligraphicBrush135DegreeTool''" },
    { 0x1a50ull, "init 'g_NaturalPencilTool''" },
    { 0x1a90ull, "init 'g_PencilTool''" },
    { 0x1ae0ull, "init 'g_OilTool''" },
    { 0x1b20ull, "init 'g_MarkerTool''" },
    { 0x1b60ull, "init 'g_CrayonTool''" },
    { 0x1ba0ull, "init 'g_WaterColorTool''" },
    { 0x1be0ull, "init 'g_BezierTool''" },
    { 0x1c20ull, "init 'g_LineTool''" },
    { 0x1c60ull, "init 'g_PolygonTool''" },
    { 0x1ca0ull, "init 'g_ShapeRectTool''" },
    { 0x1ce0ull, "init 'g_ShapeRoundRectTool''" },
    { 0x1d20ull, "init 'g_ShapeEllipseTool''" },
    { 0x1d60ull, "init 'g_ShapeTriangleTool''" },
    { 0x1da0ull, "init 'g_ShapeRightTriangleTool''" },
    { 0x1de0ull, "init 'g_ShapeDiamondTool''" },
    { 0x1e20ull, "init 'g_ShapePentagonTool''" },
    { 0x1e60ull, "init 'g_ShapeHexagonTool''" },
    { 0x1ea0ull, "init 'g_ShapeOvalCalloutTool''" },
    { 0x1ee0ull, "init 'g_ShapeCloudCalloutTool''" },
    { 0x1f20ull, "init 'g_ShapeRoundRectCalloutTool''" },
    { 0x1f60ull, "init 'g_ShapeLeftArrowTool''" },
    { 0x1fa0ull, "init 'g_ShapeRightArrowTool''" },
    { 0x1fe0ull, "init 'g_ShapeUpArrowTool''" },
    { 0x2020ull, "init 'g_ShapeDownArrowTool''" },
    { 0x2060ull, "init 'g_ShapeFourPointStarTool''" },
    { 0x20a0ull, "init 'g_ShapeFivePointStarTool''" },
    { 0x20e0ull, "init 'g_ShapeSixPointStarTool''" },
    { 0x2120ull, "init 'g_ShapeHeartTool''" },
    { 0x2160ull, "init 'g_ShapeLightningTool''" },
    { 0x21a0ull, "init 'theApp''" },
    { 0x21c0ull, "init 'g_freehandselectTool''" },
    { 0x22a0ull, "init 'g_TextTool''" },
    { 0x2340ull, "init 'g_bmapDragHandle''" },
    { 0x2360ull, "init 'g_bmapDragHandle2''" },
    { 0x2380ull, "init 'brushHorizBorder''" },
    { 0x23a0ull, "init 'brushVertBorder''" },
    { 0x23c0ull, "init 'bitmapHorizBorder''" },
    { 0x23e0ull, "init 'bitmapVertBorder''" },
    { 0x2400ull, "init 'theUndo''" },
    { 0x2490ull, "KnownDwordKeys''" },
    { 0x25a0ull, "m_mapGraphicsToHDCBitmap''" },
    { 0x2600ull, "m_rgPtBuffers''" },
    { 0x2650ull, "m_rgPtAttribBuffers''" },
    { 0x26a0ull, "m_rgPolygonBuffer''" },
};

static const unsigned kCount = 79;

}  // namespace LegacyInit
