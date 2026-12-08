//
// Group: ZSTD_decompressMultiFrame
// Total functions: 1
//

//----- (0000000000B80F28) ----------------------------------------------------
size_t __fastcall _ZSTD_decompressMultiFrame(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const void *dict,
        size_t dictSize,
        const ZSTD_DDict *ddict)
{
  unsigned int *p_dictID; // x25
  size_t v16; // x8
  size_t origSize; // x28
  int v18; // w17
  ZSTD_entropyDTables_t *p_entropy; // x16
  const void **p_previousDstEnd; // x0
  HUF_DTable *hufTable; // x10
  U32 *rep; // x11
  ZSTD_seqSymbol *MLTable; // x12
  ZSTD_seqSymbol *OFTable; // x13
  ZSTD_frameHeader *p_fParams; // x14
  XXH64_state_t *p_xxhState; // x15
  __int64 v27; // x9
  size_t v28; // x9
  char *v29; // x28
  size_t v30; // x0
  unsigned int v31; // w9
  size_t v32; // x8
  size_t v33; // x0
  ZSTD_format_e v34; // w3
  size_t v35; // x8
  bool v36; // cf
  __int64 v37; // x8
  unsigned __int64 v38; // x9
  bool v39; // zf
  size_t v40; // x8
  __int64 v41; // x9
  size_t FrameHeader_advanced; // x0
  unsigned int v43; // w8
  ZSTD_ErrorCode ErrorCode; // w0
  char *v45; // x11
  size_t v46; // x12
  char *v47; // x28
  size_t v48; // x27
  unsigned __int64 v49; // x0
  unsigned __int8 *v50; // x11
  const void *v51; // x1
  char *v52; // x27
  _BYTE *frameContentSize; // x8
  _BYTE *v54; // x10
  int v55; // w0
  char *v57; // [xsp+8h] [xbp-108h]
  char *v58; // [xsp+10h] [xbp-100h]
  unsigned __int64 v59; // [xsp+18h] [xbp-F8h]
  unsigned __int64 v60; // [xsp+20h] [xbp-F0h]
  char *v61; // [xsp+28h] [xbp-E8h]
  size_t v62; // [xsp+30h] [xbp-E0h]
  XXH64_state_t *statePtr; // [xsp+38h] [xbp-D8h]
  int v64; // [xsp+44h] [xbp-CCh]
  ZSTD_frameHeader *zfhPtr; // [xsp+48h] [xbp-C8h]
  const ZSTD_seqSymbol *v66; // [xsp+50h] [xbp-C0h]
  const ZSTD_seqSymbol *v67; // [xsp+58h] [xbp-B8h]
  U32 *v68; // [xsp+60h] [xbp-B0h]
  const HUF_DTable *v69; // [xsp+68h] [xbp-A8h]
  const void **v70; // [xsp+70h] [xbp-A0h]
  const ZSTD_seqSymbol *v71; // [xsp+78h] [xbp-98h]
  _BYTE *v72; // [xsp+80h] [xbp-90h]
  size_t dstCapacitya; // [xsp+90h] [xbp-80h]
  _BYTE *v74; // [xsp+98h] [xbp-78h]
  blockProperties_t bpPtr; // [xsp+A0h] [xbp-70h] BYREF
  __int64 v76; // [xsp+B0h] [xbp-60h]

  p_dictID = &dctx->fParams.dictID;
  v76 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( ddict )
  {
    dict = __ZSTD_DDict_dictContent(ddict);
    dictSize = __ZSTD_DDict_dictSize(ddict);
  }
  v74 = dst;
  v16 = 5;
  if ( p_dictID[33] )
    v16 = 1;
  if ( v16 <= srcSize )
  {
    dstCapacitya = dstCapacity;
    v18 = 0;
    p_entropy = &dctx->entropy;
    p_previousDstEnd = &dctx->previousDstEnd;
    hufTable = dctx->entropy.hufTable;
    rep = dctx->entropy.rep;
    MLTable = dctx->entropy.MLTable;
    OFTable = dctx->entropy.OFTable;
    p_fParams = &dctx->fParams;
    p_xxhState = &dctx->xxhState;
    do
    {
      while ( *src >> 4 == 25481893 )
      {
        if ( srcSize < 8 )
          return -72;
        v27 = *(src + 1);
        if ( v27 > 0xFFFFFFF7 )
          return -14;
        v28 = v27 + 8;
        if ( v28 <= srcSize )
          origSize = v28;
        else
          origSize = -72;
        if ( origSize > 0xFFFFFFFFFFFFFF88LL )
          return origSize;
        srcSize -= origSize;
        src = src + origSize;
        if ( srcSize < v16 )
          goto LABEL_6;
      }
      v62 = dictSize;
      statePtr = p_xxhState;
      zfhPtr = p_fParams;
      v66 = OFTable;
      v67 = MLTable;
      v68 = rep;
      v69 = hufTable;
      v70 = p_previousDstEnd;
      v71 = p_entropy;
      v72 = dst;
      v64 = v18;
      if ( ddict )
      {
        v29 = __ZSTD_DDict_dictContent(ddict);
        v30 = __ZSTD_DDict_dictSize(ddict);
        v31 = p_dictID[33];
        p_dictID[58] = dctx->dictEnd != &v29[v30];
        if ( v31 )
          v32 = 1;
        else
          v32 = 5;
        dctx->expected = v32;
        dctx->decodedSize = 0;
        *v70 = 0u;
        *(v70 + 1) = 0u;
        dctx->entropy.hufTable[0] = 201326604;
        *&dctx->litEntropy = 0;
        p_dictID[5] = 3;
        p_dictID[6] = 0;
        p_dictID[57] = 0;
        v68[2] = 8;
        *v68 = 0x400000001LL;
        dctx->LLTptr = v71;
        dctx->MLTptr = v67;
        dctx->OFTptr = v66;
        dctx->HUFptr = v69;
        __ZSTD_copyDDictParameters(dctx, ddict);
      }
      else
      {
        v33 = __ZSTD_decompressBegin_usingDict(dctx, dict, dictSize);
        if ( v33 > 0xFFFFFFFFFFFFFF88LL )
          return v33;
      }
      __ZSTD_checkContinuity(dctx, dst);
      v34 = p_dictID[33];
      v35 = 9;
      if ( v34 )
        v35 = 5;
      v36 = srcSize >= v35;
      v37 = 5;
      if ( !v36 )
        goto LABEL_27;
      if ( v34 )
        v37 = 1;
      v38 = *(src + v37 - 1);
      v39 = (v38 & 0x20) == 0;
      v40 = ZSTD_did_fieldSize[v38 & 3] + v37 + ZSTD_fcs_fieldSize[v38 >> 6];
      v41 = ((v38 >> 6) == 0) & (v38 >> 5);
      if ( v39 )
        ++v40;
      origSize = v40 + v41;
      if ( v40 + v41 > 0xFFFFFFFFFFFFFF88LL )
        goto LABEL_42;
      if ( srcSize < origSize + 3 )
        goto LABEL_27;
      FrameHeader_advanced = __ZSTD_getFrameHeader_advanced(zfhPtr, src, origSize, v34);
      if ( FrameHeader_advanced > 0xFFFFFFFFFFFFFF88LL )
      {
        origSize = FrameHeader_advanced;
        goto LABEL_42;
      }
      if ( FrameHeader_advanced )
      {
LABEL_27:
        origSize = -72;
        goto LABEL_42;
      }
      if ( *p_dictID && p_dictID[57] != *p_dictID )
      {
        origSize = -32;
        goto LABEL_42;
      }
      if ( p_dictID[1] )
      {
        v43 = p_dictID[34];
        p_dictID[35] = v43 == 0;
        if ( !v43 )
          __ZSTD_XXH64_reset(statePtr, 0);
      }
      else
      {
        p_dictID[35] = 0;
      }
      v45 = src + origSize;
      v46 = srcSize - origSize;
      v57 = dst + dstCapacitya;
      do
      {
        v61 = dst;
        v47 = v45;
        v48 = v46;
        v49 = __ZSTD_getcBlockSize(v45, v46, &bpPtr);
        if ( v49 > 0xFFFFFFFFFFFFFF88LL )
        {
          origSize = v49;
          goto LABEL_42;
        }
        if ( v48 - 3 < v49 )
          goto LABEL_27;
        v50 = (v47 + 3);
        v59 = v49;
        v60 = v48 - 3 - v49;
        v58 = v47 + 3;
        if ( bpPtr.blockType == bt_compressed )
        {
          v52 = v61;
          origSize = __ZSTD_decompressBlock_internal(dctx, v61, v57 - v61, v47 + 3, v49, 1);
          if ( origSize > 0xFFFFFFFFFFFFFF88LL )
            goto LABEL_42;
          goto LABEL_71;
        }
        if ( bpPtr.blockType == bt_rle )
        {
          origSize = bpPtr.origSize;
          if ( v57 - v61 < bpPtr.origSize )
            goto LABEL_81;
          if ( !v61 )
          {
            if ( bpPtr.origSize )
            {
LABEL_82:
              origSize = -74;
              goto LABEL_42;
            }
LABEL_70:
            v52 = 0;
            origSize = 0;
LABEL_71:
            if ( !p_dictID[35] )
              goto LABEL_73;
LABEL_72:
            __ZSTD_XXH64_update(statePtr, v52, origSize);
            goto LABEL_73;
          }
          v52 = v61;
          __memset(v61, *v50, bpPtr.origSize);
          if ( p_dictID[35] )
            goto LABEL_72;
        }
        else
        {
          if ( bpPtr.blockType )
            goto LABEL_79;
          if ( v49 > v57 - v61 )
          {
LABEL_81:
            origSize = -70;
            goto LABEL_42;
          }
          if ( !v61 )
          {
            if ( v49 )
              goto LABEL_82;
            goto LABEL_70;
          }
          v51 = v47 + 3;
          v52 = v61;
          origSize = v49;
          __memcpy(v61, v51, v49);
          if ( p_dictID[35] )
            goto LABEL_72;
        }
LABEL_73:
        v46 = v60;
        dst = &v52[origSize];
        v45 = &v58[v59];
      }
      while ( !bpPtr.lastBlock );
      frameContentSize = dctx->fParams.frameContentSize;
      v54 = v72;
      if ( frameContentSize != -1LL && (dst - v72) != frameContentSize )
      {
LABEL_79:
        origSize = -20;
        goto LABEL_42;
      }
      if ( p_dictID[1] )
      {
        if ( v60 < 4 || !p_dictID[34] && (v55 = __ZSTD_XXH64_digest(statePtr), v45 = &v58[v59], *&v58[v59] != v55) )
        {
          origSize = -22;
          goto LABEL_42;
        }
        v54 = v72;
        v45 += 4;
        v46 = v60 - 4;
      }
      origSize = dst - v54;
      src = v45;
      srcSize = v46;
LABEL_42:
      ErrorCode = __ZSTD_getErrorCode(origSize);
      if ( v64 == 1 && ErrorCode == ZSTD_error_prefix_unknown )
        return -72;
      if ( origSize > 0xFFFFFFFFFFFFFF88LL )
        return origSize;
      dictSize = v62;
      p_xxhState = statePtr;
      p_previousDstEnd = v70;
      p_entropy = v71;
      rep = v68;
      hufTable = v69;
      OFTable = v66;
      MLTable = v67;
      p_fParams = zfhPtr;
      v16 = 5;
      if ( p_dictID[33] )
        v16 = 1;
      dst = &v72[origSize];
      v18 = 1;
      dstCapacitya -= origSize;
    }
    while ( srcSize >= v16 );
  }
LABEL_6:
  if ( srcSize )
    return -72;
  else
    return dst - v74;
}
