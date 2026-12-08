//
// Group: ZSTD_findFrameSizeInfo
// Total functions: 1
//

//----- (0000000000B80D28) ----------------------------------------------------
ZSTD_frameSizeInfo __fastcall _ZSTD_findFrameSizeInfo(const void *src, size_t srcSize)
{
  __int64 v4; // x8
  __int64 v7; // x23
  char *v8; // x20
  size_t v9; // x21
  bool v10; // cf
  size_t v11; // x8
  blockProperties_t v12; // [xsp+0h] [xbp-70h] BYREF
  ZSTD_frameHeader zfhPtr; // [xsp+10h] [xbp-60h] BYREF
  __int64 v14; // [xsp+38h] [xbp-38h]
  ZSTD_frameSizeInfo result; // 0:x0.16

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( srcSize >= 8 && *src >> 4 == 25481893 )
  {
    v4 = *(src + 1);
    if ( v4 <= 0xFFFFFFF7 )
    {
      v11 = v4 + 8;
      result.decompressedBound = 0;
      if ( v11 <= srcSize )
        result.compressedSize = v11;
      else
        result.compressedSize = -72;
    }
    else
    {
      result.decompressedBound = 0;
      result.compressedSize = -14;
    }
  }
  else
  {
    result.compressedSize = __ZSTD_getFrameHeader_advanced(&zfhPtr, src, srcSize, ZSTD_f_zstd1);
    if ( result.compressedSize <= 0xFFFFFFFFFFFFFF88LL )
    {
      if ( result.compressedSize )
      {
LABEL_7:
        result.decompressedBound = -2;
        result.compressedSize = -72;
        return result;
      }
      v7 = 0;
      v8 = src + zfhPtr.headerSize;
      v9 = srcSize - zfhPtr.headerSize;
      while ( 1 )
      {
        result.compressedSize = __ZSTD_getcBlockSize(v8, v9, &v12);
        if ( result.compressedSize > 0xFFFFFFFFFFFFFF88LL )
          break;
        v10 = v9 >= result.compressedSize + 3;
        v9 -= result.compressedSize + 3;
        if ( !v10 )
        {
          result.compressedSize = -72;
          break;
        }
        v8 += result.compressedSize + 3;
        ++v7;
        if ( v12.lastBlock )
        {
          if ( zfhPtr.checksumFlag )
          {
            if ( v9 < 4 )
              goto LABEL_7;
            v8 += 4;
          }
          result.compressedSize = v8 - src;
          if ( zfhPtr.frameContentSize == -1 )
            result.decompressedBound = v7 * zfhPtr.blockSizeMax;
          else
            result.decompressedBound = zfhPtr.frameContentSize;
          return result;
        }
      }
    }
    result.decompressedBound = -2;
  }
  return result;
}
