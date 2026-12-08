//
// Group: png_reciprocal
// Total functions: 2
//

//----- (0000000000181B20) ----------------------------------------------------
// attributes: thunk
png_fixed_point __fastcall __png_reciprocal(png_fixed_point a)
{
  return _png_reciprocal(a);
}

//----- (0000000000AEBC08) ----------------------------------------------------
png_fixed_point __fastcall _png_reciprocal(png_fixed_point a)
{
  double v1; // d0
  double v2; // d2
  bool v3; // cc
  png_fixed_point v4; // w8

  v1 = 1.0e10 / a + 0.5;
  v2 = floor(v1);
  v3 = v2 < -2147483650.0 || v2 > 2147483650.0;
  v4 = vcvtmd_s64_f64(v1);
  if ( v3 )
    return 0;
  else
    return v4;
}
