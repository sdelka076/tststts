//
// Group: png_get_y_offset_pixels
// Total functions: 1
//

//----- (0000000000AED434) ----------------------------------------------------
png_int_32 __fastcall _png_get_y_offset_pixels(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_int_32 result; // w0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->valid & 0x100) != 0 )
    {
      if ( info_ptr->offset_unit_type )
        return 0;
      else
        return info_ptr->y_offset;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
