//
// Group: png_get_gAMA_fixed
// Total functions: 1
//

//----- (0000000000AEDB98) ----------------------------------------------------
png_uint_32 __fastcall _png_get_gAMA_fixed(
        png_const_structrp png_ptr,
        png_const_inforp info_ptr,
        png_fixed_point *file_gamma)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      result = 0;
      if ( file_gamma )
      {
        if ( (info_ptr->colorspace.flags & 1) != 0 )
        {
          *file_gamma = info_ptr->colorspace.gamma;
          return 1;
        }
      }
    }
  }
  return result;
}
