// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): sockcore.cpp
// Functions: 13
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxSockState''(void)
// address 180001410
//==========================================================================
void _dynamic_initializer_for___afxSockState__(void)

{
  atexit(_dynamic_atexit_destructor_for___afxSockState__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxSockState''(void)
// address 180001420
//==========================================================================
void _dynamic_atexit_destructor_for___afxSockState__(void)

{
  CProcessLocalObject::~CProcessLocalObject((CProcessLocalObject *)&_afxSockState);
  return;
}

//==========================================================================
// void __thiscall ~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>(CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator> * this)
// address 18001a358
//==========================================================================
/* public: __cdecl ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<class
   ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::~CAtlSafeAllocBufferManager<class
   ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>(void) __ptr64 */

void __thiscall
ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::
~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
          (CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator> *this)

{
  longlong lVar1;
  undefined8 *_Memory;
  
  lVar1 = *(longlong *)this;
  while (lVar1 != 0) {
    _Memory = *(undefined8 **)this;
    *(undefined8 *)this = *_Memory;
    free(_Memory);
    lVar1 = *(longlong *)this;
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180081a46
//==========================================================================
void `CSocketFile::CSocketFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFile::~CFile(*(CFile **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180081af5
//==========================================================================
void `CAsyncSocket::~CAsyncSocket'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleException::~COleException(*(COleException **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180081b01
//==========================================================================
undefined * `CAsyncSocket::~CAsyncSocket'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_180081adf;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180081b81
//==========================================================================
void `CSocket::~CSocket'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CAsyncSocket::~CAsyncSocket(*(CAsyncSocket **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 180081b8d
//==========================================================================
undefined * `CSocket::~CSocket'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_180081b6f;
}

//==========================================================================
// undefined8 __fastcall AfxGetSockAddrHelper(undefined4 param_1, ushort * param_2, void * param_3, uint param_4)
// address 180081eb4
//==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 AfxGetSockAddrHelper(undefined4 param_1,ushort *param_2,void *param_3,uint param_4)

{
  size_t _Size;
  void *_Src;
  addrinfo *paVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  __uint64 _Var11;
  undefined1 auStack_c8 [32];
  undefined4 local_a8 [2];
  addrinfo *local_a0;
  undefined8 *local_98;
  uint local_90 [12];
  char local_60 [16];
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)local_a8;
  uVar9 = 0;
  local_98 = (undefined8 *)0x0;
  uVar8 = 0;
  local_a8[0] = param_1;
  memset(param_3,0,0x80);
  puVar10 = auStack_c8;
  local_a0 = (addrinfo *)0x0;
  pcVar7 = (char *)0x0;
  local_60[0] = '\0';
  local_60[1] = '\0';
  local_60[2] = '\0';
  local_60[3] = '\0';
  local_60[4] = '\0';
  local_60[5] = '\0';
  local_60[6] = '\0';
  local_60[7] = '\0';
  local_60[8] = '\0';
  local_60[9] = '\0';
  local_60[10] = '\0';
  local_60[0xb] = '\0';
  local_60[0xc] = '\0';
  local_60[0xd] = '\0';
  local_60[0xe] = '\0';
  local_60[0xf] = '\0';
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  local_90[4] = 0;
  local_90[5] = 0;
  local_90[6] = 0;
  local_90[7] = 0;
  local_90[8] = 0;
  local_90[9] = 0;
  local_90[10] = 0;
  local_90[0xb] = 0;
  if (param_2 == (ushort *)0x0) {
    param_4 = param_4 | 1;
    uVar8 = 2;
LAB_180081fcc:
    *(undefined8 *)(puVar10 + -8) = 0x180081fe7;
    iVar3 = sprintf_s(local_60,0x10,"%u");
    if (0 < iVar3) {
      local_90[1] = uVar8;
      local_90[0] = param_4;
      *(undefined8 *)(puVar10 + -8) = 0x18008200b;
      iVar3 = WspiapiGetAddrInfo(pcVar7,local_60,(addrinfo *)local_90,&local_a0);
      paVar1 = local_a0;
      if ((iVar3 == 0) && (local_a0 != (addrinfo *)0x0)) {
        _Size = *(size_t *)(local_a0 + 0x10);
        if (_Size < 0x81) {
          _Src = *(void **)(local_a0 + 0x20);
          *(undefined8 *)(puVar10 + -8) = 0x180082031;
          memcpy(param_3,_Src,_Size);
          *(undefined8 *)(puVar10 + -8) = 0x180082039;
          WspiapiFreeAddrInfo(paVar1);
          uVar9 = 1;
          goto LAB_180082059;
        }
        *(undefined8 *)(puVar10 + -8) = 0x180082048;
        WspiapiFreeAddrInfo(paVar1);
      }
    }
    uVar8 = 0x2726;
  }
  else {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != 0);
    iVar3 = (int)lVar4 * 2;
    lVar4 = (longlong)iVar3;
    _Var11 = lVar4 + 2;
    iVar3 = iVar3 + 2;
    if (iVar3 < 0x401) {
      bVar2 = ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable(_Var11);
      if (!bVar2) goto LAB_180081f7b;
      uVar5 = lVar4 + 0x11;
      if (uVar5 <= _Var11) {
        uVar5 = 0xffffffffffffff0;
      }
      puVar10 = auStack_c8 + -(uVar5 & 0xfffffffffffffff0);
      pcVar7 = (char *)((longlong)local_a8 + -(uVar5 & 0xfffffffffffffff0));
    }
    else {
LAB_180081f7b:
      if (_Var11 <= lVar4 + 0x12U) {
        puVar6 = malloc(lVar4 + 0x12U);
        puVar10 = auStack_c8;
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = 0;
          pcVar7 = (char *)(puVar6 + 2);
          local_98 = puVar6;
          goto LAB_180081fa5;
        }
      }
      puVar10 = auStack_c8;
      pcVar7 = (char *)0x0;
    }
LAB_180081fa5:
    *(undefined8 *)(puVar10 + -8) = 0x180081fb3;
    pcVar7 = AtlW2AHelper(pcVar7,param_2,iVar3,0);
    if (pcVar7 != (char *)0x0) goto LAB_180081fcc;
    uVar8 = 8;
  }
  *(undefined8 *)(puVar10 + -8) = 0x180082054;
  Ordinal_112(uVar8);
LAB_180082059:
  *(undefined8 *)(puVar10 + -8) = 0x180082062;
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
  ::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator> *)&local_98);
  *(undefined8 *)(puVar10 + -8) = 0x180082070;
  return uVar9;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180082398
//==========================================================================
void `CAsyncSocket::AttachHandle'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x98));
  return;
}

//==========================================================================
// undefined __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18008242a
//==========================================================================
void `CSocket::AuxQueueAdd'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  free(*(void **)(param_2 + 0x48));
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 18008329e
//==========================================================================
undefined * `CSocket::PumpMessages'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException::Delete(*(CException **)(param_2 + 0x50));
  return &DAT_18008320d;
}

//==========================================================================
// bool __fastcall filt$0(undefined8 * param_1)
// address 180083b41
//==========================================================================
bool `ATL::_ATL_SAFE_ALLOCA_IMPL::_AtlVerifyStackAvailable'::__l1::filt_0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3fffff03;
}
