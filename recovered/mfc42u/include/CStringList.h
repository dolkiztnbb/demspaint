// Recovered declarations for CStringList
// Source: PDB symbols of mspaint.exe (25 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180032aa0
CString * __thiscall GetNext(CStringList * this, __POSITION * * param_1);

// (no compiland)  180032ad0
CString * __thiscall GetPrev(CStringList * this, __POSITION * * param_1);

// (no compiland)  180032f10
undefined __thiscall CStringList(CStringList * this, int param_1);

// (no compiland)  180032f40
void __thiscall ~CStringList(CStringList * this);

// (no compiland)  180032fe0
__POSITION * __thiscall AddHead(CStringList * this, CString * param_1);

// (no compiland)  180033040
__POSITION * __thiscall AddHead(CStringList * this, ushort * param_1);

// (no compiland)  1800330a0
void __thiscall AddHead(CStringList * this, CStringList * param_1);

// (no compiland)  180033100
__POSITION * __thiscall AddTail(CStringList * this, CString * param_1);

// (no compiland)  180033160
__POSITION * __thiscall AddTail(CStringList * this, ushort * param_1);

// (no compiland)  1800331c0
void __thiscall AddTail(CStringList * this, CStringList * param_1);

// (no compiland)  180033220
CObject * __cdecl CreateObject(void);

// (no compiland)  180033270
__POSITION * __thiscall Find(CStringList * this, ushort * param_1, __POSITION * param_2);

// (no compiland)  1800332c0
void __thiscall FreeNode(CStringList * this, CNode * param_1);

// (no compiland)  180033320
CRuntimeClass * __thiscall GetRuntimeClass(CStringList * this);

// (no compiland)  180033330
__POSITION * __thiscall InsertAfter(CStringList * this, __POSITION * param_1, CString * param_2);

// (no compiland)  1800333b0
__POSITION * __thiscall InsertAfter(CStringList * this, __POSITION * param_1, ushort * param_2);

// (no compiland)  180033420
__POSITION * __thiscall InsertBefore(CStringList * this, __POSITION * param_1, CString * param_2);

// (no compiland)  1800334a0
__POSITION * __thiscall InsertBefore(CStringList * this, __POSITION * param_1, ushort * param_2);

// (no compiland)  180033510
CNode * __thiscall NewNode(CStringList * this, CNode * param_1, CNode * param_2);

// (no compiland)  1800335c0
void __thiscall RemoveAll(CStringList * this);

// (no compiland)  180033620
void __thiscall RemoveAt(CStringList * this, __POSITION * param_1);

// (no compiland)  180033680
CString __thiscall RemoveHead(CStringList * this);

// (no compiland)  180033730
CString __thiscall RemoveTail(CStringList * this);

// (no compiland)  1800337e0
void __thiscall Serialize(CStringList * this, CArchive * param_1);

// (no compiland)  1800e1ae0
void * __thiscall `vector_deleting_destructor'(CStringList * this, uint param_1);
