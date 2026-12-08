//
// Group: ft_outline_glyph_bbox
// Total functions: 1
//

//----- (0000000000A8DE68) ----------------------------------------------------
void __fastcall _ft_outline_glyph_bbox(FT_Glyph outline_glyph, FT_BBox *bbox)
{
  __FT_Outline_Get_CBox(&outline_glyph[1], bbox);
}
