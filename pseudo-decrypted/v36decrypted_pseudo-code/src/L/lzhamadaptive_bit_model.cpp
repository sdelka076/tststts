//
// Group: lzhamadaptive_bit_model
// Total functions: 3
//

//----- (00000000002C6050) ----------------------------------------------------
// Alternative name is '_ZN5lzham18adaptive_bit_modelC1ERKS0_'
_WORD *__fastcall lzham::adaptive_bit_model::adaptive_bit_model(_WORD *result, _WORD *a2)
{
  *result = *a2;
  return result;
}

//----- (00000000005423A4) ----------------------------------------------------
// Alternative name is '_ZN5lzham18adaptive_bit_modelC1Ef'
__int16 *__fastcall lzham::adaptive_bit_model::adaptive_bit_model(__int16 *result, float a2)
{
  unsigned int v2; // w8
  __int16 v3; // w9
  __int16 v4; // w8

  v2 = vcvts_n_u32_f32(a2, 0xBu);
  if ( v2 >= 0x7FF )
    v3 = 2047;
  else
    v3 = v2;
  if ( v2 )
    v4 = v3;
  else
    v4 = 1;
  *result = v4;
  return result;
}

//----- (00000000007BF34C) ----------------------------------------------------
__int16 *__fastcall lzham::adaptive_bit_model::set_probability_0(__int16 *result, float a2)
{
  unsigned int v2; // w8
  __int16 v3; // w9
  __int16 v4; // w8

  v2 = vcvts_n_u32_f32(a2, 0xBu);
  if ( v2 >= 0x7FF )
    v3 = 2047;
  else
    v3 = v2;
  if ( v2 )
    v4 = v3;
  else
    v4 = 1;
  *result = v4;
  return result;
}
