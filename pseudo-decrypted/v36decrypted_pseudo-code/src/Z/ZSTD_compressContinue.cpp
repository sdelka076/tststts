//
// Group: ZSTD_compressContinue
// Total functions: 2
//

//----- (0000000000180540) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_compressContinue(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize)
{
  return _ZSTD_compressContinue(cctx, dst, dstCapacity, src, srcSize);
}

//----- (0000000000B0B2BC) ----------------------------------------------------
size_t __fastcall _ZSTD_compressContinue(
        ZSTD_CCtx *cctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize)
{
  return _ZSTD_compressContinue_internal(cctx, dst, dstCapacity, src, srcSize, 1u, 0);
}
