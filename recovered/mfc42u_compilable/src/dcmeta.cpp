#include "recovered.h"
// original compilation unit: dcmeta.cpp
// void __thiscall SetAttribDC(CMetaFileDC * this, HDC__ * param_1)
// address 1800130b0
void param_1_168(CMetaFileDC * p0, uint8_t * p1) {
                    /* 0x130b0  6229   */
  if (p1 == *(uint8_t **)(p0 + 8)) {
    p1 = *(uint8_t **)(p0 + 0x10);
  }
  else {
    *(uint8_t **)(p0 + 0x10) = p1;
  }
  if (*(uint8_t **)(p0 + 8) == p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001800218b0. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
    (**(code_t **)(*(int64_t *)p0 + 0x38))();
    return;
  }
  return;
}
// void __thiscall ~CMetaFileDC(CMetaFileDC * this)
// address 180013110
void self_238(CMetaFileDC * p0) {
  uint8_t *hdc;
  HMETAFILE __ext_hmf;
  
                    /* 0x13110  927   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(int64_t *)(p0 + 8) != 0) {
    hdc = __ext_CDC_Detach((CDC *)p0);
    __ext_hmf = __ext_CloseMetaFile(hdc);
    __ext_DeleteMetaFile(__ext_hmf);
  }
  __ext_CDC_CDC((CDC *)p0);
  return;
}