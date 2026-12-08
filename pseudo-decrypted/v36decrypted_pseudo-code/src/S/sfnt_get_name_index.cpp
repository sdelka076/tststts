//
// Group: sfnt_get_name_index
// Total functions: 1
//

//----- (0000000000AAEDC0) ----------------------------------------------------
FT_UInt __fastcall _sfnt_get_name_index(FT_Face face, FT_String *glyph_name)
{
  unsigned __int64 num_glyphs; // x8
  FT_UInt v3; // w22
  FT_UInt v6; // w21
  FT_String *PSname; // [xsp+8h] [xbp-28h] BYREF

  num_glyphs = face->num_glyphs;
  if ( (num_glyphs & 0x8000000000000000LL) != 0 )
    return 0;
  v3 = num_glyphs >= 0xFFFFFFFF ? -1 : face->num_glyphs;
  if ( !v3 )
    return 0;
  v6 = 0;
  while ( _tt_face_get_ps_name(face, v6, &PSname) || __strcmp(glyph_name, PSname) )
  {
    if ( ++v6 >= v3 )
      return 0;
  }
  return v6;
}
