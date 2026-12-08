//
// Group: ft_outline_glyph_init
// Total functions: 1
//

//----- (0000000000A8DD54) ----------------------------------------------------
FT_Error __fastcall _ft_outline_glyph_init(FT_Glyph outline_glyph, FT_GlyphSlot slot)
{
  FT_Outline_0 *v3; // x20
  FT_Error result; // w0

  if ( slot->format != FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
    return 18;
  v3 = &outline_glyph[1];
  result = __FT_Outline_New(outline_glyph->library, slot->outline.n_points, slot->outline.n_contours, &outline_glyph[1]);
  if ( !result )
  {
    __FT_Outline_Copy(&slot->outline, v3);
    return 0;
  }
  return result;
}
