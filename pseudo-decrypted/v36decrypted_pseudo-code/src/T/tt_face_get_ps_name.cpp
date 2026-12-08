//
// Group: tt_face_get_ps_name
// Total functions: 1
//

//----- (0000000000AABA14) ----------------------------------------------------
FT_Error __fastcall _tt_face_get_ps_name(TT_Face face, FT_UInt idx, FT_String **PSname)
{
  __int64 (__fastcall **psnames)(_QWORD); // x22
  FT_Fixed FormatType; // x8
  FT_Error result; // w0
  __int64 v9; // x0
  unsigned int v10; // w8
  FT_String *v11; // x8

  if ( !face )
    return 35;
  if ( face->max_profile.numGlyphs <= idx )
    return 16;
  psnames = face->psnames;
  if ( !psnames )
    return 7;
  *PSname = psnames[4](0);
  FormatType = face->postscript.FormatType;
  if ( FormatType == 163840 )
  {
    if ( (face->postscript_names.loaded || !_load_post_names(face))
      && face->postscript_names.names.format_20.num_glyphs > idx )
    {
      v9 = psnames[4](*(face->postscript_names.names.format_20.glyph_indices + idx) + idx);
      goto LABEL_19;
    }
  }
  else if ( FormatType == 0x20000 )
  {
    if ( (face->postscript_names.loaded || !_load_post_names(face))
      && face->postscript_names.names.format_20.num_glyphs > idx )
    {
      v10 = face->postscript_names.names.format_20.glyph_indices[idx];
      if ( v10 > 0x101 )
      {
        result = 0;
        v11 = face->postscript_names.names.format_20.glyph_names[v10 - 258];
        goto LABEL_20;
      }
      v9 = psnames[4](face->postscript_names.names.format_20.glyph_indices[idx]);
LABEL_19:
      v11 = v9;
      result = 0;
LABEL_20:
      *PSname = v11;
      return result;
    }
  }
  else
  {
    result = 0;
    if ( FormatType != 0x10000 )
      return result;
    if ( idx <= 0x101 )
    {
      v9 = psnames[4](idx);
      goto LABEL_19;
    }
  }
  return 0;
}
