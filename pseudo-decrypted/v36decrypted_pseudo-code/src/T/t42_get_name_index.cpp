//
// Group: t42_get_name_index
// Total functions: 1
//

//----- (0000000000AC3B90) ----------------------------------------------------
FT_UInt __fastcall _t42_get_name_index(T42_Face face, FT_String *glyph_name)
{
  __int64 num_glyphs; // x21
  FT_String **glyph_names; // x22
  int v4; // w23
  __int64 v7; // x24
  const char *v8; // x1

  num_glyphs = face->type1.num_glyphs;
  if ( num_glyphs < 1 )
    return 0;
  glyph_names = face->type1.glyph_names;
  v4 = *glyph_name;
  v7 = 0;
  while ( 1 )
  {
    v8 = glyph_names[v7];
    if ( v4 == *v8 && !__strcmp(glyph_name, v8) )
      break;
    if ( ++v7 >= num_glyphs )
      return 0;
  }
  return __strtol(face->type1.charstrings[v7], 0, 10);
}
