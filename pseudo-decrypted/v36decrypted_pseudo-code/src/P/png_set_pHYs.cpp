//
// Group: png_set_pHYs
// Total functions: 2
//

//----- (0000000000181FF0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_pHYs(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_uint_32 res_x,
        png_uint_32 res_y,
        int unit_type)
{
  _png_set_pHYs(png_ptr, info_ptr, res_x, res_y, unit_type);
}

//----- (0000000000B0237C) ----------------------------------------------------
void __fastcall _png_set_pHYs(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_uint_32 res_x,
        png_uint_32 res_y,
        int unit_type)
{
  png_uint_32 valid; // w8

  if ( png_ptr )
  {
    if ( info_ptr )
    {
      valid = info_ptr->valid;
      info_ptr->x_pixels_per_unit = res_x;
      info_ptr->y_pixels_per_unit = res_y;
      info_ptr->phys_unit_type = unit_type;
      info_ptr->valid = valid | 0x80;
    }
  }
}
