#include "recovered.h"
// original compilation unit: filelist.cpp
// void __thiscall Add(CRecentFileList * this, ushort * param_1)
// address 180005780
void param_1_41(CRecentFileList * p0, uint16_t * p1) {
  int iVar1;
  int iVar2;
  uint64_t uVar3;
  int64_t lVar4;
  int64_t lVar5;
  uint8_t __ext_auStack_258 [32];
  uint16_t local_238 [264];
  uint64_t local_28;
  
                    /* 0x5780  1324   */
  local_28 = __ext___security_cookie ^ (uint64_t)__ext_auStack_258;
  if (p1 != (uint16_t *)0x0) {
    uVar3 = 0xffffffffffffffff;
    do {
      uVar3 = uVar3 + 1;
    } while (p1[uVar3] != 0);
    if (uVar3 < 0x104) {
      iVar1 = __ext_AfxFullPath(local_238,p1);
      if (iVar1 != 0) {
        iVar1 = 0;
        if (0 < *(int *)(p0 + 8) + -1) {
          lVar4 = 0;
          do {
            iVar2 = __ext_AfxComparePath(*(uint16_t **)(lVar4 + *(int64_t *)(p0 + 0x10)),local_238);
            if (iVar2 != 0) break;
            iVar1 = iVar1 + 1;
            lVar4 = lVar4 + 8;
          } while (iVar1 < *(int *)(p0 + 8) + -1);
          if (0 < iVar1) {
            lVar5 = (int64_t)iVar1 << 3;
            lVar4 = (int64_t)(iVar1 + -1) << 3;
            do {
              __ext_CString_operator=((CString *)(lVar5 + *(int64_t *)(p0 + 0x10)),
                                 (CString *)(lVar4 + *(int64_t *)(p0 + 0x10)));
              iVar1 = iVar1 + -1;
              lVar4 = lVar4 + -8;
              lVar5 = lVar5 + -8;
            } while (0 < iVar1);
          }
        }
        __ext_CString_operator=(*(CString **)(p0 + 0x10),local_238);
        return;
      }
    }
  }
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
  __ext_AfxThrowFileException(3,-1,(uint16_t *)0x0);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021be8
void param_2_176(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x80) + 0x18));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021bfe
void param_2_177(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x80) + 0x20));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180021c14
void param_2_178(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(*(int64_t *)(p1 + 0x80) + 0x30));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 180021c30
void param_2_179(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021d41
void param_2_189(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x60));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180074194
void param_2_1083(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x38));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800741a0
void param_2_1084(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800741ac
void param_2_1085(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x48));
  return;
}