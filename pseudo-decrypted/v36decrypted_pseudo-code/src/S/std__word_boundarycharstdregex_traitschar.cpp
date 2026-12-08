//
// Group: std__word_boundarycharstdregex_traitschar
// Total functions: 3
//

//----- (0000000000987020) ----------------------------------------------------
__int64 __fastcall std::__word_boundary<char,std::regex_traits<char>>::~__word_boundary(std::locale *a1)
{
  __int64 result; // x0

  a1->__locale_ = off_D7B750;
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  result = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D7B750: using guessed type __int64 (__fastcall *off_D7B750[4])();

//----- (00000000009DEF60) ----------------------------------------------------
__int64 __fastcall std::__word_boundary<char,std::regex_traits<char>>::__exec(__int64 result, __int64 a2)
{
  char *v2; // x8
  char *v3; // x10
  char *v4; // x9
  int v5; // w10
  __int64 v6; // x8
  __int64 v7; // x10
  __int64 v8; // x8
  int v9; // w9
  int v10; // w8
  int v11; // w8

  v2 = *(a2 + 8);
  v3 = *(a2 + 24);
  if ( v2 == v3 )
    goto LABEL_20;
  v4 = *(a2 + 16);
  if ( v4 == v3 )
  {
    if ( (*(a2 + 88) & 8) == 0 )
    {
      v6 = *(v3 - 1);
      if ( v6 != 95 )
      {
LABEL_17:
        if ( (v6 & 0x80000000) == 0 && (*(*(*(result + 24) + 16LL) + 8 * v6) & 0x60LL) != 0 )
          goto LABEL_19;
        goto LABEL_20;
      }
LABEL_19:
      v11 = 1;
      goto LABEL_24;
    }
LABEL_20:
    v11 = 0;
    goto LABEL_24;
  }
  if ( v4 == v2 )
  {
    v5 = *(a2 + 88);
    if ( (v5 & 0x80) == 0 )
    {
      if ( (v5 & 4) == 0 )
      {
        v6 = *v2;
        if ( v6 != 95 )
          goto LABEL_17;
        goto LABEL_19;
      }
      goto LABEL_20;
    }
  }
  v7 = *(v4 - 1);
  v8 = *v4;
  if ( v7 != 95 && ((v7 & 0x80000000) != 0 || (*(*(*(result + 24) + 16LL) + 8 * v7) & 0x60LL) == 0) )
  {
    v9 = 0;
    if ( v8 != 95 )
      goto LABEL_12;
LABEL_22:
    v10 = 1;
    goto LABEL_23;
  }
  v9 = 1;
  if ( v8 == 95 )
    goto LABEL_22;
LABEL_12:
  if ( (v8 & 0x80000000) == 0 && (*(*(*(result + 24) + 16LL) + 8 * v8) & 0x60LL) != 0 )
    goto LABEL_22;
  v10 = 0;
LABEL_23:
  v11 = v9 ^ v10;
LABEL_24:
  if ( v11 == *(result + 40) )
  {
    *a2 = -993;
    *(a2 + 80) = 0;
  }
  else
  {
    *a2 = -994;
    *(a2 + 80) = *(result + 8);
  }
  return result;
}

//----- (00000000009E6BCC) ----------------------------------------------------
void __fastcall std::__word_boundary<char,std::regex_traits<char>>::~__word_boundary(std::locale *a1)
{
  std::locale::__imp *locale; // x0

  a1->__locale_ = off_D7B750;
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  locale = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( locale )
    (*(*locale + 8LL))(locale);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D7B750: using guessed type __int64 (__fastcall *off_D7B750[4])();
