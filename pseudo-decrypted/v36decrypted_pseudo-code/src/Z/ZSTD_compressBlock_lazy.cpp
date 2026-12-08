//
// Group: ZSTD_compressBlock_lazy
// Total functions: 1
//

//----- (0000000000B29310) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_lazy(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *base; // x9
  __int64 dictLimit; // x10
  char *v7; // x17
  U32 v8; // w11
  U32 v9; // w12
  const BYTE *v10; // x2
  unsigned __int16 *v11; // x8
  int v12; // w9
  unsigned int v13; // w13
  unsigned int v14; // w13
  U32 v16; // w9
  U32 v17; // w10
  U32 v18; // w30
  bool v19; // cc
  U32 v20; // w9
  unsigned __int64 v21; // x4
  unsigned __int64 v22; // x5
  unsigned __int64 v23; // x2
  char *v24; // x10
  char *v25; // x13
  unsigned __int64 v26; // x12
  unsigned __int64 v27; // x10
  char *v28; // x12
  __int64 v29; // x13
  __int64 v30; // t1
  unsigned __int64 v31; // x13
  unsigned int minMatch; // w10
  const BYTE *v33; // x26
  unsigned int chainLog; // w16
  unsigned int searchLog; // w10
  __int64 v36; // x13
  unsigned int v37; // w7
  __int64 nextToUpdate; // x15
  U32 *chainTable; // x25
  U32 *hashTable; // x27
  bool v41; // zf
  unsigned int v42; // w12
  U32 lowLimit; // w20
  int v44; // w14
  char v45; // w5
  int v46; // w16
  unsigned __int64 v47; // x7
  U32 v48; // w5
  int v49; // w10
  unsigned int v50; // w16
  unsigned __int64 v51; // x21
  __int64 v52; // x19
  unsigned int v53; // w16
  unsigned int v54; // w10
  unsigned int v55; // w7
  __int64 v56; // x15
  bool v57; // zf
  unsigned int v58; // w12
  U32 v59; // w20
  int v60; // w14
  char v61; // w5
  int v62; // w16
  unsigned __int64 v63; // x7
  U32 v64; // w5
  int v65; // w10
  unsigned int v66; // w16
  const BYTE *v67; // x29
  unsigned __int16 *v68; // x28
  __int64 v69; // x5
  __int64 v70; // t1
  __int64 v71; // t1
  unsigned __int64 v72; // x5
  unsigned __int64 v73; // x29
  __int64 v74; // x14
  unsigned __int64 v75; // x5
  unsigned int v76; // w5
  unsigned int v77; // w10
  unsigned int v78; // w7
  __int64 v79; // x15
  bool v80; // zf
  unsigned int v81; // w12
  U32 v82; // w20
  int v83; // w14
  char v84; // w16
  int v85; // w5
  __int64 v86; // x7
  U32 v87; // w5
  const BYTE *v88; // x29
  unsigned __int16 *v89; // x28
  __int64 v90; // x5
  __int64 v91; // t1
  __int64 v92; // t1
  unsigned __int64 v93; // x5
  __int64 v94; // x14
  unsigned __int64 v95; // x5
  int v96; // w10
  unsigned int v97; // w16
  unsigned __int64 v98; // x7
  const BYTE *v99; // x28
  _DWORD *v100; // x24
  __int64 v101; // x5
  __int64 v102; // t1
  __int64 v103; // t1
  unsigned __int64 v104; // x5
  __int64 v105; // x14
  unsigned __int64 v106; // x5
  unsigned __int64 v107; // x30
  char *v108; // x28
  __int64 v109; // x9
  unsigned __int16 *v110; // x20
  char *v111; // x24
  char *v112; // x10
  _QWORD *v113; // x14
  unsigned __int64 v114; // x14
  unsigned __int16 *v115; // x12
  unsigned __int64 v116; // x10
  __int64 v117; // x14
  __int64 v118; // t1
  unsigned __int64 v119; // x14
  __int64 v120; // x19
  unsigned __int64 v121; // x10
  int v122; // w12
  unsigned __int64 v123; // x21
  unsigned int v124; // w9
  unsigned int v125; // w15
  U32 v126; // w29
  unsigned int v127; // w16
  unsigned int v128; // w10
  bool v129; // zf
  unsigned int v130; // w9
  U32 v131; // w2
  int v132; // w12
  char v133; // w14
  int v134; // w15
  unsigned __int64 v135; // x5
  U32 v136; // w14
  unsigned int v137; // w15
  unsigned int v138; // w16
  int v139; // w10
  const BYTE *v140; // x23
  unsigned __int64 v141; // x7
  char *v142; // x22
  char *v143; // x30
  __int64 v144; // x30
  unsigned __int64 v145; // x5
  unsigned __int64 v146; // x22
  const BYTE *v147; // x5
  unsigned int v148; // w15
  unsigned int v149; // w16
  unsigned int v150; // w10
  bool v151; // zf
  unsigned int v152; // w9
  U32 v153; // w2
  int v154; // w12
  char v155; // w14
  int v156; // w15
  unsigned __int64 v157; // x5
  U32 v158; // w14
  unsigned int v159; // w15
  unsigned int v160; // w16
  int v161; // w10
  const BYTE *v162; // x23
  char *v163; // x22
  char *v164; // x30
  __int64 v165; // x30
  __int64 v166; // x5
  unsigned __int64 v167; // x22
  const BYTE *v168; // x5
  unsigned int v169; // w15
  U32 v170; // w29
  unsigned int v171; // w16
  unsigned int v172; // w10
  bool v173; // zf
  unsigned int v174; // w9
  U32 v175; // w2
  int v176; // w12
  char v177; // w14
  int v178; // w15
  __int64 v179; // x5
  U32 v180; // w14
  int v181; // w13
  unsigned int v182; // w10
  unsigned int v183; // w15
  unsigned __int64 v184; // x7
  char *v185; // x14
  const BYTE *v186; // x23
  __int64 v187; // x5
  char *v188; // x6
  __int64 v189; // x14
  unsigned __int64 v190; // x14
  __int64 v191; // x16
  unsigned __int64 v192; // x14
  char *v193; // x6
  char *v194; // x9
  char *v195; // x12
  BYTE *lit; // x12
  unsigned __int64 v197; // x10
  unsigned __int64 v198; // x9
  BYTE *v199; // x13
  __int128 v200; // t1
  signed __int64 v201; // x14
  BYTE *v202; // x13
  BYTE *v203; // x13
  BYTE *v204; // x12
  BYTE *v205; // x13
  __int128 *v206; // x14
  __int128 v207; // t1
  __int128 *v208; // x16
  _OWORD *v209; // x12
  unsigned __int64 v210; // x2
  __int128 v211; // q0
  __int128 v212; // q1
  BYTE v213; // t1
  unsigned __int64 v214; // x12
  seqDef *sequences; // x12
  unsigned __int64 v216; // x10
  seqDef *v217; // x9
  U32 v218; // w12
  U32 v219; // w10
  char *v220; // x14
  __int64 v221; // x13
  int v222; // w14
  __int64 v223; // x15
  char *v224; // x12
  unsigned __int64 v225; // x13
  unsigned __int64 v226; // x13
  _DWORD *v227; // x13
  __int64 v228; // x14
  __int64 v229; // t1
  unsigned __int64 v230; // x14
  unsigned __int64 v231; // x12
  unsigned __int64 v232; // x13
  unsigned __int64 v233; // x14
  U32 *v234; // x10
  size_t result; // x0
  U32 v236; // w8
  U32 v237; // [xsp+4h] [xbp-ACh]
  unsigned __int64 v239; // [xsp+10h] [xbp-A0h]
  const BYTE *v240; // [xsp+20h] [xbp-90h]
  U32 v241; // [xsp+2Ch] [xbp-84h]
  char *v242; // [xsp+40h] [xbp-70h]
  char *v243; // [xsp+48h] [xbp-68h]

  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v7 = src;
  v8 = *rep;
  v9 = rep[1];
  v10 = &base[dictLimit];
  v11 = (src + srcSize);
  if ( src == base + dictLimit )
    src = src + 1;
  v12 = src - base;
  v13 = 1 << ms->cParams.windowLog;
  v19 = v12 - dictLimit > v13;
  v14 = v12 - v13;
  if ( v19 && ms->loadedDictEnd == 0 )
    LODWORD(dictLimit) = v14;
  v16 = v12 - dictLimit;
  if ( v9 <= v16 )
    v17 = 0;
  else
    v17 = v9;
  if ( v9 <= v16 )
    v18 = v9;
  else
    v18 = 0;
  v19 = v8 > v16;
  if ( v8 <= v16 )
    v20 = v17;
  else
    v20 = v8;
  if ( v19 )
    v8 = 0;
  if ( src >= v11 - 4 )
  {
    v234 = rep;
    goto LABEL_433;
  }
  v237 = v20;
  v239 = v10;
  v21 = v11 - 7;
  v243 = v11 - 3;
  v242 = v11 - 1;
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          while ( 2 )
          {
            v23 = 0;
            if ( v8 && *(src - v8 + 1) == *(src + 1) )
            {
              v24 = src + 5;
              v25 = src - v8 + 5;
              if ( v21 <= src + 5 )
              {
                v28 = src + 5;
              }
              else
              {
                v26 = *v24 ^ *v25;
                if ( v26 )
                {
                  v27 = __clz(__rbit64(v26)) >> 3;
LABEL_50:
                  v23 = v27 + 4;
                  goto LABEL_51;
                }
                v28 = src + 13;
                while ( v28 < v21 )
                {
                  v29 = *&v28[-v8];
                  v30 = *v28;
                  v28 += 8;
                  v31 = v30 ^ v29;
                  if ( v31 )
                  {
                    v28 = &v28[(__clz(__rbit64(v31)) >> 3) - 8];
                    goto LABEL_49;
                  }
                }
                v25 = &v28[-v8];
              }
              if ( v28 < v243 && *v25 == *v28 )
              {
                v28 += 4;
                v25 += 4;
              }
              if ( v28 < v242 && *v25 == *v28 )
              {
                v28 += 2;
                v25 += 2;
              }
              if ( v28 < v11 && *v25 == *v28 )
                ++v28;
LABEL_49:
              v27 = v28 - v24;
              goto LABEL_50;
            }
LABEL_51:
            minMatch = ms->cParams.minMatch;
            v241 = v18;
            if ( minMatch - 6 < 2 )
            {
              v33 = ms->window.base;
              chainLog = ms->cParams.chainLog;
              searchLog = ms->cParams.searchLog;
              LODWORD(v36) = src - v33;
              v37 = 1 << ms->cParams.windowLog;
              nextToUpdate = ms->nextToUpdate;
              chainTable = ms->chainTable;
              hashTable = ms->hashTable;
              v41 = src - v33 - ms->window.lowLimit > v37 && ms->loadedDictEnd == 0;
              v42 = 1 << chainLog;
              if ( v41 )
                lowLimit = v36 - v37;
              else
                lowLimit = ms->window.lowLimit;
              if ( v42 >= v36 )
                v44 = 1 << chainLog;
              else
                v44 = src - v33;
              v45 = 64 - ms->cParams.hashLog;
              if ( nextToUpdate < v36 )
              {
                v46 = ~(-1 << chainLog);
                do
                {
                  v47 = (0xCF1BBCDCBF9B0000LL * *&v33[nextToUpdate]) >> v45;
                  chainTable[nextToUpdate & v46] = hashTable[v47];
                  hashTable[v47] = nextToUpdate++;
                }
                while ( src - v33 != nextToUpdate );
              }
              ms->nextToUpdate = v36;
              v48 = hashTable[(0xCF1BBCDCBF9B0000LL * *src) >> v45];
              if ( v48 >= lowLimit )
              {
                v49 = 1 << searchLog;
                v50 = v44 - v42;
                v51 = 3;
                v52 = 999999999;
                while ( 1 )
                {
                  v74 = v48;
                  v67 = &v33[v48];
                  if ( v67[v51] != *(src + v51) )
                    goto LABEL_104;
                  if ( v21 <= src )
                  {
                    v68 = src;
                  }
                  else
                  {
                    v75 = *v67 ^ *src;
                    if ( v75 )
                    {
                      v73 = __clz(__rbit64(v75)) >> 3;
                      if ( v73 > v51 )
                        goto LABEL_102;
                      goto LABEL_104;
                    }
                    v67 = &v33[v74 + 8];
                    v68 = (src + 8);
                    while ( v68 < v21 )
                    {
                      v70 = *v67;
                      v67 += 8;
                      v69 = v70;
                      v71 = *v68;
                      v68 += 4;
                      v72 = v71 ^ v69;
                      if ( v72 )
                      {
                        v73 = v68 + (__clz(__rbit64(v72)) >> 3) - 8 - src;
                        if ( v73 > v51 )
                          goto LABEL_102;
                        goto LABEL_104;
                      }
                    }
                  }
                  if ( v68 < v243 && *v67 == *v68 )
                  {
                    v68 += 2;
                    v67 += 4;
                  }
                  if ( v68 < v242 && *v67 == *v68 )
                  {
                    ++v68;
                    v67 += 2;
                  }
                  if ( v68 < v11 && *v67 == *v68 )
                    v68 = (v68 + 1);
                  v73 = v68 - src;
                  if ( v68 - src > v51 )
                  {
LABEL_102:
                    v52 = (v36 + 2 - v74);
                    if ( src + v73 == v11 )
                      goto LABEL_178;
                    v51 = v73;
                  }
LABEL_104:
                  if ( v74 > v50 )
                  {
                    if ( --v49 )
                    {
                      v48 = chainTable[v74 & (v42 - 1)];
                      if ( v48 >= lowLimit )
                        continue;
                    }
                  }
                  goto LABEL_148;
                }
              }
LABEL_121:
              v22 = (v11 - 4);
              v52 = 999999999;
              v73 = 3;
              goto LABEL_179;
            }
            if ( minMatch != 5 )
            {
              v33 = ms->window.base;
              v76 = ms->cParams.chainLog;
              v77 = ms->cParams.searchLog;
              LODWORD(v36) = src - v33;
              v78 = 1 << ms->cParams.windowLog;
              v79 = ms->nextToUpdate;
              chainTable = ms->chainTable;
              hashTable = ms->hashTable;
              v80 = src - v33 - ms->window.lowLimit > v78 && ms->loadedDictEnd == 0;
              v81 = 1 << v76;
              if ( v80 )
                v82 = v36 - v78;
              else
                v82 = ms->window.lowLimit;
              if ( v81 >= v36 )
                v83 = 1 << v76;
              else
                v83 = src - v33;
              v84 = 32 - ms->cParams.hashLog;
              if ( v79 < v36 )
              {
                v85 = ~(-1 << v76);
                do
                {
                  v86 = (-1640531535 * *&v33[v79]) >> v84;
                  chainTable[v79 & v85] = hashTable[v86];
                  hashTable[v86] = v79++;
                }
                while ( src - v33 != v79 );
              }
              ms->nextToUpdate = v36;
              v87 = hashTable[(-1640531535 * *src) >> v84];
              if ( v87 < v82 )
                goto LABEL_121;
              v96 = 1 << v77;
              v97 = v83 - v81;
              v98 = 3;
              v52 = 999999999;
              while ( 1 )
              {
                v105 = v87;
                v99 = &v33[v87];
                if ( v99[v98] != *(src + v98) )
                  goto LABEL_174;
                if ( v21 <= src )
                {
                  v100 = src;
LABEL_161:
                  if ( v100 < v243 && *v99 == *v100 )
                  {
                    ++v100;
                    v99 += 4;
                  }
                  if ( v100 < v242 && *v99 == *v100 )
                  {
                    v100 = (v100 + 2);
                    v99 += 2;
                  }
                  if ( v100 < v11 && *v99 == *v100 )
                    v100 = (v100 + 1);
                  v73 = v100 - src;
                }
                else
                {
                  v106 = *src ^ *v99;
                  if ( v106 )
                  {
                    v73 = __clz(__rbit64(v106)) >> 3;
                    if ( v73 > v98 )
                      goto LABEL_172;
                    goto LABEL_174;
                  }
                  v99 = &v33[v105 + 8];
                  v100 = src + 8;
                  do
                  {
                    if ( v100 >= v21 )
                      goto LABEL_161;
                    v102 = *v99;
                    v99 += 8;
                    v101 = v102;
                    v103 = *v100;
                    v100 += 2;
                    v104 = v103 ^ v101;
                  }
                  while ( !v104 );
                  v73 = v100 + (__clz(__rbit64(v104)) >> 3) - 8 - src;
                }
                if ( v73 > v98 )
                {
LABEL_172:
                  v52 = (v36 + 2 - v105);
                  if ( src + v73 == v11 )
                    goto LABEL_178;
                  v98 = v73;
                }
LABEL_174:
                if ( v105 > v97 )
                {
                  if ( --v96 )
                  {
                    v87 = chainTable[v105 & (v81 - 1)];
                    if ( v87 >= v82 )
                      continue;
                  }
                }
                v73 = v98;
                goto LABEL_178;
              }
            }
            v33 = ms->window.base;
            v53 = ms->cParams.chainLog;
            v54 = ms->cParams.searchLog;
            LODWORD(v36) = src - v33;
            v55 = 1 << ms->cParams.windowLog;
            v56 = ms->nextToUpdate;
            chainTable = ms->chainTable;
            hashTable = ms->hashTable;
            v57 = src - v33 - ms->window.lowLimit > v55 && ms->loadedDictEnd == 0;
            v58 = 1 << v53;
            if ( v57 )
              v59 = v36 - v55;
            else
              v59 = ms->window.lowLimit;
            if ( v58 >= v36 )
              v60 = 1 << v53;
            else
              v60 = src - v33;
            v61 = 64 - ms->cParams.hashLog;
            if ( v56 < v36 )
            {
              v62 = ~(-1 << v53);
              do
              {
                v63 = (0xCF1BBCDCBB000000LL * *&v33[v56]) >> v61;
                chainTable[v56 & v62] = hashTable[v63];
                hashTable[v63] = v56++;
              }
              while ( src - v33 != v56 );
            }
            ms->nextToUpdate = v36;
            v64 = hashTable[(0xCF1BBCDCBB000000LL * *src) >> v61];
            if ( v64 < v59 )
              goto LABEL_121;
            v65 = 1 << v54;
            v66 = v60 - v58;
            v51 = 3;
            v52 = 999999999;
            do
            {
              v94 = v64;
              v88 = &v33[v64];
              if ( v88[v51] != *(src + v51) )
                goto LABEL_145;
              if ( v21 <= src )
              {
                v89 = src;
                goto LABEL_133;
              }
              v95 = *v88 ^ *src;
              if ( !v95 )
              {
                v88 = &v33[v94 + 8];
                v89 = (src + 8);
                while ( v89 < v21 )
                {
                  v91 = *v88;
                  v88 += 8;
                  v90 = v91;
                  v92 = *v89;
                  v89 += 4;
                  v93 = v92 ^ v90;
                  if ( v93 )
                  {
                    v73 = v89 + (__clz(__rbit64(v93)) >> 3) - 8 - src;
                    if ( v73 > v51 )
                      goto LABEL_143;
                    goto LABEL_145;
                  }
                }
LABEL_133:
                if ( v89 < v243 && *v88 == *v89 )
                {
                  v89 += 2;
                  v88 += 4;
                }
                if ( v89 < v242 && *v88 == *v89 )
                {
                  ++v89;
                  v88 += 2;
                }
                if ( v89 < v11 && *v88 == *v89 )
                  v89 = (v89 + 1);
                v73 = v89 - src;
                if ( v89 - src <= v51 )
                  goto LABEL_145;
                goto LABEL_143;
              }
              v73 = __clz(__rbit64(v95)) >> 3;
              if ( v73 <= v51 )
                goto LABEL_145;
LABEL_143:
              v52 = (v36 + 2 - v94);
              if ( src + v73 == v11 )
                goto LABEL_178;
              v51 = v73;
LABEL_145:
              if ( v94 <= v66 )
                break;
              if ( !--v65 )
                break;
              v64 = chainTable[v94 & (v58 - 1)];
            }
            while ( v64 >= v59 );
LABEL_148:
            v73 = v51;
LABEL_178:
            v22 = (v11 - 4);
LABEL_179:
            if ( v73 <= v23 )
              v107 = v23;
            else
              v107 = v73;
            if ( v73 <= v23 )
              v108 = src + 1;
            else
              v108 = src;
            if ( v73 <= v23 )
              v109 = 0;
            else
              v109 = v52;
            if ( v107 <= 3 )
            {
              v18 = v241;
              src = src + ((src - v7) >> 8) + 1;
              if ( src >= v22 )
                goto LABEL_431;
              continue;
            }
            break;
          }
          if ( src >= v22 )
          {
            v120 = v109;
            v123 = v107;
            goto LABEL_361;
          }
          v110 = (src + 13);
          v240 = v33 + 8;
          while ( 2 )
          {
            v111 = src + 1;
            if ( !v109 )
            {
              v120 = 0;
LABEL_222:
              v123 = v107;
              goto LABEL_223;
            }
            if ( !v8 || *v111 != *&v111[-v8] )
              goto LABEL_221;
            v112 = src + 5;
            v113 = src - v8 + 5;
            if ( v21 <= src + 5 )
            {
              v115 = (src + 5);
            }
            else
            {
              v114 = *v112 ^ *v113;
              v115 = v110;
              if ( v114 )
              {
                v116 = __clz(__rbit64(v114)) >> 3;
                goto LABEL_214;
              }
              while ( v115 < v21 )
              {
                v117 = *(v115 - v8);
                v118 = *v115;
                v115 += 4;
                v119 = v118 ^ v117;
                if ( v119 )
                {
                  v115 = (v115 + (__clz(__rbit64(v119)) >> 3) - 8);
                  goto LABEL_213;
                }
              }
              v113 = (v115 - v8);
            }
            if ( v115 < v243 && *v113 == *v115 )
            {
              v115 += 2;
              v113 = (v113 + 4);
            }
            if ( v115 < v242 && *v113 == *v115 )
            {
              ++v115;
              v113 = (v113 + 2);
            }
            if ( v115 < v11 && *v113 == *v115 )
              v115 = (v115 + 1);
LABEL_213:
            v116 = v115 - v112;
LABEL_214:
            v121 = v116 + 4;
            if ( v121 < 4 )
            {
LABEL_221:
              v120 = v109;
              goto LABEL_222;
            }
            v122 = 3 * v107 + 1 - (__clz(v109 + 1) ^ 0x1F);
            if ( 3 * v121 <= v122 )
            {
              v120 = v109;
            }
            else
            {
              v108 = src + 1;
              v120 = 0;
            }
            if ( 3 * v121 <= v122 )
              v123 = v107;
            else
              v123 = v121;
LABEL_223:
            v124 = ms->cParams.minMatch;
            if ( v124 - 6 < 2 )
            {
              v125 = ms->cParams.chainLog;
              v126 = v111 - v33;
              v127 = 1 << ms->cParams.windowLog;
              v128 = ms->cParams.searchLog;
              v129 = v111 - v33 - ms->window.lowLimit > v127 && ms->loadedDictEnd == 0;
              v130 = 1 << v125;
              if ( v129 )
                v131 = v126 - v127;
              else
                v131 = ms->window.lowLimit;
              if ( v130 >= v126 )
                v132 = 1 << v125;
              else
                v132 = v111 - v33;
              v133 = 64 - ms->cParams.hashLog;
              if ( v36 < v126 )
              {
                v36 = v36;
                v134 = ~(-1 << v125);
                do
                {
                  v135 = (0xCF1BBCDCBF9B0000LL * *&v33[v36]) >> v133;
                  chainTable[v36 & v134] = hashTable[v135];
                  hashTable[v135] = v36++;
                }
                while ( v111 - v33 != v36 );
              }
              ms->nextToUpdate = v126;
              v136 = hashTable[(0xCF1BBCDCBF9B0000LL * *v111) >> v133];
              if ( v136 >= v131 )
              {
                v137 = v130 - 1;
                v138 = v132 - v130;
                v139 = 1 << v128;
                v140 = v33 + 8;
                v141 = 3;
                v109 = 999999999;
                while ( 1 )
                {
                  v147 = &v33[v136];
                  if ( v147[v141] == v111[v141] )
                  {
                    if ( v21 <= v111 )
                    {
                      v143 = src + 1;
LABEL_249:
                      if ( v143 < v243 && *v147 == *v143 )
                      {
                        v143 += 4;
                        v147 += 4;
                      }
                      if ( v143 < v242 && *v147 == *v143 )
                      {
                        v143 += 2;
                        v147 += 2;
                      }
                      if ( v143 < v11 && *v147 == *v143 )
                        ++v143;
                      v107 = v143 - v111;
                      if ( v107 > v141 )
                      {
LABEL_259:
                        v109 = v126 + 2 - v136;
                        if ( &v111[v107] == v11 )
                          goto LABEL_356;
                        v141 = v107;
                      }
                    }
                    else
                    {
                      v145 = *v147 ^ *v111;
                      if ( v145 )
                      {
                        v107 = __clz(__rbit64(v145)) >> 3;
                        if ( v107 > v141 )
                          goto LABEL_259;
                      }
                      else
                      {
                        do
                        {
                          v142 = src + v145;
                          v143 = src + v145 + 9;
                          if ( v143 >= v21 )
                          {
                            v147 = &v140[v136 + v145];
                            goto LABEL_249;
                          }
                          v144 = *&v140[v136 + v145];
                          v145 += 8LL;
                          v146 = *(v142 + 9) ^ v144;
                        }
                        while ( !v146 );
                        v107 = (__clz(__rbit64(v146)) >> 3) + v145;
                        if ( v107 > v141 )
                          goto LABEL_259;
                      }
                    }
                  }
                  if ( v136 > v138 )
                  {
                    if ( --v139 )
                    {
                      v136 = chainTable[v136 & v137];
                      if ( v136 >= v131 )
                        continue;
                    }
                  }
                  goto LABEL_306;
                }
              }
LABEL_373:
              v22 = (v11 - 4);
              if ( !v120 )
                goto LABEL_374;
LABEL_362:
              if ( v108 <= v7 )
              {
                v193 = (v11 - 16);
              }
              else
              {
                v193 = (v11 - 16);
                if ( &v108[2 - v120] > v239 )
                {
                  v194 = v108 + 1;
                  while ( *(v194 - 2) == v194[-v120] )
                  {
                    ++v123;
                    v195 = v194 - 1;
                    if ( v194 - 2 > v7 )
                    {
                      v19 = &v194[-v120] > v239;
                      --v194;
                      if ( v19 )
                        continue;
                    }
                    v108 = v195 - 1;
                    goto LABEL_372;
                  }
                  v108 = v194 - 1;
                }
              }
LABEL_372:
              v18 = v8;
              v8 = v120 - 2;
              goto LABEL_375;
            }
            if ( v124 != 5 )
            {
              v169 = ms->cParams.chainLog;
              v170 = v111 - v33;
              v171 = 1 << ms->cParams.windowLog;
              v172 = ms->cParams.searchLog;
              v173 = v111 - v33 - ms->window.lowLimit > v171 && ms->loadedDictEnd == 0;
              v174 = 1 << v169;
              if ( v173 )
                v175 = v170 - v171;
              else
                v175 = ms->window.lowLimit;
              if ( v174 >= v170 )
                v176 = 1 << v169;
              else
                v176 = v111 - v33;
              v177 = 32 - ms->cParams.hashLog;
              if ( v36 < v170 )
              {
                v36 = v36;
                v178 = ~(-1 << v169);
                do
                {
                  v179 = (-1640531535 * *&v33[v36]) >> v177;
                  chainTable[v36 & v178] = hashTable[v179];
                  hashTable[v179] = v36++;
                }
                while ( v111 - v33 != v36 );
              }
              ms->nextToUpdate = v170;
              v180 = hashTable[(-1640531535 * *v111) >> v177];
              if ( v180 < v175 )
                goto LABEL_373;
              v181 = 1 << v172;
              v182 = v174 - 1;
              v183 = v176 - v174;
              v184 = 3;
              v109 = 999999999;
              while ( 1 )
              {
                v191 = v180;
                v186 = &v33[v180];
                if ( v186[v184] != v111[v184] )
                {
                  if ( v180 <= v183 )
                    goto LABEL_352;
                  goto LABEL_350;
                }
                if ( v21 <= v111 )
                  break;
                v192 = *v111 ^ *v186;
                if ( !v192 )
                {
                  v187 = 0;
                  while ( 1 )
                  {
                    v188 = src + v187;
                    v185 = src + v187 + 9;
                    if ( v185 >= v21 )
                      break;
                    v189 = *&v240[v191 + v187];
                    v187 += 8;
                    v190 = *(v188 + 9) ^ v189;
                    if ( v190 )
                    {
                      v107 = (__clz(__rbit64(v190)) >> 3) + v187;
                      goto LABEL_340;
                    }
                  }
                  v186 = &v240[v191 + v187];
LABEL_324:
                  if ( v185 < v243 && *v186 == *v185 )
                  {
                    v185 += 4;
                    v186 += 4;
                  }
                  if ( v185 < v242 && *v186 == *v185 )
                  {
                    v185 += 2;
                    v186 += 2;
                  }
                  if ( v185 < v11 && *v186 == *v185 )
                    ++v185;
                  v107 = v185 - v111;
                  if ( v185 - v111 <= v184 )
                    goto LABEL_334;
                  goto LABEL_341;
                }
                v107 = __clz(__rbit64(v192)) >> 3;
LABEL_340:
                if ( v107 <= v184 )
                {
LABEL_334:
                  if ( v191 <= v183 )
                    goto LABEL_352;
                  goto LABEL_350;
                }
LABEL_341:
                v109 = v170 + 2 - v191;
                if ( &v111[v107] == v11 )
                {
                  v22 = (v11 - 4);
                  LODWORD(v36) = v111 - v33;
                  if ( v107 < 4 )
                    goto LABEL_361;
                  goto LABEL_353;
                }
                v184 = v107;
                if ( v191 <= v183 )
                  goto LABEL_352;
LABEL_350:
                if ( --v181 )
                {
                  v180 = chainTable[v191 & v182];
                  if ( v180 >= v175 )
                    continue;
                }
LABEL_352:
                v22 = (v11 - 4);
                LODWORD(v36) = v111 - v33;
                v107 = v184;
                if ( v184 < 4 )
                  goto LABEL_361;
                goto LABEL_353;
              }
              v185 = src + 1;
              goto LABEL_324;
            }
            v148 = ms->cParams.chainLog;
            v126 = v111 - v33;
            v149 = 1 << ms->cParams.windowLog;
            v150 = ms->cParams.searchLog;
            v151 = v111 - v33 - ms->window.lowLimit > v149 && ms->loadedDictEnd == 0;
            v152 = 1 << v148;
            if ( v151 )
              v153 = v126 - v149;
            else
              v153 = ms->window.lowLimit;
            if ( v152 >= v126 )
              v154 = 1 << v148;
            else
              v154 = v111 - v33;
            v155 = 64 - ms->cParams.hashLog;
            if ( v36 < v126 )
            {
              v36 = v36;
              v156 = ~(-1 << v148);
              do
              {
                v157 = (0xCF1BBCDCBB000000LL * *&v33[v36]) >> v155;
                chainTable[v36 & v156] = hashTable[v157];
                hashTable[v157] = v36++;
              }
              while ( v111 - v33 != v36 );
            }
            ms->nextToUpdate = v126;
            v158 = hashTable[(0xCF1BBCDCBB000000LL * *v111) >> v155];
            if ( v158 < v153 )
            {
              v22 = (v11 - 4);
              if ( v120 )
                goto LABEL_362;
              goto LABEL_374;
            }
            v159 = v152 - 1;
            v160 = v154 - v152;
            v161 = 1 << v150;
            v162 = v33 + 8;
            v141 = 3;
            v109 = 999999999;
            while ( 2 )
            {
              v168 = &v33[v158];
              if ( v168[v141] != v111[v141] )
                goto LABEL_303;
              if ( v21 <= v111 )
              {
                v164 = src + 1;
LABEL_291:
                if ( v164 < v243 && *v168 == *v164 )
                {
                  v164 += 4;
                  v168 += 4;
                }
                if ( v164 < v242 && *v168 == *v164 )
                {
                  v164 += 2;
                  v168 += 2;
                }
                if ( v164 < v11 && *v168 == *v164 )
                  ++v164;
                v107 = v164 - v111;
                if ( v107 > v141 )
                  goto LABEL_301;
LABEL_303:
                if ( v158 <= v160 || (--v161, !v161) || (v158 = chainTable[v158 & v159], v158 < v153) )
                {
LABEL_306:
                  LODWORD(v36) = v126;
                  v107 = v141;
                  goto LABEL_307;
                }
                continue;
              }
              break;
            }
            v166 = *v168 ^ *v111;
            if ( !v166 )
            {
              do
              {
                v163 = src + v166;
                v164 = src + v166 + 9;
                if ( v164 >= v21 )
                {
                  v168 = &v162[v158 + v166];
                  goto LABEL_291;
                }
                v165 = *&v162[v158 + v166];
                v166 += 8;
                v167 = *(v163 + 9) ^ v165;
              }
              while ( !v167 );
              v107 = (__clz(__rbit64(v167)) >> 3) + v166;
              if ( v107 > v141 )
                goto LABEL_301;
              goto LABEL_303;
            }
            v107 = __clz(__rbit64(v166)) >> 3;
            if ( v107 <= v141 )
              goto LABEL_303;
LABEL_301:
            v109 = v126 + 2 - v158;
            if ( &v111[v107] != v11 )
            {
              v141 = v107;
              goto LABEL_303;
            }
LABEL_356:
            LODWORD(v36) = v126;
LABEL_307:
            v22 = (v11 - 4);
            if ( v107 >= 4 )
            {
LABEL_353:
              if ( (4 * v107 - (__clz(v109 + 1) ^ 0x1F)) <= (4 * v123 + 4 - (__clz(v120 + 1) ^ 0x1F)) )
                break;
              v110 = (v110 + 1);
              src = src + 1;
              v108 = v111;
              v120 = v109;
              v123 = v107;
              if ( v111 >= v22 )
                break;
              continue;
            }
            break;
          }
LABEL_361:
          if ( v120 )
            goto LABEL_362;
LABEL_374:
          v193 = (v11 - 16);
          v18 = v241;
LABEL_375:
          lit = seqStore->lit;
          v197 = v108 - v7;
          v198 = v123 - 3;
          if ( v108 <= v193 )
          {
            *lit = *v7;
            v203 = seqStore->lit;
            if ( v197 > 0x10 )
            {
              v204 = v203 + 16;
              v205 = &v203[v197];
              v206 = (v7 + 16);
              do
              {
                v207 = *v206++;
                *v204 = v207;
                v204 += 16;
              }
              while ( v204 < v205 );
              goto LABEL_396;
            }
            seqStore->lit = &v203[v197];
          }
          else
          {
            if ( v193 >= v7 )
            {
              v199 = &lit[v193 - v7];
              do
              {
                v200 = *v7;
                v7 += 16;
                *lit = v200;
                lit += 16;
              }
              while ( lit < v199 );
              v7 = v193;
              lit = v199;
            }
            if ( v7 < v108 )
            {
              v201 = v108 - v7;
              if ( (v108 - v7) < 0x20 )
              {
                v202 = lit;
                goto LABEL_395;
              }
              if ( lit < v108 && v7 < &v108[lit - v7] )
              {
                v202 = lit;
                goto LABEL_395;
              }
              v208 = (v7 + 16);
              v202 = &lit[v201 & 0xFFFFFFFFFFFFFFE0LL];
              v7 += v201 & 0xFFFFFFFFFFFFFFE0LL;
              v209 = lit + 16;
              v210 = v201 & 0xFFFFFFFFFFFFFFE0LL;
              do
              {
                v211 = *(v208 - 1);
                v212 = *v208;
                v208 += 2;
                v210 -= 32LL;
                *(v209 - 1) = v211;
                *v209 = v212;
                v209 += 2;
              }
              while ( v210 );
              if ( (v201 & 0xFFFFFFFFFFFFFFE0LL) != v201 )
              {
                do
                {
LABEL_395:
                  v213 = *v7++;
                  *v202++ = v213;
                }
                while ( v7 < v108 );
              }
            }
LABEL_396:
            seqStore->lit += v197;
            if ( v197 >= 0x10000 )
            {
              v214 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 1;
              seqStore->longLengthPos = v214;
            }
          }
          sequences = seqStore->sequences;
          sequences->litLength = v197;
          sequences->offset = v120 + 1;
          if ( v198 >= 0x10000 )
          {
            v216 = (sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 2;
            seqStore->longLengthPos = v216;
          }
          sequences->matchLength = v198;
          v217 = sequences + 1;
          v7 = &v108[v123];
          seqStore->sequences = sequences + 1;
          if ( !v18 || v7 > v22 )
          {
            src = &v108[v123];
            if ( v7 >= v22 )
              goto LABEL_431;
            continue;
          }
          break;
        }
        v218 = v8;
        v219 = v18;
LABEL_404:
        v8 = v219;
        v221 = v219;
        v222 = *&v7[-v219];
        v219 = v218;
        if ( *v7 != v222 )
        {
          v18 = v8;
          v8 = v218;
          src = v7;
          if ( v7 < v22 )
            continue;
          goto LABEL_431;
        }
        break;
      }
      v223 = -v221;
      v224 = v7 + 4;
      v220 = &v7[-v221 + 4];
      if ( v21 <= (v7 + 4) )
      {
        v227 = v7 + 4;
LABEL_409:
        if ( v227 < v243 && *v220 == *v227 )
        {
          ++v227;
          v220 += 4;
        }
        if ( v227 < v242 && *v220 == *v227 )
        {
          v227 = (v227 + 2);
          v220 += 2;
        }
        if ( v227 < v11 && *v220 == *v227 )
          v227 = (v227 + 1);
      }
      else
      {
        v225 = *v224 ^ *v220;
        if ( v225 )
        {
          v226 = __clz(__rbit64(v225)) >> 3;
          goto LABEL_424;
        }
        v227 = v7 + 12;
        do
        {
          if ( v227 >= v21 )
          {
            v220 = v227 + v223;
            goto LABEL_409;
          }
          v228 = *(v227 + v223);
          v229 = *v227;
          v227 += 2;
          v230 = v229 ^ v228;
        }
        while ( !v230 );
        v227 = (v227 + (__clz(__rbit64(v230)) >> 3) - 8);
      }
      v226 = v227 - v224;
LABEL_424:
      v231 = v226 + 1;
      if ( v7 <= v193 )
      {
        *seqStore->lit = *v7;
        v217 = seqStore->sequences;
      }
      v232 = v226 + 4;
      v217->litLength = 0;
      v217->offset = 1;
      if ( v231 >= 0x10000 )
      {
        v233 = (v217 - seqStore->sequencesStart) >> 3;
        seqStore->longLengthID = 2;
        seqStore->longLengthPos = v233;
      }
      v217->matchLength = v231;
      ++v217;
      v7 += v232;
      seqStore->sequences = v217;
      if ( !v219 )
      {
        v18 = 0;
        src = v7;
        if ( v7 < v22 )
          continue;
        goto LABEL_431;
      }
      break;
    }
    v218 = v8;
    v18 = v219;
    src = v7;
    if ( v7 <= v22 )
      goto LABEL_404;
    if ( v7 < v22 )
      continue;
    break;
  }
LABEL_431:
  v234 = rep;
  v20 = v237;
LABEL_433:
  result = v11 - v7;
  if ( v8 )
    v236 = v8;
  else
    v236 = v20;
  if ( v18 )
    v20 = v18;
  *v234 = v236;
  v234[1] = v20;
  return result;
}
