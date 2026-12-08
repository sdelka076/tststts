//
// Group: cff_ps_has_glyph_names
// Total functions: 1
//

//----- (0000000000A92524) ----------------------------------------------------
FT_Int __fastcall _cff_ps_has_glyph_names(FT_Face face)
{
  return (LODWORD(face->face_flags) >> 9) & 1;
}
