//
// Group: png_set_cHRM_fixed
// Total functions: 2
//

//----- (0000000000180B00) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_cHRM_fixed(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_fixed_point white_x,
        png_fixed_point white_y,
        png_fixed_point red_x,
        png_fixed_point red_y,
        png_fixed_point green_x,
        png_fixed_point green_y,
        png_fixed_point blue_x,
        png_fixed_point blue_y)
{
  _png_set_cHRM_fixed(png_ptr, info_ptr, white_x, white_y, red_x, red_y, green_x, green_y, blue_x, blue_y);
}

//----- (0000000000B0168C) ----------------------------------------------------
void __fastcall _png_set_cHRM_fixed(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_fixed_point white_x,
        png_fixed_point white_y,
        png_fixed_point red_x,
        png_fixed_point red_y,
        png_fixed_point green_x,
        png_fixed_point green_y,
        png_fixed_point blue_x,
        png_fixed_point blue_y)
{
  png_xy xy; // [xsp+8h] [xbp-48h] BYREF
  __int64 v13; // [xsp+28h] [xbp-28h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr && info_ptr )
  {
    xy.whitex = white_x;
    xy.whitey = white_y;
    xy.redx = red_x;
    xy.redy = red_y;
    xy.greenx = green_x;
    xy.greeny = green_y;
    xy.bluex = blue_x;
    xy.bluey = blue_y;
    if ( __png_colorspace_set_chromaticities(png_ptr, &info_ptr->colorspace, &xy, 2) )
      info_ptr->colorspace.flags |= 0x10u;
    __png_colorspace_sync_info(png_ptr, info_ptr);
  }
}
