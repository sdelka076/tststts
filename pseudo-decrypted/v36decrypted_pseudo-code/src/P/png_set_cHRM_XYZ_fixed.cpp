//
// Group: png_set_cHRM_XYZ_fixed
// Total functions: 1
//

//----- (0000000000B01728) ----------------------------------------------------
void __fastcall _png_set_cHRM_XYZ_fixed(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_fixed_point int_red_X,
        png_fixed_point int_red_Y,
        png_fixed_point int_red_Z,
        png_fixed_point int_green_X,
        png_fixed_point int_green_Y,
        png_fixed_point int_green_Z,
        png_fixed_point int_blue_X,
        png_fixed_point int_blue_Y,
        png_fixed_point int_blue_Z)
{
  png_XYZ v13; // [xsp+0h] [xbp-50h] BYREF
  __int64 v14; // [xsp+28h] [xbp-28h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( png_ptr && info_ptr )
  {
    v13.red_X = int_red_X;
    v13.red_Y = int_red_Y;
    v13.red_Z = int_red_Z;
    v13.green_X = int_green_X;
    v13.green_Y = int_green_Y;
    v13.green_Z = int_green_Z;
    v13.blue_X = int_blue_X;
    v13.blue_Y = int_blue_Y;
    v13.blue_Z = int_blue_Z;
    if ( __png_colorspace_set_endpoints(png_ptr, &info_ptr->colorspace, &v13, 2) )
      info_ptr->colorspace.flags |= 0x10u;
    __png_colorspace_sync_info(png_ptr, info_ptr);
  }
}
