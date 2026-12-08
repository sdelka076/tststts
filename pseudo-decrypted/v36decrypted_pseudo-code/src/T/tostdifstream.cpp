//
// Group: tostdifstream
// Total functions: 2
//

//----- (0000000000981500) ----------------------------------------------------
void __fastcall `virtual thunk to'std::ifstream::~ifstream(_QWORD *a1)
{
  _QWORD *v1; // x19

  v1 = (a1 + *(*a1 - 24LL));
  *v1 = off_D7EF90;
  v1[23] = off_D7EFB8;
  std::filebuf::~filebuf((v1 + 2));
  ___ZNSt6__ndk18ios_baseD2Ev((v1 + 23));
}
// D7EF90: using guessed type __int64 (__fastcall *off_D7EF90[2])();
// D7EFB8: using guessed type __int64 (__fastcall *off_D7EFB8[2])();

//----- (00000000009847BC) ----------------------------------------------------
void __fastcall `virtual thunk to'std::ifstream::~ifstream(_QWORD *a1)
{
  _QWORD *v1; // x19

  v1 = (a1 + *(*a1 - 24LL));
  *v1 = off_D7EF90;
  v1[23] = off_D7EFB8;
  std::filebuf::~filebuf((v1 + 2));
  ___ZNSt6__ndk18ios_baseD2Ev((v1 + 23));
  ___ZdlPv(v1);
}
// D7EF90: using guessed type __int64 (__fastcall *off_D7EF90[2])();
// D7EFB8: using guessed type __int64 (__fastcall *off_D7EFB8[2])();
