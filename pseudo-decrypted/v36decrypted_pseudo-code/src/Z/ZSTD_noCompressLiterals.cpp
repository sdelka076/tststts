//
// Group: ZSTD_noCompressLiterals
// Total functions: 2
//

//----- (0000000000182750) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_noCompressLiterals(void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  return _ZSTD_noCompressLiterals(dst, dstCapacity, src, srcSize);
}

//----- (0000000000B125B8) ----------------------------------------------------
size_t __fastcall _ZSTD_noCompressLiterals(void *dst, size_t dstCapacity, const void *src, size_t srcSize)
{
  __int64 v4; // x8
  size_t v5; // x19

  if ( srcSize <= 0x1F )
    LODWORD(v4) = 1;
  else
    LODWORD(v4) = 2;
  if ( srcSize <= 0xFFF )
    v4 = v4;
  else
    v4 = (v4 + 1);
  v5 = v4 + srcSize;
  if ( v4 + srcSize > dstCapacity )
    return -70;
  switch ( v4 )
  {
    case 3:
      *dst = (16 * srcSize) | 0xC;
      break;
    case 2:
      *dst = (16 * srcSize) | 4;
      break;
    case 1:
      *dst = 8 * srcSize;
      break;
  }
  __memcpy(dst + v4, src, srcSize);
  return v5;
}
