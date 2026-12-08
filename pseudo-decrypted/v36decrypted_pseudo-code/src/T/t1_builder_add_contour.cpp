//
// Group: t1_builder_add_contour
// Total functions: 1
//

//----- (0000000000AD3BEC) ----------------------------------------------------
FT_Error __fastcall _t1_builder_add_contour(T1_Builder builder)
{
  FT_Outline *current; // x19
  FT_GlyphLoader loader; // x0
  FT_Error result; // w0
  __int64 n_contours; // x8
  short v5; // w8

  current = builder->current;
  if ( !current )
    return 3;
  if ( !builder->load_points )
  {
    result = 0;
    v5 = current->n_contours + 1;
LABEL_10:
    current->n_contours = v5;
    return result;
  }
  loader = builder->loader;
  if ( loader->base.outline.n_contours + loader->current.outline.n_contours + 1 <= loader->max_contours
    || (result = __FT_GlyphLoader_CheckPoints(loader, 0, 1u)) == 0 )
  {
    n_contours = current->n_contours;
    if ( n_contours >= 1 )
    {
      current->contours[n_contours - 1] = current->n_points - 1;
      LOWORD(n_contours) = current->n_contours;
    }
    result = 0;
    v5 = n_contours + 1;
    goto LABEL_10;
  }
  return result;
}
