//
// Group: make_prefixes
// Total functions: 1
//

//----- (000000000047C07C) ----------------------------------------------------
__int64 __fastcall make_prefixes(__int64 a1, int a2, int a3)
{
  __int64 v5; // x0
  _BYTE *v6; // x20
  __int64 v7; // x0
  int v8; // w8
  unsigned int v9; // w22
  size_t v11; // x21
  __int64 v12; // x8
  __int64 v13; // x9
  int v14; // w8
  char v15; // w8

  if ( a2 == 10 )
  {
    v7 = ___Znwm(0x1Cu);
    *v7 = 10;
    *(v7 + 8) = 0;
    v6 = (v7 + 8);
    *(v7 + 16) = 0;
    *(a1 + 32) = v7;
    if ( a3 >= 128 )
    {
      a3 = 128;
      goto LABEL_12;
    }
  }
  else
  {
    if ( a2 != 2 )
      return 0xFFFFFFFFLL;
    v5 = ___Znwm(0x10u);
    *v5 = 2;
    *(v5 + 4) = 0;
    v6 = (v5 + 4);
    *(a1 + 32) = v5;
    if ( a3 >= 32 )
    {
      a3 = 32;
LABEL_12:
      v9 = a3 >> 3;
      goto LABEL_13;
    }
  }
  v8 = a3 + 7;
  if ( a3 >= 0 )
    v8 = a3;
  if ( a3 < 8 )
    goto LABEL_20;
  v9 = v8 >> 3;
LABEL_13:
  v11 = v9 - 1 + 1LL;
  __memset(v6, 255, v11);
  if ( v11 <= 1 )
  {
    LODWORD(v12) = 0;
LABEL_18:
    v14 = v9 - v12;
    do
    {
      --v14;
      ++v6;
    }
    while ( v14 );
    goto LABEL_20;
  }
  v12 = v11 & 0x1FFFFFFFELL;
  v6 += v11 & 0x1FFFFFFFELL;
  v13 = v11 & 0x1FFFFFFFELL;
  do
    v13 -= 2;
  while ( v13 );
  if ( v11 != v12 )
    goto LABEL_18;
LABEL_20:
  v15 = a3 + 7;
  if ( a3 >= 0 )
    v15 = a3;
  *v6 = -1 << ((v15 & 0xF8) - a3 + 8);
  return 0;
}
