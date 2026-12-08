//
// Group: ZSTD_compressBlock_btlazy2_dictMatchState
// Total functions: 1
//

//----- (0000000000B2B4C4) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_btlazy2_dictMatchState(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *v5; // x6
  const BYTE *v6; // x23
  const BYTE *v7; // x3
  const ZSTD_matchState_t *dictMatchState; // x8
  const BYTE *base; // x4
  __int64 dictLimit; // x20
  const BYTE *v11; // x5
  const BYTE *nextSrc; // x25
  U32 v13; // w27
  const BYTE *v14; // x7
  const BYTE *v15; // x24
  unsigned __int64 v17; // x22
  _QWORD *v18; // x26
  U32 v19; // w0
  U32 v20; // w9
  const BYTE *v21; // x13
  const BYTE *v22; // x12
  __int64 v23; // x10
  const BYTE *v24; // x15
  const BYTE *v25; // x12
  const BYTE *v26; // x13
  char *v27; // x11
  const BYTE *v28; // x14
  unsigned __int64 v29; // x17
  unsigned __int64 v30; // x10
  const BYTE *v31; // x15
  unsigned __int16 *v32; // x10
  __int64 v33; // x17
  __int64 v34; // t1
  __int64 v35; // t1
  unsigned __int64 v36; // x17
  const BYTE *v37; // x11
  unsigned __int64 v38; // x12
  unsigned __int64 v39; // x11
  const BYTE *v40; // x13
  const BYTE *v41; // x14
  __int64 v42; // x15
  unsigned __int64 v43; // x14
  unsigned __int64 v44; // x11
  seqDef *v45; // x8
  unsigned __int64 v46; // x10
  unsigned __int64 v47; // x12
  const BYTE *v48; // x11
  const BYTE *v49; // x10
  const BYTE *v50; // x11
  const BYTE *v51; // x10
  const BYTE *v52; // x25
  __int64 v53; // x9
  const BYTE *v54; // x8
  const BYTE *v55; // x10
  bool v56; // cf
  const BYTE *v57; // x11
  char *v58; // x9
  const BYTE *v59; // x12
  unsigned __int64 v60; // x13
  unsigned __int64 v61; // x8
  unsigned __int16 *v62; // x13
  unsigned __int16 *v63; // x8
  __int64 v64; // x15
  __int64 v65; // t1
  __int64 v66; // t1
  unsigned __int64 v67; // x15
  const BYTE *v68; // x9
  unsigned __int64 v69; // x10
  unsigned __int64 v70; // x9
  const BYTE *v71; // x11
  const BYTE *v72; // x12
  __int64 v73; // x13
  unsigned __int64 v74; // x12
  unsigned __int64 v75; // x8
  const BYTE *v76; // x26
  size_t v77; // x19
  unsigned __int64 v78; // x22
  unsigned int v79; // w8
  const BYTE *v80; // x9
  __int64 v81; // x10
  U32 v82; // w8
  U32 *v83; // x11
  U32 *v84; // x12
  unsigned int v85; // w13
  int v86; // w14
  U32 *v87; // x17
  unsigned __int64 v88; // x16
  U32 v89; // w0
  U32 v90; // w4
  const BYTE *v91; // x9
  __int64 v92; // x10
  U32 *v93; // x11
  U32 *v94; // x12
  unsigned int v95; // w13
  int v96; // w14
  U32 *v97; // x17
  unsigned __int64 v98; // x16
  U32 v99; // w0
  const BYTE *v100; // x9
  __int64 v101; // x10
  U32 *v102; // x11
  U32 *v103; // x12
  unsigned int v104; // w13
  int v105; // w14
  U32 *v106; // x17
  __int64 v107; // x16
  U32 v108; // w0
  size_t v109; // x0
  size_t v110; // x8
  __int64 v111; // x9
  const BYTE *v112; // x8
  const BYTE *v113; // x10
  const BYTE *v114; // x11
  char *v115; // x9
  const BYTE *v116; // x12
  unsigned __int64 v117; // x13
  unsigned __int64 v118; // x8
  unsigned __int16 *v119; // x13
  unsigned __int16 *v120; // x8
  __int64 v121; // x15
  __int64 v122; // t1
  __int64 v123; // t1
  unsigned __int64 v124; // x15
  const BYTE *v125; // x9
  unsigned __int64 v126; // x10
  unsigned __int64 v127; // x9
  const BYTE *v128; // x11
  const BYTE *v129; // x12
  __int64 v130; // x13
  unsigned __int64 v131; // x12
  unsigned __int64 v132; // x8
  unsigned int v133; // w8
  const BYTE *v134; // x9
  __int64 v135; // x10
  U32 v136; // w8
  U32 *v137; // x11
  U32 *v138; // x12
  unsigned int v139; // w13
  int v140; // w14
  U32 *v141; // x17
  unsigned __int64 v142; // x16
  U32 v143; // w0
  U32 v144; // w4
  const BYTE *v145; // x9
  __int64 v146; // x10
  U32 *v147; // x11
  U32 *v148; // x12
  unsigned int v149; // w13
  int v150; // w14
  U32 *v151; // x17
  unsigned __int64 v152; // x16
  U32 v153; // w0
  const BYTE *v154; // x9
  __int64 v155; // x10
  U32 *v156; // x11
  U32 *v157; // x12
  unsigned int v158; // w13
  int v159; // w14
  U32 *v160; // x17
  __int64 v161; // x16
  U32 v162; // w0
  const BYTE *v163; // x11
  const BYTE *v164; // x10
  __int64 v165; // x9
  const BYTE *v166; // x8
  const BYTE *v167; // x10
  _QWORD *v168; // x11
  char *v169; // x9
  unsigned __int64 v170; // x12
  unsigned __int64 v171; // x13
  unsigned __int64 v172; // x8
  unsigned __int16 *v173; // x13
  unsigned __int16 *v174; // x8
  __int64 v175; // x15
  __int64 v176; // t1
  __int64 v177; // t1
  unsigned __int64 v178; // x15
  const BYTE *v179; // x9
  unsigned __int64 v180; // x10
  unsigned __int64 v181; // x9
  const BYTE *v182; // x11
  const BYTE *v183; // x12
  __int64 v184; // x13
  unsigned __int64 v185; // x12
  unsigned int minMatch; // w8
  const BYTE *v187; // x8
  __int64 v188; // x9
  U32 *v189; // x11
  U32 *v190; // x12
  unsigned int v191; // w13
  int v192; // w14
  U32 *v193; // x17
  unsigned __int64 v194; // x16
  U32 v195; // w0
  U32 v196; // w4
  const BYTE *v197; // x8
  __int64 nextToUpdate; // x9
  U32 *hashTable; // x11
  U32 *chainTable; // x12
  unsigned int v201; // w13
  int v202; // w14
  U32 *v203; // x17
  unsigned __int64 v204; // x16
  U32 v205; // w0
  const BYTE *v206; // x8
  __int64 v207; // x9
  size_t BestMatch; // x0
  U32 *v209; // x11
  U32 *v210; // x12
  unsigned int v211; // w13
  int v212; // w14
  U32 *v213; // x17
  __int64 v214; // x16
  U32 v215; // w0
  bool v216; // cc
  const BYTE *v217; // x9
  const BYTE *v218; // x8
  __int64 v219; // x10
  const BYTE *v220; // x9
  const BYTE *v221; // x10
  unsigned __int8 *v222; // x11
  U32 v223; // w16
  seqStore_t *v224; // x1
  unsigned __int64 v225; // x9
  unsigned __int64 v226; // x8
  BYTE *lit; // x10
  BYTE *v228; // x11
  __int128 v229; // t1
  signed __int64 v230; // x12
  BYTE *v231; // x11
  BYTE *v232; // x11
  BYTE *v233; // x10
  BYTE *v234; // x11
  __int128 *v235; // x12
  __int128 v236; // t1
  __int128 *v237; // x14
  _OWORD *v238; // x10
  unsigned __int64 v239; // x15
  __int128 v240; // q0
  __int128 v241; // q1
  BYTE v242; // t1
  unsigned __int64 v243; // x10
  seqDef *sequences; // x10
  unsigned __int64 v245; // x9
  U32 *v247; // [xsp+10h] [xbp-E0h]
  const BYTE *v248; // [xsp+18h] [xbp-D8h]
  const BYTE *v249; // [xsp+20h] [xbp-D0h]
  const BYTE *v250; // [xsp+28h] [xbp-C8h]
  const BYTE *v251; // [xsp+30h] [xbp-C0h]
  const BYTE *v252; // [xsp+38h] [xbp-B8h]
  const BYTE *v254; // [xsp+48h] [xbp-A8h]
  const BYTE *v255; // [xsp+50h] [xbp-A0h]
  _QWORD *v256; // [xsp+58h] [xbp-98h]
  unsigned __int64 v257; // [xsp+60h] [xbp-90h]
  const BYTE *v258; // [xsp+68h] [xbp-88h]
  const BYTE *v259; // [xsp+70h] [xbp-80h]
  const BYTE *v260; // [xsp+78h] [xbp-78h]
  U32 v261; // [xsp+80h] [xbp-70h]
  int v262; // [xsp+84h] [xbp-6Ch]
  const BYTE *v263; // [xsp+88h] [xbp-68h]
  size_t offsetPtr[2]; // [xsp+90h] [xbp-60h] BYREF

  v5 = src + srcSize;
  v6 = src;
  v7 = src + srcSize - 8;
  offsetPtr[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  dictMatchState = ms->dictMatchState;
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  nextSrc = dictMatchState->window.nextSrc;
  v11 = dictMatchState->window.base;
  v13 = *rep;
  v14 = &base[dictLimit];
  v261 = rep[1];
  if ( v6 - (base + dictLimit) - (v11 + dictMatchState->window.dictLimit) + dictMatchState->window.nextSrc )
    v15 = v6;
  else
    v15 = v6 + 1;
  v248 = &v11[dictMatchState->window.dictLimit];
  if ( v15 < v7 )
  {
    v252 = v5 - 32;
    v17 = (v5 - 7);
    v251 = v5 - 3;
    v18 = v14 + 8;
    v247 = rep;
    v250 = v5 - 1;
    v262 = dictLimit + v11 - nextSrc;
    v263 = v5;
    v259 = ms->window.base;
    v260 = v7;
    v257 = (v5 - 7);
    v258 = dictMatchState->window.base;
    v255 = &base[dictLimit];
    v256 = v14 + 8;
    v254 = dictMatchState->window.nextSrc;
    v249 = &v11[-v262];
    while ( 1 )
    {
      v165 = v15 + 1 - (v13 + base);
      v166 = &v11[(v165 - v262)];
      if ( v165 >= dictLimit )
        v166 = &base[v165];
      if ( (dictLimit + ~v165) < 3 || *v166 != *(v15 + 1) )
      {
        v78 = 0;
        goto LABEL_265;
      }
      if ( v165 >= dictLimit )
        v167 = v5;
      else
        v167 = nextSrc;
      v168 = v166 + 4;
      v169 = (v15 + 5);
      v170 = &v15[v167 - (v166 + 4) + 5];
      if ( v170 >= v5 )
        v170 = v5;
      if ( v170 - 7 <= v169 )
      {
        v173 = (v166 + 4);
        v174 = (v15 + 5);
      }
      else
      {
        v171 = *v169 ^ *v168;
        if ( v171 )
        {
          v172 = __clz(__rbit64(v171)) >> 3;
          goto LABEL_243;
        }
        v173 = (v166 + 12);
        v174 = (v15 + 13);
        while ( v174 < v170 - 7 )
        {
          v176 = *v173;
          v173 += 4;
          v175 = v176;
          v177 = *v174;
          v174 += 4;
          v178 = v177 ^ v175;
          if ( v178 )
          {
            v174 = (v174 + (__clz(__rbit64(v178)) >> 3) - 8);
            goto LABEL_242;
          }
        }
      }
      if ( v174 < v170 - 3 && *v173 == *v174 )
      {
        v174 += 2;
        v173 += 2;
      }
      if ( v174 < v170 - 1 && *v173 == *v174 )
      {
        ++v174;
        ++v173;
      }
      if ( v174 < v170 && *v173 == *v174 )
        v174 = (v174 + 1);
LABEL_242:
      v172 = v174 - v169;
LABEL_243:
      if ( (v168 + v172) == v167 )
      {
        v179 = &v169[v172];
        if ( v17 <= v179 )
        {
          v163 = v14;
          v164 = v179;
LABEL_248:
          if ( v164 < v251 && *v163 == *v164 )
          {
            v164 += 4;
            v163 += 4;
          }
          if ( v164 < v250 && *v163 == *v164 )
          {
            v164 += 2;
            v163 += 2;
          }
          if ( v164 < v5 && *v163 == *v164 )
            ++v164;
        }
        else
        {
          v180 = *v179 ^ *v14;
          if ( v180 )
          {
            v181 = __clz(__rbit64(v180)) >> 3;
LABEL_263:
            v172 += v181;
            goto LABEL_264;
          }
          v182 = &v15[v172];
          do
          {
            v183 = &v182[v180];
            if ( &v182[v180 + 13] >= v17 )
            {
              v163 = v18 + v180;
              v164 = &v15[v172 + 13 + v180];
              goto LABEL_248;
            }
            v184 = *(v18 + v180);
            v180 += 8LL;
            v185 = *(v183 + 13) ^ v184;
          }
          while ( !v185 );
          v164 = &v15[v172 + 5 + (__clz(__rbit64(v185)) >> 3) + v180];
        }
        v181 = v164 - v179;
        goto LABEL_263;
      }
LABEL_264:
      v78 = v172 + 4;
LABEL_265:
      offsetPtr[0] = 999999999;
      minMatch = ms->cParams.minMatch;
      if ( minMatch - 6 >= 2 )
      {
        if ( minMatch == 5 )
        {
          v197 = ms->window.base;
          nextToUpdate = ms->nextToUpdate;
          if ( &v197[nextToUpdate] > v15 )
            goto LABEL_278;
          if ( nextToUpdate < v15 - v197 )
          {
            hashTable = ms->hashTable;
            chainTable = ms->chainTable;
            v201 = 64 - ms->cParams.hashLog;
            v202 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
            do
            {
              v203 = &chainTable[2 * (v202 & nextToUpdate)];
              v204 = (0xCF1BBCDCBB000000LL * *&v197[nextToUpdate]) >> v201;
              v205 = hashTable[v204];
              hashTable[v204] = nextToUpdate++;
              *v203 = v205;
              v203[1] = 1;
            }
            while ( v15 - v197 != nextToUpdate );
          }
          ms->nextToUpdate = v15 - v197;
          v196 = 5;
        }
        else
        {
          v206 = ms->window.base;
          v207 = ms->nextToUpdate;
          if ( &v206[v207] > v15 )
          {
LABEL_278:
            BestMatch = 0;
            goto LABEL_284;
          }
          if ( v207 < v15 - v206 )
          {
            v209 = ms->hashTable;
            v210 = ms->chainTable;
            v211 = 32 - ms->cParams.hashLog;
            v212 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
            do
            {
              v213 = &v210[2 * (v212 & v207)];
              v214 = (-1640531535 * *&v206[v207]) >> v211;
              v215 = v209[v214];
              v209[v214] = v207++;
              *v213 = v215;
              v213[1] = 1;
            }
            while ( v15 - v206 != v207 );
          }
          ms->nextToUpdate = v15 - v206;
          v196 = 4;
        }
      }
      else
      {
        v187 = ms->window.base;
        v188 = ms->nextToUpdate;
        if ( &v187[v188] > v15 )
          goto LABEL_278;
        if ( v188 < v15 - v187 )
        {
          v189 = ms->hashTable;
          v190 = ms->chainTable;
          v191 = 64 - ms->cParams.hashLog;
          v192 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
          do
          {
            v193 = &v190[2 * (v192 & v188)];
            v194 = (0xCF1BBCDCBF9B0000LL * *&v187[v188]) >> v191;
            v195 = v189[v194];
            v189[v194] = v188++;
            *v193 = v195;
            v193[1] = 1;
          }
          while ( v15 - v187 != v188 );
        }
        v196 = 6;
        ms->nextToUpdate = v15 - v187;
      }
      BestMatch = _ZSTD_DUBT_findBestMatch(ms, v15, v5, offsetPtr, v196, ZSTD_dictMatchState);
      base = v259;
      v7 = v260;
      v11 = v258;
LABEL_284:
      v216 = BestMatch > v78;
      if ( BestMatch <= v78 )
      {
        v76 = v15 + 1;
      }
      else
      {
        v78 = BestMatch;
        v76 = v15;
      }
      if ( v216 )
        v77 = offsetPtr[0];
      else
        v77 = 0;
      if ( v78 <= 3 )
      {
        v5 = v263;
        v15 += ((v15 - v6) >> 8) + 1;
        goto LABEL_335;
      }
      v5 = v263;
      if ( v15 < v7 )
      {
        while ( 1 )
        {
          v52 = v15 + 1;
          v53 = v15 + 1 - base - v13;
          v54 = &v11[(v53 - v262)];
          if ( v53 >= dictLimit )
            v54 = &base[v53];
          if ( (dictLimit + ~v53) >= 3 && *v54 == *v52 )
            break;
LABEL_120:
          offsetPtr[0] = 999999999;
          v79 = ms->cParams.minMatch;
          if ( v79 - 6 >= 2 )
          {
            if ( v79 == 5 )
            {
              v91 = ms->window.base;
              v92 = ms->nextToUpdate;
              if ( &v91[v92] > v52 )
                goto LABEL_139;
              v82 = v52 - v91;
              if ( v92 < v52 - v91 )
              {
                v93 = ms->hashTable;
                v94 = ms->chainTable;
                v95 = 64 - ms->cParams.hashLog;
                v96 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
                do
                {
                  v97 = &v94[2 * (v96 & v92)];
                  v98 = (0xCF1BBCDCBB000000LL * *&v91[v92]) >> v95;
                  v99 = v93[v98];
                  v93[v98] = v92++;
                  *v97 = v99;
                  v97[1] = 1;
                }
                while ( v52 - v91 != v92 );
              }
              v90 = 5;
            }
            else
            {
              v100 = ms->window.base;
              v101 = ms->nextToUpdate;
              if ( &v100[v101] > v52 )
                goto LABEL_139;
              v82 = v52 - v100;
              if ( v101 < v52 - v100 )
              {
                v102 = ms->hashTable;
                v103 = ms->chainTable;
                v104 = 32 - ms->cParams.hashLog;
                v105 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
                do
                {
                  v106 = &v103[2 * (v105 & v101)];
                  v107 = (-1640531535 * *&v100[v101]) >> v104;
                  v108 = v102[v107];
                  v102[v107] = v101++;
                  *v106 = v108;
                  v106[1] = 1;
                }
                while ( v52 - v100 != v101 );
              }
              v90 = 4;
            }
          }
          else
          {
            v80 = ms->window.base;
            v81 = ms->nextToUpdate;
            if ( &v80[v81] > v52 )
              goto LABEL_139;
            v82 = v52 - v80;
            if ( v81 < v52 - v80 )
            {
              v83 = ms->hashTable;
              v84 = ms->chainTable;
              v85 = 64 - ms->cParams.hashLog;
              v86 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
              do
              {
                v87 = &v84[2 * (v86 & v81)];
                v88 = (0xCF1BBCDCBF9B0000LL * *&v80[v81]) >> v85;
                v89 = v83[v88];
                v83[v88] = v81++;
                *v87 = v89;
                v87[1] = 1;
              }
              while ( v52 - v80 != v81 );
            }
            v90 = 6;
          }
          ms->nextToUpdate = v82;
          v109 = _ZSTD_DUBT_findBestMatch(ms, v15 + 1, v263, offsetPtr, v90, ZSTD_dictMatchState);
          v5 = v263;
          base = v259;
          v7 = v260;
          v11 = v258;
          if ( v109 > 3 )
          {
            v110 = offsetPtr[0];
            if ( (4 * v109 - (__clz(LODWORD(offsetPtr[0]) + 1) ^ 0x1F)) > (4 * v78 + 4 - (__clz(v77 + 1) ^ 0x1F)) )
              goto LABEL_211;
          }
LABEL_139:
          if ( v52 >= v7 )
            goto LABEL_293;
          v52 = v15 + 2;
          v111 = v15 + 2 - base - v13;
          v112 = &v11[(v111 - v262)];
          if ( v111 >= dictLimit )
            v112 = &base[v111];
          if ( (dictLimit + ~v111) >= 3 && *v112 == *v52 )
          {
            v113 = v254;
            v56 = v111 >= dictLimit;
            v114 = v112 + 4;
            v115 = (v15 + 6);
            if ( v56 )
              v113 = v5;
            v116 = &v115[v113 - v114];
            if ( v116 >= v5 )
              v116 = v5;
            if ( v116 - 7 <= v115 )
            {
              v119 = (v112 + 4);
              v120 = (v15 + 6);
            }
            else
            {
              v117 = *v115 ^ *v114;
              if ( v117 )
              {
                v118 = __clz(__rbit64(v117)) >> 3;
                goto LABEL_168;
              }
              v119 = (v112 + 12);
              v120 = (v15 + 14);
              while ( v120 < (v116 - 7) )
              {
                v122 = *v119;
                v119 += 4;
                v121 = v122;
                v123 = *v120;
                v120 += 4;
                v124 = v123 ^ v121;
                if ( v124 )
                {
                  v120 = (v120 + (__clz(__rbit64(v124)) >> 3) - 8);
                  goto LABEL_167;
                }
              }
            }
            if ( v120 < (v116 - 3) && *v119 == *v120 )
            {
              v120 += 2;
              v119 += 2;
            }
            if ( v120 < (v116 - 1) && *v119 == *v120 )
            {
              ++v120;
              ++v119;
            }
            if ( v120 < v116 && *v119 == *v120 )
              v120 = (v120 + 1);
LABEL_167:
            v118 = v120 - v115;
LABEL_168:
            if ( &v114[v118] == v113 )
            {
              v125 = &v115[v118];
              if ( v257 <= v125 )
              {
                v50 = v255;
                v51 = v125;
LABEL_173:
                if ( v51 < v251 && *v50 == *v51 )
                {
                  v51 += 4;
                  v50 += 4;
                }
                if ( v51 < v250 && *v50 == *v51 )
                {
                  v51 += 2;
                  v50 += 2;
                }
                if ( v51 < v5 && *v50 == *v51 )
                  ++v51;
              }
              else
              {
                v126 = *v125 ^ *v255;
                if ( v126 )
                {
                  v127 = __clz(__rbit64(v126)) >> 3;
                  goto LABEL_188;
                }
                v128 = &v15[v118];
                do
                {
                  v129 = &v128[v126];
                  if ( &v128[v126 + 14] >= v257 )
                  {
                    v50 = v256 + v126;
                    v51 = &v15[v118 + 14 + v126];
                    goto LABEL_173;
                  }
                  v130 = *(v256 + v126);
                  v126 += 8LL;
                  v131 = *(v129 + 14) ^ v130;
                }
                while ( !v131 );
                v51 = &v15[v118 + 6 + (__clz(__rbit64(v131)) >> 3) + v126];
              }
              v127 = v51 - v125;
LABEL_188:
              v118 += v127;
            }
            v132 = v118 + 4;
            if ( v132 >= 4 && 4 * v132 > (((4 * v78) | 1) - (__clz(v77 + 1) ^ 0x1F)) )
            {
              v76 = v15 + 2;
              v77 = 0;
              v78 = v132;
            }
          }
          offsetPtr[0] = 999999999;
          v133 = ms->cParams.minMatch;
          if ( v133 - 6 >= 2 )
          {
            if ( v133 == 5 )
            {
              v145 = ms->window.base;
              v146 = ms->nextToUpdate;
              if ( &v145[v146] > v52 )
                goto LABEL_293;
              v136 = v52 - v145;
              if ( v146 < v52 - v145 )
              {
                v147 = ms->hashTable;
                v148 = ms->chainTable;
                v149 = 64 - ms->cParams.hashLog;
                v150 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
                do
                {
                  v151 = &v148[2 * (v150 & v146)];
                  v152 = (0xCF1BBCDCBB000000LL * *&v145[v146]) >> v149;
                  v153 = v147[v152];
                  v147[v152] = v146++;
                  *v151 = v153;
                  v151[1] = 1;
                }
                while ( v52 - v145 != v146 );
              }
              v144 = 5;
            }
            else
            {
              v154 = ms->window.base;
              v155 = ms->nextToUpdate;
              if ( &v154[v155] > v52 )
                goto LABEL_293;
              v136 = v52 - v154;
              if ( v155 < v52 - v154 )
              {
                v156 = ms->hashTable;
                v157 = ms->chainTable;
                v158 = 32 - ms->cParams.hashLog;
                v159 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
                do
                {
                  v160 = &v157[2 * (v159 & v155)];
                  v161 = (-1640531535 * *&v154[v155]) >> v158;
                  v162 = v156[v161];
                  v156[v161] = v155++;
                  *v160 = v162;
                  v160[1] = 1;
                }
                while ( v52 - v154 != v155 );
              }
              v144 = 4;
            }
          }
          else
          {
            v134 = ms->window.base;
            v135 = ms->nextToUpdate;
            if ( &v134[v135] > v52 )
              goto LABEL_293;
            v136 = v52 - v134;
            if ( v135 < v52 - v134 )
            {
              v137 = ms->hashTable;
              v138 = ms->chainTable;
              v139 = 64 - ms->cParams.hashLog;
              v140 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
              do
              {
                v141 = &v138[2 * (v140 & v135)];
                v142 = (0xCF1BBCDCBF9B0000LL * *&v134[v135]) >> v139;
                v143 = v137[v142];
                v137[v142] = v135++;
                *v141 = v143;
                v141[1] = 1;
              }
              while ( v52 - v134 != v135 );
            }
            v144 = 6;
          }
          ms->nextToUpdate = v136;
          v109 = _ZSTD_DUBT_findBestMatch(ms, v15 + 2, v263, offsetPtr, v144, ZSTD_dictMatchState);
          v5 = v263;
          base = v259;
          v7 = v260;
          v11 = v258;
          if ( v109 <= 3 )
            goto LABEL_293;
          v110 = offsetPtr[0];
          if ( (4 * v109 - (__clz(LODWORD(offsetPtr[0]) + 1) ^ 0x1F)) <= (4 * v78 + 7 - (__clz(v77 + 1) ^ 0x1F)) )
            goto LABEL_293;
LABEL_211:
          v15 = v52;
          v78 = v109;
          v77 = v110;
          v76 = v52;
          if ( v52 >= v7 )
            goto LABEL_293;
        }
        v55 = v254;
        v56 = v53 >= dictLimit;
        v57 = v54 + 4;
        v58 = (v15 + 5);
        if ( v56 )
          v55 = v5;
        v59 = &v58[v55 - v57];
        if ( v59 >= v5 )
          v59 = v5;
        if ( v59 - 7 <= v58 )
        {
          v62 = (v54 + 4);
          v63 = (v15 + 5);
        }
        else
        {
          v60 = *v58 ^ *v57;
          if ( v60 )
          {
            v61 = __clz(__rbit64(v60)) >> 3;
            goto LABEL_96;
          }
          v62 = (v54 + 12);
          v63 = (v15 + 13);
          while ( v63 < (v59 - 7) )
          {
            v65 = *v62;
            v62 += 4;
            v64 = v65;
            v66 = *v63;
            v63 += 4;
            v67 = v66 ^ v64;
            if ( v67 )
            {
              v63 = (v63 + (__clz(__rbit64(v67)) >> 3) - 8);
              goto LABEL_95;
            }
          }
        }
        if ( v63 < (v59 - 3) && *v62 == *v63 )
        {
          v63 += 2;
          v62 += 2;
        }
        if ( v63 < (v59 - 1) && *v62 == *v63 )
        {
          ++v63;
          ++v62;
        }
        if ( v63 < v59 && *v62 == *v63 )
          v63 = (v63 + 1);
LABEL_95:
        v61 = v63 - v58;
LABEL_96:
        if ( &v57[v61] == v55 )
        {
          v68 = &v58[v61];
          if ( v257 <= v68 )
          {
            v48 = v255;
            v49 = v68;
LABEL_101:
            if ( v49 < v251 && *v48 == *v49 )
            {
              v49 += 4;
              v48 += 4;
            }
            if ( v49 < v250 && *v48 == *v49 )
            {
              v49 += 2;
              v48 += 2;
            }
            if ( v49 < v5 && *v48 == *v49 )
              ++v49;
          }
          else
          {
            v69 = *v68 ^ *v255;
            if ( v69 )
            {
              v70 = __clz(__rbit64(v69)) >> 3;
              goto LABEL_116;
            }
            v71 = &v15[v61];
            do
            {
              v72 = &v71[v69];
              if ( &v71[v69 + 13] >= v257 )
              {
                v48 = v256 + v69;
                v49 = &v15[v61 + 13 + v69];
                goto LABEL_101;
              }
              v73 = *(v256 + v69);
              v69 += 8LL;
              v74 = *(v72 + 13) ^ v73;
            }
            while ( !v74 );
            v49 = &v15[v61 + 5 + (__clz(__rbit64(v74)) >> 3) + v69];
          }
          v70 = v49 - v68;
LABEL_116:
          v61 += v70;
        }
        v75 = v61 + 4;
        if ( v75 >= 4 && 3 * v75 > (3 * v78 + 1 - (__clz(v77 + 1) ^ 0x1F)) )
        {
          v76 = v15 + 1;
          v77 = 0;
          v78 = v75;
        }
        goto LABEL_120;
      }
LABEL_293:
      if ( v77 )
      {
        if ( dictLimit <= v76 + 2 - (v77 + base) )
          v217 = base;
        else
          v217 = v249;
        v218 = v255;
        if ( dictLimit > v76 + 2 - (v77 + base) )
          v218 = v248;
        if ( v76 > v6 )
        {
          v219 = (v76 + 2 - (v77 + base));
          if ( &v217[v219] > v218 )
          {
            v220 = &v217[v219 - 1];
            v221 = v76 - 1;
            while ( *v221 == *v220 )
            {
              ++v78;
              v222 = (v221 - 1);
              if ( v220 > v218 )
              {
                v216 = v221 > v6;
                --v220;
                --v221;
                if ( v216 )
                  continue;
              }
              v76 = v222 + 1;
              goto LABEL_308;
            }
            v76 = v221 + 1;
          }
        }
LABEL_308:
        v223 = v13;
        v13 = v77 - 2;
      }
      else
      {
        v223 = v261;
      }
      v224 = seqStore;
      v225 = v76 - v6;
      v226 = v78 - 3;
      lit = seqStore->lit;
      if ( v76 > v252 )
      {
        nextSrc = v254;
        if ( v252 >= v6 )
        {
          v228 = &lit[v252 - v6];
          do
          {
            v229 = *v6;
            v6 += 16;
            *lit = v229;
            lit += 16;
          }
          while ( lit < v228 );
          v6 = v252;
          lit = v228;
        }
        if ( v6 >= v76 )
          goto LABEL_329;
        v230 = v76 - v6;
        if ( (v76 - v6) < 0x20 )
        {
          v231 = lit;
          goto LABEL_328;
        }
        if ( lit < v76 && v6 < &v76[lit - v6] )
        {
          v231 = lit;
          do
          {
LABEL_328:
            v242 = *v6++;
            *v231++ = v242;
          }
          while ( v6 < v76 );
          goto LABEL_329;
        }
        v237 = (v6 + 16);
        v231 = &lit[v230 & 0xFFFFFFFFFFFFFFE0LL];
        v6 += v230 & 0xFFFFFFFFFFFFFFE0LL;
        v238 = lit + 16;
        v239 = v230 & 0xFFFFFFFFFFFFFFE0LL;
        do
        {
          v240 = *(v237 - 1);
          v241 = *v237;
          v237 += 2;
          v239 -= 32LL;
          *(v238 - 1) = v240;
          *v238 = v241;
          v238 += 2;
        }
        while ( v239 );
        if ( (v230 & 0xFFFFFFFFFFFFFFE0LL) != v230 )
          goto LABEL_328;
LABEL_329:
        v224 = seqStore;
        seqStore->lit += v225;
        if ( v225 >= 0x10000 )
        {
          v243 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 1;
          seqStore->longLengthPos = v243;
        }
        goto LABEL_331;
      }
      nextSrc = v254;
      *lit = *v6;
      v232 = seqStore->lit;
      if ( v225 > 0x10 )
      {
        v233 = v232 + 16;
        v234 = &v232[v225];
        v235 = (v6 + 16);
        do
        {
          v236 = *v235++;
          *v233 = v236;
          v233 += 16;
        }
        while ( v233 < v234 );
        goto LABEL_329;
      }
      seqStore->lit = &v232[v225];
LABEL_331:
      sequences = v224->sequences;
      sequences->litLength = v225;
      sequences->offset = v77 + 1;
      if ( v226 >= 0x10000 )
      {
        v245 = (sequences - v224->sequencesStart) >> 3;
        v224->longLengthID = 2;
        v224->longLengthPos = v245;
      }
      v6 = &v76[v78];
      sequences->matchLength = v226;
      v45 = sequences + 1;
      v224->sequences = sequences + 1;
      if ( &v76[v78] <= v7 )
      {
        v14 = v255;
        v18 = v256;
        v17 = v257;
        v19 = v13;
        v20 = v223;
        while ( 1 )
        {
          v13 = v20;
          v23 = v6 - base - v20;
          v24 = v23 >= dictLimit ? base : v249;
          v20 = v19;
          if ( (dictLimit + ~v23) < 3 || *&v24[v23] != *v6 )
            break;
          if ( v23 >= dictLimit )
            v25 = v5;
          else
            v25 = nextSrc;
          v26 = &v24[v23 + 4];
          v27 = (v6 + 4);
          v28 = &v6[v25 - &v24[v23]];
          if ( v28 >= v5 )
            v28 = v5;
          if ( v28 - 7 <= v27 )
          {
            v31 = &v24[v23 + 4];
            v32 = (v6 + 4);
          }
          else
          {
            v29 = *v27 ^ *v26;
            if ( v29 )
            {
              v30 = __clz(__rbit64(v29)) >> 3;
              goto LABEL_37;
            }
            v31 = &v24[v23 + 12];
            v32 = (v6 + 12);
            while ( v32 < (v28 - 7) )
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
                goto LABEL_36;
              }
            }
          }
          if ( v32 < (v28 - 3) && *v31 == *v32 )
          {
            v32 += 2;
            v31 += 4;
          }
          if ( v32 < (v28 - 1) && *v31 == *v32 )
          {
            ++v32;
            v31 += 2;
          }
          if ( v32 < v28 && *v31 == *v32 )
            v32 = (v32 + 1);
LABEL_36:
          v30 = v32 - v27;
LABEL_37:
          if ( &v26[v30] == v25 )
          {
            v37 = &v27[v30];
            if ( v257 <= v37 )
            {
              v21 = v255;
              v22 = v37;
LABEL_42:
              if ( v22 < v251 && *v21 == *v22 )
              {
                v22 += 4;
                v21 += 4;
              }
              if ( v22 < v250 && *v21 == *v22 )
              {
                v22 += 2;
                v21 += 2;
              }
              if ( v22 < v5 && *v21 == *v22 )
                ++v22;
            }
            else
            {
              v38 = *v37 ^ *v255;
              if ( v38 )
              {
                v39 = __clz(__rbit64(v38)) >> 3;
LABEL_57:
                v30 += v39;
                goto LABEL_58;
              }
              v40 = &v6[v30];
              do
              {
                v41 = &v40[v38];
                if ( &v40[v38 + 12] >= v257 )
                {
                  v21 = v256 + v38;
                  v22 = &v6[v30 + 12 + v38];
                  goto LABEL_42;
                }
                v42 = *(v256 + v38);
                v38 += 8LL;
                v43 = *(v41 + 12) ^ v42;
              }
              while ( !v43 );
              v22 = &v6[v30 + 4 + (__clz(__rbit64(v43)) >> 3) + v38];
            }
            v39 = v22 - v37;
            goto LABEL_57;
          }
LABEL_58:
          v44 = v30 + 1;
          if ( v6 <= v252 )
          {
            *v224->lit = *v6;
            v45 = v224->sequences;
          }
          v46 = v30 + 4;
          v45->litLength = 0;
          v45->offset = 1;
          if ( v44 >= 0x10000 )
          {
            v47 = (v45 - v224->sequencesStart) >> 3;
            v224->longLengthID = 2;
            v224->longLengthPos = v47;
          }
          v6 += v46;
          v45->matchLength = v44;
          ++v45;
          v19 = v13;
          v15 = v6;
          v224->sequences = v45;
          v261 = v20;
          if ( v6 > v7 )
            goto LABEL_336;
        }
        v261 = v13;
        v13 = v19;
        v15 = v6;
        if ( v6 >= v7 )
          goto LABEL_337;
      }
      else
      {
        v15 = &v76[v78];
        v261 = v223;
LABEL_335:
        v14 = v255;
        v18 = v256;
        v17 = v257;
LABEL_336:
        if ( v15 >= v7 )
        {
LABEL_337:
          rep = v247;
          break;
        }
      }
    }
  }
  *rep = v13;
  rep[1] = v261;
  return v5 - v6;
}
