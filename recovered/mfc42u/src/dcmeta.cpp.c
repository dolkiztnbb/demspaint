// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): dcmeta.cpp
// Functions: 2
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// void __thiscall SetAttribDC(CMetaFileDC * this, HDC__ * param_1)
// address 1800130b0
//==========================================================================
/* WARNING: Switch with 1 destination removed at 0x000180023285 */
/* public: virtual void __cdecl CMetaFileDC::SetAttribDC(struct HDC__ * __ptr64) __ptr64 */

void __thiscall CMetaFileDC::SetAttribDC(CMetaFileDC *this,HDC__ *param_1)

{
                    /* 0x130b0  6229   */
  if (param_1 == *(HDC__ **)(this + 8)) {
    param_1 = *(HDC__ **)(this + 0x10);
  }
  else {
    *(HDC__ **)(this + 0x10) = param_1;
  }
  if (*(HDC__ **)(this + 8) == param_1) {
                    /* WARNING: Could not recover jumptable at 0x0001800218b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)this + 0x38))();
    return;
  }
  return;
}

//==========================================================================
// void __thiscall ~CMetaFileDC(CMetaFileDC * this)
// address 180013110
//==========================================================================
/* public: virtual __cdecl CMetaFileDC::~CMetaFileDC(void) __ptr64 */

void __thiscall CMetaFileDC::~CMetaFileDC(CMetaFileDC *this)

{
  HDC__ *hdc;
  HMETAFILE hmf;
  
                    /* 0x13110  927   */
  *(undefined ***)this = _vftable_;
  if (*(longlong *)(this + 8) != 0) {
    hdc = CDC::Detach((CDC *)this);
    hmf = CloseMetaFile(hdc);
    DeleteMetaFile(hmf);
  }
  CDC::~CDC((CDC *)this);
  return;
}
