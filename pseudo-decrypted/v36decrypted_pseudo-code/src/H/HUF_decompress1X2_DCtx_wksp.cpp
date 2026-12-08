//
// Group: HUF_decompress1X2_DCtx_wksp
// Total functions: 1
//

//----- (0000000000B8EE8C) ----------------------------------------------------
size_t __fastcall _HUF_decompress1X2_DCtx_wksp(
        HUF_DTable *DCtx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize)
{
  size_t result; // x0
  int v13; // w5

  result = __HUF_readDTableX2_wksp(DCtx, cSrc, cSrcSize, workSpace, wkspSize);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    if ( result >= cSrcSize )
      return -72;
    else
      return _HUF_decompress1X2_usingDTable_internal(dst, dstSize, cSrc + result, cSrcSize - result, DCtx, v13);
  }
  return result;
}
// B8EEFC: variable 'v13' is possibly undefined
