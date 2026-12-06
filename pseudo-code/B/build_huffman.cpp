//
// Group: build_huffman
// Total functions: 1
//

//----- (0000000000891F98) ----------------------------------------------------
__int64 __fastcall build_huffman(__int64 a1, int *a2)
{
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x9
  __int64 v6; // x9
  __int64 v7; // x9
  __int64 v8; // x9
  __int64 v9; // x9
  __int64 v10; // x9
  __int64 v11; // x9
  __int64 v12; // x9
  __int64 v13; // x9
  __int64 v14; // x9
  __int64 v15; // x9
  __int64 v16; // x9
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x12
  int v20; // w13
  int v21; // w9
  __int64 v22; // x8
  __int64 v23; // x12
  char v24; // w15
  int v25; // w15
  __int64 v26; // x14
  __int64 v27; // x15
  __int64 v28; // x16
  unsigned int v29; // w20
  __int128 v30; // q0
  __int64 v31; // x21
  __int64 v32; // x22
  __int64 v33; // x23
  unsigned int v34; // w8
  unsigned int v35; // w8
  size_t v36; // x2

  if ( *a2 < 1 )
  {
    LODWORD(v3) = 0;
  }
  else
  {
    v3 = 0;
    do
      *(a1 + 1280 + v3++) = 1;
    while ( v3 < *a2 );
  }
  if ( a2[1] > 0 )
  {
    v4 = 0;
    do
      *(v3 + a1 + 1280 + v4++) = 2;
    while ( v4 < a2[1] );
    LODWORD(v3) = v3 + v4;
  }
  if ( a2[2] >= 1 )
  {
    v5 = 0;
    do
      *(a1 + v3 + 1280 + v5++) = 3;
    while ( v5 < a2[2] );
    LODWORD(v3) = v3 + v5;
  }
  if ( a2[3] >= 1 )
  {
    v6 = 0;
    do
      *(a1 + v3 + 1280 + v6++) = 4;
    while ( v6 < a2[3] );
    LODWORD(v3) = v3 + v6;
  }
  if ( a2[4] >= 1 )
  {
    v7 = 0;
    do
      *(a1 + v3 + 1280 + v7++) = 5;
    while ( v7 < a2[4] );
    LODWORD(v3) = v3 + v7;
  }
  if ( a2[5] >= 1 )
  {
    v8 = 0;
    do
      *(a1 + v3 + 1280 + v8++) = 6;
    while ( v8 < a2[5] );
    LODWORD(v3) = v3 + v8;
  }
  if ( a2[6] >= 1 )
  {
    v9 = 0;
    do
      *(a1 + v3 + 1280 + v9++) = 7;
    while ( v9 < a2[6] );
    LODWORD(v3) = v3 + v9;
  }
  if ( a2[7] >= 1 )
  {
    v10 = 0;
    do
      *(a1 + v3 + 1280 + v10++) = 8;
    while ( v10 < a2[7] );
    LODWORD(v3) = v3 + v10;
  }
  if ( a2[8] >= 1 )
  {
    v11 = 0;
    do
      *(a1 + v3 + 1280 + v11++) = 9;
    while ( v11 < a2[8] );
    LODWORD(v3) = v3 + v11;
  }
  if ( a2[9] >= 1 )
  {
    v12 = 0;
    do
      *(a1 + v3 + 1280 + v12++) = 10;
    while ( v12 < a2[9] );
    LODWORD(v3) = v3 + v12;
  }
  if ( a2[10] >= 1 )
  {
    v13 = 0;
    do
      *(a1 + v3 + 1280 + v13++) = 11;
    while ( v13 < a2[10] );
    LODWORD(v3) = v3 + v13;
  }
  if ( a2[11] >= 1 )
  {
    v14 = 0;
    do
      *(a1 + v3 + 1280 + v14++) = 12;
    while ( v14 < a2[11] );
    LODWORD(v3) = v3 + v14;
  }
  if ( a2[12] >= 1 )
  {
    v15 = 0;
    do
      *(a1 + v3 + 1280 + v15++) = 13;
    while ( v15 < a2[12] );
    LODWORD(v3) = v3 + v15;
  }
  if ( a2[13] >= 1 )
  {
    v16 = 0;
    do
      *(a1 + v3 + 1280 + v16++) = 14;
    while ( v16 < a2[13] );
    LODWORD(v3) = v3 + v16;
  }
  if ( a2[14] >= 1 )
  {
    v17 = 0;
    do
      *(a1 + v3 + 1280 + v17++) = 15;
    while ( v17 < a2[14] );
    LODWORD(v3) = v3 + v17;
  }
  if ( a2[15] >= 1 )
  {
    v18 = 0;
    do
      *(a1 + v3 + 1280 + v18++) = 16;
    while ( v18 < a2[15] );
    LODWORD(v3) = v3 + v18;
  }
  v19 = a1 + v3;
  v20 = 0;
  v21 = 0;
  v22 = a1 + 1281;
  *(v19 + 1280) = 0;
  v23 = 1;
  do
  {
    v26 = a1 + 4 * v23;
    v27 = v21;
    *(v26 + 1612) = v21 - v20;
    if ( v23 == *(a1 + v21 + 1280) )
    {
      do
      {
        *(v22 + 2 * v27 - 769) = v20;
        v28 = *(v22 + v27);
        v21 = v27 + 1;
        ++v20;
        ++v27;
      }
      while ( v23 == v28 );
      if ( v20 - 1 >= 1 << v23 )
      {
        v29 = 0;
        failure_reason = "bad code lengths";
        return v29;
      }
    }
    v24 = 16 - v23++;
    v25 = v20 << v24;
    v20 *= 2;
    *(v26 + 1540) = v25;
  }
  while ( v23 != 17 );
  *&v30 = -1;
  *(&v30 + 1) = -1;
  v29 = 1;
  *(a1 + 1608) = -1;
  *a1 = v30;
  *(a1 + 16) = v30;
  *(a1 + 32) = v30;
  *(a1 + 48) = v30;
  *(a1 + 64) = v30;
  *(a1 + 80) = v30;
  *(a1 + 96) = v30;
  *(a1 + 112) = v30;
  *(a1 + 128) = v30;
  *(a1 + 144) = v30;
  *(a1 + 160) = v30;
  *(a1 + 176) = v30;
  *(a1 + 192) = v30;
  *(a1 + 208) = v30;
  *(a1 + 224) = v30;
  *(a1 + 240) = v30;
  *(a1 + 256) = v30;
  *(a1 + 272) = v30;
  *(a1 + 288) = v30;
  *(a1 + 304) = v30;
  *(a1 + 320) = v30;
  *(a1 + 336) = v30;
  *(a1 + 352) = v30;
  *(a1 + 368) = v30;
  *(a1 + 384) = v30;
  *(a1 + 400) = v30;
  *(a1 + 416) = v30;
  *(a1 + 432) = v30;
  *(a1 + 448) = v30;
  *(a1 + 464) = v30;
  *(a1 + 480) = v30;
  *(a1 + 496) = v30;
  if ( v21 >= 1 )
  {
    v31 = 0;
    v32 = v21;
    v33 = a1 + 1280;
    do
    {
      v34 = *(v33 + v31);
      if ( v34 <= 9 )
      {
        v35 = 9 - v34;
        if ( v35 != 31 )
        {
          if ( 1 << v35 <= 1 )
            v36 = 1;
          else
            v36 = (1 << v35);
          __memset((a1 + (*(v33 + 2 * v31 - 768) << v35)), v31, v36);
        }
      }
      ++v31;
    }
    while ( v32 != v31 );
    return 1;
  }
  return v29;
}
// 11EF110: using guessed type __int64 failure_reason;
