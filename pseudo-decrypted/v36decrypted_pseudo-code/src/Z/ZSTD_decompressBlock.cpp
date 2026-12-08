//
// Group: ZSTD_decompressBlock
// Total functions: 1
//

//----- (0000000000B86214) ----------------------------------------------------
size_t __fastcall _ZSTD_decompressBlock(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize)
{
  void *previousDstEnd; // x8
  _BYTE *prefixStart; // x9
  size_t result; // x0

  previousDstEnd = dctx->previousDstEnd;
  if ( previousDstEnd != dst )
  {
    prefixStart = dctx->prefixStart;
    dctx->dictEnd = previousDstEnd;
    dctx->prefixStart = dst;
    dctx->previousDstEnd = dst;
    dctx->virtualStart = dst + prefixStart - previousDstEnd;
  }
  result = __ZSTD_decompressBlock_internal(dctx, dst, dstCapacity, src, srcSize, 0);
  dctx->previousDstEnd = dst + result;
  return result;
}
