// Recovered declarations for CStrokeToolCreatingState
// Source: PDB symbols of mspaint.exe (7 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  14007e3c0
void __thiscall OnStylusDown(CStrokeToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  14007e430
void __thiscall OnStylusUp(CStrokeToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  14007e530
void __thiscall OnStylusMove(CStrokeToolCreatingState * this, tagPOINT * param_1, PacketInfo * param_2);

// (no compiland)  14007e5c0
void __thiscall OnEnterState(CStrokeToolCreatingState * this, IToolState * param_1, CStateChangeArgs * param_2);

// (no compiland)  14007e67c
void __thiscall DiscardOperationAndTransition(CStrokeToolCreatingState * this, StylusInfo * param_1);

// (no compiland)  14007e748
void __thiscall AddPointToOperation(CStrokeToolCreatingState * this, CDrawStrokeOperation * param_1, CPoint * param_2, PointAttribute * param_3);

// (no compiland)  14007e840
void __thiscall OnNotify(CStrokeToolCreatingState * this, Event * param_1);
