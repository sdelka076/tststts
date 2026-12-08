//
// Group: png_set_oFFs
// Total functions: 2
//

//----- (0000000000182A40) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_oFFs(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_int_32 offset_x,
        png_int_32 offset_y,
        int unit_type)
{
  _png_set_oFFs(png_ptr, info_ptr, offset_x, offset_y, unit_type);
}

//----- (0000000000B01DA8) ----------------------------------------------------
void __fastcall _png_set_oFFs(
        png_const_structrp png_ptr,
        png_inforp info_ptr,
        png_int_32 offset_x,
        png_int_32 offset_y,
        int unit_type)
{
  png_uint_32 valid; // w8

  if ( png_ptr )
  {
    if ( info_ptr )
    {
      valid = info_ptr->valid;
      info_ptr->x_offset = offset_x;
      info_ptr->y_offset = offset_y;
      info_ptr->offset_unit_type = unit_type;
      info_ptr->valid = valid | 0x100;
    }
  }
}
