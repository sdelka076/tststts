//
// Group: pfr_get_metrics
// Total functions: 1
//

//----- (0000000000ACAA10) ----------------------------------------------------
FT_Error __fastcall _pfr_get_metrics(
        FT_Face pfrface,
        FT_UInt *anoutline_resolution,
        FT_UInt *ametrics_resolution,
        FT_Fixed *ametrics_x_scale,
        FT_Fixed *ametrics_y_scale)
{
  FT_Size size; // x23
  FT_Long v9; // x22
  FT_Long v10; // x0

  size = pfrface->size;
  if ( anoutline_resolution )
    *anoutline_resolution = pfrface[1].driver;
  if ( ametrics_resolution )
    *ametrics_resolution = HIDWORD(pfrface[1].driver);
  if ( size )
  {
    v9 = __FT_DivFix(size->metrics.x_ppem << 6, HIDWORD(pfrface[1].driver));
    v10 = __FT_DivFix(size->metrics.y_ppem << 6, HIDWORD(pfrface[1].driver));
    if ( !ametrics_x_scale )
      goto LABEL_8;
    goto LABEL_7;
  }
  v10 = 0x10000;
  v9 = 0x10000;
  if ( ametrics_x_scale )
LABEL_7:
    *ametrics_x_scale = v9;
LABEL_8:
  if ( ametrics_y_scale )
    *ametrics_y_scale = v10;
  return 0;
}
