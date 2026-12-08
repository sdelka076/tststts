//
// Group: uprv_swapArray16
// Total functions: 1
//

//----- (00000000007464C8) ----------------------------------------------------
__int64 __fastcall _uprv_swapArray16(__int64 a1, unsigned __int16 *a2, unsigned int a3, _WORD *a4, int *a5)
{
  int v6; // w8
  __int64 v7; // x9
  __int64 v8; // x10
  _WORD *v9; // x9
  __int64 v10; // x9
  __int64 v11; // x13
  unsigned __int16 *v12; // x12
  _WORD *v13; // x13
  __int64 v14; // x14
  int8x8_t v15; // d0
  int8x8_t v16; // d1
  unsigned __int64 v17; // d0
  unsigned __int64 v18; // d1
  unsigned int v19; // t1

  if ( !a5 || *a5 > 0 )
    return 0;
  if ( !a1 || !a2 || (a3 & 0x80000000) != 0 || (a3 & 1) != 0 || !a4 )
  {
    *a5 = 1;
    return 0;
  }
  v6 = a3 >> 1;
  if ( a3 >> 1 )
  {
    v7 = (v6 - 1);
    v8 = v7 + 1;
    if ( (v7 + 1) >= 4 )
    {
      v10 = 2 * v7 + 2;
      if ( (a2 + v10) <= a4 || (a4 + v10) <= a2 )
      {
        v11 = v8 & 0x1FFFFFFFCLL;
        v12 = a2 + 2;
        v6 -= v8 & 0xFFFFFFFC;
        v9 = &a4[v11];
        a2 = (a2 + v11 * 2);
        v13 = a4 + 2;
        v14 = v8 & 0x1FFFFFFFCLL;
        do
        {
          v15.n64_u32[0] = *(v12 - 2);
          v16.n64_u32[0] = *v12;
          v15.n64_u32[1] = *(v12 - 1);
          v16.n64_u32[1] = v12[1];
          v17 = vshr_n_u32(vrev32_s8(v15), 0x10u).n64_u64[0];
          v18 = vshr_n_u32(vrev32_s8(v16), 0x10u).n64_u64[0];
          *(v13 - 2) = v17;
          *v13 = v18;
          *(v13 - 1) = WORD2(v17);
          v14 -= 4;
          v12 += 4;
          v13[1] = WORD2(v18);
          v13 += 4;
        }
        while ( v14 );
        if ( v8 == (v8 & 0x1FFFFFFFCLL) )
          return a3;
      }
      else
      {
        v9 = a4;
      }
    }
    else
    {
      v9 = a4;
    }
    do
    {
      v19 = *a2++;
      --v6;
      *v9++ = bswap32(v19) >> 16;
    }
    while ( v6 > 0 );
  }
  return a3;
}
