// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): ccdata.cpp
// Functions: 4
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxPropPageFontInfo''(void)
// address 180001210
//==========================================================================
void _dynamic_initializer_for___afxPropPageFontInfo__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxPropPageFontInfo__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxPropPageFontInfo''(void)
// address 180001220
//==========================================================================
void _dynamic_atexit_destructor_for___afxPropPageFontInfo__(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&_afxPropPageFontInfo);
  return;
}

//==========================================================================
// undefined8 __fastcall FontEnumProc(void)
// address 180059530
//==========================================================================
undefined8 FontEnumProc(void)

{
  undefined4 *in_R9;
  
  if (in_R9 != (undefined4 *)0x0) {
    *in_R9 = 1;
  }
  return 0;
}

//==========================================================================
// undefined4 __fastcall IsFontInstalled(void)
// address 180059548
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 IsFontInstalled(void)

{
  HDC hdc;
  undefined1 auStackY_b8 [32];
  undefined4 local_88 [4];
  tagLOGFONTW local_78;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_b8;
  memset(&local_78,0,0x5c);
  wcscpy_s(local_78.lfFaceName,0x20,L"MS UI Gothic");
  local_88[0] = 0;
  local_78.lfCharSet = '\x01';
  hdc = GetDC((HWND)0x0);
  if (hdc != (HDC)0x0) {
    EnumFontFamiliesExW(hdc,&local_78,FontEnumProc,(LPARAM)local_88,0);
    ReleaseDC((HWND)0x0,hdc);
  }
  return local_88[0];
}
