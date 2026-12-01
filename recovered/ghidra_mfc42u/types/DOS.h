// Types recovered from PDB for: DOS.h
// Generated declaration dump - layouts and names come from the debug symbols.
#pragma once
#include <stdint.h>

// size=0x80 align=1
struct IMAGE_DOS_HEADER {
    /* +0x00 */ char e_magic[2];
    /* +0x02 */ word e_cblp;
    /* +0x04 */ word e_cp;
    /* +0x06 */ word e_crlc;
    /* +0x08 */ word e_cparhdr;
    /* +0x0a */ word e_minalloc;
    /* +0x0c */ word e_maxalloc;
    /* +0x0e */ word e_ss;
    /* +0x10 */ word e_sp;
    /* +0x12 */ word e_csum;
    /* +0x14 */ word e_ip;
    /* +0x16 */ word e_cs;
    /* +0x18 */ word e_lfarlc;
    /* +0x1a */ word e_ovno;
    /* +0x1c */ word e_res[4][4];
    /* +0x24 */ word e_oemid;
    /* +0x26 */ word e_oeminfo;
    /* +0x28 */ word e_res2[10][10];
    /* +0x3c */ dword e_lfanew;
    /* +0x40 */ byte e_program[64];
};

