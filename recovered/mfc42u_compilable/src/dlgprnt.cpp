#include "recovered.h"
// original compilation unit: dlgprnt.cpp
// undefined __thiscall CPrintDialog(CPrintDialog * this, int param_1, ulong param_2, CWnd * param_3)
// address 18001cf40
CPrintDialog * param_3_49(CPrintDialog * p0, int p1, uint32_t p2, CWnd * p3) {
  uint32_t *__ext_puVar1;
  int iVar2;
  
                    /* 0x1cf40  542   */
  __ext_CCommonDialog_CCommonDialog((CCommonDialog *)p0,p3);
  *(uint8_t ***)p0 = __ext__vftable_;
  *(CPrintDialog **)(p0 + 0xc0) = p0 + 200;
  __ext_memset(p0 + 200,0,0x78);
  **(uint32_t **)(p0 + 0xc0) = 0x78;
  *(uint32_t *)(*(int64_t *)(p0 + 0xc0) + 0x28) = p2 | 0x3000;
  if (__ext_DAT_180149380 == 0) {
    iVar2 = AfxHelpEnabled();
    if (iVar2 != 0) {
      *(uint32_t *)(*(int64_t *)(p0 + 0xc0) + 0x28) =
           *(uint32_t *)(*(int64_t *)(p0 + 0xc0) + 0x28) | 0x800;
    }
  }
  *(code_t **)(*(int64_t *)(p0 + 0xc0) + 0x48) = __ext__AfxCommDlgProc;
  *(code_t **)(*(int64_t *)(p0 + 0xc0) + 0x50) = __ext__AfxCommDlgProc;
  if (p1 == 0) {
    *(uint32_t *)(p0 + 0x80) = 0x7008;
    __ext_puVar1 = (uint32_t *)(*(int64_t *)(p0 + 0xc0) + 0x28);
    *__ext_puVar1 = *__ext_puVar1 | 0x100;
  }
  else {
    *(uint32_t *)(p0 + 0x80) = 0x7009;
    __ext_puVar1 = (uint32_t *)(*(int64_t *)(p0 + 0xc0) + 0x28);
    *__ext_puVar1 = *__ext_puVar1 | 0x40;
  }
  *(uint32_t *)(*(int64_t *)(p0 + 0xc0) + 0x28) =
       *(uint32_t *)(*(int64_t *)(p0 + 0xc0) + 0x28) & 0xfffffdff;
  return p0;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022bd6
void param_2_286(uint64_t p0, int64_t p1) {
  __ext_COlePropertiesDialog_COlePropertiesDialog(*(COlePropertiesDialog **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180057c27
void param_2_784(uint64_t p0, int64_t p1) {
  __ext_COlePropertiesDialog_COlePropertiesDialog(*(COlePropertiesDialog **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180057ce3
void param_2_785(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}