//
// Group: ft_outline_glyph_done
// Total functions: 1
//

//----- (0000000000A8DDBC) ----------------------------------------------------
void __fastcall _ft_outline_glyph_done(FT_Glyph outline_glyph)
{
  __FT_Outline_Done(outline_glyph->library, &outline_glyph[1]);
}
