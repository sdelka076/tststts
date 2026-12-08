//
// Group: HUF_decompress1X_usingDTable
// Total functions: 1
//

//----- (0000000000B8FFF0) ----------------------------------------------------
size_t __fastcall _HUF_decompress1X_usingDTable(
        void *dst,
        size_t maxDstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  int v5; // w5

  if ( *(DTable + 1) )
    return _HUF_decompress1X2_usingDTable_internal(dst, maxDstSize, cSrc, cSrcSize, DTable, v5);
  else
    return _HUF_decompress1X1_usingDTable_internal(dst, maxDstSize, cSrc, cSrcSize, DTable, v5);
}
// B8FFF8: variable 'v5' is possibly undefined
