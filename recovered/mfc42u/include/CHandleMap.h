// Recovered declarations for CHandleMap
// Source: PDB symbols of mspaint.exe (9 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180004300
void * __thiscall `scalar_deleting_destructor'(CHandleMap * this, uint param_1);

// (no compiland)  180004e00
void __thiscall ~CHandleMap(CHandleMap * this);

// (no compiland)  180006800
undefined __thiscall CHandleMap(CHandleMap * this, CRuntimeClass * param_1, __uint64 param_2, int param_3);

// (no compiland)  18000aca0
void __thiscall DeleteTemp(CHandleMap * this);

// (no compiland)  18000bcc0
CObject * __thiscall FromHandle(CHandleMap * this, void * param_1);

// (no compiland)  18002d120
void __thiscall SetPermanent(CHandleMap * this, void * param_1, CObject * param_2);

// (no compiland)  180038740
CObject * __thiscall LookupPermanent(CHandleMap * this, void * param_1);

// (no compiland)  180038dd0
void __thiscall RemoveHandle(CHandleMap * this, void * param_1);

// (no compiland)  180040360
CObject * __thiscall LookupTemporary(CHandleMap * this, void * param_1);
