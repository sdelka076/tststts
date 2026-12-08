//
// Group: ZSTD_getcBlockSize
// Total functions: 2
//

//----- (0000000000181130) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_getcBlockSize(const void *src, size_t srcSize, blockProperties_t *bpPtr)
{
  return _ZSTD_getcBlockSize(src, srcSize, bpPtr);
}

//----- (0000000000B83CFC) ----------------------------------------------------
size_t __fastcall _ZSTD_getcBlockSize(const void *src, size_t srcSize, blockProperties_t *bpPtr)
{
  size_t result; // x0
  __int64 v4; // x9
  blockType_e v5; // w8

  if ( srcSize < 3 )
    return -72;
  v4 = *src;
  v5 = (v4 >> 1) & 3;
  result = (v4 & 0xFFFFFFFFFF00FFFFLL | (*(src + 2) << 16)) >> 3;
  bpPtr->blockType = v5;
  bpPtr->lastBlock = v4 & 1;
  bpPtr->origSize = result;
  if ( v5 == bt_rle )
    return 1;
  if ( v5 == bt_reserved )
    return -20;
  return result;
}
