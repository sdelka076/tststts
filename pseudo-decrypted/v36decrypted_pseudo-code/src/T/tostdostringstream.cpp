//
// Group: tostdostringstream
// Total functions: 2
//

//----- (00000000009C2810) ----------------------------------------------------
void __fastcall `virtual thunk to'std::ostringstream::~ostringstream(_QWORD *a1)
{
  std::locale *v1; // x19
  char locale; // w8

  v1 = (a1 + *(*a1 - 24LL));
  v1->__locale_ = off_D76B00;
  v1[14].__locale_ = off_D76B28;
  locale = v1[9].__locale_;
  v1[1].__locale_ = off_D76878;
  if ( (locale & 1) != 0 )
    ___ZdlPv(v1[11].__locale_);
  v1[1].__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(v1 + 2);
  ___ZNSt6__ndk18ios_baseD2Ev(&v1[14]);
  ___ZdlPv(v1);
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D76B00: using guessed type __int64 (__fastcall *[2])();
// D76B28: using guessed type __int64 (__fastcall *[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();

//----- (00000000009FA61C) ----------------------------------------------------
void __fastcall `virtual thunk to'std::ostringstream::~ostringstream(_QWORD *a1)
{
  std::locale *v1; // x20
  char locale; // w8

  v1 = (a1 + *(*a1 - 24LL));
  v1->__locale_ = off_D76B00;
  v1[14].__locale_ = off_D76B28;
  locale = v1[9].__locale_;
  v1[1].__locale_ = off_D76878;
  if ( (locale & 1) != 0 )
    ___ZdlPv(v1[11].__locale_);
  v1[1].__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(v1 + 2);
  ___ZNSt6__ndk18ios_baseD2Ev(&v1[14]);
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D76B00: using guessed type __int64 (__fastcall *off_D76B00[2])();
// D76B28: using guessed type __int64 (__fastcall *off_D76B28[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
