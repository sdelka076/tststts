//
// Group: png_get_y_offset_inches
// Total functions: 1
//

//----- (0000000000AED6D4) ----------------------------------------------------
float __fastcall _png_get_y_offset_inches(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  float result; // s0

  result = 0.0;
  if ( png_ptr && info_ptr && (info_ptr->valid & 0x100) != 0 && info_ptr->offset_unit_type == 1 )
    return info_ptr->y_offset * 0.00003937;
  return result;
}
