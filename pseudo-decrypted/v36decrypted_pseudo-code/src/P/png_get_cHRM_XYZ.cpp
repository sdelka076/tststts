//
// Group: png_get_cHRM_XYZ
// Total functions: 1
//

//----- (0000000000AED934) ----------------------------------------------------
png_uint_32 __fastcall _png_get_cHRM_XYZ(
        png_const_structrp png_ptr,
        png_const_inforp info_ptr,
        double *red_X,
        double *red_Y,
        double *red_Z,
        double *green_X,
        double *green_Y,
        double *green_Z,
        double *blue_X,
        double *blue_Y,
        double *blue_Z)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->colorspace.flags & 2) != 0 )
    {
      if ( red_X )
        *red_X = info_ptr->colorspace.end_points_XYZ.red_X * 0.00001;
      if ( red_Y )
        *red_Y = info_ptr->colorspace.end_points_XYZ.red_Y * 0.00001;
      if ( red_Z )
        *red_Z = info_ptr->colorspace.end_points_XYZ.red_Z * 0.00001;
      if ( green_X )
        *green_X = info_ptr->colorspace.end_points_XYZ.green_X * 0.00001;
      if ( green_Y )
        *green_Y = info_ptr->colorspace.end_points_XYZ.green_Y * 0.00001;
      if ( green_Z )
        *green_Z = info_ptr->colorspace.end_points_XYZ.green_Z * 0.00001;
      if ( blue_X )
        *blue_X = info_ptr->colorspace.end_points_XYZ.blue_X * 0.00001;
      if ( blue_Y )
        *blue_Y = info_ptr->colorspace.end_points_XYZ.blue_Y * 0.00001;
      if ( blue_Z )
        *blue_Z = info_ptr->colorspace.end_points_XYZ.blue_Z * 0.00001;
      return 4;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
