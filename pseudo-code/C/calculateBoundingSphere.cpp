//
// Group: calculateBoundingSphere
// Total functions: 1
//

//----- (00000000008E2248) ----------------------------------------------------
void __fastcall calculateBoundingSphere(__int64 *a1, int a2, __int64 a3, float *a4)
{
  __int64 v4; // x9
  float v5; // s0
  float32x2_t v6; // d1
  __int64 v7; // x8
  _QWORD *v8; // x9
  float32x2_t v9; // t1
  float v10; // s3
  float v11; // s2
  float32x2_t v12; // d1
  float v13; // s0
  __int64 v14; // x8
  float32x2_t *i; // x9
  float32x2_t v16; // d1
  unsigned __int64 v17; // d1
  float v18; // s1

  v4 = *a1;
  *(a3 + 8) = *(a1 + 2);
  *a3 = v4;
  if ( a2 <= 1 )
  {
    v5 = *a3;
    v6.n64_u64[0] = *(a3 + 4);
  }
  else
  {
    v5 = *a3;
    v6.n64_u64[0] = *(a3 + 4);
    v7 = a2 - 1LL;
    v8 = a1 + 2;
    do
    {
      --v7;
      v5 = v5 + *(v8 - 1);
      *a3 = v5;
      v9.n64_u64[0] = *v8;
      v8 = (v8 + 12);
      v6.n64_u64[0] = vadd_f32(v6, v9).n64_u64[0];
      *(a3 + 4) = v6;
    }
    while ( v7 );
  }
  v10 = 1.0 / a2;
  v11 = v5 * v10;
  v12.n64_u64[0] = vmul_n_f32(v6, v10).n64_u64[0];
  *a3 = v5 * v10;
  *(a3 + 4) = v12;
  if ( a2 <= 0 )
  {
    v13 = *a4;
  }
  else
  {
    v13 = *a4;
    v14 = a2 - 1LL;
    for ( i = (a1 + 4); ; i = (i + 12) )
    {
      v16.n64_u64[0] = vsub_f32(i->n64_u64[0], v12).n64_u64[0];
      v17 = vmul_f32(v16, v16).n64_u64[0];
      v18 = (*&v17 + ((i[-1].n64_f32[1] - v11) * (i[-1].n64_f32[1] - v11))) + *(&v17 + 1);
      if ( v18 > v13 )
      {
        v13 = v18;
        *a4 = v18;
      }
      if ( !v14 )
        break;
      v11 = *a3;
      v12.n64_u64[0] = *(a3 + 4);
      --v14;
    }
  }
  *a4 = Utility::sqrt(v13);
}
