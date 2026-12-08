//
// Group: png_get_x_offset_inches_fixed
// Total functions: 1
//

//----- (0000000000AED61C) ----------------------------------------------------
png_fixed_point __fastcall _png_get_x_offset_inches_fixed(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  png_fixed_point x_offset; // w1

  x_offset = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->valid & 0x100) != 0 && info_ptr->offset_unit_type == 1 )
      x_offset = info_ptr->x_offset;
    else
      x_offset = 0;
  }
  return __png_muldiv_warn(png_ptr, x_offset, 500, 127);
}
