//
// Group: FSE_buildCTable_raw
// Total functions: 1
//

//----- (0000000000B8A52C) ----------------------------------------------------
size_t __fastcall _FSE_buildCTable_raw(FSE_CTable *ct, unsigned int nbBits)
{
  unsigned int v2; // w9
  unsigned __int64 v3; // x13
  unsigned int v4; // w8
  unsigned __int64 v5; // x12
  int32x4_t v7; // q1
  int32x4_t v8; // q2
  int32x4_t v9; // q0
  int16x8_t *v10; // x14
  int32x4_t v11; // q3
  int32x4_t v12; // q4
  unsigned __int64 v13; // x15
  int32x4_t v14; // q6
  int32x4_t v15; // q5
  __int16 v16; // w13
  char *v17; // x14
  unsigned int v18; // w10
  unsigned int v19; // w9
  FSE_CTable *v20; // x12
  int v21; // w13

  if ( !nbBits )
    return -1;
  v2 = 1 << nbBits;
  if ( (1 << nbBits) <= 1 )
    v3 = 1;
  else
    v3 = v2;
  v4 = v2 - 1;
  *ct = nbBits;
  *(ct + 1) = v2 - 1;
  if ( v3 >= 0x10 )
  {
    v7 = xmmword_B9A1B0;
    v8 = xmmword_B99860;
    v5 = v3 & 0xFFFFFFF0;
    v9 = vdupq_n_s32(v2);
    v10 = (ct + 5);
    v11.n128_u64[0] = 0x800000008LL;
    v11.n128_u64[1] = 0x800000008LL;
    v12.n128_u64[0] = 0x1000000010LL;
    v12.n128_u64[1] = 0x1000000010LL;
    v13 = v5;
    do
    {
      v14 = vaddq_s32(v9, v8);
      v15 = vaddq_s32(v9, v7);
      v8 = vaddq_s32(v8, v12);
      v7 = vaddq_s32(v7, v12);
      v13 -= 16LL;
      v10[-1] = vmovn_hight_s32(vmovn_s32(v14), v15);
      *v10 = vmovn_hight_s32(vmovn_s32(vaddq_s32(v14, v11)), vaddq_s32(v15, v11));
      v10 += 2;
    }
    while ( v13 );
    if ( v3 == v5 )
      goto LABEL_12;
  }
  else
  {
    v5 = 0;
  }
  do
  {
    v16 = v2 + v5;
    v17 = ct + 2 * v5++;
    *(v17 + 2) = v16;
  }
  while ( v5 < v2 );
LABEL_12:
  v18 = 0;
  v19 = (nbBits << 16) - v2;
  do
  {
    v20 = &ct[2 * v18 + 1 + ((1 << nbBits) >> 1)];
    v21 = v18++ - 1;
    *v20 = v21;
    v20[1] = v19;
  }
  while ( v18 <= v4 );
  return 0;
}
// B99860: using guessed type __int128 xmmword_B99860;
// B9A1B0: using guessed type __int128 xmmword_B9A1B0;
