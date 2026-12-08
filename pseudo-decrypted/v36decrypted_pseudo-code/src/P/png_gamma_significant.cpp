//
// Group: png_gamma_significant
// Total functions: 2
//

//----- (000000000017E3F0) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_gamma_significant(png_fixed_point gamma_val)
{
  return _png_gamma_significant(gamma_val);
}

//----- (0000000000AEBC4C) ----------------------------------------------------
int __fastcall _png_gamma_significant(png_fixed_point gamma_val)
{
  return (gamma_val - 95000) > 0x2710;
}
