//
// Group: ZSTD_decompressContinue
// Total functions: 2
//

//----- (00000000001804E0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_decompressContinue(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize)
{
  return _ZSTD_decompressContinue(dctx, dst, dstCapacity, src, srcSize);
}

//----- (0000000000B817A4) ----------------------------------------------------
size_t __fastcall _ZSTD_decompressContinue(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize)
{
  ZSTD_dStage *p_stage; // x25
  unsigned __int64 rleSize; // x20
  ZSTD_dStage stage; // w8
  blockType_e bType; // w8
  size_t expected; // x9
  size_t v14; // x10
  size_t v15; // x22
  size_t v17; // x8
  int v18; // w9
  ZSTD_format_e format; // w8
  size_t FrameHeader_advanced; // x0
  unsigned int dictID; // w8
  ZSTD_forceIgnoreChecksum_e forceIgnoreChecksum; // w8
  unsigned __int64 v23; // x0
  int v24; // w8
  bool v25; // zf
  unsigned __int64 v26; // x8
  unsigned __int64 v27; // x9
  size_t v28; // x8
  __int64 v29; // x9
  size_t v30; // x8
  size_t *p_expected; // x9
  unsigned __int64 frameContentSize; // x8
  blockProperties_t bpPtr; // [xsp+8h] [xbp-58h] BYREF
  __int64 v34; // [xsp+18h] [xbp-48h]

  p_stage = &dctx->stage;
  rleSize = srcSize;
  v34 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  stage = dctx->stage;
  if ( (stage - 3) >= 2 || dctx->bType )
  {
    if ( dctx->expected == srcSize )
      goto LABEL_4;
    return -72;
  }
  expected = dctx->expected;
  if ( srcSize <= 1 )
    v14 = 1;
  else
    v14 = srcSize;
  if ( v14 < expected )
    expected = v14;
  if ( expected != srcSize )
    return -72;
LABEL_4:
  if ( dstCapacity )
  {
    __ZSTD_checkContinuity(dctx, dst);
    stage = *p_stage;
  }
  switch ( stage )
  {
    case ZSTDds_getFrameHeaderSize:
      format = dctx->format;
      if ( format == ZSTD_f_zstd1 && *src >> 4 == 25481893 )
      {
        __memcpy(dctx->headerBuffer, src, rleSize);
        v15 = 0;
        v18 = 6;
        v17 = 8 - rleSize;
        goto LABEL_20;
      }
      v25 = format == ZSTD_f_zstd1;
      v26 = 5;
      if ( !v25 )
        v26 = 1;
      if ( v26 <= rleSize )
      {
        v27 = *(src + v26 - 1);
        v25 = (v27 & 0x20) == 0;
        v28 = ZSTD_did_fieldSize[v27 & 3] + v26 + ZSTD_fcs_fieldSize[v27 >> 6];
        v29 = ((v27 >> 6) == 0) & (v27 >> 5);
        if ( v25 )
          ++v28;
        v15 = v28 + v29;
        dctx->headerSize = v28 + v29;
        if ( v28 + v29 <= 0xFFFFFFFFFFFFFF88LL )
        {
          __memcpy(dctx->headerBuffer, src, rleSize);
          dctx->expected = v15 - rleSize;
          *p_stage = ZSTDds_decodeFrameHeader;
          return 0;
        }
      }
      else
      {
        v15 = -72;
        dctx->headerSize = -72;
      }
      return v15;
    case ZSTDds_decodeFrameHeader:
      __memcpy(&dctx->headerBuffer[dctx->headerSize - rleSize], src, rleSize);
      FrameHeader_advanced = __ZSTD_getFrameHeader_advanced(
                               &dctx->fParams,
                               dctx->headerBuffer,
                               dctx->headerSize,
                               dctx->format);
      v15 = FrameHeader_advanced;
      if ( FrameHeader_advanced <= 0xFFFFFFFFFFFFFF88LL )
      {
        if ( FrameHeader_advanced )
          return -72;
        dictID = dctx->fParams.dictID;
        if ( !dictID || dctx->dictID == dictID )
        {
          if ( dctx->fParams.checksumFlag )
          {
            forceIgnoreChecksum = dctx->forceIgnoreChecksum;
            dctx->validateChecksum = forceIgnoreChecksum == ZSTD_d_validateChecksum;
            if ( forceIgnoreChecksum == ZSTD_d_validateChecksum )
              __ZSTD_XXH64_reset(&dctx->xxhState, 0);
          }
          else
          {
            dctx->validateChecksum = 0;
          }
          goto LABEL_85;
        }
        return -32;
      }
      return v15;
    case ZSTDds_decodeBlockHeader:
      v23 = __ZSTD_getcBlockSize(src, 3u, &bpPtr);
      v15 = v23;
      if ( v23 <= 0xFFFFFFFFFFFFFF88LL )
      {
        if ( v23 > dctx->fParams.blockSizeMax )
          return -20;
        dctx->expected = v23;
        dctx->bType = bpPtr.blockType;
        dctx->rleSize = bpPtr.origSize;
        if ( !v23 )
        {
          if ( bpPtr.lastBlock )
          {
            if ( !dctx->fParams.checksumFlag )
              goto LABEL_41;
            v15 = 0;
            v17 = 4;
            v18 = 5;
          }
          else
          {
LABEL_85:
            v15 = 0;
            v17 = 3;
            v18 = 2;
          }
          goto LABEL_20;
        }
        if ( bpPtr.lastBlock )
          v24 = 4;
        else
          v24 = 3;
        v15 = 0;
        *p_stage = v24;
      }
      return v15;
    case ZSTDds_decompressBlock:
    case ZSTDds_decompressLastBlock:
      bType = dctx->bType;
      if ( bType )
      {
        if ( bType == bt_rle )
        {
          rleSize = dctx->rleSize;
          if ( rleSize <= dstCapacity )
          {
            if ( dst )
            {
              __memset(dst, *src, dctx->rleSize);
            }
            else if ( rleSize )
            {
              rleSize = -74;
            }
            else
            {
              rleSize = 0;
            }
          }
          else
          {
            rleSize = -70;
          }
        }
        else
        {
          if ( bType != bt_compressed )
            return -20;
          rleSize = __ZSTD_decompressBlock_internal(dctx, dst, dstCapacity, src, rleSize, 1);
        }
        v30 = 0;
        v15 = rleSize;
        dctx->expected = 0;
        if ( rleSize > 0xFFFFFFFFFFFFFF88LL )
          return v15;
      }
      else
      {
        if ( rleSize > dstCapacity )
          return -70;
        if ( dst )
        {
          __memcpy(dst, src, rleSize);
          if ( rleSize > 0xFFFFFFFFFFFFFF88LL )
            return rleSize;
        }
        else if ( rleSize )
        {
          return -74;
        }
        v30 = dctx->expected - rleSize;
        dctx->expected = v30;
      }
      if ( rleSize > dctx->fParams.blockSizeMax )
        return -20;
      dctx->decodedSize += rleSize;
      if ( dctx->validateChecksum )
      {
        __ZSTD_XXH64_update(&dctx->xxhState, dst, rleSize);
        v30 = dctx->expected;
      }
      p_expected = &dctx->expected;
      dctx->previousDstEnd = dst + rleSize;
      if ( v30 )
        return rleSize;
      if ( *p_stage != ZSTDds_decompressLastBlock )
      {
        *p_stage = ZSTDds_decodeBlockHeader;
        *p_expected = 3;
        return rleSize;
      }
      frameContentSize = dctx->fParams.frameContentSize;
      if ( frameContentSize != -1 && dctx->decodedSize != frameContentSize )
        return -20;
      if ( dctx->fParams.checksumFlag )
      {
        *p_expected = 4;
        *p_stage = ZSTDds_checkChecksum;
      }
      else
      {
        *p_expected = 0;
        *p_stage = ZSTDds_getFrameHeaderSize;
      }
      v15 = rleSize;
      break;
    case ZSTDds_checkChecksum:
      if ( !dctx->validateChecksum || *src == __ZSTD_XXH64_digest(&dctx->xxhState) )
        goto LABEL_41;
      return -22;
    case ZSTDds_decodeSkippableHeader:
      __memcpy(&dctx->headerBuffer[8 - rleSize], src, rleSize);
      v17 = *&dctx->headerBuffer[4];
      v15 = 0;
      v18 = 7;
LABEL_20:
      dctx->expected = v17;
      *p_stage = v18;
      return v15;
    case ZSTDds_skipFrame:
LABEL_41:
      v15 = 0;
      dctx->expected = 0;
      *p_stage = ZSTDds_getFrameHeaderSize;
      return v15;
    default:
      return -1;
  }
  return v15;
}
