//
// Group: png_get_pixels_per_inch
// Total functions: 1
//

//----- (0000000000AED46C) ----------------------------------------------------
png_uint_32 __fastcall _png_get_pixels_per_inch(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_fixed_point x_pixels_per_unit; // w8
  png_fixed_point res; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v5; // [xsp+8h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr
    && info_ptr
    && (info_ptr->valid & 0x80) != 0
    && info_ptr->phys_unit_type == 1
    && (x_pixels_per_unit = info_ptr->x_pixels_per_unit, x_pixels_per_unit == info_ptr->y_pixels_per_unit) )
  {
    if ( x_pixels_per_unit < 0 )
      return 0;
  }
  else
  {
    x_pixels_per_unit = 0;
  }
  if ( __png_muldiv(&res, x_pixels_per_unit, 127, 5000) )
    return res;
  else
    return 0;
}
