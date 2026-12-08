//
// Group: ZSTDMT_updateCParams_whileCompressing
// Total functions: 2
//

//----- (000000000017EA40) ----------------------------------------------------
// attributes: thunk
void __fastcall __ZSTDMT_updateCParams_whileCompressing(ZSTDMT_CCtx *mtctx, const ZSTD_CCtx_params *cctxParams)
{
  _ZSTDMT_updateCParams_whileCompressing(mtctx, cctxParams);
}

//----- (0000000000B7DF88) ----------------------------------------------------
void __fastcall _ZSTDMT_updateCParams_whileCompressing(ZSTDMT_CCtx *mtctx, const ZSTD_CCtx_params *cctxParams)
{
  unsigned int windowLog; // w21
  __int128 v4; // q1
  _OWORD v5[2]; // [xsp+8h] [xbp-48h] BYREF
  __int64 v6; // [xsp+28h] [xbp-28h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  windowLog = mtctx->params.cParams.windowLog;
  mtctx->params.compressionLevel = cctxParams->compressionLevel;
  __ZSTD_getCParamsFromCCtxParams(cctxParams, -1, 0, 0, v5);
  LODWORD(v5[0]) = windowLog;
  v4 = v5[0];
  *&mtctx->params.cParams.searchLog = *(v5 + 12);
  *&mtctx->params.cParams.windowLog = v4;
}
