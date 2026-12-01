#include "recovered.h"
// original compilation unit: pbrusdoc.cpp
// undefined4 __fastcall CheckSaveTaskDlgBox(ushort * param_1)
// address 140037588
uint32_t param_1_254(uint16_t * p0) {
  int iVar1;
  AFX_MODULE_STATE *__ext_pAVar2;
  CWinThread *__ext_pCVar3;
  int64_t lVar4;
  uint32_t uVar5;
  uint32_t local_res10 [2];
  uint64_t local_res18;
  uint32_t local_c8;
  uint64_t local_c4;
  uint32_t local_bc;
  uint64_t local_b8;
  uint64_t local_b0;
  uint32_t local_a8;
  uint64_t local_a4;
  uint64_t local_9c;
  uint32_t local_94;
  uint32_t local_90;
  uint64_t local_8c;
  uint64_t local_7c;
  uint32_t local_6c;
  uint32_t *local_68;
  
  local_b0 = 0xfffffffffffffffe;
  __ext_memset(&local_a8,0,0xa0);
  local_a8 = 0xa0;
  __ext_pAVar2 = AfxGetModuleState();
  local_9c = *(uint64_t *)(__ext_pAVar2 + 0x18);
  local_94 = 0x1000;
  __ext_pCVar3 = AfxGetThread();
  lVar4 = 0;
  if (__ext_pCVar3 != (CWinThread *)0x0) {
    lVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pCVar3);
  }
  if (lVar4 == 0) {
    local_a4 = 0;
  }
  else {
    local_a4 = *(uint64_t *)(lVar4 + 0x40);
  }
  local_90 = 8;
  local_8c = 0xe000;
  local_c8 = 6;
  local_c4 = 0xc373;
  local_bc = 7;
  local_b8 = 0xc374;
  local_6c = 2;
  local_68 = &local_c8;
  __ext_CString_CString((CString *)&local_res18);
  AfxFormatString1((CString *)&local_res18,0xc375,p0);
  local_7c = local_res18;
  iVar1 = __ext_Ordinal_345(&local_a8,local_res10,0,0);
  uVar5 = local_res10[0];
  if (iVar1 < 0) {
    uVar5 = 6;
  }
  local_res10[0] = uVar5;
  __ext_CString_CString((CString *)&local_res18);
  return uVar5;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140098101
void param_2_529(uint64_t p0, int64_t p1) {
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(p1 + 0x90));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098412
void param_2_547(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098419. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_COleServerDoc_COleServerDoc(*(COleServerDoc **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009843d
void param_2_549(uint64_t p0, int64_t p1) {
  __ext_CObject_operator_delete(*(void **)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 14009844f
void param_2_550(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098456. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CString_CString((CString *)(p1 + 0x100));
  return;
}
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 140098468
uint8_t * param_2_551(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x48) = *(uint64_t *)(p1 + 0x38);
  AfxMessageBox(0xf188,0,0xffffffff);
  return __mk_addr_of(__ext_DAT_1400377b3);
}
// undefined * __fastcall catch$8(undefined8 param_1, longlong param_2)
// address 1400984bb
uint8_t * param_2_553(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 200) = *(uint64_t *)(p1 + 0x80);
  return __mk_addr_of(__ext_DAT_140037e0b);
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 140098503
void param_2_555(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x2d0));
  return;
}
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 140098515
void param_2_556(uint64_t p0, int64_t p1) {
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(p1 + 0xc0));
  return;
}
// STUBBED: undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098539
void param_2_558(...) { }
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 14009856f
void param_2_561(uint64_t p0, int64_t p1) {
  __ext_CFileException_CFileException((CFileException *)(p1 + 0x60));
  return;
}
// undefined __fastcall catch$8(undefined8 param_1, longlong param_2)
// address 140098581
void param_2_562(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0xa0) = *(uint64_t *)(p1 + 0x90);
  __ext_COleStreamFile_Abort((COleStreamFile *)(p1 + 0x58));
  __ext_COleDocument_CommitItems(*(COleDocument **)(p1 + 0x140),0);
  __ext_CArchive_Abort((CArchive *)(p1 + 0xb0));
  AfxThrowLastCleanup();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400985f0
void param_2_563(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400985f7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_COleStreamFile_COleStreamFile((COleStreamFile *)(p1 + 0x58));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098609
void param_2_564(uint64_t p0, int64_t p1) {
  __ext_CFileException_CFileException((CFileException *)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 14009861b
void param_2_565(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098622. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CArchive_CArchive((CArchive *)(p1 + 0xb0));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140098634
void param_2_566(uint64_t p0, int64_t p1) {
  __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(p1 + 0x98));
  return;
}
// undefined __fastcall catch$7(undefined8 param_1, longlong param_2)
// address 14009865f
void param_2_568(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x98) = *(uint64_t *)(p1 + 0x88);
  __ext_COleStreamFile_Abort((COleStreamFile *)(p1 + 0x50));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_CArchive_Abort((CArchive *)(p1 + 0xa0));
  AfxThrowLastCleanup();
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400986d0
void param_2_569(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400986d7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_COleStreamFile_COleStreamFile((COleStreamFile *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400986e9
void param_2_570(uint64_t p0, int64_t p1) {
  __ext_CFileException_CFileException((CFileException *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1400986fb
void param_2_571(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x000140098702. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CArchive_CArchive((CArchive *)(p1 + 0xa0));
  return;
}
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140098714
uint8_t * param_2_572(uint64_t p0, int64_t p1) {
  *(uint64_t *)(p1 + 0x38) = *(uint64_t *)(p1 + 0x28);
  AfxMessageBox(0xf188,0,0xffffffff);
  return __mk_addr_of(__ext_DAT_1400393c8);
}