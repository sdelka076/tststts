//
// Group: stdvectorTextLinkButton
// Total functions: 1
//

//----- (00000000009C0744) ----------------------------------------------------
void __fastcall std::vector<TextLinkButton>::__emplace_back_slow_path<TextLinkButton>(__int64 *a1, __int64 a2)
{
  __int64 v2; // x20
  __int64 v3; // x22
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x22
  __int128 v9; // q0
  __int64 v10; // x23
  __int64 v11; // x21
  char *v12; // x25
  char *v13; // x24
  char *v14; // x25
  char *v15; // x26
  char *v16; // x27
  __int128 v17; // q0
  char *v18; // x21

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
  v9 = *(a2 + 64);
  v10 = v7 + 88;
  *(v7 + 80) = *(a2 + 80);
  *(v7 + 64) = v9;
  v12 = *a1;
  v11 = a1[1];
  if ( v11 == *a1 )
  {
    v18 = *a1;
  }
  else
  {
    v13 = 0;
    v14 = &v12[-v11];
    do
    {
      v15 = &v13[v7];
      v16 = &v13[v11];
      String::String(&v13[v7 - 88], &v13[v11 - 88]);
      String::String(&v13[v7 - 72], &v13[v11 - 72]);
      String::String(&v13[v7 - 56], &v13[v11 - 56]);
      String::String(&v13[v7 - 40], &v13[v11 - 40]);
      v17 = *&v13[v11 - 24];
      v13 -= 88;
      *(v15 - 8) = *(v16 - 8);
      *(v15 - 24) = v17;
    }
    while ( v14 != v13 );
    v18 = *a1;
    v12 = a1[1];
    v7 += v13;
  }
  *a1 = v7;
  a1[1] = v10;
  for ( a1[2] = v8; v18 != v12; v12 -= 88 )
  {
    String::~String((v12 - 40));
    String::~String((v12 - 56));
    String::~String((v12 - 72));
    String::~String((v12 - 88));
  }
  if ( v18 )
    ___ZdlPv(v18);
}
