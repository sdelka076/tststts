//
// Group: png_fixed
// Total functions: 2
//

//----- (0000000000181070) ----------------------------------------------------
// attributes: thunk
__int64 __fastcall __png_fixed(png_const_structrp png_ptr, double fp, png_const_charp text)
{
  return _png_fixed(png_ptr, fp, text);
}

//----- (0000000000AEBB30) ----------------------------------------------------
__int64 __fastcall _png_fixed(png_const_structrp png_ptr, double fp, png_const_charp text)
{
  double v3; // d0

  v3 = floor(fp * 100000.0 + 0.5);
  if ( v3 > 2147483650.0 || v3 < -2147483650.0 )
    __png_fixed_error(png_ptr, text);
  return v3;
}
