//
// Group: ft_bitmap_glyph_done
// Total functions: 1
//

//----- (0000000000A8DCEC) ----------------------------------------------------
void __fastcall _ft_bitmap_glyph_done(FT_Glyph bitmap_glyph)
{
  __FT_Bitmap_Done(bitmap_glyph->library, &bitmap_glyph[1].clazz);
}
