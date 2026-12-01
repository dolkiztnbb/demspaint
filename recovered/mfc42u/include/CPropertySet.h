// Recovered declarations for CPropertySet
// Source: PDB symbols of mspaint.exe (25 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1800d4860
undefined __thiscall CPropertySet(CPropertySet * this, _GUID * param_1);

// (no compiland)  1800d48e0
undefined __thiscall CPropertySet(CPropertySet * this);

// (no compiland)  1800d49c0
void __thiscall ~CPropertySet(CPropertySet * this);

// (no compiland)  1800d4a80
void __thiscall AddProperty(CPropertySet * this, _GUID * param_1, CProperty * param_2);

// (no compiland)  1800d4ad0
CPropertySection * __thiscall AddSection(CPropertySet * this, _GUID * param_1);

// (no compiland)  1800d4b60
void __thiscall AddSection(CPropertySet * this, CPropertySection * param_1);

// (no compiland)  1800d4d20
void * __thiscall Get(CPropertySet * this, _GUID * param_1, ulong param_2);

// (no compiland)  1800d4d50
void * __thiscall Get(CPropertySet * this, _GUID * param_1, ulong param_2, ulong * param_3);

// (no compiland)  1800d4dc0
ushort __thiscall GetByteOrder(CPropertySet * this);

// (no compiland)  1800d4dd0
_GUID __thiscall GetClassID(CPropertySet * this, _GUID * __return_storage_ptr__);

// (no compiland)  1800d4e00
ulong __thiscall GetCount(CPropertySet * this);

// (no compiland)  1800d4e30
ushort __thiscall GetFormatVersion(CPropertySet * this);

// (no compiland)  1800d4ef0
CPtrList * __thiscall GetList(CPropertySet * this);

// (no compiland)  1800d4f00
ulong __thiscall GetOSVersion(CPropertySet * this);

// (no compiland)  1800d4f60
CProperty * __thiscall GetProperty(CPropertySet * this, _GUID * param_1, ulong param_2);

// (no compiland)  1800d4fa0
CPropertySection * __thiscall GetSection(CPropertySet * this, _GUID * param_1);

// (no compiland)  1800d5510
int __thiscall ReadFromStream(CPropertySet * this, IStream * param_1);

// (no compiland)  1800d58f0
void __thiscall Remove(CPropertySet * this, _GUID * param_1);

// (no compiland)  1800d5980
void __thiscall Remove(CPropertySet * this, _GUID * param_1, ulong param_2);

// (no compiland)  1800d5a20
void __thiscall RemoveAll(CPropertySet * this);

// (no compiland)  1800d5db0
int __thiscall Set(CPropertySet * this, _GUID * param_1, ulong param_2, void * param_3);

// (no compiland)  1800d5e00
int __thiscall Set(CPropertySet * this, _GUID * param_1, ulong param_2, void * param_3, ulong param_4);

// (no compiland)  1800d5ec0
void __thiscall SetClassID(CPropertySet * this, _GUID * param_1);

// (no compiland)  1800d5ee0
void __thiscall SetFormatVersion(CPropertySet * this, ushort param_1);

// (no compiland)  1800d6570
int __thiscall WriteToStream(CPropertySet * this, IStream * param_1);
