//
// Group: ft_raster1_init
// Total functions: 1
//

//----- (0000000000AA2FE4) ----------------------------------------------------
FT_Error __fastcall _ft_raster1_init(FT_Renderer render)
{
  render->clazz->raster_class->raster_reset(
    render->raster,
    render->root.library->raster_pool,
    render->root.library->raster_pool_size);
  return 0;
}
