#include "recovered.h"
// original compilation unit: oledobj2.cpp
// STUBBED: void __thiscall DelayRenderData(COleDataSource * this, ushort param_1, tagFORMATETC * param_2)
// address 180017620
void param_2_97(...) { }
// STUBBED: long __thiscall GetData(XDataObject * this, tagFORMATETC * param_1, tagSTGMEDIUM * param_2)
// address 180017680
long param_2_98(...) { return {}; }
// STUBBED: AFX_DATACACHE_ENTRY * __thiscall GetCacheEntry(COleDataSource * this, tagFORMATETC * param_1, tagDATADIR param_2)
// address 1800177d0
AFX_DATACACHE_ENTRY * param_2_99(...) { return {}; }
// STUBBED: AFX_DATACACHE_ENTRY * __thiscall Lookup(COleDataSource * this, tagFORMATETC * param_1, tagDATADIR param_2)
// address 1800178d0
AFX_DATACACHE_ENTRY * param_2_100(...) { return {}; }
// STUBBED: long __thiscall EnumFormatEtc(XDataObject * this, ulong param_1, IEnumFORMATETC * * param_2)
// address 18001be20
long param_2_134(...) { return {}; }
// int __thiscall OnNext(CEnumFormatEtc * this, void * param_1)
// address 18001c980
int param_1_243(CEnumFormatEtc * p0, void * p1) {
  int iVar1;
  tagDVTARGETDEVICE *__ext_ptVar2;
  
                    /* 0x1c980  5221   */
  iVar1 = __ext_CEnumArray_OnNext((CEnumArray *)p0,p1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    if (*(tagDVTARGETDEVICE **)((int64_t)p1 + 8) != (tagDVTARGETDEVICE *)0x0) {
      __ext_ptVar2 = __ext__AfxOleCopyTargetDevice(*(tagDVTARGETDEVICE **)((int64_t)p1 + 8));
      *(tagDVTARGETDEVICE **)((int64_t)p1 + 8) = __ext_ptVar2;
      if (__ext_ptVar2 == (tagDVTARGETDEVICE *)0x0) {
                    /* __ext_WARNING: __ext_Subroutine __ext_does not return */
        AfxThrowMemoryException();
      }
    }
    iVar1 = 1;
  }
  return iVar1;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022360
void param_2_232(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x90));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800224c4
uint8_t * param_2_243(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x60) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_180017747);
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180022ab7
uint8_t * param_2_279(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_18001befe);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008bd1a
void param_2_1274(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18008bd26
uint8_t * param_2_1275(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x20));
  *(long *)(p1 + 0x60) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x20));
  return __mk_addr_of(__ext_DAT_18008bcf1);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008bf1e
void param_2_1277(uint64_t p0, int64_t p1) {
  __ext_CSharedFile_CSharedFile((CSharedFile *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18008bf2a
void param_2_1278(uint64_t p0, int64_t p1) {
  __ext_COleStreamFile_COleStreamFile((COleStreamFile *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18008c075
void param_2_1279(uint64_t p0, int64_t p1) {
  __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2((AFX_MAINTAIN_STATE2 *)(p1 + 0x40));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18008c081
uint8_t * param_2_1280(uint64_t p0, int64_t p1) {
  long lVar1;
  
  lVar1 = __ext_COleException_Process(*(CException **)(p1 + 0x30));
  *(long *)(p1 + 0x70) = lVar1;
  __ext_CException_Delete(*(CException **)(p1 + 0x30));
  return __mk_addr_of(__ext_DAT_18008c045);
}