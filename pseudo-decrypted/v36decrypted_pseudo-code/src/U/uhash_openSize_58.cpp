//
// Group: uhash_openSize_58
// Total functions: 1
//

//----- (00000000003995C8) ----------------------------------------------------
int32x2_t *__fastcall _uhash_openSize_58(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        int a4,
        int *a5)
{
  __int64 i; // x24
  int32x2_t *v10; // x0
  int32x2_t *v11; // x20
  __int64 v13; // x8
  char *v14; // x0
  __int64 v15; // x9
  char *v16; // x8
  float32x2_t v17; // d0
  int v18; // w8

  for ( i = 0; i != 27; ++i )
  {
    if ( *&PRIMES[4 * i] >= a4 )
      break;
  }
  if ( *a5 > 0 )
    return 0;
  v10 = _uprv_malloc_58(0x50u);
  v11 = v10;
  if ( !v10 )
  {
    *a5 = 7;
    return v11;
  }
  if ( *a5 > 0 )
    goto LABEL_7;
  v13 = *&PRIMES[4 * i];
  v10[1].n64_u64[0] = a1;
  v10[2].n64_u64[0] = a2;
  v10[9].n64_u8[1] = 0;
  v10[6].n64_u32[1] = v13;
  v10[4].n64_u64[0] = 0;
  v10[5].n64_u64[0] = 0;
  v10[3].n64_u64[0] = a3;
  v10[9].n64_u8[0] = i;
  v10[8].n64_u64[0] = 1056964608;
  v14 = _uprv_malloc_58(24 * v13);
  v11->n64_u64[0] = v14;
  if ( !v14 )
  {
    *a5 = 7;
LABEL_7:
    v11[9].n64_u8[1] = 1;
LABEL_8:
    _uprv_free_58(v11);
    return 0;
  }
  v15 = v11[6].n64_i32[1];
  v16 = &v14[24 * v15];
  if ( v16 > v14 )
  {
    do
    {
      *(v14 + 1) = 0;
      *(v14 + 2) = 0;
      *v14 = -2147483647;
      v14 += 24;
    }
    while ( v14 < v16 );
    LODWORD(v15) = v11[6].n64_u32[1];
  }
  v17.n64_u64[0] = v11[8].n64_u64[0];
  v11[6].n64_u32[0] = 0;
  v11[7].n64_u64[0] = vcvt_s32_f32(vmul_n_f32(v17, v15)).n64_u64[0];
  v18 = *a5;
  v11[9].n64_u8[1] = 1;
  if ( v18 > 0 )
    goto LABEL_8;
  return v11;
}
