//
// Group: HUF_decompress4X_hufOnly_wksp
// Total functions: 2
//

//----- (0000000000182CF0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_decompress4X_hufOnly_wksp(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize)
{
  return _HUF_decompress4X_hufOnly_wksp(dctx, dst, dstSize, cSrc, cSrcSize, workSpace, wkspSize);
}

//----- (0000000000B90060) ----------------------------------------------------
size_t __fastcall _HUF_decompress4X_hufOnly_wksp(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize)
{
  __int64 v12; // x8
  size_t result; // x0
  const algo_time_t *v14; // x8
  unsigned int v15; // w9
  int v16; // w5
  int v17; // w5

  if ( !dstSize )
    return -70;
  if ( !cSrcSize )
    return -20;
  if ( cSrcSize >= dstSize )
    v12 = 15;
  else
    v12 = (16 * cSrcSize / dstSize);
  v14 = algoTime[v12];
  v15 = v14->tableTime + v14->decode256Time * (dstSize >> 8);
  LODWORD(v14) = v14[1].tableTime + v14[1].decode256Time * (dstSize >> 8);
  if ( v14 + (v14 >> 3) >= v15 )
  {
    result = __HUF_readDTableX1_wksp_bmi2(dctx, cSrc, cSrcSize, workSpace, wkspSize, 0);
    if ( result > 0xFFFFFFFFFFFFFF88LL )
      return result;
    if ( result < cSrcSize )
      return _HUF_decompress4X1_usingDTable_internal(dst, dstSize, cSrc + result, cSrcSize - result, dctx, v17);
  }
  else
  {
    result = __HUF_readDTableX2_wksp(dctx, cSrc, cSrcSize, workSpace, wkspSize);
    if ( result > 0xFFFFFFFFFFFFFF88LL )
      return result;
    if ( result < cSrcSize )
      return _HUF_decompress4X2_usingDTable_internal(dst, dstSize, cSrc + result, cSrcSize - result, dctx, v16);
  }
  return -72;
}
// B90138: variable 'v16' is possibly undefined
// B90178: variable 'v17' is possibly undefined
