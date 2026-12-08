//
// Group: png_get_image_height
// Total functions: 1
//

//----- (0000000000AED1B4) ----------------------------------------------------
png_uint_32 __fastcall _png_get_image_height(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
      return info_ptr->height;
  }
  return result;
}
