//
// Group: sfnt_get_glyph_name
// Total functions: 1
//

//----- (0000000000AAED74) ----------------------------------------------------
FT_Error __fastcall _sfnt_get_glyph_name(FT_Face face, FT_UInt glyph_index, FT_Pointer buffer, FT_UInt buffer_max)
{
  FT_Error ps_name; // w21
  FT_String *PSname; // [xsp+8h] [xbp-18h] BYREF

  ps_name = _tt_face_get_ps_name(face, glyph_index, &PSname);
  if ( !ps_name )
    __ft_mem_strcpyn(buffer, PSname, buffer_max);
  return ps_name;
}
