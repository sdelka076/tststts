//
// Group: ft_smooth_render
// Total functions: 1
//

//----- (0000000000AAF7F0) ----------------------------------------------------
FT_Error __fastcall _ft_smooth_render(
        FT_Renderer render,
        FT_GlyphSlot slot,
        FT_Render_Mode mode,
        const FT_Vector *origin)
{
  if ( mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT )
    mode = FT_Render_Mode_::FT_RENDER_MODE_NORMAL;
  return _ft_smooth_render_generic(render, slot, mode, origin, FT_Render_Mode_::FT_RENDER_MODE_NORMAL);
}
