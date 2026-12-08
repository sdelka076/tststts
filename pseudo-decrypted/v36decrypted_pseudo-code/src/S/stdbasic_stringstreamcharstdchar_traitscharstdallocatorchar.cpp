//
// Group: stdbasic_stringstreamcharstdchar_traitscharstdallocatorchar
// Total functions: 2
//

//----- (00000000009CC910) ----------------------------------------------------
void __fastcall std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream(
        std::locale *a1)
{
  char locale; // w10

  locale = a1[11].__locale_;
  a1->__locale_ = off_D7A3A0;
  a1[16].__locale_ = off_D7A3F0;
  a1[2].__locale_ = off_D7A3C8;
  a1[3].__locale_ = off_D76878;
  if ( (locale & 1) != 0 )
    ___ZdlPv(a1[13].__locale_);
  a1[3].__locale_ = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev(a1 + 4);
  ___ZNSt6__ndk18ios_baseD2Ev(&a1[16]);
  ___ZdlPv(a1);
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D7A3A0: using guessed type __int64 (__fastcall *off_D7A3A0[2])();
// D7A3C8: using guessed type __int64 (__fastcall *off_D7A3C8[2])();
// D7A3F0: using guessed type __int64 (__fastcall *off_D7A3F0[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();

//----- (0000000000A0B788) ----------------------------------------------------
void __fastcall std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::~basic_stringstream(
        __int64 a1)
{
  char v1; // w10

  v1 = *(a1 + 88);
  *a1 = off_D7A3A0;
  *(a1 + 128) = off_D7A3F0;
  *(a1 + 16) = off_D7A3C8;
  *(a1 + 24) = off_D76878;
  if ( (v1 & 1) != 0 )
    ___ZdlPv(*(a1 + 104));
  *(a1 + 24) = off_D7B620;
  ___ZNSt6__ndk16localeD1Ev((a1 + 32));
  ___ZNSt6__ndk18ios_baseD2Ev((a1 + 128));
}
// D76878: using guessed type __int64 (__fastcall *off_D76878[8])();
// D7A3A0: using guessed type __int64 (__fastcall *off_D7A3A0[2])();
// D7A3C8: using guessed type __int64 (__fastcall *off_D7A3C8[2])();
// D7A3F0: using guessed type __int64 (__fastcall *off_D7A3F0[2])();
// D7B620: using guessed type __int64 (__fastcall *off_D7B620[8])();
