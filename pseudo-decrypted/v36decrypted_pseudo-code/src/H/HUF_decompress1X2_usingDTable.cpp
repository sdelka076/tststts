//
// Group: HUF_decompress1X2_usingDTable
// Total functions: 1
//

//----- (0000000000B8EB48) ----------------------------------------------------
size_t __fastcall _HUF_decompress1X2_usingDTable(
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  int v5; // w5

  if ( *(DTable + 1) << 8 == 256 )
    return _HUF_decompress1X2_usingDTable_internal(dst, dstSize, cSrc, cSrcSize, DTable, v5);
  else
    return -1;
}
// B8EB58: variable 'v5' is possibly undefined
