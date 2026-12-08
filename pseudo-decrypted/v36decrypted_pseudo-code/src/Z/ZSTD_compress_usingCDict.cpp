//
// Group: ZSTD_compress_usingCDict
// Total functions: 1
//

//----- (0000000000B0DE90) ----------------------------------------------------
size_t __fastcall _ZSTD_compress_usingCDict(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const ZSTD_CDict *cdict)
{
  size_t result; // x0

  result = __ZSTD_compressBegin_usingCDict_advanced(cctx, cdict, 1, 0, srcSize);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
    return __ZSTD_compressEnd(cctx, dst, dstCapacity, src, srcSize);
  return result;
}
