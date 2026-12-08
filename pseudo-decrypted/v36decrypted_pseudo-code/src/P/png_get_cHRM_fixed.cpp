//
// Group: png_get_cHRM_fixed
// Total functions: 1
//

//----- (0000000000AEDB08) ----------------------------------------------------
png_uint_32 __fastcall _png_get_cHRM_fixed(
        png_const_structrp png_ptr,
        png_const_inforp info_ptr,
        png_fixed_point *white_x,
        png_fixed_point *white_y,
        png_fixed_point *red_x,
        png_fixed_point *red_y,
        png_fixed_point *green_x,
        png_fixed_point *green_y,
        png_fixed_point *blue_x,
        png_fixed_point *blue_y)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->colorspace.flags & 2) != 0 )
    {
      if ( white_x )
        *white_x = info_ptr->colorspace.end_points_xy.whitex;
      if ( white_y )
        *white_y = info_ptr->colorspace.end_points_xy.whitey;
      if ( red_x )
        *red_x = info_ptr->colorspace.end_points_xy.redx;
      if ( red_y )
        *red_y = info_ptr->colorspace.end_points_xy.redy;
      if ( green_x )
        *green_x = info_ptr->colorspace.end_points_xy.greenx;
      if ( green_y )
        *green_y = info_ptr->colorspace.end_points_xy.greeny;
      if ( blue_x )
        *blue_x = info_ptr->colorspace.end_points_xy.bluex;
      if ( blue_y )
        *blue_y = info_ptr->colorspace.end_points_xy.bluey;
      return 4;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
