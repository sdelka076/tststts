//
// Group: t1_builder_add_point1
// Total functions: 1
//

//----- (0000000000AD3B38) ----------------------------------------------------
FT_Error __fastcall _t1_builder_add_point1(T1_Builder builder, FT_Pos x, FT_Pos y)
{
  FT_GlyphLoader loader; // x0
  FT_Error result; // w0
  int load_points; // w8
  FT_Outline *current; // x20
  __int64 n_points; // x22
  FT_Vector *points; // x23
  char *tags; // x24
  FT_Fixed v13; // x0
  FT_Fixed *p_x; // x21

  loader = builder->loader;
  if ( loader->base.outline.n_points + loader->current.outline.n_points + 1 <= loader->max_points
    || (result = __FT_GlyphLoader_CheckPoints(loader, 1u, 0)) == 0 )
  {
    load_points = builder->load_points;
    current = builder->current;
    if ( load_points )
    {
      n_points = current->n_points;
      points = current->points;
      tags = current->tags;
      v13 = __FT_RoundFix(x);
      p_x = &points[n_points].x;
      *p_x = v13 >> 16;
      p_x[1] = __FT_RoundFix(y) >> 16;
      tags[n_points] = 1;
    }
    ++current->n_points;
    return 0;
  }
  return result;
}
