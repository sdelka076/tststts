//
// Group: FT_Get_Kerning
// Total functions: 2
//

//----- (00000000001811D0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Get_Kerning(
        FT_Face face,
        FT_UInt left_glyph,
        FT_UInt right_glyph,
        FT_UInt kern_mode,
        FT_Vector *akerning)
{
  return _FT_Get_Kerning(face, left_glyph, right_glyph, kern_mode, akerning);
}

//----- (0000000000A85B30) ----------------------------------------------------
FT_Error __fastcall _FT_Get_Kerning(
        FT_Face face,
        FT_UInt left_glyph,
        FT_UInt right_glyph,
        FT_UInt kern_mode,
        FT_Vector *akerning)
{
  FT_Driver driver; // x8
  __int64 (__fastcall *get_kerning)(FT_Face, FT_UInt, FT_UInt, FT_Vector *); // x8
  FT_Error result; // w0
  FT_Size size; // x11
  FT_Pos y; // x10
  FT_Pos v13; // x12
  FT_Pos v14; // x8
  __int64 v15; // x10
  FT_Pos v16; // x9
  unsigned __int64 x_ppem; // x13
  unsigned __int64 y_ppem; // x11

  if ( !face )
    return 35;
  if ( !akerning )
    return 6;
  driver = face->driver;
  akerning->x = 0;
  akerning->y = 0;
  get_kerning = driver->clazz->get_kerning;
  if ( !get_kerning )
    return 0;
  result = get_kerning(face, left_glyph, right_glyph, akerning);
  if ( kern_mode != 2 && !result )
  {
    size = face->size;
    y = akerning->y;
    v13 = size->metrics.x_scale * akerning->x + ((size->metrics.x_scale * akerning->x) >> 63) + 0x8000;
    v14 = v13 >> 16;
    akerning->x = v13 >> 16;
    v15 = size->metrics.y_scale * y + ((size->metrics.y_scale * y) >> 63) + 0x8000;
    v16 = v15 >> 16;
    akerning->y = v15 >> 16;
    if ( kern_mode == 1 )
      return 0;
    x_ppem = size->metrics.x_ppem;
    if ( x_ppem <= 0x18 )
    {
      if ( v13 < 0 )
        v14 = -v14;
      v14 = (v14 * x_ppem + 12) / 0x19;
      if ( v13 < 0 )
        v14 = -v14;
      akerning->x = v14;
    }
    y_ppem = size->metrics.y_ppem;
    if ( y_ppem <= 0x18 )
    {
      if ( v15 < 0 )
        v16 = -v16;
      v16 = (v16 * y_ppem + 12) / 0x19;
      if ( v15 < 0 )
        v16 = -v16;
      akerning->y = v16;
    }
    akerning->x = (v14 + 32) & 0xFFFFFFFFFFFFFFC0LL;
    akerning->y = (v16 + 32) & 0xFFFFFFFFFFFFFFC0LL;
    return 0;
  }
  return result;
}
