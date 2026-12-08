//
// Group: HUF_decompress1X1_DCtx_wksp_bmi2
// Total functions: 2
//

//----- (000000000017EA10) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_decompress1X1_DCtx_wksp_bmi2(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize,
        int bmi2)
{
  return _HUF_decompress1X1_DCtx_wksp_bmi2(dctx, dst, dstSize, cSrc, cSrcSize, workSpace, wkspSize, bmi2);
}

//----- (0000000000B90318) ----------------------------------------------------
size_t __fastcall _HUF_decompress1X1_DCtx_wksp_bmi2(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize,
        int bmi2)
{
  size_t result; // x0
  int v14; // w5

  result = __HUF_readDTableX1_wksp_bmi2(dctx, cSrc, cSrcSize, workSpace, wkspSize, bmi2);
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    if ( result >= cSrcSize )
      return -72;
    else
      return _HUF_decompress1X1_usingDTable_internal(dst, dstSize, cSrc + result, cSrcSize - result, dctx, v14);
  }
  return result;
}
// B9038C: variable 'v14' is possibly undefined
