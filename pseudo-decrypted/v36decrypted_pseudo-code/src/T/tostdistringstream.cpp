//
// Group: tostdistringstream
// Total functions: 2
//

//----- (00000000009B91FC) ----------------------------------------------------
void __fastcall `virtual thunk to'std::istringstream::~istringstream(_QWORD *a1)
{
  std::locale *v1; // x20
  char locale; // w8

  v1 = (a1 + *(*a1 - 24LL));
  v1->__locale_ = off_D79E38;
  v1[15].__locale_ = off_D79E60;
  locale = v1[10].__locale_;
  v1[2].__locale_ = off_D76878;
  if ( (locale & 1) != 0 )
    ___ZdlPv(v1[12].__locale_);
  v1[2].__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(v1 + 3);
  ___ZNSt6__ndk18ios_baseD2Ev(&v1[15]);
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D79E38: using guessed type __int64 (__fastcall *[2])();
// D79E60: using guessed type __int64 (__fastcall *[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();

//----- (0000000000A0818C) ----------------------------------------------------
void __fastcall `virtual thunk to'std::istringstream::~istringstream(_QWORD *a1)
{
  std::locale *v1; // x19
  char locale; // w8

  v1 = (a1 + *(*a1 - 24LL));
  v1->__locale_ = off_D79E38;
  v1[15].__locale_ = off_D79E60;
  locale = v1[10].__locale_;
  v1[2].__locale_ = off_D76878;
  if ( (locale & 1) != 0 )
    ___ZdlPv(v1[12].__locale_);
  v1[2].__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(v1 + 3);
  ___ZNSt6__ndk18ios_baseD2Ev(&v1[15]);
  ___ZdlPv(v1);
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D79E38: using guessed type __int64 (__fastcall *off_D79E38[2])();
// D79E60: using guessed type __int64 (__fastcall *off_D79E60[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
