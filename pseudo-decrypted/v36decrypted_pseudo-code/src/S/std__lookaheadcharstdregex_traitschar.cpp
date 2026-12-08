//
// Group: std__lookaheadcharstdregex_traitschar
// Total functions: 3
//

//----- (00000000009EE76C) ----------------------------------------------------
void __fastcall std::__lookahead<char,std::regex_traits<char>>::~__lookahead(std::locale *a1)
{
  std::__shared_weak_count *locale; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  std::locale::__imp *v5; // x0

  locale = a1[8].__locale_;
  a1->__locale_ = off_D7DF30;
  if ( locale )
  {
    v3 = (locale + 8);
    do
      v4 = __ldaxr(v3);
    while ( __stlxr(v4 - 1, v3) );
    if ( !v4 )
    {
      (*(*locale + 16LL))(locale);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(locale);
    }
  }
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  v5 = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( v5 )
    (*(*v5 + 8LL))(v5);
  ___ZdlPv(a1);
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D7DF30: using guessed type __int64 (__fastcall *off_D7DF30[4])();

//----- (0000000000A12CCC) ----------------------------------------------------
void __fastcall std::__lookahead<char,std::regex_traits<char>>::__exec(__int64 a1, __int64 a2)
{
  __int64 v4; // x9
  __int64 v5; // x23
  __int64 v6; // x21
  unsigned __int64 v7; // x1
  __int64 v8; // x1
  char v9; // w5
  char *v10; // x0
  unsigned __int64 v11; // x8
  int v12; // w9
  __int64 v13; // x10
  unsigned int v14; // w11
  __int64 v15; // x13
  char *v16; // x13
  __int64 v17; // x14
  char v18; // w15
  bool v19; // cc
  void *v20; // [xsp+8h] [xbp-A8h] BYREF
  char *v21; // [xsp+10h] [xbp-A0h]
  __int64 v22; // [xsp+18h] [xbp-98h]
  __int128 v23; // [xsp+20h] [xbp-90h] BYREF
  char v24; // [xsp+30h] [xbp-80h]
  __int64 v25; // [xsp+38h] [xbp-78h]
  __int64 v26; // [xsp+40h] [xbp-70h]
  char v27; // [xsp+48h] [xbp-68h]
  __int128 v28; // [xsp+50h] [xbp-60h]
  char v29; // [xsp+60h] [xbp-50h]
  char v30; // [xsp+68h] [xbp-48h]
  __int64 v31; // [xsp+70h] [xbp-40h]
  __int64 v32; // [xsp+78h] [xbp-38h]

  v32 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0u;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v20 = 0;
  v21 = 0;
  v5 = *(a2 + 16);
  v4 = *(a2 + 24);
  v6 = a1 + 16;
  v7 = (*(a1 + 44) + 1);
  *(&v23 + 1) = v4;
  v22 = 0;
  *&v23 = v4;
  v24 = 0;
  std::vector<std::sub_match<char const*>>::assign(&v20, v7, &v23);
  v25 = v5;
  v26 = v5;
  v27 = 0;
  v31 = v5;
  v30 = 1;
  v28 = v23;
  v29 = v24;
  v8 = *(a2 + 16);
  if ( *(a2 + 92) )
    v9 = v8 == *(a2 + 8);
  else
    v9 = 0;
  if ( (std::basic_regex<char,std::regex_traits<char>>::__match_at_start_ecma<std::allocator<std::sub_match<char const*>>>(
          v6,
          v8,
          *(a2 + 24),
          &v20,
          *(a2 + 88) & 0xFBF | 0x40u,
          v9)
      & 1) == *(a1 + 84) )
  {
    *a2 = -993;
    *(a2 + 80) = 0;
    v10 = v20;
    goto LABEL_10;
  }
  *a2 = -994;
  *(a2 + 80) = *(a1 + 8);
  v10 = v20;
  v11 = 0xAAAAAAAAAAAAAAABLL * ((v21 - v20) >> 3);
  if ( v11 < 2 )
  {
LABEL_10:
    if ( !v10 )
      return;
    goto LABEL_11;
  }
  v12 = *(a1 + 80);
  v13 = *(a2 + 32);
  v14 = 2;
  v15 = 1;
  do
  {
    v16 = &v10[24 * v15];
    v17 = v13 + 24LL * (v12 + v14 - 2);
    *v17 = *v16;
    v18 = v16[16];
    v15 = v14;
    v19 = v11 > v14++;
    *(v17 + 16) = v18;
  }
  while ( v19 );
LABEL_11:
  v21 = v10;
  ___ZdlPv(v10);
}

//----- (0000000000A4FECC) ----------------------------------------------------
__int64 __fastcall std::__lookahead<char,std::regex_traits<char>>::~__lookahead(std::locale *a1)
{
  std::__shared_weak_count *locale; // x20
  unsigned __int64 *v3; // x8
  unsigned __int64 v4; // x9
  __int64 result; // x0

  locale = a1[8].__locale_;
  a1->__locale_ = off_D7DF30;
  if ( locale )
  {
    v3 = (locale + 8);
    do
      v4 = __ldaxr(v3);
    while ( __stlxr(v4 - 1, v3) );
    if ( !v4 )
    {
      (*(*locale + 16LL))(locale);
      ___ZNSt6__ndk119__shared_weak_count14__release_weakEv(locale);
    }
  }
  ___ZNSt6__ndk16localeD1Ev(a1 + 2);
  result = a1[1].__locale_;
  a1->__locale_ = &off_D760A8;
  if ( result )
    return (*(*result + 8LL))(result);
  return result;
}
// D760A8: using guessed type __int64 (__fastcall *off_D760A8)();
// D7DF30: using guessed type __int64 (__fastcall *off_D7DF30[4])();
