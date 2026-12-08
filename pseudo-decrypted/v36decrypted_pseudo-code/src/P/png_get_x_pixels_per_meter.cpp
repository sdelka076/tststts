//
// Group: png_get_x_pixels_per_meter
// Total functions: 1
//

//----- (0000000000AED244) ----------------------------------------------------
png_uint_32 __fastcall _png_get_x_pixels_per_meter(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->valid & 0x80) != 0 && info_ptr->phys_unit_type == 1 )
      return info_ptr->x_pixels_per_unit;
    else
      return 0;
  }
  return result;
}
