//
// Group: png_get_pHYs_dpi
// Total functions: 1
//

//----- (0000000000AED714) ----------------------------------------------------
png_uint_32 __fastcall _png_get_pHYs_dpi(
        png_const_structrp png_ptr,
        png_const_inforp info_ptr,
        png_uint_32 *res_x,
        png_uint_32 *res_y,
        int *unit_type)
{
  double v5; // d1
  png_uint_32 result; // w0
  int phys_unit_type; // w8

  result = 0;
  if ( !png_ptr || !info_ptr )
    return result;
  if ( (info_ptr->valid & 0x80) == 0 )
    return 0;
  if ( res_x )
  {
    result = 128;
    *res_x = info_ptr->x_pixels_per_unit;
    if ( !res_y )
      goto LABEL_8;
    goto LABEL_7;
  }
  result = 0;
  if ( res_y )
  {
LABEL_7:
    result = 128;
    *res_y = info_ptr->y_pixels_per_unit;
  }
LABEL_8:
  if ( unit_type )
  {
    phys_unit_type = info_ptr->phys_unit_type;
    *unit_type = phys_unit_type;
    if ( phys_unit_type == 1 )
    {
      if ( res_x )
      {
        LODWORD(v5) = *res_x;
        v5 = *&v5 * 0.0254 + 0.5;
        *res_x = v5;
      }
      if ( res_y )
      {
        LODWORD(v5) = *res_y;
        *res_y = (*&v5 * 0.0254 + 0.5);
      }
    }
    return 128;
  }
  return result;
}
// AED77C: variable 'v5' is possibly undefined
