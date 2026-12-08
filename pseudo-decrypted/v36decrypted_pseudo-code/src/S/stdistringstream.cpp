//
// Group: stdistringstream
// Total functions: 2
//

//----- (00000000009BCC00) ----------------------------------------------------
void __fastcall std::istringstream::~istringstream(std::locale *a1)
{
  char locale; // w9

  locale = a1[10].__locale_;
  a1->__locale_ = off_D79E38;
  a1[15].__locale_ = off_D79E60;
  a1[2].__locale_ = off_D76878;
  if ( (locale & 1) != 0 )
    ___ZdlPv(a1[12].__locale_);
  a1[2].__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(a1 + 3);
  ___ZNSt6__ndk18ios_baseD2Ev(&a1[15]);
  ___ZdlPv(a1);
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D79E38: using guessed type __int64 (__fastcall *off_D79E38[2])();
// D79E60: using guessed type __int64 (__fastcall *off_D79E60[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();

//----- (0000000000A1C9AC) ----------------------------------------------------
void __fastcall std::istringstream::~istringstream(__int64 a1)
{
  char v1; // w9

  v1 = *(a1 + 80);
  *a1 = off_D79E38;
  *(a1 + 120) = off_D79E60;
  *(a1 + 16) = off_D76878;
  if ( (v1 & 1) != 0 )
    ___ZdlPv(*(a1 + 96));
  *(a1 + 16) = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev((a1 + 24));
  ___ZNSt6__ndk18ios_baseD2Ev((a1 + 120));
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D79E38: using guessed type __int64 (__fastcall *off_D79E38[2])();
// D79E60: using guessed type __int64 (__fastcall *off_D79E60[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
