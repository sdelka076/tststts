//
// Group: hb_set_get_population
// Total functions: 1
//

//----- (0000000000266B24) ----------------------------------------------------
__int64 __fastcall _hb_set_get_population(__int64 a1)
{
  __int64 v1; // x8
  int32x4_t v2; // q0
  int32x4_t v3; // q1
  int8x16_t v4; // q2
  int8x16_t v5; // q3

  v1 = 0;
  v2 = 0u;
  v3 = 0u;
  do
  {
    v4 = *(a1 + v1 + 84);
    v5 = *(a1 + v1 + 100);
    v1 += 32;
    v2 = vpadalq_u16(v2, vpaddlq_u8(vcntq_s8(v4)));
    v3 = vpadalq_u16(v3, vpaddlq_u8(vcntq_s8(v5)));
  }
  while ( v1 != 0x2000 );
  return vaddvq_s32(vaddq_s32(v3, v2));
}
