//
// Group: ZSTD_compressBlock_greedy_extDict
// Total functions: 1
//

//----- (0000000000B40058) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_greedy_extDict(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *base; // x25
  __int64 dictLimit; // x6
  U32 v7; // w9
  U32 v8; // w29
  unsigned __int16 *v9; // x8
  char *v10; // x19
  const BYTE *v11; // x20
  char *v12; // x28
  const BYTE *dictBase; // x21
  __int64 lowLimit; // x15
  char *v15; // x24
  int v16; // w22
  unsigned __int64 v17; // x7
  _QWORD *v18; // x27
  unsigned int v19; // w30
  U32 loadedDictEnd; // w12
  int v21; // w11
  __int64 v22; // x17
  unsigned int v24; // w11
  const BYTE *v25; // x2
  char *v26; // x30
  char *v27; // x16
  char *v28; // x13
  char *v29; // x14
  unsigned __int16 *v30; // x15
  unsigned __int64 v31; // x11
  unsigned __int64 v32; // x15
  unsigned int minMatch; // w11
  const BYTE *v34; // x2
  const BYTE *v35; // x22
  unsigned int chainLog; // w11
  unsigned int searchLog; // w4
  U32 *chainTable; // x24
  U32 v39; // w14
  unsigned int v40; // w16
  __int64 nextToUpdate; // x17
  __int64 v42; // x13
  U32 *hashTable; // x6
  bool v44; // zf
  unsigned int v45; // w5
  unsigned int v46; // w16
  int v47; // w15
  char v48; // w12
  int v49; // w11
  unsigned __int64 v50; // x20
  __int64 v51; // x17
  unsigned int v52; // w12
  int v53; // w20
  unsigned int v54; // w4
  const BYTE *v55; // x19
  unsigned int v56; // w25
  char *v57; // x21
  unsigned __int64 v58; // x26
  __int64 v59; // x23
  const BYTE *v60; // x2
  const BYTE *v61; // x22
  unsigned int v62; // w11
  unsigned int v63; // w4
  U32 *v64; // x24
  U32 v65; // w14
  unsigned int v66; // w16
  __int64 v67; // x17
  __int64 v68; // x13
  U32 *v69; // x6
  bool v70; // zf
  unsigned int v71; // w5
  unsigned int v72; // w16
  int v73; // w15
  char v74; // w12
  int v75; // w11
  unsigned __int64 v76; // x20
  __int64 v77; // x17
  unsigned int v78; // w12
  int v79; // w19
  unsigned int v80; // w20
  const BYTE *v81; // x10
  unsigned int v82; // w25
  char *v83; // x21
  const BYTE *v84; // x2
  const BYTE *v85; // x22
  unsigned int v86; // w17
  unsigned int v87; // w4
  U32 *v88; // x24
  U32 v89; // w14
  unsigned int v90; // w16
  __int64 v91; // x11
  __int64 v92; // x13
  U32 *v93; // x6
  bool v94; // zf
  unsigned int v95; // w5
  unsigned int v96; // w16
  char v97; // w12
  int v98; // w15
  int v99; // w17
  __int64 v100; // x20
  unsigned int v101; // w12
  int v102; // w19
  unsigned int v103; // w4
  const BYTE *v104; // x10
  unsigned int v105; // w25
  char *v106; // x21
  const BYTE *v107; // x17
  unsigned __int16 *v108; // x12
  char *v109; // x12
  unsigned __int64 v110; // x11
  unsigned __int64 v111; // x11
  char *v112; // x15
  char *v113; // x6
  __int64 v114; // x10
  unsigned __int64 v115; // x11
  unsigned __int64 v116; // x6
  unsigned __int64 v117; // x11
  const BYTE *v118; // x6
  char *v119; // x15
  __int64 v120; // x5
  const BYTE *v121; // x11
  const BYTE *v122; // x15
  char *v123; // x11
  unsigned __int16 *v124; // x6
  unsigned __int64 v125; // x12
  unsigned __int64 v126; // x14
  const BYTE *v127; // x14
  unsigned __int64 v128; // x11
  unsigned __int64 v129; // x12
  const BYTE *v130; // x12
  unsigned __int16 *v131; // x14
  char *v132; // x12
  unsigned __int16 *v133; // x12
  __int64 v134; // x27
  __int64 v135; // t1
  __int64 v136; // t1
  unsigned __int64 v137; // x27
  unsigned __int64 v138; // x10
  __int64 v139; // x11
  __int64 v140; // t1
  __int64 v141; // t1
  unsigned __int64 v142; // x11
  __int64 v143; // x11
  __int64 v144; // t1
  __int64 v145; // t1
  unsigned __int64 v146; // x11
  const BYTE *v147; // x14
  char *v148; // x13
  __int64 v149; // x13
  char *v150; // x14
  char *v151; // x6
  __int64 v152; // x20
  unsigned __int64 v153; // x11
  unsigned __int64 v154; // x6
  unsigned __int64 v155; // x11
  const BYTE *v156; // x6
  char *v157; // x14
  __int64 v158; // x15
  const BYTE *v159; // x11
  const BYTE *v160; // x6
  char *v161; // x11
  unsigned __int16 *v162; // x5
  unsigned __int64 v163; // x12
  unsigned __int64 v164; // x5
  const BYTE *v165; // x14
  unsigned __int64 v166; // x11
  const BYTE *v167; // x14
  unsigned __int16 *v168; // x12
  char *v169; // x12
  unsigned __int16 *v170; // x12
  __int64 v171; // x27
  __int64 v172; // t1
  __int64 v173; // t1
  unsigned __int64 v174; // x27
  unsigned __int64 v175; // x11
  __int64 v176; // x11
  __int64 v177; // t1
  __int64 v178; // t1
  unsigned __int64 v179; // x11
  char *v180; // x14
  char *v181; // x4
  __int64 v182; // x6
  unsigned __int64 v183; // x11
  unsigned __int64 v184; // x4
  unsigned __int64 v185; // x11
  const BYTE *v186; // x6
  char *v187; // x14
  __int64 v188; // x15
  const BYTE *v189; // x11
  const BYTE *v190; // x6
  char *v191; // x11
  unsigned __int16 *v192; // x5
  unsigned __int64 v193; // x11
  unsigned __int64 v194; // x5
  const BYTE *v195; // x14
  unsigned __int64 v196; // x11
  const BYTE *v197; // x14
  unsigned __int16 *v198; // x12
  char *v199; // x12
  unsigned __int16 *v200; // x12
  __int64 v201; // x11
  __int64 v202; // t1
  __int64 v203; // t1
  unsigned __int64 v204; // x11
  __int64 v205; // x11
  __int64 v206; // t1
  __int64 v207; // t1
  unsigned __int64 v208; // x11
  U32 v209; // w14
  const BYTE *v210; // x11
  unsigned __int64 v211; // x12
  char *v212; // x14
  const BYTE *v213; // x11
  unsigned __int8 *v214; // x15
  bool v215; // cc
  BYTE *lit; // x12
  unsigned __int64 v217; // x16
  unsigned __int64 v218; // x15
  BYTE *v219; // x11
  __int128 v220; // t1
  signed __int64 v221; // x17
  BYTE *v222; // x14
  BYTE *v223; // x12
  BYTE *v224; // x11
  BYTE *v225; // x12
  __int128 *v226; // x14
  __int128 v227; // t1
  __int128 *v228; // x11
  _OWORD *v229; // x12
  unsigned __int64 v230; // x4
  __int128 v231; // q0
  __int128 v232; // q1
  BYTE v233; // t1
  unsigned __int64 v234; // x10
  seqDef *sequences; // x11
  unsigned __int64 v236; // x10
  seqDef *v237; // x13
  U32 v238; // w2
  U32 v239; // w15
  char *v240; // x14
  char *v241; // x17
  __int64 v242; // x10
  unsigned __int64 v243; // x11
  unsigned __int64 v244; // x17
  unsigned __int64 v245; // x11
  const BYTE *v246; // x17
  char *v247; // x14
  U32 v248; // w11
  __int64 v249; // x12
  const BYTE *v251; // x4
  const BYTE *v252; // x11
  char *v253; // x17
  _QWORD *v254; // x2
  char *v255; // x14
  unsigned __int16 *v256; // x16
  unsigned __int64 v257; // x11
  unsigned __int64 v258; // x16
  const BYTE *v259; // x4
  char *v260; // x12
  char *v261; // x12
  __int64 v262; // x10
  __int64 v263; // t1
  __int64 v264; // t1
  unsigned __int64 v265; // x11
  unsigned __int64 v266; // x11
  unsigned __int64 v267; // x10
  char *v268; // x13
  char *v269; // x14
  __int64 v270; // x16
  unsigned __int64 v271; // x14
  U32 *v273; // [xsp+8h] [xbp-108h]
  const BYTE *v274; // [xsp+10h] [xbp-100h]
  const BYTE *v275; // [xsp+40h] [xbp-D0h]
  const BYTE *v276; // [xsp+50h] [xbp-C0h]
  const BYTE *v277; // [xsp+60h] [xbp-B0h]
  const BYTE *v278; // [xsp+68h] [xbp-A8h]
  char *v279; // [xsp+70h] [xbp-A0h]
  U32 v280; // [xsp+78h] [xbp-98h]
  U32 v281; // [xsp+84h] [xbp-8Ch]
  U32 v282; // [xsp+84h] [xbp-8Ch]
  U32 v283; // [xsp+84h] [xbp-8Ch]
  const BYTE *v284; // [xsp+88h] [xbp-88h]
  const BYTE *v285; // [xsp+88h] [xbp-88h]
  const BYTE *v286; // [xsp+88h] [xbp-88h]
  unsigned int v287; // [xsp+90h] [xbp-80h]
  int v288; // [xsp+94h] [xbp-7Ch]
  _QWORD *v289; // [xsp+98h] [xbp-78h]
  char *v290; // [xsp+A0h] [xbp-70h]
  char *v291; // [xsp+A8h] [xbp-68h]

  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v7 = *rep;
  v8 = rep[1];
  v9 = (src + srcSize);
  v10 = src + srcSize - 8;
  v11 = &base[dictLimit];
  if ( &base[dictLimit] == src )
    v12 = src + 1;
  else
    v12 = src;
  if ( v12 >= v10 )
    goto LABEL_452;
  dictBase = ms->window.dictBase;
  lowLimit = ms->window.lowLimit;
  v291 = v9 - 3;
  v15 = (v9 - 16);
  v290 = v9 - 1;
  v16 = dictLimit - 1;
  v17 = v9 - 7;
  v18 = v11 + 8;
  v276 = &dictBase[dictLimit];
  v19 = 1 << ms->cParams.windowLog;
  v273 = rep;
  v274 = &dictBase[lowLimit];
  v275 = ms->window.base;
  v279 = src + srcSize - 8;
  v280 = ms->window.dictLimit;
  v277 = dictBase;
  v278 = &base[dictLimit];
  v287 = v19;
  v288 = dictLimit - 1;
  v289 = v11 + 8;
  while ( 2 )
  {
    loadedDictEnd = ms->loadedDictEnd;
    v21 = v12 - base + 1;
    v22 = v21 - v7;
    if ( v21 - lowLimit > v19 && loadedDictEnd == 0 )
      v24 = v21 - v19;
    else
      v24 = lowLimit;
    if ( v22 >= dictLimit )
      v25 = base;
    else
      v25 = dictBase;
    v26 = v12 + 1;
    if ( (v16 - v22) >= 3 && v22 > v24 && *v26 == *&v25[v22] )
    {
      v27 = &v25[v22 + 4];
      v28 = v12 + 5;
      if ( v22 >= dictLimit )
        v29 = v9;
      else
        v29 = v276;
      if ( &v28[v29 - v27] >= v9 )
        v30 = v9;
      else
        v30 = &v28[v29 - v27];
      if ( v30 - 7 <= v28 )
      {
        v107 = &v25[v22 + 4];
        v108 = (v12 + 5);
      }
      else
      {
        v31 = *v28 ^ *v27;
        if ( v31 )
        {
          v32 = __clz(__rbit64(v31)) >> 3;
          goto LABEL_83;
        }
        v107 = &v25[v22 + 12];
        v108 = (v12 + 13);
        while ( v108 < (v30 - 7) )
        {
          v144 = *v107;
          v107 += 8;
          v143 = v144;
          v145 = *v108;
          v108 += 4;
          v146 = v145 ^ v143;
          if ( v146 )
          {
            v32 = v108 + (__clz(__rbit64(v146)) >> 3) - 8 - v28;
            goto LABEL_83;
          }
        }
      }
      if ( v108 < (v30 - 3) && *v107 == *v108 )
      {
        v108 += 2;
        v107 += 4;
      }
      if ( v108 < (v30 - 1) && *v107 == *v108 )
      {
        ++v108;
        v107 += 2;
      }
      if ( v108 < v30 && *v107 == *v108 )
        v108 = (v108 + 1);
      v32 = v108 - v28;
LABEL_83:
      if ( &v27[v32] != v29 )
      {
LABEL_177:
        LODWORD(v149) = 0;
        v58 = v32 + 4;
        goto LABEL_353;
      }
      v109 = &v28[v32];
      if ( v17 <= &v28[v32] )
      {
        v147 = v11;
        v148 = &v28[v32];
      }
      else
      {
        v110 = *v109 ^ *v11;
        if ( v110 )
        {
          v111 = __clz(__rbit64(v110)) >> 3;
LABEL_176:
          v32 += v111;
          goto LABEL_177;
        }
        v268 = &v12[v32];
        while ( 1 )
        {
          v269 = &v268[v110];
          if ( &v268[v110 + 13] >= v17 )
            break;
          v270 = *(v18 + v110);
          v110 += 8LL;
          v271 = *(v269 + 13) ^ v270;
          if ( v271 )
          {
            v111 = &v12[v32 + 5 + (__clz(__rbit64(v271)) >> 3) + v110] - v109;
            goto LABEL_176;
          }
        }
        v147 = v18 + v110;
        v148 = &v12[v32 + 13 + v110];
      }
      if ( v148 < v291 && *v147 == *v148 )
      {
        v148 += 4;
        v147 += 4;
      }
      if ( v148 < v290 && *v147 == *v148 )
      {
        v148 += 2;
        v147 += 2;
      }
      if ( v148 < v9 && *v147 == *v148 )
        ++v148;
      v111 = v148 - v109;
      goto LABEL_176;
    }
    minMatch = ms->cParams.minMatch;
    if ( minMatch - 6 < 2 )
    {
      v35 = ms->window.base;
      v34 = ms->window.dictBase;
      chainLog = ms->cParams.chainLog;
      searchLog = ms->cParams.searchLog;
      chainTable = ms->chainTable;
      v39 = v12 - v35;
      v40 = 1 << ms->cParams.windowLog;
      nextToUpdate = ms->nextToUpdate;
      v42 = ms->window.dictLimit;
      hashTable = ms->hashTable;
      v44 = v12 - v35 - lowLimit > v40 && loadedDictEnd == 0;
      v45 = 1 << chainLog;
      if ( v44 )
        v46 = v39 - v40;
      else
        v46 = lowLimit;
      if ( v45 >= v39 )
        v47 = 1 << chainLog;
      else
        v47 = v12 - v35;
      v48 = 64 - ms->cParams.hashLog;
      if ( nextToUpdate < v39 )
      {
        v49 = ~(-1 << chainLog);
        do
        {
          v50 = (0xCF1BBCDCBF9B0000LL * *&v35[nextToUpdate]) >> v48;
          chainTable[nextToUpdate & v49] = hashTable[v50];
          hashTable[v50] = nextToUpdate++;
        }
        while ( v12 - v35 != nextToUpdate );
      }
      ms->nextToUpdate = v39;
      v51 = *v12;
      v52 = hashTable[(0xCF1BBCDCBF9B0000LL * *v12) >> v48];
      if ( v52 < v46 )
        goto LABEL_334;
      v281 = v39 + 2;
      v53 = 1 << searchLog;
      v54 = v45 - 1;
      v55 = &v34[v42];
      v56 = v47 - v45;
      v57 = v12 + 4;
      v58 = 3;
      v59 = 999999999;
      v284 = &v35[v42 + 8];
      while ( 1 )
      {
        v120 = v52;
        if ( v52 < v42 )
          break;
        v127 = &v35[v52];
        if ( v127[v58] != v12[v58] )
          goto LABEL_157;
        if ( v17 <= v12 )
        {
          v133 = v12;
        }
        else
        {
          v128 = *v127 ^ v51;
          if ( v128 )
          {
            v129 = __clz(__rbit64(v128)) >> 3;
            if ( v129 > v58 )
              goto LABEL_155;
            goto LABEL_157;
          }
          v133 = (v12 + 8);
          v127 = &v35[v120 + 8];
          while ( v133 < v17 )
          {
            v140 = *v127;
            v127 += 8;
            v139 = v140;
            v141 = *v133;
            v133 += 4;
            v142 = v141 ^ v139;
            if ( v142 )
            {
              v129 = v133 + (__clz(__rbit64(v142)) >> 3) - 8 - v12;
              if ( v129 > v58 )
                goto LABEL_155;
              goto LABEL_157;
            }
          }
        }
        if ( v133 < v291 && *v127 == *v133 )
        {
          v133 += 2;
          v127 += 4;
        }
        if ( v133 < v290 && *v127 == *v133 )
        {
          ++v133;
          v127 += 2;
        }
        if ( v133 < v9 && *v127 == *v133 )
          v133 = (v133 + 1);
        v129 = v133 - v12;
        if ( v129 > v58 )
        {
LABEL_155:
          v59 = v281 - v120;
          if ( &v12[v129] == v9 )
            goto LABEL_329;
          v58 = v129;
        }
LABEL_157:
        if ( v120 > v56 )
        {
          if ( --v53 )
          {
            v52 = chainTable[v120 & v54];
            if ( v52 >= v46 )
              continue;
          }
        }
        goto LABEL_330;
      }
      v121 = &v34[v52];
      if ( *v121 != v51 )
        goto LABEL_157;
      v122 = v121 + 4;
      v123 = &v12[v55 - v121];
      if ( v123 >= v9 )
        v124 = v9;
      else
        v124 = v123;
      if ( v124 - 7 <= v57 )
      {
        v130 = v122;
        v131 = (v12 + 4);
LABEL_107:
        if ( v131 < (v124 - 3) && *v130 == *v131 )
        {
          v131 += 2;
          v130 += 4;
        }
        if ( v131 < (v124 - 1) && *v130 == *v131 )
        {
          ++v131;
          v130 += 2;
        }
        if ( v131 < v124 && *v130 == *v131 )
          v131 = (v131 + 1);
        v126 = v131 - v57;
      }
      else
      {
        v125 = *v57 ^ *v122;
        if ( v125 )
        {
          v126 = __clz(__rbit64(v125)) >> 3;
        }
        else
        {
          v131 = (v12 + 12);
          v130 = &v34[v120 + 12];
          do
          {
            if ( v131 >= (v124 - 7) )
            {
              v18 = v289;
              goto LABEL_107;
            }
            v135 = *v130;
            v130 += 8;
            v134 = v135;
            v136 = *v131;
            v131 += 4;
            v137 = v136 ^ v134;
          }
          while ( !v137 );
          v138 = __clz(__rbit64(v137));
          v18 = v289;
          v126 = v131 + (v138 >> 3) - 8 - v57;
        }
      }
      if ( &v122[v126] != v55 )
      {
LABEL_154:
        v129 = v126 + 4;
        if ( v126 + 4 > v58 )
          goto LABEL_155;
        goto LABEL_157;
      }
      v132 = &v57[v126];
      if ( v17 <= &v57[v126] )
      {
        v118 = &v35[v42];
        v119 = &v57[v126];
      }
      else
      {
        v115 = *v132 ^ *&v35[v42];
        if ( v115 )
        {
          v117 = __clz(__rbit64(v115)) >> 3;
LABEL_153:
          v126 += v117;
          goto LABEL_154;
        }
        v112 = &v12[v126];
        while ( 1 )
        {
          v113 = &v112[v115];
          if ( &v112[v115 + 12] >= v17 )
            break;
          v114 = *&v284[v115];
          v115 += 8LL;
          v116 = *(v113 + 12) ^ v114;
          if ( v116 )
          {
            v117 = (__clz(__rbit64(v116)) >> 3) + v115;
            goto LABEL_153;
          }
        }
        v118 = &v284[v115];
        v119 = &v12[v126 + 12 + v115];
      }
      if ( v119 < v291 && *v118 == *v119 )
      {
        v119 += 4;
        v118 += 4;
      }
      if ( v119 < v290 && *v118 == *v119 )
      {
        v119 += 2;
        v118 += 2;
      }
      if ( v119 < v9 && *v118 == *v119 )
        ++v119;
      v117 = v119 - v132;
      goto LABEL_153;
    }
    if ( minMatch == 5 )
    {
      v61 = ms->window.base;
      v60 = ms->window.dictBase;
      v62 = ms->cParams.chainLog;
      v63 = ms->cParams.searchLog;
      v64 = ms->chainTable;
      v65 = v12 - v61;
      v66 = 1 << ms->cParams.windowLog;
      v67 = ms->nextToUpdate;
      v68 = ms->window.dictLimit;
      v69 = ms->hashTable;
      v70 = v12 - v61 - lowLimit > v66 && loadedDictEnd == 0;
      v71 = 1 << v62;
      if ( v70 )
        v72 = v65 - v66;
      else
        v72 = lowLimit;
      if ( v71 >= v65 )
        v73 = 1 << v62;
      else
        v73 = v12 - v61;
      v74 = 64 - ms->cParams.hashLog;
      if ( v67 < v65 )
      {
        v75 = ~(-1 << v62);
        do
        {
          v76 = (0xCF1BBCDCBB000000LL * *&v61[v67]) >> v74;
          v64[v67 & v75] = v69[v76];
          v69[v76] = v67++;
        }
        while ( v12 - v61 != v67 );
      }
      ms->nextToUpdate = v65;
      v77 = *v12;
      v78 = v69[(0xCF1BBCDCBB000000LL * *v12) >> v74];
      if ( v78 < v72 )
        goto LABEL_334;
      v282 = v65 + 2;
      v79 = 1 << v63;
      v80 = v71 - 1;
      v81 = &v60[v68];
      v82 = v73 - v71;
      v83 = v12 + 4;
      v58 = 3;
      v59 = 999999999;
      v285 = &v61[v68 + 8];
      while ( 1 )
      {
        v188 = v78;
        if ( v78 < v68 )
          break;
        v195 = &v61[v78];
        if ( v195[v58] != v12[v58] )
          goto LABEL_325;
        if ( v17 <= v12 )
        {
          v200 = v12;
        }
        else
        {
          v196 = *v195 ^ v77;
          if ( v196 )
          {
            v129 = __clz(__rbit64(v196)) >> 3;
            if ( v129 > v58 )
              goto LABEL_323;
            goto LABEL_325;
          }
          v200 = (v12 + 8);
          v195 = &v61[v188 + 8];
          while ( v200 < v17 )
          {
            v206 = *v195;
            v195 += 8;
            v205 = v206;
            v207 = *v200;
            v200 += 4;
            v208 = v207 ^ v205;
            if ( v208 )
            {
              v129 = v200 + (__clz(__rbit64(v208)) >> 3) - 8 - v12;
              if ( v129 > v58 )
                goto LABEL_323;
              goto LABEL_325;
            }
          }
        }
        if ( v200 < v291 && *v195 == *v200 )
        {
          v200 += 2;
          v195 += 4;
        }
        if ( v200 < v290 && *v195 == *v200 )
        {
          ++v200;
          v195 += 2;
        }
        v81 = &v60[v68];
        if ( v200 < v9 && *v195 == *v200 )
          v200 = (v200 + 1);
        v129 = v200 - v12;
        if ( v129 > v58 )
        {
LABEL_323:
          v59 = v282 - v188;
          if ( &v12[v129] == v9 )
            goto LABEL_329;
          v58 = v129;
        }
LABEL_325:
        if ( v188 > v82 )
        {
          if ( --v79 )
          {
            v78 = v64[v188 & v80];
            if ( v78 >= v72 )
              continue;
          }
        }
        goto LABEL_330;
      }
      v189 = &v60[v78];
      if ( *v189 != v77 )
        goto LABEL_325;
      v190 = v189 + 4;
      v191 = &v12[v81 - v189];
      if ( v191 >= v9 )
        v192 = v9;
      else
        v192 = v191;
      if ( v192 - 7 <= v83 )
      {
        v197 = v190;
        v198 = (v12 + 4);
      }
      else
      {
        v193 = *v83 ^ *v190;
        if ( v193 )
        {
          v194 = __clz(__rbit64(v193)) >> 3;
          goto LABEL_283;
        }
        v198 = (v12 + 12);
        v197 = &v60[v188 + 12];
        while ( v198 < (v192 - 7) )
        {
          v202 = *v197;
          v197 += 8;
          v201 = v202;
          v203 = *v198;
          v198 += 4;
          v204 = v203 ^ v201;
          v18 = v289;
          if ( v204 )
          {
            v194 = v198 + (__clz(__rbit64(v204)) >> 3) - 8 - v83;
            goto LABEL_283;
          }
        }
      }
      if ( v198 < (v192 - 3) && *v197 == *v198 )
      {
        v198 += 2;
        v197 += 4;
      }
      if ( v198 < (v192 - 1) && *v197 == *v198 )
      {
        ++v198;
        v197 += 2;
      }
      if ( v198 < v192 && *v197 == *v198 )
        v198 = (v198 + 1);
      v194 = v198 - v83;
LABEL_283:
      if ( &v190[v194] != v81 )
        goto LABEL_322;
      v199 = &v83[v194];
      if ( v17 <= &v83[v194] )
      {
        v186 = &v61[v68];
        v187 = &v83[v194];
      }
      else
      {
        v183 = *v199 ^ *&v61[v68];
        if ( v183 )
        {
          v81 = &v60[v68];
          v185 = __clz(__rbit64(v183)) >> 3;
LABEL_321:
          v194 += v185;
LABEL_322:
          v129 = v194 + 4;
          if ( v194 + 4 > v58 )
            goto LABEL_323;
          goto LABEL_325;
        }
        v81 = &v60[v68];
        v180 = &v12[v194];
        while ( 1 )
        {
          v181 = &v180[v183];
          if ( &v180[v183 + 12] >= v17 )
            break;
          v182 = *&v285[v183];
          v183 += 8LL;
          v184 = *(v181 + 12) ^ v182;
          if ( v184 )
          {
            v185 = (__clz(__rbit64(v184)) >> 3) + v183;
            goto LABEL_321;
          }
        }
        v186 = &v285[v183];
        v187 = &v12[v194 + 12 + v183];
      }
      if ( v187 < v291 && *v186 == *v187 )
      {
        v187 += 4;
        v186 += 4;
      }
      if ( v187 >= v290 )
      {
        v81 = &v60[v68];
      }
      else
      {
        v81 = &v60[v68];
        if ( *v186 == *v187 )
        {
          v187 += 2;
          v186 += 2;
          if ( v187 >= v9 )
            goto LABEL_320;
          goto LABEL_318;
        }
      }
      if ( v187 >= v9 )
      {
LABEL_320:
        v185 = v187 - v199;
        goto LABEL_321;
      }
LABEL_318:
      if ( *v186 == *v187 )
        ++v187;
      goto LABEL_320;
    }
    v85 = ms->window.base;
    v84 = ms->window.dictBase;
    v86 = ms->cParams.chainLog;
    v87 = ms->cParams.searchLog;
    v88 = ms->chainTable;
    v89 = v12 - v85;
    v90 = 1 << ms->cParams.windowLog;
    v91 = ms->nextToUpdate;
    v92 = ms->window.dictLimit;
    v93 = ms->hashTable;
    v94 = v12 - v85 - lowLimit > v90 && loadedDictEnd == 0;
    v95 = 1 << v86;
    if ( v94 )
      v96 = v89 - v90;
    else
      v96 = lowLimit;
    v97 = 32 - ms->cParams.hashLog;
    if ( v95 >= v89 )
      v98 = 1 << v86;
    else
      v98 = v12 - v85;
    if ( v91 < v89 )
    {
      v99 = ~(-1 << v86);
      do
      {
        v100 = (-1640531535 * *&v85[v91]) >> v97;
        v88[v91 & v99] = v93[v100];
        v93[v100] = v91++;
      }
      while ( v12 - v85 != v91 );
    }
    ms->nextToUpdate = v89;
    v101 = v93[(-1640531535 * *v12) >> v97];
    if ( v101 < v96 )
      goto LABEL_334;
    v283 = v89 + 2;
    v102 = 1 << v87;
    v103 = v95 - 1;
    v104 = &v84[v92];
    v105 = v98 - v95;
    v106 = v12 + 4;
    v58 = 3;
    v59 = 999999999;
    v286 = &v85[v92 + 8];
    while ( 1 )
    {
      v158 = v101;
      if ( v101 < v92 )
        break;
      v165 = &v85[v101];
      if ( v165[v58] != v12[v58] )
        goto LABEL_250;
      if ( v17 <= v12 )
      {
        v170 = v12;
        goto LABEL_213;
      }
      v166 = *v12 ^ *v165;
      if ( !v166 )
      {
        v170 = (v12 + 8);
        v165 = &v85[v158 + 8];
        while ( v170 < v17 )
        {
          v177 = *v165;
          v165 += 8;
          v176 = v177;
          v178 = *v170;
          v170 += 4;
          v179 = v178 ^ v176;
          if ( v179 )
          {
            v129 = v170 + (__clz(__rbit64(v179)) >> 3) - 8 - v12;
            if ( v129 > v58 )
              goto LABEL_248;
            goto LABEL_250;
          }
        }
LABEL_213:
        if ( v170 < v291 && *v165 == *v170 )
        {
          v170 += 2;
          v165 += 4;
        }
        if ( v170 < v290 && *v165 == *v170 )
        {
          ++v170;
          v165 += 2;
        }
        v104 = &v84[v92];
        if ( v170 < v9 && *v165 == *v170 )
          v170 = (v170 + 1);
        v129 = v170 - v12;
        if ( v129 <= v58 )
          goto LABEL_250;
        goto LABEL_248;
      }
      v129 = __clz(__rbit64(v166)) >> 3;
      if ( v129 > v58 )
        goto LABEL_248;
LABEL_250:
      if ( v158 > v105 )
      {
        if ( --v102 )
        {
          v101 = v88[v158 & v103];
          if ( v101 >= v96 )
            continue;
        }
      }
      goto LABEL_330;
    }
    v159 = &v84[v101];
    if ( *v159 != *v12 )
      goto LABEL_250;
    v160 = v159 + 4;
    v161 = &v12[v104 - v159];
    if ( v161 >= v9 )
      v162 = v9;
    else
      v162 = v161;
    if ( v162 - 7 <= v106 )
    {
      v167 = v160;
      v168 = (v12 + 4);
LABEL_198:
      if ( v168 < (v162 - 3) && *v167 == *v168 )
      {
        v168 += 2;
        v167 += 4;
      }
      if ( v168 < (v162 - 1) && *v167 == *v168 )
      {
        ++v168;
        v167 += 2;
      }
      if ( v168 < v162 && *v167 == *v168 )
        v168 = (v168 + 1);
      v164 = v168 - v106;
    }
    else
    {
      v163 = *v106 ^ *v160;
      if ( v163 )
      {
        v164 = __clz(__rbit64(v163)) >> 3;
      }
      else
      {
        v167 = &v84[v158 + 12];
        v168 = (v12 + 12);
        do
        {
          if ( v168 >= (v162 - 7) )
          {
            v18 = v289;
            goto LABEL_198;
          }
          v172 = *v167;
          v167 += 8;
          v171 = v172;
          v173 = *v168;
          v168 += 4;
          v174 = v173 ^ v171;
        }
        while ( !v174 );
        v175 = __clz(__rbit64(v174));
        v18 = v289;
        v164 = v168 + (v175 >> 3) - 8 - v106;
      }
    }
    if ( &v160[v164] == v104 )
    {
      v169 = &v106[v164];
      if ( v17 <= &v106[v164] )
      {
        v156 = &v85[v92];
        v157 = &v106[v164];
      }
      else
      {
        v153 = *v169 ^ *&v85[v92];
        if ( v153 )
        {
          v104 = &v84[v92];
          v155 = __clz(__rbit64(v153)) >> 3;
LABEL_246:
          v164 += v155;
          goto LABEL_247;
        }
        v104 = &v84[v92];
        v150 = &v12[v164];
        while ( 1 )
        {
          v151 = &v150[v153];
          if ( &v150[v153 + 12] >= v17 )
            break;
          v152 = *&v286[v153];
          v153 += 8LL;
          v154 = *(v151 + 12) ^ v152;
          if ( v154 )
          {
            v155 = (__clz(__rbit64(v154)) >> 3) + v153;
            goto LABEL_246;
          }
        }
        v156 = &v286[v153];
        v157 = &v12[v164 + 12 + v153];
      }
      if ( v157 < v291 && *v156 == *v157 )
      {
        v157 += 4;
        v156 += 4;
      }
      if ( v157 >= v290 )
      {
        v104 = &v84[v92];
      }
      else
      {
        v104 = &v84[v92];
        if ( *v156 == *v157 )
        {
          v157 += 2;
          v156 += 2;
          if ( v157 >= v9 )
            goto LABEL_245;
          goto LABEL_243;
        }
      }
      if ( v157 >= v9 )
      {
LABEL_245:
        v155 = v157 - v169;
        goto LABEL_246;
      }
LABEL_243:
      if ( *v156 == *v157 )
        ++v157;
      goto LABEL_245;
    }
LABEL_247:
    v129 = v164 + 4;
    if ( v164 + 4 <= v58 )
      goto LABEL_250;
LABEL_248:
    v59 = v283 - v158;
    if ( &v12[v129] != v9 )
    {
      v58 = v129;
      goto LABEL_250;
    }
LABEL_329:
    v58 = v129;
LABEL_330:
    base = v275;
    if ( v58 )
    {
      v26 = v12;
      v149 = v59;
    }
    else
    {
      v149 = 0;
    }
    if ( v58 <= 3 )
    {
LABEL_334:
      v10 = v279;
      LODWORD(dictLimit) = v280;
      dictBase = v277;
      v11 = v278;
      v19 = v287;
      v16 = v288;
      v15 = (v9 - 16);
      v12 += ((v12 - src) >> 8) + 1;
      if ( v12 >= v279 )
        goto LABEL_451;
LABEL_6:
      LODWORD(lowLimit) = ms->window.lowLimit;
      continue;
    }
    break;
  }
  if ( v149 )
  {
    v10 = v279;
    LODWORD(dictLimit) = v280;
    v209 = v26 + 2 - (v275 + v149);
    dictBase = v277;
    v11 = v278;
    v15 = (v9 - 16);
    if ( v280 <= v209 )
      v210 = v275;
    else
      v210 = v277;
    if ( v280 <= v209 )
      v211 = v278;
    else
      v211 = v274;
    if ( v26 > src && &v210[(v26 + 2 - (v275 + v149))] > v211 )
    {
      v212 = v26 - 1;
      v213 = &v210[(v26 + 2 - (v275 + v149)) - 1];
      while ( *v212 == *v213 )
      {
        ++v58;
        v214 = (v212 - 1);
        if ( v212 > src )
        {
          v215 = v213-- > v211;
          --v212;
          if ( v215 )
            continue;
        }
        v26 = (v214 + 1);
        goto LABEL_352;
      }
      v26 = v212 + 1;
    }
LABEL_352:
    v8 = v7;
    v7 = v149 - 2;
  }
  else
  {
    v10 = v279;
    LODWORD(dictLimit) = v280;
    dictBase = v277;
    v11 = v278;
    v15 = (v9 - 16);
  }
LABEL_353:
  lit = seqStore->lit;
  v217 = v26 - src;
  v218 = v58 - 3;
  if ( v26 <= v15 )
  {
    v16 = v288;
    *lit = *src;
    v223 = seqStore->lit;
    if ( v217 > 0x10 )
    {
      v224 = v223 + 16;
      v225 = &v223[v217];
      v226 = (src + 16);
      do
      {
        v227 = *v226++;
        *v224 = v227;
        v224 += 16;
      }
      while ( v224 < v225 );
      goto LABEL_373;
    }
    seqStore->lit = &v223[v217];
  }
  else
  {
    v16 = v288;
    if ( v15 >= src )
    {
      v219 = &lit[v15 - src];
      do
      {
        v220 = *src;
        src = src + 16;
        *lit = v220;
        lit += 16;
      }
      while ( lit < v219 );
      src = v15;
      lit = v219;
    }
    if ( src < v26 )
    {
      v221 = v26 - src;
      if ( (v26 - src) < 0x20 )
      {
        v222 = lit;
        goto LABEL_372;
      }
      if ( lit < v26 && src < &v26[lit - src] )
      {
        v222 = lit;
        goto LABEL_372;
      }
      v228 = (src + 16);
      v222 = &lit[v221 & 0xFFFFFFFFFFFFFFE0LL];
      src = src + (v221 & 0xFFFFFFFFFFFFFFE0LL);
      v229 = lit + 16;
      v230 = v221 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v231 = *(v228 - 1);
        v232 = *v228;
        v228 += 2;
        v230 -= 32LL;
        *(v229 - 1) = v231;
        *v229 = v232;
        v229 += 2;
      }
      while ( v230 );
      if ( (v221 & 0xFFFFFFFFFFFFFFE0LL) != v221 )
      {
        do
        {
LABEL_372:
          v233 = *src;
          src = src + 1;
          *v222++ = v233;
        }
        while ( src < v26 );
      }
    }
LABEL_373:
    seqStore->lit += v217;
    if ( v217 >= 0x10000 )
    {
      v234 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 1;
      seqStore->longLengthPos = v234;
    }
  }
  sequences = seqStore->sequences;
  sequences->litLength = v217;
  sequences->offset = v149 + 1;
  if ( v218 >= 0x10000 )
  {
    v236 = (sequences - seqStore->sequencesStart) >> 3;
    seqStore->longLengthID = 2;
    seqStore->longLengthPos = v236;
  }
  src = &v26[v58];
  v237 = sequences + 1;
  sequences->matchLength = v218;
  seqStore->sequences = sequences + 1;
  if ( &v26[v58] <= v10 )
  {
    v19 = v287;
    v238 = v7;
    v239 = v8;
    while ( 1 )
    {
      v248 = ms->window.lowLimit;
      v7 = v239;
      v249 = src - base - v239;
      if ( src - base - v248 > v287 && ms->loadedDictEnd == 0 )
        v248 = src - base - v287;
      if ( v249 >= dictLimit )
        v251 = base;
      else
        v251 = dictBase;
      v239 = v238;
      if ( (v16 - v249) < 3 || v249 <= v248 || (v252 = &v251[v249], *src != *&v251[v249]) )
      {
        v8 = v7;
        v7 = v238;
        goto LABEL_444;
      }
      if ( v249 >= dictLimit )
        v253 = v9;
      else
        v253 = v276;
      v254 = v252 + 4;
      v255 = src + 4;
      if ( src + v253 - v252 >= v9 )
        v256 = v9;
      else
        v256 = (src + v253 - v252);
      if ( v256 - 7 <= v255 )
      {
        v259 = v252 + 4;
        v260 = src + 4;
      }
      else
      {
        v257 = *v255 ^ *v254;
        if ( v257 )
        {
          v258 = __clz(__rbit64(v257)) >> 3;
          goto LABEL_416;
        }
        v259 = &v251[v249 + 12];
        v260 = src + 12;
        while ( v260 < v256 - 7 )
        {
          v263 = *v259;
          v259 += 8;
          v262 = v263;
          v264 = *v260;
          v260 += 8;
          v265 = v264 ^ v262;
          if ( v264 != v262 )
          {
            v258 = &v260[(__clz(__rbit64(v265)) >> 3) - 8] - v255;
            goto LABEL_416;
          }
        }
      }
      if ( v260 < v256 - 3 && *v259 == *v260 )
      {
        v260 += 4;
        v259 += 4;
      }
      if ( v260 < v256 - 1 && *v259 == *v260 )
      {
        v260 += 2;
        v259 += 2;
      }
      if ( v260 < v256 && *v259 == *v260 )
        ++v260;
      v258 = v260 - v255;
LABEL_416:
      if ( v254 + v258 == v253 )
      {
        v261 = &v255[v258];
        if ( v17 <= &v255[v258] )
        {
          v246 = v11;
          v247 = &v255[v258];
        }
        else
        {
          v243 = *v261 ^ *v11;
          if ( v243 )
          {
            v245 = __clz(__rbit64(v243)) >> 3;
LABEL_435:
            v258 += v245;
            goto LABEL_436;
          }
          v240 = src + v258;
          while ( 1 )
          {
            v241 = &v240[v243];
            if ( &v240[v243 + 12] >= v17 )
              break;
            v242 = *(v18 + v243);
            v243 += 8LL;
            v244 = *(v241 + 12) ^ v242;
            if ( v244 )
            {
              v245 = src + v258 + (__clz(__rbit64(v244)) >> 3) + v243 + 4 - v261;
              goto LABEL_435;
            }
          }
          v246 = v18 + v243;
          v247 = src + v258 + v243 + 12;
        }
        if ( v247 < v291 && *v246 == *v247 )
        {
          v247 += 4;
          v246 += 4;
        }
        if ( v247 < v290 && *v246 == *v247 )
        {
          v247 += 2;
          v246 += 2;
        }
        if ( v247 < v9 && *v246 == *v247 )
          ++v247;
        v245 = v247 - v261;
        goto LABEL_435;
      }
LABEL_436:
      v266 = v258 + 1;
      if ( src <= v15 )
      {
        *seqStore->lit = *src;
        v237 = seqStore->sequences;
      }
      v237->litLength = 0;
      v237->offset = 1;
      if ( v266 >= 0x10000 )
      {
        v267 = (v237 - seqStore->sequencesStart) >> 3;
        seqStore->longLengthID = 2;
        seqStore->longLengthPos = v267;
      }
      src = src + v258 + 4;
      v237->matchLength = v266;
      ++v237;
      v238 = v7;
      v8 = v239;
      v12 = src;
      seqStore->sequences = v237;
      if ( src > v10 )
      {
        if ( src < v10 )
          goto LABEL_6;
        goto LABEL_451;
      }
    }
  }
  v19 = v287;
LABEL_444:
  v12 = src;
  if ( src < v10 )
    goto LABEL_6;
LABEL_451:
  rep = v273;
LABEL_452:
  *rep = v7;
  rep[1] = v8;
  return v9 - src;
}
