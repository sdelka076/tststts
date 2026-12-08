//
// Group: png_colorspace_set_sRGB
// Total functions: 2
//

//----- (0000000000182200) ----------------------------------------------------
// attributes: thunk
int __fastcall __png_colorspace_set_sRGB(png_const_structrp png_ptr, png_colorspacerp colorspace, int intent)
{
  return _png_colorspace_set_sRGB(png_ptr, colorspace, intent);
}

//----- (0000000000AE9FE0) ----------------------------------------------------
int __fastcall _png_colorspace_set_sRGB(png_const_structrp png_ptr, png_colorspacerp colorspace, int intent)
{
  png_uint_16 flags; // w22
  png_uint_16 v4; // w20
  png_alloc_size_t_0 v7; // x3
  const char *v8; // x4
  double v9; // d0

  flags = colorspace->flags;
  if ( (flags & 0x8000) != 0 )
    return 0;
  v4 = intent;
  if ( intent >= 4 )
  {
    v7 = intent;
    v8 = "invalid sRGB rendering intent";
LABEL_19:
    _png_icc_profile_error(png_ptr, colorspace, "sRGB", v7, v8);
    return 0;
  }
  if ( (flags & 4) != 0 && colorspace->rendering_intent != intent )
  {
    v7 = intent;
    v8 = "inconsistent rendering intents";
    goto LABEL_19;
  }
  if ( (flags & 0x20) != 0 )
  {
    __png_benign_error(png_ptr, "duplicate sRGB information ignored");
    return 0;
  }
  if ( (flags & 2) != 0 && !_png_colorspace_endpoints_match(&sRGB_xy, &colorspace->end_points_xy, 100) )
  {
    __png_chunk_report(png_ptr, "cHRM chunk does not match sRGB", 2);
    flags = colorspace->flags;
  }
  if ( (flags & 1) != 0 )
  {
    if ( !colorspace->gamma
      || (v9 = floor(colorspace->gamma * 100000.0 / 45455.0 + 0.5), v9 > 2147483650.0)
      || v9 < -2147483650.0
      || (v9 - 95000) >= 0x2711 )
    {
      __png_chunk_report(png_ptr, "gamma value does not match sRGB", 2);
      flags = colorspace->flags;
    }
  }
  colorspace->end_points_xy = sRGB_xy;
  colorspace->gamma = 45455;
  colorspace->rendering_intent = v4;
  colorspace->flags = flags | 0xE7;
  colorspace->end_points_XYZ.blue_Z = 95053;
  *&colorspace->end_points_XYZ.green_Y = *&png_colorspace_set_sRGB_sRGB_XYZ.green_Y;
  *&colorspace->end_points_XYZ.red_X = *&png_colorspace_set_sRGB_sRGB_XYZ.red_X;
  return 1;
}
