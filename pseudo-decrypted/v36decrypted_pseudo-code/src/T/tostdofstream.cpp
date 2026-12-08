//
// Group: tostdofstream
// Total functions: 2
//

//----- (0000000000A082F0) ----------------------------------------------------
void __fastcall `virtual thunk to'std::ofstream::~ofstream(_QWORD *a1)
{
  _QWORD *v1; // x19

  v1 = (a1 + *(*a1 - 24LL));
  *v1 = off_D75BF8;
  v1[22] = off_D75C20;
  std::filebuf::~filebuf((v1 + 1));
  ___ZNSt6__ndk18ios_baseD2Ev((v1 + 22));
  ___ZdlPv(v1);
}
// D75BF8: using guessed type __int64 (__fastcall *off_D75BF8[2])();
// D75C20: using guessed type __int64 (__fastcall *off_D75C20[2])();

//----- (0000000000A5C6E0) ----------------------------------------------------
void __fastcall `virtual thunk to'std::ofstream::~ofstream(_QWORD *a1)
{
  _QWORD *v1; // x19

  v1 = (a1 + *(*a1 - 24LL));
  *v1 = off_D75BF8;
  v1[22] = off_D75C20;
  std::filebuf::~filebuf((v1 + 1));
  ___ZNSt6__ndk18ios_baseD2Ev((v1 + 22));
}
// D75BF8: using guessed type __int64 (__fastcall *off_D75BF8[2])();
// D75C20: using guessed type __int64 (__fastcall *off_D75C20[2])();
