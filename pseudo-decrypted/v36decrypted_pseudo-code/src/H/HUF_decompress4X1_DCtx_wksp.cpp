//
// Group: HUF_decompress4X1_DCtx_wksp
// Total functions: 1
//

//----- (0000000000B8E520) ----------------------------------------------------
size_t __fastcall _HUF_decompress4X1_DCtx_wksp(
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

  result = __HUF_readDTableX1_wksp_bmi2(dctx, cSrc, cSrcSize, workSpace, wkspSize, 0);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    if ( result >= cSrcSize )
      return -72;
    else
      return _HUF_decompress4X1_usingDTable_internal(dst, dstSize, cSrc + result, cSrcSize - result, dctx, v13);
  }
  return result;
}
// B8E594: variable 'v13' is possibly undefined
