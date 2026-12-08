//
// Group: png_xy_from_XYZ
// Total functions: 1
//

//----- (0000000000AECE08) ----------------------------------------------------
int __fastcall _png_xy_from_XYZ(png_xy *xy, const png_XYZ *XYZ)
{
  int red_X; // w8
  int v3; // w9
  double v4; // d1
  double v5; // d2
  int v6; // w8
  int red_Y; // w8
  double v8; // d1
  png_fixed_point green_X; // w8
  int v10; // w12
  png_fixed_point v11; // w10
  png_fixed_point v12; // w11
  double v13; // d1
  double v14; // d2
  int green_Y; // w8
  double v16; // d1
  png_fixed_point blue_X; // w8
  int v18; // w15
  png_fixed_point v19; // w13
  png_fixed_point v20; // w14
  double v21; // d1
  double v22; // d2
  int blue_Y; // w8
  double v24; // d1
  int v25; // w12
  double v26; // d1
  png_fixed_point v27; // w8
  double v28; // d2
  int v29; // w9
  double v30; // d0

  red_X = XYZ->red_X;
  v3 = XYZ->red_Y + XYZ->red_X + XYZ->red_Z;
  if ( !v3 )
    return 1;
  v4 = v3;
  if ( red_X )
  {
    v5 = floor(red_X * 100000.0 / v4 + 0.5);
    v6 = 1;
    if ( v5 > 2147483650.0 || v5 < -2147483650.0 )
      return v6;
    red_X = v5;
  }
  xy->redx = red_X;
  red_Y = XYZ->red_Y;
  if ( red_Y )
  {
    v8 = floor(red_Y * 100000.0 / v4 + 0.5);
    v6 = 1;
    if ( v8 > 2147483650.0 || v8 < -2147483650.0 )
      return v6;
    red_Y = v8;
  }
  xy->redy = red_Y;
  green_X = XYZ->green_X;
  v10 = XYZ->green_Y + green_X + XYZ->green_Z;
  if ( !v10 )
    return 1;
  v12 = XYZ->red_X;
  v11 = XYZ->red_Y;
  v13 = v10;
  if ( green_X )
  {
    v14 = floor(green_X * 100000.0 / v13 + 0.5);
    v6 = 1;
    if ( v14 > 2147483650.0 || v14 < -2147483650.0 )
      return v6;
    green_X = v14;
  }
  xy->greenx = green_X;
  green_Y = XYZ->green_Y;
  if ( green_Y )
  {
    v16 = floor(green_Y * 100000.0 / v13 + 0.5);
    v6 = 1;
    if ( v16 > 2147483650.0 || v16 < -2147483650.0 )
      return v6;
    green_Y = v16;
  }
  xy->greeny = green_Y;
  blue_X = XYZ->blue_X;
  v18 = XYZ->blue_Y + blue_X + XYZ->blue_Z;
  if ( !v18 )
    return 1;
  v20 = XYZ->green_X;
  v19 = XYZ->green_Y;
  v21 = v18;
  if ( blue_X )
  {
    v22 = floor(blue_X * 100000.0 / v21 + 0.5);
    v6 = 1;
    if ( v22 > 2147483650.0 || v22 < -2147483650.0 )
      return v6;
    blue_X = v22;
  }
  xy->bluex = blue_X;
  blue_Y = XYZ->blue_Y;
  if ( blue_Y )
  {
    v24 = floor(blue_Y * 100000.0 / v21 + 0.5);
    v6 = 1;
    if ( v24 > 2147483650.0 || v24 < -2147483650.0 )
      return v6;
    blue_Y = v24;
  }
  v25 = v10 + v3 + v18;
  xy->bluey = blue_Y;
  if ( !v25 )
    return 1;
  v26 = v25;
  v27 = v20 + v12 + XYZ->blue_X;
  if ( v27 )
  {
    v28 = floor(v27 * 100000.0 / v26 + 0.5);
    v6 = 1;
    if ( v28 <= 2147483650.0 && v28 >= -2147483650.0 )
    {
      v27 = v28;
      goto LABEL_33;
    }
    return v6;
  }
LABEL_33:
  v29 = v19 + v11 + XYZ->blue_Y;
  xy->whitex = v27;
  if ( v29 )
  {
    v30 = floor(v29 * 100000.0 / v26 + 0.5);
    v6 = 1;
    if ( v30 <= 2147483650.0 && v30 >= -2147483650.0 )
    {
      v6 = 0;
      xy->whitey = v30;
    }
    return v6;
  }
  xy->whitey = 0;
  return 0;
}
