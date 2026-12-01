// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): cmdtarg.cpp
// Functions: 5
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall ~CCmdTarget(CCmdTarget * this)
// address 180007130
//==========================================================================
/* public: virtual __cdecl CCmdTarget::~CCmdTarget(void) __ptr64 */

void __thiscall CCmdTarget::~CCmdTarget(CCmdTarget *this)

{
                    /* 0x7130  827   */
  *(undefined ***)this = _vftable_;
  if (*(longlong *)(this + 0x20) != 0) {
    (*(code *)__guard_dispatch_icall_fptr)();
  }
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined ***)this = CObject::_vftable_;
  return;
}

//==========================================================================
// int __thiscall OnCmdMsg(CCmdTarget * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 180007890
//==========================================================================
/* WARNING: Type propagation algorithm not settling */
/* public: virtual int __cdecl CCmdTarget::OnCmdMsg(unsigned int,int,void * __ptr64,struct
   AFX_CMDHANDLERINFO * __ptr64) __ptr64 */

int __thiscall
CCmdTarget::OnCmdMsg
          (CCmdTarget *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  uint *puVar5;
  longlong *plVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  AFX_MODULE_STATE *pAVar10;
  longlong *plVar11;
  uint uVar12;
  
                    /* 0x7890  4770   */
  if (param_2 == -2) {
    pAVar10 = AfxGetModuleState();
    iVar7 = (*(code *)__guard_dispatch_icall_fptr)
                      (*(undefined8 *)(pAVar10 + 0x2098),this,param_1,param_3,param_4);
    return iVar7;
  }
  if (param_2 == -3) {
    iVar7 = 0;
    plVar3 = *(longlong **)((longlong)param_3 + 0x50);
    lVar9 = (*(code *)__guard_dispatch_icall_fptr)();
    do {
      if ((lVar9 == 0) || (iVar7 != 0)) {
        return iVar7;
      }
      plVar11 = *(longlong **)(lVar9 + 8);
      uVar8 = *(uint *)(plVar11 + 1);
      while (((uVar8 != 0 && (*(int *)((longlong)plVar11 + 0xc) != 0)) && (iVar7 == 0))) {
        if (param_1 == uVar8) {
          plVar4 = (longlong *)*plVar11;
          plVar6 = plVar4;
          if (plVar3 != (longlong *)0x0) {
            if (plVar4 == (longlong *)0x0) goto LAB_18002442a;
            plVar6 = (longlong *)(*plVar3 - *plVar4);
            if ((longlong *)(*plVar3 - *plVar4) == (longlong *)0x0) {
              plVar6 = (longlong *)(plVar3[1] - plVar4[1]);
            }
          }
          if (plVar6 == (longlong *)0x0) {
            *(int *)((longlong)param_3 + 8) = *(int *)((longlong)plVar11 + 0xc);
            iVar7 = 1;
          }
        }
LAB_18002442a:
        uVar8 = *(uint *)(plVar11 + 3);
        plVar11 = plVar11 + 2;
      }
      lVar9 = (*(code *)__guard_dispatch_icall_fptr)();
    } while( true );
  }
  uVar8 = param_2;
  if (param_2 != -1) {
    uVar8 = param_2 & 0xffff;
    uVar12 = (uint)param_2 >> 0x10;
    if (uVar12 != 0) goto LAB_1800078d1;
  }
  uVar12 = 0x111;
LAB_1800078d1:
  lVar9 = (*(code *)__guard_dispatch_icall_fptr)();
  do {
    if (lVar9 == 0) {
      return 0;
    }
    lVar1 = *(longlong *)(*(uint **)(lVar9 + 8) + 4);
    puVar5 = *(uint **)(lVar9 + 8);
    while (lVar1 != 0) {
      if (((*puVar5 == uVar12) && (puVar5[1] == uVar8)) &&
         ((puVar5[2] <= param_1 && (param_1 <= puVar5[3])))) {
        uVar8 = 1;
        uVar2 = *(undefined8 *)(puVar5 + 6);
        if (param_4 != (AFX_CMDHANDLERINFO *)0x0) {
          *(CCmdTarget **)param_4 = this;
          *(undefined8 *)(param_4 + 8) = uVar2;
          return 1;
        }
        if (0x2f < *(ulonglong *)(puVar5 + 4)) {
LAB_180007918:
          return 0;
        }
        iVar7 = (int)*(ulonglong *)(puVar5 + 4);
        if (iVar7 == 0x2c) {
          (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
          uVar8 = 0;
          if (*(int *)((longlong)param_3 + 0x2c) == 0) {
            uVar8 = 1;
          }
LAB_18000797a:
          *(undefined4 *)((longlong)param_3 + 0x2c) = 0;
        }
        else {
          switch(iVar7) {
          case 2:
            uVar8 = (*(code *)__guard_dispatch_icall_fptr)(this,param_1);
            break;
          default:
            goto LAB_180007918;
          case 0xc:
            (*(code *)__guard_dispatch_icall_fptr)(this);
            return 1;
          case 0xd:
            (*(code *)__guard_dispatch_icall_fptr)(this,param_1);
            break;
          case 0x23:
            uVar8 = (*(code *)__guard_dispatch_icall_fptr)(this);
            break;
          case 0x26:
            (*(code *)__guard_dispatch_icall_fptr)
                      (this,*(undefined8 *)((longlong)param_3 + 8),*(undefined8 *)param_3);
            return 1;
          case 0x27:
            uVar8 = (*(code *)__guard_dispatch_icall_fptr)
                              (this,*(undefined8 *)((longlong)param_3 + 8),*(undefined8 *)param_3);
            break;
          case 0x28:
            (*(code *)__guard_dispatch_icall_fptr)
                      (this,param_1,*(undefined8 *)((longlong)param_3 + 8),*(undefined8 *)param_3);
            break;
          case 0x29:
            uVar8 = (*(code *)__guard_dispatch_icall_fptr)
                              (this,param_1,*(undefined8 *)((longlong)param_3 + 8),
                               *(undefined8 *)param_3);
            break;
          case 0x2d:
            (*(code *)__guard_dispatch_icall_fptr)(this,param_3,param_1);
            uVar8 = (uint)(*(int *)((longlong)param_3 + 0x2c) == 0);
            goto LAB_18000797a;
          case 0x2e:
            (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
            break;
          case 0x2f:
            uVar8 = (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
          }
        }
        return uVar8;
      }
      lVar1 = *(longlong *)(puVar5 + 0xc);
      puVar5 = puVar5 + 8;
    }
    lVar9 = (*(code *)__guard_dispatch_icall_fptr)();
  } while( true );
}

//==========================================================================
// int __thiscall DoUpdate(CCmdUI * this, CCmdTarget * param_1, int param_2)
// address 1800136a0
//==========================================================================
/* public: int __cdecl CCmdUI::DoUpdate(class CCmdTarget * __ptr64,int) __ptr64 */

int __thiscall CCmdUI::DoUpdate(CCmdUI *this,CCmdTarget *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 local_18 [2];
  
                    /* 0x136a0  2551   */
  iVar1 = *(int *)(this + 8);
  if ((iVar1 == 0) || ((short)iVar1 == -1)) {
    iVar1 = 1;
  }
  else {
    *(undefined4 *)(this + 0x28) = 0;
    iVar1 = (*(code *)__guard_dispatch_icall_fptr)(param_1,iVar1,0xffffffff,this,0);
    if ((param_2 != 0) && (*(int *)(this + 0x28) == 0)) {
      local_18[0] = 0;
      uVar2 = (*(code *)__guard_dispatch_icall_fptr)
                        (param_1,*(undefined4 *)(this + 8),0,this,local_18);
      (*(code *)__guard_dispatch_icall_fptr)(this,uVar2,**(undefined8 **)this);
    }
  }
  return iVar1;
}

//==========================================================================
// void __thiscall OnFinalRelease(CCmdTarget * this)
// address 18001b8b0
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x00018001b8fa */
/* public: virtual void __cdecl CCmdTarget::OnFinalRelease(void) __ptr64 */

void __thiscall CCmdTarget::OnFinalRelease(CCmdTarget *this)

{
  CTypeLibCache *this_00;
  
                    /* 0x1b8b0  4983   */
  AfxLockGlobals(0xd);
  this_00 = (CTypeLibCache *)(*(code *)__guard_dispatch_icall_fptr)(this);
  if (this_00 != (CTypeLibCache *)0x0) {
    CTypeLibCache::Unlock(this_00);
  }
  AfxUnlockGlobals(0xd);
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)this + 8))(this,1);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180021da2
//==========================================================================
void `CFileException::CFileException'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleException::~COleException(*(COleException **)(param_2 + 0x40));
  return;
}
