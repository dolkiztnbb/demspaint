// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): olestrm.cpp
// Functions: 12
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __thiscall COleStreamFile(COleStreamFile * this, IStream * param_1)
// address 18001a000
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: __cdecl COleStreamFile::COleStreamFile(struct IStream * __ptr64) __ptr64 */

COleStreamFile * __thiscall COleStreamFile::COleStreamFile(COleStreamFile *this,IStream *param_1)

{
  CString *this_00;
  LPCWSTR pWVar1;
  int iVar2;
  undefined1 auStack_2b8 [32];
  undefined8 local_298;
  undefined8 local_290;
  COleStreamFile *local_288;
  LPCWSTR local_278;
  ushort local_228 [264];
  ulonglong local_18;
  
                    /* 0x1a000  506   */
  local_290 = 0xfffffffffffffffe;
  local_18 = __security_cookie ^ (ulonglong)auStack_2b8;
  *(undefined ***)this = CFile::_vftable_;
  *(undefined **)(this + 0x18) = _afxPchNil;
  *(undefined8 *)(this + 8) = 0xffffffffffffffff;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined ***)this = _vftable_;
  this_00 = (CString *)(this + 0x28);
  *(undefined **)this_00 = _afxPchNil;
  *(IStream **)(this + 0x20) = param_1;
  local_288 = this;
  CString::Empty(this_00);
  if (*(longlong *)(this + 0x20) != 0) {
    local_298 = 0;
    iVar2 = (*(code *)__guard_dispatch_icall_fptr)();
    pWVar1 = local_278;
    if ((iVar2 == 0) && (local_278 != (LPCWSTR)0x0)) {
      iVar2 = lstrlenW(local_278);
      if (0x103 < iVar2) {
                    /* WARNING: Subroutine does not return */
        AfxThrowFileException(3,-1,(ushort *)0x0);
      }
      iVar2 = AfxFullPath(local_228,(ushort *)pWVar1);
      CoTaskMemFree(local_278);
      if (iVar2 == 0) {
        CString::Empty(this_00);
                    /* WARNING: Subroutine does not return */
        AfxThrowFileException(3,-1,(ushort *)0x0);
      }
      CString::operator=(this_00,local_228);
    }
    ATL::_ATL_SAFE_ALLOCA_IMPL::
    CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>::
    ~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
              ((CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator> *)&local_298)
    ;
  }
  return this;
}

//==========================================================================
// void __thiscall ~COleStreamFile(COleStreamFile * this)
// address 18001a0c0
//==========================================================================
/* public: virtual __cdecl COleStreamFile::~COleStreamFile(void) __ptr64 */

void __thiscall COleStreamFile::~COleStreamFile(COleStreamFile *this)

{
                    /* 0x1a0c0  979   */
  *(undefined ***)this = _vftable_;
  if ((*(longlong *)(this + 0x20) != 0) && (*(int *)(this + 0x10) != 0)) {
    Close(this);
  }
  CString::~CString((CString *)(this + 0x28));
  CFile::~CFile((CFile *)this);
  return;
}

//==========================================================================
// int __thiscall CreateStream(COleStreamFile * this, IStorage * param_1, ushort * param_2, ulong param_3, CFileException * param_4)
// address 18001a260
//==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: int __cdecl COleStreamFile::CreateStream(struct IStorage * __ptr64,unsigned short const *
   __ptr64,unsigned long,class CFileException * __ptr64) __ptr64 */

int __thiscall
COleStreamFile::CreateStream
          (COleStreamFile *this,IStorage *param_1,ushort *param_2,ulong param_3,
          CFileException *param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_2f8 [32];
  undefined4 local_2d8;
  COleStreamFile *local_2d0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  ushort *local_2a8 [10];
  ushort local_258 [264];
  ulonglong local_48;
  
                    /* 0x1a260  2272   */
  local_2b0 = 0xfffffffffffffffe;
  local_48 = __security_cookie ^ (ulonglong)auStack_2f8;
  iVar2 = 0;
  local_2b8 = 0;
  if ((param_1 != (IStorage *)0x0) && (param_2 != (ushort *)0x0)) {
    memset(local_2a8,0,0x50);
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(param_1,local_2a8,0);
    if ((iVar1 == 0) && (local_2a8[0] != (ushort *)0x0)) {
      iVar1 = AfxFullPath(local_258,local_2a8[0]);
      CoTaskMemFree(local_2a8[0]);
      if (iVar1 == 0) {
        CString::Empty((CString *)(this + 0x28));
        goto LAB_18001a322;
      }
      CString::operator=((CString *)(this + 0x28),local_258);
    }
    local_2d0 = this + 0x20;
    local_2d8 = 0;
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(param_1,param_2,param_3,0);
    if (iVar1 < 0) {
      if (param_4 != (CFileException *)0x0) {
        _AfxFillOleFileException(param_4,iVar1);
      }
    }
    else {
      iVar2 = 1;
    }
  }
LAB_18001a322:
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
  ::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator> *)&local_2b8);
  return iVar2;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022938
//==========================================================================
void `COleStreamFile::COleStreamFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFile::~CFile(*(CFile **)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18002294a
//==========================================================================
void `COleStreamFile::COleStreamFile'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x30) + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180022960
//==========================================================================
void `COleStreamFile::COleStreamFile'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
  ::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator> *)
             (param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022972
//==========================================================================
void `COleStreamFile::CreateStream'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
  ::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator> *)
             (param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009b3de
//==========================================================================
void `COleStreamFile::Duplicate'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 18009b3ea
//==========================================================================
void `COleStreamFile::Duplicate'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  (*(code *)__guard_dispatch_icall_fptr)();
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009b5f9
//==========================================================================
void `COleStreamFile::GetStatus'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
  ::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator> *)
             (param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009b6db
//==========================================================================
void `COleStreamFile::OpenStream'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::_ATL_SAFE_ALLOCA_IMPL::CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
  ::~CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
            ((CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator> *)
             (param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18009b8f7
//==========================================================================
void `_AfxThrowOleFileException'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFileException::~CFileException((CFileException *)(param_2 + 0x28));
  return;
}
