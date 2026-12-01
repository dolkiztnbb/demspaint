// Recovered declarations for CTime
// Source: PDB symbols of mspaint.exe (26 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  18001b180
undefined __thiscall CTime(CTime * this, _FILETIME * param_1, int param_2);

// (no compiland)  18001b220
undefined __thiscall CTime(CTime * this, _SYSTEMTIME * param_1, int param_2);

// (no compiland)  18001b290
undefined __thiscall CTime(CTime * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int param_7);

// (no compiland)  1800213c0
undefined __thiscall operator=(CTime * this, IBindCtx * param_1, int param_2);

// (no compiland)  18002fa40
CTime * __thiscall CTime(CTime * this, CTime * param_1);

// (no compiland)  18002fb70
int __thiscall GetDay(CTime * this);

// (no compiland)  18002fd40
int __thiscall GetHour(CTime * this);

// (no compiland)  18002fd70
int __thiscall GetMinute(CTime * this);

// (no compiland)  18002fda0
int __thiscall GetMonth(CTime * this);

// (no compiland)  18002fdd0
int __thiscall GetSecond(CTime * this);

// (no compiland)  18002ff60
int __thiscall GetYear(CTime * this);

// (no compiland)  1800361a0
undefined __thiscall CTime(CTime * this, ushort param_1, ushort param_2, int param_3);

// (no compiland)  180036260
CString __thiscall Format(CTime * this, uint param_1);

// (no compiland)  1800362e0
CString __thiscall Format(CTime * this, char * param_1);

// (no compiland)  180036350
CString __thiscall Format(CTime * this, ushort * param_1);

// (no compiland)  180036730
CString __thiscall FormatGmt(CTime * this, uint param_1);

// (no compiland)  1800367b0
CString __thiscall FormatGmt(CTime * this, char * param_1);

// (no compiland)  180036820
CString __thiscall FormatGmt(CTime * this, ushort * param_1);

// (no compiland)  1800368c0
int __thiscall GetAsSystemTime(CTime * this, _SYSTEMTIME * param_1);

// (no compiland)  180036970
tm * __thiscall GetGmtTm(CTime * this, tm * param_1);

// (no compiland)  180036a20
tm * __thiscall GetLocalTm(CTime * this, tm * param_1);

// (no compiland)  180036b10
CTime __cdecl GetTickCount(void);

// (no compiland)  18007b860
int __thiscall operator==(CTime * this, CTime param_1);

// (no compiland)  18007b880
int __thiscall operator!=(CTime * this, CTime param_1);

// (no compiland)  1800a92a0
int __thiscall operator<(CTime * this, CTime param_1);

// (no compiland)  1800a92c0
int __thiscall operator>(CTime * this, CTime param_1);
