#include "recovered.h"
// original compilation unit: occddx.cpp
// undefined __fastcall DDX_OCPropertyRO(CDataExchange * param_1, int param_2, long param_3, ushort param_4, void * param_5)
// address 1800b6ef4
void param_5_92(CDataExchange * p0, int p1, long p2, uint16_t p3, void * p4) {
  CWnd *self;
  
  if (*(int *)p0 != 0) {
    self = __ext_CDataExchange_PrepareOleCtrl(p0,p1);
    if (*(int64_t *)(self + 0x78) != 0) {
      __ext_CWnd_InvokeHelper(self,p2,2,p3,p4,(uchar *)0x0);
    }
  }
  return;
}