//
// Group: png_muldiv
// Total functions: 2
//

//----- (000000000017F7B0) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_muldiv(png_fixed_point_p res, png_fixed_point a, png_int_32 times, png_int_32 divisor)
{
  return _png_muldiv(res, a, times, divisor);
}

//----- (0000000000AEAE7C) ----------------------------------------------------
int __fastcall _png_muldiv(png_fixed_point_p res, png_fixed_point a, png_int_32 times, png_int_32 divisor)
{
  double v4; // d0
  int v5; // w8

  if ( !divisor )
    return 0;
  if ( a && times )
  {
    v4 = floor(a * times / divisor + 0.5);
    v5 = 0;
    if ( v4 > 2147483650.0 || v4 < -2147483650.0 )
      return v5;
    *res = v4;
  }
  else
  {
    *res = 0;
  }
  return 1;
}
