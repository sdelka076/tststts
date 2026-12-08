//
// Group: png_get_sCAL
// Total functions: 1
//

//----- (0000000000AEDED0) ----------------------------------------------------
png_uint_32 __fastcall _png_get_sCAL(
        png_const_structrp png_ptr,
        png_const_inforp info_ptr,
        int *unit,
        double *width,
        double *height)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->valid & 0x4000) != 0 )
    {
      *unit = info_ptr->scal_unit;
      *width = __atof(info_ptr->scal_s_width);
      *height = __atof(info_ptr->scal_s_height);
      return 0x4000;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
