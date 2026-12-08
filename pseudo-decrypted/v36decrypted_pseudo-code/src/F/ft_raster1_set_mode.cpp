//
// Group: ft_raster1_set_mode
// Total functions: 1
//

//----- (0000000000AA329C) ----------------------------------------------------
FT_Error __fastcall _ft_raster1_set_mode(FT_Renderer render, FT_ULong mode_tag, FT_Pointer data)
{
  return render->clazz->raster_class->raster_set_mode(render->raster, mode_tag, data);
}
