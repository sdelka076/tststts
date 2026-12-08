//
// Group: FSE_compress_usingCTable
// Total functions: 2
//

//----- (0000000000180EC0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __FSE_compress_usingCTable(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        const FSE_CTable *ct)
{
  return _FSE_compress_usingCTable(dst, dstSize, src, srcSize, ct);
}

//----- (0000000000B8A640) ----------------------------------------------------
size_t __fastcall _FSE_compress_usingCTable(
        void *dst,
        size_t dstSize,
        const void *src,
        size_t srcSize,
        const FSE_CTable *ct)
{
  return _FSE_compress_usingCTable_generic(dst, dstSize, src, srcSize, ct, srcSize + (srcSize >> 7) + 12 <= dstSize);
}
