//
// Group: ZSTD_getFrameHeader_advanced
// Total functions: 2
//

//----- (000000000017ED90) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_getFrameHeader_advanced(
        ZSTD_frameHeader *zfhPtr,
        const void *src,
        size_t srcSize,
        ZSTD_format_e format)
{
  return _ZSTD_getFrameHeader_advanced(zfhPtr, src, srcSize, format);
}

//----- (0000000000B808E8) ----------------------------------------------------
size_t __fastcall _ZSTD_getFrameHeader_advanced(
        ZSTD_frameHeader *zfhPtr,
        const void *src,
        size_t srcSize,
        ZSTD_format_e format)
{
  size_t v4; // x8
  unsigned __int64 v6; // x10
  bool v7; // zf
  size_t v8; // x11
  __int64 v9; // x10
  size_t v10; // x10
  unsigned int v11; // w9
  unsigned __int64 v12; // x10
  unsigned __int64 v13; // x10
  __int64 v14; // x11
  unsigned __int64 v15; // x9
  int v16; // w11
  unsigned int v17; // w13
  unsigned int v18; // w11
  unsigned int v19; // w12
  unsigned __int64 v20; // x13
  unsigned int v21; // w9

  v4 = 5;
  if ( format )
    v4 = 1;
  *&zfhPtr->checksumFlag = 0;
  *&zfhPtr->frameContentSize = 0u;
  *&zfhPtr->blockSizeMax = 0u;
  if ( v4 > srcSize )
    return v4;
  if ( !src )
    return -1;
  if ( format == ZSTD_f_zstd1_magicless || *src == -47205080 )
  {
    v6 = *(src + v4 - 1);
    v7 = (v6 & 0x20) == 0;
    v8 = ZSTD_did_fieldSize[v6 & 3] + v4 + ZSTD_fcs_fieldSize[v6 >> 6];
    v9 = ((v6 >> 6) == 0) & (v6 >> 5);
    if ( v7 )
      ++v8;
    v10 = v8 + v9;
    if ( v10 > srcSize )
      return v10;
    zfhPtr->headerSize = v10;
    v11 = *(src + v4 - 1);
    if ( (v11 & 8) != 0 )
      return -14;
    if ( (v11 & 0x20) != 0 )
    {
      v12 = 0;
    }
    else
    {
      v13 = *(src + v4);
      v14 = (v13 >> 3) + 10;
      if ( v14 > 0x1F )
        return -16;
      ++v4;
      v12 = (1LL << v14) + ((1LL << v14) >> 3) * (v13 & 7);
    }
    v16 = v11 & 3;
    v17 = v11 >> 6;
    switch ( v16 )
    {
      case 3:
        v18 = *(src + v4);
        v4 += 4LL;
        break;
      case 2:
        v18 = *(src + v4);
        v4 += 2LL;
        break;
      case 1:
        v18 = *(src + v4++);
        break;
      default:
        v18 = 0;
        break;
    }
    v19 = (v11 >> 2) & 1;
    switch ( v17 )
    {
      case 1u:
        v20 = *(src + v4) + 256LL;
        break;
      case 2u:
        v20 = *(src + v4);
        break;
      case 3u:
        v20 = *(src + v4);
        break;
      default:
        if ( (v11 & 0x20) != 0 )
          v20 = *(src + v4);
        else
          v20 = -1;
        break;
    }
    if ( (v11 & 0x20) != 0 )
      v12 = v20;
    v21 = 0x20000;
    if ( v12 < 0x20000 )
      v21 = v12;
    zfhPtr->frameContentSize = v20;
    zfhPtr->windowSize = v12;
    zfhPtr->blockSizeMax = v21;
    zfhPtr->frameType = ZSTD_frame;
    zfhPtr->dictID = v18;
    zfhPtr->checksumFlag = v19;
    return 0;
  }
  else if ( *src >> 4 == 25481893 )
  {
    if ( srcSize >= 8 )
    {
      *&zfhPtr->headerSize = 0u;
      *&zfhPtr->windowSize = 0u;
      v15 = *(src + 1);
      zfhPtr->frameType = ZSTD_skippableFrame;
      zfhPtr->frameContentSize = v15;
      return 0;
    }
    else
    {
      return 8;
    }
  }
  else
  {
    return -10;
  }
}
