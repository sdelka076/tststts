//
// Group: png_get_pixel_aspect_ratio_fixed
// Total functions: 1
//

//----- (0000000000AED30C) ----------------------------------------------------
png_fixed_point __fastcall _png_get_pixel_aspect_ratio_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_int_32 x_pixels_per_unit; // w3
  png_fixed_point y_pixels_per_unit; // w1
  png_fixed_point res; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v6; // [xsp+8h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr
    && info_ptr
    && (info_ptr->valid & 0x80) != 0
    && (x_pixels_per_unit = info_ptr->x_pixels_per_unit) != 0
    && (x_pixels_per_unit & 0x80000000) == 0
    && (y_pixels_per_unit = info_ptr->y_pixels_per_unit, y_pixels_per_unit >= 1)
    && __png_muldiv(&res, y_pixels_per_unit, 100000, x_pixels_per_unit) )
  {
    return res;
  }
  else
  {
    return 0;
  }
}
