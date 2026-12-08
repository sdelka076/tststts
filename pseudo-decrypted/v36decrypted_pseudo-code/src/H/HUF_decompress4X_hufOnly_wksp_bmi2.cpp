//
// Group: HUF_decompress4X_hufOnly_wksp_bmi2
// Total functions: 2
//

//----- (000000000017E430) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_decompress4X_hufOnly_wksp_bmi2(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize,
        int bmi2)
{
  return _HUF_decompress4X_hufOnly_wksp_bmi2(dctx, dst, dstSize, cSrc, cSrcSize, workSpace, wkspSize, bmi2);
}

//----- (0000000000B903B8) ----------------------------------------------------
size_t __fastcall _HUF_decompress4X_hufOnly_wksp_bmi2(
        HUF_DTable *dctx,
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        void *workSpace,
        size_t wkspSize,
        int bmi2)
{
  __int64 v13; // x8
  size_t result; // x0
  const algo_time_t *v15; // x8
  unsigned int v16; // w9
  int v17; // w5
  int v18; // w5

  if ( !dstSize )
    return -70;
  if ( !cSrcSize )
    return -20;
  if ( cSrcSize >= dstSize )
    v13 = 15;
  else
    v13 = (16 * cSrcSize / dstSize);
  v15 = algoTime[v13];
  v16 = v15->tableTime + v15->decode256Time * (dstSize >> 8);
  LODWORD(v15) = v15[1].tableTime + v15[1].decode256Time * (dstSize >> 8);
  if ( v15 + (v15 >> 3) >= v16 )
  {
    result = __HUF_readDTableX1_wksp_bmi2(dctx, cSrc, cSrcSize, workSpace, wkspSize, bmi2);
    if ( result > 0xFFFFFFFFFFFFFF88LL )
      return result;
    if ( result < cSrcSize )
      return _HUF_decompress4X1_usingDTable_internal(dst, dstSize, cSrc + result, cSrcSize - result, dctx, v18);
  }
  else
  {
    result = __HUF_readDTableX2_wksp(dctx, cSrc, cSrcSize, workSpace, wkspSize);
    if ( result > 0xFFFFFFFFFFFFFF88LL )
      return result;
    if ( result < cSrcSize )
      return _HUF_decompress4X2_usingDTable_internal(dst, dstSize, cSrc + result, cSrcSize - result, dctx, v17);
  }
  return -72;
}
// B90490: variable 'v17' is possibly undefined
// B904D0: variable 'v18' is possibly undefined
