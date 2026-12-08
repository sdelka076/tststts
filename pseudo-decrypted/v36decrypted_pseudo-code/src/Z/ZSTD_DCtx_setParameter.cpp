//
// Group: ZSTD_DCtx_setParameter
// Total functions: 1
//

//----- (0000000000B82F14) ----------------------------------------------------
size_t __fastcall _ZSTD_DCtx_setParameter(ZSTD_DCtx *dctx, ZSTD_dParameter dParam, int value)
{
  size_t result; // x0
  int v5; // w9
  __int64 v6; // x9

  if ( dctx->streamStage )
    return -60;
  result = -40;
  if ( dParam > ZSTD_d_experimentalParam1 )
  {
    if ( dParam == ZSTD_d_experimentalParam2 )
    {
      if ( value > 1 )
        return -42;
      result = 0;
      v6 = 29784;
    }
    else
    {
      if ( dParam != ZSTD_d_experimentalParam3 )
        return result;
      if ( value > 1 )
        return -42;
      result = 0;
      v6 = 29580;
    }
    goto LABEL_23;
  }
  if ( dParam != ZSTD_d_windowLogMax )
  {
    if ( dParam != ZSTD_d_experimentalParam1 )
      return result;
    if ( value > 1 )
      return -42;
    result = 0;
    v6 = 29576;
LABEL_23:
    *(&dctx->LLTptr + v6) = value;
    return result;
  }
  if ( value )
    v5 = value;
  else
    v5 = 27;
  if ( (v5 - 10) > 0x15 )
    return -42;
  dctx->maxWindowSize = 1LL << v5;
  return 0;
}
