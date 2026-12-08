//
// Group: stdvectorSCIDShopDonation
// Total functions: 2
//

//----- (0000000000A261A8) ----------------------------------------------------
void __fastcall std::vector<SCIDShopDonation>::__push_back_slow_path<SCIDShopDonation const&>(__int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // x20
  unsigned __int64 v3; // x22
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x22
  __int64 v9; // x21
  char *v10; // x25
  __int64 v11; // x23
  char *v12; // x24
  char *v13; // x25
  char *v14; // x21

  v2 = 0xCCCCCCCCCCCCCCCDLL * ((a1[1] - *a1) >> 4);
  v3 = 0x333333333333333LL;
  if ( v2 + 1 > 0x333333333333333LL )
    __abort();
  if ( 0xCCCCCCCCCCCCCCCDLL * ((a1[2] - *a1) >> 4) > 0x199999999999998LL
    || (0x999999999999999ALL * ((a1[2] - *a1) >> 4) >= v2 + 1
      ? (v3 = 0x999999999999999ALL * ((a1[2] - *a1) >> 4))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(80 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = v6 + 80 * v2;
  v8 = v6 + 80 * v3;
  String::String(v7, a2);
  String::String(v7 + 16, a2 + 16);
  String::String(v7 + 32, a2 + 32);
  String::String(v7 + 48, a2 + 48);
  String::String(v7 + 64, a2 + 64);
  v10 = *a1;
  v9 = a1[1];
  v11 = v7 + 80;
  if ( v9 == *a1 )
  {
    v14 = *a1;
  }
  else
  {
    v12 = 0;
    v13 = &v10[-v9];
    do
    {
      String::String(&v12[v7 - 80], &v12[v9 - 80]);
      String::String(&v12[v7 - 64], &v12[v9 - 64]);
      String::String(&v12[v7 - 48], &v12[v9 - 48]);
      String::String(&v12[v7 - 32], &v12[v9 - 32]);
      String::String(&v12[v7 - 16], &v12[v9 - 16]);
      v12 -= 80;
    }
    while ( v13 != v12 );
    v14 = *a1;
    v10 = a1[1];
    v7 += v12;
  }
  *a1 = v7;
  a1[1] = v11;
  for ( a1[2] = v8; v14 != v10; v10 -= 80 )
  {
    String::~String((v10 - 16));
    String::~String((v10 - 32));
    String::~String((v10 - 48));
    String::~String((v10 - 64));
    String::~String((v10 - 80));
  }
  if ( v14 )
    ___ZdlPv(v14);
}

//----- (0000000000A51EA4) ----------------------------------------------------
void __fastcall std::vector<SCIDShopDonation>::reserve(void **a1, unsigned __int64 a2)
{
  _BYTE *v2; // x24
  char *v3; // x19
  __int64 v4; // x22
  __int64 v6; // x0
  char *v7; // x23
  void *v8; // x9
  __int64 v9; // x8
  unsigned __int64 v10; // x26
  __int64 v11; // x21
  __int64 v12; // x25
  __int64 v13; // x27
  __int64 v14; // x24
  char *v15; // x8
  void *v16; // [xsp+8h] [xbp-58h]

  v2 = *a1;
  if ( 0xCCCCCCCCCCCCCCCDLL * ((a1[2] - *a1) >> 4) < a2 )
  {
    if ( a2 >= 0x333333333333334LL )
      __abort();
    v3 = a1[1];
    v4 = 80 * a2;
    v6 = ___Znwm(80 * a2);
    v7 = (v6 + v3 - v2);
    v8 = (v6 + v4);
    if ( v3 == v2 )
    {
      v15 = (v6 + v3 - v2);
    }
    else
    {
      v16 = (v6 + v4);
      v9 = (v3 - v2) >> 4;
      v10 = 0xCCCCCCCCCCCCCCCDLL * v9;
      v11 = v6;
      v12 = 0;
      v13 = v6 + 16 * v9;
      v14 = v2 - v3;
      do
      {
        String::String(v13 + v12 - 80, &v3[v12 - 80]);
        String::String(v13 + v12 - 64, &v3[v12 - 64]);
        String::String(v13 + v12 - 48, &v3[v12 - 48]);
        String::String(v13 + v12 - 32, &v3[v12 - 32]);
        String::String(v13 + v12 - 16, &v3[v12 - 16]);
        v12 -= 80;
      }
      while ( v14 != v12 );
      v3 = *a1;
      v2 = a1[1];
      v8 = v16;
      v15 = (v11 + 80 * v10 + v12);
    }
    *a1 = v15;
    a1[1] = v7;
    for ( a1[2] = v8; v3 != v2; v2 -= 80 )
    {
      String::~String((v2 - 16));
      String::~String((v2 - 32));
      String::~String((v2 - 48));
      String::~String((v2 - 64));
      String::~String((v2 - 80));
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}
