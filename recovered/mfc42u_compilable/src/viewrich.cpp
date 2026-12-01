#include "recovered.h"
// original compilation unit: viewrich.cpp
// undefined __fastcall `dynamic_initializer_for_'_init_CRichEditCntrItem''(void)
// address 180001470
void dynamic_initializer_for_init_CRichEditCntrItem(void) {
  __ext_AfxClassInit((CRuntimeClass *)__mk_addr_of(__ext_CRichEditCntrItem_classCRichEditCntrItem));
  return;
}
// undefined __fastcall `dynamic_initializer_for_'_afxMsgFindReplace2''(void)
// address 180001970
void dynamic_initializer_for_afxMsgFindReplace2(void) {
  __ext__afxMsgFindReplace2 = __ext_RegisterWindowMessageW(L"commdlg_FindReplace");
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a335c
void param_2_1614(uint64_t p0, int64_t p1) {
  __ext_COleClientItem_COleClientItem(*(COleClientItem **)(p1 + 0x40));
  return;
}
// undefined8 __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800a3550
uint64_t param_2_1615(uint64_t p0, int64_t p1) {
  if (*(CException **)(p1 + 0x28) != (CException *)0x0) {
    __ext_CException_Delete(*(CException **)(p1 + 0x28));
  }
  return 0x1800a3549;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a3b3b
void param_2_1616(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a3b87
void param_2_1617(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a3bd2
void param_2_1618(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a3c6f
void param_2_1619(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a400d
void param_2_1620(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0xb0));
  return;
}
// undefined8 __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a4019
uint64_t param_2_1621(uint64_t p0, int64_t p1) {
  COleClientItem *self;
  
  self = *(COleClientItem **)(p1 + 0xb0);
  if (self != (COleClientItem *)0x0) {
    *(uint32_t *)(self + 0xe4) = 0;
    __ext_COleClientItem_Delete(self,1);
  }
  return 0x1800a3fe4;
}
// undefined * __fastcall catch$0(undefined8 param_1, longlong param_2)
// address 1800a40df
uint8_t * param_2_1622(uint64_t p0, int64_t p1) {
  CException *self;
  
  **(uint32_t **)(p1 + 0x88) = 0;
  self = *(CException **)(p1 + 0x28);
  *(uint32_t *)(*(int64_t *)(p1 + 0x70) + 8) = *(uint32_t *)(self + 0x10);
  *(uint32_t *)(p1 + 0x80) = 1;
  __ext_CException_Delete(self);
  return __mk_addr_of(__ext_DAT_1800a40c7);
}
// undefined * __fastcall catch$1(undefined8 param_1, longlong param_2)
// address 1800a4122
uint8_t * param_2_1623(uint64_t p0, int64_t p1) {
  **(uint32_t **)(p1 + 0x88) = 0;
  *(uint32_t *)(*(int64_t *)(p1 + 0x70) + 8) = 1;
  *(uint32_t *)(p1 + 0x80) = 1;
  __ext_CException_Delete(*(CException **)(p1 + 0x30));
  return __mk_addr_of(__ext_DAT_1800a40c9);
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a48c2
void param_2_1627(uint64_t p0, int64_t p1) {
  __ext_CReObject_CReObject((CReObject *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a4c98
void param_2_1628(uint64_t p0, int64_t p1) {
  __ext_CReObject_CReObject((CReObject *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a4fa1
void param_2_1630(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a4fad
void param_2_1631(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x60));
  return;
}
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800a4fb9
uint64_t param_2_1632(uint64_t p0, int64_t p1) {
  COleClientItem *self;
  
  self = *(COleClientItem **)(p1 + 0x70);
  if (self != (COleClientItem *)0x0) {
    *(uint32_t *)(self + 0xe4) = 0;
    __ext_COleClientItem_Delete(self,1);
  }
  return 0x1800a4f83;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a50c9
void param_2_1633(uint64_t p0, int64_t p1) {
  __ext_CReObject_CReObject((CReObject *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a5879
void param_2_1637(uint64_t p0, int64_t p1) {
  __ext_CDC_CDC((CDC *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a5b90
void param_2_1638(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x60));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a5b9c
void param_2_1639(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800a5ba8
void param_2_1640(uint64_t p0, int64_t p1) {
  __ext_CString_FreeData(*(CStringData **)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a5d86
void param_2_1641(uint64_t p0, int64_t p1) {
  __ext_COlePasteSpecialDialog_COlePasteSpecialDialog((COlePasteSpecialDialog *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a5d92
void param_2_1642(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x30));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a5e94
void param_2_1643(uint64_t p0, int64_t p1) {
  __ext_CReObject_CReObject((CReObject *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a5ea0
void param_2_1644(uint64_t p0, int64_t p1) {
  __ext_COlePropertiesDialog_COlePropertiesDialog((COlePropertiesDialog *)(p1 + 0x90));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a6233
void param_2_1647(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a623f
void param_2_1648(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 1800a624b
void param_2_1649(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 1800a6257
void param_2_1650(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x78));
  return;
}
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 1800a6263
void param_2_1651(uint64_t p0, int64_t p1) {
  __ext_CString_CString((CString *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a6365
void param_2_1652(uint64_t p0, int64_t p1) {
  __ext_COlePropertiesDialog_COlePropertiesDialog((COlePropertiesDialog *)(p1 + 0x80));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a64f2
void param_2_1653(uint64_t p0, int64_t p1) {
  __ext_COleInsertDialog_COleInsertDialog((COleInsertDialog *)(p1 + 0x50));
  return;
}
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 1800a64fe
void param_2_1654(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x30));
  return;
}
// undefined8 __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 1800a650a
uint64_t param_2_1655(uint64_t p0, int64_t p1) {
  if (*(COleClientItem **)(p1 + 0x38) != (COleClientItem *)0x0) {
    __ext_COleClientItem_Delete(*(COleClientItem **)(p1 + 0x38),1);
  }
  __ext_AfxMessageBox(0xf18f,0,0xffffffff);
  return 0x1800a64b7;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a6a65
void param_2_1658(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x70));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a765c
void param_2_1662(uint64_t p0, int64_t p1) {
  __ext_COleDataObject_COleDataObject((COleDataObject *)(p1 + 0x28));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a8116
void param_2_1673(uint64_t p0, int64_t p1) {
  __ext_CReObject_CReObject((CReObject *)(p1 + 0x40));
  return;
}
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800a81f9
void param_2_1674(uint64_t p0, int64_t p1) {
  __ext_CWaitCursor_CWaitCursor((CWaitCursor *)(p1 + 0x50));
  return;
}