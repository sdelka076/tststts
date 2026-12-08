//
// Group: png_get_sCAL_fixed
// Total functions: 1
//

//----- (0000000000AEDE40) ----------------------------------------------------
png_uint_32 __fastcall _png_get_sCAL_fixed(
        png_const_structrp png_ptr,
        png_const_inforp info_ptr,
        int *unit,
        png_fixed_point *width,
        png_fixed_point *height)
{
  png_uint_32 result; // w0
  double v10; // d0
  double v11; // d0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->valid & 0x4000) != 0 )
    {
      *unit = info_ptr->scal_unit;
      v10 = __atof(info_ptr->scal_s_width);
      *width = __png_fixed(png_ptr, v10, "sCAL width");
      v11 = __atof(info_ptr->scal_s_height);
      *height = __png_fixed(png_ptr, v11, "sCAL height");
      return 0x4000;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
