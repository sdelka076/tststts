//
// Group: MatchFinder_Construct
// Total functions: 1
//

//----- (0000000000260768) ----------------------------------------------------
int32x4_t __fastcall _MatchFinder_Construct(__int64 a1)
{
  int32x4_t result; // q0
  __int64 v2; // x8
  int8x16_t v3; // q1
  int8x16_t v4; // q2
  int32x4_t v5; // q3
  int8x16_t v6; // q4
  int8x16_t v7; // q5
  int8x16_t v8; // q4
  int8x16_t v9; // q5
  int8x16_t v10; // q4
  int8x16_t v11; // q5
  int8x16_t v12; // q4

  *(a1 + 60) = 32;
  result = xmmword_B99860;
  v2 = 0;
  v3 = vdupq_n_s32(0xEDB88320);
  *(a1 + 96) = 4;
  *(a1 + 112) = 1;
  v4.n128_u64[0] = 0x100000001LL;
  v4.n128_u64[1] = 0x100000001LL;
  v5.n128_u64[0] = 0x400000004LL;
  v5.n128_u64[1] = 0x400000004LL;
  *(a1 + 64) = 0;
  *(a1 + 40) = 0;
  do
  {
    v6 = vshrq_n_u32(result, 1u);
    v7 = vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(result, v4)), v3), v6), 1u);
    v8 = vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v6, v4)), v3), v7), 1u);
    v9 = vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v7, v4)), v3), v8), 1u);
    v10 = vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v8, v4)), v3), v9), 1u);
    v11 = vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v9, v4)), v3), v10), 1u);
    v12 = vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v10, v4)), v3), v11), 1u);
    *(a1 + 140 + v2) = veorq_s8(
                         vandq_s8(vnegq_s32(vandq_s8(v12, v4)), v3),
                         vshrq_n_u32(veorq_s8(vandq_s8(vnegq_s32(vandq_s8(v11, v4)), v3), v12), 1u));
    v2 += 16;
    result = vaddq_s32(result, v5);
  }
  while ( v2 != 1024 );
  return result;
}
// B99860: using guessed type __int128 xmmword_B99860;
