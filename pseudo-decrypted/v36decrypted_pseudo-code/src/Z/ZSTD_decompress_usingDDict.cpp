//
// Group: ZSTD_decompress_usingDDict
// Total functions: 1
//

//----- (0000000000B81590) ----------------------------------------------------
size_t __fastcall _ZSTD_decompress_usingDDict(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const ZSTD_DDict *ddict)
{
  return _ZSTD_decompressMultiFrame(dctx, dst, dstCapacity, src, srcSize, 0, 0, ddict);
}
