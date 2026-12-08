//
// Group: uprv_swapArray32
// Total functions: 1
//

//----- (000000000069CEDC) ----------------------------------------------------
__int64 __fastcall _uprv_swapArray32(__int64 a1, unsigned int *a2, unsigned int a3, int8x8_t *a4, int *a5)
{
  int v6; // w8
  __int64 v7; // x9
  __int64 v8; // x10
  int8x8_t *v9; // x9
  __int64 v10; // x9
  __int64 v11; // x13
  unsigned __int64 *v12; // x12
  int8x8_t *v13; // x13
  __int64 v14; // x14
  int8x8_t v15; // d0
  int8x8_t v16; // d1
  unsigned int v17; // t1

  if ( !a5 || *a5 > 0 )
    return 0;
  if ( !a1 || !a2 || (a3 & 0x80000000) != 0 || (a3 & 3) != 0 || !a4 )
  {
    *a5 = 1;
    return 0;
  }
  v6 = a3 >> 2;
  if ( a3 >> 2 )
  {
    v7 = (v6 - 1);
    v8 = v7 + 1;
    if ( (v7 + 1) >= 4 )
    {
      v10 = 4 * v7 + 4;
      if ( a2 + v10 <= a4 || a4 + v10 <= a2 )
      {
        v11 = 4 * (v8 & 0x1FFFFFFFCLL);
        v12 = (a2 + 2);
        v6 -= v8 & 0xFFFFFFFC;
        v9 = (a4 + v11);
        a2 = (a2 + v11);
        v13 = a4 + 1;
        v14 = v8 & 0x1FFFFFFFCLL;
        do
        {
          v15.n64_u64[0] = *(v12 - 1);
          v16.n64_u64[0] = *v12;
          v14 -= 4;
          v12 += 2;
          v13[-1].n64_u64[0] = vrev32_s8(v15).n64_u64[0];
          v13->n64_u64[0] = vrev32_s8(v16).n64_u64[0];
          v13 += 2;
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
      v17 = *a2++;
      --v6;
      v9->n64_u32[0] = bswap32(v17);
      v9 = (v9 + 4);
    }
    while ( v6 > 0 );
  }
  return a3;
}
