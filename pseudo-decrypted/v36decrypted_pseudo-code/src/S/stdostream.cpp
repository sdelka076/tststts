//
// Group: stdostream
// Total functions: 7
//

//----- (00000000009A6B10) ----------------------------------------------------
void __fastcall std::ostream::~ostream(__int64 a1)
{
  ___ZNSt6__ndk18ios_baseD2Ev((a1 + 8));
}

//----- (00000000009D6274) ----------------------------------------------------
__int64 *__fastcall std::ostream::put(__int64 *a1, unsigned __int8 a2)
{
  __int64 v2; // x8
  __int64 v4; // x9
  _QWORD *v5; // x0
  _QWORD *v7; // x0
  unsigned __int8 *v8; // x8
  char *v9; // x8
  __int64 v10; // x0

  v2 = *a1;
  v4 = *(*a1 - 24);
  if ( !*(a1 + v4 + 32) )
  {
    v5 = *(a1 + v4 + 136);
    if ( v5 )
    {
      std::ostream::flush(v5);
      v2 = *a1;
      v4 = *(*a1 - 24);
    }
    v7 = *(a1 + v4 + 40);
    if ( v7 )
    {
      v8 = v7[6];
      if ( v8 != v7[7] )
      {
        v7[6] = v8 + 1;
        *v8 = a2;
        goto LABEL_10;
      }
      if ( (*(*v7 + 104LL))(v7, a2) != -1 )
        goto LABEL_10;
      v2 = *a1;
    }
    ___ZNSt6__ndk18ios_base5clearEj((a1 + *(v2 - 24)), *(a1 + *(v2 - 24) + 32) | 1);
  }
LABEL_10:
  v9 = a1 + *(*a1 - 24);
  if ( *(v9 + 5) )
  {
    if ( !*(v9 + 8) && (v9[9] & 0x20) != 0 && (___ZSt18uncaught_exceptionv() & 1) == 0 )
    {
      v10 = *(a1 + *(*a1 - 24) + 40);
      if ( (*(*v10 + 48LL))(v10) == -1 )
        ___ZNSt6__ndk18ios_base5clearEj((a1 + *(*a1 - 24)), *(a1 + *(*a1 - 24) + 32) | 1);
    }
  }
  return a1;
}

//----- (00000000009EED2C) ----------------------------------------------------
void __fastcall std::ostream::~ostream(__int64 a1)
{
  ___ZNSt6__ndk18ios_baseD2Ev((a1 + 8));
  ___ZdlPv(a1);
}

//----- (00000000009F1D8C) ----------------------------------------------------
_QWORD *__fastcall std::ostream::operator<<(_QWORD *a1, long double a2)
{
  __int64 v3; // x8
  _QWORD *v4; // x0
  __int64 v6; // x20
  char *v7; // x21
  __int64 v8; // x22
  __int64 v9; // x0
  char v10; // w23
  char *v11; // x8
  __int64 v12; // x0
  std::locale v14; // [xsp+0h] [xbp-40h] BYREF
  std::locale v15; // [xsp+8h] [xbp-38h] BYREF

  v3 = *(*a1 - 24LL);
  if ( !*(a1 + v3 + 32) )
  {
    v4 = *(a1 + v3 + 136);
    if ( v4 )
    {
      std::ostream::flush(v4);
      v3 = *(*a1 - 24LL);
    }
    ___ZNKSt6__ndk18ios_base6getlocEv(&v14, (a1 + v3));
    v6 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v14, &std::num_put<char,std::ostreambuf_iterator<char>>::id);
    ___ZNSt6__ndk16localeD1Ev(&v14);
    v7 = a1 + *(*a1 - 24LL);
    v8 = *(v7 + 5);
    if ( *(v7 + 36) == -1 )
    {
      ___ZNKSt6__ndk18ios_base6getlocEv(&v15, (a1 + *(*a1 - 24LL)));
      v9 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v15, &std::ctype<char>::id);
      v10 = (*(*v9 + 56LL))(v9, 32);
      ___ZNSt6__ndk16localeD1Ev(&v15);
      *(v7 + 36) = v10;
    }
    if ( !(*(*v6 + 64LL))(v6, v8, v7, a2) )
      ___ZNSt6__ndk18ios_base5clearEj((a1 + *(*a1 - 24LL)), *(a1 + *(*a1 - 24LL) + 32) | 5);
  }
  v11 = a1 + *(*a1 - 24LL);
  if ( *(v11 + 5) )
  {
    if ( !*(v11 + 8) && (v11[9] & 0x20) != 0 && (___ZSt18uncaught_exceptionv() & 1) == 0 )
    {
      v12 = *(a1 + *(*a1 - 24LL) + 40);
      if ( (*(*v12 + 48LL))(v12) == -1 )
        ___ZNSt6__ndk18ios_base5clearEj((a1 + *(*a1 - 24LL)), *(a1 + *(*a1 - 24LL) + 32) | 1);
    }
  }
  return a1;
}
// 1215888: using guessed type std::locale::id std::ctype<char>::id;
// 1215A10: using guessed type std::locale::id std::num_put<char,std::ostreambuf_iterator<char>>::id;

//----- (00000000009F580C) ----------------------------------------------------
_QWORD *__fastcall std::ostream::flush(_QWORD *a1)
{
  char *v2; // x8
  __int64 v3; // x0
  __int64 v4; // x8
  char *v5; // x8
  __int64 v6; // x0

  v2 = a1 + *(*a1 - 24LL);
  v3 = *(v2 + 5);
  if ( v3 )
  {
    if ( !*(v2 + 8) )
    {
      v4 = *(v2 + 17);
      if ( v4 )
      {
        std::ostream::flush(v4);
        v3 = *(a1 + *(*a1 - 24LL) + 40);
      }
      if ( (*(*v3 + 48LL))(v3) == -1 )
        ___ZNSt6__ndk18ios_base5clearEj((a1 + *(*a1 - 24LL)), *(a1 + *(*a1 - 24LL) + 32) | 1);
    }
    v5 = a1 + *(*a1 - 24LL);
    if ( *(v5 + 5) )
    {
      if ( !*(v5 + 8) && (v5[9] & 0x20) != 0 && (___ZSt18uncaught_exceptionv() & 1) == 0 )
      {
        v6 = *(a1 + *(*a1 - 24LL) + 40);
        if ( (*(*v6 + 48LL))(v6) == -1 )
          ___ZNSt6__ndk18ios_base5clearEj((a1 + *(*a1 - 24LL)), *(a1 + *(*a1 - 24LL) + 32) | 1);
      }
    }
  }
  return a1;
}

//----- (0000000000A0EF18) ----------------------------------------------------
_QWORD *__fastcall std::ostream::write(_QWORD *a1, __int64 a2, __int64 a3)
{
  char *v4; // x8
  char *v5; // x8
  __int64 v6; // x0
  _QWORD *v8; // x0
  __int64 v11; // x0

  v4 = a1 + *(*a1 - 24LL);
  if ( !*(v4 + 8) )
  {
    v8 = *(v4 + 17);
    if ( v8 )
      std::ostream::flush(v8);
    if ( a3 )
    {
      v11 = *(a1 + *(*a1 - 24LL) + 40);
      if ( (*(*v11 + 96LL))(v11, a2, a3) != a3 )
        ___ZNSt6__ndk18ios_base5clearEj((a1 + *(*a1 - 24LL)), *(a1 + *(*a1 - 24LL) + 32) | 1);
    }
  }
  v5 = a1 + *(*a1 - 24LL);
  if ( *(v5 + 5) )
  {
    if ( !*(v5 + 8) && (v5[9] & 0x20) != 0 && (___ZSt18uncaught_exceptionv() & 1) == 0 )
    {
      v6 = *(a1 + *(*a1 - 24LL) + 40);
      if ( (*(*v6 + 48LL))(v6) == -1 )
        ___ZNSt6__ndk18ios_base5clearEj((a1 + *(*a1 - 24LL)), *(a1 + *(*a1 - 24LL) + 32) | 1);
    }
  }
  return a1;
}

//----- (0000000000A617EC) ----------------------------------------------------
_QWORD *__fastcall std::ostream::operator<<(_QWORD *a1)
{
  __int64 v2; // x8
  _QWORD *v3; // x0
  __int64 v4; // x21
  char *v5; // x22
  __int64 v6; // x23
  __int64 v7; // x0
  char v8; // w24
  char *v9; // x8
  __int64 v10; // x0
  std::locale v12; // [xsp+8h] [xbp-48h] BYREF
  std::locale v13; // [xsp+18h] [xbp-38h] BYREF

  v2 = *(*a1 - 24LL);
  if ( !*(a1 + v2 + 32) )
  {
    v3 = *(a1 + v2 + 136);
    if ( v3 )
    {
      std::ostream::flush(v3);
      v2 = *(*a1 - 24LL);
    }
    ___ZNKSt6__ndk18ios_base6getlocEv(&v12, (a1 + v2));
    v4 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v12, &std::num_put<char,std::ostreambuf_iterator<char>>::id);
    ___ZNSt6__ndk16localeD1Ev(&v12);
    v5 = a1 + *(*a1 - 24LL);
    v6 = *(v5 + 5);
    if ( *(v5 + 36) == -1 )
    {
      ___ZNKSt6__ndk18ios_base6getlocEv(&v13, (a1 + *(*a1 - 24LL)));
      v7 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v13, &std::ctype<char>::id);
      v8 = (*(*v7 + 56LL))(v7, 32);
      ___ZNSt6__ndk16localeD1Ev(&v13);
      *(v5 + 36) = v8;
    }
    if ( !(*(*v4 + 32LL))(v4, v6, v5) )
      ___ZNSt6__ndk18ios_base5clearEj((a1 + *(*a1 - 24LL)), *(a1 + *(*a1 - 24LL) + 32) | 5);
  }
  v9 = a1 + *(*a1 - 24LL);
  if ( *(v9 + 5) )
  {
    if ( !*(v9 + 8) && (v9[9] & 0x20) != 0 && (___ZSt18uncaught_exceptionv() & 1) == 0 )
    {
      v10 = *(a1 + *(*a1 - 24LL) + 40);
      if ( (*(*v10 + 48LL))(v10) == -1 )
        ___ZNSt6__ndk18ios_base5clearEj((a1 + *(*a1 - 24LL)), *(a1 + *(*a1 - 24LL) + 32) | 1);
    }
  }
  return a1;
}
// 1215888: using guessed type std::locale::id std::ctype<char>::id;
// 1215A10: using guessed type std::locale::id std::num_put<char,std::ostreambuf_iterator<char>>::id;
