// Recovered declarations for COleObjectFactory
// Source: PDB symbols of mspaint.exe (17 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  18000d230
undefined __thiscall COleObjectFactory(COleObjectFactory * this, _GUID * param_1, CRuntimeClass * param_2, int param_3, ushort * param_4);

// olefact.cpp  18000d430
int __thiscall Register(COleObjectFactory * this);

// olefact.cpp  18000da50
int __cdecl RegisterAll(void);

// olefact.cpp  18000dea0
void __thiscall ~COleObjectFactory(COleObjectFactory * this);

// olefact.cpp  18000e270
void __thiscall Revoke(COleObjectFactory * this);

// (no compiland)  180011ef0
int __thiscall IsRegistered(COleObjectFactory * this);

// (no compiland)  180016080
CRuntimeClass * __thiscall GetRuntimeClass(COleObjectFactory * this);

// (no compiland)  180019b00
int __thiscall IsLicenseValid(COleObjectFactory * this);

// (no compiland)  18001f050
CCmdTarget * __thiscall OnCreateObject(COleObjectFactory * this);

// (no compiland)  18001f330
AFX_INTERFACEMAP * __thiscall GetInterfaceMap(COleObjectFactory * this);

// (no compiland)  180098640
void __cdecl RevokeAll(void);

// (no compiland)  1800986c0
int __cdecl UnregisterAll(void);

// (no compiland)  180098710
int __thiscall UpdateRegistry(COleObjectFactory * this, int param_1);

// (no compiland)  180098730
void __thiscall UpdateRegistry(COleObjectFactory * this, ushort * param_1);

// (no compiland)  180098780
int __cdecl UpdateRegistryAll(int param_1);

// (no compiland)  180098840
int __thiscall VerifyLicenseKey(COleObjectFactory * this, ushort * param_1);

// (no compiland)  180099b50
_GUID * __thiscall GetClassID(COleObjectFactory * this);
