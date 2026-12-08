//
// Group: ZSTD_dParam_getBounds
// Total functions: 1
//

//----- (0000000000B82E88) ----------------------------------------------------
ZSTD_bounds __fastcall _ZSTD_dParam_getBounds(ZSTD_dParameter dParam)
{
  ZSTD_bounds result; // 0:x0.16

  if ( dParam > ZSTD_d_experimentalParam1 )
  {
    if ( dParam != ZSTD_d_experimentalParam2 && dParam != ZSTD_d_experimentalParam3 )
      goto LABEL_8;
    goto LABEL_7;
  }
  if ( dParam != ZSTD_d_windowLogMax )
  {
    if ( dParam != ZSTD_d_experimentalParam1 )
    {
LABEL_8:
      *&result.lowerBound = 0;
      result.error = -40;
      return result;
    }
LABEL_7:
    result.error = 0;
    *&result.lowerBound = 0x100000000LL;
    return result;
  }
  result.error = 0;
  *&result.lowerBound = 0x1F0000000ALL;
  return result;
}
