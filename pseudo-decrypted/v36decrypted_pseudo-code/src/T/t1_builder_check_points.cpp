//
// Group: t1_builder_check_points
// Total functions: 1
//

//----- (0000000000AD3A80) ----------------------------------------------------
FT_Error __fastcall _t1_builder_check_points(T1_Builder builder, FT_Int count)
{
  FT_GlyphLoader loader; // x0

  if ( count
    && (loader = builder->loader,
        loader->base.outline.n_points + count + loader->current.outline.n_points > loader->max_points) )
  {
    return __FT_GlyphLoader_CheckPoints(loader, count, 0);
  }
  else
  {
    return 0;
  }
}
