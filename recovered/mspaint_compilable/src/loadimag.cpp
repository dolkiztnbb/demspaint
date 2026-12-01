#include "recovered.h"
// original compilation unit: loadimag.cpp
// undefined __fastcall `dynamic_initializer_for_'g_header_init_InitializeStagingHeaderApi''(void)
// address 140001920
void wil_details_dynamic_initializer_for_g_header_init_InitializeStagingHeaderApi(void) {
  __ext__g_wil_details_apiRecordFeatureUsage = __ext_RecordFeatureUsage_exref;
  __ext__g_wil_details_apiSubscribeFeatureStateChangeNotification =
       __ext_SubscribeFeatureStateChangeNotification_exref;
  __ext__g_wil_details_apiUnsubscribeFeatureStateChangeNotification =
       __ext_UnsubscribeFeatureStateChangeNotification_exref;
  return;
}
// undefined8 __fastcall LoadIPTCFromFile(ushort * param_1, undefined8 * param_2)
// address 140031b14
uint64_t param_2_116(uint16_t * p0, uint64_t * p1) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  short *__ext_hMem;
  HGLOBAL __ext__Dst;
  uint32_t uVar4;
  short *__ext__Src;
  uint64_t uVar5;
  uint64_t uVar6;
  CFile local_30 [40];
  
  uVar5 = 0;
  __ext_CFile_CFile(local_30);
  iVar1 = __ext_CFile_Open(local_30,p0,0x20,(CFileException *)0x0);
  if (iVar1 != 0) {
    uVar2 = __ext_CFile_GetLength(local_30);
    if ((4 < uVar2) && (__ext_hMem = LocalAlloc(0,(uint64_t)uVar2), __ext_hMem != (short *)0x0)) {
      uVar3 = __ext_CFile_Read(local_30,__ext_hMem,uVar2);
      if ((uVar3 == uVar2) && (*__ext_hMem == __ext_DAT_1400adfe4)) {
        uVar6 = 2;
        if (2 < uVar2 - 4) {
          while( true ) {
            uVar3 = (uint32_t)uVar6;
            __ext__Src = (short *)(uVar6 + (int64_t)__ext_hMem);
            if (*__ext__Src == __ext_DAT_1400adfe0) break;
            uVar4 = *(uint8_t *)((uint64_t)(uVar3 + 3) + (int64_t)__ext_hMem) + 2 +
                    (uint32_t)*(uint8_t *)((uint64_t)(uVar3 + 2) + (int64_t)__ext_hMem) * 0x100;
            if (*__ext__Src == __ext_DAT_1400adfdc) {
              if ((uVar4 <= uVar2) && (uVar3 < uVar2 - uVar4)) {
                __ext__Dst = GlobalAlloc(0,(uint64_t)uVar4);
                *p1 = __ext__Dst;
                if (__ext__Dst != (HGLOBAL)0x0) {
                  __ext_memcpy(__ext__Dst,__ext__Src,(uint64_t)uVar4);
                  uVar5 = 1;
                }
              }
              break;
            }
            uVar6 = (uint64_t)(uVar3 + uVar4);
            if (uVar2 - 4 <= uVar3 + uVar4) break;
          }
        }
      }
      LocalFree(__ext_hMem);
    }
    __ext_CFile_Close(local_30);
  }
  __ext_CFile_CFile(local_30);
  return uVar5;
}
// STUBBED: undefined __fastcall LoadPropertyValuesFromFile(ushort * param_1, longlong param_2)
// address 140031cbc
void param_2_117(...) { }
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400981de
void param_2_531(uint64_t p0, int64_t p1) {
  __ext_Gdiplus_Bitmap_Bitmap((Bitmap *)(p1 + 0xa8));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400981f0
void param_2_532(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x0001400981f7. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CFile_CFile((CFile *)(p1 + 0x28));
  return;
}