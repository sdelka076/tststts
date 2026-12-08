//
// Group: t1_get_glyph_name
// Total functions: 1
//

//----- (0000000000ABF320) ----------------------------------------------------
FT_Error __fastcall _t1_get_glyph_name(T1_Face face, FT_UInt glyph_index, FT_Pointer buffer, FT_UInt buffer_max)
{
  __ft_mem_strcpyn(buffer, face->type1.glyph_names[glyph_index], buffer_max);
  return 0;
}
