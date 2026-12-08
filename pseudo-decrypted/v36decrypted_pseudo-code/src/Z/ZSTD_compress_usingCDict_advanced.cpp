//
// Group: ZSTD_compress_usingCDict_advanced
// Total functions: 1
//

//----- (0000000000B0DE14) ----------------------------------------------------
size_t __fastcall _ZSTD_compress_usingCDict_advanced(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const ZSTD_CDict *cdict,
        __int64 a7,
        ZSTD_frameParameters fParams)
{
  size_t result; // x0

  result = __ZSTD_compressBegin_usingCDict_advanced(cctx, cdict, a7, fParams.noDictIDFlag, srcSize);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
    return __ZSTD_compressEnd(cctx, dst, dstCapacity, src, srcSize);
  return result;
}
