//
// Group: std__back_ref_collatecharstdregex_traitschar
// Total functions: 3
//

//----- (00000000009BD804) ----------------------------------------------------
void __fastcall std::__back_ref_collate<char,std::regex_traits<char>>::~__back_ref_collate(std::locale *a1)
{
  std::locale::__imp *locale; // x0

  a1->__locale_ = off_D76000;
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  locale = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( locale )
    (*(*locale + 8LL))(locale);
  ___ZdlPv(a1);
}
// D76000: using guessed type __int64 (__fastcall *off_D76000[4])();
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();

//----- (0000000000A0CC38) ----------------------------------------------------
__int64 __fastcall std::__back_ref_collate<char,std::regex_traits<char>>::~__back_ref_collate(std::locale *a1)
{
  __int64 result; // x0

  a1->__locale_ = off_D76000;
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  result = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D76000: using guessed type __int64 (__fastcall *off_D76000[4])();
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();

//----- (0000000000A26A30) ----------------------------------------------------
__int64 __fastcall std::__back_ref_collate<char,std::regex_traits<char>>::__exec(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  unsigned __int8 **v4; // x8
  unsigned __int8 *v5; // x9
  unsigned __int8 *v6; // x10
  __int64 v7; // x8
  __int64 v8; // x10
  unsigned __int8 *v9; // x11
  __int64 v10; // x12

  v2 = *(a2 + 32);
  v3 = (*(result + 40) - 1);
  if ( *(v2 + 24LL * v3 + 16) )
  {
    v4 = (v2 + 24 * v3);
    v5 = *v4;
    v6 = v4[1];
    v7 = *(a2 + 16);
    v8 = v6 - v5;
    if ( *(a2 + 24) - v7 >= v8 )
    {
      if ( v8 < 1 )
      {
LABEL_7:
        *a2 = -994;
        *(a2 + 16) = v7 + v8;
        *(a2 + 80) = *(result + 8);
        return result;
      }
      v9 = *(a2 + 16);
      v10 = v8;
      while ( *v5 == *v9 )
      {
        --v10;
        ++v9;
        ++v5;
        if ( !v10 )
          goto LABEL_7;
      }
    }
  }
  *a2 = -993;
  *(a2 + 80) = 0;
  return result;
}
