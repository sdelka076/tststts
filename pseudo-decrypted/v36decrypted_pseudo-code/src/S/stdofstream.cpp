//
// Group: stdofstream
// Total functions: 2
//

//----- (00000000009DEF24) ----------------------------------------------------
void __fastcall std::ofstream::~ofstream(_QWORD *a1)
{
  *a1 = off_D75BF8;
  a1[22] = off_D75C20;
  std::filebuf::~filebuf((a1 + 1));
  ___ZNSt6__ndk18ios_baseD2Ev((a1 + 22));
}
// D75BF8: using guessed type __int64 (__fastcall *off_D75BF8[2])();
// D75C20: using guessed type __int64 (__fastcall *off_D75C20[2])();

//----- (0000000000A03920) ----------------------------------------------------
void __fastcall std::ofstream::~ofstream(_QWORD *a1)
{
  *a1 = off_D75BF8;
  a1[22] = off_D75C20;
  std::filebuf::~filebuf((a1 + 1));
  ___ZNSt6__ndk18ios_baseD2Ev((a1 + 22));
  ___ZdlPv(a1);
}
// D75BF8: using guessed type __int64 (__fastcall *off_D75BF8[2])();
// D75C20: using guessed type __int64 (__fastcall *off_D75C20[2])();
