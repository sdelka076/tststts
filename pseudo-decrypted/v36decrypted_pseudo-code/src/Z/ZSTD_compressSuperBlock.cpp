//
// Group: ZSTD_compressSuperBlock
// Total functions: 2
//

//----- (000000000017FFA0) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_compressSuperBlock(
        ZSTD_CCtx *zc,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        unsigned int lastBlock)
{
  return _ZSTD_compressSuperBlock(zc, dst, dstCapacity, src, srcSize, lastBlock);
}

//----- (0000000000B13588) ----------------------------------------------------
size_t __fastcall _ZSTD_compressSuperBlock(
        ZSTD_CCtx *zc,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        unsigned int lastBlock)
{
  ZSTD_CCtx *v8; // x23
  ZSTD_literalCompressionMode_e literalCompressionMode; // w8
  ZSTD_compressedBlockState_t *prevCBlock; // x27
  ZSTD_compressedBlockState_t *nextCBlock; // x28
  U32 *v12; // x24
  BYTE *lit; // x21
  BYTE *litStart; // x19
  _BOOL4 v15; // w22
  __int32 repeatMode; // w20
  int v17; // w8
  unsigned __int64 v18; // x23
  unsigned __int64 v19; // x8
  size_t v20; // x0
  unsigned __int64 v21; // x22
  U32 v22; // w0
  size_t v23; // x19
  size_t v24; // x0
  ZSTD_strategy strategy; // w25
  BYTE *llCode; // x19
  size_t v27; // x20
  size_t v28; // x0
  const FSE_CTable *prevCTable; // x21
  symbolEncodingType_e v30; // w27
  void *entropyWorkspace; // x25
  size_t v32; // x0
  size_t v33; // x23
  size_t v34; // x0
  unsigned int v35; // w2
  _BYTE *v36; // x22
  symbolEncodingType_e v37; // w27
  size_t v38; // x0
  _BYTE *v39; // x19
  size_t v40; // x0
  symbolEncodingType_e v41; // w22
  size_t v42; // x0
  ZSTD_CCtx *v43; // x20
  size_t v44; // x9
  ZSTD_compressedBlockState_t *v45; // x11
  unsigned int *v46; // x25
  seqDef *sequencesStart; // x24
  BYTE *v48; // x19
  unsigned __int8 *ofCode; // x28
  signed __int64 v50; // x26
  size_t v51; // x23
  seqDef *v52; // x27
  seqDef *v53; // x9
  bool v54; // zf
  __int64 litLength; // x8
  unsigned __int64 v56; // x9
  int v57; // w12
  unsigned __int8 *v58; // x20
  __int64 v59; // x22
  size_t v60; // x0
  size_t v61; // x8
  symbolEncodingType_e v62; // w19
  unsigned __int64 v63; // x21
  size_t v64; // x0
  __int64 v65; // x23
  unsigned __int8 *v66; // x10
  unsigned __int8 *v67; // x8
  signed __int64 v68; // x9
  unsigned __int8 *v69; // x8
  __int64 v70; // x11
  unsigned __int64 v71; // x13
  __int64 v72; // x14
  unsigned int v73; // t1
  unsigned int v74; // t1
  symbolEncodingType_e v75; // w19
  unsigned __int64 v76; // x28
  size_t v77; // x0
  __int64 v78; // x20
  unsigned __int8 *v79; // x10
  unsigned __int8 *v80; // x8
  signed __int64 v81; // x9
  __int64 v82; // x11
  unsigned __int64 v83; // x13
  __int64 v84; // x14
  int v85; // t1
  int v86; // t1
  symbolEncodingType_e v87; // w19
  unsigned __int64 v88; // x25
  size_t v89; // x0
  __int64 v90; // x8
  unsigned __int8 *v91; // x10
  __int64 v92; // x8
  unsigned __int64 v93; // x9
  FSE_CTable *v94; // x8
  __int64 v95; // x11
  unsigned __int64 v96; // x13
  __int64 v97; // x14
  int v98; // t1
  int v99; // t1
  size_t v100; // x9
  seqDef *v101; // x11
  __int64 v102; // x24
  seqDef *v103; // x10
  int matchLength; // w12
  __int64 v105; // x11
  unsigned int v106; // w12
  __int64 v108; // x9
  char *v109; // x23
  size_t v110; // x10
  size_t v111; // x9
  int v112; // w15
  __int64 v113; // x10
  unsigned __int64 v114; // x20
  size_t v115; // x0
  int v116; // w11
  ZSTD_strategy v117; // w16
  char *v118; // x20
  __int64 v119; // x9
  _BOOL4 v120; // w22
  _BYTE *v121; // x19
  int v122; // w8
  size_t v123; // x19
  char *v124; // x0
  size_t v125; // x1
  size_t v126; // x0
  unsigned __int64 *v127; // x23
  size_t v128; // x0
  _BYTE *v129; // x9
  int v130; // w9
  int v131; // w9
  size_t v132; // x9
  _BOOL4 v133; // w9
  int v134; // w8
  unsigned __int64 v135; // x8
  __int64 v136; // x10
  unsigned __int64 v137; // x9
  char *v138; // x9
  int v139; // w8
  char *v141; // x19
  size_t v142; // x2
  int v143; // w8
  __int64 v144; // x9
  U32 longLengthPos; // w8
  seqDef *v146; // x9
  int v147; // w16
  unsigned int offset; // w0
  unsigned int v149; // w16
  unsigned int v150; // w17
  unsigned int *v151; // x0
  __int64 v152; // x0
  unsigned int v153; // w0
  HUF_CElt v154; // w9
  char *v155; // [xsp+40h] [xbp-2B0h]
  char *v156; // [xsp+48h] [xbp-2A8h]
  ZSTD_compressedBlockState_t *v157; // [xsp+50h] [xbp-2A0h]
  int v158; // [xsp+60h] [xbp-290h]
  int v159; // [xsp+60h] [xbp-290h]
  int bmi2; // [xsp+64h] [xbp-28Ch]
  HUF_CElt *CTable; // [xsp+68h] [xbp-288h]
  FSE_CTable *matchlengthCTable; // [xsp+70h] [xbp-280h]
  FSE_CTable *litlengthCTable; // [xsp+78h] [xbp-278h]
  FSE_CTable *ctable; // [xsp+80h] [xbp-270h]
  seqDef *v165; // [xsp+88h] [xbp-268h]
  char *v166; // [xsp+A0h] [xbp-250h]
  unsigned __int64 targetCBlockSize; // [xsp+A8h] [xbp-248h]
  BYTE *v168; // [xsp+B0h] [xbp-240h]
  seqDef *v169; // [xsp+B8h] [xbp-238h]
  _BOOL4 v170; // [xsp+C4h] [xbp-22Ch]
  seqDef *sequences; // [xsp+C8h] [xbp-228h]
  char *v172; // [xsp+D0h] [xbp-220h]
  size_t v173; // [xsp+D8h] [xbp-218h]
  unsigned __int8 *v174; // [xsp+D8h] [xbp-218h]
  size_t v175; // [xsp+E0h] [xbp-210h]
  int v176; // [xsp+E0h] [xbp-210h]
  BYTE *ofCodeTable; // [xsp+108h] [xbp-1E8h]
  BYTE *ofCodeTablea; // [xsp+108h] [xbp-1E8h]
  unsigned int *workSpace; // [xsp+110h] [xbp-1E0h]
  BYTE *source; // [xsp+118h] [xbp-1D8h]
  BYTE *sourcea; // [xsp+118h] [xbp-1D8h]
  ZSTD_strategy v185; // [xsp+124h] [xbp-1CCh]
  ZSTD_strategy v186; // [xsp+124h] [xbp-1CCh]
  size_t v187; // [xsp+128h] [xbp-1C8h]
  size_t v188; // [xsp+128h] [xbp-1C8h]
  FSE_CTable *nextCTable; // [xsp+130h] [xbp-1C0h]
  ZSTD_CCtx *v190; // [xsp+140h] [xbp-1B0h]
  int v191; // [xsp+148h] [xbp-1A8h]
  _BYTE v192[132]; // [xsp+14Ch] [xbp-1A4h] BYREF
  size_t v193; // [xsp+1D0h] [xbp-120h]
  symbolEncodingType_e v194; // [xsp+1D8h] [xbp-118h]
  symbolEncodingType_e v195; // [xsp+1DCh] [xbp-114h]
  symbolEncodingType_e v196; // [xsp+1E0h] [xbp-110h]
  _BYTE v197[133]; // [xsp+1E4h] [xbp-10Ch] BYREF
  _BYTE v198[7]; // [xsp+269h] [xbp-87h] BYREF
  size_t v199; // [xsp+270h] [xbp-80h]
  size_t v200; // [xsp+278h] [xbp-78h]
  unsigned int maxSymbolValuePtr[2]; // [xsp+280h] [xbp-70h] BYREF
  unsigned int v202; // [xsp+288h] [xbp-68h] BYREF
  __int64 v203; // [xsp+290h] [xbp-60h]

  v8 = zc;
  v203 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  literalCompressionMode = zc->appliedParams.literalCompressionMode;
  prevCBlock = zc->blockState.prevCBlock;
  nextCBlock = zc->blockState.nextCBlock;
  v12 = zc->entropyWorkspace;
  lit = zc->seqStore.lit;
  litStart = zc->seqStore.litStart;
  if ( literalCompressionMode == ZSTD_lcm_huffman )
    goto LABEL_6;
  if ( literalCompressionMode != ZSTD_lcm_uncompressed )
  {
    if ( zc->appliedParams.cParams.strategy == ZSTD_fast )
    {
      v15 = zc->appliedParams.cParams.targetLength != 0;
      goto LABEL_7;
    }
LABEL_6:
    v15 = 0;
    goto LABEL_7;
  }
  v15 = 1;
LABEL_7:
  maxSymbolValuePtr[0] = 255;
  repeatMode = prevCBlock->entropy.huf.repeatMode;
  __memcpy(nextCBlock, prevCBlock, 0x404u);
  v190 = v8;
  if ( v15 )
  {
    v173 = dstCapacity;
    v175 = srcSize;
    v17 = 0;
LABEL_29:
    v191 = v17;
    v193 = 0;
    goto LABEL_30;
  }
  v18 = lit - litStart;
  v19 = 6;
  if ( prevCBlock->entropy.huf.repeatMode != HUF_repeat_valid )
    v19 = 63;
  if ( v19 >= v18 )
    goto LABEL_26;
  v20 = __HIST_count_wksp(v12, maxSymbolValuePtr, litStart, lit - litStart, v12, 0x19D8u);
  v21 = v20;
  if ( v20 > 0xFFFFFFFFFFFFFF88LL )
  {
LABEL_223:
    v193 = v21;
    return v21;
  }
  if ( v20 == v18 )
  {
    v173 = dstCapacity;
    v175 = srcSize;
    v17 = 1;
LABEL_28:
    v8 = v190;
    goto LABEL_29;
  }
  if ( v20 <= (v18 >> 7) + 4 )
  {
LABEL_26:
    v173 = dstCapacity;
    v175 = srcSize;
LABEL_27:
    v17 = 0;
    goto LABEL_28;
  }
  if ( repeatMode == 1 )
    repeatMode = __HUF_validateCTable(prevCBlock->entropy.huf.CTable, v12, maxSymbolValuePtr[0]) != 0;
  __memset(nextCBlock, 0, 0x400u);
  v22 = __HUF_optimalTableLog(0xBu, lit - litStart, maxSymbolValuePtr[0]);
  v21 = __HUF_buildCTable_wksp(nextCBlock->entropy.huf.CTable, v12, maxSymbolValuePtr[0], v22, v12 + 256, 0x15D8u);
  if ( v21 > 0xFFFFFFFFFFFFFF88LL )
    goto LABEL_223;
  v23 = __HUF_estimateCompressedSize(nextCBlock->entropy.huf.CTable, v12, maxSymbolValuePtr[0]);
  v21 = __HUF_writeCTable(v192, 0x80u, nextCBlock->entropy.huf.CTable, maxSymbolValuePtr[0], v21);
  v173 = dstCapacity;
  v175 = srcSize;
  if ( repeatMode )
  {
    v24 = __HUF_estimateCompressedSize(prevCBlock->entropy.huf.CTable, v12, maxSymbolValuePtr[0]);
    if ( v24 < v18 && (v21 + 12 >= v18 || v24 <= v21 + v23) )
    {
      __memcpy(nextCBlock, prevCBlock, 0x404u);
      v17 = 3;
      goto LABEL_28;
    }
  }
  if ( v21 + v23 >= v18 )
  {
    __memcpy(nextCBlock, prevCBlock, 0x404u);
    goto LABEL_27;
  }
  v8 = v190;
  v191 = 2;
  nextCBlock->entropy.huf.repeatMode = HUF_repeat_check;
  v193 = v21;
  if ( v21 > 0xFFFFFFFFFFFFFF88LL )
    return v21;
LABEL_30:
  strategy = v8->appliedParams.cParams.strategy;
  source = v8->seqStore.ofCode;
  llCode = v8->seqStore.llCode;
  ofCodeTable = v8->seqStore.mlCode;
  v27 = v8->seqStore.sequences - v8->seqStore.sequencesStart;
  __memset(v12, 0, 0x19D8u);
  v200 = 0;
  __ZSTD_seqToCodes(&v8->seqStore);
  maxSymbolValuePtr[0] = 35;
  v28 = __HIST_countFast_wksp(v12, maxSymbolValuePtr, llCode, v27, v12, 0x19D8u);
  prevCTable = prevCBlock->entropy.fse.litlengthCTable;
  nextCBlock->entropy.fse.litlength_repeatMode = prevCBlock->entropy.fse.litlength_repeatMode;
  v185 = strategy;
  v187 = prevCBlock;
  v30 = __ZSTD_selectEncodingType(
          &nextCBlock->entropy.fse.litlength_repeatMode,
          v12,
          maxSymbolValuePtr[0],
          v28,
          v27,
          9u,
          prevCBlock->entropy.fse.litlengthCTable,
          LL_defaultNorm_0,
          6u,
          (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1),
          strategy);
  entropyWorkspace = v12 + 53;
  v32 = __ZSTD_buildCTable(
          v197,
          0x85u,
          nextCBlock->entropy.fse.litlengthCTable,
          9u,
          v30,
          v12,
          maxSymbolValuePtr[0],
          llCode,
          v27,
          LL_defaultNorm_0,
          6u,
          0x23u,
          prevCTable,
          0x524u,
          v12 + 53,
          0x1904u);
  v33 = v32;
  if ( v32 > 0xFFFFFFFFFFFFFF88LL )
    goto LABEL_219;
  if ( v30 == set_compressed )
    v200 = v32;
  v194 = v30;
  maxSymbolValuePtr[0] = 31;
  v34 = __HIST_countFast_wksp(v12, maxSymbolValuePtr, source, v27, v12, 0x19D8u);
  v35 = maxSymbolValuePtr[0];
  nextCBlock->entropy.fse.offcode_repeatMode = *(v187 + 4568);
  v36 = &v197[v33];
  v37 = __ZSTD_selectEncodingType(
          &nextCBlock->entropy.fse.offcode_repeatMode,
          v12,
          v35,
          v34,
          v27,
          8u,
          (v187 + 1028),
          OF_defaultNorm_0,
          5u,
          (v35 < 0x1D),
          v185);
  v38 = __ZSTD_buildCTable(
          &v197[v33],
          133 - v33,
          nextCBlock->entropy.fse.offcodeCTable,
          8u,
          v37,
          v12,
          maxSymbolValuePtr[0],
          source,
          v27,
          OF_defaultNorm_0,
          5u,
          0x1Cu,
          (v187 + 1028),
          0x304u,
          entropyWorkspace,
          0x1904u);
  v33 = v38;
  if ( v38 >= 0xFFFFFFFFFFFFFF89LL )
    goto LABEL_219;
  if ( v37 == set_compressed )
    v200 = v38;
  v39 = &v36[v38];
  v195 = v37;
  maxSymbolValuePtr[0] = 52;
  v40 = __HIST_countFast_wksp(v12, maxSymbolValuePtr, ofCodeTable, v27, v12, 0x19D8u);
  nextCBlock->entropy.fse.matchlength_repeatMode = *(v187 + 4572);
  v41 = __ZSTD_selectEncodingType(
          &nextCBlock->entropy.fse.matchlength_repeatMode,
          v12,
          maxSymbolValuePtr[0],
          v40,
          v27,
          9u,
          (v187 + 1800),
          ML_defaultNorm_0,
          6u,
          (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1),
          v185);
  v42 = __ZSTD_buildCTable(
          v39,
          v198 - v39,
          nextCBlock->entropy.fse.matchlengthCTable,
          9u,
          v41,
          v12,
          maxSymbolValuePtr[0],
          ofCodeTable,
          v27,
          ML_defaultNorm_0,
          6u,
          0x34u,
          (v187 + 1800),
          0x5ACu,
          entropyWorkspace,
          0x1904u);
  v33 = v42;
  if ( v42 >= 0xFFFFFFFFFFFFFF89LL )
  {
LABEL_219:
    v199 = v33;
    if ( v33 >= 0xFFFFFFFFFFFFFF89LL )
      return v33;
    else
      return 0;
  }
  if ( v41 == set_compressed )
    v200 = v42;
  v43 = v190;
  v196 = v41;
  v21 = &v39[v42] - v197;
  v199 = v21;
  if ( v21 <= 0xFFFFFFFFFFFFFF88LL )
  {
    v44 = v175;
    v45 = v190->blockState.nextCBlock;
    v46 = v190->entropyWorkspace;
    v157 = v190->blockState.prevCBlock;
    sequencesStart = v190->seqStore.sequencesStart;
    v48 = v190->seqStore.litStart;
    bmi2 = v190->bmi2;
    ofCode = v190->seqStore.ofCode;
    v50 = 0;
    v51 = 0;
    v168 = v190->seqStore.lit;
    v52 = sequencesStart;
    v176 = 1;
    v156 = src + v44;
    v169 = v190->seqStore.sequences;
    workSpace = v46;
    v172 = dst + v173;
    v174 = v190->seqStore.llCode;
    nextCTable = v190->seqStore.mlCode;
    v166 = dst;
    targetCBlockSize = v190->appliedParams.targetCBlockSize;
    ctable = v45->entropy.fse.offcodeCTable;
    v165 = sequencesStart;
    litlengthCTable = v45->entropy.fse.litlengthCTable;
    CTable = v45;
    matchlengthCTable = v45->entropy.fse.matchlengthCTable;
    v170 = v191 == 2;
    while ( 1 )
    {
      if ( sequencesStart == v169 )
      {
        v57 = 1;
      }
      else
      {
        v53 = &v52[v50];
        v54 = v53 == &v169[-1];
        litLength = v53->litLength;
        v56 = (v53 - v43->seqStore.sequencesStart) >> 3;
        v57 = v54;
        if ( v43->seqStore.longLengthPos == v56 )
        {
          if ( v43->seqStore.longLengthID == 1 )
            litLength = (litLength + 0xFFFF);
          else
            litLength = litLength;
        }
        v51 += litLength;
        ++v50;
      }
      v58 = v174;
      if ( v57 )
        v51 = v168 - v48;
      v186 = v57;
      maxSymbolValuePtr[0] = 255;
      if ( (v191 - 2) < 2 )
      {
        v59 = v51;
        if ( __HIST_count_wksp(v46, maxSymbolValuePtr, v48, v51, v46, 0x19D8u) <= 0xFFFFFFFFFFFFFF88LL )
        {
          v60 = __HUF_estimateCompressedSize(CTable, v46, maxSymbolValuePtr[0]);
          v61 = v193;
          if ( !v170 )
            v61 = 0;
          v59 = v60 + v61 + 3;
        }
      }
      else
      {
        v59 = v51;
        if ( v191 )
          v59 = v191 == 1;
      }
      sourcea = v48;
      v62 = v195;
      v63 = &ofCode[v50];
      maxSymbolValuePtr[0] = 31;
      __HIST_countFast_wksp(v46, maxSymbolValuePtr, ofCode, v50, v46, 0x19D8u);
      v188 = v51;
      ofCodeTablea = ofCode;
      if ( v62 == set_rle )
      {
        v64 = 0;
        if ( v50 < 1 )
          goto LABEL_81;
      }
      else
      {
        if ( v62 )
        {
          if ( (v62 | 1) == 3 )
          {
            v64 = __ZSTD_fseBitCost(ctable, v46, maxSymbolValuePtr[0]);
            if ( v64 > 0xFFFFFFFFFFFFFF88LL )
              goto LABEL_69;
          }
          else
          {
            v64 = 0;
          }
        }
        else if ( maxSymbolValuePtr[0] > 0x1C
               || (v64 = __ZSTD_crossEntropyCost(OF_defaultNorm_0, 5u, v46, maxSymbolValuePtr[0]),
                   v64 > 0xFFFFFFFFFFFFFF88LL) )
        {
LABEL_69:
          v65 = 10 * v50;
          goto LABEL_82;
        }
        if ( v50 < 1 )
          goto LABEL_81;
      }
      v66 = ofCode + 1;
      if ( v63 <= (ofCode + 1) )
        v67 = ofCode + 1;
      else
        v67 = &ofCode[v50];
      v68 = v67 - ofCode;
      if ( (v67 - ofCode) > 1 )
      {
        v70 = 0;
        v69 = &ofCode[v68 & 0xFFFFFFFFFFFFFFFELL];
        v71 = v68 & 0xFFFFFFFFFFFFFFFELL;
        do
        {
          v72 = *(v66 - 1);
          v73 = *v66;
          v66 += 2;
          v71 -= 2LL;
          v64 += v72;
          v70 += v73;
        }
        while ( v71 );
        v64 += v70;
        if ( v68 == (v68 & 0xFFFFFFFFFFFFFFFELL) )
          goto LABEL_81;
      }
      else
      {
        v69 = ofCode;
      }
      do
      {
        v74 = *v69++;
        v64 += v74;
      }
      while ( v69 < v63 );
LABEL_81:
      v65 = v64 >> 3;
LABEL_82:
      v75 = v194;
      v76 = &v174[v50];
      maxSymbolValuePtr[0] = 35;
      __HIST_countFast_wksp(v46, maxSymbolValuePtr, v174, v50, v46, 0x19D8u);
      if ( v75 == set_rle )
      {
        v77 = 0;
        if ( v50 >= 1 )
          goto LABEL_94;
      }
      else
      {
        if ( v75 )
        {
          if ( (v75 | 1) == 3 )
          {
            v77 = __ZSTD_fseBitCost(litlengthCTable, v46, maxSymbolValuePtr[0]);
            if ( v77 > 0xFFFFFFFFFFFFFF88LL )
              goto LABEL_91;
          }
          else
          {
            v77 = 0;
          }
        }
        else if ( maxSymbolValuePtr[0] > 0x23
               || (v77 = __ZSTD_crossEntropyCost(LL_defaultNorm_0, 6u, v46, maxSymbolValuePtr[0]),
                   v77 > 0xFFFFFFFFFFFFFF88LL) )
        {
LABEL_91:
          v78 = 10 * v50;
          goto LABEL_103;
        }
        if ( v50 >= 1 )
        {
LABEL_94:
          v79 = v174 + 1;
          if ( v76 <= (v174 + 1) )
            v80 = v174 + 1;
          else
            v80 = &v174[v50];
          v81 = v80 - v174;
          if ( (v80 - v174) <= 1 )
            goto LABEL_261;
          v82 = 0;
          v58 = &v174[v81 & 0xFFFFFFFFFFFFFFFELL];
          v83 = v81 & 0xFFFFFFFFFFFFFFFELL;
          do
          {
            v84 = *(v79 - 1);
            v85 = *v79;
            v79 += 2;
            v83 -= 2LL;
            v77 += LL_bits_0[v84];
            v82 += LL_bits_0[v85];
          }
          while ( v83 );
          v77 += v82;
          if ( v81 != (v81 & 0xFFFFFFFFFFFFFFFELL) )
          {
LABEL_261:
            do
            {
              v86 = *v58++;
              v77 += LL_bits_0[v86];
            }
            while ( v58 < v76 );
          }
        }
      }
      v78 = v77 >> 3;
LABEL_103:
      v87 = v196;
      v88 = nextCTable + v50;
      maxSymbolValuePtr[0] = 52;
      __HIST_countFast_wksp(workSpace, maxSymbolValuePtr, nextCTable, v50, workSpace, 0x19D8u);
      if ( v87 == set_rle )
        goto LABEL_111;
      if ( v87 )
      {
        if ( (v87 | 1) != 3 )
        {
LABEL_111:
          v48 = sourcea;
          v89 = 0;
LABEL_112:
          if ( v50 >= 1 )
          {
            v91 = nextCTable + 1;
            v92 = v88 <= nextCTable + 1 ? nextCTable + 1 : nextCTable + v50;
            v93 = v92 - nextCTable;
            v94 = nextCTable;
            if ( v93 <= 1 )
              goto LABEL_262;
            v95 = 0;
            v94 = (nextCTable + (v93 & 0xFFFFFFFFFFFFFFFELL));
            v96 = v93 & 0xFFFFFFFFFFFFFFFELL;
            do
            {
              v97 = *(v91 - 1);
              v98 = *v91;
              v91 += 2;
              v96 -= 2LL;
              v89 += ML_bits_0[v97];
              v95 += ML_bits_0[v98];
            }
            while ( v96 );
            v89 += v95;
            if ( v93 != (v93 & 0xFFFFFFFFFFFFFFFELL) )
            {
LABEL_262:
              do
              {
                v99 = *v94;
                v94 = (v94 + 1);
                v89 += ML_bits_0[v99];
              }
              while ( v94 < v88 );
            }
          }
          v90 = v89 >> 3;
          goto LABEL_122;
        }
        v89 = __ZSTD_fseBitCost(matchlengthCTable, workSpace, maxSymbolValuePtr[0]);
        v48 = sourcea;
        if ( v89 <= 0xFFFFFFFFFFFFFF88LL )
          goto LABEL_112;
      }
      else
      {
        v48 = sourcea;
        if ( maxSymbolValuePtr[0] <= 0x34 )
        {
          v89 = __ZSTD_crossEntropyCost(ML_defaultNorm_0, 6u, workSpace, maxSymbolValuePtr[0]);
          if ( v89 <= 0xFFFFFFFFFFFFFF88LL )
            goto LABEL_112;
        }
      }
      v90 = 10 * v50;
LABEL_122:
      v100 = v199;
      if ( !v176 )
        v100 = 0;
      if ( v186 || v59 + v65 + v78 + v90 + v100 + 6 > targetCBlockSize )
      {
        v101 = v52;
        v52 += v50;
        v102 = 0;
        sequences = v101;
        if ( 8 * v50 >= 1 )
        {
          v103 = v101 + 1;
          do
          {
            matchLength = v103[-1].matchLength;
            v54 = v190->seqStore.longLengthPos == ((v101 - v190->seqStore.sequencesStart) >> 3);
            v105 = (matchLength + 3);
            if ( v54 )
            {
              v106 = matchLength + 65538;
              if ( v190->seqStore.longLengthID == 2 )
                v105 = v106;
              else
                v105 = v105;
            }
            v102 += v105;
            v101 = v103;
          }
          while ( v52 - v103++ > 0 );
        }
        v108 = 200;
        if ( !v170 )
          v108 = 0;
        v109 = v166 + 3;
        v110 = 1024 - v108;
        v111 = 0x4000 - v108;
        if ( v170 )
          v112 = v191;
        else
          v112 = 3;
        if ( v110 > v188 )
          v113 = 3;
        else
          v113 = 4;
        if ( v111 > v188 )
          v114 = v113;
        else
          v114 = v113 + 1;
        if ( !v188 )
          goto LABEL_150;
        if ( v191 != 1 )
        {
          if ( v191 )
          {
            v123 = 0;
            v124 = &v109[v114];
            v158 = v112;
            if ( v170 && v191 == 2 )
            {
              __memcpy(v124, v192, v193);
              v123 = v193;
              v124 = &v109[v114 + v193];
            }
            v155 = v124;
            v125 = v172 - v124;
            if ( v114 == 3 )
              v126 = __HUF_compress1X_usingCTable(v124, v125, sourcea, v188, CTable);
            else
              v126 = __HUF_compress4X_usingCTable(v124, v125, sourcea, v188, CTable);
            if ( v126 - 1 > 0xFFFFFFFFFFFFFF87LL )
              goto LABEL_198;
            v135 = v126 + v123;
            if ( v170 || v135 < v188 )
            {
              v136 = 3;
              v48 = sourcea;
              if ( v135 > 0x3FF )
                v136 = 4;
              if ( v135 >> 14 )
                v137 = v136 + 1;
              else
                v137 = v136;
              if ( v114 >= v137 )
              {
                v138 = &v155[v126];
                switch ( v114 )
                {
                  case 5uLL:
                    *(v166 + 3) = v158 + ((16 * v188) | 0xC) + (v135 << 22);
                    v166[7] = v135 >> 10;
                    break;
                  case 4uLL:
                    *v109 = v158 + ((16 * v188) | 8) + (v135 << 18);
                    break;
                  case 3uLL:
                    v139 = v158 + 16 * v188 + (v135 << 14);
                    *(v166 + 3) = v139;
                    v166[5] = BYTE2(v139);
                    break;
                }
                v21 = v138 - v109;
                v116 = 1;
                if ( (v138 - v109) > 0xFFFFFFFFFFFFFF88LL )
                  return v21;
                goto LABEL_153;
              }
            }
            else
            {
              v48 = sourcea;
            }
          }
LABEL_150:
          v115 = __ZSTD_noCompressLiterals(v109, v172 - v166 - 3, v48, v188);
          goto LABEL_152;
        }
        v115 = __ZSTD_compressRleLiteralsBlock(v166 + 3, v172 - v166 - 3, v48, v188);
LABEL_152:
        v21 = v115;
        v116 = 0;
        if ( v115 > 0xFFFFFFFFFFFFFF88LL )
          return v21;
LABEL_153:
        if ( v21 )
        {
          v117 = v186;
          v118 = &v109[v21];
          v119 = v172 - &v109[v21];
          v120 = v190->appliedParams.cParams.windowLog > 0x39;
          if ( v119 < 4 )
            return -70;
          if ( v50 >= 0x7F )
          {
            if ( v50 >> 8 > 0x7E )
            {
              *v118 = -1;
              v121 = v118 + 3;
              *(v118 + 1) = v50 - 32512;
            }
            else
            {
              v118[1] = v50;
              *v118 = BYTE1(v50) ^ 0x80;
              v121 = v118 + 2;
            }
          }
          else
          {
            *v118 = v50;
            v121 = v118 + 1;
            if ( !v50 )
            {
              v43 = v190;
              v51 = v188;
              v122 = 0;
              goto LABEL_180;
            }
          }
          v127 = (v121 + 1);
          v159 = v116;
          if ( v176 )
          {
            *v121 = 16 * v195 + (v194 << 6) + 4 * v196;
            __memcpy(v121 + 1, v197, v199);
            v127 = (v127 + v199);
          }
          else
          {
            *v121 = -4;
          }
          v128 = __ZSTD_encodeSequences(
                   v127,
                   v172 - v127,
                   matchlengthCTable,
                   nextCTable,
                   ctable,
                   ofCodeTablea,
                   litlengthCTable,
                   v174,
                   sequences,
                   v50,
                   v120,
                   bmi2);
          v21 = v128;
          if ( v128 > 0xFFFFFFFFFFFFFF88LL )
            return v21;
          if ( v176 && v200 && v200 + v128 < 4 )
          {
LABEL_198:
            v43 = v190;
            sequencesStart = v165;
            v52 = sequences;
            v48 = sourcea;
            goto LABEL_199;
          }
          v117 = v186;
          v129 = v127 + v128;
          if ( v127 + v128 - v121 >= 4 )
          {
            v21 = v129 - v118;
            v43 = v190;
            v51 = v188;
            if ( v21 > 0xFFFFFFFFFFFFFF88LL )
              return v21;
            if ( v21 )
            {
              v116 = v159;
              v122 = 1;
              v121 = v129;
LABEL_180:
              if ( lastBlock != 0 && v186 != 0 )
                v130 = -19;
              else
                v130 = -20;
              v21 = v121 - v166;
              v131 = v130 + 8 * (v121 - v166);
              *v166 = v131;
              v166[2] = BYTE2(v131);
              if ( (v121 - v166) > 0xFFFFFFFFFFFFFF88LL )
                return v21;
              if ( !v21 )
                goto LABEL_201;
              v48 = sourcea;
              v132 = v102 + v51;
              if ( v21 >= v102 + v51 )
              {
                sequencesStart = v165;
                v52 = sequences;
                ofCode = ofCodeTablea;
                v46 = workSpace;
                if ( v117 )
                  goto LABEL_224;
              }
              else
              {
                sequencesStart = v165;
                v50 = 0;
                v48 = &sourcea[v51];
                v51 = 0;
                src = src + v132;
                v166 += v21;
                v133 = v170;
                nextCTable = v88;
                if ( v116 )
                  v133 = 0;
                v170 = v133;
                if ( v122 )
                  v134 = 0;
                else
                  v134 = v176;
                v174 = v76;
                v176 = v134;
                ofCode = v63;
                v46 = workSpace;
                if ( v117 )
                {
LABEL_224:
                  if ( v170 )
                    __memcpy(CTable, v157, 0x404u);
                  v141 = v166;
                  if ( v176 && ((v194 - 1) < 2 || (v196 - 1) < 2 || (v195 - 1) < 2) )
                    return 0;
                  if ( src >= v156 )
                    return v141 - dst;
                  v142 = v156 - src;
                  v21 = v156 - src + 3;
                  if ( v21 > v172 - v166 )
                    return -70;
                  v143 = lastBlock + 8 * v142;
                  *v166 = v143;
                  v166[2] = BYTE2(v143);
                  __memcpy(v166 + 3, src, v142);
                  if ( v21 <= 0xFFFFFFFFFFFFFF88LL )
                  {
                    v141 = &v166[v21];
                    if ( v52 < v169 )
                    {
                      v144 = *v157->rep;
                      v202 = v157->rep[2];
                      *maxSymbolValuePtr = v144;
                      if ( sequencesStart < v52 )
                      {
                        longLengthPos = v43->seqStore.longLengthPos;
                        v146 = v43->seqStore.sequencesStart;
                        do
                        {
                          v147 = sequencesStart->litLength;
                          offset = sequencesStart->offset - 1;
                          if ( longLengthPos == ((sequencesStart - v146) >> 3) && v43->seqStore.longLengthID == 1 )
                            v147 += 0xFFFF;
                          if ( offset < 3 )
                          {
                            if ( !v147 )
                              offset = sequencesStart->offset;
                            if ( offset )
                            {
                              if ( offset == 3 )
                              {
                                v149 = maxSymbolValuePtr[0];
                                v150 = maxSymbolValuePtr[0] - 1;
                              }
                              else
                              {
                                v150 = maxSymbolValuePtr[offset];
                                v149 = maxSymbolValuePtr[0];
                              }
                              if ( offset <= 1 )
                                v152 = 2;
                              else
                                v152 = 1;
                              v151 = &maxSymbolValuePtr[v152];
                            }
                            else
                            {
                              v150 = maxSymbolValuePtr[0];
                              v149 = maxSymbolValuePtr[1];
                              v151 = &v202;
                            }
                          }
                          else
                          {
                            v149 = maxSymbolValuePtr[0];
                            v150 = sequencesStart->offset - 3;
                            v151 = &maxSymbolValuePtr[1];
                          }
                          v153 = *v151;
                          ++sequencesStart;
                          *maxSymbolValuePtr = v150 | (v149 << 32);
                          v202 = v153;
                        }
                        while ( sequencesStart < v52 );
                      }
                      v154 = v202;
                      *&CTable[1145].val = *maxSymbolValuePtr;
                      CTable[1147] = v154;
                    }
                    return v141 - dst;
                  }
                  return v21;
                }
              }
            }
            else
            {
LABEL_201:
              sequencesStart = v165;
              v52 = sequences;
              v48 = sourcea;
              ofCode = ofCodeTablea;
              v46 = workSpace;
              if ( v117 )
                goto LABEL_224;
            }
          }
          else
          {
            v43 = v190;
            sequencesStart = v165;
            v52 = sequences;
            v48 = sourcea;
            v51 = v188;
            ofCode = ofCodeTablea;
            v46 = workSpace;
            if ( v186 )
              goto LABEL_224;
          }
        }
        else
        {
          v43 = v190;
          sequencesStart = v165;
          v52 = sequences;
LABEL_199:
          v51 = v188;
          ofCode = ofCodeTablea;
          v46 = workSpace;
          if ( v186 )
            goto LABEL_224;
        }
      }
      else
      {
        v43 = v190;
        v51 = v188;
        ofCode = ofCodeTablea;
        v46 = workSpace;
      }
    }
  }
  return v21;
}
// B140DC: conditional instruction was optimized away because w16.4==0
// B14578: conditional instruction was optimized away because x20.8==3
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
