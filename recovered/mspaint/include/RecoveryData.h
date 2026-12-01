// Recovered declarations for RecoveryData
// Source: PDB symbols of mspaint.exe (12 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1400702a0
undefined __thiscall RecoveryData(RecoveryData * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1);

// (no compiland)  1400703a4
int __thiscall IsOld(RecoveryData * this);

// (no compiland)  14007045c
int __thiscall CleanSubKeys(RecoveryData * this, HKEY__ * param_1);

// (no compiland)  14007078c
int __thiscall GetKeyValues(RecoveryData * this, HKEY__ * param_1);

// (no compiland)  140070b18
int __thiscall Load(RecoveryData * this, basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> * param_1);

// (no compiland)  140070c48
int __thiscall Save(RecoveryData * this);

// (no compiland)  140070fd8
basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall GetFilenameToSave(RecoveryData * this);

// (no compiland)  1400711d4
int __thiscall IsValid(RecoveryData * this);

// (no compiland)  140071358
basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall GetOriginalFilename(RecoveryData * this);

// (no compiland)  140071494
basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall GetRecoveryFilename(RecoveryData * this);

// (no compiland)  1400715c8
basic_string<unsigned_short,std::char_traits<unsigned_short>,std::allocator<unsigned_short>> __thiscall GetRecoveryKey(RecoveryData * this);

// (no compiland)  1400716a0
int __thiscall CleanUp(RecoveryData * this);
