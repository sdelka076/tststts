//
// Group: FT_Glyph_Transform
// Total functions: 1
//

//----- (0000000000A8E148) ----------------------------------------------------
FT_Error __fastcall _FT_Glyph_Transform(FT_Glyph glyph, FT_Matrix *matrix, FT_Vector *delta)
{
  const FT_Glyph_Class *clazz; // x8
  void (__fastcall *glyph_transform)(FT_Glyph, FT_Matrix *, FT_Vector *); // x8

  if ( !glyph )
    return 6;
  clazz = glyph->clazz;
  if ( !clazz )
    return 6;
  glyph_transform = clazz->glyph_transform;
  if ( !glyph_transform )
    return 18;
  glyph_transform(glyph, matrix, delta);
  if ( matrix )
    __FT_Vector_Transform(&glyph->advance, matrix);
  return 0;
}
