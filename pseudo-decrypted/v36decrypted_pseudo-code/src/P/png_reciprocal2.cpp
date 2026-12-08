//
// Group: png_reciprocal2
// Total functions: 2
//

//----- (000000000017E5F0) ----------------------------------------------------
// attributes: thunk
png_fixed_point __fastcall __png_reciprocal2(png_fixed_point a, png_fixed_point b)
{
  return _png_reciprocal2(a, b);
}

//----- (0000000000AEBC68) ----------------------------------------------------
png_fixed_point __fastcall _png_reciprocal2(png_fixed_point a, png_fixed_point b)
{
  double v2; // d0
  double v3; // d1

  if ( a && b && (v2 = 1.0e15 / a / b + 0.5, v3 = floor(v2), v3 >= -2147483650.0) && v3 <= 2147483650.0 )
    return vcvtmd_s64_f64(v2);
  else
    return 0;
}
