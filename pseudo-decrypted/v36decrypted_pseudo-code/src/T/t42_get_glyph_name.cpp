//
// Group: t42_get_glyph_name
// Total functions: 1
//

//----- (0000000000AC3B64) ----------------------------------------------------
FT_Error __fastcall _t42_get_glyph_name(T42_Face face, FT_UInt glyph_index, FT_Pointer buffer, FT_UInt buffer_max)
{
  __ft_mem_strcpyn(buffer, face->type1.glyph_names[glyph_index], buffer_max);
  return 0;
}
