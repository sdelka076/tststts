//
// Group: ft_synthesize_vertical_metrics
// Total functions: 2
//

//----- (0000000000182970) ----------------------------------------------------
// attributes: thunk
void __fastcall __ft_synthesize_vertical_metrics(FT_Glyph_Metrics *metrics, FT_Pos advance)
{
  _ft_synthesize_vertical_metrics(metrics, advance);
}

//----- (0000000000A85314) ----------------------------------------------------
void __fastcall _ft_synthesize_vertical_metrics(FT_Glyph_Metrics *metrics, FT_Pos advance)
{
  FT_Pos height; // x8
  FT_Pos horiBearingY; // x9
  FT_Pos v4; // x10
  FT_Pos horiAdvance; // x9
  FT_Pos horiBearingX; // x10

  height = metrics->height;
  horiBearingY = metrics->horiBearingY;
  v4 = height - horiBearingY;
  if ( height < horiBearingY )
    height = metrics->horiBearingY;
  if ( horiBearingY >= 0 )
    height = v4;
  if ( !advance )
    advance = 12 * height / 10;
  horiAdvance = metrics->horiAdvance;
  horiBearingX = metrics->horiBearingX;
  metrics->vertAdvance = advance;
  metrics->vertBearingX = horiBearingX - horiAdvance / 2;
  metrics->vertBearingY = (advance - height) / 2;
}
