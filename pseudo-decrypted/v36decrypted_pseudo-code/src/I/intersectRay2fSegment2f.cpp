//
// Group: intersectRay2fSegment2f
// Total functions: 1
//

//----- (0000000000664ABC) ----------------------------------------------------
__int64 __fastcall intersectRay2fSegment2f(float32x2_t *a1, int32x2_t *a2, float32x2_t *a3, float *a4)
{
  float32x2_t v4; // d11
  float v15; // s0
  float32x2_t v16; // d1
  float v17; // s8
  unsigned __int64 v18; // d0
  int32x2_t v19; // d9
  float v20; // s0
  float32x2_t v21; // d3
  float32x2_t v22; // d0
  unsigned __int64 v23; // d1
  unsigned __int64 v25; // d2
  float v26; // s1
  float v27; // s2
  unsigned __int64 v28; // d0
  unsigned __int64 v29; // d0
  unsigned __int64 v32; // d0
  float32x2_t v34; // [xsp+0h] [xbp-50h]

  v4.n64_u64[0] = a3->n64_u64[0];
  _D1 = vmul_f32(vsub_f32(a3[1], a3->n64_u64[0]), 0x3F0000003F000000LL).n64_u64[0];
  _S0 = HIDWORD(_D1);
  __asm { FMLA            S9, S0, V1.S[1] }
  v34.n64_u64[0] = _D1;
  v15 = Utility::sqrt(_S9);
  v16.n64_u64[0] = v34.n64_u64[0];
  v17 = v15;
  v18 = vceqz_f32(v34).n64_u64[0];
  if ( (v18 & 1) != 0 && (v18 & 0x100000000LL) != 0 )
  {
    v19.n64_u64[0] = v34.n64_u64[0];
    if ( ZN6Assert7g_falseE )
    {
      while ( 1 )
        ;
    }
  }
  else
  {
    v20 = Utility::sqrt(_S9);
    v16.n64_u64[0] = v34.n64_u64[0];
    v19.n64_u64[0] = vmul_n_f32(v34, 1.0 / v20).n64_u64[0];
  }
  v21.n64_u64[0] = vadd_f32(v16, v4).n64_u64[0];
  v22.n64_u64[0] = vrev64_s32(a2->n64_u64[0]).n64_u64[0];
  v23 = vmul_f32(v22, v19).n64_u64[0];
  _D4.n64_u64[0] = vsub_f32(v21, a1->n64_u64[0]).n64_u64[0];
  if ( vabds_f32(*(&v23 + 1), *&v23) <= 0.000001 )
  {
    v29 = vceqz_f32(_D4).n64_u64[0];
    if ( (v29 & 1) != 0 && (v29 & 0x100000000LL) != 0 )
    {
      if ( ZN6Assert7g_falseE )
      {
        while ( 1 )
          ;
      }
    }
    else
    {
      _S1 = _D4.n64_u32[1];
      __asm { FMLA            S0, S1, V4.S[1] }
      _D4.n64_u64[0] = vmul_n_f32(_D4, 1.0 / Utility::sqrt(_S0)).n64_u64[0];
    }
    v32 = vmul_f32(_D4, vrev64_s32(v19)).n64_u64[0];
    if ( vabds_f32(*&v32, *(&v32 + 1)) <= 0.000001 )
    {
      *a4 = 0.0;
      return 1;
    }
    return 0;
  }
  v25 = vmul_f32(vrev64_s32(_D4), v19).n64_u64[0];
  v26 = 1.0 / (*(&v23 + 1) - *&v23);
  v27 = v26 * (*(&v25 + 1) - *&v25);
  if ( v27 < 0.0 )
    return 0;
  v28 = vmul_f32(v22, _D4).n64_u64[0];
  if ( fabsf(v26 * (*&v28 - *(&v28 + 1))) > (v17 * 0.5) )
    return 0;
  *a4 = v27;
  return 1;
}
// B9FB5D: using guessed type char ZN6Assert7g_falseE;
