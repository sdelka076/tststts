//
// Group: t1_cmap_std_char_index
// Total functions: 1
//

//----- (0000000000AD6314) ----------------------------------------------------
FT_UInt __fastcall _t1_cmap_std_char_index(T1_CMapStd cmap, FT_UInt32 char_code)
{
  const char *v3; // x0
  unsigned __int64 num_glyphs; // x21
  const char *const *glyph_names; // x22
  const char *v6; // x20
  __int64 v7; // x19
  const char *v8; // x0

  if ( char_code <= 0xFF )
  {
    v3 = cmap->sid_to_string(cmap->code_to_sid[char_code]);
    num_glyphs = cmap->num_glyphs;
    if ( num_glyphs )
    {
      glyph_names = cmap->glyph_names;
      v6 = v3;
      v7 = 0;
      v8 = *glyph_names;
      if ( *glyph_names )
        goto LABEL_6;
      while ( ++v7 < num_glyphs )
      {
        v8 = glyph_names[v7];
        if ( v8 )
        {
LABEL_6:
          if ( *v8 == *v6 && !__strcmp(v8, v6) )
            return v7;
        }
      }
    }
  }
  LODWORD(v7) = 0;
  return v7;
}
