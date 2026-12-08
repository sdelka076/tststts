//
// Group: CrcGenerateTable
// Total functions: 1
//

//----- (00000000002487EC) ----------------------------------------------------
void _CrcGenerateTable()
{
  int8x16_t v0; // q1
  int8x16_t v1; // q2
  __int64 v2; // x9
  int8x16_t v3; // q0
  int32x4_t v4; // q3
  int8x16_t v5; // q4
  int8x16_t v6; // q5
  int8x16_t v7; // q4
  int8x16_t v8; // q5
  int8x16_t v9; // q4
  int8x16_t v10; // q5
  int8x16_t v11; // q4
  __int64 i; // x9
  _DWORD *v13; // x10

  v0 = xmmword_B99860;
  v1 = vdupq_n_s32(0xEDB88320);
  v2 = 0;
  v3.n128_u64[0] = 0x100000001LL;
  v3.n128_u64[1] = 0x100000001LL;
  v4.n128_u64[0] = 0x400000004LL;
  v4.n128_u64[1] = 0x400000004LL;
  do
  {
    v5 = vshrq_n_u32(v0, 1u);
    v6 = vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v0, v3)), v1), v5), 1u);
    v7 = vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v5, v3)), v1), v6), 1u);
    v8 = vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v6, v3)), v1), v7), 1u);
    v9 = vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v7, v3)), v1), v8), 1u);
    v10 = vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v8, v3)), v1), v9), 1u);
    v11 = vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v9, v3)), v1), v10), 1u);
    *&g_CrcTable[v2] = veorq_s8(
                         vandq_s8(vnegq_s32(vandq_s8(v11, v3)), v1),
                         vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v10, v3)), v1), v11), 1u));
    v2 += 4;
    v0 = vaddq_s32(v0, v4);
  }
  while ( v2 != 256 );
  for ( i = 0; i != 1792; ++i )
  {
    v13 = &g_CrcTable[i];
    v13[256] = g_CrcTable[*v13] ^ (*v13 >> 8);
  }
}
// B99860: using guessed type __int128 xmmword_B99860;
// 1212C20: using guessed type _DWORD g_CrcTable[2048];
