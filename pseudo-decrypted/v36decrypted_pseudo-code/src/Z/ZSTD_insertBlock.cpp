//
// Group: ZSTD_insertBlock
// Total functions: 1
//

//----- (0000000000B80EE4) ----------------------------------------------------
size_t __fastcall _ZSTD_insertBlock(ZSTD_DCtx *dctx, const void *blockStart, size_t blockSize)
{
  __ZSTD_checkContinuity(dctx, blockStart);
  dctx->previousDstEnd = blockStart + blockSize;
  return blockSize;
}
