//
// Group: uhash_open_58
// Total functions: 1
//

//----- (00000000007CDA50) ----------------------------------------------------
int32x2_t *__fastcall _uhash_open_58(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 a3, int *a4)
{
  int32x2_t *v8; // x19
  char *v10; // x0
  __int64 v11; // x9
  char *v12; // x8
  float32x2_t v13; // d0
  int v14; // w8

  if ( *a4 > 0 )
    return 0;
  v8 = _uprv_malloc_58(0x50u);
  if ( !v8 )
  {
    *a4 = 7;
    return v8;
  }
  if ( *a4 > 0 )
    goto LABEL_4;
  v8[1].n64_u64[0] = a1;
  v8[2].n64_u64[0] = a2;
  v8[4].n64_u64[0] = 0;
  v8[5].n64_u64[0] = 0;
  v8[3].n64_u64[0] = a3;
  v8[8].n64_u64[0] = 1056964608;
  v8[9].n64_u16[0] = 3;
  v8[6].n64_u32[1] = 127;
  v10 = _uprv_malloc_58(0xBE8u);
  v8->n64_u64[0] = v10;
  if ( !v10 )
  {
    *a4 = 7;
LABEL_4:
    v8[9].n64_u8[1] = 1;
LABEL_5:
    _uprv_free_58(v8);
    return 0;
  }
  v11 = v8[6].n64_i32[1];
  v12 = &v10[24 * v11];
  if ( v12 > v10 )
  {
    do
    {
      *(v10 + 1) = 0;
      *(v10 + 2) = 0;
      *v10 = -2147483647;
      v10 += 24;
    }
    while ( v10 < v12 );
    LODWORD(v11) = v8[6].n64_u32[1];
  }
  v13.n64_u64[0] = v8[8].n64_u64[0];
  v8[6].n64_u32[0] = 0;
  v8[7].n64_u64[0] = vcvt_s32_f32(vmul_n_f32(v13, v11)).n64_u64[0];
  v14 = *a4;
  v8[9].n64_u8[1] = 1;
  if ( v14 > 0 )
    goto LABEL_5;
  return v8;
}
