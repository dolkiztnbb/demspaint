// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olemisc.cpp
// Functions: 7
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// HDC__ * __cdecl _AfxOleCreateDC(tagDVTARGETDEVICE * param_1)
// address 180012eb0
//==========================================================================
/* struct HDC__ * __ptr64 __cdecl _AfxOleCreateDC(struct tagDVTARGETDEVICE * __ptr64) */

HDC__ * __cdecl _AfxOleCreateDC(tagDVTARGETDEVICE *param_1)

{
  HDC pHVar1;
  wchar_t *pwszDriver;
  BYTE *pwszDevice;
  BYTE *pszPort;
  DEVMODEW *pdm;
  
  pdm = (DEVMODEW *)0x0;
  if (param_1 == (tagDVTARGETDEVICE *)0x0) {
    pszPort = (BYTE *)0x0;
    pwszDriver = L"DISPLAY";
    pwszDevice = (BYTE *)0x0;
  }
  else {
    if (param_1->tdExtDevmodeOffset != 0) {
      pdm = (DEVMODEW *)(param_1->tdData + ((ulonglong)param_1->tdExtDevmodeOffset - 0xc));
    }
    pwszDriver = (wchar_t *)(param_1->tdData + ((ulonglong)param_1->tdDriverNameOffset - 0xc));
    pwszDevice = param_1->tdData + ((ulonglong)param_1->tdDeviceNameOffset - 0xc);
    pszPort = param_1->tdData + ((ulonglong)param_1->tdPortNameOffset - 0xc);
  }
                    /* WARNING: Could not recover jumptable at 0x000180012ecb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateDCW(pwszDriver,(LPCWSTR)pwszDevice,(LPCWSTR)pszPort,pdm);
  return pHVar1;
}

//==========================================================================
// int __cdecl _AfxCopyStgMedium(ushort param_1, tagSTGMEDIUM * param_2, tagSTGMEDIUM * param_3)
// address 180017a40
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* int __cdecl _AfxCopyStgMedium(unsigned short,struct tagSTGMEDIUM * __ptr64,struct tagSTGMEDIUM *
   __ptr64) */

int __cdecl _AfxCopyStgMedium(ushort param_1,tagSTGMEDIUM *param_2,tagSTGMEDIUM *param_3)

{
  DWORD DVar1;
  HBITMAP pHVar2;
  size_t cb;
  int iVar3;
  BOOL BVar4;
  void *pvVar5;
  LPVOID pvVar6;
  HMETAFILE pHVar7;
  HANDLE pvVar8;
  undefined1 auStack_b8 [32];
  HBITMAP local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined1 local_78 [16];
  undefined8 local_68;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_b8;
  if (param_2->tymed != 0) goto LAB_180017a80;
  DVar1 = param_3->tymed;
  if (DVar1 == 1) {
LAB_180017a79:
    param_2->tymed = DVar1;
  }
  else {
    if (DVar1 == 2) {
      param_2->tymed = 2;
      if ((param_3->u).lpszFileName == (LPOLESTR)0x0) {
        return 0;
      }
      iVar3 = ocslen((ushort *)(param_3->u).lpszFileName);
      cb = (ulonglong)(iVar3 + 1) * 2;
      pvVar6 = CoTaskMemAlloc(cb);
      (param_2->u).hMetaFilePict = pvVar6;
      if (pvVar6 == (LPVOID)0x0) {
        return 0;
      }
      memcpy(pvVar6,(param_3->u).hMetaFilePict,cb);
      return 1;
    }
    if (DVar1 == 4) {
      pHVar2 = (param_3->u).hBitmap;
      (param_2->u).hBitmap = pHVar2;
      (*(code *)__guard_dispatch_icall_fptr)(pHVar2,param_1);
      param_2->tymed = 4;
      return 1;
    }
    if (DVar1 == 8) {
      (param_2->u).hBitmap = (param_3->u).hBitmap;
      (*(code *)__guard_dispatch_icall_fptr)();
      param_2->tymed = 8;
      return 1;
    }
    if (DVar1 != 0x10) {
      if (DVar1 == 0x20) {
        pvVar5 = _AfxCopyGlobalMemory((void *)0x0,(param_3->u).hMetaFilePict);
        if (pvVar5 == (void *)0x0) {
          return 0;
        }
        pvVar6 = GlobalLock(pvVar5);
        if (pvVar6 == (LPVOID)0x0) {
          return 0;
        }
        pHVar7 = CopyMetaFileW(*(HMETAFILE *)((longlong)pvVar6 + 0x10),(LPCWSTR)0x0);
        *(HMETAFILE *)((longlong)pvVar6 + 0x10) = pHVar7;
        if (pHVar7 == (HMETAFILE)0x0) {
          GlobalUnlock(pvVar5);
          GlobalFree(pvVar5);
          return 0;
        }
        GlobalUnlock(pvVar5);
        (param_2->u).hGlobal = pvVar5;
        param_2->tymed = 0x20;
        return 1;
      }
      if (DVar1 != 0x40) {
        return 0;
      }
      goto LAB_180017a79;
    }
    param_2->tymed = 0x10;
  }
  (param_2->u).hBitmap = (HBITMAP)0x0;
LAB_180017a80:
  DVar1 = param_3->tymed;
  if (DVar1 == 1) {
    pvVar5 = _AfxCopyGlobalMemory((param_2->u).hMetaFilePict,(param_3->u).hMetaFilePict);
    if (pvVar5 != (void *)0x0) {
      (param_2->u).hMetaFilePict = pvVar5;
      return 1;
    }
  }
  else if (DVar1 == 2) {
    if (((param_3->u).lpszFileName != (LPCWSTR)0x0) && ((param_2->u).lpszFileName != (LPCWSTR)0x0))
    {
      BVar4 = CopyFileW((param_3->u).lpszFileName,(param_2->u).lpszFileName,0);
      return BVar4;
    }
  }
  else if (DVar1 == 4) {
    if ((((param_2->u).hBitmap != (HBITMAP)0x0) && ((param_3->u).hBitmap != (HBITMAP)0x0)) &&
       (iVar3 = (*(code *)__guard_dispatch_icall_fptr)((param_3->u).hBitmap,local_78,1), iVar3 == 0)
       ) {
      local_88 = 0;
      uStack_84 = 0;
      (*(code *)__guard_dispatch_icall_fptr)((param_2->u).hBitmap,0,0,0);
      (*(code *)__guard_dispatch_icall_fptr)((param_3->u).hBitmap,0,0,0);
      local_98 = (HBITMAP)0x0;
      iVar3 = (*(code *)__guard_dispatch_icall_fptr)
                        ((param_3->u).hBitmap,(param_2->u).hBitmap,local_68,0);
      if (iVar3 == 0) {
        (*(code *)__guard_dispatch_icall_fptr)((param_2->u).hBitmap,0,0,0);
        (*(code *)__guard_dispatch_icall_fptr)((param_3->u).hBitmap,0,0,0);
        return 1;
      }
    }
  }
  else if (DVar1 == 8) {
    local_98 = (param_2->u).hBitmap;
    if (((local_98 != (HBITMAP)0x0) && ((param_3->u).hBitmap != (HBITMAP)0x0)) &&
       (iVar3 = (*(code *)__guard_dispatch_icall_fptr)((param_3->u).hBitmap,0,0,0), iVar3 == 0)) {
      return 1;
    }
  }
  else if (((DVar1 == 0x10) || (DVar1 == 0x40)) && ((param_2->u).hBitmap == (HBITMAP)0x0)) {
    pvVar8 = OleDuplicateData((param_3->u).hMetaFilePict,param_1,0);
    (param_2->u).hMetaFilePict = pvVar8;
    if (pvVar8 != (HANDLE)0x0) {
      return 1;
    }
  }
  return 0;
}

//==========================================================================
// void * __cdecl _AfxCopyGlobalMemory(void * param_1, void * param_2)
// address 180017ad0
//==========================================================================
/* void * __ptr64 __cdecl _AfxCopyGlobalMemory(void * __ptr64,void * __ptr64) */

void * __cdecl _AfxCopyGlobalMemory(void *param_1,void *param_2)

{
  SIZE_T dwBytes;
  LPVOID _Src;
  LPVOID _Dst;
  SIZE_T SVar1;
  
  dwBytes = GlobalSize(param_2);
  if (param_1 == (void *)0x0) {
    param_1 = GlobalAlloc(0x2002,dwBytes);
    if (param_1 == (HGLOBAL)0x0) {
      return (void *)0x0;
    }
  }
  else {
    SVar1 = GlobalSize(param_1);
    if (SVar1 < dwBytes) {
      return (void *)0x0;
    }
  }
  _Src = GlobalLock(param_2);
  _Dst = GlobalLock(param_1);
  if ((_Dst == (LPVOID)0x0) || (_Src == (LPVOID)0x0)) {
    return (void *)0x0;
  }
  memcpy(_Dst,_Src,dwBytes & 0xffffffff);
  GlobalUnlock(param_1);
  GlobalUnlock(param_2);
  return param_1;
}

//==========================================================================
// void * __cdecl _AfxOleGetObjectDescriptorData(IOleObject * param_1, ushort * param_2, ulong param_3, _POINTL param_4, tagSIZE * param_5)
// address 1800182c0
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* void * __ptr64 __cdecl _AfxOleGetObjectDescriptorData(struct IOleObject * __ptr64,unsigned short
   const * __ptr64,unsigned long,struct _POINTL,struct tagSIZE * __ptr64) */

void * __cdecl
_AfxOleGetObjectDescriptorData
          (IOleObject *param_1,ushort *param_2,ulong param_3,_POINTL param_4,tagSIZE *param_5)

{
  bool bVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  IUnknown *pIVar5;
  IUnknown *pIVar6;
  void *pvVar7;
  wchar_t *_Dst;
  size_t _SizeInWords;
  undefined1 auStackY_198 [32];
  wchar_t *local_158;
  ulong local_150;
  ulong local_14c;
  tagSIZE local_148;
  ushort *local_140;
  LPBC local_138;
  IUnknown *local_130;
  IUnknown *local_128;
  IUnknown *local_120;
  _GUID local_118;
  ulong local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  wchar_t local_f8 [80];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_198;
  bVar1 = false;
  local_158 = (wchar_t *)0x0;
  local_130 = (IUnknown *)0x0;
  local_138 = (LPBC)0x0;
  local_14c = 0;
  local_150 = param_3;
  local_140 = param_2;
  pIVar5 = _AfxQueryInterface((IUnknown *)param_1,(_GUID *)&IID_IOleLink);
  local_128 = pIVar5;
  pIVar6 = _AfxQueryInterface((IUnknown *)param_1,(_GUID *)&IID_IViewObject2);
  local_120 = pIVar6;
  iVar3 = (*(code *)__guard_dispatch_icall_fptr)(param_1,&local_108);
  if (iVar3 != 0) {
    local_108 = _GUID_NULL;
    uStack_104 = _UNK_180105b84;
    uStack_100 = _DAT_180105b88;
    uStack_fc = _UNK_180105b8c;
  }
  (*(code *)__guard_dispatch_icall_fptr)(param_1,1,&local_158);
  if (pIVar5 == (IUnknown *)0x0) {
    if ((local_140 != (ushort *)0x0) ||
       (iVar3 = (*(code *)__guard_dispatch_icall_fptr)(param_1,4,3,&local_130), iVar3 != 0))
    goto LAB_1800183be;
    CreateBindCtx(0,&local_138);
    (*(code *)__guard_dispatch_icall_fptr)(local_130,local_138,0,&local_140);
    _AfxRelease((IUnknown **)&local_138);
  }
  else {
    if (local_158 != (wchar_t *)0x0) {
      AfxLoadString(0xf094,(ushort *)local_f8,0x50);
      iVar3 = ocslen((ushort *)local_158);
      iVar4 = ocslen((ushort *)local_f8);
      _SizeInWords = (size_t)(iVar4 + 1 + iVar3);
      _Dst = CoTaskMemAlloc(_SizeInWords * 2);
      if (_Dst != (wchar_t *)0x0) {
        swprintf_s(_Dst,_SizeInWords,local_f8);
        CoTaskMemFree(local_158);
        local_158 = _Dst;
      }
    }
    (*(code *)__guard_dispatch_icall_fptr)(pIVar5,&local_140);
  }
  bVar1 = true;
LAB_1800183be:
  uVar2 = local_150;
  if (param_5 == (tagSIZE *)0x0) {
    if (pIVar6 == (IUnknown *)0x0) {
      local_148.cx = 0;
      local_148.cy = 0;
    }
    else {
      iVar3 = (*(code *)__guard_dispatch_icall_fptr)(pIVar6,local_150,0xffffffff,0);
      if (iVar3 != 0) {
        local_148.cx = 0;
        local_148.cy = 0;
      }
    }
  }
  else {
    local_148 = *param_5;
  }
  iVar3 = (*(code *)__guard_dispatch_icall_fptr)(param_1,uVar2,&local_14c);
  local_118.Data2 = (undefined2)uStack_104;
  local_118.Data3 = uStack_104._2_2_;
  local_118.Data1 = local_108;
  local_118.Data4[4] = (undefined1)uStack_fc;
  local_118.Data4[5] = uStack_fc._1_1_;
  local_118.Data4[6] = uStack_fc._2_1_;
  local_118.Data4[7] = uStack_fc._3_1_;
  local_118.Data4[0] = (undefined1)uStack_100;
  local_118.Data4[1] = uStack_100._1_1_;
  local_118.Data4[2] = uStack_100._2_1_;
  local_118.Data4[3] = uStack_100._3_1_;
  if (iVar3 != 0) {
    local_14c = 0;
  }
  pvVar7 = _AfxOleGetObjectDescriptorData
                     (&local_118,uVar2,local_148,param_4,local_14c,(ushort *)local_158,local_140);
  CoTaskMemFree(local_158);
  if (bVar1) {
    CoTaskMemFree(local_140);
  }
  _AfxRelease(&local_130);
  _AfxRelease(&local_128);
  _AfxRelease(&local_120);
  return pvVar7;
}

//==========================================================================
// void * __cdecl _AfxOleGetObjectDescriptorData(_GUID * param_1, ulong param_2, tagSIZE param_3, _POINTL param_4, ulong param_5, ushort * param_6, ushort * param_7)
// address 180019b78
//==========================================================================
/* void * __ptr64 __cdecl _AfxOleGetObjectDescriptorData(struct _GUID,unsigned long,struct
   tagSIZE,struct _POINTL,unsigned long,unsigned short const * __ptr64,unsigned short const *
   __ptr64) */

void * __cdecl
_AfxOleGetObjectDescriptorData
          (_GUID *param_1,ulong param_2,tagSIZE param_3,_POINTL param_4,ulong param_5,
          ushort *param_6,ushort *param_7)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  HGLOBAL hMem;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_6 == (ushort *)0x0) {
    uVar5 = 0;
  }
  else {
    iVar4 = ocslen(param_6);
    uVar5 = iVar4 + 1;
  }
  if ((param_7 == (ushort *)0x0) || (*param_7 == 0)) {
    param_7 = param_6;
    uVar8 = uVar5;
  }
  else {
    iVar4 = ocslen(param_7);
    uVar8 = iVar4 + 1;
  }
  uVar8 = uVar8 + uVar5;
  if ((((uVar8 < uVar5) || (0xffffffff < (ulonglong)uVar8 * 2)) ||
      (uVar7 = (int)((ulonglong)uVar8 * 2) + 0x34, uVar7 < 0x34)) ||
     ((hMem = GlobalAlloc(0x2042,(ulonglong)uVar7), hMem == (HGLOBAL)0x0 ||
      (piVar6 = GlobalLock(hMem), piVar6 == (int *)0x0)))) {
    return (void *)0x0;
  }
  if (param_6 == (ushort *)0x0) {
    piVar6[0xb] = 0;
  }
  else {
    piVar6[0xb] = 0x34;
    lstrcpyW((LPWSTR)(piVar6 + 0xd),(LPCWSTR)param_6);
  }
  if ((LPCWSTR)param_7 == (LPCWSTR)0x0) {
    piVar6[0xc] = 0;
  }
  else {
    uVar5 = uVar5 * 2 + 0x34;
    piVar6[0xc] = uVar5;
    lstrcpyW((LPWSTR)((ulonglong)uVar5 + (longlong)piVar6),(LPCWSTR)param_7);
  }
  *(tagSIZE *)(piVar6 + 6) = param_3;
  *piVar6 = uVar8 * 2 + 0x34;
  *(_POINTL *)(piVar6 + 8) = param_4;
  uVar1 = param_1->Data1;
  iVar4 = *(int *)&param_1->Data2;
  iVar2 = *(int *)param_1->Data4;
  iVar3 = *(int *)(param_1->Data4 + 4);
  piVar6[5] = param_2;
  piVar6[10] = param_5;
  piVar6[1] = uVar1;
  piVar6[2] = iVar4;
  piVar6[3] = iVar2;
  piVar6[4] = iVar3;
  GlobalUnlock(hMem);
  return hMem;
}

//==========================================================================
// tagDVTARGETDEVICE * __cdecl _AfxOleCopyTargetDevice(tagDVTARGETDEVICE * param_1)
// address 18001bfdc
//==========================================================================
/* struct tagDVTARGETDEVICE * __ptr64 __cdecl _AfxOleCopyTargetDevice(struct tagDVTARGETDEVICE *
   __ptr64) */

tagDVTARGETDEVICE * __cdecl _AfxOleCopyTargetDevice(tagDVTARGETDEVICE *param_1)

{
  tagDVTARGETDEVICE *_Dst;
  
  if ((param_1 == (tagDVTARGETDEVICE *)0x0) ||
     (_Dst = CoTaskMemAlloc((ulonglong)param_1->tdSize), _Dst == (tagDVTARGETDEVICE *)0x0)) {
    return (tagDVTARGETDEVICE *)0x0;
  }
  memcpy(_Dst,param_1,(ulonglong)param_1->tdSize);
  return _Dst;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009a870
//==========================================================================
void `AfxMergeMenus'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}
