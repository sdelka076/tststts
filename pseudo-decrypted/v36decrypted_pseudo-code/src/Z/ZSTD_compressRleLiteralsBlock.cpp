//
// Group: ZSTD_compressRleLiteralsBlock
// Total functions: 2
//

//----- (0000000000180FF0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_compressRleLiteralsBlock(_BYTE *dst, size_t dstCapacity, _BYTE *src, size_t srcSize)
{
  return _ZSTD_compressRleLiteralsBlock(dst, dstCapacity, src, srcSize);
}

//----- (0000000000B1264C) ----------------------------------------------------
size_t __fastcall _ZSTD_compressRleLiteralsBlock(_BYTE *dst, size_t dstCapacity, _BYTE *src, size_t srcSize)
{
  __int64 v4; // x8
  __int64 v5; // x9

  if ( srcSize <= 0x1F )
    v4 = 1;
  else
    v4 = 2;
  if ( srcSize <= 0xFFF )
    v5 = v4;
  else
    v5 = v4 + 1;
  switch ( v5 )
  {
    case 3:
      *dst = (16 * srcSize) | 0xD;
      break;
    case 2:
      *dst = (16 * srcSize) | 5;
      break;
    case 1:
      *dst = (8 * srcSize) | 1;
      break;
  }
  dst[v5] = *src;
  return (v5 + 1);
}
