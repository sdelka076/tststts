//
// Group: tostdbasic_stringstreamcharstdchar_traitscharstdallocatorchar
// Total functions: 4
//

//----- (000000000097F600) ----------------------------------------------------
void __fastcall `virtual thunk to'std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream(
        _QWORD *a1)
{
  std::locale *v1; // x19
  char locale; // w9

  v1 = (a1 + *(*a1 - 24LL));
  v1->__locale_ = off_D7A3A0;
  v1[16].__locale_ = off_D7A3F0;
  locale = v1[11].__locale_;
  v1[2].__locale_ = off_D7A3C8;
  v1[3].__locale_ = off_D76878;
  if ( (locale & 1) != 0 )
    ___ZdlPv(v1[13].__locale_);
  v1[3].__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(v1 + 4);
  ___ZNSt6__ndk18ios_baseD2Ev(&v1[16]);
  ___ZdlPv(v1);
}
// D76878: using guessed type __int64 (__fastcall *[8])();
// D7A3A0: using guessed type __int64 (__fastcall *[2])();
// D7A3C8: using guessed type __int64 (__fastcall *[2])();
// D7A3F0: using guessed type __int64 (__fastcall *[2])();
// D7B620: using guessed type __int64 (__fastcall *[8])();

//----- (0000000000A22328) ----------------------------------------------------
void __fastcall `non-virtual thunk to'std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream(
        __int64 a1)
{
  std::locale *v1; // x20
  std::ios_base *v2; // x19
  char v3; // w9

  *(a1 - 16) = off_D7A3A0;
  v1 = (a1 - 16);
  *(a1 + 112) = off_D7A3F0;
  v2 = (a1 + 112);
  v3 = *(a1 + 72);
  *a1 = off_D7A3C8;
  *(a1 + 8) = off_D76878;
  if ( (v3 & 1) != 0 )
    ___ZdlPv(*(a1 + 88));
  v1[3].__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(v1 + 4);
  ___ZNSt6__ndk18ios_baseD2Ev(v2);
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D7A3A0: using guessed type __int64 (__fastcall *off_D7A3A0[2])();
// D7A3C8: using guessed type __int64 (__fastcall *off_D7A3C8[2])();
// D7A3F0: using guessed type __int64 (__fastcall *off_D7A3F0[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();

//----- (0000000000A5EC18) ----------------------------------------------------
void __fastcall `non-virtual thunk to'std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream(
        __int64 a1)
{
  std::locale *v1; // x19
  std::ios_base *v2; // x20
  char v3; // w9

  *(a1 - 16) = off_D7A3A0;
  v1 = (a1 - 16);
  *(a1 + 112) = off_D7A3F0;
  v2 = (a1 + 112);
  v3 = *(a1 + 72);
  *a1 = off_D7A3C8;
  *(a1 + 8) = off_D76878;
  if ( (v3 & 1) != 0 )
    ___ZdlPv(*(a1 + 88));
  v1[3].__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(v1 + 4);
  ___ZNSt6__ndk18ios_baseD2Ev(v2);
  ___ZdlPv(v1);
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D7A3A0: using guessed type __int64 (__fastcall *off_D7A3A0[2])();
// D7A3C8: using guessed type __int64 (__fastcall *off_D7A3C8[2])();
// D7A3F0: using guessed type __int64 (__fastcall *off_D7A3F0[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();

//----- (0000000000A6AACC) ----------------------------------------------------
void __fastcall `virtual thunk to'std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream(
        _QWORD *a1)
{
  std::locale *v1; // x20
  char locale; // w9

  v1 = (a1 + *(*a1 - 24LL));
  v1->__locale_ = off_D7A3A0;
  v1[16].__locale_ = off_D7A3F0;
  locale = v1[11].__locale_;
  v1[2].__locale_ = off_D7A3C8;
  v1[3].__locale_ = off_D76878;
  if ( (locale & 1) != 0 )
    ___ZdlPv(v1[13].__locale_);
  v1[3].__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(v1 + 4);
  ___ZNSt6__ndk18ios_baseD2Ev(&v1[16]);
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D7A3A0: using guessed type __int64 (__fastcall *off_D7A3A0[2])();
// D7A3C8: using guessed type __int64 (__fastcall *off_D7A3C8[2])();
// D7A3F0: using guessed type __int64 (__fastcall *off_D7A3F0[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
