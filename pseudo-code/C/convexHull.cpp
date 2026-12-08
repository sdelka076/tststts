//
// Group: convexHull
// Total functions: 1
//

//----- (000000000060687C) ----------------------------------------------------
__int64 __fastcall convexHull(_QWORD *a1, int a2)
{
  __int64 v3; // x21
  int v5; // w23
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x11
  __int64 v9; // x12
  __int64 v10; // x13
  __int64 v11; // x11
  int v12; // w12
  __int64 v13; // x10
  unsigned __int64 *v14; // x11
  float32x2_t v15; // d1
  float32x2_t v16; // d2
  unsigned __int64 v17; // d0
  int v18; // w24
  char *v19; // x22
  int v20; // w20
  int v21; // w9
  __int64 v22; // x10
  __int64 v23; // x11
  __int64 v24; // x12
  __int64 v25; // x13
  __int64 v26; // x14
  __int64 v27; // x12
  int v28; // w13
  __int64 v29; // x11
  unsigned __int64 *v30; // x12
  float32x2_t v31; // d1
  float32x2_t v32; // d2
  unsigned __int64 v33; // d0

  v3 = a2;
  __qsort(a1, a2, 8u, cmpl);
  if ( a2 < 3 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 1;
    v6 = 2;
    do
    {
      v11 = v5;
      v12 = v5 + 1;
      do
      {
        v13 = v11 - 1;
        v5 = v12;
        if ( v11 < 1 )
          break;
        v14 = &a1[v11];
        v16.n64_u64[0] = *(v14 - 1);
        v15.n64_u64[0] = *v14;
        --v12;
        v11 = v13;
        v17 = vmul_f32(vsub_f32(v16, v15), vrev64_s32(vsub_f32(a1[v6], v15))).n64_u64[0];
      }
      while ( (*(&v17 + 1) - *&v17) <= 0.0 );
      v7 = v5;
      v8 = v6;
      v9 = a1[v6];
      v10 = a1[v7];
      ++v6;
      a1[v7] = v9;
      a1[v8] = v10;
    }
    while ( v6 != a2 );
  }
  if ( !a2 )
    return 0;
  v18 = a2 - v5;
  v19 = &a1[v5];
  v20 = a2 - v5 + 1;
  a1[v3] = *a1;
  __qsort(v19, v20, 8u, cmph);
  if ( v18 < 2 )
  {
    v21 = 1;
  }
  else
  {
    v21 = 1;
    v22 = 2;
    do
    {
      v27 = v21;
      v28 = v21 + 1;
      do
      {
        v29 = v27 - 1;
        v21 = v28;
        if ( v27 < 1 )
          break;
        v30 = &v19[8 * v27];
        v32.n64_u64[0] = *(v30 - 1);
        v31.n64_u64[0] = *v30;
        --v28;
        v27 = v29;
        v33 = vmul_f32(vsub_f32(v32, v31), vrev64_s32(vsub_f32(*&v19[8 * v22], v31))).n64_u64[0];
      }
      while ( (*(&v33 + 1) - *&v33) <= 0.0 );
      v23 = 8LL * v21;
      v24 = 8 * v22;
      v25 = *&v19[8 * v22];
      v26 = *&v19[v23];
      ++v22;
      *&v19[v23] = v25;
      *&v19[v24] = v26;
    }
    while ( v22 != v20 );
  }
  return (v21 + v5);
}
