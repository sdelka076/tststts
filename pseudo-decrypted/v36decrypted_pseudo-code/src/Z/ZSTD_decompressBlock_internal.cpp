//
// Group: ZSTD_decompressBlock_internal
// Total functions: 2
//

//----- (000000000017E120) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_decompressBlock_internal(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const int frame)
{
  return _ZSTD_decompressBlock_internal(dctx, dst, dstCapacity, src, srcSize, frame);
}

//----- (0000000000B846A8) ----------------------------------------------------
size_t __fastcall _ZSTD_decompressBlock_internal(
        ZSTD_DCtx *dctx,
        void *dst,
        size_t dstCapacity,
        const void *src,
        size_t srcSize,
        const int frame)
{
  unsigned __int64 StatusReg; // x24
  size_t v7; // x25
  char *v12; // x23
  size_t v14; // x0
  size_t v15; // x8
  int ddictIsCold; // w19
  size_t v17; // x22
  size_t v18; // x0
  int v19; // w6
  unsigned __int8 *v21; // x8
  unsigned __int64 v22; // x9
  BYTE *v23; // x1
  const BYTE *prefixStart; // x5
  const BYTE *dictEnd; // x13
  size_t v26; // x12
  int v27; // w10
  __int64 v28; // d0
  char *v29; // x10
  __int128 v30; // off
  __int64 v31; // x15
  unsigned __int64 v32; // x11
  unsigned int v33; // w13
  const ZSTD_seqSymbol *OFTptr; // x12
  int v35; // w10
  unsigned int v36; // w13
  U32 baseValue; // w11
  const ZSTD_seqSymbol *v38; // x12
  unsigned int nbAdditionalBits; // w14
  unsigned int v40; // w15
  BYTE *v41; // x26
  signed __int64 v42; // x21
  BYTE *v43; // x8
  _BYTE *v44; // x1
  BYTE *v45; // x15
  const BYTE *v46; // x20
  const BYTE *v47; // x5
  __int128 v48; // off
  __int64 v49; // x12
  unsigned __int64 v50; // x11
  unsigned int v51; // w10
  const ZSTD_seqSymbol *LLTptr; // x9
  __int64 v53; // x14
  unsigned int v54; // w16
  unsigned __int64 v55; // x3
  __int64 v56; // x13
  __int64 v57; // x11
  BYTE *v58; // x22
  const ZSTD_seqSymbol *v59; // x9
  const unsigned int *v60; // x23
  __int64 v61; // x13
  unsigned int v62; // w14
  unsigned __int64 v63; // x10
  __int64 v64; // x13
  __int64 v65; // x11
  __int64 v66; // x11
  const ZSTD_seqSymbol *v67; // x14
  __int64 v68; // x17
  unsigned int v69; // w9
  unsigned __int64 v70; // x2
  __int64 v71; // x16
  __int64 v72; // x11
  __int64 v73; // x11
  const ZSTD_seqSymbol *MLTptr; // x17
  __int64 v75; // x16
  unsigned int v76; // w9
  unsigned __int64 v77; // x6
  __int64 v78; // x30
  __int64 v79; // x16
  __int64 v80; // x11
  __int64 v81; // x1
  size_t *v82; // x0
  __int64 v83; // x4
  __int64 v84; // x15
  __int64 v85; // x11
  __int64 v86; // x11
  unsigned __int8 *v87; // x27
  const ZSTD_seqSymbol *v88; // x7
  __int64 v89; // x3
  int v90; // w26
  __int64 v91; // x23
  const ZSTD_seqSymbol *v92; // x25
  size_t v93; // x22
  unsigned int v94; // w28
  __int64 v95; // x16
  const ZSTD_seqSymbol *v96; // x7
  __int64 v97; // x6
  int v98; // w19
  __int64 v99; // x21
  size_t v100; // x7
  __int64 v101; // x20
  __int64 v102; // x25
  unsigned __int64 v103; // x2
  __int64 v104; // x13
  size_t v105; // x25
  unsigned __int8 v106; // w12
  unsigned __int64 v107; // x13
  unsigned __int64 v108; // x12
  __int64 v109; // x13
  __int64 v110; // x2
  int v111; // w9
  __int64 v112; // x12
  char *v113; // x10
  int v114; // w21
  unsigned __int64 v115; // x22
  const BYTE *v116; // x19
  __int64 v125; // x11
  __int64 v126; // x2
  __int64 v127; // x25
  __int64 v128; // x11
  int v129; // w6
  _QWORD *v130; // x14
  __int64 v131; // x10
  __int64 v132; // x8
  const ZSTD_seqSymbol *v133; // x8
  const ZSTD_seqSymbol *v134; // x12
  const ZSTD_seqSymbol *v135; // x2
  int v136; // w17
  int v137; // w0
  unsigned int v138; // w1
  __int64 nextState; // x10
  __int64 nbBits; // x15
  size_t v141; // x22
  __int64 v142; // x11
  __int64 v143; // x13
  size_t v144; // x21
  __int64 v145; // x8
  __int64 v146; // x12
  __int64 v147; // x3
  char v148; // w2
  unsigned __int64 v149; // x4
  unsigned __int64 v150; // x23
  unsigned __int8 v151; // w1
  unsigned __int64 v152; // x2
  unsigned __int64 v153; // x14
  unsigned __int64 v154; // x16
  int v155; // w9
  __int64 v156; // x1
  int v157; // w13
  unsigned __int64 v158; // x9
  __int64 v159; // x15
  int v160; // w12
  char *v161; // x16
  unsigned __int64 v162; // x11
  unsigned __int64 v163; // x13
  seq_t *v164; // x20
  unsigned __int64 v165; // x9
  const BYTE **v166; // x14
  const BYTE *v167; // x14
  size_t litLength; // x10
  size_t *p_matchLength; // x1
  size_t matchLength; // x28
  size_t *p_offset; // x2
  size_t offset; // x19
  const BYTE *match; // x8
  const BYTE **p_match; // x15
  BYTE *v175; // x11
  BYTE *v176; // x9
  BYTE *v177; // x27
  BYTE *v178; // x8
  unsigned __int64 v179; // x24
  size_t v180; // x23
  size_t v181; // x21
  signed __int64 v182; // x22
  const BYTE *v183; // x1
  BYTE *v184; // x9
  __int128 v185; // t1
  int v190; // w19
  char *v191; // x28
  const BYTE *v192; // x27
  size_t v193; // x0
  BYTE *v194; // x10
  __int128 *v195; // x11
  __int128 v196; // t1
  const BYTE *v197; // x3
  const BYTE **v198; // x17
  __int64 v199; // x11
  BYTE v200; // w9
  BYTE *v201; // x8
  __int64 v202; // x10
  __int64 v203; // x0
  __int64 v204; // x16
  _QWORD *v205; // x14
  __int64 v206; // x3
  int8x16_t v207; // q0
  BYTE *v208; // x9
  BYTE *v209; // x10
  unsigned __int64 v210; // x11
  BYTE *v211; // x13
  BYTE *v212; // x12
  unsigned __int64 v213; // x12
  unsigned __int64 v214; // x13
  __int64 v215; // x14
  __int128 *v216; // x8
  _OWORD *v217; // x14
  __int64 v218; // x15
  __int128 v219; // q0
  __int128 v220; // q1
  __int64 v221; // t1
  __int128 v222; // t1
  __int64 v223; // x16
  __int64 v224; // x3
  int i; // w20
  seq_t *v226; // x8
  size_t v227; // x10
  size_t v228; // x28
  size_t v229; // x22
  const BYTE *v230; // x8
  BYTE *v231; // x11
  BYTE *v232; // x9
  BYTE *v233; // x27
  BYTE *v234; // x8
  signed __int64 v235; // x19
  const BYTE *v236; // x23
  const BYTE *v237; // x1
  BYTE *v238; // x9
  __int128 v239; // t1
  size_t v240; // x0
  BYTE *v241; // x10
  __int128 *v242; // x11
  __int128 v243; // t1
  __int64 v244; // x11
  BYTE v245; // w9
  BYTE *v246; // x8
  __int64 v247; // x10
  __int128 *v248; // x9
  BYTE *v249; // x10
  unsigned __int64 v250; // x11
  _OWORD *v251; // x13
  char *v252; // x12
  unsigned __int64 v253; // x12
  __int64 v254; // x14
  unsigned __int64 v255; // x14
  __int64 v256; // x14
  __int128 *v257; // x8
  _OWORD *v258; // x14
  __int64 v259; // x15
  __int128 v260; // q0
  __int128 v261; // q1
  __int64 v262; // t1
  __int128 v263; // t1
  __int64 v264; // x11
  const ZSTD_seqSymbol *v265; // x13
  const ZSTD_seqSymbol *v266; // x15
  __int64 v267; // x16
  unsigned int v268; // w9
  unsigned __int64 v269; // x14
  __int64 v270; // x16
  __int64 v271; // x11
  __int64 v272; // x11
  const ZSTD_seqSymbol *v273; // x15
  const ZSTD_seqSymbol *v274; // x16
  __int64 v275; // x17
  unsigned int v276; // w9
  unsigned __int64 v277; // x11
  unsigned __int8 *v278; // x17
  __int64 v279; // x0
  __int64 v280; // x8
  __int64 v281; // x8
  __int64 v282; // x8
  const ZSTD_seqSymbol *v283; // x8
  BYTE *v284; // x26
  const ZSTD_seqSymbol *v285; // x12
  const ZSTD_seqSymbol *v286; // x11
  const ZSTD_seqSymbol *v287; // x1
  int v288; // w16
  int v289; // w17
  unsigned int v290; // w0
  __int64 v291; // x10
  __int64 v292; // x15
  size_t v293; // x8
  __int64 v294; // x12
  __int64 v295; // x14
  size_t v296; // x27
  __int64 v297; // x11
  __int64 v298; // x13
  __int64 v299; // x2
  char v300; // w1
  unsigned __int64 v301; // x3
  __int128 v302; // q0
  size_t v303; // x21
  unsigned __int8 v304; // w0
  unsigned __int64 v305; // x1
  unsigned __int64 v306; // x17
  unsigned __int64 v307; // x0
  int v308; // w9
  __int64 v309; // x16
  int v310; // w14
  unsigned __int64 v311; // x9
  __int64 v312; // x15
  size_t v313; // x11
  size_t v314; // x10
  BYTE *v315; // x28
  BYTE *v316; // x9
  unsigned __int64 v317; // x26
  const unsigned int *v318; // x22
  const BYTE *v319; // x23
  signed __int64 v320; // x19
  int v321; // w20
  const BYTE *v322; // x24
  const BYTE *v323; // x1
  BYTE *v324; // x8
  __int128 v325; // t1
  unsigned __int64 v326; // x11
  __int64 v327; // x10
  _QWORD *v328; // x8
  int v329; // w19
  const BYTE *v330; // x21
  size_t v331; // x0
  BYTE *v332; // x8
  __int128 *v333; // x11
  __int128 v334; // t1
  __int64 v335; // x11
  BYTE v336; // w8
  BYTE *v337; // x9
  __int64 v338; // x10
  __int64 v339; // x1
  __int64 v340; // x0
  _QWORD *v341; // x17
  __int64 v342; // x2
  int8x16_t v343; // q0
  __int128 *v344; // x8
  BYTE *v345; // x10
  unsigned __int64 v346; // x11
  _QWORD *v347; // x13
  char *v348; // x12
  unsigned __int64 v349; // x12
  __int64 v350; // x14
  unsigned __int64 v351; // x14
  __int64 v352; // x14
  __int128 *v353; // x9
  _OWORD *v354; // x14
  __int64 v355; // x15
  __int128 v356; // q0
  __int128 v357; // q1
  __int64 v358; // t1
  __int128 v359; // t1
  __int64 v360; // x0
  __int64 v361; // x2
  signed __int64 v362; // x21
  __int64 v363; // x11
  __int64 v364; // x10
  _QWORD *v365; // x8
  int v366; // w9
  __int64 v367; // x10
  int v368; // [xsp+8h] [xbp-228h]
  int v369; // [xsp+10h] [xbp-220h]
  const BYTE *v370; // [xsp+18h] [xbp-218h]
  char *v371; // [xsp+20h] [xbp-210h]
  int v372; // [xsp+2Ch] [xbp-204h]
  const BYTE *virtualStart; // [xsp+48h] [xbp-1E8h]
  BYTE *oend; // [xsp+50h] [xbp-1E0h]
  BYTE *oenda; // [xsp+50h] [xbp-1E0h]
  const ZSTD_seqSymbol *v376; // [xsp+58h] [xbp-1D8h]
  BYTE *v377; // [xsp+58h] [xbp-1D8h]
  const BYTE *v378; // [xsp+60h] [xbp-1D0h]
  const BYTE *v379; // [xsp+60h] [xbp-1D0h]
  const BYTE *v380; // [xsp+68h] [xbp-1C8h]
  const BYTE *v381; // [xsp+68h] [xbp-1C8h]
  const BYTE *v382; // [xsp+70h] [xbp-1C0h]
  BYTE *v383; // [xsp+70h] [xbp-1C0h]
  void *v384; // [xsp+78h] [xbp-1B8h]
  int32x2_t *rep; // [xsp+80h] [xbp-1B0h]
  int nbSeqPtr; // [xsp+94h] [xbp-19Ch] BYREF
  BYTE *litPtr; // [xsp+98h] [xbp-198h] BYREF
  seq_t sequence; // [xsp+A0h] [xbp-190h] BYREF
  __int128 v389; // [xsp+C0h] [xbp-170h]
  __int128 v390; // [xsp+D0h] [xbp-160h]
  unsigned __int64 v391; // [xsp+E0h] [xbp-150h]
  unsigned __int64 v392; // [xsp+E8h] [xbp-148h]
  const ZSTD_seqSymbol *v393; // [xsp+F0h] [xbp-140h]
  unsigned __int64 v394; // [xsp+F8h] [xbp-138h]
  const ZSTD_seqSymbol *v395; // [xsp+100h] [xbp-130h]
  unsigned __int64 v396; // [xsp+108h] [xbp-128h]
  const ZSTD_seqSymbol *v397; // [xsp+110h] [xbp-120h]
  _BYTE v398[24]; // [xsp+118h] [xbp-118h]
  const BYTE *v399; // [xsp+130h] [xbp-100h] BYREF
  const BYTE *v400; // [xsp+138h] [xbp-F8h] BYREF
  char *v401; // [xsp+140h] [xbp-F0h]
  seq_t v402[4]; // [xsp+148h] [xbp-E8h] BYREF
  __int64 v403; // [xsp+1C8h] [xbp-68h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v403 = *(StatusReg + 40);
  if ( srcSize >> 17 )
    return -72;
  v12 = src;
  v14 = __ZSTD_decodeLiteralsBlock(dctx, src, srcSize);
  v7 = v14;
  if ( v14 >= 0xFFFFFFFFFFFFFF89LL )
  {
    v15 = 0;
  }
  else
  {
    v12 += v14;
    v15 = v14;
  }
  if ( v14 <= 0xFFFFFFFFFFFFFF88LL )
  {
    ddictIsCold = dctx->ddictIsCold;
    v17 = srcSize - v15;
    rep = dctx->entropy.rep;
    v18 = __ZSTD_decodeSeqHeaders(dctx, &nbSeqPtr, v12, v17);
    v7 = v18;
    if ( v18 <= 0xFFFFFFFFFFFFFF88LL )
    {
      v19 = nbSeqPtr;
      if ( !dst && nbSeqPtr > 0 )
        return -70;
      v21 = &v12[v18];
      v22 = v17 - v18;
      v384 = dst;
      if ( ddictIsCold )
      {
        dctx->ddictIsCold = 0;
        goto LABEL_14;
      }
      if ( frame )
      {
        if ( nbSeqPtr >= 5 && dctx->fParams.windowSize > 0x1000000 )
          goto LABEL_26;
      }
      else if ( nbSeqPtr >= 5 )
      {
LABEL_26:
        OFTptr = dctx->OFTptr;
        v35 = 0;
        v36 = 1;
        baseValue = OFTptr->baseValue;
        v38 = OFTptr + 1;
        do
        {
          nbAdditionalBits = v38[v36 - 1].nbAdditionalBits;
          v40 = v36++ >> baseValue;
          if ( nbAdditionalBits > 0x16 )
            ++v35;
        }
        while ( !v40 );
        dctx->ddictIsCold = 0;
        if ( (v35 << (8 - baseValue)) >= 7 )
        {
LABEL_14:
          v23 = dctx->litPtr;
          oend = dst + dstCapacity;
          litPtr = v23;
          v382 = &v23[dctx->litSize];
          if ( !v19 )
          {
            v41 = dst;
            goto LABEL_33;
          }
          prefixStart = dctx->prefixStart;
          dictEnd = dctx->dictEnd;
          virtualStart = dctx->virtualStart;
          dctx->fseEntropy = 1;
          v380 = dictEnd;
          v26 = rep->n64_u32[0];
          if ( v19 >= 4 )
            v27 = 4;
          else
            v27 = v19;
          v368 = v27;
          *v398 = rep->n64_u32[0];
          v28 = *&dctx->entropy.rep[1];
          v29 = (dst - prefixStart);
          v400 = dictEnd;
          v401 = (dst - prefixStart);
          v399 = prefixStart;
          *&v30 = v28;
          *(&v30 + 1) = HIDWORD(v28);
          *&v398[8] = v30;
          if ( v22 )
          {
            v31 = v22 - 8;
            *(&v390 + 1) = &v12[v18];
            v391 = (v21 + 8);
            if ( v22 < 8 )
            {
              *&v390 = &v12[v18];
              v32 = *v21;
              *&v389 = v32;
              switch ( v22 )
              {
                case 2uLL:
                  goto LABEL_51;
                case 3uLL:
                  goto LABEL_50;
                case 4uLL:
                  goto LABEL_49;
                case 5uLL:
                  goto LABEL_48;
                case 6uLL:
                  goto LABEL_47;
                case 7uLL:
                  v32 = v32 & 0xFF00FFFFFFFFFFFFLL | (v21[6] << 48);
                  *&v389 = v32;
LABEL_47:
                  v32 += v21[5] << 40;
                  *&v389 = v32;
LABEL_48:
                  v32 += v21[4] << 32;
                  *&v389 = v32;
LABEL_49:
                  v32 += v21[3] << 24;
                  *&v389 = v32;
LABEL_50:
                  v32 += v21[2] << 16;
                  *&v389 = v32;
LABEL_51:
                  v32 += v21[1] << 8;
                  *&v389 = v32;
                  break;
                default:
                  break;
              }
              if ( v21[v22 - 1] )
              {
                v31 = 0;
                v33 = 72 - 8 * v22 - (__clz(v21[v22 - 1]) ^ 0x1F);
                DWORD2(v389) = v33;
                goto LABEL_54;
              }
            }
            else
            {
              *&v390 = &v21[v31];
              v32 = *&v21[v31];
              *&v389 = v32;
              if ( v21[v22 - 1] )
              {
                v33 = 8 - (__clz(v21[v22 - 1]) ^ 0x1F);
                DWORD2(v389) = v33;
                if ( v22 > 0xFFFFFFFFFFFFFF88LL )
                  return -20;
LABEL_54:
                LLTptr = dctx->LLTptr;
                v53 = dctx->LLTptr->baseValue;
                v54 = v53 + v33;
                v55 = (v32 >> -(v53 + v33)) & BIT_mask_0[v53];
                DWORD2(v389) = v53 + v33;
                v392 = v55;
                if ( v53 + v33 > 0x40 )
                  goto LABEL_81;
                if ( v31 >= 8 )
                {
                  v66 = v54 >> 3;
                  v54 &= 7u;
                  v31 -= v66;
                }
                else
                {
                  if ( !v31 )
                    goto LABEL_81;
                  v56 = v54 >> 3;
                  if ( &v21[v31 - v56] >= v21 )
                    v57 = v56;
                  else
                    v57 = v31;
                  v31 -= v57;
                  v54 -= 8 * v57;
                }
                *&v390 = &v21[v31];
                DWORD2(v389) = v54;
                v32 = *&v21[v31];
                *&v389 = v32;
LABEL_81:
                v393 = LLTptr + 1;
                v67 = dctx->OFTptr;
                v376 = LLTptr + 1;
                v68 = v67->baseValue;
                v372 = v19;
                v69 = v68 + v54;
                v70 = (v32 >> -(v68 + v54)) & BIT_mask_0[v68];
                DWORD2(v389) = v68 + v54;
                v394 = v70;
                if ( v68 + v54 > 0x40 )
                  goto LABEL_90;
                if ( v31 >= 8 )
                {
                  v73 = v69 >> 3;
                  v69 &= 7u;
                  v31 -= v73;
                }
                else
                {
                  if ( !v31 )
                    goto LABEL_90;
                  v71 = v69 >> 3;
                  if ( &v21[v31 - v71] >= v21 )
                    v72 = v71;
                  else
                    v72 = v31;
                  v31 -= v72;
                  v69 -= 8 * v72;
                }
                *&v390 = &v21[v31];
                DWORD2(v389) = v69;
                v32 = *&v21[v31];
                *&v389 = v32;
LABEL_90:
                v395 = v67 + 1;
                MLTptr = dctx->MLTptr;
                v75 = MLTptr->baseValue;
                v379 = prefixStart;
                v76 = v75 + v69;
                v77 = (v32 >> -v76) & BIT_mask_0[v75];
                DWORD2(v389) = v76;
                v396 = v77;
                if ( v76 >= 0x41 )
                {
                  LODWORD(v78) = 0;
                  v397 = MLTptr + 1;
LABEL_154:
                  v129 = v372;
                  if ( v78 < v368 )
                    return -20;
LABEL_157:
                  v41 = dst;
                  v377 = oend - 32;
                  while ( v76 < 0x41 )
                  {
                    v130 = v390;
                    if ( v390 >= v391 )
                    {
                      v130 = (v390 - (v76 >> 3));
                      *&v390 = v130;
                      v76 &= 7u;
                    }
                    else
                    {
                      if ( v390 == *(&v390 + 1) )
                        goto LABEL_166;
                      v131 = v76 >> 3;
                      if ( (v390 - v131) >= *(&v390 + 1) )
                        v132 = v131;
                      else
                        v132 = (v390 - DWORD2(v390));
                      v130 = (v390 - v132);
                      v76 -= 8 * v132;
                      *&v390 = v390 - v132;
                    }
                    DWORD2(v389) = v76;
                    *&v389 = *v130;
LABEL_166:
                    if ( v78 >= v129 )
                      goto LABEL_248;
                    v133 = &v393[v392];
                    v134 = &v397[v396];
                    v135 = &v395[v394];
                    v136 = v133->nbAdditionalBits;
                    v137 = v134->nbAdditionalBits;
                    v138 = v135->nbAdditionalBits;
                    nextState = v133->nextState;
                    nbBits = v133->nbBits;
                    v141 = v133->baseValue;
                    v142 = v134->nextState;
                    v143 = v134->nbBits;
                    v144 = v134->baseValue;
                    v145 = v135->nextState;
                    v146 = v135->nbBits;
                    v147 = v135->baseValue;
                    v148 = v137 + v136;
                    if ( v138 < 2 )
                    {
                      if ( !v138 )
                      {
                        if ( v141 )
                        {
                          v150 = *v398;
                          v151 = v137 + v136;
                          if ( !v137 )
                            goto LABEL_170;
                        }
                        else
                        {
                          v207 = *v398;
                          *v398 = vextq_s8(v207, v207, 8u);
                          v150 = v207.n128_u64[1];
                          v151 = v137 + v136;
                          if ( !v137 )
                            goto LABEL_170;
                        }
                        goto LABEL_169;
                      }
                      if ( v141 )
                        v147 = v147;
                      else
                        v147 = (v147 + 1);
                      v206 = v147 + (v389 << v76++ >> 63);
                      DWORD2(v389) = v76;
                      if ( v206 == 3 )
                      {
                        if ( *v398 == 1 )
                          v150 = 1;
                        else
                          v150 = *v398 - 1LL;
                        goto LABEL_243;
                      }
                      if ( *&v398[8 * v206] )
                        v150 = *&v398[8 * v206];
                      else
                        v150 = 1;
                      if ( v206 != 1 )
LABEL_243:
                        *&v398[16] = *&v398[8];
                      v224 = *v398;
                      v129 = v372;
                      prefixStart = v379;
                      *v398 = v150;
                      *&v398[8] = v224;
                      v151 = v148 + v138;
                      if ( !v137 )
                        goto LABEL_170;
LABEL_169:
                      v152 = v389 << v76;
                      v76 += v137;
                      v144 += v152 >> -v137;
                      DWORD2(v389) = v76;
                      goto LABEL_170;
                    }
                    v149 = v389 << v76;
                    v76 += v138;
                    DWORD2(v389) = v76;
                    v150 = (v149 >> -v138) + v147;
                    *&v398[8] = *v398;
                    *v398 = v150;
                    v151 = v148 + v138;
                    if ( v137 )
                      goto LABEL_169;
LABEL_170:
                    if ( v151 < 0x1Fu || v76 > 0x40 )
                    {
                      v153 = v389;
                      if ( !v136 )
                        goto LABEL_174;
LABEL_173:
                      v154 = v153 << v76 >> -v136;
                      v76 += v136;
                      v141 += v154;
                      DWORD2(v389) = v76;
                      goto LABEL_174;
                    }
                    if ( v130 >= v391 )
                    {
                      v223 = v76 >> 3;
                      v76 &= 7u;
                      v205 = (v130 - v223);
                    }
                    else
                    {
                      if ( v130 == *(&v390 + 1) )
                        goto LABEL_237;
                      v203 = v76 >> 3;
                      if ( v130 - v203 >= *(&v390 + 1) )
                        v204 = v203;
                      else
                        v204 = (v130 - DWORD2(v390));
                      v205 = (v130 - v204);
                      v76 -= 8 * v204;
                    }
                    *&v390 = v205;
                    DWORD2(v389) = v76;
                    *&v389 = *v205;
LABEL_237:
                    v129 = v372;
                    prefixStart = v379;
                    v153 = v389;
                    if ( v136 )
                      goto LABEL_173;
LABEL_174:
                    v155 = v76 + nbBits;
                    v156 = BIT_mask_0[v143];
                    v157 = v155 + v143;
                    v158 = (v153 >> -v155) & BIT_mask_0[nbBits];
                    v159 = BIT_mask_0[v146];
                    v160 = v157 + v146;
                    v161 = &v401[v141];
                    v162 = ((v153 >> -v157) & v156) + v142;
                    v163 = (v153 >> -v160) & v159;
                    v164 = &v402[v78 & 3];
                    v165 = v158 + nextState;
                    if ( v150 <= &v401[v141] )
                      v166 = &v399;
                    else
                      v166 = &v400;
                    v167 = *v166;
                    v401 = &v161[v144];
                    v392 = v165;
                    v396 = v162;
                    DWORD2(v389) = v160;
                    v394 = v163 + v145;
                    litLength = v164->litLength;
                    p_matchLength = &v164->matchLength;
                    matchLength = v164->matchLength;
                    p_offset = &v164->offset;
                    offset = v164->offset;
                    p_match = &v164->match;
                    match = v164->match;
                    v175 = litPtr;
                    v176 = &litPtr[v164->litLength];
                    if ( v176 > v382 || (v7 = matchLength + litLength, &v41[matchLength + litLength] > v377) )
                    {
                      sequence.litLength = v164->litLength;
                      sequence.matchLength = matchLength;
                      sequence.offset = offset;
                      sequence.match = match;
                      v190 = v78;
                      v191 = v161;
                      v192 = v167;
                      v193 = _ZSTD_execSequenceEnd(v41, oend, &sequence, &litPtr, v382, prefixStart, virtualStart, v380);
                      p_offset = &v164->offset;
                      p_matchLength = &v164->matchLength;
                      prefixStart = v379;
                      v129 = v372;
                      v167 = v192;
                      v161 = v191;
                      p_match = &v164->match;
                      LODWORD(v78) = v190;
                      v7 = v193;
                    }
                    else
                    {
                      v177 = &v41[litLength];
                      v178 = &v41[litLength - offset];
                      *v41 = *litPtr;
                      if ( litLength >= 0x11 )
                      {
                        v194 = v41 + 16;
                        v195 = (v175 + 16);
                        do
                        {
                          v196 = *v195++;
                          *v194 = v196;
                          v194 += 16;
                        }
                        while ( v194 < v177 );
                      }
                      litPtr = v176;
                      if ( offset <= v177 - prefixStart )
                        goto LABEL_184;
                      v370 = v167;
                      v371 = v161;
                      if ( offset > v177 - virtualStart )
                        return -20;
                      v179 = v150;
                      v180 = v144;
                      v181 = v141;
                      v182 = v178 - prefixStart;
                      v183 = &v380[v178 - prefixStart];
                      v369 = v78;
                      if ( &v183[matchLength] > v380 )
                      {
                        __memmove(v177, v183, prefixStart - v178);
                        prefixStart = v379;
                        v177 -= v182;
                        matchLength += v182;
                        v129 = v372;
                        LODWORD(v78) = v369;
                        v167 = v370;
                        v141 = v181;
                        v144 = v180;
                        v150 = v179;
                        p_match = &v164->match;
                        p_offset = &v164->offset;
                        p_matchLength = &v164->matchLength;
                        v161 = v371;
                        v178 = v379;
LABEL_184:
                        if ( offset >= 0x10 )
                        {
                          v184 = &v177[matchLength];
                          do
                          {
                            v185 = *v178;
                            v178 += 16;
                            *v177 = v185;
                            v177 += 16;
                          }
                          while ( v177 < v184 );
                          goto LABEL_193;
                        }
                        v197 = v167;
                        v198 = p_match;
                        if ( offset > 7 )
                        {
                          *v177 = *v178;
                          if ( matchLength < 9 )
                          {
LABEL_234:
                            v129 = v372;
                            prefixStart = v379;
                            p_match = v198;
                            v167 = v197;
                            goto LABEL_193;
                          }
                        }
                        else
                        {
                          *v177 = *v178;
                          v177[1] = v178[1];
                          v199 = ZSTD_overlapCopy8_dec32table[offset];
                          v177[2] = v178[2];
                          v200 = v178[3];
                          v201 = &v178[v199];
                          v177[3] = v200;
                          v202 = ZSTD_overlapCopy8_dec64table[offset];
                          *(v177 + 1) = *v201;
                          v178 = &v201[-v202];
                          if ( matchLength < 9 )
                            goto LABEL_234;
                        }
                        v208 = v178 + 8;
                        v209 = v177 + 8;
                        v210 = &v177[matchLength];
                        if ( v177 - v178 >= 16 )
                        {
                          do
                          {
                            v222 = *v208;
                            v208 += 16;
                            *v209 = v222;
                            v209 += 16;
                          }
                          while ( v209 < v210 );
                        }
                        else
                        {
                          v211 = v177 + 16;
                          if ( v210 <= (v177 + 16) )
                            v212 = v177 + 16;
                          else
                            v212 = &v177[matchLength];
                          v213 = (&v212[-9LL - v177] >> 3) + 1;
                          if ( v213 < 4 )
                            goto LABEL_421;
                          if ( v210 > v211 )
                            v211 = &v177[matchLength];
                          v214 = &v211[-9LL - v177 + 16] & 0xFFFFFFFFFFFFFFF8LL;
                          if ( v209 < &v178[v214] && v208 < &v177[v214] )
                            goto LABEL_421;
                          v215 = 8 * (v213 & 0x3FFFFFFFFFFFFFFCLL);
                          v216 = (v178 + 24);
                          v209 += v215;
                          v208 += v215;
                          v217 = v177 + 24;
                          v218 = v213 & 0x3FFFFFFFFFFFFFFCLL;
                          do
                          {
                            v219 = *(v216 - 1);
                            v220 = *v216;
                            v216 += 2;
                            v218 -= 4;
                            *(v217 - 1) = v219;
                            *v217 = v220;
                            v217 += 2;
                          }
                          while ( v218 );
                          if ( v213 != (v213 & 0x3FFFFFFFFFFFFFFCLL) )
                          {
LABEL_421:
                            do
                            {
                              v221 = *v208;
                              v208 += 8;
                              *v209 = v221;
                              v209 += 8;
                            }
                            while ( v209 < v210 );
                          }
                        }
                        goto LABEL_234;
                      }
                      __memmove(v177, v183, matchLength);
                      v129 = v372;
                      prefixStart = v379;
                      LODWORD(v78) = v369;
                      v167 = v370;
                      v141 = v181;
                      v144 = v180;
                      v150 = v179;
                      p_match = &v164->match;
                      p_offset = &v164->offset;
                      p_matchLength = &v164->matchLength;
                      v161 = v371;
                    }
LABEL_193:
                    dst = v384;
                    if ( v7 > 0xFFFFFFFFFFFFFF88LL )
                      return v7;
                    _X8 = &v161[v167 - v150];
                    _X9 = _X8 + v144;
                    __asm
                    {
                      PRFM            #0, [X8]
                      PRFUM           #0, [X9,#-1]
                    }
                    v76 = DWORD2(v389);
                    v164->litLength = v141;
                    *p_matchLength = v144;
                    *p_offset = v150;
                    *p_match = _X8;
                    v41 += v7;
                    LODWORD(v78) = v78 + 1;
                  }
                  if ( v78 < v129 )
                    return -20;
LABEL_248:
                  for ( i = v78 - v368; i < v129; ++i )
                  {
                    v226 = &v402[i & 3];
                    v227 = v226->litLength;
                    v228 = v226->matchLength;
                    v229 = v226->offset;
                    v230 = v226->match;
                    v7 = v228 + v227;
                    if ( &v41[v228 + v227] > v377 || (v231 = litPtr, v232 = &litPtr[v227], &litPtr[v227] > v382) )
                    {
                      sequence.litLength = v227;
                      sequence.matchLength = v228;
                      sequence.offset = v229;
                      sequence.match = v230;
                      v240 = _ZSTD_execSequenceEnd(v41, oend, &sequence, &litPtr, v382, prefixStart, virtualStart, v380);
                      prefixStart = v379;
                      v129 = v372;
                      v7 = v240;
                    }
                    else
                    {
                      v233 = &v41[v227];
                      v234 = &v41[v227 - v229];
                      *v41 = *litPtr;
                      if ( v227 >= 0x11 )
                      {
                        v241 = v41 + 16;
                        v242 = (v231 + 16);
                        do
                        {
                          v243 = *v242++;
                          *v241 = v243;
                          v241 += 16;
                        }
                        while ( v241 < v233 );
                      }
                      litPtr = v232;
                      if ( v229 <= v233 - prefixStart )
                        goto LABEL_256;
                      if ( v229 > v233 - virtualStart )
                        return -20;
                      v235 = v234 - prefixStart;
                      v236 = prefixStart;
                      v237 = &v380[v234 - prefixStart];
                      if ( &v237[v228] > v380 )
                      {
                        __memmove(v233, v237, prefixStart - v234);
                        v129 = v372;
                        v233 -= v235;
                        v228 += v235;
                        v234 = v236;
                        prefixStart = v236;
LABEL_256:
                        if ( v229 >= 0x10 )
                        {
                          v238 = &v233[v228];
                          do
                          {
                            v239 = *v234;
                            v234 += 16;
                            *v233 = v239;
                            v233 += 16;
                          }
                          while ( v233 < v238 );
                          goto LABEL_261;
                        }
                        if ( v229 > 7 )
                        {
                          *v233 = *v234;
                          if ( v228 < 9 )
                          {
LABEL_288:
                            v129 = v372;
                            prefixStart = v379;
                            goto LABEL_261;
                          }
                        }
                        else
                        {
                          *v233 = *v234;
                          v233[1] = v234[1];
                          v244 = ZSTD_overlapCopy8_dec32table[v229];
                          v233[2] = v234[2];
                          v245 = v234[3];
                          v246 = &v234[v244];
                          v233[3] = v245;
                          v247 = ZSTD_overlapCopy8_dec64table[v229];
                          *(v233 + 1) = *v246;
                          v234 = &v246[-v247];
                          if ( v228 < 9 )
                            goto LABEL_288;
                        }
                        v248 = (v234 + 8);
                        v249 = v233 + 8;
                        v250 = &v233[v228];
                        if ( v233 - v234 >= 16 )
                        {
                          do
                          {
                            v263 = *v248++;
                            *v249 = v263;
                            v249 += 16;
                          }
                          while ( v249 < v250 );
                        }
                        else
                        {
                          v251 = v233 + 16;
                          if ( v250 <= (v233 + 16) )
                            v252 = (v233 + 16);
                          else
                            v252 = &v233[v228];
                          v253 = ((v252 - v233 - 9) >> 3) + 1;
                          if ( v253 < 4 )
                            goto LABEL_422;
                          v254 = (v250 <= v251 ? v233 + 16 : &v233[v228]);
                          v255 = (v254 - v233 - 9) & 0xFFFFFFFFFFFFFFF8LL;
                          if ( v249 < &v234[v255 + 16] && v248 < (v251 + v255) )
                            goto LABEL_422;
                          v256 = 8 * (v253 & 0x3FFFFFFFFFFFFFFCLL);
                          v257 = (v234 + 24);
                          v249 += v256;
                          v248 = (v248 + v256);
                          v258 = v233 + 24;
                          v259 = v253 & 0x3FFFFFFFFFFFFFFCLL;
                          do
                          {
                            v260 = *(v257 - 1);
                            v261 = *v257;
                            v257 += 2;
                            v259 -= 4;
                            *(v258 - 1) = v260;
                            *v258 = v261;
                            v258 += 2;
                          }
                          while ( v259 );
                          if ( v253 != (v253 & 0x3FFFFFFFFFFFFFFCLL) )
                          {
LABEL_422:
                            do
                            {
                              v262 = *v248;
                              v248 = (v248 + 8);
                              *v249 = v262;
                              v249 += 8;
                            }
                            while ( v249 < v250 );
                          }
                        }
                        goto LABEL_288;
                      }
                      __memmove(v233, v237, v228);
                      v129 = v372;
                      prefixStart = v236;
                    }
LABEL_261:
                    dst = v384;
                    if ( v7 > 0xFFFFFFFFFFFFFF88LL )
                      return v7;
                    v41 += v7;
                  }
                  rep->n64_u64[0] = vmovn_s64(*v398).n64_u64[0];
                  rep[1].n64_u32[0] = *&v398[16];
                  v23 = litPtr;
LABEL_33:
                  v42 = v382 - v23;
                  if ( v382 - v23 <= (oend - v41) )
                  {
                    if ( v41 )
                    {
                      __memcpy(v41, v23, v382 - v23);
                      v43 = &v41[v42];
                      return v43 - dst;
                    }
                    goto LABEL_406;
                  }
                  return -70;
                }
                if ( v31 >= 8 )
                {
                  v31 -= v76 >> 3;
                  v76 &= 7u;
                  *&v390 = &v21[v31];
                  DWORD2(v389) = v76;
                  v32 = *&v21[v31];
                  *&v389 = v32;
                }
                else if ( v31 )
                {
                  v79 = v76 >> 3;
                  if ( &v21[v31 - v79] >= v21 )
                    v80 = v79;
                  else
                    v80 = v31;
                  v31 -= v80;
                  v76 -= 8 * v80;
                  *&v390 = &v21[v31];
                  DWORD2(v389) = v76;
                  v32 = *&v21[v31];
                  v397 = MLTptr + 1;
                  *&v389 = v32;
                  if ( v76 > 0x40 )
                  {
                    LODWORD(v78) = 0;
                    goto LABEL_154;
                  }
                  goto LABEL_101;
                }
                v397 = MLTptr + 1;
LABEL_101:
                v78 = 0;
                v81 = v28;
                v82 = &v402[0].offset;
                v83 = v31;
                while ( v83 < 8 )
                {
                  if ( v83 )
                  {
                    v84 = v76 >> 3;
                    if ( &v21[v83 - v84] >= v21 )
                      v85 = v84;
                    else
                      v85 = v83;
                    v31 = v83 - v85;
                    v76 -= 8 * v85;
                    goto LABEL_109;
                  }
                  v87 = &v21[v31];
LABEL_110:
                  if ( v78 >= v368 )
                  {
                    dst = v384;
                    v129 = v372;
                    goto LABEL_157;
                  }
                  v88 = &v376[v55];
                  v89 = v88->nextState;
                  v90 = v88->nbAdditionalBits;
                  v91 = v88->nbBits;
                  v92 = &v67[v70 + 1];
                  v93 = v88->baseValue;
                  v94 = v92->nbAdditionalBits;
                  v95 = v92->nextState;
                  v96 = &MLTptr[v77 + 1];
                  v97 = v96->nextState;
                  v98 = v96->nbAdditionalBits;
                  v99 = v96->nbBits;
                  v100 = v96->baseValue;
                  v101 = v92->nbBits;
                  v102 = v92->baseValue;
                  if ( v94 >= 2 )
                  {
                    v103 = v32 << v76;
                    v76 += v94;
                    DWORD2(v389) = v76;
                    v104 = (v103 >> -v94) + v102;
                    goto LABEL_113;
                  }
                  if ( v94 )
                  {
                    if ( v93 )
                      v126 = v102;
                    else
                      v126 = (v102 + 1);
                    v127 = v126 + (v32 << v76++ >> 63);
                    DWORD2(v389) = v76;
                    if ( v127 == 3 )
                    {
                      v104 = v26 - 1;
                      if ( v26 == 1 )
                        v104 = 1;
                      goto LABEL_113;
                    }
                    v104 = *&v398[8 * v127];
                    if ( !v104 )
                      v104 = 1;
                    if ( v127 != 1 )
LABEL_113:
                      *&v398[16] = v81;
                    v81 = v104;
                    goto LABEL_115;
                  }
                  if ( v93 )
                  {
                    v105 = v26;
                    v106 = v98 + v90;
                    if ( !v98 )
                      goto LABEL_117;
LABEL_116:
                    v107 = v32 << v76 >> -v98;
                    v76 += v98;
                    v100 += v107;
                    DWORD2(v389) = v76;
                    goto LABEL_117;
                  }
LABEL_115:
                  *v398 = v81;
                  *&v398[8] = v26;
                  v105 = v81;
                  v81 = v26;
                  v106 = v98 + v90 + v94;
                  if ( v98 )
                    goto LABEL_116;
LABEL_117:
                  prefixStart = v379;
                  if ( v106 >= 0x1Fu && v76 <= 0x40 )
                  {
                    if ( v31 < 8 )
                    {
                      if ( v31 )
                      {
                        v125 = v76 >> 3;
                        if ( &v87[-v125] >= v21 )
                          v125 = v125;
                        else
                          v125 = v31;
                        v31 -= v125;
                        v76 -= 8 * v125;
LABEL_146:
                        *&v390 = &v21[v31];
                        DWORD2(v389) = v76;
                        v32 = *&v21[v31];
                        v83 = v31;
                        *&v389 = v32;
                      }
                      else
                      {
                        v83 = 0;
                      }
                      prefixStart = v379;
                      dst = v384;
                      if ( !v90 )
                        goto LABEL_121;
LABEL_120:
                      v108 = v32 << v76 >> -v90;
                      v76 += v90;
                      v93 += v108;
                      DWORD2(v389) = v76;
                      goto LABEL_121;
                    }
                    v128 = v76 >> 3;
                    v76 &= 7u;
                    v31 -= v128;
                    goto LABEL_146;
                  }
                  dst = v384;
                  if ( v90 )
                    goto LABEL_120;
LABEL_121:
                  v109 = BIT_mask_0[v99];
                  v110 = BIT_mask_0[v101];
                  v111 = v76 + v91;
                  v112 = BIT_mask_0[v91];
                  v113 = &v29[v93];
                  v114 = v111 + v99;
                  *(v82 - 2) = v93;
                  *(v82 - 1) = v100;
                  v115 = v32 >> -v111;
                  v76 = v114 + v101;
                  if ( v105 <= v113 )
                    v116 = prefixStart;
                  else
                    v116 = v380;
                  _X19 = &v113[v116 - v105];
                  v55 = (v115 & v112) + v89;
                  ++v78;
                  v29 = &v113[v100];
                  v77 = ((v32 >> -v114) & v109) + v97;
                  *v82 = v105;
                  v82[1] = _X19;
                  v82 += 4;
                  _X13 = _X19 + v100;
                  v70 = ((v32 >> -v76) & v110) + v95;
                  v26 = v105;
                  v401 = v29;
                  v392 = v55;
                  v396 = v77;
                  DWORD2(v389) = v114 + v101;
                  v394 = v70;
                  __asm
                  {
                    PRFM            #0, [X19]
                    PRFUM           #0, [X13,#-1]
                  }
                  if ( !_ZF & _CF )
                    goto LABEL_154;
                }
                v86 = v76 >> 3;
                v76 &= 7u;
                v31 = v83 - v86;
LABEL_109:
                v87 = &v21[v31];
                *&v390 = &v21[v31];
                DWORD2(v389) = v76;
                v32 = *&v21[v31];
                v83 = v31;
                *&v389 = v32;
                goto LABEL_110;
              }
            }
LABEL_78:
            DWORD2(v389) = 0;
            return -20;
          }
LABEL_44:
          v391 = 0;
          v389 = 0u;
          v390 = 0u;
          return -20;
        }
LABEL_38:
        v44 = dctx->litPtr;
        v45 = dst + dstCapacity;
        sequence.litLength = v44;
        v46 = &v44[dctx->litSize];
        if ( !v19 )
        {
          v58 = dst;
          goto LABEL_403;
        }
        v47 = dctx->prefixStart;
        v381 = dctx->virtualStart;
        v378 = dctx->dictEnd;
        dctx->fseEntropy = 1;
        *&v48 = rep->n64_u64[0];
        *(&v48 + 1) = HIDWORD(rep->n64_u64[0]);
        *v398 = v48;
        *&v398[16] = dctx->entropy.rep[2];
        if ( !v22 )
          goto LABEL_44;
        v49 = v22 - 8;
        *(&v390 + 1) = &v12[v18];
        v391 = (v21 + 8);
        if ( v22 < 8 )
        {
          *&v390 = &v12[v18];
          v50 = *v21;
          *&v389 = v50;
          switch ( v22 )
          {
            case 2uLL:
              goto LABEL_68;
            case 3uLL:
              goto LABEL_67;
            case 4uLL:
              goto LABEL_66;
            case 5uLL:
              goto LABEL_65;
            case 6uLL:
              goto LABEL_64;
            case 7uLL:
              v50 = v50 & 0xFF00FFFFFFFFFFFFLL | (v21[6] << 48);
              *&v389 = v50;
LABEL_64:
              v50 += v21[5] << 40;
              *&v389 = v50;
LABEL_65:
              v50 += v21[4] << 32;
              *&v389 = v50;
LABEL_66:
              v50 += v21[3] << 24;
              *&v389 = v50;
LABEL_67:
              v50 += v21[2] << 16;
              *&v389 = v50;
LABEL_68:
              v50 += v21[1] << 8;
              *&v389 = v50;
              break;
            default:
              break;
          }
          if ( !v21[v22 - 1] )
            goto LABEL_78;
          v49 = 0;
          v51 = 72 - 8 * v22 - (__clz(v21[v22 - 1]) ^ 0x1F);
          oenda = v45;
          DWORD2(v389) = v51;
        }
        else
        {
          *&v390 = &v21[v49];
          v50 = *&v21[v49];
          *&v389 = v50;
          if ( !v21[v22 - 1] )
            goto LABEL_78;
          v51 = 8 - (__clz(v21[v22 - 1]) ^ 0x1F);
          DWORD2(v389) = v51;
          if ( v22 > 0xFFFFFFFFFFFFFF88LL )
            return -20;
          oenda = v45;
        }
        v59 = dctx->LLTptr;
        v60 = BIT_mask_0;
        v61 = dctx->LLTptr->baseValue;
        v62 = v61 + v51;
        v63 = (v50 >> -(v61 + v51)) & BIT_mask_0[v61];
        DWORD2(v389) = v62;
        v392 = v63;
        if ( v62 <= 0x40 )
        {
          if ( v49 >= 8 )
          {
            v264 = v62 >> 3;
            v62 &= 7u;
            v49 -= v264;
          }
          else
          {
            if ( !v49 )
              goto LABEL_292;
            v64 = v62 >> 3;
            if ( &v21[v49 - v64] >= v21 )
              v65 = v64;
            else
              v65 = v49;
            v49 -= v65;
            v62 -= 8 * v65;
          }
          *&v390 = &v21[v49];
          DWORD2(v389) = v62;
          v50 = *&v21[v49];
          *&v389 = v50;
        }
LABEL_292:
        v265 = v59 + 1;
        v393 = v59 + 1;
        v266 = dctx->OFTptr;
        v267 = v266->baseValue;
        v268 = v267 + v62;
        v269 = (v50 >> -(v267 + v62)) & BIT_mask_0[v267];
        DWORD2(v389) = v268;
        v394 = v269;
        if ( v268 > 0x40 )
          goto LABEL_301;
        if ( v49 >= 8 )
        {
          v272 = v268 >> 3;
          v268 &= 7u;
          v49 -= v272;
        }
        else
        {
          if ( !v49 )
            goto LABEL_301;
          v270 = v268 >> 3;
          if ( &v21[v49 - v270] >= v21 )
            v271 = v270;
          else
            v271 = v49;
          v49 -= v271;
          v268 -= 8 * v271;
        }
        *&v390 = &v21[v49];
        DWORD2(v389) = v268;
        v50 = *&v21[v49];
        *&v389 = v50;
LABEL_301:
        v273 = v266 + 1;
        v395 = v273;
        v274 = dctx->MLTptr;
        v275 = v274->baseValue;
        v276 = v275 + v268;
        v277 = (v50 >> -v276) & BIT_mask_0[v275];
        DWORD2(v389) = v276;
        v396 = v277;
        if ( v276 <= 0x40 )
        {
          v278 = &v21[v49];
          if ( v49 >= 8 )
          {
            v282 = v276 >> 3;
            v276 &= 7u;
            *&v390 = &v278[-v282];
            DWORD2(v389) = v276;
            v281 = *&v278[-v282];
LABEL_309:
            *&v389 = v281;
            goto LABEL_310;
          }
          if ( v49 )
          {
            v279 = v276 >> 3;
            if ( &v278[-v279] >= v21 )
              v280 = v279;
            else
              v280 = v49;
            v276 -= 8 * v280;
            *&v390 = &v278[-v280];
            DWORD2(v389) = v276;
            v281 = *&v278[-v280];
            goto LABEL_309;
          }
        }
LABEL_310:
        v283 = v274 + 1;
        v58 = dst;
        v397 = v274 + 1;
        v284 = oenda - 32;
        while ( 1 )
        {
          v285 = &v265[v63];
          v286 = &v283[v277];
          v287 = &v273[v269];
          v288 = v285->nbAdditionalBits;
          v289 = v286->nbAdditionalBits;
          v290 = v287->nbAdditionalBits;
          v291 = v285->nextState;
          v292 = v285->nbBits;
          v293 = v285->baseValue;
          v294 = v286->nextState;
          v295 = v286->nbBits;
          v296 = v286->baseValue;
          v297 = v287->nextState;
          v298 = v287->nbBits;
          v299 = v287->baseValue;
          v300 = v289 + v288;
          if ( v290 < 2 )
            break;
          v301 = v389 << v276;
          v276 += v290;
          DWORD2(v389) = v276;
          v302 = *v398;
          v303 = (v301 >> -v290) + v299;
          *v398 = v303;
          *&v398[8] = v302;
          v304 = v300 + v290;
          if ( v289 )
            goto LABEL_314;
LABEL_315:
          if ( v304 >= 0x1Fu && v276 <= 0x40 )
          {
            if ( v390 < v391 )
            {
              if ( v390 != *(&v390 + 1) )
              {
                v339 = v276 >> 3;
                if ( (v390 - v339) >= *(&v390 + 1) )
                  v340 = v339;
                else
                  v340 = (v390 - DWORD2(v390));
                v341 = (v390 - v340);
                v276 -= 8 * v340;
LABEL_391:
                *&v390 = v341;
                DWORD2(v389) = v276;
                *&v389 = *v341;
              }
              v284 = oenda - 32;
              v306 = v389;
              if ( !v288 )
                goto LABEL_319;
LABEL_318:
              v307 = v306 << v276;
              v276 += v288;
              v293 += v307 >> -v288;
              DWORD2(v389) = v276;
              goto LABEL_319;
            }
            v360 = v276 >> 3;
            v276 &= 7u;
            v341 = (v390 - v360);
            goto LABEL_391;
          }
          v306 = v389;
          if ( v288 )
            goto LABEL_318;
LABEL_319:
          v308 = v276 + v292;
          v309 = v60[v295];
          v310 = v308 + v295;
          v311 = (v306 >> -v308) & v60[v292];
          v312 = v60[v298];
          v7 = v293 + v296;
          v392 = v311 + v291;
          v396 = ((v306 >> -v310) & v309) + v294;
          DWORD2(v389) = v310 + v298;
          v394 = ((v306 >> -(v310 + v298)) & v312) + v297;
          if ( &v58[v293 + v296] > v284
            || (v313 = sequence.litLength, v314 = sequence.litLength + v293, sequence.litLength + v293 > v46) )
          {
            v329 = v19;
            v402[0].litLength = v293;
            v402[0].matchLength = v296;
            v402[0].offset = v303;
            v330 = v47;
            v331 = _ZSTD_execSequenceEnd(v58, oenda, v402, &sequence, v46, v47, v381, v378);
            dst = v384;
            v47 = v330;
            v19 = v329;
            v7 = v331;
          }
          else
          {
            v315 = &v58[v293];
            v316 = &v58[v293 - v303];
            *v58 = *sequence.litLength;
            if ( v293 >= 0x11 )
            {
              v332 = v58 + 16;
              v333 = (v313 + 16);
              do
              {
                v334 = *v333++;
                *v332 = v334;
                v332 += 16;
              }
              while ( v332 < v315 );
            }
            sequence.litLength = v314;
            if ( v303 > v315 - v47 )
            {
              v383 = v58;
              v317 = StatusReg;
              v318 = v60;
              v319 = v46;
              if ( v303 > v315 - v381 )
              {
                dst = v384;
                v7 = -20;
                v60 = v318;
                goto LABEL_335;
              }
              v320 = v316 - v47;
              v321 = v19;
              v322 = v47;
              v323 = &v378[v316 - v47];
              if ( &v323[v296] <= v378 )
              {
                __memmove(v315, v323, v296);
                dst = v384;
                v19 = v321;
                v46 = v319;
                v60 = v318;
                v47 = v322;
LABEL_335:
                v58 = v383;
                StatusReg = v317;
                goto LABEL_336;
              }
              __memmove(v315, v323, v47 - v316);
              v316 = v322;
              v19 = v321;
              v46 = v319;
              v60 = v318;
              v47 = v322;
              StatusReg = v317;
              v58 = v383;
              v284 = oenda - 32;
              v315 -= v320;
              v296 += v320;
            }
            if ( v303 < 0x10 )
            {
              if ( v303 > 7 )
              {
                *v315 = *v316;
                if ( v296 < 9 )
                  goto LABEL_389;
              }
              else
              {
                *v315 = *v316;
                v315[1] = v316[1];
                v335 = ZSTD_overlapCopy8_dec32table[v303];
                v315[2] = v316[2];
                v336 = v316[3];
                v337 = &v316[v335];
                v315[3] = v336;
                v338 = ZSTD_overlapCopy8_dec64table[v303];
                *(v315 + 1) = *v337;
                v316 = &v337[-v338];
                if ( v296 < 9 )
                  goto LABEL_389;
              }
              v344 = (v316 + 8);
              v345 = v315 + 8;
              v346 = &v315[v296];
              if ( v315 - v316 >= 16 )
              {
                do
                {
                  v359 = *v344++;
                  *v345 = v359;
                  v345 += 16;
                }
                while ( v345 < v346 );
              }
              else
              {
                v347 = v315 + 16;
                if ( v346 <= (v315 + 16) )
                  v348 = (v315 + 16);
                else
                  v348 = &v315[v296];
                v349 = ((v348 - v315 - 9) >> 3) + 1;
                if ( v349 < 4 )
                  goto LABEL_423;
                v350 = (v346 <= v347 ? v315 + 16 : &v315[v296]);
                v351 = (v350 - v315 - 9) & 0xFFFFFFFFFFFFFFF8LL;
                if ( v345 < &v316[v351 + 16] && v344 < (v347 + v351) )
                  goto LABEL_423;
                v352 = 8 * (v349 & 0x3FFFFFFFFFFFFFFCLL);
                v353 = (v316 + 24);
                v345 += v352;
                v344 = (v344 + v352);
                v354 = v315 + 24;
                v355 = v349 & 0x3FFFFFFFFFFFFFFCLL;
                do
                {
                  v356 = *(v353 - 1);
                  v357 = *v353;
                  v353 += 2;
                  v355 -= 4;
                  *(v354 - 1) = v356;
                  *v354 = v357;
                  v354 += 2;
                }
                while ( v355 );
                if ( v349 != (v349 & 0x3FFFFFFFFFFFFFFCLL) )
                {
LABEL_423:
                  do
                  {
                    v358 = *v344;
                    v344 = (v344 + 8);
                    *v345 = v358;
                    v345 += 8;
                  }
                  while ( v345 < v346 );
                }
              }
LABEL_389:
              dst = v384;
LABEL_336:
              v284 = oenda - 32;
              goto LABEL_337;
            }
            v324 = &v315[v296];
            do
            {
              v325 = *v316;
              v316 += 16;
              *v315 = v325;
              v315 += 16;
            }
            while ( v315 < v324 );
            dst = v384;
          }
LABEL_337:
          v276 = DWORD2(v389);
          if ( DWORD2(v389) > 0x40 )
            goto LABEL_346;
          if ( v390 >= v391 )
          {
            v328 = (v390 - (DWORD2(v389) >> 3));
            v276 = BYTE8(v389) & 7;
          }
          else
          {
            if ( v390 == *(&v390 + 1) )
              goto LABEL_346;
            v326 = DWORD2(v389) >> 3;
            if ( v390 - v326 >= *(&v390 + 1) )
              v327 = v326;
            else
              v327 = (v390 - DWORD2(v390));
            v328 = (v390 - v327);
            v276 = DWORD2(v389) - 8 * v327;
          }
          *&v390 = v328;
          DWORD2(v389) = v276;
          *&v389 = *v328;
LABEL_346:
          if ( v7 > 0xFFFFFFFFFFFFFF88LL )
            return v7;
          --v19;
          v58 += v7;
          if ( !v19 )
          {
            v45 = oenda;
            if ( v276 > 0x40 )
              goto LABEL_402;
            if ( v390 >= v391 )
            {
              v367 = v276 >> 3;
              v366 = v276 & 7;
              v365 = (v390 - v367);
              goto LABEL_415;
            }
            if ( v390 != *(&v390 + 1) )
            {
              v363 = v276 >> 3;
              if ( (v390 - v363) >= *(&v390 + 1) )
                v364 = v363;
              else
                v364 = (v390 - DWORD2(v390));
              v365 = (v390 - v364);
              v366 = v276 - 8 * v364;
LABEL_415:
              *&v390 = v365;
              DWORD2(v389) = v366;
              v7 = -20;
              *&v389 = *v365;
              return v7;
            }
            if ( v276 >= 0x40 )
            {
LABEL_402:
              rep->n64_u64[0] = vmovn_s64(*v398).n64_u64[0];
              rep[1].n64_u32[0] = *&v398[16];
              v44 = sequence.litLength;
LABEL_403:
              v362 = v46 - v44;
              if ( v46 - v44 <= (v45 - v58) )
              {
                if ( v58 )
                {
                  __memcpy(v58, v44, v46 - v44);
                  v43 = &v58[v362];
                  return v43 - dst;
                }
LABEL_406:
                v43 = 0;
                return v43 - dst;
              }
              return -70;
            }
            return -20;
          }
          v63 = v392;
          v265 = v393;
          v277 = v396;
          v283 = v397;
          v269 = v394;
          v273 = v395;
        }
        if ( !v290 )
        {
          if ( v293 )
          {
            v303 = *v398;
            v304 = v289 + v288;
            if ( !v289 )
              goto LABEL_315;
          }
          else
          {
            v343 = *v398;
            *v398 = vextq_s8(v343, v343, 8u);
            v303 = v343.n128_u64[1];
            v304 = v289 + v288;
            if ( !v289 )
              goto LABEL_315;
          }
          goto LABEL_314;
        }
        if ( v293 )
          v299 = v299;
        else
          v299 = (v299 + 1);
        v342 = v299 + (v389 << v276++ >> 63);
        DWORD2(v389) = v276;
        if ( v342 == 3 )
        {
          if ( *v398 == 1 )
            v303 = 1;
          else
            v303 = *v398 - 1LL;
        }
        else
        {
          if ( *&v398[8 * v342] )
            v303 = *&v398[8 * v342];
          else
            v303 = 1;
          if ( v342 == 1 )
          {
LABEL_399:
            v361 = *v398;
            v284 = oenda - 32;
            *v398 = v303;
            *&v398[8] = v361;
            v304 = v300 + v290;
            if ( !v289 )
              goto LABEL_315;
LABEL_314:
            v305 = v389 << v276;
            v276 += v289;
            v296 += v305 >> -v289;
            DWORD2(v389) = v276;
            goto LABEL_315;
          }
        }
        *&v398[16] = *&v398[8];
        goto LABEL_399;
      }
      dctx->ddictIsCold = 0;
      goto LABEL_38;
    }
  }
  return v7;
}
// BCF3F0: using guessed type unsigned int ZSTD_overlapCopy8_dec32table[8];
// BCF410: using guessed type int ZSTD_overlapCopy8_dec64table[8];
