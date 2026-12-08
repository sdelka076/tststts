//
// Group: ft_bitmap_glyph_copy
// Total functions: 1
//

//----- (0000000000A8DCF8) ----------------------------------------------------
FT_Error __fastcall _ft_bitmap_glyph_copy(FT_Glyph bitmap_source, FT_Glyph bitmap_target)
{
  FT_LibraryRec_ *library; // x10
  const FT_Bitmap *p_clazz; // x9
  FT_LibraryRec_ *v4; // x0

  library = bitmap_source[1].library;
  p_clazz = &bitmap_source[1].clazz;
  v4 = bitmap_source->library;
  bitmap_target[1].library = library;
  return __FT_Bitmap_Copy(v4, p_clazz, &bitmap_target[1].clazz);
}
