//
// Group: png_get_pixels_per_meter
// Total functions: 1
//

//----- (0000000000AED2AC) ----------------------------------------------------
png_uint_32 __fastcall _png_get_pixels_per_meter(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_uint_32 result; // w0

  if ( !png_ptr )
    return 0;
  if ( !info_ptr )
    return 0;
  if ( (info_ptr->valid & 0x80) == 0 )
    return 0;
  if ( info_ptr->phys_unit_type != 1 )
    return 0;
  result = info_ptr->x_pixels_per_unit;
  if ( result != info_ptr->y_pixels_per_unit )
    return 0;
  return result;
}
