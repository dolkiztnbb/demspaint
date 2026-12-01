// Recovered declarations for CRTSPacketHandler
// Source: PDB symbols of mspaint.exe (8 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  140078b68
void __thiscall ~CRTSPacketHandler(CRTSPacketHandler * this);

// (no compiland)  140078bf0
long __thiscall InAirPackets(CRTSPacketHandler * this, IRealTimeStylus * param_1, StylusInfo * param_2, ulong param_3, ulong param_4, long * param_5, ulong * param_6, long * * param_7);

// (no compiland)  140078d10
long __thiscall StylusDown(CRTSPacketHandler * this, IRealTimeStylus * param_1, StylusInfo * param_2, ulong param_3, long * param_4, long * * param_5);

// (no compiland)  140078e00
long __thiscall StylusUp(CRTSPacketHandler * this, IRealTimeStylus * param_1, StylusInfo * param_2, ulong param_3, long * param_4, long * * param_5);

// (no compiland)  140078eec
bool __thiscall ProcessPacket(CRTSPacketHandler * this, IRealTimeStylus * param_1, StylusInfo * param_2, ulong param_3, long * param_4, tagPOINT * param_5, PacketInfo * param_6, long * param_7);

// (no compiland)  1400790e0
long __thiscall StylusInRange(CRTSPacketHandler * this, IRealTimeStylus * param_1, ulong param_2, ulong param_3);

// (no compiland)  140079160
long __thiscall StylusOutOfRange(CRTSPacketHandler * this, IRealTimeStylus * param_1, ulong param_2, ulong param_3);

// (no compiland)  1400791e0
long __thiscall SystemEvent(CRTSPacketHandler * this, IRealTimeStylus * param_1, ulong param_2, ulong param_3, ushort param_4, tagSYSTEM_EVENT_DATA param_5);
