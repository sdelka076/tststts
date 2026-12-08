//
// Group: ZSTD_compressBound
// Total functions: 2
//

//----- (000000000017F510) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_compressBound(size_t srcSize)
{
  return _ZSTD_compressBound(srcSize);
}

//----- (0000000000B089D4) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBound(size_t srcSize)
{
  size_t v1; // x9

  v1 = (0x20000 - srcSize) >> 11;
  if ( srcSize >= 0x20000 )
    v1 = 0;
  return srcSize + (srcSize >> 8) + v1;
}
