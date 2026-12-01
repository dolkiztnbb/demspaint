// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): imgsuprt.cpp
// Functions: 20
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_brSelectHorz''(void)
// address 140001590
//==========================================================================
void _dynamic_initializer_for__g_brSelectHorz__(void)

{
  atexit(_dynamic_atexit_destructor_for__g_brSelectHorz__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'g_brSelectVert''(void)
// address 1400015b0
//==========================================================================
void _dynamic_initializer_for__g_brSelectVert__(void)

{
  atexit(_dynamic_atexit_destructor_for__g_brSelectVert__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'m_bmSelectHorz''(void)
// address 1400015d0
//==========================================================================
void _dynamic_initializer_for__m_bmSelectHorz__(void)

{
  atexit(_dynamic_atexit_destructor_for__m_bmSelectHorz__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'m_bmSelectVert''(void)
// address 1400015f0
//==========================================================================
void _dynamic_initializer_for__m_bmSelectVert__(void)

{
  atexit(_dynamic_atexit_destructor_for__m_bmSelectVert__);
  return;
}

//==========================================================================
// undefined __fastcall SetNewPalette(longlong param_1, ushort * param_2, uint param_3, uint param_4, uint param_5)
// address 140020e04
//==========================================================================
void SetNewPalette(longlong param_1,ushort *param_2,uint param_3,uint param_4,uint param_5)

{
  ulonglong uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  if (*param_2 != 0) {
    do {
      uVar1 = (ulonglong)uVar2;
      if (((*(byte *)(param_1 + uVar1 * 4) == param_3) &&
          (*(byte *)(param_1 + 1 + uVar1 * 4) == param_4)) &&
         (*(byte *)(param_1 + 2 + uVar1 * 4) == param_5)) {
        return;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *param_2);
  }
  *(char *)(param_1 + (ulonglong)*param_2 * 4) = (char)param_3;
  *(char *)(param_1 + 1 + (ulonglong)*param_2 * 4) = (char)param_4;
  *(char *)(param_1 + 2 + (ulonglong)*param_2 * 4) = (char)param_5;
  *(undefined1 *)(param_1 + 3 + (ulonglong)*param_2 * 4) = 0;
  *param_2 = *param_2 + 1;
  return;
}

//==========================================================================
// undefined * __fastcall catch$14(undefined8 param_1, longlong param_2)
// address 140097cdd
//==========================================================================
undefined * `CreateImg'::__l1::catch_14(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0xb0) = *(undefined8 *)(param_2 + 0xa0);
  return &DAT_14001f57f;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097d0c
//==========================================================================
void `CreateImg'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CTempBitmap::~CTempBitmap((CTempBitmap *)(param_2 + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097d1e
//==========================================================================
void `CreateImg'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097d25. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CClientDC::~CClientDC((CClientDC *)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 140097d50
//==========================================================================
void `CreateImg'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0xa8));
  return;
}

//==========================================================================
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 140097d62
//==========================================================================
undefined * `SelInScreenFirst'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0x68) = 0;
  return &DAT_14001fb5d;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097d87
//==========================================================================
void `SelInScreenFirst'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097d8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CWindowDC::~CWindowDC((CWindowDC *)(param_2 + 0x28));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 140097da0
//==========================================================================
void `DIBToBitmap'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000140097da7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  CDC::~CDC((CDC *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined * __fastcall catch$3(undefined8 param_1, longlong param_2)
// address 140097db9
//==========================================================================
undefined * `CreateDIBPalette'::__l1::catch_3(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x40) = *(undefined8 *)(param_2 + 0x60);
  return &DAT_140021188;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097de2
//==========================================================================
void `CreateDIBPalette'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0x38));
  return;
}

//==========================================================================
// undefined * __fastcall catch$5(undefined8 param_1, longlong param_2)
// address 140097df4
//==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * `PickupSelection'::__l1::catch_5(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x88) = *(undefined8 *)(param_2 + 0x78);
  _DAT_1400deb64 = _DAT_1400deb64 | 0x1a;
  return &DAT_140021d5f;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 140097e28
//==========================================================================
void `PickupSelection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  AFX_EXCEPTION_LINK::~AFX_EXCEPTION_LINK((AFX_EXCEPTION_LINK *)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_brSelectHorz''(void)
// address 14009b790
//==========================================================================
void _dynamic_atexit_destructor_for__g_brSelectHorz__(void)

{
  g_brSelectHorz = (undefined *)CBrush::_vftable_;
  CGdiObject::~CGdiObject((CGdiObject *)&g_brSelectHorz);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'g_brSelectVert''(void)
// address 14009b7b0
//==========================================================================
void _dynamic_atexit_destructor_for__g_brSelectVert__(void)

{
  g_brSelectVert = (undefined *)CBrush::_vftable_;
  CGdiObject::~CGdiObject((CGdiObject *)&g_brSelectVert);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'m_bmSelectHorz''(void)
// address 14009b7d0
//==========================================================================
void _dynamic_atexit_destructor_for__m_bmSelectHorz__(void)

{
  PTR__vftable__1400d8120 = (undefined *)CBitmap::_vftable_;
  CGdiObject::~CGdiObject((CGdiObject *)&PTR__vftable__1400d8120);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'m_bmSelectVert''(void)
// address 14009b7f0
//==========================================================================
void _dynamic_atexit_destructor_for__m_bmSelectVert__(void)

{
  PTR__vftable__1400d8130 = (undefined *)CBitmap::_vftable_;
  CGdiObject::~CGdiObject((CGdiObject *)&PTR__vftable__1400d8130);
  return;
}
