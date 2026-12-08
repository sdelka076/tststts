//
// Group: af_dummy_hints_init
// Total functions: 1
//

//----- (0000000000ADECF4) ----------------------------------------------------
FT_Error __fastcall _af_dummy_hints_init(AF_GlyphHints hints, AF_StyleMetrics metrics)
{
  hints->metrics = metrics;
  hints->scaler_flags = metrics->scaler.flags;
  hints->x_scale = metrics->scaler.x_scale;
  *&hints->x_delta = vextq_s8(*&metrics->scaler.y_scale, *&metrics->scaler.y_scale, 8u);
  hints->y_delta = metrics->scaler.y_delta;
  return 0;
}
