// Recovered declarations for CPrimitiveBezier
// Source: PDB symbols of mspaint.exe (5 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  140057740
CPaintPrimitive * __thiscall Clone(CPrimitiveBezier * this);

// (no compiland)  1400577b0
PAINT_PRIMITIVE_TYPE __thiscall GetType(CPrimitiveBezier * this);

// (no compiland)  1400577c0
void __thiscall AddToPGSPath(CPrimitiveBezier * this, PGSPath * param_1);

// (no compiland)  140078570
void __thiscall Transform(CPrimitiveBezier * this, PGSMatrix * param_1, int param_2);

// (no compiland)  140078600
PGSRect __thiscall GetAxisAlignedAxisRect(CPrimitiveBezier * this, PGSMatrix * param_1);
