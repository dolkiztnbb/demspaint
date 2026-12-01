// Types recovered from PDB for: oleidl.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

typedef HGLOBAL HOLEMENU;

// size=0x8 align=8
struct IDropSource {
    /* +0x00 */ struct IDropSourceVtbl *lpVtbl;
};

// size=0x28 align=8
struct IDropSourceVtbl {
    /* +0x00 */ _func_6370 *QueryInterface;
    /* +0x08 */ _func_6371 *AddRef;
    /* +0x10 */ _func_6372 *Release;
    /* +0x18 */ _func_6373 *QueryContinueDrag;
    /* +0x20 */ _func_6374 *GiveFeedback;
};

// size=0x8 align=8
struct IDropTarget {
    /* +0x00 */ struct IDropTargetVtbl *lpVtbl;
};

// size=0x38 align=8
struct IDropTargetVtbl {
    /* +0x00 */ _func_6375 *QueryInterface;
    /* +0x08 */ _func_6376 *AddRef;
    /* +0x10 */ _func_6377 *Release;
    /* +0x18 */ _func_6378 *DragEnter;
    /* +0x20 */ _func_6379 *DragOver;
    /* +0x28 */ _func_6380 *DragLeave;
    /* +0x30 */ _func_6381 *Drop;
};

// size=0x8 align=8
struct IEnumOLEVERB {
    /* +0x00 */ struct IEnumOLEVERBVtbl *lpVtbl;
};

// size=0x38 align=8
struct IEnumOLEVERBVtbl {
    /* +0x00 */ _func_6387 *QueryInterface;
    /* +0x08 */ _func_6388 *AddRef;
    /* +0x10 */ _func_6389 *Release;
    /* +0x18 */ _func_6390 *Next;
    /* +0x20 */ _func_6391 *Skip;
    /* +0x28 */ _func_6392 *Reset;
    /* +0x30 */ _func_6393 *Clone;
};

// size=0x8 align=8
struct IOleAdviseHolder {
    /* +0x00 */ struct IOleAdviseHolderVtbl *lpVtbl;
};

// size=0x48 align=8
struct IOleAdviseHolderVtbl {
    /* +0x00 */ _func_6170 *QueryInterface;
    /* +0x08 */ _func_6171 *AddRef;
    /* +0x10 */ _func_6172 *Release;
    /* +0x18 */ _func_6173 *Advise;
    /* +0x20 */ _func_6174 *Unadvise;
    /* +0x28 */ _func_6175 *EnumAdvise;
    /* +0x30 */ _func_6176 *SendOnRename;
    /* +0x38 */ _func_6177 *SendOnSave;
    /* +0x40 */ _func_6178 *SendOnClose;
};

// size=0x8 align=8
struct IOleClientSite {
    /* +0x00 */ struct IOleClientSiteVtbl *lpVtbl;
};

// size=0x48 align=8
struct IOleClientSiteVtbl {
    /* +0x00 */ _func_6214 *QueryInterface;
    /* +0x08 */ _func_6215 *AddRef;
    /* +0x10 */ _func_6216 *Release;
    /* +0x18 */ _func_6217 *SaveObject;
    /* +0x20 */ _func_6218 *GetMoniker;
    /* +0x28 */ _func_6219 *GetContainer;
    /* +0x30 */ _func_6220 *ShowObject;
    /* +0x38 */ _func_6221 *OnShowWindow;
    /* +0x40 */ _func_6222 *RequestNewObjectLayout;
};

// size=0x8 align=8
struct IOleContainer {
    /* +0x00 */ struct IOleContainerVtbl *lpVtbl;
};

// size=0x30 align=8
struct IOleContainerVtbl {
    /* +0x00 */ _func_6208 *QueryInterface;
    /* +0x08 */ _func_6209 *AddRef;
    /* +0x10 */ _func_6210 *Release;
    /* +0x18 */ _func_6211 *ParseDisplayName;
    /* +0x20 */ _func_6212 *EnumObjects;
    /* +0x28 */ _func_6213 *LockContainer;
};

// size=0x8 align=8
struct IOleInPlaceActiveObject {
    /* +0x00 */ struct IOleInPlaceActiveObjectVtbl *lpVtbl;
};

// size=0x50 align=8
struct IOleInPlaceActiveObjectVtbl {
    /* +0x00 */ _func_6284 *QueryInterface;
    /* +0x08 */ _func_6285 *AddRef;
    /* +0x10 */ _func_6286 *Release;
    /* +0x18 */ _func_6287 *GetWindow;
    /* +0x20 */ _func_6288 *ContextSensitiveHelp;
    /* +0x28 */ _func_6289 *TranslateAcceleratorA;
    /* +0x30 */ _func_6290 *OnFrameWindowActivate;
    /* +0x38 */ _func_6291 *OnDocWindowActivate;
    /* +0x40 */ _func_6292 *ResizeBorder;
    /* +0x48 */ _func_6293 *EnableModeless;
};

// size=0x8 align=8
struct IOleInPlaceFrame {
    /* +0x00 */ struct IOleInPlaceFrameVtbl *lpVtbl;
};

// size=0x78 align=8
struct IOleInPlaceFrameVtbl {
    /* +0x00 */ _func_6298 *QueryInterface;
    /* +0x08 */ _func_6299 *AddRef;
    /* +0x10 */ _func_6300 *Release;
    /* +0x18 */ _func_6301 *GetWindow;
    /* +0x20 */ _func_6302 *ContextSensitiveHelp;
    /* +0x28 */ _func_6303 *GetBorder;
    /* +0x30 */ _func_6304 *RequestBorderSpace;
    /* +0x38 */ _func_6305 *SetBorderSpace;
    /* +0x40 */ _func_6306 *SetActiveObject;
    /* +0x48 */ _func_6307 *InsertMenus;
    /* +0x50 */ _func_6308 *SetMenu;
    /* +0x58 */ _func_6309 *RemoveMenus;
    /* +0x60 */ _func_6310 *SetStatusText;
    /* +0x68 */ _func_6311 *EnableModeless;
    /* +0x70 */ _func_6312 *TranslateAcceleratorA;
};

// size=0x8 align=8
struct IOleInPlaceUIWindow {
    /* +0x00 */ struct IOleInPlaceUIWindowVtbl *lpVtbl;
};

// size=0x48 align=8
struct IOleInPlaceUIWindowVtbl {
    /* +0x00 */ _func_6275 *QueryInterface;
    /* +0x08 */ _func_6276 *AddRef;
    /* +0x10 */ _func_6277 *Release;
    /* +0x18 */ _func_6278 *GetWindow;
    /* +0x20 */ _func_6279 *ContextSensitiveHelp;
    /* +0x28 */ _func_6280 *GetBorder;
    /* +0x30 */ _func_6281 *RequestBorderSpace;
    /* +0x38 */ _func_6282 *SetBorderSpace;
    /* +0x40 */ _func_6283 *SetActiveObject;
};

// size=0x8 align=8
struct IOleObject {
    /* +0x00 */ struct IOleObjectVtbl *lpVtbl;
};

// size=0xc0 align=8
struct IOleObjectVtbl {
    /* +0x00 */ _func_6223 *QueryInterface;
    /* +0x08 */ _func_6224 *AddRef;
    /* +0x10 */ _func_6225 *Release;
    /* +0x18 */ _func_6226 *SetClientSite;
    /* +0x20 */ _func_6227 *GetClientSite;
    /* +0x28 */ _func_6228 *SetHostNames;
    /* +0x30 */ _func_6229 *Close;
    /* +0x38 */ _func_6230 *SetMoniker;
    /* +0x40 */ _func_6231 *GetMoniker;
    /* +0x48 */ _func_6232 *InitFromData;
    /* +0x50 */ _func_6233 *GetClipboardData;
    /* +0x58 */ _func_6234 *DoVerb;
    /* +0x60 */ _func_6235 *EnumVerbs;
    /* +0x68 */ _func_6236 *Update;
    /* +0x70 */ _func_6237 *IsUpToDate;
    /* +0x78 */ _func_6238 *GetUserClassID;
    /* +0x80 */ _func_6239 *GetUserType;
    /* +0x88 */ _func_6240 *SetExtent;
    /* +0x90 */ _func_6241 *GetExtent;
    /* +0x98 */ _func_6242 *Advise;
    /* +0xa0 */ _func_6243 *Unadvise;
    /* +0xa8 */ _func_6244 *EnumAdvise;
    /* +0xb0 */ _func_6245 *GetMiscStatus;
    /* +0xb8 */ _func_6246 *SetColorScheme;
};

typedef LPCRECT LPCBORDERWIDTHS;

typedef struct IDropSource * LPDROPSOURCE;

typedef struct IDropTarget * LPDROPTARGET;

typedef struct IEnumOLEVERB * LPENUMOLEVERB;

typedef struct IOleAdviseHolder * LPOLEADVISEHOLDER;

typedef struct IOleClientSite * LPOLECLIENTSITE;

typedef struct IOleInPlaceActiveObject * LPOLEINPLACEACTIVEOBJECT;

typedef struct IOleInPlaceFrame * LPOLEINPLACEFRAME;

typedef struct tagOIFI * LPOLEINPLACEFRAMEINFO;

typedef struct tagOleMenuGroupWidths * LPOLEMENUGROUPWIDTHS;

typedef struct IOleObject * LPOLEOBJECT;

typedef struct tagOLEVERB * LPOLEVERB;

// size=0x20 align=8
struct tagOIFI {
    /* +0x00 */ UINT cb;
    /* +0x04 */ BOOL fMDIApp;
    /* +0x08 */ HWND hwndFrame;
    /* +0x10 */ HACCEL haccel;
    /* +0x18 */ UINT cAccelEntries;
};

// size=0x18 align=4
struct tagOleMenuGroupWidths {
    /* +0x00 */ LONG width[6];
};

// size=0x18 align=8
struct tagOLEVERB {
    /* +0x00 */ LONG lVerb;
    /* +0x08 */ LPOLESTR lpszVerbName;
    /* +0x10 */ DWORD fuFlags;
    /* +0x14 */ DWORD grfAttribs;
};

