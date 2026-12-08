//
// Group: png_get_x_offset_microns
// Total functions: 1
//

//----- (0000000000AED394) ----------------------------------------------------
png_int_32 __fastcall _png_get_x_offset_microns(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_int_32 result; // w0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->valid & 0x100) != 0 && info_ptr->offset_unit_type == 1 )
      return info_ptr->x_offset;
    else
      return 0;
  }
  return result;
}
