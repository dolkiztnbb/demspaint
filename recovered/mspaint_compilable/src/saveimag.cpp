#include "recovered.h"
// original compilation unit: saveimag.cpp
// UINT __stdcall GetTempFileNameW(LPCWSTR lpPathName, LPCWSTR lpPrefixString, UINT uUnique, LPWSTR lpTempFileName)
// address 1400522f8
uint32_t lpTempFileName(uint16_t * p0, uint16_t * p1, uint32_t p2, uint16_t * p3) {
  uint32_t __ext_DVar1;
  long lVar2;
  uint32_t uVar3;
  uint8_t __ext_auStack_458 [32];
  uint16_t local_438 [264];
  uint16_t local_228 [264];
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_458;
  __ext_memset(local_228,0,0x208);
  __ext_DVar1 = GetTempPathW(0x104,local_228);
  uVar3 = 0;
  if (__ext_DVar1 != 0) {
    lVar2 = __ext_StringCchCopyW((uint16_t *)local_438,0x104,(uint16_t *)p0);
    uVar3 = (uint32_t)(-1 < lVar2);
    if (-1 < lVar2) {
      PathStripPathW(local_438);
      uVar3 = __ext_Ordinal_75(p1,local_228,0,local_438);
    }
  }
  return uVar3;
}
// undefined8 * __fastcall CreateOptimumEncoderParameters(longlong * param_1)
// address 1400523d0
uint64_t * param_1_378(int64_t * p0) {
  uint64_t uVar1;
  uint64_t uVar2;
  uint32_t *__ext_puVar3;
  uint64_t *__ext_puVar4;
  uint64_t *__ext_puVar5;
  uint8_t __ext_auStack_48 [32];
  int64_t local_28;
  int64_t local_20;
  uint64_t local_18;
  
  local_18 = __ext___security_cookie ^ (uint64_t)__ext_auStack_48;
  __ext_puVar5 = (uint64_t *)0x0;
  __ext_GetClsidOfEncoder(__mk_addr_of(__ext_ImageFormatJPEG),&local_28);
  if ((*p0 == local_28) && (p0[1] == local_20)) {
    __ext_puVar3 = __ext_operator_new(4);
    *__ext_puVar3 = 0x5f;
    __ext_puVar4 = __ext_operator_new(0x28);
    if (__ext_puVar4 != (uint64_t *)0x0) {
      *__ext_puVar4 = 0;
      __ext_puVar4[1] = 0;
      __ext_puVar4[2] = 0;
      __ext_puVar4[3] = 0;
      __ext_puVar4[4] = 0;
      __ext_puVar5 = __ext_puVar4;
    }
    *(uint32_t *)__ext_puVar5 = 1;
    uVar2 = __ext_DAT_1400af5e8;
    uVar1 = __ext_EncoderQuality;
    *(uint32_t *)(__ext_puVar5 + 3) = 1;
    *(uint32_t *)((int64_t)__ext_puVar5 + 0x1c) = 4;
    __ext_puVar5[1] = uVar1;
    __ext_puVar5[2] = uVar2;
    __ext_puVar5[4] = (uint64_t)(uintptr_t)(__ext_puVar3);
  }
  return __ext_puVar5;
}
// bool __fastcall SaveDIBGdiplus(undefined8 param_1, longlong * param_2, longlong param_3, longlong * param_4, uint * param_5)
// address 140052498
uint8_t param_5_12(uint64_t p0, int64_t * p1, int64_t p2, int64_t * p3, uint32_t * p4) {
  int64_t lVar1;
  int iVar2;
  uint64_t uVar3;
  uint64_t *__ext_puVar4;
  uint32_t uVar5;
  uint64_t uVar6;
  uint8_t bVar7;
  uint8_t __ext_auStack_68 [32];
  uint64_t local_48;
  int64_t local_40 [2];
  uint64_t local_30;
  
  local_30 = __ext___security_cookie ^ (uint64_t)__ext_auStack_68;
  bVar7 = false;
  uVar3 = __ext_GetClsidOfEncoder(p1,local_40);
  if ((int)uVar3 != 0) {
    local_48 = 0;
    iVar2 = GdipCreateBitmapFromHBITMAP
                      (*(uint64_t *)(*(int64_t *)(p2 + 8) + 0x28),
                       *(uint64_t *)(*(int64_t *)(p2 + 8) + 0x48),&local_48);
    uVar3 = local_48;
    if (iVar2 == 0) {
      lVar1 = *(int64_t *)(p2 + 8);
      if ((0 < *(int *)(lVar1 + 0x68)) && (0 < *(int *)(lVar1 + 0x6c))) {
        GdipBitmapSetResolution
                  (local_48,(float)*(int *)(lVar1 + 0x68) * __ext____real_3cd013a9,
                   (float)*(int *)(lVar1 + 0x6c) * __ext____real_3cd013a9);
      }
      if (((*p3 != 0) && (*p4 != 0)) && (uVar6 = 0, *p4 != 0)) {
        do {
          GdipSetPropertyItem(uVar3,*p3 + uVar6 * 0x18);
          uVar5 = (int)uVar6 + 1;
          uVar6 = (uint64_t)uVar5;
        } while (uVar5 < *p4);
      }
      __ext_puVar4 = __ext_CreateOptimumEncoderParameters(local_40);
      iVar2 = GdipSaveImageToFile(uVar3,p0,local_40,__ext_puVar4);
      bVar7 = iVar2 == 0;
      if (__ext_puVar4 != (uint64_t *)0x0) {
        if ((__ext_puVar4[1] == __ext_EncoderQuality) && (__ext_puVar4[2] == __ext_DAT_1400af5e8)) {
          __ext_operator_delete((void *)__ext_puVar4[4]);
        }
        __ext_operator_delete(__ext_puVar4);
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
// undefined __fastcall SaveDIBGdiplusWrapper(undefined8 param_1, longlong * param_2, longlong param_3, longlong * param_4, uint * param_5)
// address 140052638
void param_5_13(uint64_t p0, int64_t * p1, int64_t p2, int64_t * p3, uint32_t * p4) {
  __ext_SaveDIBGdiplus(p0,p1,p2,p3,p4);
  return;
}
// BOOL __fastcall CopyWicMetadata(undefined8 param_1, LPCWSTR param_2, longlong param_3)
// address 14005265c
uint8_t param_3_104(uint64_t p0, uint16_t * p1, int64_t p2) {
  int64_t *__ext_plVar1;
  IWICBitmapDecoder *__ext_pIVar2;
  int32_t __ext_HVar3;
  int iVar4;
  long lVar5;
  uint32_t __ext_UVar6;
  uint8_t __ext_BVar7;
  uint32_t uVar8;
  uint16_t * lpTempFileName;
  int64_t **__ext_pplVar9;
  uint8_t __ext_auStackY_318 [32];
  IWICImagingFactory *local_2d8;
  uint32_t local_2d0 [2];
  int64_t *local_2c8;
  int64_t local_2c0;
  IWICBitmapDecoder *local_2b8;
  int64_t *local_2b0;
  uint32_t local_2a8 [2];
  int64_t local_2a0;
  uint32_t local_298;
  int local_294;
  int64_t *local_290;
  uint16_t * local_288;
  uint64_t local_278;
  uint32_t local_268;
  uint32_t __ext_uStack_264;
  uint32_t __ext_uStack_260;
  uint32_t __ext_uStack_25c;
  uint32_t local_258;
  uint32_t __ext_uStack_254;
  uint32_t __ext_uStack_250;
  uint32_t __ext_uStack_24c;
  uint16_t local_248 [264];
  uint64_t local_38;
  
  local_278 = 0xfffffffffffffffe;
  local_38 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_318;
  local_298 = 0;
  local_288 = p1;
  __ext_memset(local_248,0,0x208);
  local_294 = 0;
  local_2d8 = (IWICImagingFactory *)0x0;
  __ext_HVar3 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_WICImagingFactory2),(LPUNKNOWN)0x0,1,
                           (IID *)__mk_addr_of(__ext__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70),&local_2d8);
  if (__ext_HVar3 < 0) {
    __ext_HVar3 = CoCreateInstance((IID *)__mk_addr_of(__ext_CLSID_WICImagingFactory2),(LPUNKNOWN)0x0,1,
                             (IID *)__mk_addr_of(__ext__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70),&local_2d8);
    AfxThrowOleException(__ext_HVar3);
  }
  local_2b8 = (IWICBitmapDecoder *)0x0;
  local_2b0 = (int64_t *)0x0;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2d8,p0,0,0x80000000);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2d8,p0,0,0x80000000);
    AfxThrowOleException(lVar5);
  }
  lpTempFileName = (uint16_t *)0x80000000;
  __ext_UVar6 = 0;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2d8,p1);
  if (iVar4 < 0) {
    lpTempFileName = (uint16_t *)0x80000000;
    __ext_UVar6 = 0;
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2d8,p1);
    AfxThrowOleException(lVar5);
  }
  local_258 = __ext__GUID_NULL;
  __ext_uStack_254 = __ext__UNK_1400acee4;
  __ext_uStack_250 = __ext__UNK_1400acee8;
  __ext_uStack_24c = __ext__UNK_1400aceec;
  local_268 = __ext__GUID_NULL;
  __ext_uStack_264 = __ext__UNK_1400acee4;
  __ext_uStack_260 = __ext__UNK_1400acee8;
  __ext_uStack_25c = __ext__UNK_1400aceec;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2b8,&local_258);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2b8,&local_258);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2b0,&local_268);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2b0,&local_268);
    AfxThrowOleException(lVar5);
  }
  if ((CONCAT44(__ext_uStack_254,local_258) != CONCAT44(__ext_uStack_264,local_268)) ||
     (CONCAT44(__ext_uStack_24c,__ext_uStack_250) != CONCAT44(__ext_uStack_25c,__ext_uStack_260))) {
    AfxThrowOleException(-0x7ff8ffa9);
  }
  __ext_UVar6 = GetTempFileNameW(p1,local_248,__ext_UVar6,lpTempFileName);
  if (__ext_UVar6 == 0) {
    AfxThrowOleException(-0x7fff0001);
  }
  local_2c0 = 0;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2d8,&local_2c0);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2d8,&local_2c0);
    AfxThrowOleException(lVar5);
  }
  local_294 = 1;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2c0,local_248,0x40000000);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2c0,local_248,0x40000000);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2c0,0,0,0);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2c0,0,0,0);
    AfxThrowOleException(lVar5);
  }
  local_2c8 = (int64_t *)0x0;
  __ext_pplVar9 = &local_2c8;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2d8,&local_268,__mk_addr_of(__ext_GUID_VendorMicrosoft));
  if (iVar4 < 0) {
    __ext_pplVar9 = &local_2c8;
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2d8,&local_268,__mk_addr_of(__ext_GUID_VendorMicrosoft));
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2c8,local_2c0,2);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2c8,local_2c0,2);
    AfxThrowOleException(lVar5);
  }
  __ext_pIVar2 = local_2b8;
  __ext_plVar1 = local_2c8;
  if (local_2b8 == (IWICBitmapDecoder *)0x0) {
    AfxThrowOleException(-0x7fffbffd);
  }
  if (__ext_plVar1 == (int64_t *)0x0) {
    AfxThrowOleException(-0x7fffbffd);
  }
  local_2a0 = 0;
  if (__ext_pIVar2 != (IWICBitmapDecoder *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_pIVar2,__mk_addr_of(__ext__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1),&local_2a0);
  }
  if (local_2a0 != 0) {
    local_290 = (int64_t *)0x0;
    if (__ext_plVar1 != (int64_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (__ext_plVar1,__mk_addr_of(__ext__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1),&local_290);
    }
    if (local_290 == (int64_t *)0x0) {
      AfxThrowOleException(-0x7fffbffe);
    }
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (local_290,local_2a0,*(uint64_t *)(*local_290 + 0x38));
    if (iVar4 < 0) {
      lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_290,local_2a0);
      AfxThrowOleException(lVar5);
    }
    if (local_290 != (int64_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  if (local_2a0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  local_2a8[0] = 0;
  local_2d0[0] = 0;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2b8,local_2a8);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2b8,local_2a8);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2b0,local_2d0);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_2b0,local_2d0);
    AfxThrowOleException(lVar5);
  }
  if (local_2a8[0] != local_2d0[0]) {
    AfxThrowOleException(-0x7ff8ffa9);
  }
  for (uVar8 = 0; uVar8 < local_2d0[0]; uVar8 = uVar8 + 1) {
    __ext_CopyWicFrameAndMetadata(local_2b8,local_2b0,local_2c8,(char)(uintptr_t)__ext_pplVar9,local_2d8,uVar8,p2);
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    AfxThrowOleException(lVar5);
  }
  local_298 = 1;
  if (local_2c8 != (int64_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (local_2c0 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (local_2b0 != (int64_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (local_2b8 != (IWICBitmapDecoder *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (local_2d8 != (IWICImagingFactory *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  __ext_BVar7 = MoveFileExW(local_248,p1,3);
  if ((__ext_BVar7 == 0) && (local_294 != 0)) {
    DeleteFileW(local_248);
  }
  return __ext_BVar7;
}
// undefined __fastcall CopyWicFrameAndMetadata(IWICBitmapDecoder * param_1, longlong * param_2, longlong * param_3, undefined1 param_4, IWICImagingFactory * param_5, undefined4 param_6, longlong param_7)
// address 140052de8
void param_7_8(IWICBitmapDecoder * p0, int64_t * p1, int64_t * p2, uint8_t p3, IWICImagingFactory * p4, uint32_t p5, int64_t p6) {
  int64_t *__ext_plVar1;
  IWICBitmapSource *__ext_pIVar2;
  IWICBitmapFrameDecode *__ext_pIVar3;
  int iVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  uint8_t __ext_auStackY_f8 [32];
  int64_t *local_c8;
  IWICBitmapSource *local_c0;
  int64_t local_b8;
  uint32_t local_b0;
  uint32_t local_ac;
  IWICMetadataQueryReader *local_a8;
  IWICBitmapFrameDecode *local_a0;
  double local_98;
  double local_90;
  int64_t local_88;
  IWICBitmapSource *local_80;
  IWICBitmapSource *local_78;
  uint64_t local_70;
  uint64_t __ext_uStack_68;
  uint64_t local_60;
  uint64_t local_58;
  int64_t local_50;
  int64_t local_48;
  uint64_t local_40;
  
  local_58 = 0xfffffffffffffffe;
  local_40 = __ext___security_cookie ^ (uint64_t)__ext_auStackY_f8;
  local_a0 = (IWICBitmapFrameDecode *)0x0;
  local_b8 = 0;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p5,&local_a0);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,p5,&local_a0);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p5,&local_b8);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,p5,&local_b8);
    AfxThrowOleException(lVar5);
  }
  local_78 = (IWICBitmapSource *)0x0;
  lVar5 = __ext_WICOrientateFrame(p4,p0,local_a0,(uint8_t)p3,&local_78);
  if (lVar5 < 0) {
    lVar5 = __ext_WICOrientateFrame(p4,p0,local_a0,(uint8_t)p3,&local_78);
    AfxThrowOleException(lVar5);
  }
  local_c8 = (int64_t *)0x0;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,&local_c8,0);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,&local_c8,0);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_c8,0);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_c8,0);
    AfxThrowOleException(lVar5);
  }
  local_90 = 0.0;
  local_98 = 0.0;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_b8,&local_90,&local_98);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_b8,&local_90,&local_98);
    AfxThrowOleException(lVar5);
  }
  dVar6 = __ext___real_4052000000000000;
  if ((local_90 == 0.0) || (local_98 == 0.0)) {
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (local_c8,__ext___real_4052000000000000,__ext___real_4052000000000000);
    if (-1 < iVar4) goto LAB_140053053;
    dVar7 = dVar6;
  }
  else {
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    if (-1 < iVar4) goto LAB_140053053;
    dVar6 = local_90;
    dVar7 = local_98;
  }
  lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_c8,dVar6,dVar7);
  AfxThrowOleException(lVar5);
LAB_140053053:
  local_ac = 0;
  local_b0 = 0;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_b8,&local_ac,&local_b0);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_b8,&local_ac,&local_b0);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_c8,local_ac,local_b0);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_c8,local_ac,local_b0);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_b8,&local_50);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_b8,&local_50);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_c8,&local_50);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_c8,&local_50);
    AfxThrowOleException(lVar5);
  }
  if (((((local_50 == __ext_GUID_WICPixelFormat1bppIndexed) && (local_48 == __ext_DAT_1400ada18)) ||
       ((local_50 == __ext_GUID_WICPixelFormat2bppIndexed && (local_48 == __ext_DAT_1400ada08)))) ||
      ((local_50 == __ext_GUID_WICPixelFormat4bppIndexed && (local_48 == __ext_DAT_1400ad9f8)))) ||
     ((local_50 == __ext_GUID_WICPixelFormat8bppIndexed && (local_48 == __ext_DAT_1400ad9e8)))) {
    local_c0 = (IWICBitmapSource *)0x0;
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p4,&local_c0);
    if (iVar4 < 0) {
      lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p4,&local_c0);
      AfxThrowOleException(lVar5);
    }
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_b8,local_c0);
    if (iVar4 < 0) {
      lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_b8,local_c0);
      AfxThrowOleException(lVar5);
    }
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_c8,local_c0);
    if (iVar4 < 0) {
      lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_c8,local_c0);
      AfxThrowOleException(lVar5);
    }
    if (local_c0 != (IWICBitmapSource *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  __ext_pIVar3 = local_a0;
  __ext_plVar1 = local_c8;
  if (local_a0 == (IWICBitmapFrameDecode *)0x0) {
    AfxThrowOleException(-0x7fffbffd);
  }
  if (__ext_plVar1 == (int64_t *)0x0) {
    AfxThrowOleException(-0x7fffbffd);
  }
  local_c0 = (IWICBitmapSource *)0x0;
  if (__ext_pIVar3 != (IWICBitmapFrameDecode *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)
              (__ext_pIVar3,__mk_addr_of(__ext__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1),&local_c0);
  }
  if (local_c0 != (IWICBitmapSource *)0x0) {
    local_a8 = (IWICMetadataQueryReader *)0x0;
    if (__ext_plVar1 != (int64_t *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)
                (__ext_plVar1,__mk_addr_of(__ext__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1),&local_a8);
    }
    if (local_a8 == (IWICMetadataQueryReader *)0x0) {
      AfxThrowOleException(-0x7fffbffe);
    }
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                      (local_a8,local_c0,*(uint64_t *)(*(int64_t *)local_a8 + 0x38));
    if (iVar4 < 0) {
      lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_a8,local_c0);
      AfxThrowOleException(lVar5);
    }
    if (local_a8 != (IWICMetadataQueryReader *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  if (local_c0 != (IWICBitmapSource *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  local_80 = (IWICBitmapSource *)0x0;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_a0,&local_80);
  if (-1 < iVar4) {
    local_a8 = (IWICMetadataQueryReader *)0x0;
    iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_a0,&local_a8);
    if (-1 < iVar4) {
      local_c0 = (IWICBitmapSource *)0x0;
      lVar5 = __ext_WICCreateCachedOrientedBitmapSource(p4,local_80,local_a8,&local_c0);
      __ext_pIVar2 = local_c0;
      if (-1 < lVar5) {
        __ext_SetThumbnail((int64_t *)local_c0,local_c8,(int64_t *)p4,p6);
      }
      if (__ext_pIVar2 != (IWICBitmapSource *)0x0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(__ext_pIVar2);
      }
    }
    if (local_a8 != (IWICMetadataQueryReader *)0x0) {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    }
  }
  local_88 = 0;
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_c8,&local_88);
  if (-1 < iVar4) {
    local_60 = 0;
    local_70 = 0x12;
    __ext_uStack_68 = 1;
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_88,L"System.Photo.Orientation",&local_70);
    PropVariantClear((PROPVARIANT *)&local_70);
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_c8,local_b8,0);
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_c8,local_b8,0);
    AfxThrowOleException(lVar5);
  }
  iVar4 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  if (iVar4 < 0) {
    lVar5 = (*(code_t *)__ext___guard_dispatch_icall_fptr)();
    AfxThrowOleException(lVar5);
  }
  if (local_88 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (local_80 != (IWICBitmapSource *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (local_c8 != (int64_t *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (local_78 != (IWICBitmapSource *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (local_b8 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  if (local_a0 != (IWICBitmapFrameDecode *)0x0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// undefined __fastcall SetThumbnail(longlong * param_1, longlong * param_2, longlong * param_3, longlong param_4)
// address 1400535e8
void param_4_57(int64_t * p0, int64_t * p1, int64_t * p2, int64_t p3) {
  int64_t lVar1;
  uint8_t bVar2;
  int iVar3;
  uint32_t uVar4;
  uint32_t uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  int64_t local_res18;
  int64_t local_res20;
  int64_t *__ext_plVar10;
  uint32_t uVar11;
  uint64_t local_58;
  uint64_t local_50;
  uint64_t local_48;
  
  local_48 = 0xfffffffffffffffe;
  lVar1 = *(int64_t *)(p3 + 8);
  dVar8 = (double)*(uint32_t *)(lVar1 + 0x58);
  dVar9 = (double)*(uint32_t *)(lVar1 + 0x5c);
  dVar7 = dVar8 / __ext____real_4064000000000000;
  dVar6 = dVar9 / __ext____real_405e000000000000;
  bVar2 = true;
  if ((__ext___real_3ff0000000000000 <= dVar7) || (__ext___real_3ff0000000000000 <= dVar6)) {
    if ((dVar8 / dVar9 <= __ext____real_3ff3d70a3d70a3d6) || (__ext___real_3ff6d3a06d3a06d4 <= dVar8 / dVar9)) {
      if (dVar6 <= dVar7) {
        dVar6 = dVar7;
      }
      uVar5 = (uint32_t)(int64_t)(dVar8 * (__ext___real_3ff0000000000000 / dVar6));
      uVar4 = (uint32_t)(int64_t)(dVar9 * (__ext___real_3ff0000000000000 / dVar6));
    }
    else {
      uVar5 = 0xa0;
      uVar4 = 0x78;
    }
  }
  else {
    bVar2 = false;
    uVar4 = (uint32_t)local_res18;
    uVar5 = (uint32_t)local_res18;
  }
  local_res18 = 0;
  __ext_plVar10 = &local_res18;
  iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                    (p2,*(uint64_t *)(lVar1 + 0x28),*(uint64_t *)(lVar1 + 0x48),2,__ext_plVar10);
  uVar11 = (uint32_t)((uint64_t)__ext_plVar10 >> 0x20);
  if (-1 < iVar3) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(p0,&local_50,&local_58);
    (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_res18,local_50,local_58);
    if (bVar2) {
      local_res20 = 0;
      iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)(p2,&local_res20);
      if ((-1 < iVar3) &&
         (iVar3 = (*(code_t *)__ext___guard_dispatch_icall_fptr)
                            (local_res20,local_res18,uVar5,uVar4,CONCAT44(uVar11,1)), -1 < iVar3)) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res20);
      }
      if (local_res20 != 0) {
        (*(code_t *)__ext___guard_dispatch_icall_fptr)();
      }
    }
    else {
      (*(code_t *)__ext___guard_dispatch_icall_fptr)(p1,local_res18);
    }
  }
  if (local_res18 != 0) {
    (*(code_t *)__ext___guard_dispatch_icall_fptr)();
  }
  return;
}
// undefined8 __fastcall AddIPTCToFile(ushort * param_1, void * param_2)
// address 1400537e8
uint64_t param_2_170(uint16_t * p0, void * p1) {
  int iVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  short *__ext_psVar4;
  uint64_t uVar5;
  uint32_t uVar6;
  CFile local_38 [32];
  
  uVar5 = 0;
  __ext_CFile_CFile(local_38);
  iVar1 = __ext_CFile_Open(local_38,p0,2,(CFileException *)0x0);
  if (iVar1 != 0) {
    uVar2 = __ext_CFile_GetLength(local_38);
    if (2 < uVar2) {
      __ext_psVar4 = LocalAlloc(0,(uint64_t)uVar2);
      if (__ext_psVar4 != (short *)0x0) {
        uVar3 = __ext_CFile_Read(local_38,__ext_psVar4,uVar2);
        if ((((uVar3 == uVar2) && (*__ext_psVar4 == __ext_DAT_1400aeaf4)) && (2 < uVar2 - 4)) &&
           ((__ext_psVar4[1] == __ext_DAT_1400aeaf0 &&
            (iVar1 = *(uint8_t *)((int64_t)__ext_psVar4 + 5) + 2 + (uint32_t)*(uint8_t *)(__ext_psVar4 + 2) * 0x100,
            2 < uVar2 - iVar1)))) {
          uVar3 = iVar1 + 2;
          uVar6 = *(uint8_t *)((int64_t)p1 + 3) + 2 +
                  (uint32_t)*(uint8_t *)((int64_t)p1 + 2) * 0x100;
          __ext_CFile_SetLength(local_38,uVar6 + uVar2);
          (*(code_t *)__ext___guard_dispatch_icall_fptr)(local_38,0,0);
          __ext_CFile_Write(local_38,__ext_psVar4,uVar3);
          __ext_CFile_Write(local_38,p1,uVar6);
          __ext_CFile_Write(local_38,(void *)((uint64_t)uVar3 + (int64_t)__ext_psVar4),uVar2 - uVar3);
          uVar5 = 1;
        }
      }
    }
    __ext_CFile_Close(local_38);
  }
  __ext_CFile_CFile(local_38);
  return uVar5;
}
// STUBBED: undefined4 __fastcall SavePropertyValuesToFile(ushort * param_1, short * param_2, undefined8 param_3, undefined8 param_4)
// address 1400539d0
uint32_t param_4_58(...) { return {}; }
// BOOL __stdcall ReplaceFileW(LPCWSTR lpReplacedFileName, LPCWSTR lpReplacementFileName, LPCWSTR lpBackupFileName, DWORD dwReplaceFlags, LPVOID lpExclude, LPVOID lpReserved)
// address 140053ad0
uint8_t lpReserved(uint16_t * p0, uint16_t * p1, uint16_t * p2, uint32_t p3, void * p4, void * p5) {
  uint8_t bVar1;
  int iVar2;
  uint8_t __ext_BVar3;
  uint32_t __ext_DVar4;
  PSECURITY_DESCRIPTOR local_58;
  PACL __ext_pAStack_50;
  uint8_t local_48;
  uint32_t local_40;
  uint8_t local_3c;
  CFile local_38 [8];
  void * local_30;
  
  if ((p3 == 0) ||
     (iVar2 = _wcsicmp(p1,p2), iVar2 != 0)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  local_40 = 0;
  local_3c = 0;
  local_58 = (HLOCAL)0x0;
  __ext_pAStack_50 = (PACL)0x0;
  if (bVar1) {
    local_40 = GetFileAttributesW(p2);
    if (local_40 != 0xffffffff) {
      __ext_CFile_CFile(local_38);
      iVar2 = __ext_CFile_Open(local_38,(uint16_t *)p2,0x20,(CFileException *)0x0);
      if (iVar2 != 0) {
        __ext_BVar3 = GetFileTime(local_30,&local_48,(LPFILETIME)0x0,(LPFILETIME)0x0);
        if (__ext_BVar3 != 0) {
          local_3c = 1;
        }
      }
      __ext_CFile_CFile(local_38);
    }
    __ext_DVar4 = GetNamedSecurityInfoW
                      (p2,__ext_SE_FILE_OBJECT,4,(PSID *)0x0,(PSID *)0x0,__mk_addr_of(__ext_pAStack_50),
                       (PACL *)0x0,&local_58);
    if (__ext_DVar4 != 0) {
      if (local_58 != (HLOCAL)0x0) {
        LocalFree(local_58);
      }
      __ext_pAStack_50 = (PACL)0x0;
    }
  }
  if (p3 != 0) {
    __ext_CodecUtil_CopyAlternateStreams((uint16_t *)p2,(uint16_t *)p0);
  }
  if (bVar1) {
    __ext_BVar3 = MoveFileExW(p0,p1,3);
    if ((__ext_BVar3 != 0) &&
       (__ext_CodecUtil_PersistedFileAttributes_CopyToFile
                  ((PersistedFileAttributes *)&local_48,(uint16_t *)p1),
       local_58 != (HLOCAL)0x0)) {
      SetNamedSecurityInfoW
                (p1,__ext_SE_FILE_OBJECT,4,(PSID)0x0,(PSID)0x0,__ext_pAStack_50,(PACL)0x0);
    }
  }
  else {
    __ext_BVar3 = CopyFileW(p0,p1,0);
    DeleteFileW(p0);
  }
  if (local_58 != (HLOCAL)0x0) {
    LocalFree(local_58);
  }
  return __ext_BVar3;
}
// STUBBED: undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140098816
void param_2_581(...) { }
// undefined * __fastcall catch$14(undefined8 param_1, longlong param_2)
// address 140099850
uint8_t * param_2_698(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0xa8));
  return __mk_addr_of(__ext_DAT_140052d68);
}
// STUBBED: undefined __fastcall dtor$6(undefined8 param_1, longlong param_2)
// address 140099885
void param_2_699(...) { }
// STUBBED: undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 140099897
void param_2_700(...) { }
// STUBBED: undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1400998cd
void param_2_703(...) { }
// STUBBED: undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1400998df
void param_2_704(...) { }
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1400998f1
uint8_t * param_2_705(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x28));
  return __mk_addr_of(__ext_DAT_140053987);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099923
void param_2_706(uint64_t p0, int64_t p1) {
                    /* __ext_WARNING: __ext_Could not __ext_recover __ext_jumptable __ext_at 0x00014009992a. Too __ext_many __ext_branches */
                    /* __ext_WARNING: __ext_Treating __ext_indirect __ext_jump __ext_as __ext_call */
  __ext_CFile_CFile((CFile *)(p1 + 0x30));
  return;
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 14009993c
uint8_t * param_2_707(uint64_t p0, int64_t p1) {
  __ext_CException_Delete(*(CException **)(p1 + 0x48));
  *(uint32_t *)(p1 + 200) = 0;
  return __mk_addr_of(__ext_DAT_140053cd3);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140099974
void param_2_708(uint64_t p0, int64_t p1) {
  __ext_CodecUtil_Acl_Acl((Acl *)(p1 + 0x50));
  return;
}