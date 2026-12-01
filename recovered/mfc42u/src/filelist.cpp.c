// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): filelist.cpp
// Functions: 9
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall Add(CRecentFileList * this, ushort * param_1)
// address 180005780
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl CRecentFileList::Add(unsigned short const * __ptr64) __ptr64 */

void __thiscall CRecentFileList::Add(CRecentFileList *this,ushort *param_1)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_258 [32];
  ushort local_238 [264];
  ulonglong local_28;
  
                    /* 0x5780  1324   */
  local_28 = __security_cookie ^ (ulonglong)auStack_258;
  if (param_1 != (ushort *)0x0) {
    uVar3 = 0xffffffffffffffff;
    do {
      uVar3 = uVar3 + 1;
    } while (param_1[uVar3] != 0);
    if (uVar3 < 0x104) {
      iVar1 = AfxFullPath(local_238,param_1);
      if (iVar1 != 0) {
        iVar1 = 0;
        if (0 < *(int *)(this + 8) + -1) {
          lVar4 = 0;
          do {
            iVar2 = AfxComparePath(*(ushort **)(lVar4 + *(longlong *)(this + 0x10)),local_238);
            if (iVar2 != 0) break;
            iVar1 = iVar1 + 1;
            lVar4 = lVar4 + 8;
          } while (iVar1 < *(int *)(this + 8) + -1);
          if (0 < iVar1) {
            lVar5 = (longlong)iVar1 << 3;
            lVar4 = (longlong)(iVar1 + -1) << 3;
            do {
              CString::operator=((CString *)(lVar5 + *(longlong *)(this + 0x10)),
                                 (CString *)(lVar4 + *(longlong *)(this + 0x10)));
              iVar1 = iVar1 + -1;
              lVar4 = lVar4 + -8;
              lVar5 = lVar5 + -8;
            } while (0 < iVar1);
          }
        }
        CString::operator=(*(CString **)(this + 0x10),local_238);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  AfxThrowFileException(3,-1,(ushort *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021be8
//==========================================================================
void `CRecentFileList::CRecentFileList'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x80) + 0x18));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021bfe
//==========================================================================
void `CRecentFileList::CRecentFileList'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x80) + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180021c14
//==========================================================================
void `CRecentFileList::CRecentFileList'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x80) + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 180021c30
//==========================================================================
void `CWnd::OnWndMsg'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021d41
//==========================================================================
void `CRecentFileList::ReadList'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180074194
//==========================================================================
void `CRecentFileList::UpdateMenu'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800741a0
//==========================================================================
void `CRecentFileList::UpdateMenu'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800741ac
//==========================================================================
void `CRecentFileList::UpdateMenu'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}
