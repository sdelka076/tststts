//
// Group: HUF_decompress1X1_usingDTable
// Total functions: 1
//

//----- (0000000000B8D648) ----------------------------------------------------
size_t __fastcall _HUF_decompress1X1_usingDTable(
        void *dst,
        size_t dstSize,
        const void *cSrc,
        size_t cSrcSize,
        const HUF_DTable *DTable)
{
  int v5; // w5

  if ( *(DTable + 1) )
    return -1;
  else
    return _HUF_decompress1X1_usingDTable_internal(dst, dstSize, cSrc, cSrcSize, DTable, v5);
}
// B8D658: variable 'v5' is possibly undefined
