// Reconstructed pseudocode - Ghidra decompilation of mspaint.exe
// Compilation unit (from PDB): inet.cpp
// Functions: 59
// This is NOT original source code: it is C-like output generated from
// machine code, with names and signatures recovered from the PDB.

//==========================================================================
// undefined __fastcall `dynamic_initializer_for_'_afxSessionMap''(CSessionMapPtrToPtr * param_1)
// address 1800013a0
//==========================================================================
void _dynamic_initializer_for___afxSessionMap__(CSessionMapPtrToPtr *param_1)

{
  CSessionMapPtrToPtr::CSessionMapPtrToPtr(param_1);
  atexit(_dynamic_atexit_destructor_for___afxSessionMap__);
  return;
}

//==========================================================================
// undefined __fastcall `dynamic_atexit_destructor_for_'_afxSessionMap''(void)
// address 1800013c0
//==========================================================================
void _dynamic_atexit_destructor_for___afxSessionMap__(void)

{
  CSessionMapPtrToPtr::~CSessionMapPtrToPtr(&_afxSessionMap);
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006d998
//==========================================================================
void `CFtpConnection::CFtpConnection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CInternetConnection::~CInternetConnection(*(CInternetConnection **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006d9a4
//==========================================================================
void `CFtpConnection::CFtpConnection'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x60) + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006dac0
//==========================================================================
void `CFtpConnection::CFtpConnection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CInternetConnection::~CInternetConnection(*(CInternetConnection **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006dacc
//==========================================================================
void `CFtpConnection::CFtpConnection'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x60) + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006db67
//==========================================================================
void `CFtpFileFind::CFtpFileFind'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CFileFind::~CFileFind(*(CFileFind **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006dc08
//==========================================================================
void `CGopherConnection::CGopherConnection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CInternetConnection::~CInternetConnection(*(CInternetConnection **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006dcf0
//==========================================================================
void `CGopherConnection::CGopherConnection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CInternetConnection::~CInternetConnection(*(CInternetConnection **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006dd81
//==========================================================================
void `CGopherFile::CGopherFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CInternetFile::~CInternetFile(*(CInternetFile **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006ddf8
//==========================================================================
void `CGopherFile::CGopherFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CInternetFile::~CInternetFile(*(CInternetFile **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006defb
//==========================================================================
void `CGopherLocator::CGopherLocator'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleException::~COleException(*(COleException **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006df07
//==========================================================================
void `CGopherLocator::CGopherLocator'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006df74
//==========================================================================
void `CGopherLocator::CGopherLocator'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleException::~COleException(*(COleException **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006df80
//==========================================================================
void `CGopherLocator::CGopherLocator'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 8));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006e036
//==========================================================================
void `CHttpConnection::CHttpConnection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CInternetConnection::~CInternetConnection(*(CInternetConnection **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006e042
//==========================================================================
void `CHttpConnection::CHttpConnection'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x50) + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006e133
//==========================================================================
void `CHttpConnection::CHttpConnection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CInternetConnection::~CInternetConnection(*(CInternetConnection **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006e13f
//==========================================================================
void `CHttpConnection::CHttpConnection'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x60) + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006e23f
//==========================================================================
void `CHttpConnection::CHttpConnection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CInternetConnection::~CInternetConnection(*(CInternetConnection **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006e24b
//==========================================================================
void `CHttpConnection::CHttpConnection'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x60) + 0x30));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006e2ef
//==========================================================================
void `CHttpFile::CHttpFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CInternetFile::~CInternetFile(*(CInternetFile **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006e2fb
//==========================================================================
void `CHttpFile::CHttpFile'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x60) + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006e395
//==========================================================================
void `CHttpFile::CHttpFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CInternetFile::~CInternetFile(*(CInternetFile **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006e3a1
//==========================================================================
void `CHttpFile::CHttpFile'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x50) + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006e430
//==========================================================================
void `CInternetConnection::CInternetConnection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleException::~COleException(*(COleException **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006e529
//==========================================================================
void `CInternetFile::CInternetFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CStdioFile::~CStdioFile(*(CStdioFile **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006e535
//==========================================================================
void `CInternetFile::CInternetFile'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006e63e
//==========================================================================
void `CInternetFile::CInternetFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CStdioFile::~CStdioFile(*(CStdioFile **)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006e64a
//==========================================================================
void `CInternetFile::CInternetFile'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x60) + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18006e65a
//==========================================================================
void `CInternetFile::CInternetFile'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x68));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006e70c
//==========================================================================
void `CInternetSession::CInternetSession'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  COleException::~COleException(*(COleException **)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006e957
//==========================================================================
void `CInternetFile::~CInternetFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CStdioFile::~CStdioFile(*(CStdioFile **)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006e963
//==========================================================================
void `CInternetFile::~CInternetFile'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(*(longlong *)(param_2 + 0x40) + 0x48));
  return;
}

//==========================================================================
// undefined * __fastcall catch$2(undefined8 param_1, longlong param_2)
// address 18006e973
//==========================================================================
undefined * `CInternetFile::~CInternetFile'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  if (*(CException **)(param_2 + 0x28) != (CException *)0x0) {
    CException::Delete(*(CException **)(param_2 + 0x28));
  }
  return &DAT_18006e93b;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006f857
//==========================================================================
void `CFtpFileFind::FindFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x60));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006f863
//==========================================================================
void `CFtpFileFind::FindFile'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x78));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006fbc9
//==========================================================================
void `CGopherConnection::GetAttribute'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString(*(CString **)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006fddb
//==========================================================================
void `CFtpConnection::GetCurrentDirectoryAsURL'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x58));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18006fde7
//==========================================================================
void `CFtpConnection::GetCurrentDirectoryAsURL'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18006febb
//==========================================================================
void `CFtpConnection::GetCurrentDirectoryAsURL'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800701e7
//==========================================================================
void `CFtpFileFind::GetFileURL'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x48));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 18007020e
//==========================================================================
void `CFtpFileFind::GetFileURL'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 18007021a
//==========================================================================
void `CFtpFileFind::GetFileURL'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x40));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800702c6
//==========================================================================
void `CHttpFile::GetFileURL'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x48));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180070391
//==========================================================================
void `CInternetSession::GetFtpConnection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180070433
//==========================================================================
void `CInternetSession::GetGopherConnection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800704d3
//==========================================================================
void `CInternetSession::GetHttpConnection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180070582
//==========================================================================
void `CInternetSession::GetHttpConnection'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 1800707b8
//==========================================================================
void `CGopherFileFind::GetScreenName'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    CString::~CString(*(CString **)(param_2 + 0x48));
  }
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 18007096b
//==========================================================================
void `CFtpConnection::OpenFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x80));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180070a34
//==========================================================================
void `CGopherConnection::OpenFile'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0x70));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180070b5f
//==========================================================================
void `CHttpConnection::OpenRequest'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$0(undefined8 param_1, longlong param_2)
// address 180070dad
//==========================================================================
void `CInternetSession::OpenURL'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x50));
  return;
}

//==========================================================================
// undefined __fastcall dtor$1(undefined8 param_1, longlong param_2)
// address 180070db9
//==========================================================================
void `CInternetSession::OpenURL'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  CString::~CString((CString *)(param_2 + 0x48));
  return;
}

//==========================================================================
// undefined __fastcall dtor$2(undefined8 param_1, longlong param_2)
// address 180070dc5
//==========================================================================
void `CInternetSession::OpenURL'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$3(undefined8 param_1, longlong param_2)
// address 180070dd1
//==========================================================================
void `CInternetSession::OpenURL'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$4(undefined8 param_1, longlong param_2)
// address 180070ddd
//==========================================================================
void `CInternetSession::OpenURL'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0xa0));
  return;
}

//==========================================================================
// undefined __fastcall dtor$5(undefined8 param_1, longlong param_2)
// address 180070de9
//==========================================================================
void `CInternetSession::OpenURL'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  CString::FreeData(*(CStringData **)(param_2 + 0xa0));
  return;
}
