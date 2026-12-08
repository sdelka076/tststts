//
// Group: ft_bitmap_glyph_init
// Total functions: 1
//

//----- (0000000000A8DC44) ----------------------------------------------------
FT_Error __fastcall _ft_bitmap_glyph_init(FT_Glyph bitmap_glyph, FT_GlyphSlot slot)
{
  FT_LibraryRec_ *library; // x21
  FT_Bitmap *p_clazz; // x20
  __int128 v6; // q0
  FT_Vector v7; // q1

  if ( slot->format != FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP )
    return 18;
  library = bitmap_glyph->library;
  p_clazz = &bitmap_glyph[1].clazz;
  bitmap_glyph[1].library = *&slot->bitmap_left;
  if ( (slot->internal->flags & 1) != 0 )
  {
    v6 = *&slot->bitmap.rows;
    v7 = *&slot->bitmap.buffer;
    bitmap_glyph[2].library = slot->bitmap.palette;
    *&p_clazz->rows = v6;
    bitmap_glyph[1].advance = v7;
    slot->internal->flags &= ~1u;
    return 0;
  }
  else
  {
    __FT_Bitmap_Init(&bitmap_glyph[1].clazz);
    return __FT_Bitmap_Copy(library, &slot->bitmap, p_clazz);
  }
}
