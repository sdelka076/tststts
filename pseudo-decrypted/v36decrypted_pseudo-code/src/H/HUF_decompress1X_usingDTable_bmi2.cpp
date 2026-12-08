//
// Group: HUF_decompress1X_usingDTable_bmi2
// Total functions: 2
//

//----- (000000000017F280) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __HUF_decompress1X_usingDTable_bmi2(
        void *dst,
        size_t maxDstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable,
        int bmi2)
{
  return _HUF_decompress1X_usingDTable_bmi2(dst, maxDstSize, cSrc, cSrcSize, DTable, bmi2);
}

//----- (0000000000B90308) ----------------------------------------------------
size_t __fastcall _HUF_decompress1X_usingDTable_bmi2(
        void *dst,
        size_t maxDstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable,
        int bmi2)
{
  if ( *(DTable + 1) )
    return _HUF_decompress1X2_usingDTable_internal(dst, maxDstSize, cSrc, cSrcSize, DTable, bmi2);
  else
    return _HUF_decompress1X1_usingDTable_internal(dst, maxDstSize, cSrc, cSrcSize, DTable, bmi2);
}
