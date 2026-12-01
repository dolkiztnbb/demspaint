// Recovered declarations for CPtrList
// Source: PDB symbols of mspaint.exe (23 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180002ed0
void * __thiscall GetNext(CPtrList * this, __POSITION * * param_1);

// (no compiland)  180002f00
void * * __thiscall GetNext(CPtrList * this, __POSITION * * param_1);

// (no compiland)  180004a90
__POSITION * __thiscall AddTail(CPtrList * this, void * param_1);

// (no compiland)  180004ae0
CNode * __thiscall NewNode(CPtrList * this, CNode * param_1, CNode * param_2);

// (no compiland)  180006ae0
undefined __thiscall CPtrList(CPtrList * this, int param_1);

// (no compiland)  180006b10
void __thiscall ~CPtrList(CPtrList * this);

// (no compiland)  180006c20
void __thiscall RemoveAll(CPtrList * this);

// (no compiland)  18000dc20
void __thiscall RemoveAt(CPtrList * this, __POSITION * param_1);

// (no compiland)  18000dc80
void __thiscall FreeNode(CPtrList * this, CNode * param_1);

// (no compiland)  18000dcc0
__POSITION * __thiscall Find(CPtrList * this, void * param_1, __POSITION * param_2);

// (no compiland)  18001e520
__POSITION * __thiscall AddHead(CPtrList * this, void * param_1);

// dllinit.cpp  18001e620
void * __thiscall `vector_deleting_destructor'(CPtrList * this, uint param_1);

// (no compiland)  18001e690
void * __thiscall RemoveHead(CPtrList * this);

// (no compiland)  180032a90
__POSITION * __thiscall GetHeadPosition(CPtrList * this);

// (no compiland)  180032d00
void __thiscall AddHead(CPtrList * this, CPtrList * param_1);

// (no compiland)  180032d60
void __thiscall AddTail(CPtrList * this, CPtrList * param_1);

// (no compiland)  180032dc0
__POSITION * __thiscall FindIndex(CPtrList * this, __int64 param_1);

// (no compiland)  180032df0
CRuntimeClass * __thiscall GetRuntimeClass(CPtrList * this);

// (no compiland)  180032e00
__POSITION * __thiscall InsertAfter(CPtrList * this, __POSITION * param_1, void * param_2);

// (no compiland)  180032e60
__POSITION * __thiscall InsertBefore(CPtrList * this, __POSITION * param_1, void * param_2);

// (no compiland)  180032ed0
void * __thiscall RemoveTail(CPtrList * this);

// (no compiland)  18005e990
void * * __thiscall GetHead(CPtrList * this);

// (no compiland)  18005f9e0
__int64 __thiscall GetCount(CPtrList * this);
