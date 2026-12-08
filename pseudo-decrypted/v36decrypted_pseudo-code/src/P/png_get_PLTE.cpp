//
// Group: png_get_PLTE
// Total functions: 1
//

//----- (0000000000AEDFE0) ----------------------------------------------------
png_uint_32 __fastcall _png_get_PLTE(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_colorp *palette,
        int *num_palette)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      result = 0;
      if ( palette )
      {
        if ( (info_ptr->valid & 8) != 0 )
        {
          *palette = info_ptr->palette;
          *num_palette = info_ptr->num_palette;
          return 8;
        }
      }
    }
  }
  return result;
}
