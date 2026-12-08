//
// Group: ZSTD_decompress_usingDict
// Total functions: 1
//

//----- (0000000000B80F20) ----------------------------------------------------
size_t __fastcall _ZSTD_decompress_usingDict(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const void *dict,
        size_t dictSize)
{
  return _ZSTD_decompressMultiFrame(dctx, dst, dstCapacity, src, srcSize, dict, dictSize, 0);
}
