//
// Group: af_latin_hints_init
// Total functions: 1
//

//----- (0000000000ADFBE4) ----------------------------------------------------
FT_Error __fastcall _af_latin_hints_init(AF_GlyphHints hints, AF_LatinMetrics metrics)
{
  FT_Face face; // x9
  FT_UInt32 flags; // w8
  FT_Render_Mode render_mode; // w11
  FT_UInt32 v5; // w10
  int warping; // w9

  face = metrics->root.scaler.face;
  hints->metrics = &metrics->root;
  flags = metrics->root.scaler.flags;
  hints->scaler_flags = flags;
  *&hints->x_scale = *&metrics->axis[0].scale;
  *&hints->y_scale = *&metrics->axis[1].scale;
  render_mode = metrics->root.scaler.render_mode;
  v5 = (render_mode | 1) == 3;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_LCD_V || render_mode == FT_Render_Mode_::FT_RENDER_MODE_MONO )
    v5 |= 2u;
  if ( render_mode != FT_Render_Mode_::FT_RENDER_MODE_LIGHT )
    v5 |= 4u;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_MONO )
    v5 |= 8u;
  if ( render_mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT || (face->style_flags & 1) != 0 )
    flags |= 1u;
  warping = metrics->root.globals->module->warping;
  hints->other_flags = v5;
  if ( !warping )
    flags |= 8u;
  hints->scaler_flags = flags;
  return 0;
}
