// Recovered declarations for CPropertySection
// Source: PDB symbols of mspaint.exe (23 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1800d4760
undefined __thiscall CPropertySection(CPropertySection * this, _GUID * param_1);

// (no compiland)  1800d47e0
undefined __thiscall CPropertySection(CPropertySection * this);

// (no compiland)  1800d4970
void __thiscall ~CPropertySection(CPropertySection * this);

// (no compiland)  1800d4a1c
void * __thiscall `scalar_deleting_destructor'(CPropertySection * this, uint param_1);

// (no compiland)  1800d4a50
void __thiscall AddProperty(CPropertySection * this, CProperty * param_1);

// (no compiland)  1800d4cc0
void * __thiscall Get(CPropertySection * this, ulong param_1);

// (no compiland)  1800d4cf0
void * __thiscall Get(CPropertySection * this, ulong param_1, ulong * param_2);

// (no compiland)  1800d4df0
ulong __thiscall GetCount(CPropertySection * this);

// (no compiland)  1800d4e10
_GUID __thiscall GetFormatID(CPropertySection * this, _GUID * __return_storage_ptr__);

// (no compiland)  1800d4e50
int __thiscall GetID(CPropertySection * this, ushort * param_1, ulong * param_2);

// (no compiland)  1800d4f10
CProperty * __thiscall GetProperty(CPropertySection * this, ulong param_1);

// (no compiland)  1800d5010
ushort * __thiscall GetSectionName(CPropertySection * this);

// (no compiland)  1800d5350
int __thiscall ReadFromStream(CPropertySection * this, IStream * param_1, _LARGE_INTEGER param_2);

// (no compiland)  1800d56e0
int __thiscall ReadNameDictFromStream(CPropertySection * this, IStream * param_1);

// (no compiland)  1800d5870
void __thiscall Remove(CPropertySection * this, ulong param_1);

// (no compiland)  1800d59c0
void __thiscall RemoveAll(CPropertySection * this);

// (no compiland)  1800d5ca0
int __thiscall Set(CPropertySection * this, ulong param_1, void * param_2);

// (no compiland)  1800d5cf0
int __thiscall Set(CPropertySection * this, ulong param_1, void * param_2, ulong param_3);

// (no compiland)  1800d5ed0
void __thiscall SetFormatID(CPropertySection * this, _GUID * param_1);

// (no compiland)  1800d5f00
int __thiscall SetName(CPropertySection * this, ulong param_1, ushort * param_2);

// (no compiland)  1800d5fe0
int __thiscall SetSectionName(CPropertySection * this, ushort * param_1);

// (no compiland)  1800d6010
int __thiscall WriteNameDictToStream(CPropertySection * this, IStream * param_1);

// (no compiland)  1800d6320
int __thiscall WriteToStream(CPropertySection * this, IStream * param_1);
