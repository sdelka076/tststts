//
// Group: FT_GlyphLoader_New
// Total functions: 1
//

//----- (0000000000A82524) ----------------------------------------------------
FT_Error __fastcall _FT_GlyphLoader_New(FT_Memory memory, FT_GlyphLoader *aloader)
{
  FT_GlyphLoaderRec_ *v4; // x0
  FT_GlyphLoaderRec_ *v5; // x8

  v4 = memory->alloc(memory, 176);
  if ( !v4 )
    return 64;
  v5 = v4;
  *&v5->memory = 0u;
  *&v5->max_subglyphs = 0u;
  v5->memory = memory;
  *&v5->current.extra_points2 = 0u;
  *&v5->current.subglyphs = 0u;
  *&v5->current.outline.tags = 0u;
  *&v5->current.outline.flags = 0u;
  *&v5->base.num_subglyphs = 0u;
  *&v5->current.outline.n_contours = 0u;
  *&v5->base.outline.contours = 0u;
  *&v5->base.extra_points = 0u;
  *&v5->base.outline.points = 0u;
  *aloader = v5;
  return 0;
}
