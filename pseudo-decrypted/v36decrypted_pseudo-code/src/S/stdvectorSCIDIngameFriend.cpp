//
// Group: stdvectorSCIDIngameFriend
// Total functions: 2
//

//----- (00000000009F8B70) ----------------------------------------------------
void __fastcall std::vector<SCIDIngameFriend>::reserve(void **a1, unsigned __int64 a2)
{
  _BYTE *v2; // x24
  char *v3; // x19
  __int64 v4; // x22
  __int64 v6; // x0
  char *v7; // x23
  void *v8; // x9
  __int64 v9; // x8
  __int64 v10; // x26
  __int64 v11; // x21
  __int64 v12; // x25
  __int64 v13; // x27
  __int64 v14; // x24
  __int64 v15; // x28
  char *v16; // x22
  char *v17; // x8
  void *v18; // [xsp+8h] [xbp-58h]

  v2 = *a1;
  if ( 0x2E8BA2E8BA2E8BA3LL * ((a1[2] - *a1) >> 3) < a2 )
  {
    if ( a2 >= 0x2E8BA2E8BA2E8BBLL )
      __abort();
    v3 = a1[1];
    v4 = 88 * a2;
    v6 = ___Znwm(88 * a2);
    v7 = (v6 + v3 - v2);
    v8 = (v6 + v4);
    if ( v3 == v2 )
    {
      v17 = (v6 + v3 - v2);
    }
    else
    {
      v18 = (v6 + v4);
      v9 = (v3 - v2) >> 3;
      v10 = 0x2E8BA2E8BA2E8BA3LL * v9;
      v11 = v6;
      v12 = 0;
      v13 = v6 + 8 * v9;
      v14 = v2 - v3;
      do
      {
        v15 = v13 + v12;
        v16 = &v3[v12];
        String::String(v13 + v12 - 88, &v3[v12 - 88]);
        String::String(v13 + v12 - 72, &v3[v12 - 72]);
        String::String(v13 + v12 - 56, &v3[v12 - 56]);
        String::String(v13 + v12 - 40, &v3[v12 - 40]);
        String::String(v13 + v12 - 24, &v3[v12 - 24]);
        v12 -= 88;
        *(v15 - 8) = *(v16 - 8);
      }
      while ( v14 != v12 );
      v3 = *a1;
      v2 = a1[1];
      v8 = v18;
      v17 = (v11 + 88 * v10 + v12);
    }
    *a1 = v17;
    a1[1] = v7;
    for ( a1[2] = v8; v3 != v2; v2 -= 88 )
    {
      String::~String((v2 - 24));
      String::~String((v2 - 40));
      String::~String((v2 - 56));
      String::~String((v2 - 72));
      String::~String((v2 - 88));
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (00000000009FEFB4) ----------------------------------------------------
void __fastcall std::vector<SCIDIngameFriend>::__push_back_slow_path<SCIDIngameFriend const&>(__int64 *a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x22
  __int64 v9; // x23
  __int64 v10; // x21
  char *v11; // x25
  char *v12; // x24
  char *v13; // x25
  char *v14; // x26
  char *v15; // x27
  char *v16; // x21

  v2 = 0x2E8BA2E8BA2E8BA3LL * ((a1[1] - *a1) >> 3);
  v3 = 0x2E8BA2E8BA2E8BALL;
  if ( (v2 + 1) > 0x2E8BA2E8BA2E8BALL )
    __abort();
  if ( (0x2E8BA2E8BA2E8BA3LL * ((a1[2] - *a1) >> 3)) > 0x1745D1745D1745CLL
    || (0x5D1745D1745D1746LL * ((a1[2] - *a1) >> 3) >= (v2 + 1)
      ? (v3 = 0x5D1745D1745D1746LL * ((a1[2] - *a1) >> 3))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(88 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = v6 + 88 * v2;
  v8 = v6 + 88 * v3;
  String::String(v7, a2);
  String::String(v7 + 16, a2 + 16);
  String::String(v7 + 32, a2 + 32);
  String::String(v7 + 48, a2 + 48);
  String::String(v7 + 64, a2 + 64);
  v9 = v7 + 88;
  *(v7 + 80) = *(a2 + 80);
  v11 = *a1;
  v10 = a1[1];
  if ( v10 == *a1 )
  {
    v16 = *a1;
  }
  else
  {
    v12 = 0;
    v13 = &v11[-v10];
    do
    {
      v14 = &v12[v7];
      v15 = &v12[v10];
      String::String(&v12[v7 - 88], &v12[v10 - 88]);
      String::String(&v12[v7 - 72], &v12[v10 - 72]);
      String::String(&v12[v7 - 56], &v12[v10 - 56]);
      String::String(&v12[v7 - 40], &v12[v10 - 40]);
      String::String(&v12[v7 - 24], &v12[v10 - 24]);
      v12 -= 88;
      *(v14 - 8) = *(v15 - 8);
    }
    while ( v13 != v12 );
    v16 = *a1;
    v11 = a1[1];
    v7 += v12;
  }
  *a1 = v7;
  a1[1] = v9;
  for ( a1[2] = v8; v16 != v11; v11 -= 88 )
  {
    String::~String((v11 - 24));
    String::~String((v11 - 40));
    String::~String((v11 - 56));
    String::~String((v11 - 72));
    String::~String((v11 - 88));
  }
  if ( v16 )
    ___ZdlPv(v16);
}
