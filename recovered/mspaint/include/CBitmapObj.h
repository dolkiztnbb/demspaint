// Recovered declarations for CBitmapObj
// Source: PDB symbols of mspaint.exe (20 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  14000b7c0
CObject * __cdecl CreateObject(void);

// (no compiland)  14000b810
CRuntimeClass * __cdecl GetRuntimeClass(void);

// (no compiland)  14000b820
undefined __thiscall CBitmapObj(CBitmapObj * this);

// (no compiland)  14000b8c0
void * __thiscall `vector_deleting_destructor'(CBitmapObj * this, uint param_1);

// (no compiland)  14000b900
void __thiscall ~CBitmapObj(CBitmapObj * this);

// (no compiland)  14000b9bc
void __thiscall AddDependant(CBitmapObj * this, CBitmapObj * param_1);

// (no compiland)  14000ba0c
void __thiscall InformDependants(CBitmapObj * this, uint param_1);

// (no compiland)  14000babc
void __thiscall Free(CBitmapObj * this);

// (no compiland)  14000bb7c
int __thiscall MakeEmpty(CBitmapObj * this);

// (no compiland)  14000bc14
int __thiscall CreateImg(CBitmapObj * this);

// (no compiland)  14000bff0
int __thiscall WriteResource(CBitmapObj * this, CFile * param_1, _PBResType param_2);

// (no compiland)  14000c338
int __thiscall Import(CBitmapObj * this, ushort * param_1, int * param_2);

// (no compiland)  14000c4c8
int __thiscall ReadResource(CBitmapObj * this, CFile * param_1, _PBResType param_2);

// (no compiland)  14000c730
int __thiscall ReadResource(CBitmapObj * this, void * param_1);

// (no compiland)  14000c85c
void __thiscall ReLoadImage(CBitmapObj * this, CPBDoc * param_1);

// (no compiland)  14000cc30
void __thiscall UndoAction(CBitmapObj * this, CBmObjSequence * param_1, uint param_2);

// (no compiland)  14000ced8
int __thiscall FinishUndo(CBitmapObj * this, CRect * param_1);

// (no compiland)  14000d26c
int __thiscall SetIntProp(CBitmapObj * this, uint param_1, int param_2, bool param_3);

// (no compiland)  14000d884
int __thiscall SetSizeProp(CBitmapObj * this, uint param_1, CSize * param_2);

// (no compiland)  14000da6c
int __thiscall SaveResource(CBitmapObj * this, int param_1);
