//
// Group: t1_get_name_index
// Total functions: 1
//

//----- (0000000000ABF34C) ----------------------------------------------------
FT_UInt __fastcall _t1_get_name_index(T1_Face face, FT_String *glyph_name)
{
  __int64 num_glyphs; // x21
  FT_String **glyph_names; // x22
  __int64 v5; // x19

  num_glyphs = face->type1.num_glyphs;
  if ( num_glyphs < 1 )
  {
LABEL_5:
    LODWORD(v5) = 0;
  }
  else
  {
    glyph_names = face->type1.glyph_names;
    v5 = 0;
    while ( __strcmp(glyph_name, glyph_names[v5]) )
    {
      if ( ++v5 >= num_glyphs )
        goto LABEL_5;
    }
  }
  return v5;
}
