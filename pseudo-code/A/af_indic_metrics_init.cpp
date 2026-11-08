//
// Group: af_indic_metrics_init
// Total functions: 1
//

//----- (0000000000AE1610) ----------------------------------------------------
FT_Error __fastcall _af_indic_metrics_init(AF_CJKMetrics metrics, FT_Face face)
{
  FT_CharMapRec_ *charmap; // x20

  charmap = face->charmap;
  metrics->units_per_em = face->units_per_EM;
  if ( __FT_Select_Charmap(face, FT_Encoding_::FT_ENCODING_UNICODE) )
  {
    face->charmap = 0;
  }
  else
  {
    _af_cjk_metrics_init_widths(metrics, face);
    _af_cjk_metrics_check_digits(metrics, face);
  }
  __FT_Set_Charmap(face, charmap);
  return 0;
}
