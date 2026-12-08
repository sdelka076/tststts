//
// Group: ZSTD_compressBlock
// Total functions: 1
//

//----- (0000000000B0B860) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock(ZSTD_CCtx *cctx, void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  size_t v5; // x8

  LODWORD(v5) = 1 << cctx->appliedParams.cParams.windowLog;
  if ( v5 >= 0x20000 )
    v5 = 0x20000;
  else
    v5 = v5;
  if ( v5 >= srcSize )
    return _ZSTD_compressContinue_internal(cctx, dst, dstCapacity, src, srcSize, 0, 0);
  else
    return -72;
}
