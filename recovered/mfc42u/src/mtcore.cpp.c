// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): mtcore.cpp
// Functions: 1
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall ~CSyncObject(CSyncObject * this)
// address 1800023b0
//==========================================================================
/* public: virtual __cdecl CSyncObject::~CSyncObject(void) __ptr64 */

void __thiscall CSyncObject::~CSyncObject(CSyncObject *this)

{
                    /* 0x23b0  1043   */
  *(undefined ***)this = _vftable_;
  if (*(HANDLE *)(this + 8) != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)(this + 8));
    *(undefined8 *)(this + 8) = 0;
  }
  *(undefined ***)this = CObject::_vftable_;
  return;
}
