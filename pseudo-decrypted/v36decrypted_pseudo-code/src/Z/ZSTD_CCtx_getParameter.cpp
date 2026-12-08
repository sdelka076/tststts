//
// Group: ZSTD_CCtx_getParameter
// Total functions: 1
//

//----- (0000000000B09858) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_getParameter(ZSTD_CCtx *cctx, ZSTD_cParameter param, int *value)
{
  return __ZSTD_CCtxParams_getParameter(&cctx->requestedParams, param, value);
}
