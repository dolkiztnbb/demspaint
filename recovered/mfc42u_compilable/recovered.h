// Generated from Ghidra pseudocode of a decompiled PE. Compiles and links.
// Functions whose machine code could not be transliterated are stubs (STUBBED).
#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <cmath>
#include <cstdio>
#include <cstdarg>
#include <ctime>
#include <exception>
#include <typeinfo>
#include <new>
using std::type_info;
using std::exception;
using std::nothrow_t;
#define __thiscall
#define __cdecl
#define __fastcall
#define __stdcall
#define __ptr64
#define __unaligned
#define __restrict

struct Any {
    template <class T> operator T() const { return T(); }
    template <class T> Any& operator=(T) { return *this; }
    Any& operator=(const Any&) = default;
    operator bool() const { return false; }
    Any operator[](long) const { return Any(); }
    Any operator[](int) const { return Any(); }
    template <class T> Any operator+(T) const { return Any(); }
    template <class T> Any operator-(T) const { return Any(); }
    template <class T> Any operator*(T) const { return Any(); }
    template <class T> Any operator/(T) const { return Any(); }
    template <class T> Any operator%(T) const { return Any(); }
    template <class T> Any operator&(T) const { return Any(); }
    template <class T> Any operator|(T) const { return Any(); }
    template <class T> Any operator^(T) const { return Any(); }
    template <class T> Any operator<<(T) const { return Any(); }
    template <class T> Any operator>>(T) const { return Any(); }
    template <class T> Any& operator+=(T) { return *this; }
    template <class T> Any& operator-=(T) { return *this; }
    template <class T> Any& operator*=(T) { return *this; }
    template <class T> Any& operator/=(T) { return *this; }
    template <class T> Any& operator&=(T) { return *this; }
    template <class T> Any& operator|=(T) { return *this; }
    template <class T> Any& operator^=(T) { return *this; }
    template <class T> Any& operator<<=(T) { return *this; }
    template <class T> Any& operator>>=(T) { return *this; }
    template <class T> bool operator==(T) const { return false; }
    template <class T> bool operator!=(T) const { return true; }
    template <class T> bool operator<(T) const { return false; }
    template <class T> bool operator>(T) const { return false; }
    template <class T> bool operator<=(T) const { return false; }
    template <class T> bool operator>=(T) const { return false; }
    Any operator-() const { return Any(); }
    Any operator~() const { return Any(); }
    bool operator!() const { return true; }
    Any& operator++() { return *this; }
    Any operator++(int) { return Any(); }
    Any& operator--() { return *this; }
    Any operator--(int) { return Any(); }
};
template <class T> inline Any operator+(T, Any) { return Any(); }
template <class T> inline Any operator-(T, Any) { return Any(); }
template <class T> inline Any operator*(T, Any) { return Any(); }
template <class T> inline Any operator/(T, Any) { return Any(); }
template <class T> inline Any operator&(T, Any) { return Any(); }
template <class T> inline Any operator|(T, Any) { return Any(); }
template <class T> inline Any operator^(T, Any) { return Any(); }
template <class T> inline Any operator<<(T, Any) { return Any(); }
template <class T> inline Any operator>>(T, Any) { return Any(); }
template <class T> inline bool operator==(T, Any) { return false; }
template <class T> inline bool operator!=(T, Any) { return true; }
template <class T> inline bool operator<(T, Any) { return false; }
template <class T> inline bool operator>(T, Any) { return false; }

typedef Any code_t(...);
inline Any ext_call() { return Any(); }

// Stand-in for an imported symbol or an unresolved global: callable, and
// convertible to any type, so pseudocode using it as a value still compiles.
template <class T> inline uint8_t *__mk_addr_of(T &v) { return (uint8_t *)&v; }

struct ExtAny {
    template <class... A> Any operator()(A...) const { return Any(); }
    template <class T> operator T() const { return T(); }
    operator bool() const { return false; }
    template <class T> ExtAny& operator=(T) { return *this; }
    template <class T> bool operator==(T) const { return false; }
    template <class T> bool operator!=(T) const { return true; }
    template <class T> bool operator<(T) const { return false; }
    template <class T> bool operator>(T) const { return false; }
    template <class T> bool operator<=(T) const { return false; }
    template <class T> bool operator>=(T) const { return false; }
    ExtAny& operator=(const ExtAny&) = default;
    Any operator[](long) const { return Any(); }
    Any operator[](int) const { return Any(); }
    template <class T> Any operator+(T) const { return Any(); }
    template <class T> Any operator-(T) const { return Any(); }
    template <class T> Any operator&(T) const { return Any(); }
    template <class T> Any operator|(T) const { return Any(); }
    template <class T> Any operator*(T) const { return Any(); }
    template <class T> Any operator->*(T) const { return Any(); }
    template <class T> ExtAny& operator+=(T) { return *this; }
    ExtAny operator-() const { return *this; }
    ExtAny operator~() const { return *this; }
    bool operator!() const { return true; }
    ExtAny& operator++() { return *this; }
    ExtAny operator++(int) { return *this; }
};
template <class T> inline bool operator==(T, ExtAny) { return false; }
template <class T> inline bool operator!=(T, ExtAny) { return true; }
template <class T> inline Any operator+(T, ExtAny) { return Any(); }
template <class T> inline Any operator*(T, ExtAny) { return Any(); }

template <class A, class B> inline uint64_t CONCAT44(A a, B b) { return (uint64_t(uint32_t(a)) << 32) | uint32_t(b); }
template <class A, class B> inline uint32_t CONCAT31(A a, B b) { return (uint32_t(uint8_t(a) & 1) << 31) | (uint32_t(b) & 0x7fffffffu); }
template <class A, class B> inline uint32_t CONCAT22(A a, B b) { return (uint32_t(uint16_t(a) & 3) << 16) | (uint32_t(b) & 0xffffu); }
template <class A, class B> inline uint32_t CONCAT13(A a, B b) { return (uint32_t(uint8_t(a) & 1) << 24) | (uint32_t(b) & 0xffffffu); }
template <class A, class B> inline uint32_t CONCAT11(A a, B b) { return (uint32_t(uint8_t(a)) << 8) | uint8_t(b); }
template <class T> inline uint32_t SUB84(T v, int n) { return uint32_t(uint64_t(v) >> (n * 8)); }
template <class T> inline uint8_t  SUB41(T v, int n) { return uint8_t(uint64_t(v) >> (n * 8)); }


// ---- types ----
struct __Opaque {
  Any AllocationBase;
  Any BaseAddress;
  Any DLL;
  Any Data1;
  Any Data2;
  Any Data3;
  Any Data4;
  Any Protect;
  Any QuadPart;
  Any RegionSize;
  Any State;
  Any _0_8_;
  Any _4_4_;
  Any bInheritHandle;
  Any bottom;
  Any cFileName;
  Any cbSize;
  Any dwFileAttributes;
  Any dwHighDateTime;
  Any dwLowDateTime;
  Any dwMajorVersion;
  Any dwOSVersionInfoSize;
  Any dwPageSize;
  Any dwPlatformId;
  Any fMask;
  Any field6_0x4c;
  Any ftCreationTime;
  Any ftLastAccessTime;
  Any ftLastWriteTime;
  Any hBitmap;
  Any hMetaFilePict;
  Any left;
  Any lpSecurityDescriptor;
  Any nFileSizeLow;
  Any nLength;
  Any right;
  Any top;
  Any wDay;
  Any wDayOfWeek;
  Any wHour;
  Any wMilliseconds;
  Any wMinute;
  Any wMonth;
  Any wSecond;
  Any wYear;
  Any x;
  Any y;
  __Opaque() { }
  template <class T> __Opaque(T) { }
  template <class T> __Opaque& operator=(T) { return *this; }
  __Opaque& operator[](int) { return *this; }
  __Opaque& operator[](unsigned) { return *this; }
  __Opaque* operator->() { return this; }
}; // generic record for opaque locals

struct CLIENT_ID {
  uint8_t UniqueProcess[8]; // void *64
  uint8_t UniqueThread[8]; // void *64
  CLIENT_ID() { }
  template <class T> CLIENT_ID(T) { }
  template <class T> CLIENT_ID& operator=(T) { return *this; }
};
struct DLGTEMPLATE {
  uint32_t style;
  uint32_t dwExtendedStyle;
  uint16_t cdit;
  uint8_t x[2]; // short
  uint8_t y[2]; // short
  uint8_t cx[2]; // short
  uint8_t cy[2]; // short
  DLGTEMPLATE() { }
  template <class T> DLGTEMPLATE(T) { }
  template <class T> DLGTEMPLATE& operator=(T) { return *this; }
};
struct DotNetPdbInfo {
  uint8_t signature[4]; // string
  uint8_t guid[16]; // GUID
  uint32_t age;
  uint8_t pdbpath[10]; // string
  DotNetPdbInfo() { }
  template <class T> DotNetPdbInfo(T) { }
  template <class T> DotNetPdbInfo& operator=(T) { return *this; }
};
struct GuardCfgTableEntry {
  uint8_t Offset[4]; // ImageBaseOffset32
  uint8_t Pad[1]; // byte[1]
  GuardCfgTableEntry() { }
  template <class T> GuardCfgTableEntry(T) { }
  template <class T> GuardCfgTableEntry& operator=(T) { return *this; }
};
struct HACCEL {
  uint8_t unused[4]; // int
  HACCEL() { }
  template <class T> HACCEL(T) { }
  template <class T> HACCEL& operator=(T) { return *this; }
};
struct HDROP {
  uint8_t unused[4]; // int
  HDROP() { }
  template <class T> HDROP(T) { }
  template <class T> HDROP& operator=(T) { return *this; }
};
struct HENHMETAFILE {
  uint8_t unused[4]; // int
  HENHMETAFILE() { }
  template <class T> HENHMETAFILE(T) { }
  template <class T> HENHMETAFILE& operator=(T) { return *this; }
};
struct HHOOK {
  uint8_t unused[4]; // int
  HHOOK() { }
  template <class T> HHOOK(T) { }
  template <class T> HHOOK& operator=(T) { return *this; }
};
struct HMETAFILE {
  uint8_t unused[4]; // int
  HMETAFILE() { }
  template <class T> HMETAFILE(T) { }
  template <class T> HMETAFILE& operator=(T) { return *this; }
};
struct HPALETTE {
  uint8_t unused[4]; // int
  HPALETTE() { }
  template <class T> HPALETTE(T) { }
  template <class T> HPALETTE& operator=(T) { return *this; }
};
struct HRGN {
  uint8_t unused[4]; // int
  HRGN() { }
  template <class T> HRGN(T) { }
  template <class T> HRGN& operator=(T) { return *this; }
};
struct HRSRC {
  uint8_t unused[4]; // int
  HRSRC() { }
  template <class T> HRSRC(T) { }
  template <class T> HRSRC& operator=(T) { return *this; }
};
struct HTASK {
  uint8_t unused[4]; // int
  HTASK() { }
  template <class T> HTASK(T) { }
  template <class T> HTASK& operator=(T) { return *this; }
};
struct IAdviseSink {
  uint8_t lpVtbl[8]; // IAdviseSinkVtbl *
  IAdviseSink() { }
  template <class T> IAdviseSink(T) { }
  template <class T> IAdviseSink& operator=(T) { return *this; }
};
struct IAdviseSinkVtbl {
  uint8_t QueryInterface[8]; // _func_5473 *
  uint8_t AddRef[8]; // _func_5474 *
  uint8_t Release[8]; // _func_5475 *
  uint8_t OnDataChange[8]; // _func_5476 *
  uint8_t OnViewChange[8]; // _func_5477 *
  uint8_t OnRename[8]; // _func_5478 *
  uint8_t OnSave[8]; // _func_5479 *
  uint8_t OnClose[8]; // _func_5480 *
  IAdviseSinkVtbl() { }
  template <class T> IAdviseSinkVtbl(T) { }
  template <class T> IAdviseSinkVtbl& operator=(T) { return *this; }
};
struct IBindCtx {
  uint8_t lpVtbl[8]; // IBindCtxVtbl *
  IBindCtx() { }
  template <class T> IBindCtx(T) { }
  template <class T> IBindCtx& operator=(T) { return *this; }
};
struct IBindCtxVtbl {
  uint8_t QueryInterface[8]; // _func_5260 *
  uint8_t AddRef[8]; // _func_5261 *
  uint8_t Release[8]; // _func_5262 *
  uint8_t RegisterObjectBound[8]; // _func_5263 *
  uint8_t RevokeObjectBound[8]; // _func_5264 *
  uint8_t ReleaseBoundObjects[8]; // _func_5265 *
  uint8_t SetBindOptions[8]; // _func_5266 *
  uint8_t GetBindOptions[8]; // _func_5267 *
  uint8_t GetRunningObjectTable[8]; // _func_5268 *
  uint8_t RegisterObjectParam[8]; // _func_5269 *
  uint8_t GetObjectParam[8]; // _func_5270 *
  uint8_t EnumObjectParam[8]; // _func_5271 *
  uint8_t RevokeObjectParam[8]; // _func_5272 *
  IBindCtxVtbl() { }
  template <class T> IBindCtxVtbl(T) { }
  template <class T> IBindCtxVtbl& operator=(T) { return *this; }
};
struct IBindStatusCallback {
  uint8_t lpVtbl[8]; // IBindStatusCallbackVtbl *
  IBindStatusCallback() { }
  template <class T> IBindStatusCallback(T) { }
  template <class T> IBindStatusCallback& operator=(T) { return *this; }
};
struct IBindStatusCallbackVtbl {
  uint8_t QueryInterface[8]; // _func_7883 *
  uint8_t AddRef[8]; // _func_7884 *
  uint8_t Release[8]; // _func_7885 *
  uint8_t OnStartBinding[8]; // _func_7886 *
  uint8_t GetPriority[8]; // _func_7887 *
  uint8_t OnLowResource[8]; // _func_7888 *
  uint8_t OnProgress[8]; // _func_7889 *
  uint8_t OnStopBinding[8]; // _func_7890 *
  uint8_t GetBindInfo[8]; // _func_7891 *
  uint8_t OnDataAvailable[8]; // _func_7892 *
  uint8_t OnObjectAvailable[8]; // _func_7893 *
  IBindStatusCallbackVtbl() { }
  template <class T> IBindStatusCallbackVtbl(T) { }
  template <class T> IBindStatusCallbackVtbl& operator=(T) { return *this; }
};
struct IBinding {
  uint8_t lpVtbl[8]; // IBindingVtbl *
  IBinding() { }
  template <class T> IBinding(T) { }
  template <class T> IBinding& operator=(T) { return *this; }
};
struct IBindingVtbl {
  uint8_t QueryInterface[8]; // _func_7872 *
  uint8_t AddRef[8]; // _func_7873 *
  uint8_t Release[8]; // _func_7874 *
  uint8_t Abort[8]; // _func_7875 *
  uint8_t Suspend[8]; // _func_7876 *
  uint8_t Resume[8]; // _func_7877 *
  uint8_t SetPriority[8]; // _func_7878 *
  uint8_t GetPriority[8]; // _func_7879 *
  uint8_t GetBindResult[8]; // _func_7880 *
  IBindingVtbl() { }
  template <class T> IBindingVtbl(T) { }
  template <class T> IBindingVtbl& operator=(T) { return *this; }
};
struct IDataAdviseHolder {
  uint8_t lpVtbl[8]; // IDataAdviseHolderVtbl *
  IDataAdviseHolder() { }
  template <class T> IDataAdviseHolder(T) { }
  template <class T> IDataAdviseHolder& operator=(T) { return *this; }
};
struct IDataAdviseHolderVtbl {
  uint8_t QueryInterface[8]; // _func_5572 *
  uint8_t AddRef[8]; // _func_5573 *
  uint8_t Release[8]; // _func_5574 *
  uint8_t Advise[8]; // _func_5575 *
  uint8_t Unadvise[8]; // _func_5576 *
  uint8_t EnumAdvise[8]; // _func_5577 *
  uint8_t SendOnDataChange[8]; // _func_5578 *
  IDataAdviseHolderVtbl() { }
  template <class T> IDataAdviseHolderVtbl(T) { }
  template <class T> IDataAdviseHolderVtbl& operator=(T) { return *this; }
};
struct IDataObject {
  uint8_t lpVtbl[8]; // IDataObjectVtbl *
  IDataObject() { }
  template <class T> IDataObject(T) { }
  template <class T> IDataObject& operator=(T) { return *this; }
};
struct IDataObjectVtbl {
  uint8_t QueryInterface[8]; // _func_5554 *
  uint8_t AddRef[8]; // _func_5555 *
  uint8_t Release[8]; // _func_5556 *
  uint8_t GetData[8]; // _func_5557 *
  uint8_t GetDataHere[8]; // _func_5558 *
  uint8_t QueryGetData[8]; // _func_5559 *
  uint8_t GetCanonicalFormatEtc[8]; // _func_5560 *
  uint8_t SetData[8]; // _func_5561 *
  uint8_t EnumFormatEtc[8]; // _func_5562 *
  uint8_t DAdvise[8]; // _func_5563 *
  uint8_t DUnadvise[8]; // _func_5564 *
  uint8_t EnumDAdvise[8]; // _func_5565 *
  IDataObjectVtbl() { }
  template <class T> IDataObjectVtbl(T) { }
  template <class T> IDataObjectVtbl& operator=(T) { return *this; }
};
struct IDropSource {
  uint8_t lpVtbl[8]; // IDropSourceVtbl *
  IDropSource() { }
  template <class T> IDropSource(T) { }
  template <class T> IDropSource& operator=(T) { return *this; }
};
struct IDropSourceVtbl {
  uint8_t QueryInterface[8]; // _func_6370 *
  uint8_t AddRef[8]; // _func_6371 *
  uint8_t Release[8]; // _func_6372 *
  uint8_t QueryContinueDrag[8]; // _func_6373 *
  uint8_t GiveFeedback[8]; // _func_6374 *
  IDropSourceVtbl() { }
  template <class T> IDropSourceVtbl(T) { }
  template <class T> IDropSourceVtbl& operator=(T) { return *this; }
};
struct IDropTarget {
  uint8_t lpVtbl[8]; // IDropTargetVtbl *
  IDropTarget() { }
  template <class T> IDropTarget(T) { }
  template <class T> IDropTarget& operator=(T) { return *this; }
};
struct IDropTargetVtbl {
  uint8_t QueryInterface[8]; // _func_6375 *
  uint8_t AddRef[8]; // _func_6376 *
  uint8_t Release[8]; // _func_6377 *
  uint8_t DragEnter[8]; // _func_6378 *
  uint8_t DragOver[8]; // _func_6379 *
  uint8_t DragLeave[8]; // _func_6380 *
  uint8_t Drop[8]; // _func_6381 *
  IDropTargetVtbl() { }
  template <class T> IDropTargetVtbl(T) { }
  template <class T> IDropTargetVtbl& operator=(T) { return *this; }
};
struct IEnumFORMATETC {
  uint8_t lpVtbl[8]; // IEnumFORMATETCVtbl *
  IEnumFORMATETC() { }
  template <class T> IEnumFORMATETC(T) { }
  template <class T> IEnumFORMATETC& operator=(T) { return *this; }
};
struct IEnumFORMATETCVtbl {
  uint8_t QueryInterface[8]; // _func_5451 *
  uint8_t AddRef[8]; // _func_5452 *
  uint8_t Release[8]; // _func_5453 *
  uint8_t Next[8]; // _func_5454 *
  uint8_t Skip[8]; // _func_5455 *
  uint8_t Reset[8]; // _func_5456 *
  uint8_t Clone[8]; // _func_5457 *
  IEnumFORMATETCVtbl() { }
  template <class T> IEnumFORMATETCVtbl(T) { }
  template <class T> IEnumFORMATETCVtbl& operator=(T) { return *this; }
};
struct IEnumMoniker {
  uint8_t lpVtbl[8]; // IEnumMonikerVtbl *
  IEnumMoniker() { }
  template <class T> IEnumMoniker(T) { }
  template <class T> IEnumMoniker& operator=(T) { return *this; }
};
struct IEnumMonikerVtbl {
  uint8_t QueryInterface[8]; // _func_5277 *
  uint8_t AddRef[8]; // _func_5278 *
  uint8_t Release[8]; // _func_5279 *
  uint8_t Next[8]; // _func_5280 *
  uint8_t Skip[8]; // _func_5281 *
  uint8_t Reset[8]; // _func_5282 *
  uint8_t Clone[8]; // _func_5283 *
  IEnumMonikerVtbl() { }
  template <class T> IEnumMonikerVtbl(T) { }
  template <class T> IEnumMonikerVtbl& operator=(T) { return *this; }
};
struct IEnumOLEVERB {
  uint8_t lpVtbl[8]; // IEnumOLEVERBVtbl *
  IEnumOLEVERB() { }
  template <class T> IEnumOLEVERB(T) { }
  template <class T> IEnumOLEVERB& operator=(T) { return *this; }
};
struct IEnumOLEVERBVtbl {
  uint8_t QueryInterface[8]; // _func_6387 *
  uint8_t AddRef[8]; // _func_6388 *
  uint8_t Release[8]; // _func_6389 *
  uint8_t Next[8]; // _func_6390 *
  uint8_t Skip[8]; // _func_6391 *
  uint8_t Reset[8]; // _func_6392 *
  uint8_t Clone[8]; // _func_6393 *
  IEnumOLEVERBVtbl() { }
  template <class T> IEnumOLEVERBVtbl(T) { }
  template <class T> IEnumOLEVERBVtbl& operator=(T) { return *this; }
};
struct IEnumSTATDATA {
  uint8_t lpVtbl[8]; // IEnumSTATDATAVtbl *
  IEnumSTATDATA() { }
  template <class T> IEnumSTATDATA(T) { }
  template <class T> IEnumSTATDATA& operator=(T) { return *this; }
};
struct IEnumSTATDATAVtbl {
  uint8_t QueryInterface[8]; // _func_5460 *
  uint8_t AddRef[8]; // _func_5461 *
  uint8_t Release[8]; // _func_5462 *
  uint8_t Next[8]; // _func_5463 *
  uint8_t Skip[8]; // _func_5464 *
  uint8_t Reset[8]; // _func_5465 *
  uint8_t Clone[8]; // _func_5466 *
  IEnumSTATDATAVtbl() { }
  template <class T> IEnumSTATDATAVtbl(T) { }
  template <class T> IEnumSTATDATAVtbl& operator=(T) { return *this; }
};
struct IEnumSTATSTG {
  uint8_t lpVtbl[8]; // IEnumSTATSTGVtbl *
  IEnumSTATSTG() { }
  template <class T> IEnumSTATSTG(T) { }
  template <class T> IEnumSTATSTG& operator=(T) { return *this; }
};
struct IEnumSTATSTGVtbl {
  uint8_t QueryInterface[8]; // _func_5385 *
  uint8_t AddRef[8]; // _func_5386 *
  uint8_t Release[8]; // _func_5387 *
  uint8_t Next[8]; // _func_5388 *
  uint8_t Skip[8]; // _func_5389 *
  uint8_t Reset[8]; // _func_5390 *
  uint8_t Clone[8]; // _func_5391 *
  IEnumSTATSTGVtbl() { }
  template <class T> IEnumSTATSTGVtbl(T) { }
  template <class T> IEnumSTATSTGVtbl& operator=(T) { return *this; }
};
struct IEnumString {
  uint8_t lpVtbl[8]; // IEnumStringVtbl *
  IEnumString() { }
  template <class T> IEnumString(T) { }
  template <class T> IEnumString& operator=(T) { return *this; }
};
struct IEnumStringVtbl {
  uint8_t QueryInterface[8]; // _func_5349 *
  uint8_t AddRef[8]; // _func_5350 *
  uint8_t Release[8]; // _func_5351 *
  uint8_t Next[8]; // _func_5352 *
  uint8_t Skip[8]; // _func_5353 *
  uint8_t Reset[8]; // _func_5354 *
  uint8_t Clone[8]; // _func_5355 *
  IEnumStringVtbl() { }
  template <class T> IEnumStringVtbl(T) { }
  template <class T> IEnumStringVtbl& operator=(T) { return *this; }
};
struct IEnumUnknown {
  uint8_t lpVtbl[8]; // IEnumUnknownVtbl *
  IEnumUnknown() { }
  template <class T> IEnumUnknown(T) { }
  template <class T> IEnumUnknown& operator=(T) { return *this; }
};
struct IEnumUnknownVtbl {
  uint8_t QueryInterface[8]; // _func_5251 *
  uint8_t AddRef[8]; // _func_5252 *
  uint8_t Release[8]; // _func_5253 *
  uint8_t Next[8]; // _func_5254 *
  uint8_t Skip[8]; // _func_5255 *
  uint8_t Reset[8]; // _func_5256 *
  uint8_t Clone[8]; // _func_5257 *
  IEnumUnknownVtbl() { }
  template <class T> IEnumUnknownVtbl(T) { }
  template <class T> IEnumUnknownVtbl& operator=(T) { return *this; }
};
struct ILockBytes {
  uint8_t lpVtbl[8]; // ILockBytesVtbl *
  ILockBytes() { }
  template <class T> ILockBytes(T) { }
  template <class T> ILockBytes& operator=(T) { return *this; }
};
struct ILockBytesVtbl {
  uint8_t QueryInterface[8]; // _func_5437 *
  uint8_t AddRef[8]; // _func_5438 *
  uint8_t Release[8]; // _func_5439 *
  uint8_t ReadAt[8]; // _func_5440 *
  uint8_t WriteAt[8]; // _func_5441 *
  uint8_t Flush[8]; // _func_5442 *
  uint8_t SetSize[8]; // _func_5443 *
  uint8_t LockRegion[8]; // _func_5444 *
  uint8_t UnlockRegion[8]; // _func_5445 *
  uint8_t Stat[8]; // _func_5446 *
  ILockBytesVtbl() { }
  template <class T> ILockBytesVtbl(T) { }
  template <class T> ILockBytesVtbl& operator=(T) { return *this; }
};
struct IMAGE_BASE_RELOCATION {
  uint32_t VirtualAddress;
  uint32_t SizeOfBlock;
  IMAGE_BASE_RELOCATION() { }
  template <class T> IMAGE_BASE_RELOCATION(T) { }
  template <class T> IMAGE_BASE_RELOCATION& operator=(T) { return *this; }
};
struct IMAGE_DATA_DIRECTORY {
  uint8_t VirtualAddress[4]; // ImageBaseOffset32
  uint32_t Size;
  IMAGE_DATA_DIRECTORY() { }
  template <class T> IMAGE_DATA_DIRECTORY(T) { }
  template <class T> IMAGE_DATA_DIRECTORY& operator=(T) { return *this; }
};
struct IMAGE_DEBUG_DIRECTORY {
  uint32_t Characteristics;
  uint32_t TimeDateStamp;
  uint16_t MajorVersion;
  uint16_t MinorVersion;
  uint32_t Type;
  uint32_t SizeOfData;
  uint32_t AddressOfRawData;
  uint32_t PointerToRawData;
  IMAGE_DEBUG_DIRECTORY() { }
  template <class T> IMAGE_DEBUG_DIRECTORY(T) { }
  template <class T> IMAGE_DEBUG_DIRECTORY& operator=(T) { return *this; }
};
struct IMAGE_DIRECTORY_ENTRY_EXPORT {
  uint32_t Characteristics;
  uint32_t TimeDateStamp;
  uint16_t MajorVersion;
  uint16_t MinorVersion;
  uint8_t Name[4]; // ImageBaseOffset32
  uint32_t Base;
  uint32_t NumberOfFunctions;
  uint32_t NumberOfNames;
  uint8_t AddressOfFunctions[4]; // ImageBaseOffset32
  uint8_t AddressOfNames[4]; // ImageBaseOffset32
  uint8_t AddressOfNameOrdinals[4]; // ImageBaseOffset32
  IMAGE_DIRECTORY_ENTRY_EXPORT() { }
  template <class T> IMAGE_DIRECTORY_ENTRY_EXPORT(T) { }
  template <class T> IMAGE_DIRECTORY_ENTRY_EXPORT& operator=(T) { return *this; }
};
struct IMAGE_DOS_HEADER {
  uint8_t e_magic[2]; // char[2]
  uint16_t e_cblp;
  uint16_t e_cp;
  uint16_t e_crlc;
  uint16_t e_cparhdr;
  uint16_t e_minalloc;
  uint16_t e_maxalloc;
  uint16_t e_ss;
  uint16_t e_sp;
  uint16_t e_csum;
  uint16_t e_ip;
  uint16_t e_cs;
  uint16_t e_lfarlc;
  uint16_t e_ovno;
  uint8_t e_res_4[8]; // word[4]
  uint16_t e_oemid;
  uint16_t e_oeminfo;
  uint8_t e_res2_10[20]; // word[10]
  uint32_t e_lfanew;
  uint8_t e_program[64]; // byte[64]
  IMAGE_DOS_HEADER() { }
  template <class T> IMAGE_DOS_HEADER(T) { }
  template <class T> IMAGE_DOS_HEADER& operator=(T) { return *this; }
};
struct IMAGE_FILE_HEADER {
  uint16_t Machine;
  uint16_t NumberOfSections;
  uint32_t TimeDateStamp;
  uint32_t PointerToSymbolTable;
  uint32_t NumberOfSymbols;
  uint16_t SizeOfOptionalHeader;
  uint16_t Characteristics;
  IMAGE_FILE_HEADER() { }
  template <class T> IMAGE_FILE_HEADER(T) { }
  template <class T> IMAGE_FILE_HEADER& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_10 {
  uint16_t Hint;
  uint8_t Name[10]; // string
  IMAGE_IMPORT_BY_NAME_10() { }
  template <class T> IMAGE_IMPORT_BY_NAME_10(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_10& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_11 {
  uint16_t Hint;
  uint8_t Name[11]; // string
  IMAGE_IMPORT_BY_NAME_11() { }
  template <class T> IMAGE_IMPORT_BY_NAME_11(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_11& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_12 {
  uint16_t Hint;
  uint8_t Name[12]; // string
  IMAGE_IMPORT_BY_NAME_12() { }
  template <class T> IMAGE_IMPORT_BY_NAME_12(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_12& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_13 {
  uint16_t Hint;
  uint8_t Name[13]; // string
  IMAGE_IMPORT_BY_NAME_13() { }
  template <class T> IMAGE_IMPORT_BY_NAME_13(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_13& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_14 {
  uint16_t Hint;
  uint8_t Name[14]; // string
  IMAGE_IMPORT_BY_NAME_14() { }
  template <class T> IMAGE_IMPORT_BY_NAME_14(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_14& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_15 {
  uint16_t Hint;
  uint8_t Name[15]; // string
  IMAGE_IMPORT_BY_NAME_15() { }
  template <class T> IMAGE_IMPORT_BY_NAME_15(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_15& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_16 {
  uint16_t Hint;
  uint8_t Name[16]; // string
  IMAGE_IMPORT_BY_NAME_16() { }
  template <class T> IMAGE_IMPORT_BY_NAME_16(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_16& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_17 {
  uint16_t Hint;
  uint8_t Name[17]; // string
  IMAGE_IMPORT_BY_NAME_17() { }
  template <class T> IMAGE_IMPORT_BY_NAME_17(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_17& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_18 {
  uint16_t Hint;
  uint8_t Name[18]; // string
  IMAGE_IMPORT_BY_NAME_18() { }
  template <class T> IMAGE_IMPORT_BY_NAME_18(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_18& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_19 {
  uint16_t Hint;
  uint8_t Name[19]; // string
  IMAGE_IMPORT_BY_NAME_19() { }
  template <class T> IMAGE_IMPORT_BY_NAME_19(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_19& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_20 {
  uint16_t Hint;
  uint8_t Name[20]; // string
  IMAGE_IMPORT_BY_NAME_20() { }
  template <class T> IMAGE_IMPORT_BY_NAME_20(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_20& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_21 {
  uint16_t Hint;
  uint8_t Name[21]; // string
  IMAGE_IMPORT_BY_NAME_21() { }
  template <class T> IMAGE_IMPORT_BY_NAME_21(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_21& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_22 {
  uint16_t Hint;
  uint8_t Name[22]; // string
  IMAGE_IMPORT_BY_NAME_22() { }
  template <class T> IMAGE_IMPORT_BY_NAME_22(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_22& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_23 {
  uint16_t Hint;
  uint8_t Name[23]; // string
  IMAGE_IMPORT_BY_NAME_23() { }
  template <class T> IMAGE_IMPORT_BY_NAME_23(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_23& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_24 {
  uint16_t Hint;
  uint8_t Name[24]; // string
  IMAGE_IMPORT_BY_NAME_24() { }
  template <class T> IMAGE_IMPORT_BY_NAME_24(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_24& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_25 {
  uint16_t Hint;
  uint8_t Name[25]; // string
  IMAGE_IMPORT_BY_NAME_25() { }
  template <class T> IMAGE_IMPORT_BY_NAME_25(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_25& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_26 {
  uint16_t Hint;
  uint8_t Name[26]; // string
  IMAGE_IMPORT_BY_NAME_26() { }
  template <class T> IMAGE_IMPORT_BY_NAME_26(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_26& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_27 {
  uint16_t Hint;
  uint8_t Name[27]; // string
  IMAGE_IMPORT_BY_NAME_27() { }
  template <class T> IMAGE_IMPORT_BY_NAME_27(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_27& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_29 {
  uint16_t Hint;
  uint8_t Name[29]; // string
  IMAGE_IMPORT_BY_NAME_29() { }
  template <class T> IMAGE_IMPORT_BY_NAME_29(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_29& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_9 {
  uint16_t Hint;
  uint8_t Name[9]; // string
  IMAGE_IMPORT_BY_NAME_9() { }
  template <class T> IMAGE_IMPORT_BY_NAME_9(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_9& operator=(T) { return *this; }
};
struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY {
  uint16_t Flags;
  uint16_t Catalog;
  uint32_t CatalogOffset;
  uint32_t Reserved;
  IMAGE_LOAD_CONFIG_CODE_INTEGRITY() { }
  template <class T> IMAGE_LOAD_CONFIG_CODE_INTEGRITY(T) { }
  template <class T> IMAGE_LOAD_CONFIG_CODE_INTEGRITY& operator=(T) { return *this; }
};
struct IMAGE_LOAD_CONFIG_DIRECTORY64 {
  uint32_t Size;
  uint32_t TimeDateStamp;
  uint16_t MajorVersion;
  uint16_t MinorVersion;
  uint32_t GlobalFlagsClear;
  uint32_t GlobalFlagsSet;
  uint32_t CriticalSectionDefaultTimeout;
  uint64_t DeCommitFreeBlockThreshold;
  uint64_t DeCommitTotalFreeThreshold;
  uint8_t LockPrefixTable[8]; // pointer64
  uint64_t MaximumAllocationSize;
  uint64_t VirtualMemoryThreshold;
  uint64_t ProcessAffinityMask;
  uint32_t ProcessHeapFlags;
  uint16_t CsdVersion;
  uint16_t DependentLoadFlags;
  uint8_t EditList[8]; // pointer64
  uint8_t SecurityCookie[8]; // pointer64
  uint8_t SEHandlerTable[8]; // pointer64
  uint64_t SEHandlerCount;
  uint8_t GuardCFCCheckFunctionPointer[8]; // pointer64
  uint8_t GuardCFDispatchFunctionPointer[8]; // pointer64
  uint8_t GuardCFFunctionTable[8]; // pointer64
  uint64_t GuardCFFunctionCount;
  uint8_t GuardFlags[4]; // IMAGE_GUARD_FLAGS
  uint8_t CodeIntegrity[12]; // IMAGE_LOAD_CONFIG_CODE_INTEGRITY
  uint8_t GuardAddressTakenIatEntryTable[8]; // pointer64
  uint64_t GuardAddressTakenIatEntryCount;
  uint8_t GuardLongJumpTargetTable[8]; // pointer64
  uint64_t GuardLongJumpTargetCount;
  uint8_t DynamicValueRelocTable[8]; // pointer64
  uint8_t CHPEMetadataPointer[8]; // pointer64
  uint8_t GuardRFFailureRoutine[8]; // pointer64
  uint8_t GuardRFFailureRoutineFunctionPointer[8]; // pointer64
  uint32_t DynamicValueRelocTableOffset;
  uint16_t DynamicValueRelocTableSection;
  uint16_t Reserved2;
  uint8_t GuardRFVerifyStackPointerFunctionPointer[8]; // pointer64
  uint32_t HotPatchTableOffset;
  uint32_t Reserved3;
  uint8_t EnclaveConfigurationPointer[8]; // pointer64
  uint8_t VolatileMetadataPointer[8]; // pointer64
  uint8_t GuardEHContinuationTable[8]; // pointer64
  uint64_t GuardEHContinuationCount;
  IMAGE_LOAD_CONFIG_DIRECTORY64() { }
  template <class T> IMAGE_LOAD_CONFIG_DIRECTORY64(T) { }
  template <class T> IMAGE_LOAD_CONFIG_DIRECTORY64& operator=(T) { return *this; }
};
struct IMAGE_NT_HEADERS64 {
  uint8_t Signature[4]; // char[4]
  uint8_t FileHeader[20]; // IMAGE_FILE_HEADER
  uint8_t OptionalHeader[240]; // IMAGE_OPTIONAL_HEADER64
  IMAGE_NT_HEADERS64() { }
  template <class T> IMAGE_NT_HEADERS64(T) { }
  template <class T> IMAGE_NT_HEADERS64& operator=(T) { return *this; }
};
struct IMAGE_OPTIONAL_HEADER64 {
  uint16_t Magic;
  uint8_t MajorLinkerVersion;
  uint8_t MinorLinkerVersion;
  uint32_t SizeOfCode;
  uint32_t SizeOfInitializedData;
  uint32_t SizeOfUninitializedData;
  uint8_t AddressOfEntryPoint[4]; // ImageBaseOffset32
  uint8_t BaseOfCode[4]; // ImageBaseOffset32
  uint8_t ImageBase[8]; // pointer64
  uint32_t SectionAlignment;
  uint32_t FileAlignment;
  uint16_t MajorOperatingSystemVersion;
  uint16_t MinorOperatingSystemVersion;
  uint16_t MajorImageVersion;
  uint16_t MinorImageVersion;
  uint16_t MajorSubsystemVersion;
  uint16_t MinorSubsystemVersion;
  uint32_t Win32VersionValue;
  uint32_t SizeOfImage;
  uint32_t SizeOfHeaders;
  uint32_t CheckSum;
  uint16_t Subsystem;
  uint16_t DllCharacteristics;
  uint64_t SizeOfStackReserve;
  uint64_t SizeOfStackCommit;
  uint64_t SizeOfHeapReserve;
  uint64_t SizeOfHeapCommit;
  uint32_t LoaderFlags;
  uint32_t NumberOfRvaAndSizes;
  uint8_t DataDirectory[128]; // IMAGE_DATA_DIRECTORY[16]
  IMAGE_OPTIONAL_HEADER64() { }
  template <class T> IMAGE_OPTIONAL_HEADER64(T) { }
  template <class T> IMAGE_OPTIONAL_HEADER64& operator=(T) { return *this; }
};
struct IMAGE_RESOURCE_DATA_ENTRY {
  uint32_t OffsetToData;
  uint32_t Size;
  uint32_t CodePage;
  uint32_t Reserved;
  IMAGE_RESOURCE_DATA_ENTRY() { }
  template <class T> IMAGE_RESOURCE_DATA_ENTRY(T) { }
  template <class T> IMAGE_RESOURCE_DATA_ENTRY& operator=(T) { return *this; }
};
struct IMAGE_RESOURCE_DIRECTORY {
  uint32_t Characteristics;
  uint32_t TimeDateStamp;
  uint16_t MajorVersion;
  uint16_t MinorVersion;
  uint16_t NumberOfNamedEntries;
  uint16_t NumberOfIdEntries;
  IMAGE_RESOURCE_DIRECTORY() { }
  template <class T> IMAGE_RESOURCE_DIRECTORY(T) { }
  template <class T> IMAGE_RESOURCE_DIRECTORY& operator=(T) { return *this; }
};
struct IMAGE_RESOURCE_DIRECTORY_ENTRY {
  uint8_t NameUnion[4]; // IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion
  uint8_t DirectoryUnion[4]; // IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion
  IMAGE_RESOURCE_DIRECTORY_ENTRY() { }
  template <class T> IMAGE_RESOURCE_DIRECTORY_ENTRY(T) { }
  template <class T> IMAGE_RESOURCE_DIRECTORY_ENTRY& operator=(T) { return *this; }
};
struct IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct {
  uint8_t OffsetToDirectory[4]; // dword:31
  uint8_t DataIsDirectory[1]; // dword:1
  IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct() { }
  template <class T> IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct(T) { }
  template <class T> IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryStruct& operator=(T) { return *this; }
};
struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
  uint8_t NameOffset[4]; // dword:31
  uint8_t NameIsString[1]; // dword:1
  IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct() { }
  template <class T> IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct(T) { }
  template <class T> IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct& operator=(T) { return *this; }
};
struct IMAGE_RESOURCE_DIR_STRING_U_6 {
  uint16_t Length;
  uint8_t NameString[6]; // unicode
  IMAGE_RESOURCE_DIR_STRING_U_6() { }
  template <class T> IMAGE_RESOURCE_DIR_STRING_U_6(T) { }
  template <class T> IMAGE_RESOURCE_DIR_STRING_U_6& operator=(T) { return *this; }
};
struct IMAGE_SECTION_HEADER {
  uint8_t Name[8]; // char[8]
  uint8_t Misc[4]; // Misc
  uint8_t VirtualAddress[4]; // ImageBaseOffset32
  uint32_t SizeOfRawData;
  uint32_t PointerToRawData;
  uint32_t PointerToRelocations;
  uint32_t PointerToLinenumbers;
  uint16_t NumberOfRelocations;
  uint16_t NumberOfLinenumbers;
  uint8_t Characteristics[4]; // SectionFlags
  IMAGE_SECTION_HEADER() { }
  template <class T> IMAGE_SECTION_HEADER(T) { }
  template <class T> IMAGE_SECTION_HEADER& operator=(T) { return *this; }
};
struct IMAGE_THUNK_DATA64 {
  uint64_t StartAddressOfRawData;
  uint64_t EndAddressOfRawData;
  uint64_t AddressOfIndex;
  uint64_t AddressOfCallBacks;
  uint32_t SizeOfZeroFill;
  uint32_t Characteristics;
  IMAGE_THUNK_DATA64() { }
  template <class T> IMAGE_THUNK_DATA64(T) { }
  template <class T> IMAGE_THUNK_DATA64& operator=(T) { return *this; }
};
struct IMalloc {
  uint8_t lpVtbl[8]; // IMallocVtbl *
  IMalloc() { }
  template <class T> IMalloc(T) { }
  template <class T> IMalloc& operator=(T) { return *this; }
};
struct IMallocVtbl {
  uint8_t QueryInterface[8]; // _func_5205 *
  uint8_t AddRef[8]; // _func_5206 *
  uint8_t Release[8]; // _func_5207 *
  uint8_t Alloc[8]; // _func_5208 *
  uint8_t Realloc[8]; // _func_5209 *
  uint8_t Free[8]; // _func_5210 *
  uint8_t GetSize[8]; // _func_5211 *
  uint8_t DidAlloc[8]; // _func_5212 *
  uint8_t HeapMinimize[8]; // _func_5213 *
  IMallocVtbl() { }
  template <class T> IMallocVtbl(T) { }
  template <class T> IMallocVtbl& operator=(T) { return *this; }
};
struct IMessageFilter {
  uint8_t lpVtbl[8]; // IMessageFilterVtbl *
  IMessageFilter() { }
  template <class T> IMessageFilter(T) { }
  template <class T> IMessageFilter& operator=(T) { return *this; }
};
struct IMessageFilterVtbl {
  uint8_t QueryInterface[8]; // _func_5579 *
  uint8_t AddRef[8]; // _func_5580 *
  uint8_t Release[8]; // _func_5581 *
  uint8_t HandleInComingCall[8]; // _func_5582 *
  uint8_t RetryRejectedCall[8]; // _func_5583 *
  uint8_t MessagePending[8]; // _func_5584 *
  IMessageFilterVtbl() { }
  template <class T> IMessageFilterVtbl(T) { }
  template <class T> IMessageFilterVtbl& operator=(T) { return *this; }
};
struct IMoniker {
  uint8_t lpVtbl[8]; // IMonikerVtbl *
  IMoniker() { }
  template <class T> IMoniker(T) { }
  template <class T> IMoniker& operator=(T) { return *this; }
};
struct IMonikerVtbl {
  uint8_t QueryInterface[8]; // _func_5318 *
  uint8_t AddRef[8]; // _func_5319 *
  uint8_t Release[8]; // _func_5320 *
  uint8_t GetClassID[8]; // _func_5321 *
  uint8_t IsDirty[8]; // _func_5322 *
  uint8_t Load[8]; // _func_5323 *
  uint8_t Save[8]; // _func_5324 *
  uint8_t GetSizeMax[8]; // _func_5325 *
  uint8_t BindToObject[8]; // _func_5326 *
  uint8_t BindToStorage[8]; // _func_5327 *
  uint8_t Reduce[8]; // _func_5328 *
  uint8_t ComposeWith[8]; // _func_5329 *
  uint8_t Enum[8]; // _func_5330 *
  uint8_t IsEqual[8]; // _func_5331 *
  uint8_t Hash[8]; // _func_5332 *
  uint8_t IsRunning[8]; // _func_5333 *
  uint8_t GetTimeOfLastChange[8]; // _func_5334 *
  uint8_t Inverse[8]; // _func_5335 *
  uint8_t CommonPrefixWith[8]; // _func_5336 *
  uint8_t RelativePathTo[8]; // _func_5337 *
  uint8_t GetDisplayName[8]; // _func_5338 *
  uint8_t ParseDisplayName[8]; // _func_5339 *
  uint8_t IsSystemMoniker[8]; // _func_5340 *
  IMonikerVtbl() { }
  template <class T> IMonikerVtbl(T) { }
  template <class T> IMonikerVtbl& operator=(T) { return *this; }
};
struct IOleAdviseHolder {
  uint8_t lpVtbl[8]; // IOleAdviseHolderVtbl *
  IOleAdviseHolder() { }
  template <class T> IOleAdviseHolder(T) { }
  template <class T> IOleAdviseHolder& operator=(T) { return *this; }
};
struct IOleAdviseHolderVtbl {
  uint8_t QueryInterface[8]; // _func_6170 *
  uint8_t AddRef[8]; // _func_6171 *
  uint8_t Release[8]; // _func_6172 *
  uint8_t Advise[8]; // _func_6173 *
  uint8_t Unadvise[8]; // _func_6174 *
  uint8_t EnumAdvise[8]; // _func_6175 *
  uint8_t SendOnRename[8]; // _func_6176 *
  uint8_t SendOnSave[8]; // _func_6177 *
  uint8_t SendOnClose[8]; // _func_6178 *
  IOleAdviseHolderVtbl() { }
  template <class T> IOleAdviseHolderVtbl(T) { }
  template <class T> IOleAdviseHolderVtbl& operator=(T) { return *this; }
};
struct IOleClientSite {
  uint8_t lpVtbl[8]; // IOleClientSiteVtbl *
  IOleClientSite() { }
  template <class T> IOleClientSite(T) { }
  template <class T> IOleClientSite& operator=(T) { return *this; }
};
struct IOleClientSiteVtbl {
  uint8_t QueryInterface[8]; // _func_6214 *
  uint8_t AddRef[8]; // _func_6215 *
  uint8_t Release[8]; // _func_6216 *
  uint8_t SaveObject[8]; // _func_6217 *
  uint8_t GetMoniker[8]; // _func_6218 *
  uint8_t GetContainer[8]; // _func_6219 *
  uint8_t ShowObject[8]; // _func_6220 *
  uint8_t OnShowWindow[8]; // _func_6221 *
  uint8_t RequestNewObjectLayout[8]; // _func_6222 *
  IOleClientSiteVtbl() { }
  template <class T> IOleClientSiteVtbl(T) { }
  template <class T> IOleClientSiteVtbl& operator=(T) { return *this; }
};
struct IOleContainer {
  uint8_t lpVtbl[8]; // IOleContainerVtbl *
  IOleContainer() { }
  template <class T> IOleContainer(T) { }
  template <class T> IOleContainer& operator=(T) { return *this; }
};
struct IOleContainerVtbl {
  uint8_t QueryInterface[8]; // _func_6208 *
  uint8_t AddRef[8]; // _func_6209 *
  uint8_t Release[8]; // _func_6210 *
  uint8_t ParseDisplayName[8]; // _func_6211 *
  uint8_t EnumObjects[8]; // _func_6212 *
  uint8_t LockContainer[8]; // _func_6213 *
  IOleContainerVtbl() { }
  template <class T> IOleContainerVtbl(T) { }
  template <class T> IOleContainerVtbl& operator=(T) { return *this; }
};
struct IOleInPlaceActiveObject {
  uint8_t lpVtbl[8]; // IOleInPlaceActiveObjectVtbl *
  IOleInPlaceActiveObject() { }
  template <class T> IOleInPlaceActiveObject(T) { }
  template <class T> IOleInPlaceActiveObject& operator=(T) { return *this; }
};
struct IOleInPlaceActiveObjectVtbl {
  uint8_t QueryInterface[8]; // _func_6284 *
  uint8_t AddRef[8]; // _func_6285 *
  uint8_t Release[8]; // _func_6286 *
  uint8_t GetWindow[8]; // _func_6287 *
  uint8_t ContextSensitiveHelp[8]; // _func_6288 *
  uint8_t TranslateAcceleratorA[8]; // _func_6289 *
  uint8_t OnFrameWindowActivate[8]; // _func_6290 *
  uint8_t OnDocWindowActivate[8]; // _func_6291 *
  uint8_t ResizeBorder[8]; // _func_6292 *
  uint8_t EnableModeless[8]; // _func_6293 *
  IOleInPlaceActiveObjectVtbl() { }
  template <class T> IOleInPlaceActiveObjectVtbl(T) { }
  template <class T> IOleInPlaceActiveObjectVtbl& operator=(T) { return *this; }
};
struct IOleInPlaceFrame {
  uint8_t lpVtbl[8]; // IOleInPlaceFrameVtbl *
  IOleInPlaceFrame() { }
  template <class T> IOleInPlaceFrame(T) { }
  template <class T> IOleInPlaceFrame& operator=(T) { return *this; }
};
struct IOleInPlaceFrameVtbl {
  uint8_t QueryInterface[8]; // _func_6298 *
  uint8_t AddRef[8]; // _func_6299 *
  uint8_t Release[8]; // _func_6300 *
  uint8_t GetWindow[8]; // _func_6301 *
  uint8_t ContextSensitiveHelp[8]; // _func_6302 *
  uint8_t GetBorder[8]; // _func_6303 *
  uint8_t RequestBorderSpace[8]; // _func_6304 *
  uint8_t SetBorderSpace[8]; // _func_6305 *
  uint8_t SetActiveObject[8]; // _func_6306 *
  uint8_t InsertMenus[8]; // _func_6307 *
  uint8_t SetMenu[8]; // _func_6308 *
  uint8_t RemoveMenus[8]; // _func_6309 *
  uint8_t SetStatusText[8]; // _func_6310 *
  uint8_t EnableModeless[8]; // _func_6311 *
  uint8_t TranslateAcceleratorA[8]; // _func_6312 *
  IOleInPlaceFrameVtbl() { }
  template <class T> IOleInPlaceFrameVtbl(T) { }
  template <class T> IOleInPlaceFrameVtbl& operator=(T) { return *this; }
};
struct IOleInPlaceUIWindow {
  uint8_t lpVtbl[8]; // IOleInPlaceUIWindowVtbl *
  IOleInPlaceUIWindow() { }
  template <class T> IOleInPlaceUIWindow(T) { }
  template <class T> IOleInPlaceUIWindow& operator=(T) { return *this; }
};
struct IOleInPlaceUIWindowVtbl {
  uint8_t QueryInterface[8]; // _func_6275 *
  uint8_t AddRef[8]; // _func_6276 *
  uint8_t Release[8]; // _func_6277 *
  uint8_t GetWindow[8]; // _func_6278 *
  uint8_t ContextSensitiveHelp[8]; // _func_6279 *
  uint8_t GetBorder[8]; // _func_6280 *
  uint8_t RequestBorderSpace[8]; // _func_6281 *
  uint8_t SetBorderSpace[8]; // _func_6282 *
  uint8_t SetActiveObject[8]; // _func_6283 *
  IOleInPlaceUIWindowVtbl() { }
  template <class T> IOleInPlaceUIWindowVtbl(T) { }
  template <class T> IOleInPlaceUIWindowVtbl& operator=(T) { return *this; }
};
struct IOleObject {
  uint8_t lpVtbl[8]; // IOleObjectVtbl *
  IOleObject() { }
  template <class T> IOleObject(T) { }
  template <class T> IOleObject& operator=(T) { return *this; }
};
struct IOleObjectVtbl {
  uint8_t QueryInterface[8]; // _func_6223 *
  uint8_t AddRef[8]; // _func_6224 *
  uint8_t Release[8]; // _func_6225 *
  uint8_t SetClientSite[8]; // _func_6226 *
  uint8_t GetClientSite[8]; // _func_6227 *
  uint8_t SetHostNames[8]; // _func_6228 *
  uint8_t Close[8]; // _func_6229 *
  uint8_t SetMoniker[8]; // _func_6230 *
  uint8_t GetMoniker[8]; // _func_6231 *
  uint8_t InitFromData[8]; // _func_6232 *
  uint8_t GetClipboardData[8]; // _func_6233 *
  uint8_t DoVerb[8]; // _func_6234 *
  uint8_t EnumVerbs[8]; // _func_6235 *
  uint8_t Update[8]; // _func_6236 *
  uint8_t IsUpToDate[8]; // _func_6237 *
  uint8_t GetUserClassID[8]; // _func_6238 *
  uint8_t GetUserType[8]; // _func_6239 *
  uint8_t SetExtent[8]; // _func_6240 *
  uint8_t GetExtent[8]; // _func_6241 *
  uint8_t Advise[8]; // _func_6242 *
  uint8_t Unadvise[8]; // _func_6243 *
  uint8_t EnumAdvise[8]; // _func_6244 *
  uint8_t GetMiscStatus[8]; // _func_6245 *
  uint8_t SetColorScheme[8]; // _func_6246 *
  IOleObjectVtbl() { }
  template <class T> IOleObjectVtbl(T) { }
  template <class T> IOleObjectVtbl& operator=(T) { return *this; }
};
struct IPersistStorage {
  uint8_t lpVtbl[8]; // IPersistStorageVtbl *
  IPersistStorage() { }
  template <class T> IPersistStorage(T) { }
  template <class T> IPersistStorage& operator=(T) { return *this; }
};
struct IPersistStorageVtbl {
  uint8_t QueryInterface[8]; // _func_5427 *
  uint8_t AddRef[8]; // _func_5428 *
  uint8_t Release[8]; // _func_5429 *
  uint8_t GetClassID[8]; // _func_5430 *
  uint8_t IsDirty[8]; // _func_5431 *
  uint8_t InitNew[8]; // _func_5432 *
  uint8_t Load[8]; // _func_5433 *
  uint8_t Save[8]; // _func_5434 *
  uint8_t SaveCompleted[8]; // _func_5435 *
  uint8_t HandsOffStorage[8]; // _func_5436 *
  IPersistStorageVtbl() { }
  template <class T> IPersistStorageVtbl(T) { }
  template <class T> IPersistStorageVtbl& operator=(T) { return *this; }
};
struct IPersistStream {
  uint8_t lpVtbl[8]; // IPersistStreamVtbl *
  IPersistStream() { }
  template <class T> IPersistStream(T) { }
  template <class T> IPersistStream& operator=(T) { return *this; }
};
struct IPersistStreamVtbl {
  uint8_t QueryInterface[8]; // _func_5310 *
  uint8_t AddRef[8]; // _func_5311 *
  uint8_t Release[8]; // _func_5312 *
  uint8_t GetClassID[8]; // _func_5313 *
  uint8_t IsDirty[8]; // _func_5314 *
  uint8_t Load[8]; // _func_5315 *
  uint8_t Save[8]; // _func_5316 *
  uint8_t GetSizeMax[8]; // _func_5317 *
  IPersistStreamVtbl() { }
  template <class T> IPersistStreamVtbl(T) { }
  template <class T> IPersistStreamVtbl& operator=(T) { return *this; }
};
struct IRunningObjectTable {
  uint8_t lpVtbl[8]; // IRunningObjectTableVtbl *
  IRunningObjectTable() { }
  template <class T> IRunningObjectTable(T) { }
  template <class T> IRunningObjectTable& operator=(T) { return *this; }
};
struct IRunningObjectTableVtbl {
  uint8_t QueryInterface[8]; // _func_5296 *
  uint8_t AddRef[8]; // _func_5297 *
  uint8_t Release[8]; // _func_5298 *
  uint8_t Register[8]; // _func_5299 *
  uint8_t Revoke[8]; // _func_5300 *
  uint8_t IsRunning[8]; // _func_5301 *
  uint8_t GetObjectA[8]; // _func_5302 *
  uint8_t NoteChangeTime[8]; // _func_5303 *
  uint8_t GetTimeOfLastChange[8]; // _func_5304 *
  uint8_t EnumRunning[8]; // _func_5305 *
  IRunningObjectTableVtbl() { }
  template <class T> IRunningObjectTableVtbl(T) { }
  template <class T> IRunningObjectTableVtbl& operator=(T) { return *this; }
};
struct IStorage {
  uint8_t lpVtbl[8]; // IStorageVtbl *
  IStorage() { }
  template <class T> IStorage(T) { }
  template <class T> IStorage& operator=(T) { return *this; }
};
struct IStorageVtbl {
  uint8_t QueryInterface[8]; // _func_5394 *
  uint8_t AddRef[8]; // _func_5395 *
  uint8_t Release[8]; // _func_5396 *
  uint8_t CreateStream[8]; // _func_5397 *
  uint8_t OpenStream[8]; // _func_5398 *
  uint8_t CreateStorage[8]; // _func_5399 *
  uint8_t OpenStorage[8]; // _func_5400 *
  uint8_t CopyTo[8]; // _func_5401 *
  uint8_t MoveElementTo[8]; // _func_5402 *
  uint8_t Commit[8]; // _func_5403 *
  uint8_t Revert[8]; // _func_5404 *
  uint8_t EnumElements[8]; // _func_5405 *
  uint8_t DestroyElement[8]; // _func_5406 *
  uint8_t RenameElement[8]; // _func_5407 *
  uint8_t SetElementTimes[8]; // _func_5408 *
  uint8_t SetClass[8]; // _func_5409 *
  uint8_t SetStateBits[8]; // _func_5410 *
  uint8_t Stat[8]; // _func_5411 *
  IStorageVtbl() { }
  template <class T> IStorageVtbl(T) { }
  template <class T> IStorageVtbl& operator=(T) { return *this; }
};
struct IStream {
  uint8_t lpVtbl[8]; // IStreamVtbl *
  IStream() { }
  template <class T> IStream(T) { }
  template <class T> IStream& operator=(T) { return *this; }
};
struct IStreamVtbl {
  uint8_t QueryInterface[8]; // _func_5367 *
  uint8_t AddRef[8]; // _func_5368 *
  uint8_t Release[8]; // _func_5369 *
  uint8_t Read[8]; // _func_5370 *
  uint8_t Write[8]; // _func_5371 *
  uint8_t Seek[8]; // _func_5372 *
  uint8_t SetSize[8]; // _func_5373 *
  uint8_t CopyTo[8]; // _func_5374 *
  uint8_t Commit[8]; // _func_5375 *
  uint8_t Revert[8]; // _func_5376 *
  uint8_t LockRegion[8]; // _func_5377 *
  uint8_t UnlockRegion[8]; // _func_5378 *
  uint8_t Stat[8]; // _func_5379 *
  uint8_t Clone[8]; // _func_5380 *
  IStreamVtbl() { }
  template <class T> IStreamVtbl(T) { }
  template <class T> IStreamVtbl& operator=(T) { return *this; }
};
struct IUnknown {
  uint8_t lpVtbl[8]; // IUnknownVtbl *
  Any _0_4_;
  IUnknown() { }
  template <class T> IUnknown(T) { }
  template <class T> IUnknown& operator=(T) { return *this; }
};
struct IUnknownVtbl {
  uint8_t QueryInterface[8]; // _func_5156 *
  uint8_t AddRef[8]; // _func_5157 *
  uint8_t Release[8]; // _func_5158 *
  IUnknownVtbl() { }
  template <class T> IUnknownVtbl(T) { }
  template <class T> IUnknownVtbl& operator=(T) { return *this; }
};
struct ImgDelayDescr {
  uint32_t grAttrs;
  uint8_t szName[4]; // ImageBaseOffset32
  uint8_t phmod[4]; // ImageBaseOffset32
  uint8_t pIAT[4]; // ImageBaseOffset32
  uint8_t pINT[4]; // ImageBaseOffset32
  uint8_t pBoundIAT[4]; // ImageBaseOffset32
  uint8_t pUnloadIAT[4]; // ImageBaseOffset32
  uint32_t dwTimeStamp;
  ImgDelayDescr() { }
  template <class T> ImgDelayDescr(T) { }
  template <class T> ImgDelayDescr& operator=(T) { return *this; }
};
struct PMD {
  uint8_t mdisp[4]; // int
  uint8_t pdisp[4]; // int
  uint8_t vdisp[4]; // int
  PMD() { }
  template <class T> PMD(T) { }
  template <class T> PMD& operator=(T) { return *this; }
};
struct StringFileInfo {
  uint16_t wLength;
  uint16_t wValueLength;
  uint16_t wType;
  StringFileInfo() { }
  template <class T> StringFileInfo(T) { }
  template <class T> StringFileInfo& operator=(T) { return *this; }
};
struct StringInfo {
  uint16_t wLength;
  uint16_t wValueLength;
  uint16_t wType;
  StringInfo() { }
  template <class T> StringInfo(T) { }
  template <class T> StringInfo& operator=(T) { return *this; }
};
struct StringTable {
  uint16_t wLength;
  uint16_t wValueLength;
  uint16_t wType;
  StringTable() { }
  template <class T> StringTable(T) { }
  template <class T> StringTable& operator=(T) { return *this; }
};
struct TypeDescriptor {
  uintptr_t pVFTable; // void *
  uintptr_t spare; // void *
  uint8_t name[1]; // char[0]
  TypeDescriptor() { }
  template <class T> TypeDescriptor(T) { }
  template <class T> TypeDescriptor& operator=(T) { return *this; }
};
struct VS_VERSION_INFO {
  uint16_t StructLength;
  uint16_t ValueLength;
  uint16_t StructType;
  uint8_t Info[32]; // unicode
  uint8_t Padding[2]; // byte[2]
  uint32_t Signature;
  uint8_t StructVersion[4]; // word[2]
  uint8_t FileVersion[8]; // word[4]
  uint8_t ProductVersion[8]; // word[4]
  uint8_t FileFlagsMask[8]; // dword[2]
  uint32_t FileFlags;
  uint32_t FileOS;
  uint32_t FileType;
  uint32_t FileSubtype;
  uint32_t FileTimestamp;
  VS_VERSION_INFO() { }
  template <class T> VS_VERSION_INFO(T) { }
  template <class T> VS_VERSION_INFO& operator=(T) { return *this; }
};
struct Var {
  uint16_t wLength;
  uint16_t wValueLength;
  uint16_t wType;
  Var() { }
  template <class T> Var(T) { }
  template <class T> Var& operator=(T) { return *this; }
};
struct VarFileInfo {
  uint16_t wLength;
  uint16_t wValueLength;
  uint16_t wType;
  VarFileInfo() { }
  template <class T> VarFileInfo(T) { }
  template <class T> VarFileInfo& operator=(T) { return *this; }
};
struct CONTEXT {
  uint8_t P1Home[8]; // DWORD64
  uint8_t P2Home[8]; // DWORD64
  uint8_t P3Home[8]; // DWORD64
  uint8_t P4Home[8]; // DWORD64
  uint8_t P5Home[8]; // DWORD64
  uint8_t P6Home[8]; // DWORD64
  uint32_t ContextFlags;
  uint32_t MxCsr;
  uint16_t SegCs;
  uint16_t SegDs;
  uint16_t SegEs;
  uint16_t SegFs;
  uint16_t SegGs;
  uint16_t SegSs;
  uint32_t EFlags;
  uint8_t Dr0[8]; // DWORD64
  uint8_t Dr1[8]; // DWORD64
  uint8_t Dr2[8]; // DWORD64
  uint8_t Dr3[8]; // DWORD64
  uint8_t Dr6[8]; // DWORD64
  uint8_t Dr7[8]; // DWORD64
  uint8_t Rax[8]; // DWORD64
  uint8_t Rcx[8]; // DWORD64
  uint8_t Rdx[8]; // DWORD64
  uint8_t Rbx[8]; // DWORD64
  uint8_t Rsp[8]; // DWORD64
  uint8_t Rbp[8]; // DWORD64
  uint8_t Rsi[8]; // DWORD64
  uint8_t Rdi[8]; // DWORD64
  uint8_t R8[8]; // DWORD64
  uint8_t R9[8]; // DWORD64
  uint8_t R10[8]; // DWORD64
  uint8_t R11[8]; // DWORD64
  uint8_t R12[8]; // DWORD64
  uint8_t R13[8]; // DWORD64
  uint8_t R14[8]; // DWORD64
  uint8_t R15[8]; // DWORD64
  uint8_t Rip[8]; // DWORD64
  uint8_t u[512]; // _union_54
  uint8_t VectorRegister[416]; // M128A[26]
  uint8_t VectorControl[8]; // DWORD64
  uint8_t DebugControl[8]; // DWORD64
  uint8_t LastBranchToRip[8]; // DWORD64
  uint8_t LastBranchFromRip[8]; // DWORD64
  uint8_t LastExceptionToRip[8]; // DWORD64
  uint8_t LastExceptionFromRip[8]; // DWORD64
  CONTEXT() { }
  template <class T> CONTEXT(T) { }
  template <class T> CONTEXT& operator=(T) { return *this; }
};
struct DOCINFOW {
  uint8_t cbSize[4]; // int
  uint8_t _pad04[4];
  uint8_t lpszDocName[8]; // LPCWSTR
  uint8_t lpszOutput[8]; // LPCWSTR
  uint8_t lpszDatatype[8]; // LPCWSTR
  uint32_t fwType;
  Any _36_4_;
  Any _4_4_;
  DOCINFOW() { }
  template <class T> DOCINFOW(T) { }
  template <class T> DOCINFOW& operator=(T) { return *this; }
};
struct EXCEPTION_POINTERS {
  uint8_t ExceptionRecord[8]; // PEXCEPTION_RECORD
  uint8_t ContextRecord[8]; // PCONTEXT
  EXCEPTION_POINTERS() { }
  template <class T> EXCEPTION_POINTERS(T) { }
  template <class T> EXCEPTION_POINTERS& operator=(T) { return *this; }
};
struct EXCEPTION_RECORD {
  uint32_t ExceptionCode;
  uint32_t ExceptionFlags;
  uint8_t ExceptionRecord[8]; // _EXCEPTION_RECORD *
  uint8_t ExceptionAddress[8]; // PVOID
  uint32_t NumberParameters;
  uint8_t _pad1c[4];
  uint8_t ExceptionInformation[120]; // ULONG_PTR[15]
  EXCEPTION_RECORD() { }
  template <class T> EXCEPTION_RECORD(T) { }
  template <class T> EXCEPTION_RECORD& operator=(T) { return *this; }
};
struct FILETIME {
  uint32_t dwLowDateTime;
  uint32_t dwHighDateTime;
  FILETIME() { }
  template <class T> FILETIME(T) { }
  template <class T> FILETIME& operator=(T) { return *this; }
};
struct GUID {
  uint32_t Data1;
  uint16_t Data2;
  uint16_t Data3;
  uint8_t Data4[8]; // uchar[8]
  GUID() { }
  template <class T> GUID(T) { }
  template <class T> GUID& operator=(T) { return *this; }
};
struct IMAGELISTDRAWPARAMS {
  uint32_t cbSize;
  uint8_t _pad04[4];
  uint8_t himl[8]; // HIMAGELIST
  uint8_t i[4]; // int
  uint8_t _pad14[4];
  uint8_t hdcDst[8]; // HDC
  uint8_t x[4]; // int
  uint8_t y[4]; // int
  uint8_t cx[4]; // int
  uint8_t cy[4]; // int
  uint8_t xBitmap[4]; // int
  uint8_t yBitmap[4]; // int
  uint32_t rgbBk;
  uint32_t rgbFg;
  uint32_t fStyle;
  uint32_t dwRop;
  uint32_t fState;
  uint32_t Frame;
  uint32_t crEffect;
  IMAGELISTDRAWPARAMS() { }
  template <class T> IMAGELISTDRAWPARAMS(T) { }
  template <class T> IMAGELISTDRAWPARAMS& operator=(T) { return *this; }
};
struct IMAGE_RUNTIME_FUNCTION_ENTRY {
  uint8_t BeginAddress[4]; // ImageBaseOffset32
  uint32_t EndAddress;
  uint8_t UnwindInfoAddressOrData[4]; // ImageBaseOffset32
  IMAGE_RUNTIME_FUNCTION_ENTRY() { }
  template <class T> IMAGE_RUNTIME_FUNCTION_ENTRY(T) { }
  template <class T> IMAGE_RUNTIME_FUNCTION_ENTRY& operator=(T) { return *this; }
};
struct KNONVOLATILE_CONTEXT_POINTERS {
  uint8_t u[128]; // _union_61
  uint8_t u2[128]; // _union_63
  KNONVOLATILE_CONTEXT_POINTERS() { }
  template <class T> KNONVOLATILE_CONTEXT_POINTERS(T) { }
  template <class T> KNONVOLATILE_CONTEXT_POINTERS& operator=(T) { return *this; }
};
struct LIST_ENTRY {
  uint8_t Flink[8]; // _LIST_ENTRY *
  uint8_t Blink[8]; // _LIST_ENTRY *
  LIST_ENTRY() { }
  template <class T> LIST_ENTRY(T) { }
  template <class T> LIST_ENTRY& operator=(T) { return *this; }
};
struct M128A {
  uint64_t Low;
  int64_t High;
  M128A() { }
  template <class T> M128A(T) { }
  template <class T> M128A& operator=(T) { return *this; }
};
struct MEMORY_BASIC_INFORMATION {
  uint8_t BaseAddress[8]; // PVOID
  uint8_t AllocationBase[8]; // PVOID
  uint32_t AllocationProtect;
  uint8_t _pad14[4];
  uint64_t RegionSize;
  uint32_t State;
  uint32_t Protect;
  uint32_t Type;
  MEMORY_BASIC_INFORMATION() { }
  template <class T> MEMORY_BASIC_INFORMATION(T) { }
  template <class T> MEMORY_BASIC_INFORMATION& operator=(T) { return *this; }
};
struct OSVERSIONINFOA {
  uint32_t dwOSVersionInfoSize;
  uint32_t dwMajorVersion;
  uint32_t dwMinorVersion;
  uint32_t dwBuildNumber;
  uint32_t dwPlatformId;
  uint8_t szCSDVersion[128]; // CHAR[128]
  OSVERSIONINFOA() { }
  template <class T> OSVERSIONINFOA(T) { }
  template <class T> OSVERSIONINFOA& operator=(T) { return *this; }
};
struct OVERLAPPED {
  uint64_t Internal;
  uint64_t InternalHigh;
  uint8_t u[8]; // _union_540
  uint8_t hEvent[8]; // HANDLE
  OVERLAPPED() { }
  template <class T> OVERLAPPED(T) { }
  template <class T> OVERLAPPED& operator=(T) { return *this; }
};
struct POINTL {
  int32_t x;
  int32_t y;
  POINTL() { }
  template <class T> POINTL(T) { }
  template <class T> POINTL& operator=(T) { return *this; }
};
struct PRINTER_DEFAULTSW {
  uint8_t pDatatype[8]; // LPWSTR
  uint8_t pDevMode[8]; // LPDEVMODEW
  uint8_t DesiredAccess[4]; // ACCESS_MASK
  PRINTER_DEFAULTSW() { }
  template <class T> PRINTER_DEFAULTSW(T) { }
  template <class T> PRINTER_DEFAULTSW& operator=(T) { return *this; }
};
struct PROPSHEETHEADERW_V2 {
  uint32_t dwSize;
  uint32_t dwFlags;
  uint8_t hwndParent[8]; // HWND
  uint8_t hInstance[8]; // HINSTANCE
  uint8_t u[8]; // _union_1988
  uint8_t pszCaption[8]; // LPCWSTR
  uint32_t nPages;
  uint8_t _pad2c[4];
  uint8_t u2[8]; // _union_1989
  uint8_t u3[8]; // _union_1990
  uint8_t pfnCallback[8]; // PFNPROPSHEETCALLBACK
  uint8_t u4[8]; // _union_1991
  uint8_t hplWatermark[8]; // HPALETTE
  uint8_t u5[8]; // _union_1992
  PROPSHEETHEADERW_V2() { }
  template <class T> PROPSHEETHEADERW_V2(T) { }
  template <class T> PROPSHEETHEADERW_V2& operator=(T) { return *this; }
};
struct PROPSHEETPAGEW {
  uint32_t dwSize;
  uint32_t dwFlags;
  uint8_t hInstance[8]; // HINSTANCE
  uint8_t u[8]; // _union_1970
  uint8_t u2[8]; // _union_1971
  uint8_t pszTitle[8]; // LPCWSTR
  uint8_t pfnDlgProc[8]; // DLGPROC
  int64_t lParam;
  uint8_t pfnCallback[8]; // LPFNPSPCALLBACKW
  uint8_t pcRefParent[8]; // UINT *
  uint8_t pszHeaderTitle[8]; // LPCWSTR
  uint8_t pszHeaderSubTitle[8]; // LPCWSTR
  uint8_t hActCtx[8]; // HANDLE
  uint8_t u3[8]; // _union_1972
  PROPSHEETPAGEW() { }
  template <class T> PROPSHEETPAGEW(T) { }
  template <class T> PROPSHEETPAGEW& operator=(T) { return *this; }
};
struct RTL_CONDITION_VARIABLE {
  uint8_t Ptr[8]; // PVOID
  RTL_CONDITION_VARIABLE() { }
  template <class T> RTL_CONDITION_VARIABLE(T) { }
  template <class T> RTL_CONDITION_VARIABLE& operator=(T) { return *this; }
};
struct RTL_CRITICAL_SECTION {
  uint8_t DebugInfo[8]; // PRTL_CRITICAL_SECTION_DEBUG
  int32_t LockCount;
  int32_t RecursionCount;
  uint8_t OwningThread[8]; // HANDLE
  uint8_t LockSemaphore[8]; // HANDLE
  uint64_t SpinCount;
  RTL_CRITICAL_SECTION() { }
  template <class T> RTL_CRITICAL_SECTION(T) { }
  template <class T> RTL_CRITICAL_SECTION& operator=(T) { return *this; }
};
struct RTL_CRITICAL_SECTION_DEBUG {
  uint16_t Type;
  uint16_t CreatorBackTraceIndex;
  uint8_t _pad04[4];
  uint8_t CriticalSection[8]; // _RTL_CRITICAL_SECTION *
  uint8_t ProcessLocksList[16]; // LIST_ENTRY
  uint32_t EntryCount;
  uint32_t ContentionCount;
  uint32_t Flags;
  uint16_t CreatorBackTraceIndexHigh;
  uint16_t SpareWORD;
  RTL_CRITICAL_SECTION_DEBUG() { }
  template <class T> RTL_CRITICAL_SECTION_DEBUG(T) { }
  template <class T> RTL_CRITICAL_SECTION_DEBUG& operator=(T) { return *this; }
};
struct RTL_SRWLOCK {
  uint8_t Ptr[8]; // PVOID
  RTL_SRWLOCK() { }
  template <class T> RTL_SRWLOCK(T) { }
  template <class T> RTL_SRWLOCK& operator=(T) { return *this; }
};
struct RUNTIME_FUNCTION {
  uint32_t BeginAddress;
  uint32_t EndAddress;
  uint32_t UnwindData;
  RUNTIME_FUNCTION() { }
  template <class T> RUNTIME_FUNCTION(T) { }
  template <class T> RUNTIME_FUNCTION& operator=(T) { return *this; }
};
struct SECURITY_ATTRIBUTES {
  uint32_t nLength;
  uint8_t _pad04[4];
  uint8_t lpSecurityDescriptor[8]; // LPVOID
  uint8_t bInheritHandle;
  SECURITY_ATTRIBUTES() { }
  template <class T> SECURITY_ATTRIBUTES(T) { }
  template <class T> SECURITY_ATTRIBUTES& operator=(T) { return *this; }
};
struct SHFILEINFOW {
  uint8_t hIcon[8]; // HICON
  uint8_t iIcon[4]; // int
  uint32_t dwAttributes;
  uint8_t szDisplayName[520]; // WCHAR[260]
  uint8_t szTypeName[160]; // WCHAR[80]
  SHFILEINFOW() { }
  template <class T> SHFILEINFOW(T) { }
  template <class T> SHFILEINFOW& operator=(T) { return *this; }
};
struct SYSTEMTIME {
  uint16_t wYear;
  uint16_t wMonth;
  uint16_t wDayOfWeek;
  uint16_t wDay;
  uint16_t wHour;
  uint16_t wMinute;
  uint16_t wSecond;
  uint16_t wMilliseconds;
  SYSTEMTIME() { }
  template <class T> SYSTEMTIME(T) { }
  template <class T> SYSTEMTIME& operator=(T) { return *this; }
};
struct SYSTEM_INFO {
  uint8_t u[4]; // _union_552
  uint32_t dwPageSize;
  uint8_t lpMinimumApplicationAddress[8]; // LPVOID
  uint8_t lpMaximumApplicationAddress[8]; // LPVOID
  uint64_t dwActiveProcessorMask;
  uint32_t dwNumberOfProcessors;
  uint32_t dwProcessorType;
  uint32_t dwAllocationGranularity;
  uint16_t wProcessorLevel;
  uint16_t wProcessorRevision;
  SYSTEM_INFO() { }
  template <class T> SYSTEM_INFO(T) { }
  template <class T> SYSTEM_INFO& operator=(T) { return *this; }
};
struct UNWIND_HISTORY_TABLE {
  uint32_t Count;
  uint8_t LocalHint;
  uint8_t GlobalHint;
  uint8_t Search;
  uint8_t Once;
  uint8_t LowAddress[8]; // DWORD64
  uint8_t HighAddress[8]; // DWORD64
  uint8_t Entry[192]; // UNWIND_HISTORY_TABLE_ENTRY[12]
  UNWIND_HISTORY_TABLE() { }
  template <class T> UNWIND_HISTORY_TABLE(T) { }
  template <class T> UNWIND_HISTORY_TABLE& operator=(T) { return *this; }
};
struct UNWIND_HISTORY_TABLE_ENTRY {
  uint8_t ImageBase[8]; // DWORD64
  uint8_t FunctionEntry[8]; // PRUNTIME_FUNCTION
  UNWIND_HISTORY_TABLE_ENTRY() { }
  template <class T> UNWIND_HISTORY_TABLE_ENTRY(T) { }
  template <class T> UNWIND_HISTORY_TABLE_ENTRY& operator=(T) { return *this; }
};
struct WIN32_FIND_DATAW {
  uint32_t dwFileAttributes;
  uint8_t ftCreationTime[8]; // FILETIME
  uint8_t ftLastAccessTime[8]; // FILETIME
  uint8_t ftLastWriteTime[8]; // FILETIME
  uint32_t nFileSizeHigh;
  uint32_t nFileSizeLow;
  uint32_t dwReserved0;
  uint32_t dwReserved1;
  uint8_t cFileName[520]; // WCHAR[260]
  uint8_t cAlternateFileName[28]; // WCHAR[14]
  WIN32_FIND_DATAW() { }
  template <class T> WIN32_FIND_DATAW(T) { }
  template <class T> WIN32_FIND_DATAW& operator=(T) { return *this; }
};
struct XSAVE_FORMAT {
  uint16_t ControlWord;
  uint16_t StatusWord;
  uint8_t TagWord;
  uint8_t Reserved1;
  uint16_t ErrorOpcode;
  uint32_t ErrorOffset;
  uint16_t ErrorSelector;
  uint16_t Reserved2;
  uint32_t DataOffset;
  uint16_t DataSelector;
  uint16_t Reserved3;
  uint32_t MxCsr;
  uint32_t MxCsr_Mask;
  uint8_t FloatRegisters[128]; // M128A[8]
  uint8_t XmmRegisters[256]; // M128A[16]
  uint8_t Reserved4[96]; // BYTE[96]
  XSAVE_FORMAT() { }
  template <class T> XSAVE_FORMAT(T) { }
  template <class T> XSAVE_FORMAT& operator=(T) { return *this; }
};
struct devicemodeW {
  uint8_t dmDeviceName[64]; // WCHAR[32]
  uint16_t dmSpecVersion;
  uint16_t dmDriverVersion;
  uint16_t dmSize;
  uint16_t dmDriverExtra;
  uint32_t dmFields;
  uint8_t _4c_10_[16]; // _union_682
  uint8_t dmColor[2]; // short
  uint8_t dmDuplex[2]; // short
  uint8_t dmYResolution[2]; // short
  uint8_t dmTTOption[2]; // short
  uint8_t dmCollate[2]; // short
  uint8_t dmFormName[64]; // WCHAR[32]
  uint16_t dmLogPixels;
  uint32_t dmBitsPerPel;
  uint32_t dmPelsWidth;
  uint32_t dmPelsHeight;
  uint8_t _b4_4_[4]; // _union_685
  uint32_t dmDisplayFrequency;
  uint32_t dmICMMethod;
  uint32_t dmICMIntent;
  uint32_t dmMediaType;
  uint32_t dmDitherType;
  uint32_t dmReserved1;
  uint32_t dmReserved2;
  uint32_t dmPanningWidth;
  uint32_t dmPanningHeight;
  devicemodeW() { }
  template <class T> devicemodeW(T) { }
  template <class T> devicemodeW& operator=(T) { return *this; }
};
struct iobuf {
  uint8_t ptr[8]; // char *
  uint8_t cnt[4]; // int
  uint8_t _pad0c[4];
  uint8_t base[8]; // char *
  uint8_t flag[4]; // int
  uint8_t file[4]; // int
  uint8_t charbuf[4]; // int
  uint8_t bufsiz[4]; // int
  uint8_t tmpfname[8]; // char *
  iobuf() { }
  template <class T> iobuf(T) { }
  template <class T> iobuf& operator=(T) { return *this; }
};
struct s_FuncInfo {
  uint32_t magicNumber_and_bbtFlags;
  uint8_t maxState[4]; // __ehstate_t
  uint8_t dispUnwindMap[4]; // ImageBaseOffset32
  uint32_t nTryBlocks;
  uint8_t dispTryBlockMap[4]; // ImageBaseOffset32
  uint32_t nIPMapEntries;
  uint8_t dispIPToStateMap[4]; // ImageBaseOffset32
  uint8_t dispUnwindHelp[4]; // int
  uint8_t dispESTypeList[4]; // ImageBaseOffset32
  uint8_t EHFlags[4]; // int
  s_FuncInfo() { }
  template <class T> s_FuncInfo(T) { }
  template <class T> s_FuncInfo& operator=(T) { return *this; }
};
struct s_HandlerType {
  uint32_t adjectives;
  uint8_t dispType[4]; // ImageBaseOffset32
  uint8_t dispCatchObj[4]; // int
  uint8_t dispOfHandler[4]; // ImageBaseOffset32
  uint32_t dispFrame;
  s_HandlerType() { }
  template <class T> s_HandlerType(T) { }
  template <class T> s_HandlerType& operator=(T) { return *this; }
};
struct s_IPToStateMapEntry {
  uint8_t Ip[4]; // ImageBaseOffset32
  uint8_t state[4]; // __ehstate_t
  s_IPToStateMapEntry() { }
  template <class T> s_IPToStateMapEntry(T) { }
  template <class T> s_IPToStateMapEntry& operator=(T) { return *this; }
};
struct s_ThrowInfo {
  uint32_t attributes;
  uint8_t pmfnUnwind[4]; // PMFN
  uint8_t pForwardCompat[4]; // int
  uint8_t pCatchableTypeArray[4]; // int
  s_ThrowInfo() { }
  template <class T> s_ThrowInfo(T) { }
  template <class T> s_ThrowInfo& operator=(T) { return *this; }
};
struct s_TryBlockMapEntry {
  uint8_t tryLow[4]; // __ehstate_t
  uint8_t tryHigh[4]; // __ehstate_t
  uint8_t catchHigh[4]; // __ehstate_t
  uint8_t nCatches[4]; // int
  uint8_t dispHandlerArray[4]; // ImageBaseOffset32
  s_TryBlockMapEntry() { }
  template <class T> s_TryBlockMapEntry(T) { }
  template <class T> s_TryBlockMapEntry& operator=(T) { return *this; }
};
struct s_UnwindMapEntry {
  uint8_t toState[4]; // __ehstate_t
  uint8_t action[4]; // ImageBaseOffset32
  s_UnwindMapEntry() { }
  template <class T> s_UnwindMapEntry(T) { }
  template <class T> s_UnwindMapEntry& operator=(T) { return *this; }
};
struct s_RTTIBaseClassDescriptor {
  uint8_t pTypeDescriptor[4]; // ImageBaseOffset32
  uint32_t numContainedBases;
  uint8_t where[12]; // PMD
  uint32_t attributes;
  uint8_t pClassHierarchyDescriptor[4]; // ImageBaseOffset32
  s_RTTIBaseClassDescriptor() { }
  template <class T> s_RTTIBaseClassDescriptor(T) { }
  template <class T> s_RTTIBaseClassDescriptor& operator=(T) { return *this; }
};
struct s_RTTIClassHierarchyDescriptor {
  uint32_t signature;
  uint32_t attributes;
  uint32_t numBaseClasses;
  uint8_t pBaseClassArray[4]; // RTTIBaseClassDescriptor *32 __((image-base-relative)) *32 __((image-base-relative))
  s_RTTIClassHierarchyDescriptor() { }
  template <class T> s_RTTIClassHierarchyDescriptor(T) { }
  template <class T> s_RTTIClassHierarchyDescriptor& operator=(T) { return *this; }
};
struct s_RTTICompleteObjectLocator {
  uint32_t signature;
  uint32_t offset;
  uint32_t cdOffset;
  uint8_t pTypeDescriptor[4]; // ImageBaseOffset32
  uint8_t pClassDescriptor[4]; // ImageBaseOffset32
  s_RTTICompleteObjectLocator() { }
  template <class T> s_RTTICompleteObjectLocator(T) { }
  template <class T> s_RTTICompleteObjectLocator& operator=(T) { return *this; }
};
struct struct_19 {
  uint32_t LowPart;
  int32_t HighPart;
  struct_19() { }
  template <class T> struct_19(T) { }
  template <class T> struct_19& operator=(T) { return *this; }
};
struct struct_20 {
  uint32_t LowPart;
  int32_t HighPart;
  struct_20() { }
  template <class T> struct_20(T) { }
  template <class T> struct_20& operator=(T) { return *this; }
};
struct struct_22 {
  uint32_t LowPart;
  uint32_t HighPart;
  struct_22() { }
  template <class T> struct_22(T) { }
  template <class T> struct_22& operator=(T) { return *this; }
};
struct struct_23 {
  uint32_t LowPart;
  uint32_t HighPart;
  struct_23() { }
  template <class T> struct_23(T) { }
  template <class T> struct_23& operator=(T) { return *this; }
};
struct struct_541 {
  uint32_t Offset;
  uint32_t OffsetHigh;
  struct_541() { }
  template <class T> struct_541(T) { }
  template <class T> struct_541& operator=(T) { return *this; }
};
struct struct_55 {
  uint8_t Header[32]; // M128A[2]
  uint8_t Legacy[128]; // M128A[8]
  uint8_t Xmm0[16]; // M128A
  uint8_t Xmm1[16]; // M128A
  uint8_t Xmm2[16]; // M128A
  uint8_t Xmm3[16]; // M128A
  uint8_t Xmm4[16]; // M128A
  uint8_t Xmm5[16]; // M128A
  uint8_t Xmm6[16]; // M128A
  uint8_t Xmm7[16]; // M128A
  uint8_t Xmm8[16]; // M128A
  uint8_t Xmm9[16]; // M128A
  uint8_t Xmm10[16]; // M128A
  uint8_t Xmm11[16]; // M128A
  uint8_t Xmm12[16]; // M128A
  uint8_t Xmm13[16]; // M128A
  uint8_t Xmm14[16]; // M128A
  uint8_t Xmm15[16]; // M128A
  struct_55() { }
  template <class T> struct_55(T) { }
  template <class T> struct_55& operator=(T) { return *this; }
};
struct struct_553 {
  uint16_t wProcessorArchitecture;
  uint16_t wReserved;
  struct_553() { }
  template <class T> struct_553(T) { }
  template <class T> struct_553& operator=(T) { return *this; }
};
struct struct_62 {
  uint8_t Xmm0[8]; // PM128A
  uint8_t Xmm1[8]; // PM128A
  uint8_t Xmm2[8]; // PM128A
  uint8_t Xmm3[8]; // PM128A
  uint8_t Xmm4[8]; // PM128A
  uint8_t Xmm5[8]; // PM128A
  uint8_t Xmm6[8]; // PM128A
  uint8_t Xmm7[8]; // PM128A
  uint8_t Xmm8[8]; // PM128A
  uint8_t Xmm9[8]; // PM128A
  uint8_t Xmm10[8]; // PM128A
  uint8_t Xmm11[8]; // PM128A
  uint8_t Xmm12[8]; // PM128A
  uint8_t Xmm13[8]; // PM128A
  uint8_t Xmm14[8]; // PM128A
  uint8_t Xmm15[8]; // PM128A
  struct_62() { }
  template <class T> struct_62(T) { }
  template <class T> struct_62& operator=(T) { return *this; }
};
struct struct_64 {
  uint8_t Rax[8]; // PDWORD64
  uint8_t Rcx[8]; // PDWORD64
  uint8_t Rdx[8]; // PDWORD64
  uint8_t Rbx[8]; // PDWORD64
  uint8_t Rsp[8]; // PDWORD64
  uint8_t Rbp[8]; // PDWORD64
  uint8_t Rsi[8]; // PDWORD64
  uint8_t Rdi[8]; // PDWORD64
  uint8_t R8[8]; // PDWORD64
  uint8_t R9[8]; // PDWORD64
  uint8_t R10[8]; // PDWORD64
  uint8_t R11[8]; // PDWORD64
  uint8_t R12[8]; // PDWORD64
  uint8_t R13[8]; // PDWORD64
  uint8_t R14[8]; // PDWORD64
  uint8_t R15[8]; // PDWORD64
  struct_64() { }
  template <class T> struct_64(T) { }
  template <class T> struct_64& operator=(T) { return *this; }
};
struct struct_683 {
  uint8_t dmOrientation[2]; // short
  uint8_t dmPaperSize[2]; // short
  uint8_t dmPaperLength[2]; // short
  uint8_t dmPaperWidth[2]; // short
  uint8_t dmScale[2]; // short
  uint8_t dmCopies[2]; // short
  uint8_t dmDefaultSource[2]; // short
  uint8_t dmPrintQuality[2]; // short
  struct_683() { }
  template <class T> struct_683(T) { }
  template <class T> struct_683& operator=(T) { return *this; }
};
struct struct_684 {
  uint8_t dmPosition[8]; // POINTL
  uint32_t dmDisplayOrientation;
  uint32_t dmDisplayFixedOutput;
  struct_684() { }
  template <class T> struct_684(T) { }
  template <class T> struct_684& operator=(T) { return *this; }
};
struct tagBINDINFO {
  uint32_t cbSize;
  uint8_t _pad04[4];
  uint8_t szExtraInfo[8]; // LPWSTR
  uint8_t stgmedData[24]; // STGMEDIUM
  uint32_t grfBindInfoF;
  uint32_t dwBindVerb;
  uint8_t szCustomVerb[8]; // LPWSTR
  uint32_t cbstgmedData;
  uint32_t dwOptions;
  uint32_t dwOptionsFlags;
  uint32_t dwCodePage;
  uint8_t securityAttributes[24]; // SECURITY_ATTRIBUTES
  uint8_t iid[16]; // IID
  uint8_t pUnk[8]; // IUnknown *
  uint32_t dwReserved;
  tagBINDINFO() { }
  template <class T> tagBINDINFO(T) { }
  template <class T> tagBINDINFO& operator=(T) { return *this; }
};
struct tagACCEL {
  uint8_t fVirt;
  uint8_t _pad01[1];
  uint16_t key;
  uint16_t cmd;
  tagACCEL() { }
  template <class T> tagACCEL(T) { }
  template <class T> tagACCEL& operator=(T) { return *this; }
};
struct tagBIND_OPTS {
  uint32_t cbStruct;
  uint32_t grfFlags;
  uint32_t grfMode;
  uint32_t dwTickCountDeadline;
  tagBIND_OPTS() { }
  template <class T> tagBIND_OPTS(T) { }
  template <class T> tagBIND_OPTS& operator=(T) { return *this; }
};
struct tagBITMAPINFO {
  uint8_t bmiHeader[40]; // BITMAPINFOHEADER
  uint8_t bmiColors[4]; // RGBQUAD[1]
  tagBITMAPINFO() { }
  template <class T> tagBITMAPINFO(T) { }
  template <class T> tagBITMAPINFO& operator=(T) { return *this; }
};
struct tagBITMAPINFOHEADER {
  uint32_t biSize;
  int32_t biWidth;
  int32_t biHeight;
  uint16_t biPlanes;
  uint16_t biBitCount;
  uint32_t biCompression;
  uint32_t biSizeImage;
  int32_t biXPelsPerMeter;
  int32_t biYPelsPerMeter;
  uint32_t biClrUsed;
  uint32_t biClrImportant;
  tagBITMAPINFOHEADER() { }
  template <class T> tagBITMAPINFOHEADER(T) { }
  template <class T> tagBITMAPINFOHEADER& operator=(T) { return *this; }
};
struct tagCHOOSECOLORW {
  uint32_t lStructSize;
  uint8_t _pad04[4];
  uint8_t hwndOwner[8]; // HWND
  uint8_t hInstance[8]; // HWND
  uint32_t rgbResult;
  uint8_t _pad1c[4];
  uint8_t lpCustColors[8]; // COLORREF *
  uint32_t Flags;
  uint8_t _pad2c[4];
  int64_t lCustData;
  uint8_t lpfnHook[8]; // LPCCHOOKPROC
  uint8_t lpTemplateName[8]; // LPCWSTR
  tagCHOOSECOLORW() { }
  template <class T> tagCHOOSECOLORW(T) { }
  template <class T> tagCHOOSECOLORW& operator=(T) { return *this; }
};
struct tagCHOOSEFONTW {
  uint32_t lStructSize;
  uint8_t _pad04[4];
  uint8_t hwndOwner[8]; // HWND
  uint8_t hDC[8]; // HDC
  uint8_t lpLogFont[8]; // LPLOGFONTW
  int32_t iPointSize;
  uint32_t Flags;
  uint32_t rgbColors;
  uint8_t _pad2c[4];
  int64_t lCustData;
  uint8_t lpfnHook[8]; // LPCFHOOKPROC
  uint8_t lpTemplateName[8]; // LPCWSTR
  uint8_t hInstance[8]; // HINSTANCE
  uint8_t lpszStyle[8]; // LPWSTR
  uint16_t nFontType;
  uint16_t MISSING_ALIGNMENT;
  int32_t nSizeMin;
  int32_t nSizeMax;
  tagCHOOSEFONTW() { }
  template <class T> tagCHOOSEFONTW(T) { }
  template <class T> tagCHOOSEFONTW& operator=(T) { return *this; }
};
struct tagCOLORADJUSTMENT {
  uint16_t caSize;
  uint16_t caFlags;
  uint16_t caIlluminantIndex;
  uint16_t caRedGamma;
  uint16_t caGreenGamma;
  uint16_t caBlueGamma;
  uint16_t caReferenceBlack;
  uint16_t caReferenceWhite;
  int16_t caContrast;
  int16_t caBrightness;
  int16_t caColorfulness;
  int16_t caRedGreenTint;
  tagCOLORADJUSTMENT() { }
  template <class T> tagCOLORADJUSTMENT(T) { }
  template <class T> tagCOLORADJUSTMENT& operator=(T) { return *this; }
};
struct tagDVTARGETDEVICE {
  uint32_t tdSize;
  uint16_t tdDriverNameOffset;
  uint16_t tdDeviceNameOffset;
  uint16_t tdPortNameOffset;
  uint16_t tdExtDevmodeOffset;
  uint8_t tdData[1]; // BYTE[1]
  tagDVTARGETDEVICE() { }
  template <class T> tagDVTARGETDEVICE(T) { }
  template <class T> tagDVTARGETDEVICE& operator=(T) { return *this; }
};
struct tagFINDREPLACEW {
  uint32_t lStructSize;
  uint8_t _pad04[4];
  uint8_t hwndOwner[8]; // HWND
  uint8_t hInstance[8]; // HINSTANCE
  uint32_t Flags;
  uint8_t _pad1c[4];
  uint8_t lpstrFindWhat[8]; // LPWSTR
  uint8_t lpstrReplaceWith[8]; // LPWSTR
  uint16_t wFindWhatLen;
  uint16_t wReplaceWithLen;
  uint8_t _pad34[4];
  int64_t lCustData;
  uint8_t lpfnHook[8]; // LPFRHOOKPROC
  uint8_t lpTemplateName[8]; // LPCWSTR
  tagFINDREPLACEW() { }
  template <class T> tagFINDREPLACEW(T) { }
  template <class T> tagFINDREPLACEW& operator=(T) { return *this; }
};
struct tagFORMATETC {
  uint8_t cfFormat[2]; // CLIPFORMAT
  uint8_t _pad02[6];
  uint8_t ptd[8]; // DVTARGETDEVICE *
  uint32_t dwAspect;
  int32_t lindex;
  uint32_t tymed;
  Any field_0x1c;
  Any field_0x2;
  Any field_0x4;
  Any field_0x6;
  tagFORMATETC() { }
  template <class T> tagFORMATETC(T) { }
  template <class T> tagFORMATETC& operator=(T) { return *this; }
};
struct tagHANDLETABLE {
  uint8_t objectHandle[8]; // HGDIOBJ[1]
  tagHANDLETABLE() { }
  template <class T> tagHANDLETABLE(T) { }
  template <class T> tagHANDLETABLE& operator=(T) { return *this; }
};
struct tagINITCOMMONCONTROLSEX {
  uint32_t dwSize;
  uint32_t dwICC;
  tagINITCOMMONCONTROLSEX() { }
  template <class T> tagINITCOMMONCONTROLSEX(T) { }
  template <class T> tagINITCOMMONCONTROLSEX& operator=(T) { return *this; }
};
struct tagINTERFACEINFO {
  uint8_t pUnk[8]; // IUnknown *
  uint8_t iid[16]; // IID
  uint16_t wMethod;
  tagINTERFACEINFO() { }
  template <class T> tagINTERFACEINFO(T) { }
  template <class T> tagINTERFACEINFO& operator=(T) { return *this; }
};
struct tagLOGBRUSH {
  uint32_t lbStyle;
  uint32_t lbColor;
  uint64_t lbHatch;
  tagLOGBRUSH() { }
  template <class T> tagLOGBRUSH(T) { }
  template <class T> tagLOGBRUSH& operator=(T) { return *this; }
};
struct tagLOGFONTW {
  int32_t lfHeight;
  int32_t lfWidth;
  int32_t lfEscapement;
  int32_t lfOrientation;
  int32_t lfWeight;
  uint8_t lfItalic;
  uint8_t lfUnderline;
  uint8_t lfStrikeOut;
  uint8_t lfCharSet;
  uint8_t lfOutPrecision;
  uint8_t lfClipPrecision;
  uint8_t lfQuality;
  uint8_t lfPitchAndFamily;
  uint8_t lfFaceName[64]; // WCHAR[32]
  tagLOGFONTW() { }
  template <class T> tagLOGFONTW(T) { }
  template <class T> tagLOGFONTW& operator=(T) { return *this; }
};
struct tagLOGPALETTE {
  uint16_t palVersion;
  uint16_t palNumEntries;
  uint8_t palPalEntry[4]; // PALETTEENTRY[1]
  tagLOGPALETTE() { }
  template <class T> tagLOGPALETTE(T) { }
  template <class T> tagLOGPALETTE& operator=(T) { return *this; }
};
struct tagMETARECORD {
  uint32_t rdSize;
  uint16_t rdFunction;
  uint8_t rdParm[2]; // WORD[1]
  tagMETARECORD() { }
  template <class T> tagMETARECORD(T) { }
  template <class T> tagMETARECORD& operator=(T) { return *this; }
};
struct tagMSG {
  uint8_t hwnd[8]; // HWND
  uint32_t message;
  uint8_t _pad0c[4];
  uint64_t wParam;
  int64_t lParam;
  uint32_t time;
  uint8_t pt[8]; // POINT
  Any field_0x2c;
  tagMSG() { }
  template <class T> tagMSG(T) { }
  template <class T> tagMSG& operator=(T) { return *this; }
};
struct tagOFNW {
  uint32_t lStructSize;
  uint8_t _pad04[4];
  uint8_t hwndOwner[8]; // HWND
  uint8_t hInstance[8]; // HINSTANCE
  uint8_t lpstrFilter[8]; // LPCWSTR
  uint8_t lpstrCustomFilter[8]; // LPWSTR
  uint32_t nMaxCustFilter;
  uint32_t nFilterIndex;
  uint8_t lpstrFile[8]; // LPWSTR
  uint32_t nMaxFile;
  uint8_t _pad3c[4];
  uint8_t lpstrFileTitle[8]; // LPWSTR
  uint32_t nMaxFileTitle;
  uint8_t _pad4c[4];
  uint8_t lpstrInitialDir[8]; // LPCWSTR
  uint8_t lpstrTitle[8]; // LPCWSTR
  uint32_t Flags;
  uint16_t nFileOffset;
  uint16_t nFileExtension;
  uint8_t lpstrDefExt[8]; // LPCWSTR
  int64_t lCustData;
  uint8_t lpfnHook[8]; // LPOFNHOOKPROC
  uint8_t lpTemplateName[8]; // LPCWSTR
  uintptr_t pvReserved; // void *
  uint32_t dwReserved;
  uint32_t FlagsEx;
  tagOFNW() { }
  template <class T> tagOFNW(T) { }
  template <class T> tagOFNW& operator=(T) { return *this; }
};
struct tagOIFI {
  uint32_t cb;
  uint8_t fMDIApp;
  uint8_t hwndFrame[8]; // HWND
  uint8_t haccel[8]; // HACCEL
  uint32_t cAccelEntries;
  Any _28_4_;
  tagOIFI() { }
  template <class T> tagOIFI(T) { }
  template <class T> tagOIFI& operator=(T) { return *this; }
};
struct tagOLEVERB {
  int32_t lVerb;
  uint8_t _pad04[4];
  uint8_t lpszVerbName[8]; // LPOLESTR
  uint32_t fuFlags;
  uint32_t grfAttribs;
  tagOLEVERB() { }
  template <class T> tagOLEVERB(T) { }
  template <class T> tagOLEVERB& operator=(T) { return *this; }
};
struct tagOleMenuGroupWidths {
  uint8_t width[24]; // LONG[6]
  tagOleMenuGroupWidths() { }
  template <class T> tagOleMenuGroupWidths(T) { }
  template <class T> tagOleMenuGroupWidths& operator=(T) { return *this; }
};
struct tagPAINTSTRUCT {
  uint8_t hdc[8]; // HDC
  uint8_t fErase;
  uint8_t rcPaint[16]; // RECT
  uint8_t fRestore;
  uint8_t fIncUpdate;
  uint8_t rgbReserved[32]; // BYTE[32]
  tagPAINTSTRUCT() { }
  template <class T> tagPAINTSTRUCT(T) { }
  template <class T> tagPAINTSTRUCT& operator=(T) { return *this; }
};
struct tagPALETTEENTRY {
  uint8_t peRed;
  uint8_t peGreen;
  uint8_t peBlue;
  uint8_t peFlags;
  tagPALETTEENTRY() { }
  template <class T> tagPALETTEENTRY(T) { }
  template <class T> tagPALETTEENTRY& operator=(T) { return *this; }
};
struct tagPDW {
  uint32_t lStructSize;
  uint8_t _pad04[4];
  uint8_t hwndOwner[8]; // HWND
  uint8_t hDevMode[8]; // HGLOBAL
  uint8_t hDevNames[8]; // HGLOBAL
  uint8_t hDC[8]; // HDC
  uint32_t Flags;
  uint16_t nFromPage;
  uint16_t nToPage;
  uint16_t nMinPage;
  uint16_t nMaxPage;
  uint16_t nCopies;
  uint8_t _pad36[2];
  uint8_t hInstance[8]; // HINSTANCE
  int64_t lCustData;
  uint8_t lpfnPrintHook[8]; // LPPRINTHOOKPROC
  uint8_t lpfnSetupHook[8]; // LPSETUPHOOKPROC
  uint8_t lpPrintTemplateName[8]; // LPCWSTR
  uint8_t lpSetupTemplateName[8]; // LPCWSTR
  uint8_t hPrintTemplate[8]; // HGLOBAL
  uint8_t hSetupTemplate[8]; // HGLOBAL
  tagPDW() { }
  template <class T> tagPDW(T) { }
  template <class T> tagPDW& operator=(T) { return *this; }
};
struct tagPOINT {
  int32_t x;
  int32_t y;
  tagPOINT() { }
  template <class T> tagPOINT(T) { }
  template <class T> tagPOINT& operator=(T) { return *this; }
};
struct tagPSDW {
  uint32_t lStructSize;
  uint8_t _pad04[4];
  uint8_t hwndOwner[8]; // HWND
  uint8_t hDevMode[8]; // HGLOBAL
  uint8_t hDevNames[8]; // HGLOBAL
  uint32_t Flags;
  uint8_t ptPaperSize[8]; // POINT
  uint8_t rtMinMargin[16]; // RECT
  uint8_t rtMargin[16]; // RECT
  uint8_t _pad4c[4];
  uint8_t hInstance[8]; // HINSTANCE
  int64_t lCustData;
  uint8_t lpfnPageSetupHook[8]; // LPPAGESETUPHOOK
  uint8_t lpfnPagePaintHook[8]; // LPPAGEPAINTHOOK
  uint8_t lpPageSetupTemplateName[8]; // LPCWSTR
  uint8_t hPageSetupTemplate[8]; // HGLOBAL
  tagPSDW() { }
  template <class T> tagPSDW(T) { }
  template <class T> tagPSDW& operator=(T) { return *this; }
};
struct tagRECT {
  int32_t left;
  int32_t top;
  int32_t right;
  int32_t bottom;
  Any _0_8_;
  Any _8_8_;
  tagRECT() { }
  template <class T> tagRECT(T) { }
  template <class T> tagRECT& operator=(T) { return *this; }
};
struct tagRGBQUAD {
  uint8_t rgbBlue;
  uint8_t rgbGreen;
  uint8_t rgbRed;
  uint8_t rgbReserved;
  tagRGBQUAD() { }
  template <class T> tagRGBQUAD(T) { }
  template <class T> tagRGBQUAD& operator=(T) { return *this; }
};
struct tagSCROLLINFO {
  uint32_t cbSize;
  uint32_t fMask;
  uint8_t nMin[4]; // int
  uint8_t nMax[4]; // int
  uint32_t nPage;
  uint8_t nPos[4]; // int
  uint8_t nTrackPos[4]; // int
  tagSCROLLINFO() { }
  template <class T> tagSCROLLINFO(T) { }
  template <class T> tagSCROLLINFO& operator=(T) { return *this; }
};
struct tagSIZE {
  int32_t cx;
  int32_t cy;
  tagSIZE() { }
  template <class T> tagSIZE(T) { }
  template <class T> tagSIZE& operator=(T) { return *this; }
};
struct tagSTATDATA {
  uint8_t formatetc[32]; // FORMATETC
  uint32_t advf;
  uint8_t _pad24[4];
  uint8_t pAdvSink[8]; // IAdviseSink *
  uint32_t dwConnection;
  tagSTATDATA() { }
  template <class T> tagSTATDATA(T) { }
  template <class T> tagSTATDATA& operator=(T) { return *this; }
};
struct tagSTATSTG {
  uint8_t pwcsName[8]; // LPOLESTR
  uint32_t type;
  uint8_t _pad0c[4];
  uint8_t cbSize[8]; // ULARGE_INTEGER
  uint8_t mtime[8]; // FILETIME
  uint8_t ctime[8]; // FILETIME
  uint8_t atime[8]; // FILETIME
  uint32_t grfMode;
  uint32_t grfLocksSupported;
  uint8_t clsid[16]; // CLSID
  uint32_t grfStateBits;
  uint32_t reserved;
  tagSTATSTG() { }
  template <class T> tagSTATSTG(T) { }
  template <class T> tagSTATSTG& operator=(T) { return *this; }
};
struct tagSTGMEDIUM {
  uint32_t tymed;
  uint8_t _pad04[4];
  uint8_t u[8]; // _union_2284
  uint8_t pUnkForRelease[8]; // IUnknown *
  Any _4_4_;
  tagSTGMEDIUM() { }
  template <class T> tagSTGMEDIUM(T) { }
  template <class T> tagSTGMEDIUM& operator=(T) { return *this; }
};
struct tagTEXTMETRICW {
  int32_t tmHeight;
  int32_t tmAscent;
  int32_t tmDescent;
  int32_t tmInternalLeading;
  int32_t tmExternalLeading;
  int32_t tmAveCharWidth;
  int32_t tmMaxCharWidth;
  int32_t tmWeight;
  int32_t tmOverhang;
  int32_t tmDigitizedAspectX;
  int32_t tmDigitizedAspectY;
  uint16_t tmFirstChar;
  uint16_t tmLastChar;
  uint16_t tmDefaultChar;
  uint16_t tmBreakChar;
  uint8_t tmItalic;
  uint8_t tmUnderlined;
  uint8_t tmStruckOut;
  uint8_t tmPitchAndFamily;
  uint8_t tmCharSet;
  tagTEXTMETRICW() { }
  template <class T> tagTEXTMETRICW(T) { }
  template <class T> tagTEXTMETRICW& operator=(T) { return *this; }
};
struct tagWINDOWPLACEMENT {
  uint32_t length;
  uint32_t flags;
  uint32_t showCmd;
  uint8_t ptMinPosition[8]; // POINT
  uint8_t ptMaxPosition[8]; // POINT
  uint8_t rcNormalPosition[16]; // RECT
  tagWINDOWPLACEMENT() { }
  template <class T> tagWINDOWPLACEMENT(T) { }
  template <class T> tagWINDOWPLACEMENT& operator=(T) { return *this; }
};
struct tagWNDCLASSW {
  uint32_t style;
  uint8_t _pad04[4];
  uint8_t lpfnWndProc[8]; // WNDPROC
  uint8_t cbClsExtra[4]; // int
  uint8_t cbWndExtra[4]; // int
  uint8_t hInstance[8]; // HINSTANCE
  uint8_t hIcon[8]; // HICON
  uint8_t hCursor[8]; // HCURSOR
  uint8_t hbrBackground[8]; // HBRUSH
  uint8_t lpszMenuName[8]; // LPCWSTR
  uint8_t lpszClassName[8]; // LPCWSTR
  tagWNDCLASSW() { }
  template <class T> tagWNDCLASSW(T) { }
  template <class T> tagWNDCLASSW& operator=(T) { return *this; }
};
typedef uint8_t ABORTPROC; // ABORTPROC
typedef uint8_t ACCESS_MASK; // ACCESS_MASK
typedef uint8_t AFX_CHECK_DATA; // AFX_CHECK_DATA
typedef uint8_t AFX_CLASSINIT; // AFX_CLASSINIT
typedef uint8_t AFX_CLASSINIT_COMPAT; // AFX_CLASSINIT_COMPAT
typedef uint8_t AFX_CMDHANDLERINFO; // AFX_CMDHANDLERINFO
typedef uint8_t AFX_COLORMAP; // AFX_COLORMAP
typedef uint8_t AFX_COM; // AFX_COM
typedef uint8_t AFX_CONNECTIONMAP; // AFX_CONNECTIONMAP
typedef uint8_t AFX_CONNECTIONMAP_ENTRY; // AFX_CONNECTIONMAP_ENTRY
typedef uint8_t AFX_DATACACHE_ENTRY; // AFX_DATACACHE_ENTRY
typedef uint8_t AFX_DDPDATA; // AFX_DDPDATA
typedef uint8_t AFX_DISPMAP; // AFX_DISPMAP
typedef uint8_t AFX_DISPMAP_ENTRY; // AFX_DISPMAP_ENTRY
typedef uint8_t AFX_EVENT; // AFX_EVENT
typedef uint8_t AFX_EVENTMAP; // AFX_EVENTMAP
typedef uint8_t AFX_EVENTMAP_ENTRY; // AFX_EVENTMAP_ENTRY
typedef uint8_t AFX_EVENTSINKMAP; // AFX_EVENTSINKMAP
typedef uint8_t AFX_EVENTSINKMAP_ENTRY; // AFX_EVENTSINKMAP_ENTRY
typedef uint8_t AFX_EXCEPTION_CONTEXT; // AFX_EXCEPTION_CONTEXT
typedef uint8_t AFX_EXCEPTION_LINK; // AFX_EXCEPTION_LINK
typedef uint8_t AFX_EXTENSION_MODULE; // AFX_EXTENSION_MODULE
typedef uint8_t AFX_HANDLEINFO; // AFX_HANDLEINFO
typedef uint8_t AFX_INTERFACEMAP; // AFX_INTERFACEMAP
typedef uint8_t AFX_INTERFACEMAP_ENTRY; // AFX_INTERFACEMAP_ENTRY
typedef uint8_t AFX_MAINTAIN_STATE; // AFX_MAINTAIN_STATE
typedef uint8_t AFX_MAINTAIN_STATE2; // AFX_MAINTAIN_STATE2
typedef uint8_t AFX_MODULE_STATE; // AFX_MODULE_STATE
typedef uint8_t AFX_MODULE_THREAD_STATE; // AFX_MODULE_THREAD_STATE
typedef uint8_t AFX_MSGMAP; // AFX_MSGMAP
typedef uint8_t AFX_MSGMAP_ENTRY; // AFX_MSGMAP_ENTRY
typedef uint8_t AFX_MSG_CACHE; // AFX_MSG_CACHE
typedef uint8_t AFX_OLECMDMAP; // AFX_OLECMDMAP
typedef uint8_t AFX_OLECMDMAP_ENTRY; // AFX_OLECMDMAP_ENTRY
typedef uint8_t AFX_RECTINFO; // AFX_RECTINFO
typedef uint8_t AFX_SIZEPARENTPARAMS; // AFX_SIZEPARENTPARAMS
typedef uint8_t AUX_DATA; // AUX_DATA
typedef uint8_t BINDINFO; // BINDINFO
typedef uint8_t BIND_OPTS; // BIND_OPTS
struct BITMAPINFO {
  Any bmiHeader;
  BITMAPINFO() { }
  template <class T> BITMAPINFO(T) { }
  template <class T> BITMAPINFO& operator=(T) { return *this; }
}; // BITMAPINFO
typedef uint8_t BITMAPINFOHEADER; // BITMAPINFOHEADER
typedef uint8_t BitmapResource; // BitmapResource
typedef uint8_t CAccessorBase; // CAccessorBase
typedef uint8_t CAfxOleSymbolTable; // CAfxOleSymbolTable
typedef uint8_t CAnimateCtrl; // CAnimateCtrl
typedef uint8_t CArchive; // CArchive
typedef uint8_t CArchiveException; // CArchiveException
typedef uint8_t CArchivePropExchange; // CArchivePropExchange
typedef uint8_t CArchiveStream; // CArchiveStream
typedef uint8_t CArray_HWND_ptr64_HWND_ptr64; // CArray<HWND__*___ptr64,HWND__*___ptr64>
typedef uint8_t CArray_LoadArrayObjType_LoadArrayObjType_const_ptr64; // CArray<LoadArrayObjType,LoadArrayObjType_const&___ptr64>
typedef uint8_t CAssoc; // CAssoc
typedef uint8_t CAsyncMonikerFile; // CAsyncMonikerFile
typedef uint8_t CAsyncPropExchange; // CAsyncPropExchange
typedef uint8_t CAsyncSocket; // CAsyncSocket
typedef uint8_t CAtlSafeAllocBufferManager_ATL_ATL_SAFE_ALLOCA_IMPL_CCRTAllocator; // CAtlSafeAllocBufferManager<ATL::_ATL_SAFE_ALLOCA_IMPL::_CCRTAllocator>
typedef uint8_t CBitmap; // CBitmap
typedef uint8_t CBitmapButton; // CBitmapButton
typedef uint8_t CBlobProperty; // CBlobProperty
typedef uint8_t CBrush; // CBrush
typedef uint8_t CButton; // CButton
typedef uint8_t CByteArray; // CByteArray
typedef uint8_t CCachedDataPathProperty; // CCachedDataPathProperty
typedef uint8_t CCheckListBox; // CCheckListBox
typedef uint8_t CClientDC; // CClientDC
typedef uint8_t CCmdTarget; // CCmdTarget
typedef uint8_t CCmdUI; // CCmdUI
typedef uint8_t CColorButton; // CColorButton
typedef uint8_t CColorDialog; // CColorDialog
typedef uint8_t CColorPropPage; // CColorPropPage
typedef uint8_t CColorPropPageFactory; // CColorPropPageFactory
typedef uint8_t CComPtr_IAccessor; // CComPtr<IAccessor>
typedef uint8_t CComPtr_IColumnsInfo; // CComPtr<IColumnsInfo>
typedef uint8_t CComPtr_IRowset; // CComPtr<IRowset>
typedef uint8_t CComPtr_IRowsetChange; // CComPtr<IRowsetChange>
typedef uint8_t CComboBox; // CComboBox
typedef uint8_t CComboBoxEx; // CComboBoxEx
typedef uint8_t CCommandLineInfo; // CCommandLineInfo
typedef uint8_t CCommonDialog; // CCommonDialog
typedef uint8_t CConnectionPoint; // CConnectionPoint
typedef uint8_t CControlBar; // CControlBar
typedef uint8_t CControlBarInfo; // CControlBarInfo
typedef uint8_t CControlDataSource; // CControlDataSource
typedef uint8_t CControlFrameWnd; // CControlFrameWnd
typedef uint8_t CControlRectTracker; // CControlRectTracker
typedef uint8_t CCreateContext; // CCreateContext
typedef uint8_t CCriticalSection; // CCriticalSection
typedef uint8_t CCtrlView; // CCtrlView
typedef uint8_t CDBByteArray; // CDBByteArray
typedef uint8_t CDBException; // CDBException
typedef uint8_t CDBVariant; // CDBVariant
typedef uint8_t CDC; // CDC
typedef uint8_t CDWordArray; // CDWordArray
typedef uint8_t CDataBoundProperty; // CDataBoundProperty
typedef uint8_t CDataExchange; // CDataExchange
typedef uint8_t CDataPathProperty; // CDataPathProperty
typedef uint8_t CDataSourceControl; // CDataSourceControl
typedef uint8_t CDatabase; // CDatabase
typedef uint8_t CDateTimeCtrl; // CDateTimeCtrl
typedef uint8_t CDialog; // CDialog
typedef uint8_t CDialogBar; // CDialogBar
typedef uint8_t CDialogTemplate; // CDialogTemplate
typedef uint8_t CDocItem; // CDocItem
typedef uint8_t CDocManager; // CDocManager
typedef uint8_t CDocObjectServer; // CDocObjectServer
typedef uint8_t CDocObjectServerItem; // CDocObjectServerItem
typedef uint8_t CDocTemplate; // CDocTemplate
typedef uint8_t CDockBar; // CDockBar
typedef uint8_t CDockContext; // CDockContext
typedef uint8_t CDockState; // CDockState
typedef uint8_t CDocument; // CDocument
typedef uint8_t CDragListBox; // CDragListBox
typedef uint8_t CDumpContext; // CDumpContext
typedef uint8_t CDynLinkLibrary; // CDynLinkLibrary
typedef uint8_t CDynamicAccessor; // CDynamicAccessor
typedef uint8_t CEdit; // CEdit
typedef uint8_t CEditView; // CEditView
typedef uint8_t CEmbeddedButActsLikePtr_CMapPtrToPtr; // CEmbeddedButActsLikePtr<CMapPtrToPtr>
typedef uint8_t CEmbeddedButActsLikePtr_CPtrList; // CEmbeddedButActsLikePtr<CPtrList>
typedef uint8_t CEnumArray; // CEnumArray
typedef uint8_t CEnumConnPoints; // CEnumConnPoints
typedef uint8_t CEnumConnections; // CEnumConnections
typedef uint8_t CEnumFormatEtc; // CEnumFormatEtc
typedef uint8_t CEnumOleVerb; // CEnumOleVerb
typedef uint8_t CEnumUnknown; // CEnumUnknown
typedef uint8_t CEvent; // CEvent
typedef uint8_t CException; // CException
typedef uint8_t CFieldExchange; // CFieldExchange
typedef uint8_t CFile; // CFile
typedef uint8_t CFileDialog; // CFileDialog
typedef uint8_t CFileException; // CFileException
typedef uint8_t CFileFind; // CFileFind
typedef uint8_t CFileStatus; // CFileStatus
typedef uint8_t CFindReplaceDialog; // CFindReplaceDialog
typedef uint8_t CFixedAlloc; // CFixedAlloc
typedef uint8_t CFont; // CFont
typedef uint8_t CFontComboBox; // CFontComboBox
typedef uint8_t CFontDialog; // CFontDialog
typedef uint8_t CFontHolder; // CFontHolder
typedef uint8_t CFontPropPage; // CFontPropPage
typedef uint8_t CFontPropPageFactory; // CFontPropPageFactory
typedef uint8_t CFormView; // CFormView
typedef uint8_t CFrameWnd; // CFrameWnd
typedef uint8_t CFtpConnection; // CFtpConnection
typedef uint8_t CFtpFileFind; // CFtpFileFind
typedef uint8_t CGdiObject; // CGdiObject
typedef uint8_t CGopherConnection; // CGopherConnection
typedef uint8_t CGopherFile; // CGopherFile
typedef uint8_t CGopherFileFind; // CGopherFileFind
typedef uint8_t CGopherLocator; // CGopherLocator
typedef uint8_t CHOOSEFONTW; // CHOOSEFONTW
typedef uint8_t CHandleMap; // CHandleMap
typedef uint8_t CHeaderCtrl; // CHeaderCtrl
typedef uint8_t CHotKeyCtrl; // CHotKeyCtrl
typedef uint8_t CHtmlView; // CHtmlView
typedef uint8_t CHttpConnection; // CHttpConnection
typedef uint8_t CHttpFile; // CHttpFile
typedef uint8_t CIP_IBindCtx_struct_GUID_const_IID_IBindCtx; // CIP<IBindCtx,&struct__GUID_const_IID_IBindCtx>
typedef uint8_t CIP_IBindHost_struct_GUID_const_IID_IBindHost; // CIP<IBindHost,&struct__GUID_const_IID_IBindHost>
typedef uint8_t CIP_IBindStatusCallback_struct_GUID_const_IID_IBindStatusCallback; // CIP<IBindStatusCallback,&struct__GUID_const_IID_IBindStatusCallback>
typedef uint8_t CIP_IBinding_struct_GUID_const_IID_IBinding; // CIP<IBinding,&struct__GUID_const_IID_IBinding>
typedef uint8_t CIP_IMoniker_struct_GUID_const_IID_IMoniker; // CIP<IMoniker,&struct__GUID_const_IID_IMoniker>
typedef uint8_t CIP_IServiceProvider_struct_GUID_const_IID_IServiceProvider; // CIP<IServiceProvider,&struct__GUID_const_IID_IServiceProvider>
typedef uint8_t CIP_IStream_struct_GUID_const_IID_IStream; // CIP<IStream,&struct__GUID_const_IID_IStream>
typedef uint8_t CIP_IUnknown_struct_GUID_const_IID_IUnknown; // CIP<IUnknown,&struct__GUID_const_IID_IUnknown>
typedef uint8_t CIP_struct_IBindCtx_struct_GUID_const_IID_IBindCtx; // CIP<struct_IBindCtx,&struct__GUID_const_IID_IBindCtx>
typedef uint8_t CIPAddressCtrl; // CIPAddressCtrl
typedef uint8_t CImageList; // CImageList
typedef uint8_t CInnerUnknown; // CInnerUnknown
typedef uint8_t CInternetConnection; // CInternetConnection
typedef uint8_t CInternetException; // CInternetException
typedef uint8_t CInternetFile; // CInternetFile
typedef uint8_t CInternetSession; // CInternetSession
typedef uint8_t CInvalidArgException; // CInvalidArgException
typedef uint8_t CItemDataSource; // CItemDataSource
typedef uint8_t CLIPFORMAT; // CLIPFORMAT
struct CLSID {
  Any Data1;
  Any Data2;
  Any Data3;
  Any Data4;
  Any _0_8_;
  CLSID() { }
  template <class T> CLSID(T) { }
  template <class T> CLSID& operator=(T) { return *this; }
}; // CLSID
typedef uint8_t CListBox; // CListBox
typedef uint8_t CListCtrl; // CListCtrl
typedef uint8_t CListView; // CListView
typedef uint8_t CLongBinary; // CLongBinary
typedef uint8_t CMDIChildWnd; // CMDIChildWnd
typedef uint8_t CMDIFrameWnd; // CMDIFrameWnd
typedef uint8_t CManualAccessor; // CManualAccessor
typedef uint8_t CMapPtrToPtr; // CMapPtrToPtr
typedef uint8_t CMapPtrToWord; // CMapPtrToWord
typedef uint8_t CMapStringToOb; // CMapStringToOb
typedef uint8_t CMapStringToPtr; // CMapStringToPtr
typedef uint8_t CMapStringToString; // CMapStringToString
typedef uint8_t CMapWordToOb; // CMapWordToOb
typedef uint8_t CMapWordToPtr; // CMapWordToPtr
typedef uint8_t CMemFile; // CMemFile
typedef uint8_t CMemoryException; // CMemoryException
typedef uint8_t CMenu; // CMenu
typedef uint8_t CMetaFileDC; // CMetaFileDC
typedef uint8_t CMiniDockFrameWnd; // CMiniDockFrameWnd
typedef uint8_t CMiniFrameWnd; // CMiniFrameWnd
typedef uint8_t CMirrorFile; // CMirrorFile
typedef uint8_t CMonikerFile; // CMonikerFile
typedef uint8_t CMonthCalCtrl; // CMonthCalCtrl
typedef uint8_t CMultiDocTemplate; // CMultiDocTemplate
typedef uint8_t CMultiLock; // CMultiLock
typedef uint8_t CMutex; // CMutex
typedef uint8_t CNewTypeDlg; // CNewTypeDlg
typedef uint8_t CNoTrackObject; // CNoTrackObject
typedef uint8_t CNode; // CNode
typedef uint8_t CNotSupportedException; // CNotSupportedException
typedef uint8_t CODBCFieldInfo; // CODBCFieldInfo
typedef uint8_t COLORADJUSTMENT; // COLORADJUSTMENT
typedef uint8_t CObArray; // CObArray
typedef uint8_t CObList; // CObList
typedef uint8_t CObject; // CObject
typedef uint8_t COccManager; // COccManager
typedef uint8_t COleBusyDialog; // COleBusyDialog
typedef uint8_t COleChangeIconDialog; // COleChangeIconDialog
typedef uint8_t COleChangeSourceDialog; // COleChangeSourceDialog
typedef uint8_t COleClientItem; // COleClientItem
typedef uint8_t COleCmdUI; // COleCmdUI
typedef uint8_t COleCntrFrameWnd; // COleCntrFrameWnd
typedef uint8_t COleConnPtContainer; // COleConnPtContainer
typedef uint8_t COleControl; // COleControl
typedef uint8_t COleControlContainer; // COleControlContainer
typedef uint8_t COleControlLock; // COleControlLock
typedef uint8_t COleControlModule; // COleControlModule
typedef uint8_t COleControlSite; // COleControlSite
typedef uint8_t COleConvertDialog; // COleConvertDialog
typedef uint8_t COleCurrency; // COleCurrency
typedef uint8_t COleDBRecordView; // COleDBRecordView
typedef uint8_t COleDataObject; // COleDataObject
typedef uint8_t COleDataSource; // COleDataSource
typedef uint8_t COleDateTime; // COleDateTime
typedef uint8_t COleDateTimeSpan; // COleDateTimeSpan
typedef uint8_t COleDialog; // COleDialog
typedef uint8_t COleDispatchDriver; // COleDispatchDriver
typedef uint8_t COleDispatchException; // COleDispatchException
typedef uint8_t COleDispatchImpl; // COleDispatchImpl
typedef uint8_t COleDocIPFrameWnd; // COleDocIPFrameWnd
typedef uint8_t COleDocObjectItem; // COleDocObjectItem
typedef uint8_t COleDocument; // COleDocument
typedef uint8_t COleDropSource; // COleDropSource
typedef uint8_t COleDropTarget; // COleDropTarget
typedef uint8_t COleException; // COleException
typedef uint8_t COleFrameHook; // COleFrameHook
typedef uint8_t COleIPFrameWnd; // COleIPFrameWnd
typedef uint8_t COleInsertDialog; // COleInsertDialog
typedef uint8_t COleLinkingDoc; // COleLinkingDoc
typedef uint8_t COleLinksDialog; // COleLinksDialog
typedef uint8_t COleMessageFilter; // COleMessageFilter
typedef uint8_t COleObjectFactory; // COleObjectFactory
typedef uint8_t COlePasteSpecialDialog; // COlePasteSpecialDialog
typedef uint8_t COlePropertiesDialog; // COlePropertiesDialog
typedef uint8_t COlePropertyPage; // COlePropertyPage
typedef uint8_t COleResizeBar; // COleResizeBar
typedef uint8_t COleSafeArray; // COleSafeArray
typedef uint8_t COleServerDoc; // COleServerDoc
typedef uint8_t COleServerItem; // COleServerItem
typedef uint8_t COleStreamFile; // COleStreamFile
typedef uint8_t COleTemplateServer; // COleTemplateServer
typedef uint8_t COleUILinkInfo; // COleUILinkInfo
typedef uint8_t COleUpdateDialog; // COleUpdateDialog
typedef uint8_t COleVariant; // COleVariant
typedef uint8_t CPageSetupDialog; // CPageSetupDialog
typedef uint8_t CPaintDC; // CPaintDC
typedef uint8_t CPalette; // CPalette
typedef uint8_t CParkingWnd; // CParkingWnd
typedef uint8_t CPen; // CPen
typedef uint8_t CPictureHolder; // CPictureHolder
typedef uint8_t CPicturePropPage; // CPicturePropPage
typedef uint8_t CPicturePropPageFactory; // CPicturePropPageFactory
typedef uint8_t CPlex; // CPlex
typedef uint8_t CPoint; // CPoint
typedef uint8_t CPreviewDC; // CPreviewDC
typedef uint8_t CPreviewView; // CPreviewView
typedef uint8_t CPrintDialog; // CPrintDialog
typedef uint8_t CPrintInfo; // CPrintInfo
typedef uint8_t CPrintPreviewState; // CPrintPreviewState
typedef uint8_t CPrintingDialog; // CPrintingDialog
typedef uint8_t CProcessLocal_COccManager; // CProcessLocal<COccManager>
typedef uint8_t CProcessLocal_AFX_BASE_MODULE_STATE; // CProcessLocal<_AFX_BASE_MODULE_STATE>
typedef uint8_t CProcessLocal_AFX_CHECKLIST_STATE; // CProcessLocal<_AFX_CHECKLIST_STATE>
typedef uint8_t CProcessLocal_AFX_COLOR_STATE; // CProcessLocal<_AFX_COLOR_STATE>
typedef uint8_t CProcessLocal_AFX_DB_STATE; // CProcessLocal<_AFX_DB_STATE>
typedef uint8_t CProcessLocal_AFX_EDIT_STATE; // CProcessLocal<_AFX_EDIT_STATE>
typedef uint8_t CProcessLocal_AFX_MAIL_STATE; // CProcessLocal<_AFX_MAIL_STATE>
typedef uint8_t CProcessLocal_AFX_OLE_STATE; // CProcessLocal<_AFX_OLE_STATE>
typedef uint8_t CProcessLocal_AFX_PROPPAGEFONTINFO; // CProcessLocal<_AFX_PROPPAGEFONTINFO>
typedef uint8_t CProcessLocal_AFX_RICHEDIT_STATE; // CProcessLocal<_AFX_RICHEDIT_STATE>
typedef uint8_t CProcessLocal_AFX_SOCK_STATE; // CProcessLocal<_AFX_SOCK_STATE>
typedef uint8_t CProcessLocal_AFX_WIN_STATE; // CProcessLocal<_AFX_WIN_STATE>
typedef uint8_t CProcessLocalObject; // CProcessLocalObject
typedef uint8_t CProgressCtrl; // CProgressCtrl
typedef uint8_t CPropExchange; // CPropExchange
typedef uint8_t CPropbagPropExchange; // CPropbagPropExchange
typedef uint8_t CProperty; // CProperty
typedef uint8_t CPropertyPage; // CPropertyPage
typedef uint8_t CPropertyPageEx; // CPropertyPageEx
typedef uint8_t CPropertySection; // CPropertySection
typedef uint8_t CPropertySet; // CPropertySet
typedef uint8_t CPropertySheet; // CPropertySheet
typedef uint8_t CPropertySheetEx; // CPropertySheetEx
typedef uint8_t CPropsetPropExchange; // CPropsetPropExchange
typedef uint8_t CPtrArray; // CPtrArray
typedef uint8_t CPtrList; // CPtrList
typedef uint8_t CPushRoutingFrame; // CPushRoutingFrame
typedef uint8_t CPushRoutingView; // CPushRoutingView
typedef uint8_t CReBar; // CReBar
typedef uint8_t CReBarCtrl; // CReBarCtrl
typedef uint8_t CReObject; // CReObject
typedef uint8_t CRecentFileList; // CRecentFileList
typedef uint8_t CRecordView; // CRecordView
typedef uint8_t CRecordset; // CRecordset
typedef uint8_t CRecordsetStatus; // CRecordsetStatus
typedef uint8_t CRect; // CRect
typedef uint8_t CRectTracker; // CRectTracker
typedef uint8_t CReflectorWnd; // CReflectorWnd
typedef uint8_t CResetPropExchange; // CResetPropExchange
typedef uint8_t CResourceException; // CResourceException
typedef uint8_t CRgn; // CRgn
typedef uint8_t CRichEditCntrItem; // CRichEditCntrItem
typedef uint8_t CRichEditCtrl; // CRichEditCtrl
typedef uint8_t CRichEditDoc; // CRichEditDoc
typedef uint8_t CRichEditView; // CRichEditView
typedef uint8_t CRowColInfo; // CRowColInfo
typedef uint8_t CRowset; // CRowset
typedef uint8_t CRuntimeClass; // CRuntimeClass
typedef uint8_t CScrollBar; // CScrollBar
typedef uint8_t CScrollView; // CScrollView
typedef uint8_t CSemaphore; // CSemaphore
typedef uint8_t CSessionMapPtrToPtr; // CSessionMapPtrToPtr
typedef uint8_t CSharedFile; // CSharedFile
typedef uint8_t CSimpleException; // CSimpleException
typedef uint8_t CSimpleList; // CSimpleList
typedef uint8_t CSingleDocTemplate; // CSingleDocTemplate
typedef uint8_t CSingleLock; // CSingleLock
typedef uint8_t CSize; // CSize
typedef uint8_t CSizeComboBox; // CSizeComboBox
typedef uint8_t CSliderCtrl; // CSliderCtrl
typedef uint8_t CSocket; // CSocket
typedef uint8_t CSocketFile; // CSocketFile
typedef uint8_t CSocketWnd; // CSocketWnd
typedef uint8_t CSpinButtonCtrl; // CSpinButtonCtrl
typedef uint8_t CSplitterWnd; // CSplitterWnd
typedef uint8_t CStatic; // CStatic
typedef uint8_t CStatusBar; // CStatusBar
typedef uint8_t CStatusBarCtrl; // CStatusBarCtrl
typedef uint8_t CStatusCmdUI; // CStatusCmdUI
typedef uint8_t CStdioFile; // CStdioFile
typedef uint8_t CStockPropPage; // CStockPropPage
typedef uint8_t CString; // CString
typedef uint8_t CStringArray; // CStringArray
typedef uint8_t CStringData; // CStringData
typedef uint8_t CStringList; // CStringList
typedef uint8_t CSyncObject; // CSyncObject
typedef uint8_t CTabCtrl; // CTabCtrl
typedef uint8_t CTempDC; // CTempDC
typedef uint8_t CTempGdiObject; // CTempGdiObject
typedef uint8_t CTempImageList; // CTempImageList
typedef uint8_t CTempMenu; // CTempMenu
typedef uint8_t CTempWnd; // CTempWnd
typedef uint8_t CTestCmdUI; // CTestCmdUI
typedef uint8_t CThreadData; // CThreadData
typedef uint8_t CThreadLocal_AFX_MODULE_THREAD_STATE; // CThreadLocal<AFX_MODULE_THREAD_STATE>
typedef uint8_t CThreadLocal_AFXCTL_AMBIENT_CACHE; // CThreadLocal<_AFXCTL_AMBIENT_CACHE>
typedef uint8_t CThreadLocal_AFX_THREAD_STATE; // CThreadLocal<_AFX_THREAD_STATE>
typedef uint8_t CThreadLocalObject; // CThreadLocalObject
typedef uint8_t CThreadSlotData; // CThreadSlotData
typedef uint8_t CTime; // CTime
typedef uint8_t CTimeSpan; // CTimeSpan
typedef uint8_t CToolBar; // CToolBar
typedef uint8_t CToolBarCtrl; // CToolBarCtrl
typedef uint8_t CToolBarData; // CToolBarData
typedef uint8_t CToolCmdUI; // CToolCmdUI
typedef uint8_t CToolInfo; // CToolInfo
typedef uint8_t CToolTipCtrl; // CToolTipCtrl
typedef uint8_t CTreeCtrl; // CTreeCtrl
typedef uint8_t CTreeView; // CTreeView
typedef uint8_t CTypeLibCache; // CTypeLibCache
typedef uint8_t CTypeLibCacheMap; // CTypeLibCacheMap
typedef uint8_t CTypedSimpleList_CDynLinkLibrary_ptr64; // CTypedSimpleList<CDynLinkLibrary*___ptr64>
typedef uint8_t CTypedSimpleList_CFrameWnd_ptr64; // CTypedSimpleList<CFrameWnd*___ptr64>
typedef uint8_t CTypedSimpleList_COleControlLock_ptr64; // CTypedSimpleList<COleControlLock*___ptr64>
typedef uint8_t CTypedSimpleList_COleObjectFactory_ptr64; // CTypedSimpleList<COleObjectFactory*___ptr64>
typedef uint8_t CTypedSimpleList_CRuntimeClass_ptr64; // CTypedSimpleList<CRuntimeClass*___ptr64>
typedef uint8_t CTypedSimpleList_CThreadData_ptr64; // CTypedSimpleList<CThreadData*___ptr64>
typedef uint8_t CUIntArray; // CUIntArray
typedef uint8_t CUserException; // CUserException
typedef uint8_t CView; // CView
typedef uint8_t CWaitCursor; // CWaitCursor
typedef uint8_t CWinApp; // CWinApp
typedef uint8_t CWinThread; // CWinThread
typedef uint8_t CWindowDC; // CWindowDC
typedef uint8_t CWindowlessDC; // CWindowlessDC
typedef uint8_t CWnd; // CWnd
typedef uint8_t CWordArray; // CWordArray
typedef uint8_t Confidence; // Confidence
typedef uint8_t DEVMODEW; // DEVMODEW
typedef uint8_t DLGITEMTEMPLATE; // DLGITEMTEMPLATE
typedef uint8_t DLGPROC; // DLGPROC
typedef uint8_t DSCSTATE; // DSCSTATE
struct DVTARGETDEVICE {
  Any tdSize;
  DVTARGETDEVICE() { }
  template <class T> DVTARGETDEVICE(T) { }
  template <class T> DVTARGETDEVICE& operator=(T) { return *this; }
}; // DVTARGETDEVICE
typedef uint8_t DWORD64; // DWORD64
typedef uint8_t DateTimeStatus; // DateTimeStatus
typedef uint8_t DialogResource; // DialogResource
typedef uint8_t DocStringIndex; // DocStringIndex
typedef uint8_t ESplitType; // ESplitType
typedef uint8_t EXCEPTION_DISPOSITION; // EXCEPTION_DISPOSITION
typedef uint8_t EXCEPTION_ROUTINE; // EXCEPTION_ROUTINE
typedef uint8_t FARPROC; // FARPROC
typedef uint8_t FONTENUMPROCW; // FONTENUMPROCW
typedef uint8_t FONTITEM_PPG; // FONTITEM_PPG
typedef uint8_t FORMATETC; // FORMATETC
typedef uint8_t FuncInfo; // FuncInfo
typedef uint8_t HANDLETABLE; // HANDLETABLE
typedef uint8_t HCURSOR; // HCURSOR
typedef uint8_t HDWP; // HDWP
typedef uint8_t HGDIOBJ; // HGDIOBJ
typedef uint8_t HGLOBAL; // HGLOBAL
typedef uint8_t HIMAGELIST; // HIMAGELIST
typedef uint8_t HLOCAL; // HLOCAL
typedef uint8_t HMETAFILEPICT; // HMETAFILEPICT
typedef uint8_t HOLEMENU; // HOLEMENU
typedef uint8_t HOOKPROC; // HOOKPROC
typedef uint8_t HPROPSHEETPAGE; // HPROPSHEETPAGE
typedef uint8_t HandlerType; // HandlerType
typedef uint8_t IAccessor; // IAccessor
typedef uint8_t IBindHost; // IBindHost
typedef uint8_t IBoundObjectSite; // IBoundObjectSite
typedef uint8_t IClassFactory; // IClassFactory
typedef uint8_t IClassFactory2; // IClassFactory2
typedef uint8_t IConnectionPoint; // IConnectionPoint
typedef uint8_t IConnectionPointContainer; // IConnectionPointContainer
typedef uint8_t IContinueCallback; // IContinueCallback
typedef uint8_t ICursor; // ICursor
typedef uint8_t IDispatch; // IDispatch
typedef uint8_t IEnumConnectionPoints; // IEnumConnectionPoints
typedef uint8_t IEnumConnections; // IEnumConnections
typedef uint8_t IEnumOleDocumentViews; // IEnumOleDocumentViews
typedef uint8_t IEnumVOID; // IEnumVOID
typedef uint8_t IErrorLog; // IErrorLog
typedef uint8_t IFont; // IFont
typedef uint8_t IFontDisp; // IFontDisp
struct IID {
  Any Data4;
  Any _0_8_;
  IID() { }
  template <class T> IID(T) { }
  template <class T> IID& operator=(T) { return *this; }
}; // IID
typedef uint8_t IMAGE_GUARD_FLAGS; // IMAGE_GUARD_FLAGS
typedef uint8_t IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion; // IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion
typedef uint8_t IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion; // IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion
typedef uint8_t IMAGE_RICH_HEADER; // IMAGE_RICH_HEADER
typedef uint8_t INITCOMMONCONTROLSEX; // INITCOMMONCONTROLSEX
typedef uint8_t INT_PTR; // INT_PTR
typedef uint8_t INotifyDBEvents; // INotifyDBEvents
typedef uint8_t IOleCache; // IOleCache
typedef uint8_t IOleCommandTarget; // IOleCommandTarget
typedef uint8_t IOleControl; // IOleControl
typedef uint8_t IOleControlSite; // IOleControlSite
typedef uint8_t IOleDocument; // IOleDocument
typedef uint8_t IOleDocumentSite; // IOleDocumentSite
typedef uint8_t IOleDocumentView; // IOleDocumentView
typedef uint8_t IOleInPlaceObject; // IOleInPlaceObject
typedef uint8_t IOleInPlaceObjectWindowless; // IOleInPlaceObjectWindowless
typedef uint8_t IOleInPlaceSite; // IOleInPlaceSite
typedef uint8_t IOleItemContainer; // IOleItemContainer
typedef uint8_t IOleUILinkContainerW; // IOleUILinkContainerW
typedef uint8_t IOleUILinkInfoW; // IOleUILinkInfoW
typedef uint8_t IOleUIObjInfoW; // IOleUIObjInfoW
typedef uint8_t IOleWindow; // IOleWindow
typedef uint8_t IPToStateMapEntry; // IPToStateMapEntry
typedef uint8_t IParseDisplayName; // IParseDisplayName
typedef uint8_t IPerPropertyBrowsing; // IPerPropertyBrowsing
typedef uint8_t IPersist; // IPersist
typedef uint8_t IPersistFile; // IPersistFile
typedef uint8_t IPersistMemory; // IPersistMemory
typedef uint8_t IPersistPropertyBag; // IPersistPropertyBag
typedef uint8_t IPersistStreamInit; // IPersistStreamInit
typedef uint8_t IPicture; // IPicture
typedef uint8_t IPictureDisp; // IPictureDisp
typedef uint8_t IPointerInactive; // IPointerInactive
typedef uint8_t IPrint; // IPrint
typedef uint8_t IPropertyBag; // IPropertyBag
typedef uint8_t IPropertyNotifySink; // IPropertyNotifySink
typedef uint8_t IPropertyPage; // IPropertyPage
typedef uint8_t IPropertyPage2; // IPropertyPage2
typedef uint8_t IPropertyPageSite; // IPropertyPageSite
typedef uint8_t IProvideClassInfo; // IProvideClassInfo
typedef uint8_t IProvideClassInfo2; // IProvideClassInfo2
typedef uint8_t IQuickActivate; // IQuickActivate
typedef uint8_t IRichEditOle; // IRichEditOle
typedef uint8_t IRichEditOleCallback; // IRichEditOleCallback
typedef uint8_t IRowset; // IRowset
typedef uint8_t IRowsetNotify; // IRowsetNotify
typedef uint8_t ISequentialStream; // ISequentialStream
typedef uint8_t IServiceProvider; // IServiceProvider
typedef uint8_t ISpecifyPropertyPages; // ISpecifyPropertyPages
typedef uint8_t ITypeInfo; // ITypeInfo
typedef uint8_t ITypeLib; // ITypeLib
typedef uint8_t IViewObject; // IViewObject
typedef uint8_t IViewObject2; // IViewObject2
typedef uint8_t IViewObjectEx; // IViewObjectEx
typedef uint8_t ImageBaseOffset32; // ImageBaseOffset32
typedef uint8_t ImageBaseOffset64; // ImageBaseOffset64
struct LARGE_INTEGER {
  Any s;
  LARGE_INTEGER() { }
  template <class T> LARGE_INTEGER(T) { }
  template <class T> LARGE_INTEGER& operator=(T) { return *this; }
}; // LARGE_INTEGER
typedef uint8_t LCID; // LCID
typedef uint8_t LOGBRUSH; // LOGBRUSH
struct LOGFONTW {
  Any _0_8_;
  Any _16_8_;
  Any _24_8_;
  Any _8_8_;
  Any lfCharSet;
  Any lfClipPrecision;
  Any lfEscapement;
  Any lfFaceName;
  Any lfHeight;
  Any lfItalic;
  Any lfOrientation;
  Any lfOutPrecision;
  Any lfPitchAndFamily;
  Any lfQuality;
  Any lfStrikeOut;
  Any lfUnderline;
  Any lfWeight;
  Any lfWidth;
  LOGFONTW() { }
  template <class T> LOGFONTW(T) { }
  template <class T> LOGFONTW& operator=(T) { return *this; }
}; // LOGFONTW
struct LOGPALETTE {
  Any palNumEntries;
  Any palPalEntry;
  Any palVersion;
  LOGPALETTE() { }
  template <class T> LOGPALETTE(T) { }
  template <class T> LOGPALETTE& operator=(T) { return *this; }
}; // LOGPALETTE
struct LPACCEL {
  Any fVirt;
  Any key;
  LPACCEL() { }
  template <class T> LPACCEL(T) { }
  template <class T> LPACCEL& operator=(T) { return *this; }
}; // LPACCEL
typedef uint8_t LPBC; // LPBC
typedef uint8_t LPBOOL; // LPBOOL
typedef uint8_t LPBYTE; // LPBYTE
typedef uint8_t LPCBORDERWIDTHS; // LPCBORDERWIDTHS
typedef uint8_t LPCCHOOKPROC; // LPCCHOOKPROC
typedef uint8_t LPCDLGTEMPLATE; // LPCDLGTEMPLATE
typedef uint8_t LPCDLGTEMPLATEA; // LPCDLGTEMPLATEA
typedef uint8_t LPCDLGTEMPLATEW; // LPCDLGTEMPLATEW
typedef uint8_t LPCFHOOKPROC; // LPCFHOOKPROC
typedef uint8_t LPCHOOSECOLORW; // LPCHOOSECOLORW
typedef uint8_t LPCHOOSEFONTW; // LPCHOOSEFONTW
typedef uint8_t LPCLSID; // LPCLSID
typedef uint8_t LPCOLESTR; // LPCOLESTR
struct LPCPROPSHEETHEADERW {
  Any dwFlags;
  Any hwndParent;
  Any pfnCallback;
  LPCPROPSHEETHEADERW() { }
  template <class T> LPCPROPSHEETHEADERW(T) { }
  template <class T> LPCPROPSHEETHEADERW& operator=(T) { return *this; }
}; // LPCPROPSHEETHEADERW
typedef uint8_t LPCPROPSHEETHEADERW_V2; // LPCPROPSHEETHEADERW_V2
typedef uint8_t LPCPROPSHEETPAGEW; // LPCPROPSHEETPAGEW
typedef uint8_t LPCPROPSHEETPAGEW_V4; // LPCPROPSHEETPAGEW_V4
typedef uint8_t LPCRECT; // LPCRECT
typedef uint8_t LPCRITICAL_SECTION; // LPCRITICAL_SECTION
typedef uint8_t LPCSCROLLINFO; // LPCSCROLLINFO
typedef uint8_t LPDATAADVISEHOLDER; // LPDATAADVISEHOLDER
typedef uint8_t LPDATAOBJECT; // LPDATAOBJECT
typedef uint8_t LPDEVMODEW; // LPDEVMODEW
typedef uint8_t LPDROPSOURCE; // LPDROPSOURCE
typedef uint8_t LPDROPTARGET; // LPDROPTARGET
typedef uint8_t LPDWORD; // LPDWORD
typedef uint8_t LPENUMOLEVERB; // LPENUMOLEVERB
typedef uint8_t LPFILETIME; // LPFILETIME
typedef uint8_t LPFINDREPLACEW; // LPFINDREPLACEW
typedef uint8_t LPFNPSPCALLBACKW; // LPFNPSPCALLBACKW
typedef uint8_t LPFORMATETC; // LPFORMATETC
typedef uint8_t LPFRHOOKPROC; // LPFRHOOKPROC
typedef uint8_t LPHANDLE; // LPHANDLE
typedef uint8_t LPHANDLETABLE; // LPHANDLETABLE
typedef uint8_t LPINT; // LPINT
typedef uint8_t LPINTERFACEINFO; // LPINTERFACEINFO
typedef uint8_t LPLOCKBYTES; // LPLOCKBYTES
typedef uint8_t LPLOGFONTW; // LPLOGFONTW
typedef uint8_t LPMALLOC; // LPMALLOC
typedef uint8_t LPMESSAGEFILTER; // LPMESSAGEFILTER
typedef uint8_t LPMETARECORD; // LPMETARECORD
typedef uint8_t LPMONIKER; // LPMONIKER
typedef uint8_t LPMSG; // LPMSG
typedef uint8_t LPOFNHOOKPROC; // LPOFNHOOKPROC
typedef uint8_t LPOLEADVISEHOLDER; // LPOLEADVISEHOLDER
typedef uint8_t LPOLECLIENTSITE; // LPOLECLIENTSITE
typedef uint8_t LPOLEINPLACEACTIVEOBJECT; // LPOLEINPLACEACTIVEOBJECT
typedef uint8_t LPOLEINPLACEFRAME; // LPOLEINPLACEFRAME
typedef uint8_t LPOLEINPLACEFRAMEINFO; // LPOLEINPLACEFRAMEINFO
typedef uint8_t LPOLEMENUGROUPWIDTHS; // LPOLEMENUGROUPWIDTHS
typedef uint8_t LPOLEOBJECT; // LPOLEOBJECT
typedef uint8_t LPOLESTR; // LPOLESTR
typedef uint8_t LPOLEVERB; // LPOLEVERB
typedef uint8_t LPOPENFILENAMEW; // LPOPENFILENAMEW
typedef uint8_t LPOSVERSIONINFOA; // LPOSVERSIONINFOA
typedef uint8_t LPOVERLAPPED; // LPOVERLAPPED
typedef uint8_t LPPAGEPAINTHOOK; // LPPAGEPAINTHOOK
typedef uint8_t LPPAGESETUPDLGW; // LPPAGESETUPDLGW
typedef uint8_t LPPAGESETUPHOOK; // LPPAGESETUPHOOK
typedef uint8_t LPPAINTSTRUCT; // LPPAINTSTRUCT
typedef uint8_t LPPALETTEENTRY; // LPPALETTEENTRY
typedef uint8_t LPPERSISTSTORAGE; // LPPERSISTSTORAGE
typedef uint8_t LPPERSISTSTREAM; // LPPERSISTSTREAM
struct LPPOINT {
  Any x;
  LPPOINT() { }
  template <class T> LPPOINT(T) { }
  template <class T> LPPOINT& operator=(T) { return *this; }
}; // LPPOINT
struct LPPRINTDLGW {
  Any Flags;
  Any hDevMode;
  Any hDevNames;
  LPPRINTDLGW() { }
  template <class T> LPPRINTDLGW(T) { }
  template <class T> LPPRINTDLGW& operator=(T) { return *this; }
}; // LPPRINTDLGW
typedef uint8_t LPPRINTER_DEFAULTSW; // LPPRINTER_DEFAULTSW
typedef uint8_t LPPRINTHOOKPROC; // LPPRINTHOOKPROC
struct LPRECT {
  Any bottom;
  Any left;
  Any right;
  Any top;
  LPRECT() { }
  template <class T> LPRECT(T) { }
  template <class T> LPRECT& operator=(T) { return *this; }
}; // LPRECT
typedef uint8_t LPRUNNINGOBJECTTABLE; // LPRUNNINGOBJECTTABLE
typedef uint8_t LPSCROLLINFO; // LPSCROLLINFO
struct LPSECURITY_ATTRIBUTES {
  Any bInheritHandle;
  Any lpSecurityDescriptor;
  Any nLength;
  LPSECURITY_ATTRIBUTES() { }
  template <class T> LPSECURITY_ATTRIBUTES(T) { }
  template <class T> LPSECURITY_ATTRIBUTES& operator=(T) { return *this; }
}; // LPSECURITY_ATTRIBUTES
typedef uint8_t LPSETUPHOOKPROC; // LPSETUPHOOKPROC
struct LPSIZE {
  Any cx;
  LPSIZE() { }
  template <class T> LPSIZE(T) { }
  template <class T> LPSIZE& operator=(T) { return *this; }
}; // LPSIZE
typedef uint8_t LPSTGMEDIUM; // LPSTGMEDIUM
typedef uint8_t LPSTORAGE; // LPSTORAGE
typedef uint8_t LPSTREAM; // LPSTREAM
typedef uint8_t LPSYSTEMTIME; // LPSYSTEMTIME
typedef uint8_t LPSYSTEM_INFO; // LPSYSTEM_INFO
typedef uint8_t LPTEXTMETRICW; // LPTEXTMETRICW
typedef uint8_t LPTHREAD_START_ROUTINE; // LPTHREAD_START_ROUTINE
typedef uint8_t LPTOP_LEVEL_EXCEPTION_FILTER; // LPTOP_LEVEL_EXCEPTION_FILTER
typedef uint8_t LPUNKNOWN; // LPUNKNOWN
typedef uint8_t LPWIN32_FIND_DATAW; // LPWIN32_FIND_DATAW
typedef uint8_t LPWNDCLASSW; // LPWNDCLASSW
typedef uint8_t LPWORD; // LPWORD
typedef uint8_t LSTATUS; // LSTATUS
typedef uint8_t LoadArrayObjType; // LoadArrayObjType
typedef uint8_t METARECORD; // METARECORD
typedef uint8_t MFENUMPROC; // MFENUMPROC
typedef uint8_t MSG; // MSG
typedef uint8_t MUIResource; // MUIResource
typedef uint8_t Misc; // Misc
typedef uint8_t OLDFONTENUMPROCW; // OLDFONTENUMPROCW
typedef uint8_t OLECHAR; // OLECHAR
typedef uint8_t OLECMDEXECOPT; // OLECMDEXECOPT
typedef uint8_t OLECMDF; // OLECMDF
typedef uint8_t OLECMDID; // OLECMDID
typedef uint8_t OLE_APPTYPE; // OLE_APPTYPE
typedef uint8_t OLE_DATA; // OLE_DATA
typedef uint8_t OLE_NOTIFICATION; // OLE_NOTIFICATION
typedef uint8_t OLE_OBJTYPE; // OLE_OBJTYPE
typedef uint8_t PAGE_INFO; // PAGE_INFO
typedef uint8_t PAINTSTRUCT; // PAINTSTRUCT
typedef uint8_t PALETTEENTRY; // PALETTEENTRY
typedef uint8_t PBYTE; // PBYTE
typedef uint8_t PCNZCH; // PCNZCH
typedef uint8_t PCNZWCH; // PCNZWCH
typedef uint8_t PCONDITION_VARIABLE; // PCONDITION_VARIABLE
typedef uint8_t PCONTEXT; // PCONTEXT
typedef uint8_t PDEVMODEW; // PDEVMODEW
typedef uint8_t PDWORD; // PDWORD
typedef uint8_t PDWORD64; // PDWORD64
typedef uint8_t PEXCEPTION_RECORD; // PEXCEPTION_RECORD
typedef uint8_t PEXCEPTION_ROUTINE; // PEXCEPTION_ROUTINE
typedef uint8_t PEx64_UnwindInfo; // PEx64_UnwindInfo
typedef uint8_t PFNPROPSHEETCALLBACK; // PFNPROPSHEETCALLBACK
typedef uint8_t PHKEY; // PHKEY
struct PIMAGE_SECTION_HEADER {
  Any Characteristics;
  Any Misc;
  Any VirtualAddress;
  PIMAGE_SECTION_HEADER() { }
  template <class T> PIMAGE_SECTION_HEADER(T) { }
  template <class T> PIMAGE_SECTION_HEADER& operator=(T) { return *this; }
}; // PIMAGE_SECTION_HEADER
typedef uint8_t PKNONVOLATILE_CONTEXT_POINTERS; // PKNONVOLATILE_CONTEXT_POINTERS
typedef uint8_t PLONG; // PLONG
typedef uint8_t PM128A; // PM128A
typedef uint8_t PMEMORY_BASIC_INFORMATION; // PMEMORY_BASIC_INFORMATION
typedef uint8_t PMFN; // PMFN
struct POINT {
  Any x;
  Any y;
  POINT() { }
  template <class T> POINT(T) { }
  template <class T> POINT& operator=(T) { return *this; }
}; // POINT
typedef uint8_t PROPSHEETPAGEW_V4; // PROPSHEETPAGEW_V4
typedef uint8_t PROPSHEETPAGE_RESOURCE; // PROPSHEETPAGE_RESOURCE
typedef uint8_t PRTL_CRITICAL_SECTION; // PRTL_CRITICAL_SECTION
typedef uint8_t PRTL_CRITICAL_SECTION_DEBUG; // PRTL_CRITICAL_SECTION_DEBUG
typedef uint8_t PRUNTIME_FUNCTION; // PRUNTIME_FUNCTION
typedef uint8_t PSECURITY_DESCRIPTOR; // PSECURITY_DESCRIPTOR
typedef uint8_t PSRWLOCK; // PSRWLOCK
typedef uint8_t PTHREAD_START_ROUTINE; // PTHREAD_START_ROUTINE
typedef uint8_t PTOP_LEVEL_EXCEPTION_FILTER; // PTOP_LEVEL_EXCEPTION_FILTER
typedef uint8_t PUINT_PTR; // PUINT_PTR
typedef uint8_t PUNWIND_HISTORY_TABLE; // PUNWIND_HISTORY_TABLE
typedef uint8_t PVOID; // PVOID
typedef uint8_t PascalUnicode; // PascalUnicode
struct RECT {
  Any _0_8_;
  Any _8_8_;
  Any bottom;
  Any left;
  Any right;
  Any top;
  RECT() { }
  template <class T> RECT(T) { }
  template <class T> RECT& operator=(T) { return *this; }
}; // RECT
typedef uint8_t REGSAM; // REGSAM
typedef uint8_t RGBQUAD; // RGBQUAD
typedef uint8_t RTTIBaseClassDescriptor; // RTTIBaseClassDescriptor
typedef uint8_t RTTIBaseClassDescriptor_32_image_base_relative; // RTTIBaseClassDescriptor *32 __((image-base-relative))
typedef uint8_t RTTIBaseClassDescriptor_32_image_base_relative_32_image_base_relative; // RTTIBaseClassDescriptor *32 __((image-base-relative)) *32 __((image-base-relative))
typedef uint8_t RTTIClassHierarchyDescriptor; // RTTIClassHierarchyDescriptor
typedef uint8_t RTTICompleteObjectLocator; // RTTICompleteObjectLocator
struct SCROLLINFO {
  Any fMask;
  Any nMax;
  Any nMin;
  Any nPage;
  SCROLLINFO() { }
  template <class T> SCROLLINFO(T) { }
  template <class T> SCROLLINFO& operator=(T) { return *this; }
}; // SCROLLINFO
typedef uint8_t SECURITY_INFORMATION; // SECURITY_INFORMATION
typedef uint8_t SIZE; // SIZE
typedef uint8_t SIZEL; // SIZEL
typedef uint8_t SNB; // SNB
typedef uint8_t STATDATA; // STATDATA
typedef uint8_t STATSTG; // STATSTG
struct STGMEDIUM {
  Any _4_4_;
  Any pUnkForRelease;
  Any tymed;
  Any u;
  STGMEDIUM() { }
  template <class T> STGMEDIUM(T) { }
  template <class T> STGMEDIUM& operator=(T) { return *this; }
}; // STGMEDIUM
typedef uint8_t SectionFlags; // SectionFlags
typedef uint8_t SysColorsInfo; // SysColorsInfo
typedef uint8_t TEXTMETRICW; // TEXTMETRICW
typedef uint8_t TIMERPROC; // TIMERPROC
typedef uint8_t TerminatedCString; // TerminatedCString
typedef uint8_t TerminatedUnicode; // TerminatedUnicode
typedef uint8_t ThrowInfo; // ThrowInfo
typedef uint8_t TryBlockMapEntry; // TryBlockMapEntry
typedef uint8_t UINT_PTR; // UINT_PTR
typedef uint8_t ULARGE_INTEGER; // ULARGE_INTEGER
typedef uint8_t URL_COMPONENTSW; // URL_COMPONENTSW
typedef uint8_t UnwindMapEntry; // UnwindMapEntry
struct WINDOWPLACEMENT {
  Any rcNormalPosition;
  WINDOWPLACEMENT() { }
  template <class T> WINDOWPLACEMENT(T) { }
  template <class T> WINDOWPLACEMENT& operator=(T) { return *this; }
}; // WINDOWPLACEMENT
typedef uint8_t WNDCLASSW; // WNDCLASSW
typedef uint8_t WNDENUMPROC; // WNDENUMPROC
typedef uint8_t WNDPROC; // WNDPROC
typedef uint8_t WSAData; // WSAData
typedef uint8_t XAdviseSink; // XAdviseSink
typedef uint8_t XAmbientProps; // XAmbientProps
typedef uint8_t XBoundObjectSite; // XBoundObjectSite
typedef uint8_t XClassFactory; // XClassFactory
typedef uint8_t XConnPt; // XConnPt
typedef uint8_t XDataObject; // XDataObject
typedef uint8_t XDropSource; // XDropSource
typedef uint8_t XDropTarget; // XDropTarget
typedef uint8_t XEnumVOID; // XEnumVOID
typedef uint8_t XEventConnPt; // XEventConnPt
typedef uint8_t XEventSink; // XEventSink
typedef uint8_t XFontNotification; // XFontNotification
typedef uint8_t XMM_SAVE_AREA32; // XMM_SAVE_AREA32
typedef uint8_t XMessageFilter; // XMessageFilter
typedef uint8_t XNotifyDBEvents; // XNotifyDBEvents
typedef uint8_t XOleCache; // XOleCache
typedef uint8_t XOleClientSite; // XOleClientSite
typedef uint8_t XOleCommandTarget; // XOleCommandTarget
typedef uint8_t XOleContainer; // XOleContainer
typedef uint8_t XOleControl; // XOleControl
typedef uint8_t XOleControlSite; // XOleControlSite
typedef uint8_t XOleDocument; // XOleDocument
typedef uint8_t XOleDocumentSite; // XOleDocumentSite
typedef uint8_t XOleDocumentView; // XOleDocumentView
typedef uint8_t XOleIPFrame; // XOleIPFrame
typedef uint8_t XOleIPSite; // XOleIPSite
typedef uint8_t XOleInPlaceActiveObject; // XOleInPlaceActiveObject
typedef uint8_t XOleInPlaceFrame; // XOleInPlaceFrame
typedef uint8_t XOleInPlaceObject; // XOleInPlaceObject
typedef uint8_t XOleItemContainer; // XOleItemContainer
typedef uint8_t XOleObject; // XOleObject
typedef uint8_t XOleUIObjInfo; // XOleUIObjInfo
typedef uint8_t XPerPropertyBrowsing; // XPerPropertyBrowsing
typedef uint8_t XPersistFile; // XPersistFile
typedef uint8_t XPersistMemory; // XPersistMemory
typedef uint8_t XPersistPropertyBag; // XPersistPropertyBag
typedef uint8_t XPersistStorage; // XPersistStorage
typedef uint8_t XPersistStreamInit; // XPersistStreamInit
typedef uint8_t XPointerInactive; // XPointerInactive
typedef uint8_t XPrint; // XPrint
typedef uint8_t XPropConnPt; // XPropConnPt
typedef uint8_t XPropNotifySink; // XPropNotifySink
typedef uint8_t XPropertyNotifySink; // XPropertyNotifySink
typedef uint8_t XPropertyPage; // XPropertyPage
typedef uint8_t XProvideClassInfo; // XProvideClassInfo
typedef uint8_t XQuickActivate; // XQuickActivate
typedef uint8_t XRichEditOleCallback; // XRichEditOleCallback
typedef uint8_t XRowsetNotify; // XRowsetNotify
typedef uint8_t XSpecifyPropertyPages; // XSpecifyPropertyPages
typedef uint8_t XViewObject; // XViewObject
typedef uint8_t AFXCTL_ADVISE_INFO; // _AFXCTL_ADVISE_INFO
typedef uint8_t AFXCTL_AMBIENT_CACHE; // _AFXCTL_AMBIENT_CACHE
typedef uint8_t AFXCTL_UIACTIVE_INFO; // _AFXCTL_UIACTIVE_INFO
typedef uint8_t AFX_BASE_MODULE_STATE; // _AFX_BASE_MODULE_STATE
typedef uint8_t AFX_CHECKLIST_STATE; // _AFX_CHECKLIST_STATE
typedef uint8_t AFX_COLOR_STATE; // _AFX_COLOR_STATE
typedef uint8_t AFX_CONTROLPOS; // _AFX_CONTROLPOS
typedef uint8_t AFX_DB_STATE; // _AFX_DB_STATE
typedef uint8_t AFX_EDIT_STATE; // _AFX_EDIT_STATE
typedef uint8_t AFX_MAIL_STATE; // _AFX_MAIL_STATE
typedef uint8_t AFX_OCC_DIALOG_INFO; // _AFX_OCC_DIALOG_INFO
typedef uint8_t AFX_OLDPROPSHEETHEADER; // _AFX_OLDPROPSHEETHEADER
typedef uint8_t AFX_OLE_STATE; // _AFX_OLE_STATE
typedef uint8_t AFX_PROPPAGEFONTINFO; // _AFX_PROPPAGEFONTINFO
typedef uint8_t AFX_RICHEDIT_STATE; // _AFX_RICHEDIT_STATE
typedef uint8_t AFX_SOCK_STATE; // _AFX_SOCK_STATE
typedef uint8_t AFX_THREAD_STATE; // _AFX_THREAD_STATE
typedef uint8_t AFX_WIN_STATE; // _AFX_WIN_STATE
typedef uint8_t AfxBindHost; // _AfxBindHost
typedef uint8_t AfxBindStatusCallback; // _AfxBindStatusCallback
typedef uint8_t AfxStub; // _AfxStub
typedef uint8_t CIP_struct_IServiceProvider_struct_GUID_const_IID_IServiceProvider; // _CIP<struct_IServiceProvider,&struct__GUID_const_IID_IServiceProvider>
typedef uint8_t DISPATCHER_CONTEXT; // _DISPATCHER_CONTEXT
typedef uint8_t IMAGELIST; // _IMAGELIST
typedef uint8_t INTERNET_BUFFERSW; // _INTERNET_BUFFERSW
typedef uint8_t ITEMIDLIST; // _ITEMIDLIST
typedef uint8_t PSP; // _PSP
typedef uint8_t RECTL; // _RECTL
typedef uint8_t StartAddress; // _StartAddress
typedef uint8_t TBBUTTON; // _TBBUTTON
typedef uint8_t TREEITEM; // _TREEITEM
typedef uint8_t POSITION; // __POSITION
typedef uint8_t ehstate_t; // __ehstate_t
typedef uint8_t time64_t; // __time64_t
typedef uint8_t charformat; // _charformat
typedef uint8_t charrange; // _charrange
typedef uint8_t editstream; // _editstream
typedef uint8_t findtextexa; // _findtextexa
typedef uint8_t formatrange; // _formatrange
typedef uint8_t func_5014; // _func_5014
typedef uint8_t func_5156; // _func_5156
typedef uint8_t func_5157; // _func_5157
typedef uint8_t func_5158; // _func_5158
typedef uint8_t func_5205; // _func_5205
typedef uint8_t func_5206; // _func_5206
typedef uint8_t func_5207; // _func_5207
typedef uint8_t func_5208; // _func_5208
typedef uint8_t func_5209; // _func_5209
typedef uint8_t func_5210; // _func_5210
typedef uint8_t func_5211; // _func_5211
typedef uint8_t func_5212; // _func_5212
typedef uint8_t func_5213; // _func_5213
typedef uint8_t func_5251; // _func_5251
typedef uint8_t func_5252; // _func_5252
typedef uint8_t func_5253; // _func_5253
typedef uint8_t func_5254; // _func_5254
typedef uint8_t func_5255; // _func_5255
typedef uint8_t func_5256; // _func_5256
typedef uint8_t func_5257; // _func_5257
typedef uint8_t func_5260; // _func_5260
typedef uint8_t func_5261; // _func_5261
typedef uint8_t func_5262; // _func_5262
typedef uint8_t func_5263; // _func_5263
typedef uint8_t func_5264; // _func_5264
typedef uint8_t func_5265; // _func_5265
typedef uint8_t func_5266; // _func_5266
typedef uint8_t func_5267; // _func_5267
typedef uint8_t func_5268; // _func_5268
typedef uint8_t func_5269; // _func_5269
typedef uint8_t func_5270; // _func_5270
typedef uint8_t func_5271; // _func_5271
typedef uint8_t func_5272; // _func_5272
typedef uint8_t func_5277; // _func_5277
typedef uint8_t func_5278; // _func_5278
typedef uint8_t func_5279; // _func_5279
typedef uint8_t func_5280; // _func_5280
typedef uint8_t func_5281; // _func_5281
typedef uint8_t func_5282; // _func_5282
typedef uint8_t func_5283; // _func_5283
typedef uint8_t func_5296; // _func_5296
typedef uint8_t func_5297; // _func_5297
typedef uint8_t func_5298; // _func_5298
typedef uint8_t func_5299; // _func_5299
typedef uint8_t func_5300; // _func_5300
typedef uint8_t func_5301; // _func_5301
typedef uint8_t func_5302; // _func_5302
typedef uint8_t func_5303; // _func_5303
typedef uint8_t func_5304; // _func_5304
typedef uint8_t func_5305; // _func_5305
typedef uint8_t func_5310; // _func_5310
typedef uint8_t func_5311; // _func_5311
typedef uint8_t func_5312; // _func_5312
typedef uint8_t func_5313; // _func_5313
typedef uint8_t func_5314; // _func_5314
typedef uint8_t func_5315; // _func_5315
typedef uint8_t func_5316; // _func_5316
typedef uint8_t func_5317; // _func_5317
typedef uint8_t func_5318; // _func_5318
typedef uint8_t func_5319; // _func_5319
typedef uint8_t func_5320; // _func_5320
typedef uint8_t func_5321; // _func_5321
typedef uint8_t func_5322; // _func_5322
typedef uint8_t func_5323; // _func_5323
typedef uint8_t func_5324; // _func_5324
typedef uint8_t func_5325; // _func_5325
typedef uint8_t func_5326; // _func_5326
typedef uint8_t func_5327; // _func_5327
typedef uint8_t func_5328; // _func_5328
typedef uint8_t func_5329; // _func_5329
typedef uint8_t func_5330; // _func_5330
typedef uint8_t func_5331; // _func_5331
typedef uint8_t func_5332; // _func_5332
typedef uint8_t func_5333; // _func_5333
typedef uint8_t func_5334; // _func_5334
typedef uint8_t func_5335; // _func_5335
typedef uint8_t func_5336; // _func_5336
typedef uint8_t func_5337; // _func_5337
typedef uint8_t func_5338; // _func_5338
typedef uint8_t func_5339; // _func_5339
typedef uint8_t func_5340; // _func_5340
typedef uint8_t func_5349; // _func_5349
typedef uint8_t func_5350; // _func_5350
typedef uint8_t func_5351; // _func_5351
typedef uint8_t func_5352; // _func_5352
typedef uint8_t func_5353; // _func_5353
typedef uint8_t func_5354; // _func_5354
typedef uint8_t func_5355; // _func_5355
typedef uint8_t func_5367; // _func_5367
typedef uint8_t func_5368; // _func_5368
typedef uint8_t func_5369; // _func_5369
typedef uint8_t func_5370; // _func_5370
typedef uint8_t func_5371; // _func_5371
typedef uint8_t func_5372; // _func_5372
typedef uint8_t func_5373; // _func_5373
typedef uint8_t func_5374; // _func_5374
typedef uint8_t func_5375; // _func_5375
typedef uint8_t func_5376; // _func_5376
typedef uint8_t func_5377; // _func_5377
typedef uint8_t func_5378; // _func_5378
typedef uint8_t func_5379; // _func_5379
typedef uint8_t func_5380; // _func_5380
typedef uint8_t func_5385; // _func_5385
typedef uint8_t func_5386; // _func_5386
typedef uint8_t func_5387; // _func_5387
typedef uint8_t func_5388; // _func_5388
typedef uint8_t func_5389; // _func_5389
typedef uint8_t func_5390; // _func_5390
typedef uint8_t func_5391; // _func_5391
typedef uint8_t func_5394; // _func_5394
typedef uint8_t func_5395; // _func_5395
typedef uint8_t func_5396; // _func_5396
typedef uint8_t func_5397; // _func_5397
typedef uint8_t func_5398; // _func_5398
typedef uint8_t func_5399; // _func_5399
typedef uint8_t func_5400; // _func_5400
typedef uint8_t func_5401; // _func_5401
typedef uint8_t func_5402; // _func_5402
typedef uint8_t func_5403; // _func_5403
typedef uint8_t func_5404; // _func_5404
typedef uint8_t func_5405; // _func_5405
typedef uint8_t func_5406; // _func_5406
typedef uint8_t func_5407; // _func_5407
typedef uint8_t func_5408; // _func_5408
typedef uint8_t func_5409; // _func_5409
typedef uint8_t func_5410; // _func_5410
typedef uint8_t func_5411; // _func_5411
typedef uint8_t func_5427; // _func_5427
typedef uint8_t func_5428; // _func_5428
typedef uint8_t func_5429; // _func_5429
typedef uint8_t func_5430; // _func_5430
typedef uint8_t func_5431; // _func_5431
typedef uint8_t func_5432; // _func_5432
typedef uint8_t func_5433; // _func_5433
typedef uint8_t func_5434; // _func_5434
typedef uint8_t func_5435; // _func_5435
typedef uint8_t func_5436; // _func_5436
typedef uint8_t func_5437; // _func_5437
typedef uint8_t func_5438; // _func_5438
typedef uint8_t func_5439; // _func_5439
typedef uint8_t func_5440; // _func_5440
typedef uint8_t func_5441; // _func_5441
typedef uint8_t func_5442; // _func_5442
typedef uint8_t func_5443; // _func_5443
typedef uint8_t func_5444; // _func_5444
typedef uint8_t func_5445; // _func_5445
typedef uint8_t func_5446; // _func_5446
typedef uint8_t func_5451; // _func_5451
typedef uint8_t func_5452; // _func_5452
typedef uint8_t func_5453; // _func_5453
typedef uint8_t func_5454; // _func_5454
typedef uint8_t func_5455; // _func_5455
typedef uint8_t func_5456; // _func_5456
typedef uint8_t func_5457; // _func_5457
typedef uint8_t func_5460; // _func_5460
typedef uint8_t func_5461; // _func_5461
typedef uint8_t func_5462; // _func_5462
typedef uint8_t func_5463; // _func_5463
typedef uint8_t func_5464; // _func_5464
typedef uint8_t func_5465; // _func_5465
typedef uint8_t func_5466; // _func_5466
typedef uint8_t func_5473; // _func_5473
typedef uint8_t func_5474; // _func_5474
typedef uint8_t func_5475; // _func_5475
typedef uint8_t func_5476; // _func_5476
typedef uint8_t func_5477; // _func_5477
typedef uint8_t func_5478; // _func_5478
typedef uint8_t func_5479; // _func_5479
typedef uint8_t func_5480; // _func_5480
typedef uint8_t func_5554; // _func_5554
typedef uint8_t func_5555; // _func_5555
typedef uint8_t func_5556; // _func_5556
typedef uint8_t func_5557; // _func_5557
typedef uint8_t func_5558; // _func_5558
typedef uint8_t func_5559; // _func_5559
typedef uint8_t func_5560; // _func_5560
typedef uint8_t func_5561; // _func_5561
typedef uint8_t func_5562; // _func_5562
typedef uint8_t func_5563; // _func_5563
typedef uint8_t func_5564; // _func_5564
typedef uint8_t func_5565; // _func_5565
typedef uint8_t func_5572; // _func_5572
typedef uint8_t func_5573; // _func_5573
typedef uint8_t func_5574; // _func_5574
typedef uint8_t func_5575; // _func_5575
typedef uint8_t func_5576; // _func_5576
typedef uint8_t func_5577; // _func_5577
typedef uint8_t func_5578; // _func_5578
typedef uint8_t func_5579; // _func_5579
typedef uint8_t func_5580; // _func_5580
typedef uint8_t func_5581; // _func_5581
typedef uint8_t func_5582; // _func_5582
typedef uint8_t func_5583; // _func_5583
typedef uint8_t func_5584; // _func_5584
typedef uint8_t func_6170; // _func_6170
typedef uint8_t func_6171; // _func_6171
typedef uint8_t func_6172; // _func_6172
typedef uint8_t func_6173; // _func_6173
typedef uint8_t func_6174; // _func_6174
typedef uint8_t func_6175; // _func_6175
typedef uint8_t func_6176; // _func_6176
typedef uint8_t func_6177; // _func_6177
typedef uint8_t func_6178; // _func_6178
typedef uint8_t func_6208; // _func_6208
typedef uint8_t func_6209; // _func_6209
typedef uint8_t func_6210; // _func_6210
typedef uint8_t func_6211; // _func_6211
typedef uint8_t func_6212; // _func_6212
typedef uint8_t func_6213; // _func_6213
typedef uint8_t func_6214; // _func_6214
typedef uint8_t func_6215; // _func_6215
typedef uint8_t func_6216; // _func_6216
typedef uint8_t func_6217; // _func_6217
typedef uint8_t func_6218; // _func_6218
typedef uint8_t func_6219; // _func_6219
typedef uint8_t func_6220; // _func_6220
typedef uint8_t func_6221; // _func_6221
typedef uint8_t func_6222; // _func_6222
typedef uint8_t func_6223; // _func_6223
typedef uint8_t func_6224; // _func_6224
typedef uint8_t func_6225; // _func_6225
typedef uint8_t func_6226; // _func_6226
typedef uint8_t func_6227; // _func_6227
typedef uint8_t func_6228; // _func_6228
typedef uint8_t func_6229; // _func_6229
typedef uint8_t func_6230; // _func_6230
typedef uint8_t func_6231; // _func_6231
typedef uint8_t func_6232; // _func_6232
typedef uint8_t func_6233; // _func_6233
typedef uint8_t func_6234; // _func_6234
typedef uint8_t func_6235; // _func_6235
typedef uint8_t func_6236; // _func_6236
typedef uint8_t func_6237; // _func_6237
typedef uint8_t func_6238; // _func_6238
typedef uint8_t func_6239; // _func_6239
typedef uint8_t func_6240; // _func_6240
typedef uint8_t func_6241; // _func_6241
typedef uint8_t func_6242; // _func_6242
typedef uint8_t func_6243; // _func_6243
typedef uint8_t func_6244; // _func_6244
typedef uint8_t func_6245; // _func_6245
typedef uint8_t func_6246; // _func_6246
typedef uint8_t func_6275; // _func_6275
typedef uint8_t func_6276; // _func_6276
typedef uint8_t func_6277; // _func_6277
typedef uint8_t func_6278; // _func_6278
typedef uint8_t func_6279; // _func_6279
typedef uint8_t func_6280; // _func_6280
typedef uint8_t func_6281; // _func_6281
typedef uint8_t func_6282; // _func_6282
typedef uint8_t func_6283; // _func_6283
typedef uint8_t func_6284; // _func_6284
typedef uint8_t func_6285; // _func_6285
typedef uint8_t func_6286; // _func_6286
typedef uint8_t func_6287; // _func_6287
typedef uint8_t func_6288; // _func_6288
typedef uint8_t func_6289; // _func_6289
typedef uint8_t func_6290; // _func_6290
typedef uint8_t func_6291; // _func_6291
typedef uint8_t func_6292; // _func_6292
typedef uint8_t func_6293; // _func_6293
typedef uint8_t func_6298; // _func_6298
typedef uint8_t func_6299; // _func_6299
typedef uint8_t func_6300; // _func_6300
typedef uint8_t func_6301; // _func_6301
typedef uint8_t func_6302; // _func_6302
typedef uint8_t func_6303; // _func_6303
typedef uint8_t func_6304; // _func_6304
typedef uint8_t func_6305; // _func_6305
typedef uint8_t func_6306; // _func_6306
typedef uint8_t func_6307; // _func_6307
typedef uint8_t func_6308; // _func_6308
typedef uint8_t func_6309; // _func_6309
typedef uint8_t func_6310; // _func_6310
typedef uint8_t func_6311; // _func_6311
typedef uint8_t func_6312; // _func_6312
typedef uint8_t func_6370; // _func_6370
typedef uint8_t func_6371; // _func_6371
typedef uint8_t func_6372; // _func_6372
typedef uint8_t func_6373; // _func_6373
typedef uint8_t func_6374; // _func_6374
typedef uint8_t func_6375; // _func_6375
typedef uint8_t func_6376; // _func_6376
typedef uint8_t func_6377; // _func_6377
typedef uint8_t func_6378; // _func_6378
typedef uint8_t func_6379; // _func_6379
typedef uint8_t func_6380; // _func_6380
typedef uint8_t func_6381; // _func_6381
typedef uint8_t func_6387; // _func_6387
typedef uint8_t func_6388; // _func_6388
typedef uint8_t func_6389; // _func_6389
typedef uint8_t func_6390; // _func_6390
typedef uint8_t func_6391; // _func_6391
typedef uint8_t func_6392; // _func_6392
typedef uint8_t func_6393; // _func_6393
typedef uint8_t func_7872; // _func_7872
typedef uint8_t func_7873; // _func_7873
typedef uint8_t func_7874; // _func_7874
typedef uint8_t func_7875; // _func_7875
typedef uint8_t func_7876; // _func_7876
typedef uint8_t func_7877; // _func_7877
typedef uint8_t func_7878; // _func_7878
typedef uint8_t func_7879; // _func_7879
typedef uint8_t func_7880; // _func_7880
typedef uint8_t func_7883; // _func_7883
typedef uint8_t func_7884; // _func_7884
typedef uint8_t func_7885; // _func_7885
typedef uint8_t func_7886; // _func_7886
typedef uint8_t func_7887; // _func_7887
typedef uint8_t func_7888; // _func_7888
typedef uint8_t func_7889; // _func_7889
typedef uint8_t func_7890; // _func_7890
typedef uint8_t func_7891; // _func_7891
typedef uint8_t func_7892; // _func_7892
typedef uint8_t func_7893; // _func_7893
typedef uint8_t func_CNoTrackObject_ptr; // _func_CNoTrackObject_ptr
typedef uint8_t func_int64_HWND_ptr_uint_uint64_int64; // _func___int64_HWND___ptr_uint___uint64___int64
typedef uint8_t func_int_HDC_ptr_int64_int; // _func_int_HDC___ptr___int64_int
typedef uint8_t func_int_HDC_ptr_int; // _func_int_HDC___ptr_int
typedef uint8_t func_int_uint64; // _func_int___uint64
typedef uint8_t func_int_char_ptr_char_ptr_addrinfo_ptr_addrinfo_ptr_ptr; // _func_int_char_ptr_char_ptr_addrinfo_ptr_addrinfo_ptr_ptr
typedef uint8_t func_int_int; // _func_int_int
typedef uint8_t func_int_sockaddr_ptr_int_char_ptr_uint64_char_ptr_uint64_int; // _func_int_sockaddr_ptr_int_char_ptr___uint64_char_ptr___uint64_int
typedef uint8_t func_uint_void_ptr; // _func_uint_void_ptr
typedef uint8_t func_void; // _func_void
typedef uint8_t func_void_HWND_ptr_uint_uint64_ulong; // _func_void_HWND___ptr_uint___uint64_ulong
typedef uint8_t func_void_addrinfo_ptr; // _func_void_addrinfo_ptr
typedef uint8_t func_void_ptr_void_ptr; // _func_void_ptr_void_ptr
typedef uint8_t func_void_void_ptr; // _func_void_void_ptr
typedef uint8_t onexit_t; // _onexit_t
typedef uint8_t paraformat; // _paraformat
typedef uint8_t reobject; // _reobject
typedef uint8_t tagOLECMD; // _tagOLECMD
typedef uint8_t tagOLECMDTEXT; // _tagOLECMDTEXT
typedef uint8_t union_1970; // _union_1970
typedef uint8_t union_1971; // _union_1971
typedef uint8_t union_1972; // _union_1972
typedef uint8_t union_1988; // _union_1988
typedef uint8_t union_1989; // _union_1989
typedef uint8_t union_1990; // _union_1990
typedef uint8_t union_1991; // _union_1991
typedef uint8_t union_1992; // _union_1992
typedef uint8_t union_2284; // _union_2284
typedef uint8_t union_238; // _union_238
typedef uint8_t union_54; // _union_54
typedef uint8_t union_540; // _union_540
typedef uint8_t union_552; // _union_552
typedef uint8_t union_61; // _union_61
typedef uint8_t union_63; // _union_63
typedef uint8_t union_682; // _union_682
typedef uint8_t union_685; // _union_685
typedef uint8_t addrinfo; // addrinfo
typedef uint8_t errno_t; // errno_t
typedef uint8_t rsize_t; // rsize_t
typedef uint8_t sockaddr; // sockaddr
typedef uint8_t string; // string
typedef uint8_t tagCADWORD; // tagCADWORD
typedef uint8_t tagCALPOLESTR; // tagCALPOLESTR
typedef uint8_t tagCAUUID; // tagCAUUID
typedef uint8_t tagCOLORSCHEME; // tagCOLORSCHEME
typedef uint8_t tagCOMBOBOXEXITEMW; // tagCOMBOBOXEXITEMW
typedef uint8_t tagCOMPAREITEMSTRUCT; // tagCOMPAREITEMSTRUCT
typedef uint8_t tagCONNECTDATA; // tagCONNECTDATA
typedef uint8_t tagCONTROLINFO; // tagCONTROLINFO
typedef uint8_t tagCREATESTRUCTW; // tagCREATESTRUCTW
typedef uint8_t tagCY; // tagCY
typedef uint8_t tagDATADIR; // tagDATADIR
typedef uint8_t tagDBBINDING; // tagDBBINDING
typedef uint8_t tagDBCOLUMNID; // tagDBCOLUMNID
typedef uint8_t tagDBDATE; // tagDBDATE
typedef uint8_t tagDBNOTIFYREASON; // tagDBNOTIFYREASON
typedef uint8_t tagDBOBJECT; // tagDBOBJECT
typedef uint8_t tagDBTIMESTAMP; // tagDBTIMESTAMP
typedef uint8_t tagDB_NUMERIC; // tagDB_NUMERIC
typedef uint8_t tagDEC; // tagDEC
typedef uint8_t tagDELETEITEMSTRUCT; // tagDELETEITEMSTRUCT
typedef uint8_t tagDEVNAMES; // tagDEVNAMES
typedef uint8_t tagDISPPARAMS; // tagDISPPARAMS
typedef uint8_t tagDRAWITEMSTRUCT; // tagDRAWITEMSTRUCT
typedef uint8_t tagDVASPECT; // tagDVASPECT
typedef uint8_t tagENUMLOGFONTW; // tagENUMLOGFONTW
typedef uint8_t tagEXCEPINFO; // tagEXCEPINFO
typedef uint8_t tagExtentInfo; // tagExtentInfo
typedef uint8_t tagFONTDESC; // tagFONTDESC
typedef uint8_t tagFONTOBJECT; // tagFONTOBJECT
typedef uint8_t tagHELPINFO; // tagHELPINFO
typedef uint8_t tagLICINFO; // tagLICINFO
typedef uint8_t tagLVBKIMAGEW; // tagLVBKIMAGEW
typedef uint8_t tagLVCOLUMNW; // tagLVCOLUMNW
typedef uint8_t tagLVITEMW; // tagLVITEMW
typedef uint8_t tagMEASUREITEMSTRUCT; // tagMEASUREITEMSTRUCT
typedef uint8_t tagMERGEOBJECT; // tagMERGEOBJECT
typedef uint8_t tagMINMAXINFO; // tagMINMAXINFO
typedef uint8_t tagNCCALCSIZE_PARAMS; // tagNCCALCSIZE_PARAMS
typedef uint8_t tagNEWTEXTMETRICW; // tagNEWTEXTMETRICW
typedef uint8_t tagNMHDR; // tagNMHDR
typedef uint8_t tagOFN_NT4W; // tagOFN_NT4W
typedef uint8_t tagOLECLOSE; // tagOLECLOSE
typedef uint8_t tagOLEGETMONIKER; // tagOLEGETMONIKER
typedef uint8_t tagOLERENDER; // tagOLERENDER
typedef uint8_t tagOLEUIPASTEFLAG; // tagOLEUIPASTEFLAG
typedef uint8_t tagOLEUPDATE; // tagOLEUPDATE
typedef uint8_t tagPAGESET; // tagPAGESET
typedef uint8_t tagPICTDESC; // tagPICTDESC
typedef uint8_t tagPOINTF; // tagPOINTF
typedef uint8_t tagPROPPAGEINFO; // tagPROPPAGEINFO
typedef uint8_t tagQACONTAINER; // tagQACONTAINER
typedef uint8_t tagQACONTROL; // tagQACONTROL
typedef uint8_t tagREADYSTATE; // tagREADYSTATE
typedef uint8_t tagREBARBANDINFOW; // tagREBARBANDINFOW
typedef uint8_t tagREBARINFO; // tagREBARINFO
typedef uint8_t tagSAFEARRAY; // tagSAFEARRAY
typedef uint8_t tagSAFEARRAYBOUND; // tagSAFEARRAYBOUND
typedef uint8_t tagTIMESTAMP_STRUCT; // tagTIMESTAMP_STRUCT
typedef uint8_t tagTOOLINFOW; // tagTOOLINFOW
typedef uint8_t tagTYPEDESC; // tagTYPEDESC
typedef uint8_t tagUSERCLASSTYPE; // tagUSERCLASSTYPE
typedef uint8_t tagVARIANT; // tagVARIANT
typedef uint8_t tagWINDOWPOS; // tagWINDOWPOS
typedef uint8_t uSTGMEDIUM; // uSTGMEDIUM
typedef uint8_t uchar; // uchar
typedef uint8_t unicode; // unicode
typedef uint8_t wchar16; // wchar16
typedef uint8_t wint_t; // wint_t

// ---- placeholders for types referenced in signatures ----

// ---- imports (no Windows API available) ----
inline ExtAny AbortDoc;
inline ExtAny AppendMenuW;
inline ExtAny ArcTo;
inline ExtAny BitBlt;
inline ExtAny CIP;
inline ExtAny CONCAT12;
inline ExtAny CONCAT14;
inline ExtAny CONCAT15;
inline ExtAny CONCAT16;
inline ExtAny CONCAT17;
inline ExtAny CONCAT21;
inline ExtAny CONCAT23;
inline ExtAny CONCAT24;
inline ExtAny CONCAT26;
inline ExtAny CONCAT35;
inline ExtAny CONCAT62;
inline ExtAny CONCAT71;
inline ExtAny CheckDlgButton;
inline ExtAny CheckMenuItem;
inline ExtAny CheckRadioButton;
inline ExtAny ClientToScreen;
inline ExtAny CombineRgn;
inline ExtAny CopyRect;
inline ExtAny CreateBitmap;
inline ExtAny CreateCompatibleDC;
inline ExtAny CreateDCW;
inline ExtAny CreateFontIndirectW;
inline ExtAny CreateMenu;
inline ExtAny CreatePen;
inline ExtAny CreateRectRgn;
inline ExtAny CreateRectRgnIndirect;
inline ExtAny CreateSolidBrush;
inline ExtAny DPtoLP;
inline ExtAny DefWindowProcW;
inline ExtAny DeleteDC;
inline ExtAny DeleteMenu;
inline ExtAny DeleteObject;
inline ExtAny DestroyMenu;
inline ExtAny DestroyWindow;
inline ExtAny DoDragDrop;
inline ExtAny DragAcceptFiles;
inline ExtAny DrawFocusRect;
inline ExtAny DrawMenuBar;
inline ExtAny DrawTextW;
inline ExtAny EnableMenuItem;
inline ExtAny EnableWindow;
inline ExtAny EndDialog;
inline ExtAny EndDoc;
inline ExtAny EndPage;
inline ExtAny EqualRect;
inline ExtAny Escape;
inline ExtAny ExcludeClipRect;
inline ExtAny ExtTextOutW;
inline ExtAny FillRect;
inline ExtAny FindNextFileW;
inline ExtAny FormatMessageW;
inline ExtAny FrameRect;
inline ExtAny GetActiveWindow;
inline ExtAny GetBkColor;
inline ExtAny GetBkMode;
inline ExtAny GetCapture;
inline ExtAny GetCharWidthW;
inline ExtAny GetClientRect;
inline ExtAny GetClipBox;
inline ExtAny GetDC;
inline ExtAny GetDCEx;
inline ExtAny GetDesktopWindow;
inline ExtAny GetDeviceCaps;
inline ExtAny GetDlgCtrlID;
inline ExtAny GetDlgItem;
inline ExtAny GetDlgItemInt;
inline ExtAny GetDlgItemTextW;
inline ExtAny GetFocus;
inline ExtAny GetForegroundWindow;
inline ExtAny GetLastActivePopup;
inline ExtAny GetMapMode;
inline ExtAny GetMenu;
inline ExtAny GetMenuItemCount;
inline ExtAny GetMenuItemID;
inline ExtAny GetMenuState;
inline ExtAny GetMenuStringW;
inline ExtAny GetNearestColor;
inline ExtAny GetNextDlgGroupItem;
inline ExtAny GetNextDlgTabItem;
inline ExtAny GetObjectW;
inline ExtAny GetParent;
inline ExtAny GetPixel;
inline ExtAny GetPolyFillMode;
inline ExtAny GetROP2;
inline ExtAny GetScrollPos;
inline ExtAny GetScrollRange;
inline ExtAny GetStretchBltMode;
inline ExtAny GetSubMenu;
inline ExtAny GetSystemMenu;
inline ExtAny GetTabbedTextExtentW;
inline ExtAny GetTextAlign;
inline ExtAny GetTextColor;
inline ExtAny GetTextFaceW;
inline ExtAny GetTextMetricsW;
inline ExtAny GetTopWindow;
inline ExtAny GetWindow;
inline ExtAny GetWindowDC;
inline ExtAny GetWindowPlacement;
inline ExtAny GetWindowRect;
inline ExtAny GetWindowTextLengthW;
inline ExtAny GetWindowTextW;
inline ExtAny GrayStringW;
inline ExtAny HasFont;
inline ExtAny InflateRect;
inline ExtAny InsertMenuW;
inline ExtAny IntersectClipRect;
inline ExtAny IntersectRect;
inline ExtAny InvalidateRect;
inline ExtAny InvalidateRgn;
inline ExtAny InvertRect;
inline ExtAny IsChild;
inline ExtAny IsDialogMessageW;
inline ExtAny IsDlgButtonChecked;
inline ExtAny IsIconic;
inline ExtAny IsRectEmpty;
inline ExtAny IsWindowEnabled;
inline ExtAny IsWindowVisible;
inline ExtAny KillTimer;
inline ExtAny LPtoDP;
inline ExtAny LoadBitmapW;
inline ExtAny LoadIconW;
inline ExtAny LockWindowUpdate;
inline ExtAny MessageBoxW;
inline ExtAny ModifyMenuW;
inline ExtAny MulDiv;
inline ExtAny OffsetClipRgn;
inline ExtAny OffsetRect;
inline ExtAny OffsetRgn;
inline ExtAny PatBlt;
inline ExtAny PlayMetaFile;
inline ExtAny PolyBezierTo;
inline ExtAny PolyDraw;
inline ExtAny PolylineTo;
inline ExtAny PostMessageW;
inline ExtAny PtInRect;
inline ExtAny PtVisible;
inline ExtAny RealizePalette;
inline ExtAny RectVisible;
inline ExtAny Rectangle;
inline ExtAny RedrawWindow;
inline ExtAny ReleaseCapture;
inline ExtAny ReleaseDC;
inline ExtAny RemoveMenu;
inline ExtAny RestoreDC;
inline ExtAny ResumeThread;
inline ExtAny SUB168;
inline ExtAny SUB42;
inline ExtAny SUB81;
inline ExtAny SaveDC;
inline ExtAny ScreenToClient;
inline ExtAny ScrollWindow;
inline ExtAny ScrollWindowEx;
inline ExtAny SelectClipPath;
inline ExtAny SelectClipRgn;
inline ExtAny SelectObject;
inline ExtAny SelectPalette;
inline ExtAny SendDlgItemMessageW;
inline ExtAny SendMessageW;
inline ExtAny SetAbortProc;
inline ExtAny SetActiveWindow;
inline ExtAny SetArcDirection;
inline ExtAny SetBkColor;
inline ExtAny SetBkMode;
inline ExtAny SetCapture;
inline ExtAny SetColorAdjustment;
inline ExtAny SetCursor;
inline ExtAny SetDlgItemInt;
inline ExtAny SetDlgItemTextW;
inline ExtAny SetFocus;
inline ExtAny SetForegroundWindow;
inline ExtAny SetMapMode;
inline ExtAny SetMapperFlags;
inline ExtAny SetMenu;
inline ExtAny SetParent;
inline ExtAny SetPolyFillMode;
inline ExtAny SetROP2;
inline ExtAny SetRect;
inline ExtAny SetRectEmpty;
inline ExtAny SetRectRgn;
inline ExtAny SetScrollPos;
inline ExtAny SetScrollRange;
inline ExtAny SetTextAlign;
inline ExtAny SetTextCharacterExtra;
inline ExtAny SetTextColor;
inline ExtAny SetTextJustification;
inline ExtAny SetThreadPriority;
inline ExtAny SetTimer;
inline ExtAny SetWindowPlacement;
inline ExtAny SetWindowPos;
inline ExtAny ShowOwnedPopups;
inline ExtAny ShowScrollBar;
inline ExtAny StartDocW;
inline ExtAny StartPage;
inline ExtAny TabbedTextOutW;
inline ExtAny TextOutW;
inline ExtAny TrackPopupMenu;
inline ExtAny UpdateWindow;
inline ExtAny VALUES;
inline ExtAny ValidateRect;
inline ExtAny WinHelpW;
inline ExtAny WindowFromPoint;
inline ExtAny open;
inline ExtAny print;
inline ExtAny printto;

// ---- unresolved globals ----
inline ExtAny __ext_A;
inline ExtAny __ext_ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz;
inline ExtAny __ext_AFXCTL_AMBIENT_CACHE_Cache;
inline ExtAny __ext_AFXCTL_AMBIENT_CACHE_vftable;
inline ExtAny __ext_AFXCTL_UIACTIVE_INFO_AFXCTL_UIACTIVE_INFO;
inline ExtAny __ext_AFX_BASE_MODULE_STATE_AFX_BASE_MODULE_STATE;
inline ExtAny __ext_AFX_CHECKLIST_STATE_AFX_CHECKLIST_STATE;
inline ExtAny __ext_AFX_COLOR_STATE_AFX_COLOR_STATE;
inline ExtAny __ext_AFX_COM_CreateInstance;
inline ExtAny __ext_AFX_DB_STATE_vftable;
inline ExtAny __ext_AFX_DDPDATA_vftable;
inline ExtAny __ext_AFX_EDIT_STATE_AFX_EDIT_STATE;
inline ExtAny __ext_AFX_EDIT_STATE_vftable;
inline ExtAny __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK;
inline ExtAny __ext_AFX_MAIL_STATE_vftable;
inline ExtAny __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2;
inline ExtAny __ext_AFX_MODULE_STATE_AFX_MODULE_STATE;
inline ExtAny __ext_AFX_MODULE_THREAD_STATE_AFX_MODULE_THREAD_STATE;
inline ExtAny __ext_AFX_OLE_STATE_vftable;
inline ExtAny __ext_AFX_PROPPAGEFONTINFO_vftable;
inline ExtAny __ext_AFX_RICHEDIT_STATE_vftable;
inline ExtAny __ext_AFX_SOCK_STATE_vftable;
inline ExtAny __ext_AFX_THREAD_STATE_vftable;
inline ExtAny __ext_AFX_WIN_STATE_vftable;
inline ExtAny __ext_AStack0000000000000030;
inline ExtAny __ext_ATL_ATL_SAFE_ALLOCA_IMPL;
inline ExtAny __ext_ATL_ATL_SAFE_ALLOCA_IMPL_AtlVerifyStackAvailable;
inline ExtAny __ext_ATL_ATL_SAFE_ALLOCA_IMPL_CAtlSafeAllocBufferManager;
inline ExtAny __ext_ATL_CAccessorBase_Bind;
inline ExtAny __ext_ATL_CAccessorBase_ReleaseAccessors;
inline ExtAny __ext_ATL_CDynamicAccessor_BindColumns;
inline ExtAny __ext_ATL_CDynamicAccessor_Close;
inline ExtAny __ext_ATL_CDynamicAccessor_GetColumnType;
inline ExtAny __ext_ATL_CDynamicAccessor_GetStatus;
inline ExtAny __ext_ATL_CDynamicAccessor_GetValue;
inline ExtAny __ext_ATL_CDynamicAccessor_SetValue;
inline ExtAny __ext_ATL_CDynamicAccessor_TranslateColumnNo;
inline ExtAny __ext_ATL_CManualAccessor_BindColumns;
inline ExtAny __ext_ATL_CManualAccessor_CManualAccessor;
inline ExtAny __ext_ATL_CManualAccessor_CreateAccessor;
inline ExtAny __ext_ATL_CRowset_CRowset;
inline ExtAny __ext_ATL_CRowset_GetData;
inline ExtAny __ext_ATL_CRowset_MoveFirst;
inline ExtAny __ext_ATL_CRowset_MoveLast;
inline ExtAny __ext_ATL_CRowset_MoveNext;
inline ExtAny __ext_ATL_CRowset_ReleaseRows;
inline ExtAny __ext_ATL_CRowset_SetData;
inline ExtAny __ext_AUX_DATA_AUX_DATA;
inline ExtAny __ext_AUX_DATA_UpdateSysColors;
inline ExtAny __ext_AUX_DATA_UpdateSysMetrics;
inline ExtAny __ext_AVar1;
inline ExtAny __ext_Abort;
inline ExtAny __ext_AbortDoc;
inline ExtAny __ext_AcquireSRWLockExclusive;
inline ExtAny __ext_Activate;
inline ExtAny __ext_ActivateAndShow;
inline ExtAny __ext_AddCachedData;
inline ExtAny __ext_AddClassIDToList;
inline ExtAny __ext_AddFormat;
inline ExtAny __ext_AddFrameWnd;
inline ExtAny __ext_AddHead;
inline ExtAny __ext_AddLinkEntry;
inline ExtAny __ext_AddRef;
inline ExtAny __ext_AddReplaceBitmap;
inline ExtAny __ext_AddRequestHeaders;
inline ExtAny __ext_AddTail;
inline ExtAny __ext_AdjustCP;
inline ExtAny __ext_AdjustDialogPosition;
inline ExtAny __ext_AdjustWindowRectEx;
inline ExtAny __ext_Afx;
inline ExtAny __ext_AfxAllocTaskWideString;
inline ExtAny __ext_AfxBSTR2CString;
inline ExtAny __ext_AfxBindHost_AfxBindHost;
inline ExtAny __ext_AfxBindStatusCallback_AfxBindStatusCallback;
inline ExtAny __ext_AfxBindStatusCallback_GetInnerUnknown;
inline ExtAny __ext_AfxBindStatusCallback_Orphan;
inline ExtAny __ext_AfxBindStatusCallback_scalar_deleting_destructor;
inline ExtAny __ext_AfxCallWndProc;
inline ExtAny __ext_AfxCancelModes;
inline ExtAny __ext_AfxCheckError;
inline ExtAny __ext_AfxClassInit;
inline ExtAny __ext_AfxComparePath;
inline ExtAny __ext_AfxCompareValueByRef;
inline ExtAny __ext_AfxConnectionAdvise;
inline ExtAny __ext_AfxConnectionUnadvise;
inline ExtAny __ext_AfxControlBar42u;
inline ExtAny __ext_AfxCopyValueByRef;
inline ExtAny __ext_AfxCreateDC;
inline ExtAny __ext_AfxCriticalNewHandler;
inline ExtAny __ext_AfxCustomLogFont;
inline ExtAny __ext_AfxDelRegTreeHelper;
inline ExtAny __ext_AfxDeleteObject;
inline ExtAny __ext_AfxDlgProc;
inline ExtAny __ext_AfxDllGetClassObject;
inline ExtAny __ext_AfxDynamicDownCast;
inline ExtAny __ext_AfxEnableControlContainer;
inline ExtAny __ext_AfxEndDeferRegisterClass;
inline ExtAny __ext_AfxEndThread;
inline ExtAny __ext_AfxEnumMetaFileProc;
inline ExtAny __ext_AfxExtractSubString;
inline ExtAny __ext_AfxFailMaxChars;
inline ExtAny __ext_AfxFailRadio;
inline ExtAny __ext_AfxFieldText;
inline ExtAny __ext_AfxFindMessageEntry;
inline ExtAny __ext_AfxFindResourceHandle;
inline ExtAny __ext_AfxFormatStrings;
inline ExtAny __ext_AfxFrameOrView42u;
inline ExtAny __ext_AfxFreeLibrary;
inline ExtAny __ext_AfxFullPath;
inline ExtAny __ext_AfxGetClassIDFromString;
inline ExtAny __ext_AfxGetFileName;
inline ExtAny __ext_AfxGetFileTitle;
inline ExtAny __ext_AfxGetIconInfo;
inline ExtAny __ext_AfxGetInProcServer;
inline ExtAny __ext_AfxGetInternetHandleType;
inline ExtAny __ext_AfxGetModuleShortFileName;
inline ExtAny __ext_AfxGetParentOwner;
inline ExtAny __ext_AfxGetPropSheetFont;
inline ExtAny __ext_AfxGetRoot;
inline ExtAny __ext_AfxGetSockAddrHelper;
inline ExtAny __ext_AfxGlobalFree;
inline ExtAny __ext_AfxHookWindowCreate;
inline ExtAny __ext_AfxInitExtensionModule;
inline ExtAny __ext_AfxIsDescendant;
inline ExtAny __ext_AfxLoadField;
inline ExtAny __ext_AfxLoadLibrary;
inline ExtAny __ext_AfxLoadString;
inline ExtAny __ext_AfxLoadSysColorBitmap;
inline ExtAny __ext_AfxLockGlobals;
inline ExtAny __ext_AfxMDIFrame42u;
inline ExtAny __ext_AfxMergeMenus;
inline ExtAny __ext_AfxMessageBox;
inline ExtAny __ext_AfxNewHandler;
inline ExtAny __ext_AfxOldWndProc423;
inline ExtAny __ext_AfxOleControl42u;
inline ExtAny __ext_AfxOleHookProc;
inline ExtAny __ext_AfxOleLockControl;
inline ExtAny __ext_AfxOleRegisterHelper;
inline ExtAny __ext_AfxOleRegisterPropertyPageClass;
inline ExtAny __ext_AfxOleRegisterServerClass;
inline ExtAny __ext_AfxOleSetEditMenu;
inline ExtAny __ext_AfxOleTerm;
inline ExtAny __ext_AfxOleTermOrFreeLib;
inline ExtAny __ext_AfxOleTypeMatchGuid;
inline ExtAny __ext_AfxOleUnlockControl;
inline ExtAny __ext_AfxOleUnregisterClass;
inline ExtAny __ext_AfxOleUnregisterHelper;
inline ExtAny __ext_AfxOleUnregisterServerClass;
inline ExtAny __ext_AfxParseURL;
inline ExtAny __ext_AfxPostQuitMessage;
inline ExtAny __ext_AfxPropPageCallback;
inline ExtAny __ext_AfxPropSheetCallback;
inline ExtAny __ext_AfxRFXBulkDefault;
inline ExtAny __ext_AfxRegisterClass;
inline ExtAny __ext_AfxRegisterWndClass;
inline ExtAny __ext_AfxRepositionWindow;
inline ExtAny __ext_AfxResolveShortcut;
inline ExtAny __ext_AfxSetModuleState;
inline ExtAny __ext_AfxSetNewHandler;
inline ExtAny __ext_AfxSetRecordCount;
inline ExtAny __ext_AfxSetWindowText;
inline ExtAny __ext_AfxStoreField;
inline ExtAny __ext_AfxStringFromCLSID;
inline ExtAny __ext_AfxTermExtensionModule;
inline ExtAny __ext_AfxTermLocalData;
inline ExtAny __ext_AfxTermThread;
inline ExtAny __ext_AfxTextFloatFormat;
inline ExtAny __ext_AfxThrowArchiveException;
inline ExtAny __ext_AfxThrowDBException;
inline ExtAny __ext_AfxThrowFileException;
inline ExtAny __ext_AfxThrowInternetException;
inline ExtAny __ext_AfxThrowOleDispatchException;
inline ExtAny __ext_AfxThrowOleException;
inline ExtAny __ext_AfxTimeToFileTime;
inline ExtAny __ext_AfxUnlockGlobals;
inline ExtAny __ext_AfxUnlockTempMaps;
inline ExtAny __ext_AfxUnmergeMenus;
inline ExtAny __ext_AfxWinInit;
inline ExtAny __ext_AfxWnd42u;
inline ExtAny __ext_AfxWndProc;
inline ExtAny __ext_AfxWndProcBase;
inline ExtAny __ext_AfxWndProcDllOle;
inline ExtAny __ext_AllocAndCacheFieldInfo;
inline ExtAny __ext_AllocBeforeWrite;
inline ExtAny __ext_AllocBuffer;
inline ExtAny __ext_AllocConnect;
inline ExtAny __ext_AllocCopy;
inline ExtAny __ext_AllocDataCache;
inline ExtAny __ext_AllocElements;
inline ExtAny __ext_AllocHstmt;
inline ExtAny __ext_AllocRowset;
inline ExtAny __ext_AllocStatusArrays;
inline ExtAny __ext_AllocationBase;
inline ExtAny __ext_AmbientAppearance;
inline ExtAny __ext_AmbientBackColor;
inline ExtAny __ext_AmbientDisplayName;
inline ExtAny __ext_AmbientFont;
inline ExtAny __ext_AmbientForeColor;
inline ExtAny __ext_AmbientLocaleID;
inline ExtAny __ext_AmbientShowGrabHandles;
inline ExtAny __ext_AmbientShowHatching;
inline ExtAny __ext_AmbientUIDead;
inline ExtAny __ext_Appearance;
inline ExtAny __ext_AppendFilterAndSortSQL;
inline ExtAny __ext_AppendMenuW;
inline ExtAny __ext_AppendNames;
inline ExtAny __ext_AppendNamesValues;
inline ExtAny __ext_AppendValues;
inline ExtAny __ext_ApplyPrintDevice;
inline ExtAny __ext_ArcTo;
inline ExtAny __ext_AssignCopy;
inline ExtAny __ext_AsyncSelect;
inline ExtAny __ext_AtlA2WHelper;
inline ExtAny __ext_AtlW2AHelper;
inline ExtAny __ext_Attach;
inline ExtAny __ext_AttachControlSite;
inline ExtAny __ext_AttachHandle;
inline ExtAny __ext_AttachWindow;
inline ExtAny __ext_Automation;
inline ExtAny __ext_AuxQueueAdd;
inline ExtAny __ext_B;
inline ExtAny __ext_BUTTON;
inline ExtAny __ext_BVar1;
inline ExtAny __ext_BVar2;
inline ExtAny __ext_BVar3;
inline ExtAny __ext_BVar4;
inline ExtAny __ext_BVar5;
inline ExtAny __ext_BVar6;
inline ExtAny __ext_BVar7;
inline ExtAny __ext_BVar8;
inline ExtAny __ext_BVar9;
inline ExtAny __ext_BY;
inline ExtAny __ext_BackColor;
inline ExtAny __ext_Bar;
inline ExtAny __ext_BarID;
inline ExtAny __ext_Bars;
inline ExtAny __ext_BaseAddress;
inline ExtAny __ext_BeginDeferWindowPos;
inline ExtAny __ext_BeginPaint;
inline ExtAny __ext_BindControls;
inline ExtAny __ext_BindFieldsForUpdate;
inline ExtAny __ext_BindFieldsToColumns;
inline ExtAny __ext_BindParams;
inline ExtAny __ext_BindProperty;
inline ExtAny __ext_BitBlt;
inline ExtAny __ext_BorderStyle;
inline ExtAny __ext_BoundPropertyChanged;
inline ExtAny __ext_BoundPropertyRequestEdit;
inline ExtAny __ext_BringToTop;
inline ExtAny __ext_BringWindowToTop;
inline ExtAny __ext_Buf;
inline ExtAny __ext_BuildSQL;
inline ExtAny __ext_BuildSelectSQL;
inline ExtAny __ext_BuildUpdateSQL;
inline ExtAny __ext_ButtonDblClk;
inline ExtAny __ext_ButtonDown;
inline ExtAny __ext_ButtonUp;
inline ExtAny __ext_CAccessorBase_AllocateAccessorMemory;
inline ExtAny __ext_CAccessorBase_Bind;
inline ExtAny __ext_CAccessorBase_BindEntries;
inline ExtAny __ext_CAfxOleSymbolTable_CAfxOleSymbolTable;
inline ExtAny __ext_CAfxOleSymbolTable_SetAt;
inline ExtAny __ext_CArchiveException_CArchiveException;
inline ExtAny __ext_CArchiveException_classCArchiveException;
inline ExtAny __ext_CArchiveStream_vftable;
inline ExtAny __ext_CArchive_CArchive;
inline ExtAny __ext_CArchive_Flush;
inline ExtAny __ext_CArchive_GetFile;
inline ExtAny __ext_CArchive_Read;
inline ExtAny __ext_CArchive_ReadCount;
inline ExtAny __ext_CArchive_ReadObject;
inline ExtAny __ext_CArchive_Write;
inline ExtAny __ext_CArchive_WriteCount;
inline ExtAny __ext_CArchive_WriteObject;
inline ExtAny __ext_CArchive_operator;
inline ExtAny __ext_CArray;
inline ExtAny __ext_CArray_CArray;
inline ExtAny __ext_CArray_InsertAt;
inline ExtAny __ext_CArray_SetSize;
inline ExtAny __ext_CArray_vftable;
inline ExtAny __ext_CAsyncMonikerFile_CAsyncMonikerFile;
inline ExtAny __ext_CAsyncMonikerFile_Close;
inline ExtAny __ext_CAsyncMonikerFile_EndCallbacks;
inline ExtAny __ext_CAsyncMonikerFile_Open;
inline ExtAny __ext_CAsyncMonikerFile_SetBinding;
inline ExtAny __ext_CAsyncMonikerFile_SetFormatEtc;
inline ExtAny __ext_CAsyncPropExchange_vftable;
inline ExtAny __ext_CAsyncSocket_Accept;
inline ExtAny __ext_CAsyncSocket_AsyncSelect;
inline ExtAny __ext_CAsyncSocket_CAsyncSocket;
inline ExtAny __ext_CAsyncSocket_Close;
inline ExtAny __ext_CAsyncSocket_DetachHandle;
inline ExtAny __ext_CAsyncSocket_DoCallBack;
inline ExtAny __ext_CAsyncSocket_OnSend;
inline ExtAny __ext_CAsyncSocket_classCAsyncSocket;
inline ExtAny __ext_CAtlSafeAllocBufferManager;
inline ExtAny __ext_CBitmap_CBitmap;
inline ExtAny __ext_CBitmap_CreateBitmap;
inline ExtAny __ext_CBitmap_LoadBitmapW;
inline ExtAny __ext_CBitmap_vftable;
inline ExtAny __ext_CBlobProperty_vftable;
inline ExtAny __ext_CBrush_CBrush;
inline ExtAny __ext_CBrush_vftable;
inline ExtAny __ext_CButton_CButton;
inline ExtAny __ext_CButton_vftable;
inline ExtAny __ext_CByteArray_CByteArray;
inline ExtAny __ext_CByteArray_Copy;
inline ExtAny __ext_CByteArray_SetSize;
inline ExtAny __ext_CByteArray_classCByteArray;
inline ExtAny __ext_CByteArray_vftable;
inline ExtAny __ext_CClientDC_CClientDC;
inline ExtAny __ext_CCmdTarget_BeginWaitCursor;
inline ExtAny __ext_CCmdTarget_CCmdTarget;
inline ExtAny __ext_CCmdTarget_CallMemberFunc;
inline ExtAny __ext_CCmdTarget_EnableTypeLib;
inline ExtAny __ext_CCmdTarget_EndWaitCursor;
inline ExtAny __ext_CCmdTarget_ExternalAddRef;
inline ExtAny __ext_CCmdTarget_ExternalDisconnect;
inline ExtAny __ext_CCmdTarget_ExternalQueryInterface;
inline ExtAny __ext_CCmdTarget_ExternalRelease;
inline ExtAny __ext_CCmdTarget_GetDispEntry;
inline ExtAny __ext_CCmdTarget_GetIDispatch;
inline ExtAny __ext_CCmdTarget_GetInterface;
inline ExtAny __ext_CCmdTarget_GetStandardProp;
inline ExtAny __ext_CCmdTarget_GetTypeInfoOfGuid;
inline ExtAny __ext_CCmdTarget_InternalQueryInterface;
inline ExtAny __ext_CCmdTarget_InternalRelease;
inline ExtAny __ext_CCmdTarget_MemberIDFromName;
inline ExtAny __ext_CCmdTarget_OnCmdMsg;
inline ExtAny __ext_CCmdTarget_OnEvent;
inline ExtAny __ext_CCmdTarget_OnFinalRelease;
inline ExtAny __ext_CCmdTarget_SetStandardProp;
inline ExtAny __ext_CCmdTarget_classCCmdTarget;
inline ExtAny __ext_CCmdTarget_connectionMap;
inline ExtAny __ext_CCmdTarget_eventsinkMap;
inline ExtAny __ext_CCmdTarget_interfaceMap;
inline ExtAny __ext_CCmdTarget_messageMap;
inline ExtAny __ext_CCmdTarget_vftable;
inline ExtAny __ext_CCmdUI_DoUpdate;
inline ExtAny __ext_CCmdUI_vftable;
inline ExtAny __ext_CColorButton_CColorButton;
inline ExtAny __ext_CColorButton_idClicked;
inline ExtAny __ext_CComboBox_CComboBox;
inline ExtAny __ext_CComboBox_GetLBText;
inline ExtAny __ext_CComboBox_SetEditSel;
inline ExtAny __ext_CComboBox_vftable;
inline ExtAny __ext_CCommandLineInfo_CCommandLineInfo;
inline ExtAny __ext_CCommonDialog_CCommonDialog;
inline ExtAny __ext_CConnectionPoint_CConnectionPoint;
inline ExtAny __ext_CConnectionPoint_GetNextConnection;
inline ExtAny __ext_CConnectionPoint_GetStartPosition;
inline ExtAny __ext_CConnectionPoint_vftable;
inline ExtAny __ext_CControlBarInfo_CControlBarInfo;
inline ExtAny __ext_CControlBarInfo_LoadState;
inline ExtAny __ext_CControlBarInfo_SaveState;
inline ExtAny __ext_CControlBarInfo_Serialize;
inline ExtAny __ext_CControlBarInfo_scalar_deleting_destructor;
inline ExtAny __ext_CControlBar_AllocElements;
inline ExtAny __ext_CControlBar_CControlBar;
inline ExtAny __ext_CControlBar_CalcFixedLayout;
inline ExtAny __ext_CControlBar_CalcInsideRect;
inline ExtAny __ext_CControlBar_DrawBorders;
inline ExtAny __ext_CControlBar_DrawGripper;
inline ExtAny __ext_CControlBar_GetBarInfo;
inline ExtAny __ext_CControlBar_IsFloating;
inline ExtAny __ext_CControlBar_OnSizeParent;
inline ExtAny __ext_CControlBar_OnWindowPosChanging;
inline ExtAny __ext_CControlBar_PreCreateWindow;
inline ExtAny __ext_CControlBar_SetBarInfo;
inline ExtAny __ext_CControlBar_SetBarStyle;
inline ExtAny __ext_CControlBar_WindowProc;
inline ExtAny __ext_CControlBar_classCControlBar;
inline ExtAny __ext_CControlBar_messageMap;
inline ExtAny __ext_CControlDataSource_CControlDataSource;
inline ExtAny __ext_CControlFrameWnd_CControlFrameWnd;
inline ExtAny __ext_CControlRectTracker_vftable;
inline ExtAny __ext_CCriticalSection_CCriticalSection;
inline ExtAny __ext_CCtrlView_CCtrlView;
inline ExtAny __ext_CCtrlView_PreCreateWindow;
inline ExtAny __ext_CCtrlView_classCCtrlView;
inline ExtAny __ext_CCtrlView_messageMap;
inline ExtAny __ext_CDBException_BuildErrorString;
inline ExtAny __ext_CDBException_CDBException;
inline ExtAny __ext_CDBException_vftable;
inline ExtAny __ext_CDBVariant_Clear;
inline ExtAny __ext_CDC_Attach;
inline ExtAny __ext_CDC_CDC;
inline ExtAny __ext_CDC_CreateCompatibleDC;
inline ExtAny __ext_CDC_CreateDCW;
inline ExtAny __ext_CDC_DPtoHIMETRIC;
inline ExtAny __ext_CDC_DeleteDC;
inline ExtAny __ext_CDC_Detach;
inline ExtAny __ext_CDC_Draw3dRect;
inline ExtAny __ext_CDC_DrawDragRect;
inline ExtAny __ext_CDC_FillRect;
inline ExtAny __ext_CDC_FillSolidRect;
inline ExtAny __ext_CDC_FromHandle;
inline ExtAny __ext_CDC_GetCurrentPosition;
inline ExtAny __ext_CDC_GetLayout;
inline ExtAny __ext_CDC_GetTabbedTextExtentW;
inline ExtAny __ext_CDC_GetTextExtent;
inline ExtAny __ext_CDC_GetViewportOrg;
inline ExtAny __ext_CDC_GetWindowExt;
inline ExtAny __ext_CDC_GetWindowOrg;
inline ExtAny __ext_CDC_HIMETRICtoDP;
inline ExtAny __ext_CDC_IntersectClipRect;
inline ExtAny __ext_CDC_MoveTo;
inline ExtAny __ext_CDC_Rectangle;
inline ExtAny __ext_CDC_SelectClipRgn;
inline ExtAny __ext_CDC_SelectPalette;
inline ExtAny __ext_CDC_SetBkMode;
inline ExtAny __ext_CDC_SetBrushOrg;
inline ExtAny __ext_CDC_SetLayout;
inline ExtAny __ext_CDC_SetMapMode;
inline ExtAny __ext_CDC_SetOutputDC;
inline ExtAny __ext_CDC_SetPolyFillMode;
inline ExtAny __ext_CDC_SetROP2;
inline ExtAny __ext_CDC_SetTextAlign;
inline ExtAny __ext_CDC_SetWindowExt;
inline ExtAny __ext_CDC_SetWindowOrg;
inline ExtAny __ext_CDC_classCDC;
inline ExtAny __ext_CDC_vftable;
inline ExtAny __ext_CDWordArray_CDWordArray;
inline ExtAny __ext_CDWordArray_GetAt;
inline ExtAny __ext_CDWordArray_SetAtGrow;
inline ExtAny __ext_CDWordArray_SetSize;
inline ExtAny __ext_CDWordArray_classCDWordArray;
inline ExtAny __ext_CDWordArray_vftable;
inline ExtAny __ext_CDataBoundProperty_GetCursor;
inline ExtAny __ext_CDataBoundProperty_GetNext;
inline ExtAny __ext_CDataBoundProperty_Notify;
inline ExtAny __ext_CDataExchange_Fail;
inline ExtAny __ext_CDataExchange_PrepareCtrl;
inline ExtAny __ext_CDataExchange_PrepareOleCtrl;
inline ExtAny __ext_CDataPathProperty_CDataPathProperty;
inline ExtAny __ext_CDataSourceControl_CDataSourceControl;
inline ExtAny __ext_CDataSourceControl_GetBoundClientRow;
inline ExtAny __ext_CDataSourceControl_Initialize;
inline ExtAny __ext_CDatabase_CDatabase;
inline ExtAny __ext_CDatabase_Free;
inline ExtAny __ext_CDatabase_ReplaceBrackets;
inline ExtAny __ext_CDateTimeCtrl_GetTime;
inline ExtAny __ext_CDateTimeCtrl_SetRange;
inline ExtAny __ext_CDateTimeCtrl_SetTime;
inline ExtAny __ext_CDialogBar_CDialogBar;
inline ExtAny __ext_CDialogBar_Create;
inline ExtAny __ext_CDialogTemplate_CDialogTemplate;
inline ExtAny __ext_CDialogTemplate_GetFont;
inline ExtAny __ext_CDialogTemplate_GetSizeInPixels;
inline ExtAny __ext_CDialogTemplate_HasFont;
inline ExtAny __ext_CDialogTemplate_Load;
inline ExtAny __ext_CDialogTemplate_SetFont;
inline ExtAny __ext_CDialogTemplate_SetSystemFont;
inline ExtAny __ext_CDialog_CDialog;
inline ExtAny __ext_CDialog_Create;
inline ExtAny __ext_CDialog_CreateIndirect;
inline ExtAny __ext_CDialog_DoModal;
inline ExtAny __ext_CDialog_EndDialog;
inline ExtAny __ext_CDialog_OnInitDialog;
inline ExtAny __ext_CDialog_OnOK;
inline ExtAny __ext_CDialog_PostModal;
inline ExtAny __ext_CDialog_PreModal;
inline ExtAny __ext_CDialog_PreTranslateMessage;
inline ExtAny __ext_CDialog_classCDialog;
inline ExtAny __ext_CDialog_messageMap;
inline ExtAny __ext_CDialog_vftable;
inline ExtAny __ext_CDocItem_CDocItem;
inline ExtAny __ext_CDocItem_Serialize;
inline ExtAny __ext_CDocItem_classCDocItem;
inline ExtAny __ext_CDocItem_vftable;
inline ExtAny __ext_CDocManager_UnregisterShellFileTypes;
inline ExtAny __ext_CDocManager_bStaticInit;
inline ExtAny __ext_CDocManager_pStaticDocManager;
inline ExtAny __ext_CDocManager_pStaticList;
inline ExtAny __ext_CDocManager_vftable;
inline ExtAny __ext_CDocObjectServer_ActivateDocObject;
inline ExtAny __ext_CDocObjectServer_ReleaseDocSite;
inline ExtAny __ext_CDocTemplate_CDocTemplate;
inline ExtAny __ext_CDocTemplate_CreateOleFrame;
inline ExtAny __ext_CDocTemplate_LoadTemplate;
inline ExtAny __ext_CDockBar_CDockBar;
inline ExtAny __ext_CDockBar_Create;
inline ExtAny __ext_CDockBar_DockControlBar;
inline ExtAny __ext_CDockBar_FindBar;
inline ExtAny __ext_CDockBar_GetBarInfo;
inline ExtAny __ext_CDockBar_GetDockedCount;
inline ExtAny __ext_CDockBar_ReDockControlBar;
inline ExtAny __ext_CDockBar_RemoveControlBar;
inline ExtAny __ext_CDockBar_SetBarInfo;
inline ExtAny __ext_CDockBar_ShowAll;
inline ExtAny __ext_CDockContext_CDockContext;
inline ExtAny __ext_CDockState_CDockState;
inline ExtAny __ext_CDockState_Clear;
inline ExtAny __ext_CDockState_LoadState;
inline ExtAny __ext_CDockState_SaveState;
inline ExtAny __ext_CDockState_ScalePoint;
inline ExtAny __ext_CDockState_ScaleRectPos;
inline ExtAny __ext_CDockState_classCDockState;
inline ExtAny __ext_CDocument_AddView;
inline ExtAny __ext_CDocument_CDocument;
inline ExtAny __ext_CDocument_CanCloseFrame;
inline ExtAny __ext_CDocument_DisconnectViews;
inline ExtAny __ext_CDocument_OnCloseDocument;
inline ExtAny __ext_CDocument_OnFileSendMail;
inline ExtAny __ext_CDocument_OnNewDocument;
inline ExtAny __ext_CDocument_OnOpenDocument;
inline ExtAny __ext_CDocument_OnSaveDocument;
inline ExtAny __ext_CDocument_RemoveView;
inline ExtAny __ext_CDocument_ReportSaveLoadException;
inline ExtAny __ext_CDocument_SaveModified;
inline ExtAny __ext_CDocument_SendInitialUpdate;
inline ExtAny __ext_CDocument_SetPathName;
inline ExtAny __ext_CDocument_SetTitle;
inline ExtAny __ext_CDocument_classCDocument;
inline ExtAny __ext_CDynLinkLibrary_CDynLinkLibrary;
inline ExtAny __ext_CEditView_GetEditCtrl;
inline ExtAny __ext_CEditView_UnlockBuffer;
inline ExtAny __ext_CEdit_SetSel;
inline ExtAny __ext_CEmbeddedButActsLikePtr;
inline ExtAny __ext_CEnumArray_CEnumArray;
inline ExtAny __ext_CEnumArray_OnNext;
inline ExtAny __ext_CEnumConnPoints_AddConnPoint;
inline ExtAny __ext_CEnumConnPoints_CEnumConnPoints;
inline ExtAny __ext_CEnumConnections_AddConnection;
inline ExtAny __ext_CEnumConnections_CEnumConnections;
inline ExtAny __ext_CEnumFormatEtc_AddFormat;
inline ExtAny __ext_CEnumFormatEtc_CEnumFormatEtc;
inline ExtAny __ext_CEnumOleVerb_CEnumOleVerb;
inline ExtAny __ext_CEnumUnknown_CEnumUnknown;
inline ExtAny __ext_CException_Delete;
inline ExtAny __ext_CException_classCException;
inline ExtAny __ext_CFieldExchange_Default;
inline ExtAny __ext_CFieldExchange_GetLongBinaryData;
inline ExtAny __ext_CFieldExchange_GetLongBinarySize;
inline ExtAny __ext_CFieldExchange_IsFieldType;
inline ExtAny __ext_CFileDialog_CFileDialog;
inline ExtAny __ext_CFileDialog_DoModal;
inline ExtAny __ext_CFileDialog_GetPathName;
inline ExtAny __ext_CFileDialog_classCFileDialog;
inline ExtAny __ext_CFileException_CFileException;
inline ExtAny __ext_CFileException_OsErrorToException;
inline ExtAny __ext_CFileException_ThrowOsError;
inline ExtAny __ext_CFileException_classCFileException;
inline ExtAny __ext_CFileFind_CFileFind;
inline ExtAny __ext_CFileFind_Close;
inline ExtAny __ext_CFileFind_vftable;
inline ExtAny __ext_CFile_Abort;
inline ExtAny __ext_CFile_CFile;
inline ExtAny __ext_CFile_Close;
inline ExtAny __ext_CFile_GetStatus;
inline ExtAny __ext_CFile_Open;
inline ExtAny __ext_CFile_Read;
inline ExtAny __ext_CFile_Remove;
inline ExtAny __ext_CFile_Rename;
inline ExtAny __ext_CFile_classCFile;
inline ExtAny __ext_CFile_vftable;
inline ExtAny __ext_CFindReplaceDialog_CFindReplaceDialog;
inline ExtAny __ext_CFindReplaceDialog_Create;
inline ExtAny __ext_CFixedAlloc_Alloc;
inline ExtAny __ext_CFixedAlloc_Free;
inline ExtAny __ext_CFontComboBox_AddFont;
inline ExtAny __ext_CFontComboBox_CFontComboBox;
inline ExtAny __ext_CFontComboBox_GetCurrentName;
inline ExtAny __ext_CFontComboBox_GetFontItem;
inline ExtAny __ext_CFontDialog_CFontDialog;
inline ExtAny __ext_CFontDialog_DoModal;
inline ExtAny __ext_CFontDialog_GetCharFormat;
inline ExtAny __ext_CFontHolder_CFontHolder;
inline ExtAny __ext_CFontHolder_GetFontDispatch;
inline ExtAny __ext_CFontHolder_GetFontHandle;
inline ExtAny __ext_CFontHolder_InitializeFont;
inline ExtAny __ext_CFontHolder_QueryTextMetrics;
inline ExtAny __ext_CFontHolder_ReleaseFont;
inline ExtAny __ext_CFontHolder_Select;
inline ExtAny __ext_CFontHolder_SetFont;
inline ExtAny __ext_CFont_CFont;
inline ExtAny __ext_CFont_vftable;
inline ExtAny __ext_CFormView_CFormView;
inline ExtAny __ext_CFormView_classCFormView;
inline ExtAny __ext_CFormView_messageMap;
inline ExtAny __ext_CFrameWnd_ActivateFrame;
inline ExtAny __ext_CFrameWnd_AddFrameWnd;
inline ExtAny __ext_CFrameWnd_CFrameWnd;
inline ExtAny __ext_CFrameWnd_CanDock;
inline ExtAny __ext_CFrameWnd_CanEnterHelpMode;
inline ExtAny __ext_CFrameWnd_DestroyDockBars;
inline ExtAny __ext_CFrameWnd_DockControlBar;
inline ExtAny __ext_CFrameWnd_FloatControlBar;
inline ExtAny __ext_CFrameWnd_GetControlBar;
inline ExtAny __ext_CFrameWnd_GetIconWndClass;
inline ExtAny __ext_CFrameWnd_InitialUpdateFrame;
inline ExtAny __ext_CFrameWnd_IsTracking;
inline ExtAny __ext_CFrameWnd_LoadAccelTable;
inline ExtAny __ext_CFrameWnd_LoadFrame;
inline ExtAny __ext_CFrameWnd_NotifyFloatingWindows;
inline ExtAny __ext_CFrameWnd_OnBarCheck;
inline ExtAny __ext_CFrameWnd_OnCmdMsg;
inline ExtAny __ext_CFrameWnd_OnCommand;
inline ExtAny __ext_CFrameWnd_OnCommandHelp;
inline ExtAny __ext_CFrameWnd_OnContextHelp;
inline ExtAny __ext_CFrameWnd_OnCreateHelper;
inline ExtAny __ext_CFrameWnd_OnDestroy;
inline ExtAny __ext_CFrameWnd_OnHelp;
inline ExtAny __ext_CFrameWnd_OnIdleUpdateCmdUI;
inline ExtAny __ext_CFrameWnd_OnSize;
inline ExtAny __ext_CFrameWnd_OnSysCommand;
inline ExtAny __ext_CFrameWnd_OnToolTipText;
inline ExtAny __ext_CFrameWnd_OnUpdateControlBarMenu;
inline ExtAny __ext_CFrameWnd_PreCreateWindow;
inline ExtAny __ext_CFrameWnd_PreTranslateMessage;
inline ExtAny __ext_CFrameWnd_ReDockControlBar;
inline ExtAny __ext_CFrameWnd_RecalcLayout;
inline ExtAny __ext_CFrameWnd_RemoveControlBar;
inline ExtAny __ext_CFrameWnd_RemoveFrameWnd;
inline ExtAny __ext_CFrameWnd_SetActiveView;
inline ExtAny __ext_CFrameWnd_ShowControlBar;
inline ExtAny __ext_CFrameWnd_ShowOwnedWindows;
inline ExtAny __ext_CFrameWnd_UpdateFrameTitleForDocument;
inline ExtAny __ext_CFrameWnd_classCFrameWnd;
inline ExtAny __ext_CFrameWnd_messageMap;
inline ExtAny __ext_CFrameWnd_rectDefault;
inline ExtAny __ext_CFtpConnection_CFtpConnection;
inline ExtAny __ext_CFtpConnection_GetCurrentDirectoryW;
inline ExtAny __ext_CGdiObject_Attach;
inline ExtAny __ext_CGdiObject_CGdiObject;
inline ExtAny __ext_CGdiObject_CreateStockObject;
inline ExtAny __ext_CGdiObject_DeleteObject;
inline ExtAny __ext_CGdiObject_Detach;
inline ExtAny __ext_CGdiObject_FromHandle;
inline ExtAny __ext_CGdiObject_classCGdiObject;
inline ExtAny __ext_CGopherConnection_CGopherConnection;
inline ExtAny __ext_CGopherConnection_CreateLocator;
inline ExtAny __ext_CGopherFile_CGopherFile;
inline ExtAny __ext_CGopherLocator_CGopherLocator;
inline ExtAny __ext_CHandleMap_CHandleMap;
inline ExtAny __ext_CHandleMap_DeleteTemp;
inline ExtAny __ext_CHandleMap_FromHandle;
inline ExtAny __ext_CHandleMap_scalar_deleting_destructor;
inline ExtAny __ext_CHttpConnection_CHttpConnection;
inline ExtAny __ext_CHttpFile_CHttpFile;
inline ExtAny __ext_CIP;
inline ExtAny __ext_CIP_AddRef;
inline ExtAny __ext_CIP_Attach;
inline ExtAny __ext_CIP_CIP;
inline ExtAny __ext_CIP_Detach;
inline ExtAny __ext_CIP_QueryInterface;
inline ExtAny __ext_CIP_Release;
inline ExtAny __ext_CIP_operator;
inline ExtAny __ext_CImageList_Attach;
inline ExtAny __ext_CImageList_CImageList;
inline ExtAny __ext_CImageList_FromHandle;
inline ExtAny __ext_CImageList_FromHandlePermanent;
inline ExtAny __ext_CImageList_vftable;
inline ExtAny __ext_CInnerUnknown_CInnerUnknown;
inline ExtAny __ext_CInnerUnknown_vftable;
inline ExtAny __ext_CInternetConnection_CInternetConnection;
inline ExtAny __ext_CInternetConnection_classCInternetConnection;
inline ExtAny __ext_CInternetException_vftable;
inline ExtAny __ext_CInternetFile_CInternetFile;
inline ExtAny __ext_CInternetFile_classCInternetFile;
inline ExtAny __ext_CItemDataSource_vftable;
inline ExtAny __ext_CLSIDFromProgID;
inline ExtAny __ext_CLSIDFromString;
inline ExtAny __ext_CLSID_ConvertVBX;
inline ExtAny __ext_CLSID_PersistPropset;
inline ExtAny __ext_CLSID_WebBrowser;
inline ExtAny __ext_CListBox_CListBox;
inline ExtAny __ext_CListBox_Create;
inline ExtAny __ext_CListBox_GetText;
inline ExtAny __ext_CListBox_OnChildNotify;
inline ExtAny __ext_CListBox_vftable;
inline ExtAny __ext_CListView_RemoveImageList;
inline ExtAny __ext_CLongBinary_vftable;
inline ExtAny __ext_CMDIFrameWnd_MDIGetActive;
inline ExtAny __ext_CMapPtrToPtr_CMapPtrToPtr;
inline ExtAny __ext_CMapPtrToPtr_GetNextAssoc;
inline ExtAny __ext_CMapPtrToPtr_GetValueAt;
inline ExtAny __ext_CMapPtrToPtr_InitHashTable;
inline ExtAny __ext_CMapPtrToPtr_Lookup;
inline ExtAny __ext_CMapPtrToPtr_RemoveAll;
inline ExtAny __ext_CMapPtrToPtr_RemoveKey;
inline ExtAny __ext_CMapPtrToPtr_operator;
inline ExtAny __ext_CMapPtrToPtr_vftable;
inline ExtAny __ext_CMapPtrToWord_RemoveAll;
inline ExtAny __ext_CMapStringToOb_GetAssocAt;
inline ExtAny __ext_CMapStringToOb_GetNextAssoc;
inline ExtAny __ext_CMapStringToOb_HashKey;
inline ExtAny __ext_CMapStringToOb_classCMapStringToOb;
inline ExtAny __ext_CMapStringToPtr_CMapStringToPtr;
inline ExtAny __ext_CMapStringToPtr_Lookup;
inline ExtAny __ext_CMapStringToPtr_LookupKey;
inline ExtAny __ext_CMapStringToPtr_operator;
inline ExtAny __ext_CMapStringToPtr_vftable;
inline ExtAny __ext_CMapStringToString_classCMapStringToString;
inline ExtAny __ext_CMapWordToOb_InitHashTable;
inline ExtAny __ext_CMapWordToOb_classCMapWordToOb;
inline ExtAny __ext_CMemFile_CMemFile;
inline ExtAny __ext_CMemFile_Close;
inline ExtAny __ext_CMemFile_classCMemFile;
inline ExtAny __ext_CMemFile_vftable;
inline ExtAny __ext_CMemoryException_classCMemoryException;
inline ExtAny __ext_CMenu_Attach;
inline ExtAny __ext_CMenu_CMenu;
inline ExtAny __ext_CMenu_FromHandle;
inline ExtAny __ext_CMenu_FromHandlePermanent;
inline ExtAny __ext_CMenu_GetMenuStringW;
inline ExtAny __ext_CMenu_vftable;
inline ExtAny __ext_CMetaFileDC_CMetaFileDC;
inline ExtAny __ext_CMetaFileDC_SetAttribDC;
inline ExtAny __ext_CMetaFileDC_vftable;
inline ExtAny __ext_CMiniDockFrameWnd_classCMiniDockFrameWnd;
inline ExtAny __ext_CMiniFrameWnd_CMiniFrameWnd;
inline ExtAny __ext_CMiniFrameWnd_CalcBorders;
inline ExtAny __ext_CMiniFrameWnd_CreateEx;
inline ExtAny __ext_CMiniFrameWnd_OnNcLButtonDown;
inline ExtAny __ext_CMiniFrameWnd_classCMiniFrameWnd;
inline ExtAny __ext_CMirrorFile_vftable;
inline ExtAny __ext_CMonikerFile_Attach;
inline ExtAny __ext_CMonikerFile_CMonikerFile;
inline ExtAny __ext_CMonikerFile_Close;
inline ExtAny __ext_CMonikerFile_PostBindToStream;
inline ExtAny __ext_CMonikerFile_classCMonikerFile;
inline ExtAny __ext_CMonthCalCtrl_GetCurSel;
inline ExtAny __ext_CMonthCalCtrl_SetCurSel;
inline ExtAny __ext_CMonthCalCtrl_SetRange;
inline ExtAny __ext_CNewTypeDlg_CNewTypeDlg;
inline ExtAny __ext_CNewTypeDlg_vftable;
inline ExtAny __ext_CNoTrackObject_operator_delete;
inline ExtAny __ext_CNoTrackObject_operator_new;
inline ExtAny __ext_CNotSupportedException_classCNotSupportedException;
inline ExtAny __ext_CODBCFieldInfo_CODBCFieldInfo;
inline ExtAny __ext_COLUMN_COLUMNID;
inline ExtAny __ext_COLUMN_NAME;
inline ExtAny __ext_COMBOBOX;
inline __Opaque __ext_COMCTL32;
inline ExtAny __ext_CObArray_GetAt;
inline ExtAny __ext_CObArray_RemoveAt;
inline ExtAny __ext_CObArray_SetAt;
inline ExtAny __ext_CObArray_classCObArray;
inline ExtAny __ext_CObList_AddTail;
inline ExtAny __ext_CObList_CObList;
inline ExtAny __ext_CObList_Find;
inline ExtAny __ext_CObList_RemoveAt;
inline ExtAny __ext_CObList_classCObList;
inline ExtAny __ext_CObList_vftable;
inline ExtAny __ext_CObject_IsKindOf;
inline ExtAny __ext_CObject_classCObject;
inline ExtAny __ext_CObject_vftable;
inline ExtAny __ext_COccManager_GetDefBtnCode;
inline ExtAny __ext_COccManager_IsLabelControl;
inline ExtAny __ext_COccManager_IsMatchingMnemonic;
inline ExtAny __ext_COccManager_SetDefaultButton;
inline ExtAny __ext_COccManager_vftable;
inline ExtAny __ext_COleBusyDialog_COleBusyDialog;
inline ExtAny __ext_COleBusyDialog_DoModal;
inline ExtAny __ext_COleBusyDialog_vftable;
inline ExtAny __ext_COleChangeIconDialog_COleChangeIconDialog;
inline ExtAny __ext_COleChangeIconDialog_DoChangeIcon;
inline ExtAny __ext_COleChangeIconDialog_DoModal;
inline ExtAny __ext_COleClientItem_COleClientItem;
inline ExtAny __ext_COleClientItem_CanActivate;
inline ExtAny __ext_COleClientItem_Close;
inline ExtAny __ext_COleClientItem_CreateFromData;
inline ExtAny __ext_COleClientItem_CreateFromFile;
inline ExtAny __ext_COleClientItem_CreateLinkFromData;
inline ExtAny __ext_COleClientItem_CreateLinkFromFile;
inline ExtAny __ext_COleClientItem_CreateNewItem;
inline ExtAny __ext_COleClientItem_CreateStaticFromData;
inline ExtAny __ext_COleClientItem_Deactivate;
inline ExtAny __ext_COleClientItem_Delete;
inline ExtAny __ext_COleClientItem_GetClassID;
inline ExtAny __ext_COleClientItem_GetIconicMetafile;
inline ExtAny __ext_COleClientItem_GetInPlaceWindow;
inline ExtAny __ext_COleClientItem_GetItemStorageFlat;
inline ExtAny __ext_COleClientItem_GetLinkUpdateOptions;
inline ExtAny __ext_COleClientItem_GetUserType;
inline ExtAny __ext_COleClientItem_IsModified;
inline ExtAny __ext_COleClientItem_OnDeactivateUI;
inline ExtAny __ext_COleClientItem_OnRemoveMenus;
inline ExtAny __ext_COleClientItem_Release;
inline ExtAny __ext_COleClientItem_SetDrawAspect;
inline ExtAny __ext_COleClientItem_SetIconicMetafile;
inline ExtAny __ext_COleClientItem_SetLinkUpdateOptions;
inline ExtAny __ext_COleClientItem_SetPrintDevice;
inline ExtAny __ext_COleClientItem_UpdateItemType;
inline ExtAny __ext_COleClientItem_UpdateLink;
inline ExtAny __ext_COleClientItem_classCOleClientItem;
inline ExtAny __ext_COleClientItem_interfaceMap;
inline ExtAny __ext_COleCmdUI_COleCmdUI;
inline ExtAny __ext_COleCmdUI_DoUpdate;
inline ExtAny __ext_COleCmdUI_vftable;
inline ExtAny __ext_COleCntrFrameWnd_COleCntrFrameWnd;
inline ExtAny __ext_COleCntrFrameWnd_OnIdleUpdateCmdUI;
inline ExtAny __ext_COleConnPtContainer_vftable;
inline ExtAny __ext_COleControlContainer_AttachControlSite;
inline ExtAny __ext_COleControlContainer_COleControlContainer;
inline ExtAny __ext_COleControlContainer_CreateControl;
inline ExtAny __ext_COleControlContainer_FreezeAllEvents;
inline ExtAny __ext_COleControlLock_COleControlLock;
inline ExtAny __ext_COleControlSite_COleControlSite;
inline ExtAny __ext_COleControlSite_CreateControl;
inline ExtAny __ext_COleControlSite_FreezeEvents;
inline ExtAny __ext_COleControlSite_GetCursor;
inline ExtAny __ext_COleControlSite_GetDefBtnCode;
inline ExtAny __ext_COleControlSite_IsDefaultButton;
inline ExtAny __ext_COleControlSite_IsMatchingMnemonic;
inline ExtAny __ext_COleControlSite_SendMnemonic;
inline ExtAny __ext_COleControlSite_SetDefaultButton;
inline ExtAny __ext_COleControl_GetUserType;
inline ExtAny __ext_COleControl_SetFocus;
inline ExtAny __ext_COleControl_XEventConnPt_XEventConnPt;
inline ExtAny __ext_COleControl_XFontNotification_OnRequestEdit;
inline ExtAny __ext_COleConvertDialog_COleConvertDialog;
inline ExtAny __ext_COleConvertDialog_DoConvert;
inline ExtAny __ext_COleConvertDialog_DoModal;
inline ExtAny __ext_COleCurrency_Format;
inline ExtAny __ext_COleCurrency_ParseCurrency;
inline ExtAny __ext_COleDataObject_COleDataObject;
inline ExtAny __ext_COleDataObject_EnsureClipboardObject;
inline ExtAny __ext_COleDataObject_GetGlobalData;
inline ExtAny __ext_COleDataObject_GetIDataObject;
inline ExtAny __ext_COleDataObject_IsDataAvailable;
inline ExtAny __ext_COleDataObject_Release;
inline ExtAny __ext_COleDataSource_COleDataSource;
inline ExtAny __ext_COleDataSource_CacheData;
inline ExtAny __ext_COleDataSource_DelayRenderData;
inline ExtAny __ext_COleDataSource_DelaySetData;
inline ExtAny __ext_COleDataSource_DoDragDrop;
inline ExtAny __ext_COleDataSource_Empty;
inline ExtAny __ext_COleDataSource_OnRenderData;
inline ExtAny __ext_COleDataSource_SetClipboard;
inline ExtAny __ext_COleDataSource_vftable;
inline ExtAny __ext_COleDateTime_Format;
inline ExtAny __ext_COleDateTime_GetAsSystemTime;
inline ExtAny __ext_COleDateTime_GetDay;
inline ExtAny __ext_COleDateTime_GetHour;
inline ExtAny __ext_COleDateTime_GetMinute;
inline ExtAny __ext_COleDateTime_GetMonth;
inline ExtAny __ext_COleDateTime_GetSecond;
inline ExtAny __ext_COleDateTime_GetYear;
inline ExtAny __ext_COleDateTime_ParseDateTime;
inline ExtAny __ext_COleDateTime_SetDateTime;
inline ExtAny __ext_COleDateTime_operator;
inline ExtAny __ext_COleDialog_MapResult;
inline ExtAny __ext_COleDispatchDriver_COleDispatchDriver;
inline ExtAny __ext_COleDispatchDriver_InvokeHelper;
inline ExtAny __ext_COleDispatchDriver_InvokeHelperV;
inline ExtAny __ext_COleDispatchDriver_ReleaseDispatch;
inline ExtAny __ext_COleDispatchDriver_SetProperty;
inline ExtAny __ext_COleDispatchException_COleDispatchException;
inline ExtAny __ext_COleDispatchException_Process;
inline ExtAny __ext_COleDispatchImpl_vftable;
inline ExtAny __ext_COleDocIPFrameWnd_classCOleDocIPFrameWnd;
inline ExtAny __ext_COleDocObjectItem_classCOleDocObjectItem;
inline ExtAny __ext_COleDocument_COleDocument;
inline ExtAny __ext_COleDocument_CommitItems;
inline ExtAny __ext_COleDocument_DeleteContents;
inline ExtAny __ext_COleDocument_GetFirstFrame;
inline ExtAny __ext_COleDocument_GetMoniker;
inline ExtAny __ext_COleDocument_GetNextItemOfKind;
inline ExtAny __ext_COleDocument_OnCloseDocument;
inline ExtAny __ext_COleDocument_OnNewDocument;
inline ExtAny __ext_COleDocument_OnOpenDocument;
inline ExtAny __ext_COleDocument_OnSaveDocument;
inline ExtAny __ext_COleDocument_RemoveItem;
inline ExtAny __ext_COleDocument_SaveModified;
inline ExtAny __ext_COleDocument_SaveToStorage;
inline ExtAny __ext_COleDocument_classCOleDocument;
inline ExtAny __ext_COleDropSource_COleDropSource;
inline ExtAny __ext_COleDropSource_nDragMinDist;
inline ExtAny __ext_COleException_COleException;
inline ExtAny __ext_COleException_Process;
inline ExtAny __ext_COleException_vftable;
inline ExtAny __ext_COleFrameHook_COleFrameHook;
inline ExtAny __ext_COleIPFrameWnd_COleIPFrameWnd;
inline ExtAny __ext_COleIPFrameWnd_messageMap;
inline ExtAny __ext_COleInsertDialog_COleInsertDialog;
inline ExtAny __ext_COleInsertDialog_CreateItem;
inline ExtAny __ext_COleInsertDialog_DoModal;
inline ExtAny __ext_COleInsertDialog_GetSelectionType;
inline ExtAny __ext_COleLinkingDoc_COleLinkingDoc;
inline ExtAny __ext_COleLinkingDoc_EndDeferErrors;
inline ExtAny __ext_COleLinkingDoc_GetMoniker;
inline ExtAny __ext_COleLinkingDoc_LockExternal;
inline ExtAny __ext_COleLinkingDoc_OnCloseDocument;
inline ExtAny __ext_COleLinkingDoc_OnSaveDocument;
inline ExtAny __ext_COleLinkingDoc_Register;
inline ExtAny __ext_COleLinkingDoc_Revoke;
inline ExtAny __ext_COleLinkingDoc_UpdateVisibleLock;
inline ExtAny __ext_COleLinkingDoc_classCOleLinkingDoc;
inline ExtAny __ext_COleLinksDialog_COleLinksDialog;
inline ExtAny __ext_COleLinksDialog_DoModal;
inline ExtAny __ext_COleLinksDialog_classCOleLinksDialog;
inline ExtAny __ext_COleLinksDialog_vftable;
inline ExtAny __ext_COleMessageFilter_COleMessageFilter;
inline ExtAny __ext_COleMessageFilter_Register;
inline ExtAny __ext_COleObjectFactory_COleObjectFactory;
inline ExtAny __ext_COleObjectFactory_Revoke;
inline ExtAny __ext_COleObjectFactory_UpdateRegistryAll;
inline ExtAny __ext_COleObjectFactory_vftable;
inline ExtAny __ext_COlePasteSpecialDialog_AddFormat;
inline ExtAny __ext_COlePasteSpecialDialog_AddStandardFormats;
inline ExtAny __ext_COlePasteSpecialDialog_COlePasteSpecialDialog;
inline ExtAny __ext_COlePasteSpecialDialog_DoModal;
inline ExtAny __ext_COlePasteSpecialDialog_GetSelectionType;
inline ExtAny __ext_COlePropertiesDialog_COlePropertiesDialog;
inline ExtAny __ext_COlePropertiesDialog_DoModal;
inline ExtAny __ext_COlePropertyPage_COlePropertyPage;
inline ExtAny __ext_COlePropertyPage_GetControlStatus;
inline ExtAny __ext_COlePropertyPage_GetPropCheck;
inline ExtAny __ext_COlePropertyPage_GetPropRadio;
inline ExtAny __ext_COlePropertyPage_GetPropText;
inline ExtAny __ext_COlePropertyPage_MessageBoxW;
inline ExtAny __ext_COlePropertyPage_SetControlStatus;
inline ExtAny __ext_COlePropertyPage_SetModifiedFlag;
inline ExtAny __ext_COlePropertyPage_SetPropCheck;
inline ExtAny __ext_COlePropertyPage_SetPropRadio;
inline ExtAny __ext_COlePropertyPage_SetPropText;
inline ExtAny __ext_COlePropertyPage_classCOlePropertyPage;
inline ExtAny __ext_COleSafeArray_COleSafeArray;
inline ExtAny __ext_COleSafeArray_CreateOneDim;
inline ExtAny __ext_COleSafeArray_GetOneDimSize;
inline ExtAny __ext_COleServerDoc_ActivateInPlace;
inline ExtAny __ext_COleServerDoc_COleServerDoc;
inline ExtAny __ext_COleServerDoc_DeleteContents;
inline ExtAny __ext_COleServerDoc_RequestPositionChange;
inline ExtAny __ext_COleServerDoc_classCOleServerDoc;
inline ExtAny __ext_COleServerItem_AddOtherClipboardData;
inline ExtAny __ext_COleServerItem_CItemDataSource_CItemDataSource;
inline ExtAny __ext_COleServerItem_COleServerItem;
inline ExtAny __ext_COleServerItem_GetDataObject;
inline ExtAny __ext_COleServerItem_GetEmbedSourceData;
inline ExtAny __ext_COleServerItem_GetLinkSourceData;
inline ExtAny __ext_COleServerItem_GetMoniker;
inline ExtAny __ext_COleServerItem_GetObjectDescriptorData;
inline ExtAny __ext_COleServerItem_GetOleObject;
inline ExtAny __ext_COleServerItem_NotifyClient;
inline ExtAny __ext_COleServerItem_OnDoVerb;
inline ExtAny __ext_COleServerItem_OnHide;
inline ExtAny __ext_COleServerItem_OnOpen;
inline ExtAny __ext_COleServerItem_OnShow;
inline ExtAny __ext_COleServerItem_classCOleServerItem;
inline ExtAny __ext_COleStreamFile_Abort;
inline ExtAny __ext_COleStreamFile_Attach;
inline ExtAny __ext_COleStreamFile_COleStreamFile;
inline ExtAny __ext_COleStreamFile_Close;
inline ExtAny __ext_COleStreamFile_CreateMemoryStream;
inline ExtAny __ext_COleStreamFile_CreateStream;
inline ExtAny __ext_COleStreamFile_GetLength;
inline ExtAny __ext_COleStreamFile_OpenStream;
inline ExtAny __ext_COleStreamFile_classCOleStreamFile;
inline ExtAny __ext_COleUILinkInfo_vftable;
inline ExtAny __ext_COleVariant_COleVariant;
inline ExtAny __ext_COleVariant_ChangeType;
inline ExtAny __ext_COleVariant_Clear;
inline ExtAny __ext_COleVariant_operator;
inline ExtAny __ext_CPaintDC_CPaintDC;
inline ExtAny __ext_CParkingWnd_CParkingWnd;
inline ExtAny __ext_CPen_CPen;
inline ExtAny __ext_CPen_CreatePen;
inline ExtAny __ext_CPen_vftable;
inline ExtAny __ext_CPicturePropPage_CPicturePropPageFactory_CPicturePropPageFactory;
inline ExtAny __ext_CPlex_Create;
inline ExtAny __ext_CPlex_FreeDataChain;
inline ExtAny __ext_CPreviewDC_ClipToPage;
inline ExtAny __ext_CPreviewDC_MirrorViewportOrg;
inline ExtAny __ext_CPreviewDC_PrinterDPtoScreenDP;
inline ExtAny __ext_CPreviewDC_SetScaleRatio;
inline ExtAny __ext_CPreviewDC_vftable;
inline ExtAny __ext_CPreviewView_OnPreviewClose;
inline ExtAny __ext_CPreviewView_SetPrintView;
inline ExtAny __ext_CPreviewView_classCPreviewView;
inline ExtAny __ext_CPrintDialog_CPrintDialog;
inline ExtAny __ext_CPrintDialog_CreatePrinterDC;
inline ExtAny __ext_CPrintDialog_GetDeviceName;
inline ExtAny __ext_CPrintDialog_GetDriverName;
inline ExtAny __ext_CPrintDialog_GetPortName;
inline ExtAny __ext_CPrintInfo_CPrintInfo;
inline ExtAny __ext_CPrintingDialog_CPrintingDialog;
inline ExtAny __ext_CPrintingDialog_vftable;
inline ExtAny __ext_CProcessLocal;
inline ExtAny __ext_CProcessLocalObject_CProcessLocalObject;
inline ExtAny __ext_CProcessLocalObject_GetData;
inline ExtAny __ext_CProcessLocal_GetData;
inline ExtAny __ext_CPropbagPropExchange_CPropbagPropExchange;
inline ExtAny __ext_CPropertyPageEx_classCPropertyPageEx;
inline ExtAny __ext_CPropertyPage_CPropertyPage;
inline ExtAny __ext_CPropertyPage_PreProcessPageTemplate;
inline ExtAny __ext_CPropertyPage_classCPropertyPage;
inline ExtAny __ext_CPropertySection_CPropertySection;
inline ExtAny __ext_CPropertySection_GetID;
inline ExtAny __ext_CPropertySection_GetProperty;
inline ExtAny __ext_CPropertySection_ReadFromStream;
inline ExtAny __ext_CPropertySection_Remove;
inline ExtAny __ext_CPropertySection_Set;
inline ExtAny __ext_CPropertySection_SetName;
inline ExtAny __ext_CPropertySection_WriteToStream;
inline ExtAny __ext_CPropertySection_scalar_deleting_destructor;
inline ExtAny __ext_CPropertySet_AddSection;
inline ExtAny __ext_CPropertySet_CPropertySet;
inline ExtAny __ext_CPropertySet_GetSection;
inline ExtAny __ext_CPropertySet_ReadFromStream;
inline ExtAny __ext_CPropertySet_RemoveAll;
inline ExtAny __ext_CPropertySet_WriteToStream;
inline ExtAny __ext_CPropertySheetEx_classCPropertySheetEx;
inline ExtAny __ext_CPropertySheet_CPropertySheet;
inline ExtAny __ext_CPropertySheet_EndDialog;
inline ExtAny __ext_CPropertySheet_IsWizard;
inline ExtAny __ext_CPropertySheet_classCPropertySheet;
inline ExtAny __ext_CProperty_Get;
inline ExtAny __ext_CProperty_ReadFromStream;
inline ExtAny __ext_CProperty_Set;
inline ExtAny __ext_CProperty_WriteToStream;
inline ExtAny __ext_CProperty_scalar_deleting_destructor;
inline ExtAny __ext_CPropsetPropExchange_vftable;
inline ExtAny __ext_CPtrArray_CPtrArray;
inline ExtAny __ext_CPtrArray_ElementAt;
inline ExtAny __ext_CPtrArray_InsertAt;
inline ExtAny __ext_CPtrArray_SetAtGrow;
inline ExtAny __ext_CPtrArray_SetSize;
inline ExtAny __ext_CPtrArray_vftable;
inline ExtAny __ext_CPtrList_AddHead;
inline ExtAny __ext_CPtrList_AddTail;
inline ExtAny __ext_CPtrList_CPtrList;
inline ExtAny __ext_CPtrList_Find;
inline ExtAny __ext_CPtrList_GetNext;
inline ExtAny __ext_CPtrList_RemoveAll;
inline ExtAny __ext_CPtrList_RemoveAt;
inline ExtAny __ext_CPtrList_RemoveHead;
inline ExtAny __ext_CPtrList_vftable;
inline ExtAny __ext_CPushRoutingFrame_CPushRoutingFrame;
inline ExtAny __ext_CPushRoutingView_CPushRoutingView;
inline ExtAny __ext_CReObject_CReObject;
inline ExtAny __ext_CRecentFileList_CRecentFileList;
inline ExtAny __ext_CRecordView_CRecordView;
inline ExtAny __ext_CRecordset_ClearNullFieldStatus;
inline ExtAny __ext_CRecordset_GetFieldLengthBuffer;
inline ExtAny __ext_CRecordset_GetFieldStatus;
inline ExtAny __ext_CRecordset_IsFieldNull;
inline ExtAny __ext_CRecordset_IsFieldNullable;
inline ExtAny __ext_CRecordset_IsFieldStatusDirty;
inline ExtAny __ext_CRecordset_IsFieldStatusNull;
inline ExtAny __ext_CRecordset_IsOpen;
inline ExtAny __ext_CRecordset_IsParamStatusNull;
inline ExtAny __ext_CRecordset_SetDirtyFieldStatus;
inline ExtAny __ext_CRecordset_SetFieldNull;
inline ExtAny __ext_CRecordset_SetFieldStatus;
inline ExtAny __ext_CRecordset_SetNullFieldStatus;
inline ExtAny __ext_CRectTracker_CRectTracker;
inline ExtAny __ext_CRectTracker_Draw;
inline ExtAny __ext_CRectTracker_HitTest;
inline ExtAny __ext_CRectTracker_SetCursor;
inline ExtAny __ext_CRectTracker_Track;
inline ExtAny __ext_CRectTracker_vftable;
inline ExtAny __ext_CRect_IsRectNull;
inline ExtAny __ext_CRect_NormalizeRect;
inline ExtAny __ext_CReflectorWnd_CReflectorWnd;
inline ExtAny __ext_CReflectorWnd_Create;
inline ExtAny __ext_CRgn_CRgn;
inline ExtAny __ext_CRgn_CopyRgn;
inline ExtAny __ext_CRgn_CreateRectRgn;
inline ExtAny __ext_CRgn_SetRectRgn;
inline ExtAny __ext_CRgn_vftable;
inline ExtAny __ext_CRichEditCntrItem_CRichEditCntrItem;
inline ExtAny __ext_CRichEditCntrItem_GetWindowContext;
inline ExtAny __ext_CRichEditCntrItem_IsMarked;
inline ExtAny __ext_CRichEditCntrItem_ShowContainerUI;
inline ExtAny __ext_CRichEditCntrItem_classCRichEditCntrItem;
inline ExtAny __ext_CRichEditCtrl_CanPaste;
inline ExtAny __ext_CRichEditCtrl_GetCharPos;
inline ExtAny __ext_CRichEditCtrl_GetIRichEditOle;
inline ExtAny __ext_CRichEditCtrl_GetSel;
inline ExtAny __ext_CRichEditCtrl_GetSelText;
inline ExtAny __ext_CRichEditDoc_LookupItem;
inline ExtAny __ext_CRichEditDoc_classCRichEditDoc;
inline ExtAny __ext_CRichEditView_GetInPlaceActiveItem;
inline ExtAny __ext_CRichEditView_GetSelectedItem;
inline ExtAny __ext_CRichEditView_ShowContainerUI;
inline ExtAny __ext_CRichEditView_classCRichEditView;
inline ExtAny __ext_CRuntimeClass_CreateObject;
inline ExtAny __ext_CRuntimeClass_IsDerivedFrom;
inline ExtAny __ext_CRuntimeClass_Load;
inline ExtAny __ext_CRuntimeClass_Store;
inline ExtAny __ext_CScrollView_CScrollView;
inline ExtAny __ext_CScrollView_CenterOnPoint;
inline ExtAny __ext_CScrollView_DoMouseWheel;
inline ExtAny __ext_CScrollView_GetDeviceScrollPosition;
inline ExtAny __ext_CScrollView_GetTrueClientSize;
inline ExtAny __ext_CScrollView_OnHScroll;
inline ExtAny __ext_CScrollView_OnPrepareDC;
inline ExtAny __ext_CScrollView_OnSize;
inline ExtAny __ext_CScrollView_OnVScroll;
inline ExtAny __ext_CScrollView_SetScrollSizes;
inline ExtAny __ext_CScrollView_classCScrollView;
inline ExtAny __ext_CScrollView_messageMap;
inline ExtAny __ext_CScrollView_sizeDefault;
inline ExtAny __ext_CScrollView_vftable;
inline ExtAny __ext_CSessionMapPtrToPtr_CSessionMapPtrToPtr;
inline ExtAny __ext_CSessionMapPtrToPtr_RemoveKey;
inline ExtAny __ext_CSessionMapPtrToPtr_SetAt;
inline ExtAny __ext_CSharedFile_CSharedFile;
inline ExtAny __ext_CSharedFile_Detach;
inline ExtAny __ext_CSharedFile_SetHandle;
inline ExtAny __ext_CSimpleList_Remove;
inline ExtAny __ext_CSizeComboBox_AddSize;
inline ExtAny __ext_CSizeComboBox_CSizeComboBox;
inline ExtAny __ext_CSizeComboBox_GetHeight;
inline ExtAny __ext_CSizeComboBox_GetPointSize;
inline ExtAny __ext_CSizeComboBox_vftable;
inline ExtAny __ext_CSocketWnd_vftable;
inline ExtAny __ext_CSocket_AuxQueueAdd;
inline ExtAny __ext_CSplitterWnd_classCSplitterWnd;
inline ExtAny __ext_CStack0000000000000080;
inline ExtAny __ext_CStatic_CStatic;
inline ExtAny __ext_CStatic_vftable;
inline ExtAny __ext_CStatusBar_SetPaneStyle;
inline ExtAny __ext_CStatusBar_SetPaneText;
inline ExtAny __ext_CStatusCmdUI_vftable;
inline ExtAny __ext_CStdioFile_CStdioFile;
inline ExtAny __ext_CStockPropPage_CStockPropPage;
inline ExtAny __ext_CStockPropPage_FillPropnameList;
inline ExtAny __ext_CStockPropPage_OnEditProperty;
inline ExtAny __ext_CStockPropPage_OnSelchangePropname;
inline ExtAny __ext_CStockPropPage_classCStockPropPage;
inline ExtAny __ext_CStockPropPage_messageMap;
inline ExtAny __ext_CStringArray_CStringArray;
inline ExtAny __ext_CStringArray_GetAt;
inline ExtAny __ext_CStringArray_SetAtGrow;
inline ExtAny __ext_CStringArray_SetSize;
inline ExtAny __ext_CStringArray_classCStringArray;
inline ExtAny __ext_CStringArray_vftable;
inline ExtAny __ext_CStringList_GetNext;
inline ExtAny __ext_CStringList_GetPrev;
inline ExtAny __ext_CStringList_classCStringList;
inline ExtAny __ext_CString_AllocSysString;
inline ExtAny __ext_CString_CString;
inline ExtAny __ext_CString_ConcatInPlace;
inline ExtAny __ext_CString_CopyBeforeWrite;
inline ExtAny __ext_CString_Empty;
inline ExtAny __ext_CString_Find;
inline ExtAny __ext_CString_FindOneOf;
inline ExtAny __ext_CString_Format;
inline ExtAny __ext_CString_FreeData;
inline ExtAny __ext_CString_GetBuffer;
inline ExtAny __ext_CString_GetBufferSetLength;
inline ExtAny __ext_CString_Left;
inline ExtAny __ext_CString_LockBuffer;
inline ExtAny __ext_CString_Mid;
inline ExtAny __ext_CString_ReleaseBuffer;
inline ExtAny __ext_CString_Remove;
inline ExtAny __ext_CString_ReverseFind;
inline ExtAny __ext_CString_Right;
inline ExtAny __ext_CString_SetAt;
inline ExtAny __ext_CString_operator;
inline ExtAny __ext_CString_scalar_deleting_destructor;
inline ExtAny __ext_CSyncObject_CSyncObject;
inline ExtAny __ext_CSyncObject_classCSyncObject;
inline ExtAny __ext_CTempDC_classCTempDC;
inline ExtAny __ext_CTempGdiObject_classCTempGdiObject;
inline ExtAny __ext_CTempImageList_classCTempImageList;
inline ExtAny __ext_CTempMenu_classCTempMenu;
inline ExtAny __ext_CTempWnd_classCTempWnd;
inline ExtAny __ext_CTempWnd_operator_delete;
inline ExtAny __ext_CTestCmdUI_vftable;
inline ExtAny __ext_CThreadData_vftable;
inline ExtAny __ext_CThreadLocal;
inline ExtAny __ext_CThreadLocalObject_CThreadLocalObject;
inline ExtAny __ext_CThreadLocalObject_GetData;
inline ExtAny __ext_CThreadLocalObject_GetDataNA;
inline ExtAny __ext_CThreadLocal_GetData;
inline ExtAny __ext_CThreadSlotData_AllocSlot;
inline ExtAny __ext_CThreadSlotData_AssignInstance;
inline ExtAny __ext_CThreadSlotData_CThreadSlotData;
inline ExtAny __ext_CThreadSlotData_DeleteValues;
inline ExtAny __ext_CThreadSlotData_FreeSlot;
inline ExtAny __ext_CThreadSlotData_GetThreadValue;
inline ExtAny __ext_CThreadSlotData_SetValue;
inline ExtAny __ext_CTime_CTime;
inline ExtAny __ext_CTime_GetAsSystemTime;
inline ExtAny __ext_CTime_GetDay;
inline ExtAny __ext_CTime_GetHour;
inline ExtAny __ext_CTime_GetMinute;
inline ExtAny __ext_CTime_GetMonth;
inline ExtAny __ext_CTime_GetSecond;
inline ExtAny __ext_CTime_GetYear;
inline ExtAny __ext_CTime_operator;
inline ExtAny __ext_CToolBar_SetButtonStyle;
inline ExtAny __ext_CToolCmdUI_vftable;
inline ExtAny __ext_CToolTipCtrl_CToolTipCtrl;
inline ExtAny __ext_CToolTipCtrl_Create;
inline ExtAny __ext_CToolTipCtrl_DestroyToolTipCtrl;
inline ExtAny __ext_CTypeLibCacheMap_vftable;
inline ExtAny __ext_CTypeLibCache_Cache;
inline ExtAny __ext_CTypeLibCache_CacheTypeInfo;
inline ExtAny __ext_CTypeLibCache_Lookup;
inline ExtAny __ext_CTypeLibCache_LookupTypeInfo;
inline ExtAny __ext_CTypeLibCache_Unlock;
inline ExtAny __ext_CTypedSimpleList;
inline ExtAny __ext_CTypedSimpleList_operator_class_COleObjectFactory;
inline ExtAny __ext_CUIntArray_CUIntArray;
inline ExtAny __ext_CUIntArray_ElementAt;
inline ExtAny __ext_CUIntArray_InsertAt;
inline ExtAny __ext_CUIntArray_SetAt;
inline ExtAny __ext_CUIntArray_vftable;
inline ExtAny __ext_CURRENT;
inline ExtAny __ext_CUserException_classCUserException;
inline ExtAny __ext_CVar1;
inline ExtAny __ext_CVar2;
inline ExtAny __ext_CVar3;
inline ExtAny __ext_CVar4;
inline ExtAny __ext_CVar6;
inline ExtAny __ext_CView_CView;
inline ExtAny __ext_CView_GetParentSplitter;
inline ExtAny __ext_CView_OnCreate;
inline ExtAny __ext_CView_OnDestroy;
inline ExtAny __ext_CView_OnInitialUpdate;
inline ExtAny __ext_CView_OnPrepareDC;
inline ExtAny __ext_CView_PreCreateWindow;
inline ExtAny __ext_CView_classCView;
inline ExtAny __ext_CView_messageMap;
inline ExtAny __ext_CWaitCursor_CWaitCursor;
inline ExtAny __ext_CWinApp_CWinApp;
inline ExtAny __ext_CWinApp_CreatePrinterDC;
inline ExtAny __ext_CWinApp_DevModeChange;
inline ExtAny __ext_CWinApp_DoMessageBox;
inline ExtAny __ext_CWinApp_DoPrintDialog;
inline ExtAny __ext_CWinApp_EnableModeless;
inline ExtAny __ext_CWinApp_ExitInstance;
inline ExtAny __ext_CWinApp_GetAppRegistryKey;
inline ExtAny __ext_CWinApp_GetFirstDocTemplatePosition;
inline ExtAny __ext_CWinApp_GetPrinterDeviceDefaults;
inline ExtAny __ext_CWinApp_GetSectionKey;
inline ExtAny __ext_CWinApp_HideApplication;
inline ExtAny __ext_CWinApp_LoadIconW;
inline ExtAny __ext_CWinApp_SetCurrentHandles;
inline ExtAny __ext_CWinApp_WriteProfileInt;
inline ExtAny __ext_CWinThread_CWinThread;
inline ExtAny __ext_CWinThread_OnIdle;
inline ExtAny __ext_CWinThread_ProcessWndProcException;
inline ExtAny __ext_CWinThread_Run;
inline ExtAny __ext_CWinThread_classCWinThread;
inline ExtAny __ext_CWindowDC_CWindowDC;
inline ExtAny __ext_CWindowlessDC_CWindowlessDC;
inline ExtAny __ext_CWindowlessDC_Detach;
inline ExtAny __ext_CWindowlessDC_classCWindowlessDC;
inline ExtAny __ext_CWnd_ActivateTopParent;
inline ExtAny __ext_CWnd_Attach;
inline ExtAny __ext_CWnd_AttachControlSite;
inline ExtAny __ext_CWnd_CWnd;
inline ExtAny __ext_CWnd_CalcWindowRect;
inline ExtAny __ext_CWnd_CenterWindow;
inline ExtAny __ext_CWnd_Create;
inline ExtAny __ext_CWnd_CreateControl;
inline ExtAny __ext_CWnd_CreateDlg;
inline ExtAny __ext_CWnd_CreateDlgIndirect;
inline ExtAny __ext_CWnd_CreateEx;
inline ExtAny __ext_CWnd_Default;
inline ExtAny __ext_CWnd_Detach;
inline ExtAny __ext_CWnd_EnableScrollBarCtrl;
inline ExtAny __ext_CWnd_EnableToolTips;
inline ExtAny __ext_CWnd_EnableWindow;
inline ExtAny __ext_CWnd_EndModalLoop;
inline ExtAny __ext_CWnd_ExecuteDlgInit;
inline ExtAny __ext_CWnd_FromHandle;
inline ExtAny __ext_CWnd_FromHandlePermanent;
inline ExtAny __ext_CWnd_GetDCEx;
inline ExtAny __ext_CWnd_GetDescendantWindow;
inline ExtAny __ext_CWnd_GetDlgItem;
inline ExtAny __ext_CWnd_GetExStyle;
inline ExtAny __ext_CWnd_GetFont;
inline ExtAny __ext_CWnd_GetNextDlgGroupItem;
inline ExtAny __ext_CWnd_GetNextDlgTabItem;
inline ExtAny __ext_CWnd_GetOwner;
inline ExtAny __ext_CWnd_GetParentFrame;
inline ExtAny __ext_CWnd_GetSafeOwner;
inline ExtAny __ext_CWnd_GetScrollLimit;
inline ExtAny __ext_CWnd_GetScrollPos;
inline ExtAny __ext_CWnd_GetStyle;
inline ExtAny __ext_CWnd_GetTopLevelFrame;
inline ExtAny __ext_CWnd_GetTopLevelParent;
inline ExtAny __ext_CWnd_GetWindowTextLengthW;
inline ExtAny __ext_CWnd_GetWindowTextW;
inline ExtAny __ext_CWnd_GrayCtlColor;
inline ExtAny __ext_CWnd_HandleFloatingSysCommand;
inline ExtAny __ext_CWnd_InvalidateRgn;
inline ExtAny __ext_CWnd_InvokeHelper;
inline ExtAny __ext_CWnd_IsTopParentActive;
inline ExtAny __ext_CWnd_MessageBoxW;
inline ExtAny __ext_CWnd_ModifyStyle;
inline ExtAny __ext_CWnd_ModifyStyleEx;
inline ExtAny __ext_CWnd_MoveWindow;
inline ExtAny __ext_CWnd_OnActivateTopLevel;
inline ExtAny __ext_CWnd_OnChildNotify;
inline ExtAny __ext_CWnd_OnCommand;
inline ExtAny __ext_CWnd_OnCtlColor;
inline ExtAny __ext_CWnd_OnDestroy;
inline ExtAny __ext_CWnd_OnGrayCtlColor;
inline ExtAny __ext_CWnd_OnHelp;
inline ExtAny __ext_CWnd_OnNcDestroy;
inline ExtAny __ext_CWnd_OnNotify;
inline ExtAny __ext_CWnd_OnToolHitTest;
inline ExtAny __ext_CWnd_PreCreateWindow;
inline ExtAny __ext_CWnd_PreTranslateInput;
inline ExtAny __ext_CWnd_PreTranslateMessage;
inline ExtAny __ext_CWnd_ReflectChildNotify;
inline ExtAny __ext_CWnd_RepositionBars;
inline ExtAny __ext_CWnd_RunModalLoop;
inline ExtAny __ext_CWnd_ScrollWindow;
inline ExtAny __ext_CWnd_SendChildNotifyLastMsg;
inline ExtAny __ext_CWnd_SendMessageToDescendants;
inline ExtAny __ext_CWnd_SetDlgCtrlID;
inline ExtAny __ext_CWnd_SetDlgItemTextW;
inline ExtAny __ext_CWnd_SetParent;
inline ExtAny __ext_CWnd_SetProperty;
inline ExtAny __ext_CWnd_SetScrollPos;
inline ExtAny __ext_CWnd_SetScrollRange;
inline ExtAny __ext_CWnd_SubclassDlgItem;
inline ExtAny __ext_CWnd_SubclassWindow;
inline ExtAny __ext_CWnd_UnsubclassWindow;
inline ExtAny __ext_CWnd_UpdateData;
inline ExtAny __ext_CWnd_UpdateDialogControls;
inline ExtAny __ext_CWnd_WindowProc;
inline ExtAny __ext_CWnd_classCWnd;
inline ExtAny __ext_CWnd_m_nMsgDragList;
inline ExtAny __ext_CWnd_messageMap;
inline ExtAny __ext_CWnd_wndBottom;
inline ExtAny __ext_CWordArray_classCWordArray;
inline ExtAny __ext_CalcInsideRect;
inline ExtAny __ext_CalcLayout;
inline ExtAny __ext_CalcMinimumItemHeight;
inline ExtAny __ext_CalcPageDisplaySize;
inline ExtAny __ext_CalcSize;
inline ExtAny __ext_CallMemberFunc;
inline ExtAny __ext_CallNextHookEx;
inline ExtAny __ext_CallWindowProcW;
inline ExtAny __ext_CanBookmark;
inline ExtAny __ext_CanDock;
inline ExtAny __ext_CanEnterHelpMode;
inline ExtAny __ext_CanPaste;
inline ExtAny __ext_CanPasteLink;
inline ExtAny __ext_Cancel;
inline ExtAny __ext_CancelLoop;
inline ExtAny __ext_CancelToolTips;
inline ExtAny __ext_Caption;
inline ExtAny __ext_ChangePicture;
inline ExtAny __ext_CharNextW;
inline ExtAny __ext_CharUpperW;
inline ExtAny __ext_Characteristics;
inline ExtAny __ext_Check;
inline ExtAny __ext_CheckCount;
inline ExtAny __ext_CheckDlgButton;
inline ExtAny __ext_CheckFromPoint;
inline ExtAny __ext_CheckHstmt;
inline ExtAny __ext_CheckMenuItem;
inline ExtAny __ext_CheckRadioButton;
inline ExtAny __ext_CheckRange;
inline ExtAny __ext_CheckRowsetCurrencyStatus;
inline ExtAny __ext_ChooseColorW;
inline ExtAny __ext_ChooseFontW;
inline ExtAny __ext_Cleanup;
inline ExtAny __ext_CleanupObjectArray;
inline ExtAny __ext_Clear;
inline ExtAny __ext_ClearDirtyFieldStatus;
inline ExtAny __ext_ClearNullParamStatus;
inline ExtAny __ext_ClientToScreen;
inline ExtAny __ext_ClipCursor;
inline ExtAny __ext_Close;
inline ExtAny __ext_CloseHandle;
inline ExtAny __ext_CloseMetaFile;
inline ExtAny __ext_ClosePrinter;
inline ExtAny __ext_CoCreateInstance;
inline ExtAny __ext_CoDisconnectObject;
inline ExtAny __ext_CoFreeUnusedLibraries;
inline ExtAny __ext_CoGetClassObject;
inline ExtAny __ext_CoGetMalloc;
inline ExtAny __ext_CoLockObjectExternal;
inline ExtAny __ext_CoRegisterClassObject;
inline ExtAny __ext_CoRegisterMessageFilter;
inline ExtAny __ext_CoRevokeClassObject;
inline ExtAny __ext_CoTaskMemAlloc;
inline ExtAny __ext_CoTaskMemFree;
inline ExtAny __ext_CoTreatAsClass;
inline ExtAny __ext_CombineRgn;
inline ExtAny __ext_ComboBox;
inline ExtAny __ext_ComboBoxEx32;
inline ExtAny __ext_CommDlgExtendedError;
inline ExtAny __ext_CommandToIndex;
inline ExtAny __ext_CommitItems;
inline ExtAny __ext_CommonConstruct;
inline ExtAny __ext_CompareStringA;
inline ExtAny __ext_CompareStringW;
inline ExtAny __ext_ComputeDeltas;
inline ExtAny __ext_ConcatCopy;
inline ExtAny __ext_ConcatInPlace;
inline ExtAny __ext_Connect;
inline ExtAny __ext_ConnectSink;
inline ExtAny __ext_ConnectView;
inline ExtAny __ext_Construct;
inline ExtAny __ext_ConstructElements;
inline ExtAny __ext_Contents;
inline ExtAny __ext_Control;
inline ExtAny __ext_ControlPc;
inline ExtAny __ext_CopyAcceleratorTableW;
inline ExtAny __ext_CopyBeforeWrite;
inline ExtAny __ext_CopyColumnID;
inline ExtAny __ext_CopyElements;
inline ExtAny __ext_CopyFileW;
inline ExtAny __ext_CopyMetaFileW;
inline ExtAny __ext_CopyRect;
inline ExtAny __ext_Could;
inline ExtAny __ext_CountClipboardFormats;
inline ExtAny __ext_Create;
inline ExtAny __ext_CreateAsyncBindCtx;
inline ExtAny __ext_CreateBindCtx;
inline ExtAny __ext_CreateBindHost;
inline ExtAny __ext_CreateBitmap;
inline ExtAny __ext_CreateCommon;
inline ExtAny __ext_CreateCompatibleBitmap;
inline ExtAny __ext_CreateCompatibleDC;
inline ExtAny __ext_CreateConnectionArray;
inline ExtAny __ext_CreateControl;
inline ExtAny __ext_CreateDCW;
inline ExtAny __ext_CreateDIBPatternBrushPt;
inline ExtAny __ext_CreateDataAdviseHolder;
inline ExtAny __ext_CreateDataCache;
inline ExtAny __ext_CreateDialogIndirectParamW;
inline ExtAny __ext_CreateDispatch;
inline ExtAny __ext_CreateDlgControl;
inline ExtAny __ext_CreateDlgIndirect;
inline ExtAny __ext_CreateEventW;
inline ExtAny __ext_CreateEx;
inline ExtAny __ext_CreateFileMoniker;
inline ExtAny __ext_CreateFileW;
inline ExtAny __ext_CreateFloatingFrame;
inline ExtAny __ext_CreateFontIndirectW;
inline ExtAny __ext_CreateFontW;
inline ExtAny __ext_CreateFromBitmap;
inline ExtAny __ext_CreateFromData;
inline ExtAny __ext_CreateFromIcon;
inline ExtAny __ext_CreateGenericComposite;
inline ExtAny __ext_CreateHatchBrush;
inline ExtAny __ext_CreateILockBytesOnHGlobal;
inline ExtAny __ext_CreateIndirect;
inline ExtAny __ext_CreateItemMoniker;
inline ExtAny __ext_CreateLinkFromData;
inline ExtAny __ext_CreateMenu;
inline ExtAny __ext_CreateMetaFileW;
inline ExtAny __ext_CreateMutexW;
inline ExtAny __ext_CreateObject;
inline ExtAny __ext_CreateOleAdviseHolder;
inline ExtAny __ext_CreateOleFont;
inline ExtAny __ext_CreateOrLoad;
inline ExtAny __ext_CreatePalette;
inline ExtAny __ext_CreatePatternBrush;
inline ExtAny __ext_CreatePen;
inline ExtAny __ext_CreatePointFontIndirect;
inline ExtAny __ext_CreatePropertySheetPageW;
inline ExtAny __ext_CreateRectRgn;
inline ExtAny __ext_CreateRectRgnIndirect;
inline ExtAny __ext_CreateSemaphoreW;
inline ExtAny __ext_CreateSolidBrush;
inline ExtAny __ext_CreateStaticFromData;
inline ExtAny __ext_CreateStreamOnHGlobal;
inline ExtAny __ext_CreateTracker;
inline ExtAny __ext_CreateURLMoniker;
inline ExtAny __ext_CreateView;
inline ExtAny __ext_CreateWindowExW;
inline ExtAny __ext_CreateWindowForSubclassedControl;
inline ExtAny __ext_D;
inline ExtAny __ext_DAT_00000001;
inline ExtAny __ext_DAT_00000002;
inline ExtAny __ext_DAT_00000005;
inline ExtAny __ext_DAT_00000010;
inline ExtAny __ext_DAT_180001686;
inline ExtAny __ext_DAT_180002900;
inline ExtAny __ext_DAT_1800061f5;
inline ExtAny __ext_DAT_1800061fc;
inline ExtAny __ext_DAT_18000beb3;
inline ExtAny __ext_DAT_18000cb2b;
inline ExtAny __ext_DAT_18000d387;
inline ExtAny __ext_DAT_18000dba5;
inline ExtAny __ext_DAT_1800169de;
inline ExtAny __ext_DAT_180016a69;
inline ExtAny __ext_DAT_180017747;
inline ExtAny __ext_DAT_180017fe4;
inline ExtAny __ext_DAT_1800180eb;
inline ExtAny __ext_DAT_180018cd0;
inline ExtAny __ext_DAT_180019af4;
inline ExtAny __ext_DAT_18001be09;
inline ExtAny __ext_DAT_18001befe;
inline ExtAny __ext_DAT_18001c1d5;
inline ExtAny __ext_DAT_18001cbb0;
inline ExtAny __ext_DAT_18001d10c;
inline ExtAny __ext_DAT_18001dc0a;
inline ExtAny __ext_DAT_18001dc0f;
inline ExtAny __ext_DAT_18001dc14;
inline ExtAny __ext_DAT_18002265a;
inline ExtAny __ext_DAT_18002271b;
inline ExtAny __ext_DAT_180022886;
inline ExtAny __ext_DAT_1800229f2;
inline ExtAny __ext_DAT_1800239c8;
inline ExtAny __ext_DAT_18002419a;
inline ExtAny __ext_DAT_1800245a8;
inline ExtAny __ext_DAT_180024cd5;
inline ExtAny __ext_DAT_1800257c6;
inline ExtAny __ext_DAT_1800258aa;
inline ExtAny __ext_DAT_180028b93;
inline ExtAny __ext_DAT_180028f54;
inline ExtAny __ext_DAT_18002921f;
inline ExtAny __ext_DAT_180029531;
inline ExtAny __ext_DAT_18002a263;
inline ExtAny __ext_DAT_18002c47b;
inline ExtAny __ext_DAT_18002c480;
inline ExtAny __ext_DAT_18002c8fe;
inline ExtAny __ext_DAT_18002d807;
inline ExtAny __ext_DAT_18002d8b9;
inline ExtAny __ext_DAT_18002d92f;
inline ExtAny __ext_DAT_180039583;
inline ExtAny __ext_DAT_180048448;
inline ExtAny __ext_DAT_180049605;
inline ExtAny __ext_DAT_180051b5f;
inline ExtAny __ext_DAT_180051ee7;
inline ExtAny __ext_DAT_180054261;
inline ExtAny __ext_DAT_18005e80d;
inline ExtAny __ext_DAT_18006e93b;
inline ExtAny __ext_DAT_180073485;
inline ExtAny __ext_DAT_180074609;
inline ExtAny __ext_DAT_180074869;
inline ExtAny __ext_DAT_18007b3bf;
inline ExtAny __ext_DAT_180081adf;
inline ExtAny __ext_DAT_180081b6f;
inline ExtAny __ext_DAT_18008320d;
inline ExtAny __ext_DAT_180087ee8;
inline ExtAny __ext_DAT_180088018;
inline ExtAny __ext_DAT_18008815f;
inline ExtAny __ext_DAT_180088602;
inline ExtAny __ext_DAT_180088707;
inline ExtAny __ext_DAT_180089118;
inline ExtAny __ext_DAT_1800891b8;
inline ExtAny __ext_DAT_1800894a7;
inline ExtAny __ext_DAT_1800899e8;
inline ExtAny __ext_DAT_180089a91;
inline ExtAny __ext_DAT_180089d1a;
inline ExtAny __ext_DAT_180089e4a;
inline ExtAny __ext_DAT_180089f38;
inline ExtAny __ext_DAT_18008a1b2;
inline ExtAny __ext_DAT_18008a317;
inline ExtAny __ext_DAT_18008b871;
inline ExtAny __ext_DAT_18008bcf1;
inline ExtAny __ext_DAT_18008c045;
inline ExtAny __ext_DAT_18008d38b;
inline ExtAny __ext_DAT_18008d38d;
inline ExtAny __ext_DAT_18008f6b6;
inline ExtAny __ext_DAT_1800904d1;
inline ExtAny __ext_DAT_18009074f;
inline ExtAny __ext_DAT_180090b15;
inline ExtAny __ext_DAT_180090bab;
inline ExtAny __ext_DAT_18009223e;
inline ExtAny __ext_DAT_180092440;
inline ExtAny __ext_DAT_1800970b4;
inline ExtAny __ext_DAT_18009730a;
inline ExtAny __ext_DAT_1800974fa;
inline ExtAny __ext_DAT_180097ec2;
inline ExtAny __ext_DAT_180098003;
inline ExtAny __ext_DAT_18009821d;
inline ExtAny __ext_DAT_180098387;
inline ExtAny __ext_DAT_180098549;
inline ExtAny __ext_DAT_180098a21;
inline ExtAny __ext_DAT_180099df9;
inline ExtAny __ext_DAT_180099f66;
inline ExtAny __ext_DAT_18009a09a;
inline ExtAny __ext_DAT_18009a450;
inline ExtAny __ext_DAT_18009c0d7;
inline ExtAny __ext_DAT_18009c1b2;
inline ExtAny __ext_DAT_18009c526;
inline ExtAny __ext_DAT_18009c620;
inline ExtAny __ext_DAT_18009c95a;
inline ExtAny __ext_DAT_18009ca6d;
inline ExtAny __ext_DAT_18009cb22;
inline ExtAny __ext_DAT_18009cc02;
inline ExtAny __ext_DAT_18009cce5;
inline ExtAny __ext_DAT_18009cedd;
inline ExtAny __ext_DAT_18009cfa7;
inline ExtAny __ext_DAT_18009d087;
inline ExtAny __ext_DAT_18009d21b;
inline ExtAny __ext_DAT_18009d7bf;
inline ExtAny __ext_DAT_18009d8cb;
inline ExtAny __ext_DAT_18009d99b;
inline ExtAny __ext_DAT_18009dabb;
inline ExtAny __ext_DAT_18009db76;
inline ExtAny __ext_DAT_18009dd7f;
inline ExtAny __ext_DAT_18009e2d1;
inline ExtAny __ext_DAT_18009e37e;
inline ExtAny __ext_DAT_18009e541;
inline ExtAny __ext_DAT_18009f168;
inline ExtAny __ext_DAT_18009f242;
inline ExtAny __ext_DAT_18009f3a1;
inline ExtAny __ext_DAT_18009f547;
inline ExtAny __ext_DAT_18009f658;
inline ExtAny __ext_DAT_18009faf4;
inline ExtAny __ext_DAT_18009fbb6;
inline ExtAny __ext_DAT_18009fcc6;
inline ExtAny __ext_DAT_18009ff2c;
inline ExtAny __ext_DAT_1800a0038;
inline ExtAny __ext_DAT_1800a011c;
inline ExtAny __ext_DAT_1800a01e0;
inline ExtAny __ext_DAT_1800a02aa;
inline ExtAny __ext_DAT_1800a091e;
inline ExtAny __ext_DAT_1800a0ab5;
inline ExtAny __ext_DAT_1800a0bb3;
inline ExtAny __ext_DAT_1800a0e53;
inline ExtAny __ext_DAT_1800a140c;
inline ExtAny __ext_DAT_1800a14ec;
inline ExtAny __ext_DAT_1800a244f;
inline ExtAny __ext_DAT_1800a2451;
inline ExtAny __ext_DAT_1800a40c7;
inline ExtAny __ext_DAT_1800a40c9;
inline ExtAny __ext_DAT_1800a8c4a;
inline ExtAny __ext_DAT_1800ad5f6;
inline ExtAny __ext_DAT_1800ad973;
inline ExtAny __ext_DAT_1800adcf1;
inline ExtAny __ext_DAT_1800ae39c;
inline ExtAny __ext_DAT_1800aeaa3;
inline ExtAny __ext_DAT_1800afa7a;
inline ExtAny __ext_DAT_1800b270c;
inline ExtAny __ext_DAT_1800b2d63;
inline ExtAny __ext_DAT_1800b2dac;
inline ExtAny __ext_DAT_1800b4ac8;
inline ExtAny __ext_DAT_1800b6b7c;
inline ExtAny __ext_DAT_1800b7806;
inline ExtAny __ext_DAT_1800b8207;
inline ExtAny __ext_DAT_1800b8209;
inline ExtAny __ext_DAT_1800b8b97;
inline ExtAny __ext_DAT_1800b8b99;
inline ExtAny __ext_DAT_1800b8d63;
inline ExtAny __ext_DAT_1800b9038;
inline ExtAny __ext_DAT_1800bc972;
inline ExtAny __ext_DAT_1800bca87;
inline ExtAny __ext_DAT_1800bcbe1;
inline ExtAny __ext_DAT_1800bccb2;
inline ExtAny __ext_DAT_1800bcdd6;
inline ExtAny __ext_DAT_1800bced2;
inline ExtAny __ext_DAT_1800bd00b;
inline ExtAny __ext_DAT_1800c00d9;
inline ExtAny __ext_DAT_1800c18a4;
inline ExtAny __ext_DAT_1800c20ce;
inline ExtAny __ext_DAT_1800c2aaf;
inline ExtAny __ext_DAT_1800c3530;
inline ExtAny __ext_DAT_1800c4e47;
inline ExtAny __ext_DAT_1800c5ebc;
inline ExtAny __ext_DAT_1800c6671;
inline ExtAny __ext_DAT_1800c67de;
inline ExtAny __ext_DAT_1800c9ff4;
inline ExtAny __ext_DAT_1800cdc3b;
inline ExtAny __ext_DAT_1800ce0a5;
inline ExtAny __ext_DAT_1800cec45;
inline ExtAny __ext_DAT_1800cf08a;
inline ExtAny __ext_DAT_1800cf273;
inline ExtAny __ext_DAT_1800cf2b4;
inline ExtAny __ext_DAT_1800d0764;
inline ExtAny __ext_DAT_1800d0a8a;
inline ExtAny __ext_DAT_1800d1d5b;
inline ExtAny __ext_DAT_1800d4696;
inline ExtAny __ext_DAT_1800d5f7b;
inline ExtAny __ext_DAT_1800d73de;
inline ExtAny __ext_DAT_1800d76c0;
inline ExtAny __ext_DAT_1800d80cb;
inline ExtAny __ext_DAT_1800d949d;
inline ExtAny __ext_DAT_1800d9a05;
inline ExtAny __ext_DAT_1800d9a07;
inline ExtAny __ext_DAT_1800dc522;
inline ExtAny __ext_DAT_1800dd31f;
inline ExtAny __ext_DAT_1800ddd06;
inline ExtAny __ext_DAT_1800ddd08;
inline ExtAny __ext_DAT_1800e21f2;
inline ExtAny __ext_DAT_1800fbb68;
inline ExtAny __ext_DAT_1800fbbc8;
inline ExtAny __ext_DAT_1801057b4;
inline ExtAny __ext_DAT_1801057b8;
inline ExtAny __ext_DAT_1801057bc;
inline ExtAny __ext_DAT_18011c968;
inline ExtAny __ext_DAT_18011c9a8;
inline ExtAny __ext_DAT_18011c9b0;
inline ExtAny __ext_DAT_18011c9b4;
inline ExtAny __ext_DAT_18011c9b8;
inline ExtAny __ext_DAT_18011c9bc;
inline ExtAny __ext_DAT_18011c9c0;
inline ExtAny __ext_DAT_18011c9c4;
inline ExtAny __ext_DAT_18011da90;
inline ExtAny __ext_DAT_18011dd94;
inline ExtAny __ext_DAT_18011e470;
inline ExtAny __ext_DAT_18011e484;
inline ExtAny __ext_DAT_180148bdc;
inline ExtAny __ext_DAT_180148c40;
inline ExtAny __ext_DAT_180148c44;
inline ExtAny __ext_DAT_180148c70;
inline ExtAny __ext_DAT_180148c78;
inline ExtAny __ext_DAT_180148c80;
inline ExtAny __ext_DAT_180148cf0;
inline ExtAny __ext_DAT_180148d88;
inline ExtAny __ext_DAT_180148de8;
inline ExtAny __ext_DAT_1801491c0;
inline ExtAny __ext_DAT_1801491c8;
inline ExtAny __ext_DAT_180149304;
inline ExtAny __ext_DAT_180149310;
inline ExtAny __ext_DAT_180149314;
inline ExtAny __ext_DAT_180149318;
inline ExtAny __ext_DAT_18014931c;
inline ExtAny __ext_DAT_180149328;
inline ExtAny __ext_DAT_180149330;
inline ExtAny __ext_DAT_180149334;
inline ExtAny __ext_DAT_180149338;
inline ExtAny __ext_DAT_18014933c;
inline ExtAny __ext_DAT_180149340;
inline ExtAny __ext_DAT_180149348;
inline ExtAny __ext_DAT_180149350;
inline ExtAny __ext_DAT_180149358;
inline ExtAny __ext_DAT_180149370;
inline ExtAny __ext_DAT_180149378;
inline ExtAny __ext_DAT_18014937c;
inline ExtAny __ext_DAT_180149380;
inline ExtAny __ext_DAT_180149384;
inline ExtAny __ext_DAT_180149388;
inline ExtAny __ext_DAT_18014938c;
inline ExtAny __ext_DAT_1801493fc;
inline ExtAny __ext_DAT_1801494b8;
inline ExtAny __ext_DAT_1801494c0;
inline ExtAny __ext_DAT_18014c868;
inline ExtAny __ext_DAT_18014c878;
inline ExtAny __ext_DAT_18014c8bc;
inline ExtAny __ext_DAT_18014c8c0;
inline ExtAny __ext_DAT_18014c8c4;
inline ExtAny __ext_DAT_18014c8c8;
inline ExtAny __ext_DAT_18014c8cc;
inline ExtAny __ext_DAT_18014c8d0;
inline ExtAny __ext_DAT_18014c8d4;
inline ExtAny __ext_DAT_18014c8d8;
inline ExtAny __ext_DAT_18014c8dc;
inline ExtAny __ext_DAT_18014c8e0;
inline ExtAny __ext_DAT_18014c8e4;
inline ExtAny __ext_DAT_18014cc20;
inline ExtAny __ext_DAT_18014cc58;
inline ExtAny __ext_DAT_18014cc70;
inline ExtAny __ext_DAT_18014ee88;
inline ExtAny __ext_DAT_18014f038;
inline ExtAny __ext_DAT_18014f088;
inline ExtAny __ext_DAT_18014f090;
inline ExtAny __ext_DAT_18014f0a0;
inline ExtAny __ext_DAT_18014f0a8;
inline ExtAny __ext_DAT_18014f0b0;
inline ExtAny __ext_DAT_18014f140;
inline ExtAny __ext_DAT_18014f148;
inline ExtAny __ext_DAT_18014f14c;
inline ExtAny __ext_DAT_18014f150;
inline ExtAny __ext_DAT_18014f154;
inline ExtAny __ext_DAT_18014f158;
inline ExtAny __ext_DAT_18014f15c;
inline ExtAny __ext_DAT_18014f15e;
inline ExtAny __ext_DAT_18014f16c;
inline ExtAny __ext_DAT_18014f170;
inline ExtAny __ext_DAT_18014f174;
inline ExtAny __ext_DAT_18014f178;
inline ExtAny __ext_DAT_18014f180;
inline ExtAny __ext_DAT_18014f188;
inline ExtAny __ext_DAT_18014f198;
inline ExtAny __ext_DAT_18014f19c;
inline ExtAny __ext_DAT_18014f1a0;
inline ExtAny __ext_DAT_18014f1a4;
inline ExtAny __ext_DBBMK_CURRENT;
inline ExtAny __ext_DDP_EndCheck;
inline ExtAny __ext_DDP_EndRadio;
inline ExtAny __ext_DDP_EndText;
inline ExtAny __ext_DDX_CBIndex;
inline ExtAny __ext_DDX_CBString;
inline ExtAny __ext_DDX_Control;
inline ExtAny __ext_DDX_FieldCBString;
inline ExtAny __ext_DDX_FieldLBString;
inline ExtAny __ext_DDX_LBIndex;
inline ExtAny __ext_DDX_LBString;
inline ExtAny __ext_DDX_OCPropertyRO;
inline ExtAny __ext_DDX_Radio;
inline ExtAny __ext_DDX_Scroll;
inline ExtAny __ext_DDX_Text;
inline ExtAny __ext_DELETE;
inline ExtAny __ext_DISPLAY;
inline ExtAny __ext_DLL;
inline ExtAny __ext_DPtoHIMETRIC;
inline ExtAny __ext_DPtoLP;
inline ExtAny __ext_DSN;
inline ExtAny __ext_DStack_20;
inline ExtAny __ext_DVar1;
inline ExtAny __ext_DVar2;
inline ExtAny __ext_DVar3;
inline ExtAny __ext_DVar4;
inline ExtAny __ext_DVar5;
inline ExtAny __ext_DVar6;
inline ExtAny __ext_DVar7;
inline ExtAny __ext_DVar8;
inline ExtAny __ext_Data1;
inline ExtAny __ext_Data2;
inline ExtAny __ext_Data3;
inline ExtAny __ext_Data4;
inline ExtAny __ext_DefFrameProcW;
inline ExtAny __ext_DefMDIChildProcW;
inline ExtAny __ext_DefWindowProcW;
inline ExtAny __ext_DefWindowProcW_exref;
inline ExtAny __ext_Default;
inline ExtAny __ext_DefaultIcon;
inline ExtAny __ext_DeferWindowPos;
inline ExtAny __ext_DelayLoadFailureHook_exref;
inline ExtAny __ext_Delete;
inline ExtAny __ext_DeleteContents;
inline ExtAny __ext_DeleteCriticalSection;
inline ExtAny __ext_DeleteDC;
inline ExtAny __ext_DeleteFileW;
inline ExtAny __ext_DeleteImageList;
inline ExtAny __ext_DeleteMenu;
inline ExtAny __ext_DeleteMetaFile;
inline ExtAny __ext_DeleteObject;
inline ExtAny __ext_DeleteTemp;
inline ExtAny __ext_DeleteUnmarkedItems;
inline ExtAny __ext_DeleteValues;
inline ExtAny __ext_Descriptor;
inline ExtAny __ext_Desktop;
inline ExtAny __ext_DestroyCursor;
inline ExtAny __ext_DestroyDockBars;
inline ExtAny __ext_DestroyIcon;
inline ExtAny __ext_DestroyMenu;
inline ExtAny __ext_DestroyPropertySheetPage;
inline ExtAny __ext_DestroyTracker;
inline ExtAny __ext_DestroyWindow;
inline ExtAny __ext_DestructElements;
inline ExtAny __ext_Detach;
inline ExtAny __ext_DetachHandle;
inline ExtAny __ext_DetachWindow;
inline ExtAny __ext_DisconnectSink;
inline ExtAny __ext_DisconnectViews;
inline ExtAny __ext_DispatchMessageW;
inline ExtAny __ext_Dlg;
inline ExtAny __ext_DllGetClassObject;
inline ExtAny __ext_DllGetVersion;
inline ExtAny __ext_DllMain;
inline ExtAny __ext_DllRegisterServer;
inline ExtAny __ext_DoContextSensitiveHelp;
inline ExtAny __ext_DoDragDrop;
inline ExtAny __ext_DoEnableModeless;
inline ExtAny __ext_DoMouseWheel;
inline ExtAny __ext_DoPaste;
inline ExtAny __ext_DoPrintDialog;
inline ExtAny __ext_DoPrintPreview;
inline ExtAny __ext_DoZoom;
inline ExtAny __ext_DocObject;
inline ExtAny __ext_DocShortcut;
inline ExtAny __ext_DockControlBar;
inline ExtAny __ext_Docking;
inline ExtAny __ext_DocumentPropertiesW;
inline ExtAny __ext_DragAcceptFiles;
inline ExtAny __ext_DragDelay;
inline ExtAny __ext_DragFinish;
inline ExtAny __ext_DragMinDist;
inline ExtAny __ext_DragQueryFileW;
inline ExtAny __ext_DragScrollDelay;
inline ExtAny __ext_DragScrollInset;
inline ExtAny __ext_DragScrollInterval;
inline ExtAny __ext_Draw3dRect;
inline ExtAny __ext_DrawBorders;
inline ExtAny __ext_DrawContent;
inline ExtAny __ext_DrawEdge;
inline ExtAny __ext_DrawFocusRect;
inline ExtAny __ext_DrawGripper;
inline ExtAny __ext_DrawMenuBar;
inline ExtAny __ext_DrawMetafile;
inline ExtAny __ext_DrawSingle;
inline ExtAny __ext_DrawTextW;
inline ExtAny __ext_DuplicateHandle;
inline ExtAny __ext_EDIT;
inline ExtAny __ext_Edit;
inline ExtAny __ext_EditStreamCallBack;
inline ExtAny __ext_Embed;
inline ExtAny __ext_Embedded;
inline ExtAny __ext_Embedding;
inline ExtAny __ext_Empty;
inline ExtAny __ext_EnableBookmarks;
inline ExtAny __ext_EnableMenuItem;
inline ExtAny __ext_EnableModeless;
inline ExtAny __ext_EnableScrollBarCtrl;
inline ExtAny __ext_EnableStatusCallback;
inline ExtAny __ext_EnableWindow;
inline ExtAny __ext_Enabled;
inline ExtAny __ext_EndCallbacks;
inline ExtAny __ext_EndDeferErrors;
inline ExtAny __ext_EndDeferWindowPos;
inline ExtAny __ext_EndDialog;
inline ExtAny __ext_EndDoc;
inline ExtAny __ext_EndDrag;
inline ExtAny __ext_EndPage;
inline ExtAny __ext_EndPaint;
inline ExtAny __ext_EndResize;
inline ExtAny __ext_EnsureClipboardObject;
inline ExtAny __ext_EnsureSchemaMapExists;
inline ExtAny __ext_EnterCriticalSection;
inline ExtAny __ext_EnumChildProc;
inline ExtAny __ext_EnumChildWindows;
inline ExtAny __ext_EnumControls;
inline ExtAny __ext_EnumDisplayDevicesW;
inline ExtAny __ext_EnumDisplayMonitors;
inline ExtAny __ext_EnumFontFamiliesCallBack;
inline ExtAny __ext_EnumFontFamiliesCallBack2;
inline ExtAny __ext_EnumFontFamiliesExW;
inline ExtAny __ext_EnumFontFamiliesW;
inline ExtAny __ext_EnumMetaFile;
inline ExtAny __ext_EqualRect;
inline ExtAny __ext_ErrnoToException;
inline ExtAny __ext_Escape;
inline ExtAny __ext_ExceptionFlags;
inline ExtAny __ext_ExchangeExtent;
inline ExtAny __ext_ExchangeStockProps;
inline ExtAny __ext_ExcludeClipRect;
inline ExtAny __ext_ExecCommand;
inline ExtAny __ext_ExecuteDlgInit;
inline ExtAny __ext_ExecuteSetPosUpdate;
inline ExtAny __ext_ExecuteUpdateSQL;
inline ExtAny __ext_ExtCreatePen;
inline ExtAny __ext_ExtSelectClipRgn;
inline ExtAny __ext_ExtTextOutW;
inline ExtAny __ext_ExternalAddRef;
inline ExtAny __ext_ExtractIconW;
inline ExtAny __ext_FLAGS;
inline ExtAny __ext_FOR;
inline ExtAny __ext_FROM;
inline ExtAny __ext_FUN_180024274;
inline ExtAny __ext_FUN_180024c9e;
inline ExtAny __ext_FUN_180024f42;
inline ExtAny __ext_FUN_180025e3a;
inline ExtAny __ext_FUN_180026228;
inline ExtAny __ext_FUN_180026667;
inline ExtAny __ext_FUN_180026d58;
inline ExtAny __ext_FUN_180026f0e;
inline ExtAny __ext_FUN_1800273ba;
inline ExtAny __ext_FUN_180028b46;
inline ExtAny __ext_FetchData;
inline ExtAny __ext_File;
inline ExtAny __ext_FileName;
inline ExtAny __ext_FileNameW;
inline ExtAny __ext_FileTimeToLocalFileTime;
inline ExtAny __ext_FileTimeToSystemTime;
inline ExtAny __ext_FillBuffer;
inline ExtAny __ext_FillFacenameList;
inline ExtAny __ext_FillInLogFont;
inline ExtAny __ext_FillInToolInfo;
inline ExtAny __ext_FillRect;
inline ExtAny __ext_FillSizeList;
inline ExtAny __ext_FillSolidRect;
inline ExtAny __ext_FillSysColors;
inline ExtAny __ext_FilterToolTipMessage;
inline ExtAny __ext_Find;
inline ExtAny __ext_FindAndSelect;
inline ExtAny __ext_FindBar;
inline ExtAny __ext_FindClose;
inline ExtAny __ext_FindFirstFileW;
inline ExtAny __ext_FindNextFileW;
inline ExtAny __ext_FindPageRect;
inline ExtAny __ext_FindResourceExW;
inline ExtAny __ext_FindResourceW;
inline ExtAny __ext_FindSQLToken;
inline ExtAny __ext_FindTextSimple;
inline ExtAny __ext_FindTextW;
inline ExtAny __ext_FindWindowW;
inline ExtAny __ext_FireEvent;
inline ExtAny __ext_FireEventV;
inline ExtAny __ext_FireMouseDown;
inline ExtAny __ext_FireMouseMove;
inline ExtAny __ext_FireMouseUp;
inline ExtAny __ext_Fixups;
inline ExtAny __ext_Flags;
inline ExtAny __ext_Floating;
inline ExtAny __ext_Flush;
inline ExtAny __ext_FlushFileBuffers;
inline ExtAny __ext_Font;
inline ExtAny __ext_FontBold;
inline ExtAny __ext_FontItalic;
inline ExtAny __ext_FontName;
inline ExtAny __ext_FontSize;
inline ExtAny __ext_FontStrikethru;
inline ExtAny __ext_FontUnderline;
inline ExtAny __ext_Fonts;
inline ExtAny __ext_ForeColor;
inline ExtAny __ext_Format;
inline ExtAny __ext_FormatGmt;
inline ExtAny __ext_FormatMessageW;
inline ExtAny __ext_FormatV;
inline ExtAny __ext_ForwardActivationMsg;
inline ExtAny __ext_FrameRect;
inline ExtAny __ext_Free;
inline ExtAny __ext_FreeAll;
inline ExtAny __ext_FreeAssoc;
inline ExtAny __ext_FreeDataCache;
inline ExtAny __ext_FreeLibrary;
inline ExtAny __ext_FreeNode;
inline ExtAny __ext_FreeResource;
inline ExtAny __ext_FreeRowset;
inline ExtAny __ext_FreeValue;
inline ExtAny __ext_FromHandle;
inline ExtAny __ext_FromHandlePermanent;
inline ExtAny __ext_FtpCreateDirectoryW;
inline ExtAny __ext_FtpDeleteFileW;
inline ExtAny __ext_FtpFindFirstFileW;
inline ExtAny __ext_FtpGetCurrentDirectoryW;
inline ExtAny __ext_FtpGetFileW;
inline ExtAny __ext_FtpOpenFileW;
inline ExtAny __ext_FtpPutFileW;
inline ExtAny __ext_FtpRemoveDirectoryW;
inline ExtAny __ext_FtpRenameFileW;
inline ExtAny __ext_FtpSetCurrentDirectoryW;
inline ExtAny __ext_FunctionEntry;
inline __Opaque __ext_GDI32;
inline ExtAny __ext_GROUP;
inline ExtAny __ext_GUID_COLOR;
inline ExtAny __ext_GUID_NULL;
inline ExtAny __ext_Get;
inline ExtAny __ext_GetActiveIndex;
inline ExtAny __ext_GetActivePage;
inline ExtAny __ext_GetActiveWindow;
inline ExtAny __ext_GetAmbientDispatchDriver;
inline ExtAny __ext_GetAmbientProperty;
inline ExtAny __ext_GetAppRegistryKey;
inline ExtAny __ext_GetAssocAt;
inline ExtAny __ext_GetAsyncKeyState;
inline ExtAny __ext_GetAt;
inline ExtAny __ext_GetBkColor;
inline ExtAny __ext_GetBkMode;
inline ExtAny __ext_GetBoundClientRow;
inline ExtAny __ext_GetBoundFieldIndex;
inline ExtAny __ext_GetBoundParamIndex;
inline ExtAny __ext_GetBuffer;
inline ExtAny __ext_GetBufferLength;
inline ExtAny __ext_GetButtonText;
inline ExtAny __ext_GetCacheEntry;
inline ExtAny __ext_GetCapture;
inline ExtAny __ext_GetCharFormatSelection;
inline ExtAny __ext_GetCharWidthW;
inline ExtAny __ext_GetCheck;
inline ExtAny __ext_GetClassFile;
inline ExtAny __ext_GetClassID;
inline ExtAny __ext_GetClassInfoW;
inline ExtAny __ext_GetClassNameW;
inline ExtAny __ext_GetClassObject;
inline ExtAny __ext_GetClientRect;
inline ExtAny __ext_GetClipBox;
inline ExtAny __ext_GetClipRgn;
inline ExtAny __ext_GetClipboardData;
inline ExtAny __ext_GetClipboardOwner;
inline ExtAny __ext_GetColorProp;
inline ExtAny __ext_GetConnectInfo;
inline ExtAny __ext_GetConnectionCount;
inline ExtAny __ext_GetControlBar;
inline ExtAny __ext_GetControlInfo;
inline ExtAny __ext_GetControlSize;
inline ExtAny __ext_GetControlStatus;
inline ExtAny __ext_GetControllingFrame;
inline ExtAny __ext_GetCookieLength;
inline ExtAny __ext_GetCurrentDirectoryAsURL;
inline ExtAny __ext_GetCurrentDirectoryW;
inline ExtAny __ext_GetCurrentMessage;
inline ExtAny __ext_GetCurrentPositionEx;
inline ExtAny __ext_GetCurrentProcess;
inline ExtAny __ext_GetCurrentProcessId;
inline ExtAny __ext_GetCurrentThread;
inline ExtAny __ext_GetCurrentThreadId;
inline ExtAny __ext_GetCursor;
inline ExtAny __ext_GetCursorPos;
inline ExtAny __ext_GetDC;
inline ExtAny __ext_GetDCEx;
inline ExtAny __ext_GetDCOrgEx;
inline ExtAny __ext_GetData;
inline ExtAny __ext_GetDataBuffer;
inline ExtAny __ext_GetDataObject;
inline ExtAny __ext_GetDataSource;
inline ExtAny __ext_GetDefBtnCode;
inline ExtAny __ext_GetDefaultFieldType;
inline ExtAny __ext_GetDescendantWindow;
inline ExtAny __ext_GetDesktopWindow;
inline ExtAny __ext_GetDevMode;
inline ExtAny __ext_GetDeviceCaps;
inline ExtAny __ext_GetDeviceScrollPosition;
inline ExtAny __ext_GetDialogBaseUnits;
inline ExtAny __ext_GetDiskFreeSpaceW;
inline ExtAny __ext_GetDisplayName;
inline ExtAny __ext_GetDlgCtrlID;
inline ExtAny __ext_GetDlgItem;
inline ExtAny __ext_GetDlgItemInt;
inline ExtAny __ext_GetDlgItemTextW;
inline ExtAny __ext_GetDockBar;
inline ExtAny __ext_GetDockState;
inline ExtAny __ext_GetDockedCount;
inline ExtAny __ext_GetDocumentCount;
inline ExtAny __ext_GetEmbeddedItem;
inline ExtAny __ext_GetEmbeddedItemData;
inline ExtAny __ext_GetEntryCount;
inline ExtAny __ext_GetEventIID;
inline ExtAny __ext_GetEventSinkEntry;
inline ExtAny __ext_GetExStyle;
inline ExtAny __ext_GetFieldIndexByName;
inline ExtAny __ext_GetFieldValue;
inline ExtAny __ext_GetFileAttributesW;
inline ExtAny __ext_GetFileName;
inline ExtAny __ext_GetFileSecurityW;
inline ExtAny __ext_GetFileSize;
inline ExtAny __ext_GetFileTime;
inline ExtAny __ext_GetFileTitleW;
inline ExtAny __ext_GetFirstDocTemplatePosition;
inline ExtAny __ext_GetFocus;
inline ExtAny __ext_GetFont;
inline ExtAny __ext_GetFontHandle;
inline ExtAny __ext_GetFontItem;
inline ExtAny __ext_GetFontProps;
inline ExtAny __ext_GetFontSizeField;
inline ExtAny __ext_GetForegroundWindow;
inline ExtAny __ext_GetFullPathNameW;
inline ExtAny __ext_GetHGlobalFromILockBytes;
inline ExtAny __ext_GetHalftoneBrush;
inline ExtAny __ext_GetHandleRect;
inline ExtAny __ext_GetHeaderCtrl;
inline ExtAny __ext_GetHeight;
inline ExtAny __ext_GetHtmlDocument;
inline ExtAny __ext_GetIID;
inline ExtAny __ext_GetIconFromRegistry;
inline ExtAny __ext_GetIconWndClass;
inline ExtAny __ext_GetIconicMetafile;
inline ExtAny __ext_GetInterface;
inline ExtAny __ext_GetItemStorageCompound;
inline ExtAny __ext_GetItemStorageFlat;
inline ExtAny __ext_GetKeyState;
inline ExtAny __ext_GetLastActivePopup;
inline ExtAny __ext_GetLastError;
inline ExtAny __ext_GetLayout;
inline ExtAny __ext_GetLinkItem;
inline ExtAny __ext_GetLinkSourceData;
inline ExtAny __ext_GetLocalTm;
inline ExtAny __ext_GetLongBinaryDataAndCleanup;
inline ExtAny __ext_GetLongCharDataAndCleanup;
inline ExtAny __ext_GetMDIFrame;
inline ExtAny __ext_GetMapMode;
inline ExtAny __ext_GetMenu;
inline ExtAny __ext_GetMenuCheckMarkDimensions;
inline ExtAny __ext_GetMenuItemCount;
inline ExtAny __ext_GetMenuItemID;
inline ExtAny __ext_GetMenuState;
inline ExtAny __ext_GetMenuStringW;
inline ExtAny __ext_GetMessagePos;
inline ExtAny __ext_GetMessageTime;
inline ExtAny __ext_GetMessageW;
inline ExtAny __ext_GetMetaData;
inline ExtAny __ext_GetMetafileData;
inline ExtAny __ext_GetModifyPointers;
inline ExtAny __ext_GetModuleFileNameW;
inline ExtAny __ext_GetModuleHandleA;
inline ExtAny __ext_GetModuleHandleW;
inline ExtAny __ext_GetMonitorInfoA;
inline ExtAny __ext_GetMonitorInfoW;
inline ExtAny __ext_GetNearestColor;
inline ExtAny __ext_GetNewItemNumber;
inline ExtAny __ext_GetNext;
inline ExtAny __ext_GetNextConnection;
inline ExtAny __ext_GetNextDlgGroupItem;
inline ExtAny __ext_GetNextDlgTabItem;
inline ExtAny __ext_GetNextItemOfKind;
inline ExtAny __ext_GetODBCFieldInfo;
inline ExtAny __ext_GetObjectDescriptorData;
inline ExtAny __ext_GetObjectType;
inline ExtAny __ext_GetObjectW;
inline ExtAny __ext_GetOleObject;
inline ExtAny __ext_GetOpenFileNameW;
inline ExtAny __ext_GetOwner;
inline ExtAny __ext_GetPageCount;
inline ExtAny __ext_GetPageIndex;
inline ExtAny __ext_GetPaletteEntries;
inline ExtAny __ext_GetParaFormatSelection;
inline ExtAny __ext_GetParent;
inline ExtAny __ext_GetParentFrame;
inline ExtAny __ext_GetParentOwner;
inline ExtAny __ext_GetParentSplitter;
inline ExtAny __ext_GetPictureProp;
inline ExtAny __ext_GetPixel;
inline ExtAny __ext_GetPolyFillMode;
inline ExtAny __ext_GetPrev;
inline ExtAny __ext_GetPrintDeviceInfo;
inline ExtAny __ext_GetPrivateProfileIntW;
inline ExtAny __ext_GetPrivateProfileStringW;
inline ExtAny __ext_GetProcAddress;
inline ExtAny __ext_GetProcessVersion;
inline ExtAny __ext_GetProfileIntW;
inline ExtAny __ext_GetPropSheetHeader;
inline ExtAny __ext_GetPropW;
inline ExtAny __ext_GetProperty;
inline ExtAny __ext_GetPropsetData;
inline ExtAny __ext_GetROP2;
inline ExtAny __ext_GetRunningObjectTable;
inline ExtAny __ext_GetSafeOwner_;
inline ExtAny __ext_GetSaveFileNameW;
inline ExtAny __ext_GetScrollBarSizes;
inline ExtAny __ext_GetScrollBarState;
inline ExtAny __ext_GetScrollInfo;
inline ExtAny __ext_GetScrollPos;
inline ExtAny __ext_GetScrollRange;
inline ExtAny __ext_GetSection;
inline ExtAny __ext_GetSectionKey;
inline ExtAny __ext_GetSelectedItem;
inline ExtAny __ext_GetSelectedText;
inline ExtAny __ext_GetSelectionType;
inline ExtAny __ext_GetShortPathNameW;
inline ExtAny __ext_GetSizeInDialogUnits;
inline ExtAny __ext_GetSizingParent;
inline ExtAny __ext_GetStackSize;
inline ExtAny __ext_GetStartPosition;
inline ExtAny __ext_GetStatus;
inline ExtAny __ext_GetStockObject;
inline ExtAny __ext_GetStretchBltMode;
inline ExtAny __ext_GetStringTypeExW;
inline ExtAny __ext_GetStyle;
inline ExtAny __ext_GetSubMenu;
inline ExtAny __ext_GetSysColor;
inline ExtAny __ext_GetSysColorBrush;
inline ExtAny __ext_GetSystemDirectoryA;
inline ExtAny __ext_GetSystemInfo;
inline ExtAny __ext_GetSystemMenu;
inline ExtAny __ext_GetSystemMetrics;
inline ExtAny __ext_GetSystemTimeAsFileTime;
inline ExtAny __ext_GetTabControl;
inline ExtAny __ext_GetTabbedTextExtentA;
inline ExtAny __ext_GetTabbedTextExtentW;
inline ExtAny __ext_GetTempFileNameW;
inline ExtAny __ext_GetTempName;
inline ExtAny __ext_GetTempPathW;
inline ExtAny __ext_GetTemplateSize;
inline ExtAny __ext_GetTextAlign;
inline ExtAny __ext_GetTextColor;
inline ExtAny __ext_GetTextExtentPoint32A;
inline ExtAny __ext_GetTextExtentPoint32W;
inline ExtAny __ext_GetTextFaceW;
inline ExtAny __ext_GetTextLen;
inline ExtAny __ext_GetTextMetricsW;
inline ExtAny __ext_GetThreadLocale;
inline ExtAny __ext_GetTickCount;
inline ExtAny __ext_GetTopLevelParent;
inline ExtAny __ext_GetTopWindow;
inline ExtAny __ext_GetTrueClientSize;
inline ExtAny __ext_GetTrueRect;
inline ExtAny __ext_GetType;
inline ExtAny __ext_GetUserDefaultLCID;
inline ExtAny __ext_GetUserDefaultUILanguage;
inline ExtAny __ext_GetUserType;
inline ExtAny __ext_GetVersion;
inline ExtAny __ext_GetVersionExA;
inline ExtAny __ext_GetViewportExt;
inline ExtAny __ext_GetViewportExtEx;
inline ExtAny __ext_GetViewportOrgEx;
inline ExtAny __ext_GetVolumeInformationW;
inline ExtAny __ext_GetWindow;
inline ExtAny __ext_GetWindowContext;
inline ExtAny __ext_GetWindowDC;
inline ExtAny __ext_GetWindowExt;
inline ExtAny __ext_GetWindowExtEx;
inline ExtAny __ext_GetWindowLongPtrW;
inline ExtAny __ext_GetWindowLongW;
inline ExtAny __ext_GetWindowOrgEx;
inline ExtAny __ext_GetWindowPlacement;
inline ExtAny __ext_GetWindowRect;
inline ExtAny __ext_GetWindowTextLengthW;
inline ExtAny __ext_GetWindowTextW;
inline ExtAny __ext_GetWindowThreadProcessId;
inline ExtAny __ext_GlobalAddAtomW;
inline ExtAny __ext_GlobalAlloc;
inline ExtAny __ext_GlobalDeleteAtom;
inline ExtAny __ext_GlobalFindAtomW;
inline ExtAny __ext_GlobalFlags;
inline ExtAny __ext_GlobalFree;
inline ExtAny __ext_GlobalGetAtomNameW;
inline ExtAny __ext_GlobalHandle;
inline ExtAny __ext_GlobalLock;
inline ExtAny __ext_GlobalReAlloc;
inline ExtAny __ext_GlobalSize;
inline ExtAny __ext_GlobalUnlock;
inline ExtAny __ext_GopherCreateLocatorW;
inline ExtAny __ext_GopherFindFirstFileW;
inline ExtAny __ext_GopherGetAttributeW;
inline ExtAny __ext_GopherOpenFileW;
inline ExtAny __ext_Gothic;
inline ExtAny __ext_GrayCtlColor;
inline ExtAny __ext_GrayStringW;
inline ExtAny __ext_HACCEL__;
inline ExtAny __ext_HBITMAP__;
inline ExtAny __ext_HBRUSH__;
inline ExtAny __ext_HDC__;
inline ExtAny __ext_HDROP__;
inline ExtAny __ext_HELPDIR;
inline ExtAny __ext_HFONT__;
inline ExtAny __ext_HICON__;
inline ExtAny __ext_HIMETRICtoDP;
inline ExtAny __ext_HINSTANCE__;
inline ExtAny __ext_HKEY__;
inline ExtAny __ext_HLP;
inline ExtAny __ext_HMENU__;
inline ExtAny __ext_HMETAFILE__;
inline ExtAny __ext_HPALETTE__;
inline ExtAny __ext_HPEN__;
inline ExtAny __ext_HRSRC__;
inline ExtAny __ext_HTASK__;
inline ExtAny __ext_HTTP;
inline ExtAny __ext_HVar1;
inline ExtAny __ext_HVar2;
inline ExtAny __ext_HVar3;
inline ExtAny __ext_HVar4;
inline ExtAny __ext_HVar5;
inline ExtAny __ext_HVar6;
inline ExtAny __ext_HVar7;
inline ExtAny __ext_HVar8;
inline ExtAny __ext_HWND__;
inline ExtAny __ext_HasFont;
inline ExtAny __ext_HashKey;
inline ExtAny __ext_Helv;
inline ExtAny __ext_HighPart;
inline ExtAny __ext_HitTestHandles;
inline ExtAny __ext_Horz;
inline ExtAny __ext_HttpAddRequestHeadersW;
inline ExtAny __ext_HttpEndRequestW;
inline ExtAny __ext_HttpOpenRequestW;
inline ExtAny __ext_HttpQueryInfoW;
inline ExtAny __ext_HttpSendRequestExW;
inline ExtAny __ext_HttpSendRequestW;
inline ExtAny __ext_IID_IAccessor;
inline ExtAny __ext_IID_IAdviseSink;
inline ExtAny __ext_IID_IBindHost;
inline ExtAny __ext_IID_IBindStatusCallback;
inline ExtAny __ext_IID_IBoundObject;
inline ExtAny __ext_IID_IClassFactory;
inline ExtAny __ext_IID_IClassFactory2;
inline ExtAny __ext_IID_IConnectionPointContainer;
inline ExtAny __ext_IID_ICursor;
inline ExtAny __ext_IID_ICursorMove;
inline ExtAny __ext_IID_ICursorUpdateARow;
inline ExtAny __ext_IID_IDataObject;
inline ExtAny __ext_IID_IDataSource;
inline ExtAny __ext_IID_IDispatch;
inline ExtAny __ext_IID_IDropSource;
inline ExtAny __ext_IID_IDropTarget;
inline ExtAny __ext_IID_IFont;
inline ExtAny __ext_IID_IFontDisp;
inline ExtAny __ext_IID_INotifyDBEvents;
inline ExtAny __ext_IID_IOleCache;
inline ExtAny __ext_IID_IOleClientSite;
inline ExtAny __ext_IID_IOleCommandTarget;
inline ExtAny __ext_IID_IOleContainer;
inline ExtAny __ext_IID_IOleControl;
inline ExtAny __ext_IID_IOleControlSite;
inline ExtAny __ext_IID_IOleDocument;
inline ExtAny __ext_IID_IOleDocumentSite;
inline ExtAny __ext_IID_IOleDocumentView;
inline ExtAny __ext_IID_IOleInPlaceActiveObject;
inline ExtAny __ext_IID_IOleInPlaceFrame;
inline ExtAny __ext_IID_IOleInPlaceObject;
inline ExtAny __ext_IID_IOleInPlaceSite;
inline ExtAny __ext_IID_IOleInPlaceSiteEx;
inline ExtAny __ext_IID_IOleInPlaceSiteWindowless;
inline ExtAny __ext_IID_IOleInPlaceUIWindow;
inline ExtAny __ext_IID_IOleItemContainer;
inline ExtAny __ext_IID_IOleLink;
inline ExtAny __ext_IID_IOleObject;
inline ExtAny __ext_IID_IPersistFile;
inline ExtAny __ext_IID_IPersistMemory;
inline ExtAny __ext_IID_IPersistStorage;
inline ExtAny __ext_IID_IPersistStream;
inline ExtAny __ext_IID_IPersistStreamInit;
inline ExtAny __ext_IID_IPicture;
inline ExtAny __ext_IID_IPictureDisp;
inline ExtAny __ext_IID_IPointerInactive;
inline ExtAny __ext_IID_IPrint;
inline ExtAny __ext_IID_IPropertyNotifySink;
inline ExtAny __ext_IID_IProvideClassInfo;
inline ExtAny __ext_IID_IProvideClassInfo2;
inline ExtAny __ext_IID_IQuickActivate;
inline ExtAny __ext_IID_IRowPosition;
inline ExtAny __ext_IID_IRowset;
inline ExtAny __ext_IID_IRowsetNotify;
inline ExtAny __ext_IID_IServiceProvider;
inline ExtAny __ext_IID_ISimpleFrameSite;
inline ExtAny __ext_IID_IStream;
inline ExtAny __ext_IID_IUnknown;
inline ExtAny __ext_IID_IViewObject;
inline ExtAny __ext_IID_IViewObject2;
inline ExtAny __ext_IID_IViewObjectEx;
inline ExtAny __ext_IID_IWebBrowser2;
inline ExtAny __ext_IMAGE_DOS_HEADER_180000000;
inline ExtAny __ext_INI;
inline ExtAny __ext_INSERT;
inline ExtAny __ext_INTO;
inline ExtAny __ext_IVar10;
inline ExtAny __ext_IVar5;
inline ExtAny __ext_IgnoreWindowMessage;
inline ExtAny __ext_ImageList_Create;
inline ExtAny __ext_ImageList_Destroy;
inline ExtAny __ext_ImageList_DrawIndirect;
inline ExtAny __ext_ImageList_Duplicate;
inline ExtAny __ext_ImageList_LoadImageW;
inline ExtAny __ext_ImageList_Merge;
inline ExtAny __ext_ImageList_Read;
inline ExtAny __ext_ImageList_Write;
inline ExtAny __ext_ImgDelayDescr_180136e54;
inline ExtAny __ext_ImgDelayDescr_180136e74;
inline ExtAny __ext_ImgDelayDescr_180136e94;
inline ExtAny __ext_ImgDelayDescr_180136eb4;
inline ExtAny __ext_ImgDelayDescr_180136ed4;
inline ExtAny __ext_ImgDelayDescr_180136ef4;
inline ExtAny __ext_ImgDelayDescr_180136f14;
inline ExtAny __ext_ImgDelayDescr_180136f34;
inline ExtAny __ext_ImgDelayDescr_180136f54;
inline ExtAny __ext_ImgDelayDescr_180136f74;
inline ExtAny __ext_ImgDelayDescr_180136f94;
inline ExtAny __ext_InProcServer32;
inline ExtAny __ext_InSendMessage;
inline ExtAny __ext_InflateRect;
inline ExtAny __ext_InitCommonControlsEx;
inline ExtAny __ext_InitControlContainer;
inline ExtAny __ext_InitDialogInfo;
inline ExtAny __ext_InitHashTable;
inline ExtAny __ext_InitLoop;
inline ExtAny __ext_InitRecord;
inline ExtAny __ext_InitStockEventMask;
inline ExtAny __ext_InitStockPropMask;
inline ExtAny __ext_InitString;
inline ExtAny __ext_Initialize;
inline ExtAny __ext_InitializeCriticalSection;
inline ExtAny __ext_InitializeReplace;
inline ExtAny __ext_InprocServer32;
inline ExtAny __ext_Insert;
inline ExtAny __ext_InsertAfter;
inline ExtAny __ext_InsertAt;
inline ExtAny __ext_InsertBefore;
inline ExtAny __ext_InsertEmpty;
inline ExtAny __ext_InsertFileAsObject;
inline ExtAny __ext_InsertItem;
inline ExtAny __ext_InsertMenuW;
inline ExtAny __ext_Insertable;
inline ExtAny __ext_InternalGetText;
inline ExtAny __ext_InternalQueryInterface;
inline ExtAny __ext_InternalRelease;
inline ExtAny __ext_InternetCanonicalizeUrlW;
inline ExtAny __ext_InternetCloseHandle;
inline ExtAny __ext_InternetConnectW;
inline ExtAny __ext_InternetCrackUrlW;
inline ExtAny __ext_InternetErrorDlg;
inline ExtAny __ext_InternetFindNextFileW;
inline ExtAny __ext_InternetGetCookieW;
inline ExtAny __ext_InternetGetLastResponseInfoW;
inline ExtAny __ext_InternetOpenUrlW;
inline ExtAny __ext_InternetOpenW;
inline ExtAny __ext_InternetQueryDataAvailable;
inline ExtAny __ext_InternetQueryOptionW;
inline ExtAny __ext_InternetReadFile;
inline ExtAny __ext_InternetSetCookieW;
inline ExtAny __ext_InternetSetFilePointer;
inline ExtAny __ext_InternetSetOptionExW;
inline ExtAny __ext_InternetSetStatusCallbackW;
inline ExtAny __ext_InternetWriteFile;
inline ExtAny __ext_IntersectClipRect;
inline ExtAny __ext_IntersectRect;
inline ExtAny __ext_InvalidateCheck;
inline ExtAny __ext_InvalidateControl;
inline ExtAny __ext_InvalidateItem;
inline ExtAny __ext_InvalidateRect;
inline ExtAny __ext_InvalidateRgn;
inline ExtAny __ext_InvertRect;
inline ExtAny __ext_InvertSysMenu;
inline ExtAny __ext_InvokeHelper;
inline ExtAny __ext_InvokeHelperV;
inline ExtAny __ext_IsAccelerator;
inline ExtAny __ext_IsAsyncMoniker;
inline ExtAny __ext_IsButtonEnabled;
inline ExtAny __ext_IsChild;
inline ExtAny __ext_IsChildPane;
inline ExtAny __ext_IsClipboardFormatAvailable;
inline ExtAny __ext_IsDBCSLeadByte;
inline ExtAny __ext_IsDialogMessageW;
inline ExtAny __ext_IsDirSep;
inline ExtAny __ext_IsDlgButtonChecked;
inline ExtAny __ext_IsEnabled;
inline ExtAny __ext_IsEnterKey;
inline ExtAny __ext_IsFieldDirty;
inline ExtAny __ext_IsFieldNullable;
inline ExtAny __ext_IsFieldStatusDirty;
inline ExtAny __ext_IsFieldStatusNull;
inline ExtAny __ext_IsFloating;
inline ExtAny __ext_IsHelpKey;
inline ExtAny __ext_IsIconic;
inline ExtAny __ext_IsJoin;
inline ExtAny __ext_IsLicenseValid;
inline ExtAny __ext_IsLinkUpToDate;
inline ExtAny __ext_IsOnFirstRecord;
inline ExtAny __ext_IsOnLastRecord;
inline ExtAny __ext_IsOpen;
inline ExtAny __ext_IsRecordsetUpdatable;
inline ExtAny __ext_IsRectEmpty;
inline ExtAny __ext_IsRichEditFormat;
inline ExtAny __ext_IsSQLUpdatable;
inline ExtAny __ext_IsTopParentActive;
inline ExtAny __ext_IsTracking;
inline ExtAny __ext_IsWindow;
inline ExtAny __ext_IsWindowEnabled;
inline ExtAny __ext_IsWindowVisible;
inline ExtAny __ext_IsWizard;
inline ExtAny __ext_IsZoomed;
inline ExtAny __ext_It;
inline ExtAny __ext_JOIN;
inline __Opaque __ext_KERNEL32;
inline ExtAny __ext_KeyDown;
inline ExtAny __ext_KeyUp;
inline ExtAny __ext_KillSocket;
inline ExtAny __ext_KillTimer;
inline ExtAny __ext_L;
inline ExtAny __ext_LBItemFromPt;
inline ExtAny __ext_LISTBOX;
inline ExtAny __ext_LOC;
inline ExtAny __ext_LOCK;
inline ExtAny __ext_LPtoDP;
inline ExtAny __ext_LStackX_1c;
inline ExtAny __ext_LStack_10;
inline ExtAny __ext_LStack_14;
inline ExtAny __ext_LStack_20;
inline ExtAny __ext_LStack_24;
inline ExtAny __ext_LStack_30;
inline ExtAny __ext_LStack_34;
inline ExtAny __ext_LStack_38;
inline ExtAny __ext_LStack_3c;
inline ExtAny __ext_LStack_44;
inline ExtAny __ext_LStack_48;
inline ExtAny __ext_LStack_4c;
inline ExtAny __ext_LStack_50;
inline ExtAny __ext_LStack_54;
inline ExtAny __ext_LStack_5c;
inline ExtAny __ext_LStack_60;
inline ExtAny __ext_LStack_64;
inline ExtAny __ext_LStack_bc;
inline ExtAny __ext_LStack_c4;
inline ExtAny __ext_LVar1;
inline ExtAny __ext_LVar10;
inline ExtAny __ext_LVar2;
inline ExtAny __ext_LVar3;
inline ExtAny __ext_LVar4;
inline ExtAny __ext_LVar5;
inline ExtAny __ext_LVar6;
inline ExtAny __ext_LVar7;
inline ExtAny __ext_LVar8;
inline ExtAny __ext_LVar9;
inline ExtAny __ext_Layout;
inline ExtAny __ext_LeaveCriticalSection;
inline ExtAny __ext_Left;
inline ExtAny __ext_LineTo;
inline ExtAny __ext_Link;
inline ExtAny __ext_List;
inline ExtAny __ext_ListBox;
inline ExtAny __ext_LoadAccelTable;
inline ExtAny __ext_LoadAcceleratorsW;
inline ExtAny __ext_LoadBitmapW;
inline ExtAny __ext_LoadBitmaps;
inline ExtAny __ext_LoadCursorW;
inline ExtAny __ext_LoadFields;
inline ExtAny __ext_LoadIconW;
inline ExtAny __ext_LoadLibraryExA;
inline ExtAny __ext_LoadLibraryExW;
inline ExtAny __ext_LoadLibraryW;
inline ExtAny __ext_LoadMenuW;
inline ExtAny __ext_LoadResource;
inline ExtAny __ext_LoadState;
inline ExtAny __ext_LoadStringW;
inline ExtAny __ext_LoadTemplate;
inline ExtAny __ext_LocalAlloc;
inline ExtAny __ext_LocalFileTimeToFileTime;
inline ExtAny __ext_LocalFree;
inline ExtAny __ext_LocalLock;
inline ExtAny __ext_LocalReAlloc;
inline ExtAny __ext_LocalUnlock;
inline ExtAny __ext_Locale;
inline ExtAny __ext_Lock;
inline ExtAny __ext_LockExternal;
inline ExtAny __ext_LockFile;
inline ExtAny __ext_LockResource;
inline ExtAny __ext_LockWindowUpdate;
inline ExtAny __ext_Lookup;
inline ExtAny __ext_LookupHandle;
inline ExtAny __ext_LookupItem;
inline ExtAny __ext_LowPart;
inline ExtAny __ext_Lucida;
inline ExtAny __ext_MAIL;
inline ExtAny __ext_MAPI;
inline __Opaque __ext_MAPI32;
inline ExtAny __ext_MAPISendMail;
inline ExtAny __ext_MDIActivate;
inline ExtAny __ext_MDIDestroy;
inline ExtAny __ext_MDIGetActive;
inline ExtAny __ext_MFC;
inline ExtAny __ext_MFC42;
inline ExtAny __ext_MRUDockBottomPos;
inline ExtAny __ext_MRUDockID;
inline ExtAny __ext_MRUDockLeftPos;
inline ExtAny __ext_MRUDockRightPos;
inline ExtAny __ext_MRUDockTopPos;
inline ExtAny __ext_MRUFloatStyle;
inline ExtAny __ext_MRUFloatXPos;
inline ExtAny __ext_MRUFloatYPos;
inline ExtAny __ext_MRUWidth;
inline ExtAny __ext_MS;
inline ExtAny __ext_MSH_SCROLL_LINES_MSG;
inline __Opaque __ext_MSVCRT;
inline ExtAny __ext_MSWHEEL;
inline ExtAny __ext_MSWHEEL_ROLLMSG;
inline ExtAny __ext_Magellan;
inline ExtAny __ext_MakeDragList;
inline ExtAny __ext_MapDialogRect;
inline ExtAny __ext_MapObject;
inline ExtAny __ext_MapWindowPoints;
inline ExtAny __ext_MapWizardResult;
inline ExtAny __ext_MarkForAddNew;
inline ExtAny __ext_MarkForUpdate;
inline ExtAny __ext_MarkItemsClear;
inline ExtAny __ext_Marlett;
inline ExtAny __ext_MemberIDFromName;
inline ExtAny __ext_MessageBeep;
inline ExtAny __ext_MessageBoxA;
inline ExtAny __ext_MessageBoxW;
inline ExtAny __ext_Mid;
inline ExtAny __ext_MirrorAttributes;
inline ExtAny __ext_MirrorFont;
inline ExtAny __ext_MirrorMappingMode;
inline ExtAny __ext_MirrorViewportOrg;
inline ExtAny __ext_ModifyMenuW;
inline ExtAny __ext_Module;
inline ExtAny __ext_MonitorFromPoint;
inline ExtAny __ext_MonitorFromRect;
inline ExtAny __ext_MonitorFromWindow;
inline ExtAny __ext_MouseZ;
inline ExtAny __ext_Move;
inline ExtAny __ext_MoveFileW;
inline ExtAny __ext_MoveNext;
inline ExtAny __ext_MoveToEx;
inline ExtAny __ext_MoveWindow;
inline ExtAny __ext_Msg;
inline ExtAny __ext_MsgWaitForMultipleObjects;
inline ExtAny __ext_MulDiv;
inline ExtAny __ext_MultiByteToWideChar;
inline ExtAny __ext_NAN;
inline ExtAny __ext_NT;
inline ExtAny __ext_NULL;
inline ExtAny __ext_Native;
inline ExtAny __ext_Navigate;
inline ExtAny __ext_NewAssoc;
inline ExtAny __ext_NewNode;
inline ExtAny __ext_NormalizeHit;
inline ExtAny __ext_Notification;
inline ExtAny __ext_Notify;
inline ExtAny __ext_NotifyAllInPlace;
inline ExtAny __ext_NotifyAllItems;
inline ExtAny __ext_NotifyClient;
inline ExtAny __ext_NotifyFloatingWindows;
inline ExtAny __ext_NullFile;
inline ExtAny __ext_ODBC;
inline ExtAny __ext_OF;
inline ExtAny __ext_ORDER;
inline ExtAny __ext_Object;
inline ExtAny __ext_ObjectLink;
inline ExtAny __ext_Objects;
inline ExtAny __ext_OffsetClipRgn;
inline ExtAny __ext_OffsetRect;
inline ExtAny __ext_OffsetRgn;
inline ExtAny __ext_OffsetViewportOrgEx;
inline ExtAny __ext_OffsetWindowOrgEx;
inline ExtAny __ext_Ole1Class;
inline ExtAny __ext_OleCreate;
inline ExtAny __ext_OleCreateFromData;
inline ExtAny __ext_OleCreateFromFile;
inline ExtAny __ext_OleCreateLinkFromData;
inline ExtAny __ext_OleCreateLinkToFile;
inline ExtAny __ext_OleCreateMenuDescriptor;
inline ExtAny __ext_OleCreateStaticFromData;
inline ExtAny __ext_OleDestroyMenuDescriptor;
inline ExtAny __ext_OleDuplicateData;
inline ExtAny __ext_OleFlushClipboard;
inline ExtAny __ext_OleGetClipboard;
inline ExtAny __ext_OleGetIconOfClass;
inline ExtAny __ext_OleInitialize;
inline ExtAny __ext_OleIsCurrentClipboard;
inline ExtAny __ext_OleIsRunning;
inline ExtAny __ext_OleLoad;
inline ExtAny __ext_OleLoadFromStream;
inline ExtAny __ext_OleLockRunning;
inline ExtAny __ext_OleQueryCreateFromData;
inline ExtAny __ext_OleQueryLinkFromData;
inline ExtAny __ext_OleRegEnumVerbs;
inline ExtAny __ext_OleRegGetMiscStatus;
inline ExtAny __ext_OleRegGetUserType;
inline ExtAny __ext_OleRun;
inline ExtAny __ext_OleSave;
inline ExtAny __ext_OleSaveToStream;
inline ExtAny __ext_OleSetClipboard;
inline ExtAny __ext_OleSetContainedObject;
inline ExtAny __ext_OleSetMenuDescriptor;
inline ExtAny __ext_OleTranslateAccelerator;
inline ExtAny __ext_OleUIAddVerbMenuW;
inline ExtAny __ext_OleUIBusyW;
inline ExtAny __ext_OleUIChangeIconW;
inline ExtAny __ext_OleUIChangeSourceW;
inline ExtAny __ext_OleUIConvertW;
inline ExtAny __ext_OleUIEditLinksW;
inline ExtAny __ext_OleUIInsertObjectW;
inline ExtAny __ext_OleUIObjectPropertiesW;
inline ExtAny __ext_OleUIPasteSpecialW;
inline ExtAny __ext_OleUIUpdateLinksW;
inline ExtAny __ext_OleUninitialize;
inline ExtAny __ext_OnButtonDown;
inline ExtAny __ext_OnButtonUp;
inline ExtAny __ext_OnCharEffect;
inline ExtAny __ext_OnCreateHelper;
inline ExtAny __ext_OnDisplayChange;
inline ExtAny __ext_OnEditFindReplace;
inline ExtAny __ext_OnEvent;
inline ExtAny __ext_OnExecOleCmd;
inline ExtAny __ext_OnFileNew;
inline ExtAny __ext_OnIdleUpdateCmdUI;
inline ExtAny __ext_OnKey;
inline ExtAny __ext_OnLButtonDown;
inline ExtAny __ext_OnMDIActivate;
inline ExtAny __ext_OnNcCalcSize;
inline ExtAny __ext_OnNcHitTest;
inline ExtAny __ext_OnParaAlign;
inline ExtAny __ext_OnPreviewClose;
inline ExtAny __ext_OnSelchangePictProp;
inline ExtAny __ext_OnSelchangePropname;
inline ExtAny __ext_OnSetSizeHelper;
inline ExtAny __ext_OnSetText;
inline ExtAny __ext_OnUpdateCharEffect;
inline ExtAny __ext_OnUpdateParaAlign;
inline ExtAny __ext_OnWndMsg;
inline ExtAny __ext_Open;
inline ExtAny __ext_OpenPrinterW;
inline ExtAny __ext_OpenRequest;
inline ExtAny __ext_Ordinal_1;
inline ExtAny __ext_Ordinal_10;
inline ExtAny __ext_Ordinal_101;
inline ExtAny __ext_Ordinal_104;
inline ExtAny __ext_Ordinal_11;
inline ExtAny __ext_Ordinal_111;
inline ExtAny __ext_Ordinal_112;
inline ExtAny __ext_Ordinal_113;
inline ExtAny __ext_Ordinal_114;
inline ExtAny __ext_Ordinal_115;
inline ExtAny __ext_Ordinal_116;
inline ExtAny __ext_Ordinal_12;
inline ExtAny __ext_Ordinal_148;
inline ExtAny __ext_Ordinal_149;
inline ExtAny __ext_Ordinal_15;
inline ExtAny __ext_Ordinal_16;
inline ExtAny __ext_Ordinal_161;
inline ExtAny __ext_Ordinal_162;
inline ExtAny __ext_Ordinal_163;
inline ExtAny __ext_Ordinal_17;
inline ExtAny __ext_Ordinal_18;
inline ExtAny __ext_Ordinal_185;
inline ExtAny __ext_Ordinal_19;
inline ExtAny __ext_Ordinal_2;
inline ExtAny __ext_Ordinal_20;
inline ExtAny __ext_Ordinal_21;
inline ExtAny __ext_Ordinal_22;
inline ExtAny __ext_Ordinal_23;
inline ExtAny __ext_Ordinal_24;
inline ExtAny __ext_Ordinal_25;
inline ExtAny __ext_Ordinal_26;
inline ExtAny __ext_Ordinal_27;
inline ExtAny __ext_Ordinal_3;
inline ExtAny __ext_Ordinal_36;
inline ExtAny __ext_Ordinal_37;
inline ExtAny __ext_Ordinal_38;
inline ExtAny __ext_Ordinal_39;
inline ExtAny __ext_Ordinal_4;
inline ExtAny __ext_Ordinal_40;
inline ExtAny __ext_Ordinal_411;
inline ExtAny __ext_Ordinal_417;
inline ExtAny __ext_Ordinal_418;
inline ExtAny __ext_Ordinal_419;
inline ExtAny __ext_Ordinal_420;
inline ExtAny __ext_Ordinal_421;
inline ExtAny __ext_Ordinal_5;
inline ExtAny __ext_Ordinal_51;
inline ExtAny __ext_Ordinal_52;
inline ExtAny __ext_Ordinal_55;
inline ExtAny __ext_Ordinal_56;
inline ExtAny __ext_Ordinal_6;
inline ExtAny __ext_Ordinal_7;
inline ExtAny __ext_Ordinal_8;
inline ExtAny __ext_Ordinal_9;
inline ExtAny __ext_Ordinal_94;
inline ExtAny __ext_Origin;
inline ExtAny __ext_OsErrorToException;
inline ExtAny __ext_OutputDebugStringW;
inline ExtAny __ext_OutputString;
inline ExtAny __ext_OwnerLink;
inline ExtAny __ext_PEBG;
inline ExtAny __ext_PTR_DAT_1800e87e8;
inline ExtAny __ext_PTR_PTR_1800fb4c8;
inline ExtAny __ext_PTR_PTR_1800fb510;
inline ExtAny __ext_PTR_PTR_1800fb518;
inline ExtAny __ext_PTR_u_GET_1800fb3d0;
inline ExtAny __ext_PVar2;
inline ExtAny __ext_PX_Bool;
inline ExtAny __ext_PX_Currency;
inline ExtAny __ext_PX_Font;
inline ExtAny __ext_PX_IUnknown;
inline ExtAny __ext_PX_Long;
inline ExtAny __ext_PX_String;
inline ExtAny __ext_PX_ULong;
inline ExtAny __ext_PX_UShort;
inline ExtAny __ext_PageSetupDlgW;
inline ExtAny __ext_PaginateTo;
inline ExtAny __ext_PaintHookProc;
inline ExtAny __ext_Panel;
inline ExtAny __ext_ParseLast;
inline ExtAny __ext_ParseParamFlag;
inline ExtAny __ext_ParseParamNotFlag;
inline ExtAny __ext_PatBlt;
inline ExtAny __ext_PeekMessageW;
inline ExtAny __ext_PhysicalAddress;
inline ExtAny __ext_PlayMetaFile;
inline ExtAny __ext_PlayMetaFileRecord;
inline ExtAny __ext_PolyBezierTo;
inline ExtAny __ext_PolyDraw;
inline ExtAny __ext_PolylineTo;
inline ExtAny __ext_PostMessageW;
inline ExtAny __ext_PostModal;
inline ExtAny __ext_PostModalDialog;
inline ExtAny __ext_PostQuitMessage;
inline ExtAny __ext_PostThreadMessageW;
inline ExtAny __ext_PreCompareItem;
inline ExtAny __ext_PreDeleteItem;
inline ExtAny __ext_PreDrawItem;
inline ExtAny __ext_PreMeasureItem;
inline ExtAny __ext_PreModal;
inline ExtAny __ext_PreModalDialog;
inline ExtAny __ext_PrepareAndExecute;
inline ExtAny __ext_PrepareCtrl;
inline ExtAny __ext_PrepareUpdateHstmt;
inline ExtAny __ext_PreviewPages;
inline ExtAny __ext_PrintDlgW;
inline ExtAny __ext_PrintInsideRect;
inline ExtAny __ext_PrintPage;
inline ExtAny __ext_PrinterDPtoScreenDP;
inline ExtAny __ext_ProcessHelpMsg;
inline ExtAny __ext_PropertySheetW;
inline ExtAny __ext_Protect;
inline ExtAny __ext_PtInRect;
inline ExtAny __ext_PtVisible;
inline ExtAny __ext_PushStackArgs;
inline ExtAny __ext_QuadPart;
inline ExtAny __ext_QueryAggregates;
inline ExtAny __ext_QueryDefHandler;
inline ExtAny __ext_QueryInterface;
inline ExtAny __ext_QueryPerformanceCounter;
inline __Opaque __ext_RICHED32;
inline ExtAny __ext_RICHEDIT;
inline ExtAny __ext_RStack_90;
inline ExtAny __ext_ReBarWindow32;
inline ExtAny __ext_ReadClass;
inline ExtAny __ext_ReadClassStg;
inline ExtAny __ext_ReadClassStm;
inline ExtAny __ext_ReadFile;
inline ExtAny __ext_ReadFmtUserTypeStg;
inline ExtAny __ext_ReadFromArchive;
inline ExtAny __ext_ReadItemFlat;
inline ExtAny __ext_ReadNameDictFromStream;
inline ExtAny __ext_ReadString;
inline ExtAny __ext_RealizePalette;
inline ExtAny __ext_ReallocLongBinary;
inline ExtAny __ext_RebindParams;
inline ExtAny __ext_Recent;
inline ExtAny __ext_RectVisible;
inline ExtAny __ext_Rectangle;
inline ExtAny __ext_RedrawWindow;
inline ExtAny __ext_ReflectChildNotify;
inline ExtAny __ext_ReflectLastMsg;
inline ExtAny __ext_RegCloseKey;
inline ExtAny __ext_RegCreateKeyExW;
inline ExtAny __ext_RegDeleteKeyExW;
inline ExtAny __ext_RegDeleteValueW;
inline ExtAny __ext_RegEnumKeyW;
inline ExtAny __ext_RegOpenKeyExW;
inline ExtAny __ext_RegQueryValueExW;
inline ExtAny __ext_RegQueryValueW;
inline ExtAny __ext_RegSetValueExW;
inline ExtAny __ext_RegSetValueW;
inline ExtAny __ext_RegionSize;
inline ExtAny __ext_Register;
inline ExtAny __ext_RegisterBindStatusCallback;
inline ExtAny __ext_RegisterClassW;
inline ExtAny __ext_RegisterClipboardFormatW;
inline ExtAny __ext_RegisterDragDrop;
inline ExtAny __ext_RegisterWindowMessageW;
inline ExtAny __ext_Release;
inline ExtAny __ext_ReleaseBuffer;
inline ExtAny __ext_ReleaseCaches;
inline ExtAny __ext_ReleaseCapture;
inline ExtAny __ext_ReleaseDC;
inline ExtAny __ext_ReleaseDispatch;
inline ExtAny __ext_ReleaseDocSite;
inline ExtAny __ext_ReleaseFont;
inline ExtAny __ext_ReleaseMutex;
inline ExtAny __ext_ReleaseRows;
inline ExtAny __ext_ReleaseSRWLockExclusive;
inline ExtAny __ext_ReleaseSemaphore;
inline ExtAny __ext_ReleaseStgMedium;
inline ExtAny __ext_Reload;
inline ExtAny __ext_RemoveAll;
inline ExtAny __ext_RemoveControlBar;
inline ExtAny __ext_RemoveFrameWnd;
inline ExtAny __ext_RemoveImageList;
inline ExtAny __ext_RemoveMenu;
inline ExtAny __ext_RemovePage;
inline ExtAny __ext_RemovePlaceHolder;
inline ExtAny __ext_RemovePropW;
inline ExtAny __ext_ReplaceFile;
inline ExtAny __ext_ReplaceTextW;
inline ExtAny __ext_ResetTimer;
inline ExtAny __ext_ResizeOpenControl;
inline ExtAny __ext_ResolveDelayLoadedAPI;
inline ExtAny __ext_RestoreDC;
inline ExtAny __ext_ResumeThread;
inline ExtAny __ext_ReuseDDElParam;
inline ExtAny __ext_Revoke;
inline ExtAny __ext_RevokeDragDrop;
inline ExtAny __ext_Rich;
inline ExtAny __ext_RichEdit;
inline ExtAny __ext_RtlCaptureContext;
inline ExtAny __ext_RtlLookupFunctionEntry;
inline ExtAny __ext_RtlVirtualUnwind;
inline ExtAny __ext_Runtime;
inline ExtAny __ext_S1010;
inline ExtAny __ext_S1C00;
inline ExtAny __ext_SBORROW4;
inline ExtAny __ext_SCROLLBAR;
inline ExtAny __ext_SET;
inline ExtAny __ext_SEXT816;
inline ExtAny __ext_SHGetFileInfoW;
inline ExtAny __ext_SQLAllocConnect;
inline ExtAny __ext_SQLAllocEnv;
inline ExtAny __ext_SQLAllocStmt;
inline ExtAny __ext_SQLBindCol;
inline ExtAny __ext_SQLBindParameter;
inline ExtAny __ext_SQLCancel;
inline ExtAny __ext_SQLDescribeCol;
inline ExtAny __ext_SQLDisconnect;
inline ExtAny __ext_SQLDriverConnect;
inline ExtAny __ext_SQLError;
inline ExtAny __ext_SQLExecDirect;
inline ExtAny __ext_SQLExecute;
inline ExtAny __ext_SQLExtendedFetch;
inline ExtAny __ext_SQLFetch;
inline ExtAny __ext_SQLFreeConnect;
inline ExtAny __ext_SQLFreeEnv;
inline ExtAny __ext_SQLFreeStmt;
inline ExtAny __ext_SQLGetCursorName;
inline ExtAny __ext_SQLGetData;
inline ExtAny __ext_SQLGetFunctions;
inline ExtAny __ext_SQLGetInfo;
inline ExtAny __ext_SQLGetStmtOption;
inline ExtAny __ext_SQLMoreResults;
inline ExtAny __ext_SQLNumResultCols;
inline ExtAny __ext_SQLParamData;
inline ExtAny __ext_SQLPrepare;
inline ExtAny __ext_SQLPutData;
inline ExtAny __ext_SQLRowCount;
inline ExtAny __ext_SQLSetConnectOption;
inline ExtAny __ext_SQLSetPos;
inline ExtAny __ext_SQLSetStmtOption;
inline ExtAny __ext_SQLTransact;
inline ExtAny __ext_STATIC;
inline ExtAny __ext_SVar1;
inline ExtAny __ext_SVar2;
inline ExtAny __ext_SVar3;
inline ExtAny __ext_SVar4;
inline ExtAny __ext_SameAsSelected;
inline ExtAny __ext_Sans;
inline ExtAny __ext_SaveDC;
inline ExtAny __ext_SaveEmbedding;
inline ExtAny __ext_SaveFocusControl;
inline ExtAny __ext_SaveModifiedPrompt;
inline ExtAny __ext_SaveState;
inline ExtAny __ext_SaveStdProfileSettings;
inline ExtAny __ext_ScaleViewportExtEx;
inline ExtAny __ext_ScaleWindowExtEx;
inline ExtAny __ext_ScreenCX;
inline ExtAny __ext_ScreenCY;
inline ExtAny __ext_ScreenToClient;
inline ExtAny __ext_ScrollToDevicePosition;
inline ExtAny __ext_ScrollWindow;
inline ExtAny __ext_ScrollWindowEx;
inline ExtAny __ext_SearchPathW;
inline ExtAny __ext_SelectClipPath;
inline ExtAny __ext_SelectClipRgn;
inline ExtAny __ext_SelectFontFromList;
inline ExtAny __ext_SelectFontObject;
inline ExtAny __ext_SelectObject;
inline ExtAny __ext_SelectPalette;
inline ExtAny __ext_Self;
inline ExtAny __ext_SendAdvise;
inline ExtAny __ext_SendChildNotifyLastMsg;
inline ExtAny __ext_SendChunk;
inline ExtAny __ext_SendDlgItemMessageA;
inline ExtAny __ext_SendDlgItemMessageW;
inline ExtAny __ext_SendLongBinaryData;
inline ExtAny __ext_SendMessageToDescendants;
inline ExtAny __ext_SendMessageW;
inline ExtAny __ext_SendRequest;
inline ExtAny __ext_SendRequestEx;
inline ExtAny __ext_SerializeElements;
inline ExtAny __ext_Serif;
inline ExtAny __ext_Set;
inline ExtAny __ext_SetAbortProc;
inline ExtAny __ext_SetActivePage;
inline ExtAny __ext_SetActiveView;
inline ExtAny __ext_SetActiveWindow;
inline ExtAny __ext_SetArcDirection;
inline ExtAny __ext_SetAt;
inline ExtAny __ext_SetAtGrow;
inline ExtAny __ext_SetBkColor;
inline ExtAny __ext_SetBkMode;
inline ExtAny __ext_SetBrushOrgEx;
inline ExtAny __ext_SetButton;
inline ExtAny __ext_SetButtons;
inline ExtAny __ext_SetCapture;
inline ExtAny __ext_SetCharFormat;
inline ExtAny __ext_SetCheck;
inline ExtAny __ext_SetColorAdjustment;
inline ExtAny __ext_SetColorProp;
inline ExtAny __ext_SetConcurrencyAndCursorType;
inline ExtAny __ext_SetControlStatus;
inline ExtAny __ext_SetConvertStg;
inline ExtAny __ext_SetCurrency;
inline ExtAny __ext_SetCurrentPage;
inline ExtAny __ext_SetCursor;
inline ExtAny __ext_SetCursorPos;
inline ExtAny __ext_SetData;
inline ExtAny __ext_SetDateTime;
inline ExtAny __ext_SetDirtyFieldStatus;
inline ExtAny __ext_SetDlgItemInt;
inline ExtAny __ext_SetDlgItemTextW;
inline ExtAny __ext_SetDockState;
inline ExtAny __ext_SetEndOfFile;
inline ExtAny __ext_SetErrorMode;
inline ExtAny __ext_SetEvent;
inline ExtAny __ext_SetExtent;
inline ExtAny __ext_SetFieldDirty;
inline ExtAny __ext_SetFieldNull;
inline ExtAny __ext_SetFileAttributesW;
inline ExtAny __ext_SetFilePointer;
inline ExtAny __ext_SetFileSecurityW;
inline ExtAny __ext_SetFileTime;
inline ExtAny __ext_SetFocus;
inline ExtAny __ext_SetFont;
inline ExtAny __ext_SetFontProps;
inline ExtAny __ext_SetForegroundWindow;
inline ExtAny __ext_SetHelpCapture;
inline ExtAny __ext_SetIconicMetafile;
inline ExtAny __ext_SetInitialSize;
inline ExtAny __ext_SetItemRects;
inline ExtAny __ext_SetLastError;
inline ExtAny __ext_SetLayout;
inline ExtAny __ext_SetMapMode;
inline ExtAny __ext_SetMapperFlags;
inline ExtAny __ext_SetMenu;
inline ExtAny __ext_SetMenuItemBitmaps;
inline ExtAny __ext_SetModifiedFlag;
inline ExtAny __ext_SetName;
inline ExtAny __ext_SetNullParamStatus;
inline ExtAny __ext_SetPaneText;
inline ExtAny __ext_SetParaFormat;
inline ExtAny __ext_SetParent;
inline ExtAny __ext_SetPictureProp;
inline ExtAny __ext_SetPolyFillMode;
inline ExtAny __ext_SetPrintDevice;
inline ExtAny __ext_SetPropW;
inline ExtAny __ext_SetPropsetData;
inline ExtAny __ext_SetROP2;
inline ExtAny __ext_SetReadBufferSize;
inline ExtAny __ext_SetRect;
inline ExtAny __ext_SetRectEmpty;
inline ExtAny __ext_SetRectRgn;
inline ExtAny __ext_SetRegistryKey;
inline ExtAny __ext_SetScaleToFitSize;
inline ExtAny __ext_SetScaledSize;
inline ExtAny __ext_SetScreenSize;
inline ExtAny __ext_SetScrollInfo;
inline ExtAny __ext_SetScrollPos;
inline ExtAny __ext_SetScrollRange;
inline ExtAny __ext_SetScrollStyle;
inline ExtAny __ext_SetSelectionCheck;
inline ExtAny __ext_SetSize;
inline ExtAny __ext_SetSizes;
inline ExtAny __ext_SetState;
inline ExtAny __ext_SetStretchBltMode;
inline ExtAny __ext_SetTemplate;
inline ExtAny __ext_SetText;
inline ExtAny __ext_SetTextAlign;
inline ExtAny __ext_SetTextCharacterExtra;
inline ExtAny __ext_SetTextColor;
inline ExtAny __ext_SetTextJustification;
inline ExtAny __ext_SetThreadPriority;
inline ExtAny __ext_SetTimer;
inline ExtAny __ext_SetUnhandledExceptionFilter;
inline ExtAny __ext_SetUpdateMethod;
inline ExtAny __ext_SetViewportExtEx;
inline ExtAny __ext_SetViewportOrgEx;
inline ExtAny __ext_SetWindowContextHelpId;
inline ExtAny __ext_SetWindowExtEx;
inline ExtAny __ext_SetWindowLongPtrW;
inline ExtAny __ext_SetWindowLongW;
inline ExtAny __ext_SetWindowOrgEx;
inline ExtAny __ext_SetWindowPlacement;
inline ExtAny __ext_SetWindowPos;
inline ExtAny __ext_SetWindowTextW;
inline ExtAny __ext_SetWindowsHookExW;
inline ExtAny __ext_Settings;
inline ExtAny __ext_Shell;
inline ExtAny __ext_ShellNew;
inline ExtAny __ext_ShowControlBar;
inline ExtAny __ext_ShowOwnedPopups;
inline ExtAny __ext_ShowOwnedWindows;
inline ExtAny __ext_ShowScrollBar;
inline ExtAny __ext_ShowWindow;
inline ExtAny __ext_Sink;
inline ExtAny __ext_SizeMinReq;
inline ExtAny __ext_SizeToContent;
inline ExtAny __ext_SizeToolBar;
inline ExtAny __ext_SizeofResource;
inline ExtAny __ext_SkipDeletedRecords;
inline ExtAny __ext_Sleep;
inline ExtAny __ext_SleepConditionVariableSRW;
inline ExtAny __ext_Small;
inline ExtAny __ext_Socket;
inline ExtAny __ext_Software;
inline ExtAny __ext_Source;
inline ExtAny __ext_StackLimit;
inline ExtAny __ext_StartDocW;
inline ExtAny __ext_StartPage;
inline ExtAny __ext_State;
inline ExtAny __ext_StgCreateDocfile;
inline ExtAny __ext_StgCreateDocfileOnILockBytes;
inline ExtAny __ext_StgIsStorageFile;
inline ExtAny __ext_StgOpenStorage;
inline ExtAny __ext_StgOpenStorageOnILockBytes;
inline ExtAny __ext_StoreFields;
inline ExtAny __ext_Stream;
inline ExtAny __ext_Stretch;
inline ExtAny __ext_StretchDIBits;
inline ExtAny __ext_StringFromCLSID;
inline ExtAny __ext_StringFromGUID2;
inline ExtAny __ext_SubclassWindow;
inline ExtAny __ext_Subroutine;
inline ExtAny __ext_Summary;
inline ExtAny __ext_SupportsIPrint;
inline ExtAny __ext_SuspendThread;
inline ExtAny __ext_SysAnimate32;
inline ExtAny __ext_SysDateTimePick32;
inline ExtAny __ext_SysHeader32;
inline ExtAny __ext_SysIPAddress32;
inline ExtAny __ext_SysListView32;
inline ExtAny __ext_SysMonthCal32;
inline ExtAny __ext_SysTabControl32;
inline ExtAny __ext_SysTreeView32;
inline ExtAny __ext_System;
inline ExtAny __ext_SystemParametersInfoA;
inline ExtAny __ext_SystemParametersInfoW;
inline ExtAny __ext_SystemTimeToFileTime;
inline ExtAny __ext_TYPELIB;
inline ExtAny __ext_TabbedTextOutW;
inline ExtAny __ext_Terminal;
inline ExtAny __ext_TerminateProcess;
inline ExtAny __ext_Text;
inline ExtAny __ext_TextOutW;
inline ExtAny __ext_This;
inline ExtAny __ext_ThreadLocalStoragePointer;
inline ExtAny __ext_ThreadingModel;
inline ExtAny __ext_ThrowError;
inline ExtAny __ext_TlsAlloc;
inline ExtAny __ext_TlsFree;
inline ExtAny __ext_TlsGetValue;
inline ExtAny __ext_TlsSetValue;
inline ExtAny __ext_ToVariant;
inline ExtAny __ext_Too;
inline ExtAny __ext_ToolbarWindow32;
inline ExtAny __ext_Track;
inline ExtAny __ext_TrackHandle;
inline ExtAny __ext_TrackPopupMenu;
inline ExtAny __ext_TranslateAcceleratorW;
inline ExtAny __ext_TranslateColumnNo;
inline ExtAny __ext_TranslateMDISysAccel;
inline ExtAny __ext_TranslateMessage;
inline ExtAny __ext_Treating;
inline ExtAny __ext_UI;
inline ExtAny __ext_UIActivateControl;
inline ExtAny __ext_UIDeactivateIfNecessary;
inline ExtAny __ext_UNION;
inline ExtAny __ext_UNK_18007621c;
inline ExtAny __ext_UNK_180079c43;
inline ExtAny __ext_UNK_18007ebad;
inline ExtAny __ext_UNK_18007ef27;
inline ExtAny __ext_UNK_18007f53f;
inline ExtAny __ext_UNK_1800a3a38;
inline ExtAny __ext_UNLOCK;
inline ExtAny __ext_UNRECOVERED_JUMPTABLE;
inline ExtAny __ext_UPDATE;
inline ExtAny __ext_USER32;
inline ExtAny __ext_UStack_26c;
inline ExtAny __ext_UStack_270;
inline ExtAny __ext_UStack_274;
inline ExtAny __ext_UStack_84;
inline ExtAny __ext_UVar1;
inline ExtAny __ext_UVar2;
inline ExtAny __ext_UVar3;
inline ExtAny __ext_UVar4;
inline ExtAny __ext_UVar5;
inline ExtAny __ext_UVar6;
inline ExtAny __ext_UVar8;
inline ExtAny __ext_UnbindFieldsForUpdate;
inline ExtAny __ext_UnhandledExceptionFilter;
inline ExtAny __ext_UnhookWindowsHookEx;
inline ExtAny __ext_Unicode;
inline ExtAny __ext_UnionRect;
inline ExtAny __ext_Unlock;
inline ExtAny __ext_UnlockFile;
inline ExtAny __ext_UnpackDDElParam;
inline ExtAny __ext_UnrealizeObject;
inline ExtAny __ext_Unregister;
inline ExtAny __ext_UnregisterClassW;
inline ExtAny __ext_Unregserver;
inline ExtAny __ext_UpdateAllPanes;
inline ExtAny __ext_UpdateBars;
inline ExtAny __ext_UpdateClientEdge;
inline ExtAny __ext_UpdateFrameTitleForDocument;
inline ExtAny __ext_UpdateInsertDelete;
inline ExtAny __ext_UpdateItemType;
inline ExtAny __ext_UpdateObjectCache;
inline ExtAny __ext_UpdatePrinterSelection;
inline ExtAny __ext_UpdateRegistry;
inline ExtAny __ext_UpdateSampleFont;
inline ExtAny __ext_UpdateState;
inline ExtAny __ext_UpdateSysColors;
inline ExtAny __ext_UpdateSysMetrics;
inline ExtAny __ext_UpdateTipText;
inline ExtAny __ext_UpdateUsingHostObj;
inline ExtAny __ext_UpdateVisibleLock;
inline ExtAny __ext_UpdateWindow;
inline ExtAny __ext_VALUES;
inline ExtAny __ext_ValidateRect;
inline ExtAny __ext_VerifyConnect;
inline ExtAny __ext_VerifyCursorSupport;
inline ExtAny __ext_VerifyDriverBehavior;
inline ExtAny __ext_VirtualAddress;
inline ExtAny __ext_VirtualAlloc;
inline ExtAny __ext_VirtualProtect;
inline ExtAny __ext_VirtualQuery;
inline ExtAny __ext_Visible;
inline ExtAny __ext_WARNING;
inline ExtAny __ext_WHERE;
inline __Opaque __ext_WININET;
inline ExtAny __ext_WStack_60;
inline ExtAny __ext_WVar1;
inline ExtAny __ext_WVar2;
inline ExtAny __ext_WVar3;
inline ExtAny __ext_WVar5;
inline ExtAny __ext_WVar7;
inline ExtAny __ext_WaitForMultipleObjects;
inline ExtAny __ext_WaitForSingleObject;
inline ExtAny __ext_WaitMessage;
inline ExtAny __ext_WakeAllConditionVariable;
inline ExtAny __ext_WheelScrollLines;
inline ExtAny __ext_WideCharToMultiByte;
inline ExtAny __ext_WinHelpW;
inline ExtAny __ext_WindowFromDC;
inline ExtAny __ext_WindowFromPoint;
inline ExtAny __ext_Windows;
inline ExtAny __ext_WrapToolBar;
inline ExtAny __ext_Write;
inline ExtAny __ext_WriteClass;
inline ExtAny __ext_WriteClassStg;
inline ExtAny __ext_WriteClassStm;
inline ExtAny __ext_WriteFile;
inline ExtAny __ext_WriteFmtUserTypeStg;
inline ExtAny __ext_WriteItemFlat;
inline ExtAny __ext_WriteNameDictToStream;
inline ExtAny __ext_WritePrivateProfileStringW;
inline ExtAny __ext_WriteProfileInt;
inline ExtAny __ext_WriteToArchive;
inline ExtAny __ext_WspiapiClone;
inline ExtAny __ext_WspiapiFreeAddrInfo;
inline ExtAny __ext_WspiapiGetAddrInfo;
inline ExtAny __ext_WspiapiGetNameInfo;
inline ExtAny __ext_WspiapiLegacyFreeAddrInfo;
inline ExtAny __ext_WspiapiLookupNode;
inline ExtAny __ext_WspiapiNewAddrInfo;
inline ExtAny __ext_WspiapiParseV4Address;
inline ExtAny __ext_WspiapiQueryDNS;
inline ExtAny __ext_WspiapiStrdup;
inline ExtAny __ext_X;
inline ExtAny __ext_XAdviseSink_vftable;
inline ExtAny __ext_XAmbientProps_vftable;
inline ExtAny __ext_XBoundObjectSite_vftable;
inline ExtAny __ext_XClassFactory_vftable;
inline ExtAny __ext_XConnPt_vftable;
inline ExtAny __ext_XDataObject_vftable;
inline ExtAny __ext_XDropSource_vftable;
inline ExtAny __ext_XDropTarget_vftable;
inline ExtAny __ext_XEnumVOID_vftable;
inline ExtAny __ext_XEventConnPt_XEventConnPt;
inline ExtAny __ext_XEventSink_vftable;
inline ExtAny __ext_XFontNotification_vftable;
inline ExtAny __ext_XMessageFilter_vftable;
inline ExtAny __ext_XNotifyDBEvents_vftable;
inline ExtAny __ext_XOleCache_vftable;
inline ExtAny __ext_XOleClientSite_vftable;
inline ExtAny __ext_XOleCommandTarget_vftable;
inline ExtAny __ext_XOleContainer_vftable;
inline ExtAny __ext_XOleControlSite_vftable;
inline ExtAny __ext_XOleControl_vftable;
inline ExtAny __ext_XOleDocumentSite_vftable;
inline ExtAny __ext_XOleDocumentView_vftable;
inline ExtAny __ext_XOleDocument_vftable;
inline ExtAny __ext_XOleIPFrame_vftable;
inline ExtAny __ext_XOleIPSite_vftable;
inline ExtAny __ext_XOleInPlaceActiveObject_vftable;
inline ExtAny __ext_XOleInPlaceFrame_vftable;
inline ExtAny __ext_XOleInPlaceObject_vftable;
inline ExtAny __ext_XOleItemContainer_vftable;
inline ExtAny __ext_XOleObject_vftable;
inline ExtAny __ext_XOleUIObjInfo_vftable;
inline ExtAny __ext_XPerPropertyBrowsing_vftable;
inline ExtAny __ext_XPersistFile_vftable;
inline ExtAny __ext_XPersistMemory_vftable;
inline ExtAny __ext_XPersistPropertyBag_vftable;
inline ExtAny __ext_XPersistStorage_vftable;
inline ExtAny __ext_XPersistStreamInit_vftable;
inline ExtAny __ext_XPointerInactive_vftable;
inline ExtAny __ext_XPos;
inline ExtAny __ext_XPrint_vftable;
inline ExtAny __ext_XPropConnPt_XPropConnPt;
inline ExtAny __ext_XPropNotifySink_vftable;
inline ExtAny __ext_XPropertyNotifySink_vftable;
inline ExtAny __ext_XPropertyPage_vftable;
inline ExtAny __ext_XProvideClassInfo_vftable;
inline ExtAny __ext_XQuickActivate_vftable;
inline ExtAny __ext_XRichEditOleCallback_vftable;
inline ExtAny __ext_XRowsetNotify_vftable;
inline ExtAny __ext_XSpecifyPropertyPages_vftable;
inline ExtAny __ext_XViewObject_vftable;
inline ExtAny __ext_Y;
inline ExtAny __ext_YAHPEAUHINSTANCE__;
inline ExtAny __ext_YAPEAUHINSTANCE__;
inline ExtAny __ext_YAXH;
inline ExtAny __ext_YPos;
inline ExtAny __ext_Z;
inline ExtAny __ext_ZEXT216;
inline ExtAny __ext_ZEXT416;
inline ExtAny __ext_ZEXT816;
inline ExtAny __ext__0_1_;
inline ExtAny __ext__0_2_;
inline ExtAny __ext__0_4_;
inline ExtAny __ext__0_8_;
inline ExtAny __ext__12_4_;
inline ExtAny __ext__12_8_;
inline ExtAny __ext__16_4_;
inline ExtAny __ext__16_8_;
inline ExtAny __ext__1_1_;
inline ExtAny __ext__1_3_;
inline ExtAny __ext__1_7_;
inline ExtAny __ext__20_8_;
inline ExtAny __ext__24_8_;
inline ExtAny __ext__28_4_;
inline ExtAny __ext__28_8_;
inline ExtAny __ext__2_1_;
inline ExtAny __ext__2_2_;
inline ExtAny __ext__2_6_;
inline ExtAny __ext__36_4_;
inline ExtAny __ext__36_8_;
inline ExtAny __ext__3_1_;
inline ExtAny __ext__40_4_;
inline ExtAny __ext__44_4_;
inline ExtAny __ext__44_8_;
inline ExtAny __ext__48_4_;
inline ExtAny __ext__4_2_;
inline ExtAny __ext__4_4_;
inline ExtAny __ext__4_8_;
inline ExtAny __ext__52_8_;
inline ExtAny __ext__60_4_;
inline ExtAny __ext__6_2_;
inline ExtAny __ext__8_4_;
inline ExtAny __ext__8_8_;
inline ExtAny __ext__AFXCTL_ADVISE_INFO;
inline ExtAny __ext__AFXCTL_AMBIENT_CACHE;
inline ExtAny __ext__AFXCTL_UIACTIVE_INFO;
inline ExtAny __ext__AFX_BASE_MODULE_STATE;
inline ExtAny __ext__AFX_CHECKLIST_STATE;
inline ExtAny __ext__AFX_COLOR_STATE;
inline ExtAny __ext__AFX_DB_STATE;
inline ExtAny __ext__AFX_EDIT_STATE;
inline ExtAny __ext__AFX_MAIL_STATE;
inline ExtAny __ext__AFX_OCC_DIALOG_INFO;
inline ExtAny __ext__AFX_OLDPROPSHEETHEADER;
inline ExtAny __ext__AFX_OLE_STATE;
inline ExtAny __ext__AFX_PROPPAGEFONTINFO;
inline ExtAny __ext__AFX_RICHEDIT_STATE;
inline ExtAny __ext__AFX_SOCK_STATE;
inline ExtAny __ext__AFX_THREAD_STATE;
inline ExtAny __ext__AFX_WIN_STATE;
inline ExtAny __ext__AddBar;
inline ExtAny __ext__AfxAbbreviateName;
inline ExtAny __ext__AfxAbortProc;
inline ExtAny __ext__AfxActivationWndProc;
inline ExtAny __ext__AfxAdjustRectangle;
inline ExtAny __ext__AfxAppendFilterSuffix;
inline ExtAny __ext__AfxAtEndOfTabList;
inline ExtAny __ext__AfxBindHost;
inline ExtAny __ext__AfxBindStatusCallback;
inline ExtAny __ext__AfxCanSplitRowCol;
inline ExtAny __ext__AfxCbtFilterHook;
inline ExtAny __ext__AfxChangePropPageFont;
inline ExtAny __ext__AfxCheckDefPushButton;
inline ExtAny __ext__AfxChildWindowFromPoint;
inline ExtAny __ext__AfxCleanupDDPs;
inline ExtAny __ext__AfxClipLine;
inline ExtAny __ext__AfxCoCreateInstanceLic;
inline ExtAny __ext__AfxCoerceNumber;
inline ExtAny __ext__AfxCommDlgProc;
inline ExtAny __ext__AfxCompareClassName;
inline ExtAny __ext__AfxCompareSafeArrays;
inline ExtAny __ext__AfxConvertDialogUnitsToPixels;
inline ExtAny __ext__AfxConvertStringProp;
inline ExtAny __ext__AfxCopyBinaryData;
inline ExtAny __ext__AfxCopyBlob;
inline ExtAny __ext__AfxCopyGlobalMemory;
inline ExtAny __ext__AfxCopyPropValue;
inline ExtAny __ext__AfxCopyStgMedium;
inline ExtAny __ext__AfxCopyString;
inline ExtAny __ext__AfxCountPrefixedStringA;
inline ExtAny __ext__AfxCountPrefixedStringW;
inline ExtAny __ext__AfxCreateFontFromStream;
inline ExtAny __ext__AfxCreateMemoryStream;
inline ExtAny __ext__AfxCreateObjectFromStreamedPropset;
inline ExtAny __ext__AfxCreateOneDimArray;
inline ExtAny __ext__AfxCreateStreamOnFile;
inline ExtAny __ext__AfxCyFromString;
inline ExtAny __ext__AfxDateFromDouble;
inline ExtAny __ext__AfxDeferClientPos;
inline ExtAny __ext__AfxDeleteMetafilePict;
inline ExtAny __ext__AfxDeleteRegKey;
inline ExtAny __ext__AfxDispatchCall;
inline ExtAny __ext__AfxDispatchCheckICall;
inline ExtAny __ext__AfxDispatchCmdMsg;
inline ExtAny __ext__AfxDlgSetFocus;
inline ExtAny __ext__AfxDoubleFromDate;
inline ExtAny __ext__AfxDraw3DButtonFrame;
inline ExtAny __ext__AfxDraw3DFrame;
inline ExtAny __ext__AfxDrawBorders;
inline ExtAny __ext__AfxDrawFrame;
inline ExtAny __ext__AfxDrawMaskedBitmap;
inline ExtAny __ext__AfxEndOfLine;
inline ExtAny __ext__AfxExecOleCommandHelper;
inline ExtAny __ext__AfxFailMinMaxReal;
inline ExtAny __ext__AfxFailMinMaxWithFormat;
inline ExtAny __ext__AfxFillFormatEtc;
inline ExtAny __ext__AfxFillOleFileException;
inline ExtAny __ext__AfxFilterDropEffect;
inline ExtAny __ext__AfxFindDlgItem;
inline ExtAny __ext__AfxFindFirstDlgItem;
inline ExtAny __ext__AfxFindNextDlgItem;
inline ExtAny __ext__AfxFindNextMnem;
inline ExtAny __ext__AfxFindPopupMenuFromID;
inline ExtAny __ext__AfxGetArchiveStream;
inline ExtAny __ext__AfxGetChildControl;
inline ExtAny __ext__AfxGetClassIDFromStreamedPropset;
inline ExtAny __ext__AfxGetClipboardFormatConvertVBX;
inline ExtAny __ext__AfxGetClipboardFormatPersistPropset;
inline ExtAny __ext__AfxGetComCtlVersion;
inline ExtAny __ext__AfxGetDlgCode;
inline ExtAny __ext__AfxGetDropDownWidth;
inline ExtAny __ext__AfxGetMouseScrollLines;
inline ExtAny __ext__AfxGetNextMnem;
inline ExtAny __ext__AfxGetParkingWindow;
inline ExtAny __ext__AfxGetSizeOfVarType;
inline ExtAny __ext__AfxGetTopLevelWindow;
inline ExtAny __ext__AfxGetWindow32;
inline ExtAny __ext__AfxGrayBackgroundWndProc;
inline ExtAny __ext__AfxHandleActivate;
inline ExtAny __ext__AfxHandleSetCursor;
inline ExtAny __ext__AfxInitBlob;
inline ExtAny __ext__AfxInitCommonControls;
inline ExtAny __ext__AfxInitMaskFromBitmap;
inline ExtAny __ext__AfxInitPalette;
inline ExtAny __ext__AfxInitStreamDataFromBlobProp;
inline ExtAny __ext__AfxIsComboBoxControl;
inline ExtAny __ext__AfxIsEqualGUID;
inline ExtAny __ext__AfxIsSameFont;
inline ExtAny __ext__AfxIsSamePropValue;
inline ExtAny __ext__AfxIsSameUnknownObject;
inline ExtAny __ext__AfxLayoutRowCol;
inline ExtAny __ext__AfxLoadDotBitmap;
inline ExtAny __ext__AfxLoadObjectFromStreamedPropset;
inline ExtAny __ext__AfxLoadStreamFromPropset;
inline ExtAny __ext__AfxMapClientArea;
inline ExtAny __ext__AfxModifyStyle;
inline ExtAny __ext__AfxMsgFilterHook;
inline ExtAny __ext__AfxMultMultDivDiv;
inline ExtAny __ext__AfxNextControl;
inline ExtAny __ext__AfxOffsetTrackerRect;
inline ExtAny __ext__AfxOleCopyTargetDevice;
inline ExtAny __ext__AfxOleCreateDC;
inline ExtAny __ext__AfxOleCreateTargetDevice;
inline ExtAny __ext__AfxOleDateFromTm;
inline ExtAny __ext__AfxOleDoConvert;
inline ExtAny __ext__AfxOleDoTreatAsClass;
inline ExtAny __ext__AfxOleGetFirstMoniker;
inline ExtAny __ext__AfxOleGetLenFilePrefixOfMoniker;
inline ExtAny __ext__AfxOleGetObjectDescriptorData;
inline ExtAny __ext__AfxOleMakeSymbolTable;
inline ExtAny __ext__AfxOleMatchPropsetClipFormat;
inline ExtAny __ext__AfxOlePropertiesEnabled;
inline ExtAny __ext__AfxOriginalDefButton;
inline ExtAny __ext__AfxParseDisplayName;
inline ExtAny __ext__AfxParseURLWorker;
inline ExtAny __ext__AfxPeekAtClassIDInStream;
inline ExtAny __ext__AfxPostInitDialog;
inline ExtAny __ext__AfxPostTrailByte;
inline ExtAny __ext__AfxPreviewCloseProc;
inline ExtAny __ext__AfxQueryCStringInternetOption;
inline ExtAny __ext__AfxQueryInterface;
inline ExtAny __ext__AfxQueryStatusOleCommandHelper;
inline ExtAny __ext__AfxReadFromStream;
inline ExtAny __ext__AfxRecursiveRegDeleteKey;
inline ExtAny __ext__AfxRegDeleteKeySucceeded;
inline ExtAny __ext__AfxRegisterClipFormat;
inline ExtAny __ext__AfxRegisterWithIcon;
inline ExtAny __ext__AfxRelayToolTipMessage;
inline ExtAny __ext__AfxRelease;
inline ExtAny __ext__AfxReleaseParkingWindow;
inline ExtAny __ext__AfxRemoveDefaultButton;
inline ExtAny __ext__AfxSaveObjectInPropset;
inline ExtAny __ext__AfxSaveStreamDataAsBlobProp;
inline ExtAny __ext__AfxSetRegKey;
inline ExtAny __ext__AfxShiftState;
inline ExtAny __ext__AfxSimpleFloatParse;
inline ExtAny __ext__AfxSimpleScanf;
inline ExtAny __ext__AfxSizeComboToContent;
inline ExtAny __ext__AfxStringFromCy;
inline ExtAny __ext__AfxThreadEntry;
inline ExtAny __ext__AfxThrowOleFileException;
inline ExtAny __ext__AfxTmFromOleDate;
inline ExtAny __ext__AfxToggleAppearance;
inline ExtAny __ext__AfxToggleBorderStyle;
inline ExtAny __ext__AfxTryQIForBindHost;
inline ExtAny __ext__AfxTrySPForBindHost;
inline ExtAny __ext__AfxUnregisterInterfaces;
inline ExtAny __ext__AfxWinminiTerm;
inline ExtAny __ext__AfxWriteNameDictEntry;
inline ExtAny __ext__AfxXformSizeInHimetricToPixels;
inline ExtAny __ext__AfxXformSizeInPixelsToHimetric;
inline ExtAny __ext__Afx_DDX_TextWithFormat;
inline ExtAny __ext__Afx_PX_DataPath;
inline ExtAny __ext__Buf;
inline ExtAny __ext__Buf1;
inline ExtAny __ext__Buf2;
inline ExtAny __ext__C;
inline ExtAny __ext__CIP;
inline ExtAny __ext__CLSID_CColorPropPage;
inline ExtAny __ext__CLSID_CFontPropPage;
inline ExtAny __ext__CLSID_ConvertVBX;
inline ExtAny __ext__CLSID_PersistPropset;
inline ExtAny __ext__CLSID_StdFont;
inline ExtAny __ext__CLSID_StdPicture;
inline ExtAny __ext__CONTEXT;
inline ExtAny __ext__CRT_INIT;
inline ExtAny __ext__Ch;
inline ExtAny __ext__ClientToScreen_CWnd__QEBAXPEAUtagRECT___Z;
inline ExtAny __ext__CreateThread_CWinThread__QEAAHKIPEAU_SECURITY_ATTRIBUTES___Z;
inline ExtAny __ext__CxxThrowException;
inline ExtAny __ext__DAT_1801057b8;
inline ExtAny __ext__DAT_1801057f8;
inline ExtAny __ext__DAT_180105808;
inline ExtAny __ext__DAT_180105818;
inline ExtAny __ext__DAT_180105828;
inline ExtAny __ext__DAT_1801059b8;
inline ExtAny __ext__DAT_1801059d8;
inline ExtAny __ext__DAT_180105a78;
inline ExtAny __ext__DAT_180105b88;
inline ExtAny __ext__DAT_180105bd8;
inline ExtAny __ext__DAT_180105be8;
inline ExtAny __ext__DAT_180105c38;
inline ExtAny __ext__DAT_180105ca8;
inline ExtAny __ext__DAT_18011edd0;
inline ExtAny __ext__DAT_180148c50;
inline ExtAny __ext__DAT_180148c54;
inline ExtAny __ext__DAT_180148c60;
inline ExtAny __ext__DAT_180148c68;
inline ExtAny __ext__DAT_180148d70;
inline ExtAny __ext__DAT_180149308;
inline ExtAny __ext__DAT_18014930c;
inline ExtAny __ext__DAT_180149320;
inline ExtAny __ext__DAT_18014c838;
inline ExtAny __ext__DAT_18014c840;
inline ExtAny __ext__DAT_18014c848;
inline ExtAny __ext__DAT_18014c850;
inline ExtAny __ext__DAT_18014c860;
inline ExtAny __ext__DAT_18014c8cc;
inline ExtAny __ext__DAT_18014c8d0;
inline ExtAny __ext__DAT_18014c8d4;
inline ExtAny __ext__DAT_18014cc30;
inline ExtAny __ext__DAT_18014cc38;
inline ExtAny __ext__DAT_18014cc50;
inline ExtAny __ext__DAT_18014cc68;
inline ExtAny __ext__DAT_18014ecb0;
inline ExtAny __ext__DAT_18014f0c0;
inline ExtAny __ext__DAT_18014f0c8;
inline ExtAny __ext__DAT_18014f180;
inline ExtAny __ext__DISPATCHER_CONTEXT;
inline ExtAny __ext__DOCINFOW;
inline ExtAny __ext__DestroyWindow_CControlBar__UEAAHXZ;
inline ExtAny __ext__DestroyWindow_CWnd__UEAAHXZ;
inline ExtAny __ext__Dst;
inline ExtAny __ext__Dst_00;
inline ExtAny __ext__EXCEPTION_POINTERS;
inline ExtAny __ext__EXCEPTION_RECORD;
inline ExtAny __ext__EnableToolTips;
inline ExtAny __ext__ExcludeClipRect_CDC__QEAAHPEBUtagRECT___Z;
inline ExtAny __ext__ExtentX;
inline ExtAny __ext__ExtentY;
inline ExtAny __ext__FILETIME;
inline ExtAny __ext__FileHandle;
inline ExtAny __ext__Filename;
inline ExtAny __ext__FilterToolTipMessage;
inline ExtAny __ext__FindPESection;
inline ExtAny __ext__FullPath;
inline ExtAny __ext__GUID;
inline ExtAny __ext__GUID_0c733a05_2a1c_11ce_ade5_00aa0044773d;
inline ExtAny __ext__GUID_0c733a11_2a1c_11ce_ade5_00aa0044773d;
inline ExtAny __ext__GUID_0c733a8c_2a1c_11ce_ade5_00aa0044773d;
inline ExtAny __ext__GUID_NULL;
inline ExtAny __ext__GetClipboardData_COleServerItem__QEAAXPEAVCOleDataSource__HPEAUtagPOINT__PEAUtagSIZE___Z;
inline ExtAny __ext__GetClippingCoordinates;
inline ExtAny __ext__GetDlgCtrlID_CWnd__QEBAHXZ;
inline ExtAny __ext__GetDlgItem_CWnd__QEBAPEAV1_H_Z;
inline ExtAny __ext__GetI4Property;
inline ExtAny __ext__GetProfileIntW_CWinApp__QEAAIPEBG0H_Z;
inline ExtAny __ext__GetProfileStringW_CWinApp__QEAA_AVCString__PEBG00_Z;
inline ExtAny __ext__GetScrollInfo_CWnd__QEAAHHPEAUtagSCROLLINFO__I_Z;
inline ExtAny __ext__GetWindowTextW_CWnd__QEBAXAEAVCString___Z;
inline ExtAny __ext__IID_IConnectionPoint;
inline ExtAny __ext__IID_IDispatch;
inline ExtAny __ext__IID_INotifyDBEvents;
inline ExtAny __ext__IID_IOleCommandTarget;
inline ExtAny __ext__IID_IPersist;
inline ExtAny __ext__IID_IPersistStream;
inline ExtAny __ext__IID_IPropertyNotifySink;
inline ExtAny __ext__IID_IRowsetNotify;
inline ExtAny __ext__IID_ISequentialStream;
inline ExtAny __ext__IID_IStorage;
inline ExtAny __ext__IID_IStream;
inline ExtAny __ext__IID_IUnknown;
inline ExtAny __ext__IMAGELIST;
inline ExtAny __ext__IMAGELISTDRAWPARAMS;
inline ExtAny __ext__INTERNET_BUFFERSW;
inline ExtAny __ext__ITEMIDLIST;
inline ExtAny __ext__Init_global_epoch;
inline ExtAny __ext__IntersectClipRect_CDC__QEAAHPEBUtagRECT___Z;
inline ExtAny __ext__IsDialogMessageW_CWnd__QEAAHPEAUtagMSG___Z;
inline ExtAny __ext__IsNonwritableInCurrentImage;
inline ExtAny __ext__IsWindowEnabled_CWnd__QEBAHXZ;
inline ExtAny __ext__LARGE_INTEGER;
inline ExtAny __ext__LineTo_CDC__QEAAHHH_Z;
inline ExtAny __ext__LoadStringW_CString__QEAAHI_Z;
inline ExtAny __ext__MEMORY_BASIC_INFORMATION;
inline ExtAny __ext__MaxCount;
inline ExtAny __ext__MaxCount_00;
inline ExtAny __ext__Memory;
inline ExtAny __ext__Memory_00;
inline ExtAny __ext__Memory_01;
inline ExtAny __ext__Memory_02;
inline ExtAny __ext__MoveWindow_CWnd__QEAAXHHHHH_Z;
inline ExtAny __ext__OSFileHandle;
inline ExtAny __ext__OSVERSIONINFOA;
inline ExtAny __ext__POINTL;
inline ExtAny __ext__PROPSHEETPAGEW;
inline ExtAny __ext__RECTL;
inline ExtAny __ext__RTL_CRITICAL_SECTION;
inline ExtAny __ext__Release;
inline ExtAny __ext__SECURITY_ATTRIBUTES;
inline ExtAny __ext__SYSTEMTIME;
inline ExtAny __ext__SYSTEM_INFO;
inline ExtAny __ext__ScreenToClient_CWnd__QEBAXPEAUtagRECT___Z;
inline ExtAny __ext__SelectObject_CDC__UEAAPEAVCFont__PEAV2__Z;
inline ExtAny __ext__SetBkColor_CDC__UEAAKK_Z;
inline ExtAny __ext__SetButton;
inline ExtAny __ext__SetFocus_CWnd__QEAAPEAV1_XZ;
inline ExtAny __ext__SetScrollInfo_CWnd__QEAAHHPEAUtagSCROLLINFO__H_Z;
inline ExtAny __ext__SetStretchBltMode_CDC__QEAAHH_Z;
inline ExtAny __ext__SetTextColor_CDC__UEAAKK_Z;
inline ExtAny __ext__SetWindowPos_CWnd__QEAAHPEBV1_HHHHI_Z;
inline ExtAny __ext__SetWindowTextW_CWnd__QEAAXPEBG_Z;
inline ExtAny __ext__ShowWindow_CWnd__QEAAHH_Z;
inline ExtAny __ext__Size;
inline ExtAny __ext__SizeInWords;
inline ExtAny __ext__Src;
inline ExtAny __ext__Stack_20;
inline ExtAny __ext__StockProps;
inline ExtAny __ext__Str;
inline ExtAny __ext__Str1;
inline ExtAny __ext__TBBUTTON;
inline ExtAny __ext__TI4PEAVCArchiveException__;
inline ExtAny __ext__TI4PEAVCDBException__;
inline ExtAny __ext__TI4PEAVCFileException__;
inline ExtAny __ext__TI4PEAVCInternetException__;
inline ExtAny __ext__TI4PEAVCOleDispatchException__;
inline ExtAny __ext__TI4PEAVCOleException__;
inline ExtAny __ext__TI5PEAVCInvalidArgException__;
inline ExtAny __ext__TI5PEAVCMemoryException__;
inline ExtAny __ext__TI5PEAVCNotSupportedException__;
inline ExtAny __ext__TI5PEAVCResourceException__;
inline ExtAny __ext__TI5PEAVCUserException__;
inline ExtAny __ext__TREEITEM;
inline ExtAny __ext__Tm;
inline ExtAny __ext__ULARGE_INTEGER;
inline ExtAny __ext__UNK_1801057e8;
inline ExtAny __ext__UNK_180105b84;
inline ExtAny __ext__UNK_180105b86;
inline ExtAny __ext__UNK_180105b8c;
inline ExtAny __ext__UNK_180105b94;
inline ExtAny __ext__UNK_180105b98;
inline ExtAny __ext__UNK_180105b9c;
inline ExtAny __ext__UNK_180105ba4;
inline ExtAny __ext__UNK_180105ba8;
inline ExtAny __ext__UNK_180105bac;
inline ExtAny __ext__UNK_180105bb4;
inline ExtAny __ext__UNK_180105bb8;
inline ExtAny __ext__UNK_180105bbc;
inline ExtAny __ext__UNK_180105bc4;
inline ExtAny __ext__UNK_180105bc8;
inline ExtAny __ext__UNK_180105bcc;
inline ExtAny __ext__UNK_18011ee98;
inline ExtAny __ext__UNK_18011eea4;
inline ExtAny __ext__UNK_18011eea8;
inline ExtAny __ext__UNK_18011eeac;
inline ExtAny __ext__UNK_18011eeb4;
inline ExtAny __ext__UNK_18011eeb8;
inline ExtAny __ext__UNK_18011eebc;
inline ExtAny __ext__UNK_18011eec4;
inline ExtAny __ext__UNK_18011eec8;
inline ExtAny __ext__UNK_18011eecc;
inline ExtAny __ext__UNK_18011eed4;
inline ExtAny __ext__UNK_18011eee4;
inline ExtAny __ext__ValidateImageBase;
inline ExtAny __ext__Var1;
inline ExtAny __ext__Var11;
inline ExtAny __ext__Var12;
inline ExtAny __ext__Var13;
inline ExtAny __ext__Var14;
inline ExtAny __ext__Var15;
inline ExtAny __ext__Var17;
inline ExtAny __ext__Var18;
inline ExtAny __ext__Var2;
inline ExtAny __ext__Var20;
inline ExtAny __ext__Var27;
inline ExtAny __ext__Var3;
inline ExtAny __ext__Var4;
inline ExtAny __ext__Var5;
inline ExtAny __ext__Var6;
inline ExtAny __ext__Var7;
inline ExtAny __ext__Var8;
inline ExtAny __ext__Var9;
inline ExtAny __ext__Version;
inline ExtAny __ext__WIN32_FIND_DATAW;
inline ExtAny __ext__WriteProfileStringW_CWinApp__QEAAHPEBG00_Z;
inline ExtAny __ext__XcptFilter;
inline ExtAny __ext___ArrayUnwind;
inline ExtAny __ext___C_specific_handler;
inline ExtAny __ext___CxxFrameHandler3;
inline ExtAny __ext___DefaultResolveDelayLoadedAPIFlags;
inline ExtAny __ext___DllMainCRTStartup;
inline ExtAny __ext___GSHandlerCheckCommon;
inline ExtAny __ext___POSITION;
inline ExtAny __ext____native_dllmain_reason;
inline ExtAny __ext____real_0000000000000000;
inline ExtAny __ext____real_3d800000;
inline ExtAny __ext____real_3fb0000000000000;
inline ExtAny __ext____real_4024000000000000;
inline ExtAny __ext____real_4038000000000000;
inline ExtAny __ext____real_404e000000000000;
inline ExtAny __ext____real_4096800000000000;
inline ExtAny __ext____real_40f5180000000000;
inline ExtAny __ext____real_4146924080000000;
inline ExtAny __ext____real_414b964c80000000;
inline ExtAny __ext____real_c413c84846922b8c;
inline ExtAny __ext____real_e09e4242;
inline ExtAny __ext____xmm_00000001000000010000000100000001;
inline ExtAny __ext____xmm_00000020000000000000000000000000;
inline ExtAny __ext____xmm_00007fff00007fff0000000000000000;
inline ExtAny __ext____xmm_3fffffff3fffffff0000000000000000;
inline ExtAny __ext____xmm_7fffffffffffffff7fffffffffffffff;
inline ExtAny __ext____xmm_80000000000000008000000000000000;
inline ExtAny __ext___afxSessionMap;
inline ExtAny __ext___afxThreadData;
inline ExtAny __ext___afxThreadState;
inline ExtAny __ext___argc_exref;
inline ExtAny __ext___delayLoadHelper2;
inline ExtAny __ext___dllonexit;
inline ExtAny __ext___doserrno;
inline ExtAny __ext___dyn_tls_init_callback;
inline ExtAny __ext___guard_check_icall_fptr;
inline ExtAny __ext___guard_dispatch_icall_fptr;
inline ExtAny __ext___native_startup_lock;
inline ExtAny __ext___native_startup_state;
inline ExtAny __ext___oleData;
inline ExtAny __ext___onexitbegin;
inline ExtAny __ext___onexitend;
inline ExtAny __ext___pfnDliFailureHook2;
inline ExtAny __ext___raise_securityfailure;
inline ExtAny __ext___real_3ed845c8a0ce5129;
inline ExtAny __ext___real_bed845c8a0ce5129;
inline ExtAny __ext___real_c124103400000000;
inline ExtAny __ext___real_c14b964c80000000;
inline ExtAny __ext___report_gsfailure;
inline ExtAny __ext___report_rangecheckfailure;
inline ExtAny __ext___security_cookie;
inline ExtAny __ext___security_cookie_complement;
inline ExtAny __ext___security_init_cookie;
inline ExtAny __ext___tailMerge_advapi32_dll;
inline ExtAny __ext___tailMerge_api_ms_win_core_com_l2_1_1_dll;
inline ExtAny __ext___tailMerge_comctl32_dll;
inline ExtAny __ext___tailMerge_comdlg32_dll;
inline ExtAny __ext___tailMerge_ext_ms_win_odbc_odbc32_l1_1_0_dll;
inline ExtAny __ext___tailMerge_oledlg_dll;
inline ExtAny __ext___tailMerge_shell32_dll;
inline ExtAny __ext___tailMerge_urlmon_dll;
inline ExtAny __ext___tailMerge_wininet_dll;
inline ExtAny __ext___tailMerge_winspool_drv;
inline ExtAny __ext___tailMerge_ws2_32_dll;
inline ExtAny __ext___wargv_exref;
inline ExtAny __ext___xc_a;
inline ExtAny __ext___xc_z;
inline ExtAny __ext___xi_a;
inline ExtAny __ext___xi_z;
inline ExtAny __ext__afxAmbientCache;
inline ExtAny __ext__afxAmbientFlags;
inline ExtAny __ext__afxBaseModuleState;
inline ExtAny __ext__afxBlackDottedPen;
inline ExtAny __ext__afxByRef;
inline ExtAny __ext__afxByValue;
inline ExtAny __ext__afxChecklistState;
inline ExtAny __ext__afxClrState;
inline ExtAny __ext__afxComCtlVersion;
inline ExtAny __ext__afxComma;
inline ExtAny __ext__afxCriticalInit;
inline ExtAny __ext__afxCriticalWin32s;
inline ExtAny __ext__afxCtrlClassID;
inline ExtAny __ext__afxCtrlProgID;
inline ExtAny __ext__afxCursors;
inline ExtAny __ext__afxData;
inline ExtAny __ext__afxDbState;
inline ExtAny __ext__afxDot;
inline ExtAny __ext__afxDropDownWidth;
inline ExtAny __ext__afxEditState;
inline ExtAny __ext__afxFontDescDefault;
inline ExtAny __ext__afxFontDescHelv;
inline ExtAny __ext__afxGotScrollLines;
inline ExtAny __ext__afxHalftoneBrush;
inline ExtAny __ext__afxHandleInfo;
inline ExtAny __ext__afxHandleSize;
inline ExtAny __ext__afxHatchBrush;
inline ExtAny __ext__afxIconIndexFmt;
inline ExtAny __ext__afxInitData;
inline ExtAny __ext__afxIsMailAvail;
inline ExtAny __ext__afxLargeZero;
inline ExtAny __ext__afxLockInit;
inline ExtAny __ext__afxLockInitLock;
inline ExtAny __ext__afxMailState;
inline ExtAny __ext__afxMonthDays;
inline ExtAny __ext__afxMsgCOLOROK;
inline ExtAny __ext__afxMsgCache;
inline ExtAny __ext__afxMsgFILEOK;
inline ExtAny __ext__afxMsgFindReplace;
inline ExtAny __ext__afxMsgFindReplace2;
inline ExtAny __ext__afxMsgHELP;
inline ExtAny __ext__afxMsgLBSELCHANGE;
inline ExtAny __ext__afxMsgMouseWheel;
inline ExtAny __ext__afxMsgSETRGB;
inline ExtAny __ext__afxMsgSHAREVI;
inline ExtAny __ext__afxOccManager;
inline ExtAny __ext__afxOleState;
inline ExtAny __ext__afxOleWinApp;
inline ExtAny __ext__afxPchNil;
inline ExtAny __ext__afxPictDescEmpty;
inline ExtAny __ext__afxPropPageClass;
inline ExtAny __ext__afxPropPageFontInfo;
inline ExtAny __ext__afxPropSheetButtons;
inline ExtAny __ext__afxPropSheetIDs;
inline ExtAny __ext__afxRectInfo;
inline ExtAny __ext__afxResourceLock;
inline ExtAny __ext__afxRetVal;
inline ExtAny __ext__afxRichEditState;
inline ExtAny __ext__afxSessionMap;
inline ExtAny __ext__afxShellNewValue;
inline ExtAny __ext__afxSignificantMsgs;
inline ExtAny __ext__afxSockState;
inline ExtAny __ext__afxStockEvents;
inline ExtAny __ext__afxStockProps;
inline ExtAny __ext__afxSysColorMap;
inline ExtAny __ext__afxSysColorsList;
inline ExtAny __ext__afxTTDefaults;
inline ExtAny __ext__afxThreadData;
inline ExtAny __ext__afxThreadState;
inline ExtAny __ext__afxTickCount;
inline ExtAny __ext__afxTickInit;
inline ExtAny __ext__afxTlsRef;
inline ExtAny __ext__afxUnicodeFont;
inline ExtAny __ext__afxWinState;
inline ExtAny __ext__afx_CLSID_BlobProperty;
inline ExtAny __ext__afx_CLSID_StdFont_V1;
inline ExtAny __ext__afx_CLSID_StdPicture2_V1;
inline ExtAny __ext__afx_hbmMiniSys;
inline ExtAny __ext__afx_hcurDestroy;
inline ExtAny __ext__afx_hcurLast;
inline ExtAny __ext__afx_hfontMiniSys;
inline ExtAny __ext__afx_idcPrimaryLast;
inline ExtAny __ext__afx_sizeMiniSys;
inline ExtAny __ext__amsg_exit;
inline ExtAny __ext__beginthreadex;
inline ExtAny __ext__charformat;
inline ExtAny __ext__charrange;
inline ExtAny __ext__devicemodeW;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxAmbientCache__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxBaseModuleState__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxChecklistState__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxClrState__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxDbState__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxEditState__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxMailState__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxOccManager__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxOleModuleState__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxOleState__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxOleWinApp__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxPropPageFontInfo__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxRichEditState__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxSessionMap__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxSockState__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxThreadState__;
inline ExtAny __ext__dynamic_atexit_destructor_for___afxWinState__;
inline ExtAny __ext__dynamic_atexit_destructor_for___simpleInvalidArgException__;
inline ExtAny __ext__dynamic_atexit_destructor_for___simpleMemoryException__;
inline ExtAny __ext__dynamic_atexit_destructor_for___simpleNotSupportedException__;
inline ExtAny __ext__dynamic_atexit_destructor_for___simpleResourceException__;
inline ExtAny __ext__dynamic_atexit_destructor_for___simpleUserException__;
inline ExtAny __ext__dynamic_atexit_destructor_for__afxData__;
inline ExtAny __ext__editstream;
inline ExtAny __ext__eh_vector_constructor_iterator_;
inline ExtAny __ext__eh_vector_destructor_iterator_;
inline ExtAny __ext__endthreadex;
inline ExtAny __ext__expand;
inline ExtAny __ext__fdopen;
inline ExtAny __ext__fileno;
inline ExtAny __ext__findtextexa;
inline ExtAny __ext__formatrange;
inline ExtAny __ext__func_5014;
inline ExtAny __ext__func_CNoTrackObject_ptr;
inline ExtAny __ext__func__int64_HWND___ptr_uint___uint64__int64;
inline ExtAny __ext__func_int_HDC___ptr__int64_int;
inline ExtAny __ext__func_int_HDC___ptr_int;
inline ExtAny __ext__func_int___uint64;
inline ExtAny __ext__func_int_int;
inline ExtAny __ext__func_uint_void_ptr;
inline ExtAny __ext__func_void;
inline ExtAny __ext__func_void_HWND___ptr_uint___uint64_ulong;
inline ExtAny __ext__func_void_ptr_void_ptr;
inline ExtAny __ext__func_void_void_ptr;
inline ExtAny __ext__get_osfhandle;
inline ExtAny __ext__initterm;
inline ExtAny __ext__iobuf;
inline ExtAny __ext__itow_s;
inline ExtAny __ext__local_28;
inline ExtAny __ext__local_48;
inline ExtAny __ext__local_548;
inline ExtAny __ext__local_558;
inline ExtAny __ext__lock;
inline ExtAny __ext__ltow;
inline ExtAny __ext__ltow_s;
inline ExtAny __ext__mbstowcsz;
inline ExtAny __ext__msize;
inline ExtAny __ext__oleData;
inline ExtAny __ext__onexit;
inline ExtAny __ext__onexit_t;
inline ExtAny __ext__open_osfhandle;
inline ExtAny __ext__pRawDllMain;
inline ExtAny __ext__paraformat;
inline ExtAny __ext__param_5;
inline ExtAny __ext__reobject;
inline ExtAny __ext__s_65535;
inline ExtAny __ext__scalar_deleting_destructor_;
inline ExtAny __ext__simpleInvalidArgException;
inline ExtAny __ext__simpleMemoryException;
inline ExtAny __ext__simpleNotSupportedException;
inline ExtAny __ext__simpleResourceException;
inline ExtAny __ext__simpleUserException;
inline ExtAny __ext__tagBINDINFO;
inline ExtAny __ext__tagOLECMD;
inline ExtAny __ext__tagOLECMDTEXT;
inline ExtAny __ext__tls_index;
inline ExtAny __ext__u__s;
inline ExtAny __ext__ultow;
inline ExtAny __ext__union_2284;
inline ExtAny __ext__unlock;
inline ExtAny __ext__vector_constructor_iterator_;
inline ExtAny __ext__vftable_;
inline ExtAny __ext__vscwprintf;
inline ExtAny __ext__wcsdup;
inline ExtAny __ext__wcslwr;
inline ExtAny __ext__wcsnicmp;
inline ExtAny __ext__wcsrev;
inline ExtAny __ext__wcstombsz;
inline ExtAny __ext__wcsupr;
inline ExtAny __ext__wfullpath;
inline ExtAny __ext__wsplitpath_s;
inline ExtAny __ext__wtoi;
inline ExtAny __ext__wtol;
inline ExtAny __ext_a;
inline ExtAny __ext_aCStack_60;
inline ExtAny __ext_aCStack_98;
inline ExtAny __ext_abort;
inline ExtAny __ext_advantage;
inline ExtAny __ext_afx;
inline ExtAny __ext_afxCLSID_ShellLink;
inline ExtAny __ext_afxChNil;
inline ExtAny __ext_afxData;
inline ExtAny __ext_afxIID_IShellLinkW;
inline ExtAny __ext_afxMapHDC;
inline ExtAny __ext_afxMapHGDIOBJ;
inline ExtAny __ext_afxMapHIMAGELIST;
inline ExtAny __ext_afxMapHMENU;
inline ExtAny __ext_afxMapHWND;
inline ExtAny __ext_alStackX_10;
inline ExtAny __ext_alStackX_8;
inline ExtAny __ext_apHStack_18;
inline ExtAny __ext_ap_StackX_8;
inline ExtAny __ext_application;
inline ExtAny __ext_as;
inline ExtAny __ext_asStackX_8;
inline ExtAny __ext_asStack_20;
inline ExtAny __ext_at;
inline ExtAny __ext_atexit;
inline ExtAny __ext_auStackY_108;
inline ExtAny __ext_auStackY_118;
inline ExtAny __ext_auStackY_128;
inline ExtAny __ext_auStackY_148;
inline ExtAny __ext_auStackY_158;
inline ExtAny __ext_auStackY_168;
inline ExtAny __ext_auStackY_178;
inline ExtAny __ext_auStackY_198;
inline ExtAny __ext_auStackY_1e8;
inline ExtAny __ext_auStackY_2098;
inline ExtAny __ext_auStackY_268;
inline ExtAny __ext_auStackY_278;
inline ExtAny __ext_auStackY_288;
inline ExtAny __ext_auStackY_298;
inline ExtAny __ext_auStackY_2a8;
inline ExtAny __ext_auStackY_2c8;
inline ExtAny __ext_auStackY_2d8;
inline ExtAny __ext_auStackY_2e8;
inline ExtAny __ext_auStackY_308;
inline ExtAny __ext_auStackY_348;
inline ExtAny __ext_auStackY_358;
inline ExtAny __ext_auStackY_478;
inline ExtAny __ext_auStackY_498;
inline ExtAny __ext_auStackY_4a8;
inline ExtAny __ext_auStackY_558;
inline ExtAny __ext_auStackY_58;
inline ExtAny __ext_auStackY_608;
inline ExtAny __ext_auStackY_68;
inline ExtAny __ext_auStackY_688;
inline ExtAny __ext_auStackY_748;
inline ExtAny __ext_auStackY_78;
inline ExtAny __ext_auStackY_88;
inline ExtAny __ext_auStackY_8b8;
inline ExtAny __ext_auStackY_98;
inline ExtAny __ext_auStackY_a08;
inline ExtAny __ext_auStackY_a8;
inline ExtAny __ext_auStackY_b8;
inline ExtAny __ext_auStackY_c8;
inline ExtAny __ext_auStackY_d8;
inline ExtAny __ext_auStackY_e8;
inline ExtAny __ext_auStackY_f8;
inline ExtAny __ext_auStack_108;
inline ExtAny __ext_auStack_10d8;
inline ExtAny __ext_auStack_118;
inline ExtAny __ext_auStack_128;
inline ExtAny __ext_auStack_138;
inline ExtAny __ext_auStack_158;
inline ExtAny __ext_auStack_168;
inline ExtAny __ext_auStack_178;
inline ExtAny __ext_auStack_1d8;
inline ExtAny __ext_auStack_1e8;
inline ExtAny __ext_auStack_218;
inline ExtAny __ext_auStack_238;
inline ExtAny __ext_auStack_248;
inline ExtAny __ext_auStack_258;
inline ExtAny __ext_auStack_268;
inline ExtAny __ext_auStack_278;
inline ExtAny __ext_auStack_288;
inline ExtAny __ext_auStack_298;
inline ExtAny __ext_auStack_2a8;
inline ExtAny __ext_auStack_2b8;
inline ExtAny __ext_auStack_2c8;
inline ExtAny __ext_auStack_2f8;
inline ExtAny __ext_auStack_348;
inline ExtAny __ext_auStack_378;
inline ExtAny __ext_auStack_38;
inline ExtAny __ext_auStack_3e8;
inline ExtAny __ext_auStack_40;
inline ExtAny __ext_auStack_418;
inline ExtAny __ext_auStack_428;
inline ExtAny __ext_auStack_438;
inline ExtAny __ext_auStack_448;
inline ExtAny __ext_auStack_458;
inline ExtAny __ext_auStack_468;
inline ExtAny __ext_auStack_478;
inline ExtAny __ext_auStack_48;
inline ExtAny __ext_auStack_498;
inline ExtAny __ext_auStack_50;
inline ExtAny __ext_auStack_508;
inline ExtAny __ext_auStack_518;
inline ExtAny __ext_auStack_58;
inline ExtAny __ext_auStack_588;
inline ExtAny __ext_auStack_598;
inline ExtAny __ext_auStack_658;
inline ExtAny __ext_auStack_68;
inline ExtAny __ext_auStack_698;
inline ExtAny __ext_auStack_78;
inline ExtAny __ext_auStack_88;
inline ExtAny __ext_auStack_958;
inline ExtAny __ext_auStack_98;
inline ExtAny __ext_auStack_a8;
inline ExtAny __ext_auStack_b8;
inline ExtAny __ext_auStack_c8;
inline ExtAny __ext_auStack_d8;
inline ExtAny __ext_auStack_e8;
inline ExtAny __ext_auStack_f8;
inline ExtAny __ext_auVar1;
inline ExtAny __ext_auVar2;
inline ExtAny __ext_auVar3;
inline ExtAny __ext_auVar4;
inline ExtAny __ext_auVar7;
inline ExtAny __ext_auVar9;
inline ExtAny __ext_available;
inline ExtAny __ext_awStack_124;
inline ExtAny __ext_awStack_128;
inline ExtAny __ext_awStack_12c;
inline ExtAny __ext_awStack_58;
inline ExtAny __ext_awStack_60;
inline ExtAny __ext_b;
inline ExtAny __ext_bEnable;
inline ExtAny __ext_bInheritHandle;
inline ExtAny __ext_bStaticInit;
inline ExtAny __ext_be;
inline ExtAny __ext_biBitCount;
inline ExtAny __ext_biHeight;
inline ExtAny __ext_biSize;
inline ExtAny __ext_biWidth;
inline ExtAny __ext_bmiColors;
inline ExtAny __ext_bmiHeader;
inline ExtAny __ext_branches;
inline ExtAny __ext_button;
inline ExtAny __ext_c;
inline ExtAny __ext_cAccelEntries;
inline ExtAny __ext_cFileName;
inline ExtAny __ext_cHeight;
inline ExtAny __ext_cStack0000000000000028;
inline ExtAny __ext_cStack0000000000000038;
inline ExtAny __ext_cStack_5e;
inline ExtAny __ext_cStack_5f;
inline ExtAny __ext_call;
inline ExtAny __ext_calloc;
inline ExtAny __ext_can;
inline ExtAny __ext_cb;
inline ExtAny __ext_cbClsExtra;
inline ExtAny __ext_cbMultiByte;
inline ExtAny __ext_cbSize;
inline ExtAny __ext_cbWndExtra;
inline ExtAny __ext_cchSize;
inline ExtAny __ext_cchWideChar;
inline ExtAny __ext_cdit;
inline ExtAny __ext_ceil;
inline ExtAny __ext_cfFormat;
inline ExtAny __ext_classCAnimateCtrl;
inline ExtAny __ext_classCArchiveException;
inline ExtAny __ext_classCAsyncMonikerFile;
inline ExtAny __ext_classCBitmap;
inline ExtAny __ext_classCBitmapButton;
inline ExtAny __ext_classCBrush;
inline ExtAny __ext_classCButton;
inline ExtAny __ext_classCByteArray;
inline ExtAny __ext_classCCachedDataPathProperty;
inline ExtAny __ext_classCCheckListBox;
inline ExtAny __ext_classCClientDC;
inline ExtAny __ext_classCColorDialog;
inline ExtAny __ext_classCColorPropPage;
inline ExtAny __ext_classCComboBox;
inline ExtAny __ext_classCComboBoxEx;
inline ExtAny __ext_classCCriticalSection;
inline ExtAny __ext_classCDBException;
inline ExtAny __ext_classCDWordArray;
inline ExtAny __ext_classCDataPathProperty;
inline ExtAny __ext_classCDatabase;
inline ExtAny __ext_classCDateTimeCtrl;
inline ExtAny __ext_classCDialogBar;
inline ExtAny __ext_classCDocItem;
inline ExtAny __ext_classCDocManager;
inline ExtAny __ext_classCDocObjectServer;
inline ExtAny __ext_classCDocObjectServerItem;
inline ExtAny __ext_classCDocTemplate;
inline ExtAny __ext_classCDockBar;
inline ExtAny __ext_classCDockState;
inline ExtAny __ext_classCDragListBox;
inline ExtAny __ext_classCDynLinkLibrary;
inline ExtAny __ext_classCEdit;
inline ExtAny __ext_classCEditView;
inline ExtAny __ext_classCEvent;
inline ExtAny __ext_classCFileDialog;
inline ExtAny __ext_classCFileException;
inline ExtAny __ext_classCFileFind;
inline ExtAny __ext_classCFindReplaceDialog;
inline ExtAny __ext_classCFont;
inline ExtAny __ext_classCFontDialog;
inline ExtAny __ext_classCFontPropPage;
inline ExtAny __ext_classCFtpConnection;
inline ExtAny __ext_classCFtpFileFind;
inline ExtAny __ext_classCGopherConnection;
inline ExtAny __ext_classCGopherFile;
inline ExtAny __ext_classCGopherFileFind;
inline ExtAny __ext_classCHeaderCtrl;
inline ExtAny __ext_classCHotKeyCtrl;
inline ExtAny __ext_classCHtmlView;
inline ExtAny __ext_classCHttpConnection;
inline ExtAny __ext_classCHttpFile;
inline ExtAny __ext_classCIPAddressCtrl;
inline ExtAny __ext_classCImageList;
inline ExtAny __ext_classCInternetException;
inline ExtAny __ext_classCInternetSession;
inline ExtAny __ext_classCInvalidArgException;
inline ExtAny __ext_classCListBox;
inline ExtAny __ext_classCListCtrl;
inline ExtAny __ext_classCListView;
inline ExtAny __ext_classCLongBinary;
inline ExtAny __ext_classCMDIChildWnd;
inline ExtAny __ext_classCMDIFrameWnd;
inline ExtAny __ext_classCMapPtrToPtr;
inline ExtAny __ext_classCMapPtrToWord;
inline ExtAny __ext_classCMapStringToOb;
inline ExtAny __ext_classCMapStringToPtr;
inline ExtAny __ext_classCMapStringToString;
inline ExtAny __ext_classCMapWordToOb;
inline ExtAny __ext_classCMapWordToPtr;
inline ExtAny __ext_classCMemoryException;
inline ExtAny __ext_classCMenu;
inline ExtAny __ext_classCMetaFileDC;
inline ExtAny __ext_classCMiniDockFrameWnd;
inline ExtAny __ext_classCMonthCalCtrl;
inline ExtAny __ext_classCMultiDocTemplate;
inline ExtAny __ext_classCMutex;
inline ExtAny __ext_classCNotSupportedException;
inline ExtAny __ext_classCObArray;
inline ExtAny __ext_classCObList;
inline ExtAny __ext_classCOleBusyDialog;
inline ExtAny __ext_classCOleChangeIconDialog;
inline ExtAny __ext_classCOleChangeSourceDialog;
inline ExtAny __ext_classCOleClientItem;
inline ExtAny __ext_classCOleControl;
inline ExtAny __ext_classCOleControlModule;
inline ExtAny __ext_classCOleConvertDialog;
inline ExtAny __ext_classCOleDBRecordView;
inline ExtAny __ext_classCOleDialog;
inline ExtAny __ext_classCOleDispatchException;
inline ExtAny __ext_classCOleDocIPFrameWnd;
inline ExtAny __ext_classCOleDocObjectItem;
inline ExtAny __ext_classCOleDocument;
inline ExtAny __ext_classCOleException;
inline ExtAny __ext_classCOleIPFrameWnd;
inline ExtAny __ext_classCOleInsertDialog;
inline ExtAny __ext_classCOleLinkingDoc;
inline ExtAny __ext_classCOleObjectFactory;
inline ExtAny __ext_classCOlePasteSpecialDialog;
inline ExtAny __ext_classCOlePropertiesDialog;
inline ExtAny __ext_classCOleResizeBar;
inline ExtAny __ext_classCOleServerDoc;
inline ExtAny __ext_classCOleUpdateDialog;
inline ExtAny __ext_classCPageSetupDialog;
inline ExtAny __ext_classCPaintDC;
inline ExtAny __ext_classCPalette;
inline ExtAny __ext_classCPen;
inline ExtAny __ext_classCPicturePropPage;
inline ExtAny __ext_classCPreviewDC;
inline ExtAny __ext_classCPreviewView;
inline ExtAny __ext_classCPrintDialog;
inline ExtAny __ext_classCProgressCtrl;
inline ExtAny __ext_classCPropertyPageEx;
inline ExtAny __ext_classCPropertySheetEx;
inline ExtAny __ext_classCPtrArray;
inline ExtAny __ext_classCPtrList;
inline ExtAny __ext_classCReBar;
inline ExtAny __ext_classCReBarCtrl;
inline ExtAny __ext_classCRecordView;
inline ExtAny __ext_classCRecordset;
inline ExtAny __ext_classCResourceException;
inline ExtAny __ext_classCRgn;
inline ExtAny __ext_classCRichEditCntrItem;
inline ExtAny __ext_classCRichEditCtrl;
inline ExtAny __ext_classCRichEditDoc;
inline ExtAny __ext_classCRichEditView;
inline ExtAny __ext_classCScrollBar;
inline ExtAny __ext_classCSemaphore;
inline ExtAny __ext_classCSharedFile;
inline ExtAny __ext_classCSingleDocTemplate;
inline ExtAny __ext_classCSliderCtrl;
inline ExtAny __ext_classCSocket;
inline ExtAny __ext_classCSocketFile;
inline ExtAny __ext_classCSpinButtonCtrl;
inline ExtAny __ext_classCSplitterWnd;
inline ExtAny __ext_classCStatic;
inline ExtAny __ext_classCStatusBar;
inline ExtAny __ext_classCStatusBarCtrl;
inline ExtAny __ext_classCStdioFile;
inline ExtAny __ext_classCStringArray;
inline ExtAny __ext_classCStringList;
inline ExtAny __ext_classCTabCtrl;
inline ExtAny __ext_classCTempDC;
inline ExtAny __ext_classCTempGdiObject;
inline ExtAny __ext_classCTempImageList;
inline ExtAny __ext_classCTempMenu;
inline ExtAny __ext_classCTempWnd;
inline ExtAny __ext_classCToolBar;
inline ExtAny __ext_classCToolBarCtrl;
inline ExtAny __ext_classCToolTipCtrl;
inline ExtAny __ext_classCTreeCtrl;
inline ExtAny __ext_classCTreeView;
inline ExtAny __ext_classCUIntArray;
inline ExtAny __ext_classCUserException;
inline ExtAny __ext_classCView;
inline ExtAny __ext_classCWinApp;
inline ExtAny __ext_classCWindowDC;
inline ExtAny __ext_classCWindowlessDC;
inline ExtAny __ext_classCWordArray;
inline ExtAny __ext_clearerr;
inline ExtAny __ext_clsid;
inline ExtAny __ext_color_00;
inline ExtAny __ext_combobox;
inline ExtAny __ext_command;
inline ExtAny __ext_commandMap;
inline ExtAny __ext_commdlg_ColorOK;
inline ExtAny __ext_commdlg_FileNameOK;
inline ExtAny __ext_commdlg_FindReplace;
inline ExtAny __ext_commdlg_LBSelChangedNotify;
inline ExtAny __ext_commdlg_SetRGBColor;
inline ExtAny __ext_commdlg_ShareViolation;
inline ExtAny __ext_commdlg_help;
inline ExtAny __ext_connectionMap;
inline ExtAny __ext_cx;
inline ExtAny __ext_cy;
inline ExtAny __ext_d;
inline ExtAny __ext_dde;
inline ExtAny __ext_ddeexec;
inline ExtAny __ext_dispatchMap;
inline ExtAny __ext_dmCopies;
inline ExtAny __ext_dmDriverExtra;
inline ExtAny __ext_dmSize;
inline ExtAny __ext_does;
inline ExtAny __ext_dwAspect;
inline ExtAny __ext_dwAttributes;
inline ExtAny __ext_dwBytes;
inline ExtAny __ext_dwCreationFlags;
inline ExtAny __ext_dwDesiredAccess;
inline ExtAny __ext_dwDockBarMap;
inline ExtAny __ext_dwErrCode;
inline ExtAny __ext_dwExStyle;
inline ExtAny __ext_dwFileAttributes;
inline ExtAny __ext_dwFlags;
inline ExtAny __ext_dwHighDateTime;
inline ExtAny __ext_dwICC;
inline ExtAny __ext_dwIndex;
inline ExtAny __ext_dwIndex_00;
inline ExtAny __ext_dwLowDateTime;
inline ExtAny __ext_dwMajorVersion;
inline ExtAny __ext_dwNewLong;
inline ExtAny __ext_dwOSVersionInfoSize;
inline ExtAny __ext_dwPageSize;
inline ExtAny __ext_dwPlatformId;
inline ExtAny __ext_dwShareMode;
inline ExtAny __ext_dwSize;
inline ExtAny __ext_dwStyle;
inline ExtAny __ext_dwThreadId;
inline ExtAny __ext_dx;
inline ExtAny __ext_dy;
inline ExtAny __ext_eventMap;
inline ExtAny __ext_eventsinkMap;
inline ExtAny __ext_extraout_EAX;
inline ExtAny __ext_extraout_RAX;
inline ExtAny __ext_extraout_RAX_00;
inline ExtAny __ext_extraout_XMM0_Da;
inline ExtAny __ext_extraout_XMM0_Da_00;
inline ExtAny __ext_extraout_XMM0_Db;
inline ExtAny __ext_extraout_XMM0_Db_00;
inline ExtAny __ext_extraout_var;
inline ExtAny __ext_fMDIApp;
inline ExtAny __ext_fMask;
inline ExtAny __ext_fUseTypeAsLabel;
inline ExtAny __ext_fVirt;
inline ExtAny __ext_fclose;
inline ExtAny __ext_features;
inline ExtAny __ext_feof;
inline ExtAny __ext_ferror;
inline ExtAny __ext_fflush;
inline ExtAny __ext_fgetws;
inline ExtAny __ext_field0;
inline ExtAny __ext_field6_0x4c;
inline ExtAny __ext_field_0x1c;
inline ExtAny __ext_field_0x2;
inline ExtAny __ext_field_0x2c;
inline ExtAny __ext_field_0x4;
inline ExtAny __ext_field_0x6;
inline ExtAny __ext_file;
inline ExtAny __ext_floor;
inline ExtAny __ext_fputws;
inline ExtAny __ext_fread;
inline ExtAny __ext_free;
inline ExtAny __ext_fseek;
inline ExtAny __ext_ftCreationTime;
inline ExtAny __ext_ftLastAccessTime;
inline ExtAny __ext_ftLastWriteTime;
inline ExtAny __ext_ftell;
inline ExtAny __ext_ftp;
inline ExtAny __ext_fwType;
inline ExtAny __ext_fwrite;
inline ExtAny __ext_g;
inline ExtAny __ext_g_fMultiMonInitDone;
inline ExtAny __ext_g_fMultimonPlatformNT;
inline ExtAny __ext_g_pfnEnumDisplayDevices;
inline ExtAny __ext_g_pfnEnumDisplayMonitors;
inline ExtAny __ext_g_pfnGetMonitorInfo;
inline ExtAny __ext_g_pfnGetSystemMetrics;
inline ExtAny __ext_g_pfnMonitorFromPoint;
inline ExtAny __ext_g_pfnMonitorFromRect;
inline ExtAny __ext_g_pfnMonitorFromWindow;
inline ExtAny __ext_gmtime;
inline ExtAny __ext_guid;
inline ExtAny __ext_hAccTable;
inline ExtAny __ext_hAccelSrc;
inline ExtAny __ext_hBitmap;
inline ExtAny __ext_hCursor;
inline ExtAny __ext_hDC;
inline ExtAny __ext_hData;
inline ExtAny __ext_hDevMode;
inline ExtAny __ext_hDevNames;
inline ExtAny __ext_hDlg;
inline ExtAny __ext_hFile;
inline ExtAny __ext_hFindFile;
inline ExtAny __ext_hGlobal;
inline ExtAny __ext_hHandle;
inline ExtAny __ext_hIcon;
inline ExtAny __ext_hInstance;
inline ExtAny __ext_hKey;
inline ExtAny __ext_hLibModule;
inline ExtAny __ext_hMem;
inline ExtAny __ext_hMem_00;
inline ExtAny __ext_hMenu;
inline ExtAny __ext_hMetaFilePict;
inline ExtAny __ext_hModule;
inline ExtAny __ext_hModule_00;
inline ExtAny __ext_hPal;
inline ExtAny __ext_hResData;
inline ExtAny __ext_hResInfo;
inline ExtAny __ext_hSourceProcessHandle;
inline ExtAny __ext_hTargetProcessHandle;
inline ExtAny __ext_hThread;
inline ExtAny __ext_hWndInsertAfter;
inline ExtAny __ext_hWndInsertAfter_00;
inline ExtAny __ext_hWnd_00;
inline ExtAny __ext_hWnd_01;
inline ExtAny __ext_h_00;
inline ExtAny __ext_h_01;
inline ExtAny __ext_h_02;
inline ExtAny __ext_haccel;
inline ExtAny __ext_hbm;
inline ExtAny __ext_hbr;
inline ExtAny __ext_hbrBackground;
inline ExtAny __ext_hd;
inline ExtAny __ext_hdcSrc;
inline ExtAny __ext_hdc_00;
inline ExtAny __ext_hhk;
inline ExtAny __ext_hi;
inline ExtAny __ext_himl;
inline ExtAny __ext_hmenuCombined;
inline ExtAny __ext_hmf;
inline ExtAny __ext_ho;
inline ExtAny __ext_hrgn;
inline ExtAny __ext_hrgnClip;
inline ExtAny __ext_hrgnSrc1;
inline ExtAny __ext_hrgnSrc2;
inline ExtAny __ext_hrgnUpdate;
inline ExtAny __ext_hrgn_00;
inline ExtAny __ext_http;
inline ExtAny __ext_hwnd;
inline ExtAny __ext_hwndFrame;
inline ExtAny __ext_hwndParent;
inline ExtAny __ext_hwnd_00;
inline ExtAny __ext_iFile;
inline ExtAny __ext_iStackX_14;
inline ExtAny __ext_iStackX_1c;
inline ExtAny __ext_iStackX_24;
inline ExtAny __ext_iStackX_c;
inline ExtAny __ext_iStack_10c;
inline ExtAny __ext_iStack_110;
inline ExtAny __ext_iStack_1c;
inline ExtAny __ext_iStack_20;
inline ExtAny __ext_iStack_24;
inline ExtAny __ext_iStack_26c;
inline ExtAny __ext_iStack_270;
inline ExtAny __ext_iStack_274;
inline ExtAny __ext_iStack_27c;
inline ExtAny __ext_iStack_280;
inline ExtAny __ext_iStack_284;
inline ExtAny __ext_iStack_2c;
inline ExtAny __ext_iStack_30;
inline ExtAny __ext_iStack_34;
inline ExtAny __ext_iStack_44;
inline ExtAny __ext_iStack_4c;
inline ExtAny __ext_iStack_54;
inline ExtAny __ext_iStack_58;
inline ExtAny __ext_iStack_5c;
inline ExtAny __ext_iStack_64;
inline ExtAny __ext_iStack_6c;
inline ExtAny __ext_iStack_70;
inline ExtAny __ext_iStack_74;
inline ExtAny __ext_iStack_7c;
inline ExtAny __ext_iStack_a4;
inline ExtAny __ext_iStack_ac;
inline ExtAny __ext_iStack_c0;
inline ExtAny __ext_iStart;
inline ExtAny __ext_idClicked;
inline ExtAny __ext_idThread;
inline ExtAny __ext_in_EDX;
inline ExtAny __ext_in_R10;
inline ExtAny __ext_in_R11;
inline ExtAny __ext_in_R8;
inline ExtAny __ext_in_R8B;
inline ExtAny __ext_in_R8D;
inline ExtAny __ext_in_R8W;
inline ExtAny __ext_in_R9;
inline ExtAny __ext_in_R9D;
inline ExtAny __ext_in_R9W;
inline ExtAny __ext_in_RAX;
inline ExtAny __ext_in_RCX;
inline ExtAny __ext_in_RDX;
inline ExtAny __ext_in_register_0000000c;
inline ExtAny __ext_in_register_00000012;
inline ExtAny __ext_in_register_00000014;
inline ExtAny __ext_in_register_00000084;
inline ExtAny __ext_in_register_0000008c;
inline ExtAny __ext_in_stack_00000028;
inline ExtAny __ext_in_stack_0000002a;
inline ExtAny __ext_in_stack_0000002c;
inline ExtAny __ext_in_stack_00000030;
inline ExtAny __ext_in_stack_00000044;
inline ExtAny __ext_in_stack_00000048;
inline ExtAny __ext_in_stack_00000060;
inline ExtAny __ext_in_stack_00000090;
inline ExtAny __ext_in_stack_fffffffffffffac8;
inline ExtAny __ext_in_stack_fffffffffffffeb8;
inline ExtAny __ext_in_stack_ffffffffffffff18;
inline ExtAny __ext_in_stack_ffffffffffffff28;
inline ExtAny __ext_in_stack_ffffffffffffff48;
inline ExtAny __ext_in_stack_ffffffffffffff5c;
inline ExtAny __ext_in_stack_ffffffffffffff7c;
inline ExtAny __ext_in_stack_ffffffffffffff88;
inline ExtAny __ext_in_stack_ffffffffffffff8c;
inline ExtAny __ext_in_stack_ffffffffffffff98;
inline ExtAny __ext_in_stack_ffffffffffffff9c;
inline ExtAny __ext_in_stack_ffffffffffffffa8;
inline ExtAny __ext_in_stack_ffffffffffffffac;
inline ExtAny __ext_in_stack_ffffffffffffffb8;
inline ExtAny __ext_in_stack_ffffffffffffffe8;
inline ExtAny __ext_in_stack_fffffffffffffff0;
inline ExtAny __ext_indirect;
inline ExtAny __ext_int7;
inline ExtAny __ext_interfaceMap;
inline ExtAny __ext_iswdigit;
inline ExtAny __ext_iswspace;
inline ExtAny __ext_joined_r0x000180009d30;
inline ExtAny __ext_joined_r0x00018001e77d;
inline ExtAny __ext_joined_r0x0001800908b7;
inline ExtAny __ext_joined_r0x00018009ec78;
inline ExtAny __ext_joined_r0x0001800a8da9;
inline ExtAny __ext_jump;
inline ExtAny __ext_jumptable;
inline ExtAny __ext_key;
inline ExtAny __ext_lMaxSize;
inline ExtAny __ext_lParam;
inline ExtAny __ext_lStackX_1c;
inline ExtAny __ext_lStackX_24;
inline ExtAny __ext_lStack_20;
inline ExtAny __ext_lStack_30;
inline ExtAny __ext_lStack_40;
inline ExtAny __ext_lStack_80;
inline ExtAny __ext_lStack_88;
inline ExtAny __ext_lStack_90;
inline ExtAny __ext_ld;
inline ExtAny __ext_left;
inline ExtAny __ext_length;
inline ExtAny __ext_lfCharSet;
inline ExtAny __ext_lfClipPrecision;
inline ExtAny __ext_lfEscapement;
inline ExtAny __ext_lfFaceName;
inline ExtAny __ext_lfHeight;
inline ExtAny __ext_lfItalic;
inline ExtAny __ext_lfOrientation;
inline ExtAny __ext_lfOutPrecision;
inline ExtAny __ext_lfPitchAndFamily;
inline ExtAny __ext_lfQuality;
inline ExtAny __ext_lfStrikeOut;
inline ExtAny __ext_lfUnderline;
inline ExtAny __ext_lfWeight;
inline ExtAny __ext_lfWidth;
inline ExtAny __ext_lindex;
inline ExtAny __ext_lld;
inline ExtAny __ext_loaded;
inline ExtAny __ext_localtime;
inline ExtAny __ext_lpAccelDst;
inline ExtAny __ext_lpAddress;
inline ExtAny __ext_lpAppName;
inline ExtAny __ext_lpBuffer;
inline ExtAny __ext_lpCaption;
inline ExtAny __ext_lpCreationTime;
inline ExtAny __ext_lpCriticalSection;
inline ExtAny __ext_lpCursorName;
inline ExtAny __ext_lpData;
inline ExtAny __ext_lpDefault_00;
inline ExtAny __ext_lpDx;
inline ExtAny __ext_lpFilename;
inline ExtAny __ext_lpFormatEtc;
inline ExtAny __ext_lpLastAccessTime;
inline ExtAny __ext_lpMenuWidths;
inline ExtAny __ext_lpMultiByteStr;
inline ExtAny __ext_lpName;
inline ExtAny __ext_lpNewItem;
inline ExtAny __ext_lpPackedDIB;
inline ExtAny __ext_lpPoint_00;
inline ExtAny __ext_lpPrevWndFunc;
inline ExtAny __ext_lpProcName;
inline ExtAny __ext_lpRect;
inline ExtAny __ext_lpSecurityDescriptor;
inline ExtAny __ext_lpSource;
inline ExtAny __ext_lpString2;
inline ExtAny __ext_lpString2_00;
inline ExtAny __ext_lpString2_01;
inline ExtAny __ext_lpString_00;
inline ExtAny __ext_lpSubKey;
inline ExtAny __ext_lpTempFileName;
inline ExtAny __ext_lpThreadAttributes;
inline ExtAny __ext_lpTlsValue;
inline ExtAny __ext_lpVtbl;
inline ExtAny __ext_lpWideCharStr;
inline ExtAny __ext_lpbmi;
inline ExtAny __ext_lpfnWndProc;
inline ExtAny __ext_lppt;
inline ExtAny __ext_lppt_00;
inline ExtAny __ext_lppt_01;
inline ExtAny __ext_lprc;
inline ExtAny __ext_lprc1;
inline ExtAny __ext_lprc2;
inline ExtAny __ext_lprcDst;
inline ExtAny __ext_lprc_00;
inline ExtAny __ext_lpsize;
inline ExtAny __ext_lpsize_00;
inline ExtAny __ext_lpsz;
inline ExtAny __ext_lpszClassName;
inline ExtAny __ext_lpszDatatype;
inline ExtAny __ext_lpszDocName;
inline ExtAny __ext_lpszFileName;
inline ExtAny __ext_lpszLabel;
inline ExtAny __ext_lpszMenuName;
inline ExtAny __ext_lpszOutput;
inline ExtAny __ext_lpszShortPath;
inline ExtAny __ext_lstrcmpA;
inline ExtAny __ext_lstrcmpW;
inline ExtAny __ext_lstrcmpW_exref;
inline ExtAny __ext_lstrcmpiW;
inline ExtAny __ext_lstrcmpiW_exref;
inline ExtAny __ext_lstrcpyW;
inline ExtAny __ext_lstrlenA;
inline ExtAny __ext_lstrlenW;
inline ExtAny __ext_lu;
inline ExtAny __ext_malloc;
inline ExtAny __ext_many;
inline ExtAny __ext_mdiclient;
inline ExtAny __ext_memcmp;
inline ExtAny __ext_memcpy;
inline ExtAny __ext_memcpy_s;
inline ExtAny __ext_memmove;
inline ExtAny __ext_memset;
inline ExtAny __ext_message;
inline ExtAny __ext_messageMap;
inline ExtAny __ext_mktime;
inline ExtAny __ext_modf;
inline ExtAny __ext_msctls_hotkey32;
inline ExtAny __ext_msctls_progress32;
inline ExtAny __ext_msctls_statusbar32;
inline ExtAny __ext_msctls_trackbar32;
inline ExtAny __ext_msctls_updown32;
inline ExtAny __ext_n;
inline ExtAny __ext_nAtom;
inline ExtAny __ext_nDenominator;
inline ExtAny __ext_nDragDelay;
inline ExtAny __ext_nDragMinDist;
inline ExtAny __ext_nFileSizeLow;
inline ExtAny __ext_nHeight;
inline ExtAny __ext_nLength;
inline ExtAny __ext_nMax;
inline ExtAny __ext_nMin;
inline ExtAny __ext_nNumber;
inline ExtAny __ext_nNumerator;
inline ExtAny __ext_nPage;
inline ExtAny __ext_nPlanes;
inline ExtAny __ext_nPos;
inline ExtAny __ext_nPos_00;
inline ExtAny __ext_nScrollDelay;
inline ExtAny __ext_nScrollInset;
inline ExtAny __ext_nScrollInterval;
inline ExtAny __ext_nWidth;
inline ExtAny __ext_objectHandle;
inline ExtAny __ext_ocslen;
inline ExtAny __ext_of;
inline ExtAny __ext_oleinplaceborderwidth;
inline ExtAny __ext_on;
inline ExtAny __ext_only;
inline ExtAny __ext_open;
inline ExtAny __ext_operator_assignin_RCX;
inline ExtAny __ext_operator_assignthis;
inline ExtAny __ext_operator_class_COleObjectFactory_;
inline ExtAny __ext_operator_eqeqparam_1;
inline ExtAny __ext_operator_ge;
inline ExtAny __ext_operator_indexthis;
inline ExtAny __ext_operator_minus;
inline ExtAny __ext_operator_minuseq;
inline ExtAny __ext_operator_minusthis;
inline ExtAny __ext_operator_new;
inline ExtAny __ext_operator_plus;
inline ExtAny __ext_operator_pluseq;
inline ExtAny __ext_operator_pluslocal_240;
inline ExtAny __ext_operator_pluslocal_288;
inline ExtAny __ext_operator_pluslocal_2d0;
inline ExtAny __ext_operator_pluslocal_30;
inline ExtAny __ext_operator_pluslocal_38;
inline ExtAny __ext_operator_pluslocal_40;
inline ExtAny __ext_operator_pluslocal_48;
inline ExtAny __ext_operator_pluslocal_res20;
inline ExtAny __ext_operator_plusthis;
inline ExtAny __ext_operator_shl;
inline ExtAny __ext_operator_shlparam_1;
inline ExtAny __ext_operator_shlthis;
inline ExtAny __ext_operator_shr;
inline ExtAny __ext_operator_shrparam_1;
inline ExtAny __ext_operator_shrthis;
inline ExtAny __ext_operator_star;
inline ExtAny __ext_p;
inline ExtAny __ext_pAVar1;
inline ExtAny __ext_pAVar10;
inline ExtAny __ext_pAVar11;
inline ExtAny __ext_pAVar12;
inline ExtAny __ext_pAVar15;
inline ExtAny __ext_pAVar17;
inline ExtAny __ext_pAVar2;
inline ExtAny __ext_pAVar21;
inline ExtAny __ext_pAVar3;
inline ExtAny __ext_pAVar4;
inline ExtAny __ext_pAVar5;
inline ExtAny __ext_pAVar6;
inline ExtAny __ext_pAVar7;
inline ExtAny __ext_pAVar8;
inline ExtAny __ext_pAVar9;
inline ExtAny __ext_pCStack0000000000000040;
inline ExtAny __ext_pCStack_78;
inline ExtAny __ext_pCStack_c8;
inline ExtAny __ext_pCVar1;
inline ExtAny __ext_pCVar10;
inline ExtAny __ext_pCVar11;
inline ExtAny __ext_pCVar12;
inline ExtAny __ext_pCVar13;
inline ExtAny __ext_pCVar14;
inline ExtAny __ext_pCVar15;
inline ExtAny __ext_pCVar16;
inline ExtAny __ext_pCVar17;
inline ExtAny __ext_pCVar18;
inline ExtAny __ext_pCVar19;
inline ExtAny __ext_pCVar2;
inline ExtAny __ext_pCVar20;
inline ExtAny __ext_pCVar22;
inline ExtAny __ext_pCVar3;
inline ExtAny __ext_pCVar4;
inline ExtAny __ext_pCVar5;
inline ExtAny __ext_pCVar6;
inline ExtAny __ext_pCVar7;
inline ExtAny __ext_pCVar8;
inline ExtAny __ext_pCVar9;
inline ExtAny __ext_pClientSite;
inline ExtAny __ext_pDVar1;
inline ExtAny __ext_pDVar11;
inline ExtAny __ext_pDVar2;
inline ExtAny __ext_pDVar3;
inline ExtAny __ext_pDVar4;
inline ExtAny __ext_pDVar5;
inline ExtAny __ext_pDVar6;
inline ExtAny __ext_pDVar7;
inline ExtAny __ext_pDVar8;
inline ExtAny __ext_pDataObj;
inline ExtAny __ext_pDevModeOutput;
inline ExtAny __ext_pDropSource;
inline ExtAny __ext_pDropTarget;
inline ExtAny __ext_pFVar1;
inline ExtAny __ext_pFVar2;
inline ExtAny __ext_pFVar3;
inline ExtAny __ext_pFVar4;
inline ExtAny __ext_pFVar8;
inline ExtAny __ext_pFormatEtc;
inline ExtAny __ext_pHStack_128;
inline ExtAny __ext_pHStack_28;
inline ExtAny __ext_pHStack_58;
inline ExtAny __ext_pHStack_598;
inline ExtAny __ext_pHVar1;
inline ExtAny __ext_pHVar10;
inline ExtAny __ext_pHVar11;
inline ExtAny __ext_pHVar12;
inline ExtAny __ext_pHVar13;
inline ExtAny __ext_pHVar2;
inline ExtAny __ext_pHVar20;
inline ExtAny __ext_pHVar3;
inline ExtAny __ext_pHVar4;
inline ExtAny __ext_pHVar5;
inline ExtAny __ext_pHVar6;
inline ExtAny __ext_pHVar7;
inline ExtAny __ext_pHVar8;
inline ExtAny __ext_pHVar9;
inline ExtAny __ext_pIStack_20;
inline ExtAny __ext_pIStack_68;
inline ExtAny __ext_pIVar1;
inline ExtAny __ext_pIVar10;
inline ExtAny __ext_pIVar14;
inline ExtAny __ext_pIVar2;
inline ExtAny __ext_pIVar3;
inline ExtAny __ext_pIVar4;
inline ExtAny __ext_pIVar5;
inline ExtAny __ext_pIVar6;
inline ExtAny __ext_pIVar7;
inline ExtAny __ext_pIVar8;
inline ExtAny __ext_pIVar9;
inline ExtAny __ext_pLVar1;
inline ExtAny __ext_pLVar2;
inline ExtAny __ext_pLVar5;
inline ExtAny __ext_pOVar2;
inline ExtAny __ext_pOVar4;
inline ExtAny __ext_pOVar5;
inline ExtAny __ext_pOVar6;
inline ExtAny __ext_pPS;
inline ExtAny __ext_pPVar3;
inline ExtAny __ext_pPVar8;
inline ExtAny __ext_pRVar11;
inline ExtAny __ext_pRVar5;
inline ExtAny __ext_pResource;
inline ExtAny __ext_pSecurityDescriptor;
inline ExtAny __ext_pSrcDataObj;
inline ExtAny __ext_pStaticList;
inline ExtAny __ext_pStm;
inline ExtAny __ext_pUVar4;
inline ExtAny __ext_pUnk;
inline ExtAny __ext_pUnkForRelease;
inline ExtAny __ext_pUnkOuter;
inline ExtAny __ext_pWStackX_10;
inline ExtAny __ext_pWStack_108;
inline ExtAny __ext_pWVar1;
inline ExtAny __ext_pWVar2;
inline ExtAny __ext_pWVar20;
inline ExtAny __ext_pWVar3;
inline ExtAny __ext_pWVar4;
inline ExtAny __ext_pWVar5;
inline ExtAny __ext_pXVar1;
inline ExtAny __ext_pXVar2;
inline ExtAny __ext_p_Stack0000000000000080;
inline ExtAny __ext_p_Var1;
inline ExtAny __ext_p_Var11;
inline ExtAny __ext_p_Var13;
inline ExtAny __ext_p_Var14;
inline ExtAny __ext_p_Var16;
inline ExtAny __ext_p_Var2;
inline ExtAny __ext_p_Var3;
inline ExtAny __ext_p_Var4;
inline ExtAny __ext_p_Var5;
inline ExtAny __ext_p_Var6;
inline ExtAny __ext_p_Var7;
inline ExtAny __ext_p_Var8;
inline ExtAny __ext_paVar1;
inline ExtAny __ext_palNumEntries;
inline ExtAny __ext_palPalEntry;
inline ExtAny __ext_palVersion;
inline ExtAny __ext_pbVar1;
inline ExtAny __ext_pbVar10;
inline ExtAny __ext_pbVar18;
inline ExtAny __ext_pbVar3;
inline ExtAny __ext_pbVar5;
inline ExtAny __ext_pcVar1;
inline ExtAny __ext_pcVar12;
inline ExtAny __ext_pcVar17;
inline ExtAny __ext_pcVar3;
inline ExtAny __ext_pcVar4;
inline ExtAny __ext_pcVar5;
inline ExtAny __ext_pcVar6;
inline ExtAny __ext_pcVar7;
inline ExtAny __ext_pcVar8;
inline ExtAny __ext_pcVar9;
inline ExtAny __ext_pclsid;
inline ExtAny __ext_pdVar1;
inline ExtAny __ext_pdVar13;
inline ExtAny __ext_pdVar17;
inline ExtAny __ext_pdVar5;
inline ExtAny __ext_pdm;
inline ExtAny __ext_peBlue;
inline ExtAny __ext_peFlags;
inline ExtAny __ext_peGreen;
inline ExtAny __ext_peRed;
inline ExtAny __ext_pfVar1;
inline ExtAny __ext_pfVar5;
inline ExtAny __ext_pfnCallback;
inline ExtAny __ext_piStack_b8;
inline ExtAny __ext_piStack_d8;
inline ExtAny __ext_piVar1;
inline ExtAny __ext_piVar11;
inline ExtAny __ext_piVar12;
inline ExtAny __ext_piVar2;
inline ExtAny __ext_piVar21;
inline ExtAny __ext_piVar3;
inline ExtAny __ext_piVar4;
inline ExtAny __ext_piVar5;
inline ExtAny __ext_piVar6;
inline ExtAny __ext_piVar7;
inline ExtAny __ext_piVar8;
inline ExtAny __ext_piVar9;
inline ExtAny __ext_plVar1;
inline ExtAny __ext_plVar10;
inline ExtAny __ext_plVar11;
inline ExtAny __ext_plVar14;
inline ExtAny __ext_plVar19;
inline ExtAny __ext_plVar2;
inline ExtAny __ext_plVar3;
inline ExtAny __ext_plVar4;
inline ExtAny __ext_plVar5;
inline ExtAny __ext_plVar6;
inline ExtAny __ext_plVar7;
inline ExtAny __ext_plVar8;
inline ExtAny __ext_plVar9;
inline ExtAny __ext_plpal;
inline ExtAny __ext_pmk;
inline ExtAny __ext_ppCVar1;
inline ExtAny __ext_ppCVar3;
inline ExtAny __ext_ppDAHolder;
inline ExtAny __ext_ppHVar2;
inline ExtAny __ext_ppIStack_80;
inline ExtAny __ext_ppIVar1;
inline ExtAny __ext_ppIVar2;
inline ExtAny __ext_ppIVar3;
inline ExtAny __ext_ppOAHolder;
inline ExtAny __ext_ppSVar2;
inline ExtAny __ext_pp_Var2;
inline ExtAny __ext_pp_Var4;
inline ExtAny __ext_ppbc;
inline ExtAny __ext_ppiVar1;
inline ExtAny __ext_ppiVar2;
inline ExtAny __ext_ppiVar4;
inline ExtAny __ext_ppiVar5;
inline ExtAny __ext_ppiVar7;
inline ExtAny __ext_ppiVar9;
inline ExtAny __ext_pplkbyt;
inline ExtAny __ext_ppmk;
inline ExtAny __ext_pppvVar3;
inline ExtAny __ext_ppsVar6;
inline ExtAny __ext_pptVar21;
inline ExtAny __ext_ppuStack_e8;
inline ExtAny __ext_ppuVar3;
inline ExtAny __ext_ppuVar5;
inline ExtAny __ext_ppuVar8;
inline ExtAny __ext_ppuVar9;
inline ExtAny __ext_ppvObj;
inline ExtAny __ext_ppvVar1;
inline ExtAny __ext_ppvVar12;
inline ExtAny __ext_ppvVar15;
inline ExtAny __ext_ppvVar2;
inline ExtAny __ext_ppvVar20;
inline ExtAny __ext_ppvVar3;
inline ExtAny __ext_ppvVar4;
inline ExtAny __ext_ppvVar5;
inline ExtAny __ext_ppvVar6;
inline ExtAny __ext_ppvVar7;
inline ExtAny __ext_ppvVar8;
inline ExtAny __ext_print;
inline ExtAny __ext_printto;
inline ExtAny __ext_psVar1;
inline ExtAny __ext_psVar10;
inline ExtAny __ext_psVar15;
inline ExtAny __ext_psVar2;
inline ExtAny __ext_psVar22;
inline ExtAny __ext_psVar3;
inline ExtAny __ext_psVar4;
inline ExtAny __ext_psVar5;
inline ExtAny __ext_psVar6;
inline ExtAny __ext_psVar9;
inline ExtAny __ext_pstg;
inline ExtAny __ext_pstm;
inline ExtAny __ext_pszPort;
inline ExtAny __ext_pt;
inline ExtAny __ext_ptVar1;
inline ExtAny __ext_ptVar13;
inline ExtAny __ext_ptVar14;
inline ExtAny __ext_ptVar15;
inline ExtAny __ext_ptVar2;
inline ExtAny __ext_ptVar3;
inline ExtAny __ext_ptVar4;
inline ExtAny __ext_ptVar5;
inline ExtAny __ext_ptVar6;
inline ExtAny __ext_ptVar7;
inline ExtAny __ext_ptVar8;
inline ExtAny __ext_ptVar9;
inline ExtAny __ext_pt_00;
inline ExtAny __ext_ptd;
inline ExtAny __ext_puStackX_10;
inline ExtAny __ext_puStackX_18;
inline ExtAny __ext_puStackX_20;
inline ExtAny __ext_puStackX_8;
inline ExtAny __ext_puStackY_a0;
inline ExtAny __ext_puStack_18;
inline ExtAny __ext_puStack_30;
inline ExtAny __ext_puStack_50;
inline ExtAny __ext_puStack_78;
inline ExtAny __ext_puStack_a0;
inline ExtAny __ext_puStack_a8;
inline ExtAny __ext_puStack_c0;
inline ExtAny __ext_puVar1;
inline ExtAny __ext_puVar10;
inline ExtAny __ext_puVar11;
inline ExtAny __ext_puVar12;
inline ExtAny __ext_puVar13;
inline ExtAny __ext_puVar14;
inline ExtAny __ext_puVar16;
inline ExtAny __ext_puVar17;
inline ExtAny __ext_puVar18;
inline ExtAny __ext_puVar19;
inline ExtAny __ext_puVar2;
inline ExtAny __ext_puVar23;
inline ExtAny __ext_puVar24;
inline ExtAny __ext_puVar26;
inline ExtAny __ext_puVar3;
inline ExtAny __ext_puVar4;
inline ExtAny __ext_puVar5;
inline ExtAny __ext_puVar6;
inline ExtAny __ext_puVar7;
inline ExtAny __ext_puVar8;
inline ExtAny __ext_puVar9;
inline ExtAny __ext_pv;
inline ExtAny __ext_pvStack0000000000000038;
inline ExtAny __ext_pvStack_10;
inline ExtAny __ext_pvStack_a0;
inline ExtAny __ext_pvVar1;
inline ExtAny __ext_pvVar10;
inline ExtAny __ext_pvVar11;
inline ExtAny __ext_pvVar12;
inline ExtAny __ext_pvVar13;
inline ExtAny __ext_pvVar14;
inline ExtAny __ext_pvVar17;
inline ExtAny __ext_pvVar19;
inline ExtAny __ext_pvVar2;
inline ExtAny __ext_pvVar3;
inline ExtAny __ext_pvVar4;
inline ExtAny __ext_pvVar5;
inline ExtAny __ext_pvVar6;
inline ExtAny __ext_pvVar7;
inline ExtAny __ext_pvVar8;
inline ExtAny __ext_pvVar9;
inline ExtAny __ext_pwVar1;
inline ExtAny __ext_pwVar18;
inline ExtAny __ext_pwVar2;
inline ExtAny __ext_pwVar3;
inline ExtAny __ext_pwVar4;
inline ExtAny __ext_pwVar5;
inline ExtAny __ext_pwVar6;
inline ExtAny __ext_pwVar7;
inline ExtAny __ext_pwVar8;
inline ExtAny __ext_pwVar9;
inline ExtAny __ext_pwszDevice;
inline ExtAny __ext_pwszDriver;
inline ExtAny __ext_r;
inline ExtAny __ext_rcNormalPosition;
inline ExtAny __ext_rdFunction;
inline ExtAny __ext_rdParm;
inline ExtAny __ext_rdSize;
inline ExtAny __ext_realloc;
inline ExtAny __ext_recover;
inline ExtAny __ext_rectDefault;
inline ExtAny __ext_register0x00000020;
inline ExtAny __ext_res;
inline ExtAny __ext_rgbBlue;
inline ExtAny __ext_right;
inline ExtAny __ext_s;
inline ExtAny __ext_s_alloc;
inline ExtAny __ext_sd;
inline ExtAny __ext_shell;
inline ExtAny __ext_software;
inline ExtAny __ext_sprintf_s;
inline ExtAny __ext_strcat_s;
inline ExtAny __ext_strchr;
inline ExtAny __ext_strcmp;
inline ExtAny __ext_strcpy_s;
inline ExtAny __ext_strncpy_s;
inline ExtAny __ext_strtoul;
inline ExtAny __ext_style;
inline ExtAny __ext_swi;
inline ExtAny __ext_switchD_180009bd1_caseD_26;
inline ExtAny __ext_switchD_180009bd1_caseD_a;
inline ExtAny __ext_switchD_18000f7d2_caseD_3;
inline ExtAny __ext_swprintf_s;
inline ExtAny __ext_system;
inline ExtAny __ext_szExtraInfo;
inline ExtAny __ext_szHtmlVerbs;
inline ExtAny __ext_t;
inline ExtAny __ext_tStack_28;
inline ExtAny __ext_tStack_38;
inline ExtAny __ext_tStack_48;
inline ExtAny __ext_tagFONTOBJECT_tagFONTOBJECT;
inline ExtAny __ext_takes;
inline ExtAny __ext_tcp;
inline ExtAny __ext_tdData;
inline ExtAny __ext_tdDeviceNameOffset;
inline ExtAny __ext_tdDriverNameOffset;
inline ExtAny __ext_tdExtDevmodeOffset;
inline ExtAny __ext_tdPortNameOffset;
inline ExtAny __ext_tdSize;
inline ExtAny __ext_terminate;
inline ExtAny __ext_this_00;
inline ExtAny __ext_this_01;
inline ExtAny __ext_this_02;
inline ExtAny __ext_this_03;
inline ExtAny __ext_time;
inline ExtAny __ext_tmAscent;
inline ExtAny __ext_tmAveCharWidth;
inline ExtAny __ext_tmBreakChar;
inline ExtAny __ext_tmCharSet;
inline ExtAny __ext_tmDefaultChar;
inline ExtAny __ext_tmDescent;
inline ExtAny __ext_tmDigitizedAspectX;
inline ExtAny __ext_tmDigitizedAspectY;
inline ExtAny __ext_tmExternalLeading;
inline ExtAny __ext_tmFirstChar;
inline ExtAny __ext_tmHeight;
inline ExtAny __ext_tmInternalLeading;
inline ExtAny __ext_tmItalic;
inline ExtAny __ext_tmLastChar;
inline ExtAny __ext_tmMaxCharWidth;
inline ExtAny __ext_tmOverhang;
inline ExtAny __ext_tmPitchAndFamily;
inline ExtAny __ext_tmStruckOut;
inline ExtAny __ext_tmUnderlined;
inline ExtAny __ext_tmWeight;
inline ExtAny __ext_tm_hour;
inline ExtAny __ext_tm_isdst;
inline ExtAny __ext_tm_mday;
inline ExtAny __ext_tm_min;
inline ExtAny __ext_tm_mon;
inline ExtAny __ext_tm_sec;
inline ExtAny __ext_tm_wday;
inline ExtAny __ext_tm_yday;
inline ExtAny __ext_tm_year;
inline ExtAny __ext_tooltips_class32;
inline ExtAny __ext_top;
inline ExtAny __ext_tymed;
inline ExtAny __ext_type_info_type_info;
inline ExtAny __ext_u;
inline ExtAny __ext_uCmd;
inline ExtAny __ext_uID;
inline ExtAny __ext_uIDEvent;
inline ExtAny __ext_uIDNewItem;
inline ExtAny __ext_uId;
inline ExtAny __ext_uPosition;
inline ExtAny __ext_uPosition_00;
inline ExtAny __ext_uRam000000018014c858;
inline ExtAny __ext_uStack0000000000000038;
inline ExtAny __ext_uStackX_14;
inline ExtAny __ext_uStackX_1c;
inline ExtAny __ext_uStackX_24;
inline ExtAny __ext_uStackX_a;
inline ExtAny __ext_uStackX_c;
inline ExtAny __ext_uStackY_70;
inline ExtAny __ext_uStack_10;
inline ExtAny __ext_uStack_100;
inline ExtAny __ext_uStack_104;
inline ExtAny __ext_uStack_14;
inline ExtAny __ext_uStack_152;
inline ExtAny __ext_uStack_154;
inline ExtAny __ext_uStack_18;
inline ExtAny __ext_uStack_1c;
inline ExtAny __ext_uStack_20;
inline ExtAny __ext_uStack_23c;
inline ExtAny __ext_uStack_24;
inline ExtAny __ext_uStack_240;
inline ExtAny __ext_uStack_244;
inline ExtAny __ext_uStack_250;
inline ExtAny __ext_uStack_260;
inline ExtAny __ext_uStack_28;
inline ExtAny __ext_uStack_2a;
inline ExtAny __ext_uStack_2a0;
inline ExtAny __ext_uStack_2c;
inline ExtAny __ext_uStack_2c0;
inline ExtAny __ext_uStack_2e;
inline ExtAny __ext_uStack_30;
inline ExtAny __ext_uStack_32;
inline ExtAny __ext_uStack_34;
inline ExtAny __ext_uStack_36;
inline ExtAny __ext_uStack_38;
inline ExtAny __ext_uStack_3c;
inline ExtAny __ext_uStack_40;
inline ExtAny __ext_uStack_44;
inline ExtAny __ext_uStack_48;
inline ExtAny __ext_uStack_4c;
inline ExtAny __ext_uStack_50;
inline ExtAny __ext_uStack_54;
inline ExtAny __ext_uStack_544;
inline ExtAny __ext_uStack_55;
inline ExtAny __ext_uStack_554;
inline ExtAny __ext_uStack_56;
inline ExtAny __ext_uStack_57;
inline ExtAny __ext_uStack_58;
inline ExtAny __ext_uStack_5a;
inline ExtAny __ext_uStack_5c;
inline ExtAny __ext_uStack_5d;
inline ExtAny __ext_uStack_60;
inline ExtAny __ext_uStack_64;
inline ExtAny __ext_uStack_68;
inline ExtAny __ext_uStack_6e;
inline ExtAny __ext_uStack_6f;
inline ExtAny __ext_uStack_70;
inline ExtAny __ext_uStack_74;
inline ExtAny __ext_uStack_78;
inline ExtAny __ext_uStack_7c;
inline ExtAny __ext_uStack_80;
inline ExtAny __ext_uStack_84;
inline ExtAny __ext_uStack_88;
inline ExtAny __ext_uStack_8c;
inline ExtAny __ext_uStack_90;
inline ExtAny __ext_uStack_94;
inline ExtAny __ext_uStack_98;
inline ExtAny __ext_uStack_9c;
inline ExtAny __ext_uStack_a0;
inline ExtAny __ext_uStack_a4;
inline ExtAny __ext_uStack_a8;
inline ExtAny __ext_uStack_b0;
inline ExtAny __ext_uStack_bc;
inline ExtAny __ext_uStack_c;
inline ExtAny __ext_uStack_c0;
inline ExtAny __ext_uStack_c4;
inline ExtAny __ext_uStack_d0;
inline ExtAny __ext_uStack_d4;
inline ExtAny __ext_uStack_d8;
inline ExtAny __ext_uStack_e0;
inline ExtAny __ext_uStack_e8;
inline ExtAny __ext_uStack_fc;
inline ExtAny __ext_u_Apartment_180148bf0;
inline ExtAny __ext_u_Apartment_180148c08;
inline ExtAny __ext_u_Interface_;
inline ExtAny __ext_u_NULL;
inline ExtAny __ext_u__;
inline ExtAny __ext_udp;
inline ExtAny __ext_unaff_BP;
inline ExtAny __ext_unaff_EBP;
inline ExtAny __ext_unaff_EBX;
inline ExtAny __ext_unaff_EDI;
inline ExtAny __ext_unaff_ESI;
inline ExtAny __ext_unaff_R12D;
inline ExtAny __ext_unaff_R13;
inline ExtAny __ext_unaff_R13B;
inline ExtAny __ext_unaff_R14;
inline ExtAny __ext_unaff_R14D;
inline ExtAny __ext_unaff_R15;
inline ExtAny __ext_unaff_R15D;
inline ExtAny __ext_unaff_RBP;
inline ExtAny __ext_unaff_RBX;
inline ExtAny __ext_unaff_RDI;
inline ExtAny __ext_unaff_RSI;
inline ExtAny __ext_unaff_retaddr;
inline ExtAny __ext_unknown;
inline ExtAny __ext_unused;
inline ExtAny __ext_verb;
inline ExtAny __ext_vswprintf_s;
inline ExtAny __ext_wDay;
inline ExtAny __ext_wDayOfWeek;
inline ExtAny __ext_wHour;
inline ExtAny __ext_wMilliseconds;
inline ExtAny __ext_wMinute;
inline ExtAny __ext_wMonth;
inline ExtAny __ext_wParam;
inline ExtAny __ext_wSecond;
inline ExtAny __ext_wYear;
inline ExtAny __ext_wcscat_s;
inline ExtAny __ext_wcschr;
inline ExtAny __ext_wcscmp;
inline ExtAny __ext_wcscpy_s;
inline ExtAny __ext_wcscspn;
inline ExtAny __ext_wcsftime;
inline ExtAny __ext_wcsncmp;
inline ExtAny __ext_wcsncpy_s;
inline ExtAny __ext_wcspbrk;
inline ExtAny __ext_wcsrchr;
inline ExtAny __ext_wcsspn;
inline ExtAny __ext_wcsstr;
inline ExtAny __ext_wcstod;
inline ExtAny __ext_wcstol;
inline ExtAny __ext_wcstoul;
inline ExtAny __ext_width;
inline ExtAny __ext_win16;
inline ExtAny __ext_win32;
inline ExtAny __ext_windows;
inline ExtAny __ext_wndBottom;
inline ExtAny __ext_wndNoTopMost;
inline ExtAny __ext_wndTop;
inline ExtAny __ext_wndTopMost;
inline ExtAny __ext_x;
inline ExtAny __ext_x01;
inline ExtAny __ext_x02;
inline ExtAny __ext_x02H;
inline ExtAny __ext_x03;
inline ExtAny __ext_x03K;
inline ExtAny __ext_x06;
inline ExtAny __ext_x10;
inline ExtAny __ext_x12;
inline ExtAny __ext_xGetMonitorInfo;
inline ExtAny __ext_xMonitorFromRect;
inline ExtAny __ext_xMonitorFromWindow;
inline ExtAny __ext_xRight;
inline ExtAny __ext_xRight_00;
inline ExtAny __ext_x_00;
inline ExtAny __ext_xd;
inline ExtAny __ext_xn;
inline ExtAny __ext_yBottom;
inline ExtAny __ext_yn;

// ---- prototypes ----
void dynamic_initializer_for_simpleInvalidArgException(void);
void dynamic_initializer_for_simpleMemoryException(void);
void dynamic_initializer_for_simpleNotSupportedException(void);
void dynamic_atexit_destructor_for_simpleInvalidArgException(void);
void dynamic_atexit_destructor_for_simpleMemoryException(void);
void dynamic_atexit_destructor_for_simpleNotSupportedException(void);
void dynamic_initializer_for_init_CByteArray(void);
void dynamic_initializer_for_init_CDWordArray(void);
void dynamic_initializer_for_init_CObArray(void);
void dynamic_initializer_for_init_CStringArray(void);
void dynamic_initializer_for_init_CWordArray(void);
void dynamic_initializer_for_init_CObList(void);
void dynamic_initializer_for_init_CStringList(void);
void dynamic_initializer_for_init_CMapStringToOb(void);
void dynamic_initializer_for_init_CMapStringToString(void);
void dynamic_initializer_for_init_CMapWordToOb(void);
void dynamic_initializer_for_afxBaseModuleState(void);
void dynamic_initializer_for_afxThreadState(void);
void dynamic_atexit_destructor_for_afxBaseModuleState(void);
void dynamic_atexit_destructor_for_afxThreadState(void);
void dynamic_initializer_for_init_CDockState(void);
void dynamic_initializer_for_afxChecklistState(void);
void dynamic_atexit_destructor_for_afxChecklistState(void);
void dynamic_initializer_for_afxClrState(void);
void dynamic_atexit_destructor_for_afxClrState(void);
void dynamic_initializer_for_afxPropPageFontInfo(void);
void dynamic_atexit_destructor_for_afxPropPageFontInfo(void);
void dynamic_initializer_for_simpleResourceException(void);
void dynamic_initializer_for_simpleUserException(void);
void dynamic_atexit_destructor_for_simpleResourceException(void);
void dynamic_atexit_destructor_for_simpleUserException(void);
void param_1(AUX_DATA *);
void dynamic_atexit_destructor_for_afxData(void);
void dynamic_initializer_for_afxEditState(void);
void dynamic_atexit_destructor_for_afxEditState(void);
void dynamic_initializer_for_afxMailState(void);
void dynamic_atexit_destructor_for_afxMailState(void);
void param_1_2(CSessionMapPtrToPtr *);
void dynamic_atexit_destructor_for_afxSessionMap(void);
void dynamic_initializer_for_afxWinState(void);
void dynamic_atexit_destructor_for_afxWinState(void);
void dynamic_initializer_for_afxDbState(void);
void dynamic_atexit_destructor_for_afxDbState(void);
void dynamic_initializer_for_afxSockState(void);
void dynamic_atexit_destructor_for_afxSockState(void);
void dynamic_initializer_for_afxOleState(void);
void dynamic_atexit_destructor_for_afxOleState(void);
void dynamic_initializer_for_init_CDocItem(void);
void dynamic_initializer_for_init_CRichEditCntrItem(void);
void dynamic_initializer_for_afxOleModuleState(void);
void dynamic_initializer_for_afxOleWinApp(void);
void dynamic_atexit_destructor_for_afxOleModuleState(void);
void dynamic_atexit_destructor_for_afxOleWinApp(void);
uint64_t param_2(uint8_t *, int);
void param_2_2(uint64_t, int64_t);
uint8_t * DllMain_catch_1(void);
uint8_t * DllMain_catch_2(void);
void dynamic_initializer_for_afxMsgMouseWheel(void);
void dynamic_initializer_for_afxWinminiTerm(void);
void dynamic_initializer_for_afxTrackerTerm(void);
void dynamic_initializer_for_afxRichEditState(void);
void dynamic_initializer_for_afxWingdixTerm(void);
void dynamic_initializer_for_afxEditviewTerm(void);
void dynamic_initializer_for_afxMsgFindReplace(void);
void dynamic_initializer_for_afxMsgFindReplace2(void);
void dynamic_initializer_for_afxOccManager(void);
void dynamic_initializer_for_afxAmbientCache(void);
void param_1_3(int);
CMultiDocTemplate * param_4(CMultiDocTemplate *, uint32_t, CRuntimeClass *, CRuntimeClass *, CRuntimeClass *);
CMDIFrameWnd * self(CMDIFrameWnd *);
void self_2(CMDIFrameWnd *);
void self_3(CFrameWnd *);
int AfxOleCanExitApp(void);
void self_4(CWinApp *);
uint8_t uFlags(void *, void *, int, int, int, int, uint32_t);
void param_1_4(CFrameWnd *, int);
void param_1_5(CFrameWnd *, int);
uint8_t nCmdShow(void *, int);
void self_5(CMultiDocTemplate *);
void param_1_6(CMultiDocTemplate *, CDocument *);
int self_6(CDocManager *);
void * param_1_7(uint8_t *, uint32_t);
void self_7(uint8_t *);
void self_8(CDocument *);
void self_9(CDocument *);
void self_10(CDocManager *);
void * param_1_8(CRecentFileList *, uint32_t);
void self_11(CRecentFileList *);
void self_12(CDocTemplate *);
void self_13(CSessionMapPtrToPtr *);
CCommandLineInfo * self_14(CCommandLineInfo *);
void param_1_9(CDocManager *, int);
CSyncObject * param_1_10(CSyncObject *, uint16_t *);
void self_15(CSyncObject *);
void self_16(CCriticalSection *);
void self_17(CMultiDocTemplate *);
void param_3(CCommandLineInfo *, uint16_t *, int, int);
void param_1_11(CCommandLineInfo *, uint16_t *);
CMDIChildWnd * self_18(CMDIChildWnd *);
void self_19(CMDIChildWnd *);
void param_1_12(CCommandLineInfo *, int);
void param_1_13(CWinApp *, CDocTemplate *);
void param_1_14(CMDIChildWnd *, int);
uint8_t lpString(uint16_t *, uint16_t *, uint16_t *);
void self_20(CFrameWnd *);
void self_21(CFrameWnd *);
void self_22(CFrameWnd *);
CDocTemplate * param_4_2(CDocTemplate *, uint32_t, CRuntimeClass *, CRuntimeClass *, CRuntimeClass *);
void self_23(CTreeView *);
void param_1_15(CTreeView *, int);
CDocument * param_1_16(CDocManager *, uint16_t *);
void self_24(CFrameWnd *);
CDocument * param_1_17(CMultiDocTemplate *, uint8_t **);
void * param_1_18(CPtrList *, uint8_t **);
void ** param_1_19(CPtrList *, uint8_t **);
CView * param_1_20(CDocument *, uint8_t **);
int param_2_3(char *, int);
int param_4_3(CWnd *, uint16_t *, uint16_t *, int);
void param_2_4(CDocument *, uint16_t *, int);
uint32_t param_3_2(uint16_t *, uint16_t *, uint32_t);
void self_25(CWinApp *);
void param_2_5(AFX_EXTENSION_MODULE *, int);
void self_26(CThreadLocalObject *);
void param_1_21(CThreadSlotData *, int);
void self_27(AFX_MODULE_STATE *);
void self_28(CWinThread *);
CRecentFileList * param_5(...);
void param_1_22(CWinApp *, uint32_t);
CDocument * self_29(CDocument *);
CNoTrackObject * CProcessLocal_CreateObject(void);
uint8_t * self_30(uint8_t *);
AFX_MODULE_STATE * param_3_3(AFX_MODULE_STATE *, int, uint8_t *, uint32_t);
AFX_MODULE_STATE * param_4_4(...);
CTypeLibCache * self_31(CTypeLibCache *);
Confidence param_2_6(CDocTemplate *, uint16_t *, CDocument **);
CDocManager * self_32(CDocManager *);
void param_1_23(CDocManager *, CDocTemplate *);
CSessionMapPtrToPtr * self_33(CSessionMapPtrToPtr *);
CCriticalSection * self_34(CCriticalSection *);
void self_35(CListCtrl *);
void param_1_24(CListView *, int);
void param_1_25(CMDIChildWnd *, tagWINDOWPOS *);
void param_2_7(uint8_t *, int);
void self_36(CCommandLineInfo *);
int param_2_8(CDocTemplate *, CString *, DocStringIndex);
int param_2_9(CFrameWnd *, tagCREATESTRUCTW *, CCreateContext *);
CWnd * param_2_10(CFrameWnd *, CCreateContext *, uint32_t);
void self_37(CString *);
void self_38(CString *);
void self_39(CFrameWnd *);
CFrameWnd * self_40(CFrameWnd *);
void self_41(CMapWordToPtr *);
CMapWordToPtr * param_1_26(CMapWordToPtr *, int);
void self_42(CFixedAlloc *);
void self_43(CFixedAlloc *);
void * param_1_27(CHandleMap *, uint32_t);
void self_44(...);
void param_3_4(CFrameWnd *, uint32_t, CWnd *, int);
CImageList * param_1_28(uint8_t *);
int param_1_29(CMDIChildWnd *, tagRECT *);
void self_45(CView *);
CWinApp * param_1_30(CWinApp *, uint16_t *);
CWinThread * self_46(CWinThread *);
void self_47(CWinThread *);
uint8_t lpString_2(void *, uint16_t *);
int64_t param_2_11(CFrameWnd *, uint64_t, int64_t);
CFrameWnd * self_48(CMDIFrameWnd *);
void param_1_31(CDocument *, CView *);
uint8_t * param_1_32(CPtrList *, void *);
CNode * param_2_12(CPtrList *, CNode *, CNode *);
CWindowDC * param_1_33(CWindowDC *, CWnd *);
void self_49(CWindowDC *);
void * param_1_34(CTempMenu *, uint32_t);
void self_50(CTempMenu *);
CObject * CTempMenu_CreateObject(void);
void self_51(CDocTemplate *);
int param_1_35(CView *, tagCREATESTRUCTW *);
void self_52(CHandleMap *);
void self_53(CMapPtrToPtr *);
void self_54(CView *);
uint8_t * param_1_36(CTreeCtrl *, uint8_t *);
uint8_t * self_55(CImageList *);
int param_5_2(CImageList *, int, int, uint32_t, int, int);
int self_56(CString *);
uint16_t param_1_37(CString *, int);
int param_2_13(uint16_t *, uint16_t *);
void param_2_14(uint16_t *, CString *);
int param_1_38(uint16_t);
void param_2_15(CView *, tagRECT *, uint32_t);
void param_2_16(CWnd *, tagRECT *, uint32_t);
uint32_t self_57(CWnd *);
uint32_t self_58(CWnd *);
void param_1_39(CFrameWnd *, int);
void param_3_5(AFX_SIZEPARENTPARAMS *, uint8_t *, tagRECT *);
int param_4_5(CString *, uint16_t *, int, uint16_t);
void param_1_40(CString *, int);
void self_59(CString *);
void param_1_41(CRecentFileList *, uint16_t *);
int param_2_17(uint16_t *, uint16_t *);
void param_3_6(CWnd *, uint64_t, CWnd *);
int param_1_42(...);
int param_1_43(CSimpleList *, void *);
void * param_1_44(uint8_t *, uint32_t);
void self_60(...);
int param_1_45(...);
int param_1_46(CWnd *, tagMSG *);
int param_1_47(...);
CNoTrackObject * CThreadLocal_CreateObject(void);
uint8_t * self_61(uint8_t *);
void self_62(CWnd *);
void self_63(CWnd *);
void * param_1_48(CTempGdiObject *, uint32_t);
void self_64(CTempGdiObject *);
uint8_t * self_65(CWnd *);
void * param_1_49(CTempDC *, uint32_t);
void self_66(CTempDC *);
void param_2_18(CThreadSlotData *, uint8_t *, int);
void param_2_19(CThreadSlotData *, CThreadData *, uint8_t *);
void param_1_50(uint8_t *);
CGdiObject * self_67(CGdiObject *);
CObject * CTempGdiObject_CreateObject(void);
void self_68(...);
CString * param_1_51(CString *, uint16_t *);
CObject * CTempDC_CreateObject(void);
uint32_t nDefault(uint16_t *, uint16_t *, int32_t);
uint8_t * param_1_52(CWinApp *, uint16_t *);
uint8_t * self_69(CWinApp *);
uint32_t nSize(uint16_t *, uint16_t *, uint16_t *, uint16_t *, uint32_t);
void * param_1_53(AFX_MODULE_THREAD_STATE *, uint32_t);
CHandleMap * param_3_7(CHandleMap *, CRuntimeClass *, uint64_t, int);
CPaintDC * param_1_54(CPaintDC *, CWnd *);
void self_70(CPaintDC *);
void self_71(CWnd *);
void * param_1_55(uint64_t);
CNoTrackObject * CThreadLocal_CreateObject_2(void);
CPushRoutingFrame * param_1_56(CPushRoutingFrame *, CFrameWnd *);
CClientDC * param_1_57(CClientDC *, CWnd *);
void self_72(CClientDC *);
CPtrList * param_1_58(CPtrList *, int);
void self_73(CPtrList *);
CWnd * self_74(CWnd *);
int self_75(CGdiObject *);
void * self_76(CGdiObject *);
void self_77(CPtrList *);
CHandleMap * param_1_59(int);
void self_78(AFX_MODULE_THREAD_STATE *);
void param_1_60(...);
AFX_MAINTAIN_STATE2 * param_1_61(AFX_MAINTAIN_STATE2 *, AFX_MODULE_STATE *);
int AfxUnhookWindowCreate(void);
AFX_MODULE_THREAD_STATE * self_79(AFX_MODULE_THREAD_STATE *);
void self_80(CPlex *);
CMapPtrToPtr * param_1_62(CMapPtrToPtr *, int);
void self_81(CMapPtrToPtr *);
int param_1_63(...);
void param_1_64(CWnd *, CHandleMap *);
void self_82(CCmdTarget *);
uint8_t * param_3_8(CWnd *, CDC *, CWnd *, uint32_t);
int64_t param_2_20(CWnd *, uint64_t, int64_t);
int param_1_65(CWnd *, int64_t *);
CString * param_1_66(CString *, int);
void self_83(CString *);
CString * param_1_67(...);
void param_2_21(CWnd *, uint32_t, int64_t);
int param_4_6(CDocument *, uint32_t, int, void *, AFX_CMDHANDLERINFO *);
CMDIChildWnd * param_1_68(CMDIFrameWnd *, int *);
int param_1_69(...);
void param_7(...);
void param_4_7(CString *, CString *, int, int, int);
int param_4_8(CWnd *, uint32_t, uint64_t, int64_t, int64_t *);
int param_4_9(CWnd *, uint32_t, uint64_t, int64_t, int64_t *);
int param_4_10(CCmdTarget *, uint32_t, int, void *, AFX_CMDHANDLERINFO *);
uint8_t * self_84(CDC *);
int param_1_70(CMapPtrToPtr *, void *);
int param_1_71(...);
int param_1_72(int);
CCmdTarget * self_85(CCmdTarget *);
int64_t param_4_11(uint8_t *, uint32_t, uint64_t, int64_t);
CString * param_1_73(CString *, CString *);
CDC * self_86(CDC *);
void self_87(CDC *);
int64_t param_3_9(int, uint64_t, int64_t);
int64_t self_88(CWnd *);
uint8_t * self_89(uint8_t *);
void self_90(...);
AFX_MODULE_STATE * AfxGetAppModuleState(void);
uint8_t * self_91(uint8_t *);
CHandleMap * param_1_74(int);
uint16_t * param_1_75(CString *, int);
void * param_1_76(CTempWnd *, uint32_t);
void param_1_77(CFixedAlloc *, void *);
void self_92(CTempWnd *);
CObject * CTempWnd_CreateObject(void);
void * self_93(CFixedAlloc *);
CHandleMap * param_1_78(int);
CString * param_1_79(CString *, uint16_t *);
void param_2_22(CMapPtrToPtr *, uint32_t, int);
void ** param_1_80(CMapPtrToPtr *, void *);
CAssoc * self_94(CMapPtrToPtr *);
CAssoc * param_2_23(CMapPtrToPtr *, void *, uint32_t *);
int cchBufferMax(void *, uint32_t, uint16_t *, int);
CPlex * param_3_10(CPlex **, uint32_t, uint32_t);
CString * param_1_81(CString *, uint16_t *);
void param_2_24(CString *, int, uint16_t *);
void param_1_82(CString *, int);
CString * param_1_83(CString *, uint16_t);
void param_2_25(CString *, int, uint16_t *);
void param_4_12(CString *, int, uint16_t *, int, uint16_t *);
uint16_t * param_1_84(CString *, int);
void param_1_85(CStringData *);
void param_1_86(CString *, int);
void * param_1_87(uint64_t);
void self_95(CString *);
CWnd * self_96(CWnd *);
int param_3_11(...);
void param_1_88(CFrameWnd *, uint32_t);
int param_2_26(CWnd *, uint64_t, int64_t);
CFrameWnd * self_97(CWnd *);
int param_2_27(uint8_t *, uint8_t *);
CFrameWnd * self_98(CWnd *);
CWnd * param_1_89(uint8_t *);
int param_3_12(CWnd *, uint64_t, int64_t, int64_t *);
uint8_t * param_1_90(uint8_t *);
int param_2_28(uint8_t *, int64_t *);
void * param_1_91(CMapPtrToPtr *, void *);
AFX_MODULE_THREAD_STATE * self_99(uint8_t *);
int param_4_13(CWnd *, uint32_t, uint64_t, int64_t, int64_t *);
CHandleMap * param_1_92(int);
void self_100(CWnd *);
CWnd * self_101(CWnd *);
CWnd * param_1_93(uint8_t *);
int param_1_94(CWinThread *, tagMSG *);
AFX_MSGMAP_ENTRY * param_4_14(AFX_MSGMAP_ENTRY *, uint32_t, uint32_t, uint32_t);
int param_1_95(CWinApp *, long);
void self_102(CHandleMap *);
int64_t param_4_15(uint8_t *, uint32_t, uint64_t, int64_t);
void * param_1_96(CThreadSlotData *, int);
CWinThread * AfxGetThread(void);
int param_1_97(CWinThread *, long);
void param_6(uint8_t *, uint32_t, uint64_t, int64_t, int, int);
int param_4_16(CFrameWnd *, uint32_t, int, void *, AFX_CMDHANDLERINFO *);
AFX_MODULE_STATE * AfxGetModuleState(void);
CNoTrackObject * param_1_98(CProcessLocalObject *, uint8_t *);
int64_t param_5_3(CWnd *, uint8_t *, uint32_t, uint64_t, int64_t);
CNoTrackObject * param_1_99(CThreadLocalObject *, uint8_t *);
CObject * param_1_100(...);
void param_1_101(int);
CObject * self_103(CRuntimeClass *);
void param_3_13(CMapPtrToPtr *, uint8_t **, void **, void **);
CGdiObject * param_1_102(void *);
uint8_t * param_2_29(...);
CDC * param_1_103(uint8_t *);
CWnd * AfxGetMainWnd(void);
int param_1_104(...);
int param_11(CWnd *, uint32_t, uint16_t *, uint16_t *, uint32_t, int, int, int, int, uint8_t *, uint8_t *, void *);
int param_7_2(CWnd *, uint16_t *, uint16_t *, uint32_t, tagRECT *, CWnd *, uint32_t, CCreateContext *);
void param_1_105(CRuntimeClass *);
void param_1_106(int);
int param_4_17(CMDIFrameWnd *, uint32_t, int, void *, AFX_CMDHANDLERINFO *);
void param_2_30(CThreadSlotData *, int, void *);
int param_1_107(tagWNDCLASSW *);
CMDIFrameWnd * self_104(CMDIChildWnd *);
void self_105(CGdiObject *);
void AfxTryCleanup(void);
AFX_EXCEPTION_LINK * self_106(AFX_EXCEPTION_LINK *);
AFX_EXCEPTION_CONTEXT * AfxGetExceptionContext(void);
int param_4_18(uint8_t *, uint8_t *, uint16_t *, int);
CHandleMap * param_1_108(int);
void param_1_109(CWinApp *, int);
void self_107(CDocument *);
HGDIOBJ h(void *, HGDIOBJ);
void self_108(CThreadData *);
void * param_1_110(CThreadData *, uint32_t);
void * hWnd(void *);
void param_2_31(CWnd *, int, tagDRAWITEMSTRUCT *);
CNoTrackObject * self_109(CThreadLocalObject *);
CWnd * self_110(CWinThread *);
CMenu * param_1_111(uint8_t *);
int self_111(CWnd *);
COleObjectFactory * param_4_19(...);
CEditView * self_112(CEditView *);
CWnd * param_1_112(CWnd *, uint8_t *);
void self_113(CImageList *);
CImageList * self_114(CImageList *);
int self_115(CImageList *);
void self_116(CCmdTarget *);
int self_117(COleObjectFactory *);
void param_2_32(...);
CCmdUI * self_118(CCmdUI *);
void self_119(CCmdTarget *);
long param_2_33(tagINITCOMMONCONTROLSEX *, long);
CView * self_120(CView *);
int param_1_113(...);
void self_121(CMenu *);
CMenu * self_122(CMenu *);
int self_123(CMenu *);
int param_1_114(...);
void self_124(CWinApp *);
uint32_t param_3_14(uint16_t *, uint16_t *, uint32_t);
void param_3_15(CView *, int, CView *, CView *);
int COleObjectFactory_RegisterAll(void);
CImageList * param_1_115(uint8_t *);
void self_125(CView *);
void param_1_116(CDocument *, CView *);
void param_1_117(CPtrList *, uint8_t *);
void param_1_118(CPtrList *, CNode *);
uint8_t * param_2_34(CPtrList *, void *, uint8_t *);
void param_1_119(CFrameWnd *, int);
int param_1_120(CCtrlView *, tagCREATESTRUCTW *);
void * nIDDlgItem(void *, int);
void param_1_121(CFrameWnd *, CWnd *);
void self_126(COleObjectFactory *);
CDynLinkLibrary * param_2_35(CDynLinkLibrary *, AFX_EXTENSION_MODULE *, int);
void AfxWinTerm(...);
int64_t param_2_36(CFrameWnd *, uint64_t, int64_t);
int64_t param_2_37(CWnd *, uint64_t, int64_t);
int param_2_38(AFX_EXTENSION_MODULE *, uint8_t *);
void self_127(COleObjectFactory *);
uint16_t * param_2_39(CFrameWnd *, uint32_t, uint32_t);
int param_1_122(...);
void AfxInitThread(void);
CFrameWnd * param_2_40(CDocTemplate *, CDocument *, CFrameWnd *);
CCreateContext * self_128(CCreateContext *);
int param_3_16(...);
int param_1_123(...);
CDocument * self_129(CDocTemplate *);
void self_130(CDynLinkLibrary *);
void * param_1_124(CDynLinkLibrary *, uint32_t);
void param_2_41(CFrameWnd *, CDocument *, int);
CWnd * param_3_17(uint8_t *, int, int);
void param_2_42(CFrameWnd *, CView *, int);
int param_1_125(CObject *, CRuntimeClass *);
int param_1_126(CRuntimeClass *, CRuntimeClass *);
void param_3_18(CDocTemplate *, CFrameWnd *, CDocument *, int);
int param_4_20(uint8_t *, uint8_t *, uint16_t *, int);
int param_1_127(...);
CPicturePropPageFactory * param_4_21(CPicturePropPageFactory *, uint8_t *, CRuntimeClass *, int, uint16_t *);
CFontPropPageFactory * param_4_22(CFontPropPageFactory *, uint8_t *, CRuntimeClass *, int, uint16_t *);
CColorPropPageFactory * param_4_23(CColorPropPageFactory *, uint8_t *, CRuntimeClass *, int, uint16_t *);
CCtrlView * param_2_43(CCtrlView *, uint16_t *, uint32_t);
int param_8(CFrameWnd *, uint16_t *, uint16_t *, uint32_t, tagRECT *, CWnd *, uint16_t *, uint32_t, CCreateContext *);
int param_4_24(CFrameWnd *, uint32_t, uint32_t, CWnd *, CCreateContext *);
int param_8_2(CWnd *, uint32_t, uint16_t *, uint16_t *, uint32_t, tagRECT *, CWnd *, uint32_t, void *);
uint8_t * self_131(CMenu *);
int param_1_128(...);
void self_132(CTempImageList *);
CObject * CTempImageList_CreateObject(void);
void * param_1_129(CTempImageList *, uint32_t);
void param_3_19(CMDIChildWnd *, int, CWnd *, uint8_t *);
void param_3_20(CMDIChildWnd *, int, CWnd *, CWnd *);
int self_133(CMDIChildWnd *);
void self_134(CMDIChildWnd *);
int param_1_130(CTreeView *, tagCREATESTRUCTW *);
int param_4_25(CMDIChildWnd *, uint32_t, uint32_t, CWnd *, CCreateContext *);
void self_135(CPicturePropPageFactory *);
int param_4_26(CMDIFrameWnd *, uint32_t, uint32_t, CWnd *, CCreateContext *);
int param_4_27(CView *, uint32_t, int, void *, AFX_CMDHANDLERINFO *);
int param_4_28(CDocTemplate *, uint32_t, int, void *, AFX_CMDHANDLERINFO *);
CODBCFieldInfo * self_136(CODBCFieldInfo *);
int64_t param_3_21(CWnd *, uint32_t, uint64_t, int64_t);
int64_t param_3_22(CWnd *, uint32_t, uint64_t, int64_t);
int self_137(CWinApp *);
int self_138(CWinThread *);
AFX_MSGMAP * self_139(CDocument *);
int self_140(CWinThread *);
void self_141(CDocTemplate *);
int param_1_131(CWinThread *, tagMSG *);
void self_142(CMDIFrameWnd *);
void self_143(CFrameWnd *);
void param_1_132(CStringData *);
AFX_MSGMAP * self_144(CToolBarCtrl *);
int self_145(CWnd *);
uint8_t * self_146(CDocument *);
uint8_t * self_147(CDocManager *);
void ** param_1_133(CMapWordToPtr *, uint16_t);
CAssoc * self_148(CMapWordToPtr *);
int param_2_44(CMapWordToPtr *, uint16_t, void **);
CAssoc * param_2_45(CMapWordToPtr *, uint16_t, uint32_t *);
uint8_t * param_3_23(...);
CView * self_149(CFrameWnd *);
int param_1_134(CString *, uint16_t);
int self_150(CWinApp *);
int self_151(CWinApp *);
CDocument * self_152(CFrameWnd *);
void param_3_24(CDocument *, CView *, int64_t, CObject *);
uint8_t bRepaint(void *, int, int, int, int, uint8_t);
void param_3_25(CMapWordToPtr *, uint8_t **, uint16_t *, void **);
uint64_t param_2_46(uint64_t, int);
AFX_MODULE_STATE * param_1_135(AFX_MODULE_STATE *);
int AfxCriticalInit(void);
void AfxTlsRelease(void);
void self_153(CThreadSlotData *);
void AfxCriticalTerm(...);
void param_4_29(...);
int64_t param_3_26(CMDIFrameWnd *, uint32_t, uint64_t, int64_t);
int param_3_27(CWnd *, uint32_t, uint32_t, uint32_t);
int param_3_28(CWnd *, uint32_t, uint32_t, uint32_t);
int param_5_4(uint8_t *, int, uint32_t, uint32_t, uint32_t);
AUX_DATA * self_154(AUX_DATA *);
void self_155(AUX_DATA *);
void self_156(AUX_DATA *);
void AfxEnableWin40Compatibility(void);
uint64_t param_1_136(CTreeCtrl *, uint8_t *);
void param_2_47(uint8_t *, uint16_t *);
void param_1_137(CFontHolder *, IPropertyNotifySink *);
int self_157(CThreadSlotData *);
CFixedAlloc * param_2_48(CFixedAlloc *, uint32_t, uint32_t);
void self_158(...);
void param_3_29(CView *, CView *, int64_t, CObject *);
int param_1_138(CFrameWnd *, int);
uint8_t hWnd_2(void *);
uint8_t ** self_159(CWnd *);
void self_160(CDocument *);
uint32_t color(void *, uint32_t);
void self_161(CToolBarCtrl *);
void self_162(CProgressCtrl *);
void self_163(CHeaderCtrl *);
void self_164(CStatic *);
uint8_t hWnd_3(void *);
int param_1_139(CMDIChildWnd *, tagCREATESTRUCTW *);
int param_1_140(CFrameWnd *, tagCREATESTRUCTW *);
int param_2_49(CFrameWnd *, tagCREATESTRUCTW *, CCreateContext *);
OLE_DATA * self_165(OLE_DATA *);
uint32_t color_2(void *, uint32_t);
int64_t param_3_30(CMDIChildWnd *, uint32_t, uint64_t, int64_t);
uint8_t * param_1_141(CMDIFrameWnd *, uint8_t *);
void self_166(CDC *);
void self_167(uint8_t *);
CThreadSlotData * self_168(CThreadSlotData *);
int param_1_142(CString *, uint16_t);
int param_2_50(CString *, uint16_t, int);
int param_5_5(CStatic *, uint16_t *, uint32_t, tagRECT *, CWnd *, uint32_t);
void self_169(CProcessLocalObject *);
void param_1_143(CRect *, tagRECT *);
void param_1_144(CRect *, tagRECT *);
void param_2_51(uint64_t, uint64_t);
long param_1_145(XFontNotification *, long);
void param_2_52(CView *, CDC *, CPrintInfo *);
int param_1_146(CWnd *, uint8_t *);
void self_170(CDocument *);
void param_1_147(CWinApp *, uint16_t *);
void AfxEditviewTerm(void);
void AfxWingdixTerm(void);
void AfxWinminiTerm(void);
void AfxTrackerTerm(void);
void param_1_148(void **);
void self_171(CControlFrameWnd *);
int self_172(CWinApp *);
void self_173(CWinApp *);
int self_174(CWinApp *);
void param_1_149(CDocument *, uint16_t *);
uint8_t * self_175(CMultiDocTemplate *);
void self_176(CFrameWnd *);
int self_177(COleObjectFactory *);
void self_178(CView *);
int param_2_53(CMDIFrameWnd *, tagCREATESTRUCTW *, CMenu *);
CRect * param_4_30(CRect *, int, int, int, int);
int param_1_150(CFrameWnd *, CDC *);
int param_1_151(CWinApp *, CCommandLineInfo *);
int param_4_31(CProgressCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_1_152(CMDIChildWnd *, tagCREATESTRUCTW *);
int param_1_153(CToolBarCtrl *, tagCREATESTRUCTW *);
int param_2_54(CMDIFrameWnd *, tagCREATESTRUCTW *, CCreateContext *);
COleObjectFactory * self_179(uint8_t *);
int param_4_32(CListView *, uint32_t, uint64_t, int64_t, int64_t *);
void * param_1_154(COccManager *, uint32_t);
CNoTrackObject * CProcessLocal_CreateObject_2(void);
void self_180(COccManager *);
void param_1_155(CDocTemplate *, int);
void self_181(COleException *);
uint8_t * AfxGetThreadState(void);
void param_1_156(CWinApp *, uint16_t *);
int self_182(CDocTemplate *);
void self_183(CFrameWnd *);
int nMaxCount(void *, uint16_t *, int);
CSingleLock * param_2_55(CSingleLock *, CSyncObject *, int);
int param_1_157(CWnd *, tagWINDOWPLACEMENT *);
int param_1_158(...);
int self_184(...);
uint8_t * self_185(CWinApp *);
int param_4_33(CDC *, uint16_t *, int, tagRECT *, uint32_t);
int param_1_159(CWnd *, tagWINDOWPLACEMENT *);
void param_1_160(COccManager *);
void * param_1_161(uint64_t);
int self_186(CSingleLock *);
void param_1_162(CMultiDocTemplate *, CDocument *);
int param_1_163(CString *, uint16_t *);
void self_187(CWinApp *);
CDocument * param_1_164(CWinApp *, uint16_t *);
int self_188(CWinApp *);
CMemoryException * param_2_56(CMemoryException *, int, uint32_t);
CUserException * param_2_57(CUserException *, int, uint32_t);
CResourceException * param_2_58(CResourceException *, int, uint32_t);
CInvalidArgException * param_2_59(CInvalidArgException *, int, uint32_t);
CNotSupportedException * param_2_60(CNotSupportedException *, int, uint32_t);
CSimpleException * param_1_165(CSimpleException *, int);
CException * param_1_166(CException *, int);
CRuntimeClass * self_189(CStringArray *);
CRuntimeClass * self_190(CFileException *);
CRuntimeClass * self_191(CSocketFile *);
CRuntimeClass * self_192(CSharedFile *);
CRuntimeClass * self_193(CEvent *);
void self_194(CAsyncSocket *);
CRuntimeClass * self_195(CEdit *);
CRuntimeClass * self_196(CDocItem *);
CRuntimeClass * self_197(CMDIFrameWnd *);
AFX_MSGMAP * self_198(CMDIChildWnd *);
CRuntimeClass * self_199(CToolBar *);
AFX_MSGMAP * self_200(CToolBar *);
CRuntimeClass * self_201(CMiniDockFrameWnd *);
AFX_MSGMAP * CMiniFrameWnd_GetMessageMap(void);
CRuntimeClass * self_202(CWindowDC *);
CRuntimeClass * CComboBox_GetRuntimeClass(void);
CRuntimeClass * CListBox_GetRuntimeClass(void);
CRuntimeClass * CImageList_GetRuntimeClass(void);
CRuntimeClass * CButton_GetRuntimeClass(void);
CRuntimeClass * self_203(CFontDialog *);
CRuntimeClass * self_204(CPropertyPageEx *);
CRuntimeClass * self_205(CPropertySheetEx *);
AFX_MSGMAP * self_206(CPropertyPage *);
AFX_MSGMAP * CCommonDialog_GetMessageMap(void);
CRuntimeClass * self_207(CPalette *);
CRuntimeClass * CMenu_GetRuntimeClass(void);
CRuntimeClass * CDocTemplate_GetRuntimeClass(void);
AFX_MSGMAP * self_208(CNewTypeDlg *);
CRuntimeClass * CView_GetRuntimeClass(void);
AFX_MSGMAP * self_209(CScrollView *);
CRuntimeClass * self_210(CFormView *);
AFX_MSGMAP * self_211(CFormView *);
CRuntimeClass * self_212(CTreeView *);
AFX_MSGMAP * self_213(CRichEditView *);
CRuntimeClass * self_214(CHttpConnection *);
CRuntimeClass * CFileFind_GetRuntimeClass(void);
CRuntimeClass * self_215(CGopherFile *);
CRuntimeClass * CStdioFile_GetRuntimeClass(void);
CRuntimeClass * self_216(CWinApp *);
CRuntimeClass * self_217(CRecordView *);
AFX_MSGMAP * self_218(CHtmlView *);
CRuntimeClass * self_219(CSocket *);
CRuntimeClass * COleDocument_GetRuntimeClass(void);
AFX_INTERFACEMAP * self_220(COleControlContainer *);
CRuntimeClass * COleDialog_GetRuntimeClass(void);
CRuntimeClass * self_221(COleUpdateDialog *);
CRuntimeClass * CDocItem_GetRuntimeClass(void);
CRuntimeClass * self_222(COleDocument *);
CRuntimeClass * COleLinkingDoc_GetRuntimeClass(void);
AFX_MSGMAP * CDocument_GetMessageMap(void);
CRuntimeClass * self_223(COleDocObjectItem *);
CRuntimeClass * COleServerDoc_GetRuntimeClass(void);
uint32_t self_224(CCmdTarget *);
long self_225(XOleClientSite *);
CRuntimeClass * self_226(CMonikerFile *);
AFX_EVENTSINKMAP * self_227(CHtmlView *);
AFX_DISPMAP * CCmdTarget_GetDispatchMap(void);
CRuntimeClass * self_228(CDocObjectServerItem *);
CRuntimeClass * COleIPFrameWnd_GetRuntimeClass(void);
AFX_MSGMAP * self_229(COleDocIPFrameWnd *);
AFX_INTERFACEMAP * self_230(COleDocObjectItem *);
uint32_t self_231(CInnerUnknown *);
long param_2_61(uint8_t *, uint8_t *, IUnknown *);
CRuntimeClass * self_232(CAsyncMonikerFile *);
AFX_CONNECTIONMAP * self_233(COleControl *);
CRuntimeClass * CWinApp_GetRuntimeClass(void);
CRuntimeClass * CDataPathProperty_GetRuntimeClass(void);
CRuntimeClass * CAsyncMonikerFile_GetRuntimeClass(void);
CRuntimeClass * self_234(CColorPropPage *);
AFX_MSGMAP * self_235(CColorPropPage *);
CRuntimeClass * self_236(CStockPropPage *);
AFX_MSGMAP * COlePropertyPage_GetMessageMap(void);
uint8_t * param_1_167(...);
int param_2_62(...);
void param_1_168(CMetaFileDC *, uint8_t *);
CMetaFileDC * self_237(CMetaFileDC *);
void self_238(CMetaFileDC *);
CWinThread * param_6_2(...);
void * lpThreadId(...);
CWinThread * param_2_63(CWinThread *, uint8_t *, void *);
void param_2_64(...);
int param_2_65(CCmdUI *, CCmdTarget *, int);
CStatusBar * self_239(CStatusBar *);
void param_1_169(...);
int param_3_31(CDockBar *, CWnd *, uint32_t, uint32_t);
CDockBar * param_1_170(CDockBar *, int);
CPtrArray * self_240(CPtrArray *);
void param_2_66(CPtrArray *, int64_t, void *);
void param_2_67(CPtrArray *, int64_t, int64_t);
CControlBar * self_241(CControlBar *);
CControlBar * param_1_171(CFrameWnd *, uint32_t);
void self_242(CControlBar *);
uint8_t hWnd_4(...);
void self_243(CPtrArray *);
int param_3_32(CControlBar *, CWnd *, uint32_t, uint32_t);
int self_244(CControlBar *);
void self_245(CDockBar *);
void param_1_172(CStatusCmdUI *, int);
void param_2_68(CStatusBar *, int, uint32_t);
int64_t param_2_69(CStatusBar *, uint64_t, int64_t);
int param_1_173(CStatusBar *, uint32_t);
void param_1_174(CStatusBar *, tagWINDOWPOS *);
uint32_t * param_2_70(CStatusBar *, int, int);
void param_2_71(CStatusBar *, int, tagNCCALCSIZE_PARAMS *);
int64_t param_2_72(...);
void ** param_1_175(CMapStringToPtr *, uint16_t *);
CAssoc * self_246(CMapStringToPtr *);
int param_2_73(CMapStringToPtr *, uint16_t *, void **);
int param_2_74(CMapStringToPtr *, uint16_t *, uint16_t **);
CAssoc * param_2_75(CMapStringToPtr *, uint16_t *, uint32_t *);
uint32_t param_1_176(CMapStringToPtr *, uint16_t *);
void self_247(CStatusBar *);
int param_2_76(...);
void param_4_34(CStatusBar *, int, uint32_t, uint32_t, int);
void param_2_77(CStatusBar *, int, int);
int * param_2_78(CDockBar *, int, int);
CObject * param_1_177(CObArray *, int64_t);
void ** param_1_178(CPtrArray *, int64_t);
void param_2_79(CDockBar *, int, tagNCCALCSIZE_PARAMS *);
void param_2_80(CStatusBar *, CRect *, int);
void param_2_81(CControlBar *, CRect *, int);
int64_t param_2_82(...);
void param_1_179(CControlBar *, tagWINDOWPOS *);
int64_t param_2_83(CControlBar *, uint64_t, int64_t);
void self_248(CRect *);
uint64_t param_2_84(CControlBar *, int, int);
int param_3_33(CStatusBar *, int, uint16_t *, int);
int param_1_180(CString *, uint16_t *);
CString * param_1_181(CDC *, CString *);
int param_2_85(CStatusBar *, int, int);
int param_2_86(CControlBar *, int, int);
void * param_1_182(CDockBar *, uint32_t);
void * param_1_183(CString *, uint32_t);
void self_249(CControlBar *);
void param_1_184(CFrameWnd *, CControlBar *);
void self_250(CStatusBar *);
int param_1_185(COleLinkingDoc *, uint16_t *);
int param_1_186(COleServerDoc *, uint16_t *);
int param_4_35(COleDocument *, uint32_t, int, void *, AFX_CMDHANDLERINFO *);
void self_251(CControlBar *);
int64_t param_2_87(CControlBar *, uint64_t, int64_t);
void self_252(COleDocument *);
int64_t param_3_34(CControlBar *, uint32_t, uint64_t, int64_t);
CObject * param_2_88(CRuntimeClass *, CObject *);
int param_2_89(...);
CRuntimeClass * self_253(COleObjectFactory *);
int64_t param_3_35(int, uint64_t, int64_t);
int param_1_187(...);
void param_1_188(uint8_t *);
int64_t param_2_90(CToolTipCtrl *, uint64_t, int64_t);
uint8_t * param_2_91(uint8_t *, tagPOINT);
int param_2_92(uint8_t *, uint32_t);
void param_2_93(CFrameWnd *, uint32_t, CWnd *);
void param_1_189(...);
AFX_MSGMAP * self_254(CDockBar *);
void param_2_94(int, int);
CDocument * param_1_190(CSingleDocTemplate *, uint8_t **);
uint8_t * self_255(CSingleDocTemplate *);
void self_256(COleServerDoc *);
void self_257(COleLinkingDoc *);
void self_258(COleLinkingDoc *);
COleServerItem * param_2_95(...);
void self_259(COleClientItem *);
void self_260(COleDocument *);
COleClientItem * param_1_191(COleClientItem *, COleDocument *);
void * param_1_192(...);
void self_261(CObList *);
COleDataSource * self_262(COleDataSource *);
void self_263(COleDataSource *);
void self_264(COleDataSource *);
COleServerDoc * self_265(COleServerDoc *);
COleLinkingDoc * self_266(COleLinkingDoc *);
COleDocument * self_267(COleDocument *);
CObList * param_1_193(CObList *, int);
void param_1_194(COleDocument *, CDocItem *);
void param_1_195(CObList *, uint8_t *);
void param_1_196(CObList *, CNode *);
uint8_t * param_2_96(CObList *, CObject *, uint8_t *);
CDocItem * self_268(CDocItem *);
void AfxOleUnlockApp(void);
void AfxOleOnReleaseAllObjects(void);
void param_1_197(...);
void param_3_36(...);
void self_269(COleDocument *);
uint32_t self_270(XPersistFile *);
int param_4_36(COleClientItem *, COleDataObject *, tagOLERENDER, uint16_t, tagFORMATETC *);
IDataObject * self_271(COleDataObject *);
IDataObject * param_1_198(COleDataObject *, int);
void self_272(COleDataObject *);
void * uFormat(uint32_t);
void param_1_199(COleServerItem *, COleDataSource *);
void param_2_97(...);
long param_2_98(...);
void param_3_37(...);
AFX_DATACACHE_ENTRY * param_2_99(...);
AFX_DATACACHE_ENTRY * param_2_100(...);
int param_2_101(COleDataObject *, uint16_t, tagFORMATETC *);
tagFORMATETC * param_3_38(...);
int param_3_39(...);
void * param_2_102(void *, void *);
long param_2_103(XDataObject *, uint8_t *, void **);
void param_1_200(COleDocument *, int);
void param_2_104(COleServerDoc *, OLE_NOTIFICATION, uint64_t);
COleClientItem * param_1_201(COleDocument *, uint8_t **);
long param_2_105(XOleObject *, uint32_t, uint16_t **);
long param_2_106(XOleObject *, uint32_t, uint32_t *);
IDataObject * self_273(COleServerItem *);
void self_274(CCmdTarget *);
void self_275(COleClientItem *);
void self_276(COleServerItem *);
void self_277(COleServerDoc *);
int param_1_202(COleClientItem *, long);
uint32_t self_278(XEnumVOID *);
long param_3_40(XOleObject *, uint32_t, uint32_t, IMoniker **);
long param_2_107(XPersistFile *, uint8_t *, void **);
long param_2_108(XOleObject *, uint8_t *, void **);
uint32_t self_279(COleClientItem *);
void * param_5_6(...);
uint32_t self_280(XPersistStorage *);
IOleObject * self_281(COleServerItem *);
int self_282(COleLinkingDoc *);
int self_283(COleDocument *);
int self_284(CDocument *);
long param_3_41(...);
uint32_t self_285(XClassFactory *);
long param_5_7(XClassFactory *, IUnknown *, IUnknown *, uint8_t *, uint16_t *, void **);
uint32_t self_286(XDataObject *);
void param_2_109(COleDocument *, uint16_t *, int);
CDocument * param_2_110(CSingleDocTemplate *, uint16_t *, int);
uint32_t self_287(XDataObject *);
void param_4_37(COleServerDoc *, COleServerItem *, int64_t, CObject *, tagDVASPECT);
void param_1_203(COleClientItem *, tagOLECLOSE);
uint32_t self_288(XMessageFilter *);
int param_1_204(COleLinkingDoc *, uint16_t *);
int param_1_205(COleDocument *, uint16_t *);
int param_1_206(CDocument *, uint16_t *);
CArchive * param_4_38(CArchive *, CFile *, uint32_t, int, void *);
void self_289(CFileException *);
CFileException * param_3_42(CFileException *, int, long, uint16_t *);
CException * self_290(CException *);
void param_1_207(COleLinkingDoc *, int);
void param_2_111(COleLinkingDoc *, int, int);
uint32_t self_291(XPersistStorage *);
uint32_t self_292(CCmdTarget *);
uint32_t self_293(CCmdTarget *);
void param_2_112(COleLinkingDoc *, int, int);
void param_2_113(COleDataObject *, IDataObject *, int);
void self_294(COleDocument *);
int param_2_114(COleLinkingDoc *, uint16_t *, int);
int param_2_115(COleLinkingDoc *, COleObjectFactory *, uint16_t *);
void self_295(COleServerDoc *);
CDocItem * param_2_116(COleDocument *, uint8_t **, CRuntimeClass *);
void self_296(COleDataObject *);
void self_297(COleLinkingDoc *);
uint32_t param_1_208(IUnknown **);
long param_2_117(XPersistStorage *, uint8_t *, void **);
uint32_t param_2_118(CCmdTarget *, void *, void **);
uint32_t param_2_119(CCmdTarget *, void *, void **);
IUnknown * param_1_209(CCmdTarget *, void *);
uint32_t self_298(CCmdTarget *);
IUnknown * param_1_210(CCmdTarget *, void *);
void self_299(CArchive *);
void self_300(CArchive *);
void self_301(CArchive *);
void self_302(CWaitCursor *);
int self_303(COleObjectFactory *);
IUnknown * param_2_120(IUnknown *, uint8_t *);
void * param_7_3(...);
int param_1_211(uint16_t *);
void self_304(COleStreamFile *);
int param_1_212(CDocument *, uint16_t *);
void param_1_213(COleDocument *, CObject *);
COleStreamFile * param_1_214(...);
void self_305(COleStreamFile *);
void * param_1_215(...);
void self_306(CFile *);
CFile * self_307(CFile *);
void self_308(CFile *);
int param_4_39(...);
int param_1_216(COleDocument *, uint16_t *);
void param_1_217(COleLinkingDoc *, CObject *);
void param_1_218(CString *, uint16_t *, ...);
void param_2_121(CString *, uint16_t *, char *);
int self_309(CString *);
int param_2_122(CFrameWnd *, uint64_t, int64_t);
CString * param_1_219(CString *, char *);
CString * param_1_220(CString *, char *);
int param_3_43(uint16_t *, char *, uint32_t);
void param_1_221(CFrameWnd *, int);
void param_1_222(CFrameWnd *, uint16_t *);
CString * param_1_223(CString *, CString *);
LPPOINT param_2_123(CDC *, int, int);
void param_2_124(CString *, int, uint16_t);
uint32_t param_4_40(XMessageFilter *, uint32_t, uint8_t *, uint32_t, tagINTERFACEINFO *);
uint8_t y(void *, int, int);
void self_310(...);
void self_311(CControlBar *);
void param_1_224(CControlBar *, CDC *);
void param_2_125(CControlBar *, CDC *, CRect *);
void param_2_126(CControlBar *, CDC *, CRect *);
void param_5_8(CDC *, int, int, int, int, uint32_t);
int bottom(void *, int, int, int, int);
int bottom_2(void *, int, int, int, int);
uint8_t lpPoint(...);
void self_312(CFile *);
int param_1_225(CFile *, CFileStatus *);
CTime * param_2_127(CTime *, uint8_t *, int);
CTime * param_2_128(...);
CTime * param_7_4(CTime *, int, int, int, int, int, int, int);
void param_1_226(CFrameWnd *, CCmdUI *);
CString * param_1_227(CString *, int);
void param_2_129(CFile *, void *, uint32_t);
IUnknown * param_1_228(COleServerDoc *, void *);
int param_2_130(CString *, uint16_t *, uint16_t *);
void param_4_41(CStatusBar *, int, uint32_t *, uint32_t *, int *);
int param_1_229(CControlBar *, tagMSG *);
int param_1_230(CWnd *, tagMSG *);
uint8_t lpMsg(...);
void param_1_231(CWnd *, uint16_t *);
void param_2_131(CWnd *, uint32_t, uint16_t *);
int64_t param_2_132(CWnd *, uint64_t, int64_t);
tagMSG * CWnd_GetCurrentMessage(void);
uint8_t * self_313(CFrameWnd *);
uint8_t * self_314(COleServerDoc *);
void self_315(CCmdTarget *);
int param_3_44(CFrameWnd *, CWnd *, uint32_t, uint32_t);
int param_1_232(CPoint *, tagPOINT);
int param_1_233(CControlBar *, tagCREATESTRUCTW *);
uint32_t param_1_234(CControlBar *, AFX_SIZEPARENTPARAMS *);
uint8_t nSavedDC(void *, int);
int param_3_45(CWnd *, uint32_t, uint32_t);
int param_1_235(CStatusBar *, tagCREATESTRUCTW *);
int param_1_236(CControlBar *, tagCREATESTRUCTW *);
uint32_t param_1_237(CStatusBar *, int);
uint16_t * param_4_42(...);
uint64_t param_2_133(CReBar *, int, uint32_t);
long param_3_46(XEnumVOID *, uint32_t, void *, uint32_t *);
long param_2_134(...);
void param_1_238(...);
tagDVTARGETDEVICE * param_1_239(tagDVTARGETDEVICE *);
CEnumFormatEtc * self_316(CEnumFormatEtc *);
CEnumArray * param_4_43(CEnumArray *, uint64_t, void *, uint32_t, int);
void * param_1_240(CEnumFormatEtc *, uint32_t);
void self_317(CEnumFormatEtc *);
void self_318(CEnumArray *);
int param_4_44(CToolTipCtrl *, CWnd *, uint16_t *, tagRECT *, uint64_t);
void param_3_47(CToolTipCtrl *, tagTOOLINFOW *, CWnd *, uint64_t);
void param_1_241(...);
int hdc(void *);
int param_7_5(CDC *, int, int, uint32_t, tagRECT *, uint16_t *, uint32_t, int *);
CGdiObject * param_2_135(uint8_t *, void *);
int redraw(void *, int, __Opaque *, uint8_t);
uint8_t lpsi(void *, int, __Opaque *);
int param_4_45(CButton *, uint32_t, uint64_t, int64_t, int64_t *);
int param_3_48(CFile *, uint16_t *, uint32_t, CFileException *);
int hWnd_5(void *);
int param_1_242(CWinApp *, CDC *);
uint8_t * param_2_136(void *, void *);
int self_319(CDC *);
void self_320(CControlBar *);
uint8_t * self_321(COleDocument *);
AFX_MSGMAP * self_322(CToolTipCtrl *);
int param_1_243(CEnumFormatEtc *, void *);
int param_1_244(CEnumArray *, void *);
int AfxOleInit(void);
int self_323(COleMessageFilter *);
COleMessageFilter * self_324(COleMessageFilter *);
void self_325(CToolTipCtrl *);
void self_326(CMapStringToPtr *);
CToolTipCtrl * self_327(CToolTipCtrl *);
CMapStringToPtr * param_1_245(CMapStringToPtr *, int);
void self_328(CMapStringToPtr *);
long param_2_137(CFile *, long, uint32_t);
AFX_INTERFACEMAP * self_329(COleServerDoc *);
uint8_t lpPoint_2(...);
int param_1_246(...);
void param_1_247(...);
CPrintDialog * param_3_49(CPrintDialog *, int, uint32_t, CWnd *);
CCommonDialog * param_1_248(CCommonDialog *, CWnd *);
CDialog * param_2_138(CDialog *, uint32_t, CWnd *);
void self_330(CDialog *);
uint32_t param_2_139(CFile *, void *, uint32_t);
int param_3_50(CStatusBar *, CWnd *, uint32_t, uint32_t);
int param_4_46(CStatusBar *, CWnd *, uint32_t, uint32_t, uint32_t);
void param_3_51(CFrameWnd *, uint32_t, int, int);
int mode(void *, int);
int param_2_140(CToolTipCtrl *, CWnd *, uint32_t);
uint32_t param_1_249(void *);
void param_2_141(uint32_t, int);
int self_331(CControlBar *);
LPPOINT param_2_142(CDC *, int, int);
void param_1_250(COleDocument *, CDocItem *);
uint8_t * param_1_251(CObList *, CObject *);
CNode * param_2_143(CObList *, CNode *, CNode *);
int param_4_47(...);
void AfxLockTempMaps(void);
uint32_t self_332(CFile *);
int param_5_9(CButton *, uint16_t *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_3_52(CWinApp *, uint16_t *, uint16_t *, int);
void param_2_144(CFrameWnd *, uint32_t, CString *);
void param_4_48(CRect *, int, int, int, int);
int param_1_252(CDC *, int);
CDocItem * param_1_253(COleDocument *, uint8_t **);
void param_1_254(CSingleDocTemplate *, CDocument *);
long AfxDllCanUnloadNow(void);
int param_4_49(CSliderCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
void self_333(uint8_t *);
uint8_t * self_334(uint8_t *);
CWnd * self_335(CFrameWnd *);
int param_3_53(CView *, CWnd *, uint32_t, uint32_t);
CTestCmdUI * self_336(CTestCmdUI *);
CObArray * self_337(CObArray *);
void param_1_255(CControlBar *, uint32_t);
int param_2_145(CWnd *, int, uint32_t);
COleTemplateServer * self_338(COleTemplateServer *);
void param_1_256(int);
void param_1_257(CFrameWnd *, uint32_t);
void param_4_50(CDocTemplate *, uint32_t, uint32_t, CRuntimeClass *, CRuntimeClass *);
void param_4_51(CRect *, int, int, int, int);
void self_339(CSingleDocTemplate *);
CSingleDocTemplate * param_4_52(CSingleDocTemplate *, uint32_t, CRuntimeClass *, CRuntimeClass *, CRuntimeClass *);
void AfxCoreInitModule(void);
uint64_t param_1_258(CListCtrl *, int);
int64_t param_4_53(uint8_t *, uint32_t, uint64_t, int64_t);
COleDataObject * self_340(COleDataObject *);
void param_2_146(CDocument *, CFile *, int);
void self_341(CDWordArray *);
CDWordArray * self_342(CDWordArray *);
void param_3_54(CWnd *, tagRECT *, uint32_t);
void param_1_259(CWinApp *, CCommandLineInfo *);
void param_1_260(CSingleDocTemplate *, CDocument *);
int param_4_54(CHeaderCtrl *, uint32_t, uint64_t, int64_t, int64_t *);
void param_2_147(uint8_t *, int64_t, int64_t);
void param_2_148(uint8_t **, int64_t);
uint8_t * param_1_261(CPtrList *, void *);
int param_4_55(...);
void * param_1_262(...);
CRuntimeClass * self_343(CPaintDC *);
void * self_344(CPtrList *);
void param_3_55(...);
void param_1_263(CWnd *, int);
void self_345(CCmdTarget *);
uint8_t * param_2_149(uint8_t *, uint8_t **);
int64_t param_2_150(CStatusBar *, uint64_t, int64_t);
int param_4_56(CStatusBar *, uint32_t, uint64_t, int64_t, int64_t *);
CNoTrackObject * CProcessLocal_CreateObject_3(void);
void * param_1_264(uint8_t *, uint32_t);
int param_1_265(COleServerDoc *, CFrameWnd *);
int param_1_266(CDocument *, CFrameWnd *);
long param_1_267(XOleObject *, uint8_t *);
long param_1_268(...);
void param_1_269(CWinApp *, int);
long self_346(XEnumVOID *);
void param_2_151(CArchive *, void *, uint32_t);
void self_347(CDocManager *);
void self_348(CControlBar *);
long param_3_56(XClassFactory *, IUnknown *, uint8_t *, void **);
void self_349(CButton *);
void self_350(COleClientItem *);
void self_351(COleClientItem *);
IMoniker * param_1_270(COleServerDoc *, tagOLEGETMONIKER);
IMoniker * param_1_271(COleLinkingDoc *, tagOLEGETMONIKER);
IMoniker * param_1_272(COleDocument *, tagOLEGETMONIKER);
void param_1_273(void *);
void param_1_274(COleServerItem *, IStorage *);
int param_2_152(CItemDataSource *, tagFORMATETC *, tagSTGMEDIUM *);
void param_1_275(COleClientItem *, tagOLECLOSE);
void param_1_276(CFrameWnd *, uint16_t *);
void AfxOleLockApp(void);
int param_2_153(CHeaderCtrl *, int *, int);
int self_352(CDocument *);
uint8_t * param_1_277(CObList *, int64_t);
void param_2_154(CFrameWnd *, uint32_t, int64_t);
CCmdTarget * self_353(COleObjectFactory *);
void param_1_278(CToolTipCtrl *, int);
void * param_1_279(...);
AFX_INTERFACEMAP * self_354(COleServerItem *);
void * param_1_280(CWinThread *, uint32_t);
void param_1_281(CTestCmdUI *, int);
int param_2_155(COleServerItem *, tagFORMATETC *, tagSTGMEDIUM *);
uint8_t * self_355(uint8_t *);
int param_3_57(COleServerItem *, CDC *, tagDVASPECT, CSize *);
void param_2_156(COleStreamFile *, void *, uint32_t);
int64_t param_2_157(CToolTipCtrl *, uint64_t, int64_t);
void self_356(CSliderCtrl *);
void param_1_282(...);
long param_2_158(XDataObject *, tagFORMATETC *, tagSTGMEDIUM *);
AFX_INTERFACEMAP * COleLinkingDoc_GetInterfaceMap(void);
AFX_INTERFACEMAP * self_357(COleObjectFactory *);
void self_358(CWinApp *);
void self_359(COleStreamFile *);
void param_1_283(CSingleDocTemplate *, CDocument *);
void self_360(CString *);
AFX_INTERFACEMAP * self_361(COleDataSource *);
void self_362(CWinThread *);
void param_1_284(void *);
long param_2_159(XDataObject *, uint32_t, IEnumFORMATETC **);
void self_363(CDocument *);
void param_1_285(COleClientItem *, long);
void self_364(CEnumArray *);
uint8_t pre_c_init(...);
uint64_t param_3_58(...);
void param_3_59(uint8_t *, uint32_t, uint64_t);
int param_3_60(uint8_t *, uint32_t, uint64_t);
void guard_check_icall(void);
void StackCookie(uintptr_t);
void * param_1_286(type_info *, uint32_t);
void std_terminate(void);
uint8_t Func(uint8_t);
int param_1_287(uint8_t *);
void param_1_288(uint8_t *);
void StackCookie_2(...);
void report_rangecheckfailure(...);
void param_5_10(void *, uint64_t, uint64_t, uint8_t *, uint8_t *);
void param_5_11(void *, uint64_t, int, uint8_t *, uint8_t *);
void param_4_57(void *, uint64_t, uint64_t, uint8_t *);
void param_4_58(void *, uint64_t, int, uint8_t *);
void param_4_59(void *, uint64_t, int, uint8_t *);
void param_1_289(uint32_t *);
void param_1_290(int *);
void param_1_291(int *);
PIMAGE_SECTION_HEADER rva(...);
uint8_t pTarget(...);
uint8_t pImageBase(PBYTE);
void security_init_cookie(...);
void param_4_60(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_61(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_62(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_63(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_64(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_65(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_66(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_67(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_68(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_69(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_70(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_71(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_72(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_73(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_74(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_75(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_76(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_77(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_78(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_79(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_80(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_81(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_82(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_83(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_84(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_85(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_86(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_87(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_88(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_89(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_90(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_91(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_92(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_93(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_94(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_95(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_96(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_97(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_98(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_99(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_100(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_101(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_102(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_103(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_104(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_105(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_106(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_107(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_108(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_109(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_110(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_111(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_112(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_113(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_114(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_115(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_116(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_117(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_118(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_119(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_120(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_121(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_122(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_123(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_124(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_125(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_126(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_127(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_128(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_129(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_130(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_131(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_132(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_133(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_134(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_135(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_136(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_137(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_138(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_139(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_140(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_141(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_142(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_143(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_144(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_145(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_146(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_147(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_148(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_149(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_150(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_151(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_152(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_153(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_154(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_155(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_156(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_157(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_158(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_159(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_160(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_161(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_162(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_163(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_164(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_165(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_166(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_167(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_168(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_169(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_170(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_171(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_172(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_173(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_174(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_175(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_176(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_177(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_178(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_179(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_180(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_181(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_182(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_183(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_184(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_185(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_186(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_187(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_188(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_189(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_190(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_191(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_192(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_193(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_194(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_195(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_196(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_197(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_198(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_199(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_200(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_201(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_202(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_203(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_204(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_205(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_206(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_207(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_208(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_209(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_210(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_211(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_212(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_213(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_214(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_215(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_216(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_217(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_218(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_219(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_220(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_221(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_222(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_223(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_224(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_225(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_226(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_227(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_228(uint64_t, uint64_t, uint64_t, uint64_t);
void self_365(AFX_MAINTAIN_STATE2 *);
void param_1_292(COleStreamFile *, IStream *);
CDataBoundProperty * self_366(CDataBoundProperty *);
uint8_t * param_2_160(uint8_t *, IBindCtx *, int);
uint8_t * self_367(uint8_t *);
uint8_t * self_368(uint8_t *);
CTime * param_2_161(CTime *, IBindCtx *, int);
uint8_t * self_369(uint8_t *);
void self_370(uint8_t *);
void self_371(uint8_t *);
void self_372(uint8_t *);
uint8_t * param_1_293(uint8_t *, IBindCtx *);
int self_373(uint8_t *);
IMoniker ** self_374(uint8_t *);
void * param_1_294(uint8_t *, uint32_t);
void self_375(uint8_t *);
CInnerUnknown * self_376(CInnerUnknown *);
void self_377(uint8_t *);
void self_378(uint8_t *);
void param_1_295(uint8_t *, IBindHost *);
CFile * self_379(CArchive *);
void param_1_296(CAsyncMonikerFile *, IBinding *);
void param_1_297(CAsyncMonikerFile *, tagFORMATETC *);
uint64_t param_4_229(uint64_t, uint64_t, uint64_t, int64_t);
uint64_t param_2_162(uint64_t, int64_t);
void param_4_230(int64_t, uint64_t, uint64_t, int64_t);
void param_4_231(...);
void param_4_232(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_233(uint64_t, uint64_t *, uint64_t, uint64_t);
void guard_dispatch_icall(void);
void chkstk(void);
void self_380(CNewTypeDlg *);
void self_381(CDialog *);
void self_382(CView *);
void self_383(COleDBRecordView *);
void self_384(COleIPFrameWnd *);
void self_385(CHtmlView *);
void self_386(CHtmlView *);
void self_387(CHtmlView *);
void self_388(CHtmlView *);
void self_389(CHtmlView *);
void self_390(CHtmlView *);
void self_391(CHtmlView *);
void self_392(CHtmlView *);
void self_393(CHtmlView *);
void self_394(CHtmlView *);
void self_395(CHtmlView *);
void self_396(CHtmlView *);
void self_397(CHtmlView *);
void self_398(CHtmlView *);
void self_399(CHtmlView *);
void self_400(CHtmlView *);
void self_401(CHtmlView *);
void self_402(CHtmlView *);
void self_403(CFontPropPage *);
void param_2_163(uint64_t, int64_t);
void param_2_164(uint64_t, int64_t);
void param_2_165(uint64_t, int64_t);
void param_2_166(uint64_t, int64_t);
uint8_t * param_2_167(uint64_t, int64_t);
void param_2_168(uint64_t, int64_t);
void param_2_169(uint64_t, int64_t);
void param_2_170(uint64_t, int64_t);
void param_2_171(uint64_t, int64_t);
void param_2_172(uint64_t, int64_t);
void param_2_173(uint64_t, int64_t);
uint8_t * param_2_174(uint64_t, int64_t);
void param_2_175(uint64_t, int64_t);
void param_2_176(uint64_t, int64_t);
void param_2_177(uint64_t, int64_t);
void param_2_178(uint64_t, int64_t);
void param_2_179(uint64_t, int64_t);
void param_2_180(uint64_t, int64_t);
void param_2_181(uint64_t, int64_t);
void param_2_182(uint64_t, int64_t);
void param_2_183(uint64_t, int64_t);
void param_2_184(uint64_t, int64_t);
void param_2_185(uint64_t, int64_t);
uint8_t * param_2_186(uint64_t, int64_t);
uint8_t * param_2_187(uint64_t, int64_t);
uint8_t * param_2_188(uint64_t, int64_t);
void param_2_189(uint64_t, int64_t);
void param_2_190(uint64_t, int64_t);
void param_2_191(uint64_t, int64_t);
void param_2_192(uint64_t, int64_t);
void param_2_193(uint64_t, int64_t);
void param_2_194(uint64_t, int64_t);
uint8_t * param_2_195(uint64_t, int64_t);
void param_2_196(uint64_t, int64_t);
void param_2_197(uint64_t, int64_t);
void param_2_198(uint64_t, int64_t);
void param_2_199(uint64_t, int64_t);
void param_2_200(uint64_t, int64_t);
void param_2_201(uint64_t, int64_t);
void param_2_202(uint64_t, int64_t);
void param_2_203(uint64_t, int64_t);
void param_2_204(uint64_t, int64_t);
uint8_t * param_2_205(uint64_t, int64_t);
void param_2_206(uint64_t, int64_t);
void param_2_207(uint64_t, int64_t);
void param_2_208(uint64_t, int64_t);
uint8_t * param_2_209(uint64_t, int64_t);
uint8_t * param_2_210(uint64_t, int64_t);
void param_2_211(uint64_t, int64_t);
uint8_t * param_2_212(uint64_t, int64_t);
void param_2_213(uint64_t, int64_t);
uint8_t * param_2_214(uint64_t, int64_t);
void param_2_215(uint64_t, int64_t);
void param_2_216(uint64_t, int64_t);
uint8_t * param_2_217(uint64_t, int64_t);
void param_2_218(uint64_t, int64_t);
void param_2_219(uint64_t, int64_t);
uint8_t * param_2_220(uint64_t, int64_t);
void param_2_221(uint64_t, int64_t);
void param_2_222(uint64_t, int64_t);
void param_2_223(uint64_t, int64_t);
void param_2_224(uint64_t, int64_t);
void param_2_225(uint64_t, int64_t);
void param_2_226(uint64_t, int64_t);
void param_2_227(uint64_t, int64_t);
void param_2_228(uint64_t, int64_t);
void param_2_229(uint64_t, int64_t);
uint64_t RawDllMain_catch_0(void);
uint8_t param_1_298(uint64_t *);
void param_2_230(uint64_t, int64_t);
void param_2_231(uint64_t, int64_t);
void param_2_232(uint64_t, int64_t);
void param_2_233(uint64_t, int64_t);
void param_2_234(uint64_t, int64_t);
void param_2_235(uint64_t, int64_t);
void param_2_236(uint64_t, int64_t);
uint8_t * param_2_237(uint64_t, int64_t);
void param_2_238(uint64_t, int64_t);
uint8_t * param_2_239(uint64_t, int64_t);
void param_2_240(uint64_t, int64_t);
void param_2_241(uint64_t, int64_t);
void param_2_242(uint64_t, int64_t);
uint8_t * param_2_243(uint64_t, int64_t);
void param_2_244(uint64_t, int64_t);
uint8_t * param_2_245(uint64_t, int64_t);
void param_2_246(uint64_t, int64_t);
void param_2_247(uint64_t, int64_t);
uint8_t * param_2_248(uint64_t, int64_t);
uint8_t * param_2_249(uint64_t, int64_t);
void param_2_250(uint64_t, int64_t);
uint8_t * param_2_251(uint64_t, int64_t);
uint8_t * param_2_252(uint64_t, int64_t);
uint8_t * param_2_253(uint64_t, int64_t);
uint8_t * param_2_254(uint64_t, int64_t);
void param_2_255(uint64_t, int64_t);
void param_2_256(uint64_t, int64_t);
void param_2_257(uint64_t, int64_t);
void param_2_258(uint64_t, int64_t);
void param_2_259(uint64_t, int64_t);
void param_2_260(uint64_t, int64_t);
void param_2_261(uint64_t, int64_t);
uint8_t * param_2_262(uint64_t, int64_t);
uint8_t * param_2_263(uint64_t, int64_t);
uint8_t * param_2_264(uint64_t, int64_t);
void param_2_265(uint64_t, int64_t);
void param_2_266(uint64_t, int64_t);
void param_2_267(uint64_t, int64_t);
void param_2_268(uint64_t, int64_t);
void param_2_269(uint64_t, int64_t);
void param_2_270(uint64_t, int64_t);
void param_2_271(...);
void param_2_272(...);
uint8_t * param_2_273(uint64_t, int64_t);
uint8_t * param_2_274(uint64_t, int64_t);
void param_2_275(uint64_t, int64_t);
void param_2_276(uint64_t, int64_t);
void param_2_277(uint64_t, int64_t);
uint8_t * param_2_278(uint64_t, int64_t);
uint8_t * param_2_279(uint64_t, int64_t);
uint8_t * param_2_280(uint64_t, int64_t);
uint8_t * param_2_281(uint64_t, int64_t);
void param_2_282(uint64_t, int64_t);
void param_2_283(uint64_t, int64_t);
void param_2_284(uint64_t, int64_t);
void param_2_285(uint64_t, int64_t);
void param_2_286(uint64_t, int64_t);
uint8_t * param_2_287(uint64_t, int64_t);
uint8_t * param_2_288(uint64_t, int64_t);
void param_2_289(uint64_t, int64_t);
void param_2_290(uint64_t, int64_t);
uint8_t * param_2_291(uint64_t, int64_t);
uint8_t * param_2_292(uint64_t, int64_t);
uint8_t * param_2_293(uint64_t, int64_t);
void param_2_294(uint64_t, int64_t);
void param_2_295(uint64_t, int64_t);
uint32_t param_2_296(uint64_t *, int64_t);
uint32_t param_2_297(uint64_t *, int64_t);
uint32_t param_2_298(uint64_t *, int64_t);
uint32_t param_2_299(uint64_t *, int64_t);
uint32_t param_2_300(uint64_t *, int64_t);
uint32_t param_2_301(uint64_t *, int64_t);
uint32_t param_2_302(uint64_t *, int64_t);
uint32_t param_2_303(uint64_t *, int64_t);
void param_2_304(uint64_t, int64_t);
void onexit_fin_0(void);
void param_2_305(uint64_t, int64_t);
void param_2_306(uint64_t, int64_t);
uint32_t param_2_307(uint64_t, int64_t);
uint8_t param_1_299(uint64_t *);
void dynamic_atexit_destructor_for_afxRichEditState(void);
void dynamic_atexit_destructor_for_afxOccManager(void);
void dynamic_atexit_destructor_for_afxAmbientCache(void);
uint64_t FUN_180023802(void);
void FUN_180023a62(void);
void param_1_300(COleControlContainer *);
uint32_t switchD_1800079c0_caseD_2(void);
uint64_t FUN_18002457d(void);
void param_1_301(void *);
uint64_t param_1_302(COleControlContainer *);
uint64_t FUN_18002509f(void);
void param_1_303(CWnd *);
void FUN_180025e75(void);
void FUN_18002611e(void);
void param_3_61(int, uint64_t, int);
void param_3_62(uint64_t, int64_t, int);
void FUN_1800266f0(void);
uint64_t switchD_18000f7d2_caseD_2(void);
void param_2_308(uint64_t, uint64_t *);
void param_1_304(int64_t *);
uint64_t param_1_305(uint8_t *);
uint32_t switchD_180015809_caseD_2(void);
uint64_t param_2_309(uint64_t, int64_t);
uint64_t FUN_180028c8d(void);
uint64_t FUN_180028fdf(void);
void FUN_180029887(void);
AFX_CLASSINIT_COMPAT * param_1_306(AFX_CLASSINIT_COMPAT *, CRuntimeClass *);
void param_1_307(uint8_t *, CThreadData *);
void param_1_308(uint16_t *, ...);
int self_404(CObject *);
CObject * self_405(CObject *);
void * param_1_309(CResourceException *, uint32_t);
void AfxThrowInvalidArgException(...);
void AfxThrowLastCleanup(void);
void AfxThrowMemoryException(...);
void AfxThrowNotSupportedException(...);
void self_406(CException *);
int param_3_63(CException *, uint16_t *, uint32_t, uint32_t *);
int param_3_64(CSimpleException *, uint16_t *, uint32_t, uint32_t *);
CRuntimeClass * self_407(CInvalidArgException *);
CRuntimeClass * self_408(CMemoryException *);
CRuntimeClass * self_409(CNotSupportedException *);
void self_410(CSimpleException *);
int param_2_310(CException *, uint32_t, uint32_t);
CDumpContext * param_1_310(CDumpContext *, CFile *);
CDumpContext * param_1_311(CDumpContext *, CObject *);
CDumpContext * param_1_312(CDumpContext *, uchar);
CDumpContext * param_1_313(CDumpContext *, uint16_t);
CDumpContext * param_1_314(CDumpContext *, int);
CDumpContext * param_1_315(CDumpContext *, uint32_t);
CDumpContext * param_1_316(CDumpContext *, long);
CDumpContext * param_1_317(CDumpContext *, uint32_t);
CDumpContext * param_1_318(...);
CDumpContext * param_1_319(...);
CDumpContext * param_1_320(CDumpContext *, CObject *);
CDumpContext * param_1_321(CDumpContext *, uint64_t);
void self_411(CDumpContext *);
void param_4_234(...);
void param_1_322(CDumpContext *, uint16_t *);
void param_3_65(...);
CArchive * param_1_323(CArchive *, uchar *);
CArchive * param_1_324(CArchive *, uint16_t *);
CArchive * param_1_325(CArchive *, uint32_t *);
CArchive * param_1_326(CArchive *, uint64_t *);
CArchive * param_1_327(CArchive *, uchar);
CArchive * param_1_328(CArchive *, uint16_t);
CArchive * param_1_329(CArchive *, long);
CArchive * param_1_330(CArchive *, uint64_t);
void self_412(CArchive *);
void param_1_331(CArchive *, uint32_t);
CStringData * self_413(CString *);
int self_414(CString *);
void self_415(CString *);
int self_416(CArchive *);
int self_417(CArchive *);
CRuntimeClass * param_2_311(...);
uint32_t param_2_312(CArchive *, void *, uint32_t);
uint64_t self_418(...);
int param_1_332(CArchive *, CString *);
uint16_t * param_2_313(...);
uint8_t * param_2_314(uint64_t, int64_t);
void param_1_333(CRuntimeClass *, CArchive *);
void param_1_334(...);
void param_1_335(CArchive *, uint16_t *);
uint32_t param_1_336(...);
void param_2_315(LoadArrayObjType *, int64_t);
void param_3_66(CArchive *, LoadArrayObjType *, int64_t);
void * param_2_316(uint64_t, void *);
void * param_1_337(uint8_t *, uint32_t);
void self_419(CArchive *);
void param_3_67(...);
uint8_t * param_2_317(uint64_t, int64_t);
uint32_t self_420(CArchive *);
int64_t self_421(CPtrArray *);
void param_3_68(uint8_t *, int64_t, LoadArrayObjType *, int64_t);
void param_1_338(...);
CRuntimeClass * param_3_69(...);
CObject * param_1_339(...);
void param_2_318(uint64_t, int64_t);
void param_1_340(uint8_t *, CArchive *);
void param_1_341(...);
void param_2_319(...);
void param_2_320(CObArray *, int64_t, CObject *);
void param_2_321(uint8_t *, int64_t, int64_t);
void param_1_342(...);
void param_1_343(...);
CArchiveException * param_2_322(CArchiveException *, int, uint16_t *);
void param_2_323(uint64_t, int64_t);
void param_2_324(uint64_t, int64_t);
void self_422(CArchiveException *);
void * param_1_344(CArchiveException *, uint32_t);
void param_2_325(int, uint16_t *);
void param_2_326(uint64_t, int64_t);
int param_3_70(CArchiveException *, uint16_t *, uint32_t, uint32_t *);
void param_2_327(uint64_t, int64_t);
void param_2_328(uint64_t, int64_t);
CRuntimeClass * self_423(CArchiveException *);
CArchiveStream * param_1_345(CArchiveStream *, CArchive *);
long param_2_329(...);
long param_3_71(CArchiveStream *, void *, uint32_t, uint32_t *);
uint8_t * param_2_330(uint64_t, int64_t);
long param_3_72(...);
uint8_t * param_2_331(uint64_t, int64_t);
long param_3_73(CArchiveStream *, void *, uint32_t, uint32_t *);
uint8_t * param_2_332(uint64_t, int64_t);
uint8_t * AfxGetNewHandler(void);
int param_1_346(uint64_t);
uint8_t * param_1_347(uint8_t *);
void AfxAbort(void);
CFile * param_2_333(CFile *, uint16_t *, uint32_t);
void param_2_334(uint64_t, int64_t);
void param_2_335(uint64_t, int64_t);
void param_2_336(uint64_t, int64_t);
CFile * param_1_348(CFile *, int64_t);
void * param_1_349(CFileException *, uint32_t);
void self_424(CFile *);
int param_2_337(uint16_t *, CString *);
void param_2_338(uint8_t *, CString *);
uint8_t * param_1_350(uint8_t *);
long param_4_235(AFX_COM *, uint8_t *, IUnknown *, uint8_t *, void **);
CFile * self_425(CFile *);
void self_426(CFile *);
long param_3_74(AFX_COM *, uint8_t *, uint8_t *, void **);
void param_2_339(uint64_t, int64_t);
void param_2_340(uint64_t, int64_t);
short param_3_75(uint16_t *, uint16_t *, uint16_t);
uint32_t self_427(CFile *);
uint8_t * self_428(CWnd *);
void param_2_341(CFile *, uint32_t, uint32_t);
void param_1_351(uint16_t *);
void param_2_342(uint16_t *, uint16_t *);
uint32_t self_429(CFile *);
void param_1_352(CFile *, uint16_t *);
void param_1_353(CFile *, uint32_t);
void param_2_343(CFile *, uint32_t, uint32_t);
CStdioFile * param_1_354(CStdioFile *, uint8_t *);
void param_2_344(uint64_t, int64_t);
CStdioFile * param_2_345(CStdioFile *, uint16_t *, uint32_t);
void param_2_346(uint64_t, int64_t);
void param_2_347(uint64_t, int64_t);
CStdioFile * self_430(CStdioFile *);
void self_431(CStdioFile *);
void self_432(CStdioFile *);
void self_433(CStdioFile *);
void param_2_348(CGopherFile *, void *, uint32_t);
void self_434(CStdioFile *);
uint32_t self_435(CStdioFile *);
int param_3_76(CStdioFile *, uint16_t *, uint32_t, CFileException *);
uint32_t param_2_349(CStdioFile *, void *, uint32_t);
int param_1_355(CStdioFile *, CString *);
uint16_t * param_2_350(CStdioFile *, uint16_t *, uint32_t);
long param_2_351(CStdioFile *, long, uint32_t);
void param_2_352(CStdioFile *, void *, uint32_t);
void param_1_356(CStdioFile *, uint16_t *);
CMemFile * param_1_357(CMemFile *, uint32_t);
CMemFile * param_3_77(CMemFile *, uchar *, uint32_t, uint32_t);
void param_2_353(uint64_t, int64_t);
void self_436(CMemFile *);
void self_437(CMemFile *);
uchar * param_1_358(CMemFile *, uint32_t);
void param_3_78(CMemFile *, uchar *, uint32_t, uint32_t);
void self_438(CMemFile *);
uchar * self_439(CMemFile *);
void param_1_359(CMemFile *, uchar *);
uint32_t param_4_236(CMemFile *, uint32_t, uint32_t, void **, void **);
uint32_t self_440(CMemFile *);
void param_1_360(CMemFile *, uint32_t);
uchar * param_3_79(CMemFile *, uchar *, uchar *, uint32_t);
uint32_t param_2_354(CMemFile *, void *, uint32_t);
uchar * param_2_355(CMemFile *, uchar *, uint32_t);
long param_2_356(CMemFile *, long, uint32_t);
void param_1_361(CMemFile *, uint32_t);
void param_2_357(CMemFile *, void *, uint32_t);
CSharedFile * param_2_358(CSharedFile *, uint32_t, uint32_t);
void self_441(CSharedFile *);
uchar * param_1_362(CSharedFile *, uint32_t);
void * self_442(CSharedFile *);
void param_1_363(CSharedFile *, uchar *);
CRuntimeClass * self_443(CSharedFile *);
uchar * param_2_359(CSharedFile *, uchar *, uint32_t);
void param_2_360(CSharedFile *, void *, int);
void param_3_80(int, long, uint16_t *);
void param_2_361(uint64_t, int64_t);
int param_1_364(int);
int param_3_81(CFileException *, uint16_t *, uint32_t, uint32_t *);
void param_2_362(uint64_t, int64_t);
void param_2_363(uint64_t, int64_t);
CRuntimeClass * self_444(CFileException *);
int param_1_365(long);
void param_2_364(int, uint16_t *);
void param_2_365(long, uint16_t *);
CTime * param_1_366(CTime *, CTime *);
void param_2_366(CTime *, uint8_t *);
int self_445(CTime *);
void self_446(CFile *);
void param_2_367(uint64_t, int64_t);
void self_447(CFile *);
void param_2_368(uint64_t, int64_t);
int self_448(CTime *);
int self_449(CTime *);
int self_450(CTime *);
int self_451(CTime *);
int param_2_369(uint16_t *, CFileStatus *);
int param_1_367(CMemFile *, CFileStatus *);
int self_452(CTime *);
void param_2_370(...);
AFX_CLASSINIT * param_1_368(AFX_CLASSINIT *, CRuntimeClass *);
CByteArray * self_453(CByteArray *);
void self_454(CByteArray *);
int64_t param_1_369(CByteArray *, CByteArray *);
void param_1_370(CByteArray *, CByteArray *);
CObject * CByteArray_CreateObject(void);
void self_455(CByteArray *);
uchar param_1_371(CByteArray *, int64_t);
CRuntimeClass * self_456(CByteArray *);
void param_3_82(CByteArray *, int64_t, uchar, int64_t);
void param_2_371(CByteArray *, int64_t, CByteArray *);
void param_2_372(CByteArray *, int64_t, int64_t);
void param_1_372(CByteArray *, CArchive *);
void param_2_373(CByteArray *, int64_t, uchar);
void param_2_374(CByteArray *, int64_t, uchar);
void param_2_375(CByteArray *, int64_t, int64_t);
int64_t param_1_373(CUIntArray *, CUIntArray *);
void param_1_374(CUIntArray *, CUIntArray *);
CObject * CDWordArray_CreateObject(void);
void self_457(CUIntArray *);
uint32_t param_1_375(CDWordArray *, int64_t);
CRuntimeClass * self_458(CDWordArray *);
void param_3_83(CUIntArray *, int64_t, uint32_t, int64_t);
void param_2_376(CDWordArray *, int64_t, CDWordArray *);
void param_2_377(CDWordArray *, int64_t, int64_t);
void param_1_376(CDWordArray *, CArchive *);
void param_2_378(CUIntArray *, int64_t, uint32_t);
void param_2_379(CDWordArray *, int64_t, uint32_t);
void param_2_380(CDWordArray *, int64_t, int64_t);
int64_t param_1_377(CPtrArray *, CPtrArray *);
void param_1_378(CPtrArray *, CPtrArray *);
void self_459(CPtrArray *);
CRuntimeClass * self_460(CPtrArray *);
void param_2_381(CPtrArray *, int64_t, CPtrArray *);
void param_3_84(CPtrArray *, int64_t, void *, int64_t);
void param_2_382(CObArray *, int64_t, int64_t);
void self_461(CObArray *);
int64_t param_1_379(CObArray *, CObArray *);
void param_1_380(CObArray *, CObArray *);
CObject * CObArray_CreateObject(void);
CRuntimeClass * self_462(CObArray *);
void param_2_383(CObArray *, int64_t, CObArray *);
void param_3_85(CObArray *, int64_t, CObject *, int64_t);
void param_1_381(CObArray *, CArchive *);
void param_2_384(CObArray *, int64_t, CObject *);
void param_2_385(CObArray *, int64_t, int64_t);
CStringArray * self_463(CStringArray *);
void self_464(CStringArray *);
int64_t param_1_382(CStringArray *, CStringArray *);
void param_2_386(CString *, int64_t);
void param_1_383(CStringArray *, CStringArray *);
void param_3_86(int64_t, CString *, int64_t);
CObject * CStringArray_CreateObject(void);
void param_2_387(CString *, int64_t);
int64_t param_1_384(CStringArray *, int64_t);
CRuntimeClass * self_465(CStringArray *);
void param_3_87(CStringArray *, int64_t, CString *, int64_t);
void param_2_388(CStringArray *, int64_t, CStringArray *);
void param_2_389(uint64_t, int64_t);
void param_2_390(uint64_t, int64_t);
void param_3_88(CStringArray *, int64_t, uint16_t *, int64_t);
void param_2_391(uint64_t, int64_t);
void param_2_392(CStringArray *, int64_t, int64_t);
void param_2_393(CStringArray *, int64_t, int64_t);
void param_1_385(...);
void param_2_394(CStringArray *, int64_t, CString *);
void param_2_395(CStringArray *, int64_t, CString *);
void param_2_396(CStringArray *, int64_t, uint16_t *);
void param_2_397(CStringArray *, int64_t, int64_t);
CUIntArray * self_466(CUIntArray *);
void self_467(CUIntArray *);
CRuntimeClass * self_468(CUIntArray *);
CWordArray * self_469(CWordArray *);
void self_470(CWordArray *);
int64_t param_1_386(CWordArray *, CWordArray *);
void param_1_387(CWordArray *, CWordArray *);
CObject * CWordArray_CreateObject(void);
void self_471(CWordArray *);
uint16_t param_1_388(CWordArray *, int64_t);
CRuntimeClass * self_472(CWordArray *);
void param_3_89(CWordArray *, int64_t, uint16_t, int64_t);
void param_2_398(CWordArray *, int64_t, CWordArray *);
void param_2_399(CWordArray *, int64_t, int64_t);
void param_1_389(CWordArray *, CArchive *);
void param_2_400(CWordArray *, int64_t, uint16_t);
void param_2_401(CWordArray *, int64_t, uint16_t);
void param_2_402(CWordArray *, int64_t, int64_t);
uint8_t * param_1_390(CObList *, CObject *);
void param_1_391(CObList *, CObList *);
void param_1_392(CObList *, CObList *);
CObject * CObList_CreateObject(void);
uint8_t * self_473(CPtrList *);
CString * param_1_393(CStringList *, uint8_t **);
CString * param_1_394(CStringList *, uint8_t **);
CRuntimeClass * self_474(CObList *);
uint8_t * param_2_403(CObList *, uint8_t *, CObject *);
uint8_t * param_2_404(CObList *, uint8_t *, CObject *);
CObject * self_475(CObList *);
CObject * self_476(CObList *);
void param_1_395(CObList *, CArchive *);
void * self_477(CPlex *);
void param_1_396(CPtrList *, CPtrList *);
void param_1_397(CPtrList *, CPtrList *);
uint8_t * param_1_398(CPtrList *, int64_t);
CRuntimeClass * self_478(CPtrList *);
uint8_t * param_2_405(CPtrList *, uint8_t *, void *);
uint8_t * param_2_406(CPtrList *, uint8_t *, void *);
void * self_479(CPtrList *);
CStringList * param_1_399(CStringList *, int);
void self_480(CStringList *);
uint8_t * param_1_400(CStringList *, CString *);
uint8_t * param_1_401(CStringList *, uint16_t *);
void param_2_407(uint64_t, int64_t);
void param_1_402(CStringList *, CStringList *);
uint8_t * param_1_403(CStringList *, CString *);
uint8_t * param_1_404(CStringList *, uint16_t *);
void param_2_408(uint64_t, int64_t);
void param_1_405(CStringList *, CStringList *);
CObject * CStringList_CreateObject(void);
uint8_t * param_2_409(CStringList *, uint16_t *, uint8_t *);
void param_1_406(CStringList *, CNode *);
CRuntimeClass * self_481(CStringList *);
uint8_t * param_2_410(CStringList *, uint8_t *, CString *);
uint8_t * param_2_411(CStringList *, uint8_t *, uint16_t *);
void param_2_412(uint64_t, int64_t);
uint8_t * param_2_413(CStringList *, uint8_t *, CString *);
uint8_t * param_2_414(CStringList *, uint8_t *, uint16_t *);
void param_2_415(uint64_t, int64_t);
CNode * param_2_416(CStringList *, CNode *, CNode *);
void self_482(CStringList *);
void param_1_407(CStringList *, uint8_t *);
void self_483(CStringList *);
void param_2_417(uint64_t, int64_t);
void self_484(CStringList *);
void param_2_418(uint64_t, int64_t);
void param_1_408(...);
void param_2_419(uint64_t, int64_t);
void param_1_409(CMapPtrToPtr *, CAssoc *);
CRuntimeClass * self_485(CMapPtrToPtr *);
uint32_t param_1_410(CMapPtrToPtr *, void *);
int param_2_420(CMapPtrToPtr *, void *, void **);
CMapPtrToWord * param_1_411(CMapPtrToWord *, int);
void self_486(CMapPtrToWord *);
uint16_t * param_1_412(CMapPtrToWord *, void *);
void param_1_413(CMapPtrToWord *, CAssoc *);
CAssoc * param_2_421(CMapPtrToWord *, void *, uint32_t *);
void param_3_90(CMapPtrToWord *, uint8_t **, void **, uint16_t *);
CRuntimeClass * self_487(CMapPtrToWord *);
void param_2_422(CMapWordToOb *, uint32_t, int);
int param_2_423(CMapPtrToWord *, void *, uint16_t *);
CAssoc * self_488(CMapPtrToWord *);
void self_489(CMapPtrToWord *);
int param_1_414(CMapPtrToWord *, void *);
CMapStringToOb * param_1_415(CMapStringToOb *, int);
void self_490(CMapStringToOb *);
CObject ** param_1_416(CMapStringToOb *, uint16_t *);
CObject * CMapStringToOb_CreateObject(void);
void param_1_417(CMapStringToOb *, CAssoc *);
CAssoc * param_2_424(CMapStringToOb *, uint16_t *, uint32_t *);
void param_3_91(CMapStringToOb *, uint8_t **, CString *, CObject **);
CRuntimeClass * self_491(CMapStringToOb *);
uint32_t param_1_418(CMapStringToOb *, uint16_t *);
int param_2_425(CMapStringToOb *, uint16_t *, CObject **);
int param_2_426(CMapStringToOb *, uint16_t *, uint16_t **);
CAssoc * self_492(CMapStringToOb *);
void self_493(CMapStringToOb *);
int param_1_419(CMapStringToOb *, uint16_t *);
void param_1_420(...);
void param_2_427(uint64_t, int64_t);
void param_2_428(...);
void param_1_421(CMapStringToPtr *, CAssoc *);
CRuntimeClass * self_494(CMapStringToPtr *);
int param_1_422(CMapStringToPtr *, uint16_t *);
CMapStringToString * param_1_423(CMapStringToString *, int);
void self_495(CMapStringToString *);
CString * param_1_424(CMapStringToString *, uint16_t *);
CObject * CMapStringToString_CreateObject(void);
void param_1_425(CMapStringToString *, CAssoc *);
void param_3_92(CMapStringToString *, uint8_t **, CString *, CString *);
CRuntimeClass * self_496(CMapStringToString *);
int param_2_429(CMapStringToString *, uint16_t *, CString *);
CAssoc * self_497(CMapStringToString *);
void self_498(CMapStringToString *);
int param_1_426(CMapStringToString *, uint16_t *);
void param_1_427(...);
void param_2_430(uint64_t, int64_t);
void param_2_431(uint64_t, int64_t);
void param_2_432(...);
CMapWordToOb * param_1_428(CMapWordToOb *, int);
void self_499(CMapWordToOb *);
CObject ** param_1_429(CMapWordToOb *, uint16_t);
CObject * CMapWordToOb_CreateObject(void);
CAssoc * param_2_433(CMapWordToOb *, uint16_t, uint32_t *);
void param_3_93(CMapWordToOb *, uint8_t **, uint16_t *, CObject **);
CRuntimeClass * self_500(CMapWordToOb *);
uint32_t param_1_430(CMapWordToOb *, uint16_t);
int param_2_434(CMapWordToOb *, uint16_t, CObject **);
CAssoc * self_501(CMapWordToOb *);
int param_1_431(CMapWordToOb *, uint16_t);
void param_1_432(...);
void param_2_435(...);
CRuntimeClass * self_502(CMapWordToPtr *);
int param_1_433(CMapWordToPtr *, uint16_t);
void param_2_436(uint64_t, int64_t);
void param_2_437(uint64_t, int64_t);
uint16_t * param_3_94(uint16_t *, char *, int);
CString * AfxGetEmptyString(void);
char * param_3_95(char *, uint16_t *, int);
void self_503(CString *);
uint16_t * self_504(CString *);
void self_505(CString *);
void self_506(CString *);
int param_1_434(uint16_t *);
void self_507(CString *);
int param_3_96(char *, uint16_t *, uint32_t);
uint16_t * self_508(CStringData *);
void param_3_97(CString *, CString *, int64_t);
void param_2_438(CString *, int64_t);
uint32_t param_1_435(char *);
uint32_t param_1_436(uint16_t *);
CString * param_2_439(CString *, uint16_t, int);
CString * param_2_440(CString *, char *, int);
CString * param_2_441(CString *, uint16_t *, int);
CString * param_1_437(CString *, uint16_t);
void param_2_442(uint64_t, int64_t);
void param_2_443(uint64_t, int64_t);
int param_2_444(CString *, int, int);
int param_1_438(CString *, uint16_t *);
int param_2_445(CString *, uint16_t *, int);
void param_1_439(CString *, uint32_t, ...);
void param_2_446(uint64_t, int64_t);
void param_1_440(...);
void param_2_447(uint64_t, int64_t);
int param_2_448(CString *, int, uint16_t);
int param_2_449(CString *, int, uint16_t *);
uint64_t param_1_441(CString *, int);
CString * param_2_450(CString *, int, int);
void param_2_451(uint64_t, int64_t);
int param_1_442(CString *, uint16_t);
int param_2_452(CString *, uint16_t, uint16_t);
uint16_t * param_1_443(CString *, uint16_t *);
uint16_t * param_1_444(CString *, uint16_t *);
void param_1_445(CString *, uint16_t);
void param_1_446(CString *, uint16_t *);
void param_1_447(CString *, uint16_t);
void param_1_448(CString *, uint16_t *);
CTime * param_3_98(CTime *, uint16_t, uint16_t, int);
CArchive * param_2_453(CArchive *, CArchive *, CTimeSpan *);
uint16_t * param_1_449(CTime *, uint32_t);
void param_2_454(uint64_t, int64_t);
char * param_1_450(CTime *, char *);
void param_2_455(uint64_t, int64_t);
uint16_t * param_1_451(CTime *, uint16_t *);
uint16_t * param_1_452(CTimeSpan *, uint32_t);
void param_2_456(uint64_t, int64_t);
char * param_1_453(CTimeSpan *, char *);
void param_2_457(uint64_t, int64_t);
uint16_t * param_1_454(CTimeSpan *, uint16_t *);
void param_2_458(uint64_t, int64_t);
void param_2_459(uint64_t, int64_t);
uint16_t * param_1_455(CTime *, uint32_t);
void param_2_460(uint64_t, int64_t);
char * param_1_456(CTime *, char *);
void param_2_461(uint64_t, int64_t);
uint16_t * param_1_457(CTime *, uint16_t *);
int param_1_458(...);
int64_t self_509(CTimeSpan *);
tm * param_1_459(CTime *, tm *);
int self_510(CTimeSpan *);
tm * param_1_460(CTime *, tm *);
int self_511(CTimeSpan *);
int self_512(CTimeSpan *);
void CTime_GetTickCount(void);
int64_t self_513(CTimeSpan *);
int64_t self_514(CTimeSpan *);
uint8_t * self_515(uint8_t *);
uint8_t * self_516(uint8_t *);
uint8_t * param_1_461(uint8_t *, int);
void self_517(uint8_t *);
void self_518(uint8_t *);
void self_519(AFX_MAINTAIN_STATE *);
uint64_t param_2_462(uint64_t, int64_t);
void * param_1_462(AFX_MODULE_STATE *, uint32_t);
AFX_MODULE_THREAD_STATE * AfxGetModuleThreadState(void);
void param_1_463(CSimpleList *, int);
uint8_t * self_520(CMapStringToPtr *);
int self_521(CMapPtrToPtr *);
void param_1_464(CTypeLibCacheMap *, void *);
void self_522(CTypeLibCache *);
CThreadData * self_523(CThreadData *);
void param_1_465(uint8_t *);
void AfxTlsAddRef(void);
void param_1_466(CThreadSlotData *, uint8_t *);
void ** param_1_467(CSimpleList *, void *);
int param_1_468(uint8_t *, CFrameWnd *);
void * param_1_469(CSyncObject *, uint32_t);
CRuntimeClass * self_524(CCriticalSection *);
int param_1_470(CSyncObject *, uint32_t);
CEvent * param_4_237(CEvent *, int, int, uint16_t *, uint8_t *);
void param_2_463(uint64_t, int64_t);
CMultiLock * param_3_99(CMultiLock *, CSyncObject **, uint32_t, int);
CMutex * param_3_100(CMutex *, int, uint16_t *, uint8_t *);
void param_2_464(uint64_t, int64_t);
CSemaphore * param_4_238(CSemaphore *, long, long, uint16_t *, uint8_t *);
void param_2_465(uint64_t, int64_t);
void self_525(CEvent *);
void self_526(CMultiLock *);
void self_527(CMutex *);
void self_528(CSemaphore *);
CRuntimeClass * self_529(CEvent *);
CRuntimeClass * self_530(CMutex *);
CRuntimeClass * self_531(CSemaphore *);
uint32_t param_3_101(CMultiLock *, uint32_t, int, uint32_t);
int param_1_471(CSingleLock *, uint32_t);
int param_2_466(CMultiLock *, long, long *);
int self_532(CMultiLock *);
int self_533(CMutex *);
int param_2_467(CSemaphore *, long, long *);
int self_534(CSemaphore *);
int param_2_468(CSingleLock *, long, long *);
CDataExchange * param_2_469(CDataExchange *, CWnd *, int);
CSize * param_2_470(CSize *, int, int);
CPoint * param_1_472(CPoint *, uint32_t);
CTempWnd * self_535(CTempWnd *);
CWaitCursor * self_536(CWaitCursor *);
void self_537(AFX_EXCEPTION_LINK *);
void * param_1_473(uint64_t);
void param_1_474(void *);
void param_1_475(CRect *, tagRECT *);
void self_538(CWnd *);
uint8_t * AfxGetAfxWndProc(void);
CWinApp * AfxGetApp(void);
uint16_t * AfxGetAppName(void);
uint8_t * AfxGetInstanceHandle(void);
void AfxResetMsgCache(void);
uint16_t * param_3_102(uint16_t *, char *, int);
uint16_t * param_4_239(uint16_t *, char *, int, uint32_t);
void self_539(CWnd *);
CPoint * self_540(CRect *);
void param_1_476(CWnd *, CWnd *);
int self_541(CWnd *);
CNoTrackObject * CProcessLocal_CreateObject_4(void);
CObject * CWnd_CreateObject(void);
void param_2_471(uint64_t, int64_t);
void param_2_472(CWnd *, int, int);
void param_1_477(CWnd *, int);
void self_542(CWnd *);
int param_1_478(CWnd *, void *);
int param_1_479(...);
void param_1_480(CWnd *, tagRECT *);
uint8_t * self_543(uint8_t *);
CWnd * param_2_473(CWnd *, int, int);
int param_2_474(CWnd *, int, CString *);
CWnd * CWnd_GetForegroundWindow(void);
CWnd * self_544(CWnd *);
CMenu * self_545(CWnd *);
uint32_t self_546(CMenu *);
uint32_t param_1_481(CMenu *, int);
uint8_t * param_2_475(uint8_t *, uint32_t);
CWnd * self_547(CWnd *);
CWnd * self_548(CWnd *);
CRuntimeClass * self_549(CTempWnd *);
CWnd * param_2_476(CWnd *, uint8_t **);
int param_1_482(CWnd *, int);
int self_550(CScrollBar *);
int param_1_483(CWnd *, int);
void param_2_477(CScrollBar *, int *, int *);
void param_3_103(CWnd *, int, int *, int *);
CMenu * param_1_484(CMenu *, int);
CWnd * self_551(CWnd *);
CWnd * param_1_485(CWnd *, uint32_t);
void param_1_486(CWnd *, tagRECT *);
int param_5_12(uint8_t *, uint8_t *, uint32_t, uint8_t *, uint32_t);
int param_2_478(CWnd *, uint32_t, int64_t);
int self_552(CRect *);
int self_553(CFrameWnd *);
int self_554(CWnd *);
CObject * param_1_487(CHandleMap *, void *);
int param_3_104(CWnd *, uint16_t *, uint16_t *, uint32_t);
int param_4_240(uint8_t *, uint32_t, uint32_t, uint32_t);
int param_4_241(uint8_t *, uint32_t, uint32_t, uint32_t);
int param_3_105(CWnd *, uint32_t, CListBox *, uint32_t);
int param_2_479(...);
void param_2_480(CWnd *, int, tagDELETEITEMSTRUCT *);
void param_1_488(CWnd *, uint16_t *);
int64_t param_2_481(CWnd *, uint64_t, int64_t);
void param_2_482(CWnd *, uint32_t, CWnd *);
void self_555(CWnd *);
uint8_t * param_3_106(CWnd *, CDC *, CWnd *, uint32_t);
void param_3_107(CWnd *, uint32_t, uint32_t, CScrollBar *);
int param_1_489(CWnd *, tagHELPINFO *);
void param_2_483(CWnd *, int, tagMEASUREITEMSTRUCT *);
void self_556(CWnd *);
int param_3_108(CWnd *, tagPOINT, uint32_t *);
int param_3_109(CWnd *, uint32_t, uint64_t, int64_t);
void param_1_490(CHandleMap *, void *);
int param_1_491(CWnd *, uint32_t);
void param_4_242(CWnd *, int, int, tagRECT *, tagRECT *);
void param_5_13(CWnd *, uint32_t, uint64_t, int64_t, int, int);
int64_t param_3_110(CWnd *, uint32_t, uint64_t, int64_t);
CWnd * self_557(CWnd *);
int self_558(CWnd *);
int param_2_484(CScrollBar *, int, int);
int param_3_111(CWnd *, int, int, int);
void param_3_112(CScrollBar *, int, int, int);
void param_4_243(CWnd *, int, int, int, int);
void param_2_485(CWnd *, uint32_t, int);
int param_2_486(CWnd *, uint32_t, CWnd *);
int param_5_14(CMenu *, uint32_t, int, int, CWnd *, tagRECT *);
uint8_t * self_559(CWnd *);
int param_1_492(CWnd *, int);
uint8_t * param_2_487(uint64_t, int64_t);
void self_560(CWnd *);
int param_2_488(uint8_t *, tagMSG *);
int self_561(CRect *);
void param_2_489(CWnd *, uint64_t, uint32_t);
void param_2_490(uint64_t, int64_t);
CMenu * param_2_491(CMenu *, uint32_t);
int64_t param_4_244(uint8_t *, uint32_t, uint64_t, int64_t);
uint8_t InitMultipleMonitorStubs(void);
uint8_t IsPlatformNT(void);
uint64_t param_4_245(int64_t, int, uint32_t *, uint32_t);
uint64_t param_4_246(RECT *, RECT *, tagRECT *, uint64_t);
int param_2_492(int64_t, uint32_t *);
int param_1_493(...);
uint64_t param_2_493(int64_t, uint32_t);
uint64_t param_2_494(int *, uint32_t);
uint64_t param_2_495(...);
void param_3_113(CArchive *, uint8_t **, int64_t);
void self_562(CPushRoutingFrame *);
void * param_1_494(uint8_t *, uint32_t);
void self_563(CCmdUI *);
CObject * CFrameWnd_CreateObject(void);
void param_2_496(uint64_t, int64_t);
void param_1_495(CFrameWnd *, int);
void param_1_496(CFrameWnd *, uint8_t *);
CFrameWnd * self_564(CControlBar *);
CDocument * self_565(CView *);
void * self_566(CGdiObject *);
CString * self_567(CDocument *);
int self_568(CFrameWnd *);
void param_1_497(CWnd *, int);
int self_569(CWnd *);
int self_570(CRect *);
int param_2_497(CFrameWnd *, uint32_t, tagRECT *);
int param_1_498(CFrameWnd *, uint32_t);
int64_t param_2_498(CFrameWnd *, uint64_t, int64_t);
int64_t param_2_499(CFrameWnd *, uint64_t, int64_t);
int64_t param_2_500(CFrameWnd *, uint64_t, int64_t);
int64_t param_2_501(CFrameWnd *, uint64_t, int64_t);
void param_1_499(CFrameWnd *, uint8_t *);
void param_1_500(CFrameWnd *, int);
void param_3_114(CFrameWnd *, uint32_t, uint32_t, CScrollBar *);
int64_t param_2_502(CFrameWnd *, uint64_t, int64_t);
int64_t param_2_503(CFrameWnd *, uint64_t, int64_t);
void param_1_501(CFrameWnd *, CMenu *);
void param_3_115(CFrameWnd *, CMenu *, uint32_t, int);
void param_3_116(CFrameWnd *, uint32_t, uint32_t, uint8_t *);
void param_1_502(CFrameWnd *, CWnd *);
int64_t param_2_504(CFrameWnd *, uint64_t, int64_t);
int self_571(CFrameWnd *);
int self_572(CFrameWnd *);
int64_t param_2_505(CFrameWnd *, uint64_t, int64_t);
void param_2_506(CFrameWnd *, int, CPrintPreviewState *);
int param_3_117(CFrameWnd *, uint32_t, tagNMHDR *, int64_t *);
void param_2_507(uint64_t, int64_t);
void param_1_503(CFrameWnd *, CCmdUI *);
void param_1_504(CFrameWnd *, CCmdUI *);
void param_1_505(CFrameWnd *, uint8_t *);
void param_3_118(CFrameWnd *, uint32_t, uint32_t, CScrollBar *);
void param_1_506(uint8_t *, CArchive *);
int param_1_507(CWnd *, CMenu *);
void self_573(CRect *);
void param_3_119(CFrameWnd *, CControlBar *, int, int);
void param_1_508(CFrameWnd *, int);
uint32_t param_4_247(CFrameWnd *, RECT *, uint32_t, int64_t *);
CMiniDockFrameWnd * param_1_509(CFrameWnd *, uint32_t);
void param_3_120(CFrameWnd *, CControlBar *, uint32_t, tagRECT *);
void param_3_121(CFrameWnd *, CControlBar *, CDockBar *, tagRECT *);
void param_4_248(CFrameWnd *, CControlBar *, uint64_t, uint32_t);
int param_2_508(CRect *, tagRECT *, tagRECT *);
void param_3_122(...);
int self_574(CFrameWnd *);
CWnd * CWnd_GetActiveWindow(void);
void self_575(CFrameWnd *);
void self_576(CFrameWnd *);
void self_577(CWnd *);
void self_578(CWnd *);
void self_579(CWnd *);
void self_580(CWnd *);
int param_2_509(...);
CWnd * self_581(CWnd *);
uint8_t * param_2_510(CFrameWnd *, tagPOINT, int *);
CWnd * param_1_510(tagPOINT);
uint32_t param_2_511(uint8_t *, tagPOINT);
void self_582(CMDIChildWnd *);
void self_583(CMDIFrameWnd *);
void * param_1_511(CMDIChildWnd *, uint32_t);
void * param_1_512(CMDIFrameWnd *, uint32_t);
int param_6_3(CMDIChildWnd *, uint16_t *, uint16_t *, uint32_t, tagRECT *, CMDIFrameWnd *, CCreateContext *);
CMDIChildWnd * param_4_249(CMDIFrameWnd *, CRuntimeClass *, uint32_t, uint8_t *, uint8_t *);
void param_2_512(uint64_t, int64_t);
void param_2_513(uint64_t, int64_t);
CObject * CMDIChildWnd_CreateObject(void);
void param_2_514(uint64_t, int64_t);
CObject * CMDIFrameWnd_CreateObject(void);
void param_2_515(uint64_t, int64_t);
void param_1_513(CMDIFrameWnd *, uint8_t *);
void self_584(CWnd *);
CDocTemplate * self_585(CDocument *);
CWnd * self_586(CMDIChildWnd *);
AFX_MSGMAP * self_587(CMDIChildWnd *);
AFX_MSGMAP * self_588(CMDIFrameWnd *);
CRuntimeClass * self_589(CMDIChildWnd *);
CRuntimeClass * self_590(CMDIFrameWnd *);
void self_591(CFrameWnd *);
void self_592(CMDIChildWnd *);
void param_1_514(CMDIFrameWnd *, CWnd *);
void self_593(CMDIFrameWnd *);
int param_2_516(CMDIFrameWnd *, uint64_t, int64_t);
int64_t param_2_517(CMDIFrameWnd *, uint64_t, int64_t);
int param_1_515(CMDIFrameWnd *, uint32_t);
int64_t param_3_123(CMDIFrameWnd *, uint32_t, uint32_t, CMenu *);
int param_3_124(CMDIChildWnd *, CWnd *, uint32_t, uint32_t);
void param_3_125(CMDIChildWnd *, uint32_t, int, int);
void param_3_126(CMDIFrameWnd *, uint32_t, int, int);
int param_3_127(CMDIChildWnd *, uint32_t, tagNMHDR *, int64_t *);
void param_1_516(CMDIFrameWnd *, uint8_t *);
void param_1_517(CMDIChildWnd *, int);
void param_1_518(CMDIFrameWnd *, int);
void param_2_518(uint64_t, int64_t);
void param_2_519(uint64_t, int64_t);
void param_1_519(CMDIFrameWnd *, CCmdUI *);
void self_594(CMDIFrameWnd *);
void param_2_520(CMDIChildWnd *, uint8_t *, uint8_t *);
void param_1_520(CFrameWnd *, uint16_t *);
int param_4_250(...);
void param_2_521(CToolTipCtrl *, CWnd *, uint64_t);
int self_595(CToolTipCtrl *);
int param_1_521(CWnd *, int);
int param_1_522(CWnd *, int);
void param_1_523(CWnd *, tagMSG *);
void param_2_522(uint64_t, int64_t);
CRuntimeClass * self_596(CToolTipCtrl *);
void param_3_128(CToolTipCtrl *, CString *, CWnd *, uint64_t);
int param_3_129(CToolTipCtrl *, CToolInfo *, CWnd *, uint64_t);
int param_4_251(CToolTipCtrl *, int64_t, uint64_t, uint64_t *);
void param_2_523(...);
void param_1_524(CWnd *, CWnd *);
void param_3_130(CToolTipCtrl *, CWnd *, uint64_t, tagRECT *);
void param_3_131(CToolTipCtrl *, uint32_t, CWnd *, uint64_t);
void param_2_524(uint64_t, int64_t);
void param_3_132(CToolTipCtrl *, uint16_t *, CWnd *, uint64_t);
void param_2_525(...);
void param_2_526(tagMSG *, CWnd *);
CBrush * self_597(CBrush *);
CMiniFrameWnd * self_598(CMiniFrameWnd *);
void param_2_527(uint64_t, int64_t);
void param_2_528(uint64_t, int64_t);
CRect * param_1_525(CRect *, tagRECT *);
void self_599(CBrush *);
void self_600(CMiniFrameWnd *);
void * param_1_526(CMiniFrameWnd *, uint32_t);
int param_8_3(CDC *, int, int, int, int, CDC *, int, int, uint32_t);
void param_3_133(...);
void param_2_529(...);
void param_1_527(CWnd *, tagPOINT *);
int param_6_4(CMiniFrameWnd *, uint16_t *, uint16_t *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_1_528(CDC *, CDC *);
int param_7_6(CMiniFrameWnd *, uint32_t, uint16_t *, uint16_t *, uint32_t, tagRECT *, CWnd *, uint32_t);
CObject * CMiniFrameWnd_CreateObject(void);
void param_2_530(uint64_t, int64_t);
int param_1_529(CBrush *, uint32_t);
void param_2_531(CDC *, tagRECT *, CBrush *);
CWnd * CWnd_GetCapture(void);
uint16_t * param_2_532(CDC *, uint16_t *, int);
int param_1_530(CDC *, tagTEXTMETRICW *);
CDC * self_601(CWnd *);
void param_2_533(CRect *, int, int);
void CMiniFrameWnd_Initialize(...);
void param_1_531(CDC *, tagRECT *);
void self_602(...);
void param_2_534(CRect *, int, int);
int64_t param_2_535(CMiniFrameWnd *, uint64_t, int64_t);
void param_1_532(CMiniFrameWnd *, tagMINMAXINFO *);
int64_t param_2_536(CMiniFrameWnd *, uint64_t, int64_t);
int64_t param_2_537(CMiniFrameWnd *, uint64_t, int64_t);
void param_3_134(CMiniFrameWnd *, uint64_t, tagPOINT);
void param_3_135(CMiniFrameWnd *, uint64_t, tagPOINT);
int param_1_533(CMiniFrameWnd *, int);
void param_2_538(...);
int param_1_534(CMiniFrameWnd *, tagCREATESTRUCTW *);
uint32_t param_2_539(...);
void param_1_535(CMiniFrameWnd *, int);
void self_603(...);
void param_2_540(uint64_t, int64_t);
void param_2_541(uint64_t, int64_t);
void param_2_542(uint64_t, int64_t);
void param_2_543(uint64_t, int64_t);
void param_2_544(uint64_t, int64_t);
void param_2_545(uint64_t, int64_t);
int64_t param_2_546(CMiniFrameWnd *, uint64_t, int64_t);
int64_t param_2_547(CMiniFrameWnd *, uint64_t, int64_t);
void param_2_548(CMiniFrameWnd *, uint32_t, int64_t);
int param_1_536(CMiniFrameWnd *, tagCREATESTRUCTW *);
int param_1_537(CRect *, tagPOINT);
int param_1_538(CWnd *, CDC *);
void * param_1_539(CDC *, void *);
void param_5_15(CDC *, tagRECT *, int, int, CBrush *);
void CDC_DeleteTempMap(void);
void CGdiObject_DeleteTempMap(void);
void CImageList_DeleteTempMap(void);
void CMenu_DeleteTempMap(void);
void CWnd_DeleteTempMap(void);
CObject * param_1_540(CHandleMap *, void *);
void * param_1_541(CControlBar *, uint32_t);
void param_1_542(CFrameWnd *, CControlBar *);
void param_1_543(CControlBar *, int);
void param_2_549(CWnd *, tagRECT *, int);
int param_1_544(CWnd *, uint64_t);
uint8_t * param_3_136(CControlBar *, CDC *, CWnd *, uint32_t);
int64_t param_2_550(CControlBar *, uint64_t, int64_t);
void param_3_137(CControlBar *, uint64_t, uint64_t);
void param_3_138(CControlBar *, uint64_t, tagPOINT);
void param_1_545(CControlBar *, uint64_t);
void param_2_551(CControlBar *, uint32_t, uint32_t);
void param_1_546(CWnd *, tagPOINT *);
void param_4_252(CControlBar *, int, int, int, int);
void param_4_253(CRect *, int, int, int, int);
int param_1_547(CControlBar *, int);
uint64_t param_3_139(CWnd *, uint64_t, uint32_t, uint8_t *);
CToolBar * self_604(CToolBar *);
CToolCmdUI * self_605(CToolCmdUI *);
void self_606(CToolBar *);
tagPOINT param_1_548(...);
tagPOINT param_1_549(...);
void param_4_254(void *, uint64_t, uint64_t, uint8_t *);
int param_1_550(CToolBar *, uint8_t *);
uint64_t param_2_552(CToolBar *, int, uint32_t);
uint64_t param_2_553(CToolBar *, int, int);
int * param_2_554(...);
void param_2_555(uint64_t, int64_t);
uint8_t * param_2_556(CToolBar *, uint8_t *, int);
int param_1_551(CToolBar *, uint32_t);
int param_3_140(CToolBar *, CWnd *, uint32_t, uint32_t);
int param_6_5(CToolBar *, CWnd *, uint32_t, uint32_t, uint32_t *, uint32_t);
void param_1_552(CToolCmdUI *, int);
void param_4_255(CToolBar *, int, uint32_t *, uint32_t *, int *);
uint32_t param_1_553(CToolBar *, int);
CString * param_1_554(CToolBar *, int);
void param_2_557(uint64_t, int64_t);
void param_2_558(CToolBar *, int, CString *);
void param_2_559(uint64_t, int64_t);
uint32_t param_1_555(CToolBar *, int);
void param_2_560(CToolBar *, int, tagRECT *);
AFX_MSGMAP * self_607(CToolBar *);
CRuntimeClass * self_608(CToolBar *);
void self_609(CToolBar *);
int param_1_556(...);
int param_1_557(...);
void param_2_561(CToolBar *, uint32_t, uint32_t);
void param_2_562(CToolBar *, int, tagNCCALCSIZE_PARAMS *);
int param_1_558(CToolBar *, tagCREATESTRUCTW *);
void self_610(CToolBar *);
int64_t param_2_563(CToolBar *, uint64_t, int64_t);
int64_t param_2_564(CToolBar *, uint64_t, int64_t);
int64_t param_2_565(CToolBar *, uint64_t, int64_t);
int64_t param_2_566(CToolBar *, CSize *, int64_t);
void self_611(CToolBar *);
int param_3_141(CToolBar *, POINT, uint32_t *);
void param_2_567(CToolBar *, CFrameWnd *, int);
void param_1_559(CToolBar *, tagWINDOWPOS *);
int param_1_560(CToolBar *, uint8_t *);
void param_1_561(CControlBar *, tagRECT *);
void param_4_256(CToolBar *, int, uint32_t, uint32_t, int);
void param_2_568(CToolBar *, int, uint32_t);
int param_2_569(...);
void param_2_570(uint64_t, int64_t);
int param_2_571(...);
void param_1_562(CToolCmdUI *, int);
void param_1_563(CToolBar *, int);
void param_1_564(CToolBar *, CWnd *);
void param_2_572(CToolBar *, tagSIZE, tagSIZE);
void param_4_257(...);
int param_3_142(CToolBar *, uint8_t *, int, int);
uint32_t AfxGetComCtlVersion(...);
int AfxGetDropDownWidth(void);
void param_2_573(CToolBar *, int, uint8_t *);
CDialogBar * self_612(CDialogBar *);
void self_613(CDialogBar *);
uint64_t param_2_574(CDialogBar *, int, int);
int param_4_258(...);
AFX_MSGMAP * self_614(CDialogBar *);
CRuntimeClass * self_615(CDialogBar *);
int64_t param_2_575(CDialogBar *, uint64_t, int64_t);
void param_2_576(...);
int param_1_565(CDialogBar *, uint8_t *);
CStatusCmdUI * self_616(CStatusCmdUI *);
uint32_t param_1_566(CStatusBar *, int);
void param_2_577(CStatusBar *, int, tagRECT *);
AFX_MSGMAP * self_617(CStatusBar *);
CString * param_1_567(CStatusBar *, int);
void param_2_578(CStatusBar *, int, CString *);
CRuntimeClass * self_618(CStatusBar *);
void param_2_579(CStatusBar *, uint32_t, uint32_t);
int64_t param_2_580(CStatusBar *, uint64_t, int64_t);
int64_t param_2_581(CStatusBar *, uint64_t, int64_t);
uint32_t self_619(CStatusBar *);
void param_3_143(CStatusBar *, uint32_t, int, int);
void param_1_568(CStatusCmdUI *, int);
void param_1_569(CStatusCmdUI *, uint16_t *);
CMiniDockFrameWnd * self_620(CMiniDockFrameWnd *);
void param_2_582(uint64_t, int64_t);
CRect * param_2_583(CRect *, tagPOINT, tagSIZE);
void self_621(CMiniDockFrameWnd *);
int param_1_570(CRect *, tagRECT *);
int param_1_571(CRect *, tagRECT *);
void ** param_1_572(CPtrArray *, int64_t);
void * param_1_573(CPtrArray *, int64_t);
void * param_1_574(CMiniDockFrameWnd *, uint32_t);
int64_t param_1_575(CPtrArray *, void *);
int param_3_144(CMenu *, uint32_t, uint64_t, uint16_t *);
int param_2_584(CMiniDockFrameWnd *, CWnd *, uint32_t);
void param_2_585(uint64_t, int64_t);
CObject * CMiniDockFrameWnd_CreateObject(void);
void param_2_586(uint64_t, int64_t);
int param_2_587(CMenu *, uint32_t, uint32_t);
void param_2_588(CDockBar *, CControlBar *, tagRECT *);
void param_1_576(CControlBar *, uint32_t);
int param_2_589(CDockBar *, CControlBar *, int);
uint32_t self_622(CControlBar *);
CControlBar * param_1_577(CDockBar *, int);
int self_623(CDockBar *);
int self_624(CDockBar *);
AFX_MSGMAP * self_625(CMiniDockFrameWnd *);
CRuntimeClass * self_626(CDockBar *);
CRuntimeClass * self_627(CMiniDockFrameWnd *);
CMenu * param_1_578(CWnd *, int);
int param_4_259(CDockBar *, void *, int *, uint64_t);
int self_628(CRect *);
void self_629(CMiniDockFrameWnd *);
int param_3_145(CMiniDockFrameWnd *, CWnd *, uint32_t, uint32_t);
void param_1_579(CMiniDockFrameWnd *, int);
void param_3_146(CMiniDockFrameWnd *, int, uint64_t);
void self_630(CDockBar *);
void param_2_590(uint64_t, int64_t);
void param_2_591(CDockBar *, CControlBar *, tagRECT *);
void param_1_580(CMiniDockFrameWnd *, int);
int param_3_147(CDockBar *, CControlBar *, int, int);
void param_1_581(CDockBar *, CControlBar *);
CWnd * param_1_582(CWnd *, CWnd *);
void param_1_583(CDockBar *, int);
CDockContext * param_1_584(CDockContext *, CControlBar *);
void self_631(CDockContext *);
uint64_t param_2_592(uint64_t, int64_t);
uint32_t self_632(CDockContext *);
void self_633(CDockContext *);
void param_1_585(CDockContext *, int);
void self_634(...);
void self_635(CDockContext *);
CPen * param_1_586(uint8_t *);
CDC * param_2_593(CWnd *, CRgn *, uint32_t);
CWnd * CWnd_GetDesktopWindow(void);
CDockBar * param_1_587(CDockContext *, uint32_t);
void self_636(CDockContext *);
int self_637(CWnd *);
void param_2_594(CDockContext *, uint64_t);
void param_1_588(CRect *, tagPOINT);
void param_2_595(CDockContext *, int, int);
void param_2_596(...);
void param_3_148(...);
void param_2_597(CDockContext *, uint64_t);
void self_638(CDockContext *);
int self_639(...);
void self_640(CWnd *);
void param_2_598(CDockContext *, int *, int);
void param_2_599(__Opaque *, uint64_t);
CControlBarInfo * self_641(CControlBarInfo *);
CDockState * self_642(CDockState *);
void self_643(CControlBarInfo *);
void self_644(CDockState *);
int param_1_589(CSize *, tagSIZE);
void * param_1_590(CControlBarInfo *, uint32_t);
void self_645(CDockState *);
CObject * CDockState_CreateObject(void);
void param_1_591(CControlBar *, CControlBarInfo *);
void param_1_592(CDockBar *, CControlBarInfo *);
void param_1_593(CFrameWnd *, CDockState *);
void param_2_600(uint64_t, int64_t);
CRuntimeClass * self_646(CDockState *);
void self_647(CDockState *);
tagDVASPECT self_648(COleClientItem *);
void param_1_594(CFrameWnd *, uint16_t *);
void param_2_601(uint64_t, int64_t);
int param_3_149(CControlBarInfo *, uint16_t *, int, CDockState *);
void param_1_595(...);
void self_649(CPtrArray *);
void param_1_596(CFrameWnd *, uint16_t *);
void param_2_602(uint64_t, int64_t);
int param_2_603(CControlBarInfo *, uint16_t *, int);
void param_1_597(CDockState *, uint16_t *);
void param_1_598(CDockState *, CPoint *);
void param_1_599(CDockState *, CRect *);
void param_2_604(...);
void param_1_600(...);
void param_2_605(CControlBar *, CControlBarInfo *, CFrameWnd *);
void param_2_606(CDockBar *, CControlBarInfo *, CFrameWnd *);
void param_2_607(uint64_t, int64_t);
void param_1_601(CFrameWnd *, CDockState *);
void param_1_602(CDockState *, CSize *);
CPreviewDC * self_650(CPreviewDC *);
void self_651(CPreviewDC *);
void param_1_603(CPoint *, tagPOINT);
void * param_1_604(CPreviewDC *, uint32_t);
void self_652(CPreviewDC *);
int * param_10(CPreviewDC *, int *, uint16_t *, uint32_t *, int, uint32_t, int *, int, uint16_t *, int *, int *);
int param_4_260(CPreviewDC *, uint16_t *, int, tagRECT *, uint32_t);
int param_4_261(CPreviewDC *, int, int, char *, void *);
int param_7_7(...);
uint8_t * param_2_608(uint64_t, int64_t);
uint32_t self_653(CDC *);
int self_654(CDC *);
uint32_t param_1_605(CDC *, uint32_t);
int self_655(CDC *);
int self_656(CDC *);
CRuntimeClass * self_657(CPreviewDC *);
int self_658(CDC *);
uint32_t self_659(CDC *);
uint32_t self_660(CDC *);
int param_2_609(CDC *, int, uint16_t *);
int param_8_4(CPreviewDC *, CBrush *, uint8_t *, int64_t, int, int, int, int, int);
void self_661(CPreviewDC *);
void self_662(CPreviewDC *);
void param_1_606(...);
void self_663(CPreviewDC *);
LPPOINT param_2_610(CPreviewDC *, int, int);
void param_1_607(CPreviewDC *, tagPOINT *);
int param_2_611(CDC *, int, int);
int param_1_608(CDC *, tagRECT *);
void self_664(CPreviewDC *);
int param_1_609(CPreviewDC *, int);
int self_665(CPreviewDC *);
LPSIZE param_4_262(CPreviewDC *, int, int, int, int);
LPSIZE param_4_263(CPreviewDC *, int, int, int, int);
CFont * param_1_610(CPreviewDC *, CFont *);
CGdiObject * param_1_611(CPreviewDC *, int);
void param_1_612(CPreviewDC *, uint8_t *);
uint32_t param_1_613(CPreviewDC *, uint32_t);
int param_1_614(CPreviewDC *, int);
void param_1_615(CPreviewDC *, uint8_t *);
void param_2_612(CPreviewDC *, int, int);
uint32_t param_1_616(CPreviewDC *, uint32_t);
void param_2_613(CPreviewDC *, uint64_t);
LPSIZE param_2_614(CPreviewDC *, int, int);
LPPOINT param_2_615(CPreviewDC *, int, int);
LPSIZE param_2_616(CPreviewDC *, int, int);
uint64_t * param_7_8(...);
uint8_t * param_2_617(uint64_t, int64_t);
int param_4_264(CPreviewDC *, int, int, uint16_t *, int);
long param_5_16(int, int, int, int, int);
void param_1_617(CMetaFileDC *, int);
uint8_t * self_666(...);
int param_4_265(CMetaFileDC *, uint16_t *, int, tagRECT *, uint32_t);
int param_4_266(CMetaFileDC *, int, int, char *, void *);
int param_7_9(CMetaFileDC *, int, int, uint32_t, tagRECT *, uint16_t *, uint32_t, int *);
int param_1_618(CMetaFileDC *, tagRECT *);
void self_667(CDC *);
CRuntimeClass * self_668(CMetaFileDC *);
int param_8_5(CDC *, CBrush *, uint8_t *, int64_t, int, int, int, int, int);
LPPOINT param_2_618(CMetaFileDC *, int, int);
int param_2_619(CMetaFileDC *, int, int);
LPSIZE param_4_267(CMetaFileDC *, int, int, int, int);
LPSIZE param_2_620(CMetaFileDC *, int, int);
LPPOINT param_2_621(CMetaFileDC *, int, int);
int * param_7_10(...);
int param_4_268(CMetaFileDC *, int, int, uint16_t *, int);
CRectTracker * param_2_622(CRectTracker *, tagRECT *, uint32_t);
void self_669(CRectTracker *);
void param_2_623(CRectTracker *, int, tagRECT *);
void self_670(...);
void param_1_619(CRectTracker *, CDC *);
void param_4_269(CRectTracker *, tagRECT *, CWnd *, CDC *, CWnd *);
CDC * self_671(CWnd *);
uint32_t self_672(CRectTracker *);
void param_2_624(CRectTracker *, int, CRect *);
int param_1_620(CRectTracker *, tagRECT *);
void param_5_17(CRectTracker *, int, int **, int **, int *, int *);
void param_1_621(CRectTracker *, tagRECT *);
int param_2_625(CRectTracker *, POINT);
int param_2_626(CRectTracker *, POINT);
void param_1_622(CRect *, tagSIZE);
int param_1_623(CRectTracker *, int);
int param_5_18(CDC *, int, int, int, int, uint32_t);
int param_4_270(CDC *, int, int, int, int);
int param_2_627(CRectTracker *, CWnd *, uint32_t);
int param_5_19(CRectTracker *, uint64_t, uint64_t, uint32_t, uint64_t);
int param_5_20(...);
int param_4_271(CRectTracker *, uint64_t, uint64_t, uint32_t);
CReBar * self_673(CReBar *);
void self_674(CReBar *);
void param_1_624(CRect *, tagRECT *);
void * param_1_625(CReBar *, uint32_t);
int param_5_21(CReBar *, CWnd *, uint32_t, uint32_t, uint16_t *, uint32_t);
int param_4_272(CReBar *, CWnd *, uint16_t *, CBitmap *, uint32_t);
int * param_2_628(CReBar *, int, int);
int param_4_273(CReBar *, CWnd *, uint32_t, uint32_t, uint32_t);
AFX_MSGMAP * self_675(CReBar *);
CRuntimeClass * self_676(CReBar *);
void param_2_629(CReBar *, tagNMHDR *, int64_t *);
void param_2_630(CReBar *, int, tagNCCALCSIZE_PARAMS *);
int param_1_626(CReBar *, tagCREATESTRUCTW *);
void self_677(CReBar *);
int64_t param_2_631(CReBar *, uint64_t, int64_t);
int param_3_150(CReBar *, tagPOINT, uint64_t);
int64_t param_3_151(CReBar *, uint32_t, uint64_t, int64_t);
int param_2_632(CReBar *, CWnd *, tagREBARBANDINFOW *);
void self_678(CComboBox *);
void self_679(CEdit *);
void self_680(CListBox *);
void self_681(CScrollBar *);
int param_4_274(CComboBox *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_275(CEdit *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_276(CListBox *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_277(CScrollBar *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_2_633(CWnd *, int, int);
int param_2_634(CComboBox *, int, uint16_t *);
void param_2_635(CComboBox *, int, CString *);
int param_1_627(CComboBox *, int);
CRuntimeClass * self_682(CEdit *);
CRuntimeClass * self_683(CScrollBar *);
CRuntimeClass * self_684(CStatic *);
int param_2_636(CListBox *, int, uint16_t *);
void param_2_637(CListBox *, int, CString *);
int param_1_628(CListBox *, int);
uint32_t param_3_152(CListBox *, uint64_t, uint32_t *);
int param_4_278(CComboBox *, uint32_t, uint64_t, int64_t, int64_t *);
int param_4_279(CListBox *, uint32_t, uint64_t, int64_t, int64_t *);
CRgn * self_685(CRgn *);
CTempImageList * self_686(CTempImageList *);
void self_687(CAnimateCtrl *);
void self_688(CDragListBox *);
void self_689(CHotKeyCtrl *);
void self_690(CListCtrl *);
void self_691(CRgn *);
void self_692(CRichEditCtrl *);
void self_693(CSpinButtonCtrl *);
void self_694(CStatusBarCtrl *);
void self_695(CTabCtrl *);
void self_696(CTreeCtrl *);
void * param_1_629(uint64_t);
void param_1_630(void *);
int param_2_638(CToolBarCtrl *, int, uint32_t);
int param_2_639(CToolBarCtrl *, int, CBitmap *);
int param_1_631(CToolBarCtrl *, uint32_t);
int param_2_640(CDragListBox *, POINT);
void self_697(CDragListBox *);
int param_4_280(CAnimateCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_281(CHeaderCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_282(CHotKeyCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_6_6(CImageList *, CImageList *, int, CImageList *, int, int, int);
int param_4_283(CImageList *, uint32_t, int, int, uint32_t);
int param_4_284(CImageList *, uint16_t *, int, int, uint32_t);
int param_4_285(CListCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_286(CSpinButtonCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_287(CStatusBarCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_288(CTabCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_289(CToolBarCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_290(CTreeCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
CImageList * param_2_641(CListCtrl *, int, tagPOINT *);
void param_2_642(uint64_t, int64_t);
CImageList * param_1_632(CTreeCtrl *, uint8_t *);
void param_2_643(uint64_t, int64_t);
CObject * CImageList_CreateObject(void);
int param_1_633(CRgn *, tagRECT *);
int param_1_634(CListBox *, uint32_t);
uint32_t param_2_644(CDragListBox *, POINT);
void param_1_635(CDragListBox *, int);
void param_1_636(CDragListBox *, int);
void param_2_645(uint64_t, int64_t);
void param_4_291(CDragListBox *, uint32_t, POINT, uint64_t);
void param_2_646(uint64_t, int64_t);
int param_3_153(CStatusBarCtrl *, int *, int *, int *);
int param_1_637(CTreeCtrl *, uint8_t *);
int self_698(CListBox *);
long param_1_638(CToolBarCtrl *, IDropTarget **);
void param_2_647(CHotKeyCtrl *, uint16_t *, uint16_t *);
uint64_t param_1_639(CListBox *, int);
int param_3_154(CTreeCtrl *, uint8_t *, int *, int *);
int param_2_648(CListBox *, int, tagRECT *);
int param_3_155(CListCtrl *, int, tagRECT *, uint32_t);
int param_3_156(CTreeCtrl *, uint8_t *, tagRECT *, int);
uint32_t param_2_649(CTabCtrl *, int, uint32_t);
uint32_t param_2_650(CTreeCtrl *, uint8_t *, uint32_t);
CString * param_2_651(...);
void param_2_652(uint64_t, int64_t);
int param_4_292(CListCtrl *, int, int, uint16_t *, int);
AFX_MSGMAP * self_699(CListCtrl *);
AFX_MSGMAP * self_700(CTabCtrl *);
AFX_MSGMAP * self_701(CToolBarCtrl *);
AFX_MSGMAP * self_702(CTreeCtrl *);
void param_2_653(CSliderCtrl *, int *, int *);
void param_2_654(CSpinButtonCtrl *, int *, int *);
int self_703(CSliderCtrl *);
int self_704(CSliderCtrl *);
CRuntimeClass * self_705(CAnimateCtrl *);
CRuntimeClass * self_706(CComboBoxEx *);
CRuntimeClass * self_707(CDragListBox *);
CRuntimeClass * self_708(CHeaderCtrl *);
CRuntimeClass * self_709(CHotKeyCtrl *);
CRuntimeClass * self_710(CListCtrl *);
CRuntimeClass * self_711(CProgressCtrl *);
CRuntimeClass * self_712(CRichEditCtrl *);
CRuntimeClass * self_713(CSliderCtrl *);
CRuntimeClass * self_714(CSpinButtonCtrl *);
CRuntimeClass * self_715(CStatusBarCtrl *);
CRuntimeClass * self_716(CTabCtrl *);
CRuntimeClass * self_717(CTempImageList *);
CRuntimeClass * self_718(CToolBarCtrl *);
CRuntimeClass * self_719(CTreeCtrl *);
void param_2_655(CSliderCtrl *, int *, int *);
int param_4_293(CListCtrl *, int, int, int, CRect *);
CString * param_2_656(CStatusBarCtrl *, int, int *);
void param_2_657(uint64_t, int64_t);
int param_3_157(CStatusBarCtrl *, uint16_t *, int, int *);
int param_2_658(CStatusBarCtrl *, int, int *);
CString * param_1_640(CStatusBarCtrl *, int);
int param_3_158(CListCtrl *, uint64_t, uint32_t *);
uint8_t * param_3_159(CTreeCtrl *, uint64_t, uint32_t *);
int param_5_22(CListCtrl *, int, uint16_t *, int, int, int);
int param_2_659(CListCtrl *, int, tagLVCOLUMNW *);
int param_7_11(CListCtrl *, uint32_t, int, uint16_t *, uint32_t, uint32_t, int, int64_t);
int param_1_641(CListCtrl *, tagLVITEMW *);
int param_5_23(CTabCtrl *, uint32_t, int, uint16_t *, int, int64_t);
int param_7_12(CTabCtrl *, uint32_t, int, uint16_t *, int, int64_t, uint32_t, uint32_t);
uint8_t * param_9(CTreeCtrl *, uint32_t, uint16_t *, int, int, uint32_t, uint32_t, int64_t, uint8_t *, uint8_t *);
int param_2_660(CListBox *, int, uint16_t *);
int param_3_160(CDragListBox *, POINT, uint8_t);
int param_1_642(CTreeCtrl *, uint8_t *);
int param_4_294(CDragListBox *, uint32_t, uint64_t, int64_t, int64_t *);
void self_720(CTabCtrl *);
void self_721(CTreeCtrl *);
void self_722(CDragListBox *);
int param_1_643(...);
void param_1_644(CTreeCtrl *, int);
void param_3_161(CToolBarCtrl *, uint8_t *, uint16_t *, uint16_t *);
void param_3_162(CToolBarCtrl *, uint8_t *, uint16_t *, uint16_t *);
void param_1_645(CToolBarCtrl *, int);
int param_2_661(CTreeCtrl *, uint8_t *, int);
int param_1_646(CListBox *, int);
int * param_2_662(CListCtrl *, int, int);
int * param_3_163(CListCtrl *, int *, uint64_t);
int param_8_6(CListCtrl *, int, int, uint32_t, uint16_t *, int, uint32_t, uint32_t, int64_t);
int param_8_7(CTreeCtrl *, uint8_t *, uint32_t, uint16_t *, int, int, uint32_t, uint32_t, int64_t);
int param_2_663(CListCtrl *, int, uint32_t);
int param_2_664(CListBox *, int, void *);
int param_3_164(CListCtrl *, int, uint32_t, uint32_t);
int param_3_165(CTabCtrl *, int, uint32_t, uint32_t);
int param_3_166(CListCtrl *, int, int, uint16_t *);
void param_3_167(CSliderCtrl *, int, int, int);
void param_2_665(CSliderCtrl *, int, int);
void param_2_666(CSliderCtrl *, int, int);
void param_2_667(CSliderCtrl *, int, int);
int param_1_647(...);
AFX_CHECK_DATA * self_723(AFX_CHECK_DATA *);
CBitmap * self_724(CBitmap *);
uint8_t * self_725(uint8_t *);
void param_2_668(uint64_t, int64_t);
void param_2_669(uint64_t, int64_t);
void self_726(CBitmap *);
void self_727(uint8_t *);
void * param_1_648(uint8_t *, uint32_t);
int self_728(CCheckListBox *);
void param_2_670(uint64_t, int64_t);
int param_3_168(CCheckListBox *, POINT, int *);
int param_4_295(CCheckListBox *, uint32_t, tagRECT *, CWnd *, uint32_t);
CNoTrackObject * CProcessLocal_CreateObject_5(void);
void param_2_671(uint64_t, int64_t);
void param_1_649(CDC *, tagRECT *);
void param_1_650(CCheckListBox *, tagDRAWITEMSTRUCT *);
void param_2_672(uint64_t, int64_t);
void param_2_673(CCheckListBox *, int, int);
int self_729(CListBox *);
int param_1_651(CCheckListBox *, int);
int self_730(CListBox *);
CFont * self_731(CWnd *);
int param_1_652(CListBox *, int);
AFX_MSGMAP * self_732(CCheckListBox *);
int param_2_674(CGdiObject *, int, void *);
CRuntimeClass * self_733(CCheckListBox *);
int param_1_653(CListBox *, int);
int self_734(CListBox *);
int param_2_675(CListBox *, int, int *);
int self_735(CListBox *);
void param_1_654(CCheckListBox *, int);
void param_1_655(CCheckListBox *, int);
int param_1_656(CCheckListBox *, int);
int param_1_657(CBitmap *, uint32_t);
int param_4_296(CCheckListBox *, uint32_t, uint64_t, int64_t, int64_t *);
int param_1_658(CCheckListBox *, tagCREATESTRUCTW *);
uint64_t * param_4_297(uint64_t, uint64_t *, uint64_t, uint64_t *);
void param_3_169(CCheckListBox *, uint32_t, uint32_t, uint32_t);
int64_t param_2_676(CCheckListBox *, uint64_t, int64_t);
int64_t param_2_677(CCheckListBox *, uint64_t, int64_t);
int64_t param_2_678(CCheckListBox *, uint64_t, int64_t);
int64_t param_2_679(CCheckListBox *, uint64_t, int64_t);
int64_t param_2_680(CCheckListBox *, uint64_t, int64_t);
int64_t param_2_681(CCheckListBox *, uint64_t, int64_t);
int64_t param_2_682(CCheckListBox *, uint64_t, int64_t);
int64_t param_2_683(CCheckListBox *, uint64_t, int64_t);
int64_t param_2_684(CCheckListBox *, uint64_t, int64_t);
void param_3_170(CCheckListBox *, uint32_t, uint64_t);
void param_3_171(CCheckListBox *, uint64_t, uint64_t);
int64_t param_2_685(CCheckListBox *, uint64_t, int64_t);
int param_1_659(CCheckListBox *, tagCOMPAREITEMSTRUCT *);
void param_1_660(CCheckListBox *, tagDELETEITEMSTRUCT *);
void param_1_661(CCheckListBox *, tagDRAWITEMSTRUCT *);
void param_2_686(uint64_t, int64_t);
void param_1_662(...);
void param_2_687(CCheckListBox *, int, int);
void param_1_663(CCheckListBox *, uint32_t);
int param_2_688(CListBox *, int, uint32_t);
int param_2_689(CListBox *, int, int);
void param_1_664(CCheckListBox *, int);
uint8_t * self_736(uint8_t *);
void self_737(uint8_t *);
void * param_1_665(uint8_t *, uint32_t);
uint8_t * AfxGetRichEditState(void);
int AfxInitRichEdit(void);
COleMessageFilter * AfxOleGetMessageFilter(void);
int param_1_666(CRichEditCtrl *, uint32_t);
int param_4_298(CRichEditCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
CNoTrackObject * CProcessLocal_CreateObject_6(void);
uint8_t * self_738(uint8_t *);
uint32_t param_1_667(CRichEditCtrl *, uint8_t *);
IRichEditOle * self_739(CRichEditCtrl *);
int param_2_690(CRichEditCtrl *, int, uint16_t *);
int param_3_172(CRichEditCtrl *, int, uint16_t *, int);
uint32_t param_1_668(CRichEditCtrl *, uint8_t *);
void param_2_691(CRichEditCtrl *, long *, long *);
void self_740(CRichEditCtrl *);
uint32_t param_1_669(CRichEditCtrl *, uint8_t *);
int param_1_670(CRichEditCtrl *, int);
int param_1_671(CRichEditCtrl *, int);
void param_2_692(CRichEditCtrl *, int, int);
void param_3_173(CRichEditCtrl *, uint32_t, uint32_t, uint8_t *);
int param_1_672(CRichEditCtrl *, uint8_t *);
int param_1_673(CRichEditCtrl *, uint8_t *);
void param_2_693(CRichEditCtrl *, long, long);
int param_1_674(CRichEditCtrl *, uint8_t *);
int param_1_675(CRichEditCtrl *, uint8_t *);
int param_2_694(...);
void param_2_695(uint64_t, int64_t);
void param_2_696(uint64_t, int64_t);
void param_2_697(uint64_t, int64_t);
void param_2_698(uint64_t, int64_t);
void param_2_699(uint64_t, int64_t);
void param_1_676(CBitmapButton *, tagDRAWITEMSTRUCT *);
void param_2_700(uint64_t, int64_t);
CRuntimeClass * self_741(CBitmapButton *);
int param_1_677(CBitmap *, uint16_t *);
int param_4_299(CBitmapButton *, uint16_t *, uint16_t *, uint16_t *, uint16_t *);
CBitmap * param_1_678(CDC *, CBitmap *);
void self_742(CBitmapButton *);
CDialog * param_2_701(CDialog *, uint16_t *, CWnd *);
CDialog * self_743(CDialog *);
int64_t param_4_300(uint8_t *, uint32_t, uint64_t, int64_t);
uint8_t * AfxGetResourceHandle(void);
int AfxHelpEnabled(void);
int self_744(...);
int param_2_702(...);
int param_2_703(...);
int param_2_704(CWnd *, DLGTEMPLATE *, CWnd *);
int param_3_174(CWnd *, DLGTEMPLATE *, CWnd *, uint8_t *);
void param_2_705(uint64_t, int64_t);
uint8_t * param_2_706(uint64_t, int64_t);
int param_3_175(CDialog *, void *, CWnd *, uint8_t *);
int param_4_301(CDialog *, DLGTEMPLATE *, CWnd *, void *, uint8_t *);
int param_2_707(CDialog *, void *, CWnd *);
int param_3_176(CDialog *, DLGTEMPLATE *, CWnd *, void *);
int64_t self_745(...);
uint8_t * param_2_708(uint64_t, int64_t);
void param_1_679(CDialog *, int);
CWnd * param_2_709(CWnd *, CWnd *, int);
int64_t param_2_710(CDialog *, uint64_t, int64_t);
int64_t param_2_711(CDialog *, uint64_t, int64_t);
int param_2_712(CDialog *, void *, CWnd *);
int param_3_177(CDialog *, DLGTEMPLATE *, CWnd *, void *);
void self_746(CDialog *);
int param_4_302(CPropertySheet *, uint32_t, int, void *, AFX_CMDHANDLERINFO *);
int64_t param_2_713(CDialog *, uint64_t, int64_t);
uint8_t * param_3_178(CDialog *, CDC *, CWnd *, uint32_t);
int64_t param_2_714(CDialog *, uint64_t, int64_t);
int self_747(CDialog *);
void self_748(CDialog *);
void self_749(CDialog *);
uint8_t * self_750(CDialog *);
int param_1_680(CDialog *, tagMSG *);
int param_1_681(CDialog *, uint8_t *);
void param_2_715(CDataExchange *, int);
void param_2_716(uint64_t, int64_t);
void param_1_682(CDataExchange *);
void param_2_717(uint64_t, int64_t);
void param_3_179(CDataExchange *, CString *, int);
void param_2_718(uint64_t, int64_t);
void param_4_303(CDataExchange *, uchar, uchar, uchar);
void param_4_304(CDataExchange *, uint32_t, uint32_t, uint32_t);
void param_4_305(CDataExchange *, long, long, long);
void param_4_306(CDataExchange *, short, short, short);
void param_4_307(CDataExchange *, uint32_t, uint32_t, uint32_t);
void param_3_180(CDataExchange *, int, int *);
void param_3_181(CDataExchange *, int, CString *);
void param_3_182(CDataExchange *, int, CString *);
void param_3_183(CDataExchange *, int, int *);
void param_3_184(CDataExchange *, int, CWnd *);
void param_3_185(CDataExchange *, int, int *);
void param_3_186(CDataExchange *, int, CString *);
void param_3_187(CDataExchange *, int, CString *);
void param_3_188(CDataExchange *, int, int *);
void param_3_189(CDataExchange *, int, int *);
void param_3_190(CDataExchange *, int, int *);
void param_3_191(CDataExchange *, int, uchar *);
void param_3_192(...);
void param_3_193(CDataExchange *, int, int *);
void param_3_194(CDataExchange *, int, uint32_t *);
void param_3_195(CDataExchange *, int, long *);
void param_3_196(CDataExchange *, int, uint32_t *);
void param_3_197(CDataExchange *, int, CString *);
void param_4_308(CDataExchange *, int, uint16_t *, int);
void self_751(CDataExchange *);
uint8_t * param_1_683(CDataExchange *, int);
uint8_t * param_1_684(CDataExchange *, int);
void param_5_24(CDataExchange *, long, long, uint16_t *, uint32_t);
void param_2_719(uint64_t, int64_t);
int param_3_198(uint16_t *, uint16_t *, char *);
void param_4_309(CDataExchange *, int, uint16_t *, uint32_t, ...);
void param_5_25(CDataExchange *, int, void *, double, int);
void param_4_310(CDataExchange *, double *, double, double);
void param_4_311(CDataExchange *, float *, float, float);
void param_3_199(CDataExchange *, int, float *);
void param_3_200(CDataExchange *, int, double *);
void param_5_26(CDataExchange *, double, double, int, uint32_t);
void param_2_720(uint64_t, int64_t);
int param_2_721(uint16_t *, double *);
CPropertyPage * param_2_722(CPropertyPage *, uint32_t, uint32_t);
void param_2_723(uint64_t, int64_t);
void param_2_724(uint64_t, int64_t);
CPropertyPage * param_2_725(CPropertyPage *, uint16_t *, uint32_t);
void param_2_726(uint64_t, int64_t);
void param_2_727(uint64_t, int64_t);
CPropertyPage * self_752(CPropertyPage *);
void param_2_728(uint64_t, int64_t);
void param_2_729(uint64_t, int64_t);
CPropertyPageEx * param_4_312(CPropertyPageEx *, uint32_t, uint32_t, uint32_t, uint32_t);
void param_2_730(uint64_t, int64_t);
void param_2_731(uint64_t, int64_t);
void param_2_732(uint64_t, int64_t);
CPropertyPageEx * param_4_313(CPropertyPageEx *, uint16_t *, uint32_t, uint32_t, uint32_t);
void param_2_733(uint64_t, int64_t);
void param_2_734(uint64_t, int64_t);
void param_2_735(uint64_t, int64_t);
CPropertyPageEx * self_753(CPropertyPageEx *);
void param_2_736(uint64_t, int64_t);
void param_2_737(uint64_t, int64_t);
void param_2_738(uint64_t, int64_t);
CPropertySheet * param_3_201(CPropertySheet *, uint32_t, CWnd *, uint32_t);
void param_2_739(uint64_t, int64_t);
void param_2_740(uint64_t, int64_t);
void param_2_741(uint64_t, int64_t);
CPropertySheet * param_3_202(CPropertySheet *, uint16_t *, CWnd *, uint32_t);
void param_2_742(uint64_t, int64_t);
void param_2_743(uint64_t, int64_t);
void param_2_744(uint64_t, int64_t);
CPropertySheet * self_754(CPropertySheet *);
void param_2_745(uint64_t, int64_t);
void param_2_746(uint64_t, int64_t);
void param_2_747(uint64_t, int64_t);
CPropertySheetEx * param_6_7(CPropertySheetEx *, uint32_t, CWnd *, uint32_t, uint8_t *, uint8_t *, uint8_t *);
void param_2_748(uint64_t, int64_t);
CPropertySheetEx * param_6_8(CPropertySheetEx *, uint16_t *, CWnd *, uint32_t, uint8_t *, uint8_t *, uint8_t *);
void param_2_749(uint64_t, int64_t);
CPropertySheetEx * self_755(CPropertySheetEx *);
void param_2_750(uint64_t, int64_t);
void self_756(CPropertyPage *);
void param_2_751(uint64_t, int64_t);
void param_2_752(uint64_t, int64_t);
uint8_t * param_2_753(uint64_t, int64_t);
void self_757(CPropertyPageEx *);
void self_758(CPropertySheet *);
void self_759(CPropertySheetEx *);
void * param_1_685(CPropertyPage *, uint32_t);
void * param_1_686(CPropertyPageEx *, uint32_t);
void * param_1_687(CPropertySheet *, uint32_t);
void * param_1_688(CPropertySheetEx *, uint32_t);
void param_1_689(...);
void param_1_690(...);
uint32_t param_3_203(...);
int param_3_204(uint8_t *, uint32_t, int64_t);
void self_760(...);
void self_761(...);
void self_762(CPropertyPage *);
void self_763(CPropertyPage *);
void param_2_754(CPropertyPage *, uint16_t *, uint32_t);
void param_4_314(CPropertyPageEx *, uint16_t *, uint32_t, uint32_t, uint32_t);
void param_2_755(CPropertySheet *, CWnd *, uint32_t);
void param_5_27(CPropertySheetEx *, CWnd *, uint32_t, uint8_t *, uint8_t *, uint8_t *);
void param_2_756(CPropertyPage *, uint32_t, uint32_t);
void param_2_757(CPropertyPage *, uint16_t *, uint32_t);
void param_4_315(CPropertyPageEx *, uint32_t, uint32_t, uint32_t, uint32_t);
void param_4_316(CPropertyPageEx *, uint16_t *, uint32_t, uint32_t, uint32_t);
void param_3_205(CPropertySheet *, uint32_t, CWnd *, uint32_t);
void param_3_206(CPropertySheet *, uint16_t *, CWnd *, uint32_t);
void param_6_9(CPropertySheetEx *, uint32_t, CWnd *, uint32_t, uint8_t *, uint8_t *, uint8_t *);
void param_6_10(CPropertySheetEx *, uint16_t *, CWnd *, uint32_t, uint8_t *, uint8_t *, uint8_t *);
int self_764(CPropertySheet *);
int param_3_207(...);
int64_t self_765(...);
void param_1_691(CPropertySheet *, int);
void param_1_692(CPropertyPage *, int);
void param_1_693(CPropertySheet *, int);
int self_766(CPropertySheet *);
CPropertyPage * self_767(CPropertySheet *);
int self_768(CTabCtrl *);
int self_769(CTabCtrl *);
AFX_MSGMAP * self_770(CPropertyPage *);
AFX_MSGMAP * self_771(CPropertySheet *);
CPropertyPage * param_1_694(CPropertySheet *, int);
int self_772(CPropertySheet *);
int param_1_695(CPropertySheet *, CPropertyPage *);
uint8_t * self_773(CPropertySheet *);
CRuntimeClass * self_774(CPropertyPageEx *);
CRuntimeClass * self_775(CPropertySheetEx *);
CTabCtrl * self_776(CPropertySheet *);
int64_t param_2_758(CPropertySheet *, uint64_t, int64_t);
DLGTEMPLATE * param_1_696(CPropertyPage *, DLGTEMPLATE *);
int param_1_697(CPropertyPage *, int);
int self_777(CPropertySheet *);
int64_t param_1_698(CPropertyPage *, int64_t);
int self_778(CPropertyPage *);
void self_779(CPropertySheet *);
int param_2_759(CPropertySheet *, uint64_t, int64_t);
int64_t param_2_760(CPropertySheet *, uint64_t, int64_t);
uint8_t * param_3_208(CPropertyPage *, CDC *, CWnd *, uint32_t);
uint8_t * param_3_209(CPropertySheet *, CDC *, CWnd *, uint32_t);
int self_780(...);
int self_781(CPropertyPage *);
int param_1_699(CPropertySheet *, tagCREATESTRUCTW *);
int param_3_210(CPropertyPage *, uint64_t, int64_t, int64_t *);
void self_782(CPropertyPage *);
int self_783(CPropertyPage *);
int64_t param_2_761(...);
void param_2_762(CPropertySheet *, uint32_t, int64_t);
void param_2_763(...);
int param_1_700(CPropertyPage *, tagMSG *);
int param_1_701(CPropertySheet *, tagMSG *);
int64_t param_2_764(CPropertyPage *, uint64_t, int64_t);
void param_1_702(CPropertySheet *, int);
void param_1_703(CPropertySheet *, CPropertyPage *);
int param_1_704(CPropertySheet *, int);
int param_1_705(CPropertySheet *, CPropertyPage *);
void param_1_706(CPropertyPage *, int);
void param_2_765(CPropertySheet *, uint16_t *, uint32_t);
DLGTEMPLATE * param_2_766(DLGTEMPLATE *, int);
void param_2_767(uint64_t, int64_t);
void param_2_768(uint64_t, int64_t);
int param_1_707(CCommonDialog *, tagHELPINFO *);
void self_784(CCommonDialog *);
uint64_t param_4_317(uint8_t *, uint32_t, uint64_t, int64_t);
CFileDialog * param_6_11(CFileDialog *, int, uint16_t *, uint16_t *, uint32_t, uint16_t *, CWnd *);
void param_2_769(uint64_t, int64_t);
void param_2_770(uint64_t, int64_t);
void self_785(COlePropertiesDialog *);
void self_786(CFileDialog *);
void * param_1_708(CPrintDialog *, uint32_t);
void * param_1_709(CFileDialog *, uint32_t);
int64_t self_787(CFileDialog *);
void self_788(...);
void param_2_771(uint64_t, int64_t);
void self_789(CFileDialog *);
void param_2_772(uint64_t, int64_t);
void self_790(CFileDialog *);
void param_2_773(uint64_t, int64_t);
void self_791(CFileDialog *);
void param_2_774(uint64_t, int64_t);
uint8_t ** param_1_710(...);
void param_2_775(uint64_t, int64_t);
void param_2_776(uint64_t, int64_t);
void param_2_777(uint64_t, int64_t);
void param_2_778(uint64_t, int64_t);
void param_2_779(uint64_t, int64_t);
void self_792(CFileDialog *);
void param_2_780(uint64_t, int64_t);
CRuntimeClass * self_793(CFileDialog *);
void param_1_711(CFileDialog *, int);
void self_794(CFileDialog *);
int param_3_211(CFileDialog *, uint64_t, int64_t, int64_t *);
void param_2_781(CFileDialog *, int, char *);
void param_1_712(CFileDialog *, char *);
void param_2_782(CFileDialog *, uint16_t *, uint16_t *);
CPageSetupDialog * param_2_783(CPageSetupDialog *, uint32_t, CWnd *);
void param_2_784(uint64_t, int64_t);
CPrintDialog * param_1_713(CPrintDialog *, tagPDW *);
CPrintDialog * self_795(CPrintDialog *);
void param_2_785(uint64_t, int64_t);
uint8_t * self_796(CPageSetupDialog *);
uint8_t * self_797(CPrintDialog *);
int64_t self_798(CPageSetupDialog *);
int64_t self_799(CPrintDialog *);
int self_800(...);
int self_801(CPrintDialog *);
uint8_t * self_802(CPageSetupDialog *);
uint8_t * self_803(CPrintDialog *);
void self_804(CPageSetupDialog *);
void self_805(CPrintDialog *);
void self_806(CPageSetupDialog *);
void self_807(CPrintDialog *);
void param_2_786(CPageSetupDialog *, tagRECT *, tagRECT *);
AFX_MSGMAP * self_808(CPrintDialog *);
void self_809(CPageSetupDialog *);
void self_810(CPrintDialog *);
CRuntimeClass * self_811(CPageSetupDialog *);
CRuntimeClass * self_812(CPrintDialog *);
void self_813(CPrintDialog *);
uint32_t param_4_318(uint8_t *, uint32_t, uint64_t, int64_t);
CColorDialog * param_3_212(CColorDialog *, uint32_t, uint32_t, CWnd *);
void param_2_787(uint64_t, int64_t);
uint8_t * self_814(uint8_t *);
void self_815(CColorDialog *);
void self_816(uint8_t *);
void * param_1_714(CColorDialog *, uint32_t);
void * param_1_715(uint8_t *, uint32_t);
CNoTrackObject * CProcessLocal_CreateObject_7(void);
int64_t self_817(CColorDialog *);
AFX_MSGMAP * self_818(CColorDialog *);
CRuntimeClass * self_819(CColorDialog *);
uint32_t * CColorDialog_GetSavedCustomColors(void);
void param_1_716(CColorDialog *, uint32_t);
CFontDialog * param_4_319(CFontDialog *, uint8_t *, uint32_t, CDC *, CWnd *);
void param_2_788(uint64_t, int64_t);
CFontDialog * param_4_320(CFontDialog *, tagLOGFONTW *, uint32_t, CDC *, CWnd *);
void param_2_789(uint64_t, int64_t);
char * param_3_213(char *, uint16_t *, int);
char * param_4_321(char *, uint16_t *, int, uint32_t);
int param_4_322(CDC *, uint16_t *, uint16_t *, uint16_t *, void *);
int64_t self_820(CFontDialog *);
uint32_t param_1_717(CFontDialog *, uint8_t *);
void param_2_790(uint64_t, int64_t);
void param_1_718(CFontDialog *, uint8_t *);
int self_821(COlePropertyPage *);
void param_1_719(CFontDialog *, tagLOGFONTW *);
int param_1_720(CDC *, int);
void self_822(CFontDialog *);
CRuntimeClass * self_823(CFontDialog *);
int self_824(CFontDialog *);
int self_825(CFontDialog *);
int self_826(CFontDialog *);
int self_827(CFontDialog *);
int self_828(CFontDialog *);
CFindReplaceDialog * self_829(CFindReplaceDialog *);
void param_2_791(uint64_t, int64_t);
void self_830(CFindReplaceDialog *);
void * param_1_721(CFindReplaceDialog *, uint32_t);
int param_5_28(CFindReplaceDialog *, int, uint16_t *, uint16_t *, uint32_t, CWnd *);
CFindReplaceDialog * param_1_722(int64_t);
CRuntimeClass * self_831(CFindReplaceDialog *);
uint8_t * self_832(uint8_t *);
void self_833(uint8_t *);
void * param_1_723(uint8_t *, uint32_t);
int param_3_214(...);
CNoTrackObject * CProcessLocal_CreateObject_8(void);
uint64_t FontEnumProc(void);
uint32_t IsFontInstalled(void);
CDialogTemplate * param_1_724(CDialogTemplate *, void *);
CDialogTemplate * param_1_725(CDialogTemplate *, DLGTEMPLATE *);
void self_834(CDialogTemplate *);
IDispatch * self_835(COleDispatchDriver *);
int param_1_726(int);
int param_2_792(CDialogTemplate *, CString *, uint16_t *);
int param_3_215(DLGTEMPLATE *, CString *, uint16_t *);
uchar * param_1_727(DLGTEMPLATE *);
void param_1_728(CDialogTemplate *, tagSIZE *);
void param_1_729(CDialogTemplate *, tagSIZE *);
void param_2_793(uint64_t, int64_t);
uint32_t param_1_730(DLGTEMPLATE *);
int param_1_731(DLGTEMPLATE *);
int self_836(CDialogTemplate *);
int param_1_732(DLGTEMPLATE *);
int param_1_733(...);
int param_2_794(...);
int param_1_734(...);
int param_2_795(CDialogTemplate *, DLGTEMPLATE *, uint32_t);
void param_5_29(uint16_t *, uint16_t, int, int, tagSIZE *);
void self_837(CComboBoxEx *);
void self_838(CIPAddressCtrl *);
void * param_1_735(CComboBoxEx *, uint32_t);
void * param_1_736(CIPAddressCtrl *, uint32_t);
int param_4_323(CComboBoxEx *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_324(CIPAddressCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_325(CReBarCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_1_737(CComboBoxEx *, int);
int param_4_326(CIPAddressCtrl *, uchar *, uchar *, uchar *, uchar *);
int param_1_738(CReBarCtrl *, tagREBARINFO *);
int param_1_739(CListCtrl *, int);
int param_1_740(CReBarCtrl *, tagCOLORSCHEME *);
int param_2_796(CListCtrl *, int *, int);
CHeaderCtrl * self_839(CListCtrl *);
CImageList * self_840(CReBarCtrl *);
int param_1_741(CComboBoxEx *, tagCOMBOBOXEXITEMW *);
int self_841(CHeaderCtrl *);
void param_2_797(CProgressCtrl *, int *, int *);
CRuntimeClass * self_842(CIPAddressCtrl *);
CRuntimeClass * self_843(CReBarCtrl *);
int param_1_742(CComboBoxEx *, tagCOMBOBOXEXITEMW *);
int param_1_743(CReBarCtrl *, tagREBARINFO *);
int param_4_327(CListCtrl *, uint16_t *, int, int, int);
int param_4_328(CListCtrl *, uint8_t *, int, int, int);
int param_1_744(CListCtrl *, tagLVBKIMAGEW *);
int param_2_798(CListCtrl *, int, int);
void param_1_745(CReBarCtrl *, tagCOLORSCHEME *);
int param_2_799(CListCtrl *, int, int *);
int param_1_746(CReBarCtrl *, CImageList *);
int param_1_747(CComboBoxEx *, tagCOMBOBOXEXITEMW *);
int param_2_800(CHeaderCtrl *, int, int *);
int param_1_748(CImageList *, CImageList *);
int param_1_749(...);
int param_9_2(CImageList *, CDC *, int, tagPOINT, tagSIZE, tagPOINT, uint32_t, uint32_t, uint32_t, uint32_t);
CBrush * param_2_801(CBrush *, int, uint32_t);
void param_2_802(uint64_t, int64_t);
CBrush * param_1_750(CBrush *, uint32_t);
void param_2_803(uint64_t, int64_t);
CBrush * param_1_751(CBrush *, CBitmap *);
void param_2_804(uint64_t, int64_t);
CPen * param_3_216(CPen *, int, int, uint32_t);
void param_2_805(uint64_t, int64_t);
CPen * param_5_30(CPen *, int, int, tagLOGBRUSH *, int, uint32_t *);
void param_2_806(uint64_t, int64_t);
CTempDC * self_844(CTempDC *);
CTempGdiObject * self_845(CTempGdiObject *);
void self_846(CPen *);
void * param_1_752(uint64_t);
void * param_1_753(uint64_t);
void param_1_754(void *);
void param_1_755(void *);
void * param_1_756(CClientDC *, uint32_t);
void * param_1_757(CPaintDC *, uint32_t);
void * param_1_758(CWindowDC *, uint32_t);
int param_5_31(uint8_t *, tagHANDLETABLE *, tagMETARECORD *, int, int64_t);
void AfxThrowResourceException(...);
void AfxThrowUserException(...);
int param_8_8(CDC *, int, int, int, int, int, int, int, int);
int param_2_807(CBrush *, void *, uint32_t);
CObject * CDC_CreateObject(void);
CObject * CGdiObject_CreateObject(void);
void param_1_759(CDC *, tagSIZE *);
int param_4_329(CDC *, int, int, char *, void *);
int param_4_330(CDC *, int, int, int, int);
int param_1_760(CDC *, tagRECT *);
uint32_t self_847(CDC *);
CRuntimeClass * self_848(CBitmap *);
CRuntimeClass * self_849(CBrush *);
CRuntimeClass * self_850(CClientDC *);
CRuntimeClass * self_851(CFont *);
CRuntimeClass * self_852(CPalette *);
CRuntimeClass * self_853(CPen *);
CRuntimeClass * self_854(CResourceException *);
CRuntimeClass * self_855(CRgn *);
CRuntimeClass * self_856(CTempDC *);
CRuntimeClass * self_857(CTempGdiObject *);
CRuntimeClass * self_858(CUserException *);
CRuntimeClass * self_859(CWindowDC *);
void self_860(CDC *);
void self_861(CDC *);
int param_4_331(CDC *, int, int, int, int);
void param_1_761(CDC *, tagSIZE *);
int param_2_808(CDC *, int, int);
int param_1_762(CDC *, tagSIZE);
LPPOINT param_2_809(CDC *, int, int);
LPPOINT param_2_810(CDC *, int, int);
int param_1_763(CDC *, uint8_t *);
int param_2_811(CDC *, tagPOINT *, int);
int param_3_217(CDC *, tagPOINT *, uchar *, int);
int param_2_812(CDC *, tagPOINT *, int);
void self_862(CDC *);
LPSIZE param_4_332(CDC *, int, int, int, int);
LPSIZE param_4_333(CDC *, int, int, int, int);
int param_1_764(CDC *, int);
int param_1_765(CDC *, CRgn *);
int param_2_813(CDC *, CRgn *, int);
int param_1_766(CDC *, CRgn *);
CPalette * param_2_814(CDC *, CPalette *, int);
CGdiObject * param_1_767(CDC *, int);
int param_1_768(CDC *, int);
int param_1_769(CDC *, tagCOLORADJUSTMENT *);
uint32_t param_1_770(CDC *, uint32_t);
int param_1_771(CDC *, int);
uint32_t param_1_772(CDC *, uint32_t);
void param_1_773(CDC *, uint8_t *);
int param_1_774(CDC *, int);
int param_1_775(CDC *, int);
uint32_t param_1_776(CDC *, uint32_t);
int param_1_777(CDC *, int);
int param_2_815(CDC *, int, int);
LPSIZE param_2_816(CDC *, int, int);
LPSIZE param_2_817(CDC *, int, int);
LPPOINT param_2_818(CDC *, int, int);
int param_1_778(CDC *, uint8_t *);
int param_1_779(...);
void param_1_780(tagRECT *);
int * param_7_13(CDC *, int, int, uint16_t *, int, int, int *, int);
int param_4_334(CDC *, int, int, uint16_t *, int);
int param_3_218(CRgn *, CRgn *, CRgn *, int);
int param_1_781(CFont *, tagLOGFONTW *);
int param_3_219(CFont *, int, uint16_t *, CDC *);
int param_2_819(...);
int param_4_335(CRgn *, int, int, int, int);
void param_1_782(CDC *, tagSIZE *);
void param_6_12(CDC *, int, int, int, int, uint32_t, uint32_t);
void param_3_220(CDC *, tagRECT *, uint32_t, uint32_t);
void param_6_13(...);
void param_2_820(uint64_t, int64_t);
void param_2_821(uint64_t, int64_t);
void param_2_822(uint64_t, int64_t);
void param_2_823(uint64_t, int64_t);
void param_2_824(uint64_t, int64_t);
void param_2_825(CDC *, tagRECT *, uint32_t);
CBrush * CDC_GetHalftoneBrush(void);
int self_863(CDC *);
void param_1_783(CDC *, tagSIZE *);
void param_1_784(CDC *, tagSIZE *);
void param_1_785(CDC *, tagSIZE *);
int * param_2_826(CRect *, int, int);
void self_864(CRect *);
void param_1_786(CRgn *, tagRECT *);
CTempMenu * self_865(CTempMenu *);
void * param_1_787(uint64_t);
void param_1_788(void *);
CObject * CMenu_CreateObject(void);
CMenu * param_1_789(uint8_t *);
CRuntimeClass * self_866(CTempMenu *);
void AfxEnableWin31Compatibility(void);
int param_1_790(uint64_t);
int param_2_827(uint32_t, tagLOGFONTW *);
int param_2_828(uint8_t *, uint16_t *);
void param_1_791(COleControlContainer *, CWnd *);
void param_1_792(CWnd *, CWnd *);
void param_4_336(CWnd *, long, uint16_t, uint16_t *, CWnd *);
void param_2_829(CWnd *, long, CWnd *);
void param_2_830(CWnd *, int, uint32_t);
void param_3_221(CWnd *, int, int, int);
int param_1_793(CWnd *, int);
IUnknown * self_867(CWnd *);
IUnknown * self_868(CWnd *);
void param_2_831(CWnd *, int, uint8_t **);
uint32_t param_3_222(CWnd *, int, int *, int);
int param_3_223(CWnd *, int, uint16_t *, int);
void param_3_224(CWnd *, long, uint16_t, void *);
int self_869(CWnd *);
int param_2_832(CWnd *, uint16_t *, int);
void param_5_32(CWnd *, long, uint16_t, uint16_t, void *, uchar *, ...);
uint32_t param_1_794(CWnd *, int);
int param_3_225(CWnd *, COleControlSite *, long, tagVARIANT *);
int param_7_14(CWnd *, int, int, tagRECT *, tagRECT *, CRgn *, tagRECT *, uint32_t);
int64_t param_4_337(CWnd *, int, uint32_t, uint64_t, int64_t);
int param_1_795(CWnd *, int);
void param_3_226(CWnd *, int, uint32_t, int);
void param_2_833(CWnd *, int, uint16_t *);
void param_2_834(CWnd *, long, uint16_t, ...);
uint32_t param_2_835(CMenu *, uint32_t, uint32_t);
void param_1_796(CCmdUI *, int);
uint32_t param_2_836(CMenu *, uint32_t, uint32_t);
AFX_OLECMDMAP * self_870(CCmdTarget *);
uint32_t param_2_837(CMenu *, uint32_t, uint32_t);
CFrameWnd * CCmdTarget_GetRoutingFrame(void);
CView * CCmdTarget_GetRoutingView(void);
long param_2_838(CCmdTarget *, uint32_t, ITypeLib **);
int param_4_338(CMenu *, uint32_t, uint32_t, uint64_t, uint16_t *);
void self_871(CCmdTarget *);
void param_1_797(CCmdUI *, int);
void param_1_798(CCmdUI *, int);
void param_1_799(CCmdUI *, uint16_t *);
int param_7_15(CCmdTarget *, uint32_t, int, uint8_t *, void *, uint64_t, AFX_CMDHANDLERINFO *);
void AfxLoadDotBitmap(...);
CMirrorFile * self_872(CMirrorFile *);
void self_873(CMirrorFile *);
void * param_1_800(CDocument *, uint32_t);
void self_874(CMirrorFile *);
void self_875(CMirrorFile *);
void param_2_839(uint64_t, int64_t);
void param_2_840(uint64_t, int64_t);
void param_2_841(uint64_t, int64_t);
int param_2_842(CDocument *, uint16_t *, int);
void param_2_843(uint64_t, int64_t);
void param_2_844(uint64_t, int64_t);
void param_2_845(uint64_t, int64_t);
uint8_t * param_2_846(uint64_t, int64_t);
CFile * param_3_227(CDocument *, uint16_t *, uint32_t, CFileException *);
void ** self_876(CPtrList *);
uint16_t * param_2_847(uint16_t *, int);
void param_2_848(uint64_t, int64_t);
uint32_t self_877(COleClientItem *);
void self_878(CDocument *);
void self_879(CDocument *);
void self_880(CDocument *);
int param_3_228(CMirrorFile *, uint16_t *, uint32_t, CFileException *);
void param_2_849(uint64_t, int64_t);
void param_2_850(uint64_t, int64_t);
void param_4_339(CDocument *, uint16_t *, CException *, int, uint32_t);
void param_2_851(uint64_t, int64_t);
int self_881(CDocument *);
void param_2_852(uint64_t, int64_t);
void param_2_853(uint64_t, int64_t);
void self_882(CDocument *);
void param_1_801(CDocument *, int);
void * param_1_802(CDocTemplate *, uint32_t);
void param_1_803(CDocTemplate *, CDocument *);
CFrameWnd * param_3_229(CDocTemplate *, CWnd *, CDocument *, int);
CString * self_883(CDocument *);
void param_1_804(CDocTemplate *, CDocument *);
void param_1_805(CDocTemplate *, uint32_t);
void * param_1_806(CSingleDocTemplate *, uint32_t);
CRuntimeClass * self_884(CSingleDocTemplate *);
void * param_1_807(CMultiDocTemplate *, uint32_t);
CRuntimeClass * self_885(CMultiDocTemplate *);
CDocument * param_2_854(CMultiDocTemplate *, uint16_t *, int);
void param_2_855(uint64_t, int64_t);
void param_1_808(CMultiDocTemplate *, CDocument *);
void param_2_856(uint64_t, int64_t);
void self_886(CNewTypeDlg *);
void * param_1_809(CNewTypeDlg *, uint32_t);
int param_1_810(CListBox *, uint16_t *);
int param_5_33(CDocManager *, CString *, uint32_t, uint32_t, int, CDocTemplate *);
void param_2_857(uint64_t, int64_t);
void param_2_858(uint64_t, int64_t);
void param_2_859(uint64_t, int64_t);
void param_2_860(uint64_t, int64_t);
void param_2_861(uint64_t, int64_t);
int64_t self_887(CPtrList *);
int self_888(CDocManager *);
int self_889(CDocManager *);
CRuntimeClass * self_890(CDocManager *);
int param_1_811(CDocManager *, uint16_t *);
void param_2_862(uint64_t, int64_t);
void param_2_863(uint64_t, int64_t);
void param_2_864(uint64_t, int64_t);
void param_2_865(uint64_t, int64_t);
void param_2_866(uint64_t, int64_t);
void param_2_867(uint64_t, int64_t);
void param_2_868(uint64_t, int64_t);
void param_2_869(uint64_t, int64_t);
void param_2_870(uint64_t, int64_t);
void param_2_871(uint64_t, int64_t);
void param_2_872(uint64_t, int64_t);
void param_2_873(uint64_t, int64_t);
void param_2_874(uint64_t, int64_t);
void param_2_875(uint64_t, int64_t);
void param_2_876(uint64_t, int64_t);
void param_2_877(uint64_t, int64_t);
void self_891(CDocManager *);
void param_2_878(uint64_t, int64_t);
int self_892(CNewTypeDlg *);
void param_2_879(uint64_t, int64_t);
void self_893(CNewTypeDlg *);
void param_1_812(...);
void param_2_880(uint64_t, int64_t);
void param_2_881(uint64_t, int64_t);
void param_2_882(uint64_t, int64_t);
void param_2_883(uint64_t, int64_t);
void param_2_884(uint64_t, int64_t);
void param_2_885(uint64_t, int64_t);
void param_2_886(uint64_t, int64_t);
void param_2_887(uint64_t, int64_t);
void param_2_888(uint64_t, int64_t);
void param_2_889(uint64_t, int64_t);
void self_894(CListBox *);
void self_895(CDocManager *);
void param_2_890(uint64_t, int64_t);
void param_2_891(uint64_t, int64_t);
void param_2_892(uint64_t, int64_t);
void param_2_893(uint64_t, int64_t);
void param_2_894(uint64_t, int64_t);
void param_4_340(CString *, tagOFN_NT4W *, CDocTemplate *, CString *);
void param_2_895(uint64_t, int64_t);
void param_2_896(uint64_t, int64_t);
int param_3_230(uint16_t *, uint16_t *, uint16_t *);
uint64_t param_1_813(uint16_t *);
CPushRoutingView * param_1_814(CPushRoutingView *, CView *);
void self_896(CCtrlView *);
void self_897(CPushRoutingView *);
void * param_1_815(CCtrlView *, uint32_t);
void * param_1_816(CView *, uint32_t);
uint32_t self_898(CPrintInfo *);
CSplitterWnd * param_2_897(CWnd *, int);
CRuntimeClass * self_899(CSplitterWnd *);
CScrollBar * param_1_817(CView *, int);
int self_900(CSplitterWnd *);
uint32_t CView_OnDragScroll(void);
uint32_t CView_OnDropEx(void);
void param_4_341(CView *, CDC *, CPrintInfo *, tagPOINT, CPreviewView *);
int param_1_818(CView *, uint32_t);
void param_2_898(CView *, CDC *, CPrintInfo *);
int param_1_819(CView *, uint32_t);
void param_1_820(CView *, CCmdUI *);
void param_1_821(CView *, CCmdUI *);
CPrintInfo * self_901(CPrintInfo *);
void param_2_899(uint64_t, int64_t);
void param_2_900(uint64_t, int64_t);
void self_902(CPrintInfo *);
void self_903(CPrintingDialog *);
void * param_1_822(CPrintingDialog *, uint32_t);
int self_904(CDC *);
int param_2_901(CDialog *, uint32_t, CWnd *);
void param_1_823(CDC *, tagRECT *);
int param_1_824(CView *, CPrintInfo *);
int self_905(CDC *);
int self_906(CDC *);
uint32_t self_907(CPrintInfo *);
uint32_t self_908(CPrintInfo *);
uint32_t self_909(CPrintInfo *);
void self_910(CPrintingDialog *);
void self_911(...);
void param_2_902(uint64_t, int64_t);
void param_2_903(uint64_t, int64_t);
void param_2_904(uint64_t, int64_t);
void param_2_905(uint64_t, int64_t);
void param_2_906(uint64_t, int64_t);
void param_2_907(uint64_t, int64_t);
void param_2_908(uint64_t, int64_t);
void param_2_909(uint64_t, int64_t);
void param_2_910(uint64_t, int64_t);
void param_2_911(uint64_t, int64_t);
void param_2_912(uint64_t, int64_t);
void param_2_913(uint64_t, int64_t);
void param_2_914(uint64_t, int64_t);
void param_2_915(uint64_t, int64_t);
void param_2_916(uint64_t, int64_t);
void param_2_917(uint64_t, int64_t);
int self_912(CPrintingDialog *);
int param_1_825(CDC *, uint8_t *);
void param_1_826(CPrintInfo *, uint32_t);
void param_1_827(CPrintInfo *, uint32_t);
int self_913(CDC *);
uint8_t param_1_828(uint8_t *);
CSplitterWnd * self_914(CSplitterWnd *);
void self_915(CSplitterWnd *);
void param_1_829(CSplitterWnd *, int);
int param_1_830(CSplitterWnd *, int);
int param_7_16(CSplitterWnd *, CWnd *, int, int, tagSIZE, CCreateContext *, uint32_t, uint32_t);
int param_4_342(...);
uint64_t param_2_918(uint64_t, int64_t);
int param_2_919(CSplitterWnd *, uint32_t, uint32_t);
int param_5_34(CSplitterWnd *, CWnd *, int, int, uint32_t, uint32_t);
int param_5_35(CSplitterWnd *, int, int, CRuntimeClass *, tagSIZE, CCreateContext *);
void param_1_831(CSplitterWnd *, int);
void param_1_832(CSplitterWnd *, int);
void param_2_920(CSplitterWnd *, int, int);
int self_916(CSplitterWnd *);
int param_3_231(CSplitterWnd *, CView *, uint32_t, int);
int param_4_343(CSplitterWnd *, CWnd *, uint64_t, uint32_t);
void param_3_232(CSplitterWnd *, CDC *, int, int);
CWnd * param_2_921(CSplitterWnd *, int *, int *);
void param_3_233(CSplitterWnd *, int, int *, int *);
CWnd * CWnd_GetFocus(void);
void param_2_922(CSplitterWnd *, int, CRect *);
void param_1_833(CSplitterWnd *, CRect *);
AFX_MSGMAP * self_917(CSplitterWnd *);
CWnd * param_2_923(CSplitterWnd *, int, int);
void param_3_234(CSplitterWnd *, int, int *, int *);
uint32_t self_918(CSplitterWnd *);
CWnd * self_919(CSplitterWnd *);
int param_2_924(CSplitterWnd *, POINT);
int param_2_925(CSplitterWnd *, int, int);
int param_1_834(CWnd *, CWnd *);
int param_3_235(CSplitterWnd *, CWnd *, int *, int *);
void self_920(CSplitterWnd *);
int param_2_926(CSplitterWnd *, uint64_t, int64_t);
void self_921(CSplitterWnd *);
void param_3_236(CSplitterWnd *, CDC *, ESplitType, CRect *);
void param_3_237(CSplitterWnd *, uint32_t, uint32_t, CScrollBar *);
void param_1_835(CSplitterWnd *, CRect *);
void param_3_238(CSplitterWnd *, uint32_t, uint32_t, uint32_t);
void param_3_239(CSplitterWnd *, uint64_t, uint64_t);
void param_3_240(CSplitterWnd *, uint64_t, uint64_t);
void self_922(CSplitterWnd *);
void param_3_241(...);
int param_4_344(CSplitterWnd *, uint32_t, uint16_t, uint64_t);
int param_1_836(CSplitterWnd *, tagCREATESTRUCTW *);
int param_3_242(CSplitterWnd *, uint64_t, int64_t, int64_t *);
void self_923(CSplitterWnd *);
void param_2_927(uint64_t, int64_t);
int param_3_243(CSplitterWnd *, CWnd *, uint32_t, uint32_t);
void param_3_244(CSplitterWnd *, uint32_t, int, int);
void param_2_928(CSplitterWnd *, uint32_t, int64_t);
void param_3_245(CSplitterWnd *, uint32_t, uint32_t, CScrollBar *);
void self_924(CSplitterWnd *);
int param_3_246(CWnd *, tagRECT *, CRgn *, uint32_t);
void param_3_247(CSplitterWnd *, int, int, CWnd *);
void param_3_248(CSplitterWnd *, int, int, int);
void param_3_249(CSplitterWnd *, int, int, int);
void param_1_837(CSplitterWnd *, uint32_t);
void param_1_838(CSplitterWnd *, int);
int param_1_839(CSplitterWnd *, int);
int param_1_840(CSplitterWnd *, int);
void param_1_841(CSplitterWnd *, int);
void param_1_842(...);
void param_2_929(CSplitterWnd *, int, int);
void param_2_930(CSplitterWnd *, int, int);
int param_3_250(CRowColInfo *, int, int);
void param_7_17(AFX_SIZEPARENTPARAMS *, CWnd *, int, int, int, int, int);
void param_4_345(CRowColInfo *, int, int, int);
CScrollView * self_925(CScrollView *);
void self_926(CRecordView *);
void self_927(CPoint *);
void * param_1_843(CRecordView *, uint32_t);
void param_2_931(CScrollView *, tagRECT *, uint32_t);
void param_2_932(CScrollView *, uint64_t);
void param_2_933(CDC *, tagPOINT *, int);
int param_2_934(CScrollView *, uint64_t, short);
void param_2_935(CScrollView *, CDC *, CBrush *);
void self_928(CScrollView *);
void param_4_346(CScrollView *, int *, tagSIZE *, tagSIZE *, tagSIZE *);
void param_1_844(CScrollView *, CSize *);
void param_6_14(CScrollView *, uint64_t, int *, int *, int *, int);
void self_929(CScrollView *);
int param_2_936(CScrollView *, CSize *, CSize *);
int self_930(CDC *);
void param_2_937(CDC *, tagPOINT *, int);
void param_3_251(CScrollView *, uint32_t, uint32_t, CScrollBar *);
int param_4_347(CScrollView *, uint32_t, uint16_t, uint64_t);
void param_2_938(CScrollView *, CDC *, CPrintInfo *);
int param_3_252(CScrollView *, uint32_t, uint32_t, int);
int param_3_253(CScrollView *, uint64_t, int);
void param_3_254(CScrollView *, uint32_t, int, int);
void param_3_255(CScrollView *, uint32_t, uint32_t, CScrollBar *);
void param_1_845(CScrollView *, int);
void param_1_846(CScrollView *, tagPOINT);
void param_1_847(...);
void param_1_848(CScrollView *, tagSIZE);
void param_4_348(...);
tagSIZE param_1_849(CDC *, tagSIZE);
tagPOINT param_1_850(CDC *, tagPOINT);
tagSIZE param_1_851(CDC *, tagSIZE);
void self_931(CScrollView *);
uint32_t AfxGetMouseScrollLines(void);
CFormView * param_1_852(CFormView *, uint32_t);
CFormView * param_1_853(CFormView *, uint16_t *);
int param_7_18(CFormView *, uint16_t *, uint16_t *, uint32_t, tagRECT *, CWnd *, uint32_t, CCreateContext *);
int64_t param_2_939(CFormView *, uint64_t, int64_t);
void param_2_940(CFormView *, uint32_t, CFrameWnd *);
void param_3_256(CFormView *, int, CView *, CView *);
int param_1_854(CFormView *, tagCREATESTRUCTW *);
void self_932(COleDBRecordView *);
void param_1_855(CFormView *, CWnd *);
int param_1_856(CFormView *, tagMSG *);
int self_933(CFormView *);
int param_1_857(CFormView *, uint8_t *);
CEditView * self_934(CEditView *);
void self_935(CEditView *);
uint32_t * param_1_858(CDWordArray *, int64_t);
void * param_1_859(CEditView *, uint32_t);
void * param_1_860(uint8_t *, uint32_t);
int64_t param_1_861(CUIntArray *, uint32_t);
void param_2_941(CEditView *, tagRECT *, uint32_t);
int self_936(CRichEditCtrl *);
void self_937(CRichEditView *);
void self_938(CRichEditView *);
CNoTrackObject * CProcessLocal_CreateObject_9(void);
CObject * CEditView_CreateObject(void);
void param_2_942(uint64_t, int64_t);
void self_939(CRichEditView *);
void self_940(CEditView *);
uint32_t * param_1_862(CUIntArray *, int64_t);
int self_941(CFindReplaceDialog *);
int param_3_257(...);
void param_2_943(uint64_t, int64_t);
uint32_t self_942(CEditView *);
int param_3_258(CDC *, uint32_t, uint32_t, int *);
void self_943(CFindReplaceDialog *);
void * self_944(CEdit *);
AFX_MSGMAP * self_945(CEditView *);
CFont * self_946(CEditView *);
void self_947(CFindReplaceDialog *);
CRuntimeClass * self_948(CEditView *);
void param_2_944(CEdit *, int *, int *);
void param_1_863(CEditView *, CString *);
uint16_t * param_4_349(CDC *, uint16_t *, int, int, int *);
int self_949(CEditView *);
int self_950(CFindReplaceDialog *);
void param_1_864(CEdit *, int);
uint16_t * self_951(CEditView *);
int self_952(CFindReplaceDialog *);
void param_2_945(CEditView *, CDC *, CPrintInfo *);
int param_1_865(CEditView *, tagCREATESTRUCTW *);
void self_953(CEditView *);
int self_954(CEditView *);
void self_955(CEditView *);
void param_1_866(CEditView *, int);
void param_2_946(uint64_t, int64_t);
void param_2_947(uint64_t, int64_t);
void param_2_948(uint64_t, int64_t);
void self_956(CEdit *);
void self_957(CEditView *);
void self_958(CEditView *);
void self_959(CEditView *);
int self_960(CRichEditCtrl *);
void param_2_949(CEditView *, CDC *, CPrintInfo *);
void param_3_259(CEditView *, uint16_t *, int, int);
int64_t param_2_950(CEditView *, uint64_t, int64_t);
void param_2_951(uint64_t, int64_t);
void param_2_952(uint64_t, int64_t);
void param_2_953(uint64_t, int64_t);
void param_2_954(uint64_t, int64_t);
void param_2_955(uint64_t, int64_t);
void param_2_956(CEditView *, CDC *, CPrintInfo *);
int param_1_867(CEditView *, CPrintInfo *);
void param_2_957(CEditView *, CDC *, CPrintInfo *);
void param_3_260(CEditView *, uint16_t *, uint16_t *, int);
void param_4_350(CEditView *, uint16_t *, int, int, uint16_t *);
int64_t param_2_958(CEditView *, uint64_t, int64_t);
void param_1_868(CEditView *, uint16_t *);
void param_1_869(CRichEditView *, CCmdUI *);
void param_1_870(CEditView *, CCmdUI *);
void param_1_871(CEditView *, CCmdUI *);
void param_1_872(CEditView *, CCmdUI *);
void param_1_873(CEditView *, CCmdUI *);
int param_2_959(...);
int param_1_874(CEditView *, tagCREATESTRUCTW *);
uint32_t param_4_351(...);
void param_2_960(CEditView *, CArchive *, uint32_t);
void param_2_961(uint64_t, int64_t);
void self_961(CUIntArray *);
int self_962(CFindReplaceDialog *);
int self_963(CFindReplaceDialog *);
void param_2_962(CEdit *, uint16_t *, int);
int param_2_963(CEditView *, uint16_t *, int);
void param_2_964(uint64_t, int64_t);
int self_964(CFindReplaceDialog *);
void param_1_875(...);
void param_1_876(CEditView *, CArchive *);
void param_1_877(CEdit *, void *);
void param_1_878(CEditView *, CFont *);
void param_3_261(CEdit *, int, int, int);
int param_1_879(CEdit *, int *);
void param_1_880(CEditView *, int);
void self_965(CEditView *);
void param_1_881(CEditView *, CArchive *);
void param_2_965(uint64_t, int64_t);
uint32_t param_7_19(CDC *, int *, int, int, uint16_t *, uint32_t, uint32_t);
uint32_t param_3_262(uint16_t *, uint32_t, uint32_t);
CPen * self_966(CPen *);
CPreviewView * self_967(CPreviewView *);
void param_2_966(uint64_t, int64_t);
void param_2_967(uint64_t, int64_t);
CPrintPreviewState * self_968(CPrintPreviewState *);
void self_969(CPreviewView *);
void param_1_882(CPoint *, tagSIZE);
void * param_1_883(CPreviewView *, uint32_t);
void self_970(CPreviewView *);
int * param_4_352(uint64_t, int *, uint64_t, uint64_t);
CObject * CPreviewView_CreateObject(void);
void param_2_968(uint64_t, int64_t);
int param_3_263(CPen *, int, int, uint32_t);
int param_4_353(CView *, uint32_t, CView *, CRuntimeClass *, CPrintPreviewState *);
void param_2_969(uint64_t, int64_t);
void param_3_264(...);
int param_2_970(CPreviewView *, CPoint *, uint32_t *);
AFX_MSGMAP * self_971(CPreviewView *);
CRuntimeClass * self_972(CPreviewView *);
void self_973(CDC *);
void param_3_265(CPreviewView *, int, CView *, CView *);
int param_1_884(CPreviewView *, tagCREATESTRUCTW *);
void param_2_971(CPreviewView *, uint32_t, uint32_t);
void param_2_972(uint64_t, int64_t);
void param_1_885(CPreviewView *, CDC *);
void param_2_973(uint64_t, int64_t);
void param_2_974(uint64_t, int64_t);
int param_1_886(CPreviewView *, CDC *);
void param_2_975(uint64_t, int64_t);
void self_974(CView *);
void param_3_266(CPreviewView *, uint32_t, uint32_t, CScrollBar *);
void param_3_267(CPreviewView *, uint64_t, uint64_t);
void self_975(CPreviewView *);
void self_976(CPreviewView *);
void param_2_976(CPreviewView *, CDC *, CPrintInfo *);
void self_977(CPreviewView *);
void self_978(CPreviewView *);
void self_979(CPreviewView *);
int param_3_268(CPreviewView *, CWnd *, uint32_t, uint32_t);
void param_3_269(CPreviewView *, uint32_t, int, int);
void param_1_887(CPreviewView *, CCmdUI *);
void param_1_888(CPreviewView *, CCmdUI *);
void param_2_977(uint64_t, int64_t);
void param_1_889(CPreviewView *, CCmdUI *);
void param_1_890(CPreviewView *, CCmdUI *);
void param_1_891(CPreviewView *, CCmdUI *);
void param_3_270(CPreviewView *, uint32_t, uint32_t, CScrollBar *);
void self_980(CPreviewView *);
void self_981(CPreviewView *);
void param_1_892(CPreviewView *, uint32_t);
int param_1_893(CDC *, tagRECT *);
void param_2_978(CPreviewView *, uint32_t, int);
void param_1_894(CColorButton *, int);
int param_1_895(CPreviewView *, CView *);
void param_2_979(uint64_t, int64_t);
void param_1_896(...);
void param_4_354(CPreviewView *, int, uint32_t, uint64_t);
int param_1_897(CFrameWnd *);
CListView * self_982(CListView *);
CTreeView * self_983(CTreeView *);
CObject * CListView_CreateObject(void);
void param_2_980(uint64_t, int64_t);
CObject * CTreeView_CreateObject(void);
void param_2_981(uint64_t, int64_t);
AFX_MSGMAP * self_984(CListView *);
AFX_MSGMAP * self_985(CTreeView *);
CRuntimeClass * self_986(CListView *);
CRuntimeClass * self_987(CTreeView *);
uint8_t * self_988(uint8_t *);
void self_989(uint8_t *);
void * param_1_898(uint8_t *, uint32_t);
CNoTrackObject * CProcessLocal_CreateObject_10(void);
void self_990(...);
void param_2_982(uint64_t, int64_t);
void param_2_983(uint64_t, int64_t);
void self_991(COleDocument *);
void param_2_984(uint64_t, int64_t);
int param_2_985(CMenu *, uint32_t, uint32_t);
CFtpConnection * param_4_355(CFtpConnection *, CInternetSession *, void *, uint16_t *, uint64_t);
void param_2_986(uint64_t, int64_t);
void param_2_987(uint64_t, int64_t);
CFtpConnection * param_7_20(CFtpConnection *, CInternetSession *, uint16_t *, uint16_t *, uint16_t *, uint64_t, uint16_t, int);
void param_2_988(uint64_t, int64_t);
void param_2_989(uint64_t, int64_t);
CFtpFileFind * param_2_990(CFtpFileFind *, CFtpConnection *, uint64_t);
void param_2_991(uint64_t, int64_t);
CGopherConnection * param_4_356(CGopherConnection *, CInternetSession *, void *, uint16_t *, uint64_t);
void param_2_992(uint64_t, int64_t);
CGopherConnection * param_6_15(CGopherConnection *, CInternetSession *, uint16_t *, uint16_t *, uint16_t *, uint64_t, uint16_t);
void param_2_993(uint64_t, int64_t);
CGopherFile * param_5_36(CGopherFile *, void *, void *, uint16_t *, uint32_t, uint64_t);
void param_2_994(uint64_t, int64_t);
CGopherFile * param_3_271(CGopherFile *, void *, CGopherLocator *, CGopherConnection *);
void param_2_995(uint64_t, int64_t);
CGopherFileFind * param_2_996(CGopherFileFind *, CGopherConnection *, uint64_t);
CGopherLocator * param_2_997(CGopherLocator *, uint16_t *, uint32_t);
void param_2_998(uint64_t, int64_t);
void param_2_999(uint64_t, int64_t);
CGopherLocator * param_1_899(CGopherLocator *, CGopherLocator *);
void param_2_1000(uint64_t, int64_t);
void param_2_1001(uint64_t, int64_t);
CHttpConnection * param_4_357(CHttpConnection *, CInternetSession *, void *, uint16_t *, uint64_t);
void param_2_1002(uint64_t, int64_t);
void param_2_1003(uint64_t, int64_t);
CHttpConnection * param_6_16(CHttpConnection *, CInternetSession *, uint16_t *, uint16_t, uint16_t *, uint16_t *, uint64_t);
void param_2_1004(uint64_t, int64_t);
void param_2_1005(uint64_t, int64_t);
CHttpConnection * param_7_21(CHttpConnection *, CInternetSession *, uint16_t *, uint32_t, uint16_t, uint16_t *, uint16_t *, uint64_t);
void param_2_1006(uint64_t, int64_t);
void param_2_1007(uint64_t, int64_t);
CHttpFile * param_6_17(CHttpFile *, void *, void *, uint16_t *, uint16_t *, uint16_t *, uint64_t);
void param_2_1008(uint64_t, int64_t);
void param_2_1009(uint64_t, int64_t);
CHttpFile * param_4_358(CHttpFile *, void *, uint16_t *, uint16_t *, CHttpConnection *);
void param_2_1010(uint64_t, int64_t);
void param_2_1011(uint64_t, int64_t);
CInternetConnection * param_4_359(CInternetConnection *, CInternetSession *, uint16_t *, uint16_t, uint64_t);
void param_2_1012(uint64_t, int64_t);
CInternetException * param_1_900(CInternetException *, uint32_t);
CInternetFile * param_6_18(CInternetFile *, void *, void *, uint16_t *, uint16_t *, uint64_t, int);
void param_2_1013(uint64_t, int64_t);
void param_2_1014(uint64_t, int64_t);
CInternetFile * param_4_360(CInternetFile *, void *, uint16_t *, CInternetConnection *, int);
void param_2_1015(uint64_t, int64_t);
void param_2_1016(uint64_t, int64_t);
void param_2_1017(uint64_t, int64_t);
CInternetSession * param_6_19(CInternetSession *, uint16_t *, uint64_t, uint32_t, uint16_t *, uint16_t *, uint32_t);
void param_2_1018(uint64_t, int64_t);
void self_992(CFtpConnection *);
void self_993(CFtpFileFind *);
void self_994(CGopherConnection *);
void self_995(CGopherFile *);
void self_996(CGopherFileFind *);
void self_997(CGopherLocator *);
void self_998(CHttpConnection *);
void self_999(CHttpFile *);
void self_1000(CInternetConnection *);
void self_1001(CInternetFile *);
void param_2_1019(uint64_t, int64_t);
void param_2_1020(uint64_t, int64_t);
uint8_t * param_2_1021(uint64_t, int64_t);
void self_1002(CInternetSession *);
CString * param_1_901(CString *, char);
void * param_1_902(CFtpConnection *, uint32_t);
void * param_1_903(CFtpFileFind *, uint32_t);
void * param_1_904(CGopherConnection *, uint32_t);
void * param_1_905(CGopherFile *, uint32_t);
void * param_1_906(CGopherFileFind *, uint32_t);
void * param_1_907(CGopherLocator *, uint32_t);
void * param_1_908(CHttpConnection *, uint32_t);
void * param_1_909(CHttpFile *, uint32_t);
void * param_1_910(CInternetConnection *, uint32_t);
void * param_1_911(CInternetFile *, uint32_t);
void * param_1_912(CSessionMapPtrToPtr *, uint32_t);
void self_1003(CInternetFile *);
int param_2_1022(CHttpFile *, CString *, uint32_t);
int param_3_272(CHttpFile *, uint16_t *, uint32_t, int);
uint32_t param_1_913(void *);
void param_5_37(void *, uint64_t, uint32_t, void *, uint32_t);
int param_5_38(uint16_t *, uint32_t *, CString *, CString *, uint16_t *);
int param_8_9(uint16_t *, uint32_t *, CString *, CString *, uint16_t *, CString *, CString *, uint32_t);
void param_2_1023(uint64_t, uint32_t);
void self_1004(CGopherConnection *);
void self_1005(CGopherFile *);
void self_1006(CInternetConnection *);
void self_1007(CInternetFile *);
void self_1008(CInternetSession *);
void self_1009(CFtpFileFind *);
int param_1_914(CFtpConnection *, uint16_t *);
uint16_t * param_3_273(CGopherConnection *, uint16_t *, uint16_t *, uint32_t);
uint16_t * param_5_39(uint16_t *, uint16_t *, uint16_t *, uint32_t, uint16_t);
uint16_t * param_1_915(uint16_t *);
int param_1_916(CInternetSession *, int);
int param_3_274(CHttpFile *, uint32_t, uint8_t *, uint64_t);
uint32_t param_4_361(CHttpFile *, CWnd *, uint32_t, uint32_t, void **);
int param_2_1024(...);
void param_2_1025(uint64_t, int64_t);
void param_2_1026(uint64_t, int64_t);
int param_3_275(CGopherFileFind *, CGopherLocator *, uint16_t *, uint32_t);
int param_2_1027(CGopherFileFind *, uint16_t *, uint32_t);
int self_1010(CFtpFileFind *);
int self_1011(CGopherFileFind *);
void self_1012(CInternetFile *);
int param_4_362(CGopherConnection *, int64_t, CString *, CString *);
void param_2_1028(uint64_t, int64_t);
int param_3_276(uint16_t *, uint16_t *, CString *);
int param_4_363(uint16_t *, uint16_t *, uint16_t *, uint32_t);
uint32_t param_2_1029(uint16_t *, uint16_t *);
int param_1_917(CGopherFileFind *, CTime *);
int param_1_918(CGopherFileFind *, uint8_t *);
int param_1_919(CFtpConnection *, CString *);
void param_2_1030(uint64_t, int64_t);
void param_2_1031(uint64_t, int64_t);
int param_2_1032(CFtpConnection *, uint16_t *, uint32_t *);
void param_2_1033(uint64_t, int64_t);
int param_1_920(CFtpConnection *, CString *);
int param_2_1034(CFtpConnection *, uint16_t *, uint32_t *);
int param_3_277(CInternetException *, uint16_t *, uint32_t, uint32_t *);
int param_6_20(CFtpConnection *, uint16_t *, uint16_t *, int, uint32_t, uint32_t, uint64_t);
void self_1013(CFtpFileFind *);
void param_2_1035(uint64_t, int64_t);
void param_2_1036(uint64_t, int64_t);
void param_2_1037(uint64_t, int64_t);
void self_1014(CHttpFile *);
void param_2_1038(uint64_t, int64_t);
CFtpConnection * param_5_40(CInternetSession *, uint16_t *, uint16_t *, uint16_t *, uint16_t, int);
void param_2_1039(uint64_t, int64_t);
CGopherConnection * param_4_364(CInternetSession *, uint16_t *, uint16_t *, uint16_t *, uint16_t);
void param_2_1040(uint64_t, int64_t);
CHttpConnection * param_4_365(CInternetSession *, uint16_t *, uint16_t, uint16_t *, uint16_t *);
void param_2_1041(uint64_t, int64_t);
CHttpConnection * param_5_41(CInternetSession *, uint16_t *, uint32_t, uint16_t, uint16_t *, uint16_t *);
void param_2_1042(uint64_t, int64_t);
int param_1_921(CGopherFileFind *, CTime *);
int param_1_922(CGopherFileFind *, uint8_t *);
uint32_t self_1015(CGopherFileFind *);
uint32_t self_1016(CInternetFile *);
void self_1017(CGopherFileFind *);
void self_1018(CHttpFile *);
CRuntimeClass * self_1019(CFtpConnection *);
CRuntimeClass * self_1020(CFtpFileFind *);
CRuntimeClass * self_1021(CGopherConnection *);
CRuntimeClass * self_1022(CGopherFile *);
CRuntimeClass * self_1023(CGopherFileFind *);
CRuntimeClass * self_1024(CHttpConnection *);
CRuntimeClass * self_1025(CHttpFile *);
CRuntimeClass * self_1026(CInternetException *);
CRuntimeClass * self_1027(CInternetSession *);
void self_1028(CGopherFileFind *);
void param_2_1043(uint64_t, int64_t);
void self_1029(CInternetConnection *);
void self_1030(CHttpFile *);
int self_1031(CCriticalSection *);
void param_4_366(CInternetSession *, uint64_t, uint32_t, void *, uint32_t);
CInternetFile * param_4_367(CFtpConnection *, uint16_t *, uint32_t, uint32_t, uint64_t);
void param_2_1044(uint64_t, int64_t);
CGopherFile * param_4_368(CGopherConnection *, CGopherLocator *, uint32_t, uint16_t *, uint64_t);
void param_2_1045(uint64_t, int64_t);
CHttpFile * param_7_22(...);
CHttpFile * param_7_23(...);
void param_2_1046(uint64_t, int64_t);
CStdioFile * param_5_42(CInternetSession *, uint16_t *, uint64_t, uint32_t, uint16_t *, uint32_t);
void param_2_1047(uint64_t, int64_t);
void param_2_1048(uint64_t, int64_t);
void param_2_1049(uint64_t, int64_t);
void param_2_1050(uint64_t, int64_t);
void param_2_1051(uint64_t, int64_t);
void param_2_1052(uint64_t, int64_t);
int param_4_369(CFtpConnection *, uint16_t *, uint16_t *, uint32_t, uint64_t);
int param_3_278(CHttpFile *, uint32_t, uint32_t *, uint32_t *);
int param_3_279(CHttpFile *, uint32_t, CString *, uint32_t *);
int param_3_280(CHttpFile *, uint32_t, uint8_t *, uint32_t *);
int param_4_370(CHttpFile *, uint32_t, void *, uint32_t *, uint32_t *);
int param_1_923(CHttpFile *, uint32_t *);
int param_2_1053(CInternetConnection *, uint32_t, uint32_t *);
int param_2_1054(CInternetConnection *, uint32_t, CString *);
int param_3_281(CInternetConnection *, uint32_t, void *, uint32_t *);
int param_2_1055(CInternetFile *, uint32_t, uint32_t *);
int param_2_1056(CInternetFile *, uint32_t, CString *);
int param_3_282(CInternetFile *, uint32_t, void *, uint32_t *);
int param_2_1057(CInternetSession *, uint32_t, uint32_t *);
int param_2_1058(CInternetSession *, uint32_t, CString *);
int param_3_283(CInternetSession *, uint32_t, void *, uint32_t *);
uint32_t param_2_1059(CInternetFile *, void *, uint32_t);
int param_1_924(CInternetFile *, CString *);
uint16_t * param_2_1060(CInternetFile *, uint16_t *, uint32_t);
int param_1_925(CFtpConnection *, uint16_t *);
int param_1_926(CFtpConnection *, uint16_t *);
void param_1_927(CSessionMapPtrToPtr *, void *);
int param_2_1061(CFtpConnection *, uint16_t *, uint16_t *);
long param_2_1062(CInternetFile *, long, uint32_t);
int param_3_284(CHttpFile *, CString *, void *, uint32_t);
int param_4_371(CHttpFile *, uint16_t *, uint32_t, void *, uint32_t);
int param_3_285(CHttpFile *, uint32_t, uint32_t, uint64_t);
int param_4_372(CHttpFile *, uint8_t *, uint8_t *, uint32_t, uint64_t);
void param_2_1063(...);
int param_3_286(uint16_t *, uint16_t *, uint16_t *);
int param_1_928(CFtpConnection *, uint16_t *);
int param_4_373(CInternetConnection *, uint32_t, void *, uint32_t, uint32_t);
int param_4_374(CInternetFile *, uint32_t, void *, uint32_t, uint32_t);
int param_4_375(CInternetSession *, uint32_t, void *, uint32_t, uint32_t);
int param_1_929(CInternetFile *, uint32_t);
int param_1_930(CInternetFile *, uint32_t);
int self_1032(CCriticalSection *);
void param_2_1064(CInternetFile *, void *, uint32_t);
void param_1_931(CInternetFile *, uint16_t *);
int param_5_43(uint16_t *, URL_COMPONENTSW *, uint32_t *, uint16_t *, uint32_t);
int param_3_287(void *, uint32_t, CString *);
CFileFind * self_1033(CFileFind *);
void self_1034(CFileFind *);
void self_1035(CFileFind *);
void self_1036(CFileFind *);
int param_2_1065(...);
int self_1037(CFileFind *);
int param_1_932(CFileFind *, CTime *);
int param_1_933(CFileFind *, uint8_t *);
void self_1038(CFileFind *);
void param_2_1066(uint64_t, int64_t);
void self_1039(CFileFind *);
void param_2_1067(uint64_t, int64_t);
void param_2_1068(uint64_t, int64_t);
void self_1040(CFileFind *);
void param_2_1069(uint64_t, int64_t);
void param_2_1070(uint64_t, int64_t);
void self_1041(CFileFind *);
void param_2_1071(uint64_t, int64_t);
void param_2_1072(uint64_t, int64_t);
int param_1_934(CFileFind *, CTime *);
int param_1_935(CFileFind *, uint8_t *);
int param_1_936(CFileFind *, CTime *);
int param_1_937(CFileFind *, uint8_t *);
uint32_t self_1042(CFileFind *);
void self_1043(CFileFind *);
int self_1044(CFileFind *);
int self_1045(CFileFind *);
int param_1_938(CFileFind *, uint32_t);
CWinThread * param_5_44(...);
void param_1_939(CWinThread *, tagMSG *);
int param_1_940(CWinThread *, tagMSG *);
uint32_t self_1046(CDatabase *);
int param_1_941(tagMSG *);
int param_1_942(tagMSG *);
int param_1_943(tagMSG *);
int64_t param_2_1073(CWinThread *, CException *, tagMSG *);
uint32_t self_1047(CWinThread *);
int param_1_944(CWinThread *, int);
uint8_t * self_1048(uint8_t *);
void self_1049(uint8_t *);
void * param_1_945(CWinApp *, uint32_t);
void * param_1_946(uint8_t *, uint32_t);
void param_1_947(CWinApp *, uint16_t *);
AFX_MSGMAP * self_1050(CWinApp *);
void param_3_288(CCommandLineInfo *, char *, int, int);
void param_1_948(CCommandLineInfo *, char *);
void param_1_949(CCommandLineInfo *, char *);
int64_t param_2_1074(CWinApp *, CException *, tagMSG *);
void param_2_1075(CWinApp *, uint64_t, uint32_t);
CString * param_1_950(CRecentFileList *, int);
void param_1_951(CWinApp *, int);
void self_1051(CWinApp *);
int param_1_952(CWinApp *, uint16_t *);
int param_1_953(CWinApp *, uint32_t);
void param_1_954(CWinApp *, CCmdUI *);
void param_1_955(CWnd *, int);
int param_3_289(uint32_t, uint32_t, uint32_t);
void param_2_1076(uint64_t, int64_t);
int param_3_290(uint16_t *, uint32_t, uint32_t);
int param_3_291(CWinApp *, uint16_t *, uint32_t, uint32_t);
long param_2_1077(uint8_t *, CString *);
void param_2_1078(uint64_t, int64_t);
uint8_t * param_2_1079(uint64_t, int64_t);
long param_2_1080(CWinApp *, uint8_t *, CString *);
CDocTemplate * param_1_956(CWinApp *, uint8_t **);
int self_1052(CWinApp *);
void param_1_957(CWinApp *, int);
void self_1053(CWinApp *);
void self_1054(CWinApp *);
void param_1_958(CWinApp *, uint32_t);
void param_2_1081(...);
int param_5_45(CWinApp *, CString *, uint32_t, uint32_t, int, CDocTemplate *);
void self_1055(CWinApp *);
int64_t param_1_959(CWinApp *, CPrintDialog *);
void self_1056(CWinApp *);
void param_2_1082(uint64_t, int64_t);
void param_3_292(CWinApp *, void *, void *, int);
void param_3_293(CString *, uint32_t, uint16_t *);
void param_4_376(CString *, uint32_t, uint16_t *, uint16_t *);
void param_4_377(CString *, uint32_t, uint16_t **, int);
void self_1057(CWinApp *);
void self_1058(CWinApp *);
void self_1059(CWinApp *);
void self_1060(CWinApp *);
void self_1061(CWinApp *);
int param_5_46(CRecentFileList *, CString *, int, uint16_t *, int, int);
int param_3_294(CMenu *, uint32_t, CString *, uint32_t);
int self_1062(CRecentFileList *);
int param_4_378(CMenu *, uint32_t, uint32_t, uint64_t, uint16_t *);
void param_1_960(CRecentFileList *, int);
void param_1_961(...);
void param_2_1083(uint64_t, int64_t);
void param_2_1084(uint64_t, int64_t);
void param_2_1085(uint64_t, int64_t);
void param_3_295(uint16_t *, int, int);
CDBException * param_1_962(CDBException *, short);
CDatabase * self_1063(CDatabase *);
CRecordset * param_1_963(CRecordset *, CDatabase *);
void param_2_1086(uint64_t, int64_t);
void param_2_1087(uint64_t, int64_t);
void param_2_1088(uint64_t, int64_t);
void param_2_1089(uint64_t, int64_t);
void param_2_1090(uint64_t, int64_t);
void param_2_1091(uint64_t, int64_t);
void param_2_1092(uint64_t, int64_t);
void param_2_1093(uint64_t, int64_t);
void param_2_1094(uint64_t, int64_t);
void param_2_1095(uint64_t, int64_t);
void param_2_1096(uint64_t, int64_t);
void param_2_1097(uint64_t, int64_t);
uint8_t * param_2_1098(uint64_t, int64_t);
uint8_t * self_1064(uint8_t *);
void self_1065(CDBException *);
void self_1066(CDatabase *);
void self_1067(CODBCFieldInfo *);
void self_1068(CRecordset *);
void param_2_1099(uint64_t, int64_t);
void param_2_1100(uint64_t, int64_t);
void param_2_1101(uint64_t, int64_t);
void param_2_1102(uint64_t, int64_t);
void param_2_1103(uint64_t, int64_t);
void param_2_1104(uint64_t, int64_t);
void param_2_1105(uint64_t, int64_t);
void param_2_1106(uint64_t, int64_t);
void param_2_1107(uint64_t, int64_t);
void param_2_1108(uint64_t, int64_t);
void param_2_1109(uint64_t, int64_t);
void param_2_1110(uint64_t, int64_t);
uint8_t * param_2_1111(uint64_t, int64_t);
void self_1069(uint8_t *);
CString * param_1_964(...);
void * param_1_965(CDBException *, uint32_t);
void * param_1_966(CRecordset *, uint32_t);
void * param_1_967(uint8_t *, uint32_t);
void self_1070(CRecordset *);
void * AfxGetHENV(void);
void param_3_296(long *, long, short);
void param_4_379(long *, long, int, short);
void param_5_47(long *, long, long, int, short);
void param_3_297(short, CDatabase *, void *);
void self_1071(...);
void param_2_1112(uint64_t, int64_t);
void param_1_968(CDatabase *, uint32_t);
void self_1072(CRecordset *);
int self_1073(CRecordset *);
void param_2_1113(uint64_t, int64_t);
void param_2_1114(uint64_t, int64_t);
void param_2_1115(uint64_t, int64_t);
void self_1074(CRecordset *);
void self_1075(CRecordset *);
void param_2_1116(uint64_t, int64_t);
void self_1076(CRecordset *);
uint32_t param_2_1117(CRecordset *, CString *, uint16_t *);
uint32_t param_3_298(CRecordset *, void *, CString *, uint16_t *);
uint32_t param_3_299(CRecordset *, void *, CString *, uint16_t *);
int self_1077(CDatabase *);
void self_1078(CRecordset *);
uint32_t self_1079(CRecordset *);
uint32_t param_1_969(...);
void param_3_300(...);
void param_2_1118(uint64_t, int64_t);
void param_2_1119(uint64_t, int64_t);
void param_2_1120(uint64_t, int64_t);
void param_2_1121(uint64_t, int64_t);
void param_2_1122(uint64_t, int64_t);
void param_2_1123(uint64_t, int64_t);
void param_1_970(CRecordset *, uint16_t *);
void param_2_1124(uint64_t, int64_t);
void param_2_1125(uint64_t, int64_t);
void self_1080(CRecordset *);
int self_1081(CRecordset *);
void self_1082(CDatabase *);
void self_1083(CRecordset *);
void self_1084(CRecordset *);
int param_1_971(CDatabase *, short);
int param_1_972(CRecordset *, short);
int param_2_1126(CDatabase *, short, void *);
void param_2_1127(CRecordset *, uint16_t, long);
void param_1_973(CRecordset *, short);
void param_2_1128(uint64_t, int64_t);
void param_1_974(CRecordset *, uint32_t);
void self_1085(CRecordset *);
void param_1_975(CRecordset *, uint32_t);
void param_1_976(CRecordset *, uint32_t);
void self_1086(CDatabase *);
void self_1087(CRecordset *);
int self_1088(CDatabase *);
int param_1_977(CDatabase *, uint32_t);
void param_2_1129(uint64_t, int64_t);
CNoTrackObject * CProcessLocal_CreateObject_11(void);
void self_1089(CRecordset *);
void self_1090(CRecordset *);
void self_1091(CDBException *);
void self_1092(CRecordset *);
void param_1_978(CDatabase *, uint16_t *);
void param_2_1130(uint64_t, int64_t);
void self_1093(CRecordset *);
void self_1094(CRecordset *);
short param_3_301(CRecordset *, uint16_t, long, uint64_t *);
uint16_t * param_2_1131(uint16_t *, uint16_t *);
void param_2_1132(uint64_t, int64_t);
void self_1095(CRecordset *);
int self_1096(CRecordset *);
void self_1097(CDatabase *);
uint64_t param_2_1133(uint64_t, int64_t);
void self_1098(CRecordset *);
void self_1099(CRecordset *);
void param_1_979(CRecordset *, CDBVariant *);
int param_1_980(CRecordset *, void *);
int param_1_981(CRecordset *, void *);
void self_1100(CDatabase *);
int64_t param_7_24(CDatabase *, void *, short, short, void *, int64_t, short);
void * param_5_48(CDBVariant *, short, int64_t *, short, uint64_t);
void self_1101(CDatabase *);
void self_1102(CRecordset *);
short param_1_982(short);
void self_1103(CRecordset *);
int param_3_302(CDBException *, uint16_t *, uint32_t, uint32_t *);
short param_1_983(CRecordset *, uint16_t *);
int64_t * param_2_1134(CRecordset *, uint32_t, int);
uchar param_1_984(CRecordset *, uint32_t);
void param_3_303(CRecordset *, short, CDBVariant *, short);
void param_2_1135(uint64_t, int64_t);
void param_2_1136(CRecordset *, short, CString *);
void param_2_1137(uint64_t, int64_t);
void param_3_304(CRecordset *, uint16_t *, CDBVariant *, short);
void param_2_1138(CRecordset *, uint16_t *, CString *);
int64_t param_1_985(CRecordset *, int64_t);
void param_8_10(CDatabase *, void *, short, int64_t, void **, int64_t, CDBVariant *, short);
void param_8_11(CDatabase *, void *, short, int64_t, void **, int64_t, CString *, short);
short self_1104(CRecordset *);
void param_2_1139(CRecordset *, short, CODBCFieldInfo *);
void param_2_1140(CRecordset *, uint16_t *, CODBCFieldInfo *);
uint16_t param_1_986(CRecordset *, uint16_t);
CRuntimeClass * self_1105(CDBException *);
CRuntimeClass * self_1106(CDatabase *);
CRuntimeClass * self_1107(CRecordset *);
int64_t param_2_1141(short, uint64_t);
void self_1108(CRecordset *);
int self_1109(CRecordset *);
int self_1110(CRecordset *);
int param_1_987(CRecordset *, void *);
int param_1_988(CRecordset *, void *);
int param_1_989(CRecordset *, void *);
int param_1_990(CRecordset *, uint32_t);
int param_1_991(CRecordset *, uint32_t);
int param_1_992(CRecordset *, uint32_t);
int param_1_993(uint16_t *);
int self_1111(CDatabase *);
int self_1112(CRecordset *);
int param_1_994(CRecordset *, uint32_t);
int self_1113(CRecordset *);
int param_1_995(CRecordset *, uint16_t *);
void param_2_1142(uint64_t, int64_t);
void param_2_1143(uint64_t, int64_t);
void self_1114(CRecordset *);
void self_1115(CRecordset *);
void self_1116(CRecordset *);
void param_2_1144(CRecordset *, long, uint16_t);
void self_1117(CRecordset *);
void param_1_996(CDatabase *, void *);
void param_1_997(CRecordset *, void *);
int param_5_49(CDatabase *, uint16_t *, int, int, uint16_t *, int);
void param_2_1145(uint64_t, int64_t);
void param_2_1146(uint64_t, int64_t);
int param_3_305(CRecordset *, uint32_t, uint16_t *, uint32_t);
void param_2_1147(uint64_t, int64_t);
int param_2_1148(CDatabase *, uint16_t *, uint32_t);
void param_2_1149(uint64_t, int64_t);
void self_1118(CRecordset *);
void self_1119(CRecordset *);
void param_1_998(CRecordset *, void *);
void param_2_1150(CRecordset *, uint16_t, uint16_t);
void param_1_999(CDatabase *, uint16_t *);
int self_1120(CRecordset *);
void param_2_1151(uint64_t, int64_t);
void self_1121(CRecordset *);
int self_1122(CDatabase *);
void param_1_1000(CRecordset *, void *);
void param_1_1001(CRecordset *, CDBVariant *);
void param_2_1152(CRecordset *, void *, uint32_t);
void param_1_1002(CRecordset *, uint32_t);
void param_2_1153(CRecordset *, void *, int);
void param_2_1154(CRecordset *, void *, int);
void param_2_1155(CRecordset *, uint32_t, uchar);
void param_1_1003(CRecordset *, uint32_t);
void param_1_1004(CRecordset *, uint32_t);
void param_1_1005(CRecordset *, uint32_t);
void param_2_1156(CRecordset *, int, int);
void param_4_380(CRecordset *, short, uint16_t, long, uint64_t);
void param_2_1157(CRecordset *, uint16_t, uint16_t);
void param_1_1006(CRecordset *, uint32_t);
void param_3_306(CRecordset *, int, uint16_t *, uint32_t);
void self_1123(CRecordset *);
void param_4_381(CRecordset *, uint16_t, long, uint64_t *, short *);
void self_1124(CRecordset *);
void param_1_1007(CDatabase *, short);
void param_2_1158(CRecordset *, short, void *);
void self_1125(CRecordset *);
int self_1126(CRecordset *);
int self_1127(CRecordset *);
uint8_t * param_2_1159(uint64_t, int64_t);
void self_1128(CDatabase *);
uint32_t self_1129(CRecordset *);
void self_1130(CRecordset *);
CFieldExchange * param_3_307(CFieldExchange *, uint32_t, CRecordset *, void *);
COleDateTime * param_6_21(COleDateTime *, int, int, int, int, int, int);
COleDateTimeSpan * self_1131(COleDateTimeSpan *);
COleCurrency * param_1_1008(COleCurrency *, COleDateTime *);
int param_1_1009(COleDateTime *, COleDateTime *);
int param_2_1160(CTime *, int64_t *);
int param_2_1161(CTime *, int64_t *);
uchar * param_1_1010(CByteArray *, int64_t);
int param_3_308(void *, void *, int);
void param_4_382(void *, void *, int64_t *, int);
void param_4_383(CRecordset *, uint32_t, void *, int64_t *);
void param_6_22(CFieldExchange *, uint16_t *, void *, int64_t *, int, uint64_t);
void param_3_309(CRecordset *, uint32_t, void *);
int self_1132(CRecordset *);
void param_6_23(...);
uchar * param_1_1011(CByteArray *, int64_t);
void param_3_310(CFieldExchange *, int, CLongBinary *, int64_t *);
int64_t param_1_1012(CFieldExchange *, int);
uint32_t self_1133(CRecordset *);
int param_1_1013(CFieldExchange *, uint32_t *);
void param_4_384(...);
void param_5_50(...);
void param_3_311(CFieldExchange *, uint16_t *, int *);
void param_4_385(...);
void param_3_312(CFieldExchange *, uint16_t *, uchar *);
void param_4_386(...);
void param_3_313(CFieldExchange *, uint16_t *, tagTIMESTAMP_STRUCT *);
void param_3_314(...);
void param_3_315(...);
void param_4_387(...);
void param_3_316(CFieldExchange *, uint16_t *, int *);
void param_3_317(CFieldExchange *, uint16_t *, long *);
void param_3_318(...);
void param_6_24(...);
void param_6_25(...);
void param_5_51(...);
uchar * param_3_319(CFieldExchange *, CLongBinary *, int64_t, int64_t);
void param_1_1014(CDBByteArray *, int);
void param_1_1015(COleDateTime *, DateTimeStatus);
CRecordView * param_1_1016(CRecordView *, uint32_t);
CRecordView * param_1_1017(CRecordView *, uint16_t *);
int param_4_388(CDataExchange *, int, void *, CRecordset *);
int self_1134(CRecordset *);
void param_4_389(CDataExchange *, int, int *, CRecordset *);
void param_4_390(CDataExchange *, int, CString *, CRecordset *);
void param_2_1162(uint64_t, int64_t);
void param_4_391(CDataExchange *, int, CString *, CRecordset *);
void param_4_392(CDataExchange *, int, int *, CRecordset *);
void param_4_393(CDataExchange *, int, int *, CRecordset *);
void param_4_394(CDataExchange *, int, CString *, CRecordset *);
void param_4_395(CDataExchange *, int, CString *, CRecordset *);
void param_4_396(CDataExchange *, int, int *, CRecordset *);
void param_4_397(CDataExchange *, int, int *, CRecordset *);
void param_4_398(CDataExchange *, int, uchar *, CRecordset *);
void param_4_399(CDataExchange *, int, int *, CRecordset *);
void param_4_400(CDataExchange *, int, uint32_t *, CRecordset *);
void param_4_401(CDataExchange *, int, long *, CRecordset *);
void param_4_402(CDataExchange *, int, uint32_t *, CRecordset *);
void param_4_403(CDataExchange *, int, CString *, CRecordset *);
void param_5_52(CDataExchange *, int, uint16_t *, int, CRecordset *);
AFX_MSGMAP * self_1135(CRecordView *);
uint32_t self_1136(COleControl *);
CRuntimeClass * self_1137(CRecordView *);
void param_1_1018(CRecordset *, CRecordsetStatus *);
int self_1138(CRecordset *);
int self_1139(CRecordView *);
int self_1140(CRecordView *);
void self_1141(CRecordset *);
void self_1142(CRecordset *);
void self_1143(CRecordset *);
void self_1144(CRecordView *);
void param_2_1163(uint64_t, int64_t);
int param_1_1019(CRecordView *, uint32_t);
void param_1_1020(CRecordView *, CCmdUI *);
void param_1_1021(CRecordView *, CCmdUI *);
void param_1_1022(CRecordView *, CCmdUI *);
void param_1_1023(CRecordView *, CCmdUI *);
void param_4_404(CDataExchange *, int, float *, CRecordset *);
void param_4_405(CDataExchange *, int, double *, CRecordset *);
void param_3_320(CFieldExchange *, uint16_t *, double *);
void param_4_406(...);
void param_3_321(CFieldExchange *, uint16_t *, float *);
void param_4_407(...);
CLongBinary * self_1145(CLongBinary *);
void self_1146(CLongBinary *);
CRuntimeClass * self_1147(CLongBinary *);
CDBVariant * self_1148(CDBVariant *);
void self_1149(CDBVariant *);
void * param_1_1024(CDBVariant *, uint32_t);
void self_1150(CDBVariant *);
COleDateTimeSpan * param_1_1025(COleDateTimeSpan *, double);
COleVariant * self_1151(COleVariant *);
void self_1152(COleVariant *);
COleCurrency * self_1153(COleCurrency *);
long self_1154(CRowset *);
AFX_MSGMAP * self_1155(COleDBRecordView *);
CRuntimeClass * self_1156(COleDBRecordView *);
long self_1157(CRowset *);
long self_1158(CRowset *);
long param_2_1164(CRowset *, long, uint8_t);
int param_1_1026(COleDBRecordView *, uint32_t);
void param_1_1027(COleDBRecordView *, CCmdUI *);
void param_1_1028(COleDBRecordView *, CCmdUI *);
long self_1159(CRowset *);
long param_1_1029(CRowset *, int);
CAsyncSocket * self_1160(CAsyncSocket *);
CSocket * self_1161(CSocket *);
CSocketFile * param_2_1165(CSocketFile *, CSocket *, int);
void param_2_1166(uint64_t, int64_t);
CSocketWnd * self_1162(CSocketWnd *);
uint8_t * self_1163(uint8_t *);
void self_1164(CAsyncSocket *);
void param_2_1167(uint64_t, int64_t);
uint8_t * param_2_1168(uint64_t, int64_t);
void self_1165(CSocket *);
void param_2_1169(uint64_t, int64_t);
uint8_t * param_2_1170(uint64_t, int64_t);
void self_1166(CSocketFile *);
void self_1167(CSocketWnd *);
void self_1168(uint8_t *);
void * param_1_1030(CSocketFile *, uint32_t);
void * param_1_1031(CSocketWnd *, uint32_t);
void * param_1_1032(uint8_t *, uint32_t);
int param_3_322(CAsyncSocket *, CAsyncSocket *, sockaddr *, int *);
int param_3_323(CSocket *, CAsyncSocket *, sockaddr *, int *);
uint64_t param_4_408(...);
int param_1_1033(WSAData *);
void AfxSocketTerm(void);
int param_1_1034(CAsyncSocket *, long);
int param_2_1171(CAsyncSocket *, uint64_t, long);
void param_3_324(...);
void param_2_1172(uint64_t, int64_t);
void param_3_325(uint32_t, uint64_t, int64_t);
void param_2_1173(uint64_t, int64_t);
int param_2_1174(CAsyncSocket *, uint32_t, uint16_t *);
int param_2_1175(CAsyncSocket *, sockaddr *, int);
void self_1169(CSocket *);
void self_1170(CAsyncSocket *);
void self_1171(CSocket *);
void self_1172(CSocketFile *);
int param_2_1176(CAsyncSocket *, uint16_t *, uint32_t);
int param_2_1177(CAsyncSocket *, sockaddr *, int);
int param_2_1178(CAsyncSocket *, sockaddr *, int);
int param_2_1179(CSocket *, sockaddr *, int);
int param_4_409(CAsyncSocket *, uint32_t, int, long, uint16_t *);
CNoTrackObject * CProcessLocal_CreateObject_12(void);
uint64_t self_1173(CAsyncSocket *);
void param_2_1180(...);
void param_2_1181(uint64_t, int64_t);
CAsyncSocket * param_1_1035(uint64_t);
uint8_t * self_1174(uint8_t *);
int CAsyncSocket_GetLastError(void);
AFX_MSGMAP * self_1175(CSocketWnd *);
int param_2_1182(CAsyncSocket *, CString *, uint32_t *);
int param_2_1183(CAsyncSocket *, sockaddr *, int *);
CRuntimeClass * self_1176(CSocket *);
CRuntimeClass * self_1177(CSocketFile *);
int param_2_1184(CAsyncSocket *, CString *, uint32_t *);
int param_2_1185(CAsyncSocket *, sockaddr *, int *);
int param_2_1186(CAsyncSocket *, long, uint32_t *);
void param_2_1187(uint64_t, CAsyncSocket *);
CAsyncSocket * param_2_1188(uint64_t, int);
int self_1178(CSocket *);
int64_t param_2_1189(CSocketWnd *, uint64_t, int64_t);
int64_t param_2_1190(CSocketWnd *, uint64_t, int64_t);
int CSocket_ProcessAuxQueue(void);
int param_1_1036(CSocket *, uint32_t);
uint8_t * param_2_1191(uint64_t, int64_t);
uint32_t param_2_1192(CSocketFile *, void *, uint32_t);
int param_3_326(CAsyncSocket *, void *, int, int);
int param_3_327(CSocket *, void *, int, int);
int param_5_53(CAsyncSocket *, void *, int, CString *, uint32_t *, int);
int param_5_54(CAsyncSocket *, void *, int, sockaddr *, int *, int);
int param_5_55(CAsyncSocket *, void *, int, sockaddr *, int *, int);
int param_5_56(CSocket *, void *, int, sockaddr *, int *, int);
int param_3_328(CAsyncSocket *, void *, int, int);
int param_3_329(CSocket *, void *, int, int);
int param_3_330(CSocket *, void *, int, int);
int param_5_57(CAsyncSocket *, void *, int, uint32_t, uint16_t *, int);
int param_5_58(CAsyncSocket *, void *, int, sockaddr *, int, int);
int param_5_59(CAsyncSocket *, void *, int, sockaddr *, int, int);
int param_5_60(CSocket *, void *, int, sockaddr *, int, int);
int param_4_410(CAsyncSocket *, int, long, int, int);
void param_2_1193(CSocketFile *, void *, uint32_t);
uint8_t param_1_1037(uint64_t);
uint8_t param_1_1038(uint64_t *);
int ATL_ATL_SAFE_ALLOCA_IMPL_Atlresetstkoflw(...);
uint64_t param_2_1194(uint16_t, int64_t);
void param_1_1039(void *);
uint64_t param_4_411(char *, char *, uint32_t *, int64_t *);
uint64_t param_7_25(short *, uint32_t, char *, uint64_t, char *, uint64_t, uint8_t);
uint64_t param_6_26(char *, uint32_t, uint32_t, uint16_t, int, int64_t *);
void * param_4_412(uint32_t, uint32_t, uint16_t, uint32_t);
uint64_t param_2_1195(char *, int *);
uint64_t param_6_27(uint64_t, uint32_t, uint32_t, uint16_t, char *, uint64_t *);
char * param_1_1040(char *);
int AfxOleGetUserCtrl(void);
void param_1_1041(int);
void param_1_1042(int);
XAdviseSink * self_1179(XAdviseSink *);
XOleClientSite * self_1180(XOleClientSite *);
XOleIPSite * self_1181(XOleIPSite *);
void self_1182(COleDataObject *);
void param_2_1196(uint64_t, int64_t);
uint64_t param_2_1197(uint64_t, int64_t);
void * param_1_1043(COleClientItem *, uint32_t);
void param_1_1044(COleClientItem *, COleDataSource *);
uint32_t self_1183(XAdviseSink *);
uint32_t self_1184(XOleClientSite *);
void param_3_331(short *, short *, long *);
void param_1_1045(COleClientItem *, COleDataObject *);
void param_1_1046(COleClientItem *, int);
int param_1_1047(COleClientItem *, COleClientItem *);
int param_3_332(COleClientItem *, tagOLERENDER, uint16_t, tagFORMATETC *);
void param_2_1198(uint64_t, int64_t);
int param_4_413(COleClientItem *, COleDataObject *, tagOLERENDER, uint16_t, tagFORMATETC *);
int param_5_61(COleClientItem *, uint16_t *, uint8_t *, tagOLERENDER, uint16_t, tagFORMATETC *);
int param_3_333(COleClientItem *, tagOLERENDER, uint16_t, tagFORMATETC *);
void param_2_1199(uint64_t, int64_t);
int param_4_414(COleClientItem *, COleDataObject *, tagOLERENDER, uint16_t, tagFORMATETC *);
int param_4_415(COleClientItem *, uint16_t *, tagOLERENDER, uint16_t, tagFORMATETC *);
int param_4_416(COleClientItem *, uint8_t *, tagOLERENDER, uint16_t, tagFORMATETC *);
int param_3_334(COleClientItem *, tagOLERENDER, uint16_t, tagFORMATETC *);
void param_2_1200(uint64_t, int64_t);
void param_1_1048(COleClientItem *, int);
int param_3_335(COleClientItem *, CDC *, tagRECT *, tagDVASPECT);
int param_2_1201(COleClientItem *, tagSIZE *, tagDVASPECT);
long param_1_1049(XOleClientSite *, IOleContainer **);
COleDocument * self_1185(COleClientItem *);
void param_1_1050(...);
int param_2_1202(COleClientItem *, tagSIZE *, tagDVASPECT);
uint8_t * self_1186(COleClientItem *);
uint8_t * param_1_1051(uint8_t *);
void param_2_1203(uint64_t, int64_t);
void * self_1187(...);
void param_1_1052(COleClientItem *, uint16_t *);
void self_1188(COleClientItem *);
int param_1_1053(...);
long param_3_336(XOleClientSite *, uint32_t, uint32_t, IMoniker **);
void param_3_337(...);
int param_3_338(COleClientItem *, IOleCache **, tagDVTARGETDEVICE **, uint32_t *);
OLE_OBJTYPE self_1189(COleClientItem *);
void self_1190(CDC *);
int self_1191(COleClientItem *);
int self_1192(COleClientItem *);
void param_2_1204(COleClientItem *, OLE_NOTIFICATION, uint32_t);
void self_1193(XAdviseSink *);
void param_2_1205(XAdviseSink *, tagFORMATETC *, tagSTGMEDIUM *);
void param_1_1054(COleClientItem *, CRect *);
void self_1194(XAdviseSink *);
void self_1195(COleClientItem *);
long param_1_1055(XOleClientSite *, int);
void param_2_1206(uint64_t, int64_t);
uint64_t param_2_1207(uint64_t, int64_t);
void param_2_1208(XAdviseSink *, uint32_t, long);
long param_2_1209(XAdviseSink *, uint8_t *, void **);
long param_2_1210(XOleClientSite *, uint8_t *, void **);
void param_1_1056(...);
void param_1_1057(COleClientItem *, CArchive *);
void param_1_1058(...);
uint32_t self_1196(XAdviseSink *);
uint32_t self_1197(XOleClientSite *);
long self_1198(XOleClientSite *);
void param_1_1059(...);
void param_1_1060(COleClientItem *, tagDVASPECT);
void param_2_1211(COleClientItem *, CSize *, tagDVASPECT);
void param_2_1212(COleClientItem *, uint16_t *, uint16_t *);
int param_1_1061(COleClientItem *, void *);
long self_1199(XOleClientSite *);
void param_2_1213(uint64_t, int64_t);
uint64_t param_2_1214(uint64_t, int64_t);
void param_1_1062(COleClientItem *, CArchive *);
void param_1_1063(COleClientItem *, CArchive *);
void param_1_1064(COleClientItem *, CArchive *);
COleFrameHook * param_2_1215(COleFrameHook *, CFrameWnd *, COleClientItem *);
XOleCommandTarget * self_1200(XOleCommandTarget *);
XOleInPlaceFrame * self_1201(XOleInPlaceFrame *);
void self_1202(COleFrameHook *);
void * param_1_1065(COleFrameHook *, uint32_t);
uint32_t self_1203(XOleCommandTarget *);
uint32_t self_1204(XOleIPSite *);
uint32_t self_1205(XOleInPlaceFrame *);
int self_1206(COleClientItem *);
long self_1207(XOleIPSite *);
long param_1_1066(XOleIPSite *, int);
long param_1_1067(XOleInPlaceFrame *, int);
void self_1208(COleClientItem *);
long self_1209(XOleIPSite *);
void param_2_1216(uint64_t, int64_t);
uint8_t * param_2_1217(uint64_t, int64_t);
void self_1210(COleClientItem *);
void self_1211(CFrameWnd *);
long self_1212(XOleIPSite *);
void param_2_1218(uint64_t, int64_t);
uint8_t * param_2_1219(uint64_t, int64_t);
int param_1_1068(COleFrameHook *, int);
int param_1_1069(COleFrameHook *, int);
long param_1_1070(XOleInPlaceFrame *, int);
void param_2_1220(uint64_t, int64_t);
uint8_t * param_2_1221(uint64_t, int64_t);
long param_5_62(XOleCommandTarget *, uint8_t *, uint32_t, uint32_t, tagVARIANT *, tagVARIANT *);
long param_1_1071(XOleInPlaceFrame *, tagRECT *);
CWnd * self_1213(COleClientItem *);
IUnknown * param_1_1072(COleFrameHook *, void *);
AFX_INTERFACEMAP * self_1214(COleFrameHook *);
long param_1_1073(XOleIPSite *, uint8_t **);
long param_1_1074(XOleInPlaceFrame *, uint8_t **);
long param_5_63(XOleIPSite *, IOleInPlaceFrame **, IOleInPlaceUIWindow **, tagRECT *, tagRECT *, tagOIFI *);
void param_2_1222(uint64_t, int64_t);
void param_2_1223(uint64_t, int64_t);
void param_2_1224(uint64_t, int64_t);
uint8_t * param_2_1225(uint64_t, int64_t);
long param_2_1226(XOleInPlaceFrame *, uint8_t *, tagOleMenuGroupWidths *);
void param_2_1227(uint64_t, int64_t);
uint8_t * param_2_1228(uint64_t, int64_t);
int param_2_1229(COleFrameHook *, int, uint8_t *);
void self_1215(COleClientItem *);
void param_1_1075(COleFrameHook *, int);
void self_1216(COleClientItem *);
int param_1_1076(COleClientItem *, CRect *);
int param_1_1077(COleFrameHook *, int);
void self_1217(COleClientItem *);
void self_1218(COleClientItem *);
void param_1_1078(COleClientItem *, int);
int param_1_1079(COleFrameHook *, int);
void param_1_1080(COleFrameHook *, int);
int param_3_339(...);
long self_1219(XOleIPSite *);
void param_2_1230(uint64_t, int64_t);
uint8_t * param_2_1231(uint64_t, int64_t);
long self_1220(XOleIPSite *);
void param_2_1232(uint64_t, int64_t);
uint8_t * param_2_1233(uint64_t, int64_t);
void param_1_1081(COleFrameHook *, CMenu *);
int param_3_340(COleFrameHook *, CMenu *, int, int);
void param_2_1234(COleClientItem *, CMenu *, tagOleMenuGroupWidths *);
int param_3_341(COleFrameHook *, uint32_t, uint32_t, uint8_t *);
void param_1_1082(COleFrameHook *, CWnd *);
long param_1_1083(XOleIPSite *, tagRECT *);
void param_2_1235(uint64_t, int64_t);
uint8_t * param_2_1236(uint64_t, int64_t);
int param_1_1084(COleFrameHook *, tagMSG *);
int self_1221(COleFrameHook *);
void self_1222(COleFrameHook *);
void param_1_1085(COleClientItem *, CMenu *);
int param_2_1237(COleClientItem *, uint64_t);
void param_3_342(COleClientItem *, CMenu *, void *, uint8_t *);
int param_2_1238(COleClientItem *, CFrameWnd *, int);
long self_1223(XOleIPSite *);
void param_2_1239(uint64_t, int64_t);
uint8_t * param_2_1240(uint64_t, int64_t);
long param_1_1086(XOleIPSite *, int);
void param_2_1241(uint64_t, int64_t);
uint8_t * param_2_1242(uint64_t, int64_t);
int self_1224(COleFrameHook *);
long param_2_1243(XOleCommandTarget *, uint8_t *, void **);
long param_2_1244(XOleInPlaceFrame *, uint8_t *, void **);
long param_4_417(XOleCommandTarget *, uint8_t *, uint32_t, uint8_t *, uint8_t *);
int self_1225(COleClientItem *);
uint32_t self_1226(XOleCommandTarget *);
uint32_t self_1227(XOleObject *);
uint32_t self_1228(XOleInPlaceFrame *);
long param_1_1087(XOleInPlaceFrame *, uint8_t *);
void param_2_1245(uint64_t, int64_t);
uint8_t * param_2_1246(uint64_t, int64_t);
long param_1_1088(XOleInPlaceFrame *, tagRECT *);
long param_1_1089(XOleIPSite *, tagSIZE);
void param_2_1247(uint64_t, int64_t);
uint8_t * param_2_1248(uint64_t, int64_t);
long param_2_1249(XOleInPlaceFrame *, IOleInPlaceActiveObject *, uint16_t *);
void param_2_1250(uint64_t, int64_t);
uint8_t * param_2_1251(uint64_t, int64_t);
long param_1_1090(XOleInPlaceFrame *, tagRECT *);
int param_2_1252(COleClientItem *, tagRECT *, tagRECT *);
long param_3_343(XOleInPlaceFrame *, uint8_t *, void *, uint8_t *);
void param_2_1253(uint64_t, int64_t);
uint8_t * param_2_1254(uint64_t, int64_t);
long param_1_1091(XOleInPlaceFrame *, uint16_t *);
long param_2_1255(...);
void param_2_1256(uint64_t, int64_t);
uint8_t * param_2_1257(uint64_t, int64_t);
void param_3_344(COleClientItem *, long, CView *, tagMSG *);
int param_3_345(COleClientItem *, uint16_t *, uint8_t *, uint8_t *);
int param_1_1092(COleDataObject *);
int param_1_1093(COleDataObject *);
int COleClientItem_CanPaste(void);
int COleClientItem_CanPasteLink(void);
int param_1_1094(COleClientItem *, uint8_t *);
void param_1_1095(COleClientItem *, int);
void param_2_1258(uint64_t, int64_t);
uint32_t param_6_28(COleClientItem *, int *, uint64_t, uint32_t, uint32_t, tagRECT *);
void param_2_1259(uint64_t, int64_t);
int self_1229(COleClientItem *);
void param_2_1260(uint64_t, int64_t);
IOleClientSite * self_1230(COleClientItem *);
void param_4_418(COleClientItem *, COleDataSource *, int, tagPOINT *, tagSIZE *);
tagOLEUPDATE self_1231(COleClientItem *);
void param_2_1261(COleClientItem *, tagUSERCLASSTYPE, CString *);
int self_1232(COleClientItem *);
COleDataSource * param_3_346(COleClientItem *, int, tagPOINT *, tagSIZE *);
void param_2_1262(uint64_t, int64_t);
void param_2_1263(uint64_t, int64_t);
int self_1233(COleClientItem *);
void self_1234(COleClientItem *);
void param_1_1096(COleClientItem *, tagOLEUPDATE);
int param_1_1097(COleClientItem *, tagDVTARGETDEVICE *);
int param_1_1098(COleClientItem *, tagPDW *);
int self_1235(COleClientItem *);
char * param_1_1099(char *);
char * param_1_1100(uint16_t *);
uint16_t * param_1_1101(char *);
uint16_t * param_1_1102(uint16_t *);
void param_2_1264(CString *, uint16_t *);
int self_1236(COleDataObject *);
void self_1237(COleDataObject *);
int param_3_347(COleDataObject *, uint16_t, tagSTGMEDIUM *, tagFORMATETC *);
CFile * param_2_1265(...);
void param_2_1266(uint64_t, int64_t);
void param_2_1267(uint64_t, int64_t);
uint8_t * param_2_1268(uint64_t, int64_t);
void * param_2_1269(...);
int param_1_1103(COleDataObject *, tagFORMATETC *);
XDataObject * self_1238(XDataObject *);
void param_3_348(COleDataSource *, uint16_t, void *, tagFORMATETC *);
long param_4_419(XDataObject *, tagFORMATETC *, uint32_t, IAdviseSink *, uint32_t *);
long param_1_1104(XDataObject *, uint32_t);
void param_2_1270(COleDataSource *, uint16_t, tagFORMATETC *);
void param_2_1271(COleDataSource *, uint16_t, tagFORMATETC *);
long param_1_1105(XDataObject *, IEnumSTATDATA **);
void COleDataSource_FlushClipboard(void);
long param_2_1272(XDataObject *, tagFORMATETC *, tagFORMATETC *);
COleDataSource * COleDataSource_GetClipboardOwner(void);
long param_2_1273(XDataObject *, tagFORMATETC *, tagSTGMEDIUM *);
void param_2_1274(uint64_t, int64_t);
uint8_t * param_2_1275(uint64_t, int64_t);
AFX_INTERFACEMAP * self_1239(CEnumFormatEtc *);
int param_2_1276(...);
void param_2_1277(uint64_t, int64_t);
void param_2_1278(uint64_t, int64_t);
long param_1_1106(XDataObject *, tagFORMATETC *);
void self_1240(COleDataSource *);
long param_3_349(XDataObject *, tagFORMATETC *, tagSTGMEDIUM *, int);
void param_2_1279(uint64_t, int64_t);
uint8_t * param_2_1280(uint64_t, int64_t);
COleDispatchException * param_3_350(COleDispatchException *, uint16_t *, uint32_t, uint16_t);
void param_2_1281(uint64_t, int64_t);
void param_2_1282(uint64_t, int64_t);
void param_2_1283(uint64_t, int64_t);
void param_2_1284(uint64_t, int64_t);
COleDispatchImpl * self_1241(COleDispatchImpl *);
void self_1242(COleDispatchException *);
void * param_1_1107(COleDispatchException *, uint32_t);
uint32_t self_1243(COleDispatchImpl *);
void param_3_351(uint16_t, uint32_t, uint32_t);
void param_2_1285(uint64_t, int64_t);
void param_3_352(uint16_t, uint16_t *, uint32_t);
void param_2_1286(uint64_t, int64_t);
uint16_t * self_1244(CString *);
long param_5_64(...);
void param_2_1287(uint64_t, int64_t);
void param_2_1288(uint64_t, int64_t);
void self_1245(COleDispatchImpl *);
CCmdTarget * param_1_1108(IDispatch *);
AFX_DISPMAP_ENTRY * param_1_1109(CCmdTarget *, long);
uint32_t param_1_1110(AFX_DISPMAP *);
int param_3_353(COleDispatchException *, uint16_t *, uint32_t, uint32_t *);
IDispatch * param_1_1111(CCmdTarget *, int);
long param_5_65(...);
void self_1246(CCmdTarget *);
CRuntimeClass * self_1247(COleDispatchException *);
uint32_t param_2_1289(...);
void param_3_354(CCmdTarget *, AFX_DISPMAP_ENTRY *, tagVARIANT *, uint32_t *);
long param_3_355(COleDispatchImpl *, uint32_t, uint32_t, ITypeInfo **);
long param_1_1112(COleDispatchImpl *, uint32_t *);
long param_8_12(...);
uint8_t * param_2_1290(uint64_t, int64_t);
uint8_t * param_2_1291(uint64_t, int64_t);
void param_2_1292(uint64_t, int64_t);
int self_1248(CCmdTarget *);
long param_2_1293(AFX_DISPMAP *, uint16_t *);
void param_2_1294(tagEXCEPINFO *, CException *);
long param_8_13(...);
long param_2_1295(COleDispatchImpl *, uint8_t *, void **);
uint32_t self_1249(COleDispatchImpl *);
void self_1250(CCmdTarget *);
long param_3_356(CCmdTarget *, AFX_DISPMAP_ENTRY *, tagDISPPARAMS *, uint32_t *);
void param_2_1296(uint64_t, int64_t);
uint16_t * param_1_1113(CString *, uint16_t **);
COleDispatchDriver * param_1_1114(COleDispatchDriver *, COleDispatchDriver *);
COleDispatchDriver * param_2_1297(COleDispatchDriver *, IDispatch *, int);
COleDispatchDriver * self_1251(COleDispatchDriver *);
COleDispatchDriver * param_1_1115(COleDispatchDriver *, COleDispatchDriver *);
long param_2_1298(uint16_t *, uint8_t *);
void param_2_1299(COleDispatchDriver *, IDispatch *, int);
int param_2_1300(COleDispatchDriver *, uint8_t *, COleException *);
int param_2_1301(COleDispatchDriver *, uint16_t *, COleException *);
void param_3_357(COleDispatchDriver *, long, uint16_t, void *);
void param_5_66(COleDispatchDriver *, long, uint16_t, uint16_t, void *, uchar *, ...);
void param_6_29(...);
void param_2_1302(uint64_t, int64_t);
void self_1252(COleDispatchDriver *);
void param_2_1303(COleDispatchDriver *, long, uint16_t, ...);
COleChangeIconDialog * param_3_358(COleChangeIconDialog *, COleClientItem *, uint32_t, CWnd *);
void param_2_1304(uint64_t, int64_t);
COleConvertDialog * param_4_420(...);
void param_2_1305(uint64_t, int64_t);
COleInsertDialog * param_2_1306(COleInsertDialog *, uint32_t, CWnd *);
void param_2_1307(uint64_t, int64_t);
COleLinksDialog * param_4_421(COleLinksDialog *, COleDocument *, CView *, uint32_t, CWnd *);
void param_2_1308(uint64_t, int64_t);
COlePasteSpecialDialog * param_3_359(COlePasteSpecialDialog *, uint32_t, COleDataObject *, CWnd *);
void param_2_1309(uint64_t, int64_t);
void param_2_1310(uint64_t, int64_t);
COleUILinkInfo * param_1_1116(COleUILinkInfo *, COleDocument *);
COleUpdateDialog * param_4_422(COleUpdateDialog *, COleDocument *, int, int, CWnd *);
void param_2_1311(uint64_t, int64_t);
void param_2_1312(uint64_t, int64_t);
void self_1253(COleChangeIconDialog *);
void self_1254(COleConvertDialog *);
void self_1255(COleInsertDialog *);
void self_1256(COleLinksDialog *);
void self_1257(COlePasteSpecialDialog *);
void self_1258(COleUpdateDialog *);
void * param_1_1117(COleChangeIconDialog *, uint32_t);
void * param_1_1118(COleConvertDialog *, uint32_t);
void * param_1_1119(COleInsertDialog *, uint32_t);
void * param_1_1120(COleLinksDialog *, uint32_t);
void * param_1_1121(COlePasteSpecialDialog *, uint32_t);
void * param_1_1122(COleUpdateDialog *, uint32_t);
void param_4_423(...);
void param_4_424(COlePasteSpecialDialog *, tagFORMATETC *, uint16_t *, uint16_t *, uint32_t);
void param_5_67(COlePasteSpecialDialog *, uint32_t, uint32_t, uint32_t, int, int);
tagOLEUIPASTEFLAG param_1_1123(COlePasteSpecialDialog *, uint32_t);
void param_1_1124(COlePasteSpecialDialog *, int);
long param_1_1125(COleUILinkInfo *, uint32_t);
uint8_t * param_2_1313(uint64_t, int64_t);
int param_1_1126(COleInsertDialog *, COleClientItem *);
int param_1_1127(COlePasteSpecialDialog *, COleClientItem *);
void param_2_1314(uint64_t, int64_t);
void param_2_1315(uint64_t, int64_t);
int param_1_1128(COleChangeIconDialog *, COleClientItem *);
int param_1_1129(COleConvertDialog *, COleClientItem *);
void param_2_1316(uint64_t, int64_t);
int64_t self_1259(COleChangeIconDialog *);
int64_t self_1260(COleConvertDialog *);
int64_t param_1_1130(COleInsertDialog *, uint32_t);
void param_2_1317(uint64_t, int64_t);
void param_2_1318(uint64_t, int64_t);
int64_t self_1261(COleInsertDialog *);
int64_t self_1262(COleLinksDialog *);
int64_t self_1263(COlePasteSpecialDialog *);
int64_t self_1264(COleUpdateDialog *);
tagDVASPECT self_1265(COleInsertDialog *);
tagDVASPECT self_1266(COlePasteSpecialDialog *);
long self_1267(COleClientItem *);
long param_2_1319(COleUILinkInfo *, uint32_t, uint8_t *);
COleClientItem * param_1_1131(COleUILinkInfo *, uint32_t);
long param_7_26(COleUILinkInfo *, uint32_t, uint16_t **, uint32_t *, uint16_t **, uint16_t **, int *, int *);
long param_2_1320(COleUILinkInfo *, uint32_t, uint32_t *);
uint8_t * param_2_1321(uint64_t, int64_t);
uint32_t param_1_1132(COleUILinkInfo *, uint32_t);
CRuntimeClass * self_1268(COleChangeIconDialog *);
CRuntimeClass * self_1269(COleConvertDialog *);
CRuntimeClass * self_1270(COleInsertDialog *);
CRuntimeClass * self_1271(COlePasteSpecialDialog *);
CRuntimeClass * self_1272(COleUpdateDialog *);
uint32_t self_1273(COleConvertDialog *);
uint32_t self_1274(COleInsertDialog *);
uint32_t self_1275(COlePasteSpecialDialog *);
long param_1_1133(COleUILinkInfo *, uint32_t);
uint8_t * param_2_1322(uint64_t, int64_t);
long param_2_1323(COleUILinkInfo *, uint8_t *, void **);
long param_5_68(COleUILinkInfo *, uint32_t, uint16_t *, uint32_t, uint32_t *, int);
long param_2_1324(COleUILinkInfo *, uint32_t, uint32_t);
uint8_t * param_2_1325(uint64_t, int64_t);
long param_3_360(COleUILinkInfo *, uint32_t, int, int);
uint8_t * param_2_1326(uint64_t, int64_t);
int AfxOlePropertiesEnabled(void);
long param_5_69(IMoniker *, IBindCtx *, uint16_t *, uint32_t *, IMoniker **);
COleBusyDialog * param_4_425(COleBusyDialog *, uint8_t *, int, uint32_t, CWnd *);
COleDialog * param_1_1134(COleDialog *, CWnd *);
void self_1276(COleBusyDialog *);
void * param_1_1135(COleBusyDialog *, uint32_t);
uint32_t param_4_426(uint8_t *, uint32_t, uint64_t, int64_t);
int64_t self_1277(COleBusyDialog *);
CRuntimeClass * self_1278(COleBusyDialog *);
int param_1_1136(COleDialog *, uint32_t);
COleChangeSourceDialog * param_2_1327(COleChangeSourceDialog *, COleClientItem *, CWnd *);
void param_2_1328(uint64_t, int64_t);
COlePropertiesDialog * param_4_427(COlePropertiesDialog *, COleClientItem *, uint32_t, uint32_t, CWnd *);
void param_2_1329(uint64_t, int64_t);
XOleUIObjInfo * self_1279(XOleUIObjInfo *);
void self_1280(COleChangeSourceDialog *);
void * param_1_1137(COleChangeSourceDialog *, uint32_t);
long param_2_1330(XOleUIObjInfo *, uint32_t, uint8_t *);
int64_t self_1281(COleChangeSourceDialog *);
int64_t self_1282(COlePropertiesDialog *);
long param_6_30(XOleUIObjInfo *, uint32_t, uint8_t *, uint16_t *, uint8_t *, uint8_t **, uint32_t *);
long param_6_31(XOleUIObjInfo *, uint32_t, uint32_t *, uint16_t **, uint16_t **, uint16_t **, uint16_t **);
CRuntimeClass * self_1283(COleChangeSourceDialog *);
CRuntimeClass * self_1284(COlePropertiesDialog *);
long param_4_428(XOleUIObjInfo *, uint32_t, void **, uint32_t *, int *);
int self_1285(COlePropertiesDialog *);
void self_1286(COleChangeSourceDialog *);
long param_5_70(XOleUIObjInfo *, uint32_t, void *, uint32_t, int, int);
uint8_t * self_1287(uint8_t *);
void self_1288(uint8_t *);
void param_2_1331(COleVariant *, int64_t);
void param_3_361(COleVariant *, COleVariant *, int64_t);
void param_2_1332(COleVariant *, int64_t);
uint32_t param_1_1138(tagVARIANT *);
uint32_t param_1_1139(uint32_t);
void param_3_362(...);
COleCurrency * param_2_1333(COleCurrency *, long, long);
COleCurrency * param_2_1334(COleCurrency *, uint64_t);
COleDateTime * param_1_1140(...);
COleSafeArray * param_2_1335(COleSafeArray *, tagSAFEARRAY *, uint16_t);
COleSafeArray * param_1_1141(...);
COleVariant * param_1_1142(COleVariant *, COleVariant *);
COleVariant * param_2_1336(COleVariant *, short, uint16_t);
COleVariant * param_2_1337(COleVariant *, long, uint16_t);
COleVariant * param_2_1338(COleVariant *, uint16_t *, uint16_t);
COleCurrency * param_1_1143(COleCurrency *, tagVARIANT *);
void param_2_1339(uint64_t, int64_t);
uint8_t * param_2_1340(uint64_t, int64_t);
COleDateTime * param_1_1144(COleDateTime *, uint8_t *);
COleDateTime * param_1_1145(...);
COleDateTime * param_1_1146(COleDateTime *, tagVARIANT *);
void param_2_1341(uint64_t, int64_t);
uint8_t * param_2_1342(uint64_t, int64_t);
COleDateTime * param_1_1147(COleDateTime *, int64_t *);
COleSafeArray * param_1_1148(COleSafeArray *, COleVariant *);
COleVariant * param_1_1149(COleVariant *, tagVARIANT *);
COleVariant * param_1_1150(COleVariant *, CByteArray *);
COleVariant * param_1_1151(COleVariant *, CLongBinary *);
COleVariant * param_1_1152(COleVariant *, COleCurrency *);
COleVariant * param_1_1153(COleVariant *, COleDateTime *);
COleVariant * param_1_1154(COleVariant *, CString *);
COleVariant * param_1_1155(COleVariant *, uchar);
COleVariant * param_1_1156(COleVariant *, short);
COleVariant * param_1_1157(COleVariant *, long);
COleVariant * param_1_1158(COleVariant *, float);
COleVariant * param_1_1159(COleVariant *, double);
COleVariant * param_1_1160(COleVariant *, uint16_t *);
void param_2_1343(uint64_t, int64_t);
void param_2_1344(uint64_t, int64_t);
void param_2_1345(uint64_t, int64_t);
CArchive * param_1_1161(CArchive *, float);
CArchive * param_1_1162(CArchive *, double);
int param_1_1163(COleSafeArray *, tagSAFEARRAY *);
int param_1_1164(COleSafeArray *, tagVARIANT *);
int param_1_1165(COleVariant *, tagVARIANT *);
int64_t * param_1_1166(...);
COleCurrency * param_1_1167(COleCurrency *, COleCurrency *);
void self_1289(COleCurrency *);
COleDateTimeSpan * param_1_1168(COleDateTime *, COleDateTimeSpan *);
COleDateTime * param_1_1169(COleDateTime *, COleDateTime *);
COleDateTimeSpan * param_1_1170(COleDateTimeSpan *, COleDateTimeSpan *);
COleCurrency * param_1_1171(COleCurrency *, COleCurrency *);
COleDateTimeSpan * param_1_1172(COleDateTime *, COleDateTimeSpan *);
COleDateTimeSpan * param_1_1173(COleDateTimeSpan *, COleDateTimeSpan *);
uint64_t * param_1_1174(...);
int param_1_1175(COleCurrency *, COleCurrency *);
int param_1_1176(COleDateTime *, COleDateTime *);
int param_1_1177(COleCurrency *, COleCurrency *);
int param_1_1178(COleDateTime *, COleDateTime *);
int param_1_1179(COleCurrency *, COleCurrency *);
int param_1_1180(COleDateTime *, COleDateTime *);
int param_1_1181(COleCurrency *, COleCurrency *);
int param_1_1182(COleDateTime *, COleDateTime *);
COleCurrency * param_1_1183(...);
COleCurrency * param_1_1184(...);
void param_1_1185(COleSafeArray *, void **);
void param_1_1186(long);
void param_1_1187(COleSafeArray *);
void param_1_1188(tagVARIANT *);
void self_1290(COleSafeArray *);
void param_1_1189(COleSafeArray *, uint32_t);
void param_1_1190(COleSafeArray *, tagVARIANT *);
void param_1_1191(COleVariant *, tagVARIANT *);
void param_2_1346(COleVariant *, uint16_t, tagVARIANT *);
void self_1291(COleDateTime *);
void self_1292(COleDateTimeSpan *);
void param_1_1192(COleSafeArray *, tagSAFEARRAY **);
void param_3_363(...);
void param_2_1347(uint64_t, int64_t);
void param_3_364(COleSafeArray *, uint16_t, uint32_t, tagSAFEARRAYBOUND *);
void param_4_429(COleSafeArray *, uint16_t, uint32_t, void *, long);
void param_3_365(CDataExchange *, int, COleCurrency *);
void param_2_1348(uint64_t, int64_t);
void param_3_366(CDataExchange *, int, COleDateTime *);
void param_2_1349(uint64_t, int64_t);
void self_1293(COleSafeArray *);
void self_1294(COleSafeArray *);
void self_1295(COleSafeArray *);
void self_1296(COleSafeArray *);
CString * param_2_1350(...);
void param_2_1351(uint64_t, int64_t);
void param_2_1352(uint64_t, int64_t);
uint16_t * param_1_1193(COleDateTime *, uint32_t);
void param_2_1353(uint64_t, int64_t);
CString * param_2_1354(...);
void param_2_1355(uint64_t, int64_t);
void param_2_1356(uint64_t, int64_t);
uint16_t * param_1_1194(COleDateTime *, uint16_t *);
void param_2_1357(uint64_t, int64_t);
uint16_t * param_1_1195(COleDateTimeSpan *, uint32_t);
void param_2_1358(uint64_t, int64_t);
uint16_t * param_1_1196(COleDateTimeSpan *, uint16_t *);
void param_2_1359(uint64_t, int64_t);
void param_2_1360(uint64_t, int64_t);
int param_1_1197(...);
int self_1297(COleDateTime *);
int self_1298(COleDateTime *);
int self_1299(COleDateTime *);
long self_1300(COleDateTimeSpan *);
uint32_t self_1301(COleSafeArray *);
uint32_t self_1302(COleSafeArray *);
void param_2_1361(COleSafeArray *, long *, void *);
int self_1303(COleDateTime *);
long self_1304(COleDateTimeSpan *);
void param_2_1362(COleSafeArray *, uint32_t, long *);
int self_1305(COleDateTime *);
long self_1306(COleDateTimeSpan *);
int self_1307(COleDateTime *);
uint32_t self_1308(COleSafeArray *);
int self_1309(COleDateTime *);
long self_1310(...);
void COleDateTime_GetTickCount(...);
void param_2_1363(COleSafeArray *, uint32_t, long *);
int self_1311(COleDateTime *);
void self_1312(COleSafeArray *);
int param_3_367(COleCurrency *, uint16_t *, uint32_t, uint32_t);
void param_2_1364(uint64_t, int64_t);
int param_3_368(COleDateTime *, uint16_t *, uint32_t, uint32_t);
void param_2_1365(uint64_t, int64_t);
void param_2_1366(COleSafeArray *, long *, void **);
void param_2_1367(COleSafeArray *, long *, void *);
void param_1_1198(COleSafeArray *, tagSAFEARRAYBOUND *);
void param_1_1199(COleSafeArray *, uint32_t);
void param_2_1368(...);
int param_6_32(COleDateTime *, int, int, int, int, int, int);
void param_4_430(COleDateTimeSpan *, long, int, int, int);
void param_2_1369(COleVariant *, uint16_t *, uint16_t);
void self_1313(COleSafeArray *);
void self_1314(COleSafeArray *);
int param_2_1370(...);
void param_2_1371(uint64_t, int64_t);
void param_3_369(tagSAFEARRAY *, void *, uint32_t);
void param_2_1372(tagVARIANT *, uint32_t);
double param_1_1200(double);
double param_1_1201(double);
int param_7_27(uint16_t, uint16_t, uint16_t, uint16_t, uint16_t, uint16_t, double *);
int param_2_1373(...);
COleVariant * param_1_1202(COleVariant *, uint8_t *);
void self_1315(CDocItem *);
void * param_1_1203(CDocItem *, uint32_t);
void * param_1_1204(COleDocument *, uint32_t);
CObject * CDocItem_CreateObject(void);
void param_2_1374(uint64_t, int64_t);
CFrameWnd * self_1316(COleDocument *);
COleServerItem * param_1_1205(COleDocument *, uint8_t **);
int self_1317(COleDocument *);
void self_1318(COleDocument *);
void param_2_1375(uint64_t, int64_t);
void param_2_1376(uint64_t, int64_t);
void param_2_1377(uint64_t, int64_t);
void param_2_1378(uint64_t, int64_t);
void param_1_1206(COleDocument *, CFrameWnd *);
int self_1319(...);
void param_2_1379(uint64_t, int64_t);
void param_2_1380(uint64_t, int64_t);
void param_1_1207(CDocItem *, CArchive *);
void param_1_1208(...);
void self_1320(COleDocument *);
int param_1_1209(COleDocument *, tagDVTARGETDEVICE *);
int param_1_1210(COleDocument *, tagPDW *);
COleDropSource * self_1321(COleDropSource *);
XDropSource * self_1322(XDropSource *);
void self_1323(COleDropSource *);
uint32_t self_1324(XDropSource *);
uint32_t param_3_370(...);
void param_2_1381(uint64_t, int64_t);
AFX_INTERFACEMAP * self_1325(COleDropSource *);
long param_1_1211(COleDropSource *, uint32_t);
long param_1_1212(XDropSource *, uint32_t);
int param_1_1213(COleDropSource *, CWnd *);
long param_2_1382(COleDropSource *, int, uint32_t);
long param_2_1383(XDropSource *, int, uint32_t);
long param_2_1384(XDropSource *, uint8_t *, void **);
uint32_t self_1326(XDropSource *);
COleDropTarget * self_1327(COleDropTarget *);
XDropTarget * self_1328(XDropTarget *);
void self_1329(COleDropTarget *);
long param_4_431(XDropTarget *, IDataObject *, uint32_t, uint8_t, uint32_t *);
void param_2_1385(uint64_t, int64_t);
void param_2_1386(uint64_t, int64_t);
uint8_t * param_2_1387(uint64_t, int64_t);
long self_1330(XDropTarget *);
long param_3_371(XDropTarget *, uint32_t, uint8_t, uint32_t *);
void param_2_1388(uint64_t, int64_t);
void param_2_1389(uint64_t, int64_t);
uint8_t * param_2_1390(uint64_t, int64_t);
long param_4_432(XDropTarget *, IDataObject *, uint32_t, uint8_t, uint32_t *);
void param_2_1391(uint64_t, int64_t);
void param_2_1392(uint64_t, int64_t);
uint8_t * param_2_1393(uint64_t, int64_t);
AFX_INTERFACEMAP * self_1331(COleDropTarget *);
uint32_t param_5_71(uint64_t, CObject *, uint64_t, uint32_t, uint64_t);
void param_1_1214(COleDropTarget *, CWnd *);
uint32_t param_5_72(uint64_t, CObject *, uint64_t, uint32_t, uint64_t);
uint32_t param_4_433(COleDropTarget *, CObject *, uint32_t, POINT);
void param_2_1394(uint64_t, int64_t);
int param_5_73(uint64_t, CObject *, uint64_t, uint32_t, uint64_t);
uint32_t param_6_33(uint64_t, CObject *, uint64_t, uint32_t, uint32_t, uint64_t);
long param_2_1395(XDropTarget *, uint8_t *, void **);
int param_1_1215(COleDropTarget *, CWnd *);
uint32_t self_1332(XMessageFilter *);
void self_1333(COleDropTarget *);
uint32_t param_2_1396(uint32_t, uint32_t);
XMessageFilter * self_1334(XMessageFilter *);
void self_1335(COleMessageFilter *);
void * param_1_1216(COleMessageFilter *, uint32_t);
void self_1336(COleMessageFilter *);
void self_1337(COleMessageFilter *);
AFX_INTERFACEMAP * self_1338(COleMessageFilter *);
uint32_t self_1339(COleBusyDialog *);
int param_1_1217(...);
uint32_t param_3_372(XMessageFilter *, uint8_t *, uint32_t, uint32_t);
int param_1_1218(COleMessageFilter *, uint8_t *);
void param_2_1397(uint64_t, int64_t);
uint8_t * param_2_1398(uint64_t, int64_t);
int param_1_1219(COleMessageFilter *, tagMSG *);
int param_1_1220(COleMessageFilter *, uint8_t *);
void param_2_1399(uint64_t, int64_t);
uint8_t * param_2_1400(uint64_t, int64_t);
uint32_t param_3_373(XMessageFilter *, uint8_t *, uint32_t, uint32_t);
void self_1340(COleMessageFilter *);
XEnumVOID * self_1341(XEnumVOID *);
void * param_1_1221(CEnumArray *, uint32_t);
uint32_t self_1342(XEnumVOID *);
long param_1_1222(XEnumVOID *, IEnumVOID **);
void param_2_1401(uint64_t, int64_t);
uint8_t * param_2_1402(uint64_t, int64_t);
CEnumArray * self_1343(CEnumArray *);
void param_2_1403(uint64_t, int64_t);
int self_1344(CEnumArray *);
long param_2_1404(XEnumVOID *, uint8_t *, void **);
long param_1_1223(XEnumVOID *, uint32_t);
void param_2_1405(uint64_t, int64_t);
uint8_t * param_2_1406(uint64_t, int64_t);
XClassFactory * self_1345(XClassFactory *);
void * param_1_1224(CPicturePropPageFactory *, uint32_t);
uint32_t self_1346(XClassFactory *);
long param_1_1225(XClassFactory *, tagLICINFO *);
long param_1_1226(XClassFactory *, int);
void param_2_1407(uint64_t, int64_t);
uint8_t * param_2_1408(uint64_t, int64_t);
long param_2_1409(XClassFactory *, uint8_t *, void **);
long param_2_1410(XClassFactory *, uint32_t, uint16_t **);
void COleObjectFactory_RevokeAll(void);
int COleObjectFactory_UnregisterAll(void);
int param_1_1227(COleObjectFactory *, int);
void param_1_1228(COleObjectFactory *, uint16_t *);
int param_1_1229(int);
int param_1_1230(COleObjectFactory *, uint16_t *);
COleCntrFrameWnd * param_1_1231(COleCntrFrameWnd *, COleIPFrameWnd *);
void param_2_1411(uint64_t, int64_t);
COleIPFrameWnd * self_1347(COleIPFrameWnd *);
void self_1348(COleCntrFrameWnd *);
void param_2_1412(uint64_t, int64_t);
uint8_t * param_2_1413(uint64_t, int64_t);
void self_1349(COleIPFrameWnd *);
void * param_1_1232(COleCntrFrameWnd *, uint32_t);
int self_1350(COleIPFrameWnd *);
CObject * COleIPFrameWnd_CreateObject(void);
void param_2_1414(uint64_t, int64_t);
void self_1351(COleIPFrameWnd *);
uint8_t * self_1352(COleIPFrameWnd *);
int self_1353(COleServerDoc *);
int param_4_434(COleIPFrameWnd *, uint32_t, uint32_t, CWnd *, CCreateContext *);
int param_1_1233(COleIPFrameWnd *, uint32_t);
int param_4_435(COleCntrFrameWnd *, uint32_t, int, void *, AFX_CMDHANDLERINFO *);
void param_2_1415(uint64_t, int64_t);
void self_1354(COleIPFrameWnd *);
int param_1_1234(COleIPFrameWnd *, tagCREATESTRUCTW *);
int param_2_1416(COleIPFrameWnd *, CFrameWnd *, CFrameWnd *);
void self_1355(COleIPFrameWnd *);
void self_1356(COleCntrFrameWnd *);
void self_1357(COleIPFrameWnd *);
int64_t param_2_1417(COleIPFrameWnd *, uint64_t, int64_t);
void param_1_1235(COleDocIPFrameWnd *, tagRECT *);
int64_t param_2_1418(COleIPFrameWnd *, uint64_t, int64_t);
int64_t param_2_1419(COleIPFrameWnd *, uint64_t, int64_t);
void param_2_1420(uint64_t, int64_t);
void param_1_1236(COleIPFrameWnd *, CCmdUI *);
void param_1_1237(COleIPFrameWnd *, tagWINDOWPOS *);
int param_1_1238(...);
void param_1_1239(COleCntrFrameWnd *, int);
void param_1_1240(COleIPFrameWnd *, int);
void param_2_1421(COleIPFrameWnd *, tagRECT *, tagRECT *);
XOleItemContainer * self_1358(XOleItemContainer *);
XPersistFile * self_1359(XPersistFile *);
void * param_1_1241(COleLinkingDoc *, uint32_t);
uint32_t self_1360(XOleItemContainer *);
uint32_t self_1361(XPersistFile *);
void self_1362(COleLinkingDoc *);
long param_1_1242(COleLinkingDoc *, long);
long param_2_1422(XOleItemContainer *, uint32_t, IEnumUnknown **);
uint8_t * self_1363(COleObjectFactory *);
IOleItemContainer * self_1364(COleLinkingDoc *);
long param_1_1243(XPersistFile *, uint16_t **);
long param_4_436(...);
long param_5_74(XOleItemContainer *, uint16_t *, uint32_t, IBindCtx *, uint8_t *, void **);
void param_2_1423(uint64_t, int64_t);
uint8_t * param_2_1424(uint64_t, int64_t);
long self_1365(XPersistFile *);
long param_1_1244(XOleItemContainer *, uint16_t *);
void param_2_1425(uint64_t, int64_t);
uint8_t * param_2_1426(uint64_t, int64_t);
long param_2_1427(XPersistFile *, uint16_t *, uint32_t);
void param_2_1428(uint64_t, int64_t);
void param_2_1429(uint64_t, int64_t);
uint8_t * param_2_1430(uint64_t, int64_t);
long param_1_1245(XOleItemContainer *, int);
COleClientItem * param_1_1246(COleLinkingDoc *, uint16_t *);
long param_4_437(...);
long param_2_1431(XOleItemContainer *, uint8_t *, void **);
uint32_t self_1366(XOleItemContainer *);
void param_4_438(COleLinkingDoc *, uint16_t *, CException *, int, uint32_t);
long param_2_1432(XPersistFile *, uint16_t *, int);
void param_2_1433(uint64_t, int64_t);
void param_2_1434(uint64_t, int64_t);
uint8_t * param_2_1435(uint64_t, int64_t);
long param_1_1247(XPersistFile *, uint16_t *);
void param_2_1436(uint64_t, int64_t);
uint64_t param_2_1437(uint64_t, int64_t);
COleException * self_1367(COleException *);
void * param_1_1248(COleException *, uint32_t);
uint8_t * param_5_75(...);
void param_2_1438(uint64_t, int64_t);
void param_1_1249(long);
void param_3_374(uint8_t *, uint8_t *, uint8_t *);
int param_3_375(COleException *, uint16_t *, uint32_t, uint32_t *);
CRuntimeClass * self_1368(COleException *);
long param_1_1250(CException *);
void param_1_1251(...);
tagDVTARGETDEVICE * param_2_1439(...);
tagDVTARGETDEVICE * param_1_1252(tagPDW *);
long param_2_1440(IStorage *, uint8_t *);
long param_3_376(uint16_t *, uint8_t *, uint8_t *);
IMoniker * param_1_1253(IMoniker *);
uint32_t param_1_1254(IMoniker *);
void param_3_377(uint8_t *, tagSIZE *, tagSIZE *);
void param_3_378(uint8_t *, tagSIZE *, tagSIZE *);
uint16_t * param_2_1441(uint16_t *, uint16_t *);
void self_1369(COleStreamFile *);
int param_1_1255(COleStreamFile *, CFileException *);
IStream * self_1370(COleStreamFile *);
CFile * self_1371(COleStreamFile *);
void param_2_1442(uint64_t, int64_t);
void param_2_1443(uint64_t, int64_t);
uint32_t self_1372(COleStreamFile *);
uint32_t self_1373(COleStreamFile *);
int param_1_1256(...);
void param_2_1444(...);
void param_2_1445(COleStreamFile *, uint32_t, uint32_t);
int param_4_439(...);
void param_2_1446(...);
uint32_t param_2_1447(COleStreamFile *, void *, uint32_t);
long param_2_1448(COleStreamFile *, long, uint32_t);
void param_1_1257(COleStreamFile *, uint32_t);
void param_2_1449(COleStreamFile *, uint32_t, uint32_t);
void param_2_1450(CFileException *, long);
long param_4_440(IStream *, void *, uint32_t, uint32_t *);
void param_1_1258(long);
void param_2_1451(uint64_t, int64_t);
XDataObject * self_1374(XDataObject *);
XOleInPlaceActiveObject * self_1375(XOleInPlaceActiveObject *);
XOleInPlaceObject * self_1376(XOleInPlaceObject *);
XOleObject * self_1377(XOleObject *);
XPersistStorage * self_1378(XPersistStorage *);
void * param_1_1259(COleServerDoc *, uint32_t);
void self_1379(COleServerDoc *);
int self_1380(COleServerDoc *);
void param_2_1452(uint64_t, int64_t);
void param_2_1453(uint64_t, int64_t);
void param_2_1454(uint64_t, int64_t);
void param_2_1455(uint64_t, int64_t);
uint32_t self_1381(XDataObject *);
uint32_t self_1382(XOleInPlaceActiveObject *);
uint32_t self_1383(XOleInPlaceObject *);
uint32_t self_1384(XOleObject *);
long param_2_1456(XOleObject *, IAdviseSink *, uint32_t *);
void param_2_1457(uint64_t, int64_t);
uint8_t * param_2_1458(uint64_t, int64_t);
long param_1_1260(XOleObject *, uint32_t);
void param_2_1459(uint64_t, int64_t);
uint8_t * param_2_1460(uint64_t, int64_t);
void param_2_1461(COleServerDoc *, CWnd *, CView *);
long param_1_1261(XOleInPlaceActiveObject *, int);
long param_1_1262(...);
COleIPFrameWnd * param_1_1263(COleServerDoc *, CWnd *);
long param_4_441(XDataObject *, tagFORMATETC *, uint32_t, IAdviseSink *, uint32_t *);
void param_2_1462(uint64_t, int64_t);
uint8_t * param_2_1463(uint64_t, int64_t);
long param_1_1264(XDataObject *, uint32_t);
void param_2_1464(uint64_t, int64_t);
uint8_t * param_2_1465(uint64_t, int64_t);
int self_1385(COleServerDoc *);
void param_1_1265(COleServerDoc *, COleIPFrameWnd *);
int self_1386(COleServerDoc *);
long param_6_34(XOleObject *, long, tagMSG *, IOleClientSite *, long, uint8_t *, tagRECT *);
void param_2_1466(uint64_t, int64_t);
uint8_t * param_2_1467(uint64_t, int64_t);
long param_1_1266(XOleInPlaceActiveObject *, int);
void param_2_1468(uint64_t, int64_t);
uint8_t * param_2_1469(uint64_t, int64_t);
long param_1_1267(XOleObject *, IEnumSTATDATA **);
void param_2_1470(uint64_t, int64_t);
uint8_t * param_2_1471(uint64_t, int64_t);
long param_1_1268(XDataObject *, IEnumSTATDATA **);
void param_2_1472(uint64_t, int64_t);
uint8_t * param_2_1473(uint64_t, int64_t);
long param_2_1474(XDataObject *, uint32_t, IEnumFORMATETC **);
void param_2_1475(uint64_t, int64_t);
uint8_t * param_2_1476(uint64_t, int64_t);
long param_1_1269(XOleObject *, IEnumOLEVERB **);
long param_1_1270(...);
long param_1_1271(XOleObject *, IOleClientSite **);
long param_2_1477(XOleObject *, uint32_t, IDataObject **);
void param_2_1478(uint64_t, int64_t);
uint8_t * param_2_1479(uint64_t, int64_t);
long param_2_1480(XDataObject *, tagFORMATETC *, tagSTGMEDIUM *);
void param_2_1481(uint64_t, int64_t);
uint8_t * param_2_1482(uint64_t, int64_t);
long param_2_1483(XDataObject *, tagFORMATETC *, tagSTGMEDIUM *);
void param_2_1484(uint64_t, int64_t);
uint8_t * param_2_1485(uint64_t, int64_t);
uint8_t * self_1387(COleServerDoc *);
COleServerItem * self_1388(COleServerDoc *);
long param_2_1486(XOleObject *, uint32_t, tagSIZE *);
void param_2_1487(uint64_t, int64_t);
uint8_t * param_2_1488(uint64_t, int64_t);
int param_1_1272(COleServerDoc *, CString *);
void param_1_1273(COleServerDoc *, tagRECT *);
void param_1_1274(COleServerDoc *, tagRECT *);
AFX_MSGMAP * self_1389(COleServerDoc *);
long param_2_1489(XOleObject *, uint32_t, uint32_t *);
long param_3_379(XOleObject *, uint32_t, uint32_t, IMoniker **);
long param_1_1275(...);
long param_2_1490(XOleObject *, uint32_t, uint16_t **);
long param_1_1276(XOleInPlaceActiveObject *, uint8_t **);
long param_1_1277(...);
int param_3_380(COleServerDoc *, tagSIZE *, tagSIZE *, tagRECT *);
long self_1390(XPersistStorage *);
long self_1391(XOleInPlaceObject *);
void param_2_1491(uint64_t, int64_t);
uint8_t * param_2_1492(uint64_t, int64_t);
long param_3_381(XOleObject *, IDataObject *, int, uint32_t);
void param_2_1493(uint64_t, int64_t);
void param_2_1494(uint64_t, int64_t);
uint8_t * param_2_1495(uint64_t, int64_t);
long param_1_1278(XPersistStorage *, IStorage *);
void param_2_1496(uint64_t, int64_t);
uint8_t * param_2_1497(uint64_t, int64_t);
long self_1392(...);
int self_1393(COleServerDoc *);
long self_1394(XOleObject *);
void param_2_1498(uint64_t, int64_t);
uint8_t * param_2_1499(uint64_t, int64_t);
long param_1_1279(XPersistStorage *, IStorage *);
void param_2_1500(uint64_t, int64_t);
uint8_t * param_2_1501(uint64_t, int64_t);
void param_1_1280(COleServerItem *, tagDVASPECT);
void self_1395(COleServerDoc *);
void param_1_1281(COleServerDoc *, uint16_t *);
void self_1396(COleServerDoc *);
void param_1_1282(COleServerDoc *, tagOLECLOSE);
uint8_t * param_2_1502(uint64_t, int64_t);
void self_1397(COleServerDoc *);
void param_1_1283(COleServerDoc *, int);
void param_1_1284(COleServerDoc *, int);
long param_1_1285(XOleInPlaceActiveObject *, int);
void param_2_1503(uint64_t, int64_t);
uint8_t * param_2_1504(uint64_t, int64_t);
void self_1398(COleServerDoc *);
uint8_t * param_2_1505(uint64_t, int64_t);
void self_1399(COleServerDoc *);
void param_1_1286(COleServerDoc *, int);
long param_1_1287(XOleInPlaceActiveObject *, int);
void param_2_1506(uint64_t, int64_t);
uint8_t * param_2_1507(uint64_t, int64_t);
COleServerItem * param_1_1288(COleServerDoc *, uint16_t *);
void param_1_1289(COleServerDoc *, IStorage *);
void param_2_1508(uint64_t, int64_t);
void param_1_1290(COleServerDoc *, IStorage *);
void param_2_1509(uint64_t, int64_t);
void param_3_382(COleServerDoc *, tagRECT *, IOleInPlaceUIWindow *, int);
void param_1_1291(COleServerDoc *, IStorage *);
void param_2_1510(uint64_t, int64_t);
void param_2_1511(COleServerDoc *, uint16_t *, uint16_t *);
void param_2_1512(uint64_t, int64_t);
void param_2_1513(uint64_t, int64_t);
void param_2_1514(COleServerDoc *, tagRECT *, tagRECT *);
void param_2_1515(COleServerDoc *, CFrameWnd *, int);
void param_1_1292(COleServerDoc *, int);
void param_4_442(COleServerItem *, COleServerItem *, int64_t, CObject *, tagDVASPECT);
int self_1400(COleServerDoc *);
uint8_t * param_2_1516(uint64_t, int64_t);
void param_1_1293(COleServerDoc *, CCmdUI *);
void param_1_1294(COleServerDoc *, CCmdUI *);
long param_1_1295(XDataObject *, tagFORMATETC *);
void param_2_1517(uint64_t, int64_t);
uint8_t * param_2_1518(uint64_t, int64_t);
long param_2_1519(XDataObject *, uint8_t *, void **);
long param_2_1520(XOleInPlaceActiveObject *, uint8_t *, void **);
long param_2_1521(XOleInPlaceObject *, uint8_t *, void **);
long param_2_1522(XOleObject *, uint8_t *, void **);
long self_1401(XOleInPlaceObject *);
void param_2_1523(uint64_t, int64_t);
uint8_t * param_2_1524(uint64_t, int64_t);
uint32_t self_1402(XDataObject *);
uint32_t self_1403(XOleInPlaceActiveObject *);
uint32_t self_1404(XOleInPlaceObject *);
uint32_t self_1405(XOleObject *);
void param_1_1296(COleServerDoc *, tagRECT *);
long param_3_383(XOleInPlaceActiveObject *, tagRECT *, IOleInPlaceUIWindow *, int);
void param_2_1525(uint64_t, int64_t);
uint8_t * param_2_1526(uint64_t, int64_t);
long param_2_1527(XPersistStorage *, IStorage *, int);
void param_2_1528(uint64_t, int64_t);
uint8_t * param_2_1529(uint64_t, int64_t);
long param_1_1297(XPersistStorage *, IStorage *);
void self_1406(COleServerDoc *);
int self_1407(COleServerDoc *);
int self_1408(COleServerDoc *);
void param_2_1530(uint64_t, int64_t);
int param_2_1531(COleServerDoc *, uint64_t);
long param_1_1298(XOleObject *, IOleClientSite *);
long param_1_1299(XOleObject *, tagLOGPALETTE *);
void param_2_1532(uint64_t, int64_t);
uint8_t * param_2_1533(uint64_t, int64_t);
long param_3_384(XDataObject *, tagFORMATETC *, tagSTGMEDIUM *, int);
void param_2_1534(uint64_t, int64_t);
uint8_t * param_2_1535(uint64_t, int64_t);
long param_2_1536(XOleObject *, uint32_t, tagSIZE *);
void param_2_1537(uint64_t, int64_t);
uint8_t * param_2_1538(uint64_t, int64_t);
long param_2_1539(XOleObject *, uint16_t *, uint16_t *);
void param_2_1540(uint64_t, int64_t);
uint64_t param_2_1541(uint64_t, int64_t);
long param_2_1542(XOleObject *, uint32_t, IMoniker *);
long param_2_1543(XOleInPlaceObject *, tagRECT *, tagRECT *);
void param_2_1544(uint64_t, int64_t);
uint8_t * param_2_1545(uint64_t, int64_t);
long param_1_1300(...);
void param_2_1546(uint64_t, int64_t);
uint8_t * param_2_1547(uint64_t, int64_t);
long self_1409(XOleInPlaceObject *);
void param_2_1548(uint64_t, int64_t);
uint8_t * param_2_1549(uint64_t, int64_t);
long param_1_1301(XOleObject *, uint32_t);
void param_2_1550(uint64_t, int64_t);
uint8_t * param_2_1551(uint64_t, int64_t);
long self_1410(XOleObject *);
void param_2_1552(uint64_t, int64_t);
uint8_t * param_2_1553(uint64_t, int64_t);
void param_2_1554(COleServerDoc *, uint32_t, CCmdUI *);
void param_2_1555(uint64_t, int64_t);
uint8_t * param_1_1302(uint8_t *);
CItemDataSource * self_1411(CItemDataSource *);
XDataObject * self_1412(XDataObject *);
XOleObject * self_1413(XOleObject *);
void self_1414(CItemDataSource *);
void * param_1_1303(CItemDataSource *, uint32_t);
void * param_1_1304(COleServerItem *, uint32_t);
uint32_t self_1415(XDataObject *);
long param_2_1556(XOleObject *, IAdviseSink *, uint32_t *);
void param_1_1305(COleServerItem *, int);
int param_1_1306(CMetaFileDC *, uint16_t *);
long param_4_443(XDataObject *, tagFORMATETC *, uint32_t, IAdviseSink *, uint32_t *);
long param_1_1307(XOleObject *, uint32_t);
uint32_t param_6_35(COleServerItem *, int *, uint64_t, uint32_t, uint32_t, tagRECT *);
void param_2_1557(uint64_t, int64_t);
long param_6_36(XOleObject *, long, tagMSG *, IOleClientSite *, long, uint8_t *, tagRECT *);
void param_2_1558(uint64_t, int64_t);
uint8_t * param_2_1559(uint64_t, int64_t);
long param_1_1308(XDataObject *, IEnumSTATDATA **);
long param_1_1309(XOleObject *, IEnumOLEVERB **);
long param_1_1310(XOleObject *, IOleClientSite **);
long param_2_1560(XOleObject *, uint32_t, IDataObject **);
void param_2_1561(uint64_t, int64_t);
uint8_t * param_2_1562(uint64_t, int64_t);
long param_2_1563(XDataObject *, tagFORMATETC *, tagSTGMEDIUM *);
long param_2_1564(XOleObject *, uint32_t, tagSIZE *);
void param_2_1565(uint64_t, int64_t);
uint8_t * param_2_1566(uint64_t, int64_t);
int param_1_1311(...);
IMoniker * param_1_1312(COleServerItem *, tagOLEGETMONIKER);
int self_1416(COleServerItem *);
int self_1417(COleServerItem *);
long self_1418(XOleObject *);
void param_2_1567(uint64_t, int64_t);
uint8_t * param_2_1568(uint64_t, int64_t);
void param_2_1569(COleServerItem *, OLE_NOTIFICATION, uint64_t);
void param_1_1313(COleServerItem *, long);
void self_1419(COleServerItem *);
COleDataSource * param_3_385(COleServerItem *, int, tagPOINT *, tagSIZE *);
void param_2_1570(uint64_t, int64_t);
void param_2_1571(uint64_t, int64_t);
int param_2_1572(COleServerItem *, tagDVASPECT, CSize *);
void self_1420(COleServerItem *);
int param_2_1573(COleServerItem *, COleDataObject *, int);
void self_1421(COleServerItem *);
int self_1422(COleServerItem *);
int param_2_1574(CItemDataSource *, tagFORMATETC *, CFile *);
int param_2_1575(CItemDataSource *, tagFORMATETC *, void **);
int param_3_386(CItemDataSource *, tagFORMATETC *, tagSTGMEDIUM *, int);
int param_2_1576(COleServerItem *, tagDVASPECT, CSize *);
void self_1423(COleServerItem *);
void self_1424(COleServerItem *);
long param_1_1314(XDataObject *, tagFORMATETC *);
long param_2_1577(XDataObject *, uint8_t *, void **);
uint32_t self_1425(XDataObject *);
long param_1_1315(XOleObject *, tagLOGPALETTE *);
void param_2_1578(uint64_t, int64_t);
uint8_t * param_2_1579(uint64_t, int64_t);
long param_3_387(XDataObject *, tagFORMATETC *, tagSTGMEDIUM *, int);
long param_2_1580(XOleObject *, uint32_t, tagSIZE *);
long self_1426(XOleObject *);
void param_2_1581(uint64_t, int64_t);
uint8_t * param_2_1582(uint64_t, int64_t);
CAfxOleSymbolTable * param_1_1316(CAfxOleSymbolTable *, int);
void self_1427(CAfxOleSymbolTable *);
int param_5_76(uint16_t **, uint16_t **, int, int, uint8_t *);
void param_2_1583(uint64_t, int64_t);
void param_2_1584(uint64_t, int64_t);
int param_10_2(uint8_t *, uint16_t *, uint16_t *, uint16_t *, OLE_APPTYPE, uint16_t **, uint16_t **, int, uint16_t *, uint16_t *);
void param_2_1585(uint64_t, int64_t);
int param_9_3(uint8_t *, uint16_t *, uint16_t *, uint16_t *, OLE_APPTYPE, uint16_t **, uint16_t **, int, uint16_t *);
int param_7_28(uint8_t *, uint16_t *, uint16_t *, uint16_t *, OLE_APPTYPE, uint16_t **, uint16_t **);
int param_4_444(uint16_t **, uint16_t **, int, uint8_t *);
void param_2_1586(uint64_t, int64_t);
void param_2_1587(uint64_t, int64_t);
int param_7_29(uint8_t *, uint16_t *, uint16_t *, uint16_t *, OLE_APPTYPE, uint16_t **, uint16_t **);
void param_2_1588(uint64_t, int64_t);
void param_2_1589(CAfxOleSymbolTable *, int, uint16_t *);
int param_8_14(CAfxOleSymbolTable *, uint8_t *, uint16_t *, uint16_t *, uint16_t *, int, uint16_t *, uint16_t *);
void param_2_1590(uint64_t, int64_t);
void param_2_1591(uint64_t, int64_t);
void param_2_1592(uint64_t, int64_t);
void param_2_1593(uint64_t, int64_t);
void param_2_1594(uint64_t, int64_t);
void param_2_1595(uint64_t, int64_t);
int param_4_445(COleTemplateServer *, uint32_t, int, void *, AFX_CMDHANDLERINFO *);
CCmdTarget * self_1428(COleTemplateServer *);
int self_1429(COleTemplateServer *);
int self_1430(COleTemplateServer *);
void param_2_1596(uint64_t, int64_t);
void param_2_1597(uint64_t, int64_t);
void param_2_1598(uint64_t, int64_t);
void param_3_388(COleTemplateServer *, OLE_APPTYPE, uint16_t **, uint16_t **);
void param_2_1599(uint64_t, int64_t);
void param_2_1600(uint64_t, int64_t);
void param_2_1601(uint64_t, int64_t);
void param_2_1602(uint64_t, int64_t);
void param_2_1603(uint64_t, int64_t);
int param_3_389(COleClientItem *, long, CView *, tagMSG *);
uint8_t * param_2_1604(uint64_t, int64_t);
uint8_t * param_2_1605(uint64_t, int64_t);
COleClientItem * param_1_1317(COleDocument *, CWnd *);
COleClientItem * param_1_1318(COleDocument *, CView *);
int param_1_1319(COleClientItem *, long);
void param_6_37(COleClientItem *, CMenu *, uint32_t, uint32_t, uint32_t, uint32_t);
int param_4_446(CMenu *, uint32_t, uint16_t *, int, uint32_t);
void self_1431(COleDocument *);
void param_2_1606(uint64_t, int64_t);
void self_1432(COleDocument *);
void param_2_1607(uint64_t, int64_t);
void self_1433(COleDocument *);
void param_2_1608(uint64_t, int64_t);
void param_1_1320(COleDocument *, CCmdUI *);
void param_1_1321(COleDocument *, CCmdUI *);
void param_1_1322(COleDocument *, CCmdUI *);
void param_1_1323(COleDocument *, CCmdUI *);
void param_1_1324(COleDocument *, CCmdUI *);
CInnerUnknown * self_1434(CInnerUnknown *);
uint32_t self_1435(CInnerUnknown *);
void self_1436(CCmdTarget *);
IUnknown * self_1437(CCmdTarget *);
long param_2_1609(...);
uint32_t self_1438(CInnerUnknown *);
CEnumOleVerb * param_2_1610(CEnumOleVerb *, void *, uint32_t);
void self_1439(CEnumOleVerb *);
void * param_1_1325(CEnumOleVerb *, uint32_t);
int param_4_447(CCmdTarget *, long, tagMSG *, uint8_t *, tagRECT *);
int param_1_1326(...);
void param_2_1611(uint64_t, int64_t);
void param_2_1612(uint64_t, int64_t);
AFX_INTERFACEMAP * self_1440(CEnumOleVerb *);
int param_1_1327(CEnumOleVerb *, void *);
CReObject * param_1_1328(CReObject *, CRichEditCntrItem *);
CReObject * self_1441(CReObject *);
CRichEditCntrItem * param_2_1613(CRichEditCntrItem *, uint8_t *, CRichEditDoc *);
void param_2_1614(uint64_t, int64_t);
CRichEditDoc * self_1442(CRichEditDoc *);
CRichEditView * self_1443(CRichEditView *);
XRichEditOleCallback * self_1444(XRichEditOleCallback *);
void self_1445(CReObject *);
uint64_t param_2_1615(uint64_t, int64_t);
void self_1446(CRichEditCntrItem *);
void self_1447(CRichEditDoc *);
void self_1448(CRichEditView *);
void * param_1_1329(CRichEditDoc *, uint32_t);
int param_3_390(CRichEditCntrItem *, uint16_t *, uint8_t *, uint8_t *);
uint32_t self_1449(XRichEditOleCallback *);
void param_1_1330(CRichEditView *, CDialog *);
int self_1450(CRichEditCntrItem *);
int self_1451(CRichEditView *);
void self_1452(CRect *);
int param_1_1331(...);
CRichEditCntrItem * param_1_1332(CRichEditDoc *, uint8_t *);
void param_2_1616(uint64_t, int64_t);
CObject * CRichEditCntrItem_CreateObject(void);
void param_2_1617(uint64_t, int64_t);
CObject * CRichEditView_CreateObject(void);
void param_2_1618(uint64_t, int64_t);
void self_1453(CRichEditDoc *);
void param_2_1619(uint64_t, int64_t);
void self_1454(CRichEditView *);
long param_1_1333(XRichEditOleCallback *, IOleObject *);
void self_1455(CRichEditDoc *);
void param_3_391(...);
void param_2_1620(uint64_t, int64_t);
uint64_t param_2_1621(uint64_t, int64_t);
uint32_t param_4_448(uint64_t, uchar *, long, long *);
uint8_t * param_2_1622(uint64_t, int64_t);
uint8_t * param_2_1623(uint64_t, int64_t);
void self_1456(CRichEditCtrl *);
long param_2_1624(CRichEditView *, uint32_t, uint8_t *);
int param_1_1334(CRichEditView *, uint8_t *);
int param_3_392(CRichEditView *, uint16_t *, int, int);
long param_2_1625(CRichEditCtrl *, uint32_t, uint8_t *);
int param_1_1335(CRichEditView *, uint8_t *);
int param_3_393(CRichEditView *, uint16_t *, int, int);
long param_2_1626(CRichEditCtrl *, uint8_t *, int);
CRichEditView * self_1457(CRichEditCntrItem *);
uint8_t * self_1458(CRichEditView *);
uint64_t param_1_1336(CRichEditCtrl *, long);
IOleClientSite * self_1459(CRichEditCntrItem *);
long param_3_394(XRichEditOleCallback *, uint8_t *, uint32_t, IDataObject **);
long param_4_449(XRichEditOleCallback *, uint16_t, IOleObject *, uint8_t *, uint8_t **);
long param_3_395(XRichEditOleCallback *, int, uint32_t, uint32_t *);
void * self_1460(COlePasteSpecialDialog *);
COleClientItem * param_1_1337(CRichEditDoc *, CWnd *);
CRichEditCntrItem * self_1461(CRichEditView *);
void param_2_1627(uint64_t, int64_t);
long param_3_396(XRichEditOleCallback *, IOleInPlaceFrame **, IOleInPlaceUIWindow **, tagOIFI *);
AFX_INTERFACEMAP * self_1462(CRichEditView *);
AFX_MSGMAP * self_1463(CRichEditView *);
int self_1464(CRichEditCtrl *);
long param_1_1338(XRichEditOleCallback *, IStorage **);
void self_1465(CRichEditView *);
void self_1466(CRichEditView *);
uint8_t * self_1467(CRichEditView *);
COleClientItem * param_1_1339(CRichEditDoc *, CView *);
void self_1468(CRichEditView *);
int self_1469(CRichEditView *);
CRuntimeClass * self_1470(CRichEditCntrItem *);
CRuntimeClass * self_1471(CRichEditDoc *);
CRuntimeClass * self_1472(CRichEditView *);
void param_1_1340(CRichEditCtrl *, uint8_t *);
CRichEditCntrItem * self_1473(CRichEditView *);
void param_2_1628(uint64_t, int64_t);
uint8_t * self_1474(CRichEditDoc *);
int self_1475(CRichEditDoc *);
long self_1476(CRichEditCtrl *);
CRichEditView * self_1477(CRichEditDoc *);
long param_3_397(CRichEditCntrItem *, IOleInPlaceFrame **, IOleInPlaceUIWindow **, tagOIFI *);
long param_3_398(CRichEditView *, IOleInPlaceFrame **, IOleInPlaceUIWindow **, tagOIFI *);
void param_2_1629(CRichEditCtrl *, int, int);
void param_1_1341(CRichEditView *, uint16_t *);
void param_2_1630(uint64_t, int64_t);
void param_2_1631(uint64_t, int64_t);
uint64_t param_2_1632(uint64_t, int64_t);
long param_1_1342(CRichEditView *, CRichEditCntrItem *);
void param_2_1633(uint64_t, int64_t);
void self_1478(CRichEditDoc *);
int self_1479(CRichEditCntrItem *);
int self_1480(CRichEditDoc *);
int param_1_1343(uint16_t);
int param_1_1344(CRichEditView *, CObject *);
void param_1_1345(CRichEditCtrl *, long);
CRichEditCntrItem * param_1_1346(CRichEditDoc *, IOleObject *);
void param_1_1347(CRichEditCntrItem *, int);
void self_1481(CRichEditDoc *);
int self_1482(CFindReplaceDialog *);
void param_2_1634(CWnd *, tagRECT *, int);
void param_2_1635(CRichEditView *, CDC *, CPrintInfo *);
void self_1483(CRichEditView *);
void self_1484(CRichEditView *);
void self_1485(CRichEditView *);
void param_2_1636(CRichEditView *, uint32_t, uint32_t);
void self_1486(CRichEditView *);
void self_1487(CRichEditView *);
void self_1488(CRichEditView *);
void param_1_1348(CRichEditView *, uint32_t);
int param_1_1349(CRichEditView *, tagCREATESTRUCTW *);
void param_1_1350(CRichEditCntrItem *, int);
void self_1489(CRichEditView *);
void param_1_1351(CRichEditView *, uint16_t *);
void param_2_1637(uint64_t, int64_t);
void param_1_1352(CRichEditView *, uint8_t *);
void self_1490(CRichEditView *);
void param_1_1353(CRichEditView *, int);
void param_2_1638(uint64_t, int64_t);
void param_2_1639(uint64_t, int64_t);
void param_2_1640(uint64_t, int64_t);
void self_1491(CRichEditView *);
void self_1492(CRichEditView *);
void param_2_1641(uint64_t, int64_t);
void param_2_1642(uint64_t, int64_t);
void self_1493(CRichEditView *);
void param_2_1643(uint64_t, int64_t);
void param_2_1644(uint64_t, int64_t);
void self_1494(CRichEditView *);
void self_1495(CRichEditView *);
void self_1496(CRichEditView *);
void self_1497(CRichEditView *);
void param_2_1645(CRichEditView *, CDC *, CPrintInfo *);
void param_4_450(CRichEditView *, uint16_t *, int, int, int);
int64_t param_2_1646(CRichEditView *, uint64_t, int64_t);
void param_2_1647(uint64_t, int64_t);
void param_2_1648(uint64_t, int64_t);
void param_2_1649(uint64_t, int64_t);
void param_2_1650(uint64_t, int64_t);
void param_2_1651(uint64_t, int64_t);
void self_1498(CRichEditView *);
void param_2_1652(uint64_t, int64_t);
void self_1499(CRichEditView *);
void self_1500(CRichEditView *);
void param_2_1653(uint64_t, int64_t);
void param_2_1654(uint64_t, int64_t);
uint64_t param_2_1655(uint64_t, int64_t);
void param_3_399(CRichEditView *, uint32_t, uint32_t, uint32_t);
void param_1_1354(CRichEditView *, uint16_t);
void self_1501(CRichEditView *);
void self_1502(CRichEditView *);
void self_1503(CRichEditView *);
void param_2_1656(CRichEditView *, CDC *, CPrintInfo *);
void param_2_1657(CRichEditView *, CDC *, CPrintInfo *);
void param_1_1355(...);
void param_4_451(CRichEditView *, uint16_t *, uint16_t *, int, int);
void param_2_1658(uint64_t, int64_t);
void param_5_77(CRichEditView *, uint16_t *, int, int, int, uint16_t *);
void param_2_1659(CRichEditView *, tagNMHDR *, int64_t *);
void param_1_1356(CRichEditView *, uint16_t *);
void param_1_1357(CRichEditView *, CCmdUI *);
void param_1_1358(CRichEditView *, CCmdUI *);
void param_3_400(CRichEditView *, CCmdUI *, uint32_t, uint32_t);
void param_1_1359(CRichEditView *, CCmdUI *);
void param_1_1360(CRichEditView *, CCmdUI *);
void param_1_1361(CRichEditView *, CCmdUI *);
void param_1_1362(CRichEditView *, CCmdUI *);
void param_1_1363(CRichEditView *, CCmdUI *);
void param_1_1364(CRichEditView *, CCmdUI *);
void param_1_1365(CRichEditView *, CCmdUI *);
void param_2_1660(CRichEditView *, CCmdUI *, uint16_t);
void param_1_1366(CRichEditView *, CCmdUI *);
void param_1_1367(CRichEditView *, CCmdUI *);
void param_1_1368(CRichEditView *, CCmdUI *);
int param_2_1661(...);
void param_1_1369(CRichEditDoc *, CFrameWnd *);
int param_1_1370(...);
long param_5_78(CRichEditView *, CDC *, tagRECT *, long, long, int);
long param_3_401(CRichEditView *, CDC *, long, long);
long param_5_79(CRichEditView *, IDataObject *, uint16_t *, uint32_t, int, void *);
void param_2_1662(uint64_t, int64_t);
long param_5_80(XRichEditOleCallback *, IDataObject *, uint16_t *, uint32_t, int, void *);
long param_3_402(XRichEditOleCallback *, uint8_t *, IStorage *, long);
long param_2_1663(XRichEditOleCallback *, uint8_t *, void **);
uint32_t self_1504(XRichEditOleCallback *);
int param_3_403(CRichEditView *, uint16_t *, int, int);
void param_1_1371(CRichEditDoc *, CArchive *);
void param_1_1372(CRichEditView *, CArchive *);
void param_2_1664(CRichEditView *, uint32_t *);
void param_1_1373(CRichEditCntrItem *, tagDVASPECT);
uint32_t param_1_1374(CRichEditCtrl *, uint32_t);
void param_1_1375(CRichEditView *, CRect *);
void param_1_1376(CRichEditDoc *, int);
void param_1_1377(CRichEditCtrl *, int);
int param_1_1378(CRichEditCtrl *, IRichEditOleCallback *);
void param_2_1665(CRichEditCtrl *, uint16_t, uint32_t);
void param_2_1666(CRichEditView *, uint64_t);
int param_1_1379(CRichEditView *, uint8_t *);
void param_2_1667(CRichEditDoc *, uint16_t *, int);
void param_1_1380(CRichEditCtrl *, uint8_t *);
int param_2_1668(CRichEditCtrl *, CDC *, long);
int param_2_1669(CRichEditCtrl *, uint8_t *, long);
void param_1_1381(CRichEditDoc *, uint16_t *);
long param_1_1382(CRichEditCntrItem *, int);
long param_1_1383(CRichEditView *, int);
long param_1_1384(XRichEditOleCallback *, int);
void param_2_1670(CRichEditView *, CArchive *, int);
long param_2_1671(CRichEditCtrl *, int, uint8_t *);
long param_2_1672(CRichEditCtrl *, int, uint8_t *);
void param_1_1385(CRichEditCntrItem *, uint8_t *);
void param_1_1386(CRichEditView *, uint16_t *);
void self_1505(CRichEditDoc *);
void param_2_1673(uint64_t, int64_t);
void self_1506(CRichEditView *);
void param_2_1674(uint64_t, int64_t);
void param_2_1675(CFile *, void *, uint32_t);
CTypeLibCacheMap * self_1507(CTypeLibCacheMap *);
void self_1508(CTypeLibCacheMap *);
void * param_1_1387(CTypeLibCacheMap *, uint32_t);
CTypeLibCache * param_1_1388(...);
void param_2_1676(uint64_t, int64_t);
void param_2_1677(CTypeLibCache *, uint32_t, ITypeLib *);
void param_3_404(...);
void self_1509(CCmdTarget *);
long param_3_405(CCmdTarget *, uint32_t, uint8_t *, ITypeInfo **);
void param_2_1678(uint64_t, int64_t);
void self_1510(CTypeLibCache *);
int param_2_1679(CTypeLibCache *, uint32_t, ITypeLib **);
int param_3_406(...);
void self_1511(CMonikerFile *);
void self_1512(uint8_t *);
uint8_t * param_1_1389(uint8_t *, IBindCtx *);
int param_5_81(...);
void param_2_1680(uint64_t, int64_t);
int param_5_82(...);
void param_2_1681(...);
void param_2_1682(uint64_t, int64_t);
void self_1513(CMonikerFile *);
IBindHost * CMonikerFile_CreateBindHost(void);
long param_4_452(uint8_t *, uint16_t *, IBindCtx *, IMoniker **, uint32_t);
void self_1514(uint8_t *);
int param_1_1390(CMonikerFile *, CFileException *);
uint8_t * param_2_1683(uint64_t, int64_t);
void self_1515(CMonikerFile *);
long param_5_83(...);
int param_5_84(CMonikerFile *, IMoniker *, IBindHost *, IBindStatusCallback *, IBindCtx *, CFileException *);
int param_5_85(CMonikerFile *, uint16_t *, IBindHost *, IBindStatusCallback *, IBindCtx *, CFileException *);
int param_2_1684(CMonikerFile *, IMoniker *, CFileException *);
void param_2_1685(uint64_t, int64_t);
void param_2_1686(uint64_t, int64_t);
int param_2_1687(CMonikerFile *, uint16_t *, CFileException *);
void param_2_1688(uint64_t, int64_t);
void param_2_1689(uint64_t, int64_t);
int param_1_1391(CMonikerFile *, CFileException *);
uint64_t param_2_1690(uint64_t, int64_t);
long param_2_1691(...);
uint32_t self_1516(uint8_t *);
void self_1517(uint8_t *);
void self_1518(uint8_t *);
COleDateTime * param_1_1392(...);
void self_1519(CDateTimeCtrl *);
void self_1520(CMonthCalCtrl *);
int param_2_1692(CTime *, int64_t *);
int param_2_1693(CTime *, int64_t *);
void * param_1_1393(CDateTimeCtrl *, uint32_t);
void * param_1_1394(CMonthCalCtrl *, uint32_t);
int param_4_453(CDateTimeCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
int param_4_454(CMonthCalCtrl *, uint32_t, tagPOINT *, CWnd *, uint32_t);
int param_4_455(CMonthCalCtrl *, uint32_t, tagRECT *, CWnd *, uint32_t);
void param_4_456(CDataExchange *, COleDateTime *, COleDateTime *, COleDateTime *);
void param_4_457(CDataExchange *, CTime *, CTime *, CTime *);
void param_4_458(CDataExchange *, COleDateTime *, COleDateTime *, COleDateTime *);
void param_4_459(CDataExchange *, CTime *, CTime *, CTime *);
void param_3_407(CDataExchange *, int, COleDateTime *);
void param_3_408(CDataExchange *, int, CTime *);
void param_3_409(CDataExchange *, int, COleDateTime *);
void param_3_410(CDataExchange *, int, CTime *);
int param_1_1395(CMonthCalCtrl *, COleDateTime *);
int param_1_1396(CMonthCalCtrl *, CTime *);
int param_1_1397(CMonthCalCtrl *, int *);
int param_1_1398(CMonthCalCtrl *, tagRECT *);
int param_3_411(...);
int param_3_412(...);
int param_3_413(...);
uint32_t param_2_1694(...);
uint32_t param_2_1695(...);
uint32_t param_2_1696(...);
uint32_t param_2_1697(...);
uint32_t param_2_1698(...);
CRuntimeClass * self_1521(CDateTimeCtrl *);
CRuntimeClass * self_1522(CMonthCalCtrl *);
int param_2_1699(...);
int param_2_1700(...);
int param_2_1701(...);
int param_1_1399(CDateTimeCtrl *, COleDateTime *);
uint32_t param_1_1400(CDateTimeCtrl *, CTime *);
int param_1_1401(CMonthCalCtrl *, COleDateTime *);
int param_1_1402(CMonthCalCtrl *, CTime *);
int param_1_1403(CMonthCalCtrl *, COleDateTime *);
int param_1_1404(CMonthCalCtrl *, CTime *);
int param_2_1702(CMonthCalCtrl *, int, uint32_t *);
int param_2_1703(CMonthCalCtrl *, int, int *);
int param_2_1704(CDateTimeCtrl *, COleDateTime *, COleDateTime *);
int param_2_1705(CDateTimeCtrl *, CTime *, CTime *);
int param_2_1706(CMonthCalCtrl *, COleDateTime *, COleDateTime *);
int param_2_1707(CMonthCalCtrl *, CTime *, CTime *);
int param_2_1708(...);
int param_2_1709(CMonthCalCtrl *, COleDateTime *, COleDateTime *);
int param_2_1710(CMonthCalCtrl *, CTime *, CTime *);
int param_2_1711(...);
int param_1_1405(CDateTimeCtrl *, COleDateTime *);
int param_1_1406(CDateTimeCtrl *, uint8_t *);
int param_1_1407(CDateTimeCtrl *, CTime *);
void param_1_1408(CMonthCalCtrl *, COleDateTime *);
void param_1_1409(CMonthCalCtrl *, CTime *);
int param_1_1410(CMonthCalCtrl *, int);
CHtmlView * self_1523(CHtmlView *);
void param_2_1712(uint64_t, int64_t);
COleSafeArray * self_1524(COleSafeArray *);
COleVariant * param_1_1411(...);
void self_1525(CHtmlView *);
void * param_1_1412(CHtmlView *, uint32_t);
void param_7_30(CHtmlView *, IDispatch *, tagVARIANT *, tagVARIANT *, tagVARIANT *, tagVARIANT *, tagVARIANT *, int *);
void param_2_1713(uint64_t, int64_t);
void param_2_1714(uint64_t, int64_t);
void param_2_1715(uint64_t, int64_t);
void param_2_1716(uint64_t, int64_t);
void param_2_1717(uint64_t, int64_t);
int param_7_31(CHtmlView *, uint16_t *, uint16_t *, uint32_t, tagRECT *, CWnd *, uint32_t, CCreateContext *);
CObject * CHtmlView_CreateObject(void);
void param_2_1718(uint64_t, int64_t);
void param_2_1719(CHtmlView *, IDispatch *, tagVARIANT *);
void param_2_1720(uint64_t, int64_t);
void param_4_460(CHtmlView *, OLECMDID, OLECMDEXECOPT, tagVARIANT *, tagVARIANT *);
int self_1526(CHtmlView *);
IDispatch * self_1527(CHtmlView *);
int self_1528(CHtmlView *);
IDispatch * self_1529(CHtmlView *);
AFX_EVENTSINKMAP * self_1530(CHtmlView *);
void self_1531(CHtmlView *);
int self_1532(CHtmlView *);
long self_1533(CHtmlView *);
IDispatch * self_1534(CHtmlView *);
long self_1535(CHtmlView *);
void self_1536(CHtmlView *);
void self_1537(CHtmlView *);
int self_1538(CHtmlView *);
AFX_MSGMAP * self_1539(CHtmlView *);
int self_1540(CHtmlView *);
IDispatch * self_1541(CHtmlView *);
uint16_t * param_1_1413(CHtmlView *, uint16_t *);
void param_2_1721(uint64_t, int64_t);
int param_2_1722(CHtmlView *, uint16_t *, CString *);
void param_2_1723(uint64_t, int64_t);
void param_2_1724(uint64_t, int64_t);
tagREADYSTATE self_1542(CHtmlView *);
int self_1543(CHtmlView *);
int self_1544(CHtmlView *);
CRuntimeClass * self_1545(CHtmlView *);
int self_1546(CHtmlView *);
int self_1547(CHtmlView *);
int self_1548(CHtmlView *);
int self_1549(CHtmlView *);
long self_1550(CHtmlView *);
int self_1551(CHtmlView *);
void self_1552(CHtmlView *);
int self_1553(CHtmlView *);
int param_1_1414(CHtmlView *, uint32_t);
void param_2_1725(uint64_t, int64_t);
int param_1_1415(CHtmlView *, uint16_t *);
void param_2_1726(uint64_t, int64_t);
void param_6_38(CHtmlView *, uint16_t *, uint32_t, uint16_t *, uint16_t *, void *, uint32_t);
void param_2_1727(uint64_t, int64_t);
void param_2_1728(uint64_t, int64_t);
void param_2_1729(uint64_t, int64_t);
void param_2_1730(uint64_t, int64_t);
void param_2_1731(uint64_t, int64_t);
void param_5_86(CHtmlView *, uint16_t *, uint32_t, CByteArray *, uint16_t *, uint16_t *);
void param_2_1732(uint64_t, int64_t);
void param_2_1733(uint64_t, int64_t);
void param_2_1734(uint64_t, int64_t);
void param_2_1735(uint64_t, int64_t);
void param_2_1736(uint64_t, int64_t);
void param_3_414(CHtmlView *, uint8_t *, uint32_t, uint16_t *);
void param_2_1737(uint64_t, int64_t);
void param_2_1738(uint64_t, int64_t);
void param_2_1739(uint64_t, int64_t);
void param_2_1740(uint64_t, int64_t);
void param_6_39(CHtmlView *, uint16_t *, uint32_t, uint16_t *, uint16_t *, void *, uint32_t);
void param_2_1741(uint64_t, int64_t);
void param_2_1742(uint64_t, int64_t);
void param_2_1743(uint64_t, int64_t);
void param_2_1744(uint64_t, int64_t);
void param_2_1745(uint64_t, int64_t);
void param_2_1746(CHtmlView *, IDispatch *, tagVARIANT *);
void param_2_1747(uint64_t, int64_t);
void param_6_40(CHtmlView *, uint16_t *, uint32_t, uint16_t *, CByteArray *, uint16_t *, int *);
void self_1554(CHtmlView *);
void self_1555(CHtmlView *);
void param_2_1748(CHtmlView *, IDispatch **, int *);
void param_3_415(CHtmlView *, uint32_t, int, int);
void param_1_1416(CHtmlView *, uint16_t *);
void param_2_1749(CHtmlView *, uint16_t *, tagVARIANT *);
void param_2_1750(uint64_t, int64_t);
OLECMDF param_1_1417(CHtmlView *, OLECMDID);
COccManager * self_1556(COccManager *);
void param_1_1418(COccManager *, CWnd *);
COleControlContainer * param_1_1419(COccManager *, CWnd *);
void param_2_1751(uint64_t, int64_t);
void param_2_1752(uint64_t, int64_t);
void param_2_1753(uint64_t, int64_t);
int param_3_416(COccManager *, CWnd *, void *, uint8_t *);
int param_3_417(...);
COleControlSite * param_1_1420(COccManager *, COleControlContainer *);
void param_2_1754(uint64_t, int64_t);
int param_4_461(COccManager *, CCmdTarget *, uint32_t, AFX_EVENT *, AFX_CMDHANDLERINFO *);
void param_1_1421(COccManager *, uint8_t *);
DLGTEMPLATE * param_2_1755(COccManager *, uint8_t *, DLGTEMPLATE *);
CWnd * param_1_1422(CDataExchange *, int);
DLGTEMPLATE * param_2_1756(...);
DLGITEMTEMPLATE * param_1_1423(DLGTEMPLATE *);
DLGITEMTEMPLATE * param_2_1757(DLGITEMTEMPLATE *, int);
AFX_EVENTSINKMAP_ENTRY * param_2_1758(CCmdTarget *, uint32_t, AFX_EVENT *);
int param_3_418(...);
uint8_t * param_2_1759(uint64_t, int64_t);
CEnumUnknown * param_2_1760(CEnumUnknown *, void *, uint32_t);
CFont * self_1557(CFont *);
COleControlContainer * param_1_1424(COleControlContainer *, CWnd *);
XOleContainer * self_1558(XOleContainer *);
XOleIPFrame * self_1559(XOleIPFrame *);
void self_1560(CEnumUnknown *);
void self_1561(CFont *);
void self_1562(COleControlContainer *);
void param_2_1761(uint64_t, int64_t);
void param_2_1762(uint64_t, int64_t);
uint8_t * param_2_1763(uint64_t, int64_t);
void * param_1_1425(CEnumUnknown *, uint32_t);
void * param_1_1426(COleControlContainer *, uint32_t);
uint32_t self_1563(XOleContainer *);
uint32_t self_1564(XOleIPFrame *);
void param_2_1764(COleControlContainer *, int, uint32_t);
void param_3_419(COleControlContainer *, int, int, int);
int param_10_3(COleControlContainer *, CWnd *, uint8_t *, uint16_t *, uint32_t, tagRECT *, uint32_t, CFile *, int, uint16_t *, COleControlSite **);
int param_11_2(...);
uint8_t * param_2_1765(uint64_t, int64_t);
int param_9_4(CWnd *, uint8_t *, uint16_t *, uint32_t, tagRECT *, CWnd *, uint32_t, CFile *, int, uint16_t *);
int param_10_4(CWnd *, uint8_t *, uint16_t *, uint32_t, tagPOINT *, tagSIZE *, CWnd *, uint32_t, CFile *, int, uint16_t *);
int param_9_5(CWnd *, uint16_t *, uint16_t *, uint32_t, tagRECT *, CWnd *, uint32_t, CFile *, int, uint16_t *);
void param_1_1427(COleControlContainer *, CFont *);
void param_2_1766(uint64_t, int64_t);
void param_2_1767(uint64_t, int64_t);
int param_1_1428(CGdiObject *, int);
long param_2_1768(...);
void param_2_1769(uint64_t, int64_t);
uint8_t * param_2_1770(uint64_t, int64_t);
COleControlSite * param_1_1429(COleControlContainer *, uint32_t);
void param_1_1430(COleControlContainer *, int);
int param_3_420(COleControlContainer *, COleControlSite *, long, tagVARIANT *);
void param_2_1771(uint64_t, int64_t);
void param_2_1772(uint64_t, int64_t);
AFX_DISPMAP * self_1565(COleControlContainer *);
CWnd * param_1_1431(COleControlContainer *, int);
void param_2_1773(COleControlContainer *, int, uint8_t **);
uint32_t param_3_421(COleControlContainer *, int, int *, int);
int param_3_422(COleControlContainer *, int, uint16_t *, int);
AFX_INTERFACEMAP * self_1566(CEnumUnknown *);
AFX_INTERFACEMAP * self_1567(COleControlContainer *);
int param_1_1432(CFont *, tagLOGFONTW *);
long param_1_1433(XOleIPFrame *, uint8_t **);
int self_1568(CWnd *);
uint8_t * param_2_1774(uint64_t, int64_t);
uint32_t param_1_1434(COleControlContainer *, int);
uint64_t param_2_1775(uint64_t, int64_t);
int param_1_1435(CEnumConnections *, void *);
void param_1_1436(COleControlContainer *, COleControlSite *);
void param_1_1437(COleControlContainer *, COleControlSite *);
long param_2_1776(XOleContainer *, uint8_t *, void **);
long param_2_1777(XOleIPFrame *, uint8_t *, void **);
uint32_t self_1569(XOleContainer *);
uint32_t self_1570(XOleIPFrame *);
void param_2_1778(COleControlContainer *, int, int);
int64_t param_4_462(COleControlContainer *, int, uint32_t, uint64_t, int64_t);
long param_2_1779(XOleIPFrame *, IOleInPlaceActiveObject *, uint16_t *);
void param_3_423(COleControlContainer *, int, uint32_t, int);
void param_2_1780(COleControlContainer *, int, uint16_t *);
uint8_t param_2_1781(CDynamicAccessor *, uint64_t, uint16_t **);
uint8_t param_2_1782(CDynamicAccessor *, uint64_t, tagDBDATE *);
uint8_t param_2_1783(CDynamicAccessor *, uint64_t, tagDBTIMESTAMP *);
uint8_t param_2_1784(CDynamicAccessor *, uint64_t, tagDB_NUMERIC *);
uint8_t param_2_1785(CDynamicAccessor *, uint64_t, char *);
uint8_t param_2_1786(CDynamicAccessor *, uint64_t, uint16_t *);
uint8_t param_2_1787(CDynamicAccessor *, uint64_t, uint32_t *);
uint8_t param_2_1788(CDynamicAccessor *, uint64_t, uint16_t **);
uint8_t param_2_1789(CDynamicAccessor *, uint64_t, tagDEC *);
AFX_EVENT * param_1_1438(AFX_EVENT *, int);
AFX_EVENT * param_5_87(AFX_EVENT *, int, long, tagDISPPARAMS *, tagEXCEPINFO *, uint32_t *);
CDataBoundProperty * param_3_424(CDataBoundProperty *, CDataBoundProperty *, long, uint16_t);
CDataSourceControl * param_1_1439(CDataSourceControl *, COleControlSite *);
COleControlSite * param_1_1440(COleControlSite *, COleControlContainer *);
COleVariant * param_1_1441(COleVariant *, COleCurrency *);
COleVariant * param_1_1442(COleVariant *, COleDateTime *);
COleVariant * param_1_1443(COleVariant *, uchar);
COleVariant * param_1_1444(COleVariant *, float);
COleVariant * param_1_1445(COleVariant *, double);
CRowset * param_1_1446(CRowset *, IRowset *);
void param_2_1790(uint64_t, int64_t);
void param_2_1791(uint64_t, int64_t);
INotifyDBEvents * self_1571(INotifyDBEvents *);
XAmbientProps * self_1572(XAmbientProps *);
XBoundObjectSite * self_1573(XBoundObjectSite *);
XEventSink * self_1574(XEventSink *);
XNotifyDBEvents * self_1575(XNotifyDBEvents *);
XOleClientSite * self_1576(XOleClientSite *);
XOleControlSite * self_1577(XOleControlSite *);
XOleIPSite * self_1578(XOleIPSite *);
XPropertyNotifySink * self_1579(XPropertyNotifySink *);
XRowsetNotify * self_1580(XRowsetNotify *);
void self_1581(CDataSourceControl *);
void param_2_1792(uint64_t, int64_t);
uint8_t * param_2_1793(uint64_t, int64_t);
void self_1582(CManualAccessor *);
void self_1583(COleControlSite *);
void self_1584(COleDispatchDriver *);
void param_2_1794(uint64_t, int64_t);
uint64_t param_2_1795(uint64_t, int64_t);
void self_1585(CRowset *);
void * param_1_1447(COleControlSite *, uint32_t);
long param_3_425(XNotifyDBEvents *, uint32_t, uint32_t, tagDBNOTIFYREASON *);
uint32_t self_1586(XAmbientProps *);
uint32_t self_1587(XBoundObjectSite *);
uint32_t self_1588(XOleClientSite *);
uint32_t self_1589(XOleControlSite *);
uint32_t self_1590(XOleIPSite *);
long param_1_1448(CAccessorBase *, int);
void self_1591(COleControlSite *);
void param_11_3(tagDBBINDING *, uint64_t, uint16_t, uint64_t, uchar, uchar, uint32_t, uint64_t, uint64_t, uint64_t, tagDBOBJECT *);
void self_1592(...);
long param_1_1449(...);
void param_2_1796(uint64_t, int64_t);
void param_2_1797(uint64_t, int64_t);
long param_1_1450(CManualAccessor *, IUnknown *);
void param_2_1798(uint64_t, int64_t);
void param_4_463(COleControlSite *, long, uint16_t, uint16_t *, CWnd *);
long param_5_88(tagDBBINDING *, uint64_t, uint64_t *, uint64_t, IAccessor *);
void param_2_1799(CDataSourceControl *, CDataBoundProperty *, int);
void param_2_1800(CDataSourceControl *, COleControlSite *, int);
void param_2_1801(COleControlSite *, long, CWnd *);
long param_3_426(XNotifyDBEvents *, uint32_t, uint32_t, tagDBNOTIFYREASON *);
void self_1593(CDynamicAccessor *);
uint32_t param_2_1802(COleControlSite *, uint8_t *, IUnknown *);
int param_2_1803(CDataSourceControl *, tagDBCOLUMNID *, tagDBCOLUMNID *);
long param_3_427(CManualAccessor *, uint64_t, void *, uint64_t);
long param_9_6(COleControlSite *, CWnd *, uint8_t *, uint16_t *, uint32_t, tagRECT *, uint32_t, CFile *, int, uint16_t *);
long param_10_5(COleControlSite *, CWnd *, uint8_t *, uint16_t *, uint32_t, tagPOINT *, tagSIZE *, uint32_t, CFile *, int, uint16_t *);
void param_2_1804(uint64_t, int64_t);
long param_4_464(COleControlSite *, uint8_t *, CFile *, int, uint16_t *);
void param_2_1805(uint64_t, int64_t);
long self_1594(XOleIPSite *);
int self_1595(COleControlSite *);
void self_1596(COleControlSite *);
long param_3_428(XNotifyDBEvents *, uint32_t, uint32_t, tagDBNOTIFYREASON *);
void param_2_1806(COleControlSite *, uint8_t *, uint32_t);
long param_2_1807(COleControlSite *, long, tagMSG *);
void self_1597(COleControlSite *);
int param_1_1451(COleControlSite *, int);
uint64_t param_2_1808(uint64_t, int64_t);
long param_3_429(XNotifyDBEvents *, uint32_t, uint32_t, tagDBNOTIFYREASON *);
long param_4_465(XNotifyDBEvents *, uint32_t, uint32_t, tagDBNOTIFYREASON *, DSCSTATE);
void param_1_1452(COleControlSite *, int);
long self_1598(CDataSourceControl *);
uint8_t param_2_1809(CDynamicAccessor *, uint64_t, uint16_t *);
long param_1_1453(XOleClientSite *, IOleContainer **);
void self_1599(COleControlSite *);
IUnknown * self_1600(CDataBoundProperty *);
IUnknown * self_1601(CDataSourceControl *);
long param_3_430(COleControlSite *, long, IUnknown **, void **);
long param_3_431(XBoundObjectSite *, long, ICursor **, void **);
uint32_t self_1602(COleControlSite *);
int self_1603(COleControlSite *);
int param_1_1454(...);
uint32_t self_1604(COleControlSite *);
uint8_t * param_2_1810(uint64_t, int64_t);
AFX_INTERFACEMAP * self_1605(COleControlSite *);
long self_1606(CDataSourceControl *);
void param_2_1811(uint64_t, int64_t);
void param_3_432(COleControlSite *, long, uint16_t, void *);
uint8_t param_2_1812(CDynamicAccessor *, uint64_t, uint32_t *);
uint32_t self_1607(COleControlSite *);
uint8_t * param_2_1813(uint64_t, int64_t);
uint8_t * param_2_1814(uint64_t, int64_t);
void * param_1_1455(CDynamicAccessor *, uint64_t);
long param_1_1456(XOleIPSite *, uint8_t **);
long param_5_89(...);
int self_1608(COleControlSite *);
void param_2_1815(uint64_t, int64_t);
int param_2_1816(COleControlSite *, uint16_t *, int);
void param_2_1817(uint64_t, int64_t);
void param_1_1457(COleControlSite *, CString *);
uint64_t param_2_1818(uint64_t, int64_t);
uint64_t param_2_1819(uint64_t, int64_t);
long self_1609(CDataSourceControl *);
long param_8_15(XAmbientProps *, long, uint8_t *, uint32_t, uint16_t, tagDISPPARAMS *, tagVARIANT *, tagEXCEPINFO *, uint32_t *);
long param_8_16(XEventSink *, long, uint8_t *, uint32_t, uint16_t, tagDISPPARAMS *, tagVARIANT *, tagEXCEPINFO *, uint32_t *);
void param_5_90(COleControlSite *, long, uint16_t, uint16_t, void *, uchar *, ...);
void param_6_41(COleControlSite *, long, uint16_t, uint16_t, void *, uchar *, char *);
int self_1610(COleControlSite *);
int param_1_1458(...);
int self_1611(COleControlSite *);
uint64_t param_2_1820(uint64_t, int64_t);
int param_3_433(COleControlSite *, uint32_t, uint32_t, uint32_t);
int param_3_434(COleControlSite *, uint32_t, uint32_t, uint32_t);
void param_5_91(...);
void self_1612(CDataBoundProperty *);
long param_3_435(XNotifyDBEvents *, uint32_t, uint32_t, tagDBNOTIFYREASON *);
long param_1_1459(XPropertyNotifySink *, long);
long self_1613(XOleControlSite *);
int param_1_1460(COleControlSite *, AFX_EVENT *);
long param_7_32(XRowsetNotify *, IRowset *, uint64_t, uint64_t, uint64_t *, uint32_t, uint32_t, int);
long self_1614(XOleIPSite *);
long param_1_1461(XOleIPSite *, tagRECT *);
long param_1_1462(XPropertyNotifySink *, long);
long param_6_42(XRowsetNotify *, IRowset *, uint64_t, uint64_t *, uint32_t, uint32_t, int);
long param_4_466(XRowsetNotify *, IRowset *, uint32_t, uint32_t, int);
long self_1615(XOleIPSite *);
long param_1_1463(XOleIPSite *, int);
long param_2_1821(XAmbientProps *, uint8_t *, void **);
long param_2_1822(XBoundObjectSite *, uint8_t *, void **);
long param_2_1823(...);
long param_2_1824(...);
long param_2_1825(XOleClientSite *, uint8_t *, void **);
long param_2_1826(XOleControlSite *, uint8_t *, void **);
long param_2_1827(XOleIPSite *, uint8_t *, void **);
long param_2_1828(...);
long param_2_1829(...);
int self_1616(...);
void param_2_1830(uint64_t, int64_t);
uint32_t self_1617(XAmbientProps *);
uint32_t self_1618(XBoundObjectSite *);
uint32_t self_1619(XOleClientSite *);
uint32_t self_1620(XOleControlSite *);
uint32_t self_1621(XOleIPSite *);
long param_1_1464(...);
void param_2_1831(uint64_t, int64_t);
void self_1622(CDataBoundProperty *);
int param_2_1832(COleControlSite *, long, uint16_t, ...);
uint8_t * param_2_1833(uint64_t, int64_t);
void param_1_1465(COleControlSite *, tagMSG *);
void param_1_1466(CDataBoundProperty *, COleControlSite *);
void param_1_1467(CDataBoundProperty *, COleControlSite *);
long self_1623(CRowset *);
int param_3_436(COleDateTime *, int, int, int);
void param_1_1468(COleControlSite *, int);
int param_1_1469(COleControlSite *, int);
int self_1624(COleControlSite *);
void param_2_1834(uint64_t, int64_t);
CWnd * self_1625(COleControlSite *);
void param_2_1835(COleControlSite *, long, uint16_t, ...);
void param_3_437(COleControlSite *, long, uint16_t, char *);
int param_3_438(COleDateTime *, int, int, int);
int param_6_43(COleControlSite *, CWnd *, int, int, int, int, uint32_t);
void param_1_1470(COleControlSite *, uint16_t *);
long self_1626(XOleClientSite *);
int param_1_1471(COleControlSite *, int);
long param_3_439(XNotifyDBEvents *, uint32_t, uint32_t, tagDBNOTIFYREASON *);
long param_3_440(XNotifyDBEvents *, uint32_t, uint32_t, tagDBNOTIFYREASON *);
COleVariant * param_1_1472(CDataSourceControl *, int);
void param_2_1836(uint64_t, int64_t);
void param_2_1837(uint64_t, int64_t);
void param_2_1838(uint64_t, int64_t);
void param_2_1839(uint64_t, int64_t);
void param_2_1840(uint64_t, int64_t);
void param_2_1841(uint64_t, int64_t);
void param_2_1842(uint64_t, int64_t);
void param_2_1843(uint64_t, int64_t);
void param_2_1844(uint64_t, int64_t);
void param_2_1845(uint64_t, int64_t);
void param_2_1846(uint64_t, int64_t);
void param_2_1847(uint64_t, int64_t);
void param_2_1848(uint64_t, int64_t);
void param_2_1849(uint64_t, int64_t);
void param_2_1850(uint64_t, int64_t);
void param_2_1851(uint64_t, int64_t);
void param_2_1852(uint64_t, int64_t);
void param_2_1853(uint64_t, int64_t);
long param_3_441(...);
uint8_t param_1_1473(CDynamicAccessor *, uint64_t *);
long self_1627(CDataSourceControl *);
void param_2_1854(uint64_t, int64_t);
void param_2_1855(uint64_t, int64_t);
long self_1628(...);
void param_2_1856(uint64_t, int64_t);
void param_2_1857(uint64_t, int64_t);
void param_2_1858(uint64_t, int64_t);
long param_6_44(uint8_t *, IUnknown *, uint32_t, uint8_t *, void **, uint16_t *);
COleControlLock * param_1_1474(...);
void self_1629(COleControlLock *);
uint64_t param_2_1859(uint64_t, int64_t);
void * param_1_1475(COleControlLock *, uint32_t);
int param_1_1476(uint8_t *);
void param_2_1860(uint64_t, int64_t);
uint8_t * param_2_1861(uint64_t, int64_t);
int param_1_1477(uint16_t *);
void AfxOleUnlockAllControls(void);
int param_1_1478(...);
int param_1_1479(uint16_t *);
void param_4_467(CDataExchange *, int, long, int *);
void param_4_468(CDataExchange *, int, long, int *);
void param_4_469(CDataExchange *, int, long, uint32_t *);
void param_4_470(CDataExchange *, int, long, uint32_t *);
void param_5_92(CDataExchange *, int, long, uint16_t, void *);
void param_4_471(CDataExchange *, int, long, short *);
void param_4_472(CDataExchange *, int, long, short *);
void param_4_473(CDataExchange *, int, long, CString *);
void param_4_474(CDataExchange *, int, long, CString *);
void param_4_475(CDataExchange *, int, long, float *);
void param_4_476(CDataExchange *, int, long, double *);
void param_4_477(CDataExchange *, int, long, float *);
void param_4_478(CDataExchange *, int, long, double *);
uint32_t param_1_1480(CWnd *);
CWnd * param_2_1862(CWnd *, CWnd *, int);
CWnd * self_1630(CWnd *);
int param_2_1863(COccManager *, CWnd *, tagMSG *);
uint8_t * param_2_1864(uint64_t, int64_t);
int param_1_1481(CWnd *);
int param_2_1865(CWnd *, tagMSG *);
void param_2_1866(CWnd *, int);
void param_1_1482(CWnd *);
void param_2_1867(CWnd *, CWnd *);
void param_3_442(CWnd *, CWnd *, CWnd *);
void param_1_1483(CWnd *);
CWnd * param_2_1868(CWnd *, uint32_t);
CWnd * param_3_443(CWnd *, CWnd *, tagMSG *);
CWnd * param_2_1869(CWnd *, CWnd *);
uint32_t param_2_1870(CWnd *, tagMSG *);
CWnd * param_3_444(CWnd *, CWnd *, tagMSG *);
CWnd * param_3_445(CWnd *, CWnd *, uint32_t);
int param_1_1484(CWnd *);
void param_2_1871(CWnd *, CWnd *);
uint32_t self_1631(XOleDocumentView *);
long param_1_1485(XOleDocumentView *, IStream *);
void param_2_1872(uint64_t, int64_t);
void param_2_1873(uint64_t, int64_t);
void param_2_1874(uint64_t, int64_t);
void param_2_1875(uint64_t, int64_t);
uint8_t * param_2_1876(uint64_t, int64_t);
uint8_t * param_2_1877(uint64_t, int64_t);
long param_2_1878(XOleDocumentView *, IOleInPlaceSite *, IOleDocumentView **);
long param_1_1486(XOleDocumentView *, uint32_t);
long param_1_1487(XOleDocumentView *, IUnknown **);
long param_1_1488(XOleDocumentView *, IOleInPlaceSite **);
long param_1_1489(XOleDocumentView *, tagRECT *);
long self_1632(CDocObjectServer *);
void param_2_1879(uint64_t, int64_t);
void param_2_1880(uint64_t, int64_t);
void param_2_1881(uint64_t, int64_t);
void param_2_1882(uint64_t, int64_t);
void param_2_1883(CDocObjectServer *, tagRECT *, tagRECT *);
long self_1633(XOleDocumentView *);
long param_2_1884(XOleDocumentView *, uint8_t *, void **);
uint32_t self_1634(XOleDocumentView *);
long param_1_1490(XOleDocumentView *, IStream *);
void param_2_1885(uint64_t, int64_t);
void param_2_1886(uint64_t, int64_t);
void param_2_1887(uint64_t, int64_t);
void param_2_1888(uint64_t, int64_t);
uint8_t * param_2_1889(uint64_t, int64_t);
uint8_t * param_2_1890(uint64_t, int64_t);
long param_1_1491(XOleDocumentView *, IOleInPlaceSite *);
long param_1_1492(XOleDocumentView *, tagRECT *);
void param_2_1891(uint64_t, int64_t);
uint8_t * param_2_1892(uint64_t, int64_t);
long param_1_1493(XOleDocumentView *, int);
long param_1_1494(XOleDocumentView *, int);
CDocObjectServer * param_2_1893(CDocObjectServer *, COleServerDoc *, IOleDocumentSite *);
CDocObjectServerItem * param_2_1894(CDocObjectServerItem *, COleServerDoc *, int);
XOleCommandTarget * self_1635(XOleCommandTarget *);
XOleDocument * self_1636(XOleDocument *);
XOleDocumentView * self_1637(XOleDocumentView *);
XOleObject * self_1638(XOleObject *);
XPrint * self_1639(XPrint *);
void self_1640(CDocObjectServer *);
void param_2_1895(uint64_t, int64_t);
uint8_t * param_2_1896(uint64_t, int64_t);
void self_1641(CDocObjectServerItem *);
void * param_1_1495(CDocObjectServer *, uint32_t);
void * param_1_1496(CDocObjectServerItem *, uint32_t);
void self_1642(CDocObjectServer *);
uint32_t self_1643(XOleDocument *);
uint32_t self_1644(XOleObject *);
uint32_t self_1645(XPrint *);
long param_2_1897(XOleObject *, IAdviseSink *, uint32_t *);
long param_1_1497(XOleObject *, uint32_t);
long param_4_479(XOleDocument *, IOleInPlaceSite *, IStream *, uint32_t, IOleDocumentView **);
void param_3_446(CDocObjectServer *, CView *, CDC *, CPrintInfo *);
void param_3_447(CDocObjectServer *, CView *, CDC *, CPrintInfo *);
void param_3_448(CDocObjectServer *, CView *, CDC *, CPrintInfo *);
int param_2_1898(CDocObjectServer *, CView *, CPrintInfo *);
void param_3_449(CDocObjectServer *, CView *, CDC *, CPrintInfo *);
long param_6_45(XOleObject *, long, tagMSG *, IOleClientSite *, long, uint8_t *, tagRECT *);
long param_1_1498(XOleObject *, IEnumSTATDATA **);
long param_1_1499(XOleObject *, IEnumOLEVERB **);
long param_2_1899(XOleDocument *, IEnumOleDocumentViews **, IOleDocumentView **);
long param_1_1500(XOleObject *, IOleClientSite **);
long param_2_1900(XOleObject *, uint32_t, IDataObject **);
COleDocIPFrameWnd * self_1646(CDocObjectServer *);
long param_1_1501(XOleDocument *, uint32_t *);
long param_2_1901(XOleObject *, uint32_t, tagSIZE *);
AFX_INTERFACEMAP * self_1647(CDocObjectServer *);
AFX_MSGMAP * self_1648(CDocObjectServer *);
long param_2_1902(XOleObject *, uint32_t, uint32_t *);
long param_3_450(XOleObject *, uint32_t, uint32_t, IMoniker **);
long param_2_1903(XPrint *, long *, long *);
CRuntimeClass * self_1649(CDocObjectServer *);
CRuntimeClass * self_1650(CDocObjectServerItem *);
long param_1_1502(XOleObject *, uint8_t *);
long param_2_1904(XOleObject *, uint32_t, uint16_t **);
long param_3_451(XOleObject *, IDataObject *, int, uint32_t);
long self_1651(XOleObject *);
void self_1652(CDocObjectServer *);
void param_1_1503(CDocObjectServerItem *, long);
long param_5_93(CDocObjectServer *, uint8_t *, uint32_t, uint32_t, tagVARIANT *, tagVARIANT *);
void self_1653(CDocObjectServerItem *);
void self_1654(CDocObjectServerItem *);
void self_1655(CDocObjectServerItem *);
long param_8_17(...);
long param_2_1905(XOleDocument *, uint8_t *, void **);
long param_2_1906(XOleObject *, uint8_t *, void **);
long param_2_1907(XPrint *, uint8_t *, void **);
uint32_t self_1656(XOleDocument *);
uint32_t self_1657(XOleObject *);
uint32_t self_1658(XPrint *);
void self_1659(CDocObjectServer *);
long param_1_1504(XOleObject *, IOleClientSite *);
long param_1_1505(XOleObject *, tagLOGPALETTE *);
void param_1_1506(CDocObjectServer *, IOleDocumentSite *);
long param_2_1908(XOleObject *, uint32_t, tagSIZE *);
long param_2_1909(XOleObject *, uint16_t *, uint16_t *);
long param_1_1507(XPrint *, long);
long param_2_1910(XOleObject *, uint32_t, IMoniker *);
long param_1_1508(XOleObject *, uint32_t);
long self_1660(XOleObject *);
COleCmdUI * param_3_452(COleCmdUI *, uint8_t *, uint32_t, uint8_t *);
void self_1661(COleCmdUI *);
uint32_t self_1662(XOleCommandTarget *);
int param_2_1911(COleCmdUI *, CCmdTarget *, int);
void param_1_1509(COleCmdUI *, int);
long param_5_94(XOleCommandTarget *, uint8_t *, uint32_t, uint32_t, tagVARIANT *, tagVARIANT *);
long param_2_1912(XOleCommandTarget *, uint8_t *, void **);
long param_4_480(XOleCommandTarget *, uint8_t *, uint32_t, uint8_t *, uint8_t *);
uint32_t self_1663(XOleCommandTarget *);
void param_1_1510(COleCmdUI *, int);
void param_1_1511(COleCmdUI *, uint16_t *);
long param_6_46(CCmdTarget *, uint8_t *, uint32_t, uint32_t, tagVARIANT *, tagVARIANT *);
void param_2_1913(uint64_t, int64_t);
long param_5_95(CCmdTarget *, uint8_t *, uint32_t, uint8_t *, uint8_t *);
void param_2_1914(uint64_t, int64_t);
void param_2_1915(uint64_t, int64_t);
COleDocIPFrameWnd * self_1664(COleDocIPFrameWnd *);
void self_1665(COleDocIPFrameWnd *);
int self_1666(COleDocIPFrameWnd *);
CObject * COleDocIPFrameWnd_CreateObject(void);
void param_2_1916(uint64_t, int64_t);
void self_1667(COleDocIPFrameWnd *);
AFX_MSGMAP * self_1668(COleDocIPFrameWnd *);
CRuntimeClass * self_1669(COleDocIPFrameWnd *);
void param_1_1512(COleDocIPFrameWnd *, int);
COleDocObjectItem * param_1_1513(COleDocObjectItem *, COleDocument *);
XOleDocumentSite * self_1670(XOleDocumentSite *);
void self_1671(COleDocObjectItem *);
void * param_1_1514(COleDocObjectItem *, uint32_t);
void self_1672(COleDocObjectItem *);
long param_1_1515(XOleDocumentSite *, IOleDocumentView *);
uint32_t self_1673(XOleDocumentSite *);
int self_1674(CMenu *);
long param_3_453(COleDocObjectItem *, uint32_t, uint32_t, uint8_t *);
IOleDocumentView * self_1675(COleDocObjectItem *);
CMenu * param_1_1516(COleDocObjectItem *, uint32_t *);
AFX_INTERFACEMAP * self_1676(COleDocObjectItem *);
int param_2_1917(COleDocObjectItem *, long *, long *);
CRuntimeClass * self_1677(COleDocObjectItem *);
void param_2_1918(COleDocObjectItem *, CMenu *, tagOleMenuGroupWidths *);
void param_2_1919(uint64_t, int64_t);
void param_2_1920(uint64_t, int64_t);
int param_3_454(CView *, CPrintInfo *, int);
void param_3_455(CView *, CPrintInfo *, int);
void param_1_1517(COleDocObjectItem *, CMenu *);
long param_2_1921(XOleDocumentSite *, uint8_t *, void **);
void param_1_1518(COleDocObjectItem *, tagOLECLOSE);
uint32_t self_1678(XOleDocumentSite *);
int self_1679(COleDocObjectItem *);
CAsyncMonikerFile * self_1680(CAsyncMonikerFile *);
CMonikerFile * self_1681(CMonikerFile *);
uint8_t * param_2_1922(uint8_t *, CAsyncMonikerFile *, IUnknown *);
void self_1682(CAsyncMonikerFile *);
void self_1683(uint8_t *);
void param_2_1923(uint64_t, int64_t);
uint64_t param_2_1924(uint64_t, int64_t);
uint8_t * param_1_1519(uint8_t *, IServiceProvider *);
void * param_1_1520(uint8_t *, uint32_t);
uint32_t self_1684(uint8_t *);
void self_1685(...);
IUnknown * param_1_1521(CAsyncMonikerFile *, IUnknown *);
void param_2_1925(uint64_t, int64_t);
void self_1686(CAsyncMonikerFile *);
uint32_t self_1687(CAsyncMonikerFile *);
long param_2_1926(...);
void param_2_1927(uint64_t, int64_t);
uint8_t * param_2_1928(uint64_t, int64_t);
uint8_t * CIP_GetIID(void);
uint8_t * CIP_GetIID_2(void);
uint8_t * CIP_GetIID_3(void);
IUnknown * self_1688(uint8_t *);
long param_1_1522(uint8_t *, long *);
void param_2_1929(uint64_t, int64_t);
uint8_t * param_2_1930(uint64_t, int64_t);
long param_4_481(...);
void param_2_1931(uint64_t, int64_t);
uint8_t * param_2_1932(uint64_t, int64_t);
long param_1_1523(uint8_t *, uint32_t);
void param_2_1933(uint64_t, int64_t);
uint8_t * param_2_1934(uint64_t, int64_t);
long param_4_482(...);
void param_2_1935(...);
void param_2_1936(uint64_t, int64_t);
uint8_t * param_2_1937(uint64_t, int64_t);
long param_2_1938(uint8_t *, uint32_t, IBinding *);
void param_2_1939(uint64_t, int64_t);
uint8_t * param_2_1940(uint64_t, int64_t);
long param_2_1941(...);
void param_2_1942(...);
void param_2_1943(uint64_t, int64_t);
uint8_t * param_2_1944(uint64_t, int64_t);
int param_3_456(...);
void param_2_1945(uint64_t, int64_t);
void param_2_1946(uint64_t, int64_t);
void param_2_1947(uint64_t, int64_t);
int param_3_457(...);
void param_2_1948(uint64_t, int64_t);
int param_3_458(...);
void param_2_1949(uint64_t, int64_t);
void param_2_1950(uint64_t, int64_t);
int param_2_1951(CAsyncMonikerFile *, IMoniker *, CFileException *);
void param_2_1952(uint64_t, int64_t);
int param_3_459(...);
void param_2_1953(uint64_t, int64_t);
void param_2_1954(uint64_t, int64_t);
void param_2_1955(uint64_t, int64_t);
int param_3_460(...);
void param_2_1956(uint64_t, int64_t);
int param_3_461(...);
void param_2_1957(uint64_t, int64_t);
void param_2_1958(uint64_t, int64_t);
int param_2_1959(CAsyncMonikerFile *, uint16_t *, CFileException *);
void param_2_1960(uint64_t, int64_t);
void self_1689(uint8_t *);
int param_1_1524(CAsyncMonikerFile *, CFileException *);
long param_1_1525(uint8_t *, IUnknown *);
long param_1_1526(uint8_t *, IUnknown *);
long param_1_1527(...);
long param_2_1961(...);
long param_2_1962(uint8_t *, uint8_t *, void **);
uint32_t param_2_1963(CAsyncMonikerFile *, void *, uint32_t);
uint32_t self_1690(CInnerUnknown *);
uint32_t self_1691(uint8_t *);
IBindHost * param_1_1528(IUnknown *);
void param_2_1964(uint64_t, int64_t);
IBindHost * param_1_1529(IServiceProvider *);
COleResizeBar * self_1692(COleResizeBar *);
void param_2_1965(uint64_t, int64_t);
CRectTracker * self_1693(CRectTracker *);
void self_1694(COleResizeBar *);
int param_3_462(COleResizeBar *, CWnd *, uint32_t, uint32_t);
AFX_MSGMAP * self_1695(COleResizeBar *);
CRuntimeClass * self_1696(COleResizeBar *);
void param_3_463(COleResizeBar *, uint64_t, uint64_t);
void self_1697(COleResizeBar *);
void param_2_1966(uint64_t, int64_t);
int param_3_464(COleResizeBar *, CWnd *, uint32_t, uint32_t);
void param_3_465(COleResizeBar *, uint32_t, int, int);
int64_t param_2_1967(COleResizeBar *, uint64_t, int64_t);
tagPOINT * param_2_1968(CDC *, int, int);
uint32_t self_1698(XOleCache *);
long param_3_466(XOleCache *, tagFORMATETC *, uint32_t, uint32_t *);
long param_1_1530(XOleCache *, IEnumSTATDATA **);
long param_1_1531(XOleCache *, IDataObject *);
long param_2_1969(XOleCache *, uint8_t *, void **);
uint32_t self_1699(XOleCache *);
long param_3_467(XOleCache *, tagFORMATETC *, tagSTGMEDIUM *, int);
long param_1_1532(XOleCache *, uint32_t);
COleControl * self_1700(COleControl *);
void param_2_1970(uint64_t, int64_t);
void param_2_1971(uint64_t, int64_t);
void param_2_1972(uint64_t, int64_t);
void param_2_1973(uint64_t, int64_t);
void param_2_1974(uint64_t, int64_t);
void param_2_1975(uint64_t, int64_t);
CParkingWnd * self_1701(CParkingWnd *);
void param_2_1976(uint64_t, int64_t);
void param_2_1977(uint64_t, int64_t);
CReflectorWnd * self_1702(CReflectorWnd *);
XDataObject * self_1703(XDataObject *);
XEventConnPt * self_1704(XEventConnPt *);
XFontNotification * self_1705(XFontNotification *);
XOleCache * self_1706(XOleCache *);
XOleControl * self_1707(XOleControl *);
XOleInPlaceActiveObject * self_1708(XOleInPlaceActiveObject *);
XOleInPlaceObject * self_1709(XOleInPlaceObject *);
XOleObject * self_1710(XOleObject *);
XPerPropertyBrowsing * self_1711(XPerPropertyBrowsing *);
XPersistMemory * self_1712(XPersistMemory *);
XPersistPropertyBag * self_1713(XPersistPropertyBag *);
XPersistStorage * self_1714(XPersistStorage *);
XPersistStreamInit * self_1715(XPersistStreamInit *);
XPointerInactive * self_1716(XPointerInactive *);
XPropConnPt * self_1717(XPropConnPt *);
XProvideClassInfo * self_1718(XProvideClassInfo *);
XQuickActivate * self_1719(XQuickActivate *);
XSpecifyPropertyPages * self_1720(XSpecifyPropertyPages *);
XViewObject * self_1721(XViewObject *);
void self_1722(COleControl *);
void self_1723(CParkingWnd *);
void self_1724(CReflectorWnd *);
void self_1725(XEventConnPt *);
void * param_1_1533(COleControl *, uint32_t);
void * param_1_1534(CParkingWnd *, uint32_t);
void * param_1_1535(CReflectorWnd *, uint32_t);
void * param_1_1536(XPropConnPt *, uint32_t);
uint32_t self_1726(XOleControl *);
uint32_t self_1727(XSpecifyPropertyPages *);
void self_1728(COleControl *);
int param_3_468(COleControl *, uint8_t *, CRect *, tagRECT *);
void param_2_1978(uint64_t, int64_t);
CControlFrameWnd * self_1729(COleControl *);
void param_2_1979(uint64_t, int64_t);
CNoTrackObject * CThreadLocal_CreateObject_3(void);
void self_1730(COleControl *);
int64_t param_3_469(COleControl *, uint32_t, uint64_t, int64_t);
void self_1731(COleControl *);
void param_1_1537(COleControl *, CPropExchange *);
void param_2_1980(COleControl *, CDC *, CRect *);
void param_2_1981(COleControl *, CDC *, CRect *);
void param_2_1982(COleControl *, CDC *, CRect *);
void self_1732(COleControl *);
long param_1_1538(XOleControl *, int);
IOleClientSite * self_1733(COleControl *);
uint32_t self_1734(COleControl *);
long param_1_1539(XOleControl *, tagCONTROLINFO *);
void param_2_1983(COleControl *, int *, int *);
uint8_t * self_1735(uint8_t *);
int param_1_1540(...);
IDispatch * self_1736(COleControl *);
uint8_t * self_1737(XPropConnPt *);
IUnknown * param_1_1541(COleControl *, void *);
AFX_INTERFACEMAP * self_1738(COleControl *);
AFX_MSGMAP * self_1739(COleControl *);
void param_2_1984(COleControl *, uint32_t, CString *);
int param_2_1985(...);
void param_2_1986(uint64_t, int64_t);
CWnd * self_1740(COleControl *);
long param_1_1542(XSpecifyPropertyPages *, tagCAUUID *);
uint8_t * param_1_1543(COleControl *, uint32_t *);
int param_1_1544(COleControl *, tagRECT *);
CRuntimeClass * self_1741(COleControl *);
int param_4_483(COleControl *, uint32_t, uint64_t, int64_t, int64_t *);
void param_2_1987(COleControl *, uint8_t *, uint8_t *);
void param_2_1988(COleControl *, tagRECT *, int);
int param_1_1545(COleControl *, long);
int self_1742(COleControl *);
int self_1743(COleControl *);
void param_1_1546(CDC *, tagRECT *);
long param_1_1547(COleControl *, IStream *);
void param_2_1989(uint64_t, int64_t);
void param_2_1990(uint64_t, int64_t);
uint8_t * param_2_1991(uint64_t, int64_t);
int param_1_1548(COleControl *, int);
long param_1_1549(XOleControl *, long);
int param_1_1550(COleControl *, tagCREATESTRUCTW *);
void self_1744(COleControl *);
void param_2_1992(COleControl *, CDC *, CRect *);
int param_3_470(COleControl *, tagMSG *, uint8_t *, tagRECT *);
void param_2_1993(COleControl *, uint32_t, CWnd *);
int param_1_1551(COleControl *, CDC *);
void self_1745(COleControl *);
void self_1746(COleControl *);
void param_1_1552(COleControl *, tagCONTROLINFO *);
long self_1747(COleControl *);
void param_3_471(COleControl *, CMenu *, uint32_t, int);
void param_1_1553(COleControl *, CWnd *);
void param_3_472(COleControl *, uint32_t, uint32_t, uint8_t *);
long param_1_1554(XOleControl *, tagMSG *);
int param_3_473(COleControl *, CWnd *, uint32_t, uint32_t);
void param_2_1994(COleControl *, int, int);
int param_1_1555(COleControl *, tagCREATESTRUCTW *);
int64_t param_2_1995(COleControl *, uint64_t, int64_t);
int64_t param_2_1996(COleControl *, uint64_t, int64_t);
int64_t param_2_1997(COleControl *, uint64_t, int64_t);
int64_t param_2_1998(COleControl *, uint64_t, int64_t);
int64_t param_2_1999(COleControl *, uint64_t, int64_t);
int64_t param_2_2000(COleControl *, uint64_t, int64_t);
int64_t param_2_2001(COleControl *, uint64_t, int64_t);
long param_2_2002(COleControl *, int, tagMSG *);
void param_1_1556(...);
void param_2_2003(uint64_t, int64_t);
int param_3_474(COleControl *, tagMSG *, uint8_t *, tagRECT *);
void self_1748(COleControl *);
void self_1749(COleControl *);
void self_1750(COleControl *);
void param_1_1557(COleControl *, CWnd *);
int64_t param_2_2004(COleControl *, uint64_t, int64_t);
void param_2_2005(uint64_t, int64_t);
void param_1_1558(COleControl *, uint8_t *);
void param_1_1559(COleControl *, uint8_t *);
void * param_1_1560(COleControl *, uint8_t *);
long param_2_2006(XOleControl *, uint8_t *, void **);
long param_2_2007(XSpecifyPropertyPages *, uint8_t *, void **);
void self_1751(COleControl *);
void self_1752(COleControl *);
uint32_t self_1753(XOleControl *);
uint32_t self_1754(XSpecifyPropertyPages *);
void self_1755(COleControl *);
void param_2_2008(COleControl *, uint8_t *, uint8_t *);
void param_2_2009(COleControl *, int, int);
void param_2_2010(COleControl *, int, int);
long param_1_1561(COleControl *, IStream *);
void param_2_2011(uint64_t, int64_t);
void param_2_2012(uint64_t, int64_t);
uint8_t * param_2_2013(uint64_t, int64_t);
void param_1_1562(COleControl *, uint32_t);
void param_1_1563(COleControl *, CArchive *);
int param_2_2014(COleControl *, int, int);
void param_2_2015(COleControl *, int, int);
void param_1_1564(COleControl *, int);
int param_1_1565(COleControl *, tagRECT *);
void param_3_475(COleControl *, long, uint32_t, uint32_t);
void param_3_476(COleControl *, long, uint16_t *, uint32_t);
void param_2_2016(uint64_t, int64_t);
void param_3_477(...);
uint32_t param_2_2017(COleControl *, uint32_t, uint8_t *);
void param_1_1566(CWnd *, tagRECT *);
int self_1756(COleControl *);
int64_t param_3_478(COleControl *, uint32_t, uint64_t, int64_t);
void param_4_484(CDC *, CRect *, int, int);
uint8_t * AfxGetParkingWindow(void);
void param_2_2018(uint64_t, int64_t);
void param_2_2019(uint64_t, int64_t);
uint8_t * param_2_2020(uint64_t, int64_t);
uint8_t * param_1_1567(uint8_t *);
int param_2_2021(...);
void AfxReleaseParkingWindow(void);
void param_2_2022(uint64_t, int64_t);
uint32_t self_1757(XProvideClassInfo *);
int param_5_96(IUnknown *, uint8_t *, IUnknown *, int, uint32_t *);
int param_5_97(IUnknown *, uint8_t *, IUnknown *, int, uint32_t);
long param_1_1568(XProvideClassInfo *, ITypeInfo **);
IConnectionPoint * param_1_1569(...);
AFX_CONNECTIONMAP * self_1758(COleControl *);
int param_1_1570(COleControl *, CPtrArray *);
long param_2_2023(...);
uint8_t * self_1759(XEventConnPt *);
void param_1_1571(XEventConnPt *, int);
void param_2_2024(uint64_t, int64_t);
long param_2_2025(XProvideClassInfo *, uint8_t *, void **);
IUnknown * param_1_1572(XEventConnPt *, IUnknown *);
uint32_t self_1760(XProvideClassInfo *);
CControlDataSource * param_1_1573(CControlDataSource *, COleControl *);
void self_1761(CControlDataSource *);
void * param_1_1574(CControlDataSource *, uint32_t);
uint32_t self_1762(XDataObject *);
long param_4_485(XDataObject *, tagFORMATETC *, uint32_t, IAdviseSink *, uint32_t *);
long param_1_1575(XDataObject *, uint32_t);
long param_1_1576(XDataObject *, IEnumSTATDATA **);
long param_2_2026(XDataObject *, uint32_t, IEnumFORMATETC **);
long param_2_2027(XDataObject *, tagFORMATETC *, tagFORMATETC *);
long param_2_2028(XDataObject *, tagFORMATETC *, tagSTGMEDIUM *);
long param_2_2029(XDataObject *, tagFORMATETC *, tagSTGMEDIUM *);
CControlDataSource * self_1763(COleControl *);
void param_2_2030(uint64_t, int64_t);
void param_2_2031(uint64_t, int64_t);
uint8_t * param_2_2032(uint64_t, int64_t);
int param_2_2033(CControlDataSource *, tagFORMATETC *, tagSTGMEDIUM *);
int param_2_2034(COleControl *, tagFORMATETC *, tagSTGMEDIUM *);
int param_2_2035(CControlDataSource *, tagFORMATETC *, CFile *);
int param_2_2036(CControlDataSource *, tagFORMATETC *, void **);
int param_3_479(CControlDataSource *, tagFORMATETC *, tagSTGMEDIUM *, int);
int param_3_480(COleControl *, tagFORMATETC *, tagSTGMEDIUM *, int);
long param_1_1577(XDataObject *, tagFORMATETC *);
long param_2_2037(XDataObject *, uint8_t *, void **);
uint32_t self_1764(XDataObject *);
long param_3_481(XDataObject *, tagFORMATETC *, tagSTGMEDIUM *, int);
void self_1765(...);
uint16_t AfxGetClipboardFormatConvertVBX(void);
uint16_t AfxGetClipboardFormatPersistPropset(void);
int param_2_2038(...);
uint16_t param_1_1578(...);
void param_2_2039(COleControl *, uint32_t);
void param_4_486(COleControl *, uint16_t, uint64_t, uint64_t);
void param_4_487(COleControl *, uint16_t, uint64_t, POINT);
void param_5_98(COleControl *, long, uint16_t *, uint16_t *, uint16_t *, uint32_t);
void self_1766(COleControl *);
void self_1767(COleControl *);
void param_3_482(...);
void param_2_2040(COleControl *, long, uchar *, ...);
void param_3_483(COleControl *, long, uchar *, char *);
void param_2_2041(uint64_t, int64_t);
uint8_t * param_2_2042(uint64_t, int64_t);
void param_2_2043(COleControl *, uint16_t *, short);
void param_1_1579(COleControl *, uint16_t *);
void param_2_2044(COleControl *, uint16_t *, short);
void param_4_488(COleControl *, short, short, long, long);
void param_4_489(COleControl *, short, short, long, long);
void param_4_490(COleControl *, short, short, long, long);
AFX_EVENTMAP * self_1768(COleControl *);
AFX_EVENTMAP_ENTRY * param_2_2045(COleControl *, uint16_t *, long *);
uint32_t self_1769(COleControl *);
void self_1770(COleControl *);
void param_1_1580(COleControl *, uint16_t *);
void param_1_1581(COleControl *, uint16_t *);
void self_1771(COleControl *);
void param_4_491(COleControl *, short, uint32_t, uint64_t);
void param_4_492(COleControl *, uint16_t, uint32_t, uint64_t);
void self_1772(COleControl *);
void param_3_484(COleControl *, uint32_t, uint32_t, uint32_t);
void param_1_1582(COleControl *, uint16_t);
uint32_t self_1773(COleControl *);
void param_3_485(COleControl *, uint32_t, uint32_t, uint32_t);
void param_3_486(COleControl *, uint32_t, uint32_t, uint32_t);
void param_3_487(COleControl *, uint32_t, uint64_t);
void param_3_488(COleControl *, uint32_t, uint64_t);
void param_3_489(COleControl *, uint32_t, uint64_t);
void param_3_490(COleControl *, uint32_t, uint64_t);
void param_3_491(COleControl *, uint32_t, uint64_t);
void param_3_492(COleControl *, uint32_t, uint64_t);
void param_3_493(COleControl *, uint64_t, uint64_t);
void param_3_494(COleControl *, uint32_t, uint64_t);
void param_3_495(COleControl *, uint32_t, uint64_t);
void param_3_496(COleControl *, uint32_t, uint64_t);
void param_3_497(COleControl *, uint32_t, uint32_t, uint32_t);
void param_3_498(COleControl *, uint32_t, uint32_t, uint32_t);
void param_2_2046(CWnd *, uchar);
short AfxShiftState(void);
int self_1774(COleControlModule *);
CRuntimeClass * self_1775(COleControlModule *);
int self_1776(COleControlModule *);
CControlFrameWnd * param_1_1583(CControlFrameWnd *, COleControl *);
void self_1777(CControlFrameWnd *);
void * param_1_1584(CControlFrameWnd *, uint32_t);
int param_1_1585(CControlFrameWnd *, uint16_t *);
AFX_MSGMAP * self_1778(CControlFrameWnd *);
void param_3_499(CControlFrameWnd *, uint32_t, CWnd *, int);
void self_1779(CControlFrameWnd *);
int param_1_1586(...);
CFontHolder * param_1_1587(CFontHolder *, IPropertyNotifySink *);
void self_1780(CFontHolder *);
int param_1_1588(CFontHolder *, CString *);
IFontDisp * self_1781(CFontHolder *);
uint8_t * param_2_2047(CFontHolder *, long, long);
uint8_t * self_1782(CFontHolder *);
void param_2_2048(CFontHolder *, tagFONTDESC *, IDispatch *);
void param_1_1589(CFontHolder *, tagTEXTMETRICW *);
void self_1783(CFontHolder *);
CFont * param_3_500(CFontHolder *, CDC *, long, long);
void param_1_1590(CFontHolder *, IFont *);
int param_3_501(CFontHolder *, tagFONTDESC *, IFontDisp *);
void param_2_2049(uint64_t, int64_t);
uint8_t * param_2_2050(uint8_t *, uint8_t *, IOleInPlaceFrame *);
void self_1784(uint8_t *);
void self_1785(COleControl *);
uint32_t self_1786(XOleInPlaceActiveObject *);
uint32_t self_1787(XOleInPlaceObject *);
int self_1788(COleControl *);
void param_2_2051(uint64_t, int64_t);
uint8_t * param_2_2052(uint64_t, int64_t);
void self_1789(COleControl *);
void param_1_1591(COleControl *, tagMSG *);
long param_1_1592(XOleInPlaceActiveObject *, uint8_t **);
long param_1_1593(XOleInPlaceObject *, uint8_t **);
long self_1790(XOleInPlaceObject *);
long param_2_2053(COleControl *, int, tagMSG *);
long param_1_1594(XOleInPlaceActiveObject *, int);
int param_2_2054(...);
void self_1791(COleControl *);
long param_2_2055(XOleInPlaceActiveObject *, uint8_t *, void **);
long param_2_2056(XOleInPlaceObject *, uint8_t *, void **);
uint32_t self_1792(XOleInPlaceActiveObject *);
uint32_t self_1793(XOleInPlaceObject *);
void self_1794(COleControl *);
long param_2_2057(XOleInPlaceObject *, tagRECT *, tagRECT *);
long param_1_1595(XOleInPlaceActiveObject *, tagMSG *);
long self_1795(XOleInPlaceObject *);
void param_4_493(tagRECT *, tagRECT *, tagRECT *, tagPOINT *);
int param_4_494(uint8_t *, uint16_t *, uint16_t *, uint32_t);
void param_2_2058(uint64_t, int64_t);
uint8_t * param_2_2059(uint64_t, int64_t);
CConnectionPoint * self_1796(CConnectionPoint *);
CEnumConnPoints * param_2_2060(CEnumConnPoints *, void *, uint32_t);
CEnumConnections * param_2_2061(CEnumConnections *, void *, uint32_t);
COleConnPtContainer * self_1797(COleConnPtContainer *);
XConnPt * self_1798(XConnPt *);
void self_1799(CConnectionPoint *);
void self_1800(CEnumConnPoints *);
void self_1801(CEnumConnections *);
void * param_1_1596(CEnumConnPoints *, uint32_t);
void * param_1_1597(CEnumConnections *, uint32_t);
void param_1_1598(...);
void param_1_1599(...);
uint32_t self_1802(COleConnPtContainer *);
uint32_t self_1803(XConnPt *);
long param_2_2062(XConnPt *, IUnknown *, uint32_t *);
void self_1804(CConnectionPoint *);
void self_1805(CCmdTarget *);
long param_1_1600(COleConnPtContainer *, IEnumConnectionPoints **);
void param_2_2063(uint64_t, int64_t);
void param_2_2064(uint64_t, int64_t);
uint8_t * param_2_2065(uint64_t, int64_t);
long param_1_1601(XConnPt *, IEnumConnections **);
void param_2_2066(uint64_t, int64_t);
void param_2_2067(uint64_t, int64_t);
uint8_t * param_2_2068(uint64_t, int64_t);
long param_2_2069(...);
int self_1806(CConnectionPoint *);
long param_1_1602(...);
long param_1_1603(XConnPt *, IConnectionPointContainer **);
CPtrArray * self_1807(CConnectionPoint *);
IConnectionPointContainer * self_1808(CConnectionPoint *);
AFX_INTERFACEMAP * self_1809(CEnumConnPoints *);
AFX_INTERFACEMAP * self_1810(CEnumConnections *);
IUnknown * param_1_1604(CConnectionPoint *, uint8_t **);
uint8_t * self_1811(CConnectionPoint *);
CEnumArray * self_1812(CEnumConnections *);
void param_2_2070(uint64_t, int64_t);
long param_2_2071(COleConnPtContainer *, uint8_t *, void **);
long param_2_2072(...);
IUnknown * param_1_1605(CConnectionPoint *, IUnknown *);
uint32_t self_1813(COleConnPtContainer *);
uint32_t self_1814(XConnPt *);
long param_1_1606(XConnPt *, uint32_t);
uint32_t self_1815(XOleObject *);
long param_2_2073(XOleObject *, IAdviseSink *, uint32_t *);
long param_1_1607(XOleObject *, uint32_t);
long param_6_47(...);
void param_2_2074(uint64_t, int64_t);
long param_1_1608(XOleObject *, IEnumSTATDATA **);
long param_1_1609(XOleObject *, IEnumOLEVERB **);
long param_1_1610(XOleObject *, IOleClientSite **);
long param_2_2075(XOleObject *, uint32_t, tagSIZE *);
long param_2_2076(XOleObject *, uint32_t, uint32_t *);
long param_1_1611(XOleObject *, uint8_t *);
void param_1_1612(COleControl *, uint16_t *);
uint64_t param_2_2077(uint64_t, int64_t);
long param_2_2078(XOleObject *, uint32_t, uint16_t **);
void param_1_1613(COleControl *, uint32_t);
int param_4_495(COleControl *, long, tagMSG *, uint8_t *, tagRECT *);
int param_1_1614(...);
int param_1_1615(...);
long param_2_2079(XOleObject *, uint8_t *, void **);
uint32_t self_1816(XOleObject *);
long param_1_1616(XOleObject *, IOleClientSite *);
long param_2_2080(XOleObject *, uint32_t, tagSIZE *);
long param_1_1617(XOleObject *, uint32_t);
void self_1817(CPictureHolder *);
uint64_t param_2_2081(uint64_t, int64_t);
int self_1818(CPictureHolder *);
int param_1_1618(CPictureHolder *, uint32_t);
void param_2_2082(uint64_t, int64_t);
int param_3_502(CPictureHolder *, uint8_t *, uint8_t *, int);
int param_3_503(CPictureHolder *, CBitmap *, CPalette *, int);
int param_1_1619(CPictureHolder *, uint32_t);
int param_2_2083(CPictureHolder *, uint8_t *, int);
int param_4_496(CPictureHolder *, uint8_t *, int, int, int);
int param_1_1620(CPictureHolder *, CString *);
void param_2_2084(uint64_t, int64_t);
void param_2_2085(uint64_t, int64_t);
IPictureDisp * self_1819(CPictureHolder *);
short self_1820(CPictureHolder *);
uint8_t * param_1_1621(CWinApp *, uint32_t);
void param_3_504(CPictureHolder *, CDC *, CRect *, CRect *);
void param_1_1622(CPictureHolder *, IPictureDisp *);
CArchivePropExchange * param_1_1623(CArchivePropExchange *, CArchive *);
CAsyncPropExchange * param_1_1624(CAsyncPropExchange *, uint32_t);
CPropExchange * self_1821(CPropExchange *);
CResetPropExchange * self_1822(CResetPropExchange *);
int param_3_505(...);
int param_3_506(CResetPropExchange *, uint16_t *, void **, void *);
int param_1_1625(COleControl *, CPropExchange *);
int param_4_497(...);
int param_4_498(CResetPropExchange *, uint16_t *, CFontHolder *, tagFONTDESC *, IFontDisp *);
int param_4_499(...);
int param_4_500(CResetPropExchange *, uint16_t *, IUnknown **, uint8_t *, IUnknown *);
int param_4_501(...);
int param_4_502(CResetPropExchange *, uint16_t *, uint16_t, void *, void *);
int param_3_507(CAsyncPropExchange *, uint32_t *, uint32_t, int);
int param_3_508(CPropExchange *, uint32_t *, uint32_t, int);
COleControl * self_1823(CDataPathProperty *);
void self_1824(CDataPathProperty *);
uint32_t self_1825(CPropExchange *);
int self_1826(CPropExchange *);
int param_4_503(CPropExchange *, uint16_t *, void **, void *);
int param_3_509(CPropExchange *, uint16_t *, int *);
int param_4_504(CPropExchange *, uint16_t *, int *, int);
int param_3_510(CPropExchange *, uint16_t *, uint32_t *);
int param_4_505(CPropExchange *, uint16_t *, long *, long);
int param_3_511(CPropExchange *, uint16_t *, tagCY *);
int param_4_506(int64_t, uint64_t, uint64_t, uint64_t);
int param_4_507(CPropExchange *, uint16_t *, CDataPathProperty *, uint16_t *);
int param_4_508(CPropExchange *, uint16_t *, CDataPathProperty *, CString *);
int param_3_512(CPropExchange *, uint16_t *, double *);
int param_4_509(CPropExchange *, uint16_t *, double *, double);
int param_3_513(CPropExchange *, uint16_t *, float *);
int param_4_510(CPropExchange *, uint16_t *, float *, float);
int param_5_99(CPropExchange *, uint16_t *, CFontHolder *, tagFONTDESC *, IFontDisp *);
int param_5_100(CPropExchange *, uint16_t *, IUnknown **, uint8_t *, IUnknown *);
int param_4_511(CPropExchange *, uint16_t *, CPictureHolder *, CPictureHolder *);
int param_3_514(CPropExchange *, uint16_t *, CPictureHolder *);
int param_3_515(CPropExchange *, uint16_t *, uint16_t *);
int param_4_512(CPropExchange *, uint16_t *, uint16_t *, uint16_t);
int param_4_513(CPropExchange *, uint16_t *, CString *, uint16_t *);
int param_3_516(CPropExchange *, uint16_t *, CString *);
int param_4_514(CPropExchange *, uint16_t *, CString *, CString *);
int param_2_2086(CPropExchange *, CFontHolder *);
void param_2_2087(uint64_t, int64_t);
void param_1_1626(COleControl *, uint32_t);
void param_1_1627(...);
uint32_t param_3_517(...);
void param_1_1628(CDataPathProperty *, uint16_t *);
int param_2_2088(void **, void *);
int param_3_518(uint16_t, void *, void *);
IStream * param_2_2089(CArchive *, CArchiveStream *);
int param_2_2090(void **, void *);
int param_3_519(uint8_t *, IUnknown *, IUnknown *);
int param_2_2091(IStream *, uint8_t *);
int param_5_101(CPropExchange *, uint16_t *, CDataPathProperty *, uint16_t, void *);
void param_2_2092(uint64_t, int64_t);
void param_2_2093(uint64_t, int64_t);
AFX_DDPDATA * param_6_48(AFX_DDPDATA *, void *, int, int, void *, uint32_t, uint16_t *);
COlePropertyPage * param_2_2094(COlePropertyPage *, uint32_t, uint32_t);
void param_2_2095(uint64_t, int64_t);
void param_2_2096(uint64_t, int64_t);
void param_2_2097(uint64_t, int64_t);
void param_2_2098(uint64_t, int64_t);
void param_2_2099(uint64_t, int64_t);
void param_2_2100(uint64_t, int64_t);
XPropNotifySink * self_1827(XPropNotifySink *);
XPropertyPage * self_1828(XPropertyPage *);
void self_1829(COlePropertyPage *);
void * param_1_1629(COlePropertyPage *, uint32_t);
long param_3_520(...);
uint32_t self_1830(XPropertyPage *);
long self_1831(XPropertyPage *);
void self_1832(COlePropertyPage *);
void param_4_515(CDataExchange *, int, int *, uint16_t *);
void param_2_2101(uint64_t, int64_t);
void param_4_516(CDataExchange *, int, int *, uint16_t *);
void param_4_517(CDataExchange *, int, int *, uint16_t *);
void param_4_518(CDataExchange *, int, uchar *, uint16_t *);
void param_4_519(CDataExchange *, int, short *, uint16_t *);
void param_4_520(CDataExchange *, int, int *, uint16_t *);
void param_4_521(CDataExchange *, int, float *, uint16_t *);
void param_4_522(CDataExchange *, int, double *, uint16_t *);
void param_4_523(CDataExchange *, int, CString *, uint16_t *);
void param_1_1630(CDataExchange *);
void param_2_2102(uint64_t, int64_t);
uint8_t * param_2_2103(uint64_t, int64_t);
void param_4_524(CDataExchange *, int, int *, uint16_t *);
void param_2_2104(uint64_t, int64_t);
void param_4_525(CDataExchange *, int, uchar *, uint16_t *);
void param_2_2105(uint64_t, int64_t);
void param_4_526(CDataExchange *, int, short *, uint16_t *);
void param_2_2106(uint64_t, int64_t);
void param_4_527(CDataExchange *, int, int *, uint16_t *);
void param_2_2107(uint64_t, int64_t);
void param_4_528(CDataExchange *, int, uint32_t *, uint16_t *);
void param_2_2108(uint64_t, int64_t);
void param_4_529(CDataExchange *, int, long *, uint16_t *);
void param_2_2109(uint64_t, int64_t);
void param_4_530(CDataExchange *, int, uint32_t *, uint16_t *);
void param_2_2110(uint64_t, int64_t);
void param_4_531(CDataExchange *, int, float *, uint16_t *);
void param_2_2111(uint64_t, int64_t);
void param_4_532(CDataExchange *, int, double *, uint16_t *);
void param_2_2112(uint64_t, int64_t);
void param_4_533(CDataExchange *, int, CString *, uint16_t *);
void param_2_2113(uint64_t, int64_t);
long self_1833(XPropertyPage *);
long param_1_1631(XPropertyPage *, long);
int param_2_2114(uint8_t *, int64_t);
int param_2_2115(uint8_t *, int64_t);
int param_1_1632(COlePropertyPage *, uint32_t);
uint32_t self_1834(CDialog *);
AFX_INTERFACEMAP * self_1835(COlePropertyPage *);
IDispatch ** param_1_1633(COlePropertyPage *, uint32_t *);
long param_1_1634(XPropertyPage *, tagPROPPAGEINFO *);
IPropertyPageSite * self_1836(COlePropertyPage *);
int param_2_2116(COlePropertyPage *, uint16_t *, int *);
void param_2_2117(uint64_t, int64_t);
int param_2_2118(COlePropertyPage *, uint16_t *, int *);
int param_2_2119(COlePropertyPage *, uint16_t *, int *);
void param_2_2120(uint64_t, int64_t);
int param_2_2121(COlePropertyPage *, uint16_t *, uchar *);
void param_2_2122(uint64_t, int64_t);
int param_2_2123(COlePropertyPage *, uint16_t *, short *);
void param_2_2124(uint64_t, int64_t);
int param_2_2125(COlePropertyPage *, uint16_t *, int *);
void param_2_2126(uint64_t, int64_t);
int param_2_2127(COlePropertyPage *, uint16_t *, uint32_t *);
void param_2_2128(uint64_t, int64_t);
int param_2_2129(COlePropertyPage *, uint16_t *, long *);
void param_2_2130(uint64_t, int64_t);
int param_2_2131(COlePropertyPage *, uint16_t *, uint32_t *);
void param_2_2132(uint64_t, int64_t);
int param_2_2133(COlePropertyPage *, uint16_t *, float *);
void param_2_2134(uint64_t, int64_t);
int param_2_2135(COlePropertyPage *, uint16_t *, double *);
void param_2_2136(uint64_t, int64_t);
void param_2_2137(uint64_t, int64_t);
void param_2_2138(uint64_t, int64_t);
void param_1_1635(CDialog *, CWnd *);
long param_1_1636(XPropertyPage *, uint16_t *);
void param_1_1637(COlePropertyPage *, uint32_t);
long self_1837(XPropertyPage *);
int param_3_521(COlePropertyPage *, uint16_t *, uint16_t *, uint32_t);
long param_1_1638(XPropertyPage *, tagRECT *);
long param_1_1639(XPropNotifySink *, long);
int param_2_2139(...);
uint8_t * param_3_522(COlePropertyPage *, CDC *, CWnd *, uint32_t);
void self_1838(COlePropertyPage *);
int self_1839(COlePropertyPage *);
void self_1840(COlePropertyPage *);
void param_2_2140(uint64_t, int64_t);
void param_2_2141(uint64_t, int64_t);
void param_2_2142(uint64_t, int64_t);
void param_2_2143(uint64_t, int64_t);
int param_1_1640(...);
long param_2_2144(...);
long param_2_2145(XPropertyPage *, uint8_t *, void **);
uint32_t self_1841(XPropertyPage *);
int param_2_2146(COlePropertyPage *, uint32_t, int);
void param_1_1641(COlePropertyPage *, void *);
void param_2_2147(uint64_t, int64_t);
void param_3_523(COlePropertyPage *, uint16_t *, uint16_t *, uint32_t);
void param_1_1642(COlePropertyPage *, int);
long param_2_2148(...);
void param_1_1643(COlePropertyPage *, uint16_t *);
long param_1_1644(XPropertyPage *, IPropertyPageSite *);
int param_2_2149(COlePropertyPage *, uint16_t *, int);
void param_2_2150(uint64_t, int64_t);
int param_2_2151(COlePropertyPage *, uint16_t *, int);
int param_2_2152(COlePropertyPage *, uint16_t *, int);
void param_2_2153(uint64_t, int64_t);
int param_2_2154(COlePropertyPage *, uint16_t *, uchar *);
void param_2_2155(uint64_t, int64_t);
int param_2_2156(COlePropertyPage *, uint16_t *, short *);
void param_2_2157(uint64_t, int64_t);
int param_2_2158(COlePropertyPage *, uint16_t *, int *);
void param_2_2159(uint64_t, int64_t);
int param_2_2160(COlePropertyPage *, uint16_t *, float *);
void param_2_2161(uint64_t, int64_t);
int param_2_2162(COlePropertyPage *, uint16_t *, double *);
void param_2_2163(uint64_t, int64_t);
int param_2_2164(COlePropertyPage *, uint16_t *, CString *);
void param_2_2165(uint64_t, int64_t);
long param_1_1645(XPropertyPage *, uint32_t);
long param_1_1646(XPropertyPage *, tagMSG *);
int64_t param_3_524(COlePropertyPage *, uint32_t, uint64_t, int64_t);
void param_2_2166(uint64_t, int64_t);
int param_2_2167(CDialog *, uint32_t);
void param_1_1647(CPtrArray *);
CArchive * param_1_1648(CArchive *, short *);
CArchive * param_1_1649(CArchive *, short);
CArchive * param_1_1650(CArchive *, int);
int64_t param_1_1651(CStringArray *, CString *);
uint32_t self_1842(XPerPropertyBrowsing *);
short self_1843(COleControl *);
uint32_t self_1844(COleControl *);
void self_1845(COleControl *);
void param_2_2168(uint64_t, int64_t);
IFontDisp * self_1846(COleControl *);
uint32_t self_1847(COleControl *);
uint32_t self_1848(COleControl *);
void self_1849(COleControl *);
void param_2_2169(uint64_t, int64_t);
int self_1850(COleControl *);
int self_1851(COleControl *);
short self_1852(COleControl *);
int self_1853(COleControl *);
int self_1854(COleControl *);
void param_1_1652(COleControl *, long);
int param_1_1653(COleControl *, long);
void self_1855(CCachedDataPathProperty *);
void param_1_1654(COleControl *, CPropExchange *);
void param_2_2170(uint64_t, int64_t);
uint8_t * param_2_2171(uint64_t, int64_t);
COleDispatchDriver * self_1856(COleControl *);
int param_3_525(COleControl *, long, uint16_t, void *);
uint8_t * param_2_2172(uint64_t, int64_t);
short self_1857(COleControl *);
short self_1858(COleControl *);
long param_2_2173(XPerPropertyBrowsing *, long, uint16_t **);
int self_1859(COleControl *);
IFontDisp * self_1860(COleControl *);
void param_2_2174(COleControl *, tagTEXTMETRICW *, CFontHolder *);
uint32_t self_1861(COleControl *);
uint32_t self_1862(COleControl *);
void self_1863(COleControl *);
long param_3_526(XPerPropertyBrowsing *, long, tagCALPOLESTR *, tagCADWORD *);
long param_3_527(XPerPropertyBrowsing *, long, uint32_t, tagVARIANT *);
long self_1864(COleControl *);
CRuntimeClass * self_1865(CCachedDataPathProperty *);
uint32_t self_1866(COleControl *);
void param_1_1655(COleControl *, tagTEXTMETRICW *);
uint16_t * self_1867(COleControl *);
void self_1868(COleControl *);
CFontHolder * self_1869(COleControl *);
CString * self_1870(COleControl *);
void param_2_2175(COleControl *, uint16_t *, CDataPathProperty *);
long param_2_2176(...);
void self_1871(COleControl *);
long param_1_1656(XFontNotification *, long);
void param_2_2177(CCachedDataPathProperty *, uint32_t, uint32_t);
void param_2_2178(uint64_t, int64_t);
void self_1872(COleControl *);
int param_2_2179(COleControl *, long, CString *);
uint64_t param_2_2180(uint64_t, int64_t);
int param_3_528(COleControl *, long, CStringArray *, CDWordArray *);
void param_2_2181(uint64_t, int64_t);
uint8_t * param_2_2182(uint64_t, int64_t);
int param_3_529(COleControl *, long, uint32_t, tagVARIANT *);
int param_3_530(...);
int64_t param_2_2183(COleControl *, uint64_t, int64_t);
void param_2_2184(uint64_t, int64_t);
int param_1_1657(CDataPathProperty *, CFileException *);
int param_2_2185(CDataPathProperty *, COleControl *, CFileException *);
int param_2_2186(CDataPathProperty *, uint16_t *, CFileException *);
int param_3_531(CDataPathProperty *, uint16_t *, COleControl *, CFileException *);
long param_2_2187(XPerPropertyBrowsing *, uint8_t *, void **);
uint32_t self_1873(XPerPropertyBrowsing *);
void self_1874(CStringArray *);
void self_1875(CCachedDataPathProperty *);
void self_1876(COleControl *);
uint8_t * param_2_2188(uint64_t, int64_t);
CFont * param_2_2189(COleControl *, CDC *, CFontHolder *);
CFont * param_1_1658(COleControl *, CDC *);
void param_1_1659(...);
void param_2_2190(uint64_t, int64_t);
uint8_t * param_2_2191(uint64_t, int64_t);
uint8_t * param_2_2192(uint64_t, int64_t);
void param_1_1660(COleControl *, short);
void param_1_1661(COleControl *, uint32_t);
void param_1_1662(COleControl *, short);
void param_1_1663(CDataPathProperty *, COleControl *);
void param_1_1664(COleControl *, int);
void param_1_1665(COleControl *, IFontDisp *);
void param_1_1666(COleControl *, uint32_t);
void self_1877(COleControl *);
void self_1878(COleControl *);
void param_1_1667(COleControl *, uint16_t *);
uint16_t * param_1_1668(uint16_t *);
void param_1_1669(CWnd *);
void param_1_1670(CWnd *);
int param_3_532(IDispatch *, long, uint32_t *);
CPropsetPropExchange * param_3_533(CPropsetPropExchange *, CPropertySection *, IStorage *, int);
int param_3_534(CPropsetPropExchange *, uint16_t *, void **, void *);
int param_4_534(CPropsetPropExchange *, uint16_t *, CFontHolder *, tagFONTDESC *, IFontDisp *);
int param_4_535(...);
int param_4_536(CPropsetPropExchange *, uint16_t *, uint16_t, void *, void *);
void param_2_2193(uint64_t, int64_t);
int param_3_535(...);
void param_2_2194(uint64_t, int64_t);
void param_2_2195(uint64_t, int64_t);
uint8_t * param_2_2196(uint64_t, int64_t);
int param_3_536(...);
void param_2_2197(uint64_t, int64_t);
uint8_t * param_2_2198(uint64_t, int64_t);
int param_4_537(void *, uint16_t, void *, uint16_t);
IFont * param_1_1671(...);
IStream * AfxCreateMemoryStream(void);
IUnknown * param_2_2199(...);
int param_2_2200(...);
uint64_t param_1_1672(uint16_t);
int param_2_2201(IStream *, CProperty *);
int param_3_537(uint16_t, void *, void *);
int param_2_2202(IUnknown *, IStream *);
IStream * param_3_538(CPropertySection *, uint16_t *, uint32_t *);
int param_3_539(...);
int param_4_538(...);
void param_2_2203(uint64_t, int64_t);
uint32_t self_1879(XPersistStorage *);
long param_1_1673(XPersistStorage *, uint8_t *);
long self_1880(XPersistStorage *);
long param_1_1674(XPersistStorage *, IStorage *);
long self_1881(XPersistStorage *);
long param_1_1675(...);
long param_2_2204(XPersistStorage *, uint8_t *, void **);
uint32_t self_1882(XPersistStorage *);
long param_2_2205(XPersistStorage *, IStorage *, int);
long param_1_1676(XPersistStorage *, IStorage *);
uint32_t self_1883(XPersistMemory *);
uint32_t self_1884(XPersistStreamInit *);
long param_1_1677(XPersistMemory *, uint8_t *);
long param_1_1678(XPersistStreamInit *, uint8_t *);
long self_1885(XPersistMemory *);
long self_1886(XPersistStreamInit *);
long self_1887(XPersistMemory *);
long self_1888(XPersistStreamInit *);
long param_2_2206(XPersistMemory *, void *, uint32_t);
void param_2_2207(uint64_t, int64_t);
void param_2_2208(uint64_t, int64_t);
void param_2_2209(uint64_t, int64_t);
uint8_t * param_2_2210(uint64_t, int64_t);
long param_1_1679(XPersistStreamInit *, IStream *);
long param_2_2211(XPersistMemory *, uint8_t *, void **);
long param_2_2212(XPersistStreamInit *, uint8_t *, void **);
uint32_t self_1889(XPersistMemory *);
uint32_t self_1890(XPersistStreamInit *);
long param_2_2213(XPersistStreamInit *, IStream *, int);
int param_2_2214(CReflectorWnd *, CRect *, uint8_t *);
void self_1891(CReflectorWnd *);
void param_1_1680(CReflectorWnd *, COleControl *);
int64_t param_3_540(...);
int64_t param_3_541(CReflectorWnd *, uint32_t, uint64_t, int64_t);
int param_10_6(...);
void param_2_2215(uint64_t, int64_t);
void param_2_2216(uint64_t, int64_t);
void param_2_2217(uint64_t, int64_t);
void param_2_2218(uint64_t, int64_t);
int param_3_542(uint8_t *, uint8_t *, uint32_t);
int param_4_539(...);
void param_2_2219(uint64_t, int64_t);
void param_2_2220(uint64_t, int64_t);
void param_2_2221(uint64_t, int64_t);
void param_2_2222(uint64_t, int64_t);
int param_4_540(...);
void param_2_2223(uint64_t, int64_t);
void param_2_2224(uint64_t, int64_t);
int param_2_2225(uint8_t *, uint16_t *);
int param_4_541(uint8_t *, uint16_t, uint16_t, uint32_t);
long param_2_2226(uint8_t *, uint16_t *);
void param_2_2227(uint64_t, int64_t);
int param_1_1681(long);
void param_1_1682(...);
CControlRectTracker * param_2_2228(CControlRectTracker *, tagRECT *, uint32_t);
void * param_1_1683(CControlRectTracker *, uint32_t);
void param_2_2229(COleControl *, int, int);
void param_3_543(COleControl *, int, int, tagRECT *);
void param_2_2230(uint64_t, int64_t);
uint64_t param_2_2231(uint64_t, int64_t);
void self_1892(COleControl *);
void param_2_2232(COleControl *, int, tagNCCALCSIZE_PARAMS *);
uint32_t param_2_2233(COleControl *, POINT);
void param_3_544(...);
void self_1893(COleControl *);
void param_2_2234(uint64_t, int64_t);
int param_3_545(COleControl *, CWnd *, uint32_t, uint32_t);
void param_2_2235(CRect *, CWnd *);
uint8_t * self_1894(uint8_t *);
uint32_t self_1895(XViewObject *);
long param_10_7(XViewObject *, uint32_t, long, void *, tagDVTARGETDEVICE *, uint8_t *, uint8_t *, uint8_t *, uint8_t *, uint8_t *, uint64_t);
long param_3_546(XViewObject *, uint32_t *, uint32_t *, IAdviseSink **);
long param_6_49(XViewObject *, uint32_t, long, void *, tagDVTARGETDEVICE *, uint8_t *, tagLOGPALETTE **);
long param_4_542(XViewObject *, uint32_t, long, tagDVTARGETDEVICE *, tagSIZE *);
long param_6_50(XViewObject *, uint32_t, long, tagDVTARGETDEVICE *, uint8_t *, tagExtentInfo *, tagSIZE *);
long param_2_2236(XViewObject *, uint32_t, uint8_t *);
long param_1_1684(XViewObject *, uint32_t *);
int param_4_543(COleControl *, uint32_t, long, tagDVTARGETDEVICE *, tagSIZE *);
int param_2_2237(COleControl *, uint32_t, uint8_t *);
int param_5_102(COleControl *, uint32_t, tagRECT *, tagRECT *, long, uint32_t *);
long param_5_103(XViewObject *, uint32_t, tagRECT *, tagPOINT, long, uint32_t *);
long param_5_104(XViewObject *, uint32_t, tagRECT *, tagRECT *, long, uint32_t *);
long param_2_2238(XViewObject *, uint8_t *, void **);
uint32_t self_1896(XViewObject *);
long param_3_547(XViewObject *, uint32_t, uint32_t, IAdviseSink *);
uint8_t * param_2_2239(uint64_t, int64_t);
CProperty * param_3_548(CProperty *, uint32_t, void *, uint32_t);
CPropertySection * param_1_1685(...);
CPropertySection * self_1897(CPropertySection *);
CPropertySet * param_1_1686(...);
CPropertySet * self_1898(CPropertySet *);
void self_1899(CProperty *);
void self_1900(CPropertySection *);
void self_1901(CPropertySet *);
void * param_1_1687(CProperty *, uint32_t);
void * param_1_1688(CPropertySection *, uint32_t);
void param_1_1689(CPropertySection *, CProperty *);
void param_2_2240(...);
CPropertySection * param_1_1690(...);
void param_1_1691(CPropertySet *, CPropertySection *);
void * param_1_1692(CProperty *, uint32_t);
void self_1902(CProperty *);
void * param_1_1693(CProperty *, uint32_t *);
void * self_1903(CProperty *);
void * param_1_1694(CPropertySection *, uint32_t);
void * param_2_2241(CPropertySection *, uint32_t, uint32_t *);
void * param_2_2242(...);
void * param_3_549(...);
uint16_t self_1904(CPropertySet *);
uint8_t * return_storage_ptr(...);
uint32_t self_1905(CPropertySection *);
uint32_t self_1906(CPropertySet *);
uint8_t * return_storage_ptr_2(...);
uint16_t self_1907(CPropertySet *);
uint32_t self_1908(CProperty *);
int param_2_2243(CPropertySection *, uint16_t *, uint32_t *);
void param_2_2244(uint64_t, int64_t);
CPtrList * self_1909(CPropertySet *);
uint32_t self_1910(CPropertySet *);
CProperty * param_1_1695(CPropertySection *, uint32_t);
CProperty * param_2_2245(...);
CPropertySection * param_1_1696(...);
uint16_t * self_1911(CPropertySection *);
int param_1_1697(CProperty *, IStream *);
int param_2_2246(...);
int param_1_1698(CPropertySet *, IStream *);
int param_1_1699(CPropertySection *, IStream *);
void param_1_1700(CPropertySection *, uint32_t);
void param_1_1701(...);
void param_2_2247(...);
void self_1912(CPropertySection *);
void self_1913(CPropertySet *);
int param_3_550(CProperty *, uint32_t, void *, uint32_t);
int param_1_1702(CProperty *, void *);
int param_2_2248(CProperty *, void *, uint32_t);
int param_2_2249(CPropertySection *, uint32_t, void *);
int param_3_551(CPropertySection *, uint32_t, void *, uint32_t);
int param_3_552(...);
int param_4_544(...);
void param_1_1703(...);
void param_1_1704(...);
void param_1_1705(CPropertySet *, uint16_t);
void param_1_1706(CProperty *, uint32_t);
int param_2_2250(...);
void param_2_2251(uint64_t, int64_t);
uint8_t * param_2_2252(uint64_t, int64_t);
void param_1_1707(CProperty *, uint32_t);
int param_1_1708(CPropertySection *, uint16_t *);
int param_1_1709(CPropertySection *, IStream *);
void param_2_2253(uint64_t, int64_t);
int param_1_1710(CProperty *, IStream *);
int param_1_1711(CPropertySection *, IStream *);
int param_1_1712(CPropertySet *, IStream *);
uchar * param_4_545(uchar *, uint32_t, uint32_t, uint64_t);
void * param_1_1713(char *);
void * param_1_1714(uint16_t *);
int param_3_553(IStream *, uint32_t, CString *);
CBlobProperty * param_1_1715(CBlobProperty *, void *);
CPropbagPropExchange * param_4_546(CPropbagPropExchange *, IPropertyBag *, IErrorLog *, int, int);
void self_1914(CPropbagPropExchange *);
uint64_t param_2_2254(uint64_t, int64_t);
uint32_t self_1915(XPersistPropertyBag *);
int param_3_554(CPropbagPropExchange *, uint16_t *, void **, void *);
int param_4_547(CPropbagPropExchange *, uint16_t *, CFontHolder *, tagFONTDESC *, IFontDisp *);
int param_4_548(CPropbagPropExchange *, uint16_t *, IUnknown **, uint8_t *, IUnknown *);
int param_4_549(...);
long param_1_1716(CBlobProperty *, uint8_t *);
long param_1_1717(XPersistPropertyBag *, uint8_t *);
long param_1_1718(...);
long self_1916(XPersistPropertyBag *);
long param_1_1719(CBlobProperty *, IStream *);
long param_2_2255(XPersistPropertyBag *, IPropertyBag *, IErrorLog *);
void param_2_2256(uint64_t, int64_t);
void param_2_2257(uint64_t, int64_t);
uint8_t * param_2_2258(uint64_t, int64_t);
long param_2_2259(...);
long param_2_2260(XPersistPropertyBag *, uint8_t *, void **);
uint32_t self_1917(CBlobProperty *);
uint32_t self_1918(XPersistPropertyBag *);
long param_2_2261(CBlobProperty *, IStream *, int);
long param_3_555(XPersistPropertyBag *, IPropertyBag *, int, int);
void param_2_2262(uint64_t, int64_t);
void param_2_2263(uint64_t, int64_t);
uint8_t * param_2_2264(uint64_t, int64_t);
uint8_t * self_1919(uint8_t *);
void self_1920(uint8_t *);
void * param_1_1720(uint8_t *, uint32_t);
uint32_t self_1921(XQuickActivate *);
void param_1_1721(uint8_t *, tagQACONTAINER *);
long param_1_1722(XQuickActivate *, tagSIZE *);
long param_2_2265(XQuickActivate *, uint8_t *, void **);
long param_2_2266(XQuickActivate *, tagQACONTAINER *, tagQACONTROL *);
uint32_t self_1922(XQuickActivate *);
long param_1_1723(XQuickActivate *, tagSIZE *);
CWindowlessDC * param_2_2267(CWindowlessDC *, uint8_t *, CPoint *);
void param_2_2268(uint64_t, int64_t);
void self_1923(CWindowlessDC *);
void * param_1_1724(CWindowlessDC *, uint32_t);
uint32_t self_1924(XPointerInactive *);
void param_2_2269(COleControl *, tagRECT *, tagPOINT *);
int param_1_1725(...);
int param_1_1726(CRgn *, CRgn *);
uint8_t * self_1925(CWindowlessDC *);
long param_1_1727(XPointerInactive *, uint32_t *);
CWnd * self_1926(COleControl *);
void param_2_2270(COleControl *, long *, long *);
void param_1_1728(COleControl *, tagRECT *);
CDC * param_2_2271(COleControl *, tagRECT *, uint32_t);
void param_2_2272(uint64_t, int64_t);
uint8_t * param_2_2273(uint64_t, int64_t);
long param_1_1729(XOleInPlaceObject *, IDropTarget **);
CWnd * self_1927(COleControl *);
CRuntimeClass * self_1928(CWindowlessDC *);
void param_2_2274(COleControl *, CRgn *, int);
void param_2_2275(uint64_t, int64_t);
void param_2_2276(CWnd *, CRgn *, int);
int param_1_1730(CRgn *, tagPOINT);
void param_4_550(COleControl *, tagRECT *, long, long, uint32_t);
long param_4_551(XPointerInactive *, tagRECT *, long, long, uint32_t);
int param_5_105(COleControl *, tagRECT *, long, long, uint32_t, int);
long param_5_106(XPointerInactive *, tagRECT *, long, long, uint32_t, int);
long param_4_552(XOleInPlaceObject *, uint32_t, uint64_t, int64_t, int64_t *);
int param_4_553(COleControl *, uint32_t, uint64_t, int64_t, int64_t *);
uint32_t param_3_556(COleControl *, tagRECT *, tagPOINT *, int);
long param_2_2277(XPointerInactive *, uint8_t *, void **);
uint32_t self_1929(XPointerInactive *);
int self_1930(COleControl *);
int param_1_1731(COleControl *, CDC *);
void param_4_554(COleControl *, int, int, tagRECT *, tagRECT *);
CWnd * self_1931(COleControl *);
CWnd * self_1932(COleControl *);
CButton * self_1933(CButton *);
CColorButton * self_1934(CColorButton *);
CColorPropPage * self_1935(CColorPropPage *);
void param_2_2278(uint64_t, int64_t);
void param_2_2279(uint64_t, int64_t);
void param_2_2280(uint64_t, int64_t);
CComboBox * self_1936(CComboBox *);
void self_1937(CColorButton *);
void self_1938(CColorPropPage *);
void self_1939(CStockPropPage *);
void * param_1_1732(CColorButton *, uint32_t);
void * param_1_1733(CColorPropPage *, uint32_t);
int param_1_1734(CComboBox *, uint16_t *);
CObject * CColorPropPage_CreateObject(void);
void param_2_2281(uint64_t, int64_t);
void param_1_1735(...);
void param_1_1736(CColorButton *, tagDRAWITEMSTRUCT *);
void param_2_2282(uint64_t, int64_t);
void self_1940(...);
void param_2_2283(uint64_t, int64_t);
void param_2_2284(CDC *, tagRECT *, CBrush *);
long param_1_1737(CColorPropPage *, uint8_t *);
int param_3_557(CColorPropPage *, CDataExchange *, uint32_t *, uint16_t *);
void param_2_2285(uint64_t, int64_t);
uint8_t * param_2_2286(uint64_t, int64_t);
int self_1941(CComboBox *);
int self_1942(CComboBox *);
uint64_t param_1_1738(CComboBox *, int);
AFX_MSGMAP * self_1943(CColorPropPage *);
CRuntimeClass * self_1944(CColorPropPage *);
uint32_t self_1945(CButton *);
int param_1_1739(CColorPropPage *, long);
int self_1946(CColorPropPage *);
void self_1947(CColorPropPage *);
void self_1948(CColorPropPage *);
void self_1949(CColorPropPage *);
void self_1950(CColorPropPage *);
uint32_t self_1951(CDC *);
void param_1_1740(CColorPropPage *, CColorButton *);
int param_3_558(CColorPropPage *, CDataExchange *, uint32_t, uint16_t *);
void param_2_2287(uint64_t, int64_t);
uint8_t * param_2_2288(uint64_t, int64_t);
uint8_t * param_2_2289(uint64_t, int64_t);
int param_1_1741(CComboBox *, int);
int param_2_2290(CComboBox *, int, uint64_t);
int param_1_1742(CColorPropPageFactory *, int);
void param_3_559(CDC *, RECT *, int);
void param_2_2291(uint64_t, int64_t);
void param_2_2292(uint64_t, int64_t);
void param_2_2293(uint64_t, int64_t);
void param_4_555(CDC *, int *, uint32_t, uint32_t);
void param_2_2294(uint64_t, int64_t);
void param_2_2295(uint64_t, int64_t);
uint8_t * AfxInitPalette(...);
uint32_t self_1952(CColorButton *);
CFontComboBox * self_1953(CFontComboBox *);
void param_2_2296(uint64_t, int64_t);
void param_2_2297(uint64_t, int64_t);
void param_2_2298(uint64_t, int64_t);
CFontPropPage * self_1954(CFontPropPage *);
void param_2_2299(uint64_t, int64_t);
void param_2_2300(uint64_t, int64_t);
void param_2_2301(uint64_t, int64_t);
void param_2_2302(uint64_t, int64_t);
void param_2_2303(uint64_t, int64_t);
CSizeComboBox * self_1955(CSizeComboBox *);
CStatic * self_1956(CStatic *);
tagFONTOBJECT * param_1_1743(tagFONTOBJECT *, tagFONTOBJECT *);
void self_1957(CFontComboBox *);
void self_1958(CFontPropPage *);
void self_1959(CSizeComboBox *);
void * param_1_1744(CFontComboBox *, uint32_t);
void * param_1_1745(CFontPropPage *, uint32_t);
void * param_1_1746(CSizeComboBox *, uint32_t);
int param_2_2304(CFontComboBox *, tagLOGFONTW *, uint32_t);
int param_2_2305(CSizeComboBox *, int, long);
void param_2_2306(uint64_t, int64_t);
int param_5_107(CBitmap *, int, int, uint32_t, uint32_t, void *);
CObject * CFontPropPage_CreateObject(void);
void param_2_2307(uint64_t, int64_t);
void param_1_1747(CFontComboBox *, tagDELETEITEMSTRUCT *);
void param_1_1748(CFontPropPage *, CDataExchange *);
void param_2_2308(uint64_t, int64_t);
void param_2_2309(uint64_t, int64_t);
void param_2_2310(uint64_t, int64_t);
void param_1_1749(CFontComboBox *, tagDRAWITEMSTRUCT *);
int param_4_556(tagENUMLOGFONTW *, tagNEWTEXTMETRICW *, int, int64_t);
int param_4_557(tagENUMLOGFONTW *, tagNEWTEXTMETRICW *, int, int64_t);
void self_1960(CFontPropPage *);
void param_2_2311(uint64_t, int64_t);
void self_1961(...);
void param_2_2312(uint64_t, int64_t);
void param_2_2313(uint64_t, int64_t);
void param_2_2314(uint64_t, int64_t);
int param_2_2315(CComboBox *, int, uint16_t *);
int param_2_2316(CComboBox *, int, uint16_t *);
int self_1962(CButton *);
long param_1_1750(CFontPropPage *, uint8_t *);
void self_1963(CFontComboBox *);
void param_2_2317(uint64_t, int64_t);
FONTITEM_PPG * param_1_1751(CFontComboBox *, int);
void param_2_2318(uint64_t, int64_t);
int param_4_558(CFontPropPage *, CDataExchange *, tagFONTOBJECT *, uint16_t *, tagMERGEOBJECT *);
void param_2_2319(uint64_t, int64_t);
uint32_t param_1_1752(CFontComboBox *, int);
long param_1_1753(CSizeComboBox *, int);
tagLOGFONTW * param_1_1754(CFontComboBox *, int);
AFX_MSGMAP * self_1964(CFontPropPage *);
uint32_t param_2_2320(CDC *, int, int);
void param_1_1755(CSizeComboBox *, tagCY *);
CRuntimeClass * self_1965(CFontPropPage *);
int param_2_2321(CComboBox *, int, uint16_t *);
int param_1_1756(CFontPropPage *, long);
void self_1966(CFontPropPage *);
void param_2_2322(uint64_t, int64_t);
void self_1967(CFontPropPage *);
void param_2_2323(uint64_t, int64_t);
void self_1968(CFontPropPage *);
int self_1969(CFontPropPage *);
void self_1970(CFontPropPage *);
void self_1971(CFontPropPage *);
void param_2_2324(uint64_t, int64_t);
void param_2_2325(uint64_t, int64_t);
void self_1972(...);
void self_1973(CFontPropPage *);
void self_1974(CFontPropPage *);
void self_1975(CFontPropPage *);
void self_1976(CFontPropPage *);
void self_1977(CFontPropPage *);
void self_1978(CComboBox *);
void param_3_560(CFontPropPage *, CString *, int *);
void param_2_2326(uint64_t, int64_t);
int param_2_2327(CComboBox *, int, uint16_t *);
void param_1_1757(CButton *, int);
int param_2_2328(CComboBox *, int, int);
int param_4_559(CFontPropPage *, int64_t, CString *, uint64_t);
void param_2_2329(uint64_t, int64_t);
void param_2_2330(uint64_t, int64_t);
uint8_t * param_2_2331(uint64_t, int64_t);
void param_2_2332(CSizeComboBox *, tagLOGFONTW *, int);
int param_1_1758(CFontPropPageFactory *, int);
void self_1979(...);
int param_2_2333(tagCY *, uint16_t *);
void param_7_33(CDC *, CBitmap *, CBitmap *, int, int, int, int);
void param_2_2334(uint64_t, int64_t);
void param_2_2335(CBitmap *, CBitmap *);
void param_2_2336(uint64_t, int64_t);
void param_2_2337(uint64_t, int64_t);
int param_2_2338(CString *, tagCY *);
CPicturePropPage * self_1980(CPicturePropPage *);
void param_2_2339(uint64_t, int64_t);
void param_2_2340(uint64_t, int64_t);
void self_1981(CPicturePropPage *);
void * param_1_1759(CPicturePropPage *, uint32_t);
void param_1_1760(CPicturePropPage *, IPicture *);
CObject * CPicturePropPage_CreateObject(void);
void param_2_2341(uint64_t, int64_t);
void param_1_1761(CPicturePropPage *, CDataExchange *);
long param_1_1762(CPicturePropPage *, uint8_t *);
AFX_MSGMAP * self_1982(CPicturePropPage *);
int param_3_561(CPicturePropPage *, CDataExchange *, IPictureDisp **, uint16_t *);
void param_2_2342(uint64_t, int64_t);
uint8_t * param_2_2343(uint64_t, int64_t);
CRuntimeClass * self_1983(CPicturePropPage *);
void self_1984(CPicturePropPage *);
void param_2_2344(uint64_t, int64_t);
void param_2_2345(uint64_t, int64_t);
void param_2_2346(uint64_t, int64_t);
void param_2_2347(uint64_t, int64_t);
void param_2_2348(uint64_t, int64_t);
void param_2_2349(uint64_t, int64_t);
void param_2_2350(uint64_t, int64_t);
void param_2_2351(uint64_t, int64_t);
void self_1985(CPicturePropPage *);
int self_1986(CPicturePropPage *);
void self_1987(CPicturePropPage *);
void self_1988(CPicturePropPage *);
void param_2_2352(uint64_t, int64_t);
void self_1989(CPicturePropPage *);
int param_3_562(CPicturePropPage *, CDataExchange *, IPictureDisp *, uint16_t *);
void param_2_2353(uint64_t, int64_t);
uint8_t * param_2_2354(uint64_t, int64_t);
uint8_t * param_2_2355(uint64_t, int64_t);
int param_1_1763(CPicturePropPageFactory *, int);
long param_3_563(uint16_t *, IStream **, long *);
void param_2_2356(uint64_t, int64_t);
CStockPropPage * param_2_2357(CStockPropPage *, uint32_t, uint32_t);
void * param_1_1764(CStockPropPage *, uint32_t);
int param_4_560(...);
void param_3_564(CStockPropPage *, uint8_t *, int, CComboBox *);
int param_2_2358(CStockPropPage *, long, CComboBox *);
void param_1_1765(CStockPropPage *, CComboBox *);
void param_1_1766(CComboBox *);
CAnimateCtrl * self_1990(CAnimateCtrl *);
CBitmapButton * self_1991(CBitmapButton *);
CCachedDataPathProperty * param_1_1767(CCachedDataPathProperty *, COleControl *);
CCheckListBox * self_1992(CCheckListBox *);
CDataPathProperty * param_1_1768(CDataPathProperty *, COleControl *);
CDragListBox * self_1993(CDragListBox *);
CDynLinkLibrary * param_2_2359(CDynLinkLibrary *, uint8_t *, uint8_t *);
CEdit * self_1994(CEdit *);
CHeaderCtrl * self_1995(CHeaderCtrl *);
CHotKeyCtrl * self_1996(CHotKeyCtrl *);
CListBox * self_1997(CListBox *);
CListCtrl * self_1998(CListCtrl *);
CPalette * self_1999(CPalette *);
CProgressCtrl * self_2000(CProgressCtrl *);
CRichEditCtrl * self_2001(CRichEditCtrl *);
CScrollBar * self_2002(CScrollBar *);
CSliderCtrl * self_2003(CSliderCtrl *);
CSpinButtonCtrl * self_2004(CSpinButtonCtrl *);
CStatusBarCtrl * self_2005(CStatusBarCtrl *);
CTabCtrl * self_2006(CTabCtrl *);
CToolBarCtrl * self_2007(CToolBarCtrl *);
CTreeCtrl * self_2008(CTreeCtrl *);
void self_2009(CBitmapButton *);
void self_2010(CCachedDataPathProperty *);
void self_2011(CCheckListBox *);
void self_2012(CDataPathProperty *);
void self_2013(CPalette *);
void * param_1_1769(...);
void * param_1_1770(...);
void * param_1_1771(...);
void * param_1_1772(...);
void * param_1_1773(...);
void * param_1_1774(...);
void * param_1_1775(...);
void * param_1_1776(...);
void * param_1_1777(...);
void * param_1_1778(...);
void * param_1_1779(...);
void * param_1_1780(...);
void * param_1_1781(...);
void * param_1_1782(...);
void * param_1_1783(...);
void * param_1_1784(...);
void * param_1_1785(...);
void * param_1_1786(...);
void * param_1_1787(...);
void * param_1_1788(...);
void * param_1_1789(...);
void * param_1_1790(...);
void * param_1_1791(...);
void * param_1_1792(...);
void * param_1_1793(...);
void * param_1_1794(...);
void * param_1_1795(...);
void * param_1_1796(...);
void * param_1_1797(...);
void * param_1_1798(...);
void * param_1_1799(...);
void * param_1_1800(...);
void * param_1_1801(...);
void * param_1_1802(...);
void * param_1_1803(CListView *, uint32_t);
void * param_1_1804(...);
void * param_1_1805(...);
void * param_1_1806(...);
void * param_1_1807(...);
void * param_1_1808(...);
void * param_1_1809(...);
void * param_1_1810(...);
void * param_1_1811(...);
void * param_1_1812(...);
void * param_1_1813(...);
void * param_1_1814(...);
void * param_1_1815(...);
void * param_1_1816(...);
void * param_1_1817(...);
void * param_1_1818(...);
void * param_1_1819(...);
void * param_1_1820(...);
void * param_1_1821(...);
void * param_1_1822(...);
void * param_1_1823(...);
void * param_1_1824(...);
void * param_1_1825(...);
void * param_1_1826(COleTemplateServer *, uint32_t);
void * param_1_1827(CPageSetupDialog *, uint32_t);
void * param_1_1828(...);
void * param_1_1829(...);
void * param_1_1830(...);
void * param_1_1831(...);
void * param_1_1832(...);
void * param_1_1833(...);
void * param_1_1834(...);
void * param_1_1835(...);
void * param_1_1836(...);
void * param_1_1837(...);
void * param_1_1838(...);
void * param_1_1839(...);
void * param_1_1840(...);
void * param_1_1841(...);
void * param_1_1842(...);
void * param_1_1843(...);
void * param_1_1844(...);
void * param_1_1845(...);
void * param_1_1846(...);
void * param_1_1847(...);
void * param_1_1848(...);
void * param_1_1849(...);
void * param_1_1850(...);
void * param_1_1851(...);
void * param_1_1852(...);
void * param_1_1853(...);
void * param_1_1854(...);
void * param_1_1855(...);
void * param_1_1856(...);
void * param_1_1857(...);
int param_1_1858(uint8_t *);
uint8_t * param_1_1859(uint16_t *);
int64_t param_4_561(uint8_t *, uint32_t, uint64_t, int64_t);
void param_2_2360(uint64_t, int64_t);
CRuntimeClass * self_2014(CDynLinkLibrary *);
int32_t DllCanUnloadNow(void);
int32_t ppv(IID *, IID *, void * *);
uint64_t DllUnregisterServer(void);
void param_2_2361(uint64_t, int64_t);
uint8_t * DllUnregisterServer_catch_1(void);