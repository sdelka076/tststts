//
// Group: HUF_decompress4X_usingDTable_bmi2
// Total functions: 2
//

//----- (000000000017E010) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_decompress4X_usingDTable_bmi2(
        void *dst,
        size_t maxDstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable,
        int bmi2)
{
  return _HUF_decompress4X_usingDTable_bmi2(dst, maxDstSize, cSrc, cSrcSize, DTable, bmi2);
}

//----- (0000000000B903A8) ----------------------------------------------------
size_t __fastcall _HUF_decompress4X_usingDTable_bmi2(
        void *dst,
        size_t maxDstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable,
        int bmi2)
{
  if ( *(DTable + 1) )
    return _HUF_decompress4X2_usingDTable_internal(dst, maxDstSize, cSrc, cSrcSize, DTable, bmi2);
  else
    return _HUF_decompress4X1_usingDTable_internal(dst, maxDstSize, cSrc, cSrcSize, DTable, bmi2);
}
