//
// Group: HUF_decompress1X_DCtx_wksp
// Total functions: 2
//

//----- (000000000017FA60) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_decompress1X_DCtx_wksp(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize)
{
  return _HUF_decompress1X_DCtx_wksp(dctx, dst, dstSize, cSrc, cSrcSize, workSpace, wkspSize);
}

//----- (0000000000B90194) ----------------------------------------------------
size_t __fastcall _HUF_decompress1X_DCtx_wksp(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize)
{
  size_t result; // x0
  __int64 v13; // x8
  const algo_time_t *v14; // x8
  unsigned int v15; // w9
  int v16; // w5
  int v17; // w5

  if ( !dstSize )
    return -70;
  if ( cSrcSize > dstSize )
    return -20;
  if ( cSrcSize == dstSize )
  {
    __memcpy(dst, cSrc, dstSize);
    return dstSize;
  }
  if ( cSrcSize == 1 )
  {
    __memset(dst, *cSrc, dstSize);
    return dstSize;
  }
  if ( cSrcSize >= dstSize )
    v13 = 15;
  else
    v13 = (16 * cSrcSize / dstSize);
  v14 = algoTime[v13];
  v15 = v14->tableTime + v14->decode256Time * (dstSize >> 8);
  LODWORD(v14) = v14[1].tableTime + v14[1].decode256Time * (dstSize >> 8);
  if ( v14 + (v14 >> 3) >= v15 )
  {
    result = __HUF_readDTableX1_wksp_bmi2(dctx, cSrc, cSrcSize, workSpace, wkspSize, 0);
    if ( result > 0xFFFFFFFFFFFFFF88LL )
      return result;
    if ( result < cSrcSize )
      return _HUF_decompress1X1_usingDTable_internal(dst, dstSize, cSrc + result, cSrcSize - result, dctx, v17);
  }
  else
  {
    result = __HUF_readDTableX2_wksp(dctx, cSrc, cSrcSize, workSpace, wkspSize);
    if ( result > 0xFFFFFFFFFFFFFF88LL )
      return result;
    if ( result < cSrcSize )
      return _HUF_decompress1X2_usingDTable_internal(dst, dstSize, cSrc + result, cSrcSize - result, dctx, v16);
  }
  return -72;
}
// B902AC: variable 'v16' is possibly undefined
// B902EC: variable 'v17' is possibly undefined
