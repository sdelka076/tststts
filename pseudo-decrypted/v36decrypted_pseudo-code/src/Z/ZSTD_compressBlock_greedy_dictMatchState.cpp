//
// Group: ZSTD_compressBlock_greedy_dictMatchState
// Total functions: 1
//

//----- (0000000000B33334) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_greedy_dictMatchState(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const ZSTD_matchState_t *dictMatchState; // x9
  const BYTE *base; // x19
  __int64 dictLimit; // x11
  unsigned __int16 *v8; // x8
  __int64 v9; // x12
  const BYTE *nextSrc; // x20
  const BYTE *v11; // x21
  const BYTE *v12; // x23
  U32 v13; // w9
  U32 v14; // w30
  char *v15; // x22
  char *v16; // x6
  char *v17; // x25
  unsigned __int64 v18; // x7
  _QWORD *v19; // x27
  const BYTE *v20; // x15
  char *v21; // x14
  __int64 v22; // x12
  const BYTE *v23; // x13
  char *v24; // x29
  char *v25; // x15
  _QWORD *v26; // x16
  char *v27; // x12
  unsigned __int64 v28; // x17
  unsigned __int64 v29; // x14
  unsigned __int64 v30; // x13
  unsigned int minMatch; // w12
  const BYTE *v32; // x28
  unsigned int v33; // w2
  U32 v34; // w5
  __int64 v35; // x17
  U32 v36; // w12
  unsigned int v37; // w20
  __int64 v38; // x4
  U32 *v39; // x13
  const ZSTD_matchState_t *v40; // x15
  U32 *v41; // x19
  bool v42; // zf
  unsigned int v43; // w14
  U32 v44; // w20
  int v45; // w16
  int v46; // w20
  char v47; // w21
  int v48; // w2
  unsigned __int64 v49; // x23
  __int64 v50; // x2
  unsigned __int64 v51; // x4
  U32 v52; // w21
  __int64 v53; // x25
  unsigned __int64 v54; // x24
  const BYTE *v55; // x12
  unsigned int chainLog; // w17
  U32 lowLimit; // w4
  __int64 v58; // x28
  U32 v59; // w22
  unsigned int v60; // w19
  __int64 nextToUpdate; // x2
  U32 *chainTable; // x13
  const ZSTD_matchState_t *v63; // x15
  U32 *hashTable; // x5
  bool v65; // zf
  unsigned int v66; // w14
  U32 v67; // w19
  char v68; // w20
  int v69; // w16
  int v70; // w19
  int v71; // w17
  unsigned __int64 v72; // x23
  __int64 v73; // x2
  unsigned __int64 v74; // x17
  U32 v75; // w21
  unsigned int v76; // w19
  unsigned int v77; // w20
  unsigned __int16 *v78; // x26
  const BYTE *v79; // x14
  __int64 v80; // x23
  __int64 v81; // t1
  __int64 v82; // t1
  unsigned __int64 v83; // x23
  unsigned __int64 v84; // x14
  unsigned __int64 v85; // x14
  const BYTE *v86; // x23
  const BYTE *v87; // x27
  unsigned int v88; // w19
  unsigned int v89; // w21
  int v90; // w20
  U32 v91; // w13
  U32 v92; // w14
  U32 *v93; // x5
  unsigned int v94; // w15
  unsigned int v95; // w19
  char *v96; // x20
  __int64 v97; // x28
  const BYTE *v98; // x22
  unsigned int v99; // w17
  U32 v100; // w4
  __int64 v101; // x28
  U32 v102; // w12
  unsigned int v103; // w19
  __int64 v104; // x2
  U32 *v105; // x13
  const ZSTD_matchState_t *v106; // x15
  U32 *v107; // x5
  bool v108; // zf
  unsigned int v109; // w14
  U32 v110; // w19
  char v111; // w20
  int v112; // w16
  int v113; // w19
  int v114; // w17
  __int64 v115; // x23
  unsigned int v116; // w17
  U32 v117; // w21
  unsigned __int16 *v118; // x14
  unsigned __int16 *v119; // x13
  __int64 v120; // x14
  char *v121; // x4
  char *v122; // x12
  __int64 v123; // x10
  unsigned __int64 v124; // x12
  unsigned __int64 v125; // x14
  const BYTE *v126; // x26
  char *v127; // x14
  __int64 v128; // x17
  const BYTE *v129; // x12
  const BYTE *v130; // x22
  char *v131; // x12
  unsigned __int16 *v132; // x14
  unsigned __int64 v133; // x12
  unsigned __int64 v134; // x21
  const BYTE *v135; // x26
  unsigned __int16 *v136; // x21
  char *v137; // x22
  unsigned __int64 v138; // x12
  __int64 v139; // x12
  __int64 v140; // t1
  __int64 v141; // t1
  unsigned __int64 v142; // x12
  unsigned __int64 v143; // x14
  unsigned int v144; // w5
  unsigned int v145; // w19
  unsigned __int16 *v146; // x21
  const BYTE *v147; // x26
  __int64 v148; // x14
  __int64 v149; // t1
  __int64 v150; // t1
  unsigned __int64 v151; // x14
  unsigned __int64 v152; // x14
  __int64 v153; // x23
  unsigned __int64 v154; // x14
  const BYTE *v155; // x23
  const BYTE *v156; // x27
  unsigned int v157; // w4
  unsigned int v158; // w20
  int v159; // w19
  U32 v160; // w13
  U32 v161; // w14
  U32 *v162; // x5
  unsigned int v163; // w15
  unsigned int v164; // w4
  char *v165; // x19
  unsigned int v166; // w5
  unsigned int v167; // w19
  unsigned __int16 *v168; // x21
  const BYTE *v169; // x26
  __int64 v170; // x14
  __int64 v171; // t1
  __int64 v172; // t1
  unsigned __int64 v173; // x14
  unsigned __int64 v174; // x14
  __int64 v175; // x23
  unsigned __int64 v176; // x14
  const BYTE *v177; // x23
  const BYTE *v178; // x27
  unsigned int v179; // w4
  unsigned int v180; // w20
  int v181; // w19
  U32 v182; // w13
  U32 v183; // w14
  U32 *v184; // x5
  unsigned int v185; // w15
  unsigned int v186; // w19
  char *v187; // x4
  __int64 v188; // x12
  const BYTE *v189; // x14
  unsigned __int64 v190; // x13
  __int64 v191; // x15
  const BYTE *v192; // x14
  char *v193; // x15
  unsigned __int8 *v194; // x16
  bool v195; // cc
  char *v196; // x17
  char *v197; // x22
  __int64 v198; // x12
  unsigned __int64 v199; // x14
  unsigned __int64 v200; // x22
  unsigned __int64 v201; // x14
  const BYTE *v202; // x26
  char *v203; // x14
  __int64 v204; // x28
  const BYTE *v205; // x14
  const BYTE *v206; // x20
  unsigned __int16 *v207; // x14
  unsigned __int64 v208; // x21
  unsigned __int64 v209; // x21
  const BYTE *v210; // x26
  unsigned __int16 *v211; // x21
  char *v212; // x20
  __int64 v213; // x22
  __int64 v214; // t1
  __int64 v215; // t1
  unsigned __int64 v216; // x22
  __int64 v217; // x14
  char *v218; // x20
  char *v219; // x12
  __int64 v220; // x22
  unsigned __int64 v221; // x12
  unsigned __int64 v222; // x14
  const BYTE *v223; // x26
  char *v224; // x14
  __int64 v225; // x28
  const BYTE *v226; // x12
  const BYTE *v227; // x17
  char *v228; // x12
  unsigned __int16 *v229; // x14
  unsigned __int64 v230; // x12
  unsigned __int64 v231; // x21
  const BYTE *v232; // x26
  unsigned __int16 *v233; // x21
  char *v234; // x17
  unsigned __int64 v235; // x12
  __int64 v236; // x12
  __int64 v237; // t1
  __int64 v238; // t1
  unsigned __int64 v239; // x12
  __int64 v240; // x4
  __int64 v241; // t1
  __int64 v242; // t1
  unsigned __int64 v243; // x4
  char *v244; // x12
  unsigned __int64 v245; // x14
  unsigned __int64 v246; // x12
  char *v247; // x15
  char *v248; // x16
  __int64 v249; // x17
  unsigned __int64 v250; // x16
  BYTE *lit; // x14
  unsigned __int64 v252; // x15
  unsigned __int64 v253; // x13
  BYTE *v254; // x16
  __int128 v255; // t1
  signed __int64 v256; // x17
  BYTE *v257; // x16
  BYTE *v258; // x16
  BYTE *v259; // x14
  BYTE *v260; // x16
  __int128 *v261; // x17
  __int128 v262; // t1
  __int128 *v263; // x4
  _OWORD *v264; // x14
  unsigned __int64 v265; // x5
  __int128 v266; // q0
  __int128 v267; // q1
  BYTE v268; // t1
  unsigned __int64 v269; // x10
  seqDef *sequences; // x14
  unsigned __int64 v271; // x10
  seqDef *v272; // x13
  U32 v273; // w2
  U32 v274; // w15
  char *v275; // x17
  char *v276; // x2
  __int64 v277; // x10
  unsigned __int64 v278; // x14
  unsigned __int64 v279; // x2
  unsigned __int64 v280; // x14
  const BYTE *v281; // x17
  _DWORD *v282; // x14
  __int64 v283; // x12
  const BYTE *v284; // x14
  char *v285; // x17
  const BYTE *v286; // x2
  char *v287; // x16
  unsigned __int16 *v288; // x4
  unsigned __int64 v289; // x6
  unsigned __int64 v290; // x12
  const BYTE *v291; // x14
  char *v292; // x12
  char *v293; // x16
  __int64 v294; // x10
  __int64 v295; // t1
  __int64 v296; // t1
  unsigned __int64 v297; // x6
  unsigned __int64 v298; // x14
  unsigned __int64 v299; // x12
  unsigned __int64 v300; // x10
  U32 *v302; // [xsp+0h] [xbp-F0h]
  const BYTE *v303; // [xsp+10h] [xbp-E0h]
  const BYTE *v304; // [xsp+20h] [xbp-D0h]
  const BYTE *v305; // [xsp+20h] [xbp-D0h]
  const BYTE *v306; // [xsp+28h] [xbp-C8h]
  const BYTE *v307; // [xsp+30h] [xbp-C0h]
  int v308; // [xsp+30h] [xbp-C0h]
  int v309; // [xsp+30h] [xbp-C0h]
  _QWORD *v310; // [xsp+38h] [xbp-B8h]
  const BYTE *v311; // [xsp+48h] [xbp-A8h]
  char *v312; // [xsp+50h] [xbp-A0h]
  const BYTE *v313; // [xsp+58h] [xbp-98h]
  const BYTE *v314; // [xsp+60h] [xbp-90h]
  const BYTE *v315; // [xsp+68h] [xbp-88h]
  int v316; // [xsp+70h] [xbp-80h]
  __int64 v317; // [xsp+70h] [xbp-80h]
  __int64 v318; // [xsp+70h] [xbp-80h]
  int v319; // [xsp+7Ch] [xbp-74h]
  char *v320; // [xsp+80h] [xbp-70h]
  char *v321; // [xsp+88h] [xbp-68h]

  dictMatchState = ms->dictMatchState;
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v8 = (src + srcSize);
  v9 = dictMatchState->window.dictLimit;
  nextSrc = dictMatchState->window.nextSrc;
  v11 = dictMatchState->window.base;
  v12 = &base[dictLimit];
  v13 = *rep;
  v14 = rep[1];
  v15 = src + srcSize - 8;
  if ( src - (base + dictLimit) - (v11 + v9) + nextSrc )
    v16 = src;
  else
    v16 = src + 1;
  if ( v16 >= v15 )
    goto LABEL_456;
  v303 = &v11[v9];
  v321 = v8 - 3;
  v320 = v8 - 1;
  v17 = (v8 - 16);
  v18 = v8 - 7;
  v19 = v12 + 8;
  v302 = rep;
  v319 = dictLimit + v11 - nextSrc;
  v313 = ms->window.base;
  v314 = v11;
  v315 = nextSrc;
  v311 = &base[dictLimit];
  v312 = src + srcSize - 8;
  v310 = v12 + 8;
  v306 = &v11[-v319];
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_9:
      v22 = v16 + 1 - (v13 + base);
      v23 = &v11[(v22 - v319)];
      if ( v22 >= dictLimit )
        v23 = &base[v22];
      v24 = v16 + 1;
      if ( (dictLimit + ~v22) >= 3 && *v23 == *v24 )
      {
        if ( v22 >= dictLimit )
          v25 = v8;
        else
          v25 = nextSrc;
        v26 = v23 + 4;
        v27 = v16 + 5;
        if ( &v16[v25 - (v23 + 4) + 5] >= v8 )
          v28 = v8;
        else
          v28 = &v16[v25 - (v23 + 4) + 5];
        if ( v28 - 7 <= v27 )
        {
          v118 = (v23 + 4);
          v119 = (v16 + 5);
        }
        else
        {
          v29 = *v27 ^ *v26;
          if ( v29 )
          {
            v30 = __clz(__rbit64(v29)) >> 3;
            goto LABEL_348;
          }
          v118 = (v23 + 12);
          v119 = (v16 + 13);
          while ( v119 < v28 - 7 )
          {
            v241 = *v118;
            v118 += 4;
            v240 = v241;
            v242 = *v119;
            v119 += 4;
            v243 = v242 ^ v240;
            if ( v243 )
            {
              v119 = (v119 + (__clz(__rbit64(v243)) >> 3) - 8);
              goto LABEL_347;
            }
          }
        }
        if ( v119 < v28 - 3 && *v118 == *v119 )
        {
          v119 += 2;
          v118 += 2;
        }
        if ( v119 < v28 - 1 && *v118 == *v119 )
        {
          ++v119;
          ++v118;
        }
        if ( v119 < v28 && *v118 == *v119 )
          v119 = (v119 + 1);
LABEL_347:
        v30 = v119 - v27;
LABEL_348:
        if ( v26 + v30 != v25 )
        {
LABEL_370:
          LODWORD(v188) = 0;
          v54 = v30 + 4;
          goto LABEL_371;
        }
        v244 = &v27[v30];
        if ( v18 <= v244 )
        {
          v20 = v12;
          v21 = v244;
LABEL_353:
          if ( v21 < v321 && *v20 == *v21 )
          {
            v21 += 4;
            v20 += 4;
          }
          if ( v21 < v320 && *v20 == *v21 )
          {
            v21 += 2;
            v20 += 2;
          }
          if ( v21 < v8 && *v20 == *v21 )
            ++v21;
        }
        else
        {
          v245 = *v244 ^ *v12;
          if ( v245 )
          {
            v246 = __clz(__rbit64(v245)) >> 3;
LABEL_369:
            v30 += v246;
            goto LABEL_370;
          }
          v247 = &v16[v30];
          do
          {
            v248 = &v247[v245];
            if ( &v247[v245 + 13] >= v18 )
            {
              v20 = v19 + v245;
              v21 = &v16[v30 + 13 + v245];
              goto LABEL_353;
            }
            v249 = *(v19 + v245);
            v245 += 8LL;
            v250 = *(v248 + 13) ^ v249;
          }
          while ( !v250 );
          v21 = &v16[v30 + 5 + (__clz(__rbit64(v250)) >> 3) + v245];
        }
        v246 = v21 - v244;
        goto LABEL_369;
      }
      minMatch = ms->cParams.minMatch;
      if ( minMatch - 6 >= 2 )
      {
        if ( minMatch == 5 )
        {
          v55 = ms->window.base;
          chainLog = ms->cParams.chainLog;
          v58 = ms->window.dictLimit;
          lowLimit = ms->window.lowLimit;
          v59 = v16 - v55;
          v60 = 1 << ms->cParams.windowLog;
          nextToUpdate = ms->nextToUpdate;
          chainTable = ms->chainTable;
          v63 = ms->dictMatchState;
          hashTable = ms->hashTable;
          v65 = v16 - v55 - lowLimit > v60 && ms->loadedDictEnd == 0;
          v66 = 1 << chainLog;
          v67 = v59 - v60;
          v68 = 64 - ms->cParams.hashLog;
          if ( v65 )
            lowLimit = v67;
          v69 = 1 << ms->cParams.searchLog;
          if ( v66 >= v59 )
            v70 = 1 << chainLog;
          else
            v70 = v16 - v55;
          if ( nextToUpdate < v59 )
          {
            v71 = ~(-1 << chainLog);
            do
            {
              v72 = (0xCF1BBCDCBB000000LL * *&v55[nextToUpdate]) >> v68;
              chainTable[nextToUpdate & v71] = hashTable[v72];
              hashTable[v72] = nextToUpdate++;
            }
            while ( v16 - v55 != nextToUpdate );
          }
          ms->nextToUpdate = v59;
          v73 = *v16;
          v74 = 0xCF1BBCDCBB000000LL * *v16;
          v75 = hashTable[v74 >> v68];
          if ( v75 < lowLimit )
          {
            v53 = 999999999;
            v54 = 3;
LABEL_182:
            v156 = v63->window.nextSrc;
            v155 = v63->window.base;
            v157 = 1 << v63->cParams.chainLog;
            v158 = &v63->window.nextSrc[-v155];
            if ( v157 >= v158 )
              v159 = 1 << v63->cParams.chainLog;
            else
              v159 = &v63->window.nextSrc[-v155];
            if ( !v69 )
              goto LABEL_220;
            v160 = v63->window.dictLimit;
            v161 = v63->hashTable[v74 >> -LOBYTE(v63->cParams.hashLog)];
            if ( v161 < v160 )
              goto LABEL_220;
            v304 = &v55[v58];
            v162 = v63->chainTable;
            v163 = v157 - 1;
            v164 = v159 - v157;
            v165 = v16 + 4;
            v308 = 2 - v58 + v59 + v158;
            v317 = &v55[v58 + 8];
            while ( 1 )
            {
              v204 = v161;
              v205 = &v155[v161];
              if ( *v205 == v73 )
                break;
LABEL_289:
              if ( v204 > v164 )
              {
                if ( --v69 )
                {
                  v161 = v162[v204 & v163];
                  if ( v161 >= v160 )
                    continue;
                }
              }
              goto LABEL_220;
            }
            v206 = v205 + 4;
            v207 = &v16[v156 - v205];
            if ( v207 >= v8 )
              v207 = v8;
            if ( v207 - 7 <= v165 )
            {
              v210 = v206;
              v211 = (v16 + 4);
            }
            else
            {
              v208 = *v165 ^ *v206;
              if ( v208 )
              {
                v209 = __clz(__rbit64(v208)) >> 3;
                goto LABEL_266;
              }
              v211 = (v16 + 12);
              v210 = &v155[v204 + 12];
              while ( v211 < (v207 - 7) )
              {
                v214 = *v210;
                v210 += 8;
                v213 = v214;
                v215 = *v211;
                v211 += 4;
                v216 = v215 ^ v213;
                if ( v216 )
                {
                  v209 = v211 + (__clz(__rbit64(v216)) >> 3) - 8 - v165;
                  goto LABEL_266;
                }
              }
            }
            if ( v211 < (v207 - 3) && *v210 == *v211 )
            {
              v211 += 2;
              v210 += 4;
            }
            if ( v211 < (v207 - 1) && *v210 == *v211 )
            {
              ++v211;
              v210 += 2;
            }
            if ( v211 < v207 && *v210 == *v211 )
              v211 = (v211 + 1);
            v209 = v211 - v165;
LABEL_266:
            if ( &v206[v209] != v156 )
              goto LABEL_286;
            v212 = &v165[v209];
            if ( v18 <= &v165[v209] )
            {
              v202 = v304;
              v203 = &v165[v209];
            }
            else
            {
              v199 = *v212 ^ *v304;
              if ( v199 )
              {
                v201 = __clz(__rbit64(v199)) >> 3;
LABEL_285:
                v209 += v201;
LABEL_286:
                v143 = v209 + 4;
                if ( v209 + 4 > v54 )
                {
                  v53 = (v308 - v204);
                  if ( &v16[v143] == v8 )
                    goto LABEL_363;
                  v54 = v209 + 4;
                }
                goto LABEL_289;
              }
              v196 = &v16[v209];
              while ( 1 )
              {
                v197 = &v196[v199];
                if ( &v196[v199 + 12] >= v18 )
                  break;
                v198 = *(v317 + v199);
                v199 += 8LL;
                v200 = *(v197 + 12) ^ v198;
                if ( v200 )
                {
                  v201 = (__clz(__rbit64(v200)) >> 3) + v199;
                  goto LABEL_285;
                }
              }
              v202 = (v317 + v199);
              v203 = &v16[v209 + 12 + v199];
            }
            if ( v203 < v321 && *v202 == *v203 )
            {
              v203 += 4;
              v202 += 4;
            }
            if ( v203 < v320 && *v202 == *v203 )
            {
              v203 += 2;
              v202 += 2;
            }
            if ( v203 < v8 && *v202 == *v203 )
              ++v203;
            v201 = v203 - v212;
            goto LABEL_285;
          }
          v144 = v66 - 1;
          v145 = v70 - v66;
          v54 = 3;
          v53 = 999999999;
          while ( 1 )
          {
            v153 = v75;
            v147 = &v55[v75];
            if ( v147[v54] != v16[v54] )
              goto LABEL_179;
            if ( v18 <= v16 )
            {
              v146 = v16;
            }
            else
            {
              v154 = *v147 ^ v73;
              if ( v154 )
              {
                v152 = __clz(__rbit64(v154)) >> 3;
                if ( v152 > v54 )
                  goto LABEL_178;
                goto LABEL_179;
              }
              v146 = (v16 + 8);
              v147 = &v55[v153 + 8];
              while ( v146 < v18 )
              {
                v149 = *v147;
                v147 += 8;
                v148 = v149;
                v150 = *v146;
                v146 += 4;
                v151 = v150 ^ v148;
                if ( v151 )
                {
                  v152 = v146 + (__clz(__rbit64(v151)) >> 3) - 8 - v16;
                  if ( v152 > v54 )
                    goto LABEL_178;
                  goto LABEL_179;
                }
              }
            }
            if ( v146 < v321 && *v147 == *v146 )
            {
              v146 += 2;
              v147 += 4;
            }
            if ( v146 < v320 && *v147 == *v146 )
            {
              ++v146;
              v147 += 2;
            }
            if ( v146 < v8 && *v147 == *v146 )
              v146 = (v146 + 1);
            v152 = v146 - v16;
            if ( v146 - v16 > v54 )
            {
LABEL_178:
              v53 = v59 + 2 - v153;
              v54 = v152;
              if ( &v16[v152] == v8 )
                goto LABEL_182;
            }
LABEL_179:
            if ( v153 > v145 )
            {
              if ( --v69 )
              {
                v75 = chainTable[v153 & v144];
                if ( v75 >= lowLimit )
                  continue;
              }
            }
            goto LABEL_182;
          }
        }
        v98 = ms->window.base;
        v99 = ms->cParams.chainLog;
        v101 = ms->window.dictLimit;
        v100 = ms->window.lowLimit;
        v102 = v16 - v98;
        v103 = 1 << ms->cParams.windowLog;
        v104 = ms->nextToUpdate;
        v105 = ms->chainTable;
        v106 = ms->dictMatchState;
        v107 = ms->hashTable;
        v108 = v16 - v98 - v100 > v103 && ms->loadedDictEnd == 0;
        v109 = 1 << v99;
        v110 = v102 - v103;
        if ( v108 )
          v100 = v110;
        v111 = 32 - ms->cParams.hashLog;
        v112 = 1 << ms->cParams.searchLog;
        if ( v109 >= v102 )
          v113 = 1 << v99;
        else
          v113 = v16 - v98;
        if ( v104 < v102 )
        {
          v114 = ~(-1 << v99);
          do
          {
            v115 = (-1640531535 * *&v98[v104]) >> v111;
            v105[v104 & v114] = v107[v115];
            v107[v115] = v104++;
          }
          while ( v16 - v98 != v104 );
        }
        ms->nextToUpdate = v102;
        v116 = -1640531535 * *v16;
        v117 = v107[v116 >> v111];
        if ( v117 < v100 )
        {
          v53 = 999999999;
          v54 = 3;
LABEL_214:
          v177 = v106->window.nextSrc;
          v178 = v106->window.base;
          v179 = 1 << v106->cParams.chainLog;
          v180 = &v106->window.nextSrc[-v178];
          if ( v179 >= v180 )
            v181 = 1 << v106->cParams.chainLog;
          else
            v181 = &v106->window.nextSrc[-v178];
          if ( !v112 )
            goto LABEL_220;
          v182 = v106->window.dictLimit;
          v183 = v106->hashTable[v116 >> -LOBYTE(v106->cParams.hashLog)];
          if ( v183 < v182 )
            goto LABEL_220;
          v305 = &v98[v101];
          v184 = v106->chainTable;
          v185 = v179 - 1;
          v186 = v181 - v179;
          v187 = v16 + 4;
          v309 = 2 - v101 + v102 + v180;
          v318 = &v98[v101 + 8];
          while ( 1 )
          {
            v225 = v183;
            v226 = &v178[v183];
            if ( *v226 != *v16 )
              goto LABEL_339;
            v227 = v226 + 4;
            v228 = &v16[v177 - v226];
            if ( v228 >= v8 )
              v229 = v8;
            else
              v229 = v228;
            if ( v229 - 7 <= v187 )
            {
              v232 = v227;
              v233 = (v16 + 4);
            }
            else
            {
              v230 = *v187 ^ *v227;
              if ( v230 )
              {
                v231 = __clz(__rbit64(v230)) >> 3;
                goto LABEL_316;
              }
              v233 = (v16 + 12);
              v232 = &v178[v225 + 12];
              while ( v233 < (v229 - 7) )
              {
                v237 = *v232;
                v232 += 8;
                v236 = v237;
                v238 = *v233;
                v233 += 4;
                v239 = v238 ^ v236;
                if ( v239 )
                {
                  v231 = v233 + (__clz(__rbit64(v239)) >> 3) - 8 - v187;
                  goto LABEL_316;
                }
              }
            }
            if ( v233 < (v229 - 3) && *v232 == *v233 )
            {
              v233 += 2;
              v232 += 4;
            }
            if ( v233 < (v229 - 1) && *v232 == *v233 )
            {
              ++v233;
              v232 += 2;
            }
            if ( v233 < v229 && *v232 == *v233 )
              v233 = (v233 + 1);
            v231 = v233 - v187;
LABEL_316:
            if ( &v227[v231] != v177 )
              goto LABEL_336;
            v234 = &v187[v231];
            if ( v18 <= &v187[v231] )
            {
              v223 = v305;
              v224 = &v187[v231];
LABEL_325:
              if ( v224 < v321 && *v223 == *v224 )
              {
                v224 += 4;
                v223 += 4;
              }
              if ( v224 < v320 && *v223 == *v224 )
              {
                v224 += 2;
                v223 += 2;
              }
              if ( v224 < v8 && *v223 == *v224 )
                ++v224;
              v222 = v224 - v234;
              goto LABEL_335;
            }
            v235 = *v234 ^ *v305;
            if ( !v235 )
            {
              v217 = 0;
              v218 = &v16[v231];
              while ( 1 )
              {
                v219 = &v218[v217];
                if ( &v218[v217 + 12] >= v18 )
                  break;
                v220 = *(v318 + v217);
                v217 += 8;
                v221 = *(v219 + 12) ^ v220;
                if ( v221 )
                {
                  v222 = (__clz(__rbit64(v221)) >> 3) + v217;
                  goto LABEL_335;
                }
              }
              v223 = (v318 + v217);
              v224 = &v16[v231 + 12 + v217];
              goto LABEL_325;
            }
            v222 = __clz(__rbit64(v235)) >> 3;
LABEL_335:
            v231 += v222;
LABEL_336:
            v143 = v231 + 4;
            if ( v231 + 4 > v54 )
            {
              v53 = (v309 - v225);
              if ( &v16[v143] == v8 )
              {
LABEL_363:
                v54 = v143;
                goto LABEL_220;
              }
              v54 = v231 + 4;
            }
LABEL_339:
            if ( v225 > v186 )
            {
              if ( --v112 )
              {
                v183 = v184[v225 & v185];
                if ( v183 >= v182 )
                  continue;
              }
            }
            goto LABEL_220;
          }
        }
        v166 = v109 - 1;
        v167 = v113 - v109;
        v54 = 3;
        v53 = 999999999;
        while ( 1 )
        {
          v175 = v117;
          v169 = &v98[v117];
          if ( v169[v54] != v16[v54] )
            goto LABEL_211;
          if ( v18 <= v16 )
          {
            v168 = v16;
          }
          else
          {
            v176 = *v16 ^ *v169;
            if ( v176 )
            {
              v174 = __clz(__rbit64(v176)) >> 3;
              if ( v174 > v54 )
                goto LABEL_210;
              goto LABEL_211;
            }
            v168 = (v16 + 8);
            v169 = &v98[v175 + 8];
            while ( v168 < v18 )
            {
              v171 = *v169;
              v169 += 8;
              v170 = v171;
              v172 = *v168;
              v168 += 4;
              v173 = v172 ^ v170;
              if ( v173 )
              {
                v174 = v168 + (__clz(__rbit64(v173)) >> 3) - 8 - v16;
                if ( v174 > v54 )
                  goto LABEL_210;
                goto LABEL_211;
              }
            }
          }
          if ( v168 < v321 && *v169 == *v168 )
          {
            v168 += 2;
            v169 += 4;
          }
          if ( v168 < v320 && *v169 == *v168 )
          {
            ++v168;
            v169 += 2;
          }
          if ( v168 < v8 && *v169 == *v168 )
            v168 = (v168 + 1);
          v174 = v168 - v16;
          if ( v168 - v16 > v54 )
          {
LABEL_210:
            v53 = v102 + 2 - v175;
            v54 = v174;
            if ( &v16[v174] == v8 )
              goto LABEL_214;
          }
LABEL_211:
          if ( v175 > v167 )
          {
            if ( --v112 )
            {
              v117 = v105[v175 & v166];
              if ( v117 >= v100 )
                continue;
            }
          }
          goto LABEL_214;
        }
      }
      v32 = ms->window.base;
      v33 = ms->cParams.chainLog;
      v35 = ms->window.dictLimit;
      v34 = ms->window.lowLimit;
      v36 = v16 - v32;
      v37 = 1 << ms->cParams.windowLog;
      v38 = ms->nextToUpdate;
      v39 = ms->chainTable;
      v40 = ms->dictMatchState;
      v41 = ms->hashTable;
      v42 = v16 - v32 - v34 > v37 && ms->loadedDictEnd == 0;
      v43 = 1 << v33;
      v44 = v36 - v37;
      if ( v42 )
        v34 = v44;
      v45 = 1 << ms->cParams.searchLog;
      if ( v43 >= v36 )
        v46 = 1 << v33;
      else
        v46 = v16 - v32;
      v47 = 64 - ms->cParams.hashLog;
      if ( v38 < v36 )
      {
        v48 = ~(-1 << v33);
        do
        {
          v49 = (0xCF1BBCDCBF9B0000LL * *&v32[v38]) >> v47;
          v39[v38 & v48] = v41[v49];
          v41[v49] = v38++;
        }
        while ( v16 - v32 != v38 );
      }
      ms->nextToUpdate = v36;
      v50 = *v16;
      v51 = 0xCF1BBCDCBF9B0000LL * *v16;
      v52 = v41[v51 >> v47];
      if ( v52 >= v34 )
      {
        v76 = v43 - 1;
        v77 = v46 - v43;
        v54 = 3;
        v53 = 999999999;
        while ( 1 )
        {
          v79 = &v32[v52];
          if ( v79[v54] != v16[v54] )
            goto LABEL_73;
          if ( v18 <= v16 )
          {
            v78 = v16;
          }
          else
          {
            v85 = *v79 ^ v50;
            if ( v85 )
            {
              v84 = __clz(__rbit64(v85)) >> 3;
              if ( v84 > v54 )
                goto LABEL_72;
              goto LABEL_73;
            }
            v78 = (v16 + 8);
            v79 = &v32[v52 + 8];
            while ( v78 < v18 )
            {
              v81 = *v79;
              v79 += 8;
              v80 = v81;
              v82 = *v78;
              v78 += 4;
              v83 = v82 ^ v80;
              if ( v83 )
              {
                v84 = v78 + (__clz(__rbit64(v83)) >> 3) - 8 - v16;
                if ( v84 > v54 )
                  goto LABEL_72;
                goto LABEL_73;
              }
            }
          }
          if ( v78 < v321 && *v79 == *v78 )
          {
            v78 += 2;
            v79 += 4;
          }
          if ( v78 < v320 && *v79 == *v78 )
          {
            ++v78;
            v79 += 2;
          }
          if ( v78 < v8 && *v79 == *v78 )
            v78 = (v78 + 1);
          v84 = v78 - v16;
          if ( v78 - v16 > v54 )
          {
LABEL_72:
            v53 = v36 + 2 - v52;
            v54 = v84;
            if ( &v16[v84] == v8 )
              goto LABEL_76;
          }
LABEL_73:
          if ( v52 > v77 )
          {
            if ( --v45 )
            {
              v52 = v39[v52 & v76];
              if ( v52 >= v34 )
                continue;
            }
          }
          goto LABEL_76;
        }
      }
      v53 = 999999999;
      v54 = 3;
LABEL_76:
      v87 = v40->window.nextSrc;
      v86 = v40->window.base;
      v88 = 1 << v40->cParams.chainLog;
      v89 = &v40->window.nextSrc[-v86];
      if ( v88 >= v89 )
        v90 = 1 << v40->cParams.chainLog;
      else
        v90 = &v40->window.nextSrc[-v86];
      if ( v45 )
      {
        v91 = v40->window.dictLimit;
        v92 = v40->hashTable[v51 >> -LOBYTE(v40->cParams.hashLog)];
        if ( v92 >= v91 )
        {
          v307 = &v32[v35];
          v93 = v40->chainTable;
          v94 = v88 - 1;
          v95 = v90 - v88;
          v96 = v16 + 4;
          v97 = &v32[v35 + 8];
          v316 = 2 - v35 + v36 + v89;
          while ( 1 )
          {
            v128 = v92;
            v129 = &v86[v92];
            if ( *v129 == v50 )
              break;
LABEL_152:
            if ( v128 > v95 )
            {
              if ( --v45 )
              {
                v92 = v93[v128 & v94];
                if ( v92 >= v91 )
                  continue;
              }
            }
            goto LABEL_220;
          }
          v130 = v129 + 4;
          v131 = &v16[v87 - v129];
          if ( v131 >= v8 )
            v132 = v8;
          else
            v132 = v131;
          if ( v132 - 7 <= v96 )
          {
            v135 = v130;
            v136 = (v16 + 4);
          }
          else
          {
            v133 = *v96 ^ *v130;
            if ( v133 )
            {
              v134 = __clz(__rbit64(v133)) >> 3;
              goto LABEL_129;
            }
            v136 = (v16 + 12);
            v135 = &v86[v128 + 12];
            while ( v136 < (v132 - 7) )
            {
              v140 = *v135;
              v135 += 8;
              v139 = v140;
              v141 = *v136;
              v136 += 4;
              v142 = v141 ^ v139;
              if ( v142 )
              {
                v134 = v136 + (__clz(__rbit64(v142)) >> 3) - 8 - v96;
                goto LABEL_129;
              }
            }
          }
          if ( v136 < (v132 - 3) && *v135 == *v136 )
          {
            v136 += 2;
            v135 += 4;
          }
          if ( v136 < (v132 - 1) && *v135 == *v136 )
          {
            ++v136;
            v135 += 2;
          }
          if ( v136 < v132 && *v135 == *v136 )
            v136 = (v136 + 1);
          v134 = v136 - v96;
LABEL_129:
          if ( &v130[v134] != v87 )
            goto LABEL_149;
          v137 = &v96[v134];
          if ( v18 <= &v96[v134] )
          {
            v126 = v307;
            v127 = &v96[v134];
          }
          else
          {
            v138 = *v137 ^ *v307;
            if ( v138 )
            {
              v125 = __clz(__rbit64(v138)) >> 3;
LABEL_148:
              v134 += v125;
LABEL_149:
              v143 = v134 + 4;
              if ( v134 + 4 > v54 )
              {
                v53 = (v316 - v128);
                if ( &v16[v143] == v8 )
                  goto LABEL_363;
                v54 = v134 + 4;
              }
              goto LABEL_152;
            }
            v120 = 0;
            v121 = &v16[v134];
            while ( 1 )
            {
              v122 = &v121[v120];
              if ( &v121[v120 + 12] >= v18 )
                break;
              v123 = *(v97 + v120);
              v120 += 8;
              v124 = *(v122 + 12) ^ v123;
              if ( v124 )
              {
                v125 = (__clz(__rbit64(v124)) >> 3) + v120;
                goto LABEL_148;
              }
            }
            v126 = (v97 + v120);
            v127 = &v16[v134 + 12 + v120];
          }
          if ( v127 < v321 && *v126 == *v127 )
          {
            v127 += 4;
            v126 += 4;
          }
          if ( v127 < v320 && *v126 == *v127 )
          {
            v127 += 2;
            v126 += 2;
          }
          if ( v127 < v8 && *v126 == *v127 )
            ++v127;
          v125 = v127 - v137;
          goto LABEL_148;
        }
      }
LABEL_220:
      if ( v54 )
      {
        v24 = v16;
        v188 = v53;
      }
      else
      {
        v188 = 0;
      }
      if ( v54 > 3 )
        break;
      base = v313;
      v11 = v314;
      nextSrc = v315;
      v12 = v311;
      v15 = v312;
      v19 = v310;
      v17 = (v8 - 16);
      v16 += ((v16 - src) >> 8) + 1;
      if ( v16 >= v312 )
        goto LABEL_455;
    }
    if ( v188 )
    {
      v15 = v312;
      base = v313;
      v17 = (v8 - 16);
      v12 = v311;
      v19 = v310;
      v189 = dictLimit <= v24 + 2 - (v313 + v188) ? v313 : v306;
      v190 = (dictLimit <= v24 + 2 - (v313 + v188) ? v311 : v303);
      if ( v24 <= src || (v191 = (v24 + 2 - (v313 + v188)), &v189[v191] <= v190) )
      {
        v11 = v314;
        nextSrc = v315;
      }
      else
      {
        v11 = v314;
        nextSrc = v315;
        v192 = &v189[v191 - 1];
        v193 = v24 - 1;
        while ( *v193 == *v192 )
        {
          ++v54;
          v194 = (v193 - 1);
          if ( v192 > v190 )
          {
            v195 = v193 > src;
            --v192;
            --v193;
            if ( v195 )
              continue;
          }
          v24 = (v194 + 1);
          goto LABEL_243;
        }
        v24 = v193 + 1;
      }
LABEL_243:
      v14 = v13;
      v13 = v188 - 2;
    }
    else
    {
      base = v313;
      v11 = v314;
      nextSrc = v315;
      v12 = v311;
      v15 = v312;
      v19 = v310;
      v17 = (v8 - 16);
    }
LABEL_371:
    lit = seqStore->lit;
    v252 = v24 - src;
    v253 = v54 - 3;
    if ( v24 <= v17 )
    {
      *lit = *src;
      v258 = seqStore->lit;
      if ( v252 <= 0x10 )
      {
        seqStore->lit = &v258[v252];
        goto LABEL_393;
      }
      v259 = v258 + 16;
      v260 = &v258[v252];
      v261 = (src + 16);
      do
      {
        v262 = *v261++;
        *v259 = v262;
        v259 += 16;
      }
      while ( v259 < v260 );
    }
    else
    {
      if ( v17 >= src )
      {
        v254 = &lit[v17 - src];
        do
        {
          v255 = *src;
          src = src + 16;
          *lit = v255;
          lit += 16;
        }
        while ( lit < v254 );
        src = v17;
        lit = v254;
      }
      if ( src >= v24 )
        goto LABEL_391;
      v256 = v24 - src;
      if ( (v24 - src) < 0x20 )
      {
        v257 = lit;
        goto LABEL_390;
      }
      if ( lit < v24 && src < &v24[lit - src] )
      {
        v257 = lit;
        do
        {
LABEL_390:
          v268 = *src;
          src = src + 1;
          *v257++ = v268;
        }
        while ( src < v24 );
        goto LABEL_391;
      }
      v263 = (src + 16);
      v257 = &lit[v256 & 0xFFFFFFFFFFFFFFE0LL];
      src = src + (v256 & 0xFFFFFFFFFFFFFFE0LL);
      v264 = lit + 16;
      v265 = v256 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v266 = *(v263 - 1);
        v267 = *v263;
        v263 += 2;
        v265 -= 32LL;
        *(v264 - 1) = v266;
        *v264 = v267;
        v264 += 2;
      }
      while ( v265 );
      if ( (v256 & 0xFFFFFFFFFFFFFFE0LL) != v256 )
        goto LABEL_390;
    }
LABEL_391:
    seqStore->lit += v252;
    if ( v252 >= 0x10000 )
    {
      v269 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 1;
      seqStore->longLengthPos = v269;
    }
LABEL_393:
    sequences = seqStore->sequences;
    sequences->litLength = v252;
    sequences->offset = v188 + 1;
    if ( v253 >= 0x10000 )
    {
      v271 = (sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v271;
    }
    src = &v24[v54];
    sequences->matchLength = v253;
    v272 = sequences + 1;
    seqStore->sequences = sequences + 1;
    if ( &v24[v54] <= v15 )
      break;
    v16 = &v24[v54];
    if ( src >= v15 )
      goto LABEL_455;
  }
  v273 = v13;
  v274 = v14;
  do
  {
    v283 = src - base - v274;
    v13 = v274;
    if ( v283 >= dictLimit )
      v284 = base;
    else
      v284 = v306;
    v274 = v273;
    if ( (dictLimit + ~v283) < 3 || *&v284[v283] != *src )
    {
      v14 = v13;
      v13 = v273;
      v16 = src;
      if ( src < v15 )
        goto LABEL_9;
      goto LABEL_455;
    }
    if ( v283 >= dictLimit )
      v285 = v8;
    else
      v285 = nextSrc;
    v286 = &v284[v283 + 4];
    v287 = src + 4;
    if ( src + v285 - &v284[v283] >= v8 )
      v288 = v8;
    else
      v288 = (src + v285 - &v284[v283]);
    if ( v288 - 7 <= v287 )
    {
      v291 = &v284[v283 + 4];
      v292 = src + 4;
    }
    else
    {
      v289 = *v287 ^ *v286;
      if ( v289 )
      {
        v290 = __clz(__rbit64(v289)) >> 3;
        goto LABEL_429;
      }
      v291 = &v284[v283 + 12];
      v292 = src + 12;
      while ( v292 < v288 - 7 )
      {
        v295 = *v291;
        v291 += 8;
        v294 = v295;
        v296 = *v292;
        v292 += 8;
        v297 = v296 ^ v294;
        if ( v296 != v294 )
        {
          v290 = &v292[(__clz(__rbit64(v297)) >> 3) - 8] - v287;
          goto LABEL_429;
        }
      }
    }
    if ( v292 < v288 - 3 && *v291 == *v292 )
    {
      v292 += 4;
      v291 += 4;
    }
    if ( v292 < v288 - 1 && *v291 == *v292 )
    {
      v292 += 2;
      v291 += 2;
    }
    if ( v292 < v288 && *v291 == *v292 )
      ++v292;
    v290 = v292 - v287;
LABEL_429:
    if ( &v286[v290] != v285 )
      goto LABEL_449;
    v293 = &v287[v290];
    if ( v18 <= v293 )
    {
      v281 = v12;
      v282 = v293;
LABEL_438:
      if ( v282 < v321 && *v281 == *v282 )
      {
        ++v282;
        v281 += 4;
      }
      if ( v282 < v320 && *v281 == *v282 )
      {
        v282 = (v282 + 2);
        v281 += 2;
      }
      if ( v282 < v8 && *v281 == *v282 )
        v282 = (v282 + 1);
      v280 = v282 - v293;
      goto LABEL_448;
    }
    v278 = *v293 ^ *v12;
    if ( !v278 )
    {
      v275 = src + v290;
      while ( 1 )
      {
        v276 = &v275[v278];
        if ( &v275[v278 + 12] >= v18 )
          break;
        v277 = *(v19 + v278);
        v278 += 8LL;
        v279 = *(v276 + 12) ^ v277;
        if ( v279 )
        {
          v280 = src + v290 + (__clz(__rbit64(v279)) >> 3) + v278 + 4 - v293;
          goto LABEL_448;
        }
      }
      v281 = v19 + v278;
      v282 = src + v290 + v278 + 12;
      goto LABEL_438;
    }
    v280 = __clz(__rbit64(v278)) >> 3;
LABEL_448:
    v290 += v280;
LABEL_449:
    v298 = v290 + 1;
    if ( src <= v17 )
    {
      *seqStore->lit = *src;
      v272 = seqStore->sequences;
    }
    v299 = v290 + 4;
    v272->litLength = 0;
    v272->offset = 1;
    if ( v298 >= 0x10000 )
    {
      v300 = (v272 - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v300;
    }
    src = src + v299;
    v272->matchLength = v298;
    ++v272;
    v273 = v13;
    v14 = v274;
    v16 = src;
    seqStore->sequences = v272;
  }
  while ( src <= v15 );
  if ( src < v15 )
    goto LABEL_9;
LABEL_455:
  rep = v302;
LABEL_456:
  *rep = v13;
  rep[1] = v14;
  return v8 - src;
}
