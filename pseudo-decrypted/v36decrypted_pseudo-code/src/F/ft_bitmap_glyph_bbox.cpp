//
// Group: ft_bitmap_glyph_bbox
// Total functions: 1
//

//----- (0000000000A8DD18) ----------------------------------------------------
void __fastcall _ft_bitmap_glyph_bbox(FT_Glyph bitmap_glyph, FT_BBox *cbox)
{
  FT_Pos v2; // x8
  FT_Pos v3; // x8

  v2 = SLODWORD(bitmap_glyph[1].library) << 6;
  cbox->xMin = v2;
  cbox->xMax = (HIDWORD(bitmap_glyph[1].clazz) << 6) + v2;
  v3 = SHIDWORD(bitmap_glyph[1].library) << 6;
  cbox->yMax = v3;
  cbox->yMin = v3 - (LODWORD(bitmap_glyph[1].clazz) << 6);
}
