//
// Group: FT_GlyphLoader_Rewind
// Total functions: 2
//

//----- (000000000017FA50) ----------------------------------------------------
// attributes: thunk
void __fastcall __FT_GlyphLoader_Rewind(FT_GlyphLoader loader)
{
  _FT_GlyphLoader_Rewind(loader);
}

//----- (0000000000A825FC) ----------------------------------------------------
void __fastcall _FT_GlyphLoader_Rewind(FT_GlyphLoader loader)
{
  __int128 v1; // q0
  __int128 v2; // q1
  __int128 v3; // q2
  __int128 v4; // q3

  *&loader->base.outline.n_contours = 0;
  loader->base.num_subglyphs = 0;
  v1 = *&loader->base.outline.tags;
  v2 = *&loader->base.outline.n_contours;
  v3 = *&loader->base.outline.flags;
  v4 = *&loader->base.extra_points2;
  loader->current.subglyphs = loader->base.subglyphs;
  *&loader->current.outline.n_contours = v2;
  *&loader->current.outline.tags = v1;
  *&loader->current.outline.flags = v3;
  *&loader->current.extra_points2 = v4;
}
