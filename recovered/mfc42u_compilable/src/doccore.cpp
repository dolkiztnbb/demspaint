#include "recovered.h"
// original compilation unit: doccore.cpp
// void __thiscall DisconnectViews(CDocument * this)
// address 180002010
void self_8(CDocument * p0) {
  void *__ext_pvVar1;
  
  while (*(int64_t *)(p0 + 0x70) != 0) {
    __ext_pvVar1 = __ext_CPtrList_RemoveHead((CPtrList *)(p0 + 0x58));
    *(uint64_t *)((int64_t)__ext_pvVar1 + 0x80) = 0;
  }
  return;
}
// void __thiscall SetPathName(CDocument * this, ushort * param_1, int param_2)
// address 180003010
void param_2_4(CDocument * p0, uint16_t * p1, int p2) {
  int iVar1;
  uint32_t uVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  uint8_t __ext_auStack_448 [32];
  uint16_t local_428 [264];
  uint16_t local_218 [256];
  uint64_t local_18;
  
                    /* 0x3010  6464   */
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_448;
  iVar1 = __ext_lstrlenW((uint16_t *)p1);
  if (0x103 < iVar1) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    __ext_AfxThrowFileException(3,-1,(uint16_t *)0x0);
  }
  __ext_AfxFullPath(local_428,p1);
  __ext_CString_operator=((CString *)(p0 + 0x48),local_428);
  *(uint32_t *)(p0 + 0x98) = 0;
  uVar2 = __ext_AfxGetFileTitle(local_428,local_218,0x100);
  if (uVar2 == 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,local_218);
  }
  if (p2 != 0) {
    __ext_pAVar3 = AfxGetModuleState();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pAVar3 + 8),*(uint64_t *)(p0 + 0x48))
    ;
  }
  return;
}
// void __thiscall OnChangedViewList(CDocument * this)
// address 180011220
void self_160(CDocument * p0) {
                    /* 0x11220  4732   */
  if ((*(int64_t *)(p0 + 0x70) == 0) && (*(int *)(p0 + 0x94) != 0)) {
    __ext_FUN_180026f0e((int64_t *)p0);
    return;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0x150))();
  return;
}
// void __thiscall OnCloseDocument(CDocument * this)
// address 180011aa0
void self_170(CDocument * p0) {
  uint32_t uVar1;
  CFrameWnd *__ext_pCVar2;
  CWnd *__ext_this_00;
  
                    /* 0x11aa0  4766   */
  uVar1 = *(uint32_t *)(p0 + 0x94);
  *(uint32_t *)(p0 + 0x94) = 0;
  while (*(int64_t *)(p0 + 0x70) != 0) {
    __ext_this_00 = *(CWnd **)(*(int64_t *)(p0 + 0x60) + 0x10);
    __ext_pCVar2 = __ext_CWnd_GetParentFrame(__ext_this_00);
    if (__ext_pCVar2 != (CFrameWnd *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar2);
      __ext_this_00 = (CWnd *)__ext_pCVar2;
    }
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_this_00);
  }
  *(uint32_t *)(p0 + 0x94) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0);
  if (*(int *)(p0 + 0x94) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
  }
  return;
}
// int __thiscall OnOpenDocument(CDocument * this, ushort * param_1)
// address 180018cf0
int param_1_206(CDocument * p0, uint16_t * p1) {
  int iVar1;
  CFile *__ext_pCVar2;
  AFX_MODULE_STATE *__ext_pAVar3;
  CWaitCursor local_res18 [8];
  CFile *local_res20;
  uint64_t __ext_in_stack_ffffffffffffff28;
  uint32_t uVar4;
  CFileException local_c0 [32];
  uint64_t local_a0;
  CDocument *local_88;
  uint32_t local_80;
  uint64_t local_58;
  
                    /* 0x18cf0  5250   */
  uVar4 = (uint32_t)((uint64_t)__ext_in_stack_ffffffffffffff28 >> 0x20);
  local_a0 = 0xfffffffffffffffe;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_CFileException_CFileException(local_c0,0,-1,(uint16_t *)0x0);
  __ext_pCVar2 = (CFile *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0x20,local_c0);
  local_res20 = __ext_pCVar2;
  if (__ext_pCVar2 == (CFile *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,local_c0,0,CONCAT44(uVar4,0xf101));
    __ext_CFileException_CFileException(local_c0);
    iVar1 = 0;
  }
  else {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,1);
    __ext_CArchive_CArchive((CArchive *)&local_88,__ext_pCVar2,3,0x1000,(void *)0x0);
    local_80 = 0;
    local_88 = p0;
    __ext_pAVar3 = AfxGetModuleState();
    __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar3 + 8));
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar2);
    if (iVar1 != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_88);
    }
    __ext_CArchive_Flush((CArchive *)&local_88);
    local_58 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar2,0);
    __ext_CWaitCursor_CWaitCursor(local_res18);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
    __ext_CArchive_CArchive((CArchive *)&local_88);
    __ext_CFileException_CFileException(local_c0);
    iVar1 = 1;
  }
  return iVar1;
}
// int __thiscall OnSaveDocument(CDocument * this, ushort * param_1)
// address 180019d60
int param_1_212(CDocument * p0, uint16_t * p1) {
  CFile *__ext_pCVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  CWaitCursor local_res18 [8];
  CFile *local_res20;
  uint64_t __ext_in_stack_ffffffffffffff28;
  uint32_t uVar3;
  CFileException local_c0 [32];
  uint64_t local_a0;
  CDocument *local_88;
  uint32_t local_80;
  uint64_t local_58;
  
                    /* 0x19d60  5359   */
  uVar3 = (uint32_t)((uint64_t)__ext_in_stack_ffffffffffffff28 >> 0x20);
  local_a0 = 0xfffffffffffffffe;
  if (p1 == (uint16_t *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    AfxThrowInvalidArgException();
  }
  __ext_CFileException_CFileException(local_c0,0,-1,(uint16_t *)0x0);
  __ext_pCVar1 = (CFile *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,0x1012,local_c0);
  local_res20 = __ext_pCVar1;
  if (__ext_pCVar1 == (CFile *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1,local_c0,1,CONCAT44(uVar3,0xf100));
    __ext_CFileException_CFileException(local_c0);
  }
  else {
    __ext_CArchive_CArchive((CArchive *)&local_88,__ext_pCVar1,2,0x1000,(void *)0x0);
    local_80 = 0;
    local_88 = p0;
    __ext_pAVar2 = AfxGetModuleState();
    __ext_CCmdTarget_BeginWaitCursor(*(CCmdTarget **)(__ext_pAVar2 + 8));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_88);
    __ext_CArchive_Flush((CArchive *)&local_88);
    local_58 = 0;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,__ext_pCVar1,0);
    __ext_CWaitCursor_CWaitCursor(local_res18);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,0);
    __ext_CArchive_CArchive((CArchive *)&local_88);
    __ext_CFileException_CFileException(local_c0);
  }
  return (uint32_t)(__ext_pCVar1 != (CFile *)0x0);
}
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 1800226a2
uint8_t * param_2_253(uint64_t p0, int64_t p1) {
  uint64_t uVar1;
  CException *self;
  
  uVar1 = *(uint64_t *)(p1 + 0x100);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,*(uint64_t *)(p1 + 0x118),1);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1);
  self = *(CException **)(p1 + 0x30);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,*(uint64_t *)(p1 + 0x108),self,0,0xf101);
  __ext_CException_Delete(self);
  return __mk_addr_of(__ext_DAT_180028f54);
}
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 180022738
uint8_t * param_2_254(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x60));
  return __mk_addr_of(__ext_DAT_18002271b);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022763
void param_2_255(uint64_t p0, int64_t p1) {
  __ext_CFileException_CFileException((CFileException *)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180022775
void param_2_256(uint64_t p0, int64_t p1) {
  __ext_CArchive_CArchive((CArchive *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180022787
void param_2_257(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x110));
  return;
}
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 18002281d
uint8_t * param_2_263(uint64_t p0, int64_t p1) {
  uint64_t uVar1;
  CException *self;
  
  uVar1 = *(uint64_t *)(p1 + 0x100);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,*(uint64_t *)(p1 + 0x118),1);
  self = *(CException **)(p1 + 0x30);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,*(uint64_t *)(p1 + 0x108),self,1,0xf102);
  __ext_CException_Delete(self);
  return __mk_addr_of(__ext_DAT_18002921f);
}
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 1800228a3
uint8_t * param_2_264(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x60));
  return __mk_addr_of(__ext_DAT_180022886);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005e648
void param_2_839(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18005e654
void param_2_840(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18005e660
void param_2_841(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x80));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005e869
void param_2_843(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18005e875
void param_2_844(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x98));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18005e881
void param_2_845(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x98));
  return;
}
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 18005e88d
uint8_t * param_2_846(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x50));
  return __mk_addr_of(__ext_DAT_18005e80d);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005ea99
void param_2_848(uint64_t p0, int64_t p1) {
  if ((*(uint32_t *)(p1 + 0x20) & 1) != 0) {
    *(uint32_t *)(p1 + 0x20) = *(uint32_t *)(p1 + 0x20) & 0xfffffffe;
    __ext_CString_CString(*(CString **)(p1 + 0x38));
  }
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005eda8
void param_2_849(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18005edb4
void param_2_850(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x48));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005efc1
void param_2_851(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18005f112
void param_2_852(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18005f11e
void param_2_853(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x58));
  return;
}