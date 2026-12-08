//
// Group: ZSTD_entropyCompressSequences
// Total functions: 1
//

//----- (0000000000B111D4) ----------------------------------------------------
size_t __fastcall _ZSTD_entropyCompressSequences(
        seqStore_t *seqStorePtr,
        const ZSTD_entropyCTables_t *prevEntropy,
        ZSTD_entropyCTables_t *nextEntropy,
        const ZSTD_CCtx_params *cctxParams,
        char *dst,
        size_t dstCapacity,
        size_t srcSize,
        char *entropyWorkspace,
        size_t entropyWkspSize,
        int bmi2)
{
  ZSTD_strategy strategy; // w24
  seqDef *sequences; // x19
  char *v19; // x26
  ZSTD_literalCompressionMode_e literalCompressionMode; // w8
  _BOOL4 v21; // w3
  size_t result; // x0
  size_t v23; // x10
  char *v24; // x9
  unsigned __int64 v25; // x8
  size_t v26; // x3
  char *v27; // x19
  BYTE *v28; // x8
  BYTE *v29; // x9
  unsigned __int64 v30; // x11
  BYTE *v31; // x10
  __int64 v32; // x11
  U16 *p_matchLength; // x12
  BYTE *v34; // x15
  BYTE *v35; // x16
  unsigned int v36; // w1
  unsigned int v37; // w17
  unsigned int v38; // w1
  U32 longLengthID; // w10
  unsigned int *v40; // x0
  size_t v41; // x27
  size_t v42; // x0
  char *v43; // x23
  size_t v44; // x0
  unsigned int v45; // w2
  ZSTD_defaultPolicy_e isDefaultAllowed; // w9
  char *v47; // x19
  char *v48; // x8
  size_t v49; // x3
  symbolEncodingType_e v50; // w24
  unsigned __int64 *v51; // x23
  _BYTE *v53; // x9
  ZSTD_strategy v54; // w8
  char v55; // w8
  FSE_CTable *matchlengthCTable; // [xsp+40h] [xbp-100h]
  symbolEncodingType_e v57; // [xsp+4Ch] [xbp-F4h]
  _BYTE *v58; // [xsp+50h] [xbp-F0h]
  symbolEncodingType_e v59; // [xsp+5Ch] [xbp-E4h]
  ZSTD_fseCTables_t *p_fse; // [xsp+60h] [xbp-E0h]
  FSE_CTable *nextCTable; // [xsp+78h] [xbp-C8h]
  char *v62; // [xsp+80h] [xbp-C0h]
  char *v63; // [xsp+80h] [xbp-C0h]
  char *v64; // [xsp+88h] [xbp-B8h]
  unsigned int *count; // [xsp+98h] [xbp-A8h]
  _BOOL4 longOffsets; // [xsp+A0h] [xbp-A0h]
  BYTE *mlCode; // [xsp+A8h] [xbp-98h]
  BYTE *ofCode; // [xsp+B0h] [xbp-90h]
  BYTE *llCode; // [xsp+B8h] [xbp-88h]
  seqDef *sequencesStart; // [xsp+C0h] [xbp-80h]
  unsigned int maxSymbolValuePtr; // [xsp+DCh] [xbp-64h] BYREF
  __int64 v73; // [xsp+E0h] [xbp-60h]

  v73 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  strategy = cctxParams->cParams.strategy;
  ofCode = seqStorePtr->ofCode;
  llCode = seqStorePtr->llCode;
  mlCode = seqStorePtr->mlCode;
  sequences = seqStorePtr->sequences;
  v19 = entropyWorkspace + 212;
  sequencesStart = seqStorePtr->sequencesStart;
  literalCompressionMode = cctxParams->literalCompressionMode;
  longOffsets = cctxParams->cParams.windowLog > 0x39;
  if ( literalCompressionMode == ZSTD_lcm_huffman )
    goto LABEL_6;
  if ( literalCompressionMode == ZSTD_lcm_uncompressed )
  {
    v21 = 1;
    goto LABEL_7;
  }
  if ( strategy != ZSTD_fast )
LABEL_6:
    v21 = 0;
  else
    v21 = cctxParams->cParams.targetLength != 0;
LABEL_7:
  result = __ZSTD_compressLiterals(
             &prevEntropy->huf,
             &nextEntropy->huf,
             strategy,
             v21,
             dst,
             dstCapacity,
             seqStorePtr->litStart,
             seqStorePtr->lit - seqStorePtr->litStart,
             v19,
             0x1904u,
             entropyWkspSize);
  if ( result >= 0xFFFFFFFFFFFFFF89LL )
    v23 = 0;
  else
    v23 = result;
  if ( result >= 0xFFFFFFFFFFFFFF89LL )
    v24 = dst;
  else
    v24 = &dst[result];
  if ( result > 0xFFFFFFFFFFFFFF88LL )
    goto LABEL_62;
  if ( &dst[dstCapacity] - v24 >= 4 )
  {
    v25 = sequences - sequencesStart;
    v26 = sequences - sequencesStart;
    if ( v26 > 0x7F )
    {
      if ( v26 >> 8 > 0x7E )
      {
        dst[v23] = -1;
        v27 = v24 + 3;
        *(v24 + 1) = (v25 >> 3) - 32512;
        if ( v25 )
          goto LABEL_18;
      }
      else
      {
        dst[v23] = BYTE1(v26) ^ 0x80;
        v24[1] = v25 >> 3;
        v27 = v24 + 2;
        if ( v25 )
          goto LABEL_18;
      }
    }
    else
    {
      v27 = v24 + 1;
      dst[v23] = v25 >> 3;
      if ( v25 )
      {
LABEL_18:
        v64 = &dst[dstCapacity];
        v29 = seqStorePtr->llCode;
        v28 = seqStorePtr->mlCode;
        v30 = seqStorePtr->sequences - seqStorePtr->sequencesStart;
        if ( (v30 >> 3) )
        {
          v31 = seqStorePtr->ofCode;
          v32 = (v30 >> 3);
          p_matchLength = &seqStorePtr->sequencesStart->matchLength;
          v34 = seqStorePtr->llCode;
          v35 = seqStorePtr->mlCode;
          do
          {
            v36 = *(p_matchLength - 1);
            v37 = *p_matchLength;
            if ( v36 < 0x40 )
              LOBYTE(v38) = ZSTD_LLcode_LL_Code[*(p_matchLength - 1)];
            else
              v38 = (__clz(v36) ^ 0x1F) + 19;
            *v34 = v38;
            *v31 = __clz(*(p_matchLength - 3)) ^ 0x1F;
            if ( v37 < 0x80 )
              LOBYTE(v37) = ZSTD_MLcode_ML_Code[v37];
            else
              v37 = (__clz(v37) ^ 0x1F) + 36;
            *v35++ = v37;
            --v32;
            ++v31;
            p_matchLength += 4;
            ++v34;
          }
          while ( v32 );
        }
        longLengthID = seqStorePtr->longLengthID;
        nextCTable = nextEntropy->fse.litlengthCTable;
        v62 = v27 + 1;
        if ( longLengthID == 1 )
        {
          v29[seqStorePtr->longLengthPos] = 35;
          longLengthID = seqStorePtr->longLengthID;
        }
        v58 = v27;
        p_fse = &nextEntropy->fse;
        if ( longLengthID == 2 )
          v28[seqStorePtr->longLengthPos] = 52;
        v40 = entropyWorkspace;
        maxSymbolValuePtr = 35;
        count = entropyWorkspace;
        v41 = v26;
        v42 = __HIST_countFast_wksp(v40, &maxSymbolValuePtr, llCode, v26, v19, 0x1904u);
        nextEntropy->fse.litlength_repeatMode = prevEntropy->fse.litlength_repeatMode;
        v59 = __ZSTD_selectEncodingType(
                &nextEntropy->fse.litlength_repeatMode,
                count,
                maxSymbolValuePtr,
                v42,
                v41,
                9u,
                prevEntropy->fse.litlengthCTable,
                LL_defaultNorm,
                6u,
                (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1),
                strategy);
        result = __ZSTD_buildCTable(
                   v62,
                   v64 - v62,
                   nextCTable,
                   9u,
                   v59,
                   count,
                   maxSymbolValuePtr,
                   llCode,
                   v41,
                   LL_defaultNorm,
                   6u,
                   0x23u,
                   prevEntropy->fse.litlengthCTable,
                   0x524u,
                   v19,
                   0x1904u);
        if ( result >= 0xFFFFFFFFFFFFFF89LL )
          v43 = v27 + 1;
        else
          v43 = &v62[result];
        if ( result <= 0xFFFFFFFFFFFFFF88LL )
        {
          maxSymbolValuePtr = 31;
          v44 = __HIST_countFast_wksp(count, &maxSymbolValuePtr, ofCode, v41, v19, 0x1904u);
          v45 = maxSymbolValuePtr;
          isDefaultAllowed = maxSymbolValuePtr < 0x1D;
          nextEntropy->fse.offcode_repeatMode = prevEntropy->fse.offcode_repeatMode;
          v57 = __ZSTD_selectEncodingType(
                  &nextEntropy->fse.offcode_repeatMode,
                  count,
                  v45,
                  v44,
                  v41,
                  8u,
                  prevEntropy->fse.offcodeCTable,
                  OF_defaultNorm,
                  5u,
                  isDefaultAllowed,
                  strategy);
          result = __ZSTD_buildCTable(
                     v43,
                     v64 - v43,
                     p_fse->offcodeCTable,
                     8u,
                     v57,
                     count,
                     maxSymbolValuePtr,
                     ofCode,
                     v41,
                     OF_defaultNorm,
                     5u,
                     0x1Cu,
                     prevEntropy->fse.offcodeCTable,
                     0x304u,
                     v19,
                     0x1904u);
          v47 = result >= 0xFFFFFFFFFFFFFF89LL ? v43 : &v43[result];
          if ( result <= 0xFFFFFFFFFFFFFF88LL )
          {
            matchlengthCTable = nextEntropy->fse.matchlengthCTable;
            v48 = v62;
            if ( v59 != set_compressed )
              v48 = 0;
            if ( v57 == set_compressed )
              v48 = v43;
            v63 = v48;
            maxSymbolValuePtr = 52;
            v49 = __HIST_countFast_wksp(count, &maxSymbolValuePtr, mlCode, v41, v19, 0x1904u);
            nextEntropy->fse.matchlength_repeatMode = prevEntropy->fse.matchlength_repeatMode;
            v50 = __ZSTD_selectEncodingType(
                    &nextEntropy->fse.matchlength_repeatMode,
                    count,
                    maxSymbolValuePtr,
                    v49,
                    v41,
                    9u,
                    prevEntropy->fse.matchlengthCTable,
                    ML_defaultNorm,
                    6u,
                    (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1),
                    strategy);
            result = __ZSTD_buildCTable(
                       v47,
                       v64 - v47,
                       matchlengthCTable,
                       9u,
                       v50,
                       count,
                       maxSymbolValuePtr,
                       mlCode,
                       v41,
                       ML_defaultNorm,
                       6u,
                       0x34u,
                       prevEntropy->fse.matchlengthCTable,
                       0x5ACu,
                       v19,
                       0x1904u);
            if ( result >= 0xFFFFFFFFFFFFFF89LL )
              v51 = v47;
            else
              v51 = &v47[result];
            if ( result >= 0xFFFFFFFFFFFFFF89LL || v50 != set_compressed )
              v47 = v63;
            if ( result <= 0xFFFFFFFFFFFFFF88LL )
            {
              *v58 = 16 * v57 + (v59 << 6) + 4 * v50;
              result = __ZSTD_encodeSequences(
                         v51,
                         v64 - v51,
                         matchlengthCTable,
                         mlCode,
                         p_fse->offcodeCTable,
                         ofCode,
                         nextCTable,
                         llCode,
                         sequencesStart,
                         v41,
                         longOffsets,
                         entropyWkspSize);
              if ( result <= 0xFFFFFFFFFFFFFF88LL )
              {
                v53 = v51 + result;
                if ( v47 && v53 - v47 < 4 )
                  return 0;
                result = v53 - dst;
                if ( v53 == dst )
                  return result;
              }
            }
          }
        }
        goto LABEL_62;
      }
    }
    __memcpy(&nextEntropy->fse, &prevEntropy->fse, sizeof(nextEntropy->fse));
    result = v27 - dst;
    if ( v27 == dst )
      return result;
    goto LABEL_62;
  }
  result = -70;
LABEL_62:
  if ( srcSize <= dstCapacity && result == -70 )
    return 0;
  if ( result <= 0xFFFFFFFFFFFFFF88LL )
  {
    v54 = cctxParams->cParams.strategy;
    if ( v54 <= ZSTD_btopt )
      v55 = 6;
    else
      v55 = v54 - 1;
    if ( result >= srcSize - 2 - (srcSize >> v55) )
      return 0;
  }
  return result;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// BCCF20: using guessed type _BYTE ZSTD_LLcode_LL_Code[64];
// BCCF60: using guessed type _BYTE ZSTD_MLcode_ML_Code[128];
