// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): doctempl.cpp
// Functions: 6
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall ~CDocTemplate(CDocTemplate * this)
// address 180002220
//==========================================================================
/* public: virtual __cdecl CDocTemplate::~CDocTemplate(void) __ptr64 */

void __thiscall CDocTemplate::~CDocTemplate(CDocTemplate *this)

{
                    /* 0x2220  862   */
  *(undefined ***)this = _vftable_;
  if (*(HMENU *)(this + 0x50) != (HMENU)0x0) {
    DestroyMenu(*(HMENU *)(this + 0x50));
  }
  if (*(HGLOBAL *)(this + 0x58) != (HGLOBAL)0x0) {
    FreeResource(*(HGLOBAL *)(this + 0x58));
  }
  if (*(HMENU *)(this + 0x60) != (HMENU)0x0) {
    DestroyMenu(*(HMENU *)(this + 0x60));
  }
  if (*(HGLOBAL *)(this + 0x68) != (HGLOBAL)0x0) {
    FreeResource(*(HGLOBAL *)(this + 0x68));
  }
  if (*(HMENU *)(this + 0x70) != (HMENU)0x0) {
    DestroyMenu(*(HMENU *)(this + 0x70));
  }
  if (*(HGLOBAL *)(this + 0x78) != (HGLOBAL)0x0) {
    FreeResource(*(HGLOBAL *)(this + 0x78));
  }
  CString::~CString((CString *)(this + 0xb8));
  CCmdTarget::~CCmdTarget((CCmdTarget *)this);
  return;
}

//==========================================================================
// Confidence __thiscall MatchDocType(CDocTemplate * this, ushort * param_1, CDocument * * param_2)
// address 1800039d0
//==========================================================================
/* public: virtual enum CDocTemplate::Confidence __cdecl CDocTemplate::MatchDocType(unsigned short
   const * __ptr64,class CDocument * __ptr64 & __ptr64) __ptr64 */

Confidence __thiscall
CDocTemplate::MatchDocType(CDocTemplate *this,ushort *param_1,CDocument **param_2)

{
  int iVar1;
  wchar_t *pwVar2;
  CDocument *pCVar3;
  Confidence CVar4;
  undefined8 in_R9;
  ushort *local_res8;
  longlong local_res18 [2];
  undefined8 uVar5;
  
                    /* 0x39d0  4533   */
  uVar5 = 0xfffffffffffffffe;
  *param_2 = (CDocument *)0x0;
  local_res18[0] = (*(code *)__guard_dispatch_icall_fptr)();
  do {
    if (local_res18[0] == 0) {
      CVar4 = 4;
      local_res8 = (ushort *)_afxPchNil;
      iVar1 = (*(code *)__guard_dispatch_icall_fptr)(this,&local_res8,4,in_R9,uVar5);
      if ((((iVar1 == 0) || (*(int *)(local_res8 + -4) == 0)) ||
          (pwVar2 = wcsrchr((wchar_t *)param_1,L'.'), pwVar2 == (wchar_t *)0x0)) ||
         (iVar1 = AfxComparePath((ushort *)pwVar2,local_res8), iVar1 == 0)) {
        CVar4 = 3;
      }
      CString::~CString((CString *)&local_res8);
      return CVar4;
    }
    pCVar3 = (CDocument *)(*(code *)__guard_dispatch_icall_fptr)(this,local_res18);
    iVar1 = AfxComparePath(*(ushort **)(pCVar3 + 0x48),param_1);
  } while (iVar1 == 0);
  *param_2 = pCVar3;
  return 5;
}

//==========================================================================
// void __thiscall LoadTemplate(CDocTemplate * this)
// address 180004ce0
//==========================================================================
/* public: virtual void __cdecl CDocTemplate::LoadTemplate(void) __ptr64 */

void __thiscall CDocTemplate::LoadTemplate(CDocTemplate *this)

{
  HINSTANCE__ *pHVar1;
  HMENU pHVar2;
  HACCEL pHVar3;
  LPWSTR in_R8;
  int in_R9D;
  
                    /* 0x4ce0  4474   */
  if (*(int *)(*(longlong *)(this + 0xb8) + -8) == 0) {
    _LoadStringW_CString__QEAAHI_Z((HINSTANCE)(this + 0xb8),*(UINT *)(this + 0x80),in_R8,in_R9D);
  }
  if ((*(int *)(this + 0x88) != 0) && (*(longlong *)(this + 0x60) == 0)) {
    pHVar1 = AfxFindResourceHandle((ushort *)(ulonglong)*(ushort *)(this + 0x88),(ushort *)0x4);
    pHVar2 = LoadMenuW(pHVar1,(LPCWSTR)(ulonglong)*(ushort *)(this + 0x88));
    *(HMENU *)(this + 0x60) = pHVar2;
    pHVar3 = LoadAcceleratorsW(pHVar1,(LPCWSTR)(ulonglong)*(ushort *)(this + 0x88));
    *(HACCEL *)(this + 0x68) = pHVar3;
  }
  if ((*(int *)(this + 0x84) != 0) && (*(longlong *)(this + 0x70) == 0)) {
    pHVar1 = AfxFindResourceHandle((ushort *)(ulonglong)*(ushort *)(this + 0x84),(ushort *)0x4);
    pHVar2 = LoadMenuW(pHVar1,(LPCWSTR)(ulonglong)*(ushort *)(this + 0x84));
    *(HMENU *)(this + 0x70) = pHVar2;
    pHVar3 = LoadAcceleratorsW(pHVar1,(LPCWSTR)(ulonglong)*(ushort *)(this + 0x84));
    *(HACCEL *)(this + 0x78) = pHVar3;
  }
  if ((*(int *)(this + 0x8c) != 0) && (*(longlong *)(this + 0x50) == 0)) {
    pHVar1 = AfxFindResourceHandle((ushort *)(ulonglong)*(ushort *)(this + 0x8c),(ushort *)0x4);
    pHVar2 = LoadMenuW(pHVar1,(LPCWSTR)(ulonglong)*(ushort *)(this + 0x8c));
    *(HMENU *)(this + 0x50) = pHVar2;
    pHVar3 = LoadAcceleratorsW(pHVar1,(LPCWSTR)(ulonglong)*(ushort *)(this + 0x8c));
    *(HACCEL *)(this + 0x58) = pHVar3;
  }
  return;
}

//==========================================================================
// int __thiscall OnCmdMsg(CDocTemplate * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 18000f860
//==========================================================================
/* public: virtual int __cdecl CDocTemplate::OnCmdMsg(unsigned int,int,void * __ptr64,struct
   AFX_CMDHANDLERINFO * __ptr64) __ptr64 */

int __thiscall
CDocTemplate::OnCmdMsg
          (CDocTemplate *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  ushort uVar4;
  uint *puVar5;
  longlong *plVar6;
  int iVar7;
  undefined **ppuVar8;
  AFX_MODULE_STATE *pAVar9;
  longlong *plVar10;
  uint uVar11;
  longlong lVar12;
  ulonglong uVar13;
  
                    /* 0xf860  4772   */
  uVar13 = (ulonglong)(uint)param_2;
  lVar12 = *(longlong *)(this + 0x48);
  iVar7 = 0;
  if (lVar12 != 0) {
    ppuVar8 = (undefined **)(*(code *)__guard_dispatch_icall_fptr)(lVar12);
    while (ppuVar8 != (undefined **)0x0) {
      if (ppuVar8 == &CCmdTarget::classCCmdTarget) goto LAB_18000f8c6;
      ppuVar8 = (undefined **)(*(code *)__guard_dispatch_icall_fptr)();
    }
  }
  lVar12 = 0;
LAB_18000f8c6:
  if ((param_2 == -4) && (lVar12 != 0)) {
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)(lVar12,param_1,0xfffffffc,param_3,param_4);
    return iVar7;
  }
  if (param_2 == -2) {
    pAVar9 = AfxGetModuleState();
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)
                      (*(undefined8 *)(pAVar9 + 0x2098),this,param_1,param_3,param_4);
    return iVar7;
  }
  if (param_2 == -3) {
    plVar2 = *(longlong **)((longlong)param_3 + 0x50);
    lVar12 = (*(code *)__guard_dispatch_icall_fptr)(this);
    do {
      if (lVar12 == 0) {
        return iVar7;
      }
      if (iVar7 != 0) {
        return iVar7;
      }
      plVar10 = *(longlong **)(lVar12 + 8);
      uVar11 = *(uint *)(plVar10 + 1);
      while (((uVar11 != 0 && (*(int *)((longlong)plVar10 + 0xc) != 0)) && (iVar7 == 0))) {
        if (param_1 == uVar11) {
          plVar3 = (longlong *)*plVar10;
          plVar6 = plVar3;
          if (plVar2 != (longlong *)0x0) {
            if (plVar3 == (longlong *)0x0) goto LAB_180026af2;
            plVar6 = (longlong *)(*plVar2 - *plVar3);
            if ((longlong *)(*plVar2 - *plVar3) == (longlong *)0x0) {
              plVar6 = (longlong *)(plVar2[1] - plVar3[1]);
            }
          }
          if (plVar6 == (longlong *)0x0) {
            *(int *)((longlong)param_3 + 8) = *(int *)((longlong)plVar10 + 0xc);
            iVar7 = 1;
          }
        }
LAB_180026af2:
        uVar11 = *(uint *)(plVar10 + 3);
        plVar10 = plVar10 + 2;
      }
      lVar12 = (*(code *)__guard_dispatch_icall_fptr)();
    } while( true );
  }
  if (param_2 != -1) {
    uVar4 = (ushort)((uint)param_2 >> 0x10);
    param_2 = param_2 & 0xffff;
    uVar11 = (uint)uVar4;
    if (uVar4 != 0) goto LAB_18000f8f0;
  }
  uVar11 = 0x111;
LAB_18000f8f0:
  lVar12 = (*(code *)__guard_dispatch_icall_fptr)(this);
  do {
    if (lVar12 == 0) {
      return 0;
    }
    lVar1 = *(longlong *)(*(uint **)(lVar12 + 8) + 4);
    puVar5 = *(uint **)(lVar12 + 8);
    while (lVar1 != 0) {
      if (((*puVar5 == uVar11) && (puVar5[1] == param_2)) &&
         ((puVar5[2] <= param_1 && (param_1 <= puVar5[3])))) {
        iVar7 = _AfxDispatchCmdMsg((CCmdTarget *)this,param_1,(int)uVar13,
                                   *(_func_void **)(puVar5 + 6),param_3,*(__uint64 *)(puVar5 + 4),
                                   param_4);
        return iVar7;
      }
      lVar1 = *(longlong *)(puVar5 + 0xc);
      puVar5 = puVar5 + 8;
    }
    lVar12 = (*(code *)__guard_dispatch_icall_fptr)();
  } while( true );
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021b7b
//==========================================================================
void `CDocTemplate::CDocTemplate'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0xb8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180021c54
//==========================================================================
void `CString::Left'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}
