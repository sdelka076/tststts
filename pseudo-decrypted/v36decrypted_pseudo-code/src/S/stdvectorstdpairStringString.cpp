//
// Group: stdvectorstdpairStringString
// Total functions: 1
//

//----- (00000000009E33A4) ----------------------------------------------------
void __fastcall std::vector<std::pair<String,String>>::__emplace_back_slow_path<std::pair<String,String>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // x20
  __int64 v5; // x9
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x22
  char *v11; // x8
  __int64 v12; // x21
  __int64 v13; // x23
  char *v14; // x24
  char *v15; // x25
  char *v16; // x21
  __int64 v17; // x19

  v2 = (a1[1] - *a1) >> 5;
  if ( (v2 + 1) >> 59 )
LABEL_8:
    __abort();
  v5 = a1[2] - *a1;
  if ( (v5 >> 5) > 0x3FFFFFFFFFFFFFELL )
  {
    v7 = 0x7FFFFFFFFFFFFFFLL;
LABEL_10:
    v8 = ___Znwm(32 * v7);
    goto LABEL_11;
  }
  v6 = v5 >> 4;
  if ( v6 >= v2 + 1 )
    v7 = v6;
  else
    v7 = v2 + 1;
  if ( v7 )
  {
    if ( v7 >> 59 )
      goto LABEL_8;
    goto LABEL_10;
  }
  v8 = 0;
LABEL_11:
  v9 = v8 + 32 * v2;
  v10 = v8 + 32 * v7;
  String::String(v9, a2);
  String::String(v9 + 16, a2 + 16);
  v11 = *a1;
  v12 = a1[1];
  v13 = v9 + 32;
  if ( v12 == *a1 )
  {
    v16 = *a1;
  }
  else
  {
    v14 = 0;
    v15 = &v11[-v12];
    do
    {
      String::String(&v14[v9 - 32], &v14[v12 - 32]);
      String::String(&v14[v9 - 16], &v14[v12 - 16]);
      v14 -= 32;
    }
    while ( v15 != v14 );
    v16 = *a1;
    v11 = a1[1];
    v9 += v14;
  }
  *a1 = v9;
  a1[1] = v13;
  a1[2] = v10;
  if ( v11 != v16 )
  {
    do
    {
      v17 = (v11 - 32);
      String::~String((v11 - 16));
      String::~String(v17);
      v11 = v17;
    }
    while ( v16 != v17 );
  }
  if ( v16 )
    ___ZdlPv(v16);
}
