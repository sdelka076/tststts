//
// Group: Crc64GenerateTable
// Total functions: 1
//

//----- (0000000000224500) ----------------------------------------------------
int64x2_t _Crc64GenerateTable()
{
  int64x2_t result; // q0
  int8x16_t v1; // q1
  __int64 v2; // x8
  int8x16_t v3; // q2
  int64x2_t v4; // q3
  int8x16_t v5; // q4
  int8x16_t v6; // q5
  int8x16_t v7; // q4
  int8x16_t v8; // q5
  int8x16_t v9; // q4
  int8x16_t v10; // q5
  int8x16_t v11; // q4

  result = xmmword_B995B0;
  v1 = vdupq_n_s64(1u);
  v2 = 0;
  v3 = vdupq_n_s64(0xC96C5795D7870F42LL);
  v4 = vdupq_n_s64(2u);
  do
  {
    v5 = vshrq_n_u64(result, 1u);
    v6 = vshrq_n_u64(veorq_s8(vandq_s8(vnegq_s64(vandq_s8(result, v1)), v3), v5), 1u);
    v7 = vshrq_n_u64(veorq_s8(vandq_s8(vnegq_s64(vandq_s8(v5, v1)), v3), v6), 1u);
    v8 = vshrq_n_u64(veorq_s8(vandq_s8(vnegq_s64(vandq_s8(v6, v1)), v3), v7), 1u);
    v9 = vshrq_n_u64(veorq_s8(vandq_s8(vnegq_s64(vandq_s8(v7, v1)), v3), v8), 1u);
    v10 = vshrq_n_u64(veorq_s8(vandq_s8(vnegq_s64(vandq_s8(v8, v1)), v3), v9), 1u);
    v11 = vshrq_n_u64(veorq_s8(vandq_s8(vnegq_s64(vandq_s8(v9, v1)), v3), v10), 1u);
    *(&g_Crc64Table + v2) = veorq_s8(
                              vandq_s8(vnegq_s64(vandq_s8(v11, v1)), v3),
                              vshrq_n_u64(veorq_s8(vandq_s8(vnegq_s64(vandq_s8(v10, v1)), v3), v11), 1u));
    v2 += 16;
    result = vaddq_s64(result, v4);
  }
  while ( v2 != 2048 );
  return result;
}
// B995B0: using guessed type __int128 xmmword_B995B0;
