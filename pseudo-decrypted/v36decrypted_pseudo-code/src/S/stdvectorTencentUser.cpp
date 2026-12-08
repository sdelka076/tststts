//
// Group: stdvectorTencentUser
// Total functions: 3
//

//----- (00000000009B38DC) ----------------------------------------------------
void __fastcall std::vector<TencentUser>::reserve(void **a1, unsigned __int64 a2)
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
  if ( 0xAAAAAAAAAAAAAAABLL * ((a1[2] - *a1) >> 4) < a2 )
  {
    if ( a2 >= 0x555555555555556LL )
      __abort();
    v3 = a1[1];
    v4 = 48 * a2;
    v6 = ___Znwm(48 * a2);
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
      v10 = 0xAAAAAAAAAAAAAAABLL * v9;
      v11 = v6;
      v12 = 0;
      v13 = v6 + 16 * v9;
      v14 = v2 - v3;
      do
      {
        String::String(v13 + v12 - 48, &v3[v12 - 48]);
        String::String(v13 + v12 - 32, &v3[v12 - 32]);
        String::String(v13 + v12 - 16, &v3[v12 - 16]);
        v12 -= 48;
      }
      while ( v14 != v12 );
      v3 = *a1;
      v2 = a1[1];
      v8 = v16;
      v15 = (v11 + 48 * v10 + v12);
    }
    *a1 = v15;
    a1[1] = v7;
    for ( a1[2] = v8; v3 != v2; v2 -= 48 )
    {
      String::~String((v2 - 16));
      String::~String((v2 - 32));
      String::~String((v2 - 48));
    }
    if ( v3 )
      ___ZdlPv(v3);
  }
}

//----- (00000000009D9398) ----------------------------------------------------
void __fastcall std::vector<TencentUser>::~vector(void **a1)
{
  char *v1; // x21
  char *v2; // x22
  void *v4; // x0

  v1 = *a1;
  if ( *a1 )
  {
    v2 = a1[1];
    if ( v2 == v1 )
    {
      v4 = *a1;
    }
    else
    {
      do
      {
        String::~String((v2 - 16));
        String::~String((v2 - 32));
        String::~String((v2 - 48));
        v2 -= 48;
      }
      while ( v1 != v2 );
      v4 = *a1;
    }
    a1[1] = v1;
    ___ZdlPv(v4);
  }
}

//----- (0000000000A567B4) ----------------------------------------------------
void __fastcall std::vector<TencentUser>::__push_back_slow_path<TencentUser const&>(__int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // x20
  __int64 v3; // x22
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x22
  __int64 v9; // x21
  char *v10; // x24
  __int64 v11; // x23
  char *v12; // x25
  char *v13; // x24
  char *v14; // x21

  v2 = 0xAAAAAAAAAAAAAAABLL * ((a1[1] - *a1) >> 4);
  v3 = 0x555555555555555LL;
  if ( v2 + 1 > 0x555555555555555LL )
    __abort();
  if ( 0xAAAAAAAAAAAAAAABLL * ((a1[2] - *a1) >> 4) > 0x2AAAAAAAAAAAAA9LL
    || (0x5555555555555556LL * ((a1[2] - *a1) >> 4) >= v2 + 1
      ? (v3 = 0x5555555555555556LL * ((a1[2] - *a1) >> 4))
      : (v3 = v2 + 1),
        v3) )
  {
    v6 = ___Znwm(48 * v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = v6 + 48 * v2;
  v8 = v6 + 48 * v3;
  String::String(v7, a2);
  String::String(v7 + 16, a2 + 16);
  String::String(v7 + 32, a2 + 32);
  v10 = *a1;
  v9 = a1[1];
  v11 = v7 + 48;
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
      String::String(&v12[v7 - 48], &v12[v9 - 48]);
      String::String(&v12[v7 - 32], &v12[v9 - 32]);
      String::String(&v12[v7 - 16], &v12[v9 - 16]);
      v12 -= 48;
    }
    while ( v13 != v12 );
    v14 = *a1;
    v10 = a1[1];
    v7 += v12;
  }
  *a1 = v7;
  a1[1] = v11;
  for ( a1[2] = v8; v14 != v10; v10 -= 48 )
  {
    String::~String((v10 - 16));
    String::~String((v10 - 32));
    String::~String((v10 - 48));
  }
  if ( v14 )
    ___ZdlPv(v14);
}
