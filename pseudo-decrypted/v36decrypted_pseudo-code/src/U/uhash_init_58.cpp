//
// Group: uhash_init_58
// Total functions: 1
//

//----- (000000000041F4A8) ----------------------------------------------------
int32x2_t *__fastcall _uhash_init_58(
        int32x2_t *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        int *a5)
{
  int32x2_t *v6; // x19
  char *v8; // x0
  __int64 v9; // x9
  char *v10; // x8
  float32x2_t v11; // d0

  if ( *a5 > 0 )
    return 0;
  a1[1].n64_u64[0] = a2;
  a1[2].n64_u64[0] = a3;
  a1[9].n64_u8[1] = 0;
  a1[4].n64_u64[0] = 0;
  a1[5].n64_u64[0] = 0;
  a1[3].n64_u64[0] = a4;
  a1[8].n64_u64[0] = 1056964608;
  v6 = a1;
  if ( *a5 > 0 )
    return 0;
  a1[9].n64_u8[0] = 3;
  a1[6].n64_u32[1] = 127;
  v8 = _uprv_malloc_58(0xBE8u);
  v6->n64_u64[0] = v8;
  if ( !v8 )
  {
    *a5 = 7;
    return 0;
  }
  v9 = v6[6].n64_i32[1];
  v10 = &v8[24 * v9];
  if ( v10 > v8 )
  {
    do
    {
      *(v8 + 1) = 0;
      *(v8 + 2) = 0;
      *v8 = -2147483647;
      v8 += 24;
    }
    while ( v8 < v10 );
    LODWORD(v9) = v6[6].n64_u32[1];
  }
  v11.n64_u64[0] = v6[8].n64_u64[0];
  v6[6].n64_u32[0] = 0;
  v6[7].n64_u64[0] = vcvt_s32_f32(vmul_n_f32(v11, v9)).n64_u64[0];
  if ( *a5 >= 1 )
    return 0;
  return v6;
}
