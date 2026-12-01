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
#if !defined(_MSC_VER) && !defined(__STDC_LIB_EXT1__)
typedef std::size_t rsize_t;      // C11 Annex K, borrowed from the CRT headers
#endif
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

// Вызов функции, чьё имя декомпилятор потерял, подставив вместо него имя типа
// (`failure(...)`, `PGSSolidBrush(...)`, `~CStatBar(...)`). Возвращает `Any`,
// который неявно преобразуется в любой тип, поэтому вызов годится и как
// оператор, и как инициализатор.
template <class... A> inline Any __ext_undef_call_any(A&&...) { return {}; }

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


#include "imports.h"
// ---- types ----
struct __Opaque {
  Any Alpha;
  Any ApplicationModel;
  Any Blue;
  Any DLL;
  Any Data1;
  Any Data2;
  Any Data3;
  Any Data4;
  Any ExceptionAddress;
  Any ExceptionCode;
  Any ExceptionFlags;
  Any ExceptionInformation;
  Any GetClientSite;
  Any GetWindow;
  Any Green;
  Any MSPaint;
  Any MSPaint_8wekyb3d8bbwe;
  Any NumberParameters;
  Any Photo;
  Any Ptr;
  Any QueryInterface;
  Any Red;
  Any Reserved;
  Any Security;
  Any Size;
  Any Storage;
  Any _0_1_;
  Any _0_2_;
  Any _0_8_;
  Any _1_7_;
  Any _4_4_;
  Any _Delfl;
  Any _Isleadbyte;
  Any _Table;
  Any bmp;
  Any cFileName;
  Any cpp;
  Any dll;
  Any dwFlags;
  Any dwHighDateTime;
  Any dwLowDateTime;
  Any dwMajorVersion;
  Any dwOSVersionInfoSize;
  Any h;
  Any wProductType;
  Any wReserved;
  Any wServicePackMajor;
  Any wServicePackMinor;
  Any wShowWindow;
  Any wSuiteMask;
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
struct DotNetPdbInfo {
  uint8_t signature[4]; // string
  uint8_t guid[16]; // GUID
  uint32_t age;
  uint8_t pdbpath[11]; // string
  DotNetPdbInfo() { }
  template <class T> DotNetPdbInfo(T) { }
  template <class T> DotNetPdbInfo& operator=(T) { return *this; }
};
struct GuardCfgTableEntry {
  uint8_t Offset[4]; // ImageBaseOffset32
  GuardCfgTableEntry() { }
  template <class T> GuardCfgTableEntry(T) { }
  template <class T> GuardCfgTableEntry& operator=(T) { return *this; }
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
struct HKL {
  uint8_t unused[4]; // int
  HKL() { }
  template <class T> HKL(T) { }
  template <class T> HKL& operator=(T) { return *this; }
};
struct HMETAFILE {
  uint8_t unused[4]; // int
  HMETAFILE() { }
  template <class T> HMETAFILE(T) { }
  template <class T> HMETAFILE& operator=(T) { return *this; }
};
struct HMONITOR {
  uint8_t unused[4]; // int
  HMONITOR() { }
  template <class T> HMONITOR(T) { }
  template <class T> HMONITOR& operator=(T) { return *this; }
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
struct HTOUCHINPUT {
  uint8_t unused[4]; // int
  HTOUCHINPUT() { }
  template <class T> HTOUCHINPUT(T) { }
  template <class T> HTOUCHINPUT& operator=(T) { return *this; }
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
struct IMAGE_IMPORT_BY_NAME_28 {
  uint16_t Hint;
  uint8_t Name[28]; // string
  IMAGE_IMPORT_BY_NAME_28() { }
  template <class T> IMAGE_IMPORT_BY_NAME_28(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_28& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_30 {
  uint16_t Hint;
  uint8_t Name[30]; // string
  IMAGE_IMPORT_BY_NAME_30() { }
  template <class T> IMAGE_IMPORT_BY_NAME_30(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_30& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_32 {
  uint16_t Hint;
  uint8_t Name[32]; // string
  IMAGE_IMPORT_BY_NAME_32() { }
  template <class T> IMAGE_IMPORT_BY_NAME_32(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_32& operator=(T) { return *this; }
};
struct IMAGE_IMPORT_BY_NAME_34 {
  uint16_t Hint;
  uint8_t Name[34]; // string
  IMAGE_IMPORT_BY_NAME_34() { }
  template <class T> IMAGE_IMPORT_BY_NAME_34(T) { }
  template <class T> IMAGE_IMPORT_BY_NAME_34& operator=(T) { return *this; }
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
struct IMAGE_RESOURCE_DIR_STRING_U_44 {
  uint16_t Length;
  uint8_t NameString[44]; // unicode
  IMAGE_RESOURCE_DIR_STRING_U_44() { }
  template <class T> IMAGE_RESOURCE_DIR_STRING_U_44(T) { }
  template <class T> IMAGE_RESOURCE_DIR_STRING_U_44& operator=(T) { return *this; }
};
struct IMAGE_RESOURCE_DIR_STRING_U_46 {
  uint16_t Length;
  uint8_t NameString[46]; // unicode
  IMAGE_RESOURCE_DIR_STRING_U_46() { }
  template <class T> IMAGE_RESOURCE_DIR_STRING_U_46(T) { }
  template <class T> IMAGE_RESOURCE_DIR_STRING_U_46& operator=(T) { return *this; }
};
struct IMAGE_RESOURCE_DIR_STRING_U_58 {
  uint16_t Length;
  uint8_t NameString[58]; // unicode
  IMAGE_RESOURCE_DIR_STRING_U_58() { }
  template <class T> IMAGE_RESOURCE_DIR_STRING_U_58(T) { }
  template <class T> IMAGE_RESOURCE_DIR_STRING_U_58& operator=(T) { return *this; }
};
struct IMAGE_RESOURCE_DIR_STRING_U_6 {
  uint16_t Length;
  uint8_t NameString[6]; // unicode
  IMAGE_RESOURCE_DIR_STRING_U_6() { }
  template <class T> IMAGE_RESOURCE_DIR_STRING_U_6(T) { }
  template <class T> IMAGE_RESOURCE_DIR_STRING_U_6& operator=(T) { return *this; }
};
struct IMAGE_RESOURCE_DIR_STRING_U_60 {
  uint16_t Length;
  uint8_t NameString[60]; // unicode
  IMAGE_RESOURCE_DIR_STRING_U_60() { }
  template <class T> IMAGE_RESOURCE_DIR_STRING_U_60(T) { }
  template <class T> IMAGE_RESOURCE_DIR_STRING_U_60& operator=(T) { return *this; }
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
struct IShellItem {
  uint8_t lpVtbl[8]; // IShellItemVtbl *
  IShellItem() { }
  template <class T> IShellItem(T) { }
  template <class T> IShellItem& operator=(T) { return *this; }
};
struct IShellItemVtbl {
  uint8_t QueryInterface[8]; // _func_13395 *
  uint8_t AddRef[8]; // _func_13396 *
  uint8_t Release[8]; // _func_13397 *
  uint8_t BindToHandler[8]; // _func_13398 *
  uint8_t GetParent[8]; // _func_13399 *
  uint8_t GetDisplayName[8]; // _func_13400 *
  uint8_t GetAttributes[8]; // _func_13401 *
  uint8_t Compare[8]; // _func_13402 *
  IShellItemVtbl() { }
  template <class T> IShellItemVtbl(T) { }
  template <class T> IShellItemVtbl& operator=(T) { return *this; }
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
struct ACL {
  uint8_t AclRevision;
  uint8_t Sbz1;
  uint16_t AclSize;
  uint16_t AceCount;
  uint16_t Sbz2;
  ACL() { }
  template <class T> ACL(T) { }
  template <class T> ACL& operator=(T) { return *this; }
};
struct BLENDFUNCTION {
  uint8_t BlendOp;
  uint8_t BlendFlags;
  uint8_t SourceConstantAlpha;
  uint8_t AlphaFormat;
  BLENDFUNCTION() { }
  template <class T> BLENDFUNCTION(T) { }
  template <class T> BLENDFUNCTION& operator=(T) { return *this; }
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
struct Ctypevec {
  uint32_t Page;
  uint8_t _pad04[4];
  uint8_t Table[8]; // short *
  uint8_t Delfl[4]; // int
  uint8_t _pad14[4];
  uint8_t LocaleName[8]; // wchar_t *
  Ctypevec() { }
  template <class T> Ctypevec(T) { }
  template <class T> Ctypevec& operator=(T) { return *this; }
};
struct Cvtvec {
  uint32_t Page;
  uint32_t Mbcurmax;
  uint8_t Isclocale[4]; // int
  uint8_t Isleadbyte[32]; // uchar[32]
  Cvtvec() { }
  template <class T> Cvtvec(T) { }
  template <class T> Cvtvec& operator=(T) { return *this; }
};
struct EVENT_DATA_DESCRIPTOR {
  uint64_t Ptr;
  uint32_t Size;
  uint32_t Reserved;
  EVENT_DATA_DESCRIPTOR() { }
  template <class T> EVENT_DATA_DESCRIPTOR(T) { }
  template <class T> EVENT_DATA_DESCRIPTOR& operator=(T) { return *this; }
};
struct EVENT_DESCRIPTOR {
  uint16_t Id;
  uint8_t Version;
  uint8_t Channel;
  uint8_t Level;
  uint8_t Opcode;
  uint16_t Task;
  uint64_t Keyword;
  Any _0_4_;
  Any _4_4_;
  EVENT_DESCRIPTOR() { }
  template <class T> EVENT_DESCRIPTOR(T) { }
  template <class T> EVENT_DESCRIPTOR& operator=(T) { return *this; }
};
struct EVENT_FILTER_DESCRIPTOR {
  uint64_t Ptr;
  uint32_t Size;
  uint32_t Type;
  EVENT_FILTER_DESCRIPTOR() { }
  template <class T> EVENT_FILTER_DESCRIPTOR(T) { }
  template <class T> EVENT_FILTER_DESCRIPTOR& operator=(T) { return *this; }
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
  Any _4_4_;
  GUID() { }
  template <class T> GUID(T) { }
  template <class T> GUID& operator=(T) { return *this; }
};
struct IMAGE_RUNTIME_FUNCTION_ENTRY {
  uint8_t BeginAddress[4]; // ImageBaseOffset32
  uint32_t EndAddress;
  uint8_t UnwindInfoAddressOrData[4]; // ImageBaseOffset32
  IMAGE_RUNTIME_FUNCTION_ENTRY() { }
  template <class T> IMAGE_RUNTIME_FUNCTION_ENTRY(T) { }
  template <class T> IMAGE_RUNTIME_FUNCTION_ENTRY& operator=(T) { return *this; }
};
struct ITEMIDLIST {
  uint8_t mkid[3]; // SHITEMID
  ITEMIDLIST() { }
  template <class T> ITEMIDLIST(T) { }
  template <class T> ITEMIDLIST& operator=(T) { return *this; }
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
struct LUID {
  uint32_t LowPart;
  int32_t HighPart;
  LUID() { }
  template <class T> LUID(T) { }
  template <class T> LUID& operator=(T) { return *this; }
};
struct LUID_AND_ATTRIBUTES {
  uint8_t Luid[8]; // LUID
  uint32_t Attributes;
  LUID_AND_ATTRIBUTES() { }
  template <class T> LUID_AND_ATTRIBUTES(T) { }
  template <class T> LUID_AND_ATTRIBUTES& operator=(T) { return *this; }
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
struct OSVERSIONINFOEXW {
  uint32_t dwOSVersionInfoSize;
  uint32_t dwMajorVersion;
  uint32_t dwMinorVersion;
  uint32_t dwBuildNumber;
  uint32_t dwPlatformId;
  uint8_t szCSDVersion[256]; // WCHAR[128]
  uint16_t wServicePackMajor;
  uint16_t wServicePackMinor;
  uint16_t wSuiteMask;
  uint8_t wProductType;
  uint8_t wReserved;
  OSVERSIONINFOEXW() { }
  template <class T> OSVERSIONINFOEXW(T) { }
  template <class T> OSVERSIONINFOEXW& operator=(T) { return *this; }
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
struct SHELLEXECUTEINFOW {
  uint32_t cbSize;
  uint32_t fMask;
  uint8_t hwnd[8]; // HWND
  uint8_t lpVerb[8]; // LPCWSTR
  uint8_t lpFile[8]; // LPCWSTR
  uint8_t lpParameters[8]; // LPCWSTR
  uint8_t lpDirectory[8]; // LPCWSTR
  uint8_t nShow[4]; // int
  uint8_t _pad34[4];
  uint8_t hInstApp[8]; // HINSTANCE
  uintptr_t lpIDList; // void *
  uint8_t lpClass[8]; // LPCWSTR
  uint8_t hkeyClass[8]; // HKEY
  uint32_t dwHotKey;
  uint8_t _pad5c[4];
  uint8_t u[8]; // _union_1230
  uint8_t hProcess[8]; // HANDLE
  SHELLEXECUTEINFOW() { }
  template <class T> SHELLEXECUTEINFOW(T) { }
  template <class T> SHELLEXECUTEINFOW& operator=(T) { return *this; }
};
struct SHITEMID {
  uint16_t cb;
  uint8_t abID[1]; // BYTE[1]
  SHITEMID() { }
  template <class T> SHITEMID(T) { }
  template <class T> SHITEMID& operator=(T) { return *this; }
};
struct STARTUPINFOW {
  uint32_t cb;
  uint8_t _pad04[4];
  uint8_t lpReserved[8]; // LPWSTR
  uint8_t lpDesktop[8]; // LPWSTR
  uint8_t lpTitle[8]; // LPWSTR
  uint32_t dwX;
  uint32_t dwY;
  uint32_t dwXSize;
  uint32_t dwYSize;
  uint32_t dwXCountChars;
  uint32_t dwYCountChars;
  uint32_t dwFillAttribute;
  uint32_t dwFlags;
  uint16_t wShowWindow;
  uint16_t cbReserved2;
  uint8_t _pad44[4];
  uint8_t lpReserved2[8]; // LPBYTE
  uint8_t hStdInput[8]; // HANDLE
  uint8_t hStdOutput[8]; // HANDLE
  uint8_t hStdError[8]; // HANDLE
  STARTUPINFOW() { }
  template <class T> STARTUPINFOW(T) { }
  template <class T> STARTUPINFOW& operator=(T) { return *this; }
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
struct TOKEN_PRIVILEGES {
  uint32_t PrivilegeCount;
  uint8_t Privileges[12]; // LUID_AND_ATTRIBUTES[1]
  TOKEN_PRIVILEGES() { }
  template <class T> TOKEN_PRIVILEGES(T) { }
  template <class T> TOKEN_PRIVILEGES& operator=(T) { return *this; }
};
struct TRIVERTEX {
  int32_t x;
  int32_t y;
  uint8_t Red[2]; // COLOR16
  uint8_t Green[2]; // COLOR16
  uint8_t Blue[2]; // COLOR16
  uint8_t Alpha[2]; // COLOR16
  TRIVERTEX() { }
  template <class T> TRIVERTEX(T) { }
  template <class T> TRIVERTEX& operator=(T) { return *this; }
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
struct numberfmtW {
  uint32_t NumDigits;
  uint32_t LeadingZero;
  uint32_t Grouping;
  uint8_t _pad0c[4];
  uint8_t lpDecimalSep[8]; // LPWSTR
  uint8_t lpThousandSep[8]; // LPWSTR
  uint32_t NegativeOrder;
  numberfmtW() { }
  template <class T> numberfmtW(T) { }
  template <class T> numberfmtW& operator=(T) { return *this; }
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
struct lconv {
  uint8_t decimal_point[8]; // char *
  uint8_t thousands_sep[8]; // char *
  uint8_t grouping[8]; // char *
  uint8_t int_curr_symbol[8]; // char *
  uint8_t currency_symbol[8]; // char *
  uint8_t mon_decimal_point[8]; // char *
  uint8_t mon_thousands_sep[8]; // char *
  uint8_t mon_grouping[8]; // char *
  uint8_t positive_sign[8]; // char *
  uint8_t negative_sign[8]; // char *
  uint8_t int_frac_digits[1]; // char
  uint8_t frac_digits[1]; // char
  uint8_t p_cs_precedes[1]; // char
  uint8_t p_sep_by_space[1]; // char
  uint8_t n_cs_precedes[1]; // char
  uint8_t n_sep_by_space[1]; // char
  uint8_t p_sign_posn[1]; // char
  uint8_t n_sign_posn[1]; // char
  uint8_t W_decimal_point[8]; // wchar_t *
  uint8_t W_thousands_sep[8]; // wchar_t *
  uint8_t W_int_curr_symbol[8]; // wchar_t *
  uint8_t W_currency_symbol[8]; // wchar_t *
  uint8_t W_mon_decimal_point[8]; // wchar_t *
  uint8_t W_mon_thousands_sep[8]; // wchar_t *
  uint8_t W_positive_sign[8]; // wchar_t *
  uint8_t W_negative_sign[8]; // wchar_t *
  lconv() { }
  template <class T> lconv(T) { }
  template <class T> lconv& operator=(T) { return *this; }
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
struct tagCHARSETINFO {
  uint32_t ciCharset;
  uint32_t ciACP;
  uint8_t fs[24]; // FONTSIGNATURE
  tagCHARSETINFO() { }
  template <class T> tagCHARSETINFO(T) { }
  template <class T> tagCHARSETINFO& operator=(T) { return *this; }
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
struct tagFONTSIGNATURE {
  uint8_t fsUsb[16]; // DWORD[4]
  uint8_t fsCsb[8]; // DWORD[2]
  tagFONTSIGNATURE() { }
  template <class T> tagFONTSIGNATURE(T) { }
  template <class T> tagFONTSIGNATURE& operator=(T) { return *this; }
};
struct tagFORMATETC {
  uint8_t cfFormat[2]; // CLIPFORMAT
  uint8_t _pad02[6];
  uint8_t ptd[8]; // DVTARGETDEVICE *
  uint32_t dwAspect;
  int32_t lindex;
  uint32_t tymed;
  tagFORMATETC() { }
  template <class T> tagFORMATETC(T) { }
  template <class T> tagFORMATETC& operator=(T) { return *this; }
};
struct tagGESTURECONFIG {
  uint32_t dwID;
  uint32_t dwWant;
  uint32_t dwBlock;
  tagGESTURECONFIG() { }
  template <class T> tagGESTURECONFIG(T) { }
  template <class T> tagGESTURECONFIG& operator=(T) { return *this; }
};
struct tagHARDWAREINPUT {
  uint32_t uMsg;
  uint16_t wParamL;
  uint16_t wParamH;
  tagHARDWAREINPUT() { }
  template <class T> tagHARDWAREINPUT(T) { }
  template <class T> tagHARDWAREINPUT& operator=(T) { return *this; }
};
struct tagINPUT {
  uint32_t type;
  uint8_t _pad04[4];
  uint8_t _8_20_[32]; // _union_881
  Any _4_4_;
  Any field1_0x8;
  tagINPUT() { }
  template <class T> tagINPUT(T) { }
  template <class T> tagINPUT& operator=(T) { return *this; }
};
struct tagKEYBDINPUT {
  uint16_t wVk;
  uint16_t wScan;
  uint32_t dwFlags;
  uint32_t time;
  uint8_t _pad0c[4];
  uint64_t dwExtraInfo;
  tagKEYBDINPUT() { }
  template <class T> tagKEYBDINPUT(T) { }
  template <class T> tagKEYBDINPUT& operator=(T) { return *this; }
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
  Any _0_8_;
  Any _16_7_;
  Any _24_8_;
  Any _8_8_;
  tagLOGFONTW() { }
  template <class T> tagLOGFONTW(T) { }
  template <class T> tagLOGFONTW& operator=(T) { return *this; }
};
struct tagLOGPALETTE {
  uint16_t palVersion;
  uint16_t palNumEntries;
  uint8_t palPalEntry[4]; // PALETTEENTRY[1]
  Any _0_4_;
  tagLOGPALETTE() { }
  template <class T> tagLOGPALETTE(T) { }
  template <class T> tagLOGPALETTE& operator=(T) { return *this; }
};
struct tagMONITORINFO {
  uint32_t cbSize;
  uint8_t rcMonitor[16]; // RECT
  uint8_t rcWork[16]; // RECT
  uint32_t dwFlags;
  tagMONITORINFO() { }
  template <class T> tagMONITORINFO(T) { }
  template <class T> tagMONITORINFO& operator=(T) { return *this; }
};
struct tagMOUSEINPUT {
  int32_t dx;
  int32_t dy;
  uint32_t mouseData;
  uint32_t dwFlags;
  uint32_t time;
  uint8_t _pad14[4];
  uint64_t dwExtraInfo;
  tagMOUSEINPUT() { }
  template <class T> tagMOUSEINPUT(T) { }
  template <class T> tagMOUSEINPUT& operator=(T) { return *this; }
};
struct tagMSG {
  uint8_t hwnd[8]; // HWND
  uint32_t message;
  uint8_t _pad0c[4];
  uint64_t wParam;
  int64_t lParam;
  uint32_t time;
  uint8_t pt[8]; // POINT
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
struct tagPALETTEENTRY {
  uint8_t peRed;
  uint8_t peGreen;
  uint8_t peBlue;
  uint8_t peFlags;
  Any _2_2_;
  tagPALETTEENTRY() { }
  template <class T> tagPALETTEENTRY(T) { }
  template <class T> tagPALETTEENTRY& operator=(T) { return *this; }
};
struct tagPOINT {
  int32_t x;
  int32_t y;
  tagPOINT() { }
  template <class T> tagPOINT(T) { }
  template <class T> tagPOINT& operator=(T) { return *this; }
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
struct tagTOUCHINPUT {
  int32_t x;
  int32_t y;
  uint8_t hSource[8]; // HANDLE
  uint32_t dwID;
  uint32_t dwFlags;
  uint32_t dwMask;
  uint32_t dwTime;
  uint64_t dwExtraInfo;
  uint32_t cxContact;
  uint32_t cyContact;
  tagTOUCHINPUT() { }
  template <class T> tagTOUCHINPUT(T) { }
  template <class T> tagTOUCHINPUT& operator=(T) { return *this; }
};
struct tagTRACKMOUSEEVENT {
  uint32_t cbSize;
  uint32_t dwFlags;
  uint8_t hwndTrack[8]; // HWND
  uint32_t dwHoverTime;
  tagTRACKMOUSEEVENT() { }
  template <class T> tagTRACKMOUSEEVENT(T) { }
  template <class T> tagTRACKMOUSEEVENT& operator=(T) { return *this; }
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
typedef uint8_t ACCESS_MASK; // ACCESS_MASK
typedef uint8_t ACL_INFORMATION_CLASS; // ACL_INFORMATION_CLASS
typedef uint8_t AFX_CMDHANDLERINFO; // AFX_CMDHANDLERINFO
typedef uint8_t AFX_CONNECTIONMAP; // AFX_CONNECTIONMAP
typedef uint8_t AFX_DISPMAP; // AFX_DISPMAP
typedef uint8_t AFX_EVENTSINKMAP; // AFX_EVENTSINKMAP
struct AFX_EXCEPTION_LINK {
  Any _8_8_;
  AFX_EXCEPTION_LINK() { }
  template <class T> AFX_EXCEPTION_LINK(T) { }
  template <class T> AFX_EXCEPTION_LINK& operator=(T) { return *this; }
}; // AFX_EXCEPTION_LINK
typedef uint8_t AFX_INTERFACEMAP; // AFX_INTERFACEMAP
typedef uint8_t AFX_INTERFACEMAP_ENTRY; // AFX_INTERFACEMAP_ENTRY
typedef uint8_t AFX_MAINTAIN_STATE2; // AFX_MAINTAIN_STATE2
typedef uint8_t AFX_MODULE_STATE; // AFX_MODULE_STATE
typedef uint8_t AFX_MSGMAP; // AFX_MSGMAP
typedef uint8_t AFX_MSGMAP_ENTRY; // AFX_MSGMAP_ENTRY
typedef uint8_t AFX_OLECMDMAP; // AFX_OLECMDMAP
typedef uint8_t AFX_SIZEPARENTPARAMS; // AFX_SIZEPARENTPARAMS
typedef uint8_t APPLICATION_RECOVERY_CALLBACK; // APPLICATION_RECOVERY_CALLBACK
typedef uint8_t Acl; // Acl
typedef uint8_t BIND_OPTS; // BIND_OPTS
struct BITMAPINFO {
  Any bmiColors;
  Any bmiHeader;
  BITMAPINFO() { }
  template <class T> BITMAPINFO(T) { }
  template <class T> BITMAPINFO& operator=(T) { return *this; }
}; // BITMAPINFO
typedef uint8_t BITMAPINFOHEADER; // BITMAPINFOHEADER
typedef uint8_t BITMAP_RESOURCE_RECORD; // BITMAP_RESOURCE_RECORD
typedef uint8_t BRUSH_CROSSSECTION; // BRUSH_CROSSSECTION
struct Bitmap {
  Any _0_4_;
  Any _4_4_;
  Bitmap() { }
  template <class T> Bitmap(T) { }
  template <class T> Bitmap& operator=(T) { return *this; }
}; // Bitmap
typedef uint8_t BitmapData; // BitmapData
typedef uint8_t Brush; // Brush
typedef uint8_t CAbstractSelectionTool; // CAbstractSelectionTool
typedef uint8_t CAddPointModifier; // CAddPointModifier
typedef uint8_t CAddTrailOperationModifier; // CAddTrailOperationModifier
struct CAirBrushTool {
  Any _0_4_;
  Any _4_4_;
  CAirBrushTool() { }
  template <class T> CAirBrushTool(T) { }
  template <class T> CAirBrushTool& operator=(T) { return *this; }
}; // CAirBrushTool
typedef uint8_t CAntiAliasModifier; // CAntiAliasModifier
typedef uint8_t CAppletPopoutButton; // CAppletPopoutButton
typedef uint8_t CAppletStatusBar; // CAppletStatusBar
typedef uint8_t CAppletZoomControl; // CAppletZoomControl
typedef uint8_t CApplication; // CApplication
typedef uint8_t CArchive; // CArchive
typedef uint8_t CAttrEdit; // CAttrEdit
typedef uint8_t CAttribute; // CAttribute
typedef uint8_t CAttributeStore; // CAttributeStore
typedef uint8_t CAttributeValue_double_5; // CAttributeValue<double,5>
typedef uint8_t CAttributeValue_int_2; // CAttributeValue<int,2>
typedef uint8_t CAttributeValue_unsigned_int_3; // CAttributeValue<unsigned_int,3>
typedef uint8_t CAttributeValue_unsigned_long_7; // CAttributeValue<unsigned_long,7>
typedef uint8_t CAutoShapeTool; // CAutoShapeTool
typedef uint8_t CAutoShapeToolCreatingState; // CAutoShapeToolCreatingState
typedef uint8_t CAutoShapeToolInitState; // CAutoShapeToolInitState
typedef uint8_t CBezierTool; // CBezierTool
typedef uint8_t CBezierToolCreatingState; // CBezierToolCreatingState
typedef uint8_t CBitmap; // CBitmap
struct CBitmapObj {
  Any _0_4_;
  Any _4_4_;
  CBitmapObj() { }
  template <class T> CBitmapObj(T) { }
  template <class T> CBitmapObj& operator=(T) { return *this; }
}; // CBitmapObj
typedef uint8_t CBitmapUndoRecord; // CBitmapUndoRecord
typedef uint8_t CBmObjSequence; // CBmObjSequence
typedef uint8_t CBmpStream; // CBmpStream
typedef uint8_t CBrush; // CBrush
typedef uint8_t CBrushTool; // CBrushTool
typedef uint8_t CButton; // CButton
typedef uint8_t CByteArray; // CByteArray
typedef uint8_t CCaligraphicBrushTool; // CCaligraphicBrushTool
typedef uint8_t CCanvas; // CCanvas
typedef uint8_t CClientDC; // CClientDC
typedef uint8_t CCmdTarget; // CCmdTarget
typedef uint8_t CCmdUI; // CCmdUI
typedef uint8_t CColorDialog; // CColorDialog
typedef uint8_t CColorGallerySite; // CColorGallerySite
typedef uint8_t CColors; // CColors
typedef uint8_t CComBSTR; // CComBSTR
typedef uint8_t CComModule; // CComModule
typedef uint8_t CComObject_CFontSite; // CComObject<CFontSite>
typedef uint8_t CComObject_CRTSPacketHandler; // CComObject<CRTSPacketHandler>
typedef uint8_t CComPtr_ATL_CComObject_CFontSite; // CComPtr<ATL::CComObject<CFontSite>_>
typedef uint8_t CComPtr_ATL_CComObject_CRTSPacketHandler; // CComPtr<ATL::CComObject<CRTSPacketHandler>_>
typedef uint8_t CComPtr_CBmpStream; // CComPtr<CBmpStream>
typedef uint8_t CComPtr_CEventCallback; // CComPtr<CEventCallback>
typedef uint8_t CComPtr_IEnumWIA_DEV_INFO; // CComPtr<IEnumWIA_DEV_INFO>
typedef uint8_t CComPtr_IOleClientSite; // CComPtr<IOleClientSite>
typedef uint8_t CComPtr_IOleInPlaceSite; // CComPtr<IOleInPlaceSite>
typedef uint8_t CComPtr_IRealTimeStylus; // CComPtr<IRealTimeStylus>
typedef uint8_t CComPtr_IStream; // CComPtr<IStream>
typedef uint8_t CComPtr_IUIApplication; // CComPtr<IUIApplication>
typedef uint8_t CComPtr_IUICollection; // CComPtr<IUICollection>
typedef uint8_t CComPtr_IUIFramework; // CComPtr<IUIFramework>
typedef uint8_t CComPtr_IUIImage; // CComPtr<IUIImage>
typedef uint8_t CComPtr_IUIImageFromBitmap; // CComPtr<IUIImageFromBitmap>
typedef uint8_t CComPtr_IUIRibbon; // CComPtr<IUIRibbon>
typedef uint8_t CComPtr_IUISimplePropertySet; // CComPtr<IUISimplePropertySet>
typedef uint8_t CComPtr_IUnknown; // CComPtr<IUnknown>
typedef uint8_t CComPtr_IWICBitmap; // CComPtr<IWICBitmap>
typedef uint8_t CComPtr_IWICBitmapDecoder; // CComPtr<IWICBitmapDecoder>
typedef uint8_t CComPtr_IWICBitmapEncoder; // CComPtr<IWICBitmapEncoder>
typedef uint8_t CComPtr_IWICBitmapFrameDecode; // CComPtr<IWICBitmapFrameDecode>
typedef uint8_t CComPtr_IWICBitmapFrameEncode; // CComPtr<IWICBitmapFrameEncode>
typedef uint8_t CComPtr_IWICBitmapScaler; // CComPtr<IWICBitmapScaler>
typedef uint8_t CComPtr_IWICBitmapSource; // CComPtr<IWICBitmapSource>
typedef uint8_t CComPtr_IWICImagingFactory; // CComPtr<IWICImagingFactory>
typedef uint8_t CComPtr_IWICMetadataQueryReader; // CComPtr<IWICMetadataQueryReader>
typedef uint8_t CComPtr_IWICMetadataQueryWriter; // CComPtr<IWICMetadataQueryWriter>
typedef uint8_t CComPtr_IWICPalette; // CComPtr<IWICPalette>
typedef uint8_t CComPtr_IWICStream; // CComPtr<IWICStream>
typedef uint8_t CComPtr_IWiaDataTransfer; // CComPtr<IWiaDataTransfer>
typedef uint8_t CComPtr_IWiaDevMgr; // CComPtr<IWiaDevMgr>
typedef uint8_t CComPtr_IWiaItem; // CComPtr<IWiaItem>
typedef uint8_t CComPtr_IWiaProgressDialog; // CComPtr<IWiaProgressDialog>
typedef uint8_t CComPtr_IXMLDOMDocument; // CComPtr<IXMLDOMDocument>
typedef uint8_t CComPtrArray_IWiaItem; // CComPtrArray<IWiaItem>
typedef uint8_t CComQIPtr_IRealTimeStylus3_struct_s_GUID_const_GUID_d70230a3_6986_4051_b57a_1cf69f4d9db5; // CComQIPtr<IRealTimeStylus3,&struct___s_GUID_const__GUID_d70230a3_6986_4051_b57a_1cf69f4d9db5>
typedef uint8_t CComQIPtr_IStylusAsyncPlugin_struct_s_GUID_const_GUID_a7cca85a_31bc_4cd2_aadc_3289a3af11c8; // CComQIPtr<IStylusAsyncPlugin,&struct___s_GUID_const__GUID_a7cca85a_31bc_4cd2_aadc_3289a3af11c8>
typedef uint8_t CComQIPtr_IWICMetadataBlockReader_struct_s_GUID_const_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1; // CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>
typedef uint8_t CComQIPtr_IWICMetadataBlockWriter_struct_s_GUID_const_GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1; // CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
typedef uint8_t CComQIPtr_IWiaDataCallback_struct_s_GUID_const_GUID_a558a866_a5b0_11d2_a08f_00c04f72dc3c; // CComQIPtr<IWiaDataCallback,&struct___s_GUID_const__GUID_a558a866_a5b0_11d2_a08f_00c04f72dc3c>
typedef uint8_t CComQIPtr_IWiaDataTransfer_struct_s_GUID_const_GUID_a6cef998_a5b0_11d2_a08f_00c04f72dc3c; // CComQIPtr<IWiaDataTransfer,&struct___s_GUID_const__GUID_a6cef998_a5b0_11d2_a08f_00c04f72dc3c>
typedef uint8_t CComQIPtr_IWiaPropertyStorage_struct_s_GUID_const_GUID_98b5e8a0_29cc_491a_aac0_e6db4fdcceb6; // CComQIPtr<IWiaPropertyStorage,&struct___s_GUID_const__GUID_98b5e8a0_29cc_491a_aac0_e6db4fdcceb6>
typedef uint8_t CComQIPtr_IXMLDOMDocument2_struct_s_GUID_const_GUID_2933bf95_7b36_11d2_b20e_00c04f983e60; // CComQIPtr<IXMLDOMDocument2,&struct___s_GUID_const__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60>
typedef uint8_t CComVariant; // CComVariant
typedef uint8_t CCommonDialog; // CCommonDialog
typedef uint8_t CControlBar; // CControlBar
typedef uint8_t CCreateContext; // CCreateContext
typedef uint8_t CCreateRectModifier; // CCreateRectModifier
typedef uint8_t CCursorKey; // CCursorKey
typedef uint8_t CCursorStore; // CCursorStore
typedef uint8_t CDC; // CDC
typedef uint8_t CDataCallback; // CDataCallback
typedef uint8_t CDataExchange; // CDataExchange
typedef uint8_t CDefaultFontHelper; // CDefaultFontHelper
typedef uint8_t CDialog; // CDialog
typedef uint8_t CDiscardOperationModifier; // CDiscardOperationModifier
typedef uint8_t CDocItem; // CDocItem
typedef uint8_t CDocObjectServer; // CDocObjectServer
typedef uint8_t CDocTemplate; // CDocTemplate
typedef uint8_t CDocument; // CDocument
typedef uint8_t CDragger; // CDragger
typedef uint8_t CDrawAutoShapeOperation; // CDrawAutoShapeOperation
typedef uint8_t CDrawBezierOperation; // CDrawBezierOperation
typedef uint8_t CDrawLineOperation; // CDrawLineOperation
typedef uint8_t CDrawPolygonOperation; // CDrawPolygonOperation
typedef uint8_t CDrawRectAutoShapeOperation; // CDrawRectAutoShapeOperation
typedef uint8_t CDrawShapeOperation; // CDrawShapeOperation
typedef uint8_t CDrawStrokeOperation; // CDrawStrokeOperation
typedef uint8_t CDummyCmdUI; // CDummyCmdUI
typedef uint8_t CEmptyStateChangeArg; // CEmptyStateChangeArg
struct CEraserTool {
  Any _0_4_;
  Any _4_4_;
  CEraserTool() { }
  template <class T> CEraserTool(T) { }
  template <class T> CEraserTool& operator=(T) { return *this; }
}; // CEraserTool
typedef uint8_t CEventCallback; // CEventCallback
typedef uint8_t CEventPublisher; // CEventPublisher
typedef uint8_t CException; // CException
typedef uint8_t CExtendedAttribute; // CExtendedAttribute
typedef uint8_t CFile; // CFile
typedef uint8_t CFileException; // CFileException
typedef uint8_t CFileType; // CFileType
typedef uint8_t CFlipModifier; // CFlipModifier
typedef uint8_t CFlipStateChangeArg; // CFlipStateChangeArg
typedef uint8_t CFloatThumbNailView; // CFloatThumbNailView
typedef uint8_t CFloodTool; // CFloodTool
typedef uint8_t CFont; // CFont
typedef uint8_t CFontSite; // CFontSite
typedef uint8_t CFontTableReader; // CFontTableReader
typedef uint8_t CFrameWnd; // CFrameWnd
typedef uint8_t CFreehandSelectTool; // CFreehandSelectTool
typedef uint8_t CFreehandTool; // CFreehandTool
typedef uint8_t CFullScreenThumbNailView; // CFullScreenThumbNailView
typedef uint8_t CGdiObject; // CGdiObject
typedef uint8_t CGdiplusInit; // CGdiplusInit
typedef uint8_t CGenericCommandSite; // CGenericCommandSite
typedef uint8_t CGenericGallerySite; // CGenericGallerySite
typedef uint8_t CGetBandedDataThreadData; // CGetBandedDataThreadData
typedef uint8_t CHARFORMAT2W; // CHARFORMAT2W
typedef uint8_t CImageAttr; // CImageAttr
typedef uint8_t CImageList; // CImageList
typedef uint8_t CImagingMgr; // CImagingMgr
typedef uint8_t CImgBrush; // CImgBrush
typedef uint8_t CImgTool; // CImgTool
typedef uint8_t CImgWnd; // CImgWnd
typedef uint8_t CInvertColorStateChangeArg; // CInvertColorStateChangeArg
typedef uint8_t CLIPFORMAT; // CLIPFORMAT
typedef uint8_t CLSID; // CLSID
typedef uint8_t CLayer; // CLayer
typedef uint8_t CLineTool; // CLineTool
typedef uint8_t CLineToolCreatingState; // CLineToolCreatingState
typedef uint8_t CLineToolModifyingState; // CLineToolModifyingState
typedef uint8_t CMSFTRichEditCtrl; // CMSFTRichEditCtrl
typedef uint8_t CMarshalInterfaceOnce_IWiaDataCallback; // CMarshalInterfaceOnce<IWiaDataCallback>
typedef uint8_t CMarshalInterfaceOnce_IWiaDataTransfer; // CMarshalInterfaceOnce<IWiaDataTransfer>
typedef uint8_t CMarshalStream; // CMarshalStream
typedef uint8_t CMarshaledInterface; // CMarshaledInterface
typedef uint8_t CMenu; // CMenu
typedef uint8_t CMiniFrmWnd; // CMiniFrmWnd
typedef uint8_t CMouseStylusHandler; // CMouseStylusHandler
typedef uint8_t CNarratorBridge; // CNarratorBridge
typedef uint8_t COLOR16; // COLOR16
typedef uint8_t COLOR_SELECT; // COLOR_SELECT
typedef uint8_t CObArray; // CObArray
typedef uint8_t CObList; // CObList
typedef uint8_t CObject; // CObject
typedef uint8_t COleClientItem; // COleClientItem
typedef uint8_t COleControlSite; // COleControlSite
typedef uint8_t COleDataObject; // COleDataObject
typedef uint8_t COleDataSource; // COleDataSource
typedef uint8_t COleDocument; // COleDocument
typedef uint8_t COleIPFrameWnd; // COleIPFrameWnd
typedef uint8_t COleLinkingDoc; // COleLinkingDoc
typedef uint8_t COleObjectFactory; // COleObjectFactory
typedef uint8_t COleServerDoc; // COleServerDoc
typedef uint8_t COleServerItem; // COleServerItem
typedef uint8_t COleStreamFile; // COleStreamFile
typedef uint8_t COleTemplateServer; // COleTemplateServer
typedef uint8_t COpenFileName; // COpenFileName
typedef uint8_t COperation; // COperation
typedef uint8_t COperationStockImpl; // COperationStockImpl
typedef uint8_t CPBApp; // CPBApp
typedef uint8_t CPBDoc; // CPBDoc
typedef uint8_t CPBFrame; // CPBFrame
typedef uint8_t CPBSrvrItem; // CPBSrvrItem
typedef uint8_t CPBView; // CPBView
typedef uint8_t CPageSetupData; // CPageSetupData
typedef uint8_t CPageSetupDialog; // CPageSetupDialog
typedef uint8_t CPaintDC; // CPaintDC
typedef uint8_t CPaintPolygonTool; // CPaintPolygonTool
typedef uint8_t CPaintPolygonToolCreatingState; // CPaintPolygonToolCreatingState
typedef uint8_t CPaintPreviewView; // CPaintPreviewView
typedef uint8_t CPaintPrimitive; // CPaintPrimitive
struct CPaintShape {
  Any _4_4_;
  CPaintShape() { }
  template <class T> CPaintShape(T) { }
  template <class T> CPaintShape& operator=(T) { return *this; }
}; // CPaintShape
typedef uint8_t CPaintTool; // CPaintTool
typedef uint8_t CPaintToolGallerySite; // CPaintToolGallerySite
typedef uint8_t CPaintToolManager; // CPaintToolManager
typedef uint8_t CPaintToolProxy; // CPaintToolProxy
typedef uint8_t CPalette; // CPalette
typedef uint8_t CPen; // CPen
struct CPencilTool {
  Any _0_4_;
  Any _4_4_;
  CPencilTool() { }
  template <class T> CPencilTool(T) { }
  template <class T> CPencilTool& operator=(T) { return *this; }
}; // CPencilTool
typedef uint8_t CPencilToolCreatingState; // CPencilToolCreatingState
typedef uint8_t CPickColorTool; // CPickColorTool
struct CPoint {
  Any _0_8_;
  CPoint() { }
  template <class T> CPoint(T) { }
  template <class T> CPoint& operator=(T) { return *this; }
}; // CPoint
typedef uint8_t CPointStateChangeArg; // CPointStateChangeArg
typedef uint8_t CPreviewView; // CPreviewView
typedef uint8_t CPrimitiveArc; // CPrimitiveArc
typedef uint8_t CPrimitiveBezier; // CPrimitiveBezier
typedef uint8_t CPrimitiveEllipse; // CPrimitiveEllipse
typedef uint8_t CPrimitiveLine; // CPrimitiveLine
typedef uint8_t CPrimitiveRoundedRect; // CPrimitiveRoundedRect
typedef uint8_t CPrintDialog; // CPrintDialog
typedef uint8_t CPrintInfo; // CPrintInfo
typedef uint8_t CPrintPreviewState; // CPrintPreviewState
typedef uint8_t CPrintResObj; // CPrintResObj
typedef uint8_t CProgressCtrl; // CProgressCtrl
typedef uint8_t CProgressDialog; // CProgressDialog
typedef uint8_t CPtrArray; // CPtrArray
typedef uint8_t CRTSPacketFilter; // CRTSPacketFilter
typedef uint8_t CRTSPacketHandler; // CRTSPacketHandler
typedef uint8_t CRTSStylusHandler; // CRTSStylusHandler
typedef uint8_t CRecentFileList; // CRecentFileList
typedef uint8_t CRect; // CRect
typedef uint8_t CRectStateChangeArg; // CRectStateChangeArg
typedef uint8_t CRectTool; // CRectTool
typedef uint8_t CRectToolCreatingState; // CRectToolCreatingState
typedef uint8_t CRefAttributeValue_unsigned_int_3; // CRefAttributeValue<unsigned_int,3>
typedef uint8_t CRefAttributeValue_unsigned_long_7; // CRefAttributeValue<unsigned_long,7>
typedef uint8_t CRefreshModifier; // CRefreshModifier
typedef uint8_t CRegKey; // CRegKey
typedef uint8_t CResetLastDrawnIndexModifier; // CResetLastDrawnIndexModifier
typedef uint8_t CRgn; // CRgn
typedef uint8_t CRibbonBar; // CRibbonBar
typedef uint8_t CRotateModifier; // CRotateModifier
typedef uint8_t CRotateStateChangeArg; // CRotateStateChangeArg
typedef uint8_t CRulerBar; // CRulerBar
typedef uint8_t CRulerFiller; // CRulerFiller
typedef uint8_t CRuntimeClass; // CRuntimeClass
typedef uint8_t CSSMediaStore; // CSSMediaStore
typedef uint8_t CScrollBar; // CScrollBar
typedef uint8_t CScrollView; // CScrollView
typedef uint8_t CSelectTool; // CSelectTool
typedef uint8_t CShapeModesGallery; // CShapeModesGallery
typedef uint8_t CShapeStore; // CShapeStore
typedef uint8_t CShapeTool; // CShapeTool
typedef uint8_t CShapeToolCreatingState; // CShapeToolCreatingState
typedef uint8_t CShapeToolInitState; // CShapeToolInitState
typedef uint8_t CShapeToolModifyingState; // CShapeToolModifyingState
typedef uint8_t CSimplePropertySet; // CSimplePropertySet
typedef uint8_t CSingleDocTemplate; // CSingleDocTemplate
typedef uint8_t CSize; // CSize
typedef uint8_t CSkeletalStrokeTool; // CSkeletalStrokeTool
typedef uint8_t CSliderCtrl; // CSliderCtrl
typedef uint8_t CStatBar; // CStatBar
typedef uint8_t CStateChangeArgs; // CStateChangeArgs
typedef uint8_t CStatic; // CStatic
typedef uint8_t CStatusBar; // CStatusBar
typedef uint8_t CStgMedium; // CStgMedium
typedef uint8_t CStretchSkewDlg; // CStretchSkewDlg
typedef uint8_t CString; // CString
typedef uint8_t CStrokeTool; // CStrokeTool
typedef uint8_t CStrokeToolCreatingState; // CStrokeToolCreatingState
typedef uint8_t CStrokeToolInitState; // CStrokeToolInitState
typedef uint8_t CStrokeToolModifyingState; // CStrokeToolModifyingState
typedef uint8_t CStylusHandler; // CStylusHandler
typedef uint8_t CTedit; // CTedit
typedef uint8_t CTempBitmap; // CTempBitmap
typedef uint8_t CTextTool; // CTextTool
typedef uint8_t CThumbNailView; // CThumbNailView
typedef uint8_t CToolSizeGallerySite; // CToolSizeGallerySite
typedef uint8_t CToolStateStockImpl; // CToolStateStockImpl
typedef uint8_t CToolStore; // CToolStore
typedef uint8_t CToolTipCtrl; // CToolTipCtrl
typedef uint8_t CTypeLibCache; // CTypeLibCache
typedef uint8_t CUndoAdapter; // CUndoAdapter
typedef uint8_t CUndoBmObj; // CUndoBmObj
typedef uint8_t CUpdateColorModifier; // CUpdateColorModifier
typedef uint8_t CUpdatePointModifier; // CUpdatePointModifier
typedef uint8_t CUpdateRectModifier; // CUpdateRectModifier
typedef uint8_t CUpdateStrokeWidthModifier; // CUpdateStrokeWidthModifier
typedef uint8_t CUpdateToolMediaModifier; // CUpdateToolMediaModifier
typedef uint8_t CView; // CView
struct CWIAMgr {
  Any _4_4_;
  CWIAMgr() { }
  template <class T> CWIAMgr(T) { }
  template <class T> CWIAMgr& operator=(T) { return *this; }
}; // CWIAMgr
typedef uint8_t CWaitCursor; // CWaitCursor
typedef uint8_t CWinApp; // CWinApp
typedef uint8_t CWinThread; // CWinThread
typedef uint8_t CWindowDC; // CWindowDC
typedef uint8_t CWnd; // CWnd
typedef uint8_t CZoomTool; // CZoomTool
typedef uint8_t C_PrintDialogEx; // C_PrintDialogEx
typedef uint8_t ComPtr_IApplicationActivationManager; // ComPtr<IApplicationActivationManager>
typedef uint8_t ComPtr_IFileSaveDialog; // ComPtr<IFileSaveDialog>
typedef uint8_t ComPtr_IInitializeWithWindow; // ComPtr<IInitializeWithWindow>
typedef uint8_t ComPtr_IPropertyDescriptionList; // ComPtr<IPropertyDescriptionList>
typedef uint8_t ComPtr_IShellItem; // ComPtr<IShellItem>
typedef uint8_t ComPtr_IShellItemArray; // ComPtr<IShellItemArray>
typedef uint8_t ComPtr_IWICBitmapSource; // ComPtr<IWICBitmapSource>
typedef uint8_t ComPtr_IWICFormatConverter; // ComPtr<IWICFormatConverter>
typedef uint8_t ComPtr_IWICImagingFactory; // ComPtr<IWICImagingFactory>
typedef uint8_t ComPtr_Windows_ApplicationModel_DataTransfer_IClipboardStatics; // ComPtr<Windows::ApplicationModel::DataTransfer::IClipboardStatics>
typedef uint8_t ComPtr_Windows_ApplicationModel_DataTransfer_IDataPackageView3; // ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView3>
typedef uint8_t ComPtr_Windows_ApplicationModel_DataTransfer_IDataPackageView; // ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackageView>
typedef uint8_t ComPtr_Windows_ApplicationModel_DataTransfer_ISharedStorageAccessManagerStatics; // ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics>
typedef uint8_t ComPtr_Windows_Foundation_IAsyncOperation_Windows_Security_EnterpriseData_ProtectionPolicyEvaluationResult; // ComPtr<Windows::Foundation::IAsyncOperation<Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>_>
typedef uint8_t ComPtr_Windows_Foundation_IAsyncOperation_Windows_Storage_StorageFile_ptr64; // ComPtr<Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile*___ptr64>_>
typedef uint8_t ComPtr_Windows_Foundation_IAsyncOperation_bool; // ComPtr<Windows::Foundation::IAsyncOperation<bool>_>
typedef uint8_t ComPtr_Windows_Foundation_IAsyncOperationCompletedHandler_Windows_Security_EnterpriseData_ProtectionPolicyEvaluationResult; // ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>_>
typedef uint8_t ComPtr_Windows_Foundation_IAsyncOperationCompletedHandler_Windows_Storage_StorageFile_ptr64; // ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile*___ptr64>_>
typedef uint8_t ComPtr_Windows_Foundation_IAsyncOperationCompletedHandler_bool; // ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<bool>_>
typedef uint8_t ComPtr_Windows_Foundation_IUriRuntimeClass; // ComPtr<Windows::Foundation::IUriRuntimeClass>
typedef uint8_t ComPtr_Windows_Foundation_IUriRuntimeClassFactory; // ComPtr<Windows::Foundation::IUriRuntimeClassFactory>
typedef uint8_t ComPtr_Windows_Storage_IStorageFile; // ComPtr<Windows::Storage::IStorageFile>
typedef uint8_t ComPtr_Windows_Storage_IStorageFileStatics; // ComPtr<Windows::Storage::IStorageFileStatics>
typedef uint8_t ComPtr_Windows_System_ILauncherStatics; // ComPtr<Windows::System::ILauncherStatics>
typedef uint8_t ComPtrRef_Microsoft_WRL_ComPtr_IAsyncInfo; // ComPtrRef<Microsoft::WRL::ComPtr<IAsyncInfo>_>
typedef uint8_t CompositingMode; // CompositingMode
typedef uint8_t DEVMODEW; // DEVMODEW
typedef uint8_t DVTARGETDEVICE; // DVTARGETDEVICE
typedef uint8_t DWORD64; // DWORD64
typedef uint8_t DWORDLONG; // DWORDLONG
typedef uint8_t Dummy; // Dummy
typedef uint8_t EDGES; // EDGES
typedef uint8_t EXCEPTION_DISPOSITION; // EXCEPTION_DISPOSITION
typedef uint8_t EXCEPTION_ROUTINE; // EXCEPTION_ROUTINE
typedef uint8_t EdpAppMode; // EdpAppMode
typedef uint8_t EdpTelemetryInfo; // EdpTelemetryInfo
typedef uint8_t Event; // Event
typedef uint8_t FARPROC; // FARPROC
typedef uint8_t FERRID; // FERRID
typedef uint8_t FILE_EXT; // FILE_EXT
typedef uint8_t FONTENUMPROCW; // FONTENUMPROCW
typedef uint8_t FONTSIGNATURE; // FONTSIGNATURE
typedef uint8_t FORMATETC; // FORMATETC
typedef uint8_t FailureInfo; // FailureInfo
typedef uint8_t FailureType; // FailureType
typedef uint8_t FieldType; // FieldType
typedef uint8_t FontInfo; // FontInfo
typedef uint8_t FtmBase; // FtmBase
typedef uint8_t FuncInfo; // FuncInfo
typedef uint8_t GALLERYITEMINFO; // GALLERYITEMINFO
typedef uint8_t GdiplusStartupInput; // GdiplusStartupInput
typedef uint8_t GdiplusStartupOutput; // GdiplusStartupOutput
typedef uint8_t Graphics; // Graphics
typedef uint8_t GraphicsPath; // GraphicsPath
typedef uint8_t HACCEL; // HACCEL__
typedef uint8_t HARDWAREINPUT; // HARDWAREINPUT
typedef uint8_t HCURSOR; // HCURSOR
typedef uint8_t HEAP_INFORMATION_CLASS; // HEAP_INFORMATION_CLASS
typedef uint8_t HGDIOBJ; // HGDIOBJ
typedef uint8_t HGLOBAL; // HGLOBAL
typedef uint8_t HIMAGELIST; // HIMAGELIST
typedef uint8_t HLOCAL; // HLOCAL
typedef uint8_t HMETAFILEPICT; // HMETAFILEPICT
typedef uint8_t HString; // HString
typedef uint8_t HStringReference; // HStringReference
typedef uint8_t HTASK; // HTASK__
typedef uint8_t HandlerType; // HandlerType
typedef uint8_t IAppRibbonService; // IAppRibbonService
typedef uint8_t IAsyncOperation_Windows_Security_EnterpriseData_FileProtectionInfo_ptr64; // IAsyncOperation<Windows::Security::EnterpriseData::FileProtectionInfo*___ptr64>
typedef uint8_t IAsyncOperation_Windows_Storage_StorageFile_ptr64; // IAsyncOperation<Windows::Storage::StorageFile*___ptr64>
typedef uint8_t IBitmapResourceManager; // IBitmapResourceManager
typedef uint8_t IConnectionPoint; // IConnectionPoint
typedef uint8_t IFileProtectionInfo; // IFileProtectionInfo
typedef uint8_t IID; // IID
typedef uint8_t IInkTablet; // IInkTablet
typedef uint8_t IMAGE_GUARD_FLAGS; // IMAGE_GUARD_FLAGS
typedef uint8_t IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion; // IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion
typedef uint8_t IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion; // IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion
typedef uint8_t IMAGE_RICH_HEADER; // IMAGE_RICH_HEADER
typedef uint8_t IMG; // IMG
typedef uint8_t INT_PTR; // INT_PTR
typedef uint8_t IOleDocumentSite; // IOleDocumentSite
typedef uint8_t IOleInPlaceUIWindow; // IOleInPlaceUIWindow
typedef uint8_t IOleItemContainer; // IOleItemContainer
typedef uint8_t IOperationContext; // IOperationContext
typedef uint8_t IPToStateMapEntry; // IPToStateMapEntry
typedef uint8_t IPaintAppServices; // IPaintAppServices
typedef uint8_t IPaintImageUtilities; // IPaintImageUtilities
typedef uint8_t IPaintListener; // IPaintListener
typedef uint8_t IPaintUndo; // IPaintUndo
typedef uint8_t IPropertyStore; // IPropertyStore
typedef uint8_t IRealTimeStylus; // IRealTimeStylus
typedef uint8_t IStorageFile; // IStorageFile
typedef uint8_t IStylusPlugin; // IStylusPlugin
typedef uint8_t ITextServices; // ITextServices
typedef uint8_t IToolState; // IToolState
typedef uint8_t ITypeLib; // ITypeLib
typedef uint8_t IUICommandHandler; // IUICommandHandler
typedef uint8_t IUIFramework; // IUIFramework
typedef uint8_t IUIImageFromBitmap; // IUIImageFromBitmap
typedef uint8_t IUIRibbon; // IUIRibbon
typedef uint8_t IUIRibbonService; // IUIRibbonService
typedef uint8_t IUISimplePropertySet; // IUISimplePropertySet
typedef uint8_t IWICBitmapDecoder; // IWICBitmapDecoder
typedef uint8_t IWICBitmapFrameDecode; // IWICBitmapFrameDecode
typedef uint8_t IWICBitmapSource; // IWICBitmapSource
typedef uint8_t IWICImagingFactory; // IWICImagingFactory
typedef uint8_t IWICMetadataQueryReader; // IWICMetadataQueryReader
typedef uint8_t IWiaDevMgr; // IWiaDevMgr
typedef uint8_t IWiaItem; // IWiaItem
typedef uint8_t IXMLDOMDocument; // IXMLDOMDocument
typedef uint8_t IXMLDOMNamedNodeMap; // IXMLDOMNamedNodeMap
typedef uint8_t IXMLDOMNode; // IXMLDOMNode
typedef uint8_t IZoomListener; // IZoomListener
typedef uint8_t Image; // Image
typedef uint8_t ImageAttributes; // ImageAttributes
typedef uint8_t ImageBaseOffset32; // ImageBaseOffset32
typedef uint8_t ImageBaseOffset64; // ImageBaseOffset64
typedef uint8_t ImplementsHelper_Microsoft_WRL_RuntimeClassFlags_2_1_Microsoft_WRL_Details_ImplementsMarker_Microsoft_WRL_FtmBase; // ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>_>
typedef uint8_t InputProcessor; // InputProcessor
typedef uint8_t KEYBDINPUT; // KEYBDINPUT
struct LARGE_INTEGER {
  Any s;
  LARGE_INTEGER() { }
  template <class T> LARGE_INTEGER(T) { }
  template <class T> LARGE_INTEGER& operator=(T) { return *this; }
}; // LARGE_INTEGER
typedef uint8_t LCID; // LCID
typedef uint8_t LCTYPE; // LCTYPE
struct LOGFONTW {
  Any lfEscapement;
  Any lfOrientation;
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
struct LPBITMAPINFO {
  Any bmiColors;
  Any bmiHeader;
  LPBITMAPINFO() { }
  template <class T> LPBITMAPINFO(T) { }
  template <class T> LPBITMAPINFO& operator=(T) { return *this; }
}; // LPBITMAPINFO
typedef uint8_t LPBOOL; // LPBOOL
typedef uint8_t LPBYTE; // LPBYTE
typedef uint8_t LPCGUID; // LPCGUID
typedef uint8_t LPCHARSETINFO; // LPCHARSETINFO
typedef uint8_t LPCITEMIDLIST; // LPCITEMIDLIST
typedef uint8_t LPCLSID; // LPCLSID
typedef uint8_t LPCOLESTR; // LPCOLESTR
typedef uint8_t LPCRECT; // LPCRECT
typedef uint8_t LPCRITICAL_SECTION; // LPCRITICAL_SECTION
typedef uint8_t LPDATAOBJECT; // LPDATAOBJECT
typedef uint8_t LPDWORD; // LPDWORD
typedef uint8_t LPFILETIME; // LPFILETIME
typedef uint8_t LPHANDLE; // LPHANDLE
typedef uint8_t LPINPUT; // LPINPUT
typedef uint8_t LPLOGFONTW; // LPLOGFONTW
typedef uint8_t LPLONG; // LPLONG
typedef uint8_t LPMONITORINFO; // LPMONITORINFO
typedef uint8_t LPMSG; // LPMSG
typedef uint8_t LPOFNHOOKPROC; // LPOFNHOOKPROC
typedef uint8_t LPOLESTR; // LPOLESTR
struct LPOPENFILENAMEW {
  Any Flags;
  Any hInstance;
  Any hwndOwner;
  Any lStructSize;
  Any lpstrDefExt;
  Any lpstrFile;
  Any lpstrFilter;
  Any lpstrInitialDir;
  Any lpstrTitle;
  Any nFilterIndex;
  Any nMaxCustFilter;
  Any nMaxFile;
  LPOPENFILENAMEW() { }
  template <class T> LPOPENFILENAMEW(T) { }
  template <class T> LPOPENFILENAMEW& operator=(T) { return *this; }
}; // LPOPENFILENAMEW
typedef uint8_t LPOSVERSIONINFOEXW; // LPOSVERSIONINFOEXW
typedef uint8_t LPOVERLAPPED; // LPOVERLAPPED
typedef uint8_t LPPALETTEENTRY; // LPPALETTEENTRY
typedef uint8_t LPPOINT; // LPPOINT
struct LPRECT {
  Any left;
  Any top;
  LPRECT() { }
  template <class T> LPRECT(T) { }
  template <class T> LPRECT& operator=(T) { return *this; }
}; // LPRECT
typedef uint8_t LPSECURITY_ATTRIBUTES; // LPSECURITY_ATTRIBUTES
typedef uint8_t LPSIZE; // LPSIZE
typedef uint8_t LPSTARTUPINFOW; // LPSTARTUPINFOW
typedef uint8_t LPSTGMEDIUM; // LPSTGMEDIUM
typedef uint8_t LPSTORAGE; // LPSTORAGE
typedef uint8_t LPSTREAM; // LPSTREAM
typedef uint8_t LPSYSTEMTIME; // LPSYSTEMTIME
typedef uint8_t LPSYSTEM_INFO; // LPSYSTEM_INFO
typedef uint8_t LPTEXTMETRICW; // LPTEXTMETRICW
typedef uint8_t LPTHREAD_START_ROUTINE; // LPTHREAD_START_ROUTINE
typedef uint8_t LPTOP_LEVEL_EXCEPTION_FILTER; // LPTOP_LEVEL_EXCEPTION_FILTER
typedef uint8_t LPTRACKMOUSEEVENT; // LPTRACKMOUSEEVENT
typedef uint8_t LPUNKNOWN; // LPUNKNOWN
typedef uint8_t LPWIN32_FIND_DATAW; // LPWIN32_FIND_DATAW
typedef uint8_t LPWNDCLASSW; // LPWNDCLASSW
typedef uint8_t LSTATUS; // LSTATUS
typedef uint8_t MARSHAL_KIND; // MARSHAL_KIND
typedef uint8_t MOUSEINPUT; // MOUSEINPUT
typedef uint8_t MUIResource; // MUIResource
typedef uint8_t Matrix; // Matrix
typedef uint8_t Misc; // Misc
typedef uint8_t ModuleBase; // ModuleBase
typedef uint8_t NUMBERFMTW; // NUMBERFMTW
typedef uint8_t OLDFONTENUMPROCW; // OLDFONTENUMPROCW
typedef uint8_t OLECHAR; // OLECHAR
typedef uint8_t OLE_NOTIFICATION; // OLE_NOTIFICATION
typedef uint8_t OPERATION_RECORD; // OPERATION_RECORD
typedef uint8_t PACL; // PACL
typedef uint8_t PAINT_HOTSPOT; // PAINT_HOTSPOT
typedef uint8_t PAINT_PRIMITIVE_TYPE; // PAINT_PRIMITIVE_TYPE
typedef uint8_t PAINT_RIBBON_CONTEXT; // PAINT_RIBBON_CONTEXT
typedef uint8_t PAINT_RIBBON_MODE; // PAINT_RIBBON_MODE
struct PALETTEENTRY {
  Any peBlue;
  Any peFlags;
  Any peGreen;
  Any peRed;
  PALETTEENTRY() { }
  template <class T> PALETTEENTRY(T) { }
  template <class T> PALETTEENTRY& operator=(T) { return *this; }
}; // PALETTEENTRY
typedef uint8_t PANELPROPERTIES; // PANELPROPERTIES
typedef uint8_t PBOOL; // PBOOL
typedef uint8_t PBYTE; // PBYTE
typedef uint8_t PCEVENT_DESCRIPTOR; // PCEVENT_DESCRIPTOR
typedef uint8_t PCONDITION_VARIABLE; // PCONDITION_VARIABLE
typedef uint8_t PCONTEXT; // PCONTEXT
typedef uint8_t PCWSTR; // PCWSTR
typedef uint8_t PDWORD; // PDWORD
typedef uint8_t PDWORD64; // PDWORD64
typedef uint8_t PENABLECALLBACK; // PENABLECALLBACK
typedef uint8_t PEVENT_DATA_DESCRIPTOR; // PEVENT_DATA_DESCRIPTOR
typedef uint8_t PEVENT_FILTER_DESCRIPTOR; // PEVENT_FILTER_DESCRIPTOR
struct PEXCEPTION_RECORD {
  Any ExceptionCode;
  Any ExceptionInformation;
  Any NumberParameters;
  PEXCEPTION_RECORD() { }
  template <class T> PEXCEPTION_RECORD(T) { }
  template <class T> PEXCEPTION_RECORD& operator=(T) { return *this; }
}; // PEXCEPTION_RECORD
typedef uint8_t PEXCEPTION_ROUTINE; // PEXCEPTION_ROUTINE
typedef uint8_t PEx64_UnwindInfo; // PEx64_UnwindInfo
typedef uint8_t PFILETIME; // PFILETIME
typedef uint8_t PGESTURECONFIG; // PGESTURECONFIG
typedef uint8_t PGSBitmap; // PGSBitmap
typedef uint8_t PGSBrush; // PGSBrush
typedef uint8_t PGSColor; // PGSColor
struct PGSGraphics {
  Any _0_4_;
  PGSGraphics() { }
  template <class T> PGSGraphics(T) { }
  template <class T> PGSGraphics& operator=(T) { return *this; }
}; // PGSGraphics
typedef uint8_t PGSMatrix; // PGSMatrix
typedef uint8_t PGSPath; // PGSPath
typedef uint8_t PGSPoint; // PGSPoint
typedef uint8_t PGSPoint2; // PGSPoint2
typedef uint8_t PGSPointAttribute; // PGSPointAttribute
typedef uint8_t PGSRect; // PGSRect
typedef uint8_t PGSSize; // PGSSize
struct PGSSkeletalStrokeBitmap {
  Any _0_4_;
  Any _4_4_;
  PGSSkeletalStrokeBitmap() { }
  template <class T> PGSSkeletalStrokeBitmap(T) { }
  template <class T> PGSSkeletalStrokeBitmap& operator=(T) { return *this; }
}; // PGSSkeletalStrokeBitmap
typedef uint8_t PGSSolidBrush; // PGSSolidBrush
typedef uint8_t PGSTextureBrush; // PGSTextureBrush
typedef uint8_t PGSTextureSkeletalStrokeBrush; // PGSTextureSkeletalStrokeBrush
typedef uint8_t PGS_ANTIALIASINGMODE; // PGS_ANTIALIASINGMODE
typedef uint8_t PGS_BRUSHCROSSSECTION; // PGS_BRUSHCROSSSECTION
typedef uint8_t PGS_PIXELFORMAT; // PGS_PIXELFORMAT
typedef uint8_t PGS_SKELETALSTROKEBRUSH_PARAM; // PGS_SKELETALSTROKEBRUSH_PARAM
typedef uint8_t PGS_SKELETALSTROKE_BMPPARAM; // PGS_SKELETALSTROKE_BMPPARAM
typedef uint8_t PGS_WRAPMODE; // PGS_WRAPMODE
typedef uint8_t PHANDLE; // PHANDLE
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
typedef uint8_t PLARGE_INTEGER; // PLARGE_INTEGER
typedef uint8_t PLUID; // PLUID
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
typedef uint8_t POLYGON2D; // POLYGON2D
typedef uint8_t POLYGON2D_VERTEX; // POLYGON2D_VERTEX
typedef uint8_t PREGHANDLE; // PREGHANDLE
typedef uint8_t PREVIEW_TYPE; // PREVIEW_TYPE
typedef uint8_t PROPVARIANT; // PROPVARIANT
typedef uint8_t PRTL_CRITICAL_SECTION; // PRTL_CRITICAL_SECTION
typedef uint8_t PRTL_CRITICAL_SECTION_DEBUG; // PRTL_CRITICAL_SECTION_DEBUG
typedef uint8_t PRUNTIME_FUNCTION; // PRUNTIME_FUNCTION
typedef uint8_t PSECURITY_DESCRIPTOR; // PSECURITY_DESCRIPTOR
typedef uint8_t PSID; // PSID
typedef uint8_t PSRWLOCK; // PSRWLOCK
typedef uint8_t PTHREAD_START_ROUTINE; // PTHREAD_START_ROUTINE
typedef uint8_t PTOKEN_PRIVILEGES; // PTOKEN_PRIVILEGES
typedef uint8_t PTOP_LEVEL_EXCEPTION_FILTER; // PTOP_LEVEL_EXCEPTION_FILTER
typedef uint8_t PTOUCHINPUT; // PTOUCHINPUT
typedef uint8_t PTRIVERTEX; // PTRIVERTEX
typedef uint8_t PUCHAR; // PUCHAR
typedef uint8_t PUNWIND_HISTORY_TABLE; // PUNWIND_HISTORY_TABLE
typedef uint8_t PVOID; // PVOID
typedef uint8_t PacketInfo; // PacketInfo
typedef uint8_t PaintRecoveryCallback; // PaintRecoveryCallback
typedef uint8_t Pen; // Pen
typedef uint8_t PersistedFileAttributes; // PersistedFileAttributes
typedef uint8_t Point; // Point
typedef uint8_t PointAttribute; // PointAttribute
typedef uint8_t PointF; // PointF
typedef uint8_t ProcessLocalStorage_wil_details_abi_ProcessLocalData; // ProcessLocalStorage<wil::details_abi::ProcessLocalData>
typedef uint8_t ProcessLocalStorageData_struct_wil_details_abi_ProcessLocalData; // ProcessLocalStorageData<struct_wil::details_abi::ProcessLocalData>
typedef uint8_t ProcessLocalStorageData_wil_details_abi_ProcessLocalData; // ProcessLocalStorageData<wil::details_abi::ProcessLocalData>
typedef uint8_t PropertyItem; // PropertyItem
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
typedef uint8_t REGHANDLE; // REGHANDLE
typedef uint8_t REGSAM; // REGSAM
typedef uint8_t RES_DIR; // RES_DIR
struct RGBQUAD {
  Any rgbBlue;
  Any rgbGreen;
  Any rgbRed;
  Any rgbReserved;
  RGBQUAD() { }
  template <class T> RGBQUAD(T) { }
  template <class T> RGBQUAD& operator=(T) { return *this; }
}; // RGBQUAD
typedef uint8_t RPC_STATUS; // RPC_STATUS
typedef uint8_t RPC_WSTR; // RPC_WSTR
typedef uint8_t RTTIBaseClassDescriptor; // RTTIBaseClassDescriptor
typedef uint8_t RTTIBaseClassDescriptor_32_image_base_relative; // RTTIBaseClassDescriptor *32 __((image-base-relative))
typedef uint8_t RTTIBaseClassDescriptor_32_image_base_relative_32_image_base_relative; // RTTIBaseClassDescriptor *32 __((image-base-relative)) *32 __((image-base-relative))
typedef uint8_t RTTIClassHierarchyDescriptor; // RTTIClassHierarchyDescriptor
typedef uint8_t RTTICompleteObjectLocator; // RTTICompleteObjectLocator
typedef uint8_t RealTimeStylusDataInterest; // RealTimeStylusDataInterest
typedef uint8_t RecoveryCallback; // RecoveryCallback
struct RecoveryData {
  Any _4_4_;
  RecoveryData() { }
  template <class T> RecoveryData(T) { }
  template <class T> RecoveryData& operator=(T) { return *this; }
}; // RecoveryData
typedef uint8_t RecoveryHandler; // RecoveryHandler
typedef uint8_t Rect; // Rect
typedef uint8_t Region; // Region
typedef uint8_t ReportFailureOptions; // ReportFailureOptions
typedef uint8_t RestartHandler; // RestartHandler
typedef uint8_t RestoreAppMode; // RestoreAppMode
typedef uint8_t ResultException; // ResultException
typedef uint8_t RulerStyle; // RulerStyle
typedef uint8_t RuntimeClass_Microsoft_WRL_RuntimeClassFlags_2_Windows_Foundation_IAsyncOperationCompletedHandler_Windows_Security_EnterpriseData_FileProtectionInfo_ptr64_Microsoft_WRL_FtmBase; // RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::FileProtectionInfo*___ptr64>,Microsoft::WRL::FtmBase>
typedef uint8_t RuntimeClass_Microsoft_WRL_RuntimeClassFlags_2_Windows_Foundation_IAsyncOperationCompletedHandler_Windows_Storage_StorageFile_ptr64; // RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile*___ptr64>_>
typedef uint8_t RuntimeClass_Microsoft_WRL_RuntimeClassFlags_2_Windows_Foundation_IAsyncOperationCompletedHandler_bool; // RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::IAsyncOperationCompletedHandler<bool>_>
typedef uint8_t RuntimeClassImpl_Microsoft_WRL_RuntimeClassFlags_2_1_0_0_IUnknown; // RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>
typedef uint8_t RuntimeClassImpl_Microsoft_WRL_RuntimeClassFlags_2_1_0_0_Windows_Foundation_IAsyncOperationCompletedHandler_Windows_Security_EnterpriseData_FileProtectionInfo_ptr64_Microsoft_WRL_FtmBase; // RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::FileProtectionInfo*___ptr64>,Microsoft::WRL::FtmBase>
typedef uint8_t RuntimeClassImpl_Microsoft_WRL_RuntimeClassFlags_2_1_0_0_Windows_Foundation_IAsyncOperationCompletedHandler_Windows_Security_EnterpriseData_ProtectionPolicyEvaluationResult; // RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::EnterpriseData::ProtectionPolicyEvaluationResult>_>
typedef uint8_t RuntimeClassImpl_Microsoft_WRL_RuntimeClassFlags_2_1_0_0_Windows_Foundation_IAsyncOperationCompletedHandler_Windows_Storage_StorageFile_ptr64_Microsoft_WRL_FtmBase; // RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile*___ptr64>,Microsoft::WRL::FtmBase>
typedef uint8_t RuntimeClassImpl_Microsoft_WRL_RuntimeClassFlags_2_1_0_0_Windows_Foundation_IAsyncOperationCompletedHandler_Windows_Storage_StorageFile_ptr64; // RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile*___ptr64>_>
typedef uint8_t RuntimeClassImpl_Microsoft_WRL_RuntimeClassFlags_2_1_0_0_Windows_Foundation_IAsyncOperationCompletedHandler_bool; // RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<bool>_>
typedef uint8_t RuntimeClassImpl_Microsoft_WRL_RuntimeClassFlags_2_1_0_0_Windows_Foundation_IEventHandler_IInspectable_ptr64; // RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IEventHandler<IInspectable*___ptr64>_>
typedef uint8_t RuntimeClassImpl_Microsoft_WRL_RuntimeClassFlags_2_1_0_0_Windows_Foundation_IEventHandler_Windows_Security_EnterpriseData_ProtectedContentRevokedEventArgs_ptr64; // RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IEventHandler<Windows::Security::EnterpriseData::ProtectedContentRevokedEventArgs*___ptr64>_>
typedef uint8_t SECURITY_INFORMATION; // SECURITY_INFORMATION
typedef uint8_t SE_OBJECT_TYPE; // SE_OBJECT_TYPE
typedef uint8_t SFGAOF; // SFGAOF
typedef uint8_t SHADOWRECTTYPE; // SHADOWRECTTYPE
typedef uint8_t SICHINTF; // SICHINTF
typedef uint8_t SIGDN; // SIGDN
typedef uint8_t SKELETAL_STROKE_MEDIA_PARAM; // SKELETAL_STROKE_MEDIA_PARAM
typedef uint8_t SNB; // SNB
typedef uint8_t STATDATA; // STATDATA
typedef uint8_t STATE; // STATE
typedef uint8_t STATSTG; // STATSTG
typedef uint8_t STGMEDIUM; // STGMEDIUM
typedef uint8_t STREAM_INFO_LEVELS; // STREAM_INFO_LEVELS
typedef uint8_t STROKECONTEXT; // STROKECONTEXT
typedef uint8_t SectionFlags; // SectionFlags
typedef uint8_t Size; // Size
typedef uint8_t Status; // Status
typedef uint8_t StoredFailureInfo; // StoredFailureInfo
typedef uint8_t StylusInfo; // StylusInfo
typedef uint8_t StylusPluginImpl_IStylusAsyncPlugin_CRTSPacketHandler; // StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler>
typedef uint8_t SupportedExceptions; // SupportedExceptions
typedef uint8_t TEXTMETRICW; // TEXTMETRICW
typedef uint8_t TEXTUREMAPPINGINFO; // TEXTUREMAPPINGINFO
typedef uint8_t TIMERPROC; // TIMERPROC
typedef uint8_t TOOLACTION; // TOOLACTION
typedef uint8_t TUIPROPERTYKEY_31; // TUIPROPERTYKEY<31>
typedef uint8_t TerminatedCString; // TerminatedCString
typedef uint8_t TerminatedUnicode; // TerminatedUnicode
typedef uint8_t ThreadFailureCallbackHolder; // ThreadFailureCallbackHolder
typedef uint8_t ThreadLocalData; // ThreadLocalData
typedef uint8_t ThreadLocalStorage_wil_details_ThreadFailureCallbackHolder_ptr64; // ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder*___ptr64>
typedef uint8_t ThrowInfo; // ThrowInfo
typedef uint8_t TryBlockMapEntry; // TryBlockMapEntry
typedef uint8_t UINT_PTR; // UINT_PTR
typedef uint8_t UI_COMMANDTYPE; // UI_COMMANDTYPE
typedef uint8_t UI_EXECUTIONVERB; // UI_EXECUTIONVERB
typedef uint8_t UI_VIEWTYPE; // UI_VIEWTYPE
typedef uint8_t UI_VIEWVERB; // UI_VIEWVERB
typedef uint8_t ULARGE_INTEGER; // ULARGE_INTEGER
struct UUID {
  Any _0_8_;
  UUID() { }
  template <class T> UUID(T) { }
  template <class T> UUID& operator=(T) { return *this; }
}; // UUID
typedef uint8_t Unit; // Unit
typedef uint8_t UnwindMapEntry; // UnwindMapEntry
typedef uint8_t Value; // Value
typedef uint8_t VirtualCursor; // VirtualCursor
typedef uint8_t WICBitmapTransformOptions; // WICBitmapTransformOptions
typedef uint8_t WNDPROC; // WNDPROC
typedef uint8_t XGenericCommandSiteCommandHandler; // XGenericCommandSiteCommandHandler
typedef uint8_t XGenericGallerySiteCommandHandler; // XGenericGallerySiteCommandHandler
typedef uint8_t XMM_SAVE_AREA32; // XMM_SAVE_AREA32
typedef uint8_t XPBPersistStg; // XPBPersistStg
typedef uint8_t XPrintDialogCallback; // XPrintDialogCallback
typedef uint8_t XRibbonApplication; // XRibbonApplication
typedef uint8_t XSimplePropSet; // XSimplePropSet
typedef uint8_t ZoomStrings; // ZoomStrings
typedef uint8_t AFX_OCC_DIALOG_INFO; // _AFX_OCC_DIALOG_INFO
typedef uint8_t AFX_THREAD_STATE; // _AFX_THREAD_STATE
typedef uint8_t ATL_INTMAP_ENTRY; // _ATL_INTMAP_ENTRY
typedef uint8_t COMDLG_FILTERSPEC; // _COMDLG_FILTERSPEC
typedef uint8_t DISPATCHER_CONTEXT; // _DISPATCHER_CONTEXT
typedef uint8_t Dval; // _Dval
typedef uint8_t Fac_node; // _Fac_node
typedef uint8_t Fval; // _Fval
typedef uint8_t IMAGELIST; // _IMAGELIST
typedef uint8_t Init_locks; // _Init_locks
typedef uint8_t Locimp; // _Locimp
typedef uint8_t Locinfo; // _Locinfo
typedef uint8_t Lockit; // _Lockit
typedef uint8_t Mutex; // _Mutex
typedef uint8_t Node; // _Node
typedef uint8_t Nonscalar_ptr_iterator_tag; // _Nonscalar_ptr_iterator_tag
typedef uint8_t PBResType; // _PBResType
typedef uint8_t Range_checked_iterator_tag; // _Range_checked_iterator_tag
typedef uint8_t STL70; // _STL70
typedef uint8_t Sentry_base; // _Sentry_base
typedef uint8_t StartAddress; // _StartAddress
typedef uint8_t Tree_std_Tmap_traits_CCursorKey_int_std_less_CCursorKey_std_allocator_std_pair_CCursorKey_const_int_0; // _Tree<std::_Tmap_traits<CCursorKey,int,std::less<CCursorKey>,std::allocator<std::pair<CCursorKey_const_,int>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_PGS_PGSGraphics_ptr64_PGS_PGSBitmap_ptr64_std_less_PGS_PGSGraphics_ptr64_std_allocator_std_pair_PGS_PGSGraphics_ptr64_const_PGS_PGSBitmap_ptr64_0; // _Tree<std::_Tmap_traits<PGS::PGSGraphics*___ptr64,PGS::PGSBitmap*___ptr64,std::less<PGS::PGSGraphics*___ptr64>,std::allocator<std::pair<PGS::PGSGraphics*___ptr64_const,PGS::PGSBitmap*___ptr64>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_TOUCH_CURSOR_mti_std_less_TOUCH_CURSOR_std_allocator_std_pair_TOUCH_CURSOR_const_mti_0; // _Tree<std::_Tmap_traits<TOUCH_CURSOR,_mti,std::less<TOUCH_CURSOR>,std::allocator<std::pair<TOUCH_CURSOR_const_,_mti>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_tagpropertykey_tagPROPVARIANT_std_less_tagpropertykey_std_allocator_std_pair_tagpropertykey_const_tagPROPVARIANT_0; // _Tree<std::_Tmap_traits<_tagpropertykey,tagPROPVARIANT,std::less<_tagpropertykey>,std::allocator<std::pair<_tagpropertykey_const_,tagPROPVARIANT>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_int_CExtendedAttribute_std_less_int_std_allocator_std_pair_int_const_CExtendedAttribute_0; // _Tree<std::_Tmap_traits<int,CExtendedAttribute,std::less<int>,std::allocator<std::pair<int_const_,CExtendedAttribute>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_int_CPaintShape_ptr64_std_less_int_std_allocator_std_pair_int_const_CPaintShape_ptr64_0; // _Tree<std::_Tmap_traits<int,CPaintShape*___ptr64,std::less<int>,std::allocator<std::pair<int_const_,CPaintShape*___ptr64>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_int_CPaintTool_ptr64_std_less_int_std_allocator_std_pair_int_const_CPaintTool_ptr64_0; // _Tree<std::_Tmap_traits<int,CPaintTool*___ptr64,std::less<int>,std::allocator<std::pair<int_const_,CPaintTool*___ptr64>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_int_STYLUSRECORD_std_less_int_std_allocator_std_pair_int_const_STYLUSRECORD_0; // _Tree<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_int_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_std_less_int_std_allocator_std_pair_int_const_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_0; // _Tree<std::_Tmap_traits<int,std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>,std::less<int>,std::allocator<std::pair<int_const_,std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_int_std_list_SKELETAL_STROKE_MEDIA_PARAM_ptr64_std_allocator_SKELETAL_STROKE_MEDIA_PARAM_ptr64_std_less_int_std_allocator_std_pair_int_const_std_list_SKELETAL_STROKE_MEDIA_PARAM_ptr64_std_allocator_SKELETAL_STROKE_MEDIA_PARAM_ptr64_0; // _Tree<std::_Tmap_traits<int,std::list<SKELETAL_STROKE_MEDIA_PARAM*___ptr64,std::allocator<SKELETAL_STROKE_MEDIA_PARAM*___ptr64>_>,std::less<int>,std::allocator<std::pair<int_const_,std::list<SKELETAL_STROKE_MEDIA_PARAM*___ptr64,std::allocator<SKELETAL_STROKE_MEDIA_PARAM*___ptr64>_>_>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_std_basic_string_unsigned_short_struct_std_char_traits_unsigned_short_class_std_allocator_unsigned_short_class_STL70_std_less_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_std_allocator_std_pair_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_const_std_basic_string_unsigned_short_struct_std_char_traits_unsigned_short_class_std_allocator_unsigned_short_class_STL70_0; // _Tree<std::_Tmap_traits<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>,std::basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>,class__STL70>,std::less<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_>,std::allocator<std::pair<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_const_,std::basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>,class__STL70>_>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_unsigned_long_std_less_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_std_allocator_std_pair_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_const_unsigned_long_0; // _Tree<std::_Tmap_traits<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>,unsigned_long,std::less<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_>,std::allocator<std::pair<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_const_,unsigned_long>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_unsigned_int64_InputProcessor_ptr64_std_less_unsigned_int64_std_allocator_std_pair_unsigned_int64_const_InputProcessor_ptr64_0; // _Tree<std::_Tmap_traits<unsigned___int64,InputProcessor*___ptr64,std::less<unsigned___int64>,std::allocator<std::pair<unsigned___int64_const_,InputProcessor*___ptr64>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_unsigned_int_GALLERYINFO_ptr64_std_less_unsigned_int_std_allocator_std_pair_unsigned_int_const_GALLERYINFO_ptr64_0; // _Tree<std::_Tmap_traits<unsigned_int,GALLERYINFO*___ptr64,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,GALLERYINFO*___ptr64>_>,0>_>
typedef uint8_t Tree_std_Tmap_traits_unsigned_int_unsigned_short_std_less_unsigned_int_std_allocator_std_pair_unsigned_int_const_unsigned_short_0; // _Tree<std::_Tmap_traits<unsigned_int,unsigned_short,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,unsigned_short>_>,0>_>
typedef uint8_t Vector_const_iterator_PGS_PGSPoint_std_allocator_PGS_PGSPoint; // _Vector_const_iterator<PGS::PGSPoint,std::allocator<PGS::PGSPoint>_>
typedef uint8_t Vector_const_iterator_double_std_allocator_double; // _Vector_const_iterator<double,std::allocator<double>_>
typedef uint8_t Vector_const_iterator_unsigned_int_std_allocator_unsigned_int; // _Vector_const_iterator<unsigned_int,std::allocator<unsigned_int>_>
typedef uint8_t Vector_iterator_CString_std_allocator_CString; // _Vector_iterator<CString,std::allocator<CString>_>
typedef uint8_t Vector_iterator_CWnd_ptr64_std_allocator_CWnd_ptr64; // _Vector_iterator<CWnd*___ptr64,std::allocator<CWnd*___ptr64>_>
typedef uint8_t Vector_iterator_GALLERYITEMINFO_std_allocator_GALLERYITEMINFO; // _Vector_iterator<GALLERYITEMINFO,std::allocator<GALLERYITEMINFO>_>
typedef uint8_t Vector_iterator_Gdiplus_PointF_std_allocator_Gdiplus_PointF; // _Vector_iterator<Gdiplus::PointF,std::allocator<Gdiplus::PointF>_>
typedef uint8_t Vector_iterator_PANELPROPERTIES_std_allocator_PANELPROPERTIES; // _Vector_iterator<PANELPROPERTIES,std::allocator<PANELPROPERTIES>_>
typedef uint8_t Vector_iterator_PGS_PGSPoint_std_allocator_PGS_PGSPoint; // _Vector_iterator<PGS::PGSPoint,std::allocator<PGS::PGSPoint>_>
typedef uint8_t Vector_iterator_PGS_PGSPoint2_std_allocator_PGS_PGSPoint2; // _Vector_iterator<PGS::PGSPoint2,std::allocator<PGS::PGSPoint2>_>
typedef uint8_t Vector_iterator_PGS_PGSPointAttribute_std_allocator_PGS_PGSPointAttribute; // _Vector_iterator<PGS::PGSPointAttribute,std::allocator<PGS::PGSPointAttribute>_>
typedef uint8_t Vector_iterator_PGS_POLYGON2D_std_allocator_PGS_POLYGON2D; // _Vector_iterator<PGS::POLYGON2D,std::allocator<PGS::POLYGON2D>_>
typedef uint8_t Vector_iterator_COMDLG_FILTERSPEC_std_allocator_COMDLG_FILTERSPEC; // _Vector_iterator<_COMDLG_FILTERSPEC,std::allocator<_COMDLG_FILTERSPEC>_>
typedef uint8_t Vector_iterator_double_std_allocator_double; // _Vector_iterator<double,std::allocator<double>_>
typedef uint8_t Vector_iterator_int_std_allocator_int; // _Vector_iterator<int,std::allocator<int>_>
typedef uint8_t Vector_iterator_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_std_allocator_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70; // _Vector_iterator<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>,std::allocator<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_>_>
typedef uint8_t Vector_iterator_tagTOUCHINPUT_std_allocator_tagTOUCHINPUT; // _Vector_iterator<tagTOUCHINPUT,std::allocator<tagTOUCHINPUT>_>
typedef uint8_t Vector_iterator_unsigned_int_std_allocator_unsigned_int; // _Vector_iterator<unsigned_int,std::allocator<unsigned_int>_>
typedef uint8_t POSITION; // __POSITION
typedef uint8_t ehstate_t; // __ehstate_t
typedef uint8_t func_13395; // _func_13395
typedef uint8_t func_13396; // _func_13396
typedef uint8_t func_13397; // _func_13397
typedef uint8_t func_13398; // _func_13398
typedef uint8_t func_13399; // _func_13399
typedef uint8_t func_13400; // _func_13400
typedef uint8_t func_13401; // _func_13401
typedef uint8_t func_13402; // _func_13402
typedef uint8_t func_5014; // _func_5014
typedef uint8_t func_5156; // _func_5156
typedef uint8_t func_5157; // _func_5157
typedef uint8_t func_5158; // _func_5158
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
typedef uint8_t func_int64_HWND_ptr_uint_uint64_int64; // _func___int64_HWND___ptr_uint___uint64___int64
typedef uint8_t func_bool; // _func_bool
typedef uint8_t func_bool_FailureInfo_ptr; // _func_bool_FailureInfo_ptr
typedef uint8_t func_char_ptr; // _func_char_ptr
typedef uint8_t func_int_void_ptr; // _func_int_void_ptr
typedef uint8_t func_long; // _func_long
typedef uint8_t func_long_void_ptr_void_ptr; // _func_long_void_ptr_void_ptr
typedef uint8_t func_uchar; // _func_uchar
typedef uint8_t func_void; // _func_void
typedef uint8_t func_void_FailureInfo_ptr; // _func_void_FailureInfo_ptr
typedef uint8_t func_void_FailureInfo_ptr_char_ptr_uint64; // _func_void_FailureInfo_ptr_char_ptr___uint64
typedef uint8_t func_void_EXCEPTION_RECORD_ptr_CONTEXT_ptr_ulong; // _func_void__EXCEPTION_RECORD_ptr__CONTEXT_ptr_ulong
typedef uint8_t func_void_bool_FailureInfo_ptr; // _func_void_bool_FailureInfo_ptr
typedef uint8_t func_void_void_ptr; // _func_void_void_ptr
typedef uint8_t mti; // _mti
// onexit_t: UCRT already declares _onexit_t (and onexit_t is a macro alias)
typedef uint8_t tagpropertykey; // _tagpropertykey
typedef uint8_t tlgProvider_t; // _tlgProvider_t
typedef uint8_t tlgWrapSz_unsigned_short; // _tlgWrapSz<unsigned_short>
typedef uint8_t tlgWrapperByRef_16; // _tlgWrapperByRef<16>
typedef uint8_t tlgWrapperByVal_4; // _tlgWrapperByVal<4>
typedef uint8_t tlgWrapperByVal_8; // _tlgWrapperByVal<8>
typedef uint8_t union_1230; // _union_1230
typedef uint8_t union_2284; // _union_2284
typedef uint8_t union_238; // _union_238
typedef uint8_t union_54; // _union_54
typedef uint8_t union_540; // _union_540
typedef uint8_t union_552; // _union_552
typedef uint8_t union_61; // _union_61
typedef uint8_t union_63; // _union_63
typedef uint8_t union_682; // _union_682
typedef uint8_t union_685; // _union_685
typedef uint8_t union_881; // _union_881
typedef uint8_t allocator_CString; // allocator<CString>
typedef uint8_t allocator_GALLERYITEMINFO; // allocator<GALLERYITEMINFO>
typedef uint8_t allocator_Gdiplus_PointF; // allocator<Gdiplus::PointF>
typedef uint8_t allocator_PANELPROPERTIES; // allocator<PANELPROPERTIES>
typedef uint8_t allocator_PGS_PGSPoint; // allocator<PGS::PGSPoint>
typedef uint8_t allocator_PGS_PGSPointAttribute; // allocator<PGS::PGSPointAttribute>
typedef uint8_t allocator_PGS_POLYGON2D; // allocator<PGS::POLYGON2D>
typedef uint8_t allocator_COMDLG_FILTERSPEC; // allocator<_COMDLG_FILTERSPEC>
typedef uint8_t allocator_double; // allocator<double>
typedef uint8_t allocator_std_Tree_nod_std_Tmap_traits_int_STYLUSRECORD_std_less_int_std_allocator_std_pair_int_const_STYLUSRECORD_0_Node; // allocator<std::_Tree_nod<std::_Tmap_traits<int,STYLUSRECORD,std::less<int>,std::allocator<std::pair<int_const_,STYLUSRECORD>_>,0>_>::_Node>
typedef uint8_t allocator_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70; // allocator<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_>
typedef uint8_t allocator_tagTOUCHINPUT; // allocator<tagTOUCHINPUT>
typedef uint8_t allocator_unsigned_int; // allocator<unsigned_int>
typedef uint8_t bad_alloc; // bad_alloc
typedef uint8_t basic_ios_unsigned_short_std_char_traits_unsigned_short; // basic_ios<unsigned_short,std::char_traits<unsigned_short>_>
typedef uint8_t basic_iostream_unsigned_short_std_char_traits_unsigned_short; // basic_iostream<unsigned_short,std::char_traits<unsigned_short>_>
typedef uint8_t basic_istream_unsigned_short_std_char_traits_unsigned_short; // basic_istream<unsigned_short,std::char_traits<unsigned_short>_>
typedef uint8_t basic_istream_unsigned_short_struct_std_char_traits_unsigned_short; // basic_istream<unsigned_short,struct_std::char_traits<unsigned_short>_>
typedef uint8_t basic_istringstream_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short; // basic_istringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>_>
typedef uint8_t basic_ostream_unsigned_short_std_char_traits_unsigned_short; // basic_ostream<unsigned_short,std::char_traits<unsigned_short>_>
typedef uint8_t basic_ostream_unsigned_short_struct_std_char_traits_unsigned_short; // basic_ostream<unsigned_short,struct_std::char_traits<unsigned_short>_>
typedef uint8_t basic_ostringstream_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short; // basic_ostringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>_>
typedef uint8_t basic_streambuf_unsigned_short_std_char_traits_unsigned_short; // basic_streambuf<unsigned_short,std::char_traits<unsigned_short>_>
typedef uint8_t basic_streambuf_unsigned_short_struct_std_char_traits_unsigned_short; // basic_streambuf<unsigned_short,struct_std::char_traits<unsigned_short>_>
typedef uint8_t basic_string_char_std_char_traits_char_std_allocator_char_STL70; // basic_string<char,std::char_traits<char>,std::allocator<char>,_STL70>
typedef uint8_t basic_string_char_struct_std_char_traits_char_class_std_allocator_char_class_STL70; // basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>,class__STL70>
typedef uint8_t basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70; // basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>
typedef uint8_t basic_string_unsigned_short_struct_std_char_traits_unsigned_short_class_std_allocator_unsigned_short_class_STL70; // basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>,class__STL70>
typedef uint8_t basic_stringbuf_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short; // basic_stringbuf<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>_>
typedef uint8_t basic_stringstream_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short; // basic_stringstream<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>_>
typedef uint8_t const_iterator; // const_iterator
typedef uint8_t ctype_unsigned_short; // ctype<unsigned_short>
typedef uint8_t ctype_base; // ctype_base
typedef uint8_t deque_unsigned_int_std_allocator_unsigned_int; // deque<unsigned_int,std::allocator<unsigned_int>_>
typedef uint8_t dt_7c9e0e97; // dt_7c9e0e97
typedef uint8_t eUNITS; // eUNITS
typedef uint8_t facet; // facet
typedef uint8_t failure; // failure
typedef uint8_t forward_iterator_tag; // forward_iterator_tag
typedef uint8_t fpos_int; // fpos<int>
typedef uint8_t id; // id
typedef uint8_t ios_base; // ios_base
typedef uint8_t istreambuf_iterator_unsigned_short_std_char_traits_unsigned_short; // istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>_>
typedef uint8_t istreambuf_iterator_unsigned_short_struct_std_char_traits_unsigned_short; // istreambuf_iterator<unsigned_short,struct_std::char_traits<unsigned_short>_>
typedef uint8_t iterator; // iterator
typedef uint8_t length_error; // length_error
typedef uint8_t less_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70; // less<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_>
typedef uint8_t list_BITMAP_RESOURCE_RECORD_std_allocator_BITMAP_RESOURCE_RECORD; // list<BITMAP_RESOURCE_RECORD,std::allocator<BITMAP_RESOURCE_RECORD>_>
typedef uint8_t list_CPaintPrimitive_ptr64_std_allocator_CPaintPrimitive_ptr64; // list<CPaintPrimitive*___ptr64,std::allocator<CPaintPrimitive*___ptr64>_>
typedef uint8_t list_CPaintToolManager_OPERATION_RECORD_std_allocator_CPaintToolManager_OPERATION_RECORD; // list<CPaintToolManager::OPERATION_RECORD,std::allocator<CPaintToolManager::OPERATION_RECORD>_>
typedef uint8_t list_CStrokeTool_OPERATION_RECORD_std_allocator_CStrokeTool_OPERATION_RECORD; // list<CStrokeTool::OPERATION_RECORD,std::allocator<CStrokeTool::OPERATION_RECORD>_>
typedef uint8_t list_IPaintListener_ptr64_std_allocator_IPaintListener_ptr64; // list<IPaintListener*___ptr64,std::allocator<IPaintListener*___ptr64>_>
typedef uint8_t list_SKELETAL_STROKE_MEDIA_PARAM_ptr64_std_allocator_SKELETAL_STROKE_MEDIA_PARAM_ptr64; // list<SKELETAL_STROKE_MEDIA_PARAM*___ptr64,std::allocator<SKELETAL_STROKE_MEDIA_PARAM*___ptr64>_>
typedef uint8_t list_struct_SKELETAL_STROKE_MEDIA_PARAM_ptr64_class_std_allocator_struct_SKELETAL_STROKE_MEDIA_PARAM_ptr64; // list<struct_SKELETAL_STROKE_MEDIA_PARAM*___ptr64,class_std::allocator<struct_SKELETAL_STROKE_MEDIA_PARAM*___ptr64>_>
typedef uint8_t list_unsigned_long_std_allocator_unsigned_long; // list<unsigned_long,std::allocator<unsigned_long>_>
typedef uint8_t locale; // locale
typedef uint8_t logic_error; // logic_error
typedef uint8_t longdouble; // longdouble
typedef uint8_t map_CCursorKey_int_std_less_CCursorKey_std_allocator_std_pair_CCursorKey_const_int; // map<CCursorKey,int,std::less<CCursorKey>,std::allocator<std::pair<CCursorKey_const_,int>_>_>
typedef uint8_t map_PGS_PGSGraphics_ptr64_PGS_PGSBitmap_ptr64_std_less_PGS_PGSGraphics_ptr64_std_allocator_std_pair_PGS_PGSGraphics_ptr64_const_PGS_PGSBitmap_ptr64; // map<PGS::PGSGraphics*___ptr64,PGS::PGSBitmap*___ptr64,std::less<PGS::PGSGraphics*___ptr64>,std::allocator<std::pair<PGS::PGSGraphics*___ptr64_const,PGS::PGSBitmap*___ptr64>_>_>
typedef uint8_t map_TOUCH_CURSOR_mti_std_less_TOUCH_CURSOR_std_allocator_std_pair_TOUCH_CURSOR_const_mti; // map<TOUCH_CURSOR,_mti,std::less<TOUCH_CURSOR>,std::allocator<std::pair<TOUCH_CURSOR_const_,_mti>_>_>
typedef uint8_t map_int_CExtendedAttribute_std_less_int_std_allocator_std_pair_int_const_CExtendedAttribute; // map<int,CExtendedAttribute,std::less<int>,std::allocator<std::pair<int_const_,CExtendedAttribute>_>_>
typedef uint8_t map_int_CPaintShape_ptr64_std_less_int_std_allocator_std_pair_int_const_CPaintShape_ptr64; // map<int,CPaintShape*___ptr64,std::less<int>,std::allocator<std::pair<int_const_,CPaintShape*___ptr64>_>_>
typedef uint8_t map_int_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_std_less_int_std_allocator_std_pair_int_const_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70; // map<int,std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>,std::less<int>,std::allocator<std::pair<int_const_,std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_>_>_>
typedef uint8_t map_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_std_basic_string_unsigned_short_struct_std_char_traits_unsigned_short_class_std_allocator_unsigned_short_class_STL70_std_less_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_std_allocator_std_pair_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_const_std_basic_string_unsigned_short_struct_std_char_traits_unsigned_short_class_std_allocator_unsigned_short_class_STL70; // map<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>,std::basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>,class__STL70>,std::less<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_>,std::allocator<std::pair<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_const_,std::basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>,class__STL70>_>_>_>
typedef uint8_t map_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_unsigned_long_std_less_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_std_allocator_std_pair_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_const_unsigned_long; // map<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>,unsigned_long,std::less<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_>,std::allocator<std::pair<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_const_,unsigned_long>_>_>
typedef uint8_t map_unsigned_int_GALLERYINFO_ptr64_std_less_unsigned_int_std_allocator_std_pair_unsigned_int_const_GALLERYINFO_ptr64; // map<unsigned_int,GALLERYINFO*___ptr64,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,GALLERYINFO*___ptr64>_>_>
typedef uint8_t map_unsigned_int_unsigned_short_std_less_unsigned_int_std_allocator_std_pair_unsigned_int_const_unsigned_short; // map<unsigned_int,unsigned_short,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,unsigned_short>_>_>
typedef uint8_t num_get_unsigned_short_std_istreambuf_iterator_unsigned_short_std_char_traits_unsigned_short; // num_get<unsigned_short,std::istreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>_>_>
typedef uint8_t num_put_unsigned_short_std_ostreambuf_iterator_unsigned_short_std_char_traits_unsigned_short; // num_put<unsigned_short,std::ostreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>_>_>
typedef uint8_t numpunct_unsigned_short; // numpunct<unsigned_short>
typedef uint8_t ostreambuf_iterator_unsigned_short_std_char_traits_unsigned_short; // ostreambuf_iterator<unsigned_short,std::char_traits<unsigned_short>_>
typedef uint8_t ostreambuf_iterator_unsigned_short_struct_std_char_traits_unsigned_short; // ostreambuf_iterator<unsigned_short,struct_std::char_traits<unsigned_short>_>
typedef uint8_t out_of_range; // out_of_range
typedef uint8_t pair_CCursorKey_const_int; // pair<CCursorKey_const_,int>
typedef uint8_t pair_PGS_PGSGraphics_ptr64_const_PGS_PGSBitmap_ptr64; // pair<PGS::PGSGraphics*___ptr64_const,PGS::PGSBitmap*___ptr64>
typedef uint8_t pair_TOUCH_CURSOR_const_mti; // pair<TOUCH_CURSOR_const_,_mti>
typedef uint8_t pair_tagpropertykey_const_tagPROPVARIANT; // pair<_tagpropertykey_const_,tagPROPVARIANT>
typedef uint8_t pair_int_const_CExtendedAttribute; // pair<int_const_,CExtendedAttribute>
typedef uint8_t pair_int_const_CPaintShape_ptr64; // pair<int_const_,CPaintShape*___ptr64>
typedef uint8_t pair_int_const_STYLUSRECORD; // pair<int_const_,STYLUSRECORD>
typedef uint8_t pair_int_const_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70; // pair<int_const_,std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_>
typedef uint8_t pair_int_const_std_list_SKELETAL_STROKE_MEDIA_PARAM_ptr64_std_allocator_SKELETAL_STROKE_MEDIA_PARAM_ptr64; // pair<int_const_,std::list<SKELETAL_STROKE_MEDIA_PARAM*___ptr64,std::allocator<SKELETAL_STROKE_MEDIA_PARAM*___ptr64>_>_>
typedef uint8_t pair_std_Tree_std_Tmap_traits_CCursorKey_int_std_less_CCursorKey_std_allocator_std_pair_CCursorKey_const_int_0_iterator_bool; // pair<std::_Tree<std::_Tmap_traits<CCursorKey,int,std::less<CCursorKey>,std::allocator<std::pair<CCursorKey_const_,int>_>,0>_>::iterator,bool>
typedef uint8_t pair_std_Tree_std_Tmap_traits_TOUCH_CURSOR_mti_std_less_TOUCH_CURSOR_std_allocator_std_pair_TOUCH_CURSOR_const_mti_0_iterator_bool; // pair<std::_Tree<std::_Tmap_traits<TOUCH_CURSOR,_mti,std::less<TOUCH_CURSOR>,std::allocator<std::pair<TOUCH_CURSOR_const_,_mti>_>,0>_>::iterator,bool>
typedef uint8_t pair_std_Tree_std_Tmap_traits_tagpropertykey_tagPROPVARIANT_std_less_tagpropertykey_std_allocator_std_pair_tagpropertykey_const_tagPROPVARIANT_0_iterator_bool; // pair<std::_Tree<std::_Tmap_traits<_tagpropertykey,tagPROPVARIANT,std::less<_tagpropertykey>,std::allocator<std::pair<_tagpropertykey_const_,tagPROPVARIANT>_>,0>_>::iterator,bool>
typedef uint8_t pair_std_Tree_std_Tmap_traits_unsigned_int_GALLERYINFO_ptr64_std_less_unsigned_int_std_allocator_std_pair_unsigned_int_const_GALLERYINFO_ptr64_0_iterator_bool; // pair<std::_Tree<std::_Tmap_traits<unsigned_int,GALLERYINFO*___ptr64,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const_,GALLERYINFO*___ptr64>_>,0>_>::iterator,bool>
typedef uint8_t pair_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_const_std_basic_string_unsigned_short_struct_std_char_traits_unsigned_short_class_std_allocator_unsigned_short_class_STL70; // pair<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_const_,std::basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>,class__STL70>_>
typedef uint8_t pair_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_const_unsigned_long; // pair<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_const_,unsigned_long>
typedef uint8_t pair_unsigned_int64_const_InputProcessor_ptr64; // pair<unsigned___int64_const_,InputProcessor*___ptr64>
typedef uint8_t pair_unsigned_int_const_GALLERYINFO_ptr64; // pair<unsigned_int_const_,GALLERYINFO*___ptr64>
typedef uint8_t pair_unsigned_int_const_unsigned_short; // pair<unsigned_int_const_,unsigned_short>
typedef uint8_t runtime_error; // runtime_error
typedef uint8_t sentry; // sentry
typedef uint8_t shared_buffer; // shared_buffer
typedef uint8_t string; // string
typedef uint8_t tagCOWAIT_FLAGS; // tagCOWAIT_FLAGS
typedef uint8_t tagCREATESTRUCTW; // tagCREATESTRUCTW
typedef uint8_t tagDRAWITEMSTRUCT; // tagDRAWITEMSTRUCT
typedef uint8_t tagDVASPECT; // tagDVASPECT
typedef uint8_t tagENUMLOGFONTEXW; // tagENUMLOGFONTEXW
typedef uint8_t tagMEASUREITEMSTRUCT; // tagMEASUREITEMSTRUCT
typedef uint8_t tagMINMAXINFO; // tagMINMAXINFO
typedef uint8_t tagNCCALCSIZE_PARAMS; // tagNCCALCSIZE_PARAMS
typedef uint8_t tagNEWTEXTMETRICW; // tagNEWTEXTMETRICW
typedef uint8_t tagOLECLOSE; // tagOLECLOSE
typedef uint8_t tagOLEGETMONIKER; // tagOLEGETMONIKER
typedef uint8_t tagPDW; // tagPDW
struct tagPROPVARIANT {
  Any _4_4_;
  tagPROPVARIANT() { }
  template <class T> tagPROPVARIANT(T) { }
  template <class T> tagPROPVARIANT& operator=(T) { return *this; }
}; // tagPROPVARIANT
typedef uint8_t tagPSDW; // tagPSDW
typedef uint8_t tagSCROLLINFO; // tagSCROLLINFO
typedef uint8_t tagSYSTEM_EVENT_DATA; // tagSYSTEM_EVENT_DATA
typedef uint8_t tagTOOLINFOW; // tagTOOLINFOW
typedef uint8_t tagTYMED; // tagTYMED
typedef uint8_t tagVARIANT; // tagVARIANT
typedef uint8_t tagWINDOWPLACEMENT; // tagWINDOWPLACEMENT
typedef uint8_t tagWINDOWPOS; // tagWINDOWPOS
typedef uint8_t uSTGMEDIUM; // uSTGMEDIUM
typedef uint8_t uchar; // uchar
typedef uint8_t unicode; // unicode
typedef uint8_t unique_any_t_wil_details_unique_storage_wil_details_resource_policy_CFileType_ptr64_void_cdecl_CFileType_ptr64_void_cdecl_CFileTypeArrayDeleter_struct_CFileType_ptr64_wistd_integral_constant_unsigned_int64_0_CFileType_ptr64_CFileType_ptr64_0_std_nullptr_t; // unique_any_t<wil::details::unique_storage<wil::details::resource_policy<CFileType*___ptr64,void_(__cdecl*)(CFileType*___ptr64),&void___cdecl_CFileTypeArrayDeleter(struct_CFileType*___ptr64),wistd::integral_constant<unsigned___int64,0>,CFileType*___ptr64,CFileType*___ptr64,0,std::nullptr_t>_>_>
typedef uint8_t unique_any_t_wil_details_unique_storage_wil_details_resource_policy_Gdiplus_ImageCodecInfo_ptr64_void_ptr64_cdecl_void_ptr64_void_ptr64_cdecl_LocalFree_void_ptr64_wistd_integral_constant_unsigned_int64_0_Gdiplus_ImageCodecInfo_ptr64_Gdiplus_ImageCodecInfo_ptr64_0_std_nullptr_t; // unique_any_t<wil::details::unique_storage<wil::details::resource_policy<Gdiplus::ImageCodecInfo*___ptr64,void*___ptr64_(__cdecl*)(void*___ptr64),&void*___ptr64___cdecl_LocalFree(void*___ptr64),wistd::integral_constant<unsigned___int64,0>,Gdiplus::ImageCodecInfo*___ptr64,Gdiplus::ImageCodecInfo*___ptr64,0,std::nullptr_t>_>_>
typedef uint8_t unique_any_t_wil_details_unique_storage_wil_details_resource_policy_unsigned_int_long_cdecl_unsigned_int_long_cdecl_DismCloseSession_unsigned_int_wistd_integral_constant_unsigned_int64_0_unsigned_int_unsigned_int_0_std_nullptr_t; // unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned_int,long___cdecl(unsigned_int),&long___cdecl_DismCloseSession(unsigned_int),wistd::integral_constant<unsigned___int64,0>,unsigned_int,unsigned_int,0,std::nullptr_t>_>_>
typedef uint8_t unique_any_t_wil_details_unique_storage_wil_details_resource_policy_unsigned_short_ptr64_void_cdecl_void_ptr64_void_cdecl_CoTaskMemFree_void_ptr64_wistd_integral_constant_unsigned_int64_0_unsigned_short_ptr64_unsigned_short_ptr64_0_std_nullptr_t; // unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned_short*___ptr64,void_(__cdecl*)(void*___ptr64),&void___cdecl_CoTaskMemFree(void*___ptr64),wistd::integral_constant<unsigned___int64,0>,unsigned_short*___ptr64,unsigned_short*___ptr64,0,std::nullptr_t>_>_>
typedef uint8_t unique_any_t_wil_details_unique_storage_wil_details_resource_policy_void_ptr64_void_cdecl_void_ptr64_void_cdecl_wil_details_ReleaseMutex_void_ptr64_wistd_integral_constant_unsigned_int64_2_void_ptr64_void_ptr64_0_std_nullptr_t; // unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void*___ptr64,void_(__cdecl*)(void*___ptr64),&void___cdecl_wil::details::ReleaseMutex(void*___ptr64),wistd::integral_constant<unsigned___int64,2>,void*___ptr64,void*___ptr64,0,std::nullptr_t>_>_>
typedef uint8_t unique_any_t_wil_mutex_t_wil_details_unique_storage_wil_details_resource_policy_void_ptr64_void_cdecl_void_ptr64_void_cdecl_wil_details_CloseHandle_void_ptr64_wistd_integral_constant_unsigned_int64_0_void_ptr64_void_ptr64_0_std_nullptr_t_wil_err_returncode_policy; // unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void*___ptr64,void_(__cdecl*)(void*___ptr64),&void___cdecl_wil::details::CloseHandle(void*___ptr64),wistd::integral_constant<unsigned___int64,0>,void*___ptr64,void*___ptr64,0,std::nullptr_t>_>,wil::err_returncode_policy>_>
typedef uint8_t unique_call_long_cdecl_void_long_cdecl_DismShutdown_void_1; // unique_call<long_(__cdecl*)(void),&long___cdecl_DismShutdown(void),1>
typedef uint8_t unique_call_void_cdecl_void_void_cdecl_CoUninitialize_void_1; // unique_call<void_(__cdecl*)(void),&void___cdecl_CoUninitialize(void),1>
typedef uint8_t vector_CString_std_allocator_CString; // vector<CString,std::allocator<CString>_>
typedef uint8_t vector_CWnd_ptr64_std_allocator_CWnd_ptr64; // vector<CWnd*___ptr64,std::allocator<CWnd*___ptr64>_>
typedef uint8_t vector_GALLERYCATEGORYINFO_std_allocator_GALLERYCATEGORYINFO; // vector<GALLERYCATEGORYINFO,std::allocator<GALLERYCATEGORYINFO>_>
typedef uint8_t vector_GALLERYITEMINFO_std_allocator_GALLERYITEMINFO; // vector<GALLERYITEMINFO,std::allocator<GALLERYITEMINFO>_>
typedef uint8_t vector_Gdiplus_PointF_std_allocator_Gdiplus_PointF; // vector<Gdiplus::PointF,std::allocator<Gdiplus::PointF>_>
typedef uint8_t vector_PANELPROPERTIES_std_allocator_PANELPROPERTIES; // vector<PANELPROPERTIES,std::allocator<PANELPROPERTIES>_>
typedef uint8_t vector_PGS_PGSPoint_std_allocator_PGS_PGSPoint; // vector<PGS::PGSPoint,std::allocator<PGS::PGSPoint>_>
typedef uint8_t vector_PGS_PGSPoint2_std_allocator_PGS_PGSPoint2; // vector<PGS::PGSPoint2,std::allocator<PGS::PGSPoint2>_>
typedef uint8_t vector_PGS_PGSPointAttribute_std_allocator_PGS_PGSPointAttribute; // vector<PGS::PGSPointAttribute,std::allocator<PGS::PGSPointAttribute>_>
typedef uint8_t vector_PGS_POLYGON2D_std_allocator_PGS_POLYGON2D; // vector<PGS::POLYGON2D,std::allocator<PGS::POLYGON2D>_>
typedef uint8_t vector_COMDLG_FILTERSPEC_std_allocator_COMDLG_FILTERSPEC; // vector<_COMDLG_FILTERSPEC,std::allocator<_COMDLG_FILTERSPEC>_>
typedef uint8_t vector_class_CWnd_ptr64_class_std_allocator_class_CWnd_ptr64; // vector<class_CWnd*___ptr64,class_std::allocator<class_CWnd*___ptr64>_>
typedef uint8_t vector_class_PGS_PGSPoint_class_std_allocator_class_PGS_PGSPoint; // vector<class_PGS::PGSPoint,class_std::allocator<class_PGS::PGSPoint>_>
typedef uint8_t vector_double_std_allocator_double; // vector<double,std::allocator<double>_>
typedef uint8_t vector_int_class_std_allocator_int; // vector<int,class_std::allocator<int>_>
typedef uint8_t vector_int_std_allocator_int; // vector<int,std::allocator<int>_>
typedef uint8_t vector_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70_std_allocator_std_basic_string_unsigned_short_std_char_traits_unsigned_short_std_allocator_unsigned_short_STL70; // vector<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>,std::allocator<std::basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>,_STL70>_>_>
typedef uint8_t vector_tagTOUCHINPUT_std_allocator_tagTOUCHINPUT; // vector<tagTOUCHINPUT,std::allocator<tagTOUCHINPUT>_>
typedef uint8_t vector_unsigned_int_class_std_allocator_unsigned_int; // vector<unsigned_int,class_std::allocator<unsigned_int>_>
typedef uint8_t vector_unsigned_int_std_allocator_unsigned_int; // vector<unsigned_int,std::allocator<unsigned_int>_>
typedef uint8_t wchar16; // wchar16

// ---- placeholders for types referenced in signatures ----

// ---- imports (no Windows API available) ----
inline ExtAny CONCAT12;
inline ExtAny CONCAT14;
inline ExtAny CONCAT17;
inline ExtAny CONCAT21;
inline ExtAny CONCAT24;
inline ExtAny CONCAT26;
inline ExtAny CONCAT62;
inline ExtAny CONCAT71;
inline ExtAny Callback;
inline ExtAny CloseHandle;
inline ExtAny CreateImg;
inline ExtAny DebugBreak;
inline ExtAny GetCursorPos;
inline ExtAny ImplementsHelper;
inline ExtAny K32GetModuleFileNameExW;
inline ExtAny RaiseException;
inline ExtAny ReleaseMutex;
inline ExtAny SUB168;
inline ExtAny SUB81;
inline ExtAny SUB82;
inline ExtAny SUB87;
inline ExtAny SetCursorPos;
inline ExtAny Write;
inline ExtAny _Buynode;
inline ExtAny _Construct;
inline ExtAny _Init;
inline ExtAny _Insert;
inline ExtAny _Tidy;
inline ExtAny _Uninit_fill_n;
inline ExtAny _vbase_destructor_;
inline ExtAny append;
inline ExtAny assign;
inline ExtAny basic_streambuf;
inline ExtAny basic_string;
inline ExtAny basic_stringbuf;
inline ExtAny deallocate;
inline ExtAny erase;
inline ExtAny find;
inline ExtAny hs;
inline ExtAny insert;
inline ExtAny list;
inline ExtAny operator_delete;
inline ExtAny operator_index;
inline ExtAny push_back;
inline ExtAny replace;
inline ExtAny tid;
inline ExtAny vector;

// ---- unresolved globals ----
inline ExtAny __ext_A;
inline ExtAny __ext_AFX_EXCEPTION_LINK_AFX_EXCEPTION_LINK;
inline ExtAny __ext_AFX_MAINTAIN_STATE2_AFX_MAINTAIN_STATE2;
inline ExtAny __ext_ATL_CComBSTR_CComBSTR;
inline ExtAny __ext_ATL_CComObject_CComObject;
inline ExtAny __ext_ATL_CComObject_vftable;
inline ExtAny __ext_ATL_CComQIPtr;
inline ExtAny __ext_ATL_CComVariant_CComVariant;
inline ExtAny __ext_ATL_CRegKey_CRegKey;
inline ExtAny __ext_ATL_CRegKey_QueryStringValue;
inline ExtAny __ext_AclSizeInformation;
inline ExtAny __ext_AddAndRegisterTool;
inline ExtAny __ext_AddDependant;
inline ExtAny __ext_AddDynamicAnnotation;
inline ExtAny __ext_AddIPTCToFile;
inline ExtAny __ext_AddMedia;
inline ExtAny __ext_AddNewColor;
inline ExtAny __ext_AddPoint;
inline ExtAny __ext_AddPointToOperation;
inline ExtAny __ext_AddPointsForExitTrail;
inline ExtAny __ext_AddRef;
inline ExtAny __ext_AddTools;
inline ExtAny __ext_AdjustBoundingRect;
inline ExtAny __ext_AdjustRect;
inline ExtAny __ext_AdjustTrackerRect;
inline ExtAny __ext_AfxInitialize;
inline ExtAny __ext_AfxIsValidAddress;
inline ExtAny __ext_Alpha;
inline ExtAny __ext_AlphaFormat;
inline ExtAny __ext_AnnotateHelpText;
inline ExtAny __ext_Applets;
inline ExtAny __ext_ApplicationModel;
inline ExtAny __ext_AssignTextureCoordinatesToPolygons;
inline ExtAny __ext_BVar1;
inline ExtAny __ext_BVar11;
inline ExtAny __ext_BVar2;
inline ExtAny __ext_BVar3;
inline ExtAny __ext_BVar4;
inline ExtAny __ext_BVar5;
inline ExtAny __ext_BVar6;
inline ExtAny __ext_BVar7;
inline ExtAny __ext_BVar8;
inline ExtAny __ext_BandedDataCallback;
inline ExtAny __ext_BeginUndo;
inline ExtAny __ext_BlendFlags;
inline ExtAny __ext_BlendOp;
inline ExtAny __ext_BltMatte;
inline ExtAny __ext_Blue;
inline ExtAny __ext_BrushLine;
inline ExtAny __ext_Buf;
inline ExtAny __ext_C;
inline ExtAny __ext_CAbstractSelectionTool_OnKeyDown;
inline ExtAny __ext_CAirBrushTool_CAirBrushTool;
inline ExtAny __ext_CAppletPopoutButton_CAppletPopoutButton;
inline ExtAny __ext_CAppletPopoutButton_Create;
inline ExtAny __ext_CAppletPopoutButton_UpdateIcons;
inline ExtAny __ext_CAppletStatusBar_CAppletStatusBar;
inline ExtAny __ext_CAppletStatusBar_CanShowPanel;
inline ExtAny __ext_CAppletStatusBar_OnSize;
inline ExtAny __ext_CAppletStatusBar_classCAppletStatusBar;
inline ExtAny __ext_CAppletStatusBar_messageMap;
inline ExtAny __ext_CAppletZoomControl_CAppletZoomControl;
inline ExtAny __ext_CAppletZoomControl_Create;
inline ExtAny __ext_CAppletZoomControl_CreateValueMapAnnotation;
inline ExtAny __ext_CAppletZoomControl_GetSliderPositionFromZoom;
inline ExtAny __ext_CAppletZoomControl_UpdateLabel;
inline ExtAny __ext_CAppletZoomControl_vftable;
inline ExtAny __ext_CApplication_Initialize;
inline ExtAny __ext_CApplication_XRibbonApplication_vftable;
inline ExtAny __ext_CApplication_vftable;
inline ExtAny __ext_CArchive_Abort;
inline ExtAny __ext_CArchive_CArchive;
inline ExtAny __ext_CArchive_Close;
inline ExtAny __ext_CAttrEdit_CAttrEdit;
inline ExtAny __ext_CAttributeStore_Add;
inline ExtAny __ext_CAttributeStore_CAttributeStore;
inline ExtAny __ext_CAttributeStore_LoadProfileSettings;
inline ExtAny __ext_CAttributeStore_SaveProfileSettings;
inline ExtAny __ext_CAttributeValue;
inline ExtAny __ext_CAttributeValue_vftable;
inline ExtAny __ext_CAttribute_CAttribute;
inline ExtAny __ext_CAttribute_SetValue;
inline ExtAny __ext_CAttribute_vftable;
inline ExtAny __ext_CAutoShapeToolCreatingState_vftable;
inline ExtAny __ext_CAutoShapeToolInitState_vftable;
inline ExtAny __ext_CAutoShapeToolModifyingState_vftable;
inline ExtAny __ext_CAutoShapeTool_CAutoShapeTool;
inline ExtAny __ext_CBezierToolCreatingState_vftable;
inline ExtAny __ext_CBezierToolInitState_vftable;
inline ExtAny __ext_CBezierToolModifyingState_vftable;
inline ExtAny __ext_CBezierTool_CBezierTool;
inline ExtAny __ext_CBitmapObj_CBitmapObj;
inline ExtAny __ext_CBitmapObj_CreateImg;
inline ExtAny __ext_CBitmapObj_FinishUndo;
inline ExtAny __ext_CBitmapObj_Free;
inline ExtAny __ext_CBitmapObj_Import;
inline ExtAny __ext_CBitmapObj_MakeEmpty;
inline ExtAny __ext_CBitmapObj_ReLoadImage;
inline ExtAny __ext_CBitmapObj_ReadResource;
inline ExtAny __ext_CBitmapObj_SaveResource;
inline ExtAny __ext_CBitmapObj_SetIntProp;
inline ExtAny __ext_CBitmapObj_SetSizeProp;
inline ExtAny __ext_CBitmapObj_UndoAction;
inline ExtAny __ext_CBitmapObj_WriteResource;
inline ExtAny __ext_CBitmap_CBitmap;
inline ExtAny __ext_CBitmap_vftable;
inline ExtAny __ext_CBmObjSequence_Apply;
inline ExtAny __ext_CBmObjSequence_GetUndoSize;
inline ExtAny __ext_CBmObjSequence_IsUseful;
inline ExtAny __ext_CBmObjSequence_Retrieve;
inline ExtAny __ext_CBmObjSequence_vftable;
inline ExtAny __ext_CBmpStream_Create;
inline ExtAny __ext_CBrushToolCreatingState_vftable;
inline ExtAny __ext_CBrushToolInitState_vftable;
inline ExtAny __ext_CBrushToolModifyingState_vftable;
inline ExtAny __ext_CBrushTool_CBrushTool;
inline ExtAny __ext_CBrush_CBrush;
inline ExtAny __ext_CBrush_vftable;
inline ExtAny __ext_CButton_CButton;
inline ExtAny __ext_CButton_Create;
inline ExtAny __ext_CByteArray_CByteArray;
inline ExtAny __ext_CByteArray_InsertAt;
inline ExtAny __ext_CByteArray_SetSize;
inline ExtAny __ext_CCaligraphicBrushToolCreatingState_vftable;
inline ExtAny __ext_CCaligraphicBrushToolInitState_vftable;
inline ExtAny __ext_CCaligraphicBrushToolModifyingState_vftable;
inline ExtAny __ext_CCaligraphicBrushTool_CCaligraphicBrushTool;
inline ExtAny __ext_CCanvas_CCanvas;
inline ExtAny __ext_CCanvas_GetSize;
inline ExtAny __ext_CCanvas_vftable;
inline ExtAny __ext_CClientDC_CClientDC;
inline ExtAny __ext_CCmdTarget_BeginWaitCursor;
inline ExtAny __ext_CCmdTarget_CCmdTarget;
inline ExtAny __ext_CCmdTarget_EndWaitCursor;
inline ExtAny __ext_CCmdTarget_ExternalAddRef;
inline ExtAny __ext_CCmdTarget_ExternalQueryInterface;
inline ExtAny __ext_CCmdTarget_ExternalRelease;
inline ExtAny __ext_CCmdTarget_InternalQueryInterface;
inline ExtAny __ext_CCmdTarget_InternalRelease;
inline ExtAny __ext_CCmdTarget_OnCmdMsg;
inline ExtAny __ext_CCmdTarget_RestoreWaitCursor;
inline ExtAny __ext_CCmdUI_CCmdUI;
inline ExtAny __ext_CColorDialog_CColorDialog;
inline ExtAny __ext_CColorDialog_DoModal;
inline ExtAny __ext_CColorGallerySite_SetNewColor;
inline ExtAny __ext_CColorGallerySite_UpdatePreview;
inline ExtAny __ext_CColorGallerySite_vftable;
inline ExtAny __ext_CColors_CColors;
inline ExtAny __ext_CColors_EditColor;
inline ExtAny __ext_CColors_ResetColors;
inline ExtAny __ext_CComObject;
inline ExtAny __ext_CComPtrArray;
inline ExtAny __ext_CComPtrArray_CComPtrArray;
inline ExtAny __ext_CComQIPtr;
inline ExtAny __ext_CControlBar_CControlBar;
inline ExtAny __ext_CControlBar_CalcFixedLayout;
inline ExtAny __ext_CControlBar_DoPaint;
inline ExtAny __ext_CCursorStore_InitCursors;
inline ExtAny __ext_CDC_Attach;
inline ExtAny __ext_CDC_CDC;
inline ExtAny __ext_CDC_DPtoHIMETRIC;
inline ExtAny __ext_CDC_DeleteDC;
inline ExtAny __ext_CDC_Detach;
inline ExtAny __ext_CDC_FromHandle;
inline ExtAny __ext_CDC_GetLayout;
inline ExtAny __ext_CDC_IntersectClipRect;
inline ExtAny __ext_CDC_LineTo;
inline ExtAny __ext_CDC_MoveTo;
inline ExtAny __ext_CDC_OffsetClipRgn;
inline ExtAny __ext_CDC_RestoreDC;
inline ExtAny __ext_CDC_SaveDC;
inline ExtAny __ext_CDC_SelectClipRgn;
inline ExtAny __ext_CDC_SelectGdiObject;
inline ExtAny __ext_CDC_SelectObject;
inline ExtAny __ext_CDC_SelectPalette;
inline ExtAny __ext_CDC_SelectStockObject;
inline ExtAny __ext_CDC_SetBkColor;
inline ExtAny __ext_CDC_SetBkMode;
inline ExtAny __ext_CDC_SetROP2;
inline ExtAny __ext_CDC_SetStretchBltMode;
inline ExtAny __ext_CDC_SetTextAlign;
inline ExtAny __ext_CDC_SetTextColor;
inline ExtAny __ext_CDC_SetWindowOrg;
inline ExtAny __ext_CDataCallback_vbtable;
inline ExtAny __ext_CDataCallback_vftable_for_IUnknown;
inline ExtAny __ext_CDataCallback_vftable_for_IWiaDataCallback;
inline ExtAny __ext_CDefaultFontHelper_SetFonts;
inline ExtAny __ext_CDialog_CDialog;
inline ExtAny __ext_CDialog_DoModal;
inline ExtAny __ext_CDialog_OnInitDialog;
inline ExtAny __ext_CDialog_OnOK;
inline ExtAny __ext_CDialog_PostModal;
inline ExtAny __ext_CDialog_PreModal;
inline ExtAny __ext_CDocTemplate_SetServerInfo;
inline ExtAny __ext_CDocument_OnFileSave;
inline ExtAny __ext_CDocument_ReleaseFile;
inline ExtAny __ext_CDocument_UpdateAllViews;
inline ExtAny __ext_CDragger_CDragger;
inline ExtAny __ext_CDragger_Move;
inline ExtAny __ext_CDrawAutoShapeOperation_CDrawAutoShapeOperation;
inline ExtAny __ext_CDrawAutoShapeOperation_vftable;
inline ExtAny __ext_CDrawBezierOperation_vftable;
inline ExtAny __ext_CDrawLineOperation_vftable;
inline ExtAny __ext_CDrawPolygonOperation_vftable;
inline ExtAny __ext_CDrawRectAutoShapeOperation_vftable;
inline ExtAny __ext_CDrawShapeOperation_CDrawShapeOperation;
inline ExtAny __ext_CDrawShapeOperation_CreateWorldTransformMatrix;
inline ExtAny __ext_CDrawShapeOperation_RefreshBrushes;
inline ExtAny __ext_CDrawShapeOperation_RefreshLocation;
inline ExtAny __ext_CDrawShapeOperation_UpdateBoundingRect;
inline ExtAny __ext_CDrawStrokeOperation_CDrawStrokeOperation;
inline ExtAny __ext_CDummyCmdUI_CDummyCmdUI;
inline ExtAny __ext_CDummyCmdUI_vftable;
inline ExtAny __ext_CEmptyStateChangeArg_CEmptyStateChangeArg;
inline ExtAny __ext_CEmptyStateChangeArg_vftable;
inline ExtAny __ext_CEraserTool_CEraserTool;
inline ExtAny __ext_CEventCallback_Register;
inline ExtAny __ext_CEventCallback_vftable;
inline ExtAny __ext_CEventPublisher_CEventPublisher;
inline ExtAny __ext_CEventPublisher_vftable;
inline ExtAny __ext_CException_CException;
inline ExtAny __ext_CException_Delete;
inline ExtAny __ext_CFileException_CFileException;
inline ExtAny __ext_CFileException_vftable;
inline ExtAny __ext_CFileTypeArrayDeleter;
inline ExtAny __ext_CFile_CFile;
inline ExtAny __ext_CFile_Close;
inline ExtAny __ext_CFile_GetLength;
inline ExtAny __ext_CFile_Open;
inline ExtAny __ext_CFile_Read;
inline ExtAny __ext_CFile_Remove;
inline ExtAny __ext_CFile_SetLength;
inline ExtAny __ext_CFile_Write;
inline ExtAny __ext_CFlipStateChangeArg_vftable;
inline ExtAny __ext_CFloatThumbNailView_vftable;
inline ExtAny __ext_CFloodTool_vftable;
inline ExtAny __ext_CFontTableReader_Cleanup;
inline ExtAny __ext_CFontTableReader_Init;
inline ExtAny __ext_CFontTableReader_SetFontInfoField;
inline ExtAny __ext_CFont_CFont;
inline ExtAny __ext_CFont_CreatePointFont;
inline ExtAny __ext_CFont_vftable;
inline ExtAny __ext_CFrameWnd_ActivateFrame;
inline ExtAny __ext_CFrameWnd_CFrameWnd;
inline ExtAny __ext_CFrameWnd_Create;
inline ExtAny __ext_CFrameWnd_EnableDocking;
inline ExtAny __ext_CFrameWnd_GetActiveView;
inline ExtAny __ext_CFrameWnd_OnBarCheck;
inline ExtAny __ext_CFrameWnd_OnClose;
inline ExtAny __ext_CFrameWnd_OnCommand;
inline ExtAny __ext_CFrameWnd_OnCreate;
inline ExtAny __ext_CFrameWnd_OnDestroy;
inline ExtAny __ext_CFrameWnd_OnEndSession;
inline ExtAny __ext_CFrameWnd_OnEraseBkgnd;
inline ExtAny __ext_CFrameWnd_OnHelp;
inline ExtAny __ext_CFrameWnd_OnIdleUpdateCmdUI;
inline ExtAny __ext_CFrameWnd_OnInitMenuPopup;
inline ExtAny __ext_CFrameWnd_OnNcActivate;
inline ExtAny __ext_CFrameWnd_OnPaletteChanged;
inline ExtAny __ext_CFrameWnd_OnQueryEndSession;
inline ExtAny __ext_CFrameWnd_OnQueryNewPalette;
inline ExtAny __ext_CFrameWnd_OnSetFocus;
inline ExtAny __ext_CFrameWnd_OnSize;
inline ExtAny __ext_CFrameWnd_OnSysCommand;
inline ExtAny __ext_CFrameWnd_PreCreateWindow;
inline ExtAny __ext_CFrameWnd_PreTranslateMessage;
inline ExtAny __ext_CFreehandSelectTool_DeleteArrayContents;
inline ExtAny __ext_CFreehandSelectTool_ExpandPolyRegion;
inline ExtAny __ext_CFreehandSelectTool_vftable;
inline ExtAny __ext_CFreehandTool_OnEndDrag;
inline ExtAny __ext_CFreehandTool_OnStartDrag;
inline ExtAny __ext_CFreehandTool_c_undoRect;
inline ExtAny __ext_CFreehandTool_classCFreehandTool;
inline ExtAny __ext_CFullScreenThumbNailView_vftable;
inline ExtAny __ext_CGdiObject_Attach;
inline ExtAny __ext_CGdiObject_CGdiObject;
inline ExtAny __ext_CGdiObject_DeleteObject;
inline ExtAny __ext_CGdiObject_Detach;
inline ExtAny __ext_CGdiObject_FromHandle;
inline ExtAny __ext_CGdiplusInit_CGdiplusInit;
inline ExtAny __ext_CGdiplusInit_GdiplusSafeStartup;
inline ExtAny __ext_CGenericCommandSite_CGenericCommandSite;
inline ExtAny __ext_CGenericGallerySite_CGenericGallerySite;
inline ExtAny __ext_CGetBandedDataThreadData_Unmarshal;
inline ExtAny __ext_CImageAttr_CImageAttr;
inline ExtAny __ext_CImageAttr_SetWidthHeight;
inline ExtAny __ext_CImageAttr_vftable;
inline ExtAny __ext_CImageList_CImageList;
inline ExtAny __ext_CImageList_Create;
inline ExtAny __ext_CImagingMgr_CImagingMgr;
inline ExtAny __ext_CImagingMgr_vftable;
inline ExtAny __ext_CImgBrush_BltColor;
inline ExtAny __ext_CImgBrush_BltMatte;
inline ExtAny __ext_CImgBrush_BltReplace;
inline ExtAny __ext_CImgBrush_CImgBrush;
inline ExtAny __ext_CImgBrush_ColorToMonoBitBlt;
inline ExtAny __ext_CImgBrush_CopyTo;
inline ExtAny __ext_CImgBrush_FreeTransparentBitmap;
inline ExtAny __ext_CImgBrush_RecalcMask;
inline ExtAny __ext_CImgBrush_SetBrushPalette;
inline ExtAny __ext_CImgBrush_SetSize;
inline ExtAny __ext_CImgTool_CImgTool;
inline ExtAny __ext_CImgTool_GetToolThicknessOnIndex;
inline ExtAny __ext_CImgTool_OnActivate;
inline ExtAny __ext_CImgTool_OnMove;
inline ExtAny __ext_CImgTool_Select;
inline ExtAny __ext_CImgTool_SetStrokeWidth;
inline ExtAny __ext_CImgTool_SetupPenBrush;
inline ExtAny __ext_CImgTool_c_bDragging;
inline ExtAny __ext_CImgTool_c_nHideCount;
inline ExtAny __ext_CImgTool_c_pCurrentImgTool;
inline ExtAny __ext_CImgTool_c_pHeadImgTool;
inline ExtAny __ext_CImgTool_classCImgTool;
inline ExtAny __ext_CImgWnd_AdjustRectForTracker;
inline ExtAny __ext_CImgWnd_CImgWnd;
inline ExtAny __ext_CImgWnd_CheckScrollBars;
inline ExtAny __ext_CImgWnd_ClientToImage;
inline ExtAny __ext_CImgWnd_CmdCancel;
inline ExtAny __ext_CImgWnd_CmdClear;
inline ExtAny __ext_CImgWnd_CmdCopy;
inline ExtAny __ext_CImgWnd_CmdCrop;
inline ExtAny __ext_CImgWnd_CmdCut;
inline ExtAny __ext_CImgWnd_CmdDoubleBsh;
inline ExtAny __ext_CImgWnd_CmdFlipBshH;
inline ExtAny __ext_CImgWnd_CmdFlipBshV;
inline ExtAny __ext_CImgWnd_CmdHalfBsh;
inline ExtAny __ext_CImgWnd_CmdInvertColors;
inline ExtAny __ext_CImgWnd_CmdInvertSelect;
inline ExtAny __ext_CImgWnd_CmdPaste;
inline ExtAny __ext_CImgWnd_CmdRot;
inline ExtAny __ext_CImgWnd_CmdSkewBrush;
inline ExtAny __ext_CImgWnd_CmdTglOpaque;
inline ExtAny __ext_CImgWnd_CommitCurrentTool;
inline ExtAny __ext_CImgWnd_Create;
inline ExtAny __ext_CImgWnd_DrawImage;
inline ExtAny __ext_CImgWnd_EndResizeOperation;
inline ExtAny __ext_CImgWnd_EndSelectionDrag;
inline ExtAny __ext_CImgWnd_EraseTracker;
inline ExtAny __ext_CImgWnd_FinishUndo;
inline ExtAny __ext_CImgWnd_GetCurrentHDC;
inline ExtAny __ext_CImgWnd_GetDrawingRect;
inline ExtAny __ext_CImgWnd_GetImageRect;
inline ExtAny __ext_CImgWnd_ImageToClient;
inline ExtAny __ext_CImgWnd_InvalidateBackgroundforTracker;
inline ExtAny __ext_CImgWnd_IsSelectionAvailable;
inline ExtAny __ext_CImgWnd_IsShapeSelectionAvailable;
inline ExtAny __ext_CImgWnd_MakeBrush;
inline ExtAny __ext_CImgWnd_MoveBrush;
inline ExtAny __ext_CImgWnd_MoveSelectionDrag;
inline ExtAny __ext_CImgWnd_OnKeyDown;
inline ExtAny __ext_CImgWnd_PasteImageFile;
inline ExtAny __ext_CImgWnd_PrepareForBrushChange;
inline ExtAny __ext_CImgWnd_SetImgPalette;
inline ExtAny __ext_CImgWnd_SetScroll;
inline ExtAny __ext_CImgWnd_SetToolCursor;
inline ExtAny __ext_CImgWnd_SetZoom;
inline ExtAny __ext_CImgWnd_ShowBrush;
inline ExtAny __ext_CImgWnd_ShowContextMenu;
inline ExtAny __ext_CImgWnd_StartSelectionDrag;
inline ExtAny __ext_CImgWnd_UpdateAccessibleDescription;
inline ExtAny __ext_CImgWnd_UpdateAccessibleName;
inline ExtAny __ext_CImgWnd_UpdateCompositedBitmap;
inline ExtAny __ext_CImgWnd_ZoomIn;
inline ExtAny __ext_CImgWnd_ZoomOut;
inline ExtAny __ext_CImgWnd_ZoomToImage;
inline ExtAny __ext_CImgWnd_c_dragState;
inline ExtAny __ext_CImgWnd_c_pImgWndCur;
inline ExtAny __ext_CImgWnd_c_pResizeDragger;
inline ExtAny __ext_CImgWnd_classCImgWnd;
inline ExtAny __ext_CImgWnd_presetZooms;
inline ExtAny __ext_CInvertColorStateChangeArg_vftable;
inline ExtAny __ext_CLSID_AccPropServices;
inline ExtAny __ext_CLSID_ActiveDesktop;
inline ExtAny __ext_CLSID_ApplicationActivationManager;
inline ExtAny __ext_CLSID_FileSaveDialog;
inline ExtAny __ext_CLSID_HxHelpPane;
inline ExtAny __ext_CLSID_Paint;
inline ExtAny __ext_CLSID_PaintBrush;
inline ExtAny __ext_CLSID_RealTimeStylus;
inline ExtAny __ext_CLSID_UIRibbonFramework;
inline ExtAny __ext_CLSID_UIRibbonImageFromBitmapFactory;
inline ExtAny __ext_CLSID_WICImagingFactory2;
inline ExtAny __ext_CLSID_WiaDevMgr;
inline ExtAny __ext_CLayer_RefreshHDC;
inline ExtAny __ext_CLineToolCreatingState_vftable;
inline ExtAny __ext_CLineToolInitState_vftable;
inline ExtAny __ext_CLineToolModifyingState_vftable;
inline ExtAny __ext_CLineTool_CLineTool;
inline ExtAny __ext_CMSFTRichEditCtrl_CMSFTRichEditCtrl;
inline ExtAny __ext_CMarshalInterfaceOnce;
inline ExtAny __ext_CMarshalInterfaceOnce_CMarshalInterfaceOnce;
inline ExtAny __ext_CMarshalStream_RuntimeClassInitialize;
inline ExtAny __ext_CMarshalStream_vftable;
inline ExtAny __ext_CMarshaledInterface_Marshal;
inline ExtAny __ext_CMenu_Attach;
inline ExtAny __ext_CMenu_CMenu;
inline ExtAny __ext_CMenu_DestroyMenu;
inline ExtAny __ext_CMenu_FromHandle;
inline ExtAny __ext_CMenu_TrackPopupMenu;
inline ExtAny __ext_CMenu_vftable;
inline ExtAny __ext_CMiniFrmWnd_CMiniFrmWnd;
inline ExtAny __ext_CMiniFrmWnd_messageMap;
inline ExtAny __ext_CMouseStylusHandler_vftable;
inline ExtAny __ext_CNarratorBridge_Create;
inline ExtAny __ext_CNarratorBridge_Destroy;
inline ExtAny __ext_CNarratorBridge_Get;
inline __Opaque __ext_COMDLG32;
inline ExtAny __ext_CObArray_CObArray;
inline ExtAny __ext_CObArray_SetAtGrow;
inline ExtAny __ext_CObArray_SetSize;
inline ExtAny __ext_CObList_AddHead;
inline ExtAny __ext_CObList_AddTail;
inline ExtAny __ext_CObList_CObList;
inline ExtAny __ext_CObList_Find;
inline ExtAny __ext_CObList_FindIndex;
inline ExtAny __ext_CObList_InsertAfter;
inline ExtAny __ext_CObList_RemoveAt;
inline ExtAny __ext_CObList_RemoveHead;
inline ExtAny __ext_CObject_IsKindOf;
inline ExtAny __ext_CObject_operator_delete;
inline ExtAny __ext_CObject_vftable;
inline ExtAny __ext_COleDataSource_COleDataSource;
inline ExtAny __ext_COleDataSource_DelayRenderData;
inline ExtAny __ext_COleDataSource_DelayRenderFileData;
inline ExtAny __ext_COleDocument_CommitItems;
inline ExtAny __ext_COleDocument_OnFileSendMail;
inline ExtAny __ext_COleLinkingDoc_OnNewDocument;
inline ExtAny __ext_COleLinkingDoc_OnOpenDocument;
inline ExtAny __ext_COleLinkingDoc_ReportSaveLoadException;
inline ExtAny __ext_COleObjectFactory_COleObjectFactory;
inline ExtAny __ext_COleObjectFactory_RegisterAll;
inline ExtAny __ext_COleServerDoc_COleServerDoc;
inline ExtAny __ext_COleServerDoc_CanCloseFrame;
inline ExtAny __ext_COleServerDoc_NotifyAllItems;
inline ExtAny __ext_COleServerDoc_OnDeactivateUI;
inline ExtAny __ext_COleServerDoc_OnFileUpdate;
inline ExtAny __ext_COleServerDoc_OnGetLinkedItem;
inline ExtAny __ext_COleServerDoc_OnSaveDocument;
inline ExtAny __ext_COleServerDoc_OnShowControlBars;
inline ExtAny __ext_COleServerDoc_SaveEmbedding;
inline ExtAny __ext_COleServerItem_COleServerItem;
inline ExtAny __ext_COleServerItem_CopyToClipboard;
inline ExtAny __ext_COleServerItem_GetClipboardData;
inline ExtAny __ext_COleServerItem_OnGetExtent;
inline ExtAny __ext_COleServerItem_OnHide;
inline ExtAny __ext_COleServerItem_OnOpen;
inline ExtAny __ext_COleServerItem_OnRenderFileData;
inline ExtAny __ext_COleServerItem_OnRenderGlobalData;
inline ExtAny __ext_COleServerItem_OnSetExtent;
inline ExtAny __ext_COleStreamFile_Abort;
inline ExtAny __ext_COleStreamFile_COleStreamFile;
inline ExtAny __ext_COleStreamFile_Close;
inline ExtAny __ext_COleStreamFile_CreateStream;
inline ExtAny __ext_COleStreamFile_OpenStream;
inline ExtAny __ext_COleStreamFile_Write;
inline ExtAny __ext_COleTemplateServer_COleTemplateServer;
inline ExtAny __ext_COleTemplateServer_ConnectTemplate;
inline ExtAny __ext_COpenFileName_COpenFileName;
inline ExtAny __ext_COperationStockImpl_COperationStockImpl;
inline ExtAny __ext_COperation_vftable;
inline ExtAny __ext_CPBApp_CPBApp;
inline ExtAny __ext_CPBApp_CancelPreviewMode;
inline ExtAny __ext_CPBApp_CheckWindowPosition;
inline ExtAny __ext_CPBApp_ClearEnterpriseAndSetCurrentApplicationMode;
inline ExtAny __ext_CPBApp_DoPromptFileName;
inline ExtAny __ext_CPBApp_FileErrorMessageBox;
inline ExtAny __ext_CPBApp_GetAttributeFromId;
inline ExtAny __ext_CPBApp_GetAttributeRange;
inline ExtAny __ext_CPBApp_GetSystemSettings;
inline ExtAny __ext_CPBApp_InvokeSaveDialog;
inline ExtAny __ext_CPBApp_LaunchPaint3DWithPartialURI;
inline ExtAny __ext_CPBApp_ModernPaintTryLaunchViaLaunchURI;
inline ExtAny __ext_CPBApp_OnClickEditInPaint3D;
inline ExtAny __ext_CPBApp_OnFileNew;
inline ExtAny __ext_CPBApp_OnIdle;
inline ExtAny __ext_CPBApp_OnImgWndChange;
inline ExtAny __ext_CPBApp_OnLocaleChange;
inline ExtAny __ext_CPBApp_OpenDocumentFile;
inline ExtAny __ext_CPBApp_RemoveRibbonContext;
inline ExtAny __ext_CPBApp_SaveProfileSettings;
inline ExtAny __ext_CPBApp_SetApplicationEdpModeForFile;
inline ExtAny __ext_CPBApp_SetApplicationEnterpriseMode;
inline ExtAny __ext_CPBApp_SetDefaultOrientation;
inline ExtAny __ext_CPBApp_SetFileError;
inline ExtAny __ext_CPBApp_SetRibbonMode;
inline ExtAny __ext_CPBDoc_CreateNewDocument;
inline ExtAny __ext_CPBDoc_OnFileSave;
inline ExtAny __ext_CPBDoc_SerializeBitmap;
inline ExtAny __ext_CPBDoc_SetDibHandle;
inline ExtAny __ext_CPBDoc_classCPBDoc;
inline ExtAny __ext_CPBFrame_SetLastSelectTool;
inline ExtAny __ext_CPBFrame_classCPBFrame;
inline ExtAny __ext_CPBSrvrItem_CPBSrvrItem;
inline ExtAny __ext_CPBView_HideThumbNailView;
inline ExtAny __ext_CPBView_SetTools;
inline ExtAny __ext_CPBView_ShowThumbNailView;
inline ExtAny __ext_CPBView_classCPBView;
inline ExtAny __ext_CPageSetupData_CalculateImageRect;
inline ExtAny __ext_CPageSetupData_PagePaintHook;
inline ExtAny __ext_CPageSetupData_PageSetupHook;
inline ExtAny __ext_CPageSetupDialog_CPageSetupDialog;
inline ExtAny __ext_CPageSetupDialog_DoModal;
inline ExtAny __ext_CPaintDC_CPaintDC;
inline ExtAny __ext_CPaintPolygonToolCreatingState_vftable;
inline ExtAny __ext_CPaintPolygonToolInitState_vftable;
inline ExtAny __ext_CPaintPolygonToolModifyingState_vftable;
inline ExtAny __ext_CPaintPolygonTool_CPaintPolygonTool;
inline ExtAny __ext_CPaintPreviewView_classCPaintPreviewView;
inline ExtAny __ext_CPaintPrimitive_GetAxisRectFromPointArray;
inline ExtAny __ext_CPaintPrimitive_vftable;
inline ExtAny __ext_CPaintShape_AddPrimitive;
inline ExtAny __ext_CPaintShape_CPaintShape;
inline ExtAny __ext_CPaintShape_GetPGSPath;
inline ExtAny __ext_CPaintShape_vftable;
inline ExtAny __ext_CPaintToolGallerySite_vftable;
inline ExtAny __ext_CPaintToolManager_CPaintToolManager;
inline ExtAny __ext_CPaintToolManager_EnableCursorVisual;
inline ExtAny __ext_CPaintToolManager_GetShapeThickness;
inline ExtAny __ext_CPaintToolManager_IsTrackerReqd;
inline ExtAny __ext_CPaintToolManager_OnChangeBrushThickness;
inline ExtAny __ext_CPaintToolManager_OnChangeCaligraphicBrushThickness;
inline ExtAny __ext_CPaintToolManager_OnChangeCrayonThickness;
inline ExtAny __ext_CPaintToolManager_OnChangeFillColor;
inline ExtAny __ext_CPaintToolManager_OnChangeMarkerThickness;
inline ExtAny __ext_CPaintToolManager_OnChangeNaturalPencilThickness;
inline ExtAny __ext_CPaintToolManager_OnChangeOilThickness;
inline ExtAny __ext_CPaintToolManager_OnChangeShapeThickness;
inline ExtAny __ext_CPaintToolManager_OnChangeStrokeColor;
inline ExtAny __ext_CPaintToolManager_OnChangeWaterColorThickness;
inline ExtAny __ext_CPaintToolManager_RefreshCursorVisual;
inline ExtAny __ext_CPaintToolManager_RefreshHandler;
inline ExtAny __ext_CPaintToolManager_Select;
inline ExtAny __ext_CPaintToolManager_vftable_for_IBitmapResourceManager;
inline ExtAny __ext_CPaintToolManager_vftable_for_IPaintAppServices;
inline ExtAny __ext_CPaintToolManager_vftable_for_IPaintListener;
inline ExtAny __ext_CPaintToolManager_vftable_for_IRTSReciever;
inline ExtAny __ext_CPaintToolProxy_vftable;
inline ExtAny __ext_CPaintTool_Activate;
inline ExtAny __ext_CPaintTool_CPaintTool;
inline ExtAny __ext_CPaintTool_Deactivate;
inline ExtAny __ext_CPaintTool_Query;
inline ExtAny __ext_CPaintTool_RegisterPaintAppServices;
inline ExtAny __ext_CPaintTool_vftable;
inline ExtAny __ext_CPalette_vftable;
inline ExtAny __ext_CPen_CPen;
inline ExtAny __ext_CPen_vftable;
inline ExtAny __ext_CPencilToolCreatingState_vftable;
inline ExtAny __ext_CPencilToolInitState_vftable;
inline ExtAny __ext_CPencilToolModifyingState_vftable;
inline ExtAny __ext_CPencilTool_CPencilTool;
inline ExtAny __ext_CPickColorTool_vftable;
inline ExtAny __ext_CPointStateChangeArg_vftable;
inline ExtAny __ext_CPreviewView_CPreviewView;
inline ExtAny __ext_CPreviewView_FindPageRect;
inline ExtAny __ext_CPreviewView_OnNumPageChange;
inline ExtAny __ext_CPreviewView_SetPrintView;
inline ExtAny __ext_CPrimitiveArc_CPrimitiveArc;
inline ExtAny __ext_CPrimitiveArc_vftable;
inline ExtAny __ext_CPrimitiveBezier_vftable;
inline ExtAny __ext_CPrimitiveEllipse_vftable;
inline ExtAny __ext_CPrimitiveLine_GetAxisAlignedAxisRect;
inline ExtAny __ext_CPrimitiveLine_vftable;
inline ExtAny __ext_CPrimitiveRoundedRect_vftable;
inline ExtAny __ext_CPrintDialog_CPrintDialog;
inline ExtAny __ext_CPrintDialog_CreatePrinterDC;
inline ExtAny __ext_CPrintInfo_CPrintInfo;
inline ExtAny __ext_CPrintPreviewState_CPrintPreviewState;
inline ExtAny __ext_CPrintResObj_CPrintResObj;
inline ExtAny __ext_CPrintResObj_EndPrinting;
inline ExtAny __ext_CPrintResObj_PrintPage;
inline ExtAny __ext_CProgressCtrl_CProgressCtrl;
inline ExtAny __ext_CProgressCtrl_Create;
inline ExtAny __ext_CProgressCtrl_vftable;
inline ExtAny __ext_CProgressDialog_vftable;
inline ExtAny __ext_CRTSPacketFilter_FilterPacket;
inline ExtAny __ext_CRTSPacketHandler_CRTSPacketHandler;
inline ExtAny __ext_CRTSPacketHandler_vftable;
inline ExtAny __ext_CRTSStylusHandler_vftable;
inline ExtAny __ext_CRecentFileList_GetSize;
inline ExtAny __ext_CRectStateChangeArg_vftable;
inline ExtAny __ext_CRectToolCreatingState_vftable;
inline ExtAny __ext_CRectTool_CRectTool;
inline ExtAny __ext_CRect_DeflateRect;
inline ExtAny __ext_CRect_InflateRect;
inline ExtAny __ext_CRefAttributeValue;
inline ExtAny __ext_CRefAttributeValue_CRefAttributeValue;
inline ExtAny __ext_CRefAttributeValue_vftable;
inline ExtAny __ext_CRgn_CRgn;
inline ExtAny __ext_CRgn_vftable;
inline ExtAny __ext_CRibbonBar_CRibbonBar;
inline ExtAny __ext_CRibbonBar_vftable;
inline ExtAny __ext_CRotateStateChangeArg_vftable;
inline ExtAny __ext_CRulerBar_CRulerBar;
inline ExtAny __ext_CRulerBar_SetScroll;
inline ExtAny __ext_CRulerBar_UpdateMousePos;
inline ExtAny __ext_CRulerBar_UpdateUnitData;
inline ExtAny __ext_CRulerFiller_vftable;
inline ExtAny __ext_CSSMediaStore_CSSMediaStore;
inline ExtAny __ext_CSSMediaStore_IntializeMedia;
inline ExtAny __ext_CSSMediaStore_RealizeMediaBitmap;
inline ExtAny __ext_CSelectTool_OnActivate;
inline ExtAny __ext_CSelectTool_OnDrag;
inline ExtAny __ext_CSelectTool_OnEndDrag;
inline ExtAny __ext_CSelectTool_c_selectRect;
inline ExtAny __ext_CSelectTool_vftable;
inline ExtAny __ext_CShapeModesGallery_vftable;
inline ExtAny __ext_CShapeStore_CreateShapes;
inline ExtAny __ext_CShapeStore_operator;
inline ExtAny __ext_CShapeToolCreatingState_DiscardOperationAndTransition;
inline ExtAny __ext_CShapeToolCreatingState_OnEnterState;
inline ExtAny __ext_CShapeToolModifyingState_OnEnterState;
inline ExtAny __ext_CShapeToolModifyingState_OnFlipHorizontal;
inline ExtAny __ext_CShapeToolModifyingState_OnFlipVertical;
inline ExtAny __ext_CShapeToolModifyingState_Query;
inline ExtAny __ext_CShapeTool_CShapeTool;
inline ExtAny __ext_CShapeTool_DiscardOperation;
inline ExtAny __ext_CShapeTool_InvertColor;
inline ExtAny __ext_CShapeTool_OnAttributeChanged;
inline ExtAny __ext_CShapeTool_SendUpdateColor;
inline ExtAny __ext_CSimplePropertySet_CSimplePropertySet;
inline ExtAny __ext_CSimplePropertySet_Set;
inline ExtAny __ext_CSingleDocTemplate_CSingleDocTemplate;
inline ExtAny __ext_CSkeletalStrokeToolCreatingState_vftable;
inline ExtAny __ext_CSkeletalStrokeToolInitState_vftable;
inline ExtAny __ext_CSkeletalStrokeToolModifyingState_vftable;
inline ExtAny __ext_CSkeletalStrokeTool_CSkeletalStrokeTool;
inline ExtAny __ext_CSliderCtrl_CSliderCtrl;
inline ExtAny __ext_CSliderCtrl_Create;
inline ExtAny __ext_CSliderCtrl_vftable;
inline ExtAny __ext_CStatBar_CStatBar;
inline ExtAny __ext_CStatBar_ClearSize;
inline ExtAny __ext_CStatBar_Create;
inline ExtAny __ext_CStatBar_RefreshFileSize;
inline ExtAny __ext_CStatBar_SetXYPanelText;
inline ExtAny __ext_CStatBar_ShowZoom;
inline ExtAny __ext_CStatBar_UnloadFormatStrings;
inline ExtAny __ext_CStateChangeArgs_vftable;
inline ExtAny __ext_CStatic_CStatic;
inline ExtAny __ext_CStatic_Create;
inline ExtAny __ext_CStatic_vftable;
inline ExtAny __ext_CStatusBar_CStatusBar;
inline ExtAny __ext_CStatusBar_CalcInsideRect;
inline ExtAny __ext_CStatusBar_Create;
inline ExtAny __ext_CStatusBar_GetItemRect;
inline ExtAny __ext_CStatusBar_GetPaneInfo;
inline ExtAny __ext_CStatusBar_GetPaneStyle;
inline ExtAny __ext_CStatusBar_SetIndicators;
inline ExtAny __ext_CStatusBar_SetPaneInfo;
inline ExtAny __ext_CStatusBar_SetPaneText;
inline ExtAny __ext_CStgMedium_CStgMedium;
inline ExtAny __ext_CStretchSkewDlg_CStretchSkewDlg;
inline ExtAny __ext_CStretchSkewDlg_vftable;
inline ExtAny __ext_CString_CString;
inline ExtAny __ext_CString_Empty;
inline ExtAny __ext_CString_Find;
inline ExtAny __ext_CString_FindOneOf;
inline ExtAny __ext_CString_Format;
inline ExtAny __ext_CString_FormatMessageW;
inline ExtAny __ext_CString_GetBuffer;
inline ExtAny __ext_CString_GetBufferSetLength;
inline ExtAny __ext_CString_Left;
inline ExtAny __ext_CString_LoadStringW;
inline ExtAny __ext_CString_MakeLower;
inline ExtAny __ext_CString_Mid;
inline ExtAny __ext_CString_ReleaseBuffer;
inline ExtAny __ext_CString_ReverseFind;
inline ExtAny __ext_CString_Right;
inline ExtAny __ext_CString_SetAt;
inline ExtAny __ext_CString_operator;
inline ExtAny __ext_CStrokeToolCreatingState_OnEnterState;
inline ExtAny __ext_CStrokeToolCreatingState_OnStylusMove;
inline ExtAny __ext_CStrokeToolCreatingState_OnStylusUp;
inline ExtAny __ext_CStrokeTool_Activate;
inline ExtAny __ext_CStrokeTool_CStrokeTool;
inline ExtAny __ext_CStrokeTool_ChangeState;
inline ExtAny __ext_CStrokeTool_CreateOperation;
inline ExtAny __ext_CStrokeTool_DeleteOperation;
inline ExtAny __ext_CStrokeTool_LookupOperationRecord;
inline ExtAny __ext_CStylusHandler_AllowEvent;
inline ExtAny __ext_CStylusHandler_vftable;
inline ExtAny __ext_CTedit_CTedit;
inline ExtAny __ext_CTedit_Create;
inline ExtAny __ext_CTedit_GetBitmap;
inline ExtAny __ext_CTedit_OnEnMaxText;
inline ExtAny __ext_CTedit_OnMoving;
inline ExtAny __ext_CTedit_SetBackColor;
inline ExtAny __ext_CTedit_SetTextColor;
inline ExtAny __ext_CTedit_SetTransparentMode;
inline ExtAny __ext_CTedit_UpdateTextWindow;
inline ExtAny __ext_CTedit_classCTedit;
inline ExtAny __ext_CTempBitmap_CTempBitmap;
inline ExtAny __ext_CTempBitmap_vftable;
inline ExtAny __ext_CTextTool_PlaceTextOnBitmap;
inline ExtAny __ext_CTextTool_classCTextTool;
inline ExtAny __ext_CTextTool_vftable;
inline ExtAny __ext_CThumbNailView_CThumbNailView;
inline ExtAny __ext_CThumbNailView_RefreshImage;
inline ExtAny __ext_CToolSizeGallerySite_CToolSizeGallerySite;
inline ExtAny __ext_CToolSizeGallerySite_ResetGalleryItemInfo;
inline ExtAny __ext_CToolSizeGallerySite_ResetGallerySelectedItemIndex;
inline ExtAny __ext_CToolSizeGallerySite_vftable_for_IAppGalleryService;
inline ExtAny __ext_CToolSizeGallerySite_vftable_for_IPaintListener;
inline ExtAny __ext_CToolStore_CToolStore;
inline ExtAny __ext_CToolTipCtrl_AddTool;
inline ExtAny __ext_CToolTipCtrl_CToolTipCtrl;
inline ExtAny __ext_CToolTipCtrl_Create;
inline ExtAny __ext_CTracker_DrawBorder;
inline ExtAny __ext_CTracker_DrawHandles;
inline ExtAny __ext_CTracker_HitTest;
inline ExtAny __ext_CUndoAdapter_vftable;
inline ExtAny __ext_CUndoBmObj_BeginUndo;
inline ExtAny __ext_CUndoBmObj_DoUndo;
inline ExtAny __ext_CUndoBmObj_EndUndo;
inline ExtAny __ext_CUndoBmObj_Flush;
inline ExtAny __ext_CUndoBmObj_Insert;
inline ExtAny __ext_CUndoBmObj_Truncate;
inline ExtAny __ext_CUndoBmObj_vftable;
inline ExtAny __ext_CVar1;
inline ExtAny __ext_CVar19;
inline ExtAny __ext_CVar2;
inline ExtAny __ext_CVar3;
inline ExtAny __ext_CVar4;
inline ExtAny __ext_CView_CView;
inline ExtAny __ext_CView_DoPreparePrinting;
inline ExtAny __ext_CView_DoPrintPreview;
inline ExtAny __ext_CView_OnActivateView;
inline ExtAny __ext_CView_OnBeginPrinting;
inline ExtAny __ext_CView_OnCmdMsg;
inline ExtAny __ext_CView_OnCreate;
inline ExtAny __ext_CView_OnDestroy;
inline ExtAny __ext_CView_OnEndPrintPreview;
inline ExtAny __ext_CView_OnFilePrint;
inline ExtAny __ext_CView_OnPrepareDC;
inline ExtAny __ext_CView_OnPrint;
inline ExtAny __ext_CView_PreCreateWindow;
inline ExtAny __ext_CWIAMgr_CGetBandedDataThreadData_CGetBandedDataThreadData;
inline ExtAny __ext_CWIAMgr_CWIAMgr;
inline ExtAny __ext_CWaitCursor_CWaitCursor;
inline ExtAny __ext_CWinApp_AddDocTemplate;
inline ExtAny __ext_CWinApp_AddToRecentFileList;
inline ExtAny __ext_CWinApp_CWinApp;
inline ExtAny __ext_CWinApp_DoPrintDialog;
inline ExtAny __ext_CWinApp_ExitInstance;
inline ExtAny __ext_CWinApp_GetAppRegistryKey;
inline ExtAny __ext_CWinApp_GetFirstDocTemplatePosition;
inline ExtAny __ext_CWinApp_GetNextDocTemplate;
inline ExtAny __ext_CWinApp_GetPrinterDeviceDefaults;
inline ExtAny __ext_CWinApp_GetProfileIntW;
inline ExtAny __ext_CWinApp_GetProfileStringW;
inline ExtAny __ext_CWinApp_LoadStdProfileSettings;
inline ExtAny __ext_CWinApp_OnFileNew;
inline ExtAny __ext_CWinApp_OnIdle;
inline ExtAny __ext_CWinApp_RunAutomated;
inline ExtAny __ext_CWinApp_RunEmbedded;
inline ExtAny __ext_CWinApp_SelectPrinter;
inline ExtAny __ext_CWinApp_SetRegistryKey;
inline ExtAny __ext_CWinApp_WriteProfileInt;
inline ExtAny __ext_CWinApp_WriteProfileStringW;
inline ExtAny __ext_CWinThread_IsIdleMessage;
inline ExtAny __ext_CWinThread_PumpMessage;
inline ExtAny __ext_CWindowDC_CWindowDC;
inline ExtAny __ext_CWindowDecorator_DrawDropShadow;
inline ExtAny __ext_CWindowDecorator_DrawViewBackground;
inline ExtAny __ext_CWnd_CWnd;
inline ExtAny __ext_CWnd_CheckDlgButton;
inline ExtAny __ext_CWnd_CheckRadioButton;
inline ExtAny __ext_CWnd_ClientToScreen;
inline ExtAny __ext_CWnd_Create;
inline ExtAny __ext_CWnd_Default;
inline ExtAny __ext_CWnd_DragAcceptFiles;
inline ExtAny __ext_CWnd_EnableWindow;
inline ExtAny __ext_CWnd_FromHandle;
inline ExtAny __ext_CWnd_GetCheckedRadioButton;
inline ExtAny __ext_CWnd_GetCurrentMessage;
inline ExtAny __ext_CWnd_GetDlgItem;
inline ExtAny __ext_CWnd_GetDlgItemInt;
inline ExtAny __ext_CWnd_GetParentFrame;
inline ExtAny __ext_CWnd_GetScrollInfo;
inline ExtAny __ext_CWnd_GetStyle;
inline ExtAny __ext_CWnd_GetWindowPlacement;
inline ExtAny __ext_CWnd_GetWindowTextLengthW;
inline ExtAny __ext_CWnd_IsDlgButtonChecked;
inline ExtAny __ext_CWnd_MessageBoxW;
inline ExtAny __ext_CWnd_ModifyStyle;
inline ExtAny __ext_CWnd_ModifyStyleEx;
inline ExtAny __ext_CWnd_MoveWindow;
inline ExtAny __ext_CWnd_OnDestroy;
inline ExtAny __ext_CWnd_OnDevModeChange;
inline ExtAny __ext_CWnd_OnSysColorChange;
inline ExtAny __ext_CWnd_OnWinIniChange;
inline ExtAny __ext_CWnd_PostNcDestroy;
inline ExtAny __ext_CWnd_PreCreateWindow;
inline ExtAny __ext_CWnd_PreSubclassWindow;
inline ExtAny __ext_CWnd_PreTranslateInput;
inline ExtAny __ext_CWnd_PreTranslateMessage;
inline ExtAny __ext_CWnd_ScreenToClient;
inline ExtAny __ext_CWnd_SetFocus;
inline ExtAny __ext_CWnd_SetScrollInfo;
inline ExtAny __ext_CWnd_SetWindowPlacement;
inline ExtAny __ext_CWnd_SetWindowPos;
inline ExtAny __ext_CWnd_SetWindowTextW;
inline ExtAny __ext_CWnd_ShowWindow;
inline ExtAny __ext_CWnd_SubclassWindow;
inline ExtAny __ext_CWnd_UpdateData;
inline ExtAny __ext_CZoomTool_vftable;
inline ExtAny __ext_C_PrintDialogEx_XPrintDialogCallback_vftable;
inline ExtAny __ext_C_PrintDialogEx_vftable;
inline ExtAny __ext_CalculateImageRect;
inline ExtAny __ext_CallContext;
inline ExtAny __ext_Callback;
inline ExtAny __ext_CanSetWallpaper;
inline ExtAny __ext_CancelPainting;
inline ExtAny __ext_CancelPreviewMode;
inline ExtAny __ext_CancelSelectionDrag;
inline ExtAny __ext_CancelToolMode;
inline ExtAny __ext_CenterControl;
inline ExtAny __ext_ChangeFillColor;
inline ExtAny __ext_ChangeState;
inline ExtAny __ext_ChangeStrokeColor;
inline ExtAny __ext_ChangeToolThickness;
inline ExtAny __ext_CharFormat2FromIPropStore;
inline ExtAny __ext_Characteristics;
inline ExtAny __ext_CheckPastedSize;
inline ExtAny __ext_CheckSaveTaskDlgBox;
inline ExtAny __ext_CheckScrollBars;
inline ExtAny __ext_CheckWindowPosition;
inline ExtAny __ext_ClampToBounds;
inline ExtAny __ext_CleanUp;
inline ExtAny __ext_Cleanup;
inline ExtAny __ext_ClearAccessibleName;
inline ExtAny __ext_ClearBitmap;
inline ExtAny __ext_ClearEnterpriseAndSetCurrentApplicationMode;
inline ExtAny __ext_ClearImg;
inline ExtAny __ext_ClearSize;
inline ExtAny __ext_ClientToImage;
inline ExtAny __ext_ClientToZoom;
inline ExtAny __ext_Clipboard;
inline ExtAny __ext_ClipboardServer_GetEnterpriseId;
inline ExtAny __ext_CloseFullScreenView;
inline ExtAny __ext_CloseHandle;
inline ExtAny __ext_CloseTextWindow;
inline ExtAny __ext_CmdCancel;
inline ExtAny __ext_CmdClear;
inline ExtAny __ext_CmdCopy;
inline ExtAny __ext_CmpMessageBox;
inline ExtAny __ext_CodePage;
inline ExtAny __ext_CodecUtil_Acl_Acl;
inline ExtAny __ext_CodecUtil_CopyAlternateStreams;
inline ExtAny __ext_CodecUtil_PersistedFileAttributes_CopyToFile;
inline ExtAny __ext_ColorToMonoBitBlt;
inline ExtAny __ext_ComPtr;
inline ExtAny __ext_CommitAndClean;
inline ExtAny __ext_CommitCurrentTool;
inline ExtAny __ext_CommitImgRect;
inline ExtAny __ext_CommitSelection;
inline ExtAny __ext_CommitToolStart;
inline ExtAny __ext_CommitToolStop;
inline ExtAny __ext_ComputeIntersectionPoint;
inline ExtAny __ext_ComputeResizedStrokeBitmap;
inline ExtAny __ext_ComputeRoundJoinPoints;
inline ExtAny __ext_Contents;
inline ExtAny __ext_Context;
inline ExtAny __ext_ControlPc;
inline ExtAny __ext_Convert32bppWICBitmapSourceToHBITMAP;
inline ExtAny __ext_ConvertWICBitmapToHBITMAP;
inline ExtAny __ext_ConvertWidthHeight;
inline ExtAny __ext_CopyBMAndPal;
inline ExtAny __ext_CopyDC;
inline ExtAny __ext_CopyPointsToMemArray;
inline ExtAny __ext_CopyWicFrameAndMetadata;
inline ExtAny __ext_CopyWicMetadata;
inline ExtAny __ext_Could;
inline ExtAny __ext_CreateBMPFile;
inline ExtAny __ext_CreateCloudCallout;
inline ExtAny __ext_CreateDIBPalette;
inline ExtAny __ext_CreateFivePointedStar;
inline ExtAny __ext_CreateFourPointedStar;
inline ExtAny __ext_CreateGDIObjects;
inline ExtAny __ext_CreateHeart;
inline ExtAny __ext_CreateImg;
inline ExtAny __ext_CreateLightning;
inline ExtAny __ext_CreateMonoBitmap;
inline ExtAny __ext_CreateNewDocument;
inline ExtAny __ext_CreateOperation;
inline ExtAny __ext_CreateOptimumEncoderParameters;
inline ExtAny __ext_CreatePolyRegion;
inline ExtAny __ext_CreatePropertyStoreOnFile;
inline ExtAny __ext_CreateRibbonBar;
inline ExtAny __ext_CreateRoundedRectangularCallout;
inline ExtAny __ext_CreateSafePalette;
inline ExtAny __ext_CreateSixPointedStar;
inline ExtAny __ext_CreateTextEditObject;
inline ExtAny __ext_CreateThumbNailView;
inline ExtAny __ext_CreateToolTipCtrl;
inline ExtAny __ext_CreateValueMapAnnotation;
inline ExtAny __ext_CreateWorldTransformMatrix;
inline ExtAny __ext_Crop;
inline ExtAny __ext_CropStart;
inline ExtAny __ext_CropStop;
inline ExtAny __ext_CurrentVersion;
inline ExtAny __ext_CycleSelectionControlPoints;
inline ExtAny __ext_DAT_00000001;
inline ExtAny __ext_DAT_00000002;
inline ExtAny __ext_DAT_00000005;
inline ExtAny __ext_DAT_00000010;
inline ExtAny __ext_DAT_14000377b;
inline ExtAny __ext_DAT_14000396c;
inline ExtAny __ext_DAT_140003973;
inline ExtAny __ext_DAT_140003979;
inline ExtAny __ext_DAT_14000398d;
inline ExtAny __ext_DAT_140008c04;
inline ExtAny __ext_DAT_140009f30;
inline ExtAny __ext_DAT_14000deb8;
inline ExtAny __ext_DAT_14000df74;
inline ExtAny __ext_DAT_14000f7fb;
inline ExtAny __ext_DAT_14000fa14;
inline ExtAny __ext_DAT_14001471d;
inline ExtAny __ext_DAT_14001f57f;
inline ExtAny __ext_DAT_14001fb5d;
inline ExtAny __ext_DAT_140021188;
inline ExtAny __ext_DAT_140021d5f;
inline ExtAny __ext_DAT_14002cd00;
inline ExtAny __ext_DAT_1400350b8;
inline ExtAny __ext_DAT_1400377b3;
inline ExtAny __ext_DAT_140037e0b;
inline ExtAny __ext_DAT_1400393c8;
inline ExtAny __ext_DAT_14004052f;
inline ExtAny __ext_DAT_140044719;
inline ExtAny __ext_DAT_140044e10;
inline ExtAny __ext_DAT_140045288;
inline ExtAny __ext_DAT_1400457b3;
inline ExtAny __ext_DAT_1400463d5;
inline ExtAny __ext_DAT_140046563;
inline ExtAny __ext_DAT_14004677c;
inline ExtAny __ext_DAT_1400468ce;
inline ExtAny __ext_DAT_140052d68;
inline ExtAny __ext_DAT_140053987;
inline ExtAny __ext_DAT_140053cd3;
inline ExtAny __ext_DAT_14005990d;
inline ExtAny __ext_DAT_14005ae34;
inline ExtAny __ext_DAT_14005b4ad;
inline ExtAny __ext_DAT_14006a4cc;
inline ExtAny __ext_DAT_14006ccdc;
inline ExtAny __ext_DAT_14006d5f0;
inline ExtAny __ext_DAT_1400958f1;
inline ExtAny __ext_DAT_1400accf8;
inline ExtAny __ext_DAT_1400acda0;
inline ExtAny __ext_DAT_1400ace00;
inline ExtAny __ext_DAT_1400ace48;
inline ExtAny __ext_DAT_1400acef8;
inline ExtAny __ext_DAT_1400acf18;
inline ExtAny __ext_DAT_1400acf58;
inline ExtAny __ext_DAT_1400acf68;
inline ExtAny __ext_DAT_1400acfa8;
inline ExtAny __ext_DAT_1400acfb8;
inline ExtAny __ext_DAT_1400ad388;
inline ExtAny __ext_DAT_1400ad428;
inline ExtAny __ext_DAT_1400ad450;
inline ExtAny __ext_DAT_1400ad488;
inline ExtAny __ext_DAT_1400ad4b0;
inline ExtAny __ext_DAT_1400ad4f0;
inline ExtAny __ext_DAT_1400ad580;
inline ExtAny __ext_DAT_1400ad5b8;
inline ExtAny __ext_DAT_1400ad5f0;
inline ExtAny __ext_DAT_1400ad618;
inline ExtAny __ext_DAT_1400ad630;
inline ExtAny __ext_DAT_1400ad638;
inline ExtAny __ext_DAT_1400ad6d8;
inline ExtAny __ext_DAT_1400ad7a8;
inline ExtAny __ext_DAT_1400ad9e8;
inline ExtAny __ext_DAT_1400ad9f8;
inline ExtAny __ext_DAT_1400ada08;
inline ExtAny __ext_DAT_1400ada18;
inline ExtAny __ext_DAT_1400ada28;
inline ExtAny __ext_DAT_1400ada38;
inline ExtAny __ext_DAT_1400ada48;
inline ExtAny __ext_DAT_1400ada58;
inline ExtAny __ext_DAT_1400adb00;
inline ExtAny __ext_DAT_1400ade18;
inline ExtAny __ext_DAT_1400adf20;
inline ExtAny __ext_DAT_1400adfa8;
inline ExtAny __ext_DAT_1400adfb8;
inline ExtAny __ext_DAT_1400adfdc;
inline ExtAny __ext_DAT_1400adfe0;
inline ExtAny __ext_DAT_1400adfe4;
inline ExtAny __ext_DAT_1400ae04c;
inline ExtAny __ext_DAT_1400ae1b0;
inline ExtAny __ext_DAT_1400ae1d0;
inline ExtAny __ext_DAT_1400aeaf0;
inline ExtAny __ext_DAT_1400aeaf4;
inline ExtAny __ext_DAT_1400aeb90;
inline ExtAny __ext_DAT_1400aefcc;
inline ExtAny __ext_DAT_1400aefd0;
inline ExtAny __ext_DAT_1400aefd4;
inline ExtAny __ext_DAT_1400aefd8;
inline ExtAny __ext_DAT_1400af580;
inline ExtAny __ext_DAT_1400af588;
inline ExtAny __ext_DAT_1400af590;
inline ExtAny __ext_DAT_1400af598;
inline ExtAny __ext_DAT_1400af5a0;
inline ExtAny __ext_DAT_1400af5a8;
inline ExtAny __ext_DAT_1400af5c8;
inline ExtAny __ext_DAT_1400af5d8;
inline ExtAny __ext_DAT_1400af5e8;
inline ExtAny __ext_DAT_1400af5f8;
inline ExtAny __ext_DAT_1400af608;
inline ExtAny __ext_DAT_1400af618;
inline ExtAny __ext_DAT_1400af628;
inline ExtAny __ext_DAT_1400af638;
inline ExtAny __ext_DAT_1400af648;
inline ExtAny __ext_DAT_1400af6d0;
inline ExtAny __ext_DAT_1400b1dec;
inline ExtAny __ext_DAT_1400bf8c9;
inline ExtAny __ext_DAT_1400bf939;
inline ExtAny __ext_DAT_1400bf997;
inline ExtAny __ext_DAT_1400bf9f8;
inline ExtAny __ext_DAT_1400bfa5b;
inline ExtAny __ext_DAT_1400bfaba;
inline ExtAny __ext_DAT_1400bfb18;
inline ExtAny __ext_DAT_1400bfb8b;
inline ExtAny __ext_DAT_1400bfbf4;
inline ExtAny __ext_DAT_1400bfc52;
inline ExtAny __ext_DAT_1400bfcb3;
inline ExtAny __ext_DAT_1400bfd0e;
inline ExtAny __ext_DAT_1400bfd75;
inline ExtAny __ext_DAT_1400bfdca;
inline ExtAny __ext_DAT_1400bfe2c;
inline ExtAny __ext_DAT_1400bfe8f;
inline ExtAny __ext_DAT_1400bfee5;
inline ExtAny __ext_DAT_1400bff37;
inline ExtAny __ext_DAT_1400bff8d;
inline ExtAny __ext_DAT_1400bffdd;
inline ExtAny __ext_DAT_1400c002d;
inline ExtAny __ext_DAT_1400c007f;
inline ExtAny __ext_DAT_1400c00db;
inline ExtAny __ext_DAT_1400c0126;
inline ExtAny __ext_DAT_1400c0178;
inline ExtAny __ext_DAT_1400c01c8;
inline ExtAny __ext_DAT_1400c0213;
inline ExtAny __ext_DAT_1400c0264;
inline ExtAny __ext_DAT_1400c02b2;
inline ExtAny __ext_DAT_1400c02fc;
inline ExtAny __ext_DAT_1400c0353;
inline ExtAny __ext_DAT_1400c039d;
inline ExtAny __ext_DAT_1400c03e9;
inline ExtAny __ext_DAT_1400c0440;
inline ExtAny __ext_DAT_1400c048c;
inline ExtAny __ext_DAT_1400c04e6;
inline ExtAny __ext_DAT_1400c053e;
inline ExtAny __ext_DAT_1400c058b;
inline ExtAny __ext_DAT_1400c05e3;
inline ExtAny __ext_DAT_1400c0634;
inline ExtAny __ext_DAT_1400c0683;
inline ExtAny __ext_DAT_1400c06d4;
inline ExtAny __ext_DAT_1400c072c;
inline ExtAny __ext_DAT_1400c0783;
inline ExtAny __ext_DAT_1400c07ce;
inline ExtAny __ext_DAT_1400c0818;
inline ExtAny __ext_DAT_1400c0861;
inline ExtAny __ext_DAT_1400c08b1;
inline ExtAny __ext_DAT_1400c08ff;
inline ExtAny __ext_DAT_1400c09d5;
inline ExtAny __ext_DAT_1400c0a2f;
inline ExtAny __ext_DAT_1400c0a88;
inline ExtAny __ext_DAT_1400c0ae0;
inline ExtAny __ext_DAT_1400c0b37;
inline ExtAny __ext_DAT_1400c0b8c;
inline ExtAny __ext_DAT_1400c0bef;
inline ExtAny __ext_DAT_1400d8028;
inline ExtAny __ext_DAT_1400d8078;
inline ExtAny __ext_DAT_1400d8090;
inline ExtAny __ext_DAT_1400d8098;
inline ExtAny __ext_DAT_1400d80b8;
inline ExtAny __ext_DAT_1400d8108;
inline ExtAny __ext_DAT_1400d8118;
inline ExtAny __ext_DAT_1400d8128;
inline ExtAny __ext_DAT_1400d8138;
inline ExtAny __ext_DAT_1400d8158;
inline ExtAny __ext_DAT_1400d8188;
inline ExtAny __ext_DAT_1400d8198;
inline ExtAny __ext_DAT_1400dc460;
inline ExtAny __ext_DAT_1400dc4f8;
inline ExtAny __ext_DAT_1400dc648;
inline ExtAny __ext_DAT_1400dc658;
inline ExtAny __ext_DAT_1400dcb58;
inline ExtAny __ext_DAT_1400dcb68;
inline ExtAny __ext_DAT_1400dcd88;
inline ExtAny __ext_DAT_1400dcda0;
inline ExtAny __ext_DAT_1400dcdb0;
inline ExtAny __ext_DAT_1400dce60;
inline ExtAny __ext_DAT_1400dce68;
inline ExtAny __ext_DAT_1400dce98;
inline ExtAny __ext_DAT_1400dcea0;
inline ExtAny __ext_DAT_1400dceb0;
inline ExtAny __ext_DAT_1400dcec0;
inline ExtAny __ext_DAT_1400dcf10;
inline ExtAny __ext_DAT_1400dcf18;
inline ExtAny __ext_DAT_1400dcf1c;
inline ExtAny __ext_DAT_1400dcf20;
inline ExtAny __ext_DAT_1400dcf28;
inline ExtAny __ext_DAT_1400dcf30;
inline ExtAny __ext_DAT_1400dcf38;
inline ExtAny __ext_DAT_1400dcf3c;
inline ExtAny __ext_DAT_1400dcf60;
inline ExtAny __ext_DAT_1400dcf68;
inline ExtAny __ext_DAT_1400dcf70;
inline ExtAny __ext_DAT_1400dcfe0;
inline ExtAny __ext_DAT_1400dd078;
inline ExtAny __ext_DAT_1400dd0d8;
inline ExtAny __ext_DAT_1400dd4b0;
inline ExtAny __ext_DAT_1400dd4b8;
inline ExtAny __ext_DAT_1400dd898;
inline ExtAny __ext_DAT_1400dd8a0;
inline ExtAny __ext_DAT_1400dd8a8;
inline ExtAny __ext_DAT_1400dd8b0;
inline ExtAny __ext_DAT_1400dd8b8;
inline ExtAny __ext_DAT_1400dd8c0;
inline ExtAny __ext_DAT_1400dd8d8;
inline ExtAny __ext_DAT_1400dd8e0;
inline ExtAny __ext_DAT_1400dd8e8;
inline ExtAny __ext_DAT_1400dd8ec;
inline ExtAny __ext_DAT_1400dd8f0;
inline ExtAny __ext_DAT_1400dd8f8;
inline ExtAny __ext_DAT_1400dd910;
inline ExtAny __ext_DAT_1400dd918;
inline ExtAny __ext_DAT_1400dd920;
inline ExtAny __ext_DAT_1400dd928;
inline ExtAny __ext_DAT_1400dd930;
inline ExtAny __ext_DAT_1400dd934;
inline ExtAny __ext_DAT_1400dd938;
inline ExtAny __ext_DAT_1400dd93c;
inline ExtAny __ext_DAT_1400dd940;
inline ExtAny __ext_DAT_1400dd944;
inline ExtAny __ext_DAT_1400dd948;
inline ExtAny __ext_DAT_1400dd94c;
inline ExtAny __ext_DAT_1400dd950;
inline ExtAny __ext_DAT_1400dd954;
inline ExtAny __ext_DAT_1400dd964;
inline ExtAny __ext_DAT_1400dd970;
inline ExtAny __ext_DAT_1400dd978;
inline ExtAny __ext_DAT_1400dd980;
inline ExtAny __ext_DAT_1400dd984;
inline ExtAny __ext_DAT_1400dd988;
inline ExtAny __ext_DAT_1400dd990;
inline ExtAny __ext_DAT_1400dd998;
inline ExtAny __ext_DAT_1400dd9a0;
inline ExtAny __ext_DAT_1400dd9a4;
inline ExtAny __ext_DAT_1400dd9a8;
inline ExtAny __ext_DAT_1400dd9b0;
inline ExtAny __ext_DAT_1400dd9c8;
inline ExtAny __ext_DAT_1400dd9d0;
inline ExtAny __ext_DAT_1400dd9d4;
inline ExtAny __ext_DAT_1400dd9d8;
inline ExtAny __ext_DAT_1400dd9dc;
inline ExtAny __ext_DAT_1400dda90;
inline ExtAny __ext_DAT_1400dda98;
inline ExtAny __ext_DAT_1400ddaa0;
inline ExtAny __ext_DAT_1400ddaa8;
inline ExtAny __ext_DAT_1400ddb00;
inline ExtAny __ext_DAT_1400ddb08;
inline ExtAny __ext_DAT_1400ddb10;
inline ExtAny __ext_DAT_1400ddb18;
inline ExtAny __ext_DAT_1400ddb30;
inline ExtAny __ext_DAT_1400ddb38;
inline ExtAny __ext_DAT_1400ddbe8;
inline ExtAny __ext_DAT_1400ddc44;
inline ExtAny __ext_DAT_1400ddc48;
inline ExtAny __ext_DAT_1400ddc4c;
inline ExtAny __ext_DAT_1400ddc58;
inline ExtAny __ext_DAT_1400ddc5c;
inline ExtAny __ext_DAT_1400ddc78;
inline ExtAny __ext_DAT_1400ddc7c;
inline ExtAny __ext_DAT_1400ddde4;
inline ExtAny __ext_DAT_1400de7e0;
inline ExtAny __ext_DAT_1400de868;
inline ExtAny __ext_DAT_1400de8f4;
inline ExtAny __ext_DAT_1400de908;
inline ExtAny __ext_DAT_1400de910;
inline ExtAny __ext_DAT_1400de920;
inline ExtAny __ext_DAT_1400de924;
inline ExtAny __ext_DAT_1400de928;
inline ExtAny __ext_DAT_1400de990;
inline ExtAny __ext_DAT_1400de998;
inline ExtAny __ext_DAT_1400de9b8;
inline ExtAny __ext_DAT_1400de9c0;
inline ExtAny __ext_DAT_1400de9d8;
inline ExtAny __ext_DAT_1400de9e0;
inline ExtAny __ext_DAT_1400de9e8;
inline ExtAny __ext_DAT_1400dea70;
inline ExtAny __ext_DAT_1400dea74;
inline ExtAny __ext_DAT_1400dea88;
inline ExtAny __ext_DAT_1400dea90;
inline ExtAny __ext_DAT_1400deaa8;
inline ExtAny __ext_DAT_1400deabe;
inline ExtAny __ext_DAT_1400deac8;
inline ExtAny __ext_DAT_1400deb68;
inline ExtAny __ext_DAT_1400deb6c;
inline ExtAny __ext_DAT_1400deb78;
inline ExtAny __ext_DAT_1400deb7c;
inline ExtAny __ext_DAT_1400deb80;
inline ExtAny __ext_DAT_1400deb90;
inline ExtAny __ext_DAT_1400deb94;
inline ExtAny __ext_DAT_1400deb98;
inline ExtAny __ext_DAT_1400deba0;
inline ExtAny __ext_DAT_1400deba8;
inline ExtAny __ext_DAT_1400debb0;
inline ExtAny __ext_DAT_1400debb8;
inline ExtAny __ext_DAT_1400debc8;
inline ExtAny __ext_DAT_1400debd0;
inline ExtAny __ext_DAT_1400debd8;
inline ExtAny __ext_DAT_1400debdc;
inline ExtAny __ext_DAT_1400debe0;
inline ExtAny __ext_DAT_1400debf0;
inline ExtAny __ext_DAT_1400debfc;
inline ExtAny __ext_DAT_1400dec00;
inline ExtAny __ext_DAT_1400dec0c;
inline ExtAny __ext_DAT_1400dec10;
inline ExtAny __ext_DAT_1400dec14;
inline ExtAny __ext_DAT_1400dec18;
inline ExtAny __ext_DAT_1400dec1c;
inline ExtAny __ext_DAT_1400dec20;
inline ExtAny __ext_DAT_1400dec24;
inline ExtAny __ext_DAT_1400dec28;
inline ExtAny __ext_DAT_1400dec2c;
inline ExtAny __ext_DAT_1400dec30;
inline ExtAny __ext_DAT_1400dec38;
inline ExtAny __ext_DAT_1400dec40;
inline ExtAny __ext_DAT_1400dec54;
inline ExtAny __ext_DAT_1400dec58;
inline ExtAny __ext_DAT_1400dec5c;
inline ExtAny __ext_DAT_1400dec60;
inline ExtAny __ext_DAT_1400dec64;
inline ExtAny __ext_DAT_1400dec6c;
inline ExtAny __ext_DAT_1400dec78;
inline ExtAny __ext_DAT_1400dec7c;
inline ExtAny __ext_DAT_1400dec80;
inline ExtAny __ext_DAT_1400dec84;
inline ExtAny __ext_DAT_1400dec90;
inline ExtAny __ext_DAT_1400dec9c;
inline ExtAny __ext_DAT_1400deca0;
inline ExtAny __ext_DAT_1400deca4;
inline ExtAny __ext_DAT_1400deca8;
inline ExtAny __ext_DAT_1400decac;
inline ExtAny __ext_DAT_1400decb0;
inline ExtAny __ext_DAT_1400decbc;
inline ExtAny __ext_DAT_1400decc0;
inline ExtAny __ext_DAT_1400decc4;
inline ExtAny __ext_DAT_1400dece8;
inline ExtAny __ext_DAT_1400dedd0;
inline ExtAny __ext_DAT_1400dedd8;
inline ExtAny __ext_DAT_1400dedf0;
inline ExtAny __ext_DAT_1400dee00;
inline ExtAny __ext_DAT_1400dee08;
inline ExtAny __ext_DAT_1400dee10;
inline ExtAny __ext_DAT_1400dee14;
inline ExtAny __ext_DAT_1400df00e;
inline ExtAny __ext_DAT_1400df00f;
inline ExtAny __ext_DAT_1400df010;
inline ExtAny __ext_DAT_1400df020;
inline ExtAny __ext_DAT_1400df038;
inline ExtAny __ext_DAT_1400df050;
inline ExtAny __ext_DAT_1400df068;
inline ExtAny __ext_DAT_1400df080;
inline ExtAny __ext_DAT_1400df090;
inline ExtAny __ext_DAT_1400df0a0;
inline ExtAny __ext_DAT_1400df0a8;
inline ExtAny __ext_DAT_1400df0b0;
inline ExtAny __ext_DAT_1400df0b8;
inline ExtAny __ext_DAT_1400df0c0;
inline ExtAny __ext_DAT_1400df0c8;
inline ExtAny __ext_DAT_1400df0e0;
inline ExtAny __ext_DAT_1400df0f0;
inline ExtAny __ext_DAT_1400df170;
inline ExtAny __ext_DAT_1400df248;
inline ExtAny __ext_DAT_1400df24c;
inline ExtAny __ext_DAT_1400df24d;
inline ExtAny __ext_DAT_1400dfc48;
inline ExtAny __ext_DAT_1400dfc4c;
inline ExtAny __ext_DAT_1400dfc58;
inline ExtAny __ext_DAT_1400dfc60;
inline ExtAny __ext_DAT_1400dfc64;
inline ExtAny __ext_DAT_1400dfc68;
inline ExtAny __ext_DAT_1400dfc70;
inline ExtAny __ext_DAT_1400dfc80;
inline ExtAny __ext_DAT_1400dfca0;
inline ExtAny __ext_DAT_1400dfca8;
inline ExtAny __ext_DAT_1400dfcb8;
inline ExtAny __ext_DAT_1400dfcc8;
inline ExtAny __ext_DAT_1400dfcd0;
inline ExtAny __ext_DAT_1400dfce0;
inline ExtAny __ext_DAT_1400dfce8;
inline ExtAny __ext_DAT_1400dfd00;
inline ExtAny __ext_DAT_1400dfd08;
inline ExtAny __ext_DAT_1400dfd28;
inline ExtAny __ext_DAT_1400dfd30;
inline ExtAny __ext_DAT_1400dfd40;
inline ExtAny __ext_DAT_1400dfd48;
inline ExtAny __ext_DAT_1400dfd60;
inline ExtAny __ext_DAT_1400dfd68;
inline ExtAny __ext_DAT_1400dfd88;
inline ExtAny __ext_DAT_1400dfd90;
inline ExtAny __ext_DAT_1400dfd98;
inline ExtAny __ext_DAT_1400dfda4;
inline ExtAny __ext_DAT_1400dfda8;
inline ExtAny __ext_DAT_1400dfdac;
inline ExtAny __ext_DAT_1400dfdb0;
inline ExtAny __ext_DAT_1400dfdb8;
inline ExtAny __ext_DAT_1400dfdc8;
inline ExtAny __ext_DAT_1400dfdd0;
inline ExtAny __ext_DAT_1400dfe08;
inline ExtAny __ext_DAT_1400dfe10;
inline ExtAny __ext_DAT_1400dfe18;
inline ExtAny __ext_DAT_1400dfe20;
inline ExtAny __ext_DAT_1400dfe28;
inline ExtAny __ext_DAT_1400dfe60;
inline ExtAny __ext_DAT_1400dfe80;
inline ExtAny __ext_DAT_1400dfe90;
inline ExtAny __ext_DAT_1400dfe98;
inline ExtAny __ext_DAT_1400dfeb8;
inline ExtAny __ext_DAT_1400dfee0;
inline ExtAny __ext_DAT_1400e0040;
inline ExtAny __ext_DDV_MinMaxInt;
inline ExtAny __ext_DIBNumColors;
inline ExtAny __ext_DIBToBitmap;
inline ExtAny __ext_DIBToDS;
inline ExtAny __ext_DLL;
inline ExtAny __ext_DStack_54;
inline ExtAny __ext_DVar1;
inline ExtAny __ext_DVar13;
inline ExtAny __ext_DVar2;
inline ExtAny __ext_DVar3;
inline ExtAny __ext_DVar4;
inline ExtAny __ext_DVar5;
inline ExtAny __ext_DVar6;
inline ExtAny __ext_DVar7;
inline ExtAny __ext_Data1;
inline ExtAny __ext_Data2;
inline ExtAny __ext_Data3;
inline ExtAny __ext_Data4;
inline ExtAny __ext_DataCallback;
inline ExtAny __ext_DataTransfer;
inline ExtAny __ext_DebugBreak;
inline ExtAny __ext_DelegateArgTraits;
inline ExtAny __ext_DelegateInvokeHelper;
inline ExtAny __ext_DeleteArrayContents;
inline ExtAny __ext_Destroy;
inline ExtAny __ext_DestroyThumbNailView;
inline ExtAny __ext_Details_RaiseException;
inline ExtAny __ext_DetermineEdpAppModeFromFileProtectionStatus;
inline ExtAny __ext_DibFromBitmap;
inline ExtAny __ext_DirtyImg;
inline ExtAny __ext_DisableModernPaintBootstrap;
inline ExtAny __ext_DiscardOperationAndTransition;
inline ExtAny __ext_DismissDialog;
inline ExtAny __ext_DloadMakePermanentImageCommit;
inline ExtAny __ext_DloadProtectSection;
inline ExtAny __ext_DloadSectionCommitPermanent;
inline ExtAny __ext_DloadSectionLockCount;
inline ExtAny __ext_DloadSectionOldProtection;
inline ExtAny __ext_DloadSrwLock;
inline ExtAny __ext_DoPromptFileName;
inline ExtAny __ext_DoubleToLocalisedString;
inline ExtAny __ext_Draw;
inline ExtAny __ext_DrawAntiAliasedOutline;
inline ExtAny __ext_DrawBackground;
inline ExtAny __ext_DrawBrush;
inline ExtAny __ext_DrawCursorVisual;
inline ExtAny __ext_DrawCustomCircle;
inline ExtAny __ext_DrawDCLine;
inline ExtAny __ext_DrawDiv;
inline ExtAny __ext_DrawGrid;
inline ExtAny __ext_DrawHighContrastCanvasBorder;
inline ExtAny __ext_DrawImage;
inline ExtAny __ext_DrawImgLine;
inline ExtAny __ext_DrawNumber;
inline ExtAny __ext_DrawTracker;
inline ExtAny __ext_EVar6;
inline ExtAny __ext_EVar7;
inline ExtAny __ext_EVar8;
inline ExtAny __ext_Edit;
inline ExtAny __ext_EditColorHook;
inline ExtAny __ext_EdpRequestClipboardAccessAsync;
inline __Opaque __ext_EdpUiHelpers;
inline ExtAny __ext_ElevateUninstallIfNeeded;
inline ExtAny __ext_EnableCursorVisual;
inline ExtAny __ext_EncoderQuality;
inline ExtAny __ext_EncryptionOwners;
inline ExtAny __ext_EndPreview;
inline ExtAny __ext_EndResizeOperation;
inline ExtAny __ext_EndSelectionDrag;
inline ExtAny __ext_EndUndo;
inline ExtAny __ext_EnsureUndoSize;
inline ExtAny __ext_EnterpriseData;
inline ExtAny __ext_EraseTracker;
inline ExtAny __ext_Exception;
inline ExtAny __ext_ExceptionAddress;
inline ExtAny __ext_ExceptionCode;
inline ExtAny __ext_ExceptionFlags;
inline ExtAny __ext_ExceptionInformation;
inline ExtAny __ext_ExceptionRecord;
inline ExtAny __ext_ExitAppInstance;
inline ExtAny __ext_ExitStart;
inline ExtAny __ext_ExitStop;
inline ExtAny __ext_FOLDERID_Documents;
inline ExtAny __ext_FOLDERID_Pictures;
inline ExtAny __ext_FVar2;
inline ExtAny __ext_Facetptr_Psave;
inline ExtAny __ext_FailFast;
inline ExtAny __ext_FileProtectionManager;
inline ExtAny __ext_FileProtectionManager_ProtectFileSync;
inline ExtAny __ext_FillBitmapObj;
inline ExtAny __ext_FillCustomAntiAliasedCircleBitmap;
inline ExtAny __ext_FillCustomCircleBitmap;
inline ExtAny __ext_FillIMG;
inline ExtAny __ext_FillImgRect;
inline ExtAny __ext_FindDibSize;
inline ExtAny __ext_FindStreamInfoStandard;
inline ExtAny __ext_Finish;
inline ExtAny __ext_FinishUndo;
inline ExtAny __ext_FixDibHeader;
inline ExtAny __ext_FixedFloatPtToString;
inline ExtAny __ext_FixupDibPalette;
inline ExtAny __ext_Flags;
inline ExtAny __ext_FlipStart;
inline ExtAny __ext_FlipStop;
inline ExtAny __ext_Flush;
inline ExtAny __ext_ForceBootstrapPaint3D;
inline ExtAny __ext_FormatFileSize;
inline ExtAny __ext_Free;
inline ExtAny __ext_FreeImg;
inline ExtAny __ext_FunctionEntry;
inline ExtAny __ext_GUID_ContainerFormatAdng;
inline ExtAny __ext_GUID_ContainerFormatHeif;
inline ExtAny __ext_GUID_ContainerFormatJpeg;
inline ExtAny __ext_GUID_ContainerFormatRaw;
inline ExtAny __ext_GUID_VendorMicrosoft;
inline ExtAny __ext_GUID_VendorMicrosoftBuiltIn;
inline ExtAny __ext_GUID_WICPixelFormat1bppIndexed;
inline ExtAny __ext_GUID_WICPixelFormat2bppIndexed;
inline ExtAny __ext_GUID_WICPixelFormat4bppIndexed;
inline ExtAny __ext_GUID_WICPixelFormat8bppIndexed;
inline ExtAny __ext_Gdiplus_Bitmap_Bitmap;
inline ExtAny __ext_Gdiplus_Bitmap_vftable;
inline ExtAny __ext_Gdiplus_Brush_vftable;
inline ExtAny __ext_Gdiplus_Graphics_DrawImage;
inline ExtAny __ext_Gdiplus_Graphics_Graphics;
inline ExtAny __ext_Gdiplus_Image_vftable;
inline ExtAny __ext_Gdiplus_Matrix_Matrix;
inline ExtAny __ext_Gdiplus_Pen_Pen;
inline ExtAny __ext_Gdiplus_Region_Region;
inline ExtAny __ext_Gdiplus_SolidBrush_vftable;
inline ExtAny __ext_Gdiplus_TextureBrush_vftable;
inline ExtAny __ext_GetAttrValue;
inline ExtAny __ext_GetAttributeFromId;
inline ExtAny __ext_GetBandedData;
inline ExtAny __ext_GetBandedDataThread;
inline ExtAny __ext_GetBestIconResource;
inline ExtAny __ext_GetBilinearFilteredSample;
inline ExtAny __ext_GetBitmapForColorSwatch;
inline ExtAny __ext_GetBitsPerPixel;
inline ExtAny __ext_GetBrushRibbonImageId;
inline ExtAny __ext_GetClientSite;
inline ExtAny __ext_GetClsidOfEncoder;
inline ExtAny __ext_GetContextAndNotifyFailure;
inline ExtAny __ext_GetCurrentColorSelection;
inline ExtAny __ext_GetCursorPos;
inline ExtAny __ext_GetDefaultFolderPath;
inline ExtAny __ext_GetDefaultMinSize;
inline ExtAny __ext_GetDrawRects;
inline ExtAny __ext_GetFailureLogString;
inline ExtAny __ext_GetFileProtectionInfoSync;
inline ExtAny __ext_GetFilterIndexForDialog;
inline ExtAny __ext_GetFilterNameAndExtension;
inline ExtAny __ext_GetFontFacePrimaryCharSetProc;
inline ExtAny __ext_GetFontName;
inline ExtAny __ext_GetFontSize;
inline ExtAny __ext_GetGdiplusDecoders;
inline ExtAny __ext_GetGdiplusEncoders;
inline ExtAny __ext_GetHalftoneBrush;
inline ExtAny __ext_GetImageAndLabelId;
inline ExtAny __ext_GetImageRect;
inline ExtAny __ext_GetKeyValues;
inline ExtAny __ext_GetLocalizedPercentageString;
inline ExtAny __ext_GetMFDimensions;
inline ExtAny __ext_GetMonoBltColors;
inline ExtAny __ext_GetNearestDPIIndex;
inline ExtAny __ext_GetNewPoint;
inline ExtAny __ext_GetNextHigherPreset;
inline ExtAny __ext_GetNextLowerPreset;
inline ExtAny __ext_GetNumPixelsPerLogicalUnit;
inline ExtAny __ext_GetOptimizedDrawRect;
inline ExtAny __ext_GetPGSPixelFormat;
inline ExtAny __ext_GetRecoveryFilename;
inline ExtAny __ext_GetRecoveryKey;
inline ExtAny __ext_GetSelectToolRibbonImageId;
inline ExtAny __ext_GetSliderPositionFromZoom;
inline ExtAny __ext_GetSysBrush;
inline ExtAny __ext_GetSystemSettings;
inline ExtAny __ext_GetTanPt;
inline ExtAny __ext_GetThreadContext;
inline ExtAny __ext_GetToolMediaOnIndex;
inline ExtAny __ext_GetValueFromSemaphore;
inline ExtAny __ext_GetWindow;
inline ExtAny __ext_GetWrapMode;
inline ExtAny __ext_GetZoomFromSliderPosition;
inline ExtAny __ext_Green;
inline ExtAny __ext_GuardFlags;
inline ExtAny __ext_HBITMAP__;
inline ExtAny __ext_HBRUSH__;
inline ExtAny __ext_HDC__;
inline ExtAny __ext_HDROP__;
inline ExtAny __ext_HICON__;
inline ExtAny __ext_HINSTANCE__;
inline ExtAny __ext_HKEY__;
inline ExtAny __ext_HPALETTE__;
inline ExtAny __ext_HTASK__;
inline ExtAny __ext_HVar1;
inline ExtAny __ext_HVar2;
inline ExtAny __ext_HVar3;
inline ExtAny __ext_HVar4;
inline ExtAny __ext_HVar5;
inline ExtAny __ext_HVar6;
inline ExtAny __ext_HWND__;
inline ExtAny __ext_HeapEnableTerminationOnCorruption;
inline ExtAny __ext_HideThumbNailView;
inline ExtAny __ext_HighPart;
inline ExtAny __ext_IAsyncOperation;
inline ExtAny __ext_IAsyncOperationCompletedHandler;
inline ExtAny __ext_IAsyncOperationCompletedHandler_vftable;
inline ExtAny __ext_IID_IActiveDesktop;
inline ExtAny __ext_IID_IStream;
inline ExtAny __ext_IID_IUnknown;
inline ExtAny __ext_IID_IWiaDataCallback;
inline ExtAny __ext_IID_IWiaEventCallback;
inline ExtAny __ext_IID_IWiaProgressDialog;
inline ExtAny __ext_IID_PPV_ARGS_Helper;
inline ExtAny __ext_IMAGE_DOS_HEADER_140000000;
inline ExtAny __ext_IMAGE_GUARD_PROTECT_DELAYLOAD_IAT;
inline ExtAny __ext_IMAGE_NT_HEADERS64_1400000f0;
inline ExtAny __ext_IPropStoreFromCharFormat2;
inline ExtAny __ext_IStorage_GetStorageFileFromPath;
inline ExtAny __ext_IVar1;
inline ExtAny __ext_ImageFormatBMP;
inline ExtAny __ext_ImageFormatEMF;
inline ExtAny __ext_ImageFormatGIF;
inline ExtAny __ext_ImageFormatIcon;
inline ExtAny __ext_ImageFormatJPEG;
inline ExtAny __ext_ImageFormatPNG;
inline ExtAny __ext_ImageFormatTIFF;
inline ExtAny __ext_ImageFormatUndefined;
inline ExtAny __ext_ImageFormatWMF;
inline ExtAny __ext_ImageToClient;
inline ExtAny __ext_ImageToZoom;
inline ExtAny __ext_Image_vftable;
inline ExtAny __ext_ImgDelayDescr_1400d17c0;
inline ExtAny __ext_ImplementsHelper;
inline ExtAny __ext_Incrementalize_x;
inline ExtAny __ext_Incrementalize_y;
inline ExtAny __ext_InformDependants;
inline ExtAny __ext_InitAppInstance;
inline ExtAny __ext_InitRibbonUI;
inline ExtAny __ext_Init_locks_Init_locks;
inline ExtAny __ext_InitialiseRTS;
inline ExtAny __ext_InitializeAttributes;
inline ExtAny __ext_InitializePaintApp;
inline ExtAny __ext_InputProcessor_InputProcessor;
inline ExtAny __ext_InputProcessor_StartTimer;
inline ExtAny __ext_InputProcessor_StopTimer;
inline ExtAny __ext_InvalImgRect;
inline ExtAny __ext_Invalid;
inline ExtAny __ext_InvertColorStart;
inline ExtAny __ext_InvertColorStop;
inline ExtAny __ext_InvertSelectRect;
inline ExtAny __ext_InvertZoomRect;
inline ExtAny __ext_IsOld;
inline ExtAny __ext_IsSelectionAvailable;
inline ExtAny __ext_IsShapeSelectionAvailable;
inline ExtAny __ext_IsTrackerReqd;
inline ExtAny __ext_IsValid;
inline ExtAny __ext_K32GetModuleFileNameExW;
inline ExtAny __ext_Keyword;
inline ExtAny __ext_L;
inline ExtAny __ext_LOCK;
inline ExtAny __ext_LStack_10;
inline ExtAny __ext_LStack_14;
inline ExtAny __ext_LStack_1c;
inline ExtAny __ext_LStack_20;
inline ExtAny __ext_LStack_24;
inline ExtAny __ext_LStack_4c;
inline ExtAny __ext_LStack_50;
inline ExtAny __ext_LStack_c;
inline ExtAny __ext_LVar1;
inline ExtAny __ext_LVar11;
inline ExtAny __ext_LVar12;
inline ExtAny __ext_LVar13;
inline ExtAny __ext_LVar14;
inline ExtAny __ext_LVar2;
inline ExtAny __ext_LVar3;
inline ExtAny __ext_LVar4;
inline ExtAny __ext_LVar5;
inline ExtAny __ext_LVar6;
inline ExtAny __ext_LVar7;
inline ExtAny __ext_LVar8;
inline ExtAny __ext_LVar9;
inline ExtAny __ext_Language;
inline ExtAny __ext_LaunchModernPaintAndExitIfNecessary;
inline ExtAny __ext_LaunchPaint3DWithPartialURI;
inline ExtAny __ext_LaunchStart;
inline ExtAny __ext_LaunchStop;
inline ExtAny __ext_Length;
inline ExtAny __ext_Load;
inline ExtAny __ext_LoadDIBFromFile;
inline ExtAny __ext_LoadDIBGdiplus;
inline ExtAny __ext_LoadFormatStrings;
inline ExtAny __ext_LoadIPTCFromFile;
inline ExtAny __ext_LoadImageResource;
inline ExtAny __ext_LoadProfileSettings;
inline ExtAny __ext_LoadPropertyValuesFromFile;
inline ExtAny __ext_LoadRibbon;
inline ExtAny __ext_Local;
inline ExtAny __ext_Locale;
inline ExtAny __ext_Locimp_Clocptr;
inline ExtAny __ext_Locimp_vftable;
inline ExtAny __ext_Locinfo_Locinfo;
inline ExtAny __ext_Lockit_Lockit;
inline ExtAny __ext_LogFailure;
inline ExtAny __ext_LogHr;
inline ExtAny __ext_LogOLETelemetryData;
inline ExtAny __ext_LookupOperationRecord;
inline ExtAny __ext_LowPart;
inline __Opaque __ext_MSFTEDIT;
inline ExtAny __ext_MSPAINT_RIBBON;
inline ExtAny __ext_MSPaint;
inline ExtAny __ext_MSPaintFreehand;
inline ExtAny __ext_MSPaint_8wekyb3d8bbwe;
inline ExtAny __ext_MakeAndInitialize;
inline ExtAny __ext_MakeBrush;
inline ExtAny __ext_McGenControlCallbackV2;
inline ExtAny __ext_McGenEventWrite_EventWriteTransfer;
inline ExtAny __ext_McTemplateU0ddddddd_EventWriteTransfer;
inline ExtAny __ext_MergePalettes;
inline __Opaque __ext_Microsoft;
inline ExtAny __ext_MicrosoftTabletPenServiceProperty;
inline ExtAny __ext_Microsoft_WRL;
inline ExtAny __ext_Microsoft_WRL_ComPtr_ComPtr;
inline ExtAny __ext_Microsoft_WRL_Details;
inline ExtAny __ext_Microsoft_WRL_Details_ModuleBase_module;
inline ExtAny __ext_Microsoft_WRL_Details_RaiseException;
inline ExtAny __ext_Microsoft_WRL_RuntimeClass_vftable;
inline ExtAny __ext_Microsoft_WRL_Wrappers_HStringReference;
inline ExtAny __ext_Microsoft_WRL_Wrappers_HStringReference_HStringReference;
inline ExtAny __ext_Microsoft_WRL_Wrappers_HString_HString;
inline ExtAny __ext_Microsoft_Windows_MSPaint;
inline ExtAny __ext_Microsoft_Windows_MSPaintEnableBits;
inline ExtAny __ext_Microsoft_Windows_MSPaint_Context;
inline ExtAny __ext_ModernPaintCheckCommandLine;
inline ExtAny __ext_ModernPaintIsEnabled;
inline ExtAny __ext_ModernPaintTryLaunchAndExit;
inline ExtAny __ext_ModernPaintTryLaunchViaLaunchURIAsync;
inline ExtAny __ext_ModifySelectionArea;
inline ExtAny __ext_MoveBrush;
inline ExtAny __ext_MoveChildControls;
inline ExtAny __ext_MoveSelectionDrag;
inline ExtAny __ext_MoveSelectionOnKeyPress;
inline ExtAny __ext_Msg;
inline ExtAny __ext_MulDivRect;
inline ExtAny __ext_Mutex_Lock;
inline ExtAny __ext_Mutex_Mutex;
inline ExtAny __ext_Mutex_Unlock;
inline ExtAny __ext_NAN;
inline ExtAny __ext_NarratorBridge_Announce;
inline ExtAny __ext_NewPointInToleranceLevel;
inline ExtAny __ext_NumberParameters;
inline ExtAny __ext_Offset;
inline ExtAny __ext_OnCanvasNotify;
inline ExtAny __ext_OnDrag;
inline ExtAny __ext_OnEnMaxText;
inline ExtAny __ext_OnEscape;
inline ExtAny __ext_OnLButtonDown;
inline ExtAny __ext_OnLocaleChange;
inline ExtAny __ext_OnMouseDown;
inline ExtAny __ext_OnMouseMessage;
inline ExtAny __ext_OnNcPaint;
inline ExtAny __ext_OnOperationNotify;
inline ExtAny __ext_OnRButtonDown;
inline ExtAny __ext_OnSaveAsWithExtension;
inline ExtAny __ext_OnTimer;
inline ExtAny __ext_OpenImageStart;
inline ExtAny __ext_OpenImageStop;
inline ExtAny __ext_Ordinal_12;
inline ExtAny __ext_Ordinal_155;
inline ExtAny __ext_Ordinal_16;
inline ExtAny __ext_Ordinal_165;
inline ExtAny __ext_Ordinal_192;
inline ExtAny __ext_Ordinal_194;
inline ExtAny __ext_Ordinal_2;
inline ExtAny __ext_Ordinal_220;
inline ExtAny __ext_Ordinal_26;
inline ExtAny __ext_Ordinal_27;
inline ExtAny __ext_Ordinal_345;
inline ExtAny __ext_Ordinal_381;
inline ExtAny __ext_Ordinal_411;
inline ExtAny __ext_Ordinal_6;
inline ExtAny __ext_Ordinal_75;
inline ExtAny __ext_Ordinal_8;
inline ExtAny __ext_Ordinal_9;
inline ExtAny __ext_Orientation;
inline ExtAny __ext_OriginalFilePath;
inline ExtAny __ext_PANELPROPERTIES_PANELPROPERTIES;
inline ExtAny __ext_PBGetDefDims;
inline ExtAny __ext_PBGetLayout;
inline ExtAny __ext_PBSelectPalette;
inline ExtAny __ext_PBSetLayout;
inline ExtAny __ext_PBrush;
inline ExtAny __ext_PGSBitmap_GetGdiplusPixelFormat;
inline ExtAny __ext_PGSBitmap_PGSBitmap;
inline ExtAny __ext_PGSBrush_vftable;
inline ExtAny __ext_PGSGraphics_GetClipRect;
inline ExtAny __ext_PGSGraphics_PGSGraphics;
inline ExtAny __ext_PGSHelper_Stroke;
inline ExtAny __ext_PGSHelper_StrokeAndFill;
inline ExtAny __ext_PGSSkeletalStrokeBitmap_PGSSkeletalStrokeBitmap;
inline ExtAny __ext_PGSSkeletalStrokeBitmap_vftable;
inline ExtAny __ext_PGSSkeletalStrokeHelper_Stroke;
inline ExtAny __ext_PGSSkeletalStrokeHelper_m_criticalSection;
inline ExtAny __ext_PGSSolidBrush_PGSSolidBrush;
inline ExtAny __ext_PGSTextureBrush_GetWrapMode;
inline ExtAny __ext_PGSTextureBrush_PGSTextureBrush;
inline ExtAny __ext_PGSTextureBrush_vftable;
inline ExtAny __ext_PGSTextureSkeletalStrokeBrush_ComputeResizedStrokeBitmap;
inline ExtAny __ext_PGSTextureSkeletalStrokeBrush_vftable;
inline ExtAny __ext_PGS_PGSBitmap_GetColorizedSkeletalStrokeFillBitmap;
inline ExtAny __ext_PGS_PGSColor_PGSColor;
inline ExtAny __ext_PGS_PGSFactory_CreateBitmap;
inline ExtAny __ext_PGS_PGSFactory_CreateGraphics;
inline ExtAny __ext_PGS_PGSFactory_CreateSkeletalStrokeBitmap;
inline ExtAny __ext_PGS_PGSFactory_CreateSolidBrush;
inline ExtAny __ext_PGS_PGSFactory_CreateTextureSkeletalStrokeBrush;
inline ExtAny __ext_PGS_PGSFactory_DeleteBitmap;
inline ExtAny __ext_PGS_PGSFactory_DeleteBrush;
inline ExtAny __ext_PGS_PGSFactory_DeleteGraphics;
inline ExtAny __ext_PGS_PGSFactory_DeleteMatrix;
inline ExtAny __ext_PGS_PGSGraphics_BitBlt;
inline ExtAny __ext_PGS_PGSGraphics_FillRectangle;
inline ExtAny __ext_PGS_PGSGraphics_GetClipRect;
inline ExtAny __ext_PGS_PGSGraphics_PGSGraphics;
inline ExtAny __ext_PGS_PGSGraphics_SetAntialiasingMode;
inline ExtAny __ext_PGS_PGSGraphics_SetClipRect;
inline ExtAny __ext_PGS_PGSGraphics_Stroke;
inline ExtAny __ext_PGS_PGSHelper_m_rgEllipseBmpPtr;
inline ExtAny __ext_PGS_PGSMatrix_MakeRotate;
inline ExtAny __ext_PGS_PGSMatrix_MakeScale;
inline ExtAny __ext_PGS_PGSMatrix_Multiply;
inline ExtAny __ext_PGS_PGSMatrix_TransformPoints;
inline ExtAny __ext_PGS_PGSPath_AddArc;
inline ExtAny __ext_PGS_PGSPath_AddBezier;
inline ExtAny __ext_PGS_PGSPath_AddEllipse;
inline ExtAny __ext_PGS_PGSPath_AddLine;
inline ExtAny __ext_PGS_PGSSkeletalStrokeBitmap_PGSSkeletalStrokeBitmap;
inline ExtAny __ext_PGS_PGSSkeletalStrokeHelper_m_criticalSection;
inline ExtAny __ext_PGS_PGSTextureBrush_PGSTextureBrush;
inline ExtAny __ext_PTR_DAT_14009d008;
inline ExtAny __ext_PTR_DAT_1400a8ae0;
inline ExtAny __ext_PTR_DAT_1400a8af0;
inline ExtAny __ext_PTR_DAT_1400d8080;
inline ExtAny __ext_PTR_QueryInterface_1400a55d0;
inline ExtAny __ext_PTR_QueryInterface_1400a5620;
inline ExtAny __ext_PTR_QueryInterface_1400a5670;
inline ExtAny __ext_PTR__vftable__1400d8120;
inline ExtAny __ext_PTR__vftable__1400d8130;
inline ExtAny __ext_PTR__vftable__1400d8160;
inline ExtAny __ext_PTR__vftable__1400d8170;
inline ExtAny __ext_PTR__vftable__1400d8180;
inline ExtAny __ext_PTR__vftable__1400d8190;
inline ExtAny __ext_PVar1;
inline ExtAny __ext_PVar10;
inline ExtAny __ext_PVar14;
inline ExtAny __ext_PVar2;
inline ExtAny __ext_PVar3;
inline ExtAny __ext_PVar4;
inline ExtAny __ext_PVar5;
inline ExtAny __ext_PVar6;
inline ExtAny __ext_PVar7;
inline ExtAny __ext_Paint;
inline ExtAny __ext_PaintRecoveryCallback_OnViewInitialized;
inline ExtAny __ext_PaintRecoveryCallback_vftable;
inline ExtAny __ext_PaletteFromDS;
inline ExtAny __ext_PaletteSize;
inline ExtAny __ext_ParseCommandLine;
inline ExtAny __ext_PasteEnterpriseData;
inline ExtAny __ext_PasteImageClip;
inline ExtAny __ext_PasteImageClipOperation;
inline ExtAny __ext_PathFindFileName;
inline ExtAny __ext_PelsToCurrentUnit;
inline ExtAny __ext_Photo;
inline ExtAny __ext_PhysicalAddress;
inline ExtAny __ext_PlaceTextOnBitmap;
inline ExtAny __ext_PlayMetafileIntoDC;
inline ExtAny __ext_PointF_AverageNormals;
inline ExtAny __ext_PolyTo;
inline ExtAny __ext_PolygonalizePath;
inline ExtAny __ext_PrepareBrushImage;
inline ExtAny __ext_PrepareForBrushChange;
inline ExtAny __ext_PrintDlgExW;
inline ExtAny __ext_PrintTheContents;
inline ExtAny __ext_ProcessLocalStorage;
inline ExtAny __ext_ProcessLocalStorageData;
inline ExtAny __ext_ProcessLocalStorageData_Acquire;
inline ExtAny __ext_ProcessPacket;
inline ExtAny __ext_ProcessTimerThread;
inline ExtAny __ext_ProhibitDTD;
inline ExtAny __ext_Property;
inline ExtAny __ext_ProtectionPolicyManager;
inline ExtAny __ext_ProtectionPolicyManager_RegisterForEnterpriseIdRevoked;
inline ExtAny __ext_ProtectionPolicyManager_RegisterForProtectionPolicyChanged;
inline ExtAny __ext_ProtectionPolicyManager_UnregisterForEnterpriseIdRevoked;
inline ExtAny __ext_ProtectionPolicyManager_UnregisterForProtectionPolicyChanged;
inline ExtAny __ext_Ptr;
inline ExtAny __ext_QatItems;
inline ExtAny __ext_QuadPart;
inline ExtAny __ext_QueryFullProcessImageName;
inline ExtAny __ext_QueryInterface;
inline ExtAny __ext_QuickColorToMono;
inline ExtAny __ext_RICHEDIT50W;
inline ExtAny __ext_RTSEnableError;
inline ExtAny __ext_RTSPacketRecieved;
inline ExtAny __ext_RVar1;
inline ExtAny __ext_RVar2;
inline ExtAny __ext_RVar3;
inline ExtAny __ext_RVar4;
inline ExtAny __ext_RVar7;
inline ExtAny __ext_RaiseException;
inline ExtAny __ext_RaiseFailFastException;
inline ExtAny __ext_ReAllocBuffer;
inline ExtAny __ext_ReadPropertyLong;
inline ExtAny __ext_ReadResource;
inline ExtAny __ext_Reason;
inline ExtAny __ext_RecordFeatureUsage_exref;
inline ExtAny __ext_RecoveryCallback_RecoveryCallback;
inline ExtAny __ext_RecoveryCallback_vftable;
inline ExtAny __ext_RecoveryData_CleanSubKeys;
inline ExtAny __ext_RecoveryData_CleanUp;
inline ExtAny __ext_RecoveryData_GetFilenameToSave;
inline ExtAny __ext_RecoveryData_GetOriginalFilename;
inline ExtAny __ext_RecoveryData_GetRecoveryFilename;
inline ExtAny __ext_RecoveryData_GetRecoveryKey;
inline ExtAny __ext_RecoveryData_IsValid;
inline ExtAny __ext_RecoveryData_Load;
inline ExtAny __ext_RecoveryData_RecoveryData;
inline ExtAny __ext_RecoveryData_Save;
inline ExtAny __ext_RecoveryFilePath;
inline ExtAny __ext_RecoveryHandler_CleanUp;
inline ExtAny __ext_RecoveryHandler_SaveRecoveryData;
inline ExtAny __ext_RecoveryHandler_StartRecovery;
inline ExtAny __ext_RecoveryHandler_s_windowsRecoveryCallback;
inline ExtAny __ext_Red;
inline ExtAny __ext_Refresh;
inline ExtAny __ext_RefreshBrushes;
inline ExtAny __ext_RefreshCursorVisual;
inline ExtAny __ext_RefreshFileSize;
inline ExtAny __ext_RefreshHandler;
inline ExtAny __ext_RegHandle;
inline ExtAny __ext_Release;
inline ExtAny __ext_ReleaseBitmap;
inline ExtAny __ext_ReleaseMutex;
inline ExtAny __ext_RemapU;
inline ExtAny __ext_RemoveCoincidentPointsAndClipPathToArcLength;
inline ExtAny __ext_RemoveDynamicAnnotation;
inline ExtAny __ext_Render;
inline ExtAny __ext_ReplaceFileW;
inline ExtAny __ext_ReportFailure;
inline ExtAny __ext_ReportFailure_CaughtException;
inline ExtAny __ext_ReportFailure_GetLastError;
inline ExtAny __ext_ReportFailure_GetLastErrorHr;
inline ExtAny __ext_ReportFailure_Hr;
inline ExtAny __ext_Reserved;
inline ExtAny __ext_ResetColors;
inline ExtAny __ext_ResetGallerySelectedItemIndex;
inline ExtAny __ext_Resize;
inline ExtAny __ext_ResizeMouseHandler;
inline ExtAny __ext_ResizeSkewStart;
inline ExtAny __ext_ResizeSkewStop;
inline ExtAny __ext_RestartHandler_IsRestart;
inline ExtAny __ext_RestartHandler_RegisterRestart;
inline ExtAny __ext_RestartHandler_SetRestartParameter;
inline ExtAny __ext_ResultException_ResultException;
inline ExtAny __ext_ResultFromCaughtExceptionInternal;
inline ExtAny __ext_Rethrow;
inline ExtAny __ext_RethrowCaughtException;
inline ExtAny __ext_Retrieve;
inline ExtAny __ext_RetrieveStr;
inline ExtAny __ext_ReturnHr;
inline ExtAny __ext_Ribbon;
inline ExtAny __ext_RicheditLoadFailed;
inline ExtAny __ext_Rotate;
inline ExtAny __ext_RotateStart;
inline ExtAny __ext_RotateStop;
inline ExtAny __ext_RoundPathJoins;
inline ExtAny __ext_RoundRect;
inline ExtAny __ext_RtlpImageNtHeader;
inline ExtAny __ext_RuntimeClass;
inline ExtAny __ext_SBORROW4;
inline ExtAny __ext_SEXT816;
inline ExtAny __ext_SE_FILE_OBJECT;
inline ExtAny __ext_SE_KERNEL_OBJECT;
inline ExtAny __ext_SM0;
inline ExtAny __ext_SOFTWARE;
inline ExtAny __ext_SVar1;
inline ExtAny __ext_SVar2;
inline ExtAny __ext_SVar3;
inline ExtAny __ext_SVar5;
inline ExtAny __ext_SVar8;
inline ExtAny __ext_SaveDIBGdiplus;
inline ExtAny __ext_SaveDIBGdiplusWrapper;
inline ExtAny __ext_SaveDIBToFile;
inline ExtAny __ext_SaveDrawingStart;
inline ExtAny __ext_SaveDrawingStop;
inline ExtAny __ext_SavePropertyValuesToFile;
inline ExtAny __ext_SaveRecoveryData;
inline ExtAny __ext_SaveResource;
inline ExtAny __ext_SaveRibbon;
inline ExtAny __ext_SaveRibbonData;
inline ExtAny __ext_SaveSystimeHigh;
inline ExtAny __ext_SaveSystimeLow;
inline ExtAny __ext_Scanline;
inline ExtAny __ext_Security;
inline ExtAny __ext_SelInScreenFirst;
inline ExtAny __ext_SelectExtControl;
inline ExtAny __ext_SelectToolStart;
inline ExtAny __ext_SelectToolStop;
inline ExtAny __ext_SelectionDragHandler;
inline ExtAny __ext_Self;
inline ExtAny __ext_SemaphoreValue_TryGetValue;
inline ExtAny __ext_SendUpdateColor;
inline ExtAny __ext_SerializeBitmap;
inline ExtAny __ext_SetAccessibleName;
inline ExtAny __ext_SetApplicationEdpModeForFile;
inline ExtAny __ext_SetApplicationEnterpriseMode;
inline ExtAny __ext_SetBrushPalette;
inline ExtAny __ext_SetColour;
inline ExtAny __ext_SetCursorPos;
inline ExtAny __ext_SetDrawColor;
inline ExtAny __ext_SetEraseColor;
inline ExtAny __ext_SetFontName;
inline ExtAny __ext_SetFontSize;
inline ExtAny __ext_SetImgPalette;
inline ExtAny __ext_SetImgSize;
inline ExtAny __ext_SetInitialStyle;
inline ExtAny __ext_SetIntProp;
inline ExtAny __ext_SetLayout;
inline ExtAny __ext_SetNewPalette;
inline ExtAny __ext_SetNewUnits;
inline ExtAny __ext_SetObject;
inline ExtAny __ext_SetRibbonMode;
inline ExtAny __ext_SetSizeProp;
inline ExtAny __ext_SetStatusBarPosition;
inline ExtAny __ext_SetStatusBarSize;
inline ExtAny __ext_SetTheWallpaper;
inline ExtAny __ext_SetThumbnail;
inline ExtAny __ext_SetToolCursor;
inline ExtAny __ext_SetTools;
inline ExtAny __ext_SetTransparentMode;
inline ExtAny __ext_SetUndo;
inline ExtAny __ext_SetView;
inline ExtAny __ext_SetVirtualCursorBounds;
inline ExtAny __ext_SetWidthHeight;
inline ExtAny __ext_SetWrapMode;
inline ExtAny __ext_SetXYPanelText;
inline ExtAny __ext_SetXmlDoc2ndLevelProperty;
inline ExtAny __ext_SetZoom;
inline ExtAny __ext_Settings;
inline ExtAny __ext_SetupRubber;
inline ExtAny __ext_Shell;
inline ExtAny __ext_ShouldUseDDB;
inline ExtAny __ext_ShowBrush;
inline ExtAny __ext_ShowContextMenu;
inline ExtAny __ext_ShowThumbNailView;
inline ExtAny __ext_ShowUninstallDialog;
inline ExtAny __ext_Signature;
inline ExtAny __ext_Skew;
inline ExtAny __ext_Software;
inline ExtAny __ext_SourceConstantAlpha;
inline ExtAny __ext_SpinCount;
inline ExtAny __ext_SqmGetOpenedFileType;
inline ExtAny __ext_SqmGetSavedFileType;
inline ExtAny __ext_StackLimit;
inline ExtAny __ext_StartOperationAndThen;
inline ExtAny __ext_StartPreview;
inline ExtAny __ext_StartSelectionDrag;
inline ExtAny __ext_Stat;
inline ExtAny __ext_StopTimer;
inline ExtAny __ext_Storage;
inline ExtAny __ext_StorageFile;
inline ExtAny __ext_StoredFailureInfo_SetFailureInfo;
inline ExtAny __ext_StretchCopy;
inline ExtAny __ext_StringCchCatW;
inline ExtAny __ext_StringCchCopyW;
inline ExtAny __ext_StringCchPrintfW;
inline ExtAny __ext_StringCchVPrintfW;
inline ExtAny __ext_StringToFixedFloatPt;
inline ExtAny __ext_String_base_Xlen;
inline ExtAny __ext_String_base_Xran;
inline ExtAny __ext_StripExtension;
inline ExtAny __ext_Stroke;
inline ExtAny __ext_StylusPluginImpl;
inline ExtAny __ext_Subroutine;
inline ExtAny __ext_SubscribeFeatureStateChangeNotification_exref;
inline ExtAny __ext_SwapBitmaps;
inline __Opaque __ext_System;
inline ExtAny __ext_TUIPROPERTYKEY;
inline ExtAny __ext_TextToolProcessed;
inline ExtAny __ext_TextureMapPolygon;
inline ExtAny __ext_ThreadLocalData_ThreadLocalData;
inline ExtAny __ext_ThreadLocalStorage;
inline ExtAny __ext_ThreadLocalStoragePointer;
inline ExtAny __ext_ThrowResultException;
inline ExtAny __ext_ThrowResultExceptionInternal;
inline ExtAny __ext_TimerCallback;
inline ExtAny __ext_Too;
inline ExtAny __ext_Trace;
inline ExtAny __ext_TraceAppStartState;
inline ExtAny __ext_TraceColorChanged;
inline ExtAny __ext_TraceDrawStart;
inline ExtAny __ext_TraceExit;
inline ExtAny __ext_TraceFileOpen;
inline ExtAny __ext_TraceFileSave;
inline ExtAny __ext_TraceFileSaveAs;
inline ExtAny __ext_TraceFlip;
inline ExtAny __ext_TraceGrid;
inline ExtAny __ext_TraceImageTransparent;
inline ExtAny __ext_TraceModernPaintLaunchFailed;
inline ExtAny __ext_TraceRecordEmbeddedClientInfo;
inline ExtAny __ext_TraceRecordEmbeddedClientInfoFailed;
inline ExtAny __ext_TraceRulers;
inline ExtAny __ext_TraceShapeStart;
inline ExtAny __ext_TraceSkew;
inline ExtAny __ext_TraceTextTransparent;
inline ExtAny __ext_TraceThumbnail;
inline ExtAny __ext_TraceUndo;
inline ExtAny __ext_Treating;
inline ExtAny __ext_Truncate;
inline ExtAny __ext_TryToFreeMemory;
inline ExtAny __ext_UIInitPropertyFromString;
inline ExtAny __ext_UI_PKEY_BooleanValue;
inline ExtAny __ext_UI_PKEY_Categories;
inline ExtAny __ext_UI_PKEY_CategoryId;
inline ExtAny __ext_UI_PKEY_Color;
inline ExtAny __ext_UI_PKEY_ColorMode;
inline ExtAny __ext_UI_PKEY_ColorType;
inline ExtAny __ext_UI_PKEY_CommandId;
inline ExtAny __ext_UI_PKEY_CommandType;
inline ExtAny __ext_UI_PKEY_ContextAvailable;
inline ExtAny __ext_UI_PKEY_Enabled;
inline ExtAny __ext_UI_PKEY_FontProperties;
inline ExtAny __ext_UI_PKEY_FontProperties_BackgroundColor;
inline ExtAny __ext_UI_PKEY_FontProperties_BackgroundColorType;
inline ExtAny __ext_UI_PKEY_FontProperties_Bold;
inline ExtAny __ext_UI_PKEY_FontProperties_ChangedProperties;
inline ExtAny __ext_UI_PKEY_FontProperties_Family;
inline ExtAny __ext_UI_PKEY_FontProperties_ForegroundColor;
inline ExtAny __ext_UI_PKEY_FontProperties_ForegroundColorType;
inline ExtAny __ext_UI_PKEY_FontProperties_Italic;
inline ExtAny __ext_UI_PKEY_FontProperties_Size;
inline ExtAny __ext_UI_PKEY_FontProperties_Strikethrough;
inline ExtAny __ext_UI_PKEY_FontProperties_Underline;
inline ExtAny __ext_UI_PKEY_FontProperties_VerticalPositioning;
inline ExtAny __ext_UI_PKEY_ItemImage;
inline ExtAny __ext_UI_PKEY_ItemsSource;
inline ExtAny __ext_UI_PKEY_Label;
inline ExtAny __ext_UI_PKEY_LabelDescription;
inline ExtAny __ext_UI_PKEY_LargeHighContrastImage;
inline ExtAny __ext_UI_PKEY_LargeImage;
inline ExtAny __ext_UI_PKEY_Pinned;
inline ExtAny __ext_UI_PKEY_RecentItems;
inline ExtAny __ext_UI_PKEY_SelectedItem;
inline ExtAny __ext_UI_PKEY_SmallHighContrastImage;
inline ExtAny __ext_UI_PKEY_SmallImage;
inline ExtAny __ext_UNK_140000080;
inline ExtAny __ext_UNK_1400000e8;
inline ExtAny __ext_UNK_1400acee8;
inline ExtAny __ext_UNK_1400acee9;
inline ExtAny __ext_UNK_1400aceea;
inline ExtAny __ext_UNK_1400aceeb;
inline ExtAny __ext_UNK_1400aceec;
inline ExtAny __ext_UNK_1400aceed;
inline ExtAny __ext_UNK_1400aceee;
inline ExtAny __ext_UNK_1400aceef;
inline ExtAny __ext_UNLOCK;
inline ExtAny __ext_UNRECOVERED_JUMPTABLE;
inline ExtAny __ext_UVar1;
inline ExtAny __ext_UVar10;
inline ExtAny __ext_UVar2;
inline ExtAny __ext_UVar21;
inline ExtAny __ext_UVar3;
inline ExtAny __ext_UVar4;
inline ExtAny __ext_UVar5;
inline ExtAny __ext_UVar6;
inline ExtAny __ext_UVar8;
inline ExtAny __ext_UndoStart;
inline ExtAny __ext_UndoStop;
inline ExtAny __ext_UninitializePaintApp;
inline ExtAny __ext_UninstallDialogCallback;
inline ExtAny __ext_UninstallPaint;
inline ExtAny __ext_Unsaved;
inline ExtAny __ext_UnsubscribeFeatureStateChangeNotification_exref;
inline ExtAny __ext_Untitled;
inline ExtAny __ext_UpdateAccessibleDescription;
inline ExtAny __ext_UpdateAccessibleName;
inline ExtAny __ext_UpdateAxisRect;
inline ExtAny __ext_UpdateBoundingRect;
inline ExtAny __ext_UpdateCompositedBitmap;
inline ExtAny __ext_UpdateControls;
inline ExtAny __ext_UpdateLabel;
inline ExtAny __ext_UpdatePointInPrototype;
inline ExtAny __ext_UpdatePolygonForExitTrail;
inline ExtAny __ext_UpdateResolutionString;
inline ExtAny __ext_UpdateRibbon;
inline ExtAny __ext_UpdateStatus;
inline ExtAny __ext_UpdateValueFromDialogItem;
inline ExtAny __ext_UpdateWindowSize;
inline ExtAny __ext_UpdateZoomControlIcons;
inline ExtAny __ext_Valid;
inline ExtAny __ext_Value_vftable;
inline ExtAny __ext_VirtualAddress;
inline ExtAny __ext_VirtualCursor_ClampToBounds;
inline ExtAny __ext_VirtualCursor_GetCursorPos;
inline ExtAny __ext_VirtualCursor_MoveCursor;
inline ExtAny __ext_WARNING;
inline ExtAny __ext_WIA_EVENT_DEVICE_CONNECTED;
inline ExtAny __ext_WIA_EVENT_DEVICE_DISCONNECTED;
inline ExtAny __ext_WICCreateCachedOrientedBitmapSource;
inline ExtAny __ext_WICGetTransformOptionFromMetadata;
inline ExtAny __ext_WICOrientateFrame;
inline ExtAny __ext_WaitForCompletion;
inline ExtAny __ext_Waiter_Complete;
inline ExtAny __ext_WarnUserOfEmergency;
inline ExtAny __ext_WiaGetNumDevices;
inline ExtAny __ext_WilFailFast;
inline ExtAny __ext_WilRaiseFailFastException;
inline __Opaque __ext_Windows;
inline ExtAny __ext_Windows_Foundation;
inline ExtAny __ext_Windows_Foundation_IAsyncOperationCompletedHandler_vftable;
inline ExtAny __ext_Write;
inline ExtAny __ext_XGenericCommandSiteCommandHandler_vftable;
inline ExtAny __ext_XGenericGallerySiteCommandHandler_vftable;
inline ExtAny __ext_XPBPersistStg_vftable;
inline ExtAny __ext_XSimplePropSet_vftable;
inline ExtAny __ext_XmlStringToStream;
inline ExtAny __ext_ZEXT24;
inline ExtAny __ext_ZEXT416;
inline ExtAny __ext_ZEXT816;
inline ExtAny __ext_ZoomIn;
inline ExtAny __ext_ZoomOut;
inline ExtAny __ext_ZoomToImage;
inline ExtAny __ext_ZoomedInDP;
inline ExtAny __ext__;
inline ExtAny __ext__0_1_;
inline ExtAny __ext__0_2_;
inline ExtAny __ext__0_4_;
inline ExtAny __ext__0_8_;
inline ExtAny __ext__12_4_;
inline ExtAny __ext__12_8_;
inline ExtAny __ext__16_7_;
inline ExtAny __ext__1_1_;
inline ExtAny __ext__1_3_;
inline ExtAny __ext__1_7_;
inline ExtAny __ext__20_8_;
inline ExtAny __ext__24_8_;
inline ExtAny __ext__28_8_;
inline ExtAny __ext__2_1_;
inline ExtAny __ext__2_2_;
inline ExtAny __ext__2_6_;
inline ExtAny __ext__36_8_;
inline ExtAny __ext__3_1_;
inline ExtAny __ext__44_8_;
inline ExtAny __ext__4_2_;
inline ExtAny __ext__4_4_;
inline ExtAny __ext__4_8_;
inline ExtAny __ext__52_4_;
inline ExtAny __ext__56_4_;
inline ExtAny __ext__60_4_;
inline ExtAny __ext__6_2_;
inline ExtAny __ext__8_4_;
inline ExtAny __ext__8_8_;
inline ExtAny __ext__AFX_THREAD_STATE;
inline ExtAny __ext__ATL_INTMAP_ENTRY;
inline ExtAny __ext__Atexit;
inline ExtAny __ext__Buynode;
inline ExtAny __ext__COMDLG_FILTERSPEC;
inline ExtAny __ext__CONTEXT;
inline ExtAny __ext__Construct;
inline ExtAny __ext__ControlType_Property_GUID;
inline ExtAny __ext__Copy;
inline ExtAny __ext__Count;
inline ExtAny __ext__CreateStreamOnModuleResource;
inline ExtAny __ext__CreateXmlDomDocumentFromClsid;
inline ExtAny __ext__Ctypevec;
inline ExtAny __ext__Cvtvec;
inline ExtAny __ext__DAT_1400ae848;
inline ExtAny __ext__DAT_1400ae858;
inline ExtAny __ext__DAT_1400ae868;
inline ExtAny __ext__DAT_1400ae878;
inline ExtAny __ext__DAT_1400ae888;
inline ExtAny __ext__DAT_1400ae8f8;
inline ExtAny __ext__DAT_1400ae908;
inline ExtAny __ext__DAT_1400d8088;
inline ExtAny __ext__DAT_1400d80a0;
inline ExtAny __ext__DAT_1400dc520;
inline ExtAny __ext__DAT_1400dc530;
inline ExtAny __ext__DAT_1400dc540;
inline ExtAny __ext__DAT_1400dc550;
inline ExtAny __ext__DAT_1400dc560;
inline ExtAny __ext__DAT_1400dc570;
inline ExtAny __ext__DAT_1400dce98;
inline ExtAny __ext__DAT_1400dcf24;
inline ExtAny __ext__DAT_1400dcf3c;
inline ExtAny __ext__DAT_1400dcf40;
inline ExtAny __ext__DAT_1400dcf44;
inline ExtAny __ext__DAT_1400dcf50;
inline ExtAny __ext__DAT_1400dcf58;
inline ExtAny __ext__DAT_1400dd060;
inline ExtAny __ext__DAT_1400dd718;
inline ExtAny __ext__DAT_1400dd8e8;
inline ExtAny __ext__DAT_1400dd934;
inline ExtAny __ext__DAT_1400dd944;
inline ExtAny __ext__DAT_1400dd954;
inline ExtAny __ext__DAT_1400dd980;
inline ExtAny __ext__DAT_1400dd9b4;
inline ExtAny __ext__DAT_1400dd9c0;
inline ExtAny __ext__DAT_1400dd9d0;
inline ExtAny __ext__DAT_1400dd9f0;
inline ExtAny __ext__DAT_1400dd9f4;
inline ExtAny __ext__DAT_1400dda24;
inline ExtAny __ext__DAT_1400dda4c;
inline ExtAny __ext__DAT_1400dda78;
inline ExtAny __ext__DAT_1400dda7c;
inline ExtAny __ext__DAT_1400dda80;
inline ExtAny __ext__DAT_1400dda84;
inline ExtAny __ext__DAT_1400ddabc;
inline ExtAny __ext__DAT_1400ddacc;
inline ExtAny __ext__DAT_1400ddae8;
inline ExtAny __ext__DAT_1400ddaf0;
inline ExtAny __ext__DAT_1400ddaf4;
inline ExtAny __ext__DAT_1400ddb5c;
inline ExtAny __ext__DAT_1400ddb80;
inline ExtAny __ext__DAT_1400ddb84;
inline ExtAny __ext__DAT_1400ddba0;
inline ExtAny __ext__DAT_1400ddba4;
inline ExtAny __ext__DAT_1400ddba8;
inline ExtAny __ext__DAT_1400ddbd0;
inline ExtAny __ext__DAT_1400ddbd4;
inline ExtAny __ext__DAT_1400ddbe0;
inline ExtAny __ext__DAT_1400ddc00;
inline ExtAny __ext__DAT_1400ddc04;
inline ExtAny __ext__DAT_1400ddc08;
inline ExtAny __ext__DAT_1400ddc30;
inline ExtAny __ext__DAT_1400ddc34;
inline ExtAny __ext__DAT_1400ddc48;
inline ExtAny __ext__DAT_1400ddc58;
inline ExtAny __ext__DAT_1400ddc64;
inline ExtAny __ext__DAT_1400ddc74;
inline ExtAny __ext__DAT_1400ddc78;
inline ExtAny __ext__DAT_1400dde34;
inline ExtAny __ext__DAT_1400dde84;
inline ExtAny __ext__DAT_1400dded4;
inline ExtAny __ext__DAT_1400ddeec;
inline ExtAny __ext__DAT_1400ddf24;
inline ExtAny __ext__DAT_1400ddf74;
inline ExtAny __ext__DAT_1400ddfc4;
inline ExtAny __ext__DAT_1400de014;
inline ExtAny __ext__DAT_1400de064;
inline ExtAny __ext__DAT_1400de0b4;
inline ExtAny __ext__DAT_1400de104;
inline ExtAny __ext__DAT_1400de154;
inline ExtAny __ext__DAT_1400de1a4;
inline ExtAny __ext__DAT_1400de1f4;
inline ExtAny __ext__DAT_1400de244;
inline ExtAny __ext__DAT_1400de294;
inline ExtAny __ext__DAT_1400de2e4;
inline ExtAny __ext__DAT_1400de334;
inline ExtAny __ext__DAT_1400de384;
inline ExtAny __ext__DAT_1400de3d4;
inline ExtAny __ext__DAT_1400de424;
inline ExtAny __ext__DAT_1400de474;
inline ExtAny __ext__DAT_1400de4c4;
inline ExtAny __ext__DAT_1400de514;
inline ExtAny __ext__DAT_1400de564;
inline ExtAny __ext__DAT_1400de5b4;
inline ExtAny __ext__DAT_1400de604;
inline ExtAny __ext__DAT_1400de654;
inline ExtAny __ext__DAT_1400de6a4;
inline ExtAny __ext__DAT_1400de6f4;
inline ExtAny __ext__DAT_1400de744;
inline ExtAny __ext__DAT_1400de794;
inline ExtAny __ext__DAT_1400de908;
inline ExtAny __ext__DAT_1400de918;
inline ExtAny __ext__DAT_1400de92c;
inline ExtAny __ext__DAT_1400de950;
inline ExtAny __ext__DAT_1400de960;
inline ExtAny __ext__DAT_1400de968;
inline ExtAny __ext__DAT_1400de978;
inline ExtAny __ext__DAT_1400de980;
inline ExtAny __ext__DAT_1400de990;
inline ExtAny __ext__DAT_1400de998;
inline ExtAny __ext__DAT_1400de9a0;
inline ExtAny __ext__DAT_1400de9a8;
inline ExtAny __ext__DAT_1400de9b0;
inline ExtAny __ext__DAT_1400de9f0;
inline ExtAny __ext__DAT_1400dea08;
inline ExtAny __ext__DAT_1400dea20;
inline ExtAny __ext__DAT_1400dea24;
inline ExtAny __ext__DAT_1400dea28;
inline ExtAny __ext__DAT_1400dea30;
inline ExtAny __ext__DAT_1400dea48;
inline ExtAny __ext__DAT_1400dea4c;
inline ExtAny __ext__DAT_1400dea50;
inline ExtAny __ext__DAT_1400dea60;
inline ExtAny __ext__DAT_1400dea68;
inline ExtAny __ext__DAT_1400dea70;
inline ExtAny __ext__DAT_1400dea78;
inline ExtAny __ext__DAT_1400dea98;
inline ExtAny __ext__DAT_1400deaa0;
inline ExtAny __ext__DAT_1400deab0;
inline ExtAny __ext__DAT_1400deab2;
inline ExtAny __ext__DAT_1400deab4;
inline ExtAny __ext__DAT_1400deab6;
inline ExtAny __ext__DAT_1400deab8;
inline ExtAny __ext__DAT_1400deaba;
inline ExtAny __ext__DAT_1400deabc;
inline ExtAny __ext__DAT_1400deac0;
inline ExtAny __ext__DAT_1400deb58;
inline ExtAny __ext__DAT_1400deb5c;
inline ExtAny __ext__DAT_1400deb60;
inline ExtAny __ext__DAT_1400deb64;
inline ExtAny __ext__DAT_1400deb68;
inline ExtAny __ext__DAT_1400deb70;
inline ExtAny __ext__DAT_1400deb74;
inline ExtAny __ext__DAT_1400deb80;
inline ExtAny __ext__DAT_1400deb84;
inline ExtAny __ext__DAT_1400deb88;
inline ExtAny __ext__DAT_1400deb94;
inline ExtAny __ext__DAT_1400debd8;
inline ExtAny __ext__DAT_1400debe8;
inline ExtAny __ext__DAT_1400dec04;
inline ExtAny __ext__DAT_1400dec08;
inline ExtAny __ext__DAT_1400dec20;
inline ExtAny __ext__DAT_1400dec28;
inline ExtAny __ext__DAT_1400dec34;
inline ExtAny __ext__DAT_1400dec38;
inline ExtAny __ext__DAT_1400dedd8;
inline ExtAny __ext__DAT_1400deddc;
inline ExtAny __ext__DAT_1400df00e;
inline ExtAny __ext__DAT_1400df028;
inline ExtAny __ext__DAT_1400df040;
inline ExtAny __ext__DAT_1400df058;
inline ExtAny __ext__DAT_1400df070;
inline ExtAny __ext__DAT_1400df088;
inline ExtAny __ext__DAT_1400df098;
inline ExtAny __ext__DAT_1400df0d0;
inline ExtAny __ext__DAT_1400df110;
inline ExtAny __ext__DAT_1400df114;
inline ExtAny __ext__DAT_1400df11c;
inline ExtAny __ext__DAT_1400df120;
inline ExtAny __ext__DAT_1400df138;
inline ExtAny __ext__DAT_1400df140;
inline ExtAny __ext__DAT_1400df144;
inline ExtAny __ext__DAT_1400df160;
inline ExtAny __ext__DAT_1400df168;
inline ExtAny __ext__DAT_1400df1f0;
inline ExtAny __ext__DAT_1400df1f4;
inline ExtAny __ext__DAT_1400df220;
inline ExtAny __ext__DAT_1400df224;
inline ExtAny __ext__DAT_1400df240;
inline ExtAny __ext__DAT_1400dfc48;
inline ExtAny __ext__DAT_1400dfc50;
inline ExtAny __ext__DAT_1400dfc58;
inline ExtAny __ext__DAT_1400dfc60;
inline ExtAny __ext__DAT_1400dfcb0;
inline ExtAny __ext__DAT_1400dfea0;
inline ExtAny __ext__DAT_1400dfea8;
inline ExtAny __ext__DAT_1400dfeb0;
inline ExtAny __ext__DAT_1400dfec0;
inline ExtAny __ext__Deletegloballocale;
inline ExtAny __ext__Delfl;
inline ExtAny __ext__Dnorm;
inline ExtAny __ext__Dscale;
inline ExtAny __ext__Dst;
inline ExtAny __ext__DstSize;
inline ExtAny __ext__DstSize_00;
inline ExtAny __ext__Dtentox;
inline ExtAny __ext__Dunscale;
inline ExtAny __ext__Dval;
inline ExtAny __ext__EVENT_DATA_DESCRIPTOR;
inline ExtAny __ext__EXCEPTION_POINTERS;
inline ExtAny __ext__EXCEPTION_RECORD;
inline ExtAny __ext__Except;
inline ExtAny __ext__FDnorm;
inline ExtAny __ext__FDscale;
inline ExtAny __ext__FDtentox;
inline ExtAny __ext__FDunscale;
inline ExtAny __ext__FILETIME;
inline ExtAny __ext__FInf;
inline ExtAny __ext__Fac_node;
inline ExtAny __ext__Fac_tidy;
inline ExtAny __ext__FindPESection;
inline ExtAny __ext__FullDescription_Property_GUID;
inline ExtAny __ext__Fval;
inline ExtAny __ext__GUID;
inline ExtAny __ext__GUID_00000000_0000_0000_c000_000000000046;
inline ExtAny __ext__GUID_00000036_0000_0000_c000_000000000046;
inline ExtAny __ext__GUID_00000119_0000_0000_c000_000000000046;
inline ExtAny __ext__GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94;
inline ExtAny __ext__GUID_000214e6_0000_0000_c000_000000000046;
inline ExtAny __ext__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1;
inline ExtAny __ext__GUID_18aba7f3_4c1c_4ba2_bf6c_f5c3326fa816;
inline ExtAny __ext__GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e;
inline ExtAny __ext__GUID_2933bf81_7b36_11d2_b20e_00c04f983e60;
inline ExtAny __ext__GUID_2933bf95_7b36_11d2_b20e_00c04f983e60;
inline ExtAny __ext__GUID_2e941141_7f97_4756_ba1d_9decde894a3d;
inline ExtAny __ext__GUID_3e68d4bd_7135_4d10_8018_9fb6d9f33fa1;
inline ExtAny __ext__GUID_4207a996_ca2f_42f7_bde8_8b10457a7f30;
inline ExtAny __ext__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
inline ExtAny __ext__GUID_5846fc9b_e613_426b_bb38_88cba1dc9adb;
inline ExtAny __ext__GUID_5984c710_daf2_43c8_8bb4_a4d3eacfd03f;
inline ExtAny __ext__GUID_5eb2502a_8cf1_11d1_bf92_0060081ed811;
inline ExtAny __ext__GUID_6e26e776_04f0_495d_80e4_3330352e3169;
inline ExtAny __ext__GUID_75ae0a2d_dc03_4c9f_8883_069660d0beb6;
inline ExtAny __ext__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
inline ExtAny __ext__GUID_803982ab_370a_4f7e_a9e7_8784036a6e26;
inline ExtAny __ext__GUID_84bccd23_5fde_4cdb_aea4_af64b83d78ab;
inline ExtAny __ext__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
inline ExtAny __ext__GUID_88d96a06_f192_11d4_a65f_0040963251e5;
inline ExtAny __ext__GUID_8cec5884_07a1_11d9_b15e_000d56bfe6ee;
inline ExtAny __ext__GUID_98b5e8a0_29cc_491a_aac0_e6db4fdcceb6;
inline ExtAny __ext__GUID_NULL;
inline ExtAny __ext__GUID_WICPixelFormat32bppBGRA;
inline ExtAny __ext__GUID_a558a866_a5b0_11d2_a08f_00c04f72dc3c;
inline ExtAny __ext__GUID_a6cef998_a5b0_11d2_a08f_00c04f72dc3c;
inline ExtAny __ext__GUID_a8bb5d22_3144_4a7b_93cd_f34a16be513a;
inline ExtAny __ext__GUID_b63ea76d_1f85_456f_a19c_48159efa858b;
inline ExtAny __ext__GUID_b68f9a8c_39e0_4649_b2e4_070ab8a579b3;
inline ExtAny __ext__GUID_c0bffc66_8c3d_4d56_8804_c68f0ad32ec5;
inline ExtAny __ext__GUID_c205bb48_5b1c_4219_a106_15bd0a5f24e2;
inline ExtAny __ext__GUID_c627e291_34e2_4963_8eed_93cbb0ea3d70;
inline ExtAny __ext__GUID_d37771a8_ddad_4288_8428_d1cae394128b;
inline ExtAny __ext__GUID_d70230a3_6986_4051_b57a_1cf69f4d9db5;
inline ExtAny __ext__GUID_db764ce5_d174_495c_84fc_1a51f6ab45d7;
inline ExtAny __ext__GUID_df4f45bf_6f9d_4dd7_9d68_d8f9cd18c4db;
inline ExtAny __ext__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70;
inline ExtAny __ext__GUID_eea11f37_7c46_437c_8e55_b52122b29293;
inline ExtAny __ext__GUID_f4f0385d_6872_43a8_ad09_4c339cb3f5c5;
inline ExtAny __ext__GUID_f5078f32_c551_11d3_89b9_0000f81fe221;
inline ExtAny __ext__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1;
inline ExtAny __ext__GetClipboardData;
inline ExtAny __ext__GetTextEdit;
inline ExtAny __ext__Getctype;
inline ExtAny __ext__Getcvt;
inline ExtAny __ext__Getwctype;
inline ExtAny __ext__Getwctypes;
inline ExtAny __ext__HelpText_Property_GUID;
inline ExtAny __ext__Inf;
inline ExtAny __ext__Init;
inline ExtAny __ext__Init_global_epoch;
inline ExtAny __ext__Init_locks;
inline ExtAny __ext__Insert;
inline ExtAny __ext__Insert_n;
inline ExtAny __ext__Ios_base_dtor;
inline ExtAny __ext__Ipfx;
inline ExtAny __ext__IsNonwritableInCurrentImage;
inline ExtAny __ext__Isleadbyte;
inline ExtAny __ext__ItemStatus_Property_GUID;
inline ExtAny __ext__LARGE_INTEGER;
inline ExtAny __ext__LDscale;
inline ExtAny __ext__LDtentox;
inline ExtAny __ext__LDunscale;
inline ExtAny __ext__LiveSetting_Property_GUID;
inline ExtAny __ext__LoadImageWithWIC;
inline ExtAny __ext__Locale;
inline ExtAny __ext__LocalizedControlType_Property_GUID;
inline ExtAny __ext__Locimp;
inline ExtAny __ext__Locimp_dtor;
inline ExtAny __ext__Locinfo;
inline ExtAny __ext__Locinfo_ctor;
inline ExtAny __ext__Locinfo_dtor;
inline ExtAny __ext__Lockit;
inline ExtAny __ext__MEMORY_BASIC_INFORMATION;
inline ExtAny __ext__Maklocstr;
inline ExtAny __ext__MaxCount;
inline ExtAny __ext__Mbcurmax;
inline ExtAny __ext__Mbrtowc;
inline ExtAny __ext__Mtxdst;
inline ExtAny __ext__Mtxinit;
inline ExtAny __ext__Mtxlock;
inline ExtAny __ext__Mtxunlock;
inline ExtAny __ext__Mutex;
inline ExtAny __ext__Name_Property_GUID;
inline ExtAny __ext__Node;
inline ExtAny __ext__OSVERSIONINFOEXW;
inline ExtAny __ext__Osfx;
inline ExtAny __ext__PBResType;
inline ExtAny __ext__PKEY_Security_EncryptionOwners;
inline ExtAny __ext__PROPID_ACC_NAME;
inline ExtAny __ext__PROPID_ACC_VALUEMAP;
inline ExtAny __ext__Page;
inline ExtAny __ext__STARTUPINFOW;
inline ExtAny __ext__STL70;
inline ExtAny __ext__SYSTEMTIME;
inline ExtAny __ext__Sentry_base;
inline ExtAny __ext__Setgloballocale;
inline ExtAny __ext__Sh;
inline ExtAny __ext__ShowZoom;
inline ExtAny __ext__Size;
inline ExtAny __ext__Src;
inline ExtAny __ext__Stoflt;
inline ExtAny __ext__Stopfx;
inline ExtAny __ext__Stoulx;
inline ExtAny __ext__Stoxflt;
inline ExtAny __ext__Str;
inline ExtAny __ext__TI1J;
inline ExtAny __ext__TI2_AVResultException_wil__;
inline ExtAny __ext__TI2_AVbad_alloc_std__;
inline ExtAny __ext__TI2_AVlogic_error_std__;
inline ExtAny __ext__TI2_AVruntime_error_std__;
inline ExtAny __ext__TI3PEAVCException__;
inline ExtAny __ext__TI3_AVfailure_ios_base_std__;
inline ExtAny __ext__TI3_AVlength_error_std__;
inline ExtAny __ext__TI3_AVout_of_range_std__;
inline ExtAny __ext__TRIVERTEX;
inline ExtAny __ext__Table;
inline ExtAny __ext__Tidy;
inline ExtAny __ext__Towlower;
inline ExtAny __ext__Towupper;
inline ExtAny __ext__Tree;
inline ExtAny __ext__ULARGE_INTEGER;
inline ExtAny __ext__UNK_1400acee4;
inline ExtAny __ext__UNK_1400acee6;
inline ExtAny __ext__UNK_1400acee8;
inline ExtAny __ext__UNK_1400aceec;
inline ExtAny __ext__UNK_1400acf88;
inline ExtAny __ext__UNK_1400ad5dc;
inline ExtAny __ext__UNK_1400ad5e0;
inline ExtAny __ext__UNK_1400ad5e4;
inline ExtAny __ext__UNK_1400ad604;
inline ExtAny __ext__UNK_1400ad608;
inline ExtAny __ext__UNK_1400ad60c;
inline ExtAny __ext__UNK_1400ad924;
inline ExtAny __ext__UNK_1400ad928;
inline ExtAny __ext__UNK_1400ad92c;
inline ExtAny __ext__UNK_1400ad934;
inline ExtAny __ext__UNK_1400ad938;
inline ExtAny __ext__UNK_1400ad93c;
inline ExtAny __ext__UNK_1400ad948;
inline ExtAny __ext__UNK_1400ad954;
inline ExtAny __ext__UNK_1400ad958;
inline ExtAny __ext__UNK_1400ad95c;
inline ExtAny __ext__UNK_1400ad964;
inline ExtAny __ext__UNK_1400ad968;
inline ExtAny __ext__UNK_1400ad96c;
inline ExtAny __ext__UNK_1400ad974;
inline ExtAny __ext__UNK_1400ad978;
inline ExtAny __ext__UNK_1400ad97c;
inline ExtAny __ext__UNK_1400ad984;
inline ExtAny __ext__UNK_1400ad988;
inline ExtAny __ext__UNK_1400ad98c;
inline ExtAny __ext__UNK_1400ad9d4;
inline ExtAny __ext__UNK_1400ad9d8;
inline ExtAny __ext__UNK_1400ad9dc;
inline ExtAny __ext__UNK_1400ae84c;
inline ExtAny __ext__UNK_1400ae850;
inline ExtAny __ext__UNK_1400ae854;
inline ExtAny __ext__UNK_1400ae85c;
inline ExtAny __ext__UNK_1400ae860;
inline ExtAny __ext__UNK_1400ae864;
inline ExtAny __ext__UNK_1400ae870;
inline ExtAny __ext__UNK_1400ae880;
inline ExtAny __ext__UNK_1400ae890;
inline ExtAny __ext__UNK_1400ae900;
inline ExtAny __ext__UNK_1400ae910;
inline ExtAny __ext__UNK_1400af6c4;
inline ExtAny __ext__UNK_1400af6c8;
inline ExtAny __ext__UNK_1400af6cc;
inline ExtAny __ext__UNK_1400b0618;
inline ExtAny __ext__UNK_1400b0628;
inline ExtAny __ext__UNK_1400b0634;
inline ExtAny __ext__UNK_1400b0638;
inline ExtAny __ext__UNK_1400b063c;
inline ExtAny __ext__UNK_1400b0648;
inline ExtAny __ext__UNK_1400b0658;
inline ExtAny __ext__UNK_1400b0668;
inline ExtAny __ext__UNK_1400b0678;
inline ExtAny __ext__UNK_1400b0688;
inline ExtAny __ext__UNK_1400b0698;
inline ExtAny __ext__UNK_1400b06a8;
inline ExtAny __ext__UNK_1400b06b8;
inline ExtAny __ext__UNK_1400b06c4;
inline ExtAny __ext__UNK_1400b06c8;
inline ExtAny __ext__UNK_1400b06cc;
inline ExtAny __ext__UNK_1400b06d8;
inline ExtAny __ext__UNK_1400b06e8;
inline ExtAny __ext__UNK_1400b06f8;
inline ExtAny __ext__UNK_1400b0708;
inline ExtAny __ext__UNK_1400b070c;
inline ExtAny __ext__UNK_1400b0718;
inline ExtAny __ext__UNK_1400b0728;
inline ExtAny __ext__UNK_1400b0738;
inline ExtAny __ext__UNK_1400b0748;
inline ExtAny __ext__UNK_1400b0758;
inline ExtAny __ext__UNK_1400b0768;
inline ExtAny __ext__UNK_1400b0778;
inline ExtAny __ext__UNK_1400b0788;
inline ExtAny __ext__UNK_1400b0798;
inline ExtAny __ext__UNK_1400b07a8;
inline ExtAny __ext__UNK_1400b07b8;
inline ExtAny __ext__UNK_1400b07c8;
inline ExtAny __ext__UNK_1400b07d8;
inline ExtAny __ext__UNK_1400b07e8;
inline ExtAny __ext__UNK_1400b07f8;
inline ExtAny __ext__UNK_1400b0838;
inline ExtAny __ext__UNK_1400b0848;
inline ExtAny __ext__UNK_1400b0858;
inline ExtAny __ext__UNK_1400b0868;
inline ExtAny __ext__UNK_1400b0878;
inline ExtAny __ext__UNK_1400b0888;
inline ExtAny __ext__UNK_1400b0898;
inline ExtAny __ext__UNK_1400b08a8;
inline ExtAny __ext__UNK_1400b08b8;
inline ExtAny __ext__UNK_1400b08c8;
inline ExtAny __ext__Uninit_copy;
inline ExtAny __ext__Uninit_fill_n;
inline ExtAny __ext__ValidateImageBase;
inline ExtAny __ext__Var1;
inline ExtAny __ext__Var10;
inline ExtAny __ext__Var11;
inline ExtAny __ext__Var12;
inline ExtAny __ext__Var13;
inline ExtAny __ext__Var2;
inline ExtAny __ext__Var22;
inline ExtAny __ext__Var3;
inline ExtAny __ext__Var4;
inline ExtAny __ext__Var5;
inline ExtAny __ext__Var6;
inline ExtAny __ext__Var8;
inline ExtAny __ext__Var9;
inline ExtAny __ext__WIN32_FIND_DATAW;
inline ExtAny __ext__Wcrtomb;
inline ExtAny __ext__WiaImgFmt_MEMORYBMP;
inline ExtAny __ext__Xlen;
inline ExtAny __ext___ArrayUnwind;
inline ExtAny __ext___CxxUnhandledExceptionFilter;
inline ExtAny __ext___GSHandlerCheckCommon;
inline ExtAny __ext___POSITION;
inline ExtAny __ext____real_00000000;
inline ExtAny __ext____real_0000000000000000;
inline ExtAny __ext____real_3cd013a9;
inline ExtAny __ext____real_3d800000;
inline ExtAny __ext____real_3dcccccc;
inline ExtAny __ext____real_3dcccccd;
inline ExtAny __ext____real_3dd67750;
inline ExtAny __ext____real_3f19999a;
inline ExtAny __ext____real_3f4ccccd;
inline ExtAny __ext____real_3f847ae147ae147b;
inline ExtAny __ext____real_3fc00000;
inline ExtAny __ext____real_3fd45f306dc9c883;
inline ExtAny __ext____real_3ff3d70a3d70a3d6;
inline ExtAny __ext____real_40000000;
inline ExtAny __ext____real_400451eb851eb852;
inline ExtAny __ext____real_402a000000000000;
inline ExtAny __ext____real_4030000000000000;
inline ExtAny __ext____real_4036000000000000;
inline ExtAny __ext____real_4038000000000000;
inline ExtAny __ext____real_403a000000000000;
inline ExtAny __ext____real_403f000000000000;
inline ExtAny __ext____real_4044000000000000;
inline ExtAny __ext____real_40490fdb;
inline ExtAny __ext____real_4050000000000000;
inline ExtAny __ext____real_4058000000000000;
inline ExtAny __ext____real_405e000000000000;
inline ExtAny __ext____real_4064000000000000;
inline ExtAny __ext____real_4066800000000000;
inline ExtAny __ext____real_406fc00000000000;
inline ExtAny __ext____real_4076800000000000;
inline ExtAny __ext____real_408f400000000000;
inline ExtAny __ext____real_40c3880000000000;
inline ExtAny __ext____real_40f86a0000000000;
inline ExtAny __ext____real_40f9000000000000;
inline ExtAny __ext____real_41b0000000000000;
inline ExtAny __ext____real_41cdcd6500000000;
inline ExtAny __ext____real_437f0000;
inline ExtAny __ext____real_4d800000;
inline ExtAny __ext____real_4e6e6b28;
inline ExtAny __ext____real_bff0000000000000;
inline ExtAny __ext____real_bff4cccccccccccd;
inline ExtAny __ext____real_c044000000000000;
inline ExtAny __ext____xmm_000000000000000000000000bf800000;
inline ExtAny __ext____xmm_000000003f8000000000000000000000;
inline ExtAny __ext____xmm_000000003f8000003f8000003f800000;
inline ExtAny __ext____xmm_00000000bf8000000000000000000000;
inline ExtAny __ext____xmm_00000001000000010000000000000000;
inline ExtAny __ext____xmm_00000001000000640000000100000000;
inline ExtAny __ext____xmm_00000002ffffffe2ffffffebffffffce;
inline ExtAny __ext____xmm_00000008000000030000000700000001;
inline ExtAny __ext____xmm_00000008000000030000000700000002;
inline ExtAny __ext____xmm_00000009000000060000000a00000005;
inline ExtAny __ext____xmm_0000000900000031ffffffe700000016;
inline ExtAny __ext____xmm_00000013000000130000000000000000;
inline ExtAny __ext____xmm_00000015ffffffe5fffffffdffffffd1;
inline ExtAny __ext____xmm_0000001600000032ffffffde00000032;
inline ExtAny __ext____xmm_0000001900000024fffffffa0000000a;
inline ExtAny __ext____xmm_00000019000000c80000000000000000;
inline ExtAny __ext____xmm_0000001dffffffe200000032ffffffe4;
inline ExtAny __ext____xmm_0000001ffffffff900000000ffffffd9;
inline ExtAny __ext____xmm_000000240000001100000002fffffff2;
inline ExtAny __ext____xmm_00000026000000320000000400000012;
inline ExtAny __ext____xmm_0000002600000032ffffffceffffffce;
inline ExtAny __ext____xmm_00000026ffffffde00000032ffffffea;
inline ExtAny __ext____xmm_00000026ffffffee00000004ffffffce;
inline ExtAny __ext____xmm_00000026fffffff60000002600000022;
inline ExtAny __ext____xmm_0000002affffffe90000001effffffdc;
inline ExtAny __ext____xmm_0000002fffffffe000000028ffffffd9;
inline ExtAny __ext____xmm_0000003200000032ffffffceffffffce;
inline ExtAny __ext____xmm_00000032ffffffdb0000002dffffffd5;
inline ExtAny __ext____xmm_00000032ffffffe400000025fffffff6;
inline ExtAny __ext____xmm_00000032ffffffea00000026fffffff6;
inline ExtAny __ext____xmm_3e99999a000000000000000000000000;
inline ExtAny __ext____xmm_7fffffff7fffffff7fffffff7fffffff;
inline ExtAny __ext____xmm_80000000800000008000000080000000;
inline ExtAny __ext____xmm_ffffffce00000022ffffffceffffffde;
inline ExtAny __ext____xmm_ffffffdeffffffce00000016ffffffce;
inline ExtAny __ext____xmm_ffffffee00000032ffffffce00000012;
inline ExtAny __ext____xmm_ffffffeeffffffeeffffffceffffffce;
inline ExtAny __ext____xmm_ffffffef00000016ffffffceffffffff;
inline ExtAny __ext____xmm_ffffffef00000027ffffffce0000000f;
inline ExtAny __ext____xmm_fffffff200000006ffffffd1ffffffed;
inline ExtAny __ext____xmm_fffffff60000002fffffffd800000013;
inline ExtAny __ext____xmm_fffffffbfffffff6ffffffd6ffffffd8;
inline ExtAny __ext____xmm_ffffffff80000002ffffffff80000001;
inline ExtAny __ext___argc_exref;
inline ExtAny __ext___defaultmatherr;
inline ExtAny __ext___delayLoadHelper2;
inline ExtAny __ext___dyn_tls_init_callback;
inline ExtAny __ext___guard_dispatch_icall_fptr;
inline ExtAny __ext___mb_cur_max_exref;
inline ExtAny __ext___native_startup_lock;
inline ExtAny __ext___native_startup_state;
inline ExtAny __ext___onexitbegin;
inline ExtAny __ext___onexitend;
inline ExtAny __ext___pfnDliFailureHook2;
inline ExtAny __ext___puiHead;
inline ExtAny __ext___raise_securityfailure;
inline ExtAny __ext___real_0a4fb11e;
inline ExtAny __ext___real_0ac8062864ac6f43;
inline ExtAny __ext___real_358637bd;
inline ExtAny __ext___real_38d1b717;
inline ExtAny __ext___real_3de147ae;
inline ExtAny __ext___real_3e800000;
inline ExtAny __ext___real_3f000000;
inline ExtAny __ext___real_3f170a3d;
inline ExtAny __ext___real_3f400000;
inline ExtAny __ext___real_3f800000;
inline ExtAny __ext___real_3fc0000000000000;
inline ExtAny __ext___real_3fc851eb851eb852;
inline ExtAny __ext___real_3fd0000000000000;
inline ExtAny __ext___real_3fd28f5c28f5c28f;
inline ExtAny __ext___real_3fe0000000000000;
inline ExtAny __ext___real_3fe2e147ae147ae1;
inline ExtAny __ext___real_3fe8000000000000;
inline ExtAny __ext___real_3fe947ae147ae148;
inline ExtAny __ext___real_3ff0000000000000;
inline ExtAny __ext___real_3ff30a3d70a3d70a;
inline ExtAny __ext___real_3ff6d3a06d3a06d4;
inline ExtAny __ext___real_3ff970a3d70a3d71;
inline ExtAny __ext___real_4000000000000000;
inline ExtAny __ext___real_4007eb851eb851ec;
inline ExtAny __ext___real_4008000000000000;
inline ExtAny __ext___real_4010000000000000;
inline ExtAny __ext___real_4014000000000000;
inline ExtAny __ext___real_4017f5c28f5c28f6;
inline ExtAny __ext___real_4020000000000000;
inline ExtAny __ext___real_4024000000000000;
inline ExtAny __ext___real_4034000000000000;
inline ExtAny __ext___real_40400000;
inline ExtAny __ext___real_4049000000000000;
inline ExtAny __ext___real_4052000000000000;
inline ExtAny __ext___real_4059000000000000;
inline ExtAny __ext___real_406fe00000000000;
inline ExtAny __ext___real_41000000;
inline ExtAny __ext___real_416fffffe0000000;
inline ExtAny __ext___real_41f00000;
inline ExtAny __ext___real_41f80000;
inline ExtAny __ext___real_420c0000;
inline ExtAny __ext___real_42440000;
inline ExtAny __ext___real_424c0000;
inline ExtAny __ext___real_42500000;
inline ExtAny __ext___real_42580000;
inline ExtAny __ext___real_425c0000;
inline ExtAny __ext___real_42860000;
inline ExtAny __ext___real_42b20000;
inline ExtAny __ext___real_42b40000;
inline ExtAny __ext___real_42c20000;
inline ExtAny __ext___real_42c60000;
inline ExtAny __ext___real_42ce0000;
inline ExtAny __ext___real_42dc0000;
inline ExtAny __ext___real_42ea0000;
inline ExtAny __ext___real_42f00000;
inline ExtAny __ext___real_42f40000;
inline ExtAny __ext___real_42f60000;
inline ExtAny __ext___real_42fe0000;
inline ExtAny __ext___real_43020000;
inline ExtAny __ext___real_430e0000;
inline ExtAny __ext___real_43110000;
inline ExtAny __ext___real_43160000;
inline ExtAny __ext___real_43220000;
inline ExtAny __ext___real_43340000;
inline ExtAny __ext___real_43480000;
inline ExtAny __ext___real_43550000;
inline ExtAny __ext___real_435c0000;
inline ExtAny __ext___real_435e0000;
inline ExtAny __ext___real_43650000;
inline ExtAny __ext___real_436b0000;
inline ExtAny __ext___real_43870000;
inline ExtAny __ext___real_438c0000;
inline ExtAny __ext___real_43918000;
inline ExtAny __ext___real_43920000;
inline ExtAny __ext___real_43960000;
inline ExtAny __ext___real_43998000;
inline ExtAny __ext___real_43a70000;
inline ExtAny __ext___real_43af8000;
inline ExtAny __ext___real_43b40000;
inline ExtAny __ext___real_749dc5ae;
inline ExtAny __ext___real_75154fdd7f73bf3c;
inline ExtAny __ext___real_7f7fffff;
inline ExtAny __ext___real_bdcccccd;
inline ExtAny __ext___real_bf4ccccd;
inline ExtAny __ext___real_bf800000;
inline ExtAny __ext___real_c0a00000;
inline ExtAny __ext___real_c0e00000;
inline ExtAny __ext___real_c0f86a0000000000;
inline ExtAny __ext___real_c1100000;
inline ExtAny __ext___real_c1200000;
inline ExtAny __ext___real_c1700000;
inline ExtAny __ext___real_c1a00000;
inline ExtAny __ext___real_c1f00000;
inline ExtAny __ext___real_c2700000;
inline ExtAny __ext___real_c3340000;
inline ExtAny __ext___real_c3b40000;
inline ExtAny __ext___report_gsfailure;
inline ExtAny __ext___security_cookie;
inline ExtAny __ext___security_cookie_complement;
inline ExtAny __ext___security_init_cookie;
inline ExtAny __ext___static_f9d3fd79ca2f682a420b2c6fb16ea393a31551b355609de32e1e27d70ca4a672;
inline ExtAny __ext___tailMerge_gdiplus_dll;
inline ExtAny __ext___wargv_exref;
inline ExtAny __ext___wmainCRTStartup;
inline ExtAny __ext___xc_a;
inline ExtAny __ext___xc_z;
inline ExtAny __ext___xi_a;
inline ExtAny __ext___xi_z;
inline ExtAny __ext___xmm_80000000000000008000000000000000;
inline ExtAny __ext__afxInitAppState;
inline ExtAny __ext__bStack_50;
inline ExtAny __ext__bStack_60;
inline ExtAny __ext__bad_alloc_Message;
inline ExtAny __ext__c_selectRect;
inline ExtAny __ext__c_undoRect;
inline ExtAny __ext__c_zoomRect;
inline ExtAny __ext__commode_exref;
inline ExtAny __ext__dowildcard;
inline ExtAny __ext__dynamic_atexit_destructor_for__bitmapHorizBorder__;
inline ExtAny __ext__dynamic_atexit_destructor_for__bitmapVertBorder__;
inline ExtAny __ext__dynamic_atexit_destructor_for__brushHorizBorder__;
inline ExtAny __ext__dynamic_atexit_destructor_for__brushVertBorder__;
inline ExtAny __ext__dynamic_atexit_destructor_for__classic_locale__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_BezierTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_BrushTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_CaligraphicBrush135DegreeTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_CaligraphicBrush45DegreeTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_CrayonTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_LineTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_MarkerTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_NaturalPencilTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_OilTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_PencilTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_PolygonTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeCloudCalloutTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeDiamondTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeDownArrowTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeEllipseTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeFivePointStarTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeFourPointStarTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeHeartTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeHexagonTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeLeftArrowTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeLightningTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeOvalCalloutTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapePentagonTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeRectTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeRightArrowTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeRightTriangleTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeRoundRectCalloutTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeRoundRectTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeSixPointStarTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeTriangleTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_ShapeUpArrowTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_TextTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_WaterColorTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_airBrushTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_bmapDragHandle2__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_bmapDragHandle__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_brSelectHorz__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_brSelectVert__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_eraserTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_floodTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_freehandselectTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_pickColorTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_processLocalData__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_selectTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_threadFailureCallbacks__;
inline ExtAny __ext__dynamic_atexit_destructor_for__g_zoomTool__;
inline ExtAny __ext__dynamic_atexit_destructor_for__init_atexit__;
inline ExtAny __ext__dynamic_atexit_destructor_for__initlocks__;
inline ExtAny __ext__dynamic_atexit_destructor_for__m_bmSelectHorz__;
inline ExtAny __ext__dynamic_atexit_destructor_for__m_bmSelectVert__;
inline ExtAny __ext__dynamic_atexit_destructor_for__s_pKeyboardControlMap__;
inline ExtAny __ext__dynamic_atexit_destructor_for__szClass__;
inline ExtAny __ext__dynamic_atexit_destructor_for__theApp__;
inline ExtAny __ext__dynamic_atexit_destructor_for__theBackupBrush__;
inline ExtAny __ext__dynamic_atexit_destructor_for__theImgBrush__;
inline ExtAny __ext__dynamic_atexit_destructor_for__theUndo__;
inline ExtAny __ext__eh_vector_destructor_iterator_;
inline ExtAny __ext__exception;
inline ExtAny __ext__fmode_exref;
inline ExtAny __ext__func_5014;
inline ExtAny __ext__func_bool_FailureInfo_ptr;
inline ExtAny __ext__func_int_void_ptr;
inline ExtAny __ext__func_long;
inline ExtAny __ext__func_long_void_ptr_void_ptr;
inline ExtAny __ext__func_uchar;
inline ExtAny __ext__func_void;
inline ExtAny __ext__func_void_FailureInfo_ptr;
inline ExtAny __ext__func_void__EXCEPTION_RECORD_ptr__CONTEXT_ptr_ulong;
inline ExtAny __ext__func_void_void_ptr;
inline ExtAny __ext__g_BezierTool;
inline ExtAny __ext__g_BrushTool;
inline ExtAny __ext__g_CaligraphicBrush135DegreeTool;
inline ExtAny __ext__g_CaligraphicBrush45DegreeTool;
inline ExtAny __ext__g_CrayonTool;
inline ExtAny __ext__g_LineTool;
inline ExtAny __ext__g_MarkerTool;
inline ExtAny __ext__g_NaturalPencilTool;
inline ExtAny __ext__g_OilTool;
inline ExtAny __ext__g_PencilTool;
inline ExtAny __ext__g_PolygonTool;
inline ExtAny __ext__g_ShapeCloudCalloutTool;
inline ExtAny __ext__g_ShapeDiamondTool;
inline ExtAny __ext__g_ShapeDownArrowTool;
inline ExtAny __ext__g_ShapeEllipseTool;
inline ExtAny __ext__g_ShapeFivePointStarTool;
inline ExtAny __ext__g_ShapeFourPointStarTool;
inline ExtAny __ext__g_ShapeHeartTool;
inline ExtAny __ext__g_ShapeHexagonTool;
inline ExtAny __ext__g_ShapeLeftArrowTool;
inline ExtAny __ext__g_ShapeLightningTool;
inline ExtAny __ext__g_ShapeOvalCalloutTool;
inline ExtAny __ext__g_ShapePentagonTool;
inline ExtAny __ext__g_ShapeRectTool;
inline ExtAny __ext__g_ShapeRightArrowTool;
inline ExtAny __ext__g_ShapeRightTriangleTool;
inline ExtAny __ext__g_ShapeRoundRectCalloutTool;
inline ExtAny __ext__g_ShapeRoundRectTool;
inline ExtAny __ext__g_ShapeSixPointStarTool;
inline ExtAny __ext__g_ShapeTriangleTool;
inline ExtAny __ext__g_ShapeUpArrowTool;
inline ExtAny __ext__g_TextTool;
inline ExtAny __ext__g_WaterColorTool;
inline ExtAny __ext__g_airBrushTool;
inline ExtAny __ext__g_defaultTileGridSize;
inline ExtAny __ext__g_eraserTool;
inline ExtAny __ext__g_floodTool;
inline ExtAny __ext__g_freehandselectTool;
inline ExtAny __ext__g_pickColorTool;
inline ExtAny __ext__g_selectTool;
inline ExtAny __ext__g_wil_details_apiRecordFeatureUsage;
inline ExtAny __ext__g_wil_details_apiSubscribeFeatureStateChangeNotification;
inline ExtAny __ext__g_wil_details_apiUnsubscribeFeatureStateChangeNotification;
inline ExtAny __ext__g_zoomTool;
inline ExtAny __ext__get_image_app_type;
inline ExtAny __ext__iRam00000001400dea80;
inline ExtAny __ext__id;
inline ExtAny __ext__invalid_parameter;
inline ExtAny __ext__load_config_used;
inline ExtAny __ext__local_res18;
inline ExtAny __ext__local_res8;
inline ExtAny __ext__m_drawRect;
inline ExtAny __ext__mti;
inline ExtAny __ext__newmode;
inline ExtAny __ext__onexit_t;
inline ExtAny __ext__p0;
inline ExtAny __ext__param_11;
inline ExtAny __ext__param_9;
inline ExtAny __ext__rcDragBrush;
inline ExtAny __ext__struct_19;
inline ExtAny __ext__struct_22;
inline ExtAny __ext__tagpropertykey;
inline ExtAny __ext__theApp;
inline ExtAny __ext__theUndo;
inline ExtAny __ext__tlgEnableCallback;
inline ExtAny __ext__tlgProvider_t;
inline ExtAny __ext__tlgWrapSz;
inline ExtAny __ext__tlgWrapperByRef;
inline ExtAny __ext__tlgWrapperByVal;
inline ExtAny __ext__tlgWriteTemplate;
inline ExtAny __ext__tlgWriteTransfer_EventWriteTransfer;
inline ExtAny __ext__tls_index;
inline ExtAny __ext__tokenizeW;
inline ExtAny __ext__uStack_70;
inline ExtAny __ext__uStack_80;
inline ExtAny __ext__vbase_destructor_;
inline ExtAny __ext__vbtable_;
inline ExtAny __ext__vbtable__for__std__basic_istream__;
inline ExtAny __ext__vftable_;
inline ExtAny __ext__vftable__for__CAppletStatusBar__;
inline ExtAny __ext__vftable__for__CFrameWnd__;
inline ExtAny __ext__vftable__for__CView__;
inline ExtAny __ext__vftable__for__CWinApp__;
inline ExtAny __ext__vftable__for__CWnd__;
inline ExtAny __ext__vftable__for__IAppGalleryService__;
inline ExtAny __ext__vftable__for__IAppRibbonService__;
inline ExtAny __ext__vftable__for__IDeltaInputListener__;
inline ExtAny __ext__vftable__for__IPaintImageUtilities__;
inline ExtAny __ext__vftable__for__IPaintListener__;
inline ExtAny __ext__vftable__for__IUIRibbonService__;
inline ExtAny __ext__vftable__for__IUnknown__;
inline ExtAny __ext__vftable__for__IWiaDataCallback__;
inline ExtAny __ext__vftable__for__IZoomListener__;
inline ExtAny __ext__vftable__for__Microsoft__WRL__Details__ImplementsHelper__;
inline ExtAny __ext__vftable__for__Windows__Foundation__IAsyncOperationCompletedHandler__;
inline ExtAny __ext__wcmdln_exref;
inline ExtAny __ext__wsetargv;
inline ExtAny __ext_a;
inline ExtAny __ext_a3b9;
inline ExtAny __ext_aBStackX_20;
inline ExtAny __ext_aCStack_60;
inline ExtAny __ext_aCStack_78;
inline ExtAny __ext_aCStack_88;
inline ExtAny __ext_aPStack_3f;
inline ExtAny __ext_aWStackX_10;
inline ExtAny __ext_abort;
inline ExtAny __ext_acStack_137;
inline ExtAny __ext_accesory;
inline ExtAny __ext_aiStackX_10;
inline ExtAny __ext_alStack_e8;
inline ExtAny __ext_allocator;
inline ExtAny __ext_append;
inline ExtAny __ext_apribbon;
inline ExtAny __ext_as;
inline ExtAny __ext_assign;
inline ExtAny __ext_at;
inline ExtAny __ext_atan2;
inline ExtAny __ext_atan2f;
inline ExtAny __ext_atexit;
inline ExtAny __ext_auStackX_10;
inline ExtAny __ext_auStackX_18;
inline ExtAny __ext_auStackX_8;
inline ExtAny __ext_auStackY_108;
inline ExtAny __ext_auStackY_1088;
inline ExtAny __ext_auStackY_128;
inline ExtAny __ext_auStackY_1338;
inline ExtAny __ext_auStackY_138;
inline ExtAny __ext_auStackY_148;
inline ExtAny __ext_auStackY_1538;
inline ExtAny __ext_auStackY_158;
inline ExtAny __ext_auStackY_168;
inline ExtAny __ext_auStackY_178;
inline ExtAny __ext_auStackY_198;
inline ExtAny __ext_auStackY_1a8;
inline ExtAny __ext_auStackY_1b8;
inline ExtAny __ext_auStackY_1d8;
inline ExtAny __ext_auStackY_1e8;
inline ExtAny __ext_auStackY_1f8;
inline ExtAny __ext_auStackY_248;
inline ExtAny __ext_auStackY_268;
inline ExtAny __ext_auStackY_278;
inline ExtAny __ext_auStackY_288;
inline ExtAny __ext_auStackY_298;
inline ExtAny __ext_auStackY_2a8;
inline ExtAny __ext_auStackY_2b8;
inline ExtAny __ext_auStackY_2c8;
inline ExtAny __ext_auStackY_2e8;
inline ExtAny __ext_auStackY_308;
inline ExtAny __ext_auStackY_318;
inline ExtAny __ext_auStackY_418;
inline ExtAny __ext_auStackY_498;
inline ExtAny __ext_auStackY_4a8;
inline ExtAny __ext_auStackY_4b8;
inline ExtAny __ext_auStackY_528;
inline ExtAny __ext_auStackY_538;
inline ExtAny __ext_auStackY_558;
inline ExtAny __ext_auStackY_58;
inline ExtAny __ext_auStackY_608;
inline ExtAny __ext_auStackY_68;
inline ExtAny __ext_auStackY_78;
inline ExtAny __ext_auStackY_88;
inline ExtAny __ext_auStackY_888;
inline ExtAny __ext_auStackY_8a8;
inline ExtAny __ext_auStackY_98;
inline ExtAny __ext_auStackY_a8;
inline ExtAny __ext_auStackY_b8;
inline ExtAny __ext_auStackY_c8;
inline ExtAny __ext_auStackY_d8;
inline ExtAny __ext_auStackY_e8;
inline ExtAny __ext_auStackY_f58;
inline ExtAny __ext_auStackY_f8;
inline ExtAny __ext_auStack_108;
inline ExtAny __ext_auStack_118;
inline ExtAny __ext_auStack_12a;
inline ExtAny __ext_auStack_1438;
inline ExtAny __ext_auStack_148;
inline ExtAny __ext_auStack_158;
inline ExtAny __ext_auStack_168;
inline ExtAny __ext_auStack_188;
inline ExtAny __ext_auStack_1e8;
inline ExtAny __ext_auStack_1f8;
inline ExtAny __ext_auStack_20;
inline ExtAny __ext_auStack_248;
inline ExtAny __ext_auStack_258;
inline ExtAny __ext_auStack_278;
inline ExtAny __ext_auStack_28;
inline ExtAny __ext_auStack_288;
inline ExtAny __ext_auStack_294;
inline ExtAny __ext_auStack_298;
inline ExtAny __ext_auStack_2c8;
inline ExtAny __ext_auStack_2e8;
inline ExtAny __ext_auStack_3c8;
inline ExtAny __ext_auStack_458;
inline ExtAny __ext_auStack_470;
inline ExtAny __ext_auStack_48;
inline ExtAny __ext_auStack_488;
inline ExtAny __ext_auStack_4a8;
inline ExtAny __ext_auStack_4b8;
inline ExtAny __ext_auStack_4e8;
inline ExtAny __ext_auStack_58;
inline ExtAny __ext_auStack_68;
inline ExtAny __ext_auStack_78;
inline ExtAny __ext_auStack_80;
inline ExtAny __ext_auStack_88;
inline ExtAny __ext_auStack_888;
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
inline ExtAny __ext_auVar6;
inline ExtAny __ext_auto_ptr;
inline ExtAny __ext_b;
inline ExtAny __ext_bIgnoreMouse;
inline ExtAny __ext_bStack_50;
inline ExtAny __ext_bStack_60;
inline ExtAny __ext_bad_alloc_bad_alloc;
inline ExtAny __ext_basic_ios;
inline ExtAny __ext_basic_iostream;
inline ExtAny __ext_basic_istream;
inline ExtAny __ext_basic_istream_Ipfx;
inline ExtAny __ext_basic_istream_vftable;
inline ExtAny __ext_basic_istringstream;
inline ExtAny __ext_basic_ostream;
inline ExtAny __ext_basic_ostream_flush;
inline ExtAny __ext_basic_ostream_vftable;
inline ExtAny __ext_basic_ostringstream;
inline ExtAny __ext_basic_streambuf;
inline ExtAny __ext_basic_streambuf_snextc;
inline ExtAny __ext_basic_string;
inline ExtAny __ext_basic_string_assign;
inline ExtAny __ext_basic_stringbuf;
inline ExtAny __ext_basic_stringstream;
inline ExtAny __ext_biBitCount;
inline ExtAny __ext_biClrImportant;
inline ExtAny __ext_biClrUsed;
inline ExtAny __ext_biCompression;
inline ExtAny __ext_biHeight;
inline ExtAny __ext_biPlanes;
inline ExtAny __ext_biSize;
inline ExtAny __ext_biSizeImage;
inline ExtAny __ext_biWidth;
inline ExtAny __ext_biXPelsPerMeter;
inline ExtAny __ext_biYPelsPerMeter;
inline ExtAny __ext_bmiColors;
inline ExtAny __ext_bmiHeader;
inline ExtAny __ext_bmp;
inline ExtAny __ext_bottom;
inline ExtAny __ext_branches;
inline ExtAny __ext_bwColorsDef;
inline ExtAny __ext_c;
inline ExtAny __ext_cEntries;
inline ExtAny __ext_cEntries_00;
inline ExtAny __ext_cFileName;
inline ExtAny __ext_cLines;
inline ExtAny __ext_cWidth;
inline ExtAny __ext_c_bDragging;
inline ExtAny __ext_c_dragState;
inline ExtAny __ext_c_pCurrentImgTool;
inline ExtAny __ext_c_pHeadImgTool;
inline ExtAny __ext_c_pImgWnd;
inline ExtAny __ext_c_pImgWndCur;
inline ExtAny __ext_c_pPreviousImgTool;
inline ExtAny __ext_c_pResizeDragger;
inline ExtAny __ext_c_selectRect;
inline ExtAny __ext_c_selectRect_4;
inline ExtAny __ext_c_undoRect;
inline ExtAny __ext_c_zoomRect;
inline ExtAny __ext_call;
inline ExtAny __ext_caller;
inline ExtAny __ext_cb;
inline ExtAny __ext_cbSize;
inline ExtAny __ext_cfFormat;
inline ExtAny __ext_ciACP;
inline ExtAny __ext_ciCharset;
inline ExtAny __ext_classCAirBrushTool;
inline ExtAny __ext_classCAttrEdit;
inline ExtAny __ext_classCBitmapObj;
inline ExtAny __ext_classCColors;
inline ExtAny __ext_classCEraserTool;
inline ExtAny __ext_classCFloatThumbNailView;
inline ExtAny __ext_classCFloodTool;
inline ExtAny __ext_classCFrameWnd_exref;
inline ExtAny __ext_classCFreehandSelectTool;
inline ExtAny __ext_classCFullScreenThumbNailView;
inline ExtAny __ext_classCImgWnd;
inline ExtAny __ext_classCMemoryException_exref;
inline ExtAny __ext_classCMiniFrmWnd;
inline ExtAny __ext_classCObject_exref;
inline ExtAny __ext_classCOleServerDoc_exref;
inline ExtAny __ext_classCOleServerItem_exref;
inline ExtAny __ext_classCPBDoc;
inline ExtAny __ext_classCPBFrame;
inline ExtAny __ext_classCPBSrvrItem;
inline ExtAny __ext_classCPBView;
inline ExtAny __ext_classCPaintDC_exref;
inline ExtAny __ext_classCPaintPreviewView;
inline ExtAny __ext_classCPaintToolProxy;
inline ExtAny __ext_classCPickColorTool;
inline ExtAny __ext_classCPreviewView_exref;
inline ExtAny __ext_classCPrintDialog_exref;
inline ExtAny __ext_classCPrintResObj;
inline ExtAny __ext_classCRulerBar;
inline ExtAny __ext_classCRulerFiller;
inline ExtAny __ext_classCSelectTool;
inline ExtAny __ext_classCStatBar;
inline ExtAny __ext_classCStatusBar_exref;
inline ExtAny __ext_classCTedit;
inline ExtAny __ext_classCTextTool;
inline ExtAny __ext_classCThumbNailView;
inline ExtAny __ext_classCUndoBmObj;
inline ExtAny __ext_classCUserException_exref;
inline ExtAny __ext_classCView_exref;
inline ExtAny __ext_classCWnd_exref;
inline ExtAny __ext_classCZoomTool;
inline ExtAny __ext_classC_PrintDialogEx;
inline ExtAny __ext_class_CAttributeValue__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_CFlipStateChangeArg__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_COperation__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_CPBApp__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_CPBFrame__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_CPointStateChangeArg__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_CRectStateChangeArg__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_CRefAttributeValue__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_CRotateStateChangeArg__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_CStateChangeArgs__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_CWinApp__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_CWnd__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_PGS__PGSBrush__RTTI_Type_Descriptor_;
inline ExtAny __ext_class_PGS__PGSTextureBrush__RTTI_Type_Descriptor_;
inline __Opaque __ext_clientSite;
inline ExtAny __ext_color;
inline ExtAny __ext_color1;
inline ExtAny __ext_color2;
inline ExtAny __ext_colorColors16;
inline ExtAny __ext_colorColorsDef;
inline ExtAny __ext_color_00;
inline ExtAny __ext_color_01;
inline ExtAny __ext_common;
inline ExtAny __ext_cosf;
inline ExtAny __ext_cpp;
inline ExtAny __ext_crLeft;
inline ExtAny __ext_crRight;
inline ExtAny __ext_crTrans;
inline ExtAny __ext_ctype;
inline ExtAny __ext_ctype_vftable;
inline ExtAny __ext_cx;
inline ExtAny __ext_cxContact;
inline ExtAny __ext_cxRubberWidth;
inline ExtAny __ext_cy;
inline ExtAny __ext_cyContact;
inline ExtAny __ext_cyRubberHeight;
inline ExtAny __ext_cy_00;
inline ExtAny __ext_d;
inline ExtAny __ext_dStack_18;
inline ExtAny __ext_dStack_58;
inline ExtAny __ext_dStack_60;
inline ExtAny __ext_deallocate;
inline ExtAny __ext_decimal_point;
inline ExtAny __ext_deque;
inline ExtAny __ext_details_CloseHandle;
inline ExtAny __ext_details_GetLastErrorFailHr;
inline ExtAny __ext_details_LogStringPrintf;
inline ExtAny __ext_details_ReleaseMutex;
inline ExtAny __ext_details_StringCchPrintfA;
inline ExtAny __ext_details_WriteResultString;
inline ExtAny __ext_details_abi_ProcessLocalStorageData_Release;
inline ExtAny __ext_details_abi_g_pProcessLocalData;
inline ExtAny __ext_details_g_pfnDllShutdownInProgress;
inline ExtAny __ext_details_g_pfnRethrow;
inline ExtAny __ext_details_g_pfnRtlDisownModuleHeapAllocation;
inline ExtAny __ext_details_g_pfnThrowResultException;
inline ExtAny __ext_details_g_processShutdownInProgress;
inline ExtAny __ext_details_g_resultMessageCallbackSet;
inline ExtAny __ext_details_in1diag3_FailFastImmediate_Unexpected;
inline ExtAny __ext_details_in1diag3_FailFast_Unexpected;
inline ExtAny __ext_details_in1diag3_Return_GetLastError;
inline ExtAny __ext_details_in1diag3_Return_Hr;
inline ExtAny __ext_details_shared_buffer_create;
inline ExtAny __ext_dll;
inline ExtAny __ext_dmul;
inline ExtAny __ext_does;
inline __Opaque __ext_dsBuffer;
inline ExtAny __ext_dwBlock;
inline ExtAny __ext_dwBytes;
inline ExtAny __ext_dwErrCode;
inline ExtAny __ext_dwExtraInfo;
inline ExtAny __ext_dwFileAttributes;
inline ExtAny __ext_dwFlags;
inline ExtAny __ext_dwHighDateTime;
inline ExtAny __ext_dwHoverTime;
inline ExtAny __ext_dwID;
inline ExtAny __ext_dwIndex;
inline ExtAny __ext_dwLowDateTime;
inline ExtAny __ext_dwMajorVersion;
inline ExtAny __ext_dwMask;
inline ExtAny __ext_dwNewLong;
inline ExtAny __ext_dwOSVersionInfoSize;
inline ExtAny __ext_dwPingInterval;
inline ExtAny __ext_dwSize;
inline ExtAny __ext_dwTime;
inline ExtAny __ext_dwWant;
inline ExtAny __ext_dwlConditionMask;
inline ExtAny __ext_dx;
inline ExtAny __ext_dy;
inline ExtAny __ext_e_lfanew;
inline ExtAny __ext_e_magic;
inline ExtAny __ext_e_program;
inline ExtAny __ext_e_res_4_;
inline __Opaque __ext_edpapphelper;
inline ExtAny __ext_erase;
inline ExtAny __ext_error;
inline ExtAny __ext_exception_exception;
inline ExtAny __ext_extraout_EAX;
inline ExtAny __ext_extraout_XMM0_Qa;
inline ExtAny __ext_extraout_XMM0_Qa_00;
inline ExtAny __ext_extraout_XMM0_Qa_01;
inline ExtAny __ext_extraout_var;
inline ExtAny __ext_f;
inline ExtAny __ext_fDraggingBrush;
inline ExtAny __ext_fStackX_1c;
inline ExtAny __ext_fStack_114;
inline ExtAny __ext_fStack_11c;
inline ExtAny __ext_fStack_124;
inline ExtAny __ext_facet_vftable;
inline ExtAny __ext_failed;
inline ExtAny __ext_failure_failure;
inline ExtAny __ext_field1_0x8;
inline ExtAny __ext_field_0x4;
inline ExtAny __ext_find;
inline ExtAny __ext_flush;
inline ExtAny __ext_fontFace;
inline ExtAny __ext_free;
inline ExtAny __ext_fs;
inline ExtAny __ext_fsUsb;
inline ExtAny __ext_function;
inline ExtAny __ext_g_BezierTool;
inline ExtAny __ext_g_BrushTool;
inline ExtAny __ext_g_CaligraphicBrush135DegreeTool;
inline ExtAny __ext_g_CaligraphicBrush45DegreeTool;
inline ExtAny __ext_g_CrayonTool;
inline ExtAny __ext_g_LineTool;
inline ExtAny __ext_g_MarkerTool;
inline ExtAny __ext_g_NaturalPencilTool;
inline ExtAny __ext_g_OilTool;
inline ExtAny __ext_g_PencilTool;
inline ExtAny __ext_g_PolygonTool;
inline ExtAny __ext_g_ShapeCloudCalloutTool;
inline ExtAny __ext_g_ShapeDiamondTool;
inline ExtAny __ext_g_ShapeDownArrowTool;
inline ExtAny __ext_g_ShapeEllipseTool;
inline ExtAny __ext_g_ShapeFivePointStarTool;
inline ExtAny __ext_g_ShapeFourPointStarTool;
inline ExtAny __ext_g_ShapeHeartTool;
inline ExtAny __ext_g_ShapeHexagonTool;
inline ExtAny __ext_g_ShapeLeftArrowTool;
inline ExtAny __ext_g_ShapeLightningTool;
inline ExtAny __ext_g_ShapeOvalCalloutTool;
inline ExtAny __ext_g_ShapePentagonTool;
inline ExtAny __ext_g_ShapeRectTool;
inline ExtAny __ext_g_ShapeRightArrowTool;
inline ExtAny __ext_g_ShapeRightTriangleTool;
inline ExtAny __ext_g_ShapeRoundRectCalloutTool;
inline ExtAny __ext_g_ShapeRoundRectTool;
inline ExtAny __ext_g_ShapeSixPointStarTool;
inline ExtAny __ext_g_ShapeTriangleTool;
inline ExtAny __ext_g_ShapeUpArrowTool;
inline ExtAny __ext_g_TextTool;
inline ExtAny __ext_g_WaterColorTool;
inline ExtAny __ext_g_airBrushTool;
inline ExtAny __ext_g_bBrushVisible;
inline ExtAny __ext_g_bCustomBrush;
inline ExtAny __ext_g_bDefaultTileGrid;
inline ExtAny __ext_g_bDriverCanStretch;
inline ExtAny __ext_g_bmapDragHandle;
inline ExtAny __ext_g_bmapDragHandle2;
inline ExtAny __ext_g_brSelectHorz;
inline ExtAny __ext_g_brSelectVert;
inline ExtAny __ext_g_eraserTool;
inline ExtAny __ext_g_floodTool;
inline ExtAny __ext_g_freehandselectTool;
inline ExtAny __ext_g_hUndoImgBitmap;
inline ExtAny __ext_g_pColors;
inline ExtAny __ext_g_pDragBrushWnd;
inline ExtAny __ext_g_pMouseImgWnd;
inline ExtAny __ext_g_pProcessLocalData;
inline ExtAny __ext_g_pStatBarWnd;
inline ExtAny __ext_g_pThreadFailureCallbacks;
inline ExtAny __ext_g_pfnGetContextAndNotifyFailure;
inline ExtAny __ext_g_pfnRaiseFailFastException;
inline ExtAny __ext_g_pfnResultFromCaughtException;
inline ExtAny __ext_g_pfnResultFromCaughtExceptionInternal;
inline ExtAny __ext_g_pfnResultFromCaughtException_CppWinRt;
inline ExtAny __ext_g_pfnResultFromCaughtException_WinRt;
inline ExtAny __ext_g_pfnResultLoggingCallback;
inline ExtAny __ext_g_pfnRethrow;
inline ExtAny __ext_g_pfnThrowPlatformException;
inline ExtAny __ext_g_pfnThrowResultException;
inline ExtAny __ext_g_pfnWilFailFast;
inline ExtAny __ext_g_pickColorTool;
inline ExtAny __ext_g_processLocalData;
inline ExtAny __ext_g_selectTool;
inline ExtAny __ext_g_threadFailureCallbacks;
inline ExtAny __ext_g_zoomTool;
inline __Opaque __ext_gdi32;
inline ExtAny __ext_ghInstGDI32;
inline ExtAny __ext_grAttrs;
inline ExtAny __ext_grouping;
inline ExtAny __ext_h;
inline ExtAny __ext_hBitmap;
inline ExtAny __ext_hCursor;
inline ExtAny __ext_hDC;
inline ExtAny __ext_hDest;
inline ExtAny __ext_hEvent;
inline ExtAny __ext_hFile;
inline ExtAny __ext_hFile_00;
inline ExtAny __ext_hFindFile;
inline ExtAny __ext_hFindStream;
inline ExtAny __ext_hHandle;
inline ExtAny __ext_hHeap;
inline ExtAny __ext_hIcon;
inline ExtAny __ext_hInstance;
inline ExtAny __ext_hKey;
inline ExtAny __ext_hLibModule;
inline ExtAny __ext_hMem;
inline ExtAny __ext_hMem_00;
inline ExtAny __ext_hMetaFilePict;
inline ExtAny __ext_hModule;
inline ExtAny __ext_hMonitor;
inline ExtAny __ext_hObject;
inline ExtAny __ext_hPal;
inline ExtAny __ext_hPal_00;
inline ExtAny __ext_hProcess;
inline ExtAny __ext_hResData;
inline ExtAny __ext_hResInfo;
inline ExtAny __ext_hRubberBM;
inline ExtAny __ext_hRubberDC;
inline ExtAny __ext_hSource;
inline ExtAny __ext_hWnd;
inline ExtAny __ext_h_00;
inline ExtAny __ext_h_01;
inline ExtAny __ext_h_02;
inline ExtAny __ext_handle;
inline ExtAny __ext_hbr;
inline ExtAny __ext_hbrBackground;
inline ExtAny __ext_hdc;
inline ExtAny __ext_hdc_00;
inline ExtAny __ext_hi;
inline ExtAny __ext_himl;
inline ExtAny __ext_ho;
inline ExtAny __ext_hs;
inline ExtAny __ext_hwnd;
inline ExtAny __ext_hwndOwner;
inline ExtAny __ext_hwndTrack;
inline ExtAny __ext_hyperlink;
inline ExtAny __ext_i;
inline ExtAny __ext_iMode;
inline ExtAny __ext_iStackX_14;
inline ExtAny __ext_iStackX_1c;
inline ExtAny __ext_iStackX_24;
inline ExtAny __ext_iStackX_c;
inline ExtAny __ext_iStack_10;
inline ExtAny __ext_iStack_14;
inline ExtAny __ext_iStack_17c;
inline ExtAny __ext_iStack_34;
inline ExtAny __ext_iStack_3c;
inline ExtAny __ext_iStack_40;
inline ExtAny __ext_iStack_44;
inline ExtAny __ext_iStack_48c;
inline ExtAny __ext_iStack_490;
inline ExtAny __ext_iStack_494;
inline ExtAny __ext_iStack_4c;
inline ExtAny __ext_iStack_54;
inline ExtAny __ext_iStack_5c;
inline ExtAny __ext_iStack_60;
inline ExtAny __ext_iStack_64;
inline ExtAny __ext_iStack_68;
inline ExtAny __ext_iStack_6c;
inline ExtAny __ext_iStack_74;
inline ExtAny __ext_iStack_8c;
inline ExtAny __ext_iStack_90;
inline ExtAny __ext_iStack_94;
inline ExtAny __ext_iStack_98;
inline ExtAny __ext_iStack_9c;
inline ExtAny __ext_iStack_a4;
inline ExtAny __ext_iStack_c;
inline ExtAny __ext_iStack_c4;
inline ExtAny __ext_in1diag3_FailFast_GetLastError;
inline ExtAny __ext_in_EDX;
inline ExtAny __ext_in_R8;
inline ExtAny __ext_in_R8B;
inline ExtAny __ext_in_R8D;
inline ExtAny __ext_in_R9;
inline ExtAny __ext_in_R9B;
inline ExtAny __ext_in_R9D;
inline ExtAny __ext_in_RAX;
inline ExtAny __ext_in_RCX;
inline ExtAny __ext_in_RDX;
inline ExtAny __ext_in_XMM1_Da;
inline ExtAny __ext_in_XMM1_Db;
inline ExtAny __ext_in_XMM1_Qa;
inline ExtAny __ext_in_XMM2_Qa;
inline ExtAny __ext_in_register_0000000c;
inline ExtAny __ext_in_register_00000011;
inline ExtAny __ext_in_register_00000014;
inline ExtAny __ext_in_register_00000081;
inline ExtAny __ext_in_register_00000084;
inline ExtAny __ext_in_register_0000008c;
inline ExtAny __ext_in_stack_00000028;
inline ExtAny __ext_in_stack_0000002c;
inline ExtAny __ext_in_stack_00000030;
inline ExtAny __ext_in_stack_00000031;
inline ExtAny __ext_in_stack_00000038;
inline ExtAny __ext_in_stack_ffffffffffffeb10;
inline ExtAny __ext_in_stack_ffffffffffffeb20;
inline ExtAny __ext_in_stack_ffffffffffffeb30;
inline ExtAny __ext_in_stack_fffffffffffffd58;
inline ExtAny __ext_in_stack_fffffffffffffd60;
inline ExtAny __ext_in_stack_fffffffffffffd68;
inline ExtAny __ext_in_stack_fffffffffffffdd8;
inline ExtAny __ext_in_stack_fffffffffffffde8;
inline ExtAny __ext_in_stack_fffffffffffffe38;
inline ExtAny __ext_in_stack_fffffffffffffe70;
inline ExtAny __ext_in_stack_fffffffffffffe78;
inline ExtAny __ext_in_stack_fffffffffffffeb0;
inline ExtAny __ext_in_stack_fffffffffffffeb8;
inline ExtAny __ext_in_stack_fffffffffffffec4;
inline ExtAny __ext_in_stack_fffffffffffffecc;
inline ExtAny __ext_in_stack_fffffffffffffef0;
inline ExtAny __ext_in_stack_ffffffffffffff00;
inline ExtAny __ext_in_stack_ffffffffffffff08;
inline ExtAny __ext_in_stack_ffffffffffffff10;
inline ExtAny __ext_in_stack_ffffffffffffff20;
inline ExtAny __ext_in_stack_ffffffffffffff28;
inline ExtAny __ext_in_stack_ffffffffffffff38;
inline ExtAny __ext_in_stack_ffffffffffffff50;
inline ExtAny __ext_in_stack_ffffffffffffff58;
inline ExtAny __ext_in_stack_ffffffffffffff60;
inline ExtAny __ext_in_stack_ffffffffffffff68;
inline ExtAny __ext_in_stack_ffffffffffffff70;
inline ExtAny __ext_in_stack_ffffffffffffff7c;
inline ExtAny __ext_in_stack_ffffffffffffff80;
inline ExtAny __ext_in_stack_ffffffffffffff88;
inline ExtAny __ext_in_stack_ffffffffffffff90;
inline ExtAny __ext_in_stack_ffffffffffffff98;
inline ExtAny __ext_in_stack_ffffffffffffffa0;
inline ExtAny __ext_in_stack_ffffffffffffffa8;
inline ExtAny __ext_in_stack_ffffffffffffffb8;
inline ExtAny __ext_in_stack_ffffffffffffffc0;
inline ExtAny __ext_in_stack_ffffffffffffffc8;
inline ExtAny __ext_in_stack_ffffffffffffffd0;
inline ExtAny __ext_in_stack_ffffffffffffffd8;
inline ExtAny __ext_in_stack_ffffffffffffffdc;
inline ExtAny __ext_in_stack_ffffffffffffffe0;
inline ExtAny __ext_in_stack_ffffffffffffffe8;
inline ExtAny __ext_in_stack_fffffffffffffff0;
inline ExtAny __ext_inc;
inline ExtAny __ext_indirect;
inline __Opaque __ext_inplaceSite;
inline ExtAny __ext_insert;
inline ExtAny __ext_int7;
inline ExtAny __ext_interfaceMap;
inline ExtAny __ext_interfaceMap_exref;
inline ExtAny __ext_internal;
inline ExtAny __ext_intl;
inline ExtAny __ext_invalid;
inline ExtAny __ext_ios_base_Ios_base_dtor;
inline ExtAny __ext_ios_base_badbit;
inline ExtAny __ext_ios_base_clear;
inline ExtAny __ext_ios_base_eofbit;
inline ExtAny __ext_ios_base_failbit;
inline ExtAny __ext_ios_base_vftable;
inline ExtAny __ext_istreambuf_iterator;
inline ExtAny __ext_iterator_operator;
inline ExtAny __ext_joined_r0x000140040219;
inline ExtAny __ext_joined_r0x0001400633d5;
inline ExtAny __ext_jump;
inline ExtAny __ext_jumptable;
inline __Opaque __ext_kernelbase;
inline ExtAny __ext_ki;
inline ExtAny __ext_krgPropertyKeys;
inline ExtAny __ext_lParam;
inline ExtAny __ext_lStack_158;
inline ExtAny __ext_lStack_1e0;
inline ExtAny __ext_lStack_40;
inline ExtAny __ext_lStack_88;
inline ExtAny __ext_lStack_b8;
inline ExtAny __ext_lStack_e8;
inline ExtAny __ext_lStructSize;
inline ExtAny __ext_lambda_840280a4200089b667180fde9380d5d4;
inline ExtAny __ext_lambda_e25e1c567e504803b16d89f062b9d0ce;
inline ExtAny __ext_lambda_invoker_cdecl;
inline ExtAny __ext_left;
inline ExtAny __ext_length_error_length_error;
inline ExtAny __ext_lfCharSet;
inline ExtAny __ext_lfEscapement;
inline ExtAny __ext_lfFaceName;
inline ExtAny __ext_lfOrientation;
inline ExtAny __ext_list;
inline ExtAny __ext_lnk;
inline ExtAny __ext_locale_Getgloballocale;
inline ExtAny __ext_locale_Init;
inline ExtAny __ext_locale_facet_facet_Register;
inline ExtAny __ext_locale_facet_vftable;
inline ExtAny __ext_locale_id_Id_cnt;
inline ExtAny __ext_locale_locale;
inline ExtAny __ext_logic_error_logic_error;
inline ExtAny __ext_logic_error_vftable;
inline ExtAny __ext_lpAddress;
inline ExtAny __ext_lpBuffer;
inline ExtAny __ext_lpCmdLine;
inline ExtAny __ext_lpCriticalSection;
inline ExtAny __ext_lpData;
inline ExtAny __ext_lpFile;
inline ExtAny __ext_lpFileName;
inline ExtAny __ext_lpMem;
inline ExtAny __ext_lpNumberStr;
inline ExtAny __ext_lpParameters;
inline ExtAny __ext_lpPathName;
inline ExtAny __ext_lpPrefixString;
inline ExtAny __ext_lpRect;
inline ExtAny __ext_lpString;
inline ExtAny __ext_lpSubKey;
inline ExtAny __ext_lpVerb;
inline ExtAny __ext_lpbmi;
inline ExtAny __ext_lpbmi_00;
inline ExtAny __ext_lprc;
inline ExtAny __ext_lprc1;
inline ExtAny __ext_lprcSrc;
inline ExtAny __ext_lpstrDefExt;
inline ExtAny __ext_lpstrFile;
inline ExtAny __ext_lpstrFilter;
inline ExtAny __ext_lpstrInitialDir;
inline ExtAny __ext_lpstrTitle;
inline ExtAny __ext_lpszClassName;
inline ExtAny __ext_lpvBits;
inline ExtAny __ext_m_criticalSection;
inline ExtAny __ext_m_fUseBmpCache;
inline ExtAny __ext_m_nRenderSurfHeight;
inline ExtAny __ext_m_nRenderSurfWidth;
inline ExtAny __ext_m_pBmpCache;
inline ExtAny __ext_m_pBmpCacheGraphics;
inline ExtAny __ext_m_pBrushImageCache;
inline ExtAny __ext_m_pRenderSurface;
inline ExtAny __ext_m_rgPtAttribBuffers;
inline ExtAny __ext_m_rgPtBuffers;
inline __Opaque __ext_m_xOleObject;
inline ExtAny __ext_malloc;
inline ExtAny __ext_many;
inline ExtAny __ext_map;
inline ExtAny __ext_memchr;
inline ExtAny __ext_memcmp;
inline ExtAny __ext_memcpy;
inline ExtAny __ext_memset;
inline ExtAny __ext_message;
inline ExtAny __ext_messageMap;
inline ExtAny __ext_messageMap_exref;
inline ExtAny __ext_mi;
inline ExtAny __ext_moduleInit;
inline ExtAny __ext_mouseData;
inline ExtAny __ext_mpidsferr;
inline ExtAny __ext_mshelp;
inline ExtAny __ext_mspaint;
inline ExtAny __ext_mszMSPaintClass;
inline ExtAny __ext_mszMSPaintViewClass;
inline ExtAny __ext_n;
inline ExtAny __ext_nAtom;
inline ExtAny __ext_nBitCount;
inline ExtAny __ext_nDenominator;
inline ExtAny __ext_nFilterIndex;
inline ExtAny __ext_nMaxCustFilter;
inline ExtAny __ext_nMaxFile;
inline ExtAny __ext_nNumerator;
inline ExtAny __ext_nPlanes;
inline ExtAny __ext_nSavedDC;
inline ExtAny __ext_nShow;
inline ExtAny __ext_nSize;
inline ExtAny __ext_noPromptBeforeRestart;
inline ExtAny __ext_num_get;
inline ExtAny __ext_num_put;
inline ExtAny __ext_numpunct;
inline ExtAny __ext_numpunct_Init;
inline ExtAny __ext_numpunct_vftable;
inline ExtAny __ext_onecore;
inline ExtAny __ext_open;
inline ExtAny __ext_opensource;
inline ExtAny __ext_operator_delete;
inline ExtAny __ext_operator_delete__;
inline ExtAny __ext_operator_index;
inline ExtAny __ext_operator_indexlocal_498;
inline ExtAny __ext_operator_indexthis_00;
inline ExtAny __ext_operator_new;
inline ExtAny __ext_operator_new__;
inline ExtAny __ext_operator_plus;
inline ExtAny __ext_operator_pluseqin_RDX;
inline ExtAny __ext_operator_shr;
inline ExtAny __ext_osshell;
inline ExtAny __ext_out_of_range_out_of_range;
inline ExtAny __ext_p;
inline ExtAny __ext_pAStack_50;
inline ExtAny __ext_pAVar1;
inline ExtAny __ext_pAVar14;
inline ExtAny __ext_pAVar2;
inline ExtAny __ext_pAVar3;
inline ExtAny __ext_pAVar4;
inline ExtAny __ext_pAVar5;
inline ExtAny __ext_pAVar6;
inline ExtAny __ext_pAVar7;
inline ExtAny __ext_pAVar8;
inline ExtAny __ext_pAVar9;
inline ExtAny __ext_pAclInformation;
inline ExtAny __ext_pBVar10;
inline ExtAny __ext_pBVar11;
inline ExtAny __ext_pBVar12;
inline ExtAny __ext_pBVar13;
inline ExtAny __ext_pBVar2;
inline ExtAny __ext_pBVar3;
inline ExtAny __ext_pBVar5;
inline ExtAny __ext_pBVar7;
inline ExtAny __ext_pBVar9;
inline ExtAny __ext_pCRam0000000000000000;
inline ExtAny __ext_pCStackX_18;
inline ExtAny __ext_pCStack_340;
inline ExtAny __ext_pCStack_360;
inline ExtAny __ext_pCStack_368;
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
inline ExtAny __ext_pCVar21;
inline ExtAny __ext_pCVar3;
inline ExtAny __ext_pCVar4;
inline ExtAny __ext_pCVar5;
inline ExtAny __ext_pCVar6;
inline ExtAny __ext_pCVar7;
inline ExtAny __ext_pCVar8;
inline ExtAny __ext_pCVar9;
inline ExtAny __ext_pDVar6;
inline ExtAny __ext_pEVar2;
inline ExtAny __ext_pFVar1;
inline ExtAny __ext_pFVar6;
inline ExtAny __ext_pGVar1;
inline ExtAny __ext_pGVar10;
inline ExtAny __ext_pGVar21;
inline ExtAny __ext_pGVar4;
inline ExtAny __ext_pGVar5;
inline ExtAny __ext_pHStack_138;
inline ExtAny __ext_pHVar1;
inline ExtAny __ext_pHVar10;
inline ExtAny __ext_pHVar11;
inline ExtAny __ext_pHVar12;
inline ExtAny __ext_pHVar13;
inline ExtAny __ext_pHVar2;
inline ExtAny __ext_pHVar27;
inline ExtAny __ext_pHVar3;
inline ExtAny __ext_pHVar4;
inline ExtAny __ext_pHVar5;
inline ExtAny __ext_pHVar6;
inline ExtAny __ext_pHVar7;
inline ExtAny __ext_pHVar8;
inline ExtAny __ext_pHVar9;
inline ExtAny __ext_pIVar1;
inline ExtAny __ext_pIVar10;
inline ExtAny __ext_pIVar2;
inline ExtAny __ext_pIVar3;
inline ExtAny __ext_pIVar4;
inline ExtAny __ext_pIVar5;
inline ExtAny __ext_pIVar7;
inline ExtAny __ext_pIVar8;
inline ExtAny __ext_pImgCur;
inline ExtAny __ext_pMVar1;
inline ExtAny __ext_pMVar2;
inline ExtAny __ext_pOVar1;
inline ExtAny __ext_pOVar2;
inline ExtAny __ext_pOVar3;
inline ExtAny __ext_pPVar1;
inline ExtAny __ext_pPVar10;
inline ExtAny __ext_pPVar11;
inline ExtAny __ext_pPVar12;
inline ExtAny __ext_pPVar13;
inline ExtAny __ext_pPVar14;
inline ExtAny __ext_pPVar15;
inline ExtAny __ext_pPVar18;
inline ExtAny __ext_pPVar19;
inline ExtAny __ext_pPVar2;
inline ExtAny __ext_pPVar20;
inline ExtAny __ext_pPVar25;
inline ExtAny __ext_pPVar3;
inline ExtAny __ext_pPVar4;
inline ExtAny __ext_pPVar5;
inline ExtAny __ext_pPVar6;
inline ExtAny __ext_pPVar7;
inline ExtAny __ext_pPVar8;
inline ExtAny __ext_pPVar9;
inline ExtAny __ext_pRVar16;
inline ExtAny __ext_pRVar4;
inline ExtAny __ext_pRVar5;
inline ExtAny __ext_pRubberImg;
inline ExtAny __ext_pSVar1;
inline ExtAny __ext_pSVar2;
inline ExtAny __ext_pSVar3;
inline ExtAny __ext_pSVar4;
inline ExtAny __ext_pSVar5;
inline ExtAny __ext_pSVar7;
inline ExtAny __ext_pSid;
inline ExtAny __ext_pStm;
inline ExtAny __ext_pTVar12;
inline ExtAny __ext_pTVar13;
inline ExtAny __ext_pTVar2;
inline ExtAny __ext_pTVar4;
inline ExtAny __ext_pTVar5;
inline ExtAny __ext_pUVar5;
inline ExtAny __ext_pUnkForRelease;
inline ExtAny __ext_pVFTable;
inline ExtAny __ext_pWVar1;
inline ExtAny __ext_pWVar11;
inline ExtAny __ext_pWVar13;
inline ExtAny __ext_pWVar15;
inline ExtAny __ext_pWVar3;
inline ExtAny __ext_pWVar4;
inline ExtAny __ext_pWVar5;
inline ExtAny __ext_pWVar6;
inline ExtAny __ext_pWVar7;
inline ExtAny __ext_pWVar8;
inline ExtAny __ext_pXVar1;
inline ExtAny __ext_p_Var1;
inline ExtAny __ext_p_Var10;
inline ExtAny __ext_p_Var14;
inline ExtAny __ext_p_Var2;
inline ExtAny __ext_p_Var3;
inline ExtAny __ext_p_Var4;
inline ExtAny __ext_p_Var5;
inline ExtAny __ext_p_Var6;
inline ExtAny __ext_p_Var7;
inline ExtAny __ext_p_Var8;
inline ExtAny __ext_p_Var9;
inline ExtAny __ext_paintapp;
inline ExtAny __ext_pair;
inline ExtAny __ext_palNumEntries;
inline ExtAny __ext_palPalEntry;
inline ExtAny __ext_palVersion;
inline ExtAny __ext_parameter;
inline ExtAny __ext_passed;
inline ExtAny __ext_pbStack_38;
inline ExtAny __ext_pbStack_88;
inline ExtAny __ext_pbVar1;
inline ExtAny __ext_pbVar10;
inline ExtAny __ext_pbVar11;
inline ExtAny __ext_pbVar12;
inline ExtAny __ext_pbVar13;
inline ExtAny __ext_pbVar15;
inline ExtAny __ext_pbVar2;
inline ExtAny __ext_pbVar3;
inline ExtAny __ext_pbVar4;
inline ExtAny __ext_pbVar5;
inline ExtAny __ext_pbVar6;
inline ExtAny __ext_pbVar7;
inline ExtAny __ext_pbVar8;
inline ExtAny __ext_pbVar9;
inline __Opaque __ext_pbrush;
inline ExtAny __ext_pcStack_308;
inline ExtAny __ext_pcVar1;
inline ExtAny __ext_pcVar10;
inline ExtAny __ext_pcVar11;
inline ExtAny __ext_pcVar2;
inline ExtAny __ext_pcVar20;
inline ExtAny __ext_pcVar26;
inline ExtAny __ext_pcVar3;
inline ExtAny __ext_pcVar4;
inline ExtAny __ext_pcVar5;
inline ExtAny __ext_pcVar6;
inline ExtAny __ext_pcVar9;
inline ExtAny __ext_pdVar1;
inline ExtAny __ext_pdVar2;
inline ExtAny __ext_pdVar3;
inline ExtAny __ext_pdVar4;
inline ExtAny __ext_pdVar6;
inline ExtAny __ext_peBlue;
inline ExtAny __ext_peFlags;
inline ExtAny __ext_peGreen;
inline ExtAny __ext_peRed;
inline ExtAny __ext_pfVar2;
inline ExtAny __ext_pfVar4;
inline ExtAny __ext_pfVar6;
inline ExtAny __ext_pfVar9;
inline ExtAny __ext_piVar1;
inline ExtAny __ext_piVar10;
inline ExtAny __ext_piVar11;
inline ExtAny __ext_piVar14;
inline ExtAny __ext_piVar15;
inline ExtAny __ext_piVar2;
inline ExtAny __ext_piVar3;
inline ExtAny __ext_piVar4;
inline ExtAny __ext_piVar5;
inline ExtAny __ext_piVar6;
inline ExtAny __ext_piVar7;
inline ExtAny __ext_piVar8;
inline ExtAny __ext_piVar9;
inline ExtAny __ext_plVar1;
inline ExtAny __ext_plVar10;
inline ExtAny __ext_plVar2;
inline ExtAny __ext_plVar3;
inline ExtAny __ext_plVar4;
inline ExtAny __ext_plVar5;
inline ExtAny __ext_plVar6;
inline ExtAny __ext_plVar7;
inline ExtAny __ext_plVar8;
inline ExtAny __ext_plVar9;
inline ExtAny __ext_pnVar1;
inline ExtAny __ext_pnVar3;
inline ExtAny __ext_pnVar4;
inline ExtAny __ext_position;
inline ExtAny __ext_ppCVar1;
inline ExtAny __ext_ppCVar15;
inline ExtAny __ext_ppCVar2;
inline ExtAny __ext_ppCVar7;
inline ExtAny __ext_ppFVar2;
inline ExtAny __ext_ppIVar6;
inline ExtAny __ext_ppIVar8;
inline ExtAny __ext_ppVar10;
inline ExtAny __ext_ppVar11;
inline ExtAny __ext_ppVar16;
inline ExtAny __ext_ppVar3;
inline ExtAny __ext_ppVar4;
inline ExtAny __ext_ppVar5;
inline ExtAny __ext_ppVar7;
inline ExtAny __ext_ppVar9;
inline ExtAny __ext_ppdVar3;
inline ExtAny __ext_ppdVar6;
inline ExtAny __ext_pplVar9;
inline ExtAny __ext_pppBVar4;
inline ExtAny __ext_pppuVar10;
inline ExtAny __ext_ppuStack_20;
inline ExtAny __ext_ppuVar1;
inline ExtAny __ext_ppuVar12;
inline ExtAny __ext_ppuVar3;
inline ExtAny __ext_ppuVar5;
inline ExtAny __ext_ppuVar7;
inline ExtAny __ext_ppuVar8;
inline ExtAny __ext_ppv;
inline ExtAny __ext_ppvVar14;
inline ExtAny __ext_ppvVar7;
inline ExtAny __ext_prVar1;
inline ExtAny __ext_presetZooms;
inline ExtAny __ext_primaryLangId;
inline ExtAny __ext_prop;
inline ExtAny __ext_psVar1;
inline ExtAny __ext_psVar2;
inline ExtAny __ext_psVar3;
inline ExtAny __ext_psVar4;
inline ExtAny __ext_psVar5;
inline ExtAny __ext_psVar6;
inline ExtAny __ext_pszPath;
inline ExtAny __ext_pt;
inline ExtAny __ext_ptStack_190;
inline ExtAny __ext_ptVar1;
inline ExtAny __ext_ptVar10;
inline ExtAny __ext_ptVar11;
inline ExtAny __ext_ptVar2;
inline ExtAny __ext_ptVar24;
inline ExtAny __ext_ptVar3;
inline ExtAny __ext_ptVar5;
inline ExtAny __ext_ptVar6;
inline ExtAny __ext_ptVar8;
inline ExtAny __ext_ptVar9;
inline ExtAny __ext_puStack_158;
inline ExtAny __ext_puStack_78;
inline ExtAny __ext_puStack_98;
inline ExtAny __ext_puStack_b8;
inline ExtAny __ext_puStack_d8;
inline ExtAny __ext_puStack_f8;
inline ExtAny __ext_puVar1;
inline ExtAny __ext_puVar10;
inline ExtAny __ext_puVar11;
inline ExtAny __ext_puVar12;
inline ExtAny __ext_puVar13;
inline ExtAny __ext_puVar14;
inline ExtAny __ext_puVar15;
inline ExtAny __ext_puVar16;
inline ExtAny __ext_puVar17;
inline ExtAny __ext_puVar18;
inline ExtAny __ext_puVar2;
inline ExtAny __ext_puVar3;
inline ExtAny __ext_puVar4;
inline ExtAny __ext_puVar5;
inline ExtAny __ext_puVar6;
inline ExtAny __ext_puVar7;
inline ExtAny __ext_puVar8;
inline ExtAny __ext_puVar9;
inline ExtAny __ext_push_back;
inline ExtAny __ext_pv;
inline ExtAny __ext_pvStack_278;
inline ExtAny __ext_pvVar1;
inline ExtAny __ext_pvVar10;
inline ExtAny __ext_pvVar11;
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
inline ExtAny __ext_pvar;
inline ExtAny __ext_pwVar1;
inline ExtAny __ext_pwVar3;
inline ExtAny __ext_pwVar4;
inline ExtAny __ext_pwVar5;
inline ExtAny __ext_pwVar9;
inline ExtAny __ext_pwzCommandline;
inline ExtAny __ext_rand;
inline ExtAny __ext_rcDragBrush;
inline ExtAny __ext_rcMonitor;
inline ExtAny __ext_rcWork;
inline ExtAny __ext_recover;
inline ExtAny __ext_register0x00000020;
inline ExtAny __ext_replace;
inline __Opaque __ext_resource;
inline ExtAny __ext_restart;
inline ExtAny __ext_rgbBlue;
inline ExtAny __ext_rgbGreen;
inline ExtAny __ext_rgbRed;
inline ExtAny __ext_rgbReserved;
inline __Opaque __ext_ribbonutil;
inline ExtAny __ext_right;
inline ExtAny __ext_rop;
inline ExtAny __ext_runas;
inline ExtAny __ext_runtime;
inline ExtAny __ext_runtime_error_runtime_error;
inline ExtAny __ext_runtime_error_vftable;
inline ExtAny __ext_s;
inline ExtAny __ext_s_telemetryId;
inline ExtAny __ext_sdk;
inline ExtAny __ext_sentry_sentry;
inline ExtAny __ext_set;
inline ExtAny __ext_shell;
inline ExtAny __ext_sinf;
inline ExtAny __ext_size;
inline ExtAny __ext_source;
inline ExtAny __ext_spare;
inline ExtAny __ext_sqrtf;
inline ExtAny __ext_std16Colors;
inline ExtAny __ext_std2Colors;
inline ExtAny __ext_std_Fac_node_Fac_node;
inline ExtAny __ext_std_Locinfo_Locinfo;
inline ExtAny __ext_std_Lockit_Lockit;
inline ExtAny __ext_std_Uninit_fill_n;
inline ExtAny __ext_std_allocator;
inline ExtAny __ext_std_auto_ptr;
inline ExtAny __ext_std_bad_alloc_bad_alloc;
inline ExtAny __ext_std_basic_ios;
inline ExtAny __ext_std_basic_ios_init;
inline ExtAny __ext_std_basic_iostream;
inline ExtAny __ext_std_basic_iostream_vftable;
inline ExtAny __ext_std_basic_istream;
inline ExtAny __ext_std_basic_istream_operator;
inline ExtAny __ext_std_basic_istream_vftable;
inline ExtAny __ext_std_basic_ostream;
inline ExtAny __ext_std_basic_ostream_operator;
inline ExtAny __ext_std_basic_ostream_vftable;
inline ExtAny __ext_std_basic_streambuf;
inline ExtAny __ext_std_basic_string;
inline ExtAny __ext_std_char_traits;
inline ExtAny __ext_std_deque;
inline ExtAny __ext_std_exception;
inline ExtAny __ext_std_ios_base_Ios_base_dtor;
inline ExtAny __ext_std_ios_base_vftable;
inline ExtAny __ext_std_length_error_length_error;
inline ExtAny __ext_std_list;
inline ExtAny __ext_std_list_Buynode;
inline ExtAny __ext_std_locale_facet_facet;
inline ExtAny __ext_std_locale_locale;
inline ExtAny __ext_std_nothrow;
inline ExtAny __ext_std_numpunct_Tidy;
inline ExtAny __ext_std_numpunct_id;
inline ExtAny __ext_std_operator;
inline ExtAny __ext_std_vector;
inline ExtAny __ext_std_vector_Destroy;
inline ExtAny __ext_std_vector_Insert_n;
inline ExtAny __ext_std_vector_operator;
inline ExtAny __ext_std_vector_push_back;
inline ExtAny __ext_std_vector_reserve;
inline ExtAny __ext_std_vector_resize;
inline ExtAny __ext_std_vector_vector;
inline ExtAny __ext_struct_IPaintPublisher__RTTI_Type_Descriptor_;
inline ExtAny __ext_struct_Value__RTTI_Type_Descriptor_;
inline ExtAny __ext_style;
inline ExtAny __ext_subLangId;
inline ExtAny __ext_subscript;
inline ExtAny __ext_swi;
inline ExtAny __ext_switchD_14004e323_switchdataD_14004e384;
inline ExtAny __ext_t;
inline ExtAny __ext_tStack_28;
inline ExtAny __ext_tStack_38;
inline ExtAny __ext_tStack_48;
inline ExtAny __ext_tanf;
inline ExtAny __ext_the;
inline ExtAny __ext_theApp;
inline ExtAny __ext_theBackupBrush;
inline ExtAny __ext_theImgBrush;
inline ExtAny __ext_theLeft;
inline ExtAny __ext_theRight;
inline ExtAny __ext_theUndo;
inline ExtAny __ext_this_00;
inline ExtAny __ext_this_01;
inline ExtAny __ext_this_02;
inline ExtAny __ext_this_03;
inline ExtAny __ext_this_04;
inline ExtAny __ext_thousands_sep;
inline ExtAny __ext_tid;
inline ExtAny __ext_tmHeight;
inline ExtAny __ext_to;
inline ExtAny __ext_too;
inline ExtAny __ext_top;
inline ExtAny __ext_tymed;
inline ExtAny __ext_type;
inline ExtAny __ext_type_info_type_info;
inline ExtAny __ext_u;
inline ExtAny __ext_uBytes;
inline ExtAny __ext_uCheck;
inline ExtAny __ext_uMsg;
inline ExtAny __ext_uRam00000001400d80a8;
inline ExtAny __ext_uRam00000001400dc518;
inline ExtAny __ext_uRam00000001400dc528;
inline ExtAny __ext_uRam00000001400dc538;
inline ExtAny __ext_uRam00000001400dc548;
inline ExtAny __ext_uRam00000001400dc558;
inline ExtAny __ext_uRam00000001400dc568;
inline ExtAny __ext_uRam00000001400dc578;
inline ExtAny __ext_uRam00000001400dd95c;
inline ExtAny __ext_uRam00000001400ddc68;
inline ExtAny __ext_uRam00000001400de988;
inline ExtAny __ext_uRam00000001400dede4;
inline ExtAny __ext_uStack0000000000000059;
inline ExtAny __ext_uStackX_14;
inline ExtAny __ext_uStackX_1c;
inline ExtAny __ext_uStackX_24;
inline ExtAny __ext_uStackX_c;
inline ExtAny __ext_uStack_10;
inline ExtAny __ext_uStack_100;
inline ExtAny __ext_uStack_108;
inline ExtAny __ext_uStack_110;
inline ExtAny __ext_uStack_118;
inline ExtAny __ext_uStack_11c;
inline ExtAny __ext_uStack_128;
inline ExtAny __ext_uStack_138;
inline ExtAny __ext_uStack_14;
inline ExtAny __ext_uStack_140;
inline ExtAny __ext_uStack_144;
inline ExtAny __ext_uStack_148;
inline ExtAny __ext_uStack_158;
inline ExtAny __ext_uStack_168;
inline ExtAny __ext_uStack_170;
inline ExtAny __ext_uStack_18;
inline ExtAny __ext_uStack_188;
inline ExtAny __ext_uStack_1a8;
inline ExtAny __ext_uStack_1c;
inline ExtAny __ext_uStack_1c8;
inline ExtAny __ext_uStack_1e8;
inline ExtAny __ext_uStack_20;
inline ExtAny __ext_uStack_208;
inline ExtAny __ext_uStack_228;
inline ExtAny __ext_uStack_24;
inline ExtAny __ext_uStack_248;
inline ExtAny __ext_uStack_24c;
inline ExtAny __ext_uStack_250;
inline ExtAny __ext_uStack_254;
inline ExtAny __ext_uStack_258;
inline ExtAny __ext_uStack_25c;
inline ExtAny __ext_uStack_260;
inline ExtAny __ext_uStack_264;
inline ExtAny __ext_uStack_268;
inline ExtAny __ext_uStack_26c;
inline ExtAny __ext_uStack_270;
inline ExtAny __ext_uStack_274;
inline ExtAny __ext_uStack_278;
inline ExtAny __ext_uStack_28;
inline ExtAny __ext_uStack_288;
inline ExtAny __ext_uStack_2a8;
inline ExtAny __ext_uStack_2c;
inline ExtAny __ext_uStack_2c8;
inline ExtAny __ext_uStack_2e8;
inline ExtAny __ext_uStack_2f;
inline ExtAny __ext_uStack_2f8;
inline ExtAny __ext_uStack_30;
inline ExtAny __ext_uStack_308;
inline ExtAny __ext_uStack_310;
inline ExtAny __ext_uStack_328;
inline ExtAny __ext_uStack_34;
inline ExtAny __ext_uStack_348;
inline ExtAny __ext_uStack_368;
inline ExtAny __ext_uStack_38;
inline ExtAny __ext_uStack_388;
inline ExtAny __ext_uStack_38c;
inline ExtAny __ext_uStack_3a8;
inline ExtAny __ext_uStack_3c;
inline ExtAny __ext_uStack_3c8;
inline ExtAny __ext_uStack_3e;
inline ExtAny __ext_uStack_3e8;
inline ExtAny __ext_uStack_40;
inline ExtAny __ext_uStack_408;
inline ExtAny __ext_uStack_428;
inline ExtAny __ext_uStack_44;
inline ExtAny __ext_uStack_448;
inline ExtAny __ext_uStack_468;
inline ExtAny __ext_uStack_48;
inline ExtAny __ext_uStack_4c;
inline ExtAny __ext_uStack_4f;
inline ExtAny __ext_uStack_50;
inline ExtAny __ext_uStack_54;
inline ExtAny __ext_uStack_58;
inline ExtAny __ext_uStack_5c;
inline ExtAny __ext_uStack_5f;
inline ExtAny __ext_uStack_60;
inline ExtAny __ext_uStack_64;
inline ExtAny __ext_uStack_66;
inline ExtAny __ext_uStack_68;
inline ExtAny __ext_uStack_6c;
inline ExtAny __ext_uStack_6f;
inline ExtAny __ext_uStack_70;
inline ExtAny __ext_uStack_74;
inline ExtAny __ext_uStack_78;
inline ExtAny __ext_uStack_7f;
inline ExtAny __ext_uStack_80;
inline ExtAny __ext_uStack_88;
inline ExtAny __ext_uStack_8c;
inline ExtAny __ext_uStack_8e;
inline ExtAny __ext_uStack_90;
inline ExtAny __ext_uStack_94;
inline ExtAny __ext_uStack_96;
inline ExtAny __ext_uStack_9c;
inline ExtAny __ext_uStack_a0;
inline ExtAny __ext_uStack_a4;
inline ExtAny __ext_uStack_a6;
inline ExtAny __ext_uStack_a8;
inline ExtAny __ext_uStack_ac;
inline ExtAny __ext_uStack_b0;
inline ExtAny __ext_uStack_b8;
inline ExtAny __ext_uStack_c;
inline ExtAny __ext_uStack_c0;
inline ExtAny __ext_uStack_c4;
inline ExtAny __ext_uStack_c8;
inline ExtAny __ext_uStack_ce;
inline ExtAny __ext_uStack_d0;
inline ExtAny __ext_uStack_e0;
inline ExtAny __ext_uStack_e8;
inline ExtAny __ext_uStack_ea6;
inline ExtAny __ext_uStack_f0;
inline ExtAny __ext_uStack_f4;
inline ExtAny __ext_uValue;
inline ExtAny __ext_u_BMPHeight_1400dca68;
inline ExtAny __ext_u_BMPWidth_1400dca80;
inline ExtAny __ext_u_Bold_1400dc938;
inline ExtAny __ext_u_CharSet_1400dc948;
inline ExtAny __ext_u_GridExtent_1400dca98;
inline ExtAny __ext_u_Italic_1400dc8f8;
inline ExtAny __ext_u_Keyboard_1400dc8a0;
inline ExtAny __ext_u_MaximumDistance_1400dc860;
inline ExtAny __ext_u_MaximumTime_1400dc830;
inline ExtAny __ext_u_MinimumDistance_1400dc880;
inline ExtAny __ext_u_MinimumTime_1400dc848;
inline ExtAny __ext_u_NoStretching_1400dcb28;
inline ExtAny __ext_u_PointSize_1400dc958;
inline ExtAny __ext_u_PositionX_1400dc8e0;
inline ExtAny __ext_u_PositionY_1400dc8c8;
inline ExtAny __ext_u_ShowAllFiles_1400dcb08;
inline ExtAny __ext_u_ShowGrid_1400dc9c0;
inline ExtAny __ext_u_ShowRulers_1400dc9d8;
inline ExtAny __ext_u_ShowStatusBar_1400dc9a0;
inline ExtAny __ext_u_ShowTextTool_1400dcac8;
inline ExtAny __ext_u_ShowThumbnail_1400dcae8;
inline ExtAny __ext_u_SnapToGrid_1400dcab0;
inline ExtAny __ext_u_Software__s__s__s_1400dc808;
inline ExtAny __ext_u_Strikeout_1400dc908;
inline ExtAny __ext_u_TextPen_1400dc8b8;
inline ExtAny __ext_u_Text_1400dc990;
inline ExtAny __ext_u_ThumbHeight_1400dca08;
inline ExtAny __ext_u_ThumbWidth_1400dca20;
inline ExtAny __ext_u_ThumbXPos_1400dca50;
inline ExtAny __ext_u_ThumbYPos_1400dca38;
inline ExtAny __ext_u_TypeFaceName_1400dc970;
inline ExtAny __ext_u_Underline_1400dc920;
inline ExtAny __ext_u_UnitSetting_1400dc9f0;
inline ExtAny __ext_u_View_1400dcb48;
inline ExtAny __ext_u_WindowPlacement_1400dc7e8;
inline ExtAny __ext_unaff_retaddr;
inline ExtAny __ext_uncaught_exception;
inline ExtAny __ext_uninstall;
inline ExtAny __ext_unique0x100003be;
inline ExtAny __ext_unique_any_t;
inline ExtAny __ext_unique_call;
inline ExtAny __ext_unknown;
inline ExtAny __ext_unsigned_short;
inline ExtAny __ext_unused;
inline ExtAny __ext_upsellFromMSPaint;
inline ExtAny __ext_use_facet;
inline ExtAny __ext_vector;
inline ExtAny __ext_vector_Xlen;
inline ExtAny __ext_vector_operator;
inline ExtAny __ext_vftable;
inline ExtAny __ext_w;
inline ExtAny __ext_wCombineMode;
inline ExtAny __ext_wDest;
inline ExtAny __ext_wParam;
inline ExtAny __ext_wParamH;
inline ExtAny __ext_wParamL;
inline ExtAny __ext_wProductType;
inline ExtAny __ext_wReserved;
inline ExtAny __ext_wServicePackMajor;
inline ExtAny __ext_wServicePackMinor;
inline ExtAny __ext_wShowWindow;
inline ExtAny __ext_wSuiteMask;
inline ExtAny __ext_wWinMain;
inline ExtAny __ext_wia;
inline ExtAny __ext_width;
inline ExtAny __ext_wil;
inline ExtAny __ext_wil_GetFailureLogString;
inline ExtAny __ext_wil_details_RecognizeCaughtExceptionFromCallback;
inline ExtAny __ext_wil_details_in1diag3_FailFast_Hr;
inline ExtAny __ext_wil_details_in1diag3_Return_CaughtException;
inline ExtAny __ext_wil_details_in1diag3_Return_GetLastError;
inline ExtAny __ext_wil_details_in1diag3_Return_Hr;
inline ExtAny __ext_wil_details_in1diag3_Throw_Hr;
inline ExtAny __ext_wil_unique_call;
inline ExtAny __ext_wil_verify_hresult;
inline ExtAny __ext_windows;
inline ExtAny __ext_with;
inline ExtAny __ext_wndTopMost_exref;
inline ExtAny __ext_wndTop_exref;
inline ExtAny __ext_ws;
inline ExtAny __ext_x;
inline ExtAny __ext_x01;
inline ExtAny __ext_x02;
inline ExtAny __ext_x03;
inline ExtAny __ext_x04;
inline ExtAny __ext_x05;
inline ExtAny __ext_x06;
inline ExtAny __ext_x11;
inline ExtAny __ext_x200f;
inline ExtAny __ext_xLeft;
inline ExtAny __ext_xRight;
inline ExtAny __ext_x_00;
inline ExtAny __ext_xffff;
inline ExtAny __ext_y;
inline ExtAny __ext_yBottom;
inline ExtAny __ext_y_00;

// ---- prototypes ----
void param_7(uint64_t, int, uint8_t, uint64_t, uint64_t, uint64_t, int *);
void param_6(int64_t, uint8_t *, LPCGUID, LPCGUID, uint32_t, __Opaque *);
void wil_details_dynamic_initializer_for_g_header_init_InitializeResultExceptions(void);
void wil_details_dynamic_initializer_for_g_processLocalData(void);
void wil_details_dynamic_initializer_for_g_threadFailureCallbacks(void);
void wil_details_dynamic_initializer_for_g_header_init_InitializeResultHeader(void);
void dynamic_initializer_for_c_pasteEnterpriseDataMsg(void);
void dynamic_initializer_for_theImgBrush(void);
void dynamic_initializer_for_c_pasteEnterpriseDataMsg_2(void);
void dynamic_initializer_for_g_brSelectHorz(void);
void dynamic_initializer_for_g_brSelectVert(void);
void dynamic_initializer_for_m_bmSelectHorz(void);
void dynamic_initializer_for_m_bmSelectVert(void);
void dynamic_initializer_for_g_selectTool(void);
void param_1(CEraserTool *);
void param_1_2(CAirBrushTool *);
void param_2(uint64_t, uint32_t);
void param_2_2(uint64_t, uint32_t);
void param_2_3(uint64_t, uint32_t);
void dynamic_initializer_for_theBackupBrush(void);
void dynamic_initializer_for_c_pasteEnterpriseDataMsg_3(void);
void param_1_3(...);
void wil_details_dynamic_initializer_for_g_header_init_InitializeStagingHeaderApi(void);
void dynamic_initializer_for_szClass(void);
void dynamic_initializer_for_g_BrushTool(void);
void dynamic_initializer_for_g_CaligraphicBrush45DegreeTool(void);
void dynamic_initializer_for_g_CaligraphicBrush135DegreeTool(void);
void dynamic_initializer_for_g_NaturalPencilTool(void);
void dynamic_initializer_for_g_PencilTool(void);
void dynamic_initializer_for_g_OilTool(void);
void dynamic_initializer_for_g_MarkerTool(void);
void dynamic_initializer_for_g_CrayonTool(void);
void dynamic_initializer_for_g_WaterColorTool(void);
void dynamic_initializer_for_g_BezierTool(void);
void dynamic_initializer_for_g_LineTool(void);
void dynamic_initializer_for_g_PolygonTool(void);
void dynamic_initializer_for_g_ShapeRectTool(void);
void dynamic_initializer_for_g_ShapeRoundRectTool(void);
void dynamic_initializer_for_g_ShapeEllipseTool(void);
void dynamic_initializer_for_g_ShapeTriangleTool(void);
void dynamic_initializer_for_g_ShapeRightTriangleTool(void);
void dynamic_initializer_for_g_ShapeDiamondTool(void);
void dynamic_initializer_for_g_ShapePentagonTool(void);
void dynamic_initializer_for_g_ShapeHexagonTool(void);
void dynamic_initializer_for_g_ShapeOvalCalloutTool(void);
void dynamic_initializer_for_g_ShapeCloudCalloutTool(void);
void dynamic_initializer_for_g_ShapeRoundRectCalloutTool(void);
void dynamic_initializer_for_g_ShapeLeftArrowTool(void);
void dynamic_initializer_for_g_ShapeRightArrowTool(void);
void dynamic_initializer_for_g_ShapeUpArrowTool(void);
void dynamic_initializer_for_g_ShapeDownArrowTool(void);
void dynamic_initializer_for_g_ShapeFourPointStarTool(void);
void dynamic_initializer_for_g_ShapeFivePointStarTool(void);
void dynamic_initializer_for_g_ShapeSixPointStarTool(void);
void dynamic_initializer_for_g_ShapeHeartTool(void);
void dynamic_initializer_for_g_ShapeLightningTool(void);
void param_1_4(CPBApp *);
void param_2_4(uint64_t, uint32_t);
void param_2_5(uint64_t, uint32_t);
void dynamic_initializer_for_g_bmapDragHandle(void);
void dynamic_initializer_for_g_bmapDragHandle2(void);
void dynamic_initializer_for_brushHorizBorder(void);
void dynamic_initializer_for_brushVertBorder(void);
void dynamic_initializer_for_bitmapHorizBorder(void);
void dynamic_initializer_for_bitmapVertBorder(void);
void dynamic_initializer_for_theUndo(void);
void std_dynamic_initializer_for_initlocks(void);
void std_dynamic_initializer_for_classic_locale(void);
void dynamic_initializer_for_init_atexit(void);
void std_dynamic_initializer_for_initlocks_2(void);
void dynamic_initializer_for_afxInitAppState(void);
long param_3(uint16_t *, uint64_t, uint16_t *);
long param_3_2(uint16_t *, uint64_t, uint16_t *);
long param_4(uint16_t *, uint64_t, uint16_t *, char *);
long param_3_3(uint16_t *, uint64_t, uint16_t *, ...);
uint16_t * param_3_4(uint16_t *, uint16_t *, uint16_t *, ...);
long param_3_5(uint16_t *, uint64_t, FailureInfo *);
uint8_t param_2_6(shared_buffer *, void *, uint64_t);
void param_3_6(uint8_t *, uint8_t *, uint32_t);
uint8_t param_4_2(void *, uint32_t *, char *, uint64_t);
void wil_details_DebugBreak(void);
void param_3_7(uint8_t *, uint8_t *, uint32_t);
long wil_details_GetLastErrorFailHr(void);
long param_3_8(char *, uint64_t, char *, ...);
void param_1_5(StoredFailureInfo *, FailureInfo *);
ResultException * param_1_6(ResultException *, FailureInfo *);
char * self(ResultException *);
void * param_1_7(ResultException *, uint32_t);
void self_2(ResultException *);
void wil_RethrowCaughtException(void);
void param_1_8(FailureInfo *);
long param_2_7(uint16_t *, uint64_t);
void wil_details_Rethrow(void);
void param_1_9(FailureInfo *);
ResultException * param_1_10(ResultException *, ResultException *);
long param_3_9(uint16_t *, uint64_t, uint8_t *);
void param_1_11(FailureInfo *);
void param_10(void *, uint32_t, char *, char *, char *, void *, FailureType, long, uint16_t *, ReportFailureOptions);
void param_8(void *, uint32_t, char *, char *, char *, void *, FailureType, long);
uint32_t param_7_2(void *, uint32_t, char *, char *, char *, void *, FailureType);
long param_7_3(void *, uint32_t, char *, char *, char *, void *, FailureType);
void param_4_3(void *, uint32_t, char *, long);
long param_3_10(void *, uint32_t, char *);
void param_3_11(void *, uint32_t, char *);
void param_3_12(void *, uint32_t, char *);
void wil_details_in1diag3_FailFastImmediate_Unexpected(void);
void param_1_12(void *);
void param_1_13(void *);
long param_2_8(void *, long *);
long param_1_14(long);
void self_3(ThreadLocalData *);
void param_1_15(ThreadLocalData *, FailureInfo *);
ThreadLocalData * param_1_16(uint8_t);
uint8_t param_4_4(FailureInfo *, ThreadFailureCallbackHolder *, char *, uint64_t);
void self_4(CComBSTR *);
long param_2_9(char *, uint8_t **);
void self_5(uint8_t *);
long param_3_13(uint16_t *, uint8_t *, uint8_t **);
uchar * param_4_5(uchar *, uchar *, uint16_t *, uint16_t **);
uchar * param_4_6(uchar *, uchar *, char *, char **);
long param_3_14(uint16_t *, uint64_t *, uint8_t *);
void param_4_7(...);
void param_1_17(...);
void param_1_18(...);
void param_2_10(uint8_t *, uint8_t *, uint8_t);
void self_6(facet *);
void * param_1_19(uint8_t *, uint32_t);
uint16_t * param_3_15(uint8_t *, uint16_t *, uint16_t *, short *);
uint16_t * param_3_16(uint8_t *, short, uint16_t *, uint16_t *);
uint8_t param_2_11(uint8_t *, short, uint16_t);
uint16_t * param_3_17(uint8_t *, short, uint16_t *, uint16_t *);
uint16_t * param_2_12(uint8_t *, uint16_t *, uint16_t *);
uint16_t param_1_20(uint8_t *, uint16_t);
uint16_t * param_2_13(uint8_t *, uint16_t *, uint16_t *);
uint16_t param_1_21(uint8_t *, uint16_t);
char * param_3_18(uint8_t *, char *, char *, uint16_t *);
uint16_t param_1_22(uint8_t *, char);
uint16_t * param_4_8(uint8_t *, uint16_t *, uint16_t *, char, char *);
char param_2_14(uint8_t *, uint16_t, char);
uint8_t * param_1_23(uint8_t *, char *);
void self_7(uint8_t *);
uint8_t * param_1_24(...);
failure * param_1_25(failure *, uint8_t *);
void self_8(runtime_error *);
void * param_1_26(failure *, uint32_t);
void self_9(failure *);
failure * param_1_27(failure *, failure *);
char * self_10(runtime_error *);
void self_11(runtime_error *);
runtime_error * param_1_28(runtime_error *, runtime_error *);
void param_2_15(...);
void * param_1_29(out_of_range *, uint32_t);
void self_12(logic_error *);
length_error * param_1_30(length_error *, length_error *);
void self_13(length_error *);
length_error * param_1_31(length_error *, uint8_t *);
void * param_1_32(uint8_t *, uint32_t);
uint16_t self_14(uint8_t *);
uint32_t param_1_33(CImgTool *, uint32_t);
uint16_t self_15(uint8_t *);
int64_t param_2_16(uint8_t *, uint16_t *, int64_t);
int64_t param_2_17(uint8_t *, uint16_t *, int64_t);
int64_t param_3_19(uint8_t *, int64_t, int, int);
uint8_t * param_2_18(uint8_t *, uint16_t *, int64_t);
void param_2_19(CToolStateStockImpl *, IToolState *, CStateChangeArgs *);
void self_16(locale *);
void * param_1_34(uint8_t *, uint32_t);
void * param_1_35(uint8_t *, uint32_t);
uint8_t * param_2_20(uint8_t *, char *, uint64_t);
logic_error * param_1_36(logic_error *, uint8_t *);
out_of_range * param_1_37(out_of_range *, out_of_range *);
void self_17(logic_error *);
uint8_t * param_2_21(uint8_t *, uint64_t, uint64_t);
void param_2_22(uint8_t *, uint64_t, uint64_t);
uint8_t * param_3_20(uint8_t *, uint8_t *, uint64_t, uint64_t);
void param_2_23(uint8_t *, uint8_t, uint64_t);
logic_error * param_1_38(logic_error *, logic_error *);
void self_18(out_of_range *);
out_of_range * param_2_24(out_of_range *, uint8_t *, uint8_t *);
void * param_1_39(ios_base *, uint32_t);
bad_alloc * param_1_40(bad_alloc *, char *);
void self_19(bad_alloc *);
void * param_1_41(bad_alloc *, uint32_t);
void self_20(bad_alloc *);
bad_alloc * param_1_42(bad_alloc *, bad_alloc *);
CRuntimeClass * self_21(CStatBar *);
CRuntimeClass * self_22(CStatBar *);
AFX_MSGMAP * self_23(CStatBar *);
AFX_MSGMAP * self_24(CStatBar *);
CStatBar * self_25(CStatBar *);
void * param_1_43(CStatBar *, uint32_t);
void self_26(CStatBar *);
int param_1_44(...);
int self_27(CStatBar *);
void self_28(CStatBar *);
void self_29(CStatBar *);
void self_30(CStatBar *);
void param_2_25(CStatBar *, uint32_t, uint16_t *);
void param_3_21(CStatBar *, uint32_t, int, int);
int self_31(CStatBar *);
void self_32(CStatBar *);
uint8_t param_1_45(CPoint *);
void param_1_46(CSize *);
void param_2_26(CStatBar *, double, CAppletZoomControl *);
uint8_t param_1_47(COperationStockImpl *, CFlipModifier *);
CString * param_1_48(CStatBar *, ZoomStrings);
void self_33(...);
void self_34(CStatBar *);
int param_4_9(...);
void self_35(CStatBar *);
void self_36(uint8_t *);
void std_vector_Xlen(...);
void param_4_10(uint8_t *, uint64_t *, uint64_t, uint64_t *);
void param_4_11(uint8_t *, uint64_t *, uint64_t, uint64_t *);
void self_37(CWnd *);
void self_38(CWnd *);
void self_39(AFX_EXCEPTION_LINK *);
void self_40(PANELPROPERTIES *);
uint8_t * param_1_49(uint8_t *, uint8_t *);
uint8_t * param_1_50(uint8_t *, uint8_t *);
void param_1_51(void *);
CObject * CBitmapObj_CreateObject(...);
CRuntimeClass * CColors_GetBaseClass(void);
CRuntimeClass * CBitmapObj_GetRuntimeClass(void);
CBitmapObj * self_41(CBitmapObj *);
void * param_1_52(...);
void self_42(CBitmapObj *);
void param_1_53(CBitmapObj *, CBitmapObj *);
void param_1_54(CBitmapObj *, uint32_t);
void self_43(CBitmapObj *);
void param_2_27(int *, int *);
int self_44(...);
int self_45(CBitmapObj *);
int param_2_28(CBitmapObj *, CFile *, uint8_t);
int param_2_29(...);
int param_2_30(...);
int param_1_55(CBitmapObj *, void *);
void param_1_56(CBitmapObj *, CPBDoc *);
void param_9(uint8_t *, int, int, int, int, uint8_t *, int, int, CPalette *);
void param_2_31(...);
int param_1_57(...);
int param_3_22(...);
int param_2_32(...);
int param_1_58(CBitmapObj *, int);
void self_46(CWaitCursor *);
void self_47(CFileException *);
void self_48(CException *);
void * param_1_59(CFileException *, uint32_t);
CFileException * param_3_23(CFileException *, int, long, uint16_t *);
void * param_1_60(CBitmap *, uint32_t);
void * param_1_61(CGdiObject *, uint32_t);
void * param_1_62(CPickColorTool *, uint32_t);
void self_49(CGdiObject *);
void self_50(CBitmap *);
long param_1_63(CBmpStream **);
long param_1_64(CBmpStream *, uint64_t);
long param_2_33(...);
uint32_t self_51(CEventCallback *);
uint32_t self_52(CBmpStream *);
long param_3_24(CBmpStream *, void *, uint32_t, uint32_t *);
long param_3_25(CBmpStream *, void *, uint32_t, uint32_t *);
long param_3_26(...);
long param_1_65(...);
long param_3_27(CBmpStream *, uint8_t, uint8_t, uint32_t);
int param_3_28(uint16_t, uint16_t, uint32_t);
void param_2_34(uint16_t *, uint16_t *);
void param_1_66(PersistedFileAttributes *, uint16_t *);
long param_5(...);
long param_2_35(CColorGallerySite *, uint32_t, uint8_t *);
void param_1_67(...);
void self_53(CColorGallerySite *);
COLOR_SELECT self_54(CColorGallerySite *);
void self_55(CColorGallerySite *);
void param_1_68(CColorGallerySite *, uint32_t);
void param_1_69(uint8_t *, GALLERYITEMINFO *);
void param_1_70(...);
void param_1_71(uint8_t *, uint8_t *);
uint8_t * self_56(uint8_t *);
void self_57(uint8_t *);
void * param_1_72(uint8_t *, uint32_t);
uint8_t * self_58(uint8_t *);
uint8_t * param_1_73(uint8_t *, uint32_t);
uint8_t * param_1_74(uint8_t *, uint32_t *);
uint8_t * param_3_29(uint8_t *, uint8_t *, uint8_t *, uint32_t *);
void param_4_12(uint8_t *, uint64_t *, uint64_t, uint64_t *);
void self_59(...);
void self_60(...);
void self_61(uint8_t *);
uint16_t self_62(uint8_t *);
uint16_t self_63(uint8_t *);
void * param_1_75(uint8_t *, uint32_t);
uint8_t * self_64(uint8_t *);
uint16_t self_65(uint8_t *);
void self_66(uint8_t *);
uint8_t * param_3_30(uint8_t *, uint64_t, uint64_t, char);
uint8_t * param_2_36(uint8_t *, uint64_t, char);
uint8_t * param_2_37(uint8_t *, char *, uint64_t);
uint8_t * param_3_31(uint8_t *, uint8_t *, uint64_t, uint64_t);
uint8_t param_1_76(uint8_t *, Value *);
uint8_t param_1_77(uint8_t *, Value *);
uint8_t param_2_38(uint8_t *, uint8_t *);
uint8_t * param_1_78(locale *);
void param_1_79(...);
uint16_t * param_3_32(...);
void self_67(sentry *);
void self_68(uint8_t *);
uint16_t self_69(uint8_t *);
uint8_t param_1_80(uint8_t *, uint8_t);
void self_70(uint8_t *);
void self_71(sentry *);
uint8_t * self_72(uint8_t *);
sentry * param_1_81(sentry *, uint8_t *);
CObject * CColors_CreateObject(void);
CRuntimeClass * self_73(CColors *);
void param_1_82(uint32_t);
void param_1_83(uint32_t);
int param_2_39(IMG *, uint32_t);
CColors * self_74(CColors *);
void * param_1_84(CColors *, uint32_t);
uint32_t param_4_13(void *, uint32_t, uint64_t, int64_t);
void param_2_40(...);
void self_75(CColorDialog *);
void param_2_41(...);
void param_5_2(uint64_t, PCEVENT_DESCRIPTOR, uint64_t, uint32_t, __Opaque *);
void self_76(...);
long param_5_3(CFontSite *, uint32_t, UI_EXECUTIONVERB, uint8_t *, tagPROPVARIANT *, IUISimplePropertySet *);
long param_4_14(...);
long param_3_33(uint8_t *, uint16_t *, tagPROPVARIANT *);
void ResetSysBrushes(...);
CBrush * param_1_85(uint32_t);
uint16_t * param_1_86(uint16_t *);
void * param_1_87(CBrush *, uint32_t);
void self_77(Bitmap *);
void * param_1_88(Brush *, uint32_t);
Brush * self_78(Brush *);
void * param_1_89(Image *, uint32_t);
Image * self_79(Image *);
void self_80(CBrush *);
void * param_1_90(CImageAttr *, uint32_t);
void self_81(CImageAttr *);
void param_1_91(CImageAttr *, CDataExchange *);
uint32_t param_1_92(CImageAttr *, CString *);
void param_2_42(CImageAttr *, CString *, uint32_t);
AFX_MSGMAP * CImageAttr_GetBaseMessageMap(void);
AFX_MSGMAP * self_82(CImageAttr *);
void self_83(CImageAttr *);
int self_84(CImageAttr *);
void self_85(CImageAttr *);
void self_86(CImageAttr *);
void param_4_15(CImageAttr *, uint32_t, uint32_t, uint32_t, uint32_t);
void param_1_93(CImageAttr *, uint8_t);
void self_87(CImageAttr *);
void self_88(CImageAttr *);
void self_89(CImageAttr *);
void self_90(CImageAttr *);
void param_1_94(CImageAttr *, eUNITS);
void self_91(CImageAttr *);
void * param_1_95(CStretchSkewDlg *, uint32_t);
void self_92(CStretchSkewDlg *);
void param_1_96(CStretchSkewDlg *, CDataExchange *);
AFX_MSGMAP * self_93(CStretchSkewDlg *);
void self_94(CStretchSkewDlg *);
void self_95(CStretchSkewDlg *);
void self_96(CStretchSkewDlg *);
void self_97(CStretchSkewDlg *);
void self_98(CStretchSkewDlg *);
int self_99(CStretchSkewDlg *);
void self_100(CStretchSkewDlg *);
long param_2_43(CStretchSkewDlg *, CWnd *, uint32_t);
long param_1_97(CStretchSkewDlg *, CWnd *);
void self_101(CStretchSkewDlg *);
void self_102(CImageAttr *);
long param_3_34(CMarshaledInterface *, uint8_t *, IUnknown *, MARSHAL_KIND);
long param_3_35(CMarshalStream *, uint8_t *, IUnknown *, MARSHAL_KIND);
void * param_1_98(CMarshalStream *, uint32_t);
int self_103(CWIAMgr *);
int self_104(CWIAMgr *);
void self_105(CGetBandedDataThreadData *);
void self_106(uint8_t *);
void param_1_99(uint16_t *, ...);
void self_107(CImagingMgr *);
void * param_1_100(CImagingMgr *, uint32_t);
CWIAMgr * self_108(CWIAMgr *);
void * param_1_101(...);
void self_109(CWIAMgr *);
long param_2_44(CWIAMgr *, uint8_t *, long);
long param_1_102(CWIAMgr *, uint16_t *);
long param_3_36(...);
long param_2_45(CWIAMgr *, uint8_t *, void **);
long self_110(CGetBandedDataThreadData *);
long param_1_103(...);
uint32_t param_1_104(void *);
int param_1_105(CWIAMgr *, uint8_t *);
long param_2_46(IWiaDevMgr *, uint32_t *);
long param_2_47(CEventCallback *, IUnknown **, IUnknown **);
long param_2_48(...);
uint32_t self_111(CEventCallback *);
long param_8_2(CEventCallback *, uint8_t *, uint16_t *, uint16_t *, uint16_t *, uint32_t, uint16_t *, uint32_t *, uint32_t);
long param_2_49(...);
uint32_t self_112(CDataCallback *);
uint32_t self_113(CDataCallback *);
long param_8_3(CDataCallback *, long, long, long, long, long, long, long, uchar *);
long param_1_106(CDataCallback *, uint32_t);
uint32_t param_1_107(void *);
void param_2_50(void *, uint32_t);
void param_2_51(CDataCallback *, long, long);
void * param_1_108(CProgressDialog *, uint32_t);
void self_114(CProgressDialog *);
long param_2_52(...);
uint32_t self_115(CProgressDialog *);
long param_2_53(CProgressDialog *, uint8_t *, long);
long self_116(CProgressDialog *);
long param_1_109(CProgressDialog *, int *);
long param_1_110(CProgressDialog *, uint16_t *);
long param_1_111(CProgressDialog *, uint32_t);
void self_117(uint8_t *);
uint32_t self_118(CDataCallback *);
long param_2_54(CDataCallback *, uint8_t *, void **);
uint32_t self_119(CDataCallback *);
long param_8_4(CDataCallback *, long, long, long, long, long, long, long, uchar *);
uint32_t self_120(CDataCallback *);
long param_2_55(CDataCallback *, uint8_t *, void **);
uint32_t self_121(CDataCallback *);
void * param_1_112(CProgressCtrl *, uint32_t);
void self_122(CTempBitmap *);
void * param_1_113(CTempBitmap *, uint32_t);
CImgBrush * self_123(CImgBrush *);
void * param_1_114(CImgBrush *, uint32_t);
void self_124(CImgBrush *);
int param_1_115(CImgBrush *, CImgBrush *);
CPalette * param_2_56(CImgBrush *, CDC *, int);
int param_2_57(...);
int param_10_2(...);
void param_10_3(CImgBrush *, CDC *, int, int, int, int, CDC *, int, int, uint32_t, uint32_t);
void param_1_116(CImgBrush *, uint32_t);
void param_4_16(uint8_t *, uint8_t *, uint32_t *, uint32_t *);
void param_3_37(...);
void param_3_38(CImgBrush *, int64_t, uint64_t);
void param_4_17(CImgBrush *, int64_t, uint64_t, uint32_t);
void self_125(CImgBrush *);
void self_126(CRgn *);
void * param_1_117(CRgn *, uint32_t);
void self_127(CImgWnd *);
void param_2_58(...);
void self_128(CImgWnd *);
void self_129(CImgWnd *);
void self_130(...);
void param_2_59(CImgWnd *, uint8_t *, RestoreAppMode);
void self_131(CImgWnd *);
uint8_t * param_3_39(...);
int self_132(...);
int self_133(CImgWnd *);
int param_3_40(int, int, IMG *);
void self_134(CStgMedium *);
void * param_3_41(...);
int self_135(...);
int param_1_118(...);
int param_7_4(...);
int param_3_42(void *, tagRECT *, uint8_t *);
long param_2_60(int64_t, uint64_t *);
void self_136(uint8_t *);
void ** param_1_119(void **);
uint32_t param_4_18(...);
void param_1_120(long);
void param_2_61(long, uint32_t);
void self_137(HStringReference *);
void * param_1_121(CPalette *, uint32_t);
IMG * param_7_5(...);
int param_1_122(...);
void param_1_123(...);
void param_1_124(IMG *);
void param_2_62(...);
void param_2_63(...);
int param_1_125(CPalette *);
int param_2_64(CPalette *, tagLOGPALETTE *);
void CleanupImgRubber(void);
void IdleImage(...);
void HideBrush(void);
int param_1_126(...);
CPalette * param_2_65(...);
CPalette * param_1_127(...);
void * param_8_5(...);
uint16_t param_2_66(char *, int);
uint16_t param_1_128(char *);
uint8_t * param_3_43(char *, CPalette *, uint8_t *);
int param_2_67(...);
uint8_t * param_3_44(char *, uint32_t, uint8_t *);
void param_5_4(int64_t, uint16_t *, uint32_t, uint32_t, uint32_t);
CPalette * param_1_129(...);
int param_1_130(IMG *);
void CleanupImgUndo(void);
int param_1_131(IMG *);
void param_2_68(...);
void param_7_6(void *, uint64_t, uint64_t, uint32_t, int, int, int *);
void param_1_132(IMG *);
void param_3_45(uint8_t *, CRect *, uint32_t);
void param_4_19(int64_t, uint64_t, uint64_t, uint64_t);
void PickupSelection(...);
void param_1_133(...);
int param_2_69(...);
void param_10_4(uint8_t *, int, int, int, int, uint8_t *, int, int, int, int);
CPalette * param_3_46(...);
void InitCustomData(void);
CPalette * param_3_47(CDC *, CPalette *, int);
uint32_t self_138(CImgTool *);
uint32_t self_139(CImgTool *);
uint8_t * self_140(CAirBrushTool *);
CRuntimeClass * self_141(CPaintToolProxy *);
CRuntimeClass * CAirBrushTool_GetBaseClass(void);
CRuntimeClass * self_142(CEraserTool *);
CRuntimeClass * self_143(CAirBrushTool *);
CRuntimeClass * self_144(CPickColorTool *);
CRuntimeClass * self_145(CFloodTool *);
CRuntimeClass * CSelectTool_GetRuntimeClass(void);
CRuntimeClass * self_146(CZoomTool *);
CImgTool * self_147(CImgTool *);
void param_1_134(CImgTool *, uint8_t *);
void param_1_135(CImgTool *, uint8_t *);
void param_1_136(uint32_t);
void self_148(CImgTool *);
void param_1_137(...);
void param_1_138(CImgTool *, int);
void param_2_70(CImgTool *, CImgWnd *, uint8_t *);
void param_2_71(CZoomTool *, CImgWnd *, uint8_t *);
void param_2_72(CImgTool *, CImgWnd *, uint8_t *);
void param_1_139(CImgTool *, CImgWnd *);
void param_1_140(CPaintToolProxy *, CImgWnd *);
void self_149(CImgTool *);
void self_150(CImgTool *);
int param_1_141(CImgTool *, uint8_t *);
void param_1_142(CImgTool *, CRect *);
int self_151(CImgTool *);
uint8_t param_1_143(CImgTool *, CPoint *);
void param_1_144(CImgTool *, int);
int self_152(CImgTool *);
int self_153(CImgTool *);
uint32_t self_154(CImgTool *);
int param_4_20(CImgTool *, uint8_t *, int, int, int);
void param_2_73(CFreehandTool *, CImgWnd *, uint8_t *);
void param_2_74(...);
CEraserTool * self_155(...);
void * param_1_145(CEraserTool *, uint32_t);
uint8_t param_1_146(CEraserTool *, TOOLACTION);
void param_1_147(CAirBrushTool *, uint32_t);
uint32_t param_1_148(CEraserTool *, uint32_t);
void param_1_149(CEraserTool *, int);
void param_2_75(...);
void param_2_76(CEraserTool *, CImgWnd *, uint8_t *);
void param_2_77(CEraserTool *, CImgWnd *, uint8_t *);
void param_2_78(...);
uint32_t self_156(CEraserTool *);
CAirBrushTool * self_157(...);
void param_1_150(CAirBrushTool *, int);
void param_2_79(CAirBrushTool *, CImgWnd *, uint8_t *);
void param_2_80(CAirBrushTool *, CImgWnd *, uint8_t *);
void param_2_81(CAirBrushTool *, CImgWnd *, uint8_t *);
void param_2_82(CAirBrushTool *, CImgWnd *, uint8_t *);
void param_1_151(CAirBrushTool *, CImgWnd *);
void param_1_152(CPickColorTool *, int);
void param_2_83(CPickColorTool *, CImgWnd *, uint8_t *);
void param_2_84(CPickColorTool *, CImgWnd *, uint8_t *);
void param_2_85(CPickColorTool *, CImgWnd *, uint8_t *);
void param_1_153(CPickColorTool *, CImgWnd *);
void param_2_86(...);
void param_2_87(CFloodTool *, CImgWnd *, uint8_t *);
uint8_t param_1_154(CDrawShapeOperation *, CAddPointModifier *);
void self_158(CSelectTool *);
void param_1_155(...);
void param_2_88(CSelectTool *, CImgWnd *, int);
void param_1_156(CSelectTool *, int);
void param_2_89(CSelectTool *, CImgWnd *, uint8_t *);
void param_2_90(CSelectTool *, CImgWnd *, uint8_t *);
void param_2_91(CSelectTool *, CImgWnd *, uint8_t *);
void param_1_157(CSelectTool *, CImgWnd *);
int self_159(CFreehandSelectTool *);
uint32_t self_160(CSelectTool *);
uint8_t param_1_158(CFreehandSelectTool *, CPoint *);
void self_161(CSelectTool *);
void param_1_159(CZoomTool *, int);
void param_2_92(CZoomTool *, CImgWnd *, uint8_t *);
void param_2_93(CZoomTool *, CImgWnd *, int);
void self_162(...);
void param_2_94(...);
void param_2_95(CZoomTool *, CImgWnd *, uint8_t *);
void param_1_160(CZoomTool *, CImgWnd *);
uint8_t self_163(CAbstractSelectionTool *);
void param_1_161(CAbstractSelectionTool *, uint8_t);
uint8_t param_1_162(CAbstractSelectionTool *, uint32_t);
uint8_t param_2_96(...);
void std_vector_Xran(...);
void param_4_21(uint8_t *, uint32_t *, uint64_t, uint32_t *);
void self_164(...);
void param_1_163(CPaintToolManager *, uint8_t);
CRuntimeClass * CTedit_GetBaseClass(void);
CRuntimeClass * self_165(CImgWnd *);
CTedit * GetTextEdit(void);
int param_1_164(uint32_t);
AFX_MSGMAP * CAppletZoomControl_GetBaseMessageMap(void);
AFX_MSGMAP * self_166(CImgWnd *);
CImgWnd * param_1_165(...);
void * param_1_166(CImgWnd *, uint32_t);
void self_167(...);
int param_1_167(CImgWnd *, tagCREATESTRUCTW *);
void self_168(CImgWnd *);
void self_169(CImgWnd *);
void self_170(CImgWnd *);
void param_1_168(CImgWnd *, CWnd *);
int param_3_48(CImgWnd *, CWnd *, uint32_t, uint32_t);
void param_1_169(CImgWnd *, tagWINDOWPOS *);
void self_171(CImgWnd *);
int param_4_22(CImgWnd *, uint32_t, int, void *, AFX_CMDHANDLERINFO *);
void param_4_23(CImgWnd *, CRect *, CRect *, CRect *, CRect *);
void param_2_97(...);
void param_4_24(...);
void param_2_98(...);
void param_2_99(CImgWnd *, CDC *, CRect *);
CPalette * param_2_100(CImgWnd *, CDC *, int);
uint8_t * param_2_101(...);
uint8_t self_172(...);
uint8_t self_173(...);
void param_2_102(CImgWnd *, double, uint8_t);
void param_2_103(CImgWnd *, int, int);
void self_174(CImgWnd *);
void param_3_49(CImgWnd *, uint32_t, uint32_t, CScrollBar *);
void param_3_50(CImgWnd *, uint32_t, uint32_t, CScrollBar *);
void param_3_51(...);
int param_4_25(...);
void param_2_104(CImgWnd *, int, int);
void self_175(CImgWnd *);
void self_176(...);
void self_177(CImgWnd *);
void param_1_170(CImgWnd *, CPoint *);
void param_1_171(CImgWnd *, CPoint *);
void param_1_172(CImgWnd *, CPoint *);
void param_1_173(CImgWnd *, CPoint *);
void param_1_174(CImgWnd *, CPoint *);
void param_1_175(CImgWnd *, CRect *);
void self_178(...);
void param_1_176(CImgWnd *, CWnd *);
void param_1_177(CImgWnd *, CWnd *);
void param_3_52(CImgWnd *, uint32_t, int, int);
int param_1_178(CImgWnd *, uint32_t);
int param_1_179(CImgWnd *, uint32_t);
int64_t param_2_105(...);
void param_3_53(CImgWnd *, uint32_t, uint64_t);
void param_3_54(CImgWnd *, uint32_t, uint64_t);
void param_3_55(CImgWnd *, uint32_t, uint64_t);
void param_1_180(CImgWnd *, uint32_t);
void param_3_56(CImgWnd *, uint32_t, uint64_t);
void param_1_181(CImgWnd *, uint32_t);
void param_3_57(...);
void param_1_182(CImgWnd *, CRect *);
void param_1_183(...);
void param_1_184(CImgWnd *, uint64_t);
void self_179(CImgWnd *);
void self_180(CImgWnd *);
void param_3_58(CImgWnd *, STATE, CPoint *, CRect *);
void param_3_59(...);
void param_3_60(...);
void self_181(...);
void param_1_185(CImgWnd *, int);
void param_1_186(CImgWnd *, int);
void param_3_61(...);
uint8_t self_182(...);
void param_1_187(CImgWnd *, CPoint *);
void param_4_26(...);
void param_1_188(CImgWnd *, CRect *);
void self_183(...);
void param_1_189(...);
int param_4_27(...);
void self_184(...);
void self_185(...);
void self_186(...);
void self_187(...);
void self_188(...);
CPalette * param_2_106(...);
void param_2_107(CImgWnd *, uint64_t);
void param_2_108(...);
void param_1_190(CImgWnd *, CRect *);
void self_189(...);
void self_190(CImgWnd *);
void self_191(...);
void param_3_62(...);
void param_3_63(...);
int param_4_28(uint8_t **, int *, int *, int *);
int param_1_191(CImgWnd *, CDC *);
int64_t param_2_109(CImgWnd *, uint64_t, int64_t);
void param_3_64(...);
int64_t param_2_110(CImgWnd *, uint64_t, int64_t);
void self_192(...);
void param_2_111(CImgWnd *, uint64_t);
void param_2_112(...);
void param_1_192(CImgWnd *, CPoint *);
void param_1_193(CImgWnd *, CPoint *);
void self_193(CImgWnd *);
void param_4_29(uint8_t *, uint64_t *, uint64_t, uint64_t *);
tagTOUCHINPUT * param_3_65(...);
Status param_10_5(Graphics *, Image *, Rect *, int, int, int, int, Unit, ImageAttributes *, uint8_t *, void *);
void self_194(Matrix *);
void self_195(Graphics *);
int self_196(RecoveryCallback *);
void self_197(InputProcessor *);
uint64_t param_1_194(...);
uint64_t param_1_195(...);
void param_4_30(uint8_t *, uint32_t, uint64_t, uint32_t);
void param_1_196(...);
void self_198(CGdiplusInit *);
Status param_3_66(uint64_t *, GdiplusStartupInput *, GdiplusStartupOutput *);
uint64_t param_2_113(int *, uint64_t *);
uint64_t param_2_114(int *, uint64_t *);
uint64_t param_2_115(int64_t *, uint64_t *);
void * param_5_5(...);
void * param_8_6(...);
uint64_t param_2_116(uint16_t *, uint64_t *);
void param_2_117(...);
CRuntimeClass * CFullScreenThumbNailView_GetBaseClass(void);
CRuntimeClass * CMiniFrmWnd_GetRuntimeClass(void);
AFX_MSGMAP * CFullScreenThumbNailView_GetBaseMessageMap(void);
AFX_MSGMAP * self_199(CFloatThumbNailView *);
CMiniFrmWnd * self_200(CMiniFrmWnd *);
void * param_1_197(CMiniFrmWnd *, uint32_t);
void self_201(CMiniFrmWnd *);
int param_1_198(CMiniFrmWnd *, tagCREATESTRUCTW *);
int param_2_118(CMiniFrmWnd *, uint32_t, long);
void param_2_119(CMiniFrmWnd *, uint32_t, long);
int64_t param_2_120(CMiniFrmWnd *, uint64_t, int64_t);
int param_1_199(CMiniFrmWnd *, int);
void param_1_200(CNarratorBridge *, CWnd *);
void self_202(CNarratorBridge *);
void * param_1_201(CNarratorBridge *, uint32_t);
void param_1_202(uint32_t);
void self_203(COpenFileName *);
AFX_MSGMAP * CPaintPreviewView_GetBaseMessageMap(void);
AFX_MSGMAP * self_204(CPaintPreviewView *);
CPaintPreviewView * self_205(CPaintPreviewView *);
void * param_1_203(CPaintPreviewView *, uint32_t);
void self_206(CPaintPreviewView *);
void self_207(CPaintPreviewView *);
void param_1_204(CPaintPreviewView *, CCmdUI *);
void param_1_205(CPaintPreviewView *, CCmdUI *);
void self_208(CPaintPreviewView *);
void self_209(CPaintPreviewView *);
CObject * CPaintPreviewView_CreateObject(void);
CRuntimeClass * CPaintPreviewView_GetBaseClass(void);
CRuntimeClass * self_210(CPaintPreviewView *);
void param_3_67(CPaintPreviewView *, int, CView *, CView *);
void self_211(CPaintPreviewView *);
void param_1_206(CThumbNailView *, CCmdUI *);
int param_1_207(CPaintPreviewView *, CDC *);
void self_212(CPaintPreviewView *);
int param_3_68(CPaintPreviewView *, CWnd *, uint32_t, uint32_t);
int param_2_121(...);
void param_1_208(...);
void param_2_122(...);
int self_213(PaintRecoveryCallback *);
int self_214(PaintRecoveryCallback *);
void self_215(...);
void self_216(PaintRecoveryCallback *);
void self_217(RecoveryCallback *);
void self_218(RecoveryCallback *);
void param_1_209(CPaintToolManager *, uint32_t);
IPaintImageUtilities * self_219(CPaintToolManager *);
double self_220(CPaintToolManager *);
int self_221(CPaintToolManager *);
void param_2_123(CPaintToolManager *, tagPOINT *, PacketInfo *);
void param_2_124(CPaintToolManager *, tagPOINT *, PacketInfo *);
void param_2_125(CPaintToolManager *, tagPOINT *, PacketInfo *);
void param_2_126(CPaintToolManager *, tagPOINT *, PacketInfo *);
void param_4_31(CPaintToolManager *, tagPOINT *, PacketInfo *, uint16_t *, tagSYSTEM_EVENT_DATA *);
void param_1_210(CPaintToolManager *, PacketInfo *);
void param_1_211(CPaintToolManager *, PacketInfo *);
IBitmapResourceManager * self_222(CPaintToolManager *);
void param_1_212(...);
void param_1_213(...);
void param_1_214(...);
void param_1_215(...);
void param_1_216(...);
void param_1_217(...);
void param_1_218(...);
void param_1_219(...);
uint32_t self_223(CPaintToolManager *);
void param_1_220(CPaintToolManager *, uint32_t);
void param_1_221(CPaintToolManager *, uint32_t);
void param_1_222(...);
void param_1_223(CPaintToolManager *, COperation *);
int param_1_224(CPaintToolManager *, int);
void param_1_225(CPaintToolManager *, Event *);
void param_1_226(CPaintToolManager *, Event *);
void param_1_227(CPaintToolManager *, Event *);
IPaintUndo * self_224(CPaintToolManager *);
CCanvas * self_225(CPaintToolManager *);
CAttribute * param_1_228(CPaintToolManager *, int);
uint32_t param_3_69(CPaintToolManager *, int, PAINT_HOTSPOT, int);
SKELETAL_STROKE_MEDIA_PARAM * param_2_127(...);
void param_1_229(...);
void self_226(CPaintToolManager *);
void self_227(CPaintToolManager *);
void self_228(CPaintToolManager *);
void self_229(CPaintToolManager *);
int self_230(CPaintToolManager *);
void param_2_128(CPaintToolManager *, PGSBitmap *, PGSRect *);
PGSBitmap * param_3_70(...);
void param_2_129(CPaintToolManager *, PGSBitmap *, PGSRect *);
void param_3_71(CPaintToolManager *, PGSBitmap *, PGSRect *, uint8_t);
void param_1_230(...);
void param_1_231(uint8_t *, uint8_t *);
uint8_t * self_231(uint8_t *);
uint8_t param_1_232(uint8_t *, Value *);
uint8_t param_1_233(uint8_t *, Value *);
void param_1_234(...);
uint8_t * self_232(uint8_t *);
uint8_t * self_233(uint8_t *);
uint8_t * param_1_235(uint8_t *, uint32_t *);
uint8_t * param_3_72(uint8_t *, uint8_t *, uint8_t *, BITMAP_RESOURCE_RECORD *);
uint8_t param_1_236(uint8_t *, Value *);
uint8_t param_1_237(uint8_t *, Value *);
void param_3_73(CMouseStylusHandler *, uint32_t, uint64_t);
int param_4_32(CRTSStylusHandler *, uint32_t, uint64_t, uint64_t);
void param_2_130(CRTSStylusHandler *, tagPOINT *, PacketInfo *);
void param_2_131(CRTSStylusHandler *, tagPOINT *, PacketInfo *);
void param_2_132(CRTSStylusHandler *, tagPOINT *, PacketInfo *);
void param_1_238(CRTSStylusHandler *, PacketInfo *);
void param_1_239(CRTSStylusHandler *, PacketInfo *);
void param_2_133(CRTSStylusHandler *, tagPOINT *, PacketInfo *);
void param_4_33(CRTSStylusHandler *, tagPOINT *, PacketInfo *, uint16_t *, tagSYSTEM_EVENT_DATA *);
uint8_t param_1_240(CStylusHandler *, CPoint *);
void param_3_74(CMouseStylusHandler *, uint32_t, uint64_t);
void param_3_75(CMouseStylusHandler *, uint32_t, uint64_t);
void param_3_76(CMouseStylusHandler *, uint32_t, uint64_t);
void param_3_77(CMouseStylusHandler *, uint32_t, uint64_t);
CRuntimeClass * self_234(CPaintToolProxy *);
uint32_t self_235(CPaintToolProxy *);
void param_1_241(...);
void param_1_242(CPaintToolProxy *, CImgWnd *);
void param_1_243(CPaintToolProxy *, int);
void param_1_244(CPaintToolProxy *, CImgWnd *);
int param_2_134(CPaintToolProxy *, CImgWnd *, uint32_t);
int self_236(CPaintToolProxy *);
uint8_t param_1_245(CPaintToolProxy *, CPoint *);
uint8_t param_1_246(CPaintToolProxy *, TOOLACTION);
uint32_t self_237(CPaintToolProxy *);
void param_1_247(CPaintToolProxy *, CRect *);
int self_238(CPaintToolProxy *);
uint8_t * param_3_78(COLOR_SELECT, uint32_t, int);
void param_3_79(Bitmap **, uint32_t, Size *);
uint8_t IsHighContrastOn(void);
void param_2_135(double, int);
CString * param_3_80(...);
void param_2_136(CDC *, CRect *);
void * param_1_248(CPen *, uint32_t);
void self_239(CPen *);
void self_240(Pen *);
CObject * CPBDoc_CreateObject(void);
CRuntimeClass * CPBDoc_GetBaseClass(void);
CRuntimeClass * self_241(CPBDoc *);
AFX_MSGMAP * CPBDoc_GetBaseMessageMap(void);
AFX_MSGMAP * self_242(CPBDoc *);
AFX_INTERFACEMAP * CPBDoc_GetBaseInterfaceMap(void);
AFX_INTERFACEMAP * self_243(CPBDoc *);
void * param_1_249(CPBDoc *, uint32_t);
void self_244(CPBDoc *);
void param_1_250(CPBDoc *, void *);
int self_245(CPBDoc *);
int param_1_251(CPBDoc *, uint16_t *);
int param_1_252(CPBDoc *, uint16_t *);
int self_246(CPBDoc *);
int self_247(CPBDoc *);
CFile * param_3_81(CPBDoc *, uint16_t *, uint32_t, CFileException *);
void param_2_137(CPBDoc *, CFile *, int);
void param_4_34(CPBDoc *, uint16_t *, CException *, int, uint32_t);
int param_1_253(CPBDoc *, CFrameWnd *);
uint32_t param_1_254(uint16_t *);
int self_248(CPBDoc *);
int param_2_138(...);
void self_249(CPBDoc *);
COleServerItem * self_250(CPBDoc *);
COleServerItem * param_1_255(CPBDoc *, uint16_t *);
int param_4_35(...);
void param_1_256(CPBDoc *, CArchive *);
long param_2_139(XPBPersistStg *, uint8_t *, void **);
uint32_t self_251(XPBPersistStg *);
uint32_t self_252(XPBPersistStg *);
long param_1_257(XPBPersistStg *, uint8_t *);
long self_253(XPBPersistStg *);
long param_1_258(XPBPersistStg *, IStorage *);
long param_1_259(XPBPersistStg *, IStorage *);
long param_2_140(XPBPersistStg *, IStorage *, int);
long param_1_260(XPBPersistStg *, IStorage *);
long self_254(XPBPersistStg *);
void param_1_261(...);
void self_255(CPBDoc *);
int self_256(CPBDoc *);
int self_257(CPBDoc *);
void param_2_141(CPBDoc *, CFrameWnd *, int);
void param_1_262(CPBDoc *, int);
int self_258(CPBDoc *);
void self_259(CPBDoc *);
void param_1_263(CPBDoc *, FILE_EXT);
void self_260(CPBDoc *);
void self_261(CPBDoc *);
void self_262(CPBDoc *);
void self_263(CPBDoc *);
void self_264(CPBDoc *);
void self_265(CPBDoc *);
int self_266(CStrokeTool *);
void param_1_264(CDocument *, int);
CObject * CPBFrame_CreateObject(void);
CRuntimeClass * self_267(CPBFrame *);
AFX_MSGMAP * self_268(CPBFrame *);
CPBFrame * self_269(CPBFrame *);
void * param_1_265(CPBFrame *, uint32_t);
void self_270(CEventPublisher *);
void self_271(CPBFrame *);
int param_1_266(...);
CWnd * self_272(CPBFrame *);
void self_273(CPBFrame *);
int param_1_267(CPBFrame *, tagCREATESTRUCTW *);
void self_274(CPBFrame *);
int param_1_268(CPBFrame *, CDC *);
void param_2_142(CPBFrame *, int, uint8_t *);
void param_2_143(CPBFrame *, int, int);
void param_3_82(CPBFrame *, uint32_t, int, int);
void param_1_269(CPBFrame *, CWnd *);
void param_1_270(CPBFrame *, uint8_t *);
void param_1_271(CPBFrame *, CWnd *);
int self_275(CPBFrame *);
void param_1_272(CPBFrame *, tagMINMAXINFO *);
void param_1_273(CPBFrame *, uint16_t *);
void param_1_274(CPBFrame *, uint16_t *);
void param_1_275(CPBFrame *, int);
int64_t param_2_144(CPBFrame *, uint64_t, int64_t);
void self_276(CPBFrame *);
void self_277(CPBFrame *);
void self_278(CPBFrame *);
void self_279(CPBFrame *);
void param_1_276(CPBFrame *, CCmdUI *);
void param_3_83(CPBFrame *, CMenu *, uint32_t, int);
uint8_t height(...);
void param_4_36(tagRECT *, tagRECT *, int, int);
int64_t param_2_145(CPBFrame *, uint64_t, int64_t);
void self_280(CPBFrame *);
void self_281(CPBFrame *);
int self_282(CPBFrame *);
long self_283(CPBFrame *);
void self_284(CPBFrame *);
void param_3_84(CFullScreenThumbNailView *, uint32_t, uint32_t, uint32_t);
void param_1_277(CPBFrame *, CCmdUI *);
int64_t param_2_146(CPBFrame *, uint64_t, int64_t);
int64_t param_2_147(CPBFrame *, uint64_t, int64_t);
void param_1_278(CPBFrame *, uint32_t);
uint32_t self_285(CPBFrame *);
CFrameWnd * self_286(CPBFrame *);
long param_1_279(...);
long param_1_280(...);
long param_4_37(CPBFrame *, uint32_t, UI_COMMANDTYPE, IUICommandHandler **, IUIImageFromBitmap *);
void self_287(CPBFrame *);
void param_1_281(CPBFrame *, CCmdUI *);
void param_1_282(CPBFrame *, uint32_t);
uint16_t param_2_148(CPBFrame *, uint32_t, uint8_t *);
int param_1_283(CPBFrame *, uint32_t);
int param_1_284(CPBFrame *, tagMSG *);
uint32_t self_288(uint8_t *);
uint32_t self_289(uint8_t *);
long param_4_38(...);
uint32_t param_1_285(uint8_t *);
uint32_t param_2_149(uint8_t *, uint32_t);
AFX_MSGMAP * CPBApp_GetBaseMessageMap(void);
AFX_MSGMAP * self_290(CPBApp *);
CPBApp * self_291(...);
void * param_1_286(CPBApp *, uint32_t);
void self_292(CCanvas *);
void self_293(CPaintToolManager *);
void self_294(COleTemplateServer *);
void self_295(...);
void self_296(...);
void self_297(...);
void self_298(...);
void self_299(CPBApp *);
int self_300(...);
void lambda_9d826c0399e0120021ead06a06490cd2_lambda_invoker_cdecl(void);
int self_301(...);
void self_302(CPBApp *);
void param_1_287(CPBApp *, CDC *);
int * param_4_39(CPBApp *, int *, uint64_t, int *);
int param_1_288(CPBApp *, tagMSG *);
int param_1_289(CPBApp *, long);
void self_303(...);
void param_3_85(CPBApp *, uint32_t, int, uint16_t *);
void self_304(CPBApp *);
void self_305(CPBApp *);
void self_306(CPBApp *);
CDocument * param_1_290(CPBApp *, uint16_t *);
int param_1_291(CPBApp *, uint16_t *);
void param_1_292(int);
void self_307(CPBApp *);
void self_308(CPBApp *);
void param_2_150(CPBApp *, CString *, CString *);
void self_309(CPBApp *);
uint32_t param_3_86(CPBApp *, CFileType *, uint32_t, CFileType *);
void param_1_293(CFileType *);
long param_4_40(...);
int param_4_41(...);
double param_3_87(int, RES_DIR, IMG *);
void self_310(CPBApp *);
void self_311(CPBApp *);
void self_312(CPBApp *);
void self_313(CPBApp *);
void self_314(CPBApp *);
void self_315(CPBApp *);
void self_316(CPBApp *);
void self_317(CPBApp *);
void self_318(CPBApp *);
void self_319(CPBApp *);
void self_320(CPBApp *);
void self_321(CPBApp *);
void self_322(CPBApp *);
void param_1_294(CPBApp *, uint16_t *);
void self_323(CPBApp *);
void self_324(...);
CAttribute * param_1_295(CPBApp *, int);
uint8_t param_3_88(CPBApp *, int, double *, double *);
void self_325(CPBApp *);
void param_2_151(...);
void self_326(...);
void self_327(...);
void self_328(CPBApp *);
void param_1_296(CPBApp *, uint8_t *);
void self_329(CPBApp *);
void param_1_297(CPBApp *, CCmdUI *);
long param_1_298(CPBApp *, IUIRibbon **);
void param_1_299(CPBApp *, IUIRibbon *);
long param_1_300(CPBApp *, uint8_t *);
uint32_t self_330(CPBApp *);
long param_1_301(CPBApp *, uint8_t **);
long param_1_302(CPBApp *, IUIFramework **);
long param_1_303(CPBApp *, PAINT_RIBBON_MODE);
long param_1_304(CPBApp *, PAINT_RIBBON_CONTEXT);
void self_331(CPBApp *);
uint8_t param_1_305(...);
void lambda_e25e1c567e504803b16d89f062b9d0ce_lambda_invoker_cdecl(void);
void param_1_306(CPBApp *, EdpAppMode);
void self_332(...);
uint8_t param_1_307(...);
uint8_t self_333(CPBApp *);
int32_t * param_1_308(int32_t *);
void param_1_309(int *);
uint32_t param_1_310(uint32_t *);
long param_2_152(CPBApp *, uint8_t *, uint16_t *);
long param_5_6(...);
uint64_t param_3_89(...);
long self_334(...);
uint64_t param_3_90(...);
uint32_t self_335(uint8_t *);
uint8_t * param_1_311(...);
void self_336(uint8_t *);
void param_1_312(...);
uint8_t * self_337(uint8_t *);
uint8_t param_1_313(uint8_t *, Value *);
uint8_t param_1_314(uint8_t *, Value *);
void param_1_315(...);
void param_1_316(...);
uint8_t * self_338(uint8_t *);
void param_1_317(...);
void param_1_318(uint8_t *, uint8_t *);
uint8_t * self_339(uint8_t *);
uint8_t * param_1_319(uint8_t *, double);
uint8_t * param_1_320(uint8_t *, int);
uint8_t * param_1_321(uint8_t *, double *);
uint8_t * param_1_322(uint8_t *, int *);
void param_4_42(uint8_t *, uint64_t *, uint64_t, uint64_t *);
void param_4_43(uint8_t *, CString *, uint64_t, CString *);
void param_2_153(uint8_t *, CString *, CString *);
uint8_t param_1_323(uint8_t *, Value *);
uint8_t param_1_324(uint8_t *, Value *);
uint8_t param_1_325(uint8_t *, Value *);
uint8_t param_1_326(uint8_t *, Value *);
HStringReference * param_1_327(HStringReference *, int64_t *);
int param_1_328(...);
int param_2_154(uint16_t *, uint16_t *, ...);
int param_1_329(...);
uint64_t param_3_91(uint32_t *, uint64_t, int);
void param_3_92(CString *, int64_t, CString *);
CString * param_3_93(CString *, CString *, CString *);
IUnknown * self_340(uint8_t *);
long param_1_330(uint8_t *, RealTimeStylusDataInterest *);
long param_1_331(uint8_t *, IRealTimeStylus *);
long param_5_7(uint8_t *, IRealTimeStylus *, IStylusPlugin *, RealTimeStylusDataInterest, long, int64_t *);
long param_2_155(uint8_t *, IRealTimeStylus *, long);
long param_2_156(uint8_t *, IRealTimeStylus *, IInkTablet *);
long param_4_44(uint8_t *, IRealTimeStylus *, uint8_t *, uint32_t, uchar *);
long param_4_45(uint8_t *, IRealTimeStylus *, uint32_t, uint8_t *, tagPOINT *);
long param_4_46(uint8_t *, IRealTimeStylus *, uint32_t, uint8_t *, tagPOINT *);
long param_3_94(uint8_t *, IRealTimeStylus *, uint32_t, uint32_t *);
long param_3_95(uint8_t *, IRealTimeStylus *, uint32_t, uint32_t *);
long param_4_47(void *, uint8_t *, void **, uint64_t);
void self_341(HString *);
long param_8_7(void *, uint32_t, char *, char *, char *, void *, FailureType, SupportedExceptions);
long param_3_96(void *, uint32_t, char *);
void param_4_48(void *, uint32_t, char *, long);
uint32_t McGenEventUnregister_EventUnregister(void);
void param_7_7(uint64_t, int, uint8_t, uint64_t, uint64_t, uint64_t, int64_t);
void McGenEventRegister_EventRegister(void);
void self_342(CFont *);
void * param_1_332(CFont *, uint32_t);
void param_4_49(void *, uint32_t, char *, long);
void param_4_50(void *, uint32_t, char *, long);
AFX_INTERFACEMAP * CApplication_GetBaseInterfaceMap(void);
AFX_INTERFACEMAP * self_343(C_PrintDialogEx *);
void * param_1_333(C_PrintDialogEx *, uint32_t);
int64_t self_344(C_PrintDialogEx *);
uint32_t self_345(XPrintDialogCallback *);
uint32_t self_346(XPrintDialogCallback *);
long param_2_157(XPrintDialogCallback *, uint8_t *, void **);
long self_347(XPrintDialogCallback *);
long self_348(XPrintDialogCallback *);
long param_5_8(XPrintDialogCallback *, uint8_t *, uint32_t, uint64_t, int64_t, int64_t *);
long param_5_9(C_PrintDialogEx *, uint8_t *, uint32_t, uint64_t, int64_t, int64_t *);
CRuntimeClass * C_PrintDialogEx_GetBaseClass(void);
CRuntimeClass * self_349(C_PrintDialogEx *);
CObject * CPBView_CreateObject(void);
CRuntimeClass * CPBView_GetBaseClass(void);
CRuntimeClass * self_350(CPBView *);
AFX_MSGMAP * CPBView_GetBaseMessageMap(void);
AFX_MSGMAP * self_351(CPBView *);
void * param_1_334(CPBView *, uint32_t);
void self_352(CPBView *);
int param_1_335(...);
int param_1_336(CPBView *, tagMSG *);
void param_1_337(CPBView *, CDC *);
int param_1_338(CPBView *, CPrintInfo *);
void param_2_158(...);
void param_2_159(CPBView *, CDC *, CPrintInfo *);
void param_2_160(CPBView *, CDC *, CPrintInfo *);
void param_2_161(CPBView *, CDC *, CPrintInfo *);
int param_1_339(CPBView *, tagCREATESTRUCTW *);
void * param_1_340(CAttrEdit *, uint32_t);
void param_2_162(CPBView *, int, uint32_t);
void self_353(CPBView *);
void self_354(CPBView *);
void param_3_97(CPBView *, int, CView *, CView *);
int param_4_51(CPBView *, uint32_t, int, void *, AFX_CMDHANDLERINFO *);
void param_3_98(CPBView *, uint32_t, int, int);
void self_355(CPBView *);
int self_356(...);
int param_1_341(...);
int self_357(CPBView *);
int self_358(CPBView *);
int self_359(CPBView *);
void self_360(CPBView *);
void self_361(CPBView *);
void self_362(CPBView *);
void param_1_342(CPBView *, CCmdUI *);
void self_363(CPBView *);
void self_364(CPBView *);
void self_365(CPBView *);
void self_366(CPBView *);
void self_367(CPBView *);
void self_368(CPBView *);
void self_369(CPBView *);
void param_1_343(CPBView *, CCmdUI *);
void param_1_344(CPBView *, CCmdUI *);
void param_1_345(CPBView *, CCmdUI *);
void param_1_346(CPBView *, CCmdUI *);
void param_1_347(CPBView *, CCmdUI *);
void param_1_348(CPBView *, CCmdUI *);
void self_370(CPBView *);
void self_371(CPBView *);
void self_372(CPBView *);
void self_373(CPBView *);
void self_374(CPBView *);
void self_375(CPBView *);
void self_376(CPBView *);
void self_377(CPBView *);
void self_378(CPBView *);
void self_379(CPBView *);
void param_1_349(CPBView *, CCmdUI *);
void self_380(CPBView *);
void param_1_350(CPBView *, CCmdUI *);
void self_381(CPBView *);
void param_1_351(CPBView *, CCmdUI *);
void self_382(CPBView *);
void self_383(CPBView *);
void self_384(CPBView *);
void self_385(CPBView *);
void param_4_52(CPBView *, CDC *, CPrintInfo *, tagPOINT, CPreviewView *);
void self_386(CPBView *);
void self_387(CPBView *);
void self_388(CPBView *);
void self_389(CPBView *);
void param_1_352(CPBView *, CCmdUI *);
void self_390(CPBView *);
void self_391(CPBView *);
int param_2_163(...);
int param_3_99(...);
void self_392(...);
void param_1_353(CPBView *, CCmdUI *);
void self_393(CPBView *);
void self_394(CPBView *);
void self_395(CPBView *);
void param_1_354(CPBView *, CCmdUI *);
void self_396(CPBView *);
void param_1_355(CPBView *, CCmdUI *);
void self_397(CPBView *);
void param_1_356(CPBView *, CCmdUI *);
void self_398(CPBView *);
void self_399(CPBView *);
int self_400(CPBView *);
void param_1_357(CPBView *, uint32_t);
void param_1_358(CPBView *, CCmdUI *);
void self_401(CPBView *);
void self_402(CPBView *);
void self_403(CPBView *);
void self_404(CPBView *);
void self_405(CPBView *);
void self_406(CPBView *);
void self_407(CPBView *);
void param_1_359(CPBView *, CCmdUI *);
void self_408(CPBView *);
void param_1_360(CPBView *, CCmdUI *);
void self_409(CPBView *);
void param_1_361(CPBView *, CCmdUI *);
void self_410(CPBView *);
void param_1_362(CPBView *, CCmdUI *);
void self_411(CPBView *);
void param_1_363(CPBView *, CCmdUI *);
void param_1_364(CPBView *, Event *);
void param_1_365(CPBView *, CCmdUI *);
void param_1_366(CPBView *, CCmdUI *);
void param_1_367(CPBView *, CCmdUI *);
void self_412(CPBView *);
void self_413(CPBView *);
void self_414(CPBView *);
void param_1_368(CPBView *, CCmdUI *);
void param_1_369(CPBView *, CCmdUI *);
uint16_t param_1_370(...);
void param_1_371(CPBView *, CCmdUI *);
void self_415(CPBView *);
void param_1_372(CPBView *, CCmdUI *);
void param_1_373(CPBView *, CWnd *);
void param_9_2(uint64_t, uint64_t, uint64_t, uint32_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t);
uint64_t param_4_53(uint8_t *, uint32_t, uint64_t, int64_t);
void param_5_10(CPageSetupData *, CSize *, CPoint *, CSize *, int *, int *);
uint64_t param_4_54(uint8_t *, uint32_t, uint64_t, int64_t);
void param_3_100(CPageSetupData *, uint8_t *, tagPSDW *, int);
void param_3_101(uint8_t *, int, uint32_t *);
CRuntimeClass * self_416(CPrintResObj *);
CPrintResObj * param_2_164(CPrintResObj *, CPBView *, CPrintInfo *);
void * param_1_374(CPrintResObj *, uint32_t);
void param_2_165(...);
int param_2_166(CPrintResObj *, CDC *, CPrintInfo *);
void param_2_167(CPrintResObj *, CDC *, CPrintInfo *);
long param_3_102(uint16_t *, uint8_t, IPropertyStore **);
void param_1_375(...);
CRuntimeClass * self_417(CRulerBar *);
AFX_MSGMAP * self_418(CRulerBar *);
CRulerBar * param_1_376(CRulerBar *, RulerStyle);
void * param_1_377(CRulerBar *, uint32_t);
void self_419(CRulerBar *);
void self_420(CRulerBar *);
void self_421(CRulerBar *);
void param_4_55(CRulerBar *, CDC *, int, int, int);
void param_3_103(CRulerBar *, CDC *, double, int);
void self_422(CRulerBar *);
void param_2_168(CRulerBar *, int, int);
void self_423(CRulerBar *);
CRuntimeClass * self_424(CRulerFiller *);
AFX_MSGMAP * self_425(CRulerFiller *);
void self_426(CRulerFiller *);
void self_427(Acl *);
long param_2_169(IWICMetadataQueryReader *, WICBitmapTransformOptions *);
long param_4_56(IWICImagingFactory *, IWICBitmapSource *, IWICMetadataQueryReader *, IWICBitmapSource **);
long param_5_11(IWICImagingFactory *, IWICBitmapDecoder *, IWICBitmapFrameDecode *, uint8_t, IWICBitmapSource **);
uint8_t param_8_8(...);
uint32_t lpTempFileName(uint16_t *, uint16_t *, uint32_t, uint16_t *);
uint64_t * param_1_378(int64_t *);
uint8_t param_5_12(uint64_t, int64_t *, int64_t, int64_t *, uint32_t *);
void param_5_13(uint64_t, int64_t *, int64_t, int64_t *, uint32_t *);
uint8_t param_3_104(uint64_t, uint16_t *, int64_t);
void param_7_8(IWICBitmapDecoder *, int64_t *, int64_t *, uint8_t, IWICImagingFactory *, uint32_t, int64_t);
void param_4_57(int64_t *, int64_t *, int64_t *, int64_t);
uint64_t param_2_170(uint16_t *, void *);
uint32_t param_4_58(...);
uint8_t lpReserved(uint16_t *, uint16_t *, uint16_t *, uint32_t, void *, void *);
uint8_t * param_1_379(CPBApp *, uint32_t);
void self_428(...);
void self_429(CPBApp *);
long param_5_14(CShapeModesGallery *, uint32_t, UI_EXECUTIONVERB, uint8_t *, tagPROPVARIANT *, IUISimplePropertySet *);
long param_2_171(CShapeModesGallery *, uint32_t, uint32_t *);
long param_2_172(CShapeModesGallery *, uint32_t, uint8_t *);
uint32_t param_2_173(CShapeModesGallery *, uint32_t, uint8_t);
void self_430(...);
CPaintShape * param_1_380(CShapeStore *, int);
void self_431(...);
void self_432(...);
void self_433(...);
void self_434(...);
void self_435(...);
void self_436(...);
void self_437(...);
void self_438(CPrimitiveArc *);
void * param_1_381(CPrimitiveEllipse *, uint32_t);
CPaintPrimitive * self_439(CPrimitiveBezier *);
PAINT_PRIMITIVE_TYPE self_440(CPrimitiveBezier *);
void param_1_382(CPrimitiveBezier *, PGSPath *);
CPaintPrimitive * self_441(CPrimitiveArc *);
void param_1_383(CPrimitiveArc *, PGSPath *);
CPaintPrimitive * self_442(CPrimitiveRoundedRect *);
PAINT_PRIMITIVE_TYPE self_443(CPrimitiveRoundedRect *);
CPaintPrimitive * self_444(CPrimitiveEllipse *);
PAINT_PRIMITIVE_TYPE self_445(CPrimitiveEllipse *);
void param_1_384(CPrimitiveEllipse *, PGSPath *);
CPaintPrimitive * self_446(CPrimitiveLine *);
void param_1_385(CPrimitiveLine *, PGSPath *);
void self_447(CToolSizeGallerySite *);
long param_5_15(CToolSizeGallerySite *, uint32_t, UI_EXECUTIONVERB, uint8_t *, tagPROPVARIANT *, IUISimplePropertySet *);
long param_2_174(CToolSizeGallerySite *, uint32_t, uint32_t *);
void param_3_105(CToolSizeGallerySite *, uint32_t, uint16_t *, uint16_t *);
long param_2_175(CToolSizeGallerySite *, uint32_t, uint8_t *);
void param_1_386(CToolSizeGallerySite *, uint32_t);
void self_448(CToolSizeGallerySite *);
void param_1_387(CToolSizeGallerySite *, Event *);
void param_2_176(...);
CDragger * param_2_177(CDragger *, CWnd *, CRect *);
void self_449(CDragger *);
void param_2_178(CDragger *, CRect *, int);
void * param_1_388(CDragger *, uint32_t);
CRuntimeClass * CPBSrvrItem_GetBaseClass(void);
CRuntimeClass * self_450(CPBSrvrItem *);
CPBSrvrItem * param_2_179(CPBSrvrItem *, CPBDoc *, CBitmapObj *);
void * param_1_389(CPBSrvrItem *, uint32_t);
void param_1_390(CPBSrvrItem *, CArchive *);
int param_2_180(CPBSrvrItem *, tagDVASPECT, CSize *);
int param_2_181(CPBSrvrItem *, tagDVASPECT, CSize *);
void self_451(CPBSrvrItem *);
void self_452(CPBSrvrItem *);
void self_453(CPBSrvrItem *);
int param_2_182(CPBSrvrItem *, CDC *, CSize *);
COleDataSource * param_3_106(CPBSrvrItem *, int, CPoint *, CSize *);
int param_2_183(CPBSrvrItem *, tagFORMATETC *, void **);
int param_2_184(CPBSrvrItem *, tagFORMATETC *, CFile *);
void param_1_391(SKELETAL_STROKE_MEDIA_PARAM *);
void param_2_185(...);
void self_454(CSSMediaStore *);
uint8_t * param_3_107(uint8_t *, uint8_t *, uint8_t *, CPaintPrimitive **);
CRuntimeClass * self_455(CFreehandSelectTool *);
void * param_1_392(CFreehandSelectTool *, uint32_t);
int param_1_393(...);
int param_3_108(CFreehandSelectTool *, double, tagPOINT *, int);
int param_2_186(CFreehandSelectTool *, int, int);
int param_4_59(CFreehandSelectTool *, uint8_t *, int, int, int);
void param_1_394(CFreehandSelectTool *, uint8_t *);
void param_1_395(CFreehandSelectTool *, uint8_t *);
void param_2_187(CFreehandSelectTool *, CImgWnd *, uint8_t *);
void param_2_188(CFreehandSelectTool *, CImgWnd *, uint8_t *);
void param_2_189(...);
void param_1_396(...);
void param_1_397(CFreehandSelectTool *, int);
int param_1_398(CFreehandSelectTool *, uint8_t *);
int param_3_109(...);
void self_456(CFreehandSelectTool *);
void self_457(...);
void param_6_2(CFreehandSelectTool *, int64_t, uint64_t, uint32_t, int, uint32_t);
void param_1_399(CFreehandSelectTool *, tagPOINT);
void self_458(CFreehandSelectTool *);
uint8_t self_459(CTextTool *);
CRuntimeClass * self_460(CTextTool *);
uint8_t param_1_400(CTextTool *, uint32_t);
uint8_t param_2_190(...);
void param_2_191(...);
void param_1_401(CTextTool *, CImgWnd *);
void self_461(...);
void param_1_402(CTextTool *, CImgWnd *);
void self_462(CTextTool *);
void self_463(CTextTool *);
void param_2_192(CTextTool *, PREVIEW_TYPE, uint32_t);
void param_1_403(CTextTool *, int);
void param_1_404(CTextTool *, CImgWnd *);
void param_2_193(CTextTool *, CImgWnd *, uint8_t *);
void param_2_194(CTextTool *, CImgWnd *, uint8_t *);
void param_2_195(...);
void self_464(CTextTool *);
void self_465(CMSFTRichEditCtrl *);
CObject * CAttrEdit_CreateObject(void);
CRuntimeClass * self_466(CAttrEdit *);
CObject * CTedit_CreateObject(void);
CRuntimeClass * self_467(CTedit *);
AFX_MSGMAP * self_468(CAttrEdit *);
int64_t param_2_196(CAttrEdit *, uint64_t, int64_t);
CAttrEdit * self_469(CAttrEdit *);
void self_470(CAttrEdit *);
int param_1_405(CAttrEdit *, CDC *);
void self_471(CAttrEdit *);
void param_3_110(CAttrEdit *, uint32_t, uint32_t, uint32_t);
void param_3_111(CAttrEdit *, uint32_t, uint32_t, uint32_t);
void param_3_112(CAttrEdit *, uint32_t, int, int);
void param_1_406(CAttrEdit *, CWnd *);
void param_1_407(CAttrEdit *, CWnd *);
AFX_MSGMAP * self_472(CTedit *);
CTedit * self_473(CTedit *);
void * param_1_408(CTedit *, uint32_t);
void self_474(CTedit *);
int param_5_16(...);
int param_1_409(CTedit *, tagCREATESTRUCTW *);
void param_1_410(CTedit *, uint32_t);
void param_1_411(CTedit *, uint32_t);
void param_1_412(CTedit *, int);
void param_1_413(CTedit *, CDC *);
void param_2_197(CTedit *, CDC *, CRect *);
void self_475(...);
void self_476(...);
void self_477(CTedit *);
void self_478(CTedit *);
void self_479(CTedit *);
void param_3_113(CTedit *, uint64_t, tagPOINT);
void param_3_114(CTedit *, uint64_t, tagPOINT);
void param_3_115(...);
void param_2_198(CTedit *, uint32_t, tagRECT *);
void param_2_199(...);
int64_t param_2_200(CTedit *, uint64_t, int64_t);
void param_1_414(CTedit *, tagMINMAXINFO *);
uint8_t * param_3_116(CTedit *, CDC *, CWnd *, uint32_t);
void param_2_201(CTedit *, int, tagNCCALCSIZE_PARAMS *);
void self_480(CTedit *);
void self_481(...);
uint32_t param_2_202(CTedit *, POINT);
void param_3_117(CTedit *, uint64_t, tagPOINT);
void self_482(CTedit *);
void self_483(CTedit *);
void self_484(CTedit *);
void self_485(CTedit *);
void self_486(CTedit *);
void self_487(CTedit *);
void self_488(CTedit *);
void self_489(CTedit *);
int64_t param_2_203(CTedit *, uint64_t, int64_t);
void self_490(CTedit *);
void self_491(CTedit *);
void self_492(CTedit *);
void self_493(CTedit *);
void param_4_60(CTedit *, int, int, int, int);
int self_494(CTedit *);
void param_1_415(CTedit *, int);
void self_495(CTedit *);
void param_2_204(CTedit *, CString *);
void param_1_416(CTedit *, uint32_t);
int param_1_417(CTedit *, tagMSG *);
void self_496(CMenu *);
void * param_1_418(CMenu *, uint32_t);
uint16_t self_497(CFloatThumbNailView *);
CRuntimeClass * self_498(CThumbNailView *);
CRuntimeClass * self_499(CFloatThumbNailView *);
CRuntimeClass * self_500(CFullScreenThumbNailView *);
AFX_MSGMAP * self_501(CThumbNailView *);
CThumbNailView * param_2_205(CThumbNailView *, CImgWnd *, uint8_t);
void * param_1_419(CThumbNailView *, uint32_t);
void self_502(CThumbNailView *);
void self_503(CThumbNailView *);
void param_1_420(CThumbNailView *, CDC *);
uint8_t param_2_206(CThumbNailView *, CRect *, CRect *);
void param_1_421(...);
void self_504(CThumbNailView *);
void self_505(CThumbNailView *);
void self_506(CThumbNailView *);
AFX_MSGMAP * self_507(CFloatThumbNailView *);
void * param_1_422(CFloatThumbNailView *, uint32_t);
int param_1_423(CFloatThumbNailView *, CWnd *);
void self_508(CFloatThumbNailView *);
void self_509(CFloatThumbNailView *);
void param_3_118(CFloatThumbNailView *, uint32_t, int, int);
void param_1_424(CFloatThumbNailView *, tagMINMAXINFO *);
AFX_MSGMAP * self_510(CFullScreenThumbNailView *);
void * param_1_425(CFullScreenThumbNailView *, uint32_t);
int param_1_426(CFullScreenThumbNailView *, uint16_t *);
int param_1_427(CFullScreenThumbNailView *, CDC *);
void self_511(CFullScreenThumbNailView *);
int param_1_428(CFullScreenThumbNailView *, tagCREATESTRUCTW *);
long param_5_17(CPaintToolGallerySite *, uint32_t, UI_EXECUTIONVERB, uint8_t *, tagPROPVARIANT *, IUISimplePropertySet *);
long param_2_207(CPaintToolGallerySite *, uint32_t, uint32_t *);
long param_2_208(CPaintToolGallerySite *, uint32_t, uint8_t *);
int InitTrackers(void);
STATE param_3_119(RECT *, POINT, STATE);
void param_3_120(CDC *, CRect *, EDGES);
void param_3_121(CDC *, CRect *, EDGES);
CRuntimeClass * self_512(CUndoBmObj *);
void * param_1_429(CBmObjSequence *, uint32_t);
void self_513(CBmObjSequence *);
void param_2_209(CBmObjSequence *, uchar *, int);
void param_1_430(CBmObjSequence *, CString *);
int param_2_210(CBmObjSequence *, CBitmapObj **, int *);
void self_514(CBmObjSequence *);
void * param_1_431(CUndoBmObj *, uint32_t);
void param_2_211(CUndoBmObj *, uint16_t *, int);
void self_515(CUndoBmObj *);
void self_516(CUndoBmObj *);
double self_517(...);
void self_518(CUndoBmObj *);
void self_519(CUndoBmObj *);
uint32_t param_2_212(CUndoBmObj *, void *, int);
void param_1_432(CUndoAdapter *, CBitmapUndoRecord *);
void param_3_122(uint32_t, uint32_t, uint64_t *);
void param_1_433(int64_t *);
long param_1_434(...);
uint64_t param_4_61(...);
void param_4_62(uint8_t *, long, uint32_t, uint32_t);
void param_1_435(int64_t *);
void param_3_123(void *, uint32_t, char *);
void self_520(VirtualCursor *);
void param_1_436(...);
CPoint * param_2_213(VirtualCursor *, CPoint *, CPoint *);
void param_2_214(CDC *, CRect *);
void param_4_63(...);
CRuntimeClass * CAppletStatusBar_GetBaseClass(void);
AFX_MSGMAP * CAppletStatusBar_GetBaseMessageMap(void);
void * param_1_437(CAppletStatusBar *, uint32_t);
void self_521(CAppletStatusBar *);
int param_2_215(...);
void param_2_216(CAppletStatusBar *, int, int);
void param_3_124(...);
void param_1_438(CAppletStatusBar *, int);
int param_1_439(CAppletStatusBar *, int);
void param_1_440(uint8_t *, uint64_t);
void param_1_441(uint8_t *, uint64_t);
void param_2_217(uint8_t *, PANELPROPERTIES *, PANELPROPERTIES *);
void param_4_64(uint8_t *, uint8_t *, uint64_t, uint8_t *);
void param_4_65(uint8_t *, uint32_t *, uint64_t, uint32_t *);
AFX_MSGMAP * self_522(CAppletZoomControl *);
void * param_1_442(CAppletZoomControl *, uint32_t);
void self_523(CAppletZoomControl *);
int param_6_3(CAppletZoomControl *, IZoomListener *, CWnd *, tagRECT *, uint32_t, uint32_t, uint32_t);
void param_1_443(CAppletZoomControl *, CWnd *);
void param_3_125(CAppletZoomControl *, uint32_t, int, int);
void self_524(CAppletZoomControl *);
int param_1_444(CAppletZoomControl *, tagMSG *);
double param_1_445(CAppletZoomControl *, int);
int param_1_446(CAppletZoomControl *, double);
double param_1_447(CAppletZoomControl *, double);
double param_1_448(CAppletZoomControl *, double);
void self_525(CAppletZoomControl *);
void self_526(CAppletZoomControl *);
void param_3_126(CAppletZoomControl *, uint32_t, uint32_t, CScrollBar *);
void self_527(CAppletZoomControl *);
uint8_t param_2_218(CAppletZoomControl *, uint64_t, int);
void self_528(CAppletZoomControl *);
void self_529(...);
void param_1_449(...);
void * param_1_450(CSliderCtrl *, uint32_t);
void * param_1_451(CStatic *, uint32_t);
AFX_MSGMAP * self_530(CAppletPopoutButton *);
CAppletPopoutButton * self_531(CAppletPopoutButton *);
void * param_1_452(CAppletPopoutButton *, uint32_t);
void self_532(CAppletPopoutButton *);
void self_533(CAppletPopoutButton *);
void param_1_453(CAppletPopoutButton *, uint32_t);
void self_534(CAppletPopoutButton *);
void param_2_219(CAppletPopoutButton *, uint32_t, int);
int param_4_66(CAppletPopoutButton *, uint16_t *, tagRECT *, CWnd *, uint32_t);
void param_1_454(CAppletPopoutButton *, tagDRAWITEMSTRUCT *);
void self_535(...);
void param_2_220(CAppletPopoutButton *, uint64_t, int64_t);
void self_536(CAppletPopoutButton *);
long param_2_221(...);
long param_3_127(IWICImagingFactory *, IWICBitmapSource *, uint8_t **);
long param_4_67(...);
int32_t param_3_128(int64_t *, uint64_t, uint64_t *);
long param_2_222(IUIRibbon *, uint8_t *);
long param_2_223(...);
long param_2_224(...);
long param_3_129(int64_t, uint64_t, uint32_t *);
long param_2_225(...);
long param_2_226(...);
int param_4_68(tagENUMLOGFONTEXW *, tagNEWTEXTMETRICW *, int, int64_t);
void param_3_130(...);
void param_2_227(...);
uint32_t param_2_228(uint32_t *, uint32_t);
uint16_t param_3_131(...);
long param_3_132(uint8_t *, uint32_t, uint8_t **);
long param_3_133(CRegKey *, uint16_t *, uint16_t *, uint32_t *);
void self_537(CRegKey *);
void self_538(CComVariant *);
AFX_INTERFACEMAP * self_539(CApplication *);
void * param_1_455(CApplication *, uint32_t);
long param_2_229(CApplication *, IAppRibbonService *, IUIRibbonService *);
uint32_t self_540(XGenericGallerySiteCommandHandler *);
uint32_t self_541(XGenericCommandSiteCommandHandler *);
long param_2_230(XRibbonApplication *, uint8_t *, void **);
long param_5_18(XRibbonApplication *, uint32_t, UI_VIEWTYPE, IUnknown *, UI_VIEWVERB, int);
long param_3_134(XRibbonApplication *, uint32_t, UI_COMMANDTYPE, IUICommandHandler **);
CGenericCommandSite * param_3_135(...);
void * param_1_456(...);
AFX_INTERFACEMAP * self_542(CGenericCommandSite *);
long param_4_69(...);
void self_543(CDummyCmdUI *);
long param_5_19(XGenericCommandSiteCommandHandler *, uint32_t, UI_EXECUTIONVERB, uint8_t *, tagPROPVARIANT *, IUISimplePropertySet *);
AFX_MSGMAP * CRibbonBar_GetBaseMessageMap(void);
AFX_MSGMAP * self_544(CRibbonBar *);
void * param_1_457(CRibbonBar *, uint32_t);
void self_545(CRibbonBar *);
int64_t param_2_231(CRibbonBar *, int, int);
void param_1_458(CRibbonBar *, CDC *);
AFX_INTERFACEMAP * self_546(CSimplePropertySet *);
uint32_t self_547(XSimplePropSet *);
uint32_t self_548(XSimplePropSet *);
long param_2_232(XSimplePropSet *, uint8_t *, void **);
long param_2_233(XSimplePropSet *, uint8_t *, tagPROPVARIANT *);
CSimplePropertySet * self_549(...);
void * param_1_459(CSimplePropertySet *, uint32_t);
void self_550(...);
long param_2_234(...);
void param_1_460(CDummyCmdUI *, int);
void param_1_461(CDummyCmdUI *, int);
void param_1_462(CDummyCmdUI *, int);
void param_1_463(CDummyCmdUI *, uint16_t *);
void param_1_464(CDummyCmdUI *, uint8_t *);
CGenericGallerySite * param_2_235(...);
void * param_1_465(...);
AFX_INTERFACEMAP * self_551(CGenericGallerySite *);
long param_4_70(...);
long param_5_20(XGenericGallerySiteCommandHandler *, uint32_t, UI_EXECUTIONVERB, uint8_t *, tagPROPVARIANT *, IUISimplePropertySet *);
long param_6_4(FtmBase *, uint8_t *, void *, uint32_t, void *, uint32_t, uint8_t *);
long param_6_5(FtmBase *, uint8_t *, void *, uint32_t, void *, uint32_t, uint32_t *);
long param_6_6(FtmBase *, IStream *, uint8_t *, void *, uint32_t, void *, uint32_t);
long param_3_136(FtmBase *, IStream *, uint8_t *, void **);
long param_1_466(FtmBase *, IStream *);
long param_1_467(FtmBase *, uint32_t);
long param_2_236(...);
long param_2_237(uint16_t *, IFileProtectionInfo **);
long param_4_71(uint16_t *, uint16_t *, int, uint32_t *);
long ProtectionPolicyManager_ClearProcessUIPolicy(void);
uint32_t param_2_238(...);
long param_1_468(uint16_t *);
long param_3_137(...);
long param_1_469(uint64_t);
uint8_t ProtectionPolicyManager_IsProtectionEnabled(void);
long param_2_239(...);
long param_1_470(uint64_t);
long param_3_138(...);
long param_3_139(...);
RecoveryData * param_1_471(...);
int self_552(RecoveryData *);
int param_1_472(...);
int param_1_473(...);
int param_1_474(...);
int self_553(...);
void self_554(...);
int self_555(...);
void self_556(...);
void self_557(...);
void self_558(...);
int self_559(...);
uint16_t * param_2_240(...);
int self_560(...);
uint32_t param_1_475(...);
uint32_t param_1_476(void *);
uint32_t param_1_477(...);
void self_561(...);
int param_1_478(...);
int self_562(...);
void param_2_241(...);
void param_2_242(...);
void * param_1_479(...);
uint8_t * param_2_243(...);
void self_563(CFontTableReader *);
long param_1_480(...);
long param_4_72(CFontTableReader *, IXMLDOMNamedNodeMap *, uint16_t **, uint16_t *, uint32_t);
long param_3_140(...);
void param_3_141(...);
CAttribute * param_1_481(CAttribute *, Value *);
uint8_t param_1_482(CAttribute *, Value *);
long PaintTraceLoggingRegister(...);
void TraceLaunch(...);
void param_3_142(int, int, int);
void TraceLaunchWithP(...);
void TraceLaunchWithPT(...);
void TraceLaunchWithDocument(...);
void TraceLaunchWithEmbedding(...);
void TraceLaunchWithAutomation(...);
void param_1_483(EdpTelemetryInfo *);
void TraceActivate(...);
void TraceDeactivate(...);
void TraceCut(...);
void TraceCopy(...);
void TracePaste(...);
void param_1_484(...);
void param_1_485(...);
void TraceSelectStart(...);
void TraceTextStart(...);
void TraceImageRotate(...);
void param_1_486(...);
void TraceFileNew(...);
void param_1_487(...);
void param_1_488(...);
void TraceResize(...);
void param_1_489(...);
void TraceDelete(...);
void TraceCrop(...);
void param_1_490(...);
void TraceRedo(...);
void TraceSendMail(...);
void TraceNewFromScanner(...);
void TracePrint(...);
void TracePrintSetup(...);
void TracePrintPreview(...);
void TraceAbout(...);
void param_1_491(...);
void param_1_492(...);
void TraceProperties(...);
void TraceFullScreen(...);
void param_1_493(...);
void TraceSetWallpaper(...);
void param_1_494(...);
void param_1_495(...);
void param_1_496(...);
void TraceInvertSelection(...);
void TraceModernPaintUnsupportedCommandLine(...);
void TraceModernPaintIsDisabled(...);
void TraceModernPaintAttemptingLaunch(...);
void TraceModernPaintLaunchSuccess(...);
void param_1_497(...);
void param_1_498(...);
void TraceModernPaintUpsellClick(...);
void TraceModernPaintFileActivation(...);
void TraceModernPaintProtocolActivation(...);
void param_2_244(uint8_t, int);
void param_1_499(...);
void param_2_245(uint16_t *, long);
int param_2_246(char *, char *, ...);
uint8_t param_1_500(CCanvas *, PGSSize *);
void param_1_501(...);
void param_1_502(CEventPublisher *, IPaintListener *);
void param_2_247(CEventPublisher *, Event *, IPaintListener *);
CPaintShape * self_564(CPaintShape *);
void * param_1_503(...);
void self_565(CPaintShape *);
void param_1_504(...);
void param_1_505(CPaintShape *, PGSPath *);
PGSPoint * param_2_248(PGSPoint *, int);
void param_2_249(CPrimitiveLine *, PGSMatrix *, int);
PGSMatrix * param_1_506(CPrimitiveLine *, PGSMatrix *);
void param_2_250(CPrimitiveArc *, PGSMatrix *, int);
PGSMatrix * param_1_507(CPrimitiveEllipse *, PGSMatrix *);
void param_2_251(CPrimitiveBezier *, PGSMatrix *, int);
PGSMatrix * param_1_508(...);
void param_2_252(CPrimitiveEllipse *, PGSMatrix *, int);
void param_1_509(CPrimitiveRoundedRect *, PGSPath *);
void param_2_253(CPrimitiveRoundedRect *, PGSMatrix *, int);
void self_566(CLayer *);
void self_567(...);
long param_7_9(CRTSPacketHandler *, IRealTimeStylus *, StylusInfo *, uint32_t, uint32_t, long *, uint32_t *, long **);
long param_5_21(...);
long param_5_22(...);
uint8_t param_7_10(...);
long param_3_143(CRTSPacketHandler *, IRealTimeStylus *, uint32_t, uint32_t);
long param_3_144(CRTSPacketHandler *, IRealTimeStylus *, uint32_t, uint32_t);
long param_6_7(CRTSPacketHandler *, uint64_t, uint32_t, uint32_t, short, int64_t);
uint8_t param_4_73(...);
CPencilTool * param_1_510(CPencilTool *, int);
void * param_1_511(CPencilTool *, uint32_t);
void param_1_512(CPencilTool *, IPaintAppServices *);
void param_2_254(CPencilTool *, CPoint *, CPoint *);
void param_2_255(...);
void param_2_256(CPencilToolCreatingState *, IToolState *, CStateChangeArgs *);
void param_2_257(CPencilToolCreatingState *, tagPOINT *, PacketInfo *);
void param_2_258(CPencilToolCreatingState *, tagPOINT *, PacketInfo *);
void * param_1_513(CToolStateStockImpl *, uint32_t);
uint8_t * self_568(CStrokeTool *);
int param_1_514(CPencilTool *, uint8_t);
uint32_t param_1_515(CStrokeTool *, int);
void self_569(CStrokeTool *);
CBrushTool * param_1_516(CBrushTool *, int);
void * param_1_517(CBrushTool *, uint32_t);
void param_1_518(CBrushTool *, IPaintAppServices *);
PGS_BRUSHCROSSSECTION self_570(CBrushTool *);
int param_1_519(CBrushTool *, uint8_t);
int self_571(CStrokeTool *);
CCaligraphicBrushTool * param_2_259(CCaligraphicBrushTool *, int, BRUSH_CROSSSECTION);
void * param_1_520(CCaligraphicBrushTool *, uint32_t);
void param_1_521(CCaligraphicBrushTool *, IPaintAppServices *);
PGS_BRUSHCROSSSECTION self_572(CCaligraphicBrushTool *);
int param_1_522(CCaligraphicBrushTool *, uint8_t);
CLineTool * param_1_523(CLineTool *, int);
void * param_1_524(CLineTool *, uint32_t);
uint8_t param_1_525(CBezierTool *, TOOLACTION);
void param_2_260(CLineToolCreatingState *, IToolState *, CStateChangeArgs *);
void param_2_261(CLineToolCreatingState *, tagPOINT *, PacketInfo *);
void param_2_262(CLineToolCreatingState *, tagPOINT *, PacketInfo *);
void param_2_263(CLineToolModifyingState *, IToolState *, CStateChangeArgs *);
void self_573(CLineToolModifyingState *);
void self_574(CLineToolModifyingState *);
void param_1_526(CLineToolModifyingState *, int);
PAINT_HOTSPOT param_2_264(...);
uint64_t * param_1_527(...);
void param_1_528(CLineToolModifyingState *, CPoint *);
uint8_t param_1_529(CLineToolModifyingState *, TOOLACTION);
uint8_t * self_575(CShapeTool *);
int param_1_530(CShapeTool *, uint8_t);
uint32_t param_1_531(CShapeTool *, int);
void self_576(CEmptyStateChangeArg *);
void * param_1_532(CEmptyStateChangeArg *, uint32_t);
CBezierTool * param_1_533(CBezierTool *, int);
void * param_1_534(CBezierTool *, uint32_t);
void param_2_265(CBezierToolCreatingState *, IToolState *, CStateChangeArgs *);
void param_2_266(CBezierToolCreatingState *, tagPOINT *, PacketInfo *);
void param_2_267(...);
void param_2_268(CBezierToolCreatingState *, tagPOINT *, PacketInfo *);
void param_2_269(CBezierToolCreatingState *, tagPOINT *, PacketInfo *);
int self_577(CBezierToolCreatingState *);
void self_578(CBezierToolCreatingState *);
void self_579(CBezierToolCreatingState *);
void self_580(CBezierToolCreatingState *);
void param_1_535(CBezierToolCreatingState *, int);
uint8_t param_1_536(CBezierToolCreatingState *, TOOLACTION);
CPaintPolygonTool * param_1_537(CPaintPolygonTool *, int);
void * param_1_538(CPaintPolygonTool *, uint32_t);
void param_2_270(CPaintPolygonToolCreatingState *, IToolState *, CStateChangeArgs *);
void param_2_271(CPaintPolygonToolCreatingState *, tagPOINT *, PacketInfo *);
void param_2_272(CPaintPolygonToolCreatingState *, tagPOINT *, PacketInfo *);
void param_2_273(...);
void param_2_274(CPaintPolygonToolCreatingState *, tagPOINT *, PacketInfo *);
uint8_t param_4_74(CPaintPolygonToolCreatingState *, uint64_t, uint64_t, uint64_t);
int self_581(CPaintPolygonToolCreatingState *);
void self_582(CPaintPolygonToolCreatingState *);
void self_583(CPaintPolygonToolCreatingState *);
void self_584(CPaintPolygonToolCreatingState *);
void param_1_539(CPaintPolygonToolCreatingState *, int);
uint8_t param_1_540(CPaintPolygonToolCreatingState *, TOOLACTION);
CRectTool * param_2_275(CRectTool *, int, CPaintShape *);
void * param_1_541(CRectTool *, uint32_t);
CDrawShapeOperation * self_585(CRectToolCreatingState *);
CAutoShapeTool * param_2_276(CAutoShapeTool *, int, CPaintShape *);
void * param_1_542(CAutoShapeTool *, uint32_t);
void self_586(CAutoShapeTool *);
void param_2_277(CAutoShapeTool *, CPoint *, CPoint *);
void param_2_278(CAutoShapeToolCreatingState *, IToolState *, CStateChangeArgs *);
CDrawShapeOperation * self_587(CAutoShapeToolCreatingState *);
CSkeletalStrokeTool * param_5_23(...);
void * param_1_543(CSkeletalStrokeTool *, uint32_t);
int self_588(CSkeletalStrokeTool *);
uint8_t param_1_544(CSkeletalStrokeTool *, TOOLACTION);
void param_1_545(CSkeletalStrokeTool *, IPaintAppServices *);
PGSBrush * param_1_546(CSkeletalStrokeTool *, uint32_t);
int param_1_547(CSkeletalStrokeTool *, uint8_t);
CStrokeTool * param_1_548(...);
void * param_1_549(CStrokeTool *, uint32_t);
void self_589(CStrokeTool *);
PGSBrush * param_1_550(...);
int self_590(CStrokeTool *);
int self_591(CStrokeTool *);
OPERATION_RECORD * param_1_551(CStrokeTool *, StylusInfo *);
void param_1_552(CStrokeTool *, CDrawStrokeOperation *);
CDrawStrokeOperation * param_2_279(CStrokeTool *, uint32_t, uint32_t);
void param_2_280(CStrokeTool *, tagPOINT *, PacketInfo *);
void param_2_281(CStrokeTool *, tagPOINT *, PacketInfo *);
void param_2_282(...);
void param_1_553(CStrokeTool *, PacketInfo *);
void param_1_554(CStrokeTool *, PacketInfo *);
void param_2_283(CStrokeTool *, tagPOINT *, PacketInfo *);
void param_4_75(CStrokeTool *, tagPOINT *, PacketInfo *, uint16_t *, tagSYSTEM_EVENT_DATA *);
void param_1_555(...);
void param_3_145(CStrokeTool *, StylusInfo *, IToolState *, CStateChangeArgs *);
uint8_t param_1_556(CStrokeTool *, TOOLACTION);
void self_592(CStrokeTool *);
void param_2_284(CStrokeToolInitState *, tagPOINT *, PacketInfo *);
void param_2_285(CStrokeToolCreatingState *, tagPOINT *, PacketInfo *);
void param_2_286(CStrokeToolCreatingState *, tagPOINT *, PacketInfo *);
void param_2_287(CStrokeToolCreatingState *, tagPOINT *, PacketInfo *);
void param_2_288(CStrokeToolCreatingState *, IToolState *, CStateChangeArgs *);
void param_1_557(CStrokeToolCreatingState *, StylusInfo *);
void param_3_146(CStrokeToolCreatingState *, CDrawStrokeOperation *, CPoint *, PointAttribute *);
void param_1_558(CStrokeToolCreatingState *, Event *);
void param_2_289(CStrokeToolModifyingState *, IToolState *, CStateChangeArgs *);
void param_2_290(CStrokeToolModifyingState *, IToolState *, CStateChangeArgs *);
uint8_t * self_593(uint8_t *);
uint8_t * param_3_147(uint8_t *, uint8_t *, uint8_t *, OPERATION_RECORD *);
void * param_1_559(CPaintTool *, uint32_t);
void self_594(CPaintTool *);
int self_595(CPaintTool *);
int self_596(CPaintTool *);
uint32_t self_597(CPaintTool *);
void self_598(CPaintTool *);
uint8_t param_3_148(CPaintTool *, uint32_t, uint32_t, uint32_t);
uint8_t self_599(CPaintTool *);
void self_600(CPaintTool *);
void self_601(CPaintTool *);
void self_602(CPaintTool *);
void param_1_560(CPaintTool *, int);
void self_603(CPaintTool *);
uint8_t param_1_561(CPaintTool *, TOOLACTION);
int param_3_149(CPaintTool *, uint32_t, short, CPoint *);
void param_2_291(CPaintTool *, tagPOINT *, PacketInfo *);
void param_2_292(CPaintTool *, tagPOINT *, PacketInfo *);
void param_2_293(CPaintTool *, tagPOINT *, PacketInfo *);
void param_1_562(CPaintTool *, PacketInfo *);
void param_1_563(CPaintTool *, PacketInfo *);
void param_2_294(CPaintTool *, tagPOINT *, PacketInfo *);
void param_4_76(CPaintTool *, tagPOINT *, PacketInfo *, uint16_t *, tagSYSTEM_EVENT_DATA *);
void param_1_564(CPaintTool *, Event *);
void param_1_565(CPaintTool *, PREVIEW_TYPE);
void param_1_566(CPaintTool *, PREVIEW_TYPE);
void param_1_567(CPaintTool *, IPaintAppServices *);
uint8_t param_1_568(CPaintTool *, PGSPoint *);
void param_2_295(CPaintTool *, IToolState *, CStateChangeArgs *);
void param_2_296(CPaintTool *, CPoint *, CPoint *);
uint8_t param_1_569(CToolStateStockImpl *, TOOLACTION);
void param_1_570(...);
CShapeTool * param_1_571(CShapeTool *, int);
void * param_1_572(CShapeTool *, uint32_t);
void self_604(CShapeTool *);
void param_1_573(CShapeTool *, IPaintAppServices *);
uint8_t param_1_574(CShapeTool *, TOOLACTION);
int self_605(CShapeTool *);
uint8_t param_1_575(CShapeTool *, CPoint *);
void self_606(CShapeTool *);
void self_607(CShapeTool *);
void param_1_576(...);
void param_1_577(CShapeTool *, PREVIEW_TYPE);
void param_2_297(CShapeToolInitState *, tagPOINT *, PacketInfo *);
void param_2_298(CShapeToolInitState *, IToolState *, CStateChangeArgs *);
void param_2_299(CShapeToolCreatingState *, tagPOINT *, PacketInfo *);
void param_2_300(CShapeToolCreatingState *, tagPOINT *, PacketInfo *);
void param_2_301(CShapeToolCreatingState *, tagPOINT *, PacketInfo *);
void self_608(CShapeToolCreatingState *);
void param_1_578(CShapeToolCreatingState *, CPoint *);
void param_1_579(CShapeToolCreatingState *, Event *);
void param_2_302(CShapeToolCreatingState *, IToolState *, CStateChangeArgs *);
void param_2_303(CShapeToolCreatingState *, IToolState *, CStateChangeArgs *);
void param_2_304(CShapeToolModifyingState *, IToolState *, CStateChangeArgs *);
int self_609(CShapeToolModifyingState *);
void param_2_305(CShapeToolModifyingState *, tagPOINT *, PacketInfo *);
void param_4_77(CShapeToolModifyingState *, tagPOINT *, PacketInfo *, uint16_t *, tagSYSTEM_EVENT_DATA *);
void param_2_306(CShapeToolModifyingState *, tagPOINT *, PacketInfo *);
void param_2_307(CShapeToolModifyingState *, tagPOINT *, PacketInfo *);
uint8_t param_1_580(CShapeToolModifyingState *, TOOLACTION);
void self_610(CShapeToolModifyingState *);
void self_611(CShapeToolModifyingState *);
void self_612(CShapeToolModifyingState *);
void param_1_581(CShapeToolModifyingState *, int);
void self_613(CShapeToolModifyingState *);
void param_1_582(CShapeToolModifyingState *, Event *);
PAINT_HOTSPOT param_2_308(CShapeToolModifyingState *, uint64_t);
void param_1_583(CShapeToolModifyingState *, CPoint *);
int * param_1_584(CShapeToolModifyingState *, uint8_t);
void self_614(CShapeToolModifyingState *);
uint8_t param_3_150(CShapeToolModifyingState *, uint32_t, uint32_t, uint32_t);
uint8_t param_2_309(...);
void param_2_310(CShapeToolModifyingState *, int, int);
void self_615(CShapeToolModifyingState *);
void param_1_585(CShapeToolModifyingState *, PREVIEW_TYPE);
void param_1_586(CShapeToolModifyingState *, PREVIEW_TYPE);
PGSColor * param_4_78(PGSColor *, float, float, float, float);
PGSMatrix * PGS_PGSFactory_CreateMatrix(void);
PGSSolidBrush * param_2_311(int, PGSColor *);
PGSSolidBrush * param_3_151(int, PGSColor *, PGS_BRUSHCROSSSECTION);
PGSTextureSkeletalStrokeBrush * param_4_79(int, PGSSkeletalStrokeBitmap *, PGSBitmap *, PGS_SKELETALSTROKEBRUSH_PARAM *);
PGSBitmap * param_3_152(int, int, PGS_PIXELFORMAT);
PGSBitmap * param_1_587(uint8_t *);
PGSBitmap * param_4_80(uint8_t *, int, int, int);
PGSSkeletalStrokeBitmap * param_2_312(uint8_t *, PGS_SKELETALSTROKE_BMPPARAM *);
PGSPath * PGS_PGSFactory_CreatePath(void);
PGSGraphics * param_1_588(...);
void param_1_589(PGSMatrix *);
void param_1_590(...);
void param_1_591(PGSBrush *);
void param_1_592(...);
void self_616(Region *);
PGSGraphics * param_1_593(PGSGraphics *, uint8_t *);
void param_1_594(PGSGraphics *, PGS_ANTIALIASINGMODE);
uint8_t param_1_595(PGSGraphics *, PGSRect *);
uint8_t param_1_596(PGSGraphics *, PGSRect *);
uint8_t param_2_313(PGSGraphics *, PGSBrush *, PGSRect *);
void param_7_11(PGSGraphics *, PGSBitmap *, int, int, int, int, int, int);
uint8_t param_7_12(...);
PGSBitmap * param_3_153(PGSBitmap *, int, int, int);
void * param_1_597(PGSBitmap *, uint32_t);
PGSBitmap * param_1_598(PGSBitmap *, uint8_t *);
PGSBitmap * param_4_81(PGSBitmap *, uint8_t *, int, int, int);
void self_617(PGSBitmap *);
int param_1_599(int);
PGS_PIXELFORMAT param_1_600(int);
int param_1_601(PGS_PIXELFORMAT);
PGSBitmap * param_1_602(PGSBitmap *, PGSColor *);
uint8_t param_2_314(PGSPath *, PGSPoint *, PGSPoint *);
uint8_t param_3_154(PGSPath *, PGSRect *, float, float);
uint8_t param_4_82(PGSPath *, PGSPoint *, PGSPoint *, PGSPoint *, PGSPoint *);
uint8_t param_1_603(PGSPath *, PGSRect *);
void * param_1_604(PGSTextureSkeletalStrokeBrush *, uint32_t);
PGSTextureSkeletalStrokeBrush * param_5_24(PGSTextureSkeletalStrokeBrush *, int, PGSSkeletalStrokeBitmap *, Image *, PGS_WRAPMODE, PGS_SKELETALSTROKEBRUSH_PARAM *);
PGSBrush * self_618(PGSTextureSkeletalStrokeBrush *);
int self_619(...);
void self_620(...);
uint8_t param_5_25(...);
uint8_t param_7_13(PGSTextureSkeletalStrokeBrush *, PGSGraphics *, Point *, PGSPointAttribute *, int, uint8_t, uint8_t, STROKECONTEXT *);
uint8_t param_6_8(PGSTextureSkeletalStrokeBrush *, PGSGraphics *, Point *, PGSPointAttribute *, int, Region *, uint8_t);
void * param_1_605(PGSSkeletalStrokeBitmap *, uint32_t);
void self_621(PGSSkeletalStrokeBitmap *);
void * param_1_606(PGSTextureBrush *, uint32_t);
void param_1_607(PGSBrush *, int);
int self_622(PGSBrush *);
void param_1_608(PGSBrush *, PGS_BRUSHCROSSSECTION);
void * param_1_609(PGSBrush *, uint32_t);
void self_623(PGSTextureBrush *);
PGSSkeletalStrokeBitmap * param_1_610(...);
PGSSkeletalStrokeBitmap * param_4_83(PGSSkeletalStrokeBitmap *, int, int, int, PGS_SKELETALSTROKE_BMPPARAM *);
void param_1_611(PGSMatrix *, float);
void param_2_315(PGSMatrix *, float, float);
PGSMatrix * param_1_612(...);
void param_2_316(...);
PGSMatrix * param_6_9(PGSMatrix *, float, float, float, float, float, float);
void PGS_PGSSkeletalStrokeHelper_Uninitialize(void);
uint8_t param_7_14(...);
uint8_t param_5_26(PGSTextureSkeletalStrokeBrush *, POLYGON2D *, int, float, TEXTUREMAPPINGINFO *);
void param_9_3(PointF *, PointF *, PointF *, PointF *, PointF *, PointF *, float, PointF *, PointF *);
uint8_t param_10_6(PointF *, PGSPointAttribute *, uint32_t, float, PointF *, PGSPointAttribute *, int *, int, uint8_t, float *);
uint8_t param_9_4(PointF *, PGSPointAttribute *, uint32_t, float, float, uint8_t, PointF **, PGSPointAttribute **, int *);
uint8_t param_11(...);
uint8_t param_7_15(PGSTextureSkeletalStrokeBrush *, PointF *, int *, PGSRect *, uint32_t, int, float);
void param_4_84(PGSTextureSkeletalStrokeBrush *, POLYGON2D *, int, uint32_t);
void param_6_10(POLYGON2D_VERTEX *, POLYGON2D_VERTEX *, POLYGON2D_VERTEX *, POLYGON2D_VERTEX *, int, uint8_t);
void param_6_11(POLYGON2D_VERTEX *, POLYGON2D_VERTEX *, POLYGON2D_VERTEX *, POLYGON2D_VERTEX *, int, uint8_t);
float param_2_317(float, TEXTUREMAPPINGINFO *);
void param_4_85(...);
void param_10_7(...);
uint8_t param_5_27(...);
void param_3_155(...);
uint8_t param_8_9(...);
void param_1_613(...);
void param_1_614(uint8_t *, uint64_t);
void param_1_615(uint8_t *, uint64_t);
void param_4_86(uint64_t, POLYGON2D *, uint64_t, uint64_t *);
void param_4_87(uint8_t *, uint64_t *, uint64_t, uint64_t *);
void param_4_88(uint8_t *, uint64_t *, uint64_t, uint32_t *);
POLYGON2D * param_3_156(uint64_t *, uint64_t *, POLYGON2D *);
uint8_t param_3_157(PointF *, PointF *, PointF *);
void param_4_89(Graphics *, Brush *, Bitmap *, int);
void param_4_90(Graphics *, Brush *, Bitmap *, int);
void param_6_12(...);
int param_3_158(...);
void param_5_28(uint64_t *, int64_t, int *, int *, int *);
void param_7_16(Graphics *, Brush *, Point *, Point *, int, int, PGS_BRUSHCROSSSECTION);
uint8_t param_6_13(...);
uint8_t param_8_10(...);
uint8_t param_9_5(PGSGraphics *, Brush *, int, PGS_BRUSHCROSSSECTION, Point *, PGSPointAttribute *, int, Region *, uint8_t);
PGSSolidBrush * param_3_159(PGSSolidBrush *, int, PGSColor *, PGS_BRUSHCROSSSECTION);
PGSSolidBrush * param_2_318(PGSSolidBrush *, int, PGSColor *);
PGSSolidBrush * param_1_616(PGSSolidBrush *, PGSSolidBrush *);
PGSBrush * self_624(PGSSolidBrush *);
void param_1_617(PGSSolidBrush *, int);
uint8_t param_5_29(PGSSolidBrush *, PGSGraphics *, GraphicsPath *, uint8_t, uint8_t, STROKECONTEXT *);
uint8_t param_7_17(PGSSolidBrush *, PGSGraphics *, Point *, PGSPointAttribute *, int, uint8_t, uint8_t, STROKECONTEXT *);
uint8_t param_2_319(PGSSolidBrush *, PGSGraphics *, Region *);
uint8_t param_6_14(PGSSolidBrush *, PGSGraphics *, Point *, PGSPointAttribute *, int, Region *, uint8_t);
void * param_1_618(PGSSolidBrush *, uint32_t);
PGSTextureBrush * param_2_320(PGSTextureBrush *, int, PGSBitmap *);
PGSTextureBrush * param_4_91(PGSTextureBrush *, int, Image *, PGS_BRUSHCROSSSECTION, PGS_WRAPMODE);
PGSBrush * self_625(PGSTextureBrush *);
void param_1_619(PGSTextureBrush *, int);
uint8_t param_5_30(PGSTextureBrush *, PGSGraphics *, GraphicsPath *, uint8_t, uint8_t, STROKECONTEXT *);
uint8_t param_7_18(PGSTextureBrush *, PGSGraphics *, Point *, PGSPointAttribute *, int, uint8_t, uint8_t, STROKECONTEXT *);
uint8_t param_2_321(PGSTextureBrush *, PGSGraphics *, Region *);
uint8_t param_6_15(PGSTextureBrush *, PGSGraphics *, Point *, PGSPointAttribute *, int, Region *, uint8_t);
PGS_WRAPMODE self_626(PGSTextureBrush *);
void param_1_620(PGSTextureBrush *, PGS_WRAPMODE);
void param_2_322(void *, uint64_t);
void param_2_323(...);
FARPROC param_2_324(...);
int self_627(CDrawLineOperation *);
void * param_1_621(CDrawAutoShapeOperation *, uint32_t);
COperation * self_628(CDrawLineOperation *);
void param_3_160(CDrawLineOperation *, uint64_t, int);
uint8_t param_1_622(CDrawLineOperation *, CUpdatePointModifier *);
uint8_t param_1_623(CDrawLineOperation *, CAddPointModifier *);
uint8_t param_1_624(CDrawBezierOperation *, CUpdateColorModifier *);
uint8_t param_1_625(CDrawLineOperation *, CUpdateToolMediaModifier *);
uint8_t param_1_626(CDrawLineOperation *, CRotateModifier *);
int param_2_325(CDrawLineOperation *, PGSPoint *, int);
void param_1_627(CDrawLineOperation *, PGSPath *);
void self_629(CDrawShapeOperation *);
uint8_t param_2_326(COperationStockImpl *, PGSRect *, IOperationContext *);
int self_630(CDrawBezierOperation *);
COperation * self_631(CDrawBezierOperation *);
void param_3_161(CDrawBezierOperation *, uint64_t, int);
uint8_t param_1_628(CDrawBezierOperation *, CUpdatePointModifier *);
uint8_t param_1_629(CDrawBezierOperation *, CAddPointModifier *);
PGSMatrix * param_1_630(CDrawBezierOperation *, PGSMatrix *);
void param_1_631(CDrawBezierOperation *, PGSPath *);
int self_632(CDrawPolygonOperation *);
void * param_1_632(CDrawPolygonOperation *, uint32_t);
CDrawPolygonOperation * param_1_633(...);
COperation * self_633(CDrawPolygonOperation *);
void self_634(CDrawPolygonOperation *);
uint8_t param_1_634(CDrawPolygonOperation *, CUpdatePointModifier *);
uint8_t param_1_635(...);
void param_1_636(...);
void param_4_92(uint8_t *, uint64_t *, uint64_t, uint64_t *);
PGSPoint * param_3_162(uint64_t, uint64_t, PGSPoint *);
void self_635(CDrawAutoShapeOperation *);
PGSSolidBrush * self_636(CDrawRectAutoShapeOperation *);
COperation * self_637(CDrawRectAutoShapeOperation *);
CDrawAutoShapeOperation * param_1_637(CDrawAutoShapeOperation *, CPaintShape *);
COperation * self_638(CDrawAutoShapeOperation *);
PGSMatrix * param_1_638(CDrawAutoShapeOperation *, PGSMatrix *);
void param_1_639(...);
CDrawStrokeOperation * param_6_16(CDrawStrokeOperation *, PGSBrush *, uint32_t, int, int, IBitmapResourceManager *, int);
void * param_1_640(CDrawStrokeOperation *, uint32_t);
uint8_t param_1_641(...);
uint8_t param_1_642(CDrawStrokeOperation *, CDiscardOperationModifier *);
uint8_t param_1_643(CDrawStrokeOperation *, CAntiAliasModifier *);
uint8_t param_1_644(CDrawStrokeOperation *, CAddTrailOperationModifier *);
uint8_t param_1_645(CDrawStrokeOperation *, CResetLastDrawnIndexModifier *);
IOperationContext * self_639(CDrawStrokeOperation *);
void param_1_646(CDrawStrokeOperation *, IOperationContext *);
uint8_t param_2_327(CDrawStrokeOperation *, PGSRect *, int);
uint8_t param_2_328(CDrawStrokeOperation *, PGSRect *, IOperationContext *);
uint8_t param_2_329(CDrawStrokeOperation *, PGSBitmap *, PGSBitmap *);
uint8_t param_3_163(CDrawStrokeOperation *, PGSBitmap *, PGSBitmap *, PGSRect *);
uint8_t param_2_330(...);
void param_4_93(uint8_t *, uint64_t *, uint64_t, uint64_t *);
void self_640(COperationStockImpl *);
void * param_1_647(COperation *, uint32_t);
CDrawShapeOperation * self_641(CDrawShapeOperation *);
void self_642(CDrawShapeOperation *);
CDrawShapeOperation * param_1_648(CDrawShapeOperation *, CDrawShapeOperation *);
COperation * self_643(CDrawShapeOperation *);
uint8_t param_1_649(CDrawShapeOperation *, CRefreshModifier *);
uint8_t param_1_650(CDrawShapeOperation *, CUpdateColorModifier *);
uint8_t param_1_651(CDrawShapeOperation *, CCreateRectModifier *);
uint8_t param_1_652(...);
uint8_t param_1_653(CDrawShapeOperation *, CUpdateStrokeWidthModifier *);
uint8_t param_1_654(CDrawShapeOperation *, CRotateModifier *);
uint8_t param_1_655(CDrawShapeOperation *, CFlipModifier *);
uint8_t param_1_656(CDrawShapeOperation *, CDiscardOperationModifier *);
uint8_t param_1_657(CDrawShapeOperation *, CAntiAliasModifier *);
uint8_t param_1_658(CDrawShapeOperation *, CUpdateToolMediaModifier *);
void self_644(CDrawShapeOperation *);
PGSSolidBrush * self_645(CDrawShapeOperation *);
void self_646(CDrawShapeOperation *);
void self_647(CDrawShapeOperation *);
PGSMatrix * self_648(CDrawShapeOperation *);
uint8_t param_3_164(CDrawShapeOperation *, PGSBitmap *, PGSBitmap *, PGSRect *);
uint8_t param_2_331(...);
void param_2_332(CDrawShapeOperation *, PGSGraphics *, PGSPath *);
bad_alloc * self_649(bad_alloc *);
void * param_1_659(uint64_t);
void param_1_660(void *);
void std_String_base_Xlen(...);
void std_String_base_Xran(...);
void param_1_661(ios_base *);
void self_650(ios_base *);
uint8_t * self_651(uint8_t *);
uint8_t * param_1_662(uint8_t *, int);
void self_652(uint8_t *);
void self_653(uint8_t *);
uint8_t * self_654(uint8_t *);
void self_655(uint8_t *);
void self_656(uint8_t *);
void self_657(uint8_t *);
void self_658(uint8_t *);
void * param_1_663(...);
uint8_t * std_locale_Getgloballocale(void);
uint8_t * std_locale_Init(...);
void param_1_664(uint8_t *);
void param_2_333(uint8_t *, char *);
void param_1_665(uint8_t *);
void param_1_666(void *);
void param_1_667(facet *);
void param_1_668(int64_t *);
void Fac_tidy(void);
void tidy_global(void);
int param_4_94(...);
int param_4_95(...);
uint8_t * return_storage_ptr(uint8_t *);
uint8_t * return_storage_ptr_2(...);
int param_5_31(...);
int param_5_32(...);
uint16_t param_2_334(...);
uint16_t param_2_335(...);
uint16_t param_2_336(...);
uint16_t param_2_337(...);
short param_2_338(...);
short param_2_339(...);
uint16_t * param_4_96(uint16_t *, uint16_t *, short *, uint8_t *);
uint16_t * param_4_97(...);
uint8_t std_uncaught_exception(void);
uint32_t param_4_98(uint8_t *, uint64_t *, uint32_t, uint32_t *);
void param_4_99(char *, char **, uint32_t, uint32_t *);
void param_4_100(char *, char **, uint32_t, uint32_t *);
void param_4_101(char *, char **, uint32_t, uint32_t *);
uint32_t param_4_102(uint8_t *, uint64_t *, uint32_t, uint32_t *);
void param_1_669(uint8_t *);
int param_2_340(char **, char **);
int param_5_33(char *, char *, char **, long *, int);
int param_5_34(...);
void param_2_341(double *, double);
double param_3_165(double, uint32_t, uint32_t *);
short param_2_342(...);
void param_2_343(double *, double);
double param_3_166(double, uint32_t, uint32_t *);
short param_2_344(float *, long);
void param_2_345(float *, float);
float param_3_167(float, uint32_t, uint32_t *);
short param_1_670(...);
short param_2_346(short *, double *);
short param_1_671(...);
short param_2_347(short *, float *);
uint64_t pre_c_init(...);
void pre_cpp_init(void);
int wmainCRTStartup(...);
void entry(void);
void StackCookie(uintptr_t);
void param_1_672(uint8_t *);
void StackCookie_2(...);
void param_4_103(void *, uint64_t, uint64_t, uint8_t *);
void param_4_104(void *, uint64_t, int, uint8_t *);
void param_4_105(void *, uint64_t, int, uint8_t *);
uint8_t Func(uint8_t);
int param_1_673(uint8_t *);
void std_terminate(void);
void * param_1_674(type_info *, uint32_t);
void param_5_35(uint16_t *, uint16_t *, uint16_t *, uint32_t, uintptr_t);
void param_1_675(uint32_t *);
void param_1_676(int *);
void param_1_677(int *);
void * param_2_348(uint64_t, nothrow_t *);
uint64_t param_4_106(uint64_t, uint64_t, uint64_t, int64_t);
uint64_t param_2_349(uint64_t, int64_t);
void param_4_107(int64_t, uint64_t, uint64_t, int64_t);
void guard_check_icall(void);
long param_1_678(...);
uint64_t CxxSetUnhandledExceptionFilter(void);
int * param_1_679(short *);
uint32_t param_1_680(uint32_t);
int Except(uint8_t *);
PIMAGE_SECTION_HEADER rva(...);
uint8_t pTarget(...);
uint8_t pImageBase(PBYTE);
void security_init_cookie(...);
void param_4_108(uint64_t, uint64_t, uint64_t, uint64_t);
void param_4_109(...);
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
int param_2_350(int, uint32_t);
void param_5_36(void *, uint64_t, uint64_t, uint8_t *, uint8_t *);
void param_5_37(void *, uint64_t, int, uint8_t *, uint8_t *);
void guard_dispatch_icall(void);
void chkstk(void);
uint8_t * param_2_351(uint64_t, int64_t);
uint8_t * param_2_352(uint64_t, int64_t);
uint8_t * param_2_353(uint64_t, int64_t);
uint8_t * param_2_354(uint64_t, int64_t);
uint8_t * param_2_355(uint64_t, int64_t);
uint8_t * param_2_356(uint64_t, int64_t);
uint8_t * param_2_357(uint64_t, int64_t);
void param_2_358(...);
void param_2_359(...);
void param_2_360(...);
void param_2_361(...);
void param_2_362(...);
void param_2_363(...);
void param_2_364(...);
void param_2_365(...);
void param_2_366(...);
void param_2_367(...);
void param_2_368(...);
void param_2_369(...);
void param_2_370(uint64_t, int64_t);
void param_2_371(uint64_t, int64_t);
void param_2_372(...);
void param_2_373(...);
void param_2_374(...);
void param_2_375(...);
void param_2_376(uint64_t, int64_t);
void param_2_377(uint64_t, int64_t);
void param_2_378(uint64_t, int64_t);
void param_2_379(uint64_t, int64_t);
uint8_t * param_2_380(uint64_t, int64_t);
void param_2_381(uint64_t, int64_t);
void param_2_382(uint64_t, int64_t);
void param_2_383(uint64_t, int64_t);
void param_2_384(uint64_t, int64_t);
void param_2_385(uint64_t, int64_t);
void param_2_386(uint64_t, int64_t);
void param_2_387(uint64_t, int64_t);
void param_2_388(...);
void param_2_389(uint64_t, int64_t);
void param_2_390(uint64_t, int64_t);
void param_2_391(uint64_t, int64_t);
void param_2_392(uint64_t, int64_t);
void param_2_393(uint64_t, int64_t);
void param_2_394(uint64_t, int64_t);
void param_2_395(uint64_t, int64_t);
void param_2_396(uint64_t, int64_t);
void param_2_397(uint64_t, int64_t);
void param_2_398(uint64_t, int64_t);
void param_2_399(uint64_t, int64_t);
void param_2_400(uint64_t, int64_t);
void param_2_401(uint64_t, int64_t);
void param_2_402(uint64_t, int64_t);
uint8_t * param_2_403(uint64_t, int64_t);
void param_2_404(uint64_t, int64_t);
void param_2_405(uint64_t, int64_t);
void param_2_406(uint64_t, int64_t);
void param_2_407(uint64_t, int64_t);
void param_2_408(uint64_t, int64_t);
void param_2_409(uint64_t, int64_t);
void param_3_168(...);
void param_3_169(...);
void param_2_410(uint64_t, int64_t);
void param_2_411(uint64_t, int64_t);
void param_2_412(uint64_t, int64_t);
void param_2_413(uint64_t, int64_t);
void param_2_414(uint64_t, int64_t);
void param_2_415(uint64_t, int64_t);
void param_2_416(uint64_t, int64_t);
void param_2_417(uint64_t, int64_t);
void param_2_418(uint64_t, int64_t);
void param_2_419(uint64_t, int64_t);
uint64_t param_2_420(uint64_t, int64_t);
void param_2_421(uint64_t, int64_t);
uint8_t * param_2_422(uint64_t, int64_t);
void param_2_423(uint64_t, int64_t);
uint8_t * param_2_424(uint64_t, int64_t);
void param_2_425(uint64_t, int64_t);
void param_2_426(uint64_t, int64_t);
void param_2_427(uint64_t, int64_t);
void param_2_428(uint64_t, int64_t);
uint64_t param_2_429(uint64_t, int64_t);
void param_2_430(uint64_t, int64_t);
void param_2_431(uint64_t, int64_t);
void param_2_432(uint64_t, int64_t);
void param_2_433(...);
void param_3_170(...);
uint8_t * param_2_434(uint64_t, int64_t);
uint8_t * param_2_435(uint64_t, int64_t);
void param_3_171(...);
void param_3_172(...);
void param_2_436(uint64_t, int64_t);
void param_2_437(uint64_t, int64_t);
uint8_t * param_2_438(uint64_t, int64_t);
void param_2_439(uint64_t, int64_t);
void param_2_440(uint64_t, int64_t);
void param_2_441(uint64_t, int64_t);
void param_2_442(uint64_t, int64_t);
void param_2_443(uint64_t, int64_t);
void param_2_444(uint64_t, int64_t);
void param_2_445(uint64_t, int64_t);
void param_2_446(...);
void param_2_447(...);
void param_2_448(...);
void param_2_449(uint64_t, int64_t);
void param_2_450(...);
void param_2_451(...);
void param_2_452(uint64_t, int64_t);
void param_2_453(...);
void param_2_454(...);
void param_2_455(uint64_t, int64_t);
void param_2_456(...);
void param_2_457(...);
void param_2_458(uint64_t, int64_t);
void param_2_459(uint64_t, int64_t);
void param_2_460(uint64_t, int64_t);
void param_2_461(...);
void param_2_462(uint64_t, int64_t);
void param_2_463(uint64_t, int64_t);
void param_2_464(uint64_t, int64_t);
void param_2_465(uint64_t, int64_t);
void param_2_466(uint64_t, int64_t);
void param_2_467(uint64_t, int64_t);
void param_2_468(uint64_t, int64_t);
void param_2_469(uint64_t, int64_t);
void param_2_470(uint64_t, int64_t);
void param_2_471(uint64_t, int64_t);
void param_2_472(uint64_t, int64_t);
void param_2_473(uint64_t, int64_t);
void param_2_474(uint64_t, int64_t);
void param_2_475(uint64_t, int64_t);
void param_2_476(uint64_t, int64_t);
void param_2_477(uint64_t, int64_t);
void param_2_478(uint64_t, int64_t);
void param_2_479(uint64_t, int64_t);
void param_2_480(uint64_t, int64_t);
void param_2_481(uint64_t, int64_t);
void param_2_482(uint64_t, int64_t);
void param_2_483(uint64_t, int64_t);
void param_2_484(uint64_t, int64_t);
void param_2_485(uint64_t, int64_t);
void param_2_486(uint64_t, int64_t);
void param_2_487(uint64_t, int64_t);
void param_2_488(uint64_t, int64_t);
void param_2_489(uint64_t, int64_t);
uint8_t * param_2_490(uint64_t, int64_t);
void param_2_491(uint64_t, int64_t);
void param_2_492(uint64_t, int64_t);
void param_2_493(uint64_t, int64_t);
void param_2_494(uint64_t, int64_t);
uint8_t * param_2_495(uint64_t, int64_t);
void param_2_496(uint64_t, int64_t);
void param_2_497(uint64_t, int64_t);
uint8_t * param_2_498(uint64_t, int64_t);
void param_2_499(uint64_t, int64_t);
uint8_t * param_2_500(uint64_t, int64_t);
void param_2_501(uint64_t, int64_t);
void param_2_502(uint64_t, int64_t);
void param_2_503(uint64_t, int64_t);
void param_2_504(uint64_t, int64_t);
void param_2_505(uint64_t, int64_t);
void param_2_506(uint64_t, int64_t);
void param_2_507(uint64_t, int64_t);
void param_2_508(uint64_t, int64_t);
void param_2_509(uint64_t, int64_t);
void param_2_510(uint64_t, int64_t);
void param_3_173(...);
void param_2_511(uint64_t, int64_t);
void param_2_512(uint64_t, int64_t);
void param_2_513(...);
void param_2_514(uint64_t, int64_t);
void param_2_515(uint64_t, int64_t);
void param_2_516(uint64_t, int64_t);
void param_2_517(uint64_t, int64_t);
void param_2_518(uint64_t, int64_t);
void param_2_519(uint64_t, int64_t);
void param_2_520(uint64_t, int64_t);
void param_2_521(uint64_t, int64_t);
void param_2_522(uint64_t, int64_t);
void param_2_523(uint64_t, int64_t);
void param_2_524(uint64_t, int64_t);
void param_2_525(uint64_t, int64_t);
void param_2_526(uint64_t, int64_t);
void param_2_527(uint64_t, int64_t);
uint8_t * param_2_528(uint64_t, int64_t);
void param_2_529(uint64_t, int64_t);
void param_2_530(uint64_t, int64_t);
void param_3_174(...);
void param_2_531(uint64_t, int64_t);
void param_2_532(uint64_t, int64_t);
void param_2_533(uint64_t, int64_t);
void param_2_534(uint64_t, int64_t);
void param_2_535(uint64_t, int64_t);
void param_2_536(...);
void param_2_537(...);
void param_2_538(...);
uint8_t * param_2_539(uint64_t, int64_t);
void param_2_540(uint64_t, int64_t);
void param_2_541(uint64_t, int64_t);
void param_2_542(uint64_t, int64_t);
void param_2_543(uint64_t, int64_t);
void param_2_544(uint64_t, int64_t);
void param_2_545(uint64_t, int64_t);
void param_2_546(uint64_t, int64_t);
void param_2_547(uint64_t, int64_t);
void param_2_548(uint64_t, int64_t);
void param_2_549(uint64_t, int64_t);
void param_2_550(uint64_t, int64_t);
uint8_t * param_2_551(uint64_t, int64_t);
void param_2_552(uint64_t, int64_t);
uint8_t * param_2_553(uint64_t, int64_t);
void param_2_554(uint64_t, int64_t);
void param_2_555(uint64_t, int64_t);
void param_2_556(uint64_t, int64_t);
void param_2_557(...);
void param_2_558(...);
void param_2_559(uint64_t, int64_t);
void param_2_560(uint64_t, int64_t);
void param_2_561(uint64_t, int64_t);
void param_2_562(uint64_t, int64_t);
void param_2_563(uint64_t, int64_t);
void param_2_564(uint64_t, int64_t);
void param_2_565(uint64_t, int64_t);
void param_2_566(uint64_t, int64_t);
void param_2_567(uint64_t, int64_t);
void param_2_568(uint64_t, int64_t);
void param_2_569(uint64_t, int64_t);
void param_2_570(uint64_t, int64_t);
void param_2_571(uint64_t, int64_t);
uint8_t * param_2_572(uint64_t, int64_t);
void param_2_573(uint64_t, int64_t);
void param_2_574(uint64_t, int64_t);
void param_2_575(uint64_t, int64_t);
void param_2_576(uint64_t, int64_t);
void param_2_577(uint64_t, int64_t);
void param_2_578(...);
void param_2_579(...);
void param_2_580(uint64_t, int64_t);
void param_2_581(...);
void param_2_582(...);
void param_2_583(uint64_t, int64_t);
void param_2_584(uint64_t, int64_t);
void param_2_585(uint64_t, int64_t);
void param_2_586(...);
void param_2_587(...);
void param_2_588(uint64_t, int64_t);
void param_2_589(uint64_t, int64_t);
void param_2_590(...);
void param_2_591(...);
void param_2_592(uint64_t, int64_t);
void param_2_593(uint64_t, int64_t);
void param_2_594(uint64_t, int64_t);
void param_2_595(uint64_t, int64_t);
void param_2_596(uint64_t, int64_t);
void param_2_597(uint64_t, int64_t);
void param_2_598(uint64_t, int64_t);
void param_2_599(uint64_t, int64_t);
void param_2_600(uint64_t, int64_t);
void param_2_601(uint64_t, int64_t);
void param_2_602(uint64_t, int64_t);
void param_2_603(uint64_t, int64_t);
void param_2_604(uint64_t, int64_t);
void param_2_605(uint64_t, int64_t);
void param_2_606(uint64_t, int64_t);
void param_2_607(uint64_t, int64_t);
void param_2_608(uint64_t, int64_t);
void param_2_609(uint64_t, int64_t);
void param_2_610(uint64_t, int64_t);
void param_2_611(uint64_t, int64_t);
void param_2_612(...);
void param_2_613(...);
void param_2_614(uint64_t, int64_t);
void param_2_615(...);
void param_2_616(...);
void param_2_617(uint64_t, int64_t);
void param_2_618(...);
void param_2_619(...);
void param_2_620(...);
void param_2_621(uint64_t, int64_t);
void param_2_622(uint64_t, int64_t);
void param_2_623(...);
uint8_t * param_3_175(uint64_t, int64_t, char *);
void param_2_624(uint64_t, int64_t);
void param_2_625(uint64_t, int64_t);
void param_2_626(...);
void param_2_627(uint64_t, int64_t);
void param_2_628(...);
void param_2_629(uint64_t, int64_t);
void param_2_630(uint64_t, int64_t);
void param_2_631(uint64_t, int64_t);
void param_2_632(uint64_t, int64_t);
void param_2_633(uint64_t, int64_t);
void param_2_634(uint64_t, int64_t);
void param_2_635(uint64_t, int64_t);
void param_2_636(uint64_t, int64_t);
void param_2_637(...);
void param_2_638(uint64_t, int64_t);
void param_2_639(uint64_t, int64_t);
void param_2_640(uint64_t, int64_t);
void param_2_641(uint64_t, int64_t);
void param_2_642(uint64_t, int64_t);
void param_2_643(uint64_t, int64_t);
void param_2_644(uint64_t, int64_t);
void param_2_645(uint64_t, int64_t);
uint64_t param_3_176(uint64_t, int64_t, uint64_t);
void param_2_646(uint64_t, int64_t);
uint64_t param_3_177(uint64_t, int64_t, uint64_t);
void param_2_647(...);
void param_2_648(...);
void param_2_649(...);
uint8_t * param_3_178(uint64_t, int64_t, char *);
void param_2_650(...);
void param_2_651(...);
uint8_t * param_3_179(uint64_t, int64_t, char *);
void param_2_652(...);
void param_2_653(uint64_t, int64_t);
void param_2_654(uint64_t, int64_t);
void param_2_655(uint64_t, int64_t);
void param_2_656(...);
void param_2_657(...);
void param_2_658(...);
uint8_t * param_3_180(...);
uint8_t * param_3_181(uint64_t, int64_t, char *);
void param_2_659(uint64_t, int64_t);
void param_2_660(...);
void param_2_661(uint64_t, int64_t);
uint8_t * param_3_182(uint64_t, int64_t, char *);
void param_2_662(...);
void param_2_663(uint64_t, int64_t);
void param_2_664(...);
void param_2_665(...);
uint8_t * param_2_666(uint64_t, int64_t);
uint8_t * param_2_667(uint64_t, int64_t);
uint8_t * param_2_668(uint64_t, int64_t);
uint8_t * param_2_669(uint64_t, int64_t);
void param_3_183(...);
void param_2_670(...);
void param_2_671(uint8_t *, int64_t);
void param_2_672(uint64_t, int64_t);
void param_2_673(uint64_t, int64_t);
void param_2_674(uint64_t, int64_t);
void param_2_675(uint64_t, int64_t);
void param_2_676(uint64_t, int64_t);
void param_2_677(uint64_t, int64_t);
void param_2_678(uint64_t, int64_t);
void param_2_679(uint64_t, int64_t);
void param_2_680(uint64_t, int64_t);
void param_2_681(uint64_t, int64_t);
void param_2_682(uint64_t, int64_t);
void param_2_683(uint64_t, int64_t);
void param_2_684(uint64_t, int64_t);
void param_2_685(uint64_t, int64_t);
void param_2_686(uint64_t, int64_t);
void param_2_687(uint64_t, int64_t);
void param_2_688(uint64_t, int64_t);
void param_2_689(uint64_t, int64_t);
void param_2_690(uint64_t, int64_t);
void param_2_691(uint64_t, int64_t);
void param_2_692(uint64_t, int64_t);
void param_2_693(uint64_t, int64_t);
void param_2_694(uint64_t, int64_t);
void param_2_695(uint64_t, int64_t);
void param_2_696(uint64_t, int64_t);
void param_2_697(uint64_t, int64_t);
uint8_t * param_2_698(uint64_t, int64_t);
void param_2_699(...);
void param_2_700(...);
void param_2_701(...);
void param_2_702(...);
void param_2_703(...);
void param_2_704(...);
uint8_t * param_2_705(uint64_t, int64_t);
void param_2_706(uint64_t, int64_t);
uint8_t * param_2_707(uint64_t, int64_t);
void param_2_708(uint64_t, int64_t);
void param_2_709(uint64_t, int64_t);
void param_2_710(uint64_t, int64_t);
void param_2_711(uint64_t, int64_t);
void param_2_712(uint64_t, int64_t);
void param_2_713(uint64_t, int64_t);
void param_2_714(uint64_t, int64_t);
void param_2_715(uint64_t, int64_t);
void param_2_716(uint64_t, int64_t);
void param_2_717(uint64_t, int64_t);
void param_2_718(uint64_t, int64_t);
void param_2_719(uint64_t, int64_t);
void param_2_720(uint64_t, int64_t);
void param_2_721(uint64_t, int64_t);
void param_2_722(uint64_t, int64_t);
void param_2_723(uint64_t, int64_t);
void param_2_724(uint64_t, int64_t);
void param_2_725(uint64_t, int64_t);
void param_2_726(uint64_t, int64_t);
void param_2_727(uint64_t, int64_t);
void param_2_728(uint64_t, int64_t);
void param_2_729(uint64_t, int64_t);
void param_2_730(uint64_t, int64_t);
void param_2_731(uint64_t, int64_t);
void param_2_732(uint64_t, int64_t);
void param_2_733(uint64_t, int64_t);
void param_2_734(uint64_t, int64_t);
void param_2_735(uint64_t, int64_t);
void param_2_736(uint64_t, int64_t);
void param_2_737(uint64_t, int64_t);
void param_2_738(uint64_t, int64_t);
void param_2_739(uint64_t, int64_t);
void param_2_740(uint64_t, int64_t);
void param_2_741(uint64_t, int64_t);
void param_2_742(uint64_t, int64_t);
void param_2_743(uint64_t, int64_t);
void param_2_744(uint64_t, int64_t);
void param_2_745(uint64_t, int64_t);
void param_2_746(uint64_t, int64_t);
void param_2_747(uint64_t, int64_t);
void param_2_748(uint64_t, int64_t);
void param_2_749(uint64_t, int64_t);
void param_2_750(uint64_t, int64_t);
void param_2_751(uint64_t, int64_t);
void param_2_752(uint64_t, int64_t);
void param_2_753(uint64_t, int64_t);
void param_2_754(uint64_t, int64_t);
void param_2_755(uint64_t, int64_t);
void param_2_756(uint64_t, int64_t);
void param_2_757(uint64_t, int64_t);
void param_2_758(uint64_t, int64_t);
void param_2_759(uint64_t, int64_t);
void param_2_760(uint64_t, int64_t);
void param_2_761(uint64_t, int64_t);
void param_2_762(uint64_t, int64_t);
void param_2_763(uint64_t, int64_t);
void param_2_764(uint64_t, int64_t);
void param_2_765(uint64_t, int64_t);
void param_2_766(uint64_t, int64_t);
void param_2_767(uint64_t, int64_t);
void param_2_768(uint64_t, int64_t);
void param_2_769(uint64_t, int64_t);
void param_2_770(uint64_t, int64_t);
void param_2_771(uint64_t, int64_t);
void param_2_772(uint64_t, int64_t);
void param_2_773(uint64_t, int64_t);
void param_2_774(uint64_t, int64_t);
void param_2_775(uint64_t, int64_t);
void param_2_776(uint64_t, int64_t);
void param_2_777(uint64_t, int64_t);
void param_2_778(uint64_t, int64_t);
void param_2_779(uint64_t, int64_t);
void param_2_780(uint64_t, int64_t);
uint8_t * param_2_781(uint64_t, int64_t);
void param_2_782(...);
void param_2_783(...);
void param_2_784(...);
uint8_t * param_2_785(uint64_t, int64_t);
uint8_t * param_2_786(uint64_t, int64_t);
void param_2_787(uint64_t, int64_t);
uint64_t param_2_788(uint64_t, int64_t);
void param_2_789(uint64_t, int64_t);
void param_2_790(uint64_t, int64_t);
void param_2_791(uint64_t, int64_t);
void param_2_792(uint64_t, int64_t);
void param_2_793(uint64_t, int64_t);
void param_2_794(uint64_t, int64_t);
void param_2_795(uint64_t, int64_t);
void param_2_796(uint64_t, int64_t);
void param_2_797(uint64_t, int64_t);
uint64_t param_2_798(uint64_t, int64_t);
void param_2_799(uint64_t, int64_t);
void param_2_800(uint64_t, int64_t);
void param_2_801(...);
void param_2_802(...);
void param_2_803(uint64_t, int64_t);
void param_2_804(uint64_t, int64_t);
void param_3_184(...);
void param_3_185(...);
void param_2_805(...);
void param_2_806(uint8_t *, int64_t);
void param_2_807(uint64_t, int64_t);
void param_2_808(uint64_t, int64_t);
void param_3_186(...);
void param_2_809(uint64_t, int64_t);
void param_2_810(uint64_t, int64_t);
void param_2_811(uint64_t, int64_t);
void param_2_812(uint64_t, int64_t);
void param_2_813(uint64_t, int64_t);
void param_2_814(uint64_t, int64_t);
void param_2_815(...);
void param_2_816(uint64_t, int64_t);
void param_2_817(uint64_t, int64_t);
void param_2_818(uint64_t, int64_t);
void param_2_819(uint64_t, int64_t);
void param_2_820(uint64_t, int64_t);
void param_2_821(...);
void param_2_822(...);
uint8_t * param_2_823(uint64_t, int64_t);
void param_2_824(uint64_t, int64_t);
void param_2_825(uint64_t, int64_t);
void param_2_826(...);
void param_2_827(...);
void param_2_828(uint64_t, int64_t);
void param_2_829(uint64_t, int64_t);
void param_2_830(uint64_t, int64_t);
uint64_t param_2_831(uint64_t, int64_t);
void param_2_832(uint64_t, int64_t);
void param_2_833(uint64_t, int64_t);
void param_2_834(...);
uint8_t * param_2_835(uint64_t, int64_t);
uint8_t * param_2_836(uint64_t, int64_t);
uint8_t * param_2_837(uint64_t, int64_t);
uint8_t * param_2_838(uint64_t, int64_t);
void param_2_839(uint64_t, int64_t);
void param_2_840(uint64_t, int64_t);
void param_2_841(uint64_t, int64_t);
void param_2_842(uint64_t, int64_t);
void param_2_843(uint64_t, int64_t);
void param_2_844(...);
void param_2_845(...);
void param_2_846(...);
void param_2_847(...);
void param_2_848(uint64_t, int64_t);
void param_2_849(...);
void param_2_850(...);
void param_2_851(...);
void param_2_852(...);
void param_2_853(...);
void param_2_854(...);
void param_2_855(...);
void param_2_856(...);
void param_2_857(...);
void param_2_858(...);
void param_2_859(...);
void param_2_860(...);
void param_2_861(...);
void param_2_862(...);
void param_2_863(...);
void param_2_864(...);
void param_2_865(uint64_t, int64_t);
void param_2_866(...);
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
void param_2_878(uint64_t, int64_t);
void param_2_879(uint64_t, int64_t);
void param_2_880(uint64_t, int64_t);
void param_2_881(uint64_t, int64_t);
void param_2_882(uint64_t, int64_t);
void param_2_883(uint64_t, int64_t);
void param_2_884(uint64_t, int64_t);
void param_2_885(uint64_t, int64_t);
void param_2_886(...);
void param_2_887(uint64_t, int64_t);
void param_2_888(uint64_t, int64_t);
void param_2_889(uint64_t, int64_t);
void param_2_890(uint64_t, int64_t);
void param_2_891(uint64_t, int64_t);
void param_2_892(uint64_t, int64_t);
void param_2_893(uint64_t, int64_t);
void param_2_894(uint64_t, int64_t);
void param_2_895(uint64_t, int64_t);
void param_2_896(uint64_t, int64_t);
void param_2_897(uint64_t, int64_t);
void param_2_898(uint64_t, int64_t);
void param_2_899(uint64_t, int64_t);
void param_2_900(uint64_t, int64_t);
void param_2_901(uint64_t, int64_t);
void param_2_902(uint64_t, int64_t);
void param_2_903(uint64_t, int64_t);
void param_2_904(uint64_t, int64_t);
void param_2_905(uint64_t, int64_t);
void param_3_187(...);
void param_3_188(...);
void param_2_906(uint64_t, int64_t);
void param_2_907(uint64_t, int64_t);
void param_2_908(uint64_t, int64_t);
void param_2_909(uint64_t, int64_t);
void param_2_910(uint64_t, int64_t);
void param_3_189(...);
void param_2_911(uint64_t, int64_t);
void param_2_912(...);
void param_2_913(uint64_t, int64_t);
void param_2_914(uint64_t, int64_t);
void param_2_915(uint64_t, int64_t);
void param_3_190(...);
void param_2_916(uint64_t, int64_t);
void param_2_917(uint64_t, int64_t);
void param_2_918(uint64_t, int64_t);
void param_2_919(uint64_t, int64_t);
void param_2_920(uint64_t, int64_t);
void param_1_681(...);
void param_2_921(uint64_t, int64_t);
uint32_t param_2_922(uint64_t, int64_t);
void onexit_fin_0(void);
uint8_t * param_2_923(uint64_t, int64_t);
uint8_t param_1_682(uint64_t *);
void param_2_924(uint64_t, int64_t);
void wil_details_dynamic_atexit_destructor_for_g_processLocalData(void);
void wil_details_dynamic_atexit_destructor_for_g_threadFailureCallbacks(void);
void dynamic_atexit_destructor_for_theImgBrush(void);
void dynamic_atexit_destructor_for_g_brSelectHorz(void);
void dynamic_atexit_destructor_for_g_brSelectVert(void);
void dynamic_atexit_destructor_for_m_bmSelectHorz(void);
void dynamic_atexit_destructor_for_m_bmSelectVert(void);
void dynamic_atexit_destructor_for_g_selectTool(void);
void dynamic_atexit_destructor_for_g_eraserTool(void);
void dynamic_atexit_destructor_for_g_airBrushTool(void);
void dynamic_atexit_destructor_for_g_floodTool(void);
void dynamic_atexit_destructor_for_g_pickColorTool(void);
void dynamic_atexit_destructor_for_g_zoomTool(void);
void dynamic_atexit_destructor_for_theBackupBrush(void);
void param_1_683(...);
void dynamic_atexit_destructor_for_szClass(void);
void dynamic_atexit_destructor_for_g_BrushTool(void);
void dynamic_atexit_destructor_for_g_CaligraphicBrush45DegreeTool(void);
void dynamic_atexit_destructor_for_g_CaligraphicBrush135DegreeTool(void);
void dynamic_atexit_destructor_for_g_NaturalPencilTool(void);
void dynamic_atexit_destructor_for_g_PencilTool(void);
void dynamic_atexit_destructor_for_g_OilTool(void);
void dynamic_atexit_destructor_for_g_MarkerTool(void);
void dynamic_atexit_destructor_for_g_CrayonTool(void);
void dynamic_atexit_destructor_for_g_WaterColorTool(void);
void dynamic_atexit_destructor_for_g_BezierTool(void);
void dynamic_atexit_destructor_for_g_LineTool(void);
void dynamic_atexit_destructor_for_g_PolygonTool(void);
void dynamic_atexit_destructor_for_g_ShapeRectTool(void);
void dynamic_atexit_destructor_for_g_ShapeRoundRectTool(void);
void dynamic_atexit_destructor_for_g_ShapeEllipseTool(void);
void dynamic_atexit_destructor_for_g_ShapeTriangleTool(void);
void dynamic_atexit_destructor_for_g_ShapeRightTriangleTool(void);
void dynamic_atexit_destructor_for_g_ShapeDiamondTool(void);
void dynamic_atexit_destructor_for_g_ShapePentagonTool(void);
void dynamic_atexit_destructor_for_g_ShapeHexagonTool(void);
void dynamic_atexit_destructor_for_g_ShapeOvalCalloutTool(void);
void dynamic_atexit_destructor_for_g_ShapeCloudCalloutTool(void);
void dynamic_atexit_destructor_for_g_ShapeRoundRectCalloutTool(void);
void dynamic_atexit_destructor_for_g_ShapeLeftArrowTool(void);
void dynamic_atexit_destructor_for_g_ShapeRightArrowTool(void);
void dynamic_atexit_destructor_for_g_ShapeUpArrowTool(void);
void dynamic_atexit_destructor_for_g_ShapeDownArrowTool(void);
void dynamic_atexit_destructor_for_g_ShapeFourPointStarTool(void);
void dynamic_atexit_destructor_for_g_ShapeFivePointStarTool(void);
void dynamic_atexit_destructor_for_g_ShapeSixPointStarTool(void);
void dynamic_atexit_destructor_for_g_ShapeHeartTool(void);
void dynamic_atexit_destructor_for_g_ShapeLightningTool(void);
void dynamic_atexit_destructor_for_theApp(void);
void dynamic_atexit_destructor_for_g_freehandselectTool(void);
void dynamic_atexit_destructor_for_g_TextTool(void);
void dynamic_atexit_destructor_for_g_bmapDragHandle(void);
void dynamic_atexit_destructor_for_g_bmapDragHandle2(void);
void dynamic_atexit_destructor_for_brushHorizBorder(void);
void dynamic_atexit_destructor_for_brushVertBorder(void);
void dynamic_atexit_destructor_for_bitmapHorizBorder(void);
void dynamic_atexit_destructor_for_bitmapVertBorder(void);
void dynamic_atexit_destructor_for_theUndo(void);
void std_dynamic_atexit_destructor_for_initlocks(void);
void std_dynamic_atexit_destructor_for_classic_locale(void);
void dynamic_atexit_destructor_for_init_atexit(void);
void std_dynamic_atexit_destructor_for_initlocks_2(void);
