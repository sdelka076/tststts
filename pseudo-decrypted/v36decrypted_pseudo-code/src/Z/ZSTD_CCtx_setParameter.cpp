//
// Group: ZSTD_CCtx_setParameter
// Total functions: 1
//

//----- (0000000000B09394) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_setParameter(ZSTD_CCtx *cctx, ZSTD_cParameter param, int value)
{
  if ( cctx->streamStage )
  {
    if ( (param - 102) >= 6 && param != ZSTD_c_compressionLevel )
      return -60;
    cctx->cParamsChanged = 1;
  }
  if ( param <= 399 )
  {
    if ( (param - 100) >= 8
      && ((param - 160) > 0x2A || ((1LL << (param + 96)) & 0x7000000001FLL) == 0)
      && param != ZSTD_c_experimentalParam2 )
    {
      return -40;
    }
    return __ZSTD_CCtxParams_setParameter(&cctx->requestedParams, param, value);
  }
  if ( param > 999 )
  {
    if ( (param - 1000) < 0xA )
      return __ZSTD_CCtxParams_setParameter(&cctx->requestedParams, param, value);
    return -40;
  }
  if ( (param - 401) < 2 )
    return __ZSTD_CCtxParams_setParameter(&cctx->requestedParams, param, value);
  if ( param != ZSTD_c_nbWorkers )
  {
    if ( param == ZSTD_c_experimentalParam1 )
      return __ZSTD_CCtxParams_setParameter(&cctx->requestedParams, param, value);
    return -40;
  }
  if ( !value || !cctx->staticSize )
    return __ZSTD_CCtxParams_setParameter(&cctx->requestedParams, param, value);
  return -40;
}
