//
// Group: HUF_decompress
// Total functions: 1
//

//----- (0000000000B90BD8) ----------------------------------------------------
size_t __fastcall _HUF_decompress(void *dst, size_t dstSize, const void *cSrc, size_t cSrcSize)
{
  size_t v4; // x19
  __int64 v6; // x8
  const algo_time_t *v7; // x8
  unsigned int v8; // w9

  if ( !dstSize )
    return -70;
  v4 = dstSize;
  if ( cSrcSize > dstSize )
    return -20;
  if ( cSrcSize == dstSize )
  {
    __memcpy(dst, cSrc, dstSize);
    return v4;
  }
  if ( cSrcSize == 1 )
  {
    __memset(dst, *cSrc, dstSize);
    return v4;
  }
  if ( cSrcSize >= dstSize )
    v6 = 15;
  else
    v6 = (16 * cSrcSize / dstSize);
  v7 = algoTime[v6];
  v8 = v7->tableTime + v7->decode256Time * (dstSize >> 8);
  LODWORD(v7) = v7[1].tableTime + v7[1].decode256Time * (dstSize >> 8);
  return (HUF_decompress_decompress[v7 + (v7 >> 3) < v8])(dst, dstSize, cSrc);
}
