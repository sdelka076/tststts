//
// Group: ZSTD_XXH64_update
// Total functions: 2
//

//----- (0000000000180FA0) ----------------------------------------------------
// attributes: thunk
XXH_errorcode __fastcall __ZSTD_XXH64_update(XXH64_state_t *state_in, const void *input, size_t len)
{
  return _ZSTD_XXH64_update(state_in, input, len);
}

//----- (0000000000B896FC) ----------------------------------------------------
XXH_errorcode __fastcall _ZSTD_XXH64_update(XXH64_state_t *state_in, const void *input, size_t len)
{
  __int64 memsize; // x8
  int v4; // w21
  int64x2_t *v5; // x20
  size_t v7; // x21
  int64x2_t *v8; // x21
  __int128 v9; // kr00_16
  int64x2_t v10; // q0
  int64x2_t v11; // q0
  int64x2_t v12; // q1
  int64x2_t v13; // q1
  int8x16_t v14; // q0
  int8x16_t v15; // q1
  int64x2_t v16; // q1
  int64x2_t v17; // q0
  int64x2_t v18; // q2
  int64x2_t v19; // q3
  int64x2_t v20; // q1
  int64x2_t v21; // q0
  int8x16_t v22; // q1
  int8x16_t v23; // q0

  memsize = state_in->memsize;
  v4 = len;
  v5 = input;
  state_in->total_len += len;
  if ( memsize + len <= 0x1F )
  {
    if ( input )
    {
      __memcpy(state_in->mem64 + memsize, input, len);
      LODWORD(memsize) = state_in->memsize;
    }
    LODWORD(v7) = memsize + v4;
    goto LABEL_13;
  }
  v8 = (input + len);
  if ( memsize )
  {
    __memcpy(state_in->mem64 + memsize, input, (32 - memsize));
    v9 = *state_in->mem64;
    v10.n128_u64[0] = 0xC2B2AE3D27D4EB4FLL * v9;
    v10.n128_u64[1] = 0xC2B2AE3D27D4EB4FLL * *(&v9 + 1);
    v11 = vaddq_s64(v10, *&state_in->v1);
    v12.n128_u64[0] = 0xC2B2AE3D27D4EB4FLL * state_in->mem64[2];
    v12.n128_u64[1] = 0xC2B2AE3D27D4EB4FLL * state_in->mem64[3];
    v13 = vaddq_s64(v12, *&state_in->v3);
    v14 = vorrq_s8(vshlq_n_s64(v11, 0x1Fu), vshrq_n_u64(v11, 0x21u));
    v15 = vorrq_s8(vshlq_n_s64(v13, 0x1Fu), vshrq_n_u64(v13, 0x21u));
    v5 = (v5 + 32 - state_in->memsize);
    v14.n128_u64[0] *= 0x9E3779B185EBCA87LL;
    v15.n128_u64[0] *= 0x9E3779B185EBCA87LL;
    v14.n128_u64[1] *= 0x9E3779B185EBCA87LL;
    v15.n128_u64[1] *= 0x9E3779B185EBCA87LL;
    *&state_in->v1 = v14;
    *&state_in->v3 = v15;
    state_in->memsize = 0;
  }
  if ( &v5[2] <= v8 )
  {
    v16 = *&state_in->v1;
    v17 = *&state_in->v3;
    do
    {
      v18 = *v5;
      v19 = v5[1];
      v5 += 2;
      v18.n128_u64[0] *= 0xC2B2AE3D27D4EB4FLL;
      v18.n128_u64[1] *= 0xC2B2AE3D27D4EB4FLL;
      v20 = vaddq_s64(v18, v16);
      v18.n128_u64[0] = 0xC2B2AE3D27D4EB4FLL * v19.n128_u64[0];
      v18.n128_u64[1] = 0xC2B2AE3D27D4EB4FLL * v19.n128_u64[1];
      v21 = vaddq_s64(v18, v17);
      v22 = vorrq_s8(vshlq_n_s64(v20, 0x1Fu), vshrq_n_u64(v20, 0x21u));
      v23 = vorrq_s8(vshlq_n_s64(v21, 0x1Fu), vshrq_n_u64(v21, 0x21u));
      v16.n128_u64[0] = 0x9E3779B185EBCA87LL * v22.n128_u64[0];
      v17.n128_u64[0] = 0x9E3779B185EBCA87LL * v23.n128_u64[0];
      v16.n128_u64[1] = 0x9E3779B185EBCA87LL * v22.n128_u64[1];
      v17.n128_u64[1] = 0x9E3779B185EBCA87LL * v23.n128_u64[1];
    }
    while ( v5 <= &v8[-2] );
    *&state_in->v1 = v16;
    *&state_in->v3 = v17;
  }
  if ( v5 < v8 )
  {
    v7 = v8 - v5;
    __memcpy(state_in->mem64, v5, v7);
LABEL_13:
    state_in->memsize = v7;
  }
  return XXH_OK;
}
