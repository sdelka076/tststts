//
// Group: ZSTD_DCtx_setMaxWindowSize
// Total functions: 1
//

//----- (0000000000B82E4C) ----------------------------------------------------
size_t __fastcall _ZSTD_DCtx_setMaxWindowSize(ZSTD_DCtx *dctx, size_t maxWindowSize)
{
  if ( dctx->streamStage )
    return -60;
  if ( maxWindowSize - 1024 > 0x7FFFFC00 )
    return -42;
  dctx->maxWindowSize = maxWindowSize;
  return 0;
}
