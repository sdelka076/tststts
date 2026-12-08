//
// Group: stdostringstream
// Total functions: 2
//

//----- (0000000000A591A4) ----------------------------------------------------
void __fastcall std::ostringstream::~ostringstream(std::locale *a1)
{
  char locale; // w10

  locale = a1[9].__locale_;
  a1[14].__locale_ = off_D76B28;
  a1->__locale_ = off_D76B00;
  a1[1].__locale_ = off_D76878;
  if ( (locale & 1) != 0 )
    ___ZdlPv(a1[11].__locale_);
  a1[1].__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  ___ZNSt6__ndk18ios_baseD2Ev(&a1[14]);
  ___ZdlPv(a1);
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D76B00: using guessed type __int64 (__fastcall *off_D76B00[2])();
// D76B28: using guessed type __int64 (__fastcall *off_D76B28[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();

//----- (0000000000A5D590) ----------------------------------------------------
void __fastcall std::ostringstream::~ostringstream(__int64 a1)
{
  char v1; // w10

  v1 = *(a1 + 72);
  *(a1 + 112) = off_D76B28;
  *a1 = off_D76B00;
  *(a1 + 8) = off_D76878;
  if ( (v1 & 1) != 0 )
    ___ZdlPv(*(a1 + 88));
  *(a1 + 8) = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev((a1 + 16));
  ___ZNSt6__ndk18ios_baseD2Ev((a1 + 112));
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D76B00: using guessed type __int64 (__fastcall *off_D76B00[2])();
// D76B28: using guessed type __int64 (__fastcall *off_D76B28[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
