#include "recovered.h"
// original compilation unit: olemisc.cpp
// STUBBED: HDC__ * __cdecl _AfxOleCreateDC(tagDVTARGETDEVICE * param_1)
// address 180012eb0
uint8_t * param_1_167(...) { return {}; }
// STUBBED: int __cdecl _AfxCopyStgMedium(ushort param_1, tagSTGMEDIUM * param_2, tagSTGMEDIUM * param_3)
// address 180017a40
int param_3_39(...) { return {}; }
// void * __cdecl _AfxCopyGlobalMemory(void * param_1, void * param_2)
// address 180017ad0
void * param_2_102(void * p0, void * p1) {
  uint64_t __ext_dwBytes;
  void * __ext__Src;
  void * __ext__Dst;
  uint64_t __ext_SVar1;
  
  __ext_dwBytes = __ext_GlobalSize(p1);
  if (p0 == (void *)0x0) {
    p0 = __ext_GlobalAlloc(0x2002,__ext_dwBytes);
    if (p0 == (HGLOBAL)0x0) {
      return (void *)0x0;
    }
  }
  else {
    __ext_SVar1 = __ext_GlobalSize(p0);
    if (__ext_SVar1 < __ext_dwBytes) {
      return (void *)0x0;
    }
  }
  __ext__Src = __ext_GlobalLock(p1);
  __ext__Dst = __ext_GlobalLock(p0);
  if ((__ext__Dst == (void *)0x0) || (__ext__Src == (void *)0x0)) {
    return (void *)0x0;
  }
  __ext_memcpy(__ext__Dst,__ext__Src,__ext_dwBytes & 0xffffffff);
  __ext_GlobalUnlock(p0);
  __ext_GlobalUnlock(p1);
  return p0;
}
// STUBBED: void * __cdecl _AfxOleGetObjectDescriptorData(IOleObject * param_1, ushort * param_2, ulong param_3, _POINTL param_4, tagSIZE * param_5)
// address 1800182c0
void * param_5_6(...) { return {}; }
// STUBBED: void * __cdecl _AfxOleGetObjectDescriptorData(_GUID * param_1, ulong param_2, tagSIZE param_3, _POINTL param_4, ulong param_5, ushort * param_6, ushort * param_7)
// address 180019b78
void * param_7_3(...) { return {}; }
// tagDVTARGETDEVICE * __cdecl _AfxOleCopyTargetDevice(tagDVTARGETDEVICE * param_1)
// address 18001bfdc
tagDVTARGETDEVICE * param_1_239(tagDVTARGETDEVICE * p0) {
  tagDVTARGETDEVICE *__ext__Dst;
  
  if ((p0 == (tagDVTARGETDEVICE *)0x0) ||
     (__ext__Dst = __ext_CoTaskMemAlloc((uint64_t)p0->tdSize), __ext__Dst == (tagDVTARGETDEVICE *)0x0)) {
    return (tagDVTARGETDEVICE *)0x0;
  }
  __ext_memcpy(__ext__Dst,p0,(uint64_t)p0->tdSize);
  return __ext__Dst;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009a870
void param_2_1438(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x48));
  return;
}