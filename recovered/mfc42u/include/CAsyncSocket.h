// Recovered declarations for CAsyncSocket
// Source: PDB symbols of mspaint.exe (36 functions).
// Signatures are decompiler renderings of the PDB prototypes;
// they are informative, not guaranteed to compile as-is.

// (no compiland)  180012a60
void __thiscall OnSend(CAsyncSocket * this);

// (no compiland)  1800819a0
undefined __thiscall CAsyncSocket(CAsyncSocket * this);

// (no compiland)  180081ab0
void __thiscall ~CAsyncSocket(CAsyncSocket * this);

// (no compiland)  180081d20
int __thiscall Accept(CAsyncSocket * this, CAsyncSocket * param_1, sockaddr * param_2, int * param_3);

// (no compiland)  1800821a0
int __thiscall AsyncSelect(CAsyncSocket * this, long param_1);

// (no compiland)  180082200
int __thiscall Attach(CAsyncSocket * this, __uint64 param_1, long param_2);

// (no compiland)  180082250
void __cdecl AttachHandle(__uint64 param_1, CAsyncSocket * param_2, int param_3);

// (no compiland)  180082460
int __thiscall Bind(CAsyncSocket * this, uint param_1, ushort * param_2);

// (no compiland)  1800824f0
int __thiscall Bind(CAsyncSocket * this, sockaddr * param_1, int param_2);

// (no compiland)  180082540
void __thiscall Close(CAsyncSocket * this);

// (no compiland)  1800825e0
int __thiscall Connect(CAsyncSocket * this, ushort * param_1, uint param_2);

// (no compiland)  180082660
int __thiscall Connect(CAsyncSocket * this, sockaddr * param_1, int param_2);

// (no compiland)  180082680
int __thiscall ConnectHelper(CAsyncSocket * this, sockaddr * param_1, int param_2);

// (no compiland)  180082760
int __thiscall Create(CAsyncSocket * this, uint param_1, int param_2, long param_3, ushort * param_4);

// (no compiland)  180082870
__uint64 __thiscall Detach(CAsyncSocket * this);

// (no compiland)  1800828c0
void __cdecl DetachHandle(__uint64 param_1, int param_2);

// (no compiland)  1800829d0
void __cdecl DoCallBack(__uint64 param_1, __int64 param_2);

// (no compiland)  180082b60
CAsyncSocket * __cdecl FromHandle(__uint64 param_1);

// (no compiland)  180082ba0
int __cdecl GetLastError(void);

// (no compiland)  180082bd0
int __thiscall GetPeerName(CAsyncSocket * this, CString * param_1, uint * param_2);

// (no compiland)  180082ca0
int __thiscall GetPeerName(CAsyncSocket * this, sockaddr * param_1, int * param_2);

// (no compiland)  180082cf0
int __thiscall GetSockName(CAsyncSocket * this, CString * param_1, uint * param_2);

// (no compiland)  180082dc0
int __thiscall GetSockName(CAsyncSocket * this, sockaddr * param_1, int * param_2);

// (no compiland)  180082df0
int __thiscall IOCtl(CAsyncSocket * this, long param_1, ulong * param_2);

// (no compiland)  180082e20
void __cdecl KillSocket(__uint64 param_1, CAsyncSocket * param_2);

// (no compiland)  180082ea0
CAsyncSocket * __cdecl LookupHandle(__uint64 param_1, int param_2);

// (no compiland)  1800833b0
int __thiscall Receive(CAsyncSocket * this, void * param_1, int param_2, int param_3);

// (no compiland)  180083480
int __thiscall ReceiveFrom(CAsyncSocket * this, void * param_1, int param_2, CString * param_3, uint * param_4, int param_5);

// (no compiland)  180083580
int __thiscall ReceiveFrom(CAsyncSocket * this, void * param_1, int param_2, sockaddr * param_3, int * param_4, int param_5);

// (no compiland)  1800835c0
int __thiscall ReceiveFromHelper(CAsyncSocket * this, void * param_1, int param_2, sockaddr * param_3, int * param_4, int param_5);

// (no compiland)  1800836d0
int __thiscall Send(CAsyncSocket * this, void * param_1, int param_2, int param_3);

// (no compiland)  180083820
int __thiscall SendTo(CAsyncSocket * this, void * param_1, int param_2, uint param_3, ushort * param_4, int param_5);

// (no compiland)  1800838e0
int __thiscall SendTo(CAsyncSocket * this, void * param_1, int param_2, sockaddr * param_3, int param_4, int param_5);

// (no compiland)  180083920
int __thiscall SendToHelper(CAsyncSocket * this, void * param_1, int param_2, sockaddr * param_3, int param_4, int param_5);

// (no compiland)  180083a20
int __thiscall Socket(CAsyncSocket * this, int param_1, long param_2, int param_3, int param_4);

// (no compiland)  1800dee10
void * __thiscall `vector_deleting_destructor'(CAsyncSocket * this, uint param_1);
