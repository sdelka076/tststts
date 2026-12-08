//
// Group: png_get_compression_type
// Total functions: 1
//

//----- (0000000000AED22C) ----------------------------------------------------
png_byte __fastcall _png_get_compression_type(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_byte result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
      return info_ptr->compression_type;
  }
  return result;
}
