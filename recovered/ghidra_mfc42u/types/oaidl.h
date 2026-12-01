// Types recovered from PDB for: oaidl.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x10 align=8
struct __tagBRECORD {
    /* +0x00 */ PVOID pvRecord;
    /* +0x08 */ struct IRecordInfo *pRecInfo;
};

// size=0x18 align=8
struct __tagVARIANT {
    /* +0x00 */ VARTYPE vt;
    /* +0x02 */ WORD wReserved1;
    /* +0x04 */ WORD wReserved2;
    /* +0x06 */ WORD wReserved3;
    /* +0x08 */ _union_2709 n3;
};

typedef tagBINDPTR BINDPTR;

typedef enum tagCALLCONV CALLCONV;

typedef enum tagDESCKIND DESCKIND;

typedef LONG DISPID;

typedef struct tagDISPPARAMS DISPPARAMS;

typedef struct tagELEMDESC ELEMDESC;

typedef struct tagEXCEPINFO EXCEPINFO;

typedef struct tagFUNCDESC FUNCDESC;

typedef enum tagFUNCKIND FUNCKIND;

typedef DWORD HREFTYPE;

// size=0x8 align=8
struct IDispatch {
    /* +0x00 */ struct IDispatchVtbl *lpVtbl;
};

// size=0x38 align=8
struct IDispatchVtbl {
    /* +0x00 */ _func_6575 *QueryInterface;
    /* +0x08 */ _func_6576 *AddRef;
    /* +0x10 */ _func_6577 *Release;
    /* +0x18 */ _func_6578 *GetTypeInfoCount;
    /* +0x20 */ _func_6579 *GetTypeInfo;
    /* +0x28 */ _func_6580 *GetIDsOfNames;
    /* +0x30 */ _func_6581 *Invoke;
};

typedef struct tagIDLDESC IDLDESC;

typedef enum tagINVOKEKIND INVOKEKIND;

// size=0x8 align=8
struct IRecordInfo {
    /* +0x00 */ struct IRecordInfoVtbl *lpVtbl;
};

// size=0x98 align=8
struct IRecordInfoVtbl {
    /* +0x00 */ _func_6773 *QueryInterface;
    /* +0x08 */ _func_6774 *AddRef;
    /* +0x10 */ _func_6775 *Release;
    /* +0x18 */ _func_6776 *RecordInit;
    /* +0x20 */ _func_6777 *RecordClear;
    /* +0x28 */ _func_6778 *RecordCopy;
    /* +0x30 */ _func_6779 *GetGuid;
    /* +0x38 */ _func_6780 *GetName;
    /* +0x40 */ _func_6781 *GetSize;
    /* +0x48 */ _func_6782 *GetTypeInfo;
    /* +0x50 */ _func_6783 *GetField;
    /* +0x58 */ _func_6784 *GetFieldNoCopy;
    /* +0x60 */ _func_6785 *PutField;
    /* +0x68 */ _func_6786 *PutFieldNoCopy;
    /* +0x70 */ _func_6787 *GetFieldNames;
    /* +0x78 */ _func_6788 *IsMatchingType;
    /* +0x80 */ _func_6789 *RecordCreate;
    /* +0x88 */ _func_6790 *RecordCreateCopy;
    /* +0x90 */ _func_6791 *RecordDestroy;
};

// size=0x8 align=8
struct ITypeComp {
    /* +0x00 */ struct ITypeCompVtbl *lpVtbl;
};

// size=0x28 align=8
struct ITypeCompVtbl {
    /* +0x00 */ _func_6593 *QueryInterface;
    /* +0x08 */ _func_6594 *AddRef;
    /* +0x10 */ _func_6595 *Release;
    /* +0x18 */ _func_6596 *Bind;
    /* +0x20 */ _func_6597 *BindType;
};

// size=0x8 align=8
struct ITypeInfo {
    /* +0x00 */ struct ITypeInfoVtbl *lpVtbl;
};

// size=0xb0 align=8
struct ITypeInfoVtbl {
    /* +0x00 */ _func_6602 *QueryInterface;
    /* +0x08 */ _func_6603 *AddRef;
    /* +0x10 */ _func_6604 *Release;
    /* +0x18 */ _func_6605 *GetTypeAttr;
    /* +0x20 */ _func_6606 *GetTypeComp;
    /* +0x28 */ _func_6607 *GetFuncDesc;
    /* +0x30 */ _func_6608 *GetVarDesc;
    /* +0x38 */ _func_6609 *GetNames;
    /* +0x40 */ _func_6610 *GetRefTypeOfImplType;
    /* +0x48 */ _func_6611 *GetImplTypeFlags;
    /* +0x50 */ _func_6612 *GetIDsOfNames;
    /* +0x58 */ _func_6613 *Invoke;
    /* +0x60 */ _func_6614 *GetDocumentation;
    /* +0x68 */ _func_6615 *GetDllEntry;
    /* +0x70 */ _func_6616 *GetRefTypeInfo;
    /* +0x78 */ _func_6617 *AddressOfMember;
    /* +0x80 */ _func_6618 *CreateInstance;
    /* +0x88 */ _func_6619 *GetMops;
    /* +0x90 */ _func_6620 *GetContainingTypeLib;
    /* +0x98 */ _func_6621 *ReleaseTypeAttr;
    /* +0xa0 */ _func_6622 *ReleaseFuncDesc;
    /* +0xa8 */ _func_6623 *ReleaseVarDesc;
};

// size=0x8 align=8
struct ITypeLib {
    /* +0x00 */ struct ITypeLibVtbl *lpVtbl;
};

// size=0x68 align=8
struct ITypeLibVtbl {
    /* +0x00 */ _func_6691 *QueryInterface;
    /* +0x08 */ _func_6692 *AddRef;
    /* +0x10 */ _func_6693 *Release;
    /* +0x18 */ _func_6694 *GetTypeInfoCount;
    /* +0x20 */ _func_6695 *GetTypeInfo;
    /* +0x28 */ _func_6696 *GetTypeInfoType;
    /* +0x30 */ _func_6697 *GetTypeInfoOfGuid;
    /* +0x38 */ _func_6698 *GetLibAttr;
    /* +0x40 */ _func_6699 *GetTypeComp;
    /* +0x48 */ _func_6700 *GetDocumentation;
    /* +0x50 */ _func_6701 *IsName;
    /* +0x58 */ _func_6702 *FindName;
    /* +0x60 */ _func_6703 *ReleaseTLibAttr;
};

typedef struct tagPARAMDESCEX * LPPARAMDESCEX;

typedef DISPID MEMBERID;

typedef struct tagPARAMDESC PARAMDESC;

typedef struct tagSAFEARRAY SAFEARRAY;

typedef struct tagSAFEARRAYBOUND SAFEARRAYBOUND;

typedef enum tagSYSKIND SYSKIND;

// size=0x20 align=8
struct tagARRAYDESC {
    /* +0x00 */ TYPEDESC tdescElem;
    /* +0x10 */ USHORT cDims;
    /* +0x14 */ SAFEARRAYBOUND rgbounds[1];
};

// size=0x4
enum tagCALLCONV {
    CC_FASTCALL = 0,
    CC_CDECL = 1,
    CC_MSCPASCAL = 2,
    CC_PASCAL = 3,
    CC_MACPASCAL = 4,
    CC_STDCALL = 5,
    CC_FPFASTCALL = 6,
    CC_SYSCALL = 7,
    CC_MPWCDECL = 8,
    CC_MPWPASCAL = 9,
    CC_MAX = 10
};

// size=0x4
enum tagDESCKIND {
    DESCKIND_NONE = 0,
    DESCKIND_FUNCDESC = 1,
    DESCKIND_VARDESC = 2,
    DESCKIND_TYPECOMP = 3,
    DESCKIND_IMPLICITAPPOBJ = 4,
    DESCKIND_MAX = 5
};

// size=0x18 align=8
struct tagDISPPARAMS {
    /* +0x00 */ VARIANTARG *rgvarg;
    /* +0x08 */ DISPID *rgdispidNamedArgs;
    /* +0x10 */ UINT cArgs;
    /* +0x14 */ UINT cNamedArgs;
};

// size=0x20 align=8
struct tagELEMDESC {
    /* +0x00 */ TYPEDESC tdesc;
    /* +0x10 */ _union_2726 u;
};

// size=0x40 align=8
struct tagEXCEPINFO {
    /* +0x00 */ WORD wCode;
    /* +0x02 */ WORD wReserved;
    /* +0x08 */ BSTR bstrSource;
    /* +0x10 */ BSTR bstrDescription;
    /* +0x18 */ BSTR bstrHelpFile;
    /* +0x20 */ DWORD dwHelpContext;
    /* +0x28 */ PVOID pvReserved;
    /* +0x30 */ _func_6477 *pfnDeferredFillIn;
    /* +0x38 */ SCODE scode;
};

// size=0x58 align=8
struct tagFUNCDESC {
    /* +0x00 */ MEMBERID memid;
    /* +0x08 */ SCODE *lprgscode;
    /* +0x10 */ ELEMDESC *lprgelemdescParam;
    /* +0x18 */ FUNCKIND funckind;
    /* +0x1c */ INVOKEKIND invkind;
    /* +0x20 */ CALLCONV callconv;
    /* +0x24 */ SHORT cParams;
    /* +0x26 */ SHORT cParamsOpt;
    /* +0x28 */ SHORT oVft;
    /* +0x2a */ SHORT cScodes;
    /* +0x30 */ ELEMDESC elemdescFunc;
    /* +0x50 */ WORD wFuncFlags;
};

// size=0x4
enum tagFUNCKIND {
    FUNC_VIRTUAL = 0,
    FUNC_PUREVIRTUAL = 1,
    FUNC_NONVIRTUAL = 2,
    FUNC_STATIC = 3,
    FUNC_DISPATCH = 4
};

// size=0x10 align=8
struct tagIDLDESC {
    /* +0x00 */ ULONG_PTR dwReserved;
    /* +0x08 */ USHORT wIDLFlags;
};

// size=0x4
enum tagINVOKEKIND {
    INVOKE_FUNC = 1,
    INVOKE_PROPERTYGET = 2,
    INVOKE_PROPERTYPUT = 4,
    INVOKE_PROPERTYPUTREF = 8
};

// size=0x10 align=8
struct tagPARAMDESC {
    /* +0x00 */ LPPARAMDESCEX pparamdescex;
    /* +0x08 */ USHORT wParamFlags;
};

// size=0x20 align=8
struct tagPARAMDESCEX {
    /* +0x00 */ ULONG cBytes;
    /* +0x08 */ VARIANTARG varDefaultValue;
};

// size=0x20 align=8
struct tagSAFEARRAY {
    /* +0x00 */ USHORT cDims;
    /* +0x02 */ USHORT fFeatures;
    /* +0x04 */ ULONG cbElements;
    /* +0x08 */ ULONG cLocks;
    /* +0x10 */ PVOID pvData;
    /* +0x18 */ SAFEARRAYBOUND rgsabound[1];
};

// size=0x8 align=4
struct tagSAFEARRAYBOUND {
    /* +0x00 */ ULONG cElements;
    /* +0x04 */ LONG lLbound;
};

// size=0x4
enum tagSYSKIND {
    SYS_WIN16 = 0,
    SYS_WIN32 = 1,
    SYS_MAC = 2,
    SYS_WIN64 = 3
};

// size=0x20 align=4
struct tagTLIBATTR {
    /* +0x00 */ GUID guid;
    /* +0x10 */ LCID lcid;
    /* +0x14 */ SYSKIND syskind;
    /* +0x18 */ WORD wMajorVerNum;
    /* +0x1a */ WORD wMinorVerNum;
    /* +0x1c */ WORD wLibFlags;
};

// size=0x60 align=8
struct tagTYPEATTR {
    /* +0x00 */ GUID guid;
    /* +0x10 */ LCID lcid;
    /* +0x14 */ DWORD dwReserved;
    /* +0x18 */ MEMBERID memidConstructor;
    /* +0x1c */ MEMBERID memidDestructor;
    /* +0x20 */ LPOLESTR lpstrSchema;
    /* +0x28 */ ULONG cbSizeInstance;
    /* +0x2c */ TYPEKIND typekind;
    /* +0x30 */ WORD cFuncs;
    /* +0x32 */ WORD cVars;
    /* +0x34 */ WORD cImplTypes;
    /* +0x36 */ WORD cbSizeVft;
    /* +0x38 */ WORD cbAlignment;
    /* +0x3a */ WORD wTypeFlags;
    /* +0x3c */ WORD wMajorVerNum;
    /* +0x3e */ WORD wMinorVerNum;
    /* +0x40 */ TYPEDESC tdescAlias;
    /* +0x50 */ IDLDESC idldescType;
};

// size=0x10 align=8
struct tagTYPEDESC {
    /* +0x00 */ _union_2715 u;
    /* +0x08 */ VARTYPE vt;
};

// size=0x4
enum tagTYPEKIND {
    TKIND_ENUM = 0,
    TKIND_RECORD = 1,
    TKIND_MODULE = 2,
    TKIND_INTERFACE = 3,
    TKIND_DISPATCH = 4,
    TKIND_COCLASS = 5,
    TKIND_ALIAS = 6,
    TKIND_UNION = 7,
    TKIND_MAX = 8
};

// size=0x40 align=8
struct tagVARDESC {
    /* +0x00 */ MEMBERID memid;
    /* +0x08 */ LPOLESTR lpstrSchema;
    /* +0x10 */ _union_2735 u;
    /* +0x18 */ ELEMDESC elemdescVar;
    /* +0x38 */ WORD wVarFlags;
    /* +0x3c */ VARKIND varkind;
};

// size=0x18 align=8
struct tagVARIANT {
    /* +0x00 */ _union_2707 n1;
};

// size=0x4
enum tagVARKIND {
    VAR_PERINSTANCE = 0,
    VAR_STATIC = 1,
    VAR_CONST = 2,
    VAR_DISPATCH = 3
};

typedef struct tagTLIBATTR TLIBATTR;

typedef struct tagTYPEATTR TYPEATTR;

typedef struct tagTYPEDESC TYPEDESC;

typedef enum tagTYPEKIND TYPEKIND;

typedef struct tagVARDESC VARDESC;

typedef struct tagVARIANT VARIANT;

typedef VARIANT VARIANTARG;

typedef enum tagVARKIND VARKIND;

