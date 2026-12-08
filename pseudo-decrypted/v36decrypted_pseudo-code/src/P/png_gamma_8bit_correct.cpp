//
// Group: png_gamma_8bit_correct
// Total functions: 2
//

//----- (00000000001806F0) ----------------------------------------------------
// attributes: thunk
png_byte __fastcall __png_gamma_8bit_correct(unsigned int value, png_fixed_point gamma_val)
{
  return _png_gamma_8bit_correct(value, gamma_val);
}

//----- (0000000000AEBCC8) ----------------------------------------------------
png_byte __fastcall _png_gamma_8bit_correct(unsigned int value, png_fixed_point gamma_val)
{
  if ( value - 1 <= 0xFD )
    LOBYTE(value) = vcvtmd_s64_f64(__pow(value / 255.0, gamma_val * 0.00001) * 255.0 + 0.5);
  return value;
}
