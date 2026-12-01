// Recovered declarations for COleDataObject
// Source: PDB symbols of mspaint.exe (14 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180017400
IDataObject * __thiscall Detach(COleDataObject * this);

// oledobj1.cpp  180017430
IDataObject * __thiscall GetIDataObject(COleDataObject * this, int param_1);

// oledobj1.cpp  180017470
void __thiscall EnsureClipboardObject(COleDataObject * this);

// oledobj1.cpp  1800179a0
int __thiscall IsDataAvailable(COleDataObject * this, ushort param_1, tagFORMATETC * param_2);

// (no compiland)  180019250
void __thiscall Attach(COleDataObject * this, IDataObject * param_1, int param_2);

// oledobj1.cpp  180019640
void __thiscall Release(COleDataObject * this);

// (no compiland)  18001e230
undefined __thiscall COleDataObject(COleDataObject * this);

// (no compiland)  180084c30
void __thiscall ~COleDataObject(COleDataObject * this);

// (no compiland)  18008b550
int __thiscall AttachClipboard(COleDataObject * this);

// (no compiland)  18008b560
void __thiscall BeginEnumFormats(COleDataObject * this);

// (no compiland)  18008b5b0
int __thiscall GetData(COleDataObject * this, ushort param_1, tagSTGMEDIUM * param_2, tagFORMATETC * param_3);

// (no compiland)  18008b630
CFile * __thiscall GetFileData(COleDataObject * this, ushort param_1, tagFORMATETC * param_2);

// (no compiland)  18008b900
void * __thiscall GetGlobalData(COleDataObject * this, ushort param_1, tagFORMATETC * param_2);

// (no compiland)  18008b9e0
int __thiscall GetNextFormat(COleDataObject * this, tagFORMATETC * param_1);
