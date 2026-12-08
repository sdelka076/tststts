//
// Group: HUF_decompress4X2_DCtx_wksp
// Total functions: 1
//

//----- (0000000000B8FF64) ----------------------------------------------------
size_t __fastcall _HUF_decompress4X2_DCtx_wksp(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize)
{
  size_t result; // x0
  int v13; // w5

  result = __HUF_readDTableX2_wksp(dctx, cSrc, cSrcSize, workSpace, wkspSize);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    if ( result >= cSrcSize )
      return -72;
    else
      return _HUF_decompress4X2_usingDTable_internal(dst, dstSize, cSrc + result, cSrcSize - result, dctx, v13);
  }
  return result;
}
// B8FFD4: variable 'v13' is possibly undefined
