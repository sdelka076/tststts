//
// Group: png_colorspace_set_endpoints
// Total functions: 2
//

//----- (000000000017E540) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_colorspace_set_endpoints(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        const png_XYZ *XYZ_in,
        int preferred)
{
  return _png_colorspace_set_endpoints(png_ptr, colorspace, XYZ_in, preferred);
}

//----- (0000000000AE9B04) ----------------------------------------------------
int __fastcall _png_colorspace_set_endpoints(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        const png_XYZ *XYZ_in,
        int preferred)
{
  __int128 v6; // q1
  png_fixed_point blue_Z; // w8
  int red_Y; // w15
  int green_Y; // w12
  int blue_Y; // w9
  int red_X; // w16
  int green_X; // w13
  int blue_X; // w10
  int red_Z; // w14
  int green_Z; // w11
  int v16; // w8
  int v17; // w17
  int v19; // w0
  png_uint_16 flags; // w23
  __int128 v21; // q1
  png_fixed_point v22; // w8
  __int128 v23; // q2
  __int128 v24; // q3
  int v25; // w0
  png_uint_16 v26; // w8
  double v28; // d0
  double v29; // d2
  double v30; // d2
  double v31; // d2
  double v32; // d2
  double v33; // d2
  double v34; // d2
  double v35; // d2
  double v36; // d2
  double v37; // d0
  const char *v38; // x1
  png_uint_16 v39; // w8
  png_xy v40; // [xsp+0h] [xbp-B0h] BYREF
  png_XYZ v41; // [xsp+20h] [xbp-90h] BYREF
  png_XYZ XYZ; // [xsp+50h] [xbp-60h] BYREF
  __int64 v43; // [xsp+78h] [xbp-38h]

  v43 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v6 = *&XYZ_in->green_Y;
  blue_Z = XYZ_in->blue_Z;
  *&XYZ.red_X = *&XYZ_in->red_X;
  *&XYZ.green_Y = v6;
  red_Y = XYZ.red_Y;
  XYZ.blue_Z = blue_Z;
  if ( XYZ.red_Y < 0 )
    goto LABEL_63;
  green_Y = XYZ.green_Y;
  if ( XYZ.green_Y < 0 )
    goto LABEL_63;
  blue_Y = XYZ.blue_Y;
  if ( XYZ.blue_Y < 0 )
    goto LABEL_63;
  red_X = XYZ.red_X;
  if ( XYZ.red_X < 0 )
    goto LABEL_63;
  green_X = XYZ.green_X;
  if ( XYZ.green_X < 0 )
    goto LABEL_63;
  blue_X = XYZ.blue_X;
  if ( XYZ.blue_X < 0 )
    goto LABEL_63;
  red_Z = XYZ.red_Z;
  if ( XYZ.red_Z < 0 )
    goto LABEL_63;
  green_Z = XYZ.green_Z;
  if ( XYZ.green_Z < 0 )
    goto LABEL_63;
  if ( 0x7FFFFFFF - XYZ.red_Y < XYZ.green_X )
    goto LABEL_63;
  v16 = XYZ.blue_Z;
  if ( XYZ.blue_Z < 0 )
    goto LABEL_63;
  if ( 0x7FFFFFFF - (XYZ.green_Y + XYZ.red_Y) < XYZ.blue_X )
    goto LABEL_63;
  v17 = XYZ.blue_Y + XYZ.green_Y + XYZ.red_Y;
  if ( !v17 )
    goto LABEL_63;
  if ( v17 == 100000 )
    goto LABEL_14;
  v28 = v17;
  if ( XYZ.red_X )
  {
    v29 = floor(XYZ.red_X * 100000.0 / v28 + 0.5);
    if ( v29 > 2147483650.0 || v29 < -2147483650.0 )
      goto LABEL_63;
    red_X = v29;
  }
  XYZ.red_X = red_X;
  if ( XYZ.red_Y )
  {
    v30 = floor(XYZ.red_Y * 100000.0 / v28 + 0.5);
    if ( v30 > 2147483650.0 || v30 < -2147483650.0 )
      goto LABEL_63;
    red_Y = v30;
  }
  XYZ.red_Y = red_Y;
  if ( XYZ.red_Z )
  {
    v31 = floor(XYZ.red_Z * 100000.0 / v28 + 0.5);
    if ( v31 > 2147483650.0 || v31 < -2147483650.0 )
      goto LABEL_63;
    red_Z = v31;
  }
  XYZ.red_Z = red_Z;
  if ( XYZ.green_X )
  {
    v32 = floor(XYZ.green_X * 100000.0 / v28 + 0.5);
    if ( v32 > 2147483650.0 || v32 < -2147483650.0 )
      goto LABEL_63;
    green_X = v32;
  }
  XYZ.green_X = green_X;
  if ( XYZ.green_Y )
  {
    v33 = floor(XYZ.green_Y * 100000.0 / v28 + 0.5);
    if ( v33 > 2147483650.0 || v33 < -2147483650.0 )
      goto LABEL_63;
    green_Y = v33;
  }
  XYZ.green_Y = green_Y;
  if ( XYZ.green_Z )
  {
    v34 = floor(XYZ.green_Z * 100000.0 / v28 + 0.5);
    if ( v34 > 2147483650.0 || v34 < -2147483650.0 )
      goto LABEL_63;
    green_Z = v34;
  }
  XYZ.green_Z = green_Z;
  if ( XYZ.blue_X )
  {
    v35 = floor(XYZ.blue_X * 100000.0 / v28 + 0.5);
    if ( v35 > 2147483650.0 || v35 < -2147483650.0 )
      goto LABEL_63;
    blue_X = v35;
  }
  XYZ.blue_X = blue_X;
  if ( XYZ.blue_Y )
  {
    v36 = floor(XYZ.blue_Y * 100000.0 / v28 + 0.5);
    if ( v36 > 2147483650.0 || v36 < -2147483650.0 )
      goto LABEL_63;
    blue_Y = v36;
  }
  XYZ.blue_Y = blue_Y;
  if ( XYZ.blue_Z )
  {
    v37 = floor(XYZ.blue_Z * 100000.0 / v28 + 0.5);
    if ( v37 <= 2147483650.0 && v37 >= -2147483650.0 )
    {
      v16 = v37;
      goto LABEL_62;
    }
LABEL_63:
    v38 = "invalid end points";
    v39 = colorspace->flags | 0x8000;
LABEL_64:
    colorspace->flags = v39;
    __png_benign_error(png_ptr, v38);
    return 0;
  }
LABEL_62:
  XYZ.blue_Z = v16;
LABEL_14:
  v19 = _png_xy_from_XYZ(&v40, &XYZ);
  if ( !v19 )
  {
    v41 = XYZ;
    v19 = _png_colorspace_check_xy(&v41, &v40);
  }
  if ( v19 == 1 )
    goto LABEL_63;
  if ( v19 )
  {
    colorspace->flags |= 0x8000u;
    __png_error(png_ptr, "internal error checking chromaticities");
  }
  flags = colorspace->flags;
  if ( (flags & 0x8000) != 0 )
    return 0;
  if ( preferred > 1 || (flags & 2) == 0 )
    goto LABEL_23;
  if ( !_png_colorspace_endpoints_match(&v40, &colorspace->end_points_xy, 100) )
  {
    v39 = flags | 0x8000;
    v38 = "inconsistent chromaticities";
    goto LABEL_64;
  }
  if ( !preferred )
    return 1;
LABEL_23:
  v21 = *&v40.redx;
  v22 = XYZ.blue_Z;
  v24 = *&XYZ.red_X;
  v23 = *&XYZ.green_Y;
  *&colorspace->end_points_xy.bluex = *&v40.bluex;
  *&colorspace->end_points_xy.redx = v21;
  colorspace->end_points_XYZ.blue_Z = v22;
  *&colorspace->end_points_XYZ.green_Y = v23;
  *&colorspace->end_points_XYZ.red_X = v24;
  v25 = _png_colorspace_endpoints_match(&v40, &sRGB_xy, 1000);
  v26 = flags & 0xFFBD | 2;
  if ( v25 )
    v26 = flags | 0x42;
  colorspace->flags = v26;
  return 2;
}
