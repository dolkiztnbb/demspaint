#include "recovered.h"
// original compilation unit: oledobj1.cpp
// IDataObject * __thiscall GetIDataObject(COleDataObject * this, int param_1)
// address 180017430
IDataObject * param_1_198(COleDataObject * p0, int p1) {
  IDataObject *__ext_pIVar1;
  
                    /* 0x17430  3345   */
  __ext_EnsureClipboardObject(p0);
  __ext_pIVar1 = *(IDataObject **)p0;
  if ((p1 != 0) && (__ext_pIVar1 != (IDataObject *)0x0)) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar1);
  }
  return __ext_pIVar1;
}
// void __thiscall EnsureClipboardObject(COleDataObject * this)
// address 180017470
void self_272(COleDataObject * p0) {
  int32_t __ext_HVar1;
  LPDATAOBJECT local_res8;
  
                    /* 0x17470  2677   */
  if ((*(int *)(p0 + 0x10) != 0) && (*(int64_t *)p0 == 0)) {
    __ext_HVar1 = __ext_OleGetClipboard(&local_res8);
    if (__ext_HVar1 == 0) {
      __ext_Release(p0);
      *(LPDATAOBJECT *)p0 = local_res8;
      *(uint32_t *)(p0 + 0x14) = 1;
    }
  }
  return;
}
// int __thiscall IsDataAvailable(COleDataObject * this, ushort param_1, tagFORMATETC * param_2)
// address 1800179a0
int param_2_101(COleDataObject * p0, uint16_t p1, tagFORMATETC * p2) {
  int iVar1;
  uint32_t uVar2;
  tagFORMATETC *__ext_ptVar3;
  tagFORMATETC local_28;
  
                    /* 0x179a0  4328   */
  if (*(int *)(p0 + 0x10) == 0) {
    __ext_ptVar3 = __ext__AfxFillFormatEtc(p2,p1,&local_28);
    iVar1 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(uint64_t *)p0,__ext_ptVar3);
    uVar2 = (uint32_t)(iVar1 == 0);
  }
  else {
    uVar2 = __ext_IsClipboardFormatAvailable((uint32_t)p1);
  }
  return uVar2;
}
// void __thiscall Release(COleDataObject * this)
// address 180019640
void self_296(COleDataObject * p0) {
                    /* 0x19640  5880   */
  __ext__AfxRelease((IUnknown **)(p0 + 8));
  if (*(int64_t *)p0 != 0) {
    if (*(int *)(p0 + 0x14) != 0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
    *(uint64_t *)p0 = 0;
  }
  *(uint32_t *)(p0 + 0x10) = 0;
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008b88e
void param_2_1266(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 200));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 18008b89a
void param_2_1267(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x68));
  return;
}
// undefined * __fastcall catch$4(undefined8 param_1, longlong param_2)
// address 18008b8a6
uint8_t * param_2_1268(uint64_t p0, int64_t p1) {
  if (*(int64_t *)(p1 + 0xb0) != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(*(int64_t *)(p1 + 0xb0),1);
  }
  *(uint64_t *)(p1 + 0xb0) = 0;
  __ext_CException_Delete(*(CException **)(p1 + 0x70));
  return __mk_addr_of(__ext_DAT_18008b871);
}