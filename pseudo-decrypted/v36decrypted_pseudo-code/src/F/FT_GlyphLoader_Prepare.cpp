//
// Group: FT_GlyphLoader_Prepare
// Total functions: 2
//

//----- (000000000017EB30) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_GlyphLoader_Prepare(FT_GlyphLoader loader)
{
  _FT_GlyphLoader_Prepare(loader);
}

//----- (0000000000A82FD4) ----------------------------------------------------
void __fastcall _FT_GlyphLoader_Prepare(FT_GlyphLoader loader)
{
  __int64 n_points; // x8
  int use_extra; // w13
  FT_Vector *v3; // x9
  char *v4; // x10
  short *v5; // x11
  __int64 v6; // x8
  FT_Vector *v7; // x9
  FT_Vector *v8; // x8

  n_points = loader->base.outline.n_points;
  use_extra = loader->use_extra;
  v3 = &loader->base.outline.points[n_points];
  v4 = &loader->base.outline.tags[n_points];
  v5 = &loader->base.outline.contours[loader->base.outline.n_contours];
  *&loader->current.outline.n_contours = 0;
  loader->current.num_subglyphs = 0;
  loader->current.outline.points = v3;
  loader->current.outline.tags = v4;
  loader->current.outline.contours = v5;
  if ( use_extra )
  {
    v6 = n_points;
    v7 = &loader->base.extra_points[v6];
    v8 = &loader->base.extra_points2[v6];
    loader->current.extra_points = v7;
    loader->current.extra_points2 = v8;
  }
  loader->current.subglyphs = &loader->base.subglyphs[loader->base.num_subglyphs];
}
