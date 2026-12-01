// Recovered declarations for CSocket
// Source: PDB symbols of mspaint.exe (18 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180012ca0
CRuntimeClass * __thiscall _GetBaseClass(CSocket * this);

// (no compiland)  1800819c0
undefined __thiscall CSocket(CSocket * this);

// (no compiland)  180081b40
void __thiscall ~CSocket(CSocket * this);

// (no compiland)  180081e10
int __thiscall Accept(CSocket * this, CAsyncSocket * param_1, sockaddr * param_2, int * param_3);

// (no compiland)  1800823b0
void __cdecl AuxQueueAdd(uint param_1, __uint64 param_2, __int64 param_3);

// (no compiland)  180082520
void __thiscall CancelBlockingCall(CSocket * this);

// (no compiland)  180082580
void __thiscall Close(CSocket * this);

// (no compiland)  1800826b0
int __thiscall ConnectHelper(CSocket * this, sockaddr * param_1, int param_2);

// (no compiland)  180082cd0
CRuntimeClass * __thiscall GetRuntimeClass(CSocket * this);

// (no compiland)  180082ef0
int __thiscall OnMessagePending(CSocket * this);

// (no compiland)  180082fa0
int __cdecl ProcessAuxQueue(void);

// (no compiland)  180083050
int __thiscall PumpMessages(CSocket * this, uint param_1);

// (no compiland)  1800833d0
int __thiscall Receive(CSocket * this, void * param_1, int param_2, int param_3);

// (no compiland)  180083600
int __thiscall ReceiveFromHelper(CSocket * this, void * param_1, int param_2, sockaddr * param_3, int * param_4, int param_5);

// (no compiland)  1800836f0
int __thiscall Send(CSocket * this, void * param_1, int param_2, int param_3);

// (no compiland)  180083790
int __thiscall SendChunk(CSocket * this, void * param_1, int param_2, int param_3);

// (no compiland)  180083960
int __thiscall SendToHelper(CSocket * this, void * param_1, int param_2, sockaddr * param_3, int param_4, int param_5);

// (no compiland)  1800e1660
void * __thiscall `vector_deleting_destructor'(CSocket * this, uint param_1);
