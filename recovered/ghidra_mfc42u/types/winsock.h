// Types recovered from PDB for: winsock.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x208 align=8
struct fd_set {
    /* +0x00 */ u_int fd_count;
    /* +0x08 */ SOCKET fd_array[64];
};

// size=0x20 align=8
struct hostent {
    /* +0x00 */ char *h_name;
    /* +0x08 */ char *h_aliases;
    /* +0x10 */ short h_addrtype;
    /* +0x12 */ short h_length;
    /* +0x18 */ char *h_addr_list;
};

typedef WSADATA * LPWSADATA;

// size=0x20 align=8
struct servent {
    /* +0x00 */ char *s_name;
    /* +0x08 */ char *s_aliases;
    /* +0x10 */ char *s_proto;
    /* +0x18 */ short s_port;
};

// size=0x10 align=2
struct sockaddr {
    /* +0x00 */ u_short sa_family;
    /* +0x02 */ char sa_data[14];
};

typedef UINT_PTR SOCKET;

// size=0x8 align=4
struct timeval {
    /* +0x00 */ long tv_sec;
    /* +0x04 */ long tv_usec;
};

typedef uint u_int;

typedef ulong u_long;

typedef ushort u_short;

typedef struct WSAData WSADATA;

// size=0x198 align=8
struct WSAData {
    /* +0x00 */ WORD wVersion;
    /* +0x02 */ WORD wHighVersion;
    /* +0x04 */ ushort iMaxSockets;
    /* +0x06 */ ushort iMaxUdpDg;
    /* +0x08 */ char *lpVendorInfo;
    /* +0x10 */ char szDescription[257];
    /* +0x111 */ char szSystemStatus[129];
};

