//
// Group: FT_GlyphLoader_Done
// Total functions: 2
//

//----- (000000000017FD20) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_GlyphLoader_Done(FT_GlyphLoader loader)
{
  _FT_GlyphLoader_Done(loader);
}

//----- (0000000000A82700) ----------------------------------------------------
void __fastcall _FT_GlyphLoader_Done(FT_GlyphLoader loader)
{
  FT_Memory memory; // x20
  char *tags; // x1
  short *contours; // x1
  FT_Vector *extra_points; // x1
  FT_SubGlyph subglyphs; // x1
  __int128 v7; // q0
  __int128 v8; // q1
  __int128 v9; // q2
  __int128 v10; // q0

  if ( loader )
  {
    memory = loader->memory;
    if ( loader->base.outline.points )
      (memory->free)(loader->memory);
    tags = loader->base.outline.tags;
    loader->base.outline.points = 0;
    if ( tags )
      (memory->free)(memory);
    contours = loader->base.outline.contours;
    loader->base.outline.tags = 0;
    if ( contours )
      (memory->free)(memory);
    extra_points = loader->base.extra_points;
    loader->base.outline.contours = 0;
    if ( extra_points )
      (memory->free)(memory);
    subglyphs = loader->base.subglyphs;
    loader->base.extra_points = 0;
    if ( subglyphs )
      (memory->free)(memory);
    *&loader->base.outline.n_contours = 0;
    v7 = *&loader->base.outline.n_contours;
    v8 = *&loader->base.outline.tags;
    loader->base.extra_points2 = 0;
    loader->base.num_subglyphs = 0;
    v9 = *&loader->base.outline.flags;
    *&loader->current.outline.n_contours = v7;
    *&loader->current.outline.tags = v8;
    v10 = *&loader->base.extra_points2;
    loader->base.subglyphs = 0;
    *&loader->max_points = 0;
    loader->max_subglyphs = 0;
    loader->current.subglyphs = 0;
    *&loader->current.outline.flags = v9;
    *&loader->current.extra_points2 = v10;
    memory->free(memory, loader);
  }
}
