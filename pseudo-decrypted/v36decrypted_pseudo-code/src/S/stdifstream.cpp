//
// Group: stdifstream
// Total functions: 2
//

//----- (00000000009C8438) ----------------------------------------------------
void __fastcall std::ifstream::~ifstream(_QWORD *a1)
{
  *a1 = off_D7EF90;
  a1[23] = off_D7EFB8;
  std::filebuf::~filebuf((a1 + 2));
  ___ZNSt6__ndk18ios_baseD2Ev((a1 + 23));
}
// D7EF90: using guessed type __int64 (__fastcall *off_D7EF90[2])();
// D7EFB8: using guessed type __int64 (__fastcall *off_D7EFB8[2])();

//----- (0000000000A6E060) ----------------------------------------------------
void __fastcall std::ifstream::~ifstream(_QWORD *a1)
{
  *a1 = off_D7EF90;
  a1[23] = off_D7EFB8;
  std::filebuf::~filebuf((a1 + 2));
  ___ZNSt6__ndk18ios_baseD2Ev((a1 + 23));
  ___ZdlPv(a1);
}
// D7EF90: using guessed type __int64 (__fastcall *off_D7EF90[2])();
// D7EFB8: using guessed type __int64 (__fastcall *off_D7EFB8[2])();
