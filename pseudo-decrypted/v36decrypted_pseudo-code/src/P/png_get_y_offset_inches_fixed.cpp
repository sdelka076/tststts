//
// Group: png_get_y_offset_inches_fixed
// Total functions: 1
//

//----- (0000000000AED658) ----------------------------------------------------
png_fixed_point __fastcall _png_get_y_offset_inches_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_fixed_point y_offset; // w1

  y_offset = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->valid & 0x100) != 0 && info_ptr->offset_unit_type == 1 )
      y_offset = info_ptr->y_offset;
    else
      y_offset = 0;
  }
  return __png_muldiv_warn(png_ptr, y_offset, 500, 127);
}
