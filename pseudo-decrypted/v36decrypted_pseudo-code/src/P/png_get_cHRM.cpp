//
// Group: png_get_cHRM
// Total functions: 1
//

//----- (0000000000AED820) ----------------------------------------------------
png_uint_32 __fastcall _png_get_cHRM(
        png_const_structrp png_ptr,
        png_const_inforp info_ptr,
        double *white_x,
        double *white_y,
        double *red_x,
        double *red_y,
        double *green_x,
        double *green_y,
        double *blue_x,
        double *blue_y)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->colorspace.flags & 2) != 0 )
    {
      if ( white_x )
        *white_x = info_ptr->colorspace.end_points_xy.whitex * 0.00001;
      if ( white_y )
        *white_y = info_ptr->colorspace.end_points_xy.whitey * 0.00001;
      if ( red_x )
        *red_x = info_ptr->colorspace.end_points_xy.redx * 0.00001;
      if ( red_y )
        *red_y = info_ptr->colorspace.end_points_xy.redy * 0.00001;
      if ( green_x )
        *green_x = info_ptr->colorspace.end_points_xy.greenx * 0.00001;
      if ( green_y )
        *green_y = info_ptr->colorspace.end_points_xy.greeny * 0.00001;
      if ( blue_x )
        *blue_x = info_ptr->colorspace.end_points_xy.bluex * 0.00001;
      if ( blue_y )
        *blue_y = info_ptr->colorspace.end_points_xy.bluey * 0.00001;
      return 4;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
