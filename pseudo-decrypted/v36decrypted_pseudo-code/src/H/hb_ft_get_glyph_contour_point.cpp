//
// Group: hb_ft_get_glyph_contour_point
// Total functions: 1
//

//----- (0000000000860640) ----------------------------------------------------
__int64 __fastcall hb_ft_get_glyph_contour_point(
        int a1,
        __int64 a2,
        FT_UInt glyph_index,
        unsigned int a4,
        _DWORD *a5,
        _DWORD *a6)
{
  FT_Face v6; // x22
  FT_GlyphSlot glyph; // x8
  FT_Vector *v12; // x8

  v6 = *a2;
  if ( __FT_Load_Glyph(*a2, glyph_index, *(a2 + 8)) )
    return 0;
  glyph = v6->glyph;
  if ( glyph->format != FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE || glyph->outline.n_points <= a4 )
    return 0;
  v12 = &glyph->outline.points[a4];
  *a5 = v12->x;
  *a6 = v12->y;
  return 1;
}
