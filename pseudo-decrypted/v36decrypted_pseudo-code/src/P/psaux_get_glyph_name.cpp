//
// Group: psaux_get_glyph_name
// Total functions: 1
//

//----- (0000000000AD7238) ----------------------------------------------------
const char *__fastcall _psaux_get_glyph_name(T1_Face face, FT_UInt idx)
{
  return face->type1.glyph_names[idx];
}
