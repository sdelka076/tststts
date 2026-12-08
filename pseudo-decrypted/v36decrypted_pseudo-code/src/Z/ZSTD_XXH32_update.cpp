//
// Group: ZSTD_XXH32_update
// Total functions: 1
//

//----- (0000000000B894B4) ----------------------------------------------------
XXH_errorcode __fastcall _ZSTD_XXH32_update(XXH32_state_t *state_in, const void *input, size_t len)
{
  unsigned int large_len; // w10
  int v4; // w21
  __int64 memsize; // x8
  unsigned int v6; // w9
  int32x4_t *v7; // x20
  size_t v9; // x21
  int32x4_t *v10; // x21
  int32x4_t v11; // q0
  int32x4_t v12; // q1
  int32x4_t v13; // q0
  int32x4_t v14; // q2
  int32x4_t v15; // t1
  int32x4_t v16; // q1

  large_len = state_in->large_len;
  v4 = len;
  memsize = state_in->memsize;
  v6 = state_in->total_len_32 + len;
  state_in->total_len_32 = v6;
  v7 = input;
  state_in->large_len = large_len | (len > 0xF || v6 > 0xF);
  if ( memsize + len <= 0xF )
  {
    __memcpy(state_in->mem32 + memsize, input, len);
    LODWORD(v9) = state_in->memsize + v4;
LABEL_11:
    state_in->memsize = v9;
    return XXH_OK;
  }
  v10 = (input + len);
  if ( memsize )
  {
    __memcpy(state_in->mem32 + memsize, input, (16 - memsize));
    v11 = vmlaq_s32(*&state_in->v1, *state_in->mem32, vdupq_n_s32(0x85EBCA77));
    v7 = (v7 + 16 - state_in->memsize);
    *&state_in->v1 = vmulq_s32(vorrq_s8(vshlq_n_s32(v11, 0xDu), vshrq_n_u32(v11, 0x13u)), vdupq_n_s32(0x9E3779B1));
    state_in->memsize = 0;
  }
  if ( v7 <= &v10[-1] )
  {
    v12 = *&state_in->v1;
    v13 = vdupq_n_s32(0x85EBCA77);
    v14 = vdupq_n_s32(0x9E3779B1);
    do
    {
      v15 = *v7++;
      v16 = vmlaq_s32(v12, v15, v13);
      v12 = vmulq_s32(vorrq_s8(vshlq_n_s32(v16, 0xDu), vshrq_n_u32(v16, 0x13u)), v14);
    }
    while ( v7 <= &v10[-1] );
    *&state_in->v1 = v12;
  }
  if ( v7 < v10 )
  {
    v9 = v10 - v7;
    __memcpy(state_in->mem32, v7, v9);
    goto LABEL_11;
  }
  return XXH_OK;
}
