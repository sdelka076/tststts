//
// Group: af_latin_get_standard_widths
// Total functions: 1
//

//----- (0000000000ADFBC8) ----------------------------------------------------
void __fastcall _af_latin_get_standard_widths(AF_LatinMetrics metrics, FT_Pos *stdHW, FT_Pos *stdVW)
{
  if ( stdHW )
    *stdHW = metrics->axis[1].standard_width;
  if ( stdVW )
    *stdVW = metrics->axis[0].standard_width;
}
