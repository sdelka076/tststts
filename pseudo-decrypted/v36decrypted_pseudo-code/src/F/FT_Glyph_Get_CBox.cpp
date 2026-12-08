//
// Group: FT_Glyph_Get_CBox
// Total functions: 2
//

//----- (00000000001825C0) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Glyph_Get_CBox(FT_Glyph glyph, FT_UInt bbox_mode, FT_BBox *acbox)
{
  _FT_Glyph_Get_CBox(glyph, bbox_mode, acbox);
}

//----- (0000000000A8E1A8) ----------------------------------------------------
void __fastcall _FT_Glyph_Get_CBox(FT_Glyph glyph, FT_UInt bbox_mode, FT_BBox *acbox)
{
  const FT_Glyph_Class *clazz; // x8
  void (*glyph_bbox)(void); // x8
  int8x16_t v7; // q2
  int8x16_t v8; // q1
  int64x2_t v9; // q1

  if ( acbox )
  {
    *&acbox->xMin = 0u;
    *&acbox->xMax = 0u;
    if ( glyph )
    {
      clazz = glyph->clazz;
      if ( clazz )
      {
        glyph_bbox = clazz->glyph_bbox;
        if ( glyph_bbox )
        {
          glyph_bbox();
          if ( (bbox_mode | 2) == 3 )
          {
            v7 = vdupq_n_s64(0xFFFFFFFFFFFFFFC0LL);
            v8 = vaddq_s64(*&acbox->xMax, vdupq_n_s64(0x3Fu));
            *&acbox->xMin = vandq_s8(*&acbox->xMin, v7);
            *&acbox->xMax = vandq_s8(v8, v7);
          }
          if ( (bbox_mode | 1) == 3 )
          {
            v9 = vshrq_n_s64(*&acbox->xMax, 6u);
            *&acbox->xMin = vshrq_n_s64(*&acbox->xMin, 6u);
            *&acbox->xMax = v9;
          }
        }
      }
    }
  }
}
