//
// Group: t1_cmap_std_char_next
// Total functions: 1
//

//----- (0000000000AD63A4) ----------------------------------------------------
FT_UInt32 __fastcall _t1_cmap_std_char_next(T1_CMapStd cmap, FT_UInt32 *pchar_code)
{
  FT_UInt32 v2; // w23
  __int64 v5; // x21
  const char *v6; // x0
  __int64 num_glyphs; // x24
  const char *const *glyph_names; // x25
  const char *v9; // x22
  const char *v10; // x0

  v2 = *pchar_code;
  while ( ++v2 <= 0xFF )
  {
    v6 = cmap->sid_to_string(cmap->code_to_sid[v2]);
    num_glyphs = cmap->num_glyphs;
    if ( num_glyphs )
    {
      glyph_names = cmap->glyph_names;
      v9 = v6;
      v5 = 0;
      v10 = *glyph_names;
      if ( *glyph_names )
        goto LABEL_9;
      while ( num_glyphs != ++v5 )
      {
        v10 = glyph_names[v5];
        if ( v10 )
        {
LABEL_9:
          if ( *v10 == *v9 && !__strcmp(v10, v9) )
            goto LABEL_3;
        }
      }
    }
    LODWORD(v5) = 0;
LABEL_3:
    if ( v5 )
      goto Exit;
  }
  LODWORD(v5) = 0;
  v2 = 0;
Exit:
  *pchar_code = v2;
  return v5;
}
