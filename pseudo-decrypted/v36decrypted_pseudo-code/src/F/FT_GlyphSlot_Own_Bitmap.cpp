//
// Group: FT_GlyphSlot_Own_Bitmap
// Total functions: 1
//

//----- (0000000000AE80C8) ----------------------------------------------------
FT_Error __fastcall _FT_GlyphSlot_Own_Bitmap(FT_GlyphSlot slot)
{
  FT_GlyphSlot v1; // x19
  FT_Bitmap *p_bitmap; // x20
  __int128 v3; // q0
  __int128 v4; // q1
  FT_Bitmap v6; // [xsp+0h] [xbp-50h] BYREF
  __int64 v7; // [xsp+28h] [xbp-28h]

  v7 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( slot )
  {
    v1 = slot;
    if ( slot->format != FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP || (slot->internal->flags & 1) != 0 )
    {
      LODWORD(slot) = 0;
    }
    else
    {
      memset(&v6, 0, sizeof(v6));
      p_bitmap = &slot->bitmap;
      LODWORD(slot) = __FT_Bitmap_Copy(slot->library, &slot->bitmap, &v6);
      if ( !slot )
      {
        v3 = *&v6.rows;
        v4 = *&v6.buffer;
        v1->bitmap.palette = v6.palette;
        *&p_bitmap->rows = v3;
        *&v1->bitmap.buffer = v4;
        v1->internal->flags |= 1u;
      }
    }
  }
  return slot;
}
