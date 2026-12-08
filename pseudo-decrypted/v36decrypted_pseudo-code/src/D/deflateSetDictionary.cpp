//
// Group: deflateSetDictionary
// Total functions: 1
//

//----- (00000000002E8228) ----------------------------------------------------
__int64 __fastcall _deflateSetDictionary(unsigned __int8 **a1, unsigned __int8 *a2, unsigned int a3)
{
  __int64 v4; // x20
  int v6; // w8
  unsigned int v7; // w22
  unsigned __int8 *v8; // x21
  int v9; // w23
  unsigned int v10; // w8
  char *v11; // x0
  size_t v12; // x2
  int v13; // w24
  unsigned __int8 *v14; // x25
  unsigned int v15; // w9
  unsigned int v16; // w8
  __int64 v17; // x10
  unsigned int v18; // w11
  int v19; // w12
  __int64 v20; // x13
  __int64 v21; // x14
  __int64 v22; // x15
  int v23; // w16
  unsigned int v24; // w9
  __int64 v25; // x8

  if ( !a1 )
    return 4294967294LL;
  if ( !a1[8] )
    return 4294967294LL;
  if ( !a1[9] )
    return 4294967294LL;
  v4 = a1[7];
  if ( !v4 || *v4 != a1 )
    return 4294967294LL;
  v6 = *(v4 + 8);
  v7 = a3;
  v8 = a2;
  if ( ((v6 - 57) > 0x38 || ((1LL << (v6 - 57)) & 0x100400400011001LL) == 0) && v6 != 666 && v6 != 42 )
    return 4294967294LL;
  if ( !a2 )
    return 4294967294LL;
  v9 = *(v4 + 48);
  if ( v9 == 2 || v6 != 42 && v9 == 1 )
    return 4294967294LL;
  if ( *(v4 + 180) )
    return 4294967294LL;
  if ( v9 == 1 )
    a1[12] = _adler32_0(a1[12], a2, a3);
  v10 = *(v4 + 80);
  *(v4 + 48) = 0;
  if ( v10 <= v7 )
  {
    if ( !v9 )
    {
      v11 = *(v4 + 120);
      v12 = 2LL * (*(v4 + 132) - 1);
      *&v11[v12] = 0;
      __memset(v11, 0, v12);
      v10 = *(v4 + 80);
      *(v4 + 172) = 0;
      *(v4 + 152) = 0;
      *(v4 + 5932) = 0;
    }
    v8 += v7 - v10;
    v7 = v10;
  }
  v13 = *(a1 + 2);
  v14 = *a1;
  *(a1 + 2) = v7;
  *a1 = v8;
  _fill_window(v4);
  v15 = *(v4 + 180);
  v16 = *(v4 + 172);
  if ( v15 >= 3 )
  {
    do
    {
      LODWORD(v17) = *(v4 + 128);
      v18 = *(v4 + 140);
      v19 = *(v4 + 144);
      v20 = *(v4 + 96);
      v21 = *(v4 + 112);
      v22 = *(v4 + 120);
      v23 = *(v4 + 88);
      v24 = v15 - 2;
      do
      {
        v17 = ((v17 << v19) ^ *(v20 + v16 + 2)) & v18;
        *(v4 + 128) = v17;
        --v24;
        *(v21 + 2LL * (v23 & v16)) = *(v22 + 2 * v17);
        *(v22 + 2 * v17) = v16++;
      }
      while ( v24 );
      *(v4 + 172) = v16;
      *(v4 + 180) = 2;
      _fill_window(v4);
      v15 = *(v4 + 180);
      v16 = *(v4 + 172);
    }
    while ( v15 > 2 );
  }
  v25 = v16 + v15;
  *(v4 + 5932) = v15;
  *(v4 + 168) = 0;
  *(v4 + 172) = v25;
  *(v4 + 152) = v25;
  *(v4 + 160) = 2;
  *(v4 + 180) = 0x200000000LL;
  *a1 = v14;
  *(a1 + 2) = v13;
  *(v4 + 48) = v9;
  return 0;
}
