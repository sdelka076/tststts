//
// Group: std__match_char_icasecharstdregex_traitschar
// Total functions: 3
//

//----- (00000000009B809C) ----------------------------------------------------
__int64 __fastcall std::__match_char_icase<char,std::regex_traits<char>>::~__match_char_icase(std::locale *a1)
{
  __int64 result; // x0

  a1->__locale_ = off_D7D8E8;
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  result = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D7D8E8: using guessed type __int64 (__fastcall *off_D7D8E8[4])();

//----- (00000000009BB1B0) ----------------------------------------------------
__int64 __fastcall std::__match_char_icase<char,std::regex_traits<char>>::__exec(__int64 result, __int64 a2)
{
  unsigned __int8 *v2; // x8
  __int64 v4; // x20
  __int64 v5; // x8

  v2 = *(a2 + 16);
  if ( v2 == *(a2 + 24)
    || (v4 = result, result = (*(**(result + 24) + 40LL))(*(result + 24), *v2), *(v4 + 40) != result) )
  {
    *a2 = -993;
    *(a2 + 80) = 0;
  }
  else
  {
    v5 = *(a2 + 16);
    *a2 = -995;
    *(a2 + 16) = v5 + 1;
    *(a2 + 80) = *(v4 + 8);
  }
  return result;
}

//----- (00000000009C48A8) ----------------------------------------------------
void __fastcall std::__match_char_icase<char,std::regex_traits<char>>::~__match_char_icase(std::locale *a1)
{
  std::locale::__imp *locale; // x0

  a1->__locale_ = off_D7D8E8;
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  locale = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( locale )
    (*(*locale + 8LL))(locale);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D7D8E8: using guessed type __int64 (__fastcall *off_D7D8E8[4])();
