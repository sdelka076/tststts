//
// Group: T42_GlyphSlot_Init
// Total functions: 1
//

//----- (0000000000AC38D0) ----------------------------------------------------
FT_Error __fastcall _T42_GlyphSlot_Init(FT_GlyphSlot t42slot)
{
  FT_Face face; // x8
  FT_GlyphSlot glyph; // x9
  FT_FaceRec_ *available_sizes; // x8
  FT_Library *p_glyph; // x21
  FT_Error result; // w0
  FT_GlyphSlot v7[2]; // [xsp+0h] [xbp-30h] BYREF

  v7[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  face = t42slot->face;
  glyph = face->glyph;
  available_sizes = face[3].available_sizes;
  if ( glyph )
  {
    p_glyph = v7;
    result = __FT_New_GlyphSlot(available_sizes, v7);
  }
  else
  {
    result = 0;
    p_glyph = &available_sizes->glyph;
  }
  t42slot[1].library = *p_glyph;
  return result;
}
