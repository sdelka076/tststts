//
// Group: t1_builder_start_point
// Total functions: 1
//

//----- (0000000000AD3C8C) ----------------------------------------------------
FT_Error __fastcall _t1_builder_start_point(T1_Builder builder, FT_Pos x, FT_Pos y)
{
  FT_Error result; // w0
  FT_Outline *current; // x22
  FT_GlyphLoader loader; // x0
  __int64 n_contours; // x8
  FT_GlyphLoader v10; // x0
  int load_points; // w8
  FT_Outline *v12; // x21
  __int64 n_points; // x22
  FT_Vector *points; // x23
  char *tags; // x24
  FT_Fixed v16; // x0
  FT_Fixed *p_x; // x20

  if ( builder->parse_state == T1_ParseState_::T1_Parse_Have_Path )
    return 0;
  current = builder->current;
  result = 3;
  builder->parse_state = T1_ParseState_::T1_Parse_Have_Path;
  if ( current )
  {
    if ( builder->load_points )
    {
      loader = builder->loader;
      if ( loader->base.outline.n_contours + loader->current.outline.n_contours + 1 > loader->max_contours )
      {
        result = __FT_GlyphLoader_CheckPoints(loader, 0, 1u);
        if ( result )
          return result;
      }
      n_contours = current->n_contours;
      if ( n_contours < 1 )
        goto LABEL_10;
      current->contours[n_contours - 1] = current->n_points - 1;
    }
    LOWORD(n_contours) = current->n_contours;
LABEL_10:
    current->n_contours = n_contours + 1;
    v10 = builder->loader;
    if ( v10->base.outline.n_points + v10->current.outline.n_points + 1 <= v10->max_points
      || (result = __FT_GlyphLoader_CheckPoints(v10, 1u, 0)) == 0 )
    {
      load_points = builder->load_points;
      v12 = builder->current;
      if ( load_points )
      {
        n_points = v12->n_points;
        points = v12->points;
        tags = v12->tags;
        v16 = __FT_RoundFix(x);
        p_x = &points[n_points].x;
        *p_x = v16 >> 16;
        p_x[1] = __FT_RoundFix(y) >> 16;
        tags[n_points] = 1;
      }
      ++v12->n_points;
      return 0;
    }
  }
  return result;
}
