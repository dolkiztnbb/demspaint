#include "recovered.h"
// original compilation unit: winctrl6.cpp
// int __thiscall GetOrderArray(CHeaderCtrl * this, int * param_1, int param_2)
// address 18001ef20
int param_2_153(CHeaderCtrl * p0, int * p1, int p2) {
  int64_t __ext_LVar1;
  
                    /* 0x1ef20  3624   */
  if ((p2 == -1) && (__ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1200,0,0), (int)__ext_LVar1 == -1)
     ) {
    return 0;
  }
  __ext_LVar1 = __ext_SendMessageW(*(void * *)(p0 + 0x40),0x1211,(int64_t)p2,(int64_t)p1);
  return (int)__ext_LVar1;
}