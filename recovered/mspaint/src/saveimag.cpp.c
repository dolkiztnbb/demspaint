// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): saveimag.cpp
// Functions: 20
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// UINT __stdcall GetTempFileNameW(LPCWSTR lpPathName, LPCWSTR lpPrefixString, UINT uUnique, LPWSTR lpTempFileName)
// address 1400522f8
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

UINT __stdcall
GetTempFileNameW(LPCWSTR lpPathName,LPCWSTR lpPrefixString,UINT uUnique,LPWSTR lpTempFileName)

{
  DWORD DVar1;
  long lVar2;
  uint uVar3;
  undefined1 auStack_458 [32];
  WCHAR local_438 [264];
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_458;
  memset(local_228,0,0x208);
  DVar1 = GetTempPathW(0x104,local_228);
  uVar3 = 0;
  if (DVar1 != 0) {
    lVar2 = StringCchCopyW((ushort *)local_438,0x104,(ushort *)lpPathName);
    uVar3 = (uint)(-1 < lVar2);
    if (-1 < lVar2) {
      PathStripPathW(local_438);
      uVar3 = Ordinal_75(lpPrefixString,local_228,0,local_438);
    }
  }
  return uVar3;
}

//==========================================================================
// undefined8 * __fastcall CreateOptimumEncoderParameters(longlong * param_1)
// address 1400523d0
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * CreateOptimumEncoderParameters(longlong *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 auStack_48 [32];
  longlong local_28;
  longlong local_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  puVar5 = (undefined8 *)0x0;
  GetClsidOfEncoder(&ImageFormatJPEG,&local_28);
  if ((*param_1 == local_28) && (param_1[1] == local_20)) {
    puVar3 = operator_new(4);
    *puVar3 = 0x5f;
    puVar4 = operator_new(0x28);
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar5 = puVar4;
    }
    *(undefined4 *)puVar5 = 1;
    uVar2 = DAT_1400af5e8;
    uVar1 = EncoderQuality;
    *(undefined4 *)(puVar5 + 3) = 1;
    *(undefined4 *)((longlong)puVar5 + 0x1c) = 4;
    puVar5[1] = uVar1;
    puVar5[2] = uVar2;
    puVar5[4] = puVar3;
  }
  return puVar5;
}

//==========================================================================
// bool __fastcall SaveDIBGdiplus(undefined8 param_1, longlong * param_2, longlong param_3, longlong * param_4, uint * param_5)
// address 140052498
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool SaveDIBGdiplus(undefined8 param_1,longlong *param_2,longlong param_3,longlong *param_4,
                   uint *param_5)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined1 auStack_68 [32];
  undefined8 local_48;
  longlong local_40 [2];
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_68;
  bVar7 = false;
  uVar3 = GetClsidOfEncoder(param_2,local_40);
  if ((int)uVar3 != 0) {
    local_48 = 0;
    iVar2 = GdipCreateBitmapFromHBITMAP
                      (*(undefined8 *)(*(longlong *)(param_3 + 8) + 0x28),
                       *(undefined8 *)(*(longlong *)(param_3 + 8) + 0x48),&local_48);
    uVar3 = local_48;
    if (iVar2 == 0) {
      lVar1 = *(longlong *)(param_3 + 8);
      if ((0 < *(int *)(lVar1 + 0x68)) && (0 < *(int *)(lVar1 + 0x6c))) {
        GdipBitmapSetResolution
                  (local_48,(float)*(int *)(lVar1 + 0x68) * ___real_3cd013a9,
                   (float)*(int *)(lVar1 + 0x6c) * ___real_3cd013a9);
      }
      if (((*param_4 != 0) && (*param_5 != 0)) && (uVar6 = 0, *param_5 != 0)) {
        do {
          GdipSetPropertyItem(uVar3,*param_4 + uVar6 * 0x18);
          uVar5 = (int)uVar6 + 1;
          uVar6 = (ulonglong)uVar5;
        } while (uVar5 < *param_5);
      }
      puVar4 = CreateOptimumEncoderParameters(local_40);
      iVar2 = GdipSaveImageToFile(uVar3,param_1,local_40,puVar4);
      bVar7 = iVar2 == 0;
      if (puVar4 != (undefined8 *)0x0) {
        if ((puVar4[1] == EncoderQuality) && (puVar4[2] == DAT_1400af5e8)) {
          operator_delete((void *)puVar4[4]);
        }
        operator_delete(puVar4);
      }
      GdipDisposeImage(uVar3);
    }
    else {
      GdipDisposeImage(local_48);
      bVar7 = false;
    }
  }
  return bVar7;
}

//==========================================================================
// undefined __fastcall SaveDIBGdiplusWrapper(undefined8 param_1, longlong * param_2, longlong param_3, longlong * param_4, uint * param_5)
// address 140052638
//==========================================================================
void SaveDIBGdiplusWrapper
               (undefined8 param_1,longlong *param_2,longlong param_3,longlong *param_4,
               uint *param_5)

{
  SaveDIBGdiplus(param_1,param_2,param_3,param_4,param_5);
  return;
}

//==========================================================================
// BOOL __fastcall CopyWicMetadata(undefined8 param_1, LPCWSTR param_2, longlong param_3)
// address 14005265c
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

BOOL CopyWicMetadata(undefined8 param_1,LPCWSTR param_2,longlong param_3)

{
  longlong *plVar1;
  IWICBitmapDecoder *pIVar2;
  HRESULT HVar3;
  int iVar4;
  long lVar5;
  UINT UVar6;
  BOOL BVar7;
  uint uVar8;
  LPWSTR lpTempFileName;
  longlong **pplVar9;
  undefined1 auStackY_318 [32];
  IWICImagingFactory *local_2d8;
  uint local_2d0 [2];
  longlong *local_2c8;
  longlong local_2c0;
  IWICBitmapDecoder *local_2b8;
  longlong *local_2b0;
  uint local_2a8 [2];
  longlong local_2a0;
  undefined4 local_298;
  int local_294;
  longlong *local_290;
  LPCWSTR local_288;
  undefined8 local_278;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  WCHAR local_248 [264];
  ulonglong local_38;
  
  local_278 = 0xfffffffffffffffe;
  local_38 = __security_cookie ^ (ulonglong)auStackY_318;
  local_298 = 0;
  local_288 = param_2;
  memset(local_248,0,0x208);
  local_294 = 0;
  local_2d8 = (IWICImagingFactory *)0x0;
  HVar3 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_2d8);
  if (HVar3 < 0) {
    HVar3 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_2d8);
    AfxThrowOleException(HVar3);
  }
  local_2b8 = (IWICBitmapDecoder *)0x0;
  local_2b0 = (longlong *)0x0;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_2d8,param_1,0,0x80000000);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_2d8,param_1,0,0x80000000);
    AfxThrowOleException(lVar5);
  }
  lpTempFileName = (LPWSTR)0x80000000;
  UVar6 = 0;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_2d8,param_2);
  if (iVar4 < 0) {
    lpTempFileName = (LPWSTR)0x80000000;
    UVar6 = 0;
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_2d8,param_2);
    AfxThrowOleException(lVar5);
  }
  local_258 = _GUID_NULL;
  uStack_254 = _UNK_1400acee4;
  uStack_250 = _UNK_1400acee8;
  uStack_24c = _UNK_1400aceec;
  local_268 = _GUID_NULL;
  uStack_264 = _UNK_1400acee4;
  uStack_260 = _UNK_1400acee8;
  uStack_25c = _UNK_1400aceec;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_2b8,&local_258);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_2b8,&local_258);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_2b0,&local_268);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_2b0,&local_268);
    AfxThrowOleException(lVar5);
  }
  if ((CONCAT44(uStack_254,local_258) != CONCAT44(uStack_264,local_268)) ||
     (CONCAT44(uStack_24c,uStack_250) != CONCAT44(uStack_25c,uStack_260))) {
    AfxThrowOleException(-0x7ff8ffa9);
  }
  UVar6 = GetTempFileNameW(param_2,local_248,UVar6,lpTempFileName);
  if (UVar6 == 0) {
    AfxThrowOleException(-0x7fff0001);
  }
  local_2c0 = 0;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_2d8,&local_2c0);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_2d8,&local_2c0);
    AfxThrowOleException(lVar5);
  }
  local_294 = 1;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_2c0,local_248,0x40000000);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_2c0,local_248,0x40000000);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_2c0,0,0,0);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_2c0,0,0,0);
    AfxThrowOleException(lVar5);
  }
  local_2c8 = (longlong *)0x0;
  pplVar9 = &local_2c8;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_2d8,&local_268,&GUID_VendorMicrosoft);
  if (iVar4 < 0) {
    pplVar9 = &local_2c8;
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_2d8,&local_268,&GUID_VendorMicrosoft);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_2c8,local_2c0,2);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_2c8,local_2c0,2);
    AfxThrowOleException(lVar5);
  }
  pIVar2 = local_2b8;
  plVar1 = local_2c8;
  if (local_2b8 == (IWICBitmapDecoder *)0x0) {
    AfxThrowOleException(-0x7fffbffd);
  }
  if (plVar1 == (longlong *)0x0) {
    AfxThrowOleException(-0x7fffbffd);
  }
  local_2a0 = 0;
  if (pIVar2 != (IWICBitmapDecoder *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)
              (pIVar2,&_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1,&local_2a0);
  }
  if (local_2a0 != 0) {
    local_290 = (longlong *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)
                (plVar1,&_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1,&local_290);
    }
    if (local_290 == (longlong *)0x0) {
      AfxThrowOleException(-0x7fffbffe);
    }
    iVar4 = (*(code *)__guard_dispatch_icall_fptr)
                      (local_290,local_2a0,*(undefined8 *)(*local_290 + 0x38));
    if (iVar4 < 0) {
      lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_290,local_2a0);
      AfxThrowOleException(lVar5);
    }
    if (local_290 != (longlong *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
  }
  if (local_2a0 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  local_2a8[0] = 0;
  local_2d0[0] = 0;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_2b8,local_2a8);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_2b8,local_2a8);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_2b0,local_2d0);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_2b0,local_2d0);
    AfxThrowOleException(lVar5);
  }
  if (local_2a8[0] != local_2d0[0]) {
    AfxThrowOleException(-0x7ff8ffa9);
  }
  for (uVar8 = 0; uVar8 < local_2d0[0]; uVar8 = uVar8 + 1) {
    CopyWicFrameAndMetadata(local_2b8,local_2b0,local_2c8,(char)pplVar9,local_2d8,uVar8,param_3);
  }
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)();
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)();
    AfxThrowOleException(lVar5);
  }
  local_298 = 1;
  if (local_2c8 != (longlong *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if (local_2c0 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if (local_2b0 != (longlong *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if (local_2b8 != (IWICBitmapDecoder *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if (local_2d8 != (IWICImagingFactory *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  BVar7 = MoveFileExW(local_248,param_2,3);
  if ((BVar7 == 0) && (local_294 != 0)) {
    DeleteFileW(local_248);
  }
  return BVar7;
}

//==========================================================================
// undefined __fastcall CopyWicFrameAndMetadata(IWICBitmapDecoder * param_1, longlong * param_2, longlong * param_3, undefined1 param_4, IWICImagingFactory * param_5, undefined4 param_6, longlong param_7)
// address 140052de8
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void CopyWicFrameAndMetadata
               (IWICBitmapDecoder *param_1,longlong *param_2,longlong *param_3,undefined1 param_4,
               IWICImagingFactory *param_5,undefined4 param_6,longlong param_7)

{
  longlong *plVar1;
  IWICBitmapSource *pIVar2;
  IWICBitmapFrameDecode *pIVar3;
  int iVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  undefined1 auStackY_f8 [32];
  longlong *local_c8;
  IWICBitmapSource *local_c0;
  longlong local_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  IWICMetadataQueryReader *local_a8;
  IWICBitmapFrameDecode *local_a0;
  double local_98;
  double local_90;
  longlong local_88;
  IWICBitmapSource *local_80;
  IWICBitmapSource *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  longlong local_50;
  longlong local_48;
  ulonglong local_40;
  
  local_58 = 0xfffffffffffffffe;
  local_40 = __security_cookie ^ (ulonglong)auStackY_f8;
  local_a0 = (IWICBitmapFrameDecode *)0x0;
  local_b8 = 0;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(param_1,param_6,&local_a0);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(param_1,param_6,&local_a0);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(param_2,param_6,&local_b8);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(param_2,param_6,&local_b8);
    AfxThrowOleException(lVar5);
  }
  local_78 = (IWICBitmapSource *)0x0;
  lVar5 = WICOrientateFrame(param_5,param_1,local_a0,(bool)param_4,&local_78);
  if (lVar5 < 0) {
    lVar5 = WICOrientateFrame(param_5,param_1,local_a0,(bool)param_4,&local_78);
    AfxThrowOleException(lVar5);
  }
  local_c8 = (longlong *)0x0;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(param_3,&local_c8,0);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(param_3,&local_c8,0);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_c8,0);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_c8,0);
    AfxThrowOleException(lVar5);
  }
  local_90 = 0.0;
  local_98 = 0.0;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_b8,&local_90,&local_98);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_b8,&local_90,&local_98);
    AfxThrowOleException(lVar5);
  }
  dVar6 = __real_4052000000000000;
  if ((local_90 == 0.0) || (local_98 == 0.0)) {
    iVar4 = (*(code *)__guard_dispatch_icall_fptr)
                      (local_c8,__real_4052000000000000,__real_4052000000000000);
    if (-1 < iVar4) goto LAB_140053053;
    dVar7 = dVar6;
  }
  else {
    iVar4 = (*(code *)__guard_dispatch_icall_fptr)();
    if (-1 < iVar4) goto LAB_140053053;
    dVar6 = local_90;
    dVar7 = local_98;
  }
  lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_c8,dVar6,dVar7);
  AfxThrowOleException(lVar5);
LAB_140053053:
  local_ac = 0;
  local_b0 = 0;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_b8,&local_ac,&local_b0);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_b8,&local_ac,&local_b0);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_c8,local_ac,local_b0);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_c8,local_ac,local_b0);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_b8,&local_50);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_b8,&local_50);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_c8,&local_50);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_c8,&local_50);
    AfxThrowOleException(lVar5);
  }
  if (((((local_50 == GUID_WICPixelFormat1bppIndexed) && (local_48 == DAT_1400ada18)) ||
       ((local_50 == GUID_WICPixelFormat2bppIndexed && (local_48 == DAT_1400ada08)))) ||
      ((local_50 == GUID_WICPixelFormat4bppIndexed && (local_48 == DAT_1400ad9f8)))) ||
     ((local_50 == GUID_WICPixelFormat8bppIndexed && (local_48 == DAT_1400ad9e8)))) {
    local_c0 = (IWICBitmapSource *)0x0;
    iVar4 = (*(code *)__guard_dispatch_icall_fptr)(param_5,&local_c0);
    if (iVar4 < 0) {
      lVar5 = (*(code *)__guard_dispatch_icall_fptr)(param_5,&local_c0);
      AfxThrowOleException(lVar5);
    }
    iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_b8,local_c0);
    if (iVar4 < 0) {
      lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_b8,local_c0);
      AfxThrowOleException(lVar5);
    }
    iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_c8,local_c0);
    if (iVar4 < 0) {
      lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_c8,local_c0);
      AfxThrowOleException(lVar5);
    }
    if (local_c0 != (IWICBitmapSource *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
  }
  pIVar3 = local_a0;
  plVar1 = local_c8;
  if (local_a0 == (IWICBitmapFrameDecode *)0x0) {
    AfxThrowOleException(-0x7fffbffd);
  }
  if (plVar1 == (longlong *)0x0) {
    AfxThrowOleException(-0x7fffbffd);
  }
  local_c0 = (IWICBitmapSource *)0x0;
  if (pIVar3 != (IWICBitmapFrameDecode *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)
              (pIVar3,&_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1,&local_c0);
  }
  if (local_c0 != (IWICBitmapSource *)0x0) {
    local_a8 = (IWICMetadataQueryReader *)0x0;
    if (plVar1 != (longlong *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)
                (plVar1,&_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1,&local_a8);
    }
    if (local_a8 == (IWICMetadataQueryReader *)0x0) {
      AfxThrowOleException(-0x7fffbffe);
    }
    iVar4 = (*(code *)__guard_dispatch_icall_fptr)
                      (local_a8,local_c0,*(undefined8 *)(*(longlong *)local_a8 + 0x38));
    if (iVar4 < 0) {
      lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_a8,local_c0);
      AfxThrowOleException(lVar5);
    }
    if (local_a8 != (IWICMetadataQueryReader *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
  }
  if (local_c0 != (IWICBitmapSource *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  local_80 = (IWICBitmapSource *)0x0;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_a0,&local_80);
  if (-1 < iVar4) {
    local_a8 = (IWICMetadataQueryReader *)0x0;
    iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_a0,&local_a8);
    if (-1 < iVar4) {
      local_c0 = (IWICBitmapSource *)0x0;
      lVar5 = WICCreateCachedOrientedBitmapSource(param_5,local_80,local_a8,&local_c0);
      pIVar2 = local_c0;
      if (-1 < lVar5) {
        SetThumbnail((longlong *)local_c0,local_c8,(longlong *)param_5,param_7);
      }
      if (pIVar2 != (IWICBitmapSource *)0x0) {
        (*(code *)__guard_dispatch_icall_fptr)(pIVar2);
      }
    }
    if (local_a8 != (IWICMetadataQueryReader *)0x0) {
      (*(code *)__guard_dispatch_icall_fptr)();
    }
  }
  local_88 = 0;
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_c8,&local_88);
  if (-1 < iVar4) {
    local_60 = 0;
    local_70 = 0x12;
    uStack_68 = 1;
    (*(code *)__guard_dispatch_icall_fptr)(local_88,L"System.Photo.Orientation",&local_70);
    PropVariantClear((PROPVARIANT *)&local_70);
  }
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)(local_c8,local_b8,0);
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)(local_c8,local_b8,0);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code *)__guard_dispatch_icall_fptr)();
  if (iVar4 < 0) {
    lVar5 = (*(code *)__guard_dispatch_icall_fptr)();
    AfxThrowOleException(lVar5);
  }
  if (local_88 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if (local_80 != (IWICBitmapSource *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if (local_c8 != (longlong *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if (local_78 != (IWICBitmapSource *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if (local_b8 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  if (local_a0 != (IWICBitmapFrameDecode *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  return;
}

//==========================================================================
// undefined __fastcall SetThumbnail(longlong * param_1, longlong * param_2, longlong * param_3, longlong param_4)
// address 1400535e8
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void SetThumbnail(longlong *param_1,longlong *param_2,longlong *param_3,longlong param_4)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  longlong local_res18;
  longlong local_res20;
  longlong *plVar10;
  undefined4 uVar11;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_4 + 8);
  dVar8 = (double)*(uint *)(lVar1 + 0x58);
  dVar9 = (double)*(uint *)(lVar1 + 0x5c);
  dVar7 = dVar8 / ___real_4064000000000000;
  dVar6 = dVar9 / ___real_405e000000000000;
  bVar2 = true;
  if ((__real_3ff0000000000000 <= dVar7) || (__real_3ff0000000000000 <= dVar6)) {
    if ((dVar8 / dVar9 <= ___real_3ff3d70a3d70a3d6) || (__real_3ff6d3a06d3a06d4 <= dVar8 / dVar9)) {
      if (dVar6 <= dVar7) {
        dVar6 = dVar7;
      }
      uVar5 = (undefined4)(longlong)(dVar8 * (__real_3ff0000000000000 / dVar6));
      uVar4 = (undefined4)(longlong)(dVar9 * (__real_3ff0000000000000 / dVar6));
    }
    else {
      uVar5 = 0xa0;
      uVar4 = 0x78;
    }
  }
  else {
    bVar2 = false;
    uVar4 = (undefined4)local_res18;
    uVar5 = (undefined4)local_res18;
  }
  local_res18 = 0;
  plVar10 = &local_res18;
  iVar3 = (*(code *)__guard_dispatch_icall_fptr)
                    (param_3,*(undefined8 *)(lVar1 + 0x28),*(undefined8 *)(lVar1 + 0x48),2,plVar10);
  uVar11 = (undefined4)((ulonglong)plVar10 >> 0x20);
  if (-1 < iVar3) {
    (*(code *)__guard_dispatch_icall_fptr)(param_1,&local_50,&local_58);
    (*(code *)__guard_dispatch_icall_fptr)(local_res18,local_50,local_58);
    if (bVar2) {
      local_res20 = 0;
      iVar3 = (*(code *)__guard_dispatch_icall_fptr)(param_3,&local_res20);
      if ((-1 < iVar3) &&
         (iVar3 = (*(code *)__guard_dispatch_icall_fptr)
                            (local_res20,local_res18,uVar5,uVar4,CONCAT44(uVar11,1)), -1 < iVar3)) {
        (*(code *)__guard_dispatch_icall_fptr)(param_2,local_res20);
      }
      if (local_res20 != 0) {
        (*(code *)__guard_dispatch_icall_fptr)();
      }
    }
    else {
      (*(code *)__guard_dispatch_icall_fptr)(param_2,local_res18);
    }
  }
  if (local_res18 != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  return;
}

//==========================================================================
// undefined8 __fastcall AddIPTCToFile(ushort * param_1, void * param_2)
// address 1400537e8
//==========================================================================
undefined8 AddIPTCToFile(ushort *param_1,void *param_2)

{
  int iVar1;
  ulong uVar2;
  uint uVar3;
  short *psVar4;
  undefined8 uVar5;
  uint uVar6;
  CFile local_38 [32];
  
  uVar5 = 0;
  CFile::CFile(local_38);
  iVar1 = CFile::Open(local_38,param_1,2,(CFileException *)0x0);
  if (iVar1 != 0) {
    uVar2 = CFile::GetLength(local_38);
    if (2 < uVar2) {
      psVar4 = LocalAlloc(0,(ulonglong)uVar2);
      if (psVar4 != (short *)0x0) {
        uVar3 = CFile::Read(local_38,psVar4,uVar2);
        if ((((uVar3 == uVar2) && (*psVar4 == DAT_1400aeaf4)) && (2 < uVar2 - 4)) &&
           ((psVar4[1] == DAT_1400aeaf0 &&
            (iVar1 = *(byte *)((longlong)psVar4 + 5) + 2 + (uint)*(byte *)(psVar4 + 2) * 0x100,
            2 < uVar2 - iVar1)))) {
          uVar3 = iVar1 + 2;
          uVar6 = *(byte *)((longlong)param_2 + 3) + 2 +
                  (uint)*(byte *)((longlong)param_2 + 2) * 0x100;
          CFile::SetLength(local_38,uVar6 + uVar2);
          (*(code *)__guard_dispatch_icall_fptr)(local_38,0,0);
          CFile::Write(local_38,psVar4,uVar3);
          CFile::Write(local_38,param_2,uVar6);
          CFile::Write(local_38,(void *)((ulonglong)uVar3 + (longlong)psVar4),uVar2 - uVar3);
          uVar5 = 1;
        }
      }
    }
    CFile::Close(local_38);
  }
  CFile::~CFile(local_38);
  return uVar5;
}

//==========================================================================
// undefined4 __fastcall SavePropertyValuesToFile(ushort * param_1, short * param_2, undefined8 param_3, undefined8 param_4)
// address 1400539d0
//==========================================================================
undefined4
SavePropertyValuesToFile(ushort *param_1,short *param_2,undefined8 param_3,undefined8 param_4)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  undefined **ppuVar7;
  IPropertyStore *local_res20;
  
  uVar5 = 1;
  uVar2 = 0;
  psVar6 = param_2;
  while( true ) {
    if (99 < uVar2) {
      return 1;
    }
    if (*psVar6 != 0) break;
    uVar2 = uVar2 + 1;
    psVar6 = psVar6 + 0xc;
  }
  local_res20 = (IPropertyStore *)0x0;
  lVar3 = CreatePropertyStoreOnFile(param_1,true,&local_res20);
  if (-1 < lVar3) {
    bVar1 = false;
    ppuVar7 = &krgPropertyKeys;
    psVar6 = param_2;
    for (uVar2 = 0; uVar2 < 100; uVar2 = uVar2 + 1) {
      if ((*psVar6 != 0) &&
         (iVar4 = (*(code *)__guard_dispatch_icall_fptr)
                            (local_res20,*ppuVar7,param_2 + (ulonglong)uVar2 * 0xc), -1 < iVar4)) {
        bVar1 = true;
      }
      psVar6 = psVar6 + 0xc;
      ppuVar7 = ppuVar7 + 1;
    }
    if (bVar1) {
      iVar4 = (*(code *)__guard_dispatch_icall_fptr)();
      uVar5 = 1;
      if (iVar4 < 0) {
        uVar5 = 0;
      }
    }
  }
  if (local_res20 != (IPropertyStore *)0x0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  return uVar5;
}

//==========================================================================
// BOOL __stdcall ReplaceFileW(LPCWSTR lpReplacedFileName, LPCWSTR lpReplacementFileName, LPCWSTR lpBackupFileName, DWORD dwReplaceFlags, LPVOID lpExclude, LPVOID lpReserved)
// address 140053ad0
//==========================================================================
BOOL __stdcall
ReplaceFileW(LPCWSTR lpReplacedFileName,LPCWSTR lpReplacementFileName,LPCWSTR lpBackupFileName,
            DWORD dwReplaceFlags,LPVOID lpExclude,LPVOID lpReserved)

{
  bool bVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  PSECURITY_DESCRIPTOR local_58;
  PACL pAStack_50;
  _FILETIME local_48;
  DWORD local_40;
  undefined1 local_3c;
  CFile local_38 [8];
  HANDLE local_30;
  
  if ((dwReplaceFlags == 0) ||
     (iVar2 = _wcsicmp(lpReplacementFileName,lpBackupFileName), iVar2 != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  local_40 = 0;
  local_3c = 0;
  local_58 = (HLOCAL)0x0;
  pAStack_50 = (PACL)0x0;
  if (bVar1) {
    local_40 = GetFileAttributesW(lpBackupFileName);
    if (local_40 != 0xffffffff) {
      CFile::CFile(local_38);
      iVar2 = CFile::Open(local_38,(ushort *)lpBackupFileName,0x20,(CFileException *)0x0);
      if (iVar2 != 0) {
        BVar3 = GetFileTime(local_30,&local_48,(LPFILETIME)0x0,(LPFILETIME)0x0);
        if (BVar3 != 0) {
          local_3c = 1;
        }
      }
      CFile::~CFile(local_38);
    }
    DVar4 = GetNamedSecurityInfoW
                      (lpBackupFileName,SE_FILE_OBJECT,4,(PSID *)0x0,(PSID *)0x0,&pAStack_50,
                       (PACL *)0x0,&local_58);
    if (DVar4 != 0) {
      if (local_58 != (HLOCAL)0x0) {
        LocalFree(local_58);
      }
      pAStack_50 = (PACL)0x0;
    }
  }
  if (dwReplaceFlags != 0) {
    CodecUtil::CopyAlternateStreams((ushort *)lpBackupFileName,(ushort *)lpReplacedFileName);
  }
  if (bVar1) {
    BVar3 = MoveFileExW(lpReplacedFileName,lpReplacementFileName,3);
    if ((BVar3 != 0) &&
       (CodecUtil::PersistedFileAttributes::CopyToFile
                  ((PersistedFileAttributes *)&local_48,(ushort *)lpReplacementFileName),
       local_58 != (HLOCAL)0x0)) {
      SetNamedSecurityInfoW
                (lpReplacementFileName,SE_FILE_OBJECT,4,(PSID)0x0,(PSID)0x0,pAStack_50,(PACL)0x0);
    }
  }
  else {
    BVar3 = CopyFileW(lpReplacedFileName,lpReplacementFileName,0);
    DeleteFileW(lpReplacedFileName);
  }
  if (local_58 != (HLOCAL)0x0) {
    LocalFree(local_58);
  }
  return BVar3;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098816
//==========================================================================
void `CPBFrame::InitRibbonUI'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined * __fastcall catch$14(undefined8 param_1, longlong param_2)
// address 140099850
//==========================================================================
undefined * `CopyWicMetadata'::__l1::catch_14(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0xa8));
  return &DAT_140052d68;
}

//==========================================================================
// undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140099885
//==========================================================================
void `CopyWicMetadata'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x88));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140099897
//==========================================================================
void `CopyWicFrameAndMetadata'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400998cd
//==========================================================================
void `SetThumbnail'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400998df
//==========================================================================
void `SetThumbnail'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
  ::~CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
            ((CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
              *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1400998f1
//==========================================================================
undefined * `AddIPTCToFile'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x28));
  return &DAT_140053987;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099923
//==========================================================================
void `AddIPTCToFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00014009992a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CFile::~CFile((CFile *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 14009993c
//==========================================================================
undefined * `ReplaceFileW'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x48));
  *(undefined4 *)(param_2 + 200) = 0;
  return &DAT_140053cd3;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099974
//==========================================================================
void `ReplaceFileW'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CodecUtil::Acl::~Acl((Acl *)(param_2 + 0x50));
  return;
}
