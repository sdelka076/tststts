//
// Group: png_get_gAMA
// Total functions: 1
//

//----- (0000000000AEDBC8) ----------------------------------------------------
png_uint_32 __fastcall _png_get_gAMA(png_const_structrp png_ptr, png_const_inforp info_ptr, double *file_gamma)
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
          *file_gamma = info_ptr->colorspace.gamma * 0.00001;
          return 1;
        }
      }
    }
  }
  return result;
}
