//
// Group: FT_GlyphLoader_CreateExtra
// Total functions: 2
//

//----- (0000000000182AB0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_GlyphLoader_CreateExtra(FT_GlyphLoader loader)
{
  return _FT_GlyphLoader_CreateExtra(loader);
}

//----- (0000000000A827DC) ----------------------------------------------------
FT_Error __fastcall _FT_GlyphLoader_CreateExtra(FT_GlyphLoader loader)
{
  __int64 v2; // x8
  FT_Vector *v4; // x20
  size_t v5; // x21
  FT_Vector *v6; // x0
  short *contours; // x11
  char *tags; // x13
  __int64 n_contours; // x12
  __int64 max_points; // x9
  __int64 n_points; // x10
  FT_Vector *points; // x8
  FT_Vector *v13; // x9
  char *v14; // x11

  v2 = 2 * loader->max_points;
  if ( !v2 )
  {
    v4 = 0;
    loader->base.extra_points = 0;
LABEL_7:
    tags = loader->base.outline.tags;
    contours = loader->base.outline.contours;
    n_contours = loader->base.outline.n_contours;
    max_points = loader->max_points;
    n_points = loader->base.outline.n_points;
    loader->use_extra = 1;
    points = loader->base.outline.points;
    loader->current.outline.contours = &contours[n_contours];
    v13 = &v4[max_points];
    v14 = &tags[n_points];
    n_points *= 16;
    loader->base.extra_points2 = v13;
    loader->current.outline.points = (points + n_points);
    loader->current.outline.tags = v14;
    loader->current.extra_points = (v4 + n_points);
    loader->current.extra_points2 = (v13 + n_points);
    return 0;
  }
  if ( v2 >> 27 )
  {
    loader->base.extra_points = 0;
    return 10;
  }
  v5 = 16 * v2;
  v6 = (loader->memory->alloc)();
  if ( v6 )
  {
    v4 = v6;
    __memset(v6, 0, v5);
    __memset(v4, 0, v5);
    loader->base.extra_points = v4;
    goto LABEL_7;
  }
  loader->base.extra_points = 0;
  return 64;
}
