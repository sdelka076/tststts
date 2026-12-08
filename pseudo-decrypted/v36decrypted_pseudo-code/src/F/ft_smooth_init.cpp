//
// Group: ft_smooth_init
// Total functions: 1
//

//----- (0000000000AAF7C0) ----------------------------------------------------
FT_Error __fastcall _ft_smooth_init(FT_Renderer render)
{
  render->clazz->raster_class->raster_reset(
    render->raster,
    render->root.library->raster_pool,
    render->root.library->raster_pool_size);
  return 0;
}
