//
// Group: HUF_decompress4X_usingDTable
// Total functions: 1
//

//----- (0000000000B90000) ----------------------------------------------------
size_t __fastcall _HUF_decompress4X_usingDTable(
        void *dst,
        size_t maxDstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  int v5; // w5

  if ( *(DTable + 1) )
    return _HUF_decompress4X2_usingDTable_internal(dst, maxDstSize, cSrc, cSrcSize, DTable, v5);
  else
    return _HUF_decompress4X1_usingDTable_internal(dst, maxDstSize, cSrc, cSrcSize, DTable, v5);
}
// B90008: variable 'v5' is possibly undefined
