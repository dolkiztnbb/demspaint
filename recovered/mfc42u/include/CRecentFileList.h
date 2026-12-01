// Recovered declarations for CRecentFileList
// Source: PDB symbols of mspaint.exe (11 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180002160
void * __thiscall `vector_deleting_destructor'(CRecentFileList * this, uint param_1);

// (no compiland)  1800021a0
void __thiscall ~CRecentFileList(CRecentFileList * this);

// (no compiland)  1800035c0
undefined __thiscall CRecentFileList(CRecentFileList * this, uint param_1, ushort * param_2, ushort * param_3, int param_4, int param_5);

// (no compiland)  180004330
void __thiscall WriteList(CRecentFileList * this);

// filelist.cpp  180005780
void __thiscall Add(CRecentFileList * this, ushort * param_1);

// (no compiland)  180006270
void __thiscall ReadList(CRecentFileList * this);

// (no compiland)  180072ff0
CString * __thiscall operator[](CRecentFileList * this, int param_1);

// (no compiland)  180073bb0
int __thiscall GetDisplayName(CRecentFileList * this, CString * param_1, int param_2, ushort * param_3, int param_4, int param_5);

// (no compiland)  180073df0
int __thiscall GetSize(CRecentFileList * this);

// (no compiland)  180073e20
void __thiscall Remove(CRecentFileList * this, int param_1);

// (no compiland)  180073ea0
void __thiscall UpdateMenu(CRecentFileList * this, CCmdUI * param_1);
