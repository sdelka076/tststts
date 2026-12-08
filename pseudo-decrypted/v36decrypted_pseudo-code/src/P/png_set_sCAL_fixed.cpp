//
// Group: png_set_sCAL_fixed
// Total functions: 1
//

//----- (0000000000B022B0) ----------------------------------------------------
void __fastcall _png_set_sCAL_fixed(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        int unit,
        png_fixed_point width,
        png_fixed_point height)
{
  const char *v9; // x1
  char v10[20]; // [xsp+0h] [xbp-60h] BYREF
  char ascii[20]; // [xsp+14h] [xbp-4Ch] BYREF
  __int64 v12; // [xsp+28h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( width <= 0 )
  {
    v9 = "Invalid sCAL width ignored";
  }
  else
  {
    if ( height > 0 )
    {
      __png_ascii_from_fixed(png_ptr, ascii, 0x12u, width);
      __png_ascii_from_fixed(png_ptr, v10, 0x12u, height);
      __png_set_sCAL_s(png_ptr, info_ptr, unit, ascii, v10);
      return;
    }
    v9 = "Invalid sCAL height ignored";
  }
  __png_warning(png_ptr, v9);
}
