// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): strex.cpp
// Functions: 10
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall TrimRight(CString * this)
// address 180003fb0
//==========================================================================
/* public: void __cdecl CString::TrimRight(void) __ptr64 */

void __thiscall CString::TrimRight(CString *this)

{
  wint_t _C;
  int iVar1;
  wint_t *pwVar2;
  wint_t *pwVar3;
  wint_t *pwVar4;
  
                    /* 0x3fb0  6708   */
  CopyBeforeWrite(this);
  pwVar4 = *(wint_t **)this;
  _C = *pwVar4;
  pwVar2 = (wint_t *)0x0;
  if (_C != 0) {
    do {
      iVar1 = iswspace(_C);
      if (iVar1 == 0) {
        pwVar3 = (wint_t *)0x0;
      }
      else {
        pwVar3 = pwVar4;
        if (pwVar2 != (wint_t *)0x0) {
          pwVar3 = pwVar2;
        }
      }
      pwVar4 = pwVar4 + 1;
      _C = *pwVar4;
      pwVar2 = pwVar3;
    } while (_C != 0);
    if (pwVar3 != (wint_t *)0x0) {
      FUN_180023a62();
      return;
    }
  }
  return;
}

//==========================================================================
// void __thiscall TrimLeft(CString * this)
// address 180004040
//==========================================================================
/* public: void __cdecl CString::TrimLeft(void) __ptr64 */

void __thiscall CString::TrimLeft(CString *this)

{
  wint_t *_Dst;
  int iVar1;
  wint_t *_Src;
  
                    /* 0x4040  6705   */
  CopyBeforeWrite(this);
  _Src = *(wint_t **)this;
  while( true ) {
    iVar1 = iswspace(*_Src);
    if (iVar1 == 0) break;
    _Src = _Src + 1;
  }
  _Dst = *(wint_t **)this;
  if (_Src != _Dst) {
    iVar1 = *(int *)(_Dst + -4) - (int)((longlong)_Src - (longlong)_Dst >> 1);
    memmove(_Dst,_Src,(longlong)(iVar1 + 1) * 2);
    *(int *)(*(longlong *)this + -8) = iVar1;
  }
  return;
}

//==========================================================================
// CString __thiscall Left(CString * this, int param_1)
// address 180007270
//==========================================================================
/* public: class CString __cdecl CString::Left(int)const __ptr64 */

CString * __thiscall CString::Left(CString *this,int param_1)

{
  int iVar1;
  undefined4 in_register_00000014;
  CString *this_00;
  int in_R8D;
  undefined *local_res8 [4];
  
                    /* 0x7270  4436   */
  this_00 = (CString *)CONCAT44(in_register_00000014,param_1);
  iVar1 = 0;
  if (-1 < in_R8D) {
    iVar1 = in_R8D;
  }
  if (iVar1 < *(int *)(*(longlong *)this + -8)) {
    local_res8[0] = _afxPchNil;
    AllocCopy(this,(CString *)local_res8,iVar1,0,0);
    CString(this_00,(CString *)local_res8);
    ~CString((CString *)local_res8);
  }
  else {
    CString(this_00,this);
  }
  return this_00;
}

//==========================================================================
// CString __thiscall Right(CString * this, int param_1)
// address 18001b380
//==========================================================================
/* public: class CString __cdecl CString::Right(int)const __ptr64 */

CString * __thiscall CString::Right(CString *this,int param_1)

{
  int iVar1;
  undefined4 in_register_00000014;
  CString *this_00;
  int in_R8D;
  undefined *local_res8 [4];
  
                    /* 0x1b380  6050   */
  this_00 = (CString *)CONCAT44(in_register_00000014,param_1);
  iVar1 = 0;
  if (-1 < in_R8D) {
    iVar1 = in_R8D;
  }
  if (iVar1 < *(int *)(*(longlong *)this + -8)) {
    local_res8[0] = _afxPchNil;
    AllocCopy(this,(CString *)local_res8,iVar1,*(int *)(*(longlong *)this + -8) - iVar1,0);
    CString(this_00,(CString *)local_res8);
    ~CString((CString *)local_res8);
  }
  else {
    CString(this_00,this);
  }
  return this_00;
}

//==========================================================================
// int __thiscall Replace(CString * this, ushort * param_1, ushort * param_2)
// address 18001b480
//==========================================================================
/* public: int __cdecl CString::Replace(unsigned short const * __ptr64,unsigned short const *
   __ptr64) __ptr64 */

int __thiscall CString::Replace(CString *this,ushort *param_1,ushort *param_2)

{
  wchar_t *pwVar1;
  int iVar2;
  int iVar3;
  wchar_t *pwVar4;
  longlong lVar5;
  longlong lVar6;
  wchar_t *pwVar7;
  int iVar8;
  int iVar9;
  int local_res10;
  int local_res20;
  
                    /* 0x1b480  5980   */
  if (param_1 != (ushort *)0x0) {
    iVar2 = lstrlenW((LPCWSTR)param_1);
    if (iVar2 != 0) {
      if (param_2 == (ushort *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = lstrlenW((LPCWSTR)param_2);
      }
      pwVar7 = *(wchar_t **)this;
      iVar9 = 0;
      local_res20 = 0;
      if (pwVar7 != (wchar_t *)0x0) {
        pwVar1 = pwVar7 + *(int *)(pwVar7 + -4);
        if (pwVar7 < pwVar1) {
          do {
            pwVar4 = wcsstr(pwVar7,(wchar_t *)param_1);
            if (pwVar4 != (wchar_t *)0x0) {
              do {
                pwVar7 = pwVar4 + iVar2;
                iVar9 = iVar9 + 1;
                pwVar4 = wcsstr(pwVar7,(wchar_t *)param_1);
              } while (pwVar4 != (wchar_t *)0x0);
              local_res20 = iVar9;
            }
            lVar5 = -1;
            do {
              lVar6 = lVar5;
              lVar5 = lVar6 + 1;
            } while (pwVar7[lVar5] != L'\0');
            pwVar7 = pwVar7 + lVar6 + 2;
          } while (pwVar7 < pwVar1);
          if (0 < iVar9) {
            CopyBeforeWrite(this);
            pwVar7 = *(wchar_t **)this;
            local_res10 = *(int *)(pwVar7 + -4);
            iVar8 = (iVar3 - iVar2) * iVar9 + local_res10;
            if ((*(int *)(pwVar7 + -2) < iVar8) || (1 < *(int *)(pwVar7 + -6))) {
              AllocBuffer(this,iVar8);
              memcpy(*(void **)this,pwVar7,(longlong)*(int *)(pwVar7 + -4) * 2);
              Release((CStringData *)(pwVar7 + -6));
              pwVar7 = *(wchar_t **)this;
            }
            pwVar1 = pwVar7 + *(int *)(pwVar7 + -4);
            if (pwVar7 < pwVar1) {
              do {
                pwVar4 = wcsstr(pwVar7,(wchar_t *)param_1);
                if (pwVar4 != (wchar_t *)0x0) {
                  do {
                    pwVar7 = pwVar4 + iVar3;
                    lVar5 = (longlong)
                            ((local_res10 - (int)((longlong)pwVar4 - *(longlong *)this >> 1)) -
                            iVar2);
                    memmove(pwVar7,pwVar4 + iVar2,lVar5 * 2);
                    memcpy(pwVar4,param_2,(longlong)iVar3 * 2);
                    pwVar7[lVar5] = L'\0';
                    local_res10 = local_res10 + (iVar3 - iVar2);
                    pwVar4 = wcsstr(pwVar7,(wchar_t *)param_1);
                  } while (pwVar4 != (wchar_t *)0x0);
                }
                lVar5 = -1;
                do {
                  lVar6 = lVar5;
                  lVar5 = lVar6 + 1;
                } while (pwVar7[lVar5] != L'\0');
                pwVar7 = pwVar7 + lVar6 + 2;
              } while (pwVar7 < pwVar1);
              pwVar7 = *(wchar_t **)this;
              iVar9 = local_res20;
            }
            *(int *)(pwVar7 + -4) = iVar8;
          }
        }
        return iVar9;
      }
    }
  }
  return 0;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800357d8
//==========================================================================
void `operator+'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x50));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180035862
//==========================================================================
void `operator+'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x50));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800359e7
//==========================================================================
void `CString::Format'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x20));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180035abd
//==========================================================================
void `CString::FormatMessageW'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180035d76
//==========================================================================
void `CString::Mid'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}
