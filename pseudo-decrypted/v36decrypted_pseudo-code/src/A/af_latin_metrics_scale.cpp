//
// Group: af_latin_metrics_scale
// Total functions: 1
//

//----- (0000000000ADFB84) ----------------------------------------------------
void __fastcall _af_latin_metrics_scale(AF_LatinMetrics metrics, AF_Scaler scaler)
{
  metrics->root.scaler.face = scaler->face;
  *&metrics->root.scaler.render_mode = *&scaler->render_mode;
  _af_latin_metrics_scale_dim(metrics, scaler, AF_Dimension_::AF_DIMENSION_HORZ);
  _af_latin_metrics_scale_dim(metrics, scaler, AF_Dimension_::AF_DIMENSION_VERT);
}
