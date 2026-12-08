//
// Group: png_gamma_16bit_correct
// Total functions: 2
//

//----- (0000000000180C90) ----------------------------------------------------
// attributes: thunk
png_uint_16 __fastcall __png_gamma_16bit_correct(unsigned int value, png_fixed_point gamma_val)
{
  return _png_gamma_16bit_correct(value, gamma_val);
}

//----- (0000000000AEBD24) ----------------------------------------------------
png_uint_16 __fastcall _png_gamma_16bit_correct(unsigned int value, png_fixed_point gamma_val)
{
  if ( value - 1 <= 0xFFFD )
    LOWORD(value) = vcvtmd_s64_f64(__pow(value / 65535.0, gamma_val * 0.00001) * 65535.0 + 0.5);
  return value;
}
