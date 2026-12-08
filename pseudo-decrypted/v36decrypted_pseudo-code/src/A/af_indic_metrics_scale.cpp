//
// Group: af_indic_metrics_scale
// Total functions: 1
//

//----- (0000000000AE1688) ----------------------------------------------------
void __fastcall _af_indic_metrics_scale(AF_CJKMetrics metrics, AF_Scaler scaler)
{
  __int128 v2; // q1
  __int128 v3; // q2

  v2 = *&scaler->y_scale;
  v3 = *&scaler->face;
  *&metrics->root.scaler.y_delta = *&scaler->y_delta;
  *&metrics->root.scaler.y_scale = v2;
  *&metrics->root.scaler.face = v3;
  _af_cjk_metrics_scale_dim(metrics, scaler, AF_Dimension_::AF_DIMENSION_HORZ);
  _af_cjk_metrics_scale_dim(metrics, scaler, AF_Dimension_::AF_DIMENSION_VERT);
}
