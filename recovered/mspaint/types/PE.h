// Types recovered from PDB for: PE.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0xc align=1
struct _IMAGE_RUNTIME_FUNCTION_ENTRY {
    /* +0x00 */ ImageBaseOffset32 BeginAddress;
    /* +0x04 */ dword EndAddress;
    /* +0x08 */ ImageBaseOffset32 UnwindInfoAddressOrData;
};

// size=0x8 align=1
struct IMAGE_BASE_RELOCATION {
    /* +0x00 */ dword VirtualAddress;
    /* +0x04 */ dword SizeOfBlock;
};

// size=0x8 align=1
struct IMAGE_DATA_DIRECTORY {
    /* +0x00 */ ImageBaseOffset32 VirtualAddress;
    /* +0x04 */ dword Size;
};

// size=0x1c align=1
struct IMAGE_DEBUG_DIRECTORY {
    /* +0x00 */ dword Characteristics;
    /* +0x04 */ dword TimeDateStamp;
    /* +0x08 */ word MajorVersion;
    /* +0x0a */ word MinorVersion;
    /* +0x0c */ dword Type;
    /* +0x10 */ dword SizeOfData;
    /* +0x14 */ dword AddressOfRawData;
    /* +0x18 */ dword PointerToRawData;
};

// size=0x14 align=1
struct IMAGE_FILE_HEADER {
    /* +0x00 */ word Machine;
    /* +0x02 */ word NumberOfSections;
    /* +0x04 */ dword TimeDateStamp;
    /* +0x08 */ dword PointerToSymbolTable;
    /* +0x0c */ dword NumberOfSymbols;
    /* +0x10 */ word SizeOfOptionalHeader;
    /* +0x12 */ word Characteristics;
};

// size=0x4
enum IMAGE_GUARD_FLAGS {
    IMAGE_GUARD_CF_INSTRUMENTED = 256,
    IMAGE_GUARD_CFW_INSTRUMENTED = 512,
    IMAGE_GUARD_CF_FUNCTION_TABLE_PRESENT = 1024,
    IMAGE_GUARD_SECURITY_COOKIE_UNUSED = 2048,
    IMAGE_GUARD_PROTECT_DELAYLOAD_IAT = 4096,
    IMAGE_GUARD_DELAYLOAD_IAT_IN_ITS_OWN_SECTION = 8192,
    IMAGE_GUARD_CF_EXPORT_SUPPRESSION_INFO_PRESENT = 16384,
    IMAGE_GUARD_CF_ENABLE_EXPORT_SUPPRESSION = 32768,
    IMAGE_GUARD_CF_LONGJUMP_TABLE_PRESENT = 65536,
    IMAGE_GUARD_RF_INSTRUMENTED = 131072,
    IMAGE_GUARD_RF_ENABLE = 262144,
    IMAGE_GUARD_RF_STRICT = 524288,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_1 = 268435456,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_2 = 536870912,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_4 = 1073741824,
    IMAGE_GUARD_CF_FUNCTION_TABLE_SIZE_MASK_8 = 2147483648
};

// size=0xc align=1
struct IMAGE_IMPORT_BY_NAME_10 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0xf align=1
struct IMAGE_IMPORT_BY_NAME_13 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x10 align=1
struct IMAGE_IMPORT_BY_NAME_14 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x11 align=1
struct IMAGE_IMPORT_BY_NAME_15 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x12 align=1
struct IMAGE_IMPORT_BY_NAME_16 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x13 align=1
struct IMAGE_IMPORT_BY_NAME_17 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x14 align=1
struct IMAGE_IMPORT_BY_NAME_18 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x15 align=1
struct IMAGE_IMPORT_BY_NAME_19 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x16 align=1
struct IMAGE_IMPORT_BY_NAME_20 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x17 align=1
struct IMAGE_IMPORT_BY_NAME_21 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x18 align=1
struct IMAGE_IMPORT_BY_NAME_22 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x19 align=1
struct IMAGE_IMPORT_BY_NAME_23 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x1a align=1
struct IMAGE_IMPORT_BY_NAME_24 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x1b align=1
struct IMAGE_IMPORT_BY_NAME_25 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x1c align=1
struct IMAGE_IMPORT_BY_NAME_26 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x1d align=1
struct IMAGE_IMPORT_BY_NAME_27 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x1e align=1
struct IMAGE_IMPORT_BY_NAME_28 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x20 align=1
struct IMAGE_IMPORT_BY_NAME_30 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x22 align=1
struct IMAGE_IMPORT_BY_NAME_32 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0x24 align=1
struct IMAGE_IMPORT_BY_NAME_34 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0xb align=1
struct IMAGE_IMPORT_BY_NAME_9 {
    /* +0x00 */ word Hint;
    /* +0x02 */ string Name;
};

// size=0xc align=1
struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY {
    /* +0x00 */ word Flags;
    /* +0x02 */ word Catalog;
    /* +0x04 */ dword CatalogOffset;
    /* +0x08 */ dword Reserved;
};

// size=0x118 align=1
struct IMAGE_LOAD_CONFIG_DIRECTORY64 {
    /* +0x00 */ dword Size;
    /* +0x04 */ dword TimeDateStamp;
    /* +0x08 */ word MajorVersion;
    /* +0x0a */ word MinorVersion;
    /* +0x0c */ dword GlobalFlagsClear;
    /* +0x10 */ dword GlobalFlagsSet;
    /* +0x14 */ dword CriticalSectionDefaultTimeout;
    /* +0x18 */ qword DeCommitFreeBlockThreshold;
    /* +0x20 */ qword DeCommitTotalFreeThreshold;
    /* +0x28 */ void *LockPrefixTable;
    /* +0x30 */ qword MaximumAllocationSize;
    /* +0x38 */ qword VirtualMemoryThreshold;
    /* +0x40 */ qword ProcessAffinityMask;
    /* +0x48 */ dword ProcessHeapFlags;
    /* +0x4c */ word CsdVersion;
    /* +0x4e */ word DependentLoadFlags;
    /* +0x50 */ void *EditList;
    /* +0x58 */ void *SecurityCookie;
    /* +0x60 */ void *SEHandlerTable;
    /* +0x68 */ qword SEHandlerCount;
    /* +0x70 */ void *GuardCFCCheckFunctionPointer;
    /* +0x78 */ void *GuardCFDispatchFunctionPointer;
    /* +0x80 */ void *GuardCFFunctionTable;
    /* +0x88 */ qword GuardCFFunctionCount;
    /* +0x90 */ enum IMAGE_GUARD_FLAGS GuardFlags;
    /* +0x94 */ struct IMAGE_LOAD_CONFIG_CODE_INTEGRITY CodeIntegrity;
    /* +0xa0 */ void *GuardAddressTakenIatEntryTable;
    /* +0xa8 */ qword GuardAddressTakenIatEntryCount;
    /* +0xb0 */ void *GuardLongJumpTargetTable;
    /* +0xb8 */ qword GuardLongJumpTargetCount;
    /* +0xc0 */ void *DynamicValueRelocTable;
    /* +0xc8 */ void *CHPEMetadataPointer;
    /* +0xd0 */ void *GuardRFFailureRoutine;
    /* +0xd8 */ void *GuardRFFailureRoutineFunctionPointer;
    /* +0xe0 */ dword DynamicValueRelocTableOffset;
    /* +0xe4 */ word DynamicValueRelocTableSection;
    /* +0xe6 */ word Reserved2;
    /* +0xe8 */ void *GuardRFVerifyStackPointerFunctionPointer;
    /* +0xf0 */ dword HotPatchTableOffset;
    /* +0xf4 */ dword Reserved3;
    /* +0xf8 */ void *EnclaveConfigurationPointer;
    /* +0x100 */ void *VolatileMetadataPointer;
    /* +0x108 */ void *GuardEHContinuationTable;
    /* +0x110 */ qword GuardEHContinuationCount;
};

// size=0x108 align=1
struct IMAGE_NT_HEADERS64 {
    /* +0x00 */ char Signature[4];
    /* +0x04 */ struct IMAGE_FILE_HEADER FileHeader;
    /* +0x18 */ struct IMAGE_OPTIONAL_HEADER64 OptionalHeader;
};

// size=0xf0 align=1
struct IMAGE_OPTIONAL_HEADER64 {
    /* +0x00 */ word Magic;
    /* +0x02 */ byte MajorLinkerVersion;
    /* +0x03 */ byte MinorLinkerVersion;
    /* +0x04 */ dword SizeOfCode;
    /* +0x08 */ dword SizeOfInitializedData;
    /* +0x0c */ dword SizeOfUninitializedData;
    /* +0x10 */ ImageBaseOffset32 AddressOfEntryPoint;
    /* +0x14 */ ImageBaseOffset32 BaseOfCode;
    /* +0x18 */ void *ImageBase;
    /* +0x20 */ dword SectionAlignment;
    /* +0x24 */ dword FileAlignment;
    /* +0x28 */ word MajorOperatingSystemVersion;
    /* +0x2a */ word MinorOperatingSystemVersion;
    /* +0x2c */ word MajorImageVersion;
    /* +0x2e */ word MinorImageVersion;
    /* +0x30 */ word MajorSubsystemVersion;
    /* +0x32 */ word MinorSubsystemVersion;
    /* +0x34 */ dword Win32VersionValue;
    /* +0x38 */ dword SizeOfImage;
    /* +0x3c */ dword SizeOfHeaders;
    /* +0x40 */ dword CheckSum;
    /* +0x44 */ word Subsystem;
    /* +0x46 */ word DllCharacteristics;
    /* +0x48 */ qword SizeOfStackReserve;
    /* +0x50 */ qword SizeOfStackCommit;
    /* +0x58 */ qword SizeOfHeapReserve;
    /* +0x60 */ qword SizeOfHeapCommit;
    /* +0x68 */ dword LoaderFlags;
    /* +0x6c */ dword NumberOfRvaAndSizes;
    /* +0x70 */ struct IMAGE_DATA_DIRECTORY DataDirectory[16];
};

// size=0x10 align=1
struct IMAGE_RESOURCE_DATA_ENTRY {
    /* +0x00 */ dword OffsetToData;
    /* +0x04 */ dword Size;
    /* +0x08 */ dword CodePage;
    /* +0x0c */ dword Reserved;
};

// size=0x2e align=1
struct IMAGE_RESOURCE_DIR_STRING_U_44 {
    /* +0x00 */ word Length;
    /* +0x02 */ unicode NameString;
};

// size=0x30 align=1
struct IMAGE_RESOURCE_DIR_STRING_U_46 {
    /* +0x00 */ word Length;
    /* +0x02 */ unicode NameString;
};

// size=0x3c align=1
struct IMAGE_RESOURCE_DIR_STRING_U_58 {
    /* +0x00 */ word Length;
    /* +0x02 */ unicode NameString;
};

// size=0x8 align=1
struct IMAGE_RESOURCE_DIR_STRING_U_6 {
    /* +0x00 */ word Length;
    /* +0x02 */ unicode NameString;
};

// size=0x3e align=1
struct IMAGE_RESOURCE_DIR_STRING_U_60 {
    /* +0x00 */ word Length;
    /* +0x02 */ unicode NameString;
};

// size=0x10 align=1
struct IMAGE_RESOURCE_DIRECTORY {
    /* +0x00 */ dword Characteristics;
    /* +0x04 */ dword TimeDateStamp;
    /* +0x08 */ word MajorVersion;
    /* +0x0a */ word MinorVersion;
    /* +0x0c */ word NumberOfNamedEntries;
    /* +0x0e */ word NumberOfIdEntries;
};

// size=0x8 align=1
struct IMAGE_RESOURCE_DIRECTORY_ENTRY {
    /* +0x00 */ IMAGE_RESOURCE_DIRECTORY_ENTRY_NameUnion NameUnion;
    /* +0x04 */ IMAGE_RESOURCE_DIRECTORY_ENTRY_DirectoryUnion DirectoryUnion;
};

// size=0x4 align=4
struct IMAGE_RESOURCE_DIRECTORY_ENTRY_NameStruct {
    /* +0x00 */ dword NameOffset : 31;
    /* +0x03 */ dword NameIsString : 1;
};

// size=0x28 align=1
struct IMAGE_SECTION_HEADER {
    /* +0x00 */ char Name[8];
    /* +0x08 */ Misc Misc;
    /* +0x0c */ ImageBaseOffset32 VirtualAddress;
    /* +0x10 */ dword SizeOfRawData;
    /* +0x14 */ dword PointerToRawData;
    /* +0x18 */ dword PointerToRelocations;
    /* +0x1c */ dword PointerToLinenumbers;
    /* +0x20 */ word NumberOfRelocations;
    /* +0x22 */ word NumberOfLinenumbers;
    /* +0x24 */ enum SectionFlags Characteristics;
};

// size=0x28 align=1
struct IMAGE_THUNK_DATA64 {
    /* +0x00 */ qword StartAddressOfRawData;
    /* +0x08 */ qword EndAddressOfRawData;
    /* +0x10 */ qword AddressOfIndex;
    /* +0x18 */ qword AddressOfCallBacks;
    /* +0x20 */ dword SizeOfZeroFill;
    /* +0x24 */ dword Characteristics;
};

// size=0x20 align=1
struct ImgDelayDescr {
    /* +0x00 */ dword grAttrs;
    /* +0x04 */ ImageBaseOffset32 szName;
    /* +0x08 */ ImageBaseOffset32 phmod;
    /* +0x0c */ ImageBaseOffset32 pIAT;
    /* +0x10 */ ImageBaseOffset32 pINT;
    /* +0x14 */ ImageBaseOffset32 pBoundIAT;
    /* +0x18 */ ImageBaseOffset32 pUnloadIAT;
    /* +0x1c */ dword dwTimeStamp;
};

// (SectionFlags: java.lang.ArrayIndexOutOfBoundsException: Index 36 out of bounds for length 36)

// size=0x6 align=1
struct StringFileInfo {
    /* +0x00 */ word wLength;
    /* +0x02 */ word wValueLength;
    /* +0x04 */ word wType;
};

// size=0x6 align=1
struct StringInfo {
    /* +0x00 */ word wLength;
    /* +0x02 */ word wValueLength;
    /* +0x04 */ word wType;
};

// size=0x6 align=1
struct StringTable {
    /* +0x00 */ word wLength;
    /* +0x02 */ word wValueLength;
    /* +0x04 */ word wType;
};

// size=0x6 align=1
struct Var {
    /* +0x00 */ word wLength;
    /* +0x02 */ word wValueLength;
    /* +0x04 */ word wType;
};

// size=0x6 align=1
struct VarFileInfo {
    /* +0x00 */ word wLength;
    /* +0x02 */ word wValueLength;
    /* +0x04 */ word wType;
};

// size=0x5c align=1
struct VS_VERSION_INFO {
    /* +0x00 */ word StructLength;
    /* +0x02 */ word ValueLength;
    /* +0x04 */ word StructType;
    /* +0x06 */ unicode Info;
    /* +0x26 */ byte Padding[2];
    /* +0x28 */ dword Signature;
    /* +0x2c */ word StructVersion[2];
    /* +0x30 */ word FileVersion[4];
    /* +0x38 */ word ProductVersion[4];
    /* +0x40 */ dword FileFlagsMask[2];
    /* +0x48 */ dword FileFlags;
    /* +0x4c */ dword FileOS;
    /* +0x50 */ dword FileType;
    /* +0x54 */ dword FileSubtype;
    /* +0x58 */ dword FileTimestamp;
};

