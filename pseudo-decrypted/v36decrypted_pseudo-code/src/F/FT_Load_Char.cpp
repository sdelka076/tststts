//
// Group: FT_Load_Char
// Total functions: 1
//

//----- (0000000000A8427C) ----------------------------------------------------
FT_Error __fastcall _FT_Load_Char(FT_Face face, FT_ULong char_code, FT_Int32 load_flags)
{
  FT_CharMap charmap; // x0
  unsigned int v6; // w0

  if ( !face )
    return 35;
  charmap = face->charmap;
  if ( charmap )
  {
    v6 = (charmap[1].face->style_flags)();
    if ( v6 >= LODWORD(face->num_glyphs) )
      LODWORD(char_code) = 0;
    else
      LODWORD(char_code) = v6;
  }
  return __FT_Load_Glyph(face, char_code, load_flags);
}
