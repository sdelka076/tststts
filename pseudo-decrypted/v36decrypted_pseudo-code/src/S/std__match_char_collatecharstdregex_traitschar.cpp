//
// Group: std__match_char_collatecharstdregex_traitschar
// Total functions: 3
//

//----- (0000000000983700) ----------------------------------------------------
__int64 __fastcall std::__match_char_collate<char,std::regex_traits<char>>::~__match_char_collate(std::locale *a1)
{
  __int64 result; // x0

  a1->__locale_ = off_D7BDB0;
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  result = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D7BDB0: using guessed type __int64 (__fastcall *off_D7BDB0[4])();

//----- (00000000009C6E18) ----------------------------------------------------
void __fastcall std::__match_char_collate<char,std::regex_traits<char>>::~__match_char_collate(std::locale *a1)
{
  std::locale::__imp *locale; // x0

  a1->__locale_ = off_D7BDB0;
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  locale = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( locale )
    (*(*locale + 8LL))(locale);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D7BDB0: using guessed type __int64 (__fastcall *off_D7BDB0[4])();

//----- (0000000000A6C888) ----------------------------------------------------
__int64 __fastcall std::__match_char_collate<char,std::regex_traits<char>>::__exec(__int64 result, __int64 a2)
{
  unsigned __int8 *v2; // x8

  v2 = *(a2 + 16);
  if ( v2 == *(a2 + 24) || *v2 != *(result + 40) )
  {
    *a2 = -993;
    *(a2 + 80) = 0;
  }
  else
  {
    *a2 = -995;
    *(a2 + 16) = v2 + 1;
    *(a2 + 80) = *(result + 8);
  }
  return result;
}
