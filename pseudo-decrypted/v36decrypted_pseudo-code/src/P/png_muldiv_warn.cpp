//
// Group: png_muldiv_warn
// Total functions: 2
//

//----- (00000000001800D0) ----------------------------------------------------
// attributes: thunk
png_fixed_point __fastcall __png_muldiv_warn(
        png_const_structrp png_ptr,
        png_fixed_point a,
        png_int_32 times,
        png_int_32 divisor)
{
  return _png_muldiv_warn(png_ptr, a, times, divisor);
}

//----- (0000000000AEBB84) ----------------------------------------------------
png_fixed_point __fastcall _png_muldiv_warn(
        png_const_structrp png_ptr,
        png_fixed_point a,
        png_int_32 times,
        png_int_32 divisor)
{
  double v4; // d0

  if ( divisor )
  {
    if ( !a || !times )
      return 0;
    v4 = floor(a * times / divisor + 0.5);
    if ( v4 <= 2147483650.0 && v4 >= -2147483650.0 )
      return v4;
  }
  __png_warning(png_ptr, "fixed point overflow ignored");
  return 0;
}
