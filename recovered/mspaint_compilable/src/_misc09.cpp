#include "recovered.h"
// original compilation unit: _misc09.cpp
// STUBBED: void __cdecl TraceAbout(void)
// address 140076bf8
void TraceAbout(...) { }
// STUBBED: void __cdecl TraceThumbnail(int param_1)
// address 140076c88
void param_1_491(...) { }
// STUBBED: void __cdecl TraceGrid(int param_1)
// address 140076d24
void param_1_492(...) { }
// STUBBED: void __cdecl TraceProperties(void)
// address 140076dc0
void TraceProperties(...) { }
// STUBBED: void __cdecl TraceFullScreen(void)
// address 140076e50
void TraceFullScreen(...) { }
// STUBBED: void __cdecl TraceRulers(int param_1)
// address 140076ee0
void param_1_493(...) { }
// STUBBED: void __cdecl TraceSetWallpaper(void)
// address 140076f7c
void TraceSetWallpaper(...) { }
// STUBBED: void __cdecl TraceFlip(int param_1)
// address 14007700c
void param_1_494(...) { }
// STUBBED: void __cdecl TraceImageTransparent(int param_1)
// address 1400770a8
void param_1_495(...) { }
// STUBBED: void __cdecl TraceTextTransparent(int param_1)
// address 140077144
void param_1_496(...) { }
// STUBBED: void __cdecl TraceInvertSelection(void)
// address 1400771e0
void TraceInvertSelection(...) { }
// STUBBED: void __cdecl TraceModernPaintUnsupportedCommandLine(void)
// address 140077270
void TraceModernPaintUnsupportedCommandLine(...) { }
// STUBBED: void __cdecl TraceModernPaintIsDisabled(void)
// address 140077300
void TraceModernPaintIsDisabled(...) { }
// STUBBED: void __cdecl TraceModernPaintAttemptingLaunch(void)
// address 140077390
void TraceModernPaintAttemptingLaunch(...) { }
// STUBBED: void __cdecl TraceModernPaintLaunchSuccess(void)
// address 140077420
void TraceModernPaintLaunchSuccess(...) { }
// STUBBED: void __cdecl TraceModernPaintLaunchFailed(long param_1)
// address 1400774b0
void param_1_497(...) { }
// STUBBED: void __cdecl TraceModernPaintFailedToAccessFile(long param_1)
// address 14007754c
void param_1_498(...) { }
// STUBBED: void __cdecl TraceModernPaintUpsellClick(void)
// address 1400775e8
void TraceModernPaintUpsellClick(...) { }
// STUBBED: void __cdecl TraceModernPaintFileActivation(void)
// address 140077678
void TraceModernPaintFileActivation(...) { }
// STUBBED: void __cdecl TraceModernPaintProtocolActivation(void)
// address 140077708
void TraceModernPaintProtocolActivation(...) { }
// void __cdecl TraceColorChanged(bool param_1, int param_2)
// address 140077798
void param_2_244(uint8_t p0, int p1) {
  int64_t lVar1;
  int64_t lVar3;
  int64_t lVar2;
  int64_t lVar4;
  uint8_t __ext_auStackY_d8 [32];
  uint32_t local_a8 [2];
  int64_t local_a0;
  uint8_t local_98 [2];
  uint32_t *local_78;
  uint64_t local_70;
  uint8_t *local_68;
  uint64_t local_60;
  int64_t *local_58;
  uint64_t local_50;
  char *local_48;
  int local_40;
  uint32_t local_3c;
  char *local_38;
  int local_30;
  uint32_t local_2c;
  char local_28 [16];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_d8;
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  local_28[8] = '\0';
  local_28[9] = '\0';
  local_28[10] = '\0';
  local_28[0xb] = '\0';
  local_28[0xc] = '\0';
  local_28[0xd] = '\0';
  local_28[0xe] = '\0';
  local_28[0xf] = '\0';
  sprintf_s(local_28,"#%.2x%.2x%.2x",p1 & 0xff,p1 >> 8 & 0xff,p1 >> 0x10 & 0xff);
  if (((4 < __ext_DAT_1400d8078) && ((__ext__DAT_1400d8088 & 0x400000000000) != 0)) &&
     ((__ext_DAT_1400d8090 & 0x400000000000) == __ext_DAT_1400d8090)) {
    __ext_DAT_1400dfdc8 = __ext_DAT_1400dfdc8 + 1;
    local_a8[0] = 1;
    local_48 = "color1";
    if (p0) {
      local_48 = "color2";
    }
    lVar4 = -1;
    lVar3 = -1;
    do {
      lVar2 = lVar3 + 1;
      lVar1 = lVar3 + 1;
      lVar3 = lVar2;
    } while (local_28[lVar1] != '\0');
    local_30 = (int)lVar2 + 1;
    local_2c = 0;
    local_38 = local_28;
    do {
      lVar4 = lVar4 + 1;
    } while (local_48[lVar4] != '\0');
    local_40 = (int)lVar4 + 1;
    local_58 = &local_a0;
    local_3c = 0;
    local_68 = __mk_addr_of(__ext_DAT_1400dfdb8);
    local_78 = local_a8;
    local_50 = 8;
    local_60 = 0x10;
    local_70 = 4;
    local_a0 = __ext_DAT_1400dfdc8;
    __ext__tlgWriteTransfer_EventWriteTransfer
              (0x1400d8078,__mk_addr_of(__ext_DAT_1400bf997),(LPCGUID)0x0,(LPCGUID)0x0,7,local_98);
  }
  return;
}
// STUBBED: void __cdecl TraceRecordEmbeddedClientInfo(ushort * param_1)
// address 140077914
void param_1_499(...) { }
// void __cdecl TraceRecordEmbeddedClientInfoFailed(ushort * param_1, long param_2)
// address 1400779b0
void param_2_245(uint16_t * p0, long p1) {
  int64_t lVar1;
  uint8_t __ext_auStackY_c8 [32];
  long local_98 [2];
  int64_t local_90;
  uint8_t local_88 [2];
  long *local_68;
  uint64_t local_60;
  uint8_t *local_58;
  uint64_t local_50;
  int64_t *local_48;
  uint64_t local_40;
  uint16_t *local_38;
  int local_30;
  uint32_t local_2c;
  long *local_28;
  uint64_t local_20;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_c8;
  if (((4 < __ext_DAT_1400d8078) && ((__ext__DAT_1400d8088 & 0x400000000000) != 0)) &&
     ((__ext_DAT_1400d8090 & 0x400000000000) == __ext_DAT_1400d8090)) {
    __ext_DAT_1400dfdc8 = __ext_DAT_1400dfdc8 + 1;
    local_28 = local_98;
    local_98[1] = 1;
    local_20 = 4;
    if (p0 == (uint16_t *)0x0) {
      local_30 = 2;
      p0 = (uint16_t *)L"";
    }
    else {
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (p0[lVar1] != 0);
      local_30 = (int)lVar1 * 2 + 2;
    }
    local_48 = &local_90;
    local_58 = __mk_addr_of(__ext_DAT_1400dfdb8);
    local_68 = local_98 + 1;
    local_60 = 4;
    local_2c = 0;
    local_40 = 8;
    local_50 = 0x10;
    local_98[0] = p1;
    local_90 = __ext_DAT_1400dfdc8;
    local_38 = (uint16_t *)p0;
    __ext__tlgWriteTransfer_EventWriteTransfer
              (0x1400d8078,__mk_addr_of(__ext_DAT_1400bf8c9),(LPCGUID)0x0,(LPCGUID)0x0,7,local_88);
  }
  return;
}
// int __cdecl sprintf_s<16>(char * param_1, char * param_2, ...)
// address 140077ae0
int param_2_246(char * p0, char * p1, ...) {
  int iVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t local_res18;
  uint64_t local_res20;
  
  local_res18 = __ext_in_R8;
  local_res20 = __ext_in_R9;
  iVar1 = vsprintf_s(p0,0x10,p1,*(va_list *)&local_res18);
  return iVar1;
}
// bool __thiscall GetSize(CCanvas * this, PGSSize * param_1)
// address 140077b18
uint8_t param_1_500(CCanvas * p0, PGSSize * p1) {
  uint64_t *__ext_puVar1;
  CLayer *__ext_this_00;
  uint8_t bVar2;
  
  __ext_puVar1 = *(uint64_t **)(p0 + 0x28);
  bVar2 = false;
  if ((__ext_puVar1 != (uint64_t *)0x0) && (*(int64_t *)(p0 + 0x30) - (int64_t)__ext_puVar1 >> 3 != 0)) {
    __ext_this_00 = (CLayer *)*__ext_puVar1;
    __ext_CLayer_RefreshHDC(__ext_this_00);
    if (*(int64_t *)__ext_this_00 != 0) {
      *(uint32_t *)p1 = *(uint32_t *)(*(int64_t *)__ext_this_00 + 0x28);
      *(uint32_t *)(p1 + 4) = *(uint32_t *)(*(int64_t *)__ext_this_00 + 0x2c);
    }
    bVar2 = true;
  }
  return bVar2;
}
// STUBBED: void __thiscall AddListener(CEventPublisher * this, IPaintListener * param_1)
// address 140077b90
void param_1_501(...) { }
// void __thiscall RemoveListener(CEventPublisher * this, IPaintListener * param_1)
// address 140077c80
void param_1_502(CEventPublisher * p0, IPaintListener * p1) {
  int64_t *__ext_plVar1;
  int64_t *__ext_plVar2;
  int64_t *__ext_plVar3;
  
  __ext_plVar1 = *(int64_t **)(p0 + 0x10);
  for (__ext_plVar2 = (int64_t *)*__ext_plVar1; (__ext_plVar2 != __ext_plVar1 && ((IPaintListener *)__ext_plVar2[2] != p1));
      __ext_plVar2 = (int64_t *)*__ext_plVar2) {
  }
  __ext_plVar3 = (int64_t *)*__ext_plVar1;
  if (__ext_plVar2 != __ext_plVar1) {
    while (__ext_plVar2 = __ext_plVar3, __ext_plVar2 != __ext_plVar1) {
      __ext_plVar3 = (int64_t *)*__ext_plVar2;
      if (((IPaintListener *)__ext_plVar2[2] == p1) && (__ext_plVar2 != *(int64_t **)(p0 + 0x10))) {
        *(int64_t **)__ext_plVar2[1] = __ext_plVar3;
        *(int64_t *)(*__ext_plVar2 + 8) = __ext_plVar2[1];
        __ext_operator_delete(__ext_plVar2);
        *(int64_t *)(p0 + 0x18) = *(int64_t *)(p0 + 0x18) + -1;
      }
    }
  }
  return;
}
// void __thiscall NotifyListeners(CEventPublisher * this, Event * param_1, IPaintListener * param_2)
// address 140077d20
void param_2_247(CEventPublisher * p0, Event * p1, IPaintListener * p2) {
  uint64_t *__ext_puVar1;
  uint64_t *__ext_puVar2;
  
  __ext_puVar1 = *(uint64_t **)(p0 + 0x10);
  for (__ext_puVar2 = (uint64_t *)*__ext_puVar1; __ext_puVar2 != __ext_puVar1; __ext_puVar2 = (uint64_t *)*__ext_puVar2) {
    if ((IPaintListener *)__ext_puVar2[2] != p2) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)((IPaintListener *)__ext_puVar2[2],p1);
    }
  }
  return;
}
// undefined __thiscall CPaintShape(CPaintShape * this)
// address 140077d80
CPaintShape * self_564(CPaintShape * p0) {
  uint8_t *__ext_p_Var1;
  
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_p_Var1 = __ext_std_list_Buynode
                     ((uint8_t *)p0
                     );
  *(uint64_t *)(p0 + 0x18) = 0;
  *(uint8_t **)(p0 + 0x10) = __ext_p_Var1;
  return p0;
}
// STUBBED: void * __thiscall `vector_deleting_destructor'(CPaintShape * this, uint param_1)
// address 140077dc0
void * param_1_503(...) { return {}; }
// void __thiscall ~CPaintShape(CPaintShape * this)
// address 140077e00
void self_565(CPaintShape * p0) {
  int64_t *__ext_plVar1;
  int64_t *__ext_plVar2;
  int64_t *__ext_plVar3;
  
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_plVar2 = *(int64_t **)(p0 + 0x10);
  for (__ext_plVar3 = (int64_t *)*__ext_plVar2; __ext_plVar3 != __ext_plVar2; __ext_plVar3 = (int64_t *)*__ext_plVar3) {
    if (__ext_plVar3[2] != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_plVar3[2],1);
    }
    __ext_plVar2 = *(int64_t **)(p0 + 0x10);
  }
  __ext_plVar3 = (int64_t *)*__ext_plVar2;
  *__ext_plVar2 = (int64_t)__ext_plVar2;
  *(int64_t *)(*(int64_t *)(p0 + 0x10) + 8) = *(int64_t *)(p0 + 0x10);
  *(uint64_t *)(p0 + 0x18) = 0;
  __ext_plVar2 = *(int64_t **)(p0 + 0x10);
  if (__ext_plVar3 != __ext_plVar2) {
    do {
      __ext_plVar1 = (int64_t *)*__ext_plVar3;
      __ext_operator_delete(__ext_plVar3);
      __ext_plVar2 = *(int64_t **)(p0 + 0x10);
      __ext_plVar3 = __ext_plVar1;
    } while (__ext_plVar1 != __ext_plVar2);
  }
  __ext_plVar3 = (int64_t *)*__ext_plVar2;
  *__ext_plVar2 = (int64_t)__ext_plVar2;
  *(int64_t *)(*(int64_t *)(p0 + 0x10) + 8) = *(int64_t *)(p0 + 0x10);
  *(uint64_t *)(p0 + 0x18) = 0;
  __ext_plVar2 = *(int64_t **)(p0 + 0x10);
  if (__ext_plVar3 != __ext_plVar2) {
    do {
      __ext_plVar1 = (int64_t *)*__ext_plVar3;
      __ext_operator_delete(__ext_plVar3);
      __ext_plVar2 = *(int64_t **)(p0 + 0x10);
      __ext_plVar3 = __ext_plVar1;
    } while (__ext_plVar1 != __ext_plVar2);
  }
  __ext_operator_delete(__ext_plVar2);
  *(uint64_t *)(p0 + 0x10) = 0;
  return;
}
// STUBBED: void __thiscall AddPrimitive(CPaintShape * this, CPaintPrimitive * param_1)
// address 140077edc
void param_1_504(...) { }
// void __thiscall GetPGSPath(CPaintShape * this, PGSPath * param_1)
// address 140077fbc
void param_1_505(CPaintShape * p0, PGSPath * p1) {
  int64_t *__ext_plVar1;
  
  __ext_plVar1 = (int64_t *)**(int64_t **)(p0 + 0x10);
  if (__ext_plVar1 != *(int64_t **)(p0 + 0x10)) {
    do {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_plVar1[2],p1);
      __ext_plVar1 = (int64_t *)*__ext_plVar1;
    } while (__ext_plVar1 != (int64_t *)*(int64_t *)(p0 + 0x10));
  }
  return;
}
// PGSRect __cdecl GetAxisRectFromPointArray(PGSPoint * param_1, int param_2)
// address 140078014
PGSPoint * param_2_248(PGSPoint * p0, int p1) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t __ext_in_register_00000014;
  int *__ext_piVar4;
  int iVar5;
  int iVar6;
  uint32_t __ext_in_R8D;
  uint64_t uVar7;
  int iVar8;
  int iVar9;
  
  __ext_piVar4 = (int *)CONCAT44(__ext_in_register_00000014,p1);
  iVar9 = *__ext_piVar4;
  iVar8 = __ext_piVar4[1];
  iVar6 = iVar9;
  iVar5 = iVar8;
  if (0 < (int)__ext_in_R8D) {
    uVar7 = (uint64_t)__ext_in_R8D;
    do {
      iVar1 = *__ext_piVar4;
      iVar2 = iVar1;
      if (iVar1 <= iVar9) {
        iVar2 = iVar9;
      }
      iVar9 = iVar2;
      iVar2 = __ext_piVar4[1];
      iVar3 = iVar2;
      if (iVar2 <= iVar8) {
        iVar3 = iVar8;
      }
      iVar8 = iVar3;
      if (iVar6 <= iVar1) {
        iVar1 = iVar6;
      }
      iVar6 = iVar1;
      if (iVar5 <= iVar2) {
        iVar2 = iVar5;
      }
      iVar5 = iVar2;
      uVar7 = uVar7 - 1;
      __ext_piVar4 = __ext_piVar4 + 2;
    } while (uVar7 != 0);
  }
  *(int *)p0 = iVar9;
  *(int *)(p0 + 4) = iVar8;
  *(int *)(p0 + 8) = iVar6;
  *(int *)(p0 + 0xc) = iVar5;
  if (iVar6 < iVar9) {
    *(int *)(p0 + 8) = iVar9;
    *(int *)p0 = iVar6;
  }
  if (iVar5 < iVar8) {
    *(int *)(p0 + 0xc) = iVar8;
    *(int *)(p0 + 4) = iVar5;
  }
  return p0;
}
// void __thiscall Transform(CPrimitiveLine * this, PGSMatrix * param_1, int param_2)
// address 1400780c0
void param_2_249(CPrimitiveLine * p0, PGSMatrix * p1, int p2) {
  uint64_t local_18;
  uint64_t local_10;
  
  local_18 = *(uint64_t *)(p0 + 8);
  local_10 = *(uint64_t *)(p0 + 0x10);
  __ext_PGS_PGSMatrix_TransformPoints(p1,(PGSPoint *)&local_18,2);
  *(uint64_t *)(p0 + 8) = local_18;
  *(uint64_t *)(p0 + 0x10) = local_10;
  return;
}
// PGSRect __thiscall GetAxisAlignedAxisRect(CPrimitiveLine * this, PGSMatrix * param_1)
// address 140078110
PGSMatrix * param_1_506(CPrimitiveLine * p0, PGSMatrix * p1) {
  PGSMatrix *__ext_in_R8;
  uint64_t local_18;
  uint64_t local_10;
  
  local_18 = *(uint64_t *)(p0 + 8);
  local_10 = *(uint64_t *)(p0 + 0x10);
  __ext_PGS_PGSMatrix_TransformPoints(__ext_in_R8,(PGSPoint *)&local_18,2);
  __ext_CPaintPrimitive_GetAxisRectFromPointArray((PGSPoint *)p1,(int)(uintptr_t)&local_18);
  return p1;
}
// void __thiscall Transform(CPrimitiveArc * this, PGSMatrix * param_1, int param_2)
// address 140078170
void param_2_250(CPrimitiveArc * p0, PGSMatrix * p1, int p2) {
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint8_t bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint32_t local_a8;
  uint32_t local_a4;
  uint32_t local_a0;
  uint32_t local_9c;
  int local_98;
  int __ext_iStack_94;
  int local_90;
  int __ext_iStack_8c;
  
  fVar3 = __ext___real_43340000;
  iVar5 = *(int *)(p0 + 0x10);
  iVar6 = *(int *)(p0 + 8);
  iVar1 = *(int *)(p0 + 0x14);
  iVar2 = *(int *)(p0 + 0xc);
  iVar4 = iVar6 - iVar5;
  if (iVar6 <= iVar5) {
    iVar4 = iVar5 - iVar6;
  }
  fVar11 = (*(float *)(p0 + 0x18) * __ext____real_40490fdb) / __ext___real_43340000;
  fVar12 = ((*(float *)(p0 + 0x18) + *(float *)(p0 + 0x1c)) * __ext____real_40490fdb) /
           __ext___real_43340000;
  fVar10 = (float)((iVar6 + iVar5) / 2);
  fVar8 = __ext_cosf(fVar11);
  local_98 = (int)(fVar8 * (float)iVar4 * __ext___real_3f000000 + fVar10);
  iVar5 = iVar2 - iVar1;
  if (iVar2 <= iVar1) {
    iVar5 = iVar1 - iVar2;
  }
  fVar9 = (float)((iVar2 + iVar1) / 2);
  fVar8 = __ext_sinf(fVar11);
  fVar8 = fVar8 * (float)iVar5 * __ext___real_3f000000;
  fVar11 = __ext_cosf(fVar12);
  fVar11 = fVar11 * (float)iVar4 * __ext___real_3f000000;
  fVar12 = __ext_sinf(fVar12);
  __ext_iStack_8c = (int)(fVar12 * (float)iVar5 * __ext___real_3f000000 + fVar9);
  __ext_iStack_94 = (int)(fVar8 + fVar9);
  local_90 = (int)(fVar11 + fVar10);
  __ext_PGS_PGSMatrix_TransformPoints(p1,(PGSPoint *)&local_98,2);
  local_a8 = *(uint32_t *)(p0 + 8);
  local_a4 = *(uint32_t *)(p0 + 0xc);
  local_a0 = *(uint32_t *)(p0 + 0x10);
  local_9c = *(uint32_t *)(p0 + 0x14);
  __ext_PGS_PGSMatrix_TransformPoints(p1,(PGSPoint *)&local_a8,2);
  *(uint32_t *)(p0 + 8) = local_a8;
  *(uint32_t *)(p0 + 0xc) = local_a4;
  *(uint32_t *)(p0 + 0x10) = local_a0;
  *(uint32_t *)(p0 + 0x14) = local_9c;
  iVar5 = *(int *)(p0 + 8);
  iVar6 = iVar5;
  if (*(int *)(p0 + 0x10) < iVar5) {
    iVar6 = *(int *)(p0 + 0x10);
    *(int *)(p0 + 0x10) = iVar5;
    *(int *)(p0 + 8) = iVar6;
  }
  iVar5 = *(int *)(p0 + 0x14);
  if (iVar5 < *(int *)(p0 + 0xc)) {
    *(int *)(p0 + 0x14) = *(int *)(p0 + 0xc);
    *(int *)(p0 + 0xc) = iVar5;
  }
  iVar5 = (*(int *)(p0 + 0x10) + iVar6) / 2;
  iVar6 = (*(int *)(p0 + 0x14) + *(int *)(p0 + 0xc)) / 2;
  fVar8 = __ext_atan2f((float)(__ext_iStack_94 - iVar6),(float)(local_98 - iVar5));
  fVar11 = (fVar8 * fVar3) / __ext____real_40490fdb;
  *(float *)(p0 + 0x18) = fVar11;
  fVar8 = __ext_atan2f((float)(__ext_iStack_8c - iVar6),(float)(local_90 - iVar5));
  fVar10 = (fVar8 * fVar3) / __ext____real_40490fdb;
  fVar8 = fVar10 - fVar11;
  if ((*(float *)(p0 + 0x1c) < __ext___real_c3340000) || (fVar3 < *(float *)(p0 + 0x1c))) {
    if (fVar8 <= __ext___real_c3340000) goto LAB_140078437;
    bVar7 = fVar3 < fVar8;
LAB_140078420:
    if (bVar7 || fVar8 == fVar3) goto LAB_140078437;
  }
  else if (__ext___real_c3340000 <= fVar8) {
    bVar7 = fVar8 < fVar3;
    goto LAB_140078420;
  }
  if (0.0 <= fVar8) {
    fVar8 = __ext___real_43b40000 - fVar8;
  }
  else {
    fVar8 = fVar8 + __ext___real_43b40000;
  }
LAB_140078437:
  fVar11 = fVar11 + fVar8;
  if (fVar11 <= __ext___real_43b40000) {
    if (fVar11 < 0.0) {
      fVar11 = fVar11 + __ext___real_43b40000;
    }
  }
  else {
    fVar11 = fVar11 + __ext___real_c3b40000;
  }
  if (fVar10 <= __ext___real_43b40000) {
    if (fVar10 < 0.0) {
      fVar10 = fVar10 + __ext___real_43b40000;
    }
  }
  else {
    fVar10 = fVar10 + __ext___real_c3b40000;
  }
  if ((__ext____real_3dcccccd < fVar10 - fVar11) || (fVar10 - fVar11 < __ext___real_bdcccccd)) {
    fVar8 = (float)((uint32_t)fVar8 ^ __ext____xmm_80000000800000008000000080000000);
  }
  *(float *)(p0 + 0x1c) = fVar8;
  return;
}
// PGSRect __thiscall GetAxisAlignedAxisRect(CPrimitiveEllipse * this, PGSMatrix * param_1)
// address 1400784e0
PGSMatrix * param_1_507(CPrimitiveEllipse * p0, PGSMatrix * p1) {
  PGSMatrix *__ext_in_R8;
  uint8_t __ext_auStack_58 [32];
  uint32_t local_38;
  uint32_t local_34;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  local_34 = *(uint32_t *)(p0 + 0xc);
  local_30 = *(uint32_t *)(p0 + 0x10);
  local_38 = *(uint32_t *)(p0 + 8);
  local_24 = *(uint32_t *)(p0 + 0x14);
  local_2c = local_34;
  local_28 = local_30;
  local_20 = local_38;
  local_1c = local_24;
  __ext_PGS_PGSMatrix_TransformPoints(__ext_in_R8,(PGSPoint *)&local_38,4);
  __ext_CPaintPrimitive_GetAxisRectFromPointArray((PGSPoint *)p1,(int)(uintptr_t)&local_38);
  return p1;
}
// void __thiscall Transform(CPrimitiveBezier * this, PGSMatrix * param_1, int param_2)
// address 140078570
void param_2_251(CPrimitiveBezier * p0, PGSMatrix * p1, int p2) {
  uint8_t __ext_auStack_58 [32];
  uint64_t local_38;
  uint64_t local_30;
  uint64_t local_28;
  uint64_t local_20;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  local_38 = *(uint64_t *)(p0 + 8);
  local_30 = *(uint64_t *)(p0 + 0x10);
  local_28 = *(uint64_t *)(p0 + 0x18);
  local_20 = *(uint64_t *)(p0 + 0x20);
  __ext_PGS_PGSMatrix_TransformPoints(p1,(PGSPoint *)&local_38,4);
  *(uint64_t *)(p0 + 8) = local_38;
  *(uint64_t *)(p0 + 0x10) = local_30;
  *(uint64_t *)(p0 + 0x18) = local_28;
  *(uint64_t *)(p0 + 0x20) = local_20;
  return;
}
// STUBBED: PGSRect __thiscall GetAxisAlignedAxisRect(CPrimitiveBezier * this, PGSMatrix * param_1)
// address 140078600
PGSMatrix * param_1_508(...) { return {}; }
// void __thiscall Transform(CPrimitiveEllipse * this, PGSMatrix * param_1, int param_2)
// address 1400787f0
void param_2_252(CPrimitiveEllipse * p0, PGSMatrix * p1, int p2) {
  int iVar1;
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  
  local_18 = *(uint32_t *)(p0 + 8);
  local_14 = *(uint32_t *)(p0 + 0xc);
  local_10 = *(uint32_t *)(p0 + 0x10);
  local_c = *(uint32_t *)(p0 + 0x14);
  __ext_PGS_PGSMatrix_TransformPoints(p1,(PGSPoint *)&local_18,2);
  *(uint32_t *)(p0 + 8) = local_18;
  *(uint32_t *)(p0 + 0xc) = local_14;
  *(uint32_t *)(p0 + 0x10) = local_10;
  *(uint32_t *)(p0 + 0x14) = local_c;
  iVar1 = *(int *)(p0 + 0x10);
  if (iVar1 < *(int *)(p0 + 8)) {
    *(int *)(p0 + 0x10) = *(int *)(p0 + 8);
    *(int *)(p0 + 8) = iVar1;
  }
  iVar1 = *(int *)(p0 + 0x14);
  if (iVar1 < *(int *)(p0 + 0xc)) {
    *(int *)(p0 + 0x14) = *(int *)(p0 + 0xc);
    *(int *)(p0 + 0xc) = iVar1;
  }
  return;
}
// void __thiscall AddToPGSPath(CPrimitiveRoundedRect * this, PGSPath * param_1)
// address 140078880
void param_1_509(CPrimitiveRoundedRect * p0, PGSPath * p1) {
  int iVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_res8;
  int local_resc;
  int local_res18;
  int local_res1c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  
  fVar3 = __ext___real_42b40000;
  iVar1 = *(int *)(p0 + 0x14);
  iVar2 = *(int *)(p0 + 0x10);
  iVar9 = *(int *)(p0 + 0xc);
  iVar5 = *(int *)(p0 + 8);
  local_res8 = iVar5;
  if (iVar5 <= iVar2) {
    local_res8 = iVar2;
    iVar2 = iVar5;
  }
  local_res18 = iVar9;
  if (iVar9 <= iVar1) {
    local_res18 = iVar1;
    iVar1 = iVar9;
  }
  iVar5 = 0x10;
  iVar9 = iVar1 - local_res18;
  if (iVar1 <= local_res18) {
    iVar9 = local_res18 - iVar1;
  }
  iVar4 = iVar2 - local_res8;
  if (iVar2 <= local_res8) {
    iVar4 = local_res8 - iVar2;
  }
  if (iVar9 < 0x20) {
    iVar5 = iVar9 / 2;
  }
  iVar9 = iVar4 / 2;
  if (iVar5 <= iVar4 / 2) {
    iVar9 = iVar5;
  }
  iVar4 = iVar9 * 2;
  local_50 = iVar4 + iVar2;
  local_4c = iVar4 + iVar1;
  local_58 = iVar2;
  local_54 = iVar1;
  __ext_PGS_PGSPath_AddArc(p1,(PGSRect *)&local_58,__ext___real_43340000,__ext___real_42b40000);
  local_4c = iVar4 + iVar1;
  iVar6 = local_res8 + iVar9 * -2 + -2;
  iVar8 = local_res8 + -1;
  local_58 = iVar6;
  local_54 = iVar1;
  local_50 = iVar8;
  __ext_PGS_PGSPath_AddArc(p1,(PGSRect *)&local_58,__ext___real_43870000,fVar3);
  iVar5 = local_res18 + -1;
  iVar7 = local_res18 + iVar9 * -2 + -1;
  local_58 = iVar6;
  local_54 = iVar7;
  local_50 = iVar8;
  local_4c = iVar5;
  __ext_PGS_PGSPath_AddArc(p1,(PGSRect *)&local_58,0.0,fVar3);
  local_50 = iVar4 + iVar2;
  local_58 = iVar2;
  local_54 = iVar7;
  local_4c = iVar5;
  __ext_PGS_PGSPath_AddArc(p1,(PGSRect *)&local_58,fVar3,fVar3);
  local_resc = iVar9 + iVar1 + 1;
  local_res1c = iVar9 + iVar1 + -1;
  local_res8 = iVar2;
  local_res18 = iVar2;
  __ext_PGS_PGSPath_AddLine(p1,(PGSPoint *)&local_res18,(PGSPoint *)&local_res8);
  return;
}
// void __thiscall Transform(CPrimitiveRoundedRect * this, PGSMatrix * param_1, int param_2)
// address 140078a40
void param_2_253(CPrimitiveRoundedRect * p0, PGSMatrix * p1, int p2) {
  uint32_t local_18;
  uint32_t local_14;
  uint32_t local_10;
  uint32_t local_c;
  
  local_18 = *(uint32_t *)(p0 + 8);
  local_14 = *(uint32_t *)(p0 + 0xc);
  local_10 = *(uint32_t *)(p0 + 0x10);
  local_c = *(uint32_t *)(p0 + 0x14);
  __ext_PGS_PGSMatrix_TransformPoints(p1,(PGSPoint *)&local_18,2);
  *(uint32_t *)(p0 + 8) = local_18;
  *(uint32_t *)(p0 + 0xc) = local_14;
  *(uint32_t *)(p0 + 0x10) = local_10;
  *(uint32_t *)(p0 + 0x14) = local_c;
  return;
}
// void __thiscall RefreshHDC(CLayer * this)
// address 140078aa4
void self_566(CLayer * p0) {
  PGSBitmap *__ext_pPVar1;
  int local_res8 [2];
  int local_res10 [2];
  int local_res18 [2];
  uint8_t *local_res20;
  
  if (*(PGSBitmap **)p0 != (PGSBitmap *)0x0) {
    __ext_PGS_PGSFactory_DeleteBitmap(*(PGSBitmap **)p0);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(&local_res20,local_res18,local_res10,local_res8);
  __ext_pPVar1 = __ext_PGS_PGSFactory_CreateBitmap(local_res20,local_res18[0],local_res10[0],local_res8[0]);
  *(PGSBitmap **)p0 = __ext_pPVar1;
  return;
}
// STUBBED: void __thiscall ~CRTSPacketHandler(CRTSPacketHandler * this)
// address 140078b68
void self_567(...) { }
// long __thiscall InAirPackets(CRTSPacketHandler * this, IRealTimeStylus * param_1, StylusInfo * param_2, ulong param_3, ulong param_4, long * param_5, ulong * param_6, long * * param_7)
// address 140078bf0
long param_7_9(CRTSPacketHandler * p0, IRealTimeStylus * p1, StylusInfo * p2, uint32_t p3, uint32_t p4, long * p5, uint32_t * p6, long ** p7) {
  uint8_t bVar1;
  uint32_t uVar2;
  uint64_t uVar3;
  long local_res8 [2];
  tagPOINT local_58;
  uint64_t local_50;
  uint64_t __ext_uStack_48;
  long local_40;
  uint32_t local_3c;
  uint32_t local_38;
  
  if (*(int64_t *)(p0 + 0x58) != 0) {
    uVar3 = 0;
    if (p3 != 0) {
      do {
        local_58.x = 0;
        local_58.y = 0;
        local_res8[0] = 0;
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_50 = 0;
        __ext_uStack_48 = 0;
        bVar1 = __ext_ProcessPacket(p0,p1,p2,p4 / p3,p5 + uVar3,&local_58,
                              (PacketInfo *)&local_50,local_res8);
        if ((bVar1) &&
           (bVar1 = __ext_CRTSPacketFilter_FilterPacket
                              ((CRTSPacketFilter *)(p0 + 0x60),*(int *)(p2 + 4),&local_58,
                               local_res8[0],local_40), bVar1)) {
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x58),&local_58,&local_50);
        }
        uVar2 = (int)uVar3 + p4 / p3;
        uVar3 = (uint64_t)uVar2;
      } while (uVar2 < p3);
    }
  }
  return 0;
}
// STUBBED: long __thiscall StylusDown(CRTSPacketHandler * this, IRealTimeStylus * param_1, StylusInfo * param_2, ulong param_3, long * param_4, long * * param_5)
// address 140078d10
long param_5_21(...) { return {}; }
// STUBBED: long __thiscall StylusUp(CRTSPacketHandler * this, IRealTimeStylus * param_1, StylusInfo * param_2, ulong param_3, long * param_4, long * * param_5)
// address 140078e00
long param_5_22(...) { return {}; }
// STUBBED: bool __thiscall ProcessPacket(CRTSPacketHandler * this, IRealTimeStylus * param_1, StylusInfo * param_2, ulong param_3, long * param_4, tagPOINT * param_5, PacketInfo * param_6, long * param_7)
// address 140078eec
uint8_t param_7_10(...) { return {}; }
// long __thiscall StylusInRange(CRTSPacketHandler * this, IRealTimeStylus * param_1, ulong param_2, ulong param_3)
// address 1400790e0
long param_3_143(CRTSPacketHandler * p0, IRealTimeStylus * p1, uint32_t p2, uint32_t p3) {
  uint8_t __ext_auStack_68 [32];
  IRealTimeStylus *local_48;
  uint32_t *local_40;
  uint32_t local_38;
  uint32_t local_34;
  uint32_t local_30;
  uint32_t local_28;
  uint32_t local_24;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  if (*(int64_t *)(p0 + 0x58) != 0) {
    local_38 = 0;
    local_40 = &local_28;
    local_34 = 0;
    local_30 = 0;
    local_48 = p1;
    local_28 = p2;
    local_24 = p3;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x58),&local_48);
  }
  return 0;
}
// long __thiscall StylusOutOfRange(CRTSPacketHandler * this, IRealTimeStylus * param_1, ulong param_2, ulong param_3)
// address 140079160
long param_3_144(CRTSPacketHandler * p0, IRealTimeStylus * p1, uint32_t p2, uint32_t p3) {
  uint8_t __ext_auStack_68 [32];
  IRealTimeStylus *local_48;
  uint32_t *local_40;
  uint32_t local_38;
  uint32_t local_34;
  uint32_t local_30;
  uint32_t local_28;
  uint32_t local_24;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  if (*(int64_t *)(p0 + 0x58) != 0) {
    local_38 = 0;
    local_40 = &local_28;
    local_34 = 0;
    local_30 = 0;
    local_48 = p1;
    local_28 = p2;
    local_24 = p3;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x58),&local_48);
  }
  return 0;
}
// long __thiscall SystemEvent(CRTSPacketHandler * this, IRealTimeStylus * param_1, ulong param_2, ulong param_3, ushort param_4, tagSYSTEM_EVENT_DATA param_5)
// address 1400791e0
long param_6_7(CRTSPacketHandler * p0, uint64_t p1, uint32_t p2, uint32_t p3, short p4, int64_t p5) {
  uint8_t __ext_auStack_88 [32];
  int64_t local_68;
  int local_58;
  int local_54;
  uint64_t local_50;
  uint32_t *local_48;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint32_t local_30;
  uint32_t local_2c;
  uint64_t local_20;
  
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  if (*(int64_t *)(p0 + 0x58) != 0) {
    local_48 = &local_30;
    local_3c = 0;
    local_40 = *(uint32_t *)(p5 + 0x10);
    local_38 = 0;
    local_58 = (*(int *)(p0 + 0x80) * *(int *)(p5 + 4) + 0x4f6) / 0x9ec;
    local_54 = (*(int *)(p0 + 0x84) * *(int *)(p5 + 8) + 0x4f6) / 0x9ec;
    local_50 = p1;
    local_30 = p2;
    local_2c = p3;
    if (p4 == 0x11) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    else {
      local_68 = p5;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (*(int64_t *)(p0 + 0x58),&local_58,&local_50,&p4);
    }
  }
  return 0;
}
// STUBBED: bool __thiscall FilterPacket(CRTSPacketFilter * this, int param_1, tagPOINT * param_2, long param_3, long param_4)
// address 1400793d0
uint8_t param_4_73(...) { return {}; }
// undefined __thiscall CPencilTool(CPencilTool * this, int param_1)
// address 14007990c
CPencilTool * param_1_510(CPencilTool * p0, int p1) {
  uint8_t *__ext_pvVar1;
  uint64_t *__ext_puVar2;
  uint32_t *__ext_puVar3;
  uint64_t uVar4;
  uint64_t uVar5;
  uint32_t *__ext_puVar6;
  uint64_t uVar7;
  int local_res10 [2];
  uint64_t *local_res18;
  uint64_t uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  local_res10[0] = p1;
  __ext_CStrokeTool_CStrokeTool((CStrokeTool *)p0,0x260);
  *(uint8_t ***)p0 = __ext__vftable_;
  local_res18 = __ext_operator_new(0x20);
  uVar7 = 0;
  if (local_res18 == (uint64_t *)0x0) {
    __ext_puVar2 = (uint64_t *)0x0;
  }
  else {
    local_res18[1] = (uint64_t)(uintptr_t)(p0);
    local_res18[2] = (uint64_t)(uintptr_t)(p0);
    *local_res18 = __ext_CPencilToolInitState_vftable;
    local_res18[3] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar2 = local_res18;
  }
  *(uint64_t **)(p0 + 8) = __ext_puVar2;
  local_res18 = __ext_operator_new(0x28);
  if (local_res18 == (uint64_t *)0x0) {
    __ext_puVar2 = (uint64_t *)0x0;
  }
  else {
    local_res18[1] = (uint64_t)(uintptr_t)(p0);
    local_res18[2] = (uint64_t)(uintptr_t)(p0);
    *local_res18 = __ext_CPencilToolCreatingState_vftable;
    local_res18[3] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar2 = local_res18;
  }
  *(uint64_t **)(p0 + 0x10) = __ext_puVar2;
  local_res18 = __ext_operator_new(0x20);
  if (local_res18 == (uint64_t *)0x0) {
    __ext_puVar2 = (uint64_t *)0x0;
  }
  else {
    local_res18[1] = (uint64_t)(uintptr_t)(p0);
    local_res18[2] = (uint64_t)(uintptr_t)(p0);
    *local_res18 = __ext_CPencilToolModifyingState_vftable;
    local_res18[3] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar2 = local_res18;
  }
  *(uint64_t **)(p0 + 0x18) = __ext_puVar2;
  local_res10[0] = 1;
  __ext_pvVar1 = (uint8_t *)(p0 + 0x48);
  if (*(int64_t *)(p0 + 0x50) == 0) {
    uVar4 = 0;
    uVar5 = 0;
    __ext_puVar3 = *(uint32_t **)(p0 + 0x58);
  }
  else {
    __ext_puVar3 = *(uint32_t **)(p0 + 0x58);
    uVar4 = (int64_t)__ext_puVar3 - *(int64_t *)(p0 + 0x50) >> 2;
    uVar5 = *(int64_t *)(p0 + 0x60) - *(int64_t *)(p0 + 0x50) >> 2;
  }
  if (uVar4 < uVar5) {
    __ext_puVar6 = __ext_puVar3 + 1;
    *__ext_puVar3 = 1;
    *(uint32_t **)(p0 + 0x58) = __ext_puVar6;
  }
  else {
    __ext_std_vector_Insert_n
              (__ext_pvVar1,__ext_puVar3,1,local_res10,uVar8);
    __ext_puVar6 = *(uint32_t **)(p0 + 0x58);
  }
  local_res10[0] = 2;
  if (*(int64_t *)(p0 + 0x50) == 0) {
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    uVar4 = (int64_t)__ext_puVar6 - *(int64_t *)(p0 + 0x50) >> 2;
    uVar5 = *(int64_t *)(p0 + 0x60) - *(int64_t *)(p0 + 0x50) >> 2;
  }
  if (uVar4 < uVar5) {
    __ext_puVar3 = __ext_puVar6 + 1;
    *__ext_puVar6 = 2;
    *(uint32_t **)(p0 + 0x58) = __ext_puVar3;
  }
  else {
    __ext_std_vector_Insert_n(__ext_pvVar1,__ext_puVar6,2,local_res10);
    __ext_puVar3 = *(uint32_t **)(p0 + 0x58);
  }
  local_res10[0] = 3;
  if (*(int64_t *)(p0 + 0x50) == 0) {
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    uVar4 = (int64_t)__ext_puVar3 - *(int64_t *)(p0 + 0x50) >> 2;
    uVar5 = *(int64_t *)(p0 + 0x60) - *(int64_t *)(p0 + 0x50) >> 2;
  }
  if (uVar4 < uVar5) {
    __ext_puVar6 = __ext_puVar3 + 1;
    *__ext_puVar3 = 3;
    *(uint32_t **)(p0 + 0x58) = __ext_puVar6;
  }
  else {
    __ext_std_vector_Insert_n(__ext_pvVar1,__ext_puVar3,3,local_res10);
    __ext_puVar6 = *(uint32_t **)(p0 + 0x58);
  }
  local_res10[0] = 4;
  if (*(int64_t *)(p0 + 0x50) == 0) {
    uVar4 = 0;
  }
  else {
    uVar7 = (int64_t)__ext_puVar6 - *(int64_t *)(p0 + 0x50) >> 2;
    uVar4 = *(int64_t *)(p0 + 0x60) - *(int64_t *)(p0 + 0x50) >> 2;
  }
  if (uVar7 < uVar4) {
    *__ext_puVar6 = 4;
    *(uint32_t **)(p0 + 0x58) = __ext_puVar6 + 1;
  }
  else {
    __ext_std_vector_Insert_n(__ext_pvVar1);
  }
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CPencilTool * this, uint param_1)
// address 140079b60
void * param_1_511(CPencilTool * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_operator_delete(*(void **)(p0 + 8));
  __ext_operator_delete(*(void **)(p0 + 0x10));
  __ext_operator_delete(*(void **)(p0 + 0x18));
  __ext_CStrokeTool_CStrokeTool((CStrokeTool *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall RegisterPaintAppServices(CPencilTool * this, IPaintAppServices * param_1)
// address 140079be0
void param_1_512(CPencilTool * p0, IPaintAppServices * p1) {
  uint64_t uVar1;
  
  __ext_CPaintTool_RegisterPaintAppServices((CPaintTool *)p0,p1);
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,3);
  *(uint64_t *)(p0 + 0x80) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,p0);
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x2a);
  *(uint64_t *)(p0 + 0x88) = uVar1;
  return;
}
// void __thiscall GetNewPoint(CPencilTool * this, CPoint * param_1, CPoint * param_2)
// address 140079c54
void param_2_254(CPencilTool * p0, CPoint * p1, CPoint * p2) {
  int iVar1;
  int iVar2;
  int iVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t uVar6;
  
  iVar1 = *(int *)p1;
  iVar2 = *(int *)(p1 + 4);
  uVar4 = iVar1 - *(int *)p2;
  uVar6 = iVar2 - *(int *)(p2 + 4);
  if ((int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) <=
      (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f))) {
    uVar4 = uVar6;
  }
  iVar3 = *(int *)(p0 + 0x9c);
  iVar5 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
  if (iVar3 == 0x2d) {
LAB_140079d00:
    if ((iVar1 < *(int *)p2) || (iVar2 < *(int *)(p2 + 4))) {
      *(int *)p2 = iVar5 + iVar1;
      *(int *)(p2 + 4) = *(int *)(p1 + 4) + iVar5;
      return;
    }
    if ((*(int *)p2 < iVar1) || (*(int *)(p2 + 4) < iVar2)) {
      *(int *)p2 = iVar1 - iVar5;
      goto LAB_140079d1c;
    }
  }
  else {
    if (iVar3 == 0x5a) {
      *(int *)p2 = iVar1;
      return;
    }
    if (iVar3 != 0x87) {
      if (iVar3 == 0xe1) goto LAB_140079d00;
      if (iVar3 != 0x13b) {
        *(int *)(p2 + 4) = iVar2;
        return;
      }
    }
    if ((iVar1 < *(int *)p2) || (*(int *)(p2 + 4) < iVar2)) {
      *(int *)p2 = iVar5 + iVar1;
LAB_140079d1c:
      iVar5 = *(int *)(p1 + 4) - iVar5;
      goto LAB_140079d22;
    }
    if ((*(int *)p2 < iVar1) || (iVar2 < *(int *)(p2 + 4))) {
      *(int *)p2 = iVar1 - iVar5;
      iVar5 = *(int *)(p1 + 4) + iVar5;
      goto LAB_140079d22;
    }
  }
  *(int *)p2 = iVar1;
  iVar5 = *(int *)(p1 + 4);
LAB_140079d22:
  *(int *)(p2 + 4) = iVar5;
  return;
}
// STUBBED: void __thiscall AdjustPointsForConstraint(CPencilTool * this, CPoint * param_1, CPoint * param_2)
// address 140079d50
void param_2_255(...) { }
// void __thiscall OnEnterState(CPencilToolCreatingState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 140079e50
void param_2_256(CPencilToolCreatingState * p0, IToolState * p1, CStateChangeArgs * p2) {
  int64_t lVar1;
  
  lVar1 = __RTDynamicCast(p2,0,__mk_addr_of(__ext_class_CStateChangeArgs__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CPointStateChangeArg__RTTI_Type_Descriptor_),0);
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(lVar1 + 0x18);
  *(uint8_t *)(*(int64_t *)(p0 + 0x18) + 0x98) = 0;
  *(uint32_t *)(*(int64_t *)(p0 + 0x18) + 0x9c) = 0;
  __ext_CStrokeToolCreatingState_OnEnterState((CStrokeToolCreatingState *)p0,p1,p2);
  return;
}
// void __thiscall OnStylusMove(CPencilToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140079ed0
void param_2_257(CPencilToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  tagPOINT local_res8;
  
  local_res8 = *p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x18),p0 + 0x20,&local_res8);
  *(tagPOINT *)(p0 + 0x20) = local_res8;
  __ext_CStrokeToolCreatingState_OnStylusMove((CStrokeToolCreatingState *)p0,&local_res8,p2);
  return;
}
// void __thiscall OnStylusUp(CPencilToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 140079f40
void param_2_258(CPencilToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  tagPOINT local_res8;
  
  local_res8 = *p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x18),p0 + 0x20,&local_res8);
  *(tagPOINT *)(p0 + 0x20) = local_res8;
  __ext_CStrokeToolCreatingState_OnStylusUp((CStrokeToolCreatingState *)p0,&local_res8,p2);
  return;
}
// void * __thiscall `vector_deleting_destructor'(CToolStateStockImpl * this, uint param_1)
// address 140079fb0
void * param_1_513(CToolStateStockImpl * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// vector<unsigned_int,std::allocator<unsigned_int>> * __thiscall GetThicknessItemList(CStrokeTool * this)
// address 140079ff0
uint8_t * self_568(CStrokeTool * p0) {
  return (uint8_t *)(p0 + 0x48);
}
// int __thiscall GetThicknessAttributeId(CPencilTool * this, bool param_1)
// address 14007a000
int param_1_514(CPencilTool * p0, uint8_t p1) {
  return -(uint32_t)p1 & 3;
}
// uint __thiscall GetThicknessOnIndex(CStrokeTool * this, int param_1)
// address 14007a010
uint32_t param_1_515(CStrokeTool * p0, int p1) {
  int64_t lVar1;
  
  lVar1 = *(int64_t *)(p0 + 0x50);
  if ((lVar1 == 0) ||
     ((uint64_t)(*(int64_t *)(p0 + 0x58) - lVar1 >> 2) <= (uint64_t)(int64_t)p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    std_vector_Xran();
  }
  return *(uint32_t *)(lVar1 + (int64_t)p1 * 4);
}
// PGSRect __thiscall GetTrackerRect(CStrokeTool * this)
// address 14007a050
void self_569(CStrokeTool * p0) {
  uint64_t *__ext_in_RDX;
  
  *__ext_in_RDX = 0;
  __ext_in_RDX[1] = 0;
  return;
}
// undefined __thiscall CBrushTool(CBrushTool * this, int param_1)
// address 14007a064
CBrushTool * param_1_516(CBrushTool * p0, int p1) {
  uint8_t *__ext_pvVar1;
  uint64_t *__ext_puVar2;
  uint32_t *__ext_puVar3;
  uint64_t uVar4;
  uint64_t uVar5;
  uint32_t *__ext_puVar6;
  uint64_t uVar7;
  int local_res10 [2];
  uint64_t *local_res18;
  uint64_t uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  local_res10[0] = p1;
  __ext_CStrokeTool_CStrokeTool((CStrokeTool *)p0,0x28b);
  *(uint8_t ***)p0 = __ext__vftable_;
  local_res18 = __ext_operator_new(0x20);
  uVar7 = 0;
  if (local_res18 == (uint64_t *)0x0) {
    __ext_puVar2 = (uint64_t *)0x0;
  }
  else {
    local_res18[1] = (uint64_t)(uintptr_t)(p0);
    local_res18[2] = (uint64_t)(uintptr_t)(p0);
    *local_res18 = __ext_CBrushToolInitState_vftable;
    local_res18[3] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar2 = local_res18;
  }
  *(uint64_t **)(p0 + 8) = __ext_puVar2;
  local_res18 = __ext_operator_new(0x20);
  if (local_res18 == (uint64_t *)0x0) {
    __ext_puVar2 = (uint64_t *)0x0;
  }
  else {
    local_res18[1] = (uint64_t)(uintptr_t)(p0);
    local_res18[2] = (uint64_t)(uintptr_t)(p0);
    *local_res18 = __ext_CBrushToolCreatingState_vftable;
    local_res18[3] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar2 = local_res18;
  }
  *(uint64_t **)(p0 + 0x10) = __ext_puVar2;
  local_res18 = __ext_operator_new(0x20);
  if (local_res18 == (uint64_t *)0x0) {
    __ext_puVar2 = (uint64_t *)0x0;
  }
  else {
    local_res18[1] = (uint64_t)(uintptr_t)(p0);
    local_res18[2] = (uint64_t)(uintptr_t)(p0);
    *local_res18 = __ext_CBrushToolModifyingState_vftable;
    local_res18[3] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar2 = local_res18;
  }
  *(uint64_t **)(p0 + 0x18) = __ext_puVar2;
  local_res10[0] = 1;
  __ext_pvVar1 = (uint8_t *)(p0 + 0x48);
  if (*(int64_t *)(p0 + 0x50) == 0) {
    uVar4 = 0;
    uVar5 = 0;
    __ext_puVar3 = *(uint32_t **)(p0 + 0x58);
  }
  else {
    __ext_puVar3 = *(uint32_t **)(p0 + 0x58);
    uVar4 = (int64_t)__ext_puVar3 - *(int64_t *)(p0 + 0x50) >> 2;
    uVar5 = *(int64_t *)(p0 + 0x60) - *(int64_t *)(p0 + 0x50) >> 2;
  }
  if (uVar4 < uVar5) {
    __ext_puVar6 = __ext_puVar3 + 1;
    *__ext_puVar3 = 1;
    *(uint32_t **)(p0 + 0x58) = __ext_puVar6;
  }
  else {
    __ext_std_vector_Insert_n
              (__ext_pvVar1,__ext_puVar3,1,local_res10,uVar8);
    __ext_puVar6 = *(uint32_t **)(p0 + 0x58);
  }
  local_res10[0] = 3;
  if (*(int64_t *)(p0 + 0x50) == 0) {
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    uVar4 = (int64_t)__ext_puVar6 - *(int64_t *)(p0 + 0x50) >> 2;
    uVar5 = *(int64_t *)(p0 + 0x60) - *(int64_t *)(p0 + 0x50) >> 2;
  }
  if (uVar4 < uVar5) {
    __ext_puVar3 = __ext_puVar6 + 1;
    *__ext_puVar6 = 3;
    *(uint32_t **)(p0 + 0x58) = __ext_puVar3;
  }
  else {
    __ext_std_vector_Insert_n(__ext_pvVar1,__ext_puVar6,3,local_res10);
    __ext_puVar3 = *(uint32_t **)(p0 + 0x58);
  }
  local_res10[0] = 5;
  if (*(int64_t *)(p0 + 0x50) == 0) {
    uVar4 = 0;
    uVar5 = 0;
  }
  else {
    uVar4 = (int64_t)__ext_puVar3 - *(int64_t *)(p0 + 0x50) >> 2;
    uVar5 = *(int64_t *)(p0 + 0x60) - *(int64_t *)(p0 + 0x50) >> 2;
  }
  if (uVar4 < uVar5) {
    __ext_puVar6 = __ext_puVar3 + 1;
    *__ext_puVar3 = 5;
    *(uint32_t **)(p0 + 0x58) = __ext_puVar6;
  }
  else {
    __ext_std_vector_Insert_n(__ext_pvVar1,__ext_puVar3,5,local_res10);
    __ext_puVar6 = *(uint32_t **)(p0 + 0x58);
  }
  local_res10[0] = 8;
  if (*(int64_t *)(p0 + 0x50) == 0) {
    uVar4 = 0;
  }
  else {
    uVar7 = (int64_t)__ext_puVar6 - *(int64_t *)(p0 + 0x50) >> 2;
    uVar4 = *(int64_t *)(p0 + 0x60) - *(int64_t *)(p0 + 0x50) >> 2;
  }
  if (uVar7 < uVar4) {
    *__ext_puVar6 = 8;
    *(uint32_t **)(p0 + 0x58) = __ext_puVar6 + 1;
  }
  else {
    __ext_std_vector_Insert_n(__ext_pvVar1);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CBrushTool * this, uint param_1)
// address 14007a2b0
void * param_1_517(CBrushTool * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_operator_delete(*(void **)(p0 + 8));
  __ext_operator_delete(*(void **)(p0 + 0x10));
  __ext_operator_delete(*(void **)(p0 + 0x18));
  __ext_CStrokeTool_CStrokeTool((CStrokeTool *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall RegisterPaintAppServices(CBrushTool * this, IPaintAppServices * param_1)
// address 14007a330
void param_1_518(CBrushTool * p0, IPaintAppServices * p1) {
  uint64_t uVar1;
  
  __ext_CPaintTool_RegisterPaintAppServices((CPaintTool *)p0,p1);
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,2);
  *(uint64_t *)(p0 + 0x80) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,p0);
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x15);
  *(uint64_t *)(p0 + 0x98) = uVar1;
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x29);
  *(uint64_t *)(p0 + 0x88) = uVar1;
  return;
}
// PGS_BRUSHCROSSSECTION __thiscall GetCrossSection(CBrushTool * this)
// address 14007a3c0
PGS_BRUSHCROSSSECTION self_570(CBrushTool * p0) {
  PGS_BRUSHCROSSSECTION __ext_PVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint8_t **local_20;
  uint32_t local_18;
  int local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  __ext_PVar1 = 0;
  local_10 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x98) + 0x20),&local_20,__ext_in_R8,__ext_in_R9,
             0xfffffffffffffffe);
  if (local_10 != 0) {
    if (local_10 == 1) {
      __ext_PVar1 = 1;
    }
    else if (local_10 == 2) {
      __ext_PVar1 = 2;
    }
    else if (local_10 == 3) {
      __ext_PVar1 = 3;
    }
  }
  return __ext_PVar1;
}
// int __thiscall GetThicknessAttributeId(CBrushTool * this, bool param_1)
// address 14007a440
int param_1_519(CBrushTool * p0, uint8_t p1) {
  return (uint32_t)p1 * 2;
}
// int __thiscall ShowCursorVisual(CStrokeTool * this)
// address 14007a450
int self_571(CStrokeTool * p0) {
  int iVar1;
  
  iVar1 = 0;
  if ((*(int *)(p0 + 0x38) != 0) || (*(int *)(p0 + 0x3c) != 0)) {
    iVar1 = 1;
  }
  return iVar1;
}
// undefined __thiscall CCaligraphicBrushTool(CCaligraphicBrushTool * this, int param_1, BRUSH_CROSSSECTION param_2)
// address 14007a46c
CCaligraphicBrushTool * param_2_259(CCaligraphicBrushTool * p0, int p1, BRUSH_CROSSSECTION p2) {
  uint8_t *__ext_pvVar1;
  uint32_t *__ext_puVar2;
  uint64_t *__ext_puVar3;
  uint64_t *__ext_puVar4;
  uint32_t *__ext_puVar5;
  uint64_t *__ext_puVar6;
  uint32_t local_res18 [2];
  uint64_t *local_res20;
  uint64_t uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  __ext_CStrokeTool_CStrokeTool((CStrokeTool *)p0,p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(BRUSH_CROSSSECTION *)(p0 + 0x98) = p2;
  local_res20 = __ext_operator_new(0x20);
  __ext_puVar3 = (uint64_t *)0x0;
  if (local_res20 == (uint64_t *)0x0) {
    __ext_puVar6 = __ext_puVar3;
  }
  else {
    local_res20[1] = (uint64_t)(uintptr_t)(p0);
    local_res20[2] = (uint64_t)(uintptr_t)(p0);
    *local_res20 = __ext_CCaligraphicBrushToolInitState_vftable;
    local_res20[3] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar6 = local_res20;
  }
  *(uint64_t **)(p0 + 8) = __ext_puVar6;
  local_res20 = __ext_operator_new(0x20);
  if (local_res20 == (uint64_t *)0x0) {
    __ext_puVar6 = __ext_puVar3;
  }
  else {
    local_res20[1] = (uint64_t)(uintptr_t)(p0);
    local_res20[2] = (uint64_t)(uintptr_t)(p0);
    *local_res20 = __ext_CCaligraphicBrushToolCreatingState_vftable;
    local_res20[3] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar6 = local_res20;
  }
  *(uint64_t **)(p0 + 0x10) = __ext_puVar6;
  local_res20 = __ext_operator_new(0x20);
  if (local_res20 == (uint64_t *)0x0) {
    __ext_puVar6 = __ext_puVar3;
  }
  else {
    local_res20[1] = (uint64_t)(uintptr_t)(p0);
    local_res20[2] = (uint64_t)(uintptr_t)(p0);
    *local_res20 = __ext_CCaligraphicBrushToolModifyingState_vftable;
    local_res20[3] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar6 = local_res20;
  }
  *(uint64_t **)(p0 + 0x18) = __ext_puVar6;
  local_res18[0] = 3;
  __ext_pvVar1 = (uint8_t *)(p0 + 0x48);
  if (*(int64_t *)(p0 + 0x50) == 0) {
    __ext_puVar2 = *(uint32_t **)(p0 + 0x58);
    __ext_puVar6 = __ext_puVar3;
    __ext_puVar4 = __ext_puVar3;
  }
  else {
    __ext_puVar2 = *(uint32_t **)(p0 + 0x58);
    __ext_puVar6 = (uint64_t *)((int64_t)__ext_puVar2 - *(int64_t *)(p0 + 0x50) >> 2);
    __ext_puVar4 = (uint64_t *)(*(int64_t *)(p0 + 0x60) - *(int64_t *)(p0 + 0x50) >> 2);
  }
  if (__ext_puVar6 < __ext_puVar4) {
    __ext_puVar5 = __ext_puVar2 + 1;
    *__ext_puVar2 = 3;
    *(uint32_t **)(p0 + 0x58) = __ext_puVar5;
  }
  else {
    __ext_std_vector_Insert_n
              (__ext_pvVar1,__ext_puVar2,3,local_res18,uVar7);
    __ext_puVar5 = *(uint32_t **)(p0 + 0x58);
  }
  local_res18[0] = 5;
  if (*(int64_t *)(p0 + 0x50) == 0) {
    __ext_puVar6 = __ext_puVar3;
    __ext_puVar4 = __ext_puVar3;
  }
  else {
    __ext_puVar6 = (uint64_t *)((int64_t)__ext_puVar5 - *(int64_t *)(p0 + 0x50) >> 2);
    __ext_puVar4 = (uint64_t *)(*(int64_t *)(p0 + 0x60) - *(int64_t *)(p0 + 0x50) >> 2);
  }
  if (__ext_puVar6 < __ext_puVar4) {
    __ext_puVar2 = __ext_puVar5 + 1;
    *__ext_puVar5 = 5;
    *(uint32_t **)(p0 + 0x58) = __ext_puVar2;
  }
  else {
    __ext_std_vector_Insert_n(__ext_pvVar1,__ext_puVar5,5,local_res18);
    __ext_puVar2 = *(uint32_t **)(p0 + 0x58);
  }
  local_res18[0] = 8;
  if (*(int64_t *)(p0 + 0x50) == 0) {
    __ext_puVar6 = __ext_puVar3;
    __ext_puVar4 = __ext_puVar3;
  }
  else {
    __ext_puVar6 = (uint64_t *)((int64_t)__ext_puVar2 - *(int64_t *)(p0 + 0x50) >> 2);
    __ext_puVar4 = (uint64_t *)(*(int64_t *)(p0 + 0x60) - *(int64_t *)(p0 + 0x50) >> 2);
  }
  if (__ext_puVar6 < __ext_puVar4) {
    __ext_puVar5 = __ext_puVar2 + 1;
    *__ext_puVar2 = 8;
    *(uint32_t **)(p0 + 0x58) = __ext_puVar5;
  }
  else {
    __ext_std_vector_Insert_n(__ext_pvVar1,__ext_puVar2,8,local_res18);
    __ext_puVar5 = *(uint32_t **)(p0 + 0x58);
  }
  local_res18[0] = 10;
  if (*(int64_t *)(p0 + 0x50) == 0) {
    __ext_puVar6 = __ext_puVar3;
  }
  else {
    __ext_puVar6 = (uint64_t *)((int64_t)__ext_puVar5 - *(int64_t *)(p0 + 0x50) >> 2);
    __ext_puVar3 = (uint64_t *)(*(int64_t *)(p0 + 0x60) - *(int64_t *)(p0 + 0x50) >> 2);
  }
  if (__ext_puVar6 < __ext_puVar3) {
    *__ext_puVar5 = 10;
    *(uint32_t **)(p0 + 0x58) = __ext_puVar5 + 1;
  }
  else {
    __ext_std_vector_Insert_n(__ext_pvVar1);
  }
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CCaligraphicBrushTool * this, uint param_1)
// address 14007a6c0
void * param_1_520(CCaligraphicBrushTool * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_operator_delete(*(void **)(p0 + 8));
  __ext_operator_delete(*(void **)(p0 + 0x10));
  __ext_operator_delete(*(void **)(p0 + 0x18));
  __ext_CStrokeTool_CStrokeTool((CStrokeTool *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall RegisterPaintAppServices(CCaligraphicBrushTool * this, IPaintAppServices * param_1)
// address 14007a740
void param_1_521(CCaligraphicBrushTool * p0, IPaintAppServices * p1) {
  uint64_t uVar1;
  
  __ext_CPaintTool_RegisterPaintAppServices((CPaintTool *)p0,p1);
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,4);
  *(uint64_t *)(p0 + 0x80) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,p0);
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,0x29);
  *(uint64_t *)(p0 + 0x88) = uVar1;
  return;
}
// PGS_BRUSHCROSSSECTION __thiscall GetCrossSection(CCaligraphicBrushTool * this)
// address 14007a7c0
PGS_BRUSHCROSSSECTION self_572(CCaligraphicBrushTool * p0) {
  int iVar1;
  PGS_BRUSHCROSSSECTION __ext_PVar2;
  
  iVar1 = *(int *)(p0 + 0x98);
  __ext_PVar2 = 0;
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      __ext_PVar2 = 1;
    }
    else {
      if (iVar1 == 2) {
        return 2;
      }
      if (iVar1 == 3) {
        return 3;
      }
    }
  }
  return __ext_PVar2;
}
// int __thiscall GetThicknessAttributeId(CCaligraphicBrushTool * this, bool param_1)
// address 14007a800
int param_1_522(CCaligraphicBrushTool * p0, uint8_t p1) {
  return (uint32_t)p1 << 2;
}
// undefined __thiscall CLineTool(CLineTool * this, int param_1)
// address 14007a810
CLineTool * param_1_523(CLineTool * p0, int p1) {
  uint64_t *__ext_puVar1;
  
  __ext_CShapeTool_CShapeTool((CShapeTool *)p0,0x2bd);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_puVar1 = __ext_operator_new(0x20);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar1[2] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CLineToolInitState_vftable;
    __ext_puVar1[3] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 8) = __ext_puVar1;
  __ext_puVar1 = __ext_operator_new(0x30);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar1[4] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CLineToolCreatingState_vftable;
    __ext_puVar1[5] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 0x10) = __ext_puVar1;
  __ext_puVar1 = __ext_operator_new(0x40);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    *(uint8_t *)(__ext_puVar1 + 4) = 0;
    *(uint32_t *)((int64_t)__ext_puVar1 + 0x24) = 0;
    __ext_puVar1[5] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CLineToolModifyingState_vftable;
    __ext_puVar1[6] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 0x18) = __ext_puVar1;
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(p0 + 8);
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CLineTool * this, uint param_1)
// address 14007a900
void * param_1_524(CLineTool * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_operator_delete(*(void **)(p0 + 8));
  __ext_operator_delete(*(void **)(p0 + 0x10));
  __ext_operator_delete(*(void **)(p0 + 0x18));
  __ext_CShapeTool_CShapeTool((CShapeTool *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// bool __thiscall Query(CBezierTool * this, TOOLACTION param_1)
// address 14007a980
uint8_t param_1_525(CBezierTool * p0, TOOLACTION p1) {
  uint8_t bVar1;
  char cVar2;
  
  if (p1 == 8) {
    bVar1 = false;
  }
  else {
    if ((p1 != 0) && (2 < p1 - 0xc)) {
      bVar1 = false;
      if (*(int64_t *)(p0 + 0x20) != 0) {
        cVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        if (cVar2 != '\0') {
          bVar1 = true;
        }
      }
      return bVar1;
    }
    bVar1 = true;
  }
  return bVar1;
}
// void __thiscall OnEnterState(CLineToolCreatingState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 14007a9b0
void param_2_260(CLineToolCreatingState * p0, IToolState * p1, CStateChangeArgs * p2) {
  int64_t lVar1;
  CDrawShapeOperation *__ext_pCVar2;
  int64_t lVar3;
  CDrawShapeOperation *__ext_pCVar4;
  int64_t lVar5;
  uint8_t __ext_auStack_98 [32];
  uint32_t local_78;
  uint64_t local_68;
  CDrawShapeOperation *local_60;
  uint32_t local_58;
  uint32_t local_54;
  uint64_t local_50;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  
  local_68 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_78 = 0;
  lVar1 = __RTDynamicCast(p2,0,__mk_addr_of(__ext_class_CStateChangeArgs__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CPointStateChangeArg__RTTI_Type_Descriptor_));
  __ext_pCVar2 = __ext_operator_new(0x110);
  local_60 = __ext_pCVar2;
  if (__ext_pCVar2 == (CDrawShapeOperation *)0x0) {
    __ext_pCVar2 = (CDrawShapeOperation *)0x0;
  }
  else {
    __ext_CDrawShapeOperation_CDrawShapeOperation(__ext_pCVar2);
    *(uint8_t ***)__ext_pCVar2 = __ext_CDrawLineOperation_vftable;
    __ext_pCVar4 = __ext_pCVar2 + 0xe8;
    lVar5 = 2;
    lVar3 = 2;
    do {
      *(uint64_t *)__ext_pCVar4 = 0;
      __ext_pCVar4 = __ext_pCVar4 + 8;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    __ext_pCVar4 = __ext_pCVar2 + 0xf8;
    do {
      *(uint64_t *)__ext_pCVar4 = 0;
      __ext_pCVar4 = __ext_pCVar4 + 8;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    *(uint32_t *)(__ext_pCVar2 + 0x108) = 0;
    SetRectEmpty((LPRECT)(__ext_pCVar2 + 0x60));
    *(uint32_t *)(__ext_pCVar2 + 0xb8) = *(uint32_t *)(__ext_pCVar2 + 0x60);
    *(uint32_t *)(__ext_pCVar2 + 0xbc) = *(uint32_t *)(__ext_pCVar2 + 100);
    *(uint32_t *)(__ext_pCVar2 + 0xc0) = *(uint32_t *)(__ext_pCVar2 + 0x68);
    *(uint32_t *)(__ext_pCVar2 + 0xc4) = *(uint32_t *)(__ext_pCVar2 + 0x6c);
  }
  *(CDrawShapeOperation **)(*(int64_t *)(p0 + 0x28) + 0x38) = __ext_pCVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x28),
             *(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38));
  __ext_CShapeToolCreatingState_OnEnterState((CShapeToolCreatingState *)p0,p1,p2);
  local_54 = *(uint32_t *)(lVar1 + 0x1c);
  local_58 = *(uint32_t *)(lVar1 + 0x18);
  local_50 = *(uint64_t *)(lVar1 + 0x24);
  local_48 = 0;
  __ext_uStack_40 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),&local_58);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),&local_58);
  return;
}
// void __thiscall OnStylusUp(CLineToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007ab40
void param_2_261(CLineToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  int *__ext_piVar1;
  int64_t lVar2;
  uint64_t __ext_in_R9;
  tagPOINT local_res8;
  int32_t local_40;
  int32_t local_3c;
  uint32_t local_38;
  int local_30 [4];
  uint8_t **local_20;
  uint32_t local_18;
  uint64_t local_10;
  
  __ext_piVar1 = local_30;
  lVar2 = 2;
  do {
    *__ext_piVar1 = 0;
    __ext_piVar1[1] = 0;
    __ext_piVar1 = __ext_piVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  local_res8 = *p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(p0 + 8),p0 + 0x10,&local_res8,__ext_in_R9,0xfffffffffffffffe);
  local_38 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  local_40 = local_res8.x;
  local_3c = local_res8.y;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),&local_40);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),local_30,2);
  if ((local_30[0] == local_30[2]) && (local_30[1] == local_30[3])) {
    __ext_CShapeToolCreatingState_DiscardOperationAndTransition((CShapeToolCreatingState *)p0);
  }
  else {
    local_18 = 0;
    local_10 = 0;
    local_20 = __ext_CEmptyStateChangeArg_vftable;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x18),&local_20);
  }
  return;
}
// void __thiscall OnStylusMove(CLineToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007ac60
void param_2_262(CLineToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  tagPOINT local_res18 [2];
  int32_t local_18;
  int32_t local_14;
  uint32_t local_10;
  
  if (((uint8_t)p2[0x10] & 1) != 0) {
    local_res18[0] = *p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),p0 + 0x10,local_res18);
    local_10 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    local_18 = local_res18[0].x;
    local_14 = local_res18[0].y;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),&local_18);
  }
  return;
}
// void __thiscall OnEnterState(CLineToolModifyingState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 14007acf0
void param_2_263(CLineToolModifyingState * p0, IToolState * p1, CStateChangeArgs * p2) {
  *(uint32_t *)(p0 + 0x38) = 0;
  __ext_CShapeToolModifyingState_OnEnterState((CShapeToolModifyingState *)p0,p1,p2);
  return;
}
// void __thiscall OnFlipHorizontal(CLineToolModifyingState * this)
// address 14007ad00
void self_573(CLineToolModifyingState * p0) {
  __ext_CShapeToolModifyingState_OnFlipHorizontal((CShapeToolModifyingState *)p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0xd0))(p0,*(uint64_t *)(p0 + 0x10));
  return;
}
// void __thiscall OnFlipVertical(CLineToolModifyingState * this)
// address 14007ad40
void self_574(CLineToolModifyingState * p0) {
  __ext_CShapeToolModifyingState_OnFlipVertical((CShapeToolModifyingState *)p0);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0xd0))(p0,*(uint64_t *)(p0 + 0x10));
  return;
}
// void __thiscall OnRotate(CLineToolModifyingState * this, int param_1)
// address 14007ad80
void param_1_526(CLineToolModifyingState * p0, int p1) {
  int local_res10 [6];
  
  local_res10[0] = p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),local_res10);
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p0 + 0xd0))(p0,*(uint64_t *)(p0 + 0x10));
  return;
}
// STUBBED: PAINT_HOTSPOT __thiscall HitTest(CLineToolModifyingState * this, CPoint param_1)
// address 14007add0
PAINT_HOTSPOT param_2_264(...) { return {}; }
// STUBBED: CPoint __thiscall CycleShapeControlPoints(CLineToolModifyingState * this, bool param_1)
// address 14007b0e0
uint64_t * param_1_527(...) { return {}; }
// void __thiscall UpdateOperation(CLineToolModifyingState * this, CPoint * param_1)
// address 14007b230
void param_1_528(CLineToolModifyingState * p0, CPoint * p1) {
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *__ext_piVar5;
  int64_t lVar6;
  uint64_t local_28;
  uint32_t local_20;
  int local_18;
  int __ext_iStack_14;
  int local_10;
  int local_c;
  
  __ext_piVar5 = &local_18;
  lVar6 = 2;
  do {
    __ext_piVar5[0] = 0;
    __ext_piVar5[1] = 0;
    __ext_piVar5 = __ext_piVar5 + 2;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  local_28 = 0;
  local_20 = 0;
  if (*(int *)(p0 + 0x1c) == 1) {
    iVar1 = *(int *)(p0 + 0x10);
    iVar2 = *(int *)(p0 + 0x14);
    iVar3 = *(int *)p1;
    iVar4 = *(int *)(p1 + 4);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38),&local_18,2);
    local_28 = CONCAT44(__ext_iStack_14 - (iVar2 - iVar4),local_18 - (iVar1 - iVar3));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38),&local_28);
    local_20 = 1;
    local_28 = CONCAT44(local_c - (iVar2 - iVar4),local_10 - (iVar1 - iVar3));
  }
  else {
    if (*(int *)(p0 + 0x1c) != 2) {
      return;
    }
    local_28 = *(uint64_t *)p1;
    local_20 = *(uint32_t *)(p0 + 0x38);
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38),&local_28);
  return;
}
// bool __thiscall Query(CLineToolModifyingState * this, TOOLACTION param_1)
// address 14007b350
uint8_t param_1_529(CLineToolModifyingState * p0, TOOLACTION p1) {
  uint8_t bVar1;
  int *__ext_piVar2;
  int64_t lVar3;
  int local_18 [6];
  
  __ext_piVar2 = local_18;
  lVar3 = 2;
  do {
    *__ext_piVar2 = 0;
    __ext_piVar2[1] = 0;
    __ext_piVar2 = __ext_piVar2 + 2;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  if (p1 == 9) {
    bVar1 = false;
  }
  else if (p1 == 10) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38),local_18,2);
    bVar1 = SUB41((uint32_t)((local_18[0] - local_18[2]) * (local_18[1] - local_18[3])) >> 0x1f,0);
  }
  else {
    bVar1 = __ext_CShapeToolModifyingState_Query((CShapeToolModifyingState *)p0,p1);
  }
  return bVar1;
}
// vector<unsigned_int,std::allocator<unsigned_int>> * __thiscall GetThicknessItemList(CShapeTool * this)
// address 14007b3e0
uint8_t * self_575(CShapeTool * p0) {
  return (uint8_t *)(p0 + 0xf0);
}
// int __thiscall GetThicknessAttributeId(CShapeTool * this, bool param_1)
// address 14007b3f0
int param_1_530(CShapeTool * p0, uint8_t p1) {
  return (-(uint32_t)p1 & 0xffffff9c) + 0x65;
}
// uint __thiscall GetThicknessOnIndex(CShapeTool * this, int param_1)
// address 14007b410
uint32_t param_1_531(CShapeTool * p0, int p1) {
  int64_t lVar1;
  
  lVar1 = *(int64_t *)(p0 + 0xf8);
  if ((lVar1 == 0) ||
     ((uint64_t)(*(int64_t *)(p0 + 0x100) - lVar1 >> 2) <= (uint64_t)(int64_t)p1)) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
    std_vector_Xran();
  }
  return *(uint32_t *)(lVar1 + (int64_t)p1 * 4);
}
// void __thiscall ~CEmptyStateChangeArg(CEmptyStateChangeArg * this)
// address 14007b44c
void self_576(CEmptyStateChangeArg * p0) {
  *(uint8_t ***)p0 = __ext_CStateChangeArgs_vftable;
  return;
}
// void * __thiscall `scalar_deleting_destructor'(CEmptyStateChangeArg * this, uint param_1)
// address 14007b460
void * param_1_532(CEmptyStateChangeArg * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext_CStateChangeArgs_vftable;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// undefined __thiscall CBezierTool(CBezierTool * this, int param_1)
// address 14007b494
CBezierTool * param_1_533(CBezierTool * p0, int p1) {
  uint64_t *__ext_puVar1;
  
  __ext_CShapeTool_CShapeTool((CShapeTool *)p0,0x2be);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_puVar1 = __ext_operator_new(0x20);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar1[2] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CBezierToolInitState_vftable;
    __ext_puVar1[3] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 8) = __ext_puVar1;
  __ext_puVar1 = __ext_operator_new(0x38);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar1[4] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CBezierToolCreatingState_vftable;
    *(uint8_t *)((int64_t)__ext_puVar1 + 0x2c) = 0;
    __ext_puVar1[6] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 0x10) = __ext_puVar1;
  __ext_puVar1 = __ext_operator_new(0x38);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    *(uint8_t *)(__ext_puVar1 + 4) = 0;
    *(uint32_t *)((int64_t)__ext_puVar1 + 0x24) = 0;
    __ext_puVar1[5] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CBezierToolModifyingState_vftable;
    __ext_puVar1[6] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 0x18) = __ext_puVar1;
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(p0 + 8);
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CBezierTool * this, uint param_1)
// address 14007b590
void * param_1_534(CBezierTool * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_operator_delete(*(void **)(p0 + 8));
  __ext_operator_delete(*(void **)(p0 + 0x10));
  __ext_operator_delete(*(void **)(p0 + 0x18));
  __ext_CShapeTool_CShapeTool((CShapeTool *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall OnEnterState(CBezierToolCreatingState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 14007b610
void param_2_265(CBezierToolCreatingState * p0, IToolState * p1, CStateChangeArgs * p2) {
  int64_t lVar1;
  CDrawShapeOperation *__ext_pCVar2;
  CDrawShapeOperation *__ext_pCVar3;
  int64_t lVar4;
  int64_t lVar5;
  uint8_t __ext_auStack_98 [32];
  uint32_t local_78;
  uint64_t local_68;
  uint64_t local_60;
  uint32_t local_58;
  uint32_t local_54;
  uint64_t local_50;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  
  local_60 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_78 = 0;
  lVar1 = __RTDynamicCast(p2,0,__mk_addr_of(__ext_class_CStateChangeArgs__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CPointStateChangeArg__RTTI_Type_Descriptor_));
  __ext_pCVar2 = __ext_operator_new(0x130);
  local_68 = (uint64_t)(uintptr_t)(__ext_pCVar2);
  if (__ext_pCVar2 == (CDrawShapeOperation *)0x0) {
    __ext_pCVar2 = (CDrawShapeOperation *)0x0;
  }
  else {
    __ext_CDrawShapeOperation_CDrawShapeOperation(__ext_pCVar2);
    *(uint8_t ***)__ext_pCVar2 = __ext_CDrawBezierOperation_vftable;
    __ext_pCVar3 = __ext_pCVar2 + 0xe8;
    lVar4 = 4;
    lVar5 = 4;
    do {
      *(uint32_t *)__ext_pCVar3 = 0;
      *(uint32_t *)(__ext_pCVar3 + 4) = 0;
      __ext_pCVar3 = __ext_pCVar3 + 8;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    __ext_pCVar3 = __ext_pCVar2 + 0x108;
    do {
      *(uint32_t *)__ext_pCVar3 = 0;
      *(uint32_t *)(__ext_pCVar3 + 4) = 0;
      __ext_pCVar3 = __ext_pCVar3 + 8;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    *(uint32_t *)(__ext_pCVar2 + 0x128) = 0;
    SetRectEmpty((LPRECT)(__ext_pCVar2 + 0x60));
    *(uint32_t *)(__ext_pCVar2 + 0xb8) = *(uint32_t *)(__ext_pCVar2 + 0x60);
    *(uint32_t *)(__ext_pCVar2 + 0xbc) = *(uint32_t *)(__ext_pCVar2 + 100);
    *(uint32_t *)(__ext_pCVar2 + 0xc0) = *(uint32_t *)(__ext_pCVar2 + 0x68);
    *(uint32_t *)(__ext_pCVar2 + 0xc4) = *(uint32_t *)(__ext_pCVar2 + 0x6c);
  }
  *(CDrawShapeOperation **)(*(int64_t *)(p0 + 0x30) + 0x38) = __ext_pCVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x28),
             *(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38));
  __ext_CShapeToolCreatingState_OnEnterState((CShapeToolCreatingState *)p0,p1,p2);
  local_54 = *(uint32_t *)(lVar1 + 0x1c);
  local_68 = (uint64_t)(uintptr_t)((CDrawShapeOperation *)CONCAT44(__ext___real_3f800000,1));
  local_58 = *(uint32_t *)(lVar1 + 0x18);
  local_50 = local_68;
  local_48 = 0;
  __ext_uStack_40 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38),&local_58);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38),&local_58);
  *(uint32_t *)(p0 + 0x28) = 2;
  p0[0x2c] = (CBezierToolCreatingState)0x0;
  return;
}
// void __thiscall OnStylusDown(CBezierToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007b7c0
void param_2_266(CBezierToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  char cVar1;
  uint32_t *__ext_puVar2;
  uint8_t __ext_auStack_78 [32];
  int32_t local_58;
  int32_t local_54;
  int local_50;
  uint64_t local_48;
  uint8_t **local_40;
  uint32_t local_38;
  uint64_t local_30;
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint64_t local_18;
  
  local_48 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  local_58 = p1->x;
  local_54 = p1->y;
  cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x30),&local_58);
  if (cVar1 == '\0') {
    __ext_puVar2 = (uint32_t *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)
                       (*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38),&local_58);
    local_38 = 2;
    local_30 = 0;
    local_40 = __ext_CRectStateChangeArg_vftable;
    local_28 = *__ext_puVar2;
    local_24 = __ext_puVar2[1];
    local_20 = __ext_puVar2[2];
    local_1c = __ext_puVar2[3];
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x18),&local_40);
  }
  else {
    local_58 = p1->x;
    local_54 = p1->y;
    local_50 = *(int *)(p0 + 0x28) + -1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38),&local_58);
  }
  return;
}
// STUBBED: void __thiscall OnStylusUp(CBezierToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007b8d0
void param_2_267(...) { }
// void __thiscall OnStylusDoubleTap(CBezierToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007ba70
void param_2_268(CBezierToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  p0[0x2c] = (CBezierToolCreatingState)0x1;
  return;
}
// void __thiscall OnStylusMove(CBezierToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007ba80
void param_2_269(CBezierToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  tagPOINT local_res18 [2];
  int32_t local_18;
  int32_t local_14;
  int local_10;
  
  if (((uint8_t)p2[0x10] & 1) != 0) {
    local_res18[0] = *p1;
    local_10 = *(int *)(p0 + 0x28);
    if (local_10 == 2) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),p0 + 0x10,local_res18);
      local_10 = *(int *)(p0 + 0x28);
    }
    local_18 = local_res18[0].x;
    local_14 = local_res18[0].y;
    local_10 = local_10 + -1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38),&local_18);
  }
  return;
}
// int __thiscall Deactivate(CBezierToolCreatingState * this)
// address 14007bb00
int self_577(CBezierToolCreatingState * p0) {
  int64_t lVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint8_t **local_20;
  uint32_t local_18;
  uint64_t local_10;
  
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (p0,*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38),__ext_in_R8,__ext_in_R9,0xfffffffffffffffe)
  ;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x28),
             *(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38));
  lVar1 = *(int64_t *)(p0 + 0x30);
  if (*(int64_t *)(lVar1 + 0x38) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(lVar1 + 0x38),1);
    lVar1 = *(int64_t *)(p0 + 0x30);
  }
  *(uint64_t *)(lVar1 + 0x38) = 0;
  local_18 = 0;
  local_10 = 0;
  local_20 = __ext_CEmptyStateChangeArg_vftable;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 8),&local_20);
  return 1;
}
// void __thiscall OnInvertColor(CBezierToolCreatingState * this)
// address 14007bbc0
void self_578(CBezierToolCreatingState * p0) {
  uint64_t __ext_in_R9;
  uint8_t **local_20;
  uint32_t local_18;
  uint64_t local_10;
  
  local_18 = 5;
  local_10 = 0;
  local_20 = __ext_CInvertColorStateChangeArg_vftable;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x18),&local_20,__ext_in_R9
             ,0xfffffffffffffffe);
  return;
}
// void __thiscall OnFlipHorizontal(CBezierToolCreatingState * this)
// address 14007bc10
void self_579(CBezierToolCreatingState * p0) {
  uint64_t __ext_in_R9;
  uint8_t **local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint8_t local_18;
  
  local_28 = 3;
  local_20 = 0;
  local_30 = __ext_CFlipStateChangeArg_vftable;
  local_18 = 1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x18),&local_30,__ext_in_R9
             ,0xfffffffffffffffe);
  return;
}
// void __thiscall OnFlipVertical(CBezierToolCreatingState * this)
// address 14007bc70
void self_580(CBezierToolCreatingState * p0) {
  uint64_t __ext_in_R9;
  uint8_t **local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint8_t local_18;
  
  local_28 = 3;
  local_20 = 0;
  local_30 = __ext_CFlipStateChangeArg_vftable;
  local_18 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x18),&local_30,__ext_in_R9
             ,0xfffffffffffffffe);
  return;
}
// void __thiscall OnRotate(CBezierToolCreatingState * this, int param_1)
// address 14007bcd0
void param_1_535(CBezierToolCreatingState * p0, int p1) {
  uint64_t __ext_in_R9;
  uint8_t **local_30;
  uint32_t local_28;
  uint64_t local_20;
  int local_18;
  
  local_28 = 4;
  local_20 = 0;
  local_30 = __ext_CRotateStateChangeArg_vftable;
  local_18 = p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x18),&local_30,__ext_in_R9
             ,0xfffffffffffffffe);
  return;
}
// bool __thiscall Query(CBezierToolCreatingState * this, TOOLACTION param_1)
// address 14007bd30
uint8_t param_1_536(CBezierToolCreatingState * p0, TOOLACTION p1) {
  uint8_t __ext_BVar1;
  uint8_t __ext_auStack_48 [32];
  RECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x30) + 0x38),&local_28);
  if (p1 - 2 < 4) {
    __ext_BVar1 = IsRectEmpty(&local_28);
    if (__ext_BVar1 != 0) {
      return false;
    }
  }
  else {
    if ((int)p1 < 0) {
      return false;
    }
    if ((int)p1 < 0xb) {
      return false;
    }
    if (p1 != 0xb) {
      return false;
    }
  }
  return true;
}
// undefined __thiscall CPaintPolygonTool(CPaintPolygonTool * this, int param_1)
// address 14007bdc0
CPaintPolygonTool * param_1_537(CPaintPolygonTool * p0, int p1) {
  uint64_t *__ext_puVar1;
  
  __ext_CShapeTool_CShapeTool((CShapeTool *)p0,0x2c2);
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_puVar1 = __ext_operator_new(0x20);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar1[2] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CPaintPolygonToolInitState_vftable;
    __ext_puVar1[3] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 8) = __ext_puVar1;
  __ext_puVar1 = __ext_operator_new(0x40);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar1[4] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CPaintPolygonToolCreatingState_vftable;
    *(uint32_t *)(__ext_puVar1 + 5) = 0;
    *(uint32_t *)((int64_t)__ext_puVar1 + 0x2c) = 0;
    __ext_puVar1[7] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 0x10) = __ext_puVar1;
  __ext_puVar1 = __ext_operator_new(0x38);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    *(uint8_t *)(__ext_puVar1 + 4) = 0;
    *(uint32_t *)((int64_t)__ext_puVar1 + 0x24) = 0;
    __ext_puVar1[5] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CPaintPolygonToolModifyingState_vftable;
    __ext_puVar1[6] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 0x18) = __ext_puVar1;
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(p0 + 8);
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CPaintPolygonTool * this, uint param_1)
// address 14007bec0
void * param_1_538(CPaintPolygonTool * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_operator_delete(*(void **)(p0 + 8));
  __ext_operator_delete(*(void **)(p0 + 0x10));
  __ext_operator_delete(*(void **)(p0 + 0x18));
  __ext_CShapeTool_CShapeTool((CShapeTool *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall OnEnterState(CPaintPolygonToolCreatingState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 14007bf40
void param_2_270(CPaintPolygonToolCreatingState * p0, IToolState * p1, CStateChangeArgs * p2) {
  int64_t lVar1;
  CDrawShapeOperation *__ext_pCVar2;
  uint8_t __ext_auStack_98 [32];
  uint32_t local_78;
  CDrawShapeOperation *local_68;
  uint64_t local_60;
  uint32_t local_58;
  uint32_t local_54;
  uint64_t local_50;
  uint64_t local_48;
  uint64_t __ext_uStack_40;
  uint64_t local_38;
  
  local_60 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStack_98;
  local_78 = 0;
  lVar1 = __RTDynamicCast(p2,0,__mk_addr_of(__ext_class_CStateChangeArgs__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CPointStateChangeArg__RTTI_Type_Descriptor_));
  __ext_pCVar2 = __ext_operator_new(0x128);
  local_68 = __ext_pCVar2;
  if (__ext_pCVar2 == (CDrawShapeOperation *)0x0) {
    __ext_pCVar2 = (CDrawShapeOperation *)0x0;
  }
  else {
    __ext_CDrawShapeOperation_CDrawShapeOperation(__ext_pCVar2);
    *(uint8_t ***)__ext_pCVar2 = __ext_CDrawPolygonOperation_vftable;
    *(uint64_t *)(__ext_pCVar2 + 0xf0) = 0;
    *(uint64_t *)(__ext_pCVar2 + 0xf8) = 0;
    *(uint64_t *)(__ext_pCVar2 + 0x100) = 0;
    *(uint64_t *)(__ext_pCVar2 + 0x110) = 0;
    *(uint64_t *)(__ext_pCVar2 + 0x118) = 0;
    *(uint64_t *)(__ext_pCVar2 + 0x120) = 0;
    SetRectEmpty((LPRECT)(__ext_pCVar2 + 0x60));
    *(uint32_t *)(__ext_pCVar2 + 0xb8) = *(uint32_t *)(__ext_pCVar2 + 0x60);
    *(uint32_t *)(__ext_pCVar2 + 0xbc) = *(uint32_t *)(__ext_pCVar2 + 100);
    *(uint32_t *)(__ext_pCVar2 + 0xc0) = *(uint32_t *)(__ext_pCVar2 + 0x68);
    *(uint32_t *)(__ext_pCVar2 + 0xc4) = *(uint32_t *)(__ext_pCVar2 + 0x6c);
  }
  *(CDrawShapeOperation **)(*(int64_t *)(p0 + 0x38) + 0x38) = __ext_pCVar2;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x28),
             *(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38));
  local_68 = *(CDrawShapeOperation **)(lVar1 + 0x18);
  *(CDrawShapeOperation **)(p0 + 0x28) = local_68;
  p0[0x30] = (CPaintPolygonToolCreatingState)0x0;
  __ext_CShapeToolCreatingState_OnEnterState((CShapeToolCreatingState *)p0,p1,p2);
  local_54 = *(uint32_t *)(lVar1 + 0x1c);
  local_58 = *(uint32_t *)(lVar1 + 0x18);
  local_50 = *(uint64_t *)(lVar1 + 0x24);
  local_48 = 0;
  __ext_uStack_40 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),&local_58);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),&local_58);
  return;
}
// void __thiscall OnStylusDown(CPaintPolygonToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007c0e0
void param_2_271(CPaintPolygonToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  char cVar1;
  uint32_t *__ext_puVar2;
  uint8_t __ext_auStack_88 [32];
  tagPOINT local_68;
  uint32_t local_60;
  tagPOINT local_58;
  uint64_t local_50;
  uint8_t local_48 [16];
  uint8_t **local_38;
  uint32_t local_30;
  uint64_t local_28;
  uint32_t local_20;
  uint32_t local_1c;
  uint32_t local_18;
  uint32_t local_14;
  uint64_t local_10;
  
  local_50 = 0xfffffffffffffffe;
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_88;
  local_58 = *p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),p0 + 0x10,&local_58);
  local_68 = local_58;
  cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x38),&local_68);
  if (cVar1 == '\0') {
    local_60 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    local_68 = *(tagPOINT *)(p0 + 0x28);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),&local_68);
    __ext_puVar2 = (uint32_t *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)
                       (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),local_48);
    local_30 = 2;
    local_28 = 0;
    local_38 = __ext_CRectStateChangeArg_vftable;
    local_20 = *__ext_puVar2;
    local_1c = __ext_puVar2[1];
    local_18 = __ext_puVar2[2];
    local_14 = __ext_puVar2[3];
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x18),&local_38);
  }
  else {
    local_60 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    local_68 = local_58;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),&local_68);
  }
  return;
}
// void __thiscall OnStylusDoubleTap(CPaintPolygonToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007c250
void param_2_272(CPaintPolygonToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  int32_t local_18;
  int32_t local_14;
  uint32_t local_10;
  
  local_10 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  local_14 = p1->y;
  local_18 = p1->x;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),&local_18);
  p0[0x30] = (CPaintPolygonToolCreatingState)0x1;
  return;
}
// STUBBED: void __thiscall OnStylusUp(CPaintPolygonToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007c2c0
void param_2_273(...) { }
// void __thiscall OnStylusMove(CPaintPolygonToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007c4a0
void param_2_274(CPaintPolygonToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  tagPOINT local_res18 [2];
  int32_t local_18;
  int32_t local_14;
  uint32_t local_10;
  
  if (((uint8_t)p2[0x10] & 1) != 0) {
    local_res18[0] = *p1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 8),p0 + 0x10,local_res18);
    local_10 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    local_18 = local_res18[0].x;
    local_14 = local_res18[0].y;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),&local_18);
  }
  return;
}
// bool __thiscall NewPointInToleranceLevel(CPaintPolygonToolCreatingState * this, PGSPoint param_1)
// address 14007c528
uint8_t param_4_74(CPaintPolygonToolCreatingState * p0, uint64_t p1, uint64_t p2, uint64_t p3) {
  uint8_t bVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  int __ext_iStackX_14;
  uint8_t **local_20;
  uint32_t local_18;
  int local_10;
  
  local_18 = 3;
  local_20 = __ext_CAttributeValue_vftable;
  local_10 = 5;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(*(int64_t *)(p0 + 0x38) + 0x48) + 0x20),&local_20,
             p2,p3,0xfffffffffffffffe);
  uVar3 = (int)p1 - *(int *)(p0 + 0x28);
  uVar2 = (int)uVar3 >> 0x1f;
  if ((local_10 * 2 < (int)((uVar3 ^ uVar2) - uVar2)) ||
     (__ext_iStackX_14 = (int)((uint64_t)p1 >> 0x20),
     uVar2 = __ext_iStackX_14 - *(int *)(p0 + 0x2c) >> 0x1f,
     local_10 * 2 < (int)((__ext_iStackX_14 - *(int *)(p0 + 0x2c) ^ uVar2) - uVar2))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
// int __thiscall Deactivate(CPaintPolygonToolCreatingState * this)
// address 14007c5c0
int self_581(CPaintPolygonToolCreatingState * p0) {
  int64_t lVar1;
  uint64_t __ext_in_R9;
  uint64_t uVar2;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint8_t **local_20;
  uint32_t local_18;
  uint64_t local_10;
  
  uVar2 = 0xfffffffffffffffe;
  local_28 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  local_2c = *(uint32_t *)(p0 + 0x2c);
  local_30 = *(uint32_t *)(p0 + 0x28);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),&local_30,local_2c,__ext_in_R9,uVar2);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38));
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x28),
             *(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38));
  lVar1 = *(int64_t *)(p0 + 0x38);
  if (*(int64_t *)(lVar1 + 0x38) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(lVar1 + 0x38),1);
    lVar1 = *(int64_t *)(p0 + 0x38);
  }
  *(uint64_t *)(lVar1 + 0x38) = 0;
  local_18 = 0;
  local_10 = 0;
  local_20 = __ext_CEmptyStateChangeArg_vftable;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 8),&local_20);
  return 1;
}
// void __thiscall OnInvertColor(CPaintPolygonToolCreatingState * this)
// address 14007c6c0
void self_582(CPaintPolygonToolCreatingState * p0) {
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint8_t **local_20;
  uint32_t local_18;
  uint64_t local_10;
  
  uVar1 = 0xfffffffffffffffe;
  local_28 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  local_2c = *(uint32_t *)(p0 + 0x2c);
  local_30 = *(uint32_t *)(p0 + 0x28);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),&local_30,local_2c,__ext_in_R9,uVar1);
  local_18 = 5;
  local_10 = 0;
  local_20 = __ext_CInvertColorStateChangeArg_vftable;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x18),&local_20);
  return;
}
// void __thiscall OnFlipHorizontal(CPaintPolygonToolCreatingState * this)
// address 14007c760
void self_583(CPaintPolygonToolCreatingState * p0) {
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint8_t **local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint8_t local_18;
  
  uVar1 = 0xfffffffffffffffe;
  local_38 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  local_3c = *(uint32_t *)(p0 + 0x2c);
  local_40 = *(uint32_t *)(p0 + 0x28);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),&local_40,local_3c,__ext_in_R9,uVar1);
  local_28 = 3;
  local_20 = 0;
  local_30 = __ext_CFlipStateChangeArg_vftable;
  local_18 = 1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x18),&local_30);
  return;
}
// void __thiscall OnFlipVertical(CPaintPolygonToolCreatingState * this)
// address 14007c810
void self_584(CPaintPolygonToolCreatingState * p0) {
  uint64_t __ext_in_R9;
  uint64_t uVar1;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint8_t **local_30;
  uint32_t local_28;
  uint64_t local_20;
  uint8_t local_18;
  
  uVar1 = 0xfffffffffffffffe;
  local_38 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  local_3c = *(uint32_t *)(p0 + 0x2c);
  local_40 = *(uint32_t *)(p0 + 0x28);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),&local_40,local_3c,__ext_in_R9,uVar1);
  local_28 = 3;
  local_20 = 0;
  local_30 = __ext_CFlipStateChangeArg_vftable;
  local_18 = 0;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x18),&local_30);
  return;
}
// void __thiscall OnRotate(CPaintPolygonToolCreatingState * this, int param_1)
// address 14007c8c0
void param_1_539(CPaintPolygonToolCreatingState * p0, int p1) {
  uint64_t uVar1;
  uint32_t local_40;
  uint32_t local_3c;
  uint32_t local_38;
  uint8_t **local_30;
  uint32_t local_28;
  uint64_t local_20;
  int local_18;
  
  uVar1 = 0xfffffffffffffffe;
  local_38 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  local_3c = *(uint32_t *)(p0 + 0x2c);
  local_40 = *(uint32_t *)(p0 + 0x28);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),&local_40,local_40,local_3c,uVar1);
  local_28 = 4;
  local_20 = 0;
  local_30 = __ext_CRotateStateChangeArg_vftable;
  local_18 = p1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(int64_t *)(p0 + 8),*(uint64_t *)(*(int64_t *)(p0 + 8) + 0x18),&local_30);
  return;
}
// bool __thiscall Query(CPaintPolygonToolCreatingState * this, TOOLACTION param_1)
// address 14007c970
uint8_t param_1_540(CPaintPolygonToolCreatingState * p0, TOOLACTION p1) {
  uint8_t __ext_BVar1;
  uint8_t __ext_auStack_48 [32];
  RECT local_28;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x38) + 0x38),&local_28);
  if (p1 - 2 < 4) {
    __ext_BVar1 = IsRectEmpty(&local_28);
    if (__ext_BVar1 != 0) {
      return false;
    }
  }
  else {
    if ((int)p1 < 0) {
      return false;
    }
    if ((int)p1 < 0xb) {
      return false;
    }
    if (p1 != 0xb) {
      return false;
    }
  }
  return true;
}
// undefined __thiscall CRectTool(CRectTool * this, int param_1, CPaintShape * param_2)
// address 14007ca00
CRectTool * param_2_275(CRectTool * p0, int p1, CPaintShape * p2) {
  uint64_t *__ext_puVar1;
  
  __ext_CShapeTool_CShapeTool((CShapeTool *)p0,0x2c0);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(CPaintShape **)(p0 + 0x110) = p2;
  __ext_puVar1 = __ext_operator_new(0x20);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar1[2] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CAutoShapeToolInitState_vftable;
    __ext_puVar1[3] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 8) = __ext_puVar1;
  __ext_puVar1 = __ext_operator_new(0x38);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar1[4] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar1[5] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CRectToolCreatingState_vftable;
    __ext_puVar1[6] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 0x10) = __ext_puVar1;
  __ext_puVar1 = __ext_operator_new(0x38);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    *(uint8_t *)(__ext_puVar1 + 4) = 0;
    *(uint32_t *)((int64_t)__ext_puVar1 + 0x24) = 0;
    __ext_puVar1[5] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CAutoShapeToolModifyingState_vftable;
    __ext_puVar1[6] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 0x18) = __ext_puVar1;
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(p0 + 8);
  return p0;
}
// void * __thiscall `scalar_deleting_destructor'(CRectTool * this, uint param_1)
// address 14007cb10
void * param_1_541(CRectTool * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_CAutoShapeTool_CAutoShapeTool((CAutoShapeTool *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// CDrawShapeOperation * __thiscall CreateDrawShapeOperation(CRectToolCreatingState * this)
// address 14007cb60
CDrawShapeOperation * self_585(CRectToolCreatingState * p0) {
  CDrawAutoShapeOperation *__ext_this_00;
  
  __ext_this_00 = __ext_operator_new(0xf0);
  if (__ext_this_00 == (CDrawAutoShapeOperation *)0x0) {
    __ext_this_00 = (CDrawAutoShapeOperation *)0x0;
  }
  else {
    __ext_CDrawAutoShapeOperation_CDrawAutoShapeOperation
              (__ext_this_00,*(CPaintShape **)(*(int64_t *)(p0 + 0x30) + 0x110));
    *(uint8_t ***)__ext_this_00 = __ext_CDrawRectAutoShapeOperation_vftable;
    __ext_CDrawShapeOperation_RefreshBrushes((CDrawShapeOperation *)__ext_this_00);
  }
  return (CDrawShapeOperation *)__ext_this_00;
}
// undefined __thiscall CAutoShapeTool(CAutoShapeTool * this, int param_1, CPaintShape * param_2)
// address 14007cbd8
CAutoShapeTool * param_2_276(CAutoShapeTool * p0, int p1, CPaintShape * p2) {
  uint64_t *__ext_puVar1;
  
  __ext_CShapeTool_CShapeTool((CShapeTool *)p0,p1);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(CPaintShape **)(p0 + 0x110) = p2;
  __ext_puVar1 = __ext_operator_new(0x20);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar1[2] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CAutoShapeToolInitState_vftable;
    __ext_puVar1[3] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 8) = __ext_puVar1;
  __ext_puVar1 = __ext_operator_new(0x30);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    __ext_puVar1[4] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CAutoShapeToolCreatingState_vftable;
    __ext_puVar1[5] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 0x10) = __ext_puVar1;
  __ext_puVar1 = __ext_operator_new(0x38);
  if (__ext_puVar1 != (uint64_t *)0x0) {
    __ext_puVar1[1] = (uint64_t)(uintptr_t)(p0);
    *(uint8_t *)(__ext_puVar1 + 4) = 0;
    *(uint32_t *)((int64_t)__ext_puVar1 + 0x24) = 0;
    __ext_puVar1[5] = (uint64_t)(uintptr_t)(p0);
    *__ext_puVar1 = __ext_CAutoShapeToolModifyingState_vftable;
    __ext_puVar1[6] = (uint64_t)(uintptr_t)(p0);
  }
  *(uint64_t **)(p0 + 0x18) = __ext_puVar1;
  *(uint64_t *)(p0 + 0x20) = *(uint64_t *)(p0 + 8);
  return p0;
}
// void * __thiscall `vector_deleting_destructor'(CAutoShapeTool * this, uint param_1)
// address 14007cce0
void * param_1_542(CAutoShapeTool * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CAutoShapeTool(CAutoShapeTool * this)
// address 14007cd20
void self_586(CAutoShapeTool * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(void **)(p0 + 8) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 8));
  }
  if (*(void **)(p0 + 0x10) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 0x10));
  }
  if (*(void **)(p0 + 0x18) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 0x18));
  }
  __ext_CShapeTool_CShapeTool((CShapeTool *)p0);
  return;
}
// void __thiscall AdjustPointsForConstraint(CAutoShapeTool * this, CPoint * param_1, CPoint * param_2)
// address 14007cd90
void param_2_277(CAutoShapeTool * p0, CPoint * p1, CPoint * p2) {
  int iVar1;
  int iVar2;
  uint16_t uVar3;
  uint32_t uVar4;
  int iVar5;
  uint32_t uVar6;
  
  uVar3 = GetKeyState(0x10);
  if ((uVar3 & 0x8000) != 0) {
    iVar1 = *(int *)p1;
    uVar4 = iVar1 - *(int *)p2;
    uVar6 = *(int *)(p1 + 4) - *(int *)(p2 + 4);
    if ((int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) <=
        (int)((uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f))) {
      uVar4 = uVar6;
    }
    iVar5 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
    iVar2 = -iVar5;
    if (iVar1 <= *(int *)p2) {
      iVar2 = iVar5;
    }
    *(int *)p2 = iVar1 + iVar2;
    if (*(int *)(p2 + 4) < *(int *)(p1 + 4)) {
      iVar5 = -iVar5;
    }
    *(int *)(p2 + 4) = *(int *)(p1 + 4) + iVar5;
  }
  return;
}
// void __thiscall OnEnterState(CAutoShapeToolCreatingState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 14007ce30
void param_2_278(CAutoShapeToolCreatingState * p0, IToolState * p1, CStateChangeArgs * p2) {
  uint64_t uVar1;
  uint8_t __ext_auStack_48 [32];
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  *(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x28),
             *(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38));
  __ext_CShapeToolCreatingState_OnEnterState((CShapeToolCreatingState *)p0,p1,p2);
  local_28 = *(uint32_t *)(p0 + 0x10);
  local_24 = *(uint32_t *)(p0 + 0x14);
  local_20 = local_28;
  local_1c = local_24;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x28) + 0x38),&local_28);
  return;
}
// CDrawShapeOperation * __thiscall CreateDrawShapeOperation(CAutoShapeToolCreatingState * this)
// address 14007cef0
CDrawShapeOperation * self_587(CAutoShapeToolCreatingState * p0) {
  CDrawAutoShapeOperation *__ext_this_00;
  CDrawShapeOperation *__ext_pCVar1;
  
  __ext_this_00 = __ext_operator_new(0xf0);
  __ext_pCVar1 = (CDrawShapeOperation *)0x0;
  if (__ext_this_00 != (CDrawAutoShapeOperation *)0x0) {
    __ext_pCVar1 = (CDrawShapeOperation *)
             __ext_CDrawAutoShapeOperation_CDrawAutoShapeOperation
                       (__ext_this_00,*(CPaintShape **)(*(int64_t *)(p0 + 0x28) + 0x110));
  }
  return __ext_pCVar1;
}
// STUBBED: undefined __thiscall CSkeletalStrokeTool(CSkeletalStrokeTool * this, int param_1, int param_2, int param_3, vector<unsigned_int,std::allocator<unsigned_int>> param_4, int param_5)
// address 14007cf40
CSkeletalStrokeTool * param_5_23(...) { return {}; }
// void * __thiscall `vector_deleting_destructor'(CSkeletalStrokeTool * this, uint param_1)
// address 14007d0a0
void * param_1_543(CSkeletalStrokeTool * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_operator_delete(*(void **)(p0 + 8));
  __ext_operator_delete(*(void **)(p0 + 0x10));
  __ext_operator_delete(*(void **)(p0 + 0x18));
  __ext_CStrokeTool_CStrokeTool((CStrokeTool *)p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// int __thiscall Activate(CSkeletalStrokeTool * this)
// address 14007d120
int self_588(CSkeletalStrokeTool * p0) {
  int iVar1;
  
  iVar1 = __ext_CStrokeTool_Activate((CStrokeTool *)p0);
  if (iVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(p0 + 0x28),*(uint32_t *)(p0 + 0x98));
  }
  return iVar1;
}
// bool __thiscall Query(CSkeletalStrokeTool * this, TOOLACTION param_1)
// address 14007d170
uint8_t param_1_544(CSkeletalStrokeTool * p0, TOOLACTION p1) {
  uint8_t bVar1;
  char cVar2;
  
  if (p1 == 0xf) {
    bVar1 = false;
  }
  else {
    if ((p1 != 0xe) && (p1 != 0xf)) {
      bVar1 = false;
      if (*(int64_t *)(p0 + 0x20) != 0) {
        cVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
        if (cVar2 != '\0') {
          bVar1 = true;
        }
      }
      return bVar1;
    }
    bVar1 = true;
  }
  return bVar1;
}
// void __thiscall RegisterPaintAppServices(CSkeletalStrokeTool * this, IPaintAppServices * param_1)
// address 14007d1a0
void param_1_545(CSkeletalStrokeTool * p0, IPaintAppServices * p1) {
  uint64_t *__ext_puVar1;
  
  __ext_CPaintTool_RegisterPaintAppServices((CPaintTool *)p0,p1);
  __ext_puVar1 = (uint64_t *)
           (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(uint32_t *)(p0 + 0x9c));
  *(uint64_t **)(p0 + 0x80) = __ext_puVar1;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)*__ext_puVar1)(__ext_puVar1,p0);
  return;
}
// PGSBrush * __thiscall CreateBrush(CSkeletalStrokeTool * this, uint param_1)
// address 14007d200
PGSBrush * param_1_546(CSkeletalStrokeTool * p0, uint32_t p1) {
  CSkeletalStrokeTool *__ext_pCVar1;
  int64_t lVar2;
  PGSSkeletalStrokeBitmap *__ext_pPVar3;
  PGSBitmap *__ext_pPVar4;
  PGSTextureSkeletalStrokeBrush *__ext_pPVar5;
  uint64_t uVar6;
  uint8_t **local_88;
  uint32_t local_80;
  uint32_t local_78;
  double local_68;
  double local_60;
  double local_58;
  uint64_t local_50;
  uint8_t local_48;
  uint64_t local_44;
  uint64_t __ext_uStack_3c;
  uint32_t local_34;
  uint32_t local_30;
  uint8_t **local_28;
  uint32_t local_20;
  CSkeletalStrokeTool *local_18;
  uint64_t local_10;
  
  local_10 = 0xfffffffffffffffe;
  local_20 = 3;
  local_28 = __ext_CRefAttributeValue_vftable;
  __ext_pCVar1 = p0 + 0x90;
  local_18 = __ext_pCVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x80) + 0x20),&local_28);
  local_80 = 7;
  local_88 = __ext_CAttributeValue_vftable;
  local_78 = 0;
  uVar6 = 0x20;
  if ((p1 & 8) == 0) {
    uVar6 = 0x1f;
  }
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x28),uVar6);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(lVar2 + 0x20),&local_88);
  lVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (*(uint64_t *)(p0 + 0x28),*(uint32_t *)(p0 + 0x98),*(int *)__ext_pCVar1);
  __ext_pPVar3 = __ext_PGS_PGSFactory_CreateSkeletalStrokeBitmap
                     (*(uint8_t **)(lVar2 + 0x10),(PGS_SKELETALSTROKE_BMPPARAM *)(lVar2 + 0x20));
  __ext_pPVar4 = __ext_PGS_PGSFactory_CreateBitmap(*(uint8_t **)(lVar2 + 0x18));
  local_48 = *(uint8_t *)(lVar2 + 0x58);
  local_44 = *(uint64_t *)(lVar2 + 0x5c);
  __ext_uStack_3c = *(uint64_t *)(lVar2 + 100);
  local_34 = *(uint32_t *)(lVar2 + 0x6c);
  local_30 = *(uint32_t *)(lVar2 + 0x70);
  local_68 = (double)(local_78 & 0xff) / __ext___real_406fe00000000000;
  local_60 = (double)(local_78 >> 8 & 0xff) / __ext___real_406fe00000000000;
  local_58 = (double)(local_78 >> 0x10 & 0xff) / __ext___real_406fe00000000000;
  local_50 = __ext___real_3ff0000000000000;
  __ext_pPVar5 = __ext_PGS_PGSFactory_CreateTextureSkeletalStrokeBrush
                     (*(int *)__ext_pCVar1,__ext_pPVar3,__ext_pPVar4,(PGS_SKELETALSTROKEBRUSH_PARAM *)&local_68);
  __ext_PGS_PGSFactory_DeleteBitmap((PGSBitmap *)__ext_pPVar3);
  __ext_PGS_PGSFactory_DeleteBitmap(__ext_pPVar4);
  return (PGSBrush *)__ext_pPVar5;
}
// int __thiscall GetThicknessAttributeId(CSkeletalStrokeTool * this, bool param_1)
// address 14007d760
int param_1_547(CSkeletalStrokeTool * p0, uint8_t p1) {
  int iVar1;
  
  iVar1 = 0;
  if (p1) {
    iVar1 = *(int *)(p0 + 0x9c);
  }
  return iVar1;
}
// STUBBED: undefined __thiscall CStrokeTool(CStrokeTool * this, int param_1)
// address 14007d774
CStrokeTool * param_1_548(...) { return {}; }
// void * __thiscall `vector_deleting_destructor'(CStrokeTool * this, uint param_1)
// address 14007d800
void * param_1_549(CStrokeTool * p0, uint32_t p1) {
  __ext_undef_call_any(p0);
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CStrokeTool(CStrokeTool * this)
// address 14007d840
void self_589(CStrokeTool * p0) {
  int64_t *__ext_plVar1;
  int64_t *__ext_plVar2;
  int64_t *__ext_plVar3;
  
  *(uint8_t ***)p0 = __ext__vftable_;
  __ext_plVar2 = *(int64_t **)(p0 + 0x70);
  __ext_plVar3 = (int64_t *)*__ext_plVar2;
  *__ext_plVar2 = (int64_t)__ext_plVar2;
  *(int64_t *)(*(int64_t *)(p0 + 0x70) + 8) = *(int64_t *)(p0 + 0x70);
  *(uint64_t *)(p0 + 0x78) = 0;
  __ext_plVar2 = *(int64_t **)(p0 + 0x70);
  if (__ext_plVar3 != __ext_plVar2) {
    do {
      __ext_plVar1 = (int64_t *)*__ext_plVar3;
      __ext_operator_delete(__ext_plVar3);
      __ext_plVar2 = *(int64_t **)(p0 + 0x70);
      __ext_plVar3 = __ext_plVar1;
    } while (__ext_plVar1 != __ext_plVar2);
  }
  __ext_operator_delete(__ext_plVar2);
  *(uint64_t *)(p0 + 0x70) = 0;
  if (*(void **)(p0 + 0x50) != (void *)0x0) {
    __ext_operator_delete(*(void **)(p0 + 0x50));
  }
  *(uint64_t *)(p0 + 0x50) = 0;
  *(uint64_t *)(p0 + 0x58) = 0;
  *(uint64_t *)(p0 + 0x60) = 0;
  *(uint8_t ***)p0 = __ext_CPaintTool_vftable;
  return;
}
// STUBBED: PGSBrush * __thiscall CreateBrush(CStrokeTool * this, uint param_1)
// address 14007d8f0
PGSBrush * param_1_550(...) { return {}; }
// int __thiscall Activate(CStrokeTool * this)
// address 14007da40
int self_590(CStrokeTool * p0) {
  int iVar1;
  uint64_t __ext_in_R8;
  uint64_t __ext_in_R9;
  uint64_t uVar2;
  uint8_t **local_20;
  uint32_t local_18;
  CStrokeTool *local_10;
  
  uVar2 = 0xfffffffffffffffe;
  iVar1 = __ext_CPaintTool_Activate((CPaintTool *)p0);
  if (iVar1 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    local_18 = 3;
    local_20 = __ext_CRefAttributeValue_vftable;
    local_10 = p0 + 0x90;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x80) + 0x20),&local_20,__ext_in_R8,__ext_in_R9,uVar2);
  }
  return iVar1;
}
// int __thiscall Deactivate(CStrokeTool * this)
// address 14007dad0
int self_591(CStrokeTool * p0) {
  int iVar1;
  
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  iVar1 = __ext_CPaintTool_Deactivate((CPaintTool *)p0);
  return iVar1;
}
// OPERATION_RECORD * __thiscall LookupOperationRecord(CStrokeTool * this, StylusInfo * param_1)
// address 14007db00
OPERATION_RECORD * param_1_551(CStrokeTool * p0, StylusInfo * p1) {
  int64_t *__ext_plVar1;
  int64_t *__ext_plVar2;
  
  __ext_plVar1 = *(int64_t **)(p0 + 0x70);
  __ext_plVar2 = (int64_t *)*__ext_plVar1;
  if (__ext_plVar2 != __ext_plVar1) {
    do {
      if (((int)__ext_plVar2[2] == *(int *)p1) &&
         (*(int *)((int64_t)__ext_plVar2 + 0x14) == *(int *)(p1 + 4))) {
        return (OPERATION_RECORD *)(__ext_plVar2 + 2);
      }
      __ext_plVar2 = (int64_t *)*__ext_plVar2;
    } while (__ext_plVar2 != __ext_plVar1);
  }
  return (OPERATION_RECORD *)0x0;
}
// void __thiscall DeleteOperation(CStrokeTool * this, CDrawStrokeOperation * param_1)
// address 14007db3c
void param_1_552(CStrokeTool * p0, CDrawStrokeOperation * p1) {
  int64_t *__ext_plVar1;
  
  __ext_plVar1 = (int64_t *)**(int64_t **)(p0 + 0x70);
  while( true ) {
    if (__ext_plVar1 == *(int64_t **)(p0 + 0x70)) {
      return;
    }
    if ((CDrawStrokeOperation *)__ext_plVar1[5] == p1) break;
    __ext_plVar1 = (int64_t *)*__ext_plVar1;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (__ext_plVar1 != *(int64_t **)(p0 + 0x70)) {
    *(int64_t *)__ext_plVar1[1] = *__ext_plVar1;
    *(int64_t *)(*__ext_plVar1 + 8) = __ext_plVar1[1];
    __ext_operator_delete(__ext_plVar1);
    *(int64_t *)(p0 + 0x78) = *(int64_t *)(p0 + 0x78) + -1;
  }
  if (p1 == (CDrawStrokeOperation *)0x0) {
    return;
  }
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,1);
  return;
}
// CDrawStrokeOperation * __thiscall CreateOperation(CStrokeTool * this, uint param_1, ulong param_2)
// address 14007dbdc
CDrawStrokeOperation * param_2_279(CStrokeTool * p0, uint32_t p1, uint32_t p2) {
  CCanvas *__ext_this_00;
  PGSBrush *__ext_pPVar1;
  CDrawStrokeOperation *__ext_this_01;
  IBitmapResourceManager *__ext_pIVar2;
  CDrawStrokeOperation *__ext_pCVar3;
  int local_res8 [2];
  
  __ext_pCVar3 = (CDrawStrokeOperation *)0x0;
  local_res8[0] = 0;
  local_res8[1] = 0;
  __ext_this_00 = (CCanvas *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  __ext_CCanvas_GetSize(__ext_this_00,(PGSSize *)local_res8);
  __ext_pPVar1 = (PGSBrush *)(*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p1);
  __ext_this_01 = __ext_operator_new(0xb0);
  if (__ext_this_01 != (CDrawStrokeOperation *)0x0) {
    __ext_pIVar2 = (IBitmapResourceManager *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
    __ext_pCVar3 = (CDrawStrokeOperation *)
             __ext_CDrawStrokeOperation_CDrawStrokeOperation
                       (__ext_this_01,__ext_pPVar1,p2,local_res8[0],local_res8[1],__ext_pIVar2,
                        *(int *)(p0 + 0x40));
  }
  __ext_PGS_PGSFactory_DeleteBrush(__ext_pPVar1);
  return __ext_pCVar3;
}
// void __thiscall OnStylusMove(CStrokeTool * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007dcc0
void param_2_280(CStrokeTool * p0, tagPOINT * p1, PacketInfo * p2) {
  OPERATION_RECORD *__ext_pOVar1;
  
  __ext_pOVar1 = __ext_LookupOperationRecord(p0,*(StylusInfo **)(p2 + 8));
  if (__ext_pOVar1 != (OPERATION_RECORD *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pOVar1 + 0x10),p1,p2);
  }
  return;
}
// void __thiscall OnStylusUp(CStrokeTool * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007dd00
void param_2_281(CStrokeTool * p0, tagPOINT * p1, PacketInfo * p2) {
  OPERATION_RECORD *__ext_pOVar1;
  
  __ext_pOVar1 = __ext_LookupOperationRecord(p0,*(StylusInfo **)(p2 + 8));
  if (__ext_pOVar1 != (OPERATION_RECORD *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pOVar1 + 0x10),p1,p2);
  }
  if (*(int64_t *)(p0 + 0x78) == 0) {
    *(uint32_t *)(p0 + 0x38) = 1;
  }
  return;
}
// STUBBED: void __thiscall OnStylusDown(CStrokeTool * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007dd60
void param_2_282(...) { }
// void __thiscall OnStylusInRange(CStrokeTool * this, PacketInfo * param_1)
// address 14007df30
void param_1_553(CStrokeTool * p0, PacketInfo * p1) {
  OPERATION_RECORD *__ext_pOVar1;
  
  __ext_pOVar1 = __ext_LookupOperationRecord(p0,*(StylusInfo **)(p1 + 8));
  if (__ext_pOVar1 != (OPERATION_RECORD *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pOVar1 + 0x10),p1);
  }
  return;
}
// void __thiscall OnStylusOutOfRange(CStrokeTool * this, PacketInfo * param_1)
// address 14007df70
void param_1_554(CStrokeTool * p0, PacketInfo * p1) {
  OPERATION_RECORD *__ext_pOVar1;
  
  __ext_pOVar1 = __ext_LookupOperationRecord(p0,*(StylusInfo **)(p1 + 8));
  if (__ext_pOVar1 != (OPERATION_RECORD *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pOVar1 + 0x10),p1);
  }
  return;
}
// void __thiscall OnStylusDoubleTap(CStrokeTool * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007dfb0
void param_2_283(CStrokeTool * p0, tagPOINT * p1, PacketInfo * p2) {
  OPERATION_RECORD *__ext_pOVar1;
  
  __ext_pOVar1 = __ext_LookupOperationRecord(p0,*(StylusInfo **)(p2 + 8));
  if (__ext_pOVar1 != (OPERATION_RECORD *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pOVar1 + 0x10),p1,p2);
  }
  return;
}
// void __thiscall OnSystemEvent(CStrokeTool * this, tagPOINT * param_1, PacketInfo * param_2, ushort * param_3, tagSYSTEM_EVENT_DATA * param_4)
// address 14007e000
void param_4_75(CStrokeTool * p0, tagPOINT * p1, PacketInfo * p2, uint16_t * p3, tagSYSTEM_EVENT_DATA * p4) {
  OPERATION_RECORD *__ext_pOVar1;
  
  __ext_pOVar1 = __ext_LookupOperationRecord(p0,*(StylusInfo **)(p2 + 8));
  if (__ext_pOVar1 != (OPERATION_RECORD *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(__ext_pOVar1 + 0x10),p1,p2,p3,p4);
  }
  return;
}
// STUBBED: void __thiscall OnNotify(CStrokeTool * this, Event * param_1)
// address 14007e060
void param_1_555(...) { }
// void __thiscall ChangeState(CStrokeTool * this, StylusInfo * param_1, IToolState * param_2, CStateChangeArgs * param_3)
// address 14007e130
void param_3_145(CStrokeTool * p0, StylusInfo * p1, IToolState * p2, CStateChangeArgs * p3) {
  uint64_t uVar1;
  OPERATION_RECORD *__ext_pOVar2;
  
  __ext_pOVar2 = __ext_LookupOperationRecord(p0,p1);
  if (__ext_pOVar2 != (OPERATION_RECORD *)0x0) {
    uVar1 = *(uint64_t *)(__ext_pOVar2 + 0x10);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1,p2,p3);
    if (p2 != (IToolState *)0x0) {
      *(IToolState **)(__ext_pOVar2 + 0x10) = p2;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,uVar1,p3);
    }
  }
  return;
}
// bool __thiscall Query(CStrokeTool * this, TOOLACTION param_1)
// address 14007e1c0
uint8_t param_1_556(CStrokeTool * p0, TOOLACTION p1) {
  char cVar1;
  uint8_t bVar2;
  
  if ((p1 == 0xe) || (p1 == 0xf)) {
    return true;
  }
  bVar2 = false;
  if (*(int64_t *)(p0 + 0x20) != 0) {
    cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (cVar1 != '\0') {
      bVar2 = true;
    }
  }
  return bVar2;
}
// void __thiscall OnClearSelection(CStrokeTool * this)
// address 14007e1e0
void self_592(CStrokeTool * p0) {
  int64_t lVar1;
  int64_t *__ext_plVar2;
  int64_t *__ext_plVar3;
  uint8_t local_res8 [8];
  uint8_t **local_20;
  uint32_t local_18;
  int64_t local_10;
  
  __ext_plVar3 = (int64_t *)**(int64_t **)(p0 + 0x70);
  if (__ext_plVar3 != *(int64_t **)(p0 + 0x70)) {
    do {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_plVar3[5],local_res8);
      local_10 = __ext_plVar3[5];
      local_18 = 0;
      local_20 = __ext_CEmptyStateChangeArg_vftable;
      __ext_ChangeState(p0,(StylusInfo *)(__ext_plVar3 + 2),*(IToolState **)(p0 + 8),
                  (CStateChangeArgs *)&local_20);
      lVar1 = __ext_plVar3[5];
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p0 + 0x28),lVar1);
      __ext_plVar2 = (int64_t *)*__ext_plVar3;
      if (__ext_plVar3 != *(int64_t **)(p0 + 0x70)) {
        *(int64_t **)__ext_plVar3[1] = __ext_plVar2;
        *(int64_t *)(*__ext_plVar3 + 8) = __ext_plVar3[1];
        __ext_operator_delete(__ext_plVar3);
        *(int64_t *)(p0 + 0x78) = *(int64_t *)(p0 + 0x78) + -1;
      }
      if (lVar1 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(lVar1,1);
      }
      __ext_plVar3 = __ext_plVar2;
    } while (__ext_plVar2 != (int64_t *)*(int64_t *)(p0 + 0x70));
  }
  return;
}
// void __thiscall OnStylusDown(CStrokeToolInitState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007e2e0
void param_2_284(CStrokeToolInitState * p0, tagPOINT * p1, PacketInfo * p2) {
  StylusInfo *__ext_pSVar1;
  uint64_t uVar2;
  uint8_t __ext_auStack_78 [32];
  uint64_t local_58;
  uint8_t **local_50;
  uint32_t local_48;
  uint64_t local_40;
  tagPOINT local_38;
  uint32_t local_30;
  uint64_t local_2c;
  uint64_t local_24;
  uint32_t local_1c;
  uint64_t local_18;
  
  local_58 = 0xfffffffffffffffe;
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,0xe891);
  __ext_pSVar1 = *(StylusInfo **)(p2 + 8);
  local_30 = *(uint32_t *)(p2 + 0x10);
  local_48 = 1;
  local_40 = 0;
  local_50 = __ext_CPointStateChangeArg_vftable;
  local_38 = *p1;
  local_2c = *(uint64_t *)(p2 + 0x14);
  local_24 = *(uint64_t *)__ext_pSVar1;
  local_1c = *(uint32_t *)(__ext_pSVar1 + 8);
  __ext_CStrokeTool_ChangeState
            (*(CStrokeTool **)(p0 + 0x10),__ext_pSVar1,*(IToolState **)(*(int64_t *)(p0 + 8) + 0x10),
             (CStateChangeArgs *)&local_50);
  return;
}
// void __thiscall OnStylusDown(CStrokeToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007e3c0
void param_2_285(CStrokeToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  OPERATION_RECORD *__ext_pOVar1;
  StylusInfo *__ext_pSVar2;
  tagPOINT local_res8;
  
  __ext_pSVar2 = *(StylusInfo **)(p2 + 8);
  __ext_pOVar1 = __ext_CStrokeTool_LookupOperationRecord(*(CStrokeTool **)(p0 + 0x10),__ext_pSVar2);
  if (((*(uint32_t *)(__ext_pOVar1 + 0x2c) ^ *(uint32_t *)(p2 + 0x10)) & 8) == 0) {
    local_res8 = *p1;
    __ext_AddPointToOperation(p0,*(CDrawStrokeOperation **)(__ext_pOVar1 + 0x18),(CPoint *)&local_res8,
                        (PointAttribute *)(p2 + 0x14));
  }
  else {
    __ext_DiscardOperationAndTransition(p0,__ext_pSVar2);
  }
  return;
}
// void __thiscall OnStylusUp(CStrokeToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007e430
void param_2_286(CStrokeToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  OPERATION_RECORD *__ext_pOVar1;
  uint64_t uVar2;
  uint8_t __ext_auStack_78 [32];
  tagPOINT local_58;
  uint64_t local_50;
  uint8_t **local_48;
  uint32_t local_40;
  uint64_t local_38;
  uint32_t local_30;
  uint32_t local_2c;
  uint32_t local_28;
  uint32_t local_24;
  uint64_t local_20;
  
  local_50 = 0xfffffffffffffffe;
  local_20 = __ext___security_cookie ^ (uint64_t)__ext_auStack_78;
  __ext_pOVar1 = __ext_CStrokeTool_LookupOperationRecord
                     (*(CStrokeTool **)(p0 + 0x10),*(StylusInfo **)(p2 + 8));
  local_58 = *p1;
  __ext_AddPointToOperation(p0,*(CDrawStrokeOperation **)(__ext_pOVar1 + 0x18),(CPoint *)&local_58,
                      (PointAttribute *)(p2 + 0x14));
  uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,0xe892);
  local_30 = *(uint32_t *)(__ext_pOVar1 + 0x34);
  local_2c = *(uint32_t *)(__ext_pOVar1 + 0x38);
  local_28 = *(uint32_t *)(__ext_pOVar1 + 0x3c);
  local_24 = *(uint32_t *)(__ext_pOVar1 + 0x40);
  local_38 = *(uint64_t *)(__ext_pOVar1 + 0x18);
  local_40 = 2;
  local_48 = __ext_CRectStateChangeArg_vftable;
  __ext_CStrokeTool_ChangeState
            (*(CStrokeTool **)(p0 + 0x10),*(StylusInfo **)(p2 + 8),
             *(IToolState **)(*(int64_t *)(p0 + 8) + 0x18),(CStateChangeArgs *)&local_48);
  return;
}
// void __thiscall OnStylusMove(CStrokeToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007e530
void param_2_287(CStrokeToolCreatingState * p0, tagPOINT * p1, PacketInfo * p2) {
  StylusInfo *__ext_pSVar1;
  OPERATION_RECORD *__ext_pOVar2;
  tagPOINT local_res8;
  
  __ext_pSVar1 = *(StylusInfo **)(p2 + 8);
  __ext_pOVar2 = __ext_CStrokeTool_LookupOperationRecord(*(CStrokeTool **)(p0 + 0x10),__ext_pSVar1);
  if (((*(uint32_t *)(__ext_pOVar2 + 0x2c) ^ *(uint32_t *)(p2 + 0x10)) & 8) == 0) {
    *(tagPOINT *)(__ext_pOVar2 + 0x20) = *p1;
    *(uint32_t *)(__ext_pOVar2 + 0x28) = *(uint32_t *)(p2 + 0x18);
    local_res8 = *p1;
    __ext_AddPointToOperation(p0,*(CDrawStrokeOperation **)(__ext_pOVar2 + 0x18),(CPoint *)&local_res8,
                        (PointAttribute *)(p2 + 0x14));
  }
  else {
    __ext_DiscardOperationAndTransition(p0,__ext_pSVar1);
  }
  return;
}
// void __thiscall OnEnterState(CStrokeToolCreatingState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 14007e5c0
void param_2_288(CStrokeToolCreatingState * p0, IToolState * p1, CStateChangeArgs * p2) {
  uint32_t uVar1;
  int64_t lVar2;
  OPERATION_RECORD *__ext_pOVar3;
  uint64_t local_res8;
  
  lVar2 = __RTDynamicCast(p2,0,__mk_addr_of(__ext_class_CStateChangeArgs__RTTI_Type_Descriptor_),
                          __mk_addr_of(__ext_class_CPointStateChangeArg__RTTI_Type_Descriptor_),0);
  __ext_pOVar3 = __ext_CStrokeTool_LookupOperationRecord
                     (*(CStrokeTool **)(p0 + 0x10),(StylusInfo *)(lVar2 + 0x2c));
  *(uint32_t *)(__ext_pOVar3 + 0x2c) = *(uint32_t *)(lVar2 + 0x20);
  *(uint32_t *)(__ext_pOVar3 + 0x30) = *(uint32_t *)(lVar2 + 0x24);
  uVar1 = *(uint32_t *)(lVar2 + 0x18);
  *(uint32_t *)(__ext_pOVar3 + 0x3c) = uVar1;
  *(uint32_t *)(__ext_pOVar3 + 0x34) = uVar1;
  uVar1 = *(uint32_t *)(lVar2 + 0x1c);
  *(uint32_t *)(__ext_pOVar3 + 0x40) = uVar1;
  *(uint32_t *)(__ext_pOVar3 + 0x38) = uVar1;
  (*(code_t *)__ext___guard_dispatch_icall_fptr)
            (*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 0x28),*(uint64_t *)(__ext_pOVar3 + 0x18));
  local_res8 = *(uint64_t *)(lVar2 + 0x18);
  __ext_AddPointToOperation(p0,*(CDrawStrokeOperation **)(__ext_pOVar3 + 0x18),(CPoint *)&local_res8,
                      (PointAttribute *)(lVar2 + 0x24));
  return;
}
// void __thiscall DiscardOperationAndTransition(CStrokeToolCreatingState * this, StylusInfo * param_1)
// address 14007e67c
void param_1_557(CStrokeToolCreatingState * p0, StylusInfo * p1) {
  OPERATION_RECORD *__ext_pOVar1;
  uint64_t uVar2;
  uint8_t local_res8 [8];
  uint8_t **local_20;
  uint32_t local_18;
  uint64_t local_10;
  
  __ext_pOVar1 = __ext_CStrokeTool_LookupOperationRecord(*(CStrokeTool **)(p0 + 0x10),p1);
  if (__ext_pOVar1 != (OPERATION_RECORD *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(__ext_pOVar1 + 0x18),local_res8);
    local_10 = *(uint64_t *)(__ext_pOVar1 + 0x18);
    local_18 = 0;
    local_20 = __ext_CEmptyStateChangeArg_vftable;
    __ext_CStrokeTool_ChangeState
              (*(CStrokeTool **)(p0 + 0x10),p1,*(IToolState **)(*(int64_t *)(p0 + 8) + 8),
               (CStateChangeArgs *)&local_20);
    __ext_CStrokeTool_DeleteOperation
              (*(CStrokeTool **)(p0 + 0x10),*(CDrawStrokeOperation **)(__ext_pOVar1 + 0x18));
    uVar2 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar2,0xe892);
  }
  return;
}
// void __thiscall AddPointToOperation(CStrokeToolCreatingState * this, CDrawStrokeOperation * param_1, CPoint * param_2, PointAttribute * param_3)
// address 14007e748
void param_3_146(CStrokeToolCreatingState * p0, CDrawStrokeOperation * p1, CPoint * p2, PointAttribute * p3) {
  int iVar1;
  uint64_t *__ext_puVar2;
  uint64_t *__ext_puVar3;
  uint8_t __ext_auStack_58 [32];
  uint32_t local_38;
  int local_34;
  uint64_t local_30;
  uint32_t local_28;
  uint32_t local_24;
  uint32_t local_20;
  uint32_t local_1c;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_58;
  __ext_puVar3 = (uint64_t *)0x0;
  __ext_puVar2 = (uint64_t *)**(uint64_t **)(*(int64_t *)(p0 + 0x10) + 0x70);
  do {
    if (__ext_puVar2 == *(uint64_t **)(*(int64_t *)(p0 + 0x10) + 0x70)) {
LAB_14007e793:
      iVar1 = *(int *)p2;
      if (iVar1 < *(int *)((int64_t)__ext_puVar3 + 0x34)) {
        *(int *)((int64_t)__ext_puVar3 + 0x34) = iVar1;
        iVar1 = *(int *)p2;
      }
      if (*(int *)((int64_t)__ext_puVar3 + 0x3c) < iVar1) {
        *(int *)((int64_t)__ext_puVar3 + 0x3c) = iVar1;
      }
      local_34 = *(int *)(p2 + 4);
      if (local_34 < *(int *)(__ext_puVar3 + 7)) {
        *(int *)(__ext_puVar3 + 7) = local_34;
        local_34 = *(int *)(p2 + 4);
      }
      if (*(int *)(__ext_puVar3 + 8) < local_34) {
        *(int *)(__ext_puVar3 + 8) = local_34;
        local_34 = *(int *)(p2 + 4);
      }
      local_28 = *(uint32_t *)((int64_t)__ext_puVar3 + 0x34);
      local_24 = *(uint32_t *)(__ext_puVar3 + 7);
      local_20 = *(uint32_t *)((int64_t)__ext_puVar3 + 0x3c);
      local_1c = *(uint32_t *)(__ext_puVar3 + 8);
      local_38 = *(uint32_t *)p2;
      local_30 = *(uint64_t *)p3;
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,&local_38);
      return;
    }
    if ((CDrawStrokeOperation *)__ext_puVar2[5] == p1) {
      __ext_puVar3 = __ext_puVar2 + 2;
      goto LAB_14007e793;
    }
    __ext_puVar2 = (uint64_t *)*__ext_puVar2;
  } while( true );
}
// void __thiscall OnNotify(CStrokeToolCreatingState * this, Event * param_1)
// address 14007e840
void param_1_558(CStrokeToolCreatingState * p0, Event * p1) {
  int64_t lVar1;
  CDrawStrokeOperation *__ext_pCVar2;
  uint8_t local_res10 [8];
  uint32_t local_res18;
  uint32_t local_res1c;
  
  if ((*(int *)p1 == 10) &&
     (*(int64_t *)(p1 + 8) == *(int64_t *)(*(int64_t *)(p0 + 0x10) + 0x80))) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p1 + 0x10) + 0x18),local_res10);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (p0,*(uint64_t *)(*(int64_t *)(p1 + 0x10) + 0x18));
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 0x28),
               *(uint64_t *)(*(int64_t *)(p1 + 0x10) + 0x18));
    lVar1 = *(int64_t *)(p1 + 0x10);
    if (*(int64_t *)(lVar1 + 0x18) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(lVar1 + 0x18),1);
      lVar1 = *(int64_t *)(p1 + 0x10);
    }
    __ext_pCVar2 = __ext_CStrokeTool_CreateOperation
                       (*(CStrokeTool **)(p0 + 0x10),*(uint32_t *)(lVar1 + 0x2c),
                        *(uint32_t *)(lVar1 + 0x30));
    *(CDrawStrokeOperation **)(*(int64_t *)(p1 + 0x10) + 0x18) = __ext_pCVar2;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (*(uint64_t *)(*(int64_t *)(p0 + 0x10) + 0x28),
               *(uint64_t *)(*(int64_t *)(p1 + 0x10) + 0x18));
    lVar1 = *(int64_t *)(p1 + 0x10);
    local_res18 = 1;
    local_res1c = *(uint32_t *)(lVar1 + 0x28);
    __ext_AddPointToOperation(p0,*(CDrawStrokeOperation **)(lVar1 + 0x18),(CPoint *)(lVar1 + 0x20),
                        (PointAttribute *)&local_res18);
  }
  return;
}
// void __thiscall OnEnterState(CStrokeToolModifyingState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 14007e960
void param_2_289(CStrokeToolModifyingState * p0, IToolState * p1, CStateChangeArgs * p2) {
  uint64_t *__ext_puVar1;
  uint64_t *__ext_puVar2;
  StylusInfo *__ext_pSVar3;
  uint8_t **local_20;
  uint32_t local_18;
  int64_t local_10;
  
  local_10 = *(int64_t *)(p2 + 0x10);
  __ext_pSVar3 = (StylusInfo *)0x0;
  __ext_puVar1 = *(uint64_t **)(*(CStrokeTool **)(p0 + 0x10) + 0x70);
  __ext_puVar2 = (uint64_t *)*__ext_puVar1;
  do {
    if (__ext_puVar2 == __ext_puVar1) {
LAB_14007e994:
      local_18 = 0;
      local_20 = __ext_CEmptyStateChangeArg_vftable;
      __ext_CStrokeTool_ChangeState
                (*(CStrokeTool **)(p0 + 0x10),__ext_pSVar3,(IToolState *)0x0,
                 (CStateChangeArgs *)&local_20);
      return;
    }
    if (__ext_puVar2[5] == local_10) {
      __ext_pSVar3 = (StylusInfo *)(__ext_puVar2 + 2);
      goto LAB_14007e994;
    }
    __ext_puVar2 = (uint64_t *)*__ext_puVar2;
  } while( true );
}
// void __thiscall OnExitState(CStrokeToolModifyingState * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 14007e9d0
void param_2_290(CStrokeToolModifyingState * p0, IToolState * p1, CStateChangeArgs * p2) {
  uint8_t local_res8 [8];
  uint8_t local_res18 [16];
  
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p2 + 0x10),local_res8);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)(p2 + 0x10),local_res18);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,*(uint64_t *)(p2 + 0x10));
  __ext_CStrokeTool_DeleteOperation
            (*(CStrokeTool **)(p0 + 0x10),*(CDrawStrokeOperation **)(p2 + 0x10));
  return;
}
// _Node * __thiscall _Buynode(list<CStrokeTool::OPERATION_RECORD,std::allocator<CStrokeTool::OPERATION_RECORD>> * this)
// address 14007ea44
uint8_t * self_593(uint8_t * p0) {
  uint8_t *__ext_p_Var1;
  
  __ext_p_Var1 = __ext_operator_new(0x58);
  *(uint8_t **)__ext_p_Var1 = __ext_p_Var1;
  *(uint8_t **)(__ext_p_Var1 + 8) = __ext_p_Var1;
  return __ext_p_Var1;
}
// _Node * __thiscall _Buynode(list<CStrokeTool::OPERATION_RECORD,std::allocator<CStrokeTool::OPERATION_RECORD>> * this, _Node * param_1, _Node * param_2, OPERATION_RECORD * param_3)
// address 14007ea80
uint8_t * param_3_147(uint8_t * p0, uint8_t * p1, uint8_t * p2, OPERATION_RECORD * p3) {
  uint8_t *__ext_p_Var1;
  
  __ext_p_Var1 = __ext_operator_new(0x58);
  *(uint8_t **)__ext_p_Var1 = p1;
  *(uint8_t **)(__ext_p_Var1 + 8) = p2;
  *(uint64_t *)(__ext_p_Var1 + 0x10) = *(uint64_t *)p3;
  *(uint32_t *)(__ext_p_Var1 + 0x18) = *(uint32_t *)(p3 + 8);
  *(uint64_t *)(__ext_p_Var1 + 0x20) = *(uint64_t *)(p3 + 0x10);
  *(uint64_t *)(__ext_p_Var1 + 0x28) = *(uint64_t *)(p3 + 0x18);
  *(uint64_t *)(__ext_p_Var1 + 0x30) = *(uint64_t *)(p3 + 0x20);
  *(uint32_t *)(__ext_p_Var1 + 0x38) = *(uint32_t *)(p3 + 0x28);
  *(uint32_t *)(__ext_p_Var1 + 0x3c) = *(uint32_t *)(p3 + 0x2c);
  *(uint32_t *)(__ext_p_Var1 + 0x40) = *(uint32_t *)(p3 + 0x30);
  *(uint32_t *)(__ext_p_Var1 + 0x44) = *(uint32_t *)(p3 + 0x34);
  *(uint32_t *)(__ext_p_Var1 + 0x48) = *(uint32_t *)(p3 + 0x38);
  *(uint32_t *)(__ext_p_Var1 + 0x4c) = *(uint32_t *)(p3 + 0x3c);
  *(uint32_t *)(__ext_p_Var1 + 0x50) = *(uint32_t *)(p3 + 0x40);
  return __ext_p_Var1;
}
// void * __thiscall `vector_deleting_destructor'(CPaintTool * this, uint param_1)
// address 14007eb40
void * param_1_559(CPaintTool * p0, uint32_t p1) {
  *(uint8_t ***)p0 = __ext__vftable_;
  if ((p1 & 1) != 0) {
    __ext_operator_delete(p0);
  }
  return p0;
}
// void __thiscall ~CPaintTool(CPaintTool * this)
// address 14007eb74
void self_594(CPaintTool * p0) {
  *(uint8_t ***)p0 = __ext__vftable_;
  return;
}
// int __thiscall Activate(CPaintTool * this)
// address 14007eb90
int self_595(CPaintTool * p0) {
  int iVar1;
  
  iVar1 = 1;
  if (*(int64_t *)(p0 + 0x20) != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar1;
}
// int __thiscall Deactivate(CPaintTool * this)
// address 14007ebc0
int self_596(CPaintTool * p0) {
  int iVar1;
  
  iVar1 = 1;
  if (*(int64_t *)(p0 + 0x20) != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar1;
}
// uint __thiscall GetCursorID(CPaintTool * this)
// address 14007ebf0
uint32_t self_597(CPaintTool * p0) {
  return *(uint32_t *)(p0 + 0x30);
}
// PGSRect __thiscall GetTrackerRect(CPaintTool * this)
// address 14007ec00
void self_598(CPaintTool * p0) {
  uint64_t uVar1;
  uint64_t *__ext_puVar2;
  uint64_t *__ext_in_RDX;
  uint8_t __ext_auStack_48 [32];
  uint8_t local_28 [16];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  *__ext_in_RDX = 0;
  __ext_in_RDX[1] = 0;
  if (*(int64_t *)(p0 + 0x20) != 0) {
    __ext_puVar2 = (uint64_t *)
             (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p0 + 0x20),local_28);
    uVar1 = __ext_puVar2[1];
    *__ext_in_RDX = *__ext_puVar2;
    __ext_in_RDX[1] = uVar1;
  }
  return;
}
// bool __thiscall OnKeyDown(CPaintTool * this, uint param_1, uint param_2, uint param_3)
// address 14007ec60
uint8_t param_3_148(CPaintTool * p0, uint32_t p1, uint32_t p2, uint32_t p3) {
  uint8_t uVar1;
  
  if (*(int64_t *)(p0 + 0x20) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return (uint8_t)uVar1;
}
// bool __thiscall OnDeltaMovement(CPaintTool * this, CPoint param_1)
// address 14007ec90
uint8_t self_599(CPaintTool * p0) {
  uint8_t uVar1;
  
  if (*(int64_t **)(p0 + 0x20) == (int64_t *)0x0) {
    return false;
  }
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  uVar1 = (**(code_t **)(**(int64_t **)(p0 + 0x20) + 0x18))();
  return (uint8_t)uVar1;
}
// void __thiscall OnInvertColor(CPaintTool * this)
// address 14007ecc0
void self_600(CPaintTool * p0) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnFlipHorizontal(CPaintTool * this)
// address 14007ecf0
void self_601(CPaintTool * p0) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnFlipVertical(CPaintTool * this)
// address 14007ed20
void self_602(CPaintTool * p0) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnRotate(CPaintTool * this, int param_1)
// address 14007ed50
void param_1_560(CPaintTool * p0, int p1) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnClearSelection(CPaintTool * this)
// address 14007ed80
void self_603(CPaintTool * p0) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// bool __thiscall Query(CPaintTool * this, TOOLACTION param_1)
// address 14007edb0
uint8_t param_1_561(CPaintTool * p0, TOOLACTION p1) {
  char cVar1;
  uint8_t bVar2;
  
  bVar2 = false;
  if (*(int64_t *)(p0 + 0x20) != 0) {
    cVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (cVar1 != '\0') {
      bVar2 = true;
    }
  }
  return bVar2;
}
// int __thiscall OnMouseWheel(CPaintTool * this, uint param_1, short param_2, CPoint * param_3)
// address 14007edf0
int param_3_149(CPaintTool * p0, uint32_t p1, short p2, CPoint * p3) {
  int iVar1;
  
  iVar1 = 0;
  if (*(int64_t *)(p0 + 0x20) != 0) {
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return iVar1;
}
// void __thiscall OnStylusMove(CPaintTool * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007ee20
void param_2_291(CPaintTool * p0, tagPOINT * p1, PacketInfo * p2) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnStylusUp(CPaintTool * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007ee50
void param_2_292(CPaintTool * p0, tagPOINT * p1, PacketInfo * p2) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnStylusDown(CPaintTool * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007ee80
void param_2_293(CPaintTool * p0, tagPOINT * p1, PacketInfo * p2) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnStylusInRange(CPaintTool * this, PacketInfo * param_1)
// address 14007eeb0
void param_1_562(CPaintTool * p0, PacketInfo * p1) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnStylusOutOfRange(CPaintTool * this, PacketInfo * param_1)
// address 14007eee0
void param_1_563(CPaintTool * p0, PacketInfo * p1) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnStylusDoubleTap(CPaintTool * this, tagPOINT * param_1, PacketInfo * param_2)
// address 14007ef10
void param_2_294(CPaintTool * p0, tagPOINT * p1, PacketInfo * p2) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnSystemEvent(CPaintTool * this, tagPOINT * param_1, PacketInfo * param_2, ushort * param_3, tagSYSTEM_EVENT_DATA * param_4)
// address 14007ef40
void param_4_76(CPaintTool * p0, tagPOINT * p1, PacketInfo * p2, uint16_t * p3, tagSYSTEM_EVENT_DATA * p4) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall OnNotify(CPaintTool * this, Event * param_1)
// address 14007ef80
void param_1_564(CPaintTool * p0, Event * p1) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall StartPreview(CPaintTool * this, PREVIEW_TYPE param_1)
// address 14007efb0
void param_1_565(CPaintTool * p0, PREVIEW_TYPE p1) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall EndPreview(CPaintTool * this, PREVIEW_TYPE param_1)
// address 14007efe0
void param_1_566(CPaintTool * p0, PREVIEW_TYPE p1) {
  if (*(int64_t *)(p0 + 0x20) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// void __thiscall RegisterPaintAppServices(CPaintTool * this, IPaintAppServices * param_1)
// address 14007f010
void param_1_567(CPaintTool * p0, IPaintAppServices * p1) {
  uint32_t uVar1;
  
  *(IPaintAppServices **)(p0 + 0x28) = p1;
  uVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,*(uint32_t *)(p0 + 0x34),0,1);
  *(uint32_t *)(p0 + 0x30) = uVar1;
  return;
}
// bool __thiscall PointInCanvas(CPaintTool * this, PGSPoint * param_1)
// address 14007f050
uint8_t param_1_568(CPaintTool * p0, PGSPoint * p1) {
  uint8_t bVar1;
  uint8_t __ext_BVar2;
  CCanvas *__ext_this_00;
  uint8_t bVar3;
  uint8_t __ext_auStack_48 [32];
  int32_t local_28 [2];
  RECT local_20;
  uint64_t local_10;
  
  local_10 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  bVar3 = false;
  local_28[0] = 0;
  local_28[1] = 0;
  __ext_this_00 = (CCanvas *)(*(code_t *)__ext___guard_dispatch_icall_fptr)();
  bVar1 = __ext_CCanvas_GetSize(__ext_this_00,(PGSSize *)local_28);
  if (bVar1) {
    local_20.right = local_28[0];
    local_20.bottom = local_28[1];
    local_20.left = 0;
    local_20.top = 0;
    __ext_BVar2 = PtInRect(&local_20,*(POINT *)p1);
    bVar3 = false;
    if (__ext_BVar2 != 0) {
      bVar3 = true;
    }
  }
  return bVar3;
}
// void __thiscall ChangeState(CPaintTool * this, IToolState * param_1, CStateChangeArgs * param_2)
// address 14007f100
void param_2_295(CPaintTool * p0, IToolState * p1, CStateChangeArgs * p2) {
  uint64_t uVar1;
  
  uVar1 = *(uint64_t *)(p0 + 0x20);
  (*(code_t *)__ext___guard_dispatch_icall_fptr)(uVar1);
  *(IToolState **)(p0 + 0x20) = p1;
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400967a0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  (**(code_t **)(*(int64_t *)p1 + 0xb0))(p1,uVar1,p2);
  return;
}
// void __thiscall AdjustPointsForConstraint(CPaintTool * this, CPoint * param_1, CPoint * param_2)
// address 14007f170
void param_2_296(CPaintTool * p0, CPoint * p1, CPoint * p2) {
  int iVar1;
  uint16_t uVar2;
  int iVar3;
  int iVar4;
  uint32_t uVar5;
  uint32_t uVar6;
  int iVar7;
  
  uVar2 = GetKeyState(0x10);
  if ((uVar2 & 0x8000) != 0) {
    iVar1 = *(int *)p1;
    uVar6 = *(int *)(p1 + 4) - *(int *)(p2 + 4);
    uVar5 = iVar1 - *(int *)p2 >> 0x1f;
    iVar7 = (iVar1 - *(int *)p2 ^ uVar5) - uVar5;
    uVar5 = (int)uVar6 >> 0x1f;
    if (iVar7 == 0) {
      iVar3 = 0x96e;
    }
    else {
      iVar3 = (int)(((uVar6 ^ uVar5) - uVar5) * 1000) / iVar7;
    }
    if (iVar3 < 0x96e) {
      iVar4 = 0;
      if (0x19d < iVar3) {
        iVar4 = 0x2d;
      }
    }
    else {
      iVar4 = 0x5a;
    }
    iVar7 = (int)(((uVar6 ^ uVar5) - uVar5) + iVar7) / 2;
    if (iVar4 == 0x2d) {
      iVar3 = -iVar7;
      if (iVar1 <= *(int *)p2) {
        iVar3 = iVar7;
      }
      *(int *)p2 = iVar1 + iVar3;
      if (*(int *)(p2 + 4) < *(int *)(p1 + 4)) {
        iVar7 = -iVar7;
      }
      *(int *)(p2 + 4) = *(int *)(p1 + 4) + iVar7;
    }
    else if (iVar4 == 0x5a) {
      *(int *)p2 = iVar1;
    }
    else {
      *(int *)(p2 + 4) = *(int *)(p1 + 4);
    }
  }
  return;
}