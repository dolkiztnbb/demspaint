// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): oleui1.cpp
// Functions: 4
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// int __thiscall OnCmdMsg(COleDocument * this, uint param_1, int param_2, void * param_3, AFX_CMDHANDLERINFO * param_4)
// address 180015660
//==========================================================================
/* public: virtual int __cdecl COleDocument::OnCmdMsg(unsigned int,int,void * __ptr64,struct
   AFX_CMDHANDLERINFO * __ptr64) __ptr64 */

int __thiscall
COleDocument::OnCmdMsg
          (COleDocument *this,uint param_1,int param_2,void *param_3,AFX_CMDHANDLERINFO *param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  uint *puVar5;
  longlong *plVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 uVar10;
  AFX_MODULE_STATE *pAVar11;
  uint uVar12;
  int iVar13;
  
                    /* 0x15660  4777   */
  if ((param_2 == 0) && (param_1 - 0xe210 < 0x10)) {
    uVar10 = FUN_1800273ba((CThreadLocal<_AFX_THREAD_STATE> *)this);
    return (int)uVar10;
  }
  iVar13 = 1;
  if (param_2 == -2) {
    pAVar11 = AfxGetModuleState();
    uVar8 = (*(code *)__guard_dispatch_icall_fptr)
                      (*(undefined8 *)(pAVar11 + 0x2098),this,param_1,param_3,param_4);
  }
  else {
    if (param_2 != -3) {
      uVar8 = param_2;
      if (param_2 == -1) {
LAB_1800156c3:
        uVar12 = 0x111;
      }
      else {
        uVar12 = (uint)param_2 >> 0x10;
        uVar8 = param_2 & 0xffff;
        if (uVar12 == 0) goto LAB_1800156c3;
      }
      lVar9 = (*(code *)__guard_dispatch_icall_fptr)(this);
      while (lVar9 != 0) {
        lVar1 = *(longlong *)(*(uint **)(lVar9 + 8) + 4);
        puVar5 = *(uint **)(lVar9 + 8);
        while (lVar1 != 0) {
          if (((*puVar5 == uVar12) && (puVar5[1] == uVar8)) &&
             ((puVar5[2] <= param_1 && (param_1 <= puVar5[3])))) {
            uVar10 = *(undefined8 *)(puVar5 + 6);
            uVar8 = 1;
            if (param_4 != (AFX_CMDHANDLERINFO *)0x0) {
              *(COleDocument **)param_4 = this;
              *(undefined8 *)(param_4 + 8) = uVar10;
              goto LAB_1800157a5;
            }
            if (*(ulonglong *)(puVar5 + 4) < 0x30) {
              iVar7 = (int)*(ulonglong *)(puVar5 + 4);
              if (iVar7 == 0x2c) {
                (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
                uVar8 = (uint)(*(int *)((longlong)param_3 + 0x2c) == 0);
                *(undefined4 *)((longlong)param_3 + 0x2c) = 0;
                goto LAB_1800157a5;
              }
              switch(iVar7) {
              case 2:
                uVar8 = (*(code *)__guard_dispatch_icall_fptr)(this,param_1);
                goto LAB_1800157a5;
              case 0xc:
                (*(code *)__guard_dispatch_icall_fptr)(this);
                goto LAB_1800157a5;
              case 0xd:
                (*(code *)__guard_dispatch_icall_fptr)(this,param_1);
                goto LAB_1800157a5;
              case 0x23:
                uVar8 = (*(code *)__guard_dispatch_icall_fptr)(this);
                goto LAB_1800157a5;
              case 0x26:
                (*(code *)__guard_dispatch_icall_fptr)
                          (this,*(undefined8 *)((longlong)param_3 + 8),*(undefined8 *)param_3);
                goto LAB_1800157a5;
              case 0x27:
                uVar8 = (*(code *)__guard_dispatch_icall_fptr)
                                  (this,*(undefined8 *)((longlong)param_3 + 8),
                                   *(undefined8 *)param_3);
                goto LAB_1800157a5;
              case 0x28:
                (*(code *)__guard_dispatch_icall_fptr)
                          (this,param_1,*(undefined8 *)((longlong)param_3 + 8),
                           *(undefined8 *)param_3);
                goto LAB_1800157a5;
              case 0x29:
                uVar8 = (*(code *)__guard_dispatch_icall_fptr)
                                  (this,param_1,*(undefined8 *)((longlong)param_3 + 8),
                                   *(undefined8 *)param_3);
                goto LAB_1800157a5;
              case 0x2d:
                (*(code *)__guard_dispatch_icall_fptr)(this,param_3,param_1);
                iVar7 = *(int *)((longlong)param_3 + 0x2c);
                *(undefined4 *)((longlong)param_3 + 0x2c) = 0;
                uVar8 = (uint)(iVar7 == 0);
                goto LAB_1800157a5;
              case 0x2e:
                (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
                goto LAB_1800157a5;
              case 0x2f:
                uVar8 = (*(code *)__guard_dispatch_icall_fptr)(this,param_3);
                goto LAB_1800157a5;
              }
            }
            uVar8 = 0;
            goto LAB_1800157a5;
          }
          lVar1 = *(longlong *)(puVar5 + 0xc);
          puVar5 = puVar5 + 8;
        }
        lVar9 = (*(code *)__guard_dispatch_icall_fptr)();
      }
      goto LAB_180015715;
    }
    uVar8 = 0;
    plVar2 = *(longlong **)((longlong)param_3 + 0x50);
    lVar9 = (*(code *)__guard_dispatch_icall_fptr)(this);
    while (lVar9 != 0) {
      if (uVar8 != 0) {
        return 1;
      }
      uVar12 = *(uint *)(*(longlong **)(lVar9 + 8) + 1);
      uVar8 = 0;
      plVar4 = *(longlong **)(lVar9 + 8);
      while (((uVar12 != 0 && (*(int *)((longlong)plVar4 + 0xc) != 0)) && (uVar8 == 0))) {
        if (param_1 == uVar12) {
          plVar3 = (longlong *)*plVar4;
          plVar6 = plVar3;
          if (plVar2 != (longlong *)0x0) {
            if (plVar3 == (longlong *)0x0) goto LAB_1800274ed;
            plVar6 = (longlong *)(*plVar2 - *plVar3);
            if ((longlong *)(*plVar2 - *plVar3) == (longlong *)0x0) {
              plVar6 = (longlong *)(plVar2[1] - plVar3[1]);
            }
          }
          if (plVar6 == (longlong *)0x0) {
            *(int *)((longlong)param_3 + 8) = *(int *)((longlong)plVar4 + 0xc);
            uVar8 = 1;
          }
        }
LAB_1800274ed:
        uVar12 = *(uint *)(plVar4 + 3);
        plVar4 = plVar4 + 2;
      }
      lVar9 = (*(code *)__guard_dispatch_icall_fptr)();
    }
  }
LAB_1800157a5:
  if (uVar8 != 0) {
    return 1;
  }
LAB_180015715:
  if ((*(longlong *)(this + 0x50) == 0) ||
     (iVar7 = (*(code *)__guard_dispatch_icall_fptr)
                        (*(longlong *)(this + 0x50),param_1,param_2,param_3,param_4), iVar7 == 0)) {
    iVar13 = 0;
  }
  return iVar13;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180022340
//==========================================================================
void `COleDocument::OnCmdMsg'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CWaitCursor::~CWaitCursor((CWaitCursor *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800a2459
//==========================================================================
undefined * `COleClientItem::DoVerb'::__l1::catch_0(undefined8 param_1,longlong param_2)

{
  CException *this;
  int iVar1;
  
  this = *(CException **)(param_2 + 0x28);
  iVar1 = (*(code *)__guard_dispatch_icall_fptr)();
  if (iVar1 == 0) {
    AfxMessageBox(0xf186,0,0xffffffff);
  }
  CException::Delete(this);
  return &DAT_1800a244f;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a24ae
//==========================================================================
undefined * `COleClientItem::DoVerb'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  AfxMessageBox(0xf186,0,0xffffffff);
  CException::Delete(*(CException **)(param_2 + 0x30));
  return &DAT_1800a2451;
}
