//
// Group: FT_GlyphLoader_Add
// Total functions: 2
//

//----- (0000000000182CD0) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_GlyphLoader_Add(FT_GlyphLoader loader)
{
  _FT_GlyphLoader_Add(loader);
}

//----- (0000000000A83034) ----------------------------------------------------
void __fastcall _FT_GlyphLoader_Add(FT_GlyphLoader loader)
{
  __int64 n_contours; // x12
  unsigned int n_points; // w9
  short v3; // w10
  short v4; // w11
  FT_UInt v5; // w8
  short *contours; // x11
  __int64 v7; // x10
  __int64 v8; // x12
  __int64 v9; // x13
  int16x8_t v10; // q0
  int16x8_t *v11; // x14
  __int64 v12; // x15
  int16x8_t v13; // q2
  short *v14; // x11
  __int64 v15; // x10
  int use_extra; // w15
  __int64 v17; // x9
  FT_Vector *v18; // x10
  char *v19; // x12
  short *v20; // x11
  __int64 v21; // x9
  FT_Vector *v22; // x10
  FT_Vector *v23; // x9

  if ( !loader )
    return;
  n_contours = loader->current.outline.n_contours;
  n_points = loader->base.outline.n_points;
  v3 = loader->current.outline.n_points + n_points;
  v4 = loader->base.outline.n_contours + n_contours;
  v5 = loader->base.num_subglyphs + loader->current.num_subglyphs;
  loader->base.outline.n_points = v3;
  loader->base.outline.n_contours = v4;
  loader->base.num_subglyphs = v5;
  if ( n_contours >= 1 )
  {
    contours = loader->current.outline.contours;
    v7 = n_contours;
    if ( n_contours >= 0x10uLL )
    {
      v9 = n_contours & 0xF;
      v8 = n_contours - v9;
      v10 = vdupq_n_s16(n_points);
      v11 = (contours + 8);
      v12 = v8;
      do
      {
        v12 -= 16;
        v13 = vaddq_s16(*v11, v10);
        v11[-1] = vaddq_s16(v11[-1], v10);
        *v11 = v13;
        v11 += 2;
      }
      while ( v12 );
      if ( !v9 )
        goto LABEL_10;
    }
    else
    {
      v8 = 0;
    }
    v14 = &contours[v8];
    v15 = v7 - v8;
    do
    {
      --v15;
      *v14++ += n_points;
    }
    while ( v15 );
LABEL_10:
    v3 = loader->base.outline.n_points;
    v4 = loader->base.outline.n_contours;
  }
  use_extra = loader->use_extra;
  v17 = v3;
  v18 = &loader->base.outline.points[v3];
  v19 = &loader->base.outline.tags[v17];
  v20 = &loader->base.outline.contours[v4];
  *&loader->current.outline.n_contours = 0;
  loader->current.num_subglyphs = 0;
  loader->current.outline.points = v18;
  loader->current.outline.tags = v19;
  loader->current.outline.contours = v20;
  if ( use_extra )
  {
    v21 = v17;
    v22 = &loader->base.extra_points[v21];
    v23 = &loader->base.extra_points2[v21];
    loader->current.extra_points = v22;
    loader->current.extra_points2 = v23;
  }
  loader->current.subglyphs = &loader->base.subglyphs[v5];
}
