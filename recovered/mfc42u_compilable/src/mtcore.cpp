#include "recovered.h"
// original compilation unit: mtcore.cpp
// void __thiscall ~CSyncObject(CSyncObject * this)
// address 1800023b0
void self_15(CSyncObject * p0) {
                    /* 0x23b0  1043   */
  *(uint8_t ***)p0 = __ext__vftable_;
  if (*(void * *)(p0 + 8) != (void *)0x0) {
    __ext_CloseHandle(*(void * *)(p0 + 8));
    *(uint64_t *)(p0 + 8) = 0;
  }
  *(uint8_t ***)p0 = __ext_CObject_vftable;
  return;
}