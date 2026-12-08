//
// Group: png_gamma_correct
// Total functions: 2
//

//----- (0000000000181DA0) ----------------------------------------------------
// attributes: thunk
png_uint_16 __fastcall __png_gamma_correct(png_structrp png_ptr, unsigned int value, png_fixed_point gamma_val)
{
  return _png_gamma_correct(png_ptr, value, gamma_val);
}

//----- (0000000000AEBD84) ----------------------------------------------------
png_uint_16 __fastcall _png_gamma_correct(png_structrp png_ptr, unsigned int value, png_fixed_point gamma_val)
{
  unsigned int v3; // w8

  v3 = value - 1;
  if ( png_ptr->bit_depth == 8 )
  {
    if ( v3 <= 0xFD )
      LOBYTE(value) = vcvtmd_s64_f64(__pow(value / 255.0, gamma_val * 0.00001) * 255.0 + 0.5);
    LOWORD(value) = value;
  }
  else if ( v3 <= 0xFFFD )
  {
    LOWORD(value) = vcvtmd_s64_f64(__pow(value / 65535.0, gamma_val * 0.00001) * 65535.0 + 0.5);
  }
  return value;
}
