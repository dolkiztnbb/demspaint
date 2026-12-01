// Recovered declarations for StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler>
// Source: PDB symbols of mspaint.exe (12 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  1400486e0
IUnknown * __thiscall GetControllingUnknown(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this);

// (no compiland)  1400486f0
long __thiscall DataInterest(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, RealTimeStylusDataInterest * param_1);

// (no compiland)  140048750
long __thiscall UpdateMapping(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1);

// (no compiland)  140048780
long __thiscall Error(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, IStylusPlugin * param_2, RealTimeStylusDataInterest param_3, long param_4, __int64 * param_5);

// (no compiland)  1400487c0
long __thiscall TabletRemoved(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, long param_2);

// (no compiland)  1400487f0
long __thiscall TabletAdded(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, IInkTablet * param_2);

// (no compiland)  140048820
long __thiscall CustomStylusDataAdded(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, _GUID * param_2, ulong param_3, uchar * param_4);

// (no compiland)  140048860
long __thiscall StylusButtonUp(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, ulong param_2, _GUID * param_3, tagPOINT * param_4);

// (no compiland)  1400488a0
long __thiscall StylusButtonDown(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, ulong param_2, _GUID * param_3, tagPOINT * param_4);

// (no compiland)  1400488e0
long __thiscall RealTimeStylusDisabled(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, ulong param_2, ulong * param_3);

// (no compiland)  140048910
long __thiscall RealTimeStylusEnabled(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this, IRealTimeStylus * param_1, ulong param_2, ulong * param_3);

// (no compiland)  140078b00
void __thiscall ~StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler>(StylusPluginImpl<IStylusAsyncPlugin,CRTSPacketHandler> * this);
