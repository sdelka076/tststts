//
// Group: stdistreamsentry
// Total functions: 1
//

//----- (00000000009E280C) ----------------------------------------------------
void __fastcall std::istream::sentry::sentry(bool *a1, _QWORD *a2, char a3)
{
  char *v4; // x0
  int v5; // w8
  _QWORD *v6; // x0
  std::ios_base *v9; // x0
  __int64 v10; // x22
  _QWORD *v11; // x21
  char *v12; // x8
  char v13; // w0
  __int64 v14; // x8
  std::locale v15; // [xsp+8h] [xbp-28h] BYREF

  *a1 = 0;
  v4 = a2 + *(*a2 - 24LL);
  v5 = *(v4 + 8);
  if ( v5 )
  {
    ___ZNSt6__ndk18ios_base5clearEj(v4, v5 | 4);
  }
  else
  {
    v6 = *(v4 + 17);
    if ( v6 )
      std::ostream::flush(v6);
    if ( (a3 & 1) == 0 )
    {
      v9 = (a2 + *(*a2 - 24LL));
      if ( (*(v9 + 9) & 0x10) != 0 )
      {
        ___ZNKSt6__ndk18ios_base6getlocEv(&v15, v9);
        v10 = ___ZNKSt6__ndk16locale9use_facetERNS0_2idE(&v15, &std::ctype<char>::id);
        ___ZNSt6__ndk16localeD1Ev(&v15);
        v11 = *(a2 + *(*a2 - 24LL) + 40);
        if ( v11 )
        {
          while ( v11[3] != v11[4] || (*(*v11 + 72LL))(v11) != -1 )
          {
            v12 = v11[3];
            if ( v12 == v11[4] )
            {
              v13 = (*(*v11 + 72LL))(v11);
              if ( v13 < 0 )
                goto LABEL_20;
            }
            else
            {
              v13 = *v12;
              if ( *v12 < 0 )
                goto LABEL_20;
            }
            if ( (*(*(v10 + 16) + 8LL * v13) & 1) == 0 )
              goto LABEL_20;
            v14 = v11[3];
            if ( v14 == v11[4] )
              (*(*v11 + 80LL))(v11);
            else
              v11[3] = v14 + 1;
          }
          v11 = 0;
        }
LABEL_20:
        if ( !v11 || v11[3] == v11[4] && (*(*v11 + 72LL))(v11) == -1 )
          ___ZNSt6__ndk18ios_base5clearEj((a2 + *(*a2 - 24LL)), *(a2 + *(*a2 - 24LL) + 32) | 6);
      }
    }
    *a1 = *(a2 + *(*a2 - 24LL) + 32) == 0;
  }
}
// 9E28C4: conditional instruction was optimized away because x21.8!=0
// 9E294C: conditional instruction was optimized away because x21.8!=0
// 1215888: using guessed type std::locale::id std::ctype<char>::id;
