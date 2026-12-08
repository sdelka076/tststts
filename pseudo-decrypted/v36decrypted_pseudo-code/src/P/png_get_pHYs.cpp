//
// Group: png_get_pHYs
// Total functions: 1
//

//----- (0000000000AEDF80) ----------------------------------------------------
png_uint_32 __fastcall _png_get_pHYs(
        png_const_structrp png_ptr,
        png_const_inforp info_ptr,
        png_uint_32 *res_x,
        png_uint_32 *res_y,
        int *unit_type)
{
  png_uint_32 result; // w0

  result = 0;
  if ( png_ptr && info_ptr )
  {
    if ( (info_ptr->valid & 0x80) == 0 )
      return 0;
    if ( res_x )
    {
      result = 128;
      *res_x = info_ptr->x_pixels_per_unit;
      if ( !res_y )
        goto LABEL_8;
    }
    else
    {
      result = 0;
      if ( !res_y )
      {
LABEL_8:
        if ( unit_type )
        {
          result = 128;
          *unit_type = info_ptr->phys_unit_type;
        }
        return result;
      }
    }
    result = 128;
    *res_y = info_ptr->y_pixels_per_unit;
    goto LABEL_8;
  }
  return result;
}
