//
// Group: ZSTD_DUBT_findBestMatch
// Total functions: 1
//

//----- (0000000000B48DE8) ----------------------------------------------------
size_t __fastcall _ZSTD_DUBT_findBestMatch(
        ZSTD_matchState_t *ms,
        const BYTE *const ip,
        const BYTE *const iend,
        size_t *offsetPtr,
        const U32 mls,
        const ZSTD_dictMode_e dictMode)
{
  U32 *hashTable; // x2
  unsigned int hashLog; // w8
  __int64 v8; // x9
  unsigned int v9; // w10
  unsigned __int64 v10; // x17
  const BYTE *base; // x9
  unsigned int v12; // w16
  unsigned int v13; // w13
  bool v14; // cc
  int v15; // w14
  U32 lowLimit; // w13
  unsigned int v17; // w3
  int v19; // w11
  U32 v20; // w8
  U32 v21; // w12
  unsigned int searchLog; // w11
  U32 *chainTable; // x7
  U32 v24; // w6
  int v25; // w14
  U32 v26; // w10
  U32 *v27; // x15
  unsigned int v28; // w21
  unsigned int v29; // w20
  __int64 v30; // x11
  U32 v31; // w12
  U32 *v32; // x8
  const BYTE *dictBase; // x22
  unsigned int v34; // w10
  int v35; // w13
  U32 *v36; // x26
  unsigned __int64 dictLimit; // x27
  U32 v38; // w15
  U32 *v39; // x25
  const BYTE *v40; // x11
  const BYTE *v41; // x28
  unsigned int v42; // w8
  const BYTE *v43; // x12
  U32 v44; // w29
  __int64 v45; // x4
  const BYTE *v46; // x23
  const BYTE *v47; // x8
  int v48; // w30
  unsigned __int64 v49; // x3
  const BYTE *v50; // x14
  const BYTE *v51; // x24
  unsigned int v52; // w19
  const BYTE *v53; // x1
  const BYTE *v54; // x12
  unsigned __int64 v55; // x10
  const BYTE *v56; // x2
  const BYTE *v57; // x0
  const BYTE *v58; // x9
  char *v59; // x22
  const BYTE *v60; // x13
  unsigned __int64 v61; // x10
  unsigned __int64 v62; // x13
  const BYTE *v63; // x13
  const BYTE *v64; // x0
  const BYTE *v65; // x2
  unsigned __int64 v66; // x10
  const BYTE *v67; // x16
  const BYTE *v68; // x17
  __int64 v69; // x17
  const BYTE *v70; // x12
  const BYTE *v71; // x16
  const BYTE *v72; // x10
  __int64 v73; // x2
  unsigned __int64 v74; // x10
  const BYTE *v75; // x16
  const BYTE *v76; // x7
  const BYTE *v77; // x0
  unsigned __int64 v78; // x10
  unsigned __int64 v79; // x12
  const BYTE *v80; // x4
  const BYTE *v81; // x5
  const BYTE *v82; // x12
  const BYTE *v83; // x7
  const BYTE *v84; // x10
  __int64 v85; // x14
  unsigned __int64 v86; // x10
  const BYTE *v87; // x10
  const BYTE *v88; // x22
  const BYTE *v89; // x7
  unsigned __int64 v90; // x10
  __int64 v91; // x16
  const BYTE *v92; // x12
  const BYTE *v93; // x10
  __int64 v94; // x14
  unsigned __int64 v95; // x10
  unsigned __int64 v96; // x12
  unsigned __int64 v97; // x10
  unsigned int v98; // w12
  U32 *v99; // x13
  __int64 v100; // x10
  U32 v101; // w11
  unsigned __int64 v102; // x19
  U32 *v103; // x6
  ZSTD_matchState_t *v104; // x5
  U32 *v105; // x7
  unsigned int v106; // w17
  int v107; // w30
  size_t v108; // x8
  const BYTE *v109; // x20
  const BYTE *v110; // x12
  const BYTE *v111; // x9
  unsigned __int64 v112; // x23
  unsigned __int64 v113; // x25
  const BYTE *v114; // x4
  const BYTE *v115; // x21
  unsigned int v116; // w22
  const BYTE *v117; // x24
  const BYTE *v118; // x27
  const BYTE *v119; // x26
  _QWORD *v120; // x28
  int v121; // w29
  unsigned __int64 v122; // x10
  const BYTE *v123; // x15
  const BYTE *v124; // x13
  const BYTE *v125; // x1
  const BYTE *v126; // x0
  unsigned __int64 v127; // x12
  const BYTE *v128; // x9
  unsigned __int64 v129; // x13
  const BYTE *v130; // x13
  const BYTE *v131; // x0
  unsigned __int64 v132; // x12
  unsigned __int64 v133; // x12
  const BYTE *v134; // x16
  const BYTE *v135; // x2
  const BYTE *v136; // x0
  unsigned __int64 v137; // x12
  unsigned __int64 v138; // x12
  const BYTE *v139; // x14
  const BYTE *v140; // x2
  unsigned __int64 v141; // x3
  const BYTE *v142; // x12
  const BYTE *v143; // x5
  __int64 v144; // x30
  unsigned __int64 v145; // x5
  unsigned __int64 v146; // x12
  unsigned __int64 v147; // x16
  const BYTE *v148; // x12
  const BYTE *v149; // x14
  const BYTE *v150; // x0
  __int64 v151; // x1
  unsigned __int64 v152; // x0
  const BYTE *v153; // x2
  const BYTE *v154; // x1
  unsigned __int64 v155; // x10
  const BYTE *v156; // x12
  unsigned __int64 v157; // x12
  unsigned __int64 v158; // x16
  const BYTE *v159; // x12
  const BYTE *v160; // x1
  __int64 v161; // x2
  unsigned __int64 v162; // x1
  unsigned __int64 v163; // x12
  unsigned __int64 v164; // x1
  unsigned __int64 v165; // x12
  U32 *v166; // x13
  const ZSTD_matchState_t *dictMatchState; // x15
  unsigned int v168; // w10
  const BYTE *v169; // x20
  int v170; // w7
  const BYTE *v171; // x9
  __int64 v172; // x11
  unsigned int v173; // w12
  unsigned __int64 v174; // x14
  const BYTE *nextSrc; // x10
  const BYTE *v176; // x11
  U32 v177; // w12
  U32 v178; // w24
  const BYTE *v179; // x0
  unsigned int v180; // w13
  U32 v181; // w14
  U32 *v182; // x15
  size_t v183; // x23
  const BYTE *v184; // x1
  const BYTE *v185; // x2
  U32 v186; // w21
  size_t v187; // x16
  unsigned __int64 v188; // x3
  int v189; // w5
  const BYTE *v190; // x9
  _QWORD *v191; // x22
  const BYTE *v192; // x4
  bool v193; // cf
  U32 *v194; // x2
  size_t v195; // x0
  const BYTE *v196; // x19
  const BYTE *v197; // x29
  size_t v198; // x4
  unsigned __int64 v199; // x19
  const BYTE *v200; // x4
  const BYTE *v201; // x6
  __int64 v202; // x7
  unsigned __int64 v203; // x6
  unsigned __int64 v204; // x4
  size_t v205; // x6
  unsigned __int64 v206; // x0
  size_t v207; // x4
  const BYTE *v208; // x29
  const BYTE *v209; // x28
  size_t v210; // x26
  const BYTE *v211; // x2
  const BYTE *v212; // x28
  char *v213; // x0
  const BYTE *v214; // x27
  unsigned __int64 v215; // x4
  unsigned __int64 v216; // x27
  const BYTE *v217; // x0
  unsigned __int64 v218; // x4
  size_t v219; // x6
  const BYTE *v220; // x29
  __int64 v221; // x4
  const BYTE *v222; // x7
  __int64 v223; // x20
  unsigned __int64 v224; // x7
  int v226; // [xsp+Ch] [xbp-114h]
  unsigned __int64 v227; // [xsp+10h] [xbp-110h]
  U32 *v228; // [xsp+18h] [xbp-108h]
  U32 v229; // [xsp+20h] [xbp-100h]
  int v230; // [xsp+2Ch] [xbp-F4h]
  const BYTE *v231; // [xsp+30h] [xbp-F0h]
  __int64 v232; // [xsp+38h] [xbp-E8h]
  unsigned __int64 v233; // [xsp+38h] [xbp-E8h]
  const BYTE *v234; // [xsp+40h] [xbp-E0h]
  U32 v235; // [xsp+48h] [xbp-D8h]
  U32 v236; // [xsp+4Ch] [xbp-D4h]
  const BYTE *v238; // [xsp+60h] [xbp-C0h]
  U32 *v239; // [xsp+68h] [xbp-B8h]
  const BYTE *v240; // [xsp+68h] [xbp-B8h]
  ZSTD_matchState_t *v241; // [xsp+70h] [xbp-B0h]
  unsigned int v242; // [xsp+7Ch] [xbp-A4h]
  U32 *v244; // [xsp+88h] [xbp-98h]
  ZSTD_dictMode_e v245; // [xsp+90h] [xbp-90h]
  const BYTE *v246; // [xsp+98h] [xbp-88h]
  const BYTE *v247; // [xsp+A0h] [xbp-80h]
  const BYTE *v248; // [xsp+A0h] [xbp-80h]
  int v249; // [xsp+A0h] [xbp-80h]
  const BYTE *v251; // [xsp+B0h] [xbp-70h]
  unsigned int v252; // [xsp+B0h] [xbp-70h]
  const BYTE *v253; // [xsp+B0h] [xbp-70h]
  _BYTE v254[4]; // [xsp+B8h] [xbp-68h] BYREF
  _BYTE v255[4]; // [xsp+BCh] [xbp-64h] BYREF

  hashTable = ms->hashTable;
  hashLog = ms->cParams.hashLog;
  v229 = mls - 5;
  switch ( mls )
  {
    case 5u:
      v8 = *ip;
      v9 = -1157627904;
      goto LABEL_7;
    case 6u:
      v8 = *ip;
      v9 = -1080360960;
      goto LABEL_7;
    case 7u:
      v8 = *ip;
      v9 = -1079680256;
      goto LABEL_7;
    case 8u:
      v8 = *ip;
      v9 = -1213897629;
LABEL_7:
      v10 = (v8 * (v9 | 0xCF1BBCDC00000000LL)) >> -hashLog;
      break;
    default:
      v10 = (-1640531535 * *ip) >> -hashLog;
      break;
  }
  base = ms->window.base;
  v12 = ip - base;
  v13 = 1 << ms->cParams.windowLog;
  v14 = ip - base - ms->window.lowLimit > v13;
  v15 = -1 << (ms->cParams.chainLog - 1);
  lowLimit = ip - base - v13;
  v17 = ~v15;
  if ( !v14 || ms->loadedDictEnd != 0 )
    lowLimit = ms->window.lowLimit;
  if ( v12 <= v17 )
    v19 = ~v15;
  else
    v19 = ip - base;
  v20 = hashTable[v10];
  v21 = v19 + v15 + 1;
  searchLog = ms->cParams.searchLog;
  chainTable = ms->chainTable;
  if ( v21 <= lowLimit )
    v24 = lowLimit;
  else
    v24 = v21;
  v25 = 1 << searchLog;
  v235 = v21;
  v236 = lowLimit;
  v241 = ms;
  v245 = dictMode;
  v244 = ms->chainTable;
  v242 = v17;
  v246 = ms->window.base;
  v230 = ip - base;
  if ( v20 > v24 )
  {
    v26 = 0;
    v27 = chainTable + 1;
    v28 = 1 << searchLog;
    while ( 1 )
    {
      v29 = v20;
      v30 = 2 * (v20 & v17);
      v31 = v27[v30];
      v32 = &chainTable[v30];
      if ( v28 < 2 || v31 != 1 )
        break;
      v27[v30] = v26;
      v20 = *v32;
      --v28;
      v26 = v29;
      if ( v20 <= v24 )
        goto LABEL_28;
    }
    if ( v31 == 1 )
      *v32 = 0;
    v29 = v26;
    if ( v26 )
    {
LABEL_28:
      v227 = v10;
      v228 = hashTable;
      dictBase = ms->window.dictBase;
      v234 = base + 8;
      v226 = v25;
      v231 = dictBase + 7;
      v239 = chainTable + 1;
      while ( 1 )
      {
        v34 = v29;
        v29 = v27[2 * (v29 & v17)];
        v35 = -1 << (ms->cParams.chainLog - 1);
        v36 = &chainTable[2 * (v34 & ~v35)];
        dictLimit = ms->window.dictLimit;
        v39 = v36 + 1;
        v38 = *v36;
        v40 = &dictBase[dictLimit];
        v41 = dictLimit > v34 ? &dictBase[dictLimit] : iend;
        v42 = 1 << ms->cParams.windowLog;
        v43 = dictLimit > v34 ? dictBase : base;
        v44 = v34 - ms->window.lowLimit <= v42 ? ms->window.lowLimit : v34 - v42;
        if ( v28 && v38 > v44 )
          break;
LABEL_135:
        *v39 = 0;
        *v36 = 0;
        v27 = v239;
        ms = v241;
        v17 = v242;
        ++v28;
        if ( !v29 )
        {
          v12 = v230;
          lowLimit = v236;
          v10 = v227;
          hashTable = v228;
          v25 = v226;
          goto LABEL_138;
        }
      }
      v45 = v34;
      v238 = &base[dictLimit];
      v251 = v41 - 1;
      v46 = 0;
      v47 = 0;
      v48 = ~v35;
      v49 = (v41 - 7);
      v50 = v41 - 3;
      v247 = &v234[dictLimit];
      v51 = &v43[v34];
      v52 = v28;
      while ( 1 )
      {
        if ( v46 >= v47 )
          v53 = v47;
        else
          v53 = v46;
        v54 = base;
        if ( dictMode == ZSTD_extDict )
        {
          v55 = &v53[v38];
          if ( dictLimit <= v45 && v55 < dictLimit )
          {
            v56 = &dictBase[v38];
            v57 = &v53[v56];
            v58 = dictBase;
            v59 = &v53[v51];
            if ( &v51[v40 - v56] >= v41 )
              v60 = v41;
            else
              v60 = &v51[v40 - v56];
            if ( v60 - 7 <= v59 )
            {
              v75 = &v53[v56];
              v76 = &v53[v51];
            }
            else
            {
              v61 = *v59 ^ *v57;
              if ( v61 )
              {
                v62 = __clz(__rbit64(v61)) >> 3;
                goto LABEL_77;
              }
              v232 = v45;
              v80 = v50;
              v81 = v53 + 1;
              v82 = &v231[v38];
              v83 = v51;
              while ( 1 )
              {
                v84 = &v81[v83];
                if ( &v81[v83 + 7] >= v60 - 7 )
                  break;
                v85 = *&v81[v82];
                v82 += 8;
                v83 += 8;
                v86 = *(v84 + 7) ^ v85;
                if ( v86 )
                {
                  v87 = &v53[(__clz(__rbit64(v86)) >> 3) + v83];
                  dictMode = v245;
                  chainTable = v244;
                  v50 = v80;
                  v45 = v232;
                  v62 = v87 - v59;
                  goto LABEL_77;
                }
              }
              v50 = v80;
              v45 = v232;
              v75 = &v53[v82 + 1];
              v76 = &v53[v83 + 8];
            }
            if ( v76 < v60 - 3 && *v75 == *v76 )
            {
              v76 += 4;
              v75 += 4;
            }
            if ( v76 < v60 - 1 && *v75 == *v76 )
            {
              v76 += 2;
              v75 += 2;
            }
            if ( v76 < v60 && *v75 == *v76 )
              ++v76;
            v62 = v76 - v59;
            dictMode = v245;
            chainTable = v244;
LABEL_77:
            if ( &v57[v62] != v40 )
            {
              dictBase = v58;
              base = v246;
LABEL_121:
              v67 = &v53[v62];
              if ( &v53[v62 + v38] >= dictLimit )
                v63 = &base[v38];
              else
                v63 = v56;
              goto LABEL_124;
            }
            v77 = &v59[v62];
            if ( v49 <= &v59[v62] )
            {
              v88 = v238;
              v89 = v77;
              if ( v77 >= v50 )
                goto LABEL_112;
            }
            else
            {
              v78 = *v77 ^ *v238;
              if ( v78 )
              {
                v79 = __clz(__rbit64(v78)) >> 3;
                goto LABEL_119;
              }
              if ( ~v46 > ~v47 )
                v90 = ~v46;
              else
                v90 = ~v47;
              v91 = 0;
              dictBase = v58;
              v92 = &v51[v62 - v90];
              v233 = v50;
              while ( 1 )
              {
                v93 = &v92[v91];
                if ( &v92[v91 + 7] >= v49 )
                  break;
                v94 = *&v247[v91];
                v91 += 8;
                v95 = *(v93 + 7) ^ v94;
                if ( v95 )
                {
                  if ( ~v46 > ~v47 )
                    v96 = ~v46;
                  else
                    v96 = ~v47;
                  base = v246;
                  v50 = v233;
                  v79 = &v51[v62 - v96 - 1 + (__clz(__rbit64(v95)) >> 3) + v91] - v77;
                  goto LABEL_120;
                }
              }
              v50 = v233;
              v88 = &v247[v91];
              if ( ~v46 > ~v47 )
                v97 = ~v46;
              else
                v97 = ~v47;
              v89 = &v51[v62 - v97 + 7 + v91];
              if ( v89 >= v233 )
              {
LABEL_112:
                if ( v89 < v251 && *v88 == *v89 )
                {
                  v89 += 2;
                  v88 += 2;
                }
                if ( v89 < v41 && *v88 == *v89 )
                  ++v89;
                v79 = v89 - v77;
                dictMode = v245;
                chainTable = v244;
LABEL_119:
                dictBase = v58;
                base = v246;
LABEL_120:
                v62 += v79;
                goto LABEL_121;
              }
            }
            if ( *v88 == *v89 )
            {
              v89 += 4;
              v88 += 4;
            }
            goto LABEL_112;
          }
          if ( v55 >= dictLimit )
            v54 = base;
          else
            v54 = dictBase;
        }
        v63 = &v54[v38];
        v64 = &v53[v51];
        v65 = &v53[v63];
        if ( v49 > &v53[v51] )
          break;
        v68 = &v53[v51];
        if ( v64 < v50 )
          goto LABEL_60;
LABEL_83:
        if ( v68 < v251 && *v65 == *v68 )
        {
          v68 += 2;
          v65 += 2;
        }
        if ( v68 < v41 && *v65 == *v68 )
          ++v68;
        v67 = (v68 - v51);
LABEL_124:
        if ( &v67[v51] == v41 )
          goto LABEL_135;
        v98 = v67[v63];
        v99 = &chainTable[2 * (v38 & v48)];
        if ( v98 >= v67[v51] )
        {
          *v39 = v38;
          if ( v38 <= v24 )
          {
            v39 = v255;
            goto LABEL_135;
          }
          v39 = &chainTable[2 * (v38 & v48)];
          v47 = v67;
          if ( !--v52 )
            goto LABEL_135;
        }
        else
        {
          *v36 = v38;
          if ( v38 <= v24 )
          {
            v36 = v255;
            goto LABEL_135;
          }
          v36 = ++v99;
          v46 = v67;
          if ( !--v52 )
            goto LABEL_135;
        }
        v38 = *v99;
        if ( *v99 <= v44 )
          goto LABEL_135;
      }
      v66 = *v64 ^ *v65;
      if ( v66 )
      {
        v67 = &v53[__clz(__rbit64(v66)) >> 3];
        goto LABEL_124;
      }
      v69 = &v54[v38 + 7];
      v70 = v53 + 1;
      v71 = v51;
      while ( 1 )
      {
        v72 = &v70[v71];
        if ( &v70[v71 + 7] >= v49 )
          break;
        v73 = *&v70[v69];
        v69 += 8;
        v71 += 8;
        v74 = *(v72 + 7) ^ v73;
        if ( v74 )
        {
          v67 = (&v53[(__clz(__rbit64(v74)) >> 3) + v71] - v51);
          goto LABEL_124;
        }
      }
      v65 = &v53[v69 + 1];
      v68 = &v53[v71 + 8];
      if ( v68 >= v50 )
        goto LABEL_83;
LABEL_60:
      if ( *v65 == *v68 )
      {
        v68 += 4;
        v65 += 4;
      }
      goto LABEL_83;
    }
  }
  dictBase = ms->window.dictBase;
LABEL_138:
  v100 = v10;
  v101 = hashTable[v10];
  v102 = ms->window.dictLimit;
  v103 = &chainTable[2 * (v17 & v12)];
  v104 = ms;
  v105 = v103 + 1;
  v106 = v12 + 9;
  v107 = v25 - 1;
  v108 = 0;
  hashTable[v100] = v12;
  if ( v101 > lowLimit )
  {
    v109 = &base[v102];
    v110 = base;
    v111 = dictBase;
    v112 = 0;
    v113 = 0;
    v114 = &dictBase[v102];
    v115 = iend - 7;
    v116 = v12 + 1;
    v117 = iend - 3;
    v118 = iend - 1;
    v119 = v111;
    v120 = v109 + 8;
    v121 = v25 - 1;
    v252 = v12 + 2;
    v248 = v110 + 7;
    v240 = v111 + 7;
    while ( 1 )
    {
      if ( v113 >= v112 )
        v122 = v112;
      else
        v122 = v113;
      if ( v245 != ZSTD_extDict || v122 + v101 >= v102 )
      {
        v123 = &v246[v101];
        v130 = &ip[v122];
        v131 = &v123[v122];
        if ( v115 <= &ip[v122] )
        {
          v139 = &ip[v122];
          if ( v130 >= v117 )
            goto LABEL_188;
        }
        else
        {
          v132 = *v130 ^ *v131;
          if ( v132 )
          {
            v133 = __clz(__rbit64(v132)) >> 3;
            goto LABEL_195;
          }
          v147 = v122 + 1;
          v148 = &v248[v101];
          v149 = ip;
          while ( 1 )
          {
            v150 = &v149[v147];
            if ( &v149[v147 + 7] >= v115 )
              break;
            v151 = *&v148[v147];
            v148 += 8;
            v149 += 8;
            v152 = *(v150 + 7) ^ v151;
            if ( v152 )
            {
              v133 = &v149[__clz(__rbit64(v152)) >> 3] - ip;
              goto LABEL_195;
            }
          }
          v131 = &v148[v122 + 1];
          v139 = &v149[v122 + 8];
          if ( v139 >= v117 )
          {
LABEL_188:
            if ( v139 < v118 )
              goto LABEL_189;
            goto LABEL_191;
          }
        }
        if ( *v131 != *v139 )
          goto LABEL_188;
        v139 += 4;
        v131 += 4;
        if ( v139 < v118 )
        {
LABEL_189:
          if ( *v131 == *v139 )
          {
            v139 += 2;
            v131 += 2;
          }
        }
LABEL_191:
        if ( v139 < iend && *v131 == *v139 )
          ++v139;
        v133 = v139 - v130;
LABEL_195:
        v155 = v133 + v122;
        if ( v155 <= v108 )
          goto LABEL_196;
        goto LABEL_222;
      }
      v123 = &v119[v101];
      v124 = iend;
      v125 = &v123[v122];
      v126 = &ip[v122];
      if ( &ip[v114 - v123] < iend )
        v124 = &ip[v114 - &v119[v101]];
      if ( v124 - 7 <= v126 )
      {
        v134 = &v119[v101 + v122];
        v135 = &ip[v122];
      }
      else
      {
        v127 = *v126 ^ *v125;
        if ( v127 )
        {
          v128 = v246;
          v129 = __clz(__rbit64(v127)) >> 3;
          goto LABEL_166;
        }
        v140 = ip;
        v141 = v122 + 1;
        v142 = &v240[v101];
        v128 = v246;
        while ( 1 )
        {
          v143 = &v140[v141];
          if ( &v140[v141 + 7] >= v124 - 7 )
            break;
          v144 = *&v142[v141];
          v142 += 8;
          v140 += 8;
          v145 = *(v143 + 7) ^ v144;
          if ( v145 )
          {
            v146 = __clz(__rbit64(v145));
            v104 = v241;
            v17 = v242;
            v129 = &v140[v146 >> 3] - ip;
            goto LABEL_166;
          }
        }
        v134 = &v142[v122 + 1];
        v104 = v241;
        v17 = v242;
        v135 = &v140[v122 + 8];
      }
      if ( v135 < v124 - 3 )
      {
        if ( *v134 == *v135 )
        {
          v135 += 4;
          v134 += 4;
        }
        v17 = v242;
      }
      v128 = v246;
      if ( v135 < v124 - 1 )
      {
        if ( *v134 == *v135 )
        {
          v135 += 2;
          v134 += 2;
        }
        v17 = v242;
      }
      if ( v135 < v124 && *v134 == *v135 )
        ++v135;
      v129 = v135 - v126;
LABEL_166:
      if ( &v125[v129] != v114 )
        goto LABEL_219;
      v136 = &v126[v129];
      if ( v115 <= v136 )
      {
        v153 = v109;
        v154 = v136;
        if ( v136 < v117 )
          goto LABEL_183;
LABEL_211:
        if ( v154 < v118 )
        {
LABEL_212:
          if ( *v153 == *v154 )
          {
            v154 += 2;
            v153 += 2;
          }
        }
LABEL_214:
        if ( v154 < iend && *v153 == *v154 )
          ++v154;
        v138 = v154 - v136;
        goto LABEL_218;
      }
      v137 = *v136 ^ *v109;
      if ( !v137 )
      {
        if ( ~v113 > ~v112 )
          v157 = ~v113;
        else
          v157 = ~v112;
        v158 = 0;
        v159 = &ip[v129 - v157];
        while ( 1 )
        {
          v160 = &v159[v158];
          if ( &v159[v158 + 7] >= v115 )
            break;
          v161 = v120[v158 / 8];
          v158 += 8LL;
          v162 = *(v160 + 7) ^ v161;
          if ( v162 )
          {
            v163 = __rbit64(v162);
            if ( ~v113 > ~v112 )
              v164 = ~v113;
            else
              v164 = ~v112;
            v138 = &ip[v129 - v164 - 1 + (__clz(v163) >> 3) + v158] - v136;
            goto LABEL_218;
          }
        }
        if ( ~v113 > ~v112 )
          v165 = ~v113;
        else
          v165 = ~v112;
        v153 = &v120[v158 / 8];
        v154 = &ip[v129 - v165 + 7 + v158];
        if ( v154 >= v117 )
          goto LABEL_211;
LABEL_183:
        if ( *v153 != *v154 )
          goto LABEL_211;
        v154 += 4;
        v153 += 4;
        if ( v154 < v118 )
          goto LABEL_212;
        goto LABEL_214;
      }
      v138 = __clz(__rbit64(v137)) >> 3;
LABEL_218:
      v129 += v138;
LABEL_219:
      v155 = v129 + v122;
      if ( v155 + v101 >= v102 )
        v123 = &v128[v101];
      if ( v155 <= v108 )
      {
LABEL_196:
        v156 = &ip[v155];
        goto LABEL_227;
      }
LABEL_222:
      if ( v155 > v106 - v101 )
        v106 = v101 + v155;
      if ( ((__clz(v116 - v101) ^ 0x1F) - (__clz(*offsetPtr + 1) ^ 0x1F)) < 4 * (v155 - v108) )
      {
        *offsetPtr = v252 - v101;
        v108 = v155;
      }
      v156 = &ip[v155];
      if ( &ip[v155] == iend )
      {
        if ( v245 == ZSTD_dictMatchState )
          v107 = 0;
        else
          v107 = v121;
        break;
      }
LABEL_227:
      v166 = &v244[2 * (v101 & v17)];
      if ( v123[v155] >= *v156 )
      {
        *v105 = v101;
        if ( v101 <= v235 )
        {
          v105 = v254;
          goto LABEL_240;
        }
        v112 = v155;
        v105 = &v244[2 * (v101 & v17)];
      }
      else
      {
        *v103 = v101;
        if ( v101 <= v235 )
        {
          v103 = v254;
LABEL_240:
          v107 = v121;
          break;
        }
        v103 = v166 + 1;
        v113 = v155;
        ++v166;
      }
      v107 = v121 - 1;
      if ( v121 )
      {
        v101 = *v166;
        --v121;
        if ( *v166 > v236 )
          continue;
      }
      break;
    }
  }
  *v105 = 0;
  *v103 = 0;
  if ( v245 == ZSTD_dictMatchState && v107 )
  {
    dictMatchState = v104->dictMatchState;
    v168 = dictMatchState->cParams.hashLog;
    v169 = ip;
    v170 = v230;
    v171 = v246;
    switch ( v229 )
    {
      case 0u:
        v172 = *ip;
        v173 = -1157627904;
        goto LABEL_248;
      case 1u:
        v172 = *ip;
        v173 = -1080360960;
        goto LABEL_248;
      case 2u:
        v172 = *ip;
        v173 = -1079680256;
        goto LABEL_248;
      case 3u:
        v172 = *ip;
        v173 = -1213897629;
LABEL_248:
        v174 = (v172 * (v173 | 0xCF1BBCDC00000000LL)) >> -v168;
        break;
      default:
        v169 = ip;
        v170 = v230;
        v171 = v246;
        v174 = (-1640531535 * *ip) >> -v168;
        break;
    }
    nextSrc = dictMatchState->window.nextSrc;
    v176 = dictMatchState->window.base;
    v177 = dictMatchState->window.lowLimit;
    v178 = dictMatchState->hashTable[v174];
    v179 = (dictMatchState->window.nextSrc - v176);
    v180 = ~(-1 << (dictMatchState->cParams.chainLog - 1));
    v181 = v179 - v177 <= v180
         ? dictMatchState->window.lowLimit
         : v179 + (-1 << (dictMatchState->cParams.chainLog - 1)) + 1;
    if ( v178 > v177 )
    {
      v182 = dictMatchState->chainTable;
      v183 = 0;
      v184 = iend - 7;
      v185 = &v171[v104->window.dictLimit];
      v186 = v104->window.lowLimit - v179;
      v187 = 0;
      v188 = v179;
      v189 = v170 + 1;
      v249 = v170 + 2;
      v190 = &v171[v186];
      v191 = v185 + 8;
      v253 = v185;
      while ( 1 )
      {
        v210 = v187 >= v183 ? v183 : v187;
        v211 = &v176[v178];
        v212 = &v211[v210];
        v213 = &v169[v210];
        v214 = &v169[nextSrc - v211] >= iend ? iend : &v169[nextSrc - &v176[v178]];
        if ( v214 - 7 <= v213 )
        {
          v196 = &v176[v178 + v210];
          v197 = &v169[v210];
LABEL_288:
          if ( v197 < v214 - 3 && *v196 == *v197 )
          {
            v197 += 4;
            v196 += 4;
          }
          if ( v197 < v214 - 1 && *v196 == *v197 )
          {
            v197 += 2;
            v196 += 2;
          }
          if ( v197 < v214 && *v196 == *v197 )
            ++v197;
          v216 = v197 - v213;
        }
        else
        {
          v215 = *v213 ^ *v212;
          if ( v215 )
          {
            v216 = __clz(__rbit64(v215)) >> 3;
          }
          else
          {
            v219 = v210 + 1;
            v220 = v169;
            v221 = &v176[v178 + 7];
            do
            {
              v222 = &v220[v219];
              if ( &v220[v219 + 7] >= v214 - 7 )
              {
                v169 = ip;
                v196 = (v221 + v210 + 1);
                v197 = &v220[v210 + 8];
                goto LABEL_288;
              }
              v223 = *(v221 + v219);
              v221 += 8;
              v220 += 8;
              v224 = *(v222 + 7) ^ v223;
            }
            while ( !v224 );
            v169 = ip;
            v216 = &v220[v210 + (__clz(__rbit64(v224)) >> 3)] - v213;
          }
        }
        if ( &v212[v216] == nextSrc )
          break;
LABEL_318:
        v195 = v216 + v210;
        if ( v216 + v210 + v178 >= v188 )
          v211 = &v190[v178];
        if ( v195 <= v108 )
        {
          v192 = &v169[v195];
        }
        else
        {
          if ( ((__clz(v189 - (v178 + v186)) ^ 0x1F) - (__clz(*offsetPtr + 1) ^ 0x1F)) < 4 * (v195 - v108) )
          {
            *offsetPtr = v249 - (v178 + v186);
            v108 = v216 + v210;
          }
          v192 = &v169[v195];
          if ( &v169[v195] == iend )
            goto LABEL_324;
        }
        v193 = v211[v195] >= *v192;
        v194 = &v182[2 * (v178 & v180)];
        if ( v193 )
        {
          if ( v178 <= v181 )
            goto LABEL_324;
          if ( !--v107 )
            goto LABEL_324;
        }
        else
        {
          if ( v178 <= v181 )
            goto LABEL_324;
          ++v194;
          v187 = v216 + v210;
          v195 = v183;
          if ( !--v107 )
            goto LABEL_324;
        }
        v178 = *v194;
        v183 = v195;
        if ( *v194 <= v177 )
          goto LABEL_324;
      }
      v217 = &v213[v216];
      if ( v184 <= v217 )
      {
        v208 = v253;
        v209 = v217;
      }
      else
      {
        v218 = *v217 ^ *v253;
        if ( v218 )
        {
          v206 = __clz(__rbit64(v218)) >> 3;
LABEL_317:
          v216 += v206;
          goto LABEL_318;
        }
        if ( ~v187 > ~v183 )
          v198 = ~v187;
        else
          v198 = ~v183;
        v199 = 0;
        v200 = &v169[v216 - v198];
        while ( 1 )
        {
          v201 = &v200[v199];
          if ( &v200[v199 + 7] >= v184 )
            break;
          v202 = v191[v199 / 8];
          v199 += 8LL;
          v203 = *(v201 + 7) ^ v202;
          if ( v203 )
          {
            v204 = __rbit64(v203);
            if ( ~v187 > ~v183 )
              v205 = ~v187;
            else
              v205 = ~v183;
            v206 = &v169[v216 - v205 - 1 + (__clz(v204) >> 3) + v199] - v217;
            goto LABEL_317;
          }
        }
        if ( ~v187 > ~v183 )
          v207 = ~v187;
        else
          v207 = ~v183;
        v208 = &v191[v199 / 8];
        v209 = &v169[v216 - v207 + 7 + v199];
      }
      if ( v209 < iend - 3 && *v208 == *v209 )
      {
        v209 += 4;
        v208 += 4;
      }
      if ( v209 < iend - 1 && *v208 == *v209 )
      {
        v209 += 2;
        v208 += 2;
      }
      if ( v209 < iend && *v208 == *v209 )
        ++v209;
      v206 = v209 - v217;
      goto LABEL_317;
    }
  }
LABEL_324:
  v241->nextToUpdate = v106 - 8;
  return v108;
}
