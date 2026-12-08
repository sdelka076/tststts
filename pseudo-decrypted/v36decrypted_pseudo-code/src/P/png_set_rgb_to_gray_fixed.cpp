//
// Group: png_set_rgb_to_gray_fixed
// Total functions: 2
//

//----- (0000000000182790) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_set_rgb_to_gray_fixed(
        png_structrp png_ptr,
        int error_action,
        png_fixed_point red,
        png_fixed_point green)
{
  _png_set_rgb_to_gray_fixed(png_ptr, error_action, red, green);
}

//----- (0000000000AFB9A4) ----------------------------------------------------
void __fastcall _png_set_rgb_to_gray_fixed(
        png_structrp png_ptr,
        int error_action,
        png_fixed_point red,
        png_fixed_point green)
{
  png_uint_32 flags; // w8
  const char *v6; // x1
  png_uint_32 v7; // w8
  int color_type; // w9

  if ( png_ptr )
  {
    flags = png_ptr->flags;
    if ( (flags & 0x40) != 0 )
    {
      v6 = "invalid after png_start_read_image or png_read_update_info";
      goto LABEL_6;
    }
    if ( (png_ptr->mode & 1) == 0 )
    {
      v6 = "invalid before the PNG header has been read";
LABEL_6:
      __png_app_error(png_ptr, v6);
      return;
    }
    png_ptr->flags = flags | 0x4000;
    if ( error_action == 3 )
    {
      v7 = png_ptr->transformations | 0x200000;
    }
    else if ( error_action == 2 )
    {
      v7 = png_ptr->transformations | 0x400000;
    }
    else
    {
      if ( error_action != 1 )
        __png_error(png_ptr, "invalid error action to rgb_to_gray");
      v7 = png_ptr->transformations | 0x600000;
    }
    color_type = png_ptr->color_type;
    png_ptr->transformations = v7;
    if ( color_type == 3 )
      png_ptr->transformations = v7 | 0x1000;
    if ( (green | red) < 0 || green + red >= 100001 )
    {
      if ( ((green | red) & 0x80000000) == 0 )
        __png_app_warning(png_ptr, "ignoring out of range rgb_to_gray coefficients");
      if ( !png_ptr->rgb_to_gray_red_coeff && !png_ptr->rgb_to_gray_green_coeff )
        *&png_ptr->rgb_to_gray_red_coeff = 1535777592;
    }
    else
    {
      png_ptr->rgb_to_gray_red_coeff = (red << 15) / 0x186A0u;
      png_ptr->rgb_to_gray_green_coeff = (green << 15) / 0x186A0u;
      png_ptr->rgb_to_gray_coefficients_set = 1;
    }
  }
}
