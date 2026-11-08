//
// Group: af_shaper_get_elem
// Total functions: 1
//

//----- (0000000000AE1928) ----------------------------------------------------
__int64 __fastcall _af_shaper_get_elem(
        AF_StyleMetrics metrics,
        __int64 *buf_,
        unsigned int idx,
        FT_Long *advance,
        FT_Long *y_offset)
{
  __int64 v5; // x20

  v5 = *buf_;
  if ( advance )
    __FT_Get_Advance(metrics->globals->face, v5, 2051, advance);
  if ( y_offset )
    *y_offset = 0;
  return v5;
}
