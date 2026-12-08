//
// Group: png_get_cHRM_XYZ_fixed
// Total functions: 1
//

//----- (0000000000AEDA68) ----------------------------------------------------
png_uint_32 __fastcall _png_get_cHRM_XYZ_fixed(
        png_const_structrp png_ptr,
        png_const_inforp info_ptr,
        png_fixed_point *int_red_X,
        png_fixed_point *int_red_Y,
        png_fixed_point *int_red_Z,
        png_fixed_point *int_green_X,
        png_fixed_point *int_green_Y,
        png_fixed_point *int_green_Z,
        png_fixed_point *int_blue_X,
        png_fixed_point *int_blue_Y,
        png_fixed_point *int_blue_Z)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->colorspace.flags & 2) != 0 )
    {
      if ( int_red_X )
        *int_red_X = info_ptr->colorspace.end_points_XYZ.red_X;
      if ( int_red_Y )
        *int_red_Y = info_ptr->colorspace.end_points_XYZ.red_Y;
      if ( int_red_Z )
        *int_red_Z = info_ptr->colorspace.end_points_XYZ.red_Z;
      if ( int_green_X )
        *int_green_X = info_ptr->colorspace.end_points_XYZ.green_X;
      if ( int_green_Y )
        *int_green_Y = info_ptr->colorspace.end_points_XYZ.green_Y;
      if ( int_green_Z )
        *int_green_Z = info_ptr->colorspace.end_points_XYZ.green_Z;
      if ( int_blue_X )
        *int_blue_X = info_ptr->colorspace.end_points_XYZ.blue_X;
      if ( int_blue_Y )
        *int_blue_Y = info_ptr->colorspace.end_points_XYZ.blue_Y;
      if ( int_blue_Z )
        *int_blue_Z = info_ptr->colorspace.end_points_XYZ.blue_Z;
      return 4;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
