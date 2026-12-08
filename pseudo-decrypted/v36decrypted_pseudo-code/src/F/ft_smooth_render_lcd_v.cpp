//
// Group: ft_smooth_render_lcd_v
// Total functions: 1
//

//----- (0000000000AAF8C8) ----------------------------------------------------
FT_Error __fastcall _ft_smooth_render_lcd_v(
        FT_Renderer render,
        FT_GlyphSlot slot,
        FT_Render_Mode mode,
        const FT_Vector *origin)
{
  FT_Error result; // w0

  result = _ft_smooth_render_generic(render, slot, mode, origin, FT_Render_Mode_::FT_RENDER_MODE_LCD_V);
  if ( !result )
    slot->bitmap.pixel_mode = 6;
  return result;
}
