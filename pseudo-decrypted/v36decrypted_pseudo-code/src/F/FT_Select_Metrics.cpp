//
// Group: FT_Select_Metrics
// Total functions: 2
//

//----- (0000000000181470) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_Select_Metrics(FT_Face face, FT_ULong strike_index)
{
  _FT_Select_Metrics(face, strike_index);
}

//----- (0000000000A8537C) ----------------------------------------------------
void __fastcall _FT_Select_Metrics(FT_Face face, FT_ULong strike_index)
{
  FT_Bitmap_Size *available_sizes; // x11
  FT_Size size; // x8
  FT_Bitmap_Size *v4; // x10
  __int64 x_ppem; // x9
  __int64 y_ppem; // x10
  bool v7; // nf
  unsigned __int64 v8; // x9
  unsigned __int64 v9; // x11
  unsigned __int64 v10; // x10

  available_sizes = face->available_sizes;
  size = face->size;
  v4 = &available_sizes[strike_index];
  x_ppem = v4->x_ppem;
  size->metrics.x_ppem = (x_ppem + 32) >> 6;
  y_ppem = v4->y_ppem;
  size->metrics.y_ppem = (y_ppem + 32) >> 6;
  if ( (face->face_flags & 1) != 0 )
  {
    if ( face->units_per_EM )
    {
      v7 = x_ppem < 0;
      if ( x_ppem < 0 )
        x_ppem = -x_ppem;
      v8 = ((face->units_per_EM >> 1) | (x_ppem << 16)) / face->units_per_EM;
      if ( v7 )
        v8 = -v8;
      v9 = y_ppem >> 63;
      if ( y_ppem < 0 )
        y_ppem = -y_ppem;
      v10 = ((face->units_per_EM >> 1) | (y_ppem << 16)) / face->units_per_EM;
    }
    else
    {
      v7 = x_ppem < 0;
      v8 = -2147483647;
      v9 = y_ppem >> 63;
      if ( !v7 )
        v8 = 0x7FFFFFFF;
      v10 = 0x7FFFFFFF;
    }
    if ( v9 )
      v10 = -v10;
    size->metrics.x_scale = v8;
    size->metrics.y_scale = v10;
    size->metrics.ascender = (((v10 * face->ascender + ((v10 * face->ascender) >> 63) + 0x8000) >> 16) + 63)
                           & 0xFFFFFFFFFFFFFFC0LL;
    size->metrics.descender = ((v10 * face->descender + ((v10 * face->descender) >> 63) + 0x8000) >> 16)
                            & 0xFFFFFFFFFFFFFFC0LL;
    size->metrics.height = (((v10 * face->height + ((v10 * face->height) >> 63) + 0x8000) >> 16) + 32)
                         & 0xFFFFFFFFFFFFFFC0LL;
    size->metrics.max_advance = (((v8 * face->max_advance_width + ((v8 * face->max_advance_width) >> 63) + 0x8000) >> 16)
                               + 32)
                              & 0xFFFFFFFFFFFFFFC0LL;
  }
  else
  {
    size->metrics.ascender = y_ppem;
    size->metrics.descender = 0;
    *&size->metrics.x_scale = vdupq_n_s64(0x10000u);
    size->metrics.height = available_sizes[strike_index].height << 6;
    size->metrics.max_advance = x_ppem;
  }
}
