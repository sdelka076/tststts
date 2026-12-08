//
// Group: png_get_sRGB
// Total functions: 1
//

//----- (0000000000AEDC0C) ----------------------------------------------------
png_uint_32 __fastcall _png_get_sRGB(png_const_structrp png_ptr, png_const_inforp info_ptr, int *file_srgb_intent)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      result = 0;
      if ( file_srgb_intent )
      {
        if ( (info_ptr->valid & 0x800) != 0 )
        {
          *file_srgb_intent = info_ptr->colorspace.rendering_intent;
          return 2048;
        }
      }
    }
  }
  return result;
}
