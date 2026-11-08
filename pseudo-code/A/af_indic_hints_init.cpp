//
// Group: af_indic_hints_init
// Total functions: 1
//

//----- (0000000000AE16EC) ----------------------------------------------------
FT_Error __fastcall _af_indic_hints_init(AF_GlyphHints hints, AF_CJKMetrics metrics)
{
  FT_UInt32 flags; // w9
  FT_Render_Mode render_mode; // w8
  FT_UInt32 v4; // w11
  bool v5; // zf
  FT_UInt32 v6; // w8
  int v7; // w10

  hints->metrics = &metrics->root;
  flags = metrics->root.scaler.flags;
  *&hints->x_scale = *&metrics->axis[0].scale;
  *&hints->y_scale = *&metrics->axis[1].scale;
  render_mode = metrics->root.scaler.render_mode;
  v4 = (render_mode | 1) == 3;
  v5 = render_mode == FT_Render_Mode_::FT_RENDER_MODE_LCD_V || render_mode == FT_Render_Mode_::FT_RENDER_MODE_MONO;
  if ( v5 )
    v4 |= 2u;
  if ( render_mode != FT_Render_Mode_::FT_RENDER_MODE_LIGHT )
    v4 |= 4u;
  v5 = render_mode == FT_Render_Mode_::FT_RENDER_MODE_MONO;
  v6 = v4 | 8;
  if ( !v5 )
    v6 = v4;
  if ( metrics->root.globals->module->warping )
    v7 = 4;
  else
    v7 = 12;
  hints->scaler_flags = v7 | flags;
  hints->other_flags = v6;
  return 0;
}
