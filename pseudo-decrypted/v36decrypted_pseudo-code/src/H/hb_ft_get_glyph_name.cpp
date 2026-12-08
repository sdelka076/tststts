//
// Group: hb_ft_get_glyph_name
// Total functions: 1
//

//----- (0000000000913F38) ----------------------------------------------------
bool __fastcall hb_ft_get_glyph_name(int a1, FT_Face *a2, FT_UInt glyph_index, _BYTE *buffer, FT_UInt buffer_max)
{
  FT_Error Glyph_Name; // w0

  Glyph_Name = __FT_Get_Glyph_Name(*a2, glyph_index, buffer, buffer_max);
  if ( !buffer_max || Glyph_Name )
    return Glyph_Name == 0;
  else
    return *buffer != 0;
}
