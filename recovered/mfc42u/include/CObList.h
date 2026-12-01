// Recovered declarations for CObList
// Source: PDB symbols of mspaint.exe (19 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180016bd0
void __thiscall ~CObList(CObList * this);

// (no compiland)  180016f10
undefined __thiscall CObList(CObList * this, int param_1);

// (no compiland)  180016f90
void __thiscall RemoveAt(CObList * this, __POSITION * param_1);

// (no compiland)  180016ff0
void __thiscall FreeNode(CObList * this, CNode * param_1);

// (no compiland)  180017030
__POSITION * __thiscall Find(CObList * this, CObject * param_1, __POSITION * param_2);

// (no compiland)  18001d650
__POSITION * __thiscall AddTail(CObList * this, CObject * param_1);

// (no compiland)  18001d6a0
CNode * __thiscall NewNode(CObList * this, CNode * param_1, CNode * param_2);

// list_o.cpp  18001efe0
__POSITION * __thiscall FindIndex(CObList * this, __int64 param_1);

// (no compiland)  180032930
__POSITION * __thiscall AddHead(CObList * this, CObject * param_1);

// (no compiland)  180032980
void __thiscall AddHead(CObList * this, CObList * param_1);

// (no compiland)  1800329e0
void __thiscall AddTail(CObList * this, CObList * param_1);

// (no compiland)  180032a40
CObject * __cdecl CreateObject(void);

// (no compiland)  180032b00
CRuntimeClass * __thiscall GetRuntimeClass(CObList * this);

// (no compiland)  180032b10
__POSITION * __thiscall InsertAfter(CObList * this, __POSITION * param_1, CObject * param_2);

// (no compiland)  180032b70
__POSITION * __thiscall InsertBefore(CObList * this, __POSITION * param_1, CObject * param_2);

// (no compiland)  180032be0
CObject * __thiscall RemoveHead(CObList * this);

// (no compiland)  180032c20
CObject * __thiscall RemoveTail(CObList * this);

// (no compiland)  180032c60
void __thiscall Serialize(CObList * this, CArchive * param_1);

// (no compiland)  1800e09b0
void * __thiscall `vector_deleting_destructor'(CObList * this, uint param_1);
