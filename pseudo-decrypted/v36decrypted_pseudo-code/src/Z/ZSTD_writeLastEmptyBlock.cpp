//
// Group: ZSTD_writeLastEmptyBlock
// Total functions: 2
//

//----- (000000000017F1A0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_writeLastEmptyBlock(void *dst, size_t dstCapacity)
{
  return _ZSTD_writeLastEmptyBlock(dst, dstCapacity);
}

//----- (0000000000B0B254) ----------------------------------------------------
size_t __fastcall _ZSTD_writeLastEmptyBlock(void *dst, size_t dstCapacity)
{
  if ( dstCapacity < 3 )
    return -70;
  *(dst + 2) = 0;
  *dst = 1;
  return 3;
}
