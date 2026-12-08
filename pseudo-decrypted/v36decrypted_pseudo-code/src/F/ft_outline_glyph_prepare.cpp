//
// Group: ft_outline_glyph_prepare
// Total functions: 1
//

//----- (0000000000A8DE70) ----------------------------------------------------
FT_Error __fastcall _ft_outline_glyph_prepare(FT_Glyph outline_glyph, FT_GlyphSlot slot)
{
  FT_Pos y; // x8
  __int128 v3; // q0
  __int128 v4; // q1

  slot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
  y = outline_glyph[1].advance.y;
  v3 = *&outline_glyph[1].format;
  v4 = *&outline_glyph[1].library;
  *&slot->outline.flags = y;
  *&slot->outline.tags = v3;
  *&slot->outline.n_contours = v4;
  slot->outline.flags = y & 0xFFFFFFFE;
  return 0;
}
