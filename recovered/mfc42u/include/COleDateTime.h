// Recovered declarations for COleDateTime
// Source: PDB symbols of mspaint.exe (34 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  18007b7b0
undefined __thiscall COleDateTime(COleDateTime * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6);

// (no compiland)  18007b830
int __thiscall operator==(COleDateTime * this, COleDateTime * param_1);

// (no compiland)  18007fc40
void __thiscall SetStatus(COleDateTime * this, DateTimeStatus param_1);

// (no compiland)  180091fc0
undefined __thiscall COleDateTime(COleDateTime * this, __int64 param_1);

// (no compiland)  1800922b0
COleDateTime * __thiscall operator=(COleDateTime * this, _FILETIME * param_1);

// (no compiland)  180092380
COleDateTime * __thiscall operator=(COleDateTime * this, _SYSTEMTIME * param_1);

// (no compiland)  1800923e0
COleDateTime * __thiscall operator=(COleDateTime * this, tagVARIANT * param_1);

// (no compiland)  1800924b0
COleDateTime * __thiscall operator=(COleDateTime * this, __int64 * param_1);

// (no compiland)  1800935b0
COleDateTime __thiscall operator-(COleDateTime * this, COleDateTimeSpan * param_1);

// (no compiland)  180093630
COleDateTimeSpan __thiscall operator-(COleDateTime * this, COleDateTime * param_1);

// (no compiland)  1800937c0
COleDateTime __thiscall operator+(COleDateTime * this, COleDateTimeSpan * param_1);

// (no compiland)  180093ba0
int __thiscall operator<(COleDateTime * this, COleDateTime * param_1);

// (no compiland)  180093c10
int __thiscall operator<=(COleDateTime * this, COleDateTime * param_1);

// (no compiland)  180093c80
int __thiscall operator>(COleDateTime * this, COleDateTime * param_1);

// (no compiland)  180093cf0
int __thiscall operator>=(COleDateTime * this, COleDateTime * param_1);

// (no compiland)  180093fa0
void __thiscall CheckRange(COleDateTime * this);

// (no compiland)  180094640
CString __thiscall Format(COleDateTime * this, uint param_1);

// (no compiland)  1800946c0
CString __thiscall Format(COleDateTime * this, ulong param_1, ulong param_2);

// (no compiland)  1800947a0
CString __thiscall Format(COleDateTime * this, ushort * param_1);

// (no compiland)  180094b30
int __thiscall GetAsSystemTime(COleDateTime * this, _SYSTEMTIME * param_1);

// (no compiland)  180094bc0
int __thiscall GetDay(COleDateTime * this);

// (no compiland)  180094c00
int __thiscall GetDayOfWeek(COleDateTime * this);

// (no compiland)  180094c40
int __thiscall GetDayOfYear(COleDateTime * this);

// (no compiland)  180094d00
int __thiscall GetHour(COleDateTime * this);

// (no compiland)  180094dc0
int __thiscall GetMinute(COleDateTime * this);

// (no compiland)  180094e50
int __thiscall GetMonth(COleDateTime * this);

// (no compiland)  180094f00
int __thiscall GetSecond(COleDateTime * this);

// (no compiland)  180094fa0
COleDateTime __cdecl GetTickCount(void);

// (no compiland)  180095010
int __thiscall GetYear(COleDateTime * this);

// (no compiland)  180095150
int __thiscall ParseDateTime(COleDateTime * this, ushort * param_1, ulong param_2, ulong param_3);

// (no compiland)  180095400
int __thiscall SetDateTime(COleDateTime * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6);

// (no compiland)  1800a9200
undefined __thiscall COleDateTime(COleDateTime * this, _SYSTEMTIME * param_1);

// (no compiland)  1800b4c10
int __thiscall SetDate(COleDateTime * this, int param_1, int param_2, int param_3);

// (no compiland)  1800b4f10
int __thiscall SetTime(COleDateTime * this, int param_1, int param_2, int param_3);
