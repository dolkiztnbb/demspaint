// Recovered declarations for CMenu
// Source: PDB symbols of mspaint.exe (26 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  18000d1a0
CMenu * __cdecl FromHandle(HMENU__ * param_1);

// (no compiland)  18000d6b0
void __thiscall ~CMenu(CMenu * this);

// (no compiland)  18000d6f0
undefined __thiscall CMenu(CMenu * this);

// (no compiland)  18000d710
int __thiscall DestroyMenu(CMenu * this);

// (no compiland)  18000ef40
HMENU__ * __thiscall Detach(CMenu * this);

// (no compiland)  18000ef90
int __thiscall Attach(CMenu * this, HMENU__ * param_1);

// (no compiland)  180012ba0
CRuntimeClass * __cdecl GetRuntimeClass(void);

// (no compiland)  1800380e0
uint __thiscall GetMenuItemCount(CMenu * this);

// (no compiland)  180038100
uint __thiscall GetMenuItemID(CMenu * this, int param_1);

// (no compiland)  1800383d0
CMenu * __thiscall GetSubMenu(CMenu * this, int param_1);

// (no compiland)  1800393e0
int __thiscall TrackPopupMenu(CMenu * this, uint param_1, int param_2, int param_3, CWnd * param_4, tagRECT * param_5);

// (no compiland)  180040300
void __cdecl DeleteTempMap(void);

// (no compiland)  1800437f0
int __thiscall AppendMenuW(CMenu * this, uint param_1, __uint64 param_2, ushort * param_3);

// (no compiland)  180043a40
int __thiscall DeleteMenu(CMenu * this, uint param_1, uint param_2);

// (no compiland)  18005d460
CObject * __cdecl CreateObject(void);

// (no compiland)  18005d4a0
CMenu * __cdecl FromHandlePermanent(HMENU__ * param_1);

// (no compiland)  18005dd90
uint __thiscall CheckMenuItem(CMenu * this, uint param_1, uint param_2);

// (no compiland)  18005de80
uint __thiscall EnableMenuItem(CMenu * this, uint param_1, uint param_2);

// (no compiland)  18005deb0
uint __thiscall GetMenuState(CMenu * this, uint param_1, uint param_2);

// (no compiland)  18005df20
int __thiscall ModifyMenuW(CMenu * this, uint param_1, uint param_2, __uint64 param_3, ushort * param_4);

// (no compiland)  18006d8c0
int __thiscall RemoveMenu(CMenu * this, uint param_1, uint param_2);

// (no compiland)  180073d70
int __thiscall GetMenuStringW(CMenu * this, uint param_1, CString * param_2, uint param_3);

// (no compiland)  180073e00
int __thiscall InsertMenuW(CMenu * this, uint param_1, uint param_2, __uint64 param_3, ushort * param_4);

// (no compiland)  1800a27c0
int __thiscall GetMenuStringW(CMenu * this, uint param_1, ushort * param_2, int param_3, uint param_4);

// (no compiland)  1800bbb30
int __thiscall CreateMenu(CMenu * this);

// (no compiland)  1800e0630
void * __thiscall `vector_deleting_destructor'(CMenu * this, uint param_1);
