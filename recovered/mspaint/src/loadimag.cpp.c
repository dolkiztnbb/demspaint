// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): loadimag.cpp
// Functions: 5
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_header_init_InitializeStagingHeaderApi''(void)
// address 140001920
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wil::details::_dynamic_initializer_for__g_header_init_InitializeStagingHeaderApi__(void)

{
  _g_wil_details_apiRecordFeatureUsage = RecordFeatureUsage_exref;
  _g_wil_details_apiSubscribeFeatureStateChangeNotification =
       SubscribeFeatureStateChangeNotification_exref;
  _g_wil_details_apiUnsubscribeFeatureStateChangeNotification =
       UnsubscribeFeatureStateChangeNotification_exref;
  return;
}

//==========================================================================
// undefined8 __fastcall LoadIPTCFromFile(ushort * param_1, undefined8 * param_2)
// address 140031b14
//==========================================================================
undefined8 LoadIPTCFromFile(ushort *param_1,undefined8 *param_2)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  short *hMem;
  HGLOBAL _Dst;
  uint uVar4;
  short *_Src;
  undefined8 uVar5;
  ulonglong uVar6;
  CFile local_30 [40];
  
  uVar5 = 0;
  CFile::CFile(local_30);
  iVar1 = CFile::Open(local_30,param_1,0x20,(CFileException *)0x0);
  if (iVar1 != 0) {
    uVar2 = CFile::GetLength(local_30);
    if ((4 < uVar2) && (hMem = LocalAlloc(0,(ulonglong)uVar2), hMem != (short *)0x0)) {
      uVar3 = CFile::Read(local_30,hMem,uVar2);
      if ((uVar3 == uVar2) && (*hMem == DAT_1400adfe4)) {
        uVar6 = 2;
        if (2 < uVar2 - 4) {
          while( true ) {
            uVar3 = (uint)uVar6;
            _Src = (short *)(uVar6 + (longlong)hMem);
            if (*_Src == DAT_1400adfe0) break;
            uVar4 = *(byte *)((ulonglong)(uVar3 + 3) + (longlong)hMem) + 2 +
                    (uint)*(byte *)((ulonglong)(uVar3 + 2) + (longlong)hMem) * 0x100;
            if (*_Src == DAT_1400adfdc) {
              if ((uVar4 <= uVar2) && (uVar3 < uVar2 - uVar4)) {
                _Dst = GlobalAlloc(0,(ulonglong)uVar4);
                *param_2 = _Dst;
                if (_Dst != (HGLOBAL)0x0) {
                  memcpy(_Dst,_Src,(ulonglong)uVar4);
                  uVar5 = 1;
                }
              }
              break;
            }
            uVar6 = (ulonglong)(uVar3 + uVar4);
            if (uVar2 - 4 <= uVar3 + uVar4) break;
          }
        }
      }
      LocalFree(hMem);
    }
    CFile::Close(local_30);
  }
  CFile::~CFile(local_30);
  return uVar5;
}

//==========================================================================
// undefined __fastcall LoadPropertyValuesFromFile(ushort * param_1, longlong param_2)
// address 140031cbc
//==========================================================================
void LoadPropertyValuesFromFile(ushort *param_1,longlong param_2)

{
  long lVar1;
  ulonglong uVar2;
  undefined **ppuVar3;
  IPropertyStore *local_res20;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  local_res20 = (IPropertyStore *)0x0;
  lVar1 = CreatePropertyStoreOnFile(param_1,false,&local_res20);
  if (-1 < lVar1) {
    ppuVar3 = &krgPropertyKeys;
    for (uVar2 = 0; (uint)uVar2 < 100; uVar2 = (ulonglong)((uint)uVar2 + 1)) {
      (*(code *)__guard_dispatch_icall_fptr)
                (local_res20,*ppuVar3,param_2 + uVar2 * 0x18,*(undefined8 *)local_res20,uVar4);
      ppuVar3 = ppuVar3 + 1;
    }
  }
  if (local_res20 != (IPropertyStore *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400981de
//==========================================================================
void `LoadDIBGdiplus'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Gdiplus::Bitmap::~Bitmap((Bitmap *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400981f0
//==========================================================================
void `LoadIPTCFromFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001400981f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CFile::~CFile((CFile *)(param_2 + 0x28));
  return;
}
