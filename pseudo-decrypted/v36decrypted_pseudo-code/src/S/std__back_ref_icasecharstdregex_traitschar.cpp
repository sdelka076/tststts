//
// Group: std__back_ref_icasecharstdregex_traitschar
// Total functions: 3
//

//----- (00000000009ED860) ----------------------------------------------------
__int64 __fastcall std::__back_ref_icase<char,std::regex_traits<char>>::~__back_ref_icase(std::locale *a1)
{
  __int64 result; // x0

  a1->__locale_ = off_D7F468;
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  result = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D7F468: using guessed type __int64 (__fastcall *off_D7F468[4])();

//----- (0000000000A43E24) ----------------------------------------------------
_QWORD *__fastcall std::__back_ref_icase<char,std::regex_traits<char>>::__exec(_QWORD *result, __int64 a2)
{
  __int64 v2; // x9
  __int64 v4; // x10
  __int64 *v5; // x21
  __int64 v6; // x8
  __int64 v7; // x10
  __int64 v8; // x9
  __int64 v9; // x22
  _QWORD *v10; // x20
  __int64 v11; // x23
  __int64 v12; // x24
  int v13; // w25

  v2 = *(a2 + 32);
  v4 = (*(result + 10) - 1);
  v5 = (v2 + 24LL * v4);
  if ( !*(v5 + 16) || (v6 = *v5, v7 = *(v2 + 24 * v4 + 8), v8 = *(a2 + 16), v9 = v7 - *v5, *(a2 + 24) - v8 < v9) )
  {
LABEL_8:
    *a2 = -993;
    *(a2 + 80) = 0;
    return result;
  }
  v10 = result;
  if ( v9 >= 1 )
  {
    v11 = 0;
    v12 = ~v6 + v7;
    while ( 1 )
    {
      v13 = (*(*v10[3] + 40LL))(v10[3], *(v6 + v11));
      result = (*(*v10[3] + 40LL))(v10[3], v10[3], *(*(a2 + 16) + v11));
      if ( v13 != result )
        goto LABEL_8;
      if ( v12 == v11 )
      {
        v8 = *(a2 + 16);
        break;
      }
      v6 = *v5;
      ++v11;
    }
  }
  *a2 = -994;
  *(a2 + 16) = v8 + v9;
  *(a2 + 80) = v10[1];
  return result;
}

//----- (0000000000A6BDEC) ----------------------------------------------------
void __fastcall std::__back_ref_icase<char,std::regex_traits<char>>::~__back_ref_icase(std::locale *a1)
{
  std::locale::__imp *locale; // x0

  a1->__locale_ = off_D7F468;
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  locale = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( locale )
    (*(*locale + 8LL))(locale);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D7F468: using guessed type __int64 (__fastcall *off_D7F468[4])();
