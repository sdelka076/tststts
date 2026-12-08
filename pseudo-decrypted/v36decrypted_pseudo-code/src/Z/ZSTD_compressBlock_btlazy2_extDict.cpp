//
// Group: ZSTD_compressBlock_btlazy2_extDict
// Total functions: 1
//

//----- (0000000000B47920) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_btlazy2_extDict(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *v5; // x23
  const BYTE *v6; // x6
  const BYTE *v7; // x4
  const BYTE *base; // x3
  __int64 dictLimit; // x5
  U32 v10; // w7
  U32 v11; // w16
  const BYTE *v12; // x24
  const BYTE *dictBase; // x30
  __int64 lowLimit; // x8
  unsigned __int64 v16; // x22
  __int64 v17; // x26
  const BYTE *v18; // x27
  int v19; // w19
  __int64 v20; // x13
  unsigned int v22; // w9
  unsigned __int64 v23; // x25
  const BYTE *v24; // x8
  const BYTE *v25; // x10
  const BYTE *v26; // x11
  char *v27; // x9
  unsigned __int64 v28; // x12
  unsigned __int64 v29; // x15
  unsigned __int64 v30; // x8
  const BYTE *v31; // x13
  unsigned __int16 *v32; // x8
  __int64 v33; // x15
  __int64 v34; // t1
  __int64 v35; // t1
  unsigned __int64 v36; // x15
  const BYTE *v37; // x9
  unsigned __int64 v38; // x10
  unsigned __int64 v39; // x9
  const BYTE *v40; // x11
  const BYTE *v41; // x10
  const BYTE *v42; // x11
  const BYTE *v43; // x12
  __int64 v44; // x13
  unsigned __int64 v45; // x12
  unsigned int minMatch; // w8
  const BYTE *v47; // x8
  __int64 v48; // x9
  U32 *v49; // x11
  U32 *v50; // x12
  unsigned int v51; // w13
  int v52; // w14
  U32 *v53; // x17
  unsigned __int64 v54; // x16
  U32 v55; // w0
  U32 v56; // w4
  const BYTE *v57; // x8
  __int64 nextToUpdate; // x9
  U32 *hashTable; // x11
  U32 *chainTable; // x12
  unsigned int v61; // w13
  int v62; // w14
  U32 *v63; // x17
  unsigned __int64 v64; // x16
  U32 v65; // w0
  const BYTE *v66; // x8
  __int64 v67; // x9
  size_t BestMatch; // x0
  U32 *v69; // x11
  U32 *v70; // x12
  unsigned int v71; // w13
  int v72; // w14
  U32 *v73; // x17
  __int64 v74; // x16
  U32 v75; // w0
  unsigned __int64 v76; // x26
  unsigned __int64 v77; // x22
  size_t v78; // x27
  unsigned int v79; // w10
  const BYTE *v80; // x1
  const BYTE *v81; // x8
  const BYTE *v82; // x19
  seqStore_t *v83; // x2
  const BYTE *v84; // x9
  const BYTE *v85; // x10
  const BYTE *v86; // x9
  unsigned __int8 *v87; // x11
  bool v88; // cc
  BYTE *lit; // x10
  unsigned __int64 v90; // x9
  unsigned __int64 v91; // x8
  BYTE *v92; // x11
  __int128 v93; // t1
  unsigned __int64 v94; // x12
  BYTE *v95; // x11
  BYTE *v96; // x11
  _OWORD *v97; // x10
  unsigned __int64 v98; // x11
  __int128 *v99; // x12
  __int128 v100; // t1
  __int128 *v101; // x14
  _OWORD *v102; // x10
  unsigned __int64 v103; // x15
  __int128 v104; // q0
  __int128 v105; // q1
  BYTE v106; // t1
  unsigned __int64 v107; // x10
  seqDef *sequences; // x10
  unsigned __int64 v109; // x9
  seqDef *v110; // x8
  U32 v111; // w0
  U32 v112; // w9
  const BYTE *v113; // x13
  const BYTE *v114; // x12
  U32 v115; // w11
  __int64 v116; // x10
  const BYTE *v118; // x15
  const BYTE *v119; // x12
  const BYTE *v120; // x13
  char *v121; // x11
  const BYTE *v122; // x14
  unsigned __int64 v123; // x17
  unsigned __int64 v124; // x10
  const BYTE *v125; // x15
  unsigned __int16 *v126; // x10
  __int64 v127; // x17
  __int64 v128; // t1
  __int64 v129; // t1
  unsigned __int64 v130; // x17
  const BYTE *v131; // x11
  unsigned __int64 v132; // x12
  unsigned __int64 v133; // x11
  const BYTE *v134; // x13
  const BYTE *v135; // x14
  __int64 v136; // x15
  unsigned __int64 v137; // x14
  unsigned __int64 v138; // x11
  unsigned __int64 v139; // x10
  unsigned __int64 v140; // x12
  const BYTE *v141; // x11
  const BYTE *v142; // x10
  const BYTE *v143; // x11
  const BYTE *v144; // x10
  const BYTE *v145; // x25
  int v146; // w20
  __int64 v147; // x8
  U32 v148; // w9
  const BYTE *v150; // x13
  const BYTE *v151; // x10
  const BYTE *v152; // x11
  char *v153; // x9
  const BYTE *v154; // x12
  unsigned __int64 v155; // x15
  unsigned __int64 v156; // x8
  const BYTE *v157; // x13
  unsigned __int16 *v158; // x8
  __int64 v159; // x15
  __int64 v160; // t1
  __int64 v161; // t1
  unsigned __int64 v162; // x15
  const BYTE *v163; // x9
  unsigned __int64 v164; // x10
  unsigned __int64 v165; // x9
  const BYTE *v166; // x11
  const BYTE *v167; // x12
  __int64 v168; // x13
  unsigned __int64 v169; // x12
  unsigned __int64 v170; // x8
  unsigned int v171; // w8
  const BYTE *v172; // x9
  __int64 v173; // x10
  U32 v174; // w8
  U32 *v175; // x11
  U32 *v176; // x12
  unsigned int v177; // w13
  int v178; // w14
  U32 *v179; // x17
  unsigned __int64 v180; // x16
  U32 v181; // w0
  U32 v182; // w4
  const BYTE *v183; // x9
  __int64 v184; // x10
  U32 *v185; // x11
  U32 *v186; // x12
  unsigned int v187; // w13
  int v188; // w14
  U32 *v189; // x17
  unsigned __int64 v190; // x16
  U32 v191; // w0
  const BYTE *v192; // x9
  __int64 v193; // x10
  U32 *v194; // x11
  U32 *v195; // x12
  unsigned int v196; // w13
  int v197; // w14
  U32 *v198; // x17
  __int64 v199; // x16
  U32 v200; // w0
  size_t v201; // x0
  size_t v202; // x8
  __int64 v203; // x8
  U32 v204; // w9
  const BYTE *v206; // x13
  const BYTE *v207; // x10
  const BYTE *v208; // x11
  char *v209; // x9
  const BYTE *v210; // x12
  unsigned __int64 v211; // x15
  unsigned __int64 v212; // x8
  const BYTE *v213; // x13
  unsigned __int16 *v214; // x8
  __int64 v215; // x15
  __int64 v216; // t1
  __int64 v217; // t1
  unsigned __int64 v218; // x15
  const BYTE *v219; // x9
  unsigned __int64 v220; // x10
  unsigned __int64 v221; // x9
  const BYTE *v222; // x11
  const BYTE *v223; // x12
  __int64 v224; // x13
  unsigned __int64 v225; // x12
  unsigned __int64 v226; // x8
  unsigned int v227; // w8
  const BYTE *v228; // x9
  __int64 v229; // x10
  U32 v230; // w8
  U32 *v231; // x11
  U32 *v232; // x12
  unsigned int v233; // w13
  int v234; // w14
  U32 *v235; // x17
  unsigned __int64 v236; // x16
  U32 v237; // w0
  U32 v238; // w4
  const BYTE *v239; // x9
  __int64 v240; // x10
  U32 *v241; // x11
  U32 *v242; // x12
  unsigned int v243; // w13
  int v244; // w14
  U32 *v245; // x17
  unsigned __int64 v246; // x16
  U32 v247; // w0
  const BYTE *v248; // x9
  __int64 v249; // x10
  U32 *v250; // x11
  U32 *v251; // x12
  unsigned int v252; // w13
  int v253; // w14
  U32 *v254; // x17
  __int64 v255; // x16
  U32 v256; // w0
  U32 *v258; // [xsp+8h] [xbp-F8h]
  const BYTE *v259; // [xsp+10h] [xbp-F0h]
  const BYTE *v260; // [xsp+18h] [xbp-E8h]
  const BYTE *v262; // [xsp+28h] [xbp-D8h]
  const BYTE *v263; // [xsp+30h] [xbp-D0h]
  const BYTE *v264; // [xsp+38h] [xbp-C8h]
  const BYTE *v265; // [xsp+40h] [xbp-C0h]
  __int64 v266; // [xsp+48h] [xbp-B8h]
  U32 v267; // [xsp+54h] [xbp-ACh]
  unsigned __int64 v268; // [xsp+58h] [xbp-A8h]
  const BYTE *v269; // [xsp+60h] [xbp-A0h]
  const BYTE *v270; // [xsp+68h] [xbp-98h]
  U32 v271; // [xsp+70h] [xbp-90h]
  const BYTE *v272; // [xsp+78h] [xbp-88h]
  const BYTE *v273; // [xsp+80h] [xbp-80h]
  U32 v274; // [xsp+8Ch] [xbp-74h]
  unsigned int v275; // [xsp+90h] [xbp-70h]
  int v276; // [xsp+94h] [xbp-6Ch]
  size_t offsetPtr[3]; // [xsp+98h] [xbp-68h] BYREF

  v5 = src;
  v6 = src + srcSize;
  v7 = src + srcSize - 8;
  offsetPtr[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v10 = *rep;
  v11 = rep[1];
  if ( &base[dictLimit] == v5 )
    v12 = v5 + 1;
  else
    v12 = v5;
  if ( v12 >= v7 )
    goto LABEL_371;
  v258 = rep;
  dictBase = ms->window.dictBase;
  lowLimit = ms->window.lowLimit;
  v276 = dictLimit - 1;
  v260 = v6 - 32;
  v16 = (v6 - 7);
  v263 = v6 - 3;
  v264 = &base[dictLimit];
  v17 = &base[dictLimit + 8];
  v18 = &dictBase[dictLimit];
  v267 = rep[1];
  v262 = v6 - 1;
  v259 = &dictBase[lowLimit];
  v275 = 1 << ms->cParams.windowLog;
  v272 = ms->window.base;
  v273 = v6;
  v270 = v7;
  v271 = ms->window.dictLimit;
  v268 = (v6 - 7);
  v269 = dictBase;
  v265 = &dictBase[dictLimit];
  v266 = v17;
  while ( 1 )
  {
    v19 = v12 - base;
    v20 = v12 - base + 1 - v10;
    if ( v12 - base + 1 - lowLimit > v275 && ms->loadedDictEnd == 0 )
      v22 = v12 - base + 1 - v275;
    else
      v22 = lowLimit;
    v23 = 0;
    if ( v20 >= dictLimit )
      v24 = base;
    else
      v24 = dictBase;
    if ( (v276 - v20) >= 3 && v20 > v22 )
    {
      if ( *(v12 + 1) != *&v24[v20] )
      {
        v23 = 0;
        goto LABEL_66;
      }
      if ( v20 >= dictLimit )
        v25 = v6;
      else
        v25 = v18;
      v26 = &v24[v20 + 4];
      v27 = (v12 + 5);
      v28 = &v12[v25 - v26 + 5];
      if ( v28 >= v6 )
        v28 = v6;
      if ( v28 - 7 <= v27 )
      {
        v31 = &v24[v20 + 4];
        v32 = (v12 + 5);
      }
      else
      {
        v29 = *v27 ^ *v26;
        if ( v29 )
        {
          v30 = __clz(__rbit64(v29)) >> 3;
          goto LABEL_44;
        }
        v31 = &v24[v20 + 12];
        v32 = (v12 + 13);
        while ( v32 < v28 - 7 )
        {
          v34 = *v31;
          v31 += 8;
          v33 = v34;
          v35 = *v32;
          v32 += 4;
          v36 = v35 ^ v33;
          if ( v36 )
          {
            v32 = (v32 + (__clz(__rbit64(v36)) >> 3) - 8);
            goto LABEL_43;
          }
        }
      }
      if ( v32 < v28 - 3 && *v31 == *v32 )
      {
        v32 += 2;
        v31 += 4;
      }
      if ( v32 < v28 - 1 && *v31 == *v32 )
      {
        ++v32;
        v31 += 2;
      }
      if ( v32 < v28 && *v31 == *v32 )
        v32 = (v32 + 1);
LABEL_43:
      v30 = v32 - v27;
LABEL_44:
      if ( &v26[v30] != v25 )
      {
LABEL_65:
        v23 = v30 + 4;
        goto LABEL_66;
      }
      v37 = &v27[v30];
      if ( v16 <= v37 )
      {
        v40 = v264;
        v41 = v37;
      }
      else
      {
        v38 = *v37 ^ *v264;
        if ( v38 )
        {
          v39 = __clz(__rbit64(v38)) >> 3;
LABEL_64:
          v30 += v39;
          goto LABEL_65;
        }
        v42 = &v12[v30];
        while ( 1 )
        {
          v43 = &v42[v38];
          if ( &v42[v38 + 13] >= v16 )
            break;
          v44 = *(v17 + v38);
          v38 += 8LL;
          v45 = *(v43 + 13) ^ v44;
          if ( v45 )
          {
            v41 = &v12[v30 + 5 + (__clz(__rbit64(v45)) >> 3) + v38];
            goto LABEL_63;
          }
        }
        v40 = (v17 + v38);
        v41 = &v12[v30 + 13 + v38];
      }
      if ( v41 < v263 && *v40 == *v41 )
      {
        v41 += 4;
        v40 += 4;
      }
      if ( v41 < v262 && *v40 == *v41 )
      {
        v41 += 2;
        v40 += 2;
      }
      if ( v41 < v6 && *v40 == *v41 )
        ++v41;
LABEL_63:
      v39 = v41 - v37;
      goto LABEL_64;
    }
LABEL_66:
    offsetPtr[0] = 999999999;
    minMatch = ms->cParams.minMatch;
    v274 = v10;
    if ( minMatch - 6 >= 2 )
    {
      if ( minMatch == 5 )
      {
        v57 = ms->window.base;
        nextToUpdate = ms->nextToUpdate;
        if ( &v57[nextToUpdate] > v12 )
          goto LABEL_79;
        if ( nextToUpdate < v12 - v57 )
        {
          hashTable = ms->hashTable;
          chainTable = ms->chainTable;
          v61 = 64 - ms->cParams.hashLog;
          v62 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
          do
          {
            v63 = &chainTable[2 * (v62 & nextToUpdate)];
            v64 = (0xCF1BBCDCBB000000LL * *&v57[nextToUpdate]) >> v61;
            v65 = hashTable[v64];
            hashTable[v64] = nextToUpdate++;
            *v63 = v65;
            v63[1] = 1;
          }
          while ( v12 - v57 != nextToUpdate );
        }
        ms->nextToUpdate = v12 - v57;
        v56 = 5;
      }
      else
      {
        v66 = ms->window.base;
        v67 = ms->nextToUpdate;
        if ( &v66[v67] > v12 )
        {
LABEL_79:
          BestMatch = 0;
          goto LABEL_85;
        }
        if ( v67 < v12 - v66 )
        {
          v69 = ms->hashTable;
          v70 = ms->chainTable;
          v71 = 32 - ms->cParams.hashLog;
          v72 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
          do
          {
            v73 = &v70[2 * (v72 & v67)];
            v74 = (-1640531535 * *&v66[v67]) >> v71;
            v75 = v69[v74];
            v69[v74] = v67++;
            *v73 = v75;
            v73[1] = 1;
          }
          while ( v12 - v66 != v67 );
        }
        ms->nextToUpdate = v12 - v66;
        v56 = 4;
      }
    }
    else
    {
      v47 = ms->window.base;
      v48 = ms->nextToUpdate;
      if ( &v47[v48] > v12 )
        goto LABEL_79;
      if ( v48 < v12 - v47 )
      {
        v49 = ms->hashTable;
        v50 = ms->chainTable;
        v51 = 64 - ms->cParams.hashLog;
        v52 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
        do
        {
          v53 = &v50[2 * (v52 & v48)];
          v54 = (0xCF1BBCDCBF9B0000LL * *&v47[v48]) >> v51;
          v55 = v49[v54];
          v49[v54] = v48++;
          *v53 = v55;
          v53[1] = 1;
        }
        while ( v12 - v47 != v48 );
      }
      v56 = 6;
      ms->nextToUpdate = v12 - v47;
    }
    BestMatch = _ZSTD_DUBT_findBestMatch(ms, v12, v6, offsetPtr, v56, ZSTD_extDict);
    base = v272;
    v6 = v273;
    v7 = v270;
    LODWORD(dictLimit) = v271;
    v10 = v274;
    dictBase = v269;
LABEL_85:
    v76 = BestMatch <= v23 ? v23 : BestMatch;
    v77 = (BestMatch <= v23 ? v12 + 1 : v12);
    v78 = BestMatch <= v23 ? 0LL : offsetPtr[0];
    if ( v76 > 3 )
      break;
    v16 = v268;
    v18 = v265;
    v17 = v266;
    v11 = v267;
    v12 += ((v12 - v5) >> 8) + 1;
    if ( v12 >= v7 )
      goto LABEL_370;
LABEL_6:
    LODWORD(lowLimit) = ms->window.lowLimit;
    v267 = v11;
  }
  if ( v12 < v7 )
  {
    while ( 1 )
    {
      v145 = v12 + 1;
      v146 = v19 + 1;
      if ( v78 )
      {
        v147 = v146 - v10;
        v148 = v146 - v275;
        if ( v146 - ms->window.lowLimit <= v275 || ms->loadedDictEnd != 0 )
          v148 = ms->window.lowLimit;
        v150 = v147 >= dictLimit ? base : dictBase;
        if ( (v276 - v147) >= 3 && v147 > v148 && *v145 == *&v150[v147] )
          break;
      }
LABEL_269:
      offsetPtr[0] = 999999999;
      v171 = ms->cParams.minMatch;
      if ( v171 - 6 >= 2 )
      {
        if ( v171 == 5 )
        {
          v183 = ms->window.base;
          v184 = ms->nextToUpdate;
          if ( &v183[v184] > v145 )
            goto LABEL_288;
          v174 = v145 - v183;
          if ( v184 < v145 - v183 )
          {
            v185 = ms->hashTable;
            v186 = ms->chainTable;
            v187 = 64 - ms->cParams.hashLog;
            v188 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
            do
            {
              v189 = &v186[2 * (v188 & v184)];
              v190 = (0xCF1BBCDCBB000000LL * *&v183[v184]) >> v187;
              v191 = v185[v190];
              v185[v190] = v184++;
              *v189 = v191;
              v189[1] = 1;
            }
            while ( v145 - v183 != v184 );
          }
          v182 = 5;
        }
        else
        {
          v192 = ms->window.base;
          v193 = ms->nextToUpdate;
          if ( &v192[v193] > v145 )
            goto LABEL_288;
          v174 = v145 - v192;
          if ( v193 < v145 - v192 )
          {
            v194 = ms->hashTable;
            v195 = ms->chainTable;
            v196 = 32 - ms->cParams.hashLog;
            v197 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
            do
            {
              v198 = &v195[2 * (v197 & v193)];
              v199 = (-1640531535 * *&v192[v193]) >> v196;
              v200 = v194[v199];
              v194[v199] = v193++;
              *v198 = v200;
              v198[1] = 1;
            }
            while ( v145 - v192 != v193 );
          }
          v182 = 4;
        }
      }
      else
      {
        v172 = ms->window.base;
        v173 = ms->nextToUpdate;
        if ( &v172[v173] > v145 )
          goto LABEL_288;
        v174 = v145 - v172;
        if ( v173 < v145 - v172 )
        {
          v175 = ms->hashTable;
          v176 = ms->chainTable;
          v177 = 64 - ms->cParams.hashLog;
          v178 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
          do
          {
            v179 = &v176[2 * (v178 & v173)];
            v180 = (0xCF1BBCDCBF9B0000LL * *&v172[v173]) >> v177;
            v181 = v175[v180];
            v175[v180] = v173++;
            *v179 = v181;
            v179[1] = 1;
          }
          while ( v145 - v172 != v173 );
        }
        v182 = 6;
      }
      ms->nextToUpdate = v174;
      v201 = _ZSTD_DUBT_findBestMatch(ms, v12 + 1, v6, offsetPtr, v182, ZSTD_extDict);
      base = v272;
      v6 = v273;
      v7 = v270;
      LODWORD(dictLimit) = v271;
      v10 = v274;
      dictBase = v269;
      if ( v201 > 3 )
      {
        v202 = offsetPtr[0];
        if ( (4 * v201 - (__clz(LODWORD(offsetPtr[0]) + 1) ^ 0x1F)) > (4 * v76 + 4 - (__clz(v78 + 1) ^ 0x1F)) )
          goto LABEL_367;
      }
LABEL_288:
      if ( v145 >= v7 )
        goto LABEL_98;
      v145 = v12 + 2;
      v146 = v19 + 2;
      if ( v78 )
      {
        v203 = v146 - v10;
        v204 = v146 - v275;
        if ( v146 - ms->window.lowLimit <= v275 || ms->loadedDictEnd != 0 )
          v204 = ms->window.lowLimit;
        v206 = v203 >= dictLimit ? base : dictBase;
        if ( (v276 - v203) >= 3 && v203 > v204 && *v145 == *&v206[v203] )
        {
          v207 = v265;
          v208 = &v206[v203 + 4];
          v209 = (v12 + 6);
          if ( v203 >= dictLimit )
            v207 = v6;
          v210 = &v209[v207 - v208];
          if ( v210 >= v6 )
            v210 = v6;
          if ( v210 - 7 <= v209 )
          {
            v213 = &v206[v203 + 4];
            v214 = (v12 + 6);
          }
          else
          {
            v211 = *v209 ^ *v208;
            if ( v211 )
            {
              v212 = __clz(__rbit64(v211)) >> 3;
              goto LABEL_324;
            }
            v213 = &v206[v203 + 12];
            v214 = (v12 + 14);
            while ( v214 < (v210 - 7) )
            {
              v216 = *v213;
              v213 += 8;
              v215 = v216;
              v217 = *v214;
              v214 += 4;
              v218 = v217 ^ v215;
              if ( v218 )
              {
                v214 = (v214 + (__clz(__rbit64(v218)) >> 3) - 8);
                goto LABEL_323;
              }
            }
          }
          if ( v214 < (v210 - 3) && *v213 == *v214 )
          {
            v214 += 2;
            v213 += 4;
          }
          if ( v214 < (v210 - 1) && *v213 == *v214 )
          {
            ++v214;
            v213 += 2;
          }
          if ( v214 < v210 && *v213 == *v214 )
            v214 = (v214 + 1);
LABEL_323:
          v212 = v214 - v209;
LABEL_324:
          if ( &v208[v212] == v207 )
          {
            v219 = &v209[v212];
            if ( v268 <= v219 )
            {
              v143 = v264;
              v144 = v219;
LABEL_329:
              if ( v144 < v263 && *v143 == *v144 )
              {
                v144 += 4;
                v143 += 4;
              }
              if ( v144 < v262 && *v143 == *v144 )
              {
                v144 += 2;
                v143 += 2;
              }
              if ( v144 < v6 && *v143 == *v144 )
                ++v144;
            }
            else
            {
              v220 = *v219 ^ *v264;
              if ( v220 )
              {
                v221 = __clz(__rbit64(v220)) >> 3;
                goto LABEL_344;
              }
              v222 = &v12[v212];
              do
              {
                v223 = &v222[v220];
                if ( &v222[v220 + 14] >= v268 )
                {
                  v143 = (v266 + v220);
                  v144 = &v12[v212 + 14 + v220];
                  goto LABEL_329;
                }
                v224 = *(v266 + v220);
                v220 += 8LL;
                v225 = *(v223 + 14) ^ v224;
              }
              while ( !v225 );
              v144 = &v12[v212 + 6 + (__clz(__rbit64(v225)) >> 3) + v220];
            }
            v221 = v144 - v219;
LABEL_344:
            v212 += v221;
          }
          v226 = v212 + 4;
          if ( v226 >= 4 && 4 * v226 > (((4 * v76) | 1) - (__clz(v78 + 1) ^ 0x1F)) )
          {
            v77 = (v12 + 2);
            v78 = 0;
            v76 = v226;
          }
        }
      }
      offsetPtr[0] = 999999999;
      v227 = ms->cParams.minMatch;
      if ( v227 - 6 >= 2 )
      {
        if ( v227 == 5 )
        {
          v239 = ms->window.base;
          v240 = ms->nextToUpdate;
          if ( &v239[v240] > v145 )
            goto LABEL_98;
          v230 = v145 - v239;
          if ( v240 < v145 - v239 )
          {
            v241 = ms->hashTable;
            v242 = ms->chainTable;
            v243 = 64 - ms->cParams.hashLog;
            v244 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
            do
            {
              v245 = &v242[2 * (v244 & v240)];
              v246 = (0xCF1BBCDCBB000000LL * *&v239[v240]) >> v243;
              v247 = v241[v246];
              v241[v246] = v240++;
              *v245 = v247;
              v245[1] = 1;
            }
            while ( v145 - v239 != v240 );
          }
          v238 = 5;
        }
        else
        {
          v248 = ms->window.base;
          v249 = ms->nextToUpdate;
          if ( &v248[v249] > v145 )
            goto LABEL_98;
          v230 = v145 - v248;
          if ( v249 < v145 - v248 )
          {
            v250 = ms->hashTable;
            v251 = ms->chainTable;
            v252 = 32 - ms->cParams.hashLog;
            v253 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
            do
            {
              v254 = &v251[2 * (v253 & v249)];
              v255 = (-1640531535 * *&v248[v249]) >> v252;
              v256 = v250[v255];
              v250[v255] = v249++;
              *v254 = v256;
              v254[1] = 1;
            }
            while ( v145 - v248 != v249 );
          }
          v238 = 4;
        }
      }
      else
      {
        v228 = ms->window.base;
        v229 = ms->nextToUpdate;
        if ( &v228[v229] > v145 )
          goto LABEL_98;
        v230 = v145 - v228;
        if ( v229 < v145 - v228 )
        {
          v231 = ms->hashTable;
          v232 = ms->chainTable;
          v233 = 64 - ms->cParams.hashLog;
          v234 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
          do
          {
            v235 = &v232[2 * (v234 & v229)];
            v236 = (0xCF1BBCDCBF9B0000LL * *&v228[v229]) >> v233;
            v237 = v231[v236];
            v231[v236] = v229++;
            *v235 = v237;
            v235[1] = 1;
          }
          while ( v145 - v228 != v229 );
        }
        v238 = 6;
      }
      ms->nextToUpdate = v230;
      v201 = _ZSTD_DUBT_findBestMatch(ms, v12 + 2, v6, offsetPtr, v238, ZSTD_extDict);
      base = v272;
      v6 = v273;
      v7 = v270;
      LODWORD(dictLimit) = v271;
      v10 = v274;
      dictBase = v269;
      if ( v201 <= 3 )
        goto LABEL_98;
      v202 = offsetPtr[0];
      if ( (4 * v201 - (__clz(LODWORD(offsetPtr[0]) + 1) ^ 0x1F)) <= (4 * v76 + 7 - (__clz(v78 + 1) ^ 0x1F)) )
        goto LABEL_98;
LABEL_367:
      v12 = v145;
      v76 = v201;
      v78 = v202;
      v77 = v145;
      v19 = v146;
      if ( v145 >= v7 )
        goto LABEL_98;
    }
    v151 = v265;
    v152 = &v150[v147 + 4];
    v153 = (v12 + 5);
    if ( v147 >= dictLimit )
      v151 = v6;
    v154 = &v153[v151 - v152];
    if ( v154 >= v6 )
      v154 = v6;
    if ( v154 - 7 <= v153 )
    {
      v157 = &v150[v147 + 4];
      v158 = (v12 + 5);
    }
    else
    {
      v155 = *v153 ^ *v152;
      if ( v155 )
      {
        v156 = __clz(__rbit64(v155)) >> 3;
        goto LABEL_245;
      }
      v157 = &v150[v147 + 12];
      v158 = (v12 + 13);
      while ( v158 < (v154 - 7) )
      {
        v160 = *v157;
        v157 += 8;
        v159 = v160;
        v161 = *v158;
        v158 += 4;
        v162 = v161 ^ v159;
        if ( v162 )
        {
          v158 = (v158 + (__clz(__rbit64(v162)) >> 3) - 8);
          goto LABEL_244;
        }
      }
    }
    if ( v158 < (v154 - 3) && *v157 == *v158 )
    {
      v158 += 2;
      v157 += 4;
    }
    if ( v158 < (v154 - 1) && *v157 == *v158 )
    {
      ++v158;
      v157 += 2;
    }
    if ( v158 < v154 && *v157 == *v158 )
      v158 = (v158 + 1);
LABEL_244:
    v156 = v158 - v153;
LABEL_245:
    if ( &v152[v156] != v151 )
    {
LABEL_266:
      v170 = v156 + 4;
      if ( v170 >= 4 && 3 * v170 > (3 * v76 + 1 - (__clz(v78 + 1) ^ 0x1F)) )
      {
        v77 = (v12 + 1);
        v78 = 0;
        v76 = v170;
      }
      goto LABEL_269;
    }
    v163 = &v153[v156];
    if ( v268 <= v163 )
    {
      v141 = v264;
      v142 = v163;
LABEL_250:
      if ( v142 < v263 && *v141 == *v142 )
      {
        v142 += 4;
        v141 += 4;
      }
      if ( v142 < v262 && *v141 == *v142 )
      {
        v142 += 2;
        v141 += 2;
      }
      if ( v142 < v6 && *v141 == *v142 )
        ++v142;
    }
    else
    {
      v164 = *v163 ^ *v264;
      if ( v164 )
      {
        v165 = __clz(__rbit64(v164)) >> 3;
LABEL_265:
        v156 += v165;
        goto LABEL_266;
      }
      v166 = &v12[v156];
      do
      {
        v167 = &v166[v164];
        if ( &v166[v164 + 13] >= v268 )
        {
          v141 = (v266 + v164);
          v142 = &v12[v156 + 13 + v164];
          goto LABEL_250;
        }
        v168 = *(v266 + v164);
        v164 += 8LL;
        v169 = *(v167 + 13) ^ v168;
      }
      while ( !v169 );
      v142 = &v12[v156 + 5 + (__clz(__rbit64(v169)) >> 3) + v164];
    }
    v165 = v142 - v163;
    goto LABEL_265;
  }
LABEL_98:
  if ( v78 )
  {
    v79 = v77 + 2 - (base + v78);
    v80 = v264;
    v81 = v259;
    v82 = v260;
    v83 = seqStore;
    if ( dictLimit <= v79 )
      v84 = base;
    else
      v84 = dictBase;
    if ( dictLimit <= v79 )
      v81 = v264;
    if ( v77 > v5 && &v84[(v77 + 2 - (base + v78))] > v81 )
    {
      v85 = (v77 - 1);
      v86 = &v84[(v77 + 2 - (base + v78)) - 1];
      while ( *v85 == *v86 )
      {
        ++v76;
        v87 = (v85 - 1);
        if ( v85 > v5 )
        {
          v88 = v86-- > v81;
          --v85;
          if ( v88 )
            continue;
        }
        v77 = (v87 + 1);
        goto LABEL_113;
      }
      v77 = (v85 + 1);
    }
LABEL_113:
    v11 = v10;
    v10 = v78 - 2;
  }
  else
  {
    v80 = v264;
    v82 = v260;
    v83 = seqStore;
    v11 = v267;
  }
  lit = v83->lit;
  v90 = v77 - v5;
  v91 = v76 - 3;
  if ( v77 <= v82 )
  {
    *lit = *v5;
    v96 = v83->lit;
    if ( v90 > 0x10 )
    {
      v97 = v96 + 16;
      v98 = &v96[v90];
      v99 = (v5 + 16);
      do
      {
        v100 = *v99++;
        *v97++ = v100;
      }
      while ( v97 < v98 );
      goto LABEL_134;
    }
    v83->lit = &v96[v90];
  }
  else
  {
    if ( v82 >= v5 )
    {
      v92 = &lit[v82 - v5];
      do
      {
        v93 = *v5;
        v5 += 16;
        *lit = v93;
        lit += 16;
      }
      while ( lit < v92 );
      v5 = v82;
      lit = v92;
    }
    if ( v5 < v77 )
    {
      v94 = v77 - v5;
      if ( v77 - v5 < 0x20 )
      {
        v95 = lit;
        goto LABEL_133;
      }
      if ( lit < v77 && v5 < v77 + lit - v5 )
      {
        v95 = lit;
        goto LABEL_133;
      }
      v101 = (v5 + 16);
      v95 = &lit[v94 & 0xFFFFFFFFFFFFFFE0LL];
      v5 += v94 & 0xFFFFFFFFFFFFFFE0LL;
      v102 = lit + 16;
      v103 = v94 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v104 = *(v101 - 1);
        v105 = *v101;
        v101 += 2;
        v103 -= 32LL;
        *(v102 - 1) = v104;
        *v102 = v105;
        v102 += 2;
      }
      while ( v103 );
      if ( (v94 & 0xFFFFFFFFFFFFFFE0LL) != v94 )
      {
        do
        {
LABEL_133:
          v106 = *v5++;
          *v95++ = v106;
        }
        while ( v5 < v77 );
      }
    }
LABEL_134:
    v83->lit += v90;
    if ( v90 >= 0x10000 )
    {
      v107 = (v83->sequences - v83->sequencesStart) >> 3;
      v83->longLengthID = 1;
      v83->longLengthPos = v107;
    }
  }
  sequences = v83->sequences;
  sequences->litLength = v90;
  sequences->offset = v78 + 1;
  if ( v91 >= 0x10000 )
  {
    v109 = (sequences - v83->sequencesStart) >> 3;
    v83->longLengthID = 2;
    v83->longLengthPos = v109;
  }
  v18 = v265;
  v5 = (v77 + v76);
  sequences->matchLength = v91;
  v110 = sequences + 1;
  v83->sequences = sequences + 1;
  if ( v77 + v76 <= v7 )
  {
    v16 = v268;
    v17 = v266;
    v111 = v10;
    v112 = v11;
    while ( 1 )
    {
      v115 = ms->window.lowLimit;
      v10 = v112;
      v116 = v5 - base - v112;
      if ( v5 - base - v115 > v275 && ms->loadedDictEnd == 0 )
        v115 = v5 - base - v275;
      if ( v116 >= dictLimit )
        v118 = base;
      else
        v118 = dictBase;
      v112 = v111;
      if ( (v276 - v116) < 3 || v116 <= v115 || *v5 != *&v118[v116] )
      {
        v11 = v10;
        v10 = v111;
        goto LABEL_206;
      }
      if ( v116 >= dictLimit )
        v119 = v6;
      else
        v119 = v265;
      v120 = &v118[v116 + 4];
      v121 = (v5 + 4);
      v122 = &v5[v119 - &v118[v116]];
      if ( v122 >= v6 )
        v122 = v6;
      if ( v122 - 7 <= v121 )
      {
        v125 = &v118[v116 + 4];
        v126 = (v5 + 4);
      }
      else
      {
        v123 = *v121 ^ *v120;
        if ( v123 )
        {
          v124 = __clz(__rbit64(v123)) >> 3;
          goto LABEL_177;
        }
        v125 = &v118[v116 + 12];
        v126 = (v5 + 12);
        while ( v126 < (v122 - 7) )
        {
          v128 = *v125;
          v125 += 8;
          v127 = v128;
          v129 = *v126;
          v126 += 4;
          v130 = v129 ^ v127;
          if ( v130 )
          {
            v126 = (v126 + (__clz(__rbit64(v130)) >> 3) - 8);
            goto LABEL_176;
          }
        }
      }
      if ( v126 < (v122 - 3) && *v125 == *v126 )
      {
        v126 += 2;
        v125 += 4;
      }
      if ( v126 < (v122 - 1) && *v125 == *v126 )
      {
        ++v126;
        v125 += 2;
      }
      if ( v126 < v122 && *v125 == *v126 )
        v126 = (v126 + 1);
LABEL_176:
      v124 = v126 - v121;
LABEL_177:
      if ( &v120[v124] == v119 )
      {
        v131 = &v121[v124];
        if ( v268 <= v131 )
        {
          v113 = v80;
          v114 = v131;
LABEL_182:
          if ( v114 < v263 && *v113 == *v114 )
          {
            v114 += 4;
            v113 += 4;
          }
          if ( v114 < v262 && *v113 == *v114 )
          {
            v114 += 2;
            v113 += 2;
          }
          if ( v114 < v6 && *v113 == *v114 )
            ++v114;
        }
        else
        {
          v132 = *v131 ^ *v80;
          if ( v132 )
          {
            v133 = __clz(__rbit64(v132)) >> 3;
LABEL_197:
            v124 += v133;
            goto LABEL_198;
          }
          v134 = &v5[v124];
          do
          {
            v135 = &v134[v132];
            if ( &v134[v132 + 12] >= v268 )
            {
              v113 = (v266 + v132);
              v114 = &v5[v124 + 12 + v132];
              goto LABEL_182;
            }
            v136 = *(v266 + v132);
            v132 += 8LL;
            v137 = *(v135 + 12) ^ v136;
          }
          while ( !v137 );
          v114 = &v5[v124 + 4 + (__clz(__rbit64(v137)) >> 3) + v132];
        }
        v133 = v114 - v131;
        goto LABEL_197;
      }
LABEL_198:
      v138 = v124 + 1;
      if ( v5 <= v82 )
      {
        *v83->lit = *v5;
        v110 = v83->sequences;
      }
      v139 = v124 + 4;
      v110->litLength = 0;
      v110->offset = 1;
      if ( v138 >= 0x10000 )
      {
        v140 = (v110 - v83->sequencesStart) >> 3;
        v83->longLengthID = 2;
        v83->longLengthPos = v140;
      }
      v5 += v139;
      v110->matchLength = v138;
      ++v110;
      v111 = v10;
      v11 = v112;
      v12 = v5;
      v83->sequences = v110;
      if ( v5 > v7 )
      {
        if ( v5 < v7 )
          goto LABEL_6;
        goto LABEL_370;
      }
    }
  }
  v16 = v268;
  v17 = v266;
LABEL_206:
  v12 = v5;
  if ( v5 < v7 )
    goto LABEL_6;
LABEL_370:
  rep = v258;
LABEL_371:
  *rep = v10;
  rep[1] = v11;
  return v6 - v5;
}
