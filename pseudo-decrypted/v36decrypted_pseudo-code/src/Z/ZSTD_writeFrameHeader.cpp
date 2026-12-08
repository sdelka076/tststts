//
// Group: ZSTD_writeFrameHeader
// Total functions: 1
//

//----- (0000000000B0F6FC) ----------------------------------------------------
size_t __fastcall _ZSTD_writeFrameHeader(
        void *dst,
        size_t dstCapacity,
        const ZSTD_CCtx_params *params,
        U64 pledgedSrcSize,
        U32 dictID)
{
  int v5; // w11
  int v6; // w12
  int contentSizeFlag; // w13
  unsigned int windowLog; // w12
  _BOOL4 v9; // w9
  int v10; // w10
  char v12; // w13
  __int64 v13; // x14
  size_t v14; // x8

  v5 = dictID > 0xFF;
  if ( dictID <= 0xFF )
    v6 = 1;
  else
    v6 = 2;
  if ( dictID )
    v5 = v6;
  contentSizeFlag = params->fParams.contentSizeFlag;
  windowLog = params->cParams.windowLog;
  if ( HIWORD(dictID) )
    ++v5;
  if ( params->fParams.noDictIDFlag )
    v5 = 0;
  if ( contentSizeFlag )
  {
    v9 = (1 << windowLog) >= pledgedSrcSize;
    if ( pledgedSrcSize >> 8 <= 0x100 )
      v10 = 1;
    else
      v10 = 2;
    if ( pledgedSrcSize <= 0xFF )
      v10 = pledgedSrcSize >> 8 > 0x100;
    if ( pledgedSrcSize > 0xFFFFFFFE )
      ++v10;
    LOBYTE(contentSizeFlag) = 32 * v9;
    if ( dstCapacity < 0x12 )
      return -70;
  }
  else
  {
    v9 = 0;
    v10 = 0;
    if ( dstCapacity < 0x12 )
      return -70;
  }
  v12 = (contentSizeFlag | (v5 + 4 * (params->fParams.checksumFlag > 0))) & 0x3F | ((v10 & 7) << 6);
  if ( params->format )
  {
    v13 = 0;
  }
  else
  {
    v13 = 4;
    *dst = -47205080;
  }
  v14 = v13 | 1;
  *(dst + v13) = v12;
  if ( !v9 )
    *(dst + v14++) = 8 * windowLog - 80;
  switch ( v5 )
  {
    case 3:
      *(dst + v14) = dictID;
      v14 += 4LL;
      if ( v10 != 1 )
        goto LABEL_31;
      goto LABEL_37;
    case 2:
      *(dst + v14) = dictID;
      v14 += 2LL;
      if ( v10 != 1 )
        goto LABEL_31;
LABEL_37:
      *(dst + v14) = pledgedSrcSize - 256;
      return v14 + 2;
    case 1:
      *(dst + v14++) = dictID;
      break;
  }
  if ( v10 == 1 )
    goto LABEL_37;
LABEL_31:
  if ( v10 == 2 )
  {
    *(dst + v14) = pledgedSrcSize;
    return v14 + 4;
  }
  if ( v10 == 3 )
  {
    *(dst + v14) = pledgedSrcSize;
    v14 += 8LL;
  }
  else if ( v9 )
  {
    *(dst + v14) = pledgedSrcSize;
    return v14 + 1;
  }
  return v14;
}
