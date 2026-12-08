//
// Group: png_colorspace_set_chromaticities
// Total functions: 2
//

//----- (000000000017DF10) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_colorspace_set_chromaticities(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        const png_xy *xy,
        int preferred)
{
  return _png_colorspace_set_chromaticities(png_ptr, colorspace, xy, preferred);
}

//----- (0000000000AE9244) ----------------------------------------------------
int __fastcall _png_colorspace_set_chromaticities(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        const png_xy *xy,
        int preferred)
{
  int v8; // w0
  png_uint_16 flags; // w23
  __int128 v10; // q0
  png_fixed_point blue_Z; // w8
  __int128 v12; // q2
  __int128 v13; // q3
  int v14; // w0
  png_uint_16 v15; // w8
  const char *v17; // x1
  png_uint_16 v18; // w8
  png_XYZ XYZ; // [xsp+8h] [xbp-58h] BYREF

  v8 = _png_colorspace_check_xy(&XYZ, xy);
  if ( v8 == 1 )
  {
    v17 = "invalid chromaticities";
    v18 = colorspace->flags | 0x8000;
LABEL_12:
    colorspace->flags = v18;
    __png_benign_error(png_ptr, v17);
    return 0;
  }
  if ( v8 )
  {
    colorspace->flags |= 0x8000u;
    __png_error(png_ptr, "internal error checking chromaticities");
  }
  flags = colorspace->flags;
  if ( (flags & 0x8000) != 0 )
    return 0;
  if ( preferred > 1 || (flags & 2) == 0 )
    goto LABEL_8;
  if ( !_png_colorspace_endpoints_match(xy, &colorspace->end_points_xy, 100) )
  {
    v18 = flags | 0x8000;
    v17 = "inconsistent chromaticities";
    goto LABEL_12;
  }
  if ( !preferred )
    return 1;
LABEL_8:
  v10 = *&xy->redx;
  blue_Z = XYZ.blue_Z;
  v12 = *&XYZ.green_Y;
  v13 = *&XYZ.red_X;
  *&colorspace->end_points_xy.bluex = *&xy->bluex;
  *&colorspace->end_points_xy.redx = v10;
  colorspace->end_points_XYZ.blue_Z = blue_Z;
  *&colorspace->end_points_XYZ.green_Y = v12;
  *&colorspace->end_points_XYZ.red_X = v13;
  v14 = _png_colorspace_endpoints_match(xy, &sRGB_xy, 1000);
  v15 = flags & 0xFFBD | 2;
  if ( v14 )
    v15 = flags | 0x42;
  colorspace->flags = v15;
  return 2;
}
