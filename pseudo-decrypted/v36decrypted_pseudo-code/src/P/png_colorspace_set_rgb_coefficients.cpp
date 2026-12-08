//
// Group: png_colorspace_set_rgb_coefficients
// Total functions: 2
//

//----- (0000000000180EF0) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_colorspace_set_rgb_coefficients(png_structrp png_ptr)
{
  _png_colorspace_set_rgb_coefficients(png_ptr);
}

//----- (0000000000AEACB0) ----------------------------------------------------
void __fastcall _png_colorspace_set_rgb_coefficients(png_structrp png_ptr)
{
  png_fixed_point red_Y; // w8
  png_fixed_point green_Y; // w9
  png_fixed_point blue_Y; // w10
  int v4; // w11
  double v5; // d0
  double v6; // d2
  double v7; // d2
  double v8; // d0
  int v9; // w11
  int v10; // w11

  if ( png_ptr->rgb_to_gray_coefficients_set || (png_ptr->colorspace.flags & 2) == 0 )
    return;
  red_Y = png_ptr->colorspace.end_points_XYZ.red_Y;
  if ( red_Y < 0 )
    goto LABEL_36;
  green_Y = png_ptr->colorspace.end_points_XYZ.green_Y;
  blue_Y = png_ptr->colorspace.end_points_XYZ.blue_Y;
  v4 = green_Y + red_Y + blue_Y;
  if ( v4 < 1 )
    goto LABEL_36;
  v5 = v4;
  if ( red_Y )
  {
    v6 = floor(red_Y * 32768.0 / v5 + 0.5);
    if ( v6 > 2147483650.0 || v6 < -2147483650.0 )
      goto LABEL_36;
    red_Y = v6;
  }
  if ( green_Y < 0 || red_Y > 0x8000 )
    goto LABEL_36;
  if ( green_Y )
  {
    v7 = floor(green_Y * 32768.0 / v5 + 0.5);
    if ( v7 > 2147483650.0 || v7 < -2147483650.0 )
      goto LABEL_36;
    green_Y = v7;
  }
  if ( blue_Y < 0
    || green_Y > 0x8000
    || blue_Y
    && ((v8 = floor(blue_Y * 32768.0 / v5 + 0.5), v8 > 2147483650.0) || v8 < -2147483650.0 || (blue_Y = v8, v8 > 0x8000))
    || (v9 = green_Y + red_Y + blue_Y, v9 > 32769) )
  {
LABEL_36:
    __png_error(png_ptr, "internal error handling cHRM->XYZ");
  }
  if ( v9 == 32769 )
    v10 = -1;
  else
    v10 = v9 < 0x8000;
  if ( v10 )
  {
    if ( green_Y < red_Y || green_Y < blue_Y )
    {
      if ( red_Y < green_Y || red_Y < blue_Y )
        blue_Y += v10;
      else
        red_Y += v10;
    }
    else
    {
      green_Y += v10;
    }
  }
  if ( green_Y + red_Y + blue_Y != 0x8000 )
    __png_error(png_ptr, "internal error handling cHRM coefficients");
  png_ptr->rgb_to_gray_red_coeff = red_Y;
  png_ptr->rgb_to_gray_green_coeff = green_Y;
}
