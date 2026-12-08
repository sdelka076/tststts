//
// Group: ZSTD_decompressStream
// Total functions: 2
//

//----- (0000000000180500) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_decompressStream(ZSTD_DStream *zds, ZSTD_outBuffer *output, ZSTD_inBuffer *input)
{
  return _ZSTD_decompressStream(zds, output, input);
}

//----- (0000000000B83170) ----------------------------------------------------
size_t __fastcall _ZSTD_decompressStream(ZSTD_DStream *zds, ZSTD_outBuffer *output, ZSTD_inBuffer *input)
{
  size_t size; // x8
  unsigned int *p_blockSizeMax; // x26
  char *src; // x10
  char *dst; // x9
  char *v12; // x25
  char *v13; // x22
  char *v14; // x24
  size_t lhSize; // x2
  __int128 v16; // q0
  size_t v17; // x8
  size_t v18; // x27
  size_t v19; // x28
  size_t v20; // x23
  size_t v21; // x8
  size_t v22; // x9
  size_t FrameHeader_advanced; // x0
  size_t v24; // x28
  size_t v25; // x8
  signed __int64 v26; // x23
  size_t v27; // x27
  size_t compressedSize; // x0
  unsigned int v29; // w8
  const ZSTD_DDict *ddict; // x28
  char *v31; // x23
  int v32; // w8
  size_t v33; // x9
  size_t v34; // x9
  int v35; // w8
  size_t v36; // x0
  unsigned int v37; // w8
  unsigned int v38; // w8
  unsigned __int64 windowSize; // x8
  size_t maxWindowSize; // x9
  size_t v41; // x27
  size_t frameContentSize; // x28
  __int64 v43; // x10
  unsigned __int64 v44; // x8
  size_t inBuffSize; // x9
  size_t outBuffSize; // x8
  unsigned __int64 v47; // x10
  size_t staticSize; // x8
  char *inBuff; // x0
  char *v50; // x0
  __int128 v51; // q0
  __int128 v52; // q0
  unsigned int v53; // w23
  unsigned __int64 v54; // x8
  size_t expected; // x28
  size_t v56; // x28
  size_t inPos; // x8
  size_t v58; // x27
  size_t v59; // x23
  char *v60; // x3
  unsigned int v61; // w23
  size_t v62; // x2
  size_t v63; // x2
  size_t v64; // x0
  size_t v65; // x2
  size_t v66; // x8
  size_t v67; // x10
  size_t v68; // x2
  size_t outStart; // x8
  int v70; // w8
  size_t v71; // x8
  unsigned __int64 v72; // x9
  unsigned int v73; // w8
  size_t v74; // x28
  const ZSTD_DDict *v75; // x7
  __int128 v76; // q0
  size_t v77; // x8
  int v78; // w8
  size_t v79; // x8
  unsigned int v80; // w8
  size_t v81; // x8
  XXH64_state_t *statePtr; // [xsp+10h] [xbp-160h]
  size_t srcSize; // [xsp+18h] [xbp-158h]
  char *v84; // [xsp+20h] [xbp-150h]
  ZSTD_customMem *p_customMem; // [xsp+28h] [xbp-148h]
  ZSTD_DDict **p_ddictLocal; // [xsp+30h] [xbp-140h]
  char *v87; // [xsp+38h] [xbp-138h]
  ZSTD_seqSymbol *OFTable; // [xsp+40h] [xbp-130h]
  ZSTD_seqSymbol *MLTable; // [xsp+48h] [xbp-128h]
  U32 *rep; // [xsp+50h] [xbp-120h]
  HUF_DTable *hufTable; // [xsp+58h] [xbp-118h]
  const void **p_previousDstEnd; // [xsp+60h] [xbp-110h]
  ZSTD_entropyDTables_t *p_entropy; // [xsp+68h] [xbp-108h]
  size_t v94; // [xsp+70h] [xbp-100h]
  size_t v95; // [xsp+78h] [xbp-F8h]
  U32 *p_legacyVersion; // [xsp+80h] [xbp-F0h]
  ZSTD_outBuffer *p_expectedOutBuffer; // [xsp+88h] [xbp-E8h]
  size_t pos; // [xsp+90h] [xbp-E0h]
  size_t v99; // [xsp+98h] [xbp-D8h]
  size_t *p_outStart; // [xsp+A0h] [xbp-D0h]
  char *v101; // [xsp+A8h] [xbp-C8h]
  BYTE *headerBuffer; // [xsp+B0h] [xbp-C0h]
  ZSTD_frameHeader *zfhPtr; // [xsp+B8h] [xbp-B8h]
  size_t nextSrcSizeHint; // [xsp+C8h] [xbp-A8h]
  ZSTD_customMem v105; // [xsp+D0h] [xbp-A0h] BYREF
  ZSTD_customMem customMem; // [xsp+F0h] [xbp-80h] BYREF
  __int64 v107; // [xsp+110h] [xbp-60h]

  v107 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  size = input->size;
  if ( input->pos > size )
    return -72;
  pos = output->pos;
  v99 = output->size;
  if ( pos > v99 )
    return -70;
  v94 = input->pos;
  v95 = input->size;
  p_blockSizeMax = &zds->fParams.blockSizeMax;
  src = input->src;
  dst = output->dst;
  if ( zds->outBufferMode == ZSTD_bm_stable )
  {
    if ( zds->streamStage )
    {
      nextSrcSizeHint = -104;
      if ( zds->expectedOutBuffer.size != v99 || zds->expectedOutBuffer.dst != dst || zds->expectedOutBuffer.pos != pos )
        return nextSrcSizeHint;
    }
  }
  v12 = &src[v94];
  headerBuffer = zds->headerBuffer;
  v13 = &src[size];
  v14 = &dst[pos];
  p_entropy = &zds->entropy;
  v101 = &dst[v99];
  p_legacyVersion = &zds->legacyVersion;
  p_outStart = &zds->outStart;
  p_expectedOutBuffer = &zds->expectedOutBuffer;
  zfhPtr = &zds->fParams;
  p_ddictLocal = &zds->ddictLocal;
  v87 = &src[v94];
  p_previousDstEnd = &zds->previousDstEnd;
  hufTable = zds->entropy.hufTable;
  rep = zds->entropy.rep;
  MLTable = zds->entropy.MLTable;
  OFTable = zds->entropy.OFTable;
  v84 = &dst[pos];
  p_customMem = &zds->customMem;
  statePtr = &zds->xxhState;
  srcSize = size - v94;
  while ( 2 )
  {
    switch ( p_blockSizeMax[63] )
    {
      case 0u:
        p_blockSizeMax[63] = 1;
        zds->inPos = 0;
        lhSize = 0;
        *p_legacyVersion = 0;
        p_outStart[1] = 0;
        p_outStart[2] = 0;
        *p_outStart = 0;
        v16 = *&output->dst;
        p_expectedOutBuffer->pos = output->pos;
        *&p_expectedOutBuffer->dst = v16;
        goto LABEL_26;
      case 1u:
        lhSize = zds->lhSize;
LABEL_26:
        FrameHeader_advanced = __ZSTD_getFrameHeader_advanced(zfhPtr, headerBuffer, lhSize, p_blockSizeMax[36]);
        v24 = FrameHeader_advanced;
        if ( FrameHeader_advanced > 0xFFFFFFFFFFFFFF88LL )
          return FrameHeader_advanced;
        if ( FrameHeader_advanced )
        {
          v25 = zds->lhSize;
          v26 = v13 - v12;
          v27 = FrameHeader_advanced - v25;
          if ( FrameHeader_advanced - v25 > v13 - v12 )
          {
            if ( v26 )
            {
              __memcpy(&zds->headerBuffer[v25], v12, v13 - v12);
              v25 = zds->lhSize + v26;
              zds->lhSize = v25;
            }
            input->pos = input->size;
            v71 = 3 - v25;
            if ( p_blockSizeMax[36] )
              v72 = 2;
            else
              v72 = 6;
            if ( v72 <= v24 )
              v72 = v24;
            return v71 + v72;
          }
          __memcpy(&zds->headerBuffer[v25], v12, v27);
          zds->lhSize = v24;
          v12 += v27;
          continue;
        }
        if ( zfhPtr->frameContentSize == -1
          || p_blockSizeMax[1] == 1
          || v101 - v14 < zfhPtr->frameContentSize
          || (compressedSize = _ZSTD_findFrameSizeInfo(v87, srcSize).compressedSize, compressedSize > srcSize) )
        {
          if ( p_blockSizeMax[88] == 1
            && p_blockSizeMax[1] != 1
            && zfhPtr->frameContentSize != -1
            && v101 - v14 < zfhPtr->frameContentSize )
          {
            return -70;
          }
          v29 = p_blockSizeMax[62];
          if ( v29 == -1 )
            goto LABEL_41;
          if ( v29 == 1 )
          {
            p_blockSizeMax[62] = 0;
LABEL_41:
            ddict = zds->ddict;
            if ( ddict )
            {
              v31 = __ZSTD_DDict_dictContent(zds->ddict);
              p_blockSizeMax[61] = zds->dictEnd != &v31[__ZSTD_DDict_dictSize(ddict)];
              v32 = 1;
            }
            else
            {
              v32 = 0;
            }
            goto LABEL_45;
          }
          __ZSTD_freeDDict(*p_ddictLocal);
          v32 = 0;
          ddict = 0;
          p_blockSizeMax[62] = 0;
          *p_ddictLocal = 0;
          p_ddictLocal[1] = 0;
LABEL_45:
          v33 = 5;
          if ( p_blockSizeMax[36] )
            v33 = 1;
          zds->expected = v33;
          zds->decodedSize = 0;
          *p_previousDstEnd = 0u;
          *(p_previousDstEnd + 1) = 0u;
          zds->entropy.hufTable[0] = 201326604;
          *&zds->litEntropy = 0;
          p_blockSizeMax[8] = 3;
          p_blockSizeMax[9] = 0;
          p_blockSizeMax[60] = 0;
          rep[2] = 8;
          *rep = 0x400000001LL;
          zds->LLTptr = p_entropy;
          zds->MLTptr = MLTable;
          zds->OFTptr = OFTable;
          zds->HUFptr = hufTable;
          if ( v32 )
            __ZSTD_copyDDictParameters(zds, ddict);
          if ( *headerBuffer >> 4 == 25481893 )
          {
            v34 = *(headerBuffer + 1);
            v35 = 7;
          }
          else
          {
            v36 = __ZSTD_getFrameHeader_advanced(zfhPtr, headerBuffer, zds->lhSize, p_blockSizeMax[36]);
            if ( v36 > 0xFFFFFFFFFFFFFF88LL )
              return v36;
            if ( v36 )
              return -72;
            v37 = p_blockSizeMax[3];
            if ( v37 && p_blockSizeMax[60] != v37 )
              return -32;
            if ( p_blockSizeMax[4] )
            {
              v38 = p_blockSizeMax[37];
              p_blockSizeMax[38] = v38 == 0;
              if ( !v38 )
                __ZSTD_XXH64_reset(statePtr, 0);
            }
            else
            {
              p_blockSizeMax[38] = 0;
            }
            v35 = 2;
            v34 = 3;
          }
          zds->expected = v34;
          p_blockSizeMax[9] = v35;
          windowSize = zds->fParams.windowSize;
          maxWindowSize = zds->maxWindowSize;
          if ( windowSize <= 0x400 )
            windowSize = 1024;
          zds->fParams.windowSize = windowSize;
          if ( windowSize > maxWindowSize )
            return -16;
          if ( *p_blockSizeMax <= 4 )
            v41 = 4;
          else
            v41 = *p_blockSizeMax;
          if ( p_blockSizeMax[88] )
          {
            frameContentSize = 0;
          }
          else
          {
            v43 = 0x20000;
            if ( windowSize < 0x20000 )
              v43 = windowSize;
            v44 = windowSize + v43 + 64;
            if ( v44 <= zfhPtr->frameContentSize )
              frameContentSize = v44;
            else
              frameContentSize = zfhPtr->frameContentSize;
          }
          inBuffSize = zds->inBuffSize;
          outBuffSize = zds->outBuffSize;
          if ( outBuffSize + inBuffSize >= 3 * (frameContentSize + v41) )
            v47 = *(headerBuffer + 3) + 1LL;
          else
            v47 = 0;
          *(headerBuffer + 3) = v47;
          if ( inBuffSize < v41 || outBuffSize < frameContentSize || v47 >= 0x80 )
          {
            staticSize = zds->staticSize;
            if ( staticSize )
            {
              if ( frameContentSize + v41 > staticSize - 160952 )
                return -64;
              inBuff = zds->inBuff;
            }
            else
            {
              v50 = zds->inBuff;
              v51 = *&p_customMem->customAlloc;
              customMem.opaque = p_customMem->opaque;
              *&customMem.customAlloc = v51;
              __ZSTD_customFree(v50, &customMem);
              zds->inBuffSize = 0;
              zds->outBuffSize = 0;
              v52 = *&p_customMem->customAlloc;
              v105.opaque = p_customMem->opaque;
              *&v105.customAlloc = v52;
              inBuff = __ZSTD_customMalloc(frameContentSize + v41, &v105);
              zds->inBuff = inBuff;
              if ( !inBuff )
                return -64;
            }
            zds->inBuffSize = v41;
            zds->outBuff = &inBuff[v41];
            zds->outBuffSize = frameContentSize;
          }
          p_blockSizeMax[63] = 2;
LABEL_85:
          v53 = p_blockSizeMax[9];
          v54 = v13 - v12;
          if ( v53 - 3 >= 2 || p_blockSizeMax[8] )
          {
            expected = zds->expected;
            if ( !expected )
              goto LABEL_162;
          }
          else
          {
            if ( v54 <= 1 )
              v67 = 1;
            else
              v67 = v13 - v12;
            if ( v67 >= zds->expected )
              expected = zds->expected;
            else
              expected = v67;
            if ( !expected )
              goto LABEL_162;
          }
          if ( v54 >= expected )
          {
            if ( p_blockSizeMax[88] )
            {
              if ( v53 == 7 )
                v63 = 0;
              else
                v63 = v101 - v14;
              v64 = __ZSTD_decompressContinue(zds, v14, v63, v12, expected);
              if ( v64 > 0xFFFFFFFFFFFFFF88LL )
                return v64;
              v14 += v64;
LABEL_135:
              v70 = 2;
              goto LABEL_136;
            }
            if ( v53 == 7 )
            {
              v68 = 0;
              outStart = *p_outStart;
            }
            else
            {
              outStart = zds->outStart;
              v68 = zds->outBuffSize - outStart;
            }
            v64 = __ZSTD_decompressContinue(zds, &zds->outBuff[outStart], v68, v12, expected);
            if ( v64 > 0xFFFFFFFFFFFFFF88LL )
              return v64;
            if ( v53 != 7 && !v64 )
              goto LABEL_135;
            zds->outEnd = zds->outStart + v64;
            v70 = 4;
LABEL_136:
            p_blockSizeMax[63] = v70;
            v12 += expected;
          }
          else
          {
            if ( v12 == v13 )
            {
              v12 = v13;
              goto LABEL_163;
            }
            p_blockSizeMax[63] = 3;
LABEL_91:
            v56 = zds->expected;
            inPos = zds->inPos;
            v58 = v56 - inPos;
            if ( p_blockSizeMax[9] == 7 )
            {
              if ( v58 >= v13 - v12 )
                v59 = v13 - v12;
              else
                v59 = v56 - inPos;
            }
            else
            {
              if ( v58 > zds->inBuffSize - inPos )
                return -20;
              if ( v58 >= v13 - v12 )
                v59 = v13 - v12;
              else
                v59 = v56 - inPos;
              if ( v59 )
              {
                __memcpy(&zds->inBuff[inPos], v12, v59);
                inPos = zds->inPos;
              }
            }
            v12 += v59;
            zds->inPos = inPos + v59;
            if ( v59 < v58 )
              goto LABEL_163;
            zds->inPos = 0;
            v60 = zds->inBuff;
            v61 = p_blockSizeMax[9];
            if ( p_blockSizeMax[88] )
            {
              if ( v61 == 7 )
                v62 = 0;
              else
                v62 = v101 - v14;
              v36 = __ZSTD_decompressContinue(zds, v14, v62, v60, v56);
              if ( v36 > 0xFFFFFFFFFFFFFF88LL )
                return v36;
              v14 += v36;
              goto LABEL_13;
            }
            if ( v61 == 7 )
            {
              v65 = 0;
              v66 = *p_outStart;
            }
            else
            {
              v66 = zds->outStart;
              v65 = zds->outBuffSize - v66;
            }
            v36 = __ZSTD_decompressContinue(zds, &zds->outBuff[v66], v65, v60, v56);
            if ( v36 > 0xFFFFFFFFFFFFFF88LL )
              return v36;
            if ( v61 == 7 || v36 )
            {
              zds->outEnd = zds->outStart + v36;
              p_blockSizeMax[63] = 4;
            }
            else
            {
LABEL_13:
              p_blockSizeMax[63] = 2;
            }
          }
          continue;
        }
        v73 = p_blockSizeMax[62];
        v74 = compressedSize;
        if ( v73 == -1 )
          goto LABEL_158;
        if ( v73 == 1 )
        {
          p_blockSizeMax[62] = 0;
LABEL_158:
          v75 = zds->ddict;
        }
        else
        {
          __ZSTD_freeDDict(*p_ddictLocal);
          v75 = 0;
          p_blockSizeMax[62] = 0;
          *p_ddictLocal = 0;
          p_ddictLocal[1] = 0;
        }
        nextSrcSizeHint = _ZSTD_decompressMultiFrame(zds, v14, v101 - v14, v87, v74, 0, 0, v75);
        if ( nextSrcSizeHint > 0xFFFFFFFFFFFFFF88LL )
          return nextSrcSizeHint;
        zds->expected = 0;
        v12 = &v87[v74];
        v14 += nextSrcSizeHint;
LABEL_162:
        p_blockSizeMax[63] = 0;
LABEL_163:
        input->pos = v12 - input->src;
        v76 = *&output->dst;
        v77 = v14 - output->dst;
        output->pos = v77;
        p_expectedOutBuffer->pos = v77;
        *&p_expectedOutBuffer->dst = v76;
        if ( v84 != v14 || v12 != v87 )
        {
          p_blockSizeMax[87] = 0;
          goto LABEL_170;
        }
        v78 = p_blockSizeMax[87];
        p_blockSizeMax[87] = v78 + 1;
        if ( v78 < 15 )
          goto LABEL_170;
        if ( v99 == pos )
          return -70;
        if ( v94 == v95 )
          return -72;
LABEL_170:
        v79 = zds->expected;
        if ( v79 )
        {
          if ( p_blockSizeMax[9] == 3 )
            v72 = 3;
          else
            v72 = 0;
          v71 = v79 - zds->inPos;
          return v71 + v72;
        }
        v80 = p_blockSizeMax[86];
        if ( zds->outEnd == zds->outStart )
        {
          if ( !v80 )
            return 0;
          v81 = input->pos;
          if ( v81 < input->size )
          {
            nextSrcSizeHint = 0;
            input->pos = v81 + 1;
            return nextSrcSizeHint;
          }
          p_blockSizeMax[63] = 2;
          return 1;
        }
        nextSrcSizeHint = 1;
        if ( !v80 )
        {
          --input->pos;
          p_blockSizeMax[86] = 1;
        }
        return nextSrcSizeHint;
      case 2u:
        goto LABEL_85;
      case 3u:
        goto LABEL_91;
      case 4u:
        v17 = zds->outStart;
        v18 = zds->outEnd - v17;
        v19 = v101 - v14;
        if ( v101 - v14 >= v18 )
          v20 = zds->outEnd - v17;
        else
          v20 = v101 - v14;
        if ( v20 )
        {
          __memcpy(v14, &zds->outBuff[v17], v20);
          v17 = zds->outStart;
        }
        v14 += v20;
        v21 = v17 + v20;
        *p_outStart = v21;
        if ( v19 < v18 )
          goto LABEL_163;
        p_blockSizeMax[63] = 2;
        v22 = zds->outBuffSize;
        if ( v22 < zds->fParams.frameContentSize && v21 + *p_blockSizeMax > v22 )
        {
          *p_outStart = 0;
          p_outStart[1] = 0;
        }
        continue;
      default:
        return -1;
    }
  }
}
// B83A14: conditional instruction was optimized away because x0.8>=FFFFFFFFFFFFFF89u
// B83A24: conditional instruction was optimized away because x0.8>=FFFFFFFFFFFFFF89u
// B83A28: conditional instruction was optimized away because x0.8>=FFFFFFFFFFFFFF89u
// B83A30: conditional instruction was optimized away because w8.4<2u
// B83A34: conditional instruction was optimized away because x0.8>=FFFFFFFFFFFFFF89u
