//
// Group: png_get_image_width
// Total functions: 1
//

//----- (0000000000AED19C) ----------------------------------------------------
png_uint_32 __fastcall _png_get_image_width(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
      return info_ptr->width;
  }
  return result;
}
