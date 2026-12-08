//
// Group: png_get_pixel_aspect_ratio
// Total functions: 1
//

//----- (0000000000AED2DC) ----------------------------------------------------
float __fastcall _png_get_pixel_aspect_ratio(png_const_structrp png_ptr, png_const_inforp info_ptr)
{
  float result; // s0
  png_uint_32 x_pixels_per_unit; // w8

  result = 0.0;
  if ( png_ptr && info_ptr && (info_ptr->valid & 0x80) != 0 )
  {
    x_pixels_per_unit = info_ptr->x_pixels_per_unit;
    if ( x_pixels_per_unit )
      return info_ptr->y_pixels_per_unit / x_pixels_per_unit;
  }
  return result;
}
