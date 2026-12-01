// Types recovered from PDB for: urlmon.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x80 align=8
struct _tagBINDINFO {
    /* +0x00 */ ULONG cbSize;
    /* +0x08 */ LPWSTR szExtraInfo;
    /* +0x10 */ STGMEDIUM stgmedData;
    /* +0x28 */ DWORD grfBindInfoF;
    /* +0x2c */ DWORD dwBindVerb;
    /* +0x30 */ LPWSTR szCustomVerb;
    /* +0x38 */ DWORD cbstgmedData;
    /* +0x3c */ DWORD dwOptions;
    /* +0x40 */ DWORD dwOptionsFlags;
    /* +0x44 */ DWORD dwCodePage;
    /* +0x48 */ SECURITY_ATTRIBUTES securityAttributes;
    /* +0x60 */ IID iid;
    /* +0x70 */ struct IUnknown *pUnk;
    /* +0x78 */ DWORD dwReserved;
};

typedef struct _tagBINDINFO BINDINFO;

// size=0x8 align=8
struct IBinding {
    /* +0x00 */ struct IBindingVtbl *lpVtbl;
};

// size=0x48 align=8
struct IBindingVtbl {
    /* +0x00 */ _func_7872 *QueryInterface;
    /* +0x08 */ _func_7873 *AddRef;
    /* +0x10 */ _func_7874 *Release;
    /* +0x18 */ _func_7875 *Abort;
    /* +0x20 */ _func_7876 *Suspend;
    /* +0x28 */ _func_7877 *Resume;
    /* +0x30 */ _func_7878 *SetPriority;
    /* +0x38 */ _func_7879 *GetPriority;
    /* +0x40 */ _func_7880 *GetBindResult;
};

// size=0x8 align=8
struct IBindStatusCallback {
    /* +0x00 */ struct IBindStatusCallbackVtbl *lpVtbl;
};

// size=0x58 align=8
struct IBindStatusCallbackVtbl {
    /* +0x00 */ _func_7883 *QueryInterface;
    /* +0x08 */ _func_7884 *AddRef;
    /* +0x10 */ _func_7885 *Release;
    /* +0x18 */ _func_7886 *OnStartBinding;
    /* +0x20 */ _func_7887 *GetPriority;
    /* +0x28 */ _func_7888 *OnLowResource;
    /* +0x30 */ _func_7889 *OnProgress;
    /* +0x38 */ _func_7890 *OnStopBinding;
    /* +0x40 */ _func_7891 *GetBindInfo;
    /* +0x48 */ _func_7892 *OnDataAvailable;
    /* +0x50 */ _func_7893 *OnObjectAvailable;
};

