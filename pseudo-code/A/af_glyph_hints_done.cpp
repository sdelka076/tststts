//
// Group: af_glyph_hints_done
// Total functions: 1
//

//----- (0000000000AE347C) ----------------------------------------------------
void __fastcall _af_glyph_hints_done(AF_GlyphHints hints)
{
  FT_MemoryRec_ *memory; // x20
  AF_GlyphHintsRec_ *segments; // x1
  AF_GlyphHintsRec_ *edges; // x1
  AF_GlyphHintsRec_ *v5; // x1
  AF_GlyphHintsRec_ *v6; // x1
  AF_GlyphHintsRec_ *contours; // x1
  AF_GlyphHintsRec_ *points; // x1

  if ( hints )
  {
    memory = hints->memory;
    if ( hints->memory )
    {
      segments = hints->axis[0].segments;
      *&hints->axis[0].num_segments = 0;
      if ( segments != &hints->axis[0].embedded )
      {
        __ft_mem_free(memory, segments);
        hints->axis[0].segments = 0;
      }
      edges = hints->axis[0].edges;
      *&hints->axis[0].num_edges = 0;
      if ( edges != hints->axis[0].embedded.edges )
      {
        __ft_mem_free(memory, edges);
        hints->axis[0].edges = 0;
      }
      v5 = hints->axis[1].segments;
      *&hints->axis[1].num_segments = 0;
      if ( v5 != &hints->axis[1].embedded )
      {
        __ft_mem_free(memory, v5);
        hints->axis[1].segments = 0;
      }
      v6 = hints->axis[1].edges;
      *&hints->axis[1].num_edges = 0;
      if ( v6 != hints->axis[1].embedded.edges )
      {
        __ft_mem_free(memory, v6);
        hints->axis[1].edges = 0;
      }
      contours = hints->contours;
      if ( contours != &hints->embedded )
      {
        __ft_mem_free(memory, contours);
        hints->contours = 0;
      }
      points = hints->points;
      *&hints->max_contours = 0;
      if ( points != hints->embedded.points )
      {
        __ft_mem_free(memory, points);
        hints->points = 0;
      }
      *&hints->max_points = 0;
      hints->memory = 0;
    }
  }
}
