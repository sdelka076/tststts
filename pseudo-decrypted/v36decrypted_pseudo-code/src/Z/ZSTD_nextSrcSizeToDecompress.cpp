//
// Group: ZSTD_nextSrcSizeToDecompress
// Total functions: 1
//

//----- (0000000000B81770) ----------------------------------------------------
size_t __fastcall _ZSTD_nextSrcSizeToDecompress(ZSTD_DCtx *dctx)
{
  return dctx->expected;
}
