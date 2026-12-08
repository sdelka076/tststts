//
// Group: calculateMinBoundingCircle
// Total functions: 1
//

//----- (0000000000964688) ----------------------------------------------------
float __fastcall calculateMinBoundingCircle(
        float32x2_t *a1,
        unsigned int a2,
        float32x2_t *a3,
        float *a4,
        double a5,
        double a6,
        double a7,
        long double a8,
        long double a9)
{
  float32x2_t v9; // d0
  float32x2_t *v11; // x20
  int v14; // w11
  int v15; // w9
  int v16; // w10
  int v17; // w8
  float *v18; // x13
  __int64 v19; // x14
  float v20; // s1
  float v21; // s2
  float v22; // s4
  float32x2_t v23; // d1
  float32x2_t v24; // d3
  float32x2_t v25; // d2
  float32x2_t v26; // d3
  float32x2_t v27; // d0
  float32x2_t v28; // d1
  float32x2_t v29; // d0
  float32x2_t v30; // d2
  float result; // s0
  float32x2_t v32; // d2
  __int64 i; // x8
  float32x2_t v34; // d3
  float v35; // s4
  float v36; // s4
  float v37; // s0

  v9.n64_u64[0] = a1->n64_u64[0];
  v11 = a1;
  if ( a2 < 2 )
  {
    v17 = 0;
    v15 = 0;
    v23.n64_u64[0] = a1->n64_u64[0];
    v24.n64_u64[0] = a1->n64_u64[0];
    v25.n64_u64[0] = a1->n64_u64[0];
  }
  else
  {
    LODWORD(a8) = HIDWORD(a1->n64_u64[0]);
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = &a1[1] + 1;
    v19 = 1;
    v21 = *&a8;
    LODWORD(v20) = a1->n64_u64[0];
    do
    {
      v22 = *(v18 - 1);
      if ( v22 >= v9.n64_f32[0] )
      {
        if ( v22 > v20 )
        {
          v15 = v19;
          v20 = *(v18 - 1);
        }
      }
      else
      {
        v14 = v19;
        v9.n64_f32[0] = *(v18 - 1);
      }
      *&a9 = *v18;
      if ( *v18 < *&a8 )
      {
        v16 = v19;
      }
      else
      {
        if ( *&a9 > v21 )
        {
          v17 = v19;
          v21 = *v18;
        }
        a9 = a8;
      }
      ++v19;
      v18 += 2;
      a8 = a9;
    }
    while ( a2 != v19 );
    v24.n64_u64[0] = a1[v15];
    v25.n64_u64[0] = a1[v14];
    v9.n64_u64[0] = a1[v17];
    v23.n64_u64[0] = a1[v16];
  }
  v26.n64_u64[0] = vsub_f32(v24, v25).n64_u64[0];
  v27.n64_u64[0] = vsub_f32(v9, v23).n64_u64[0];
  if ( vaddv_f32(vmul_f32(v26, v26)) >= vaddv_f32(vmul_f32(v27, v27)) )
  {
    v30.n64_u64[0] = vmla_f32(v25, 0x3F0000003F000000LL, v26).n64_u64[0];
    a3->n64_u64[0] = v30.n64_u64[0];
    v29.n64_u64[0] = vsub_f32(a1[v15], v30).n64_u64[0];
  }
  else
  {
    v28.n64_u64[0] = vmla_f32(v23, 0x3F0000003F000000LL, v27).n64_u64[0];
    a3->n64_u64[0] = v28.n64_u64[0];
    v29.n64_u64[0] = vsub_f32(a1[v17], v28).n64_u64[0];
  }
  result = Utility::sqrt(vaddv_f32(vmul_f32(v29, v29)));
  *a4 = result;
  if ( a2 )
  {
    v32.n64_u64[0] = a3->n64_u64[0];
    for ( i = a2 - 1LL; ; --i )
    {
      v34.n64_u64[0] = vsub_f32(v11->n64_u64[0], v32).n64_u64[0];
      v35 = vaddv_f32(vmul_f32(v34, v34));
      if ( v35 > (result * result) )
      {
        v36 = sqrtf(v35);
        v37 = (v36 + result) * 0.5;
        *a4 = v37;
        result = (v36 - v37) / v36;
        v32.n64_u64[0] = vmla_n_f32(a3->n64_u64[0], v34, result).n64_u64[0];
        a3->n64_u64[0] = v32.n64_u64[0];
      }
      if ( !i )
        break;
      result = *a4;
      ++v11;
    }
  }
  return result;
}
