//
// Group: png_colorspace_set_gamma
// Total functions: 2
//

//----- (000000000017E850) ----------------------------------------------------
// attributes: thunk
void __fastcall __png_colorspace_set_gamma(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_fixed_point gAMA)
{
  _png_colorspace_set_gamma(png_ptr, colorspace, gAMA);
}

//----- (0000000000AE902C) ----------------------------------------------------
void __fastcall _png_colorspace_set_gamma(
        png_const_structrp png_ptr,
        png_colorspacerp colorspace,
        png_fixed_point gAMA)
{
  int flags; // w21
  const char *v5; // x1
  int v7; // w2
  double v8; // d0

  if ( (gAMA - 16) >= 0x2540BE31 )
  {
    LOWORD(flags) = colorspace->flags;
    v5 = "gamma value out of range";
LABEL_6:
    v7 = 1;
    colorspace->flags = flags | 0x8000;
LABEL_7:
    __png_chunk_report(png_ptr, v5, v7);
    return;
  }
  flags = colorspace->flags;
  if ( (png_ptr->mode & 0x8000) != 0 && (flags & 8) != 0 )
  {
    v5 = "duplicate";
    goto LABEL_6;
  }
  if ( (flags & 0x80000000) == 0 )
  {
    if ( (flags & 1) != 0 )
    {
      if ( !colorspace->gamma
        || (v8 = floor(colorspace->gamma * 100000.0 / gAMA + 0.5), v8 > 2147483650.0)
        || v8 < -2147483650.0
        || (v8 - 95000) >= 0x2711 )
      {
        if ( (flags & 0x20) != 0 )
        {
          v5 = "gamma value does not match sRGB";
          v7 = 2;
          goto LABEL_7;
        }
        __png_chunk_report(png_ptr, "gamma value does not match libpng estimate", 0);
      }
    }
    colorspace->gamma = gAMA;
    colorspace->flags = flags | 9;
  }
}
