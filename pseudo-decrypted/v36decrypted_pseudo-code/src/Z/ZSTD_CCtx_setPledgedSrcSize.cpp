//
// Group: ZSTD_CCtx_setPledgedSrcSize
// Total functions: 1
//

//----- (0000000000B09A54) ----------------------------------------------------
size_t __fastcall _ZSTD_CCtx_setPledgedSrcSize(ZSTD_CCtx *cctx, unsigned __int64 pledgedSrcSize)
{
  if ( cctx->streamStage )
    return -60;
  cctx->pledgedSrcSizePlusOne = pledgedSrcSize + 1;
  return 0;
}
