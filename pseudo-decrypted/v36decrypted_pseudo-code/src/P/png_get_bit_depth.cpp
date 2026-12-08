//
// Group: png_get_bit_depth
// Total functions: 1
//

//----- (0000000000AED1CC) ----------------------------------------------------
png_byte __fastcall _png_get_bit_depth(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_byte result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
      return info_ptr->bit_depth;
  }
  return result;
}
