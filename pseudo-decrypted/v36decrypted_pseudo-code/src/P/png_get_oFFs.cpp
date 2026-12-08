//
// Group: png_get_oFFs
// Total functions: 1
//

//----- (0000000000AEDD7C) ----------------------------------------------------
png_uint_32 __fastcall _png_get_oFFs(
        png_const_structrp png_ptr,
        png_const_inforp info_ptr,
        png_int_32 *offset_x,
        png_int_32 *offset_y,
        int *unit_type)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr )
  {
    if ( info_ptr )
    {
      result = 0;
      if ( unit_type )
      {
        if ( offset_y && offset_x && (info_ptr->valid & 0x100) != 0 )
        {
          *offset_x = info_ptr->x_offset;
          *offset_y = info_ptr->y_offset;
          *unit_type = info_ptr->offset_unit_type;
          return 256;
        }
      }
    }
  }
  return result;
}
