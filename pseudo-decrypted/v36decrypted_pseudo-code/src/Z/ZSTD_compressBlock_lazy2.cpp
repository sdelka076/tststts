//
// Group: ZSTD_compressBlock_lazy2
// Total functions: 1
//

//----- (0000000000B27604) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_lazy2(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *base; // x9
  __int64 dictLimit; // x10
  const BYTE *v7; // x17
  char *v8; // x20
  int v9; // w9
  unsigned int v10; // w13
  U32 v11; // w11
  U32 v12; // w12
  unsigned int v13; // w13
  U32 v15; // w9
  unsigned __int16 *v16; // x8
  char *v17; // x16
  U32 v18; // w10
  U32 v19; // w28
  bool v20; // cc
  U32 v21; // w9
  unsigned __int64 v22; // x4
  unsigned __int64 v23; // x2
  char *v24; // x10
  char *v25; // x13
  unsigned __int64 v26; // x12
  unsigned __int64 v27; // x10
  _DWORD *v28; // x12
  __int64 v29; // x13
  __int64 v30; // t1
  unsigned __int64 v31; // x13
  unsigned int minMatch; // w10
  const BYTE *v33; // x25
  unsigned int chainLog; // w16
  unsigned int searchLog; // w10
  U32 v36; // w21
  unsigned int v37; // w6
  __int64 nextToUpdate; // x13
  U32 *chainTable; // x24
  U32 *hashTable; // x26
  bool v41; // zf
  unsigned int v42; // w12
  U32 lowLimit; // w19
  int v44; // w15
  char v45; // w17
  int v46; // w16
  unsigned __int64 v47; // x6
  unsigned int v48; // w5
  U32 v49; // w1
  int v50; // w13
  unsigned int v51; // w17
  unsigned int v52; // w10
  unsigned __int64 v53; // x12
  __int64 v54; // x7
  __int64 v55; // x23
  const BYTE *v56; // x29
  unsigned __int64 v57; // x5
  unsigned __int64 v58; // x22
  unsigned __int16 *v59; // x22
  __int64 v60; // x5
  __int64 v61; // t1
  __int64 v62; // t1
  unsigned __int64 v63; // x5
  unsigned int v64; // w16
  unsigned int v65; // w10
  unsigned int v66; // w6
  __int64 v67; // x13
  bool v68; // zf
  unsigned int v69; // w12
  U32 v70; // w19
  char v71; // w17
  int v72; // w15
  int v73; // w16
  unsigned __int64 v74; // x6
  U32 v75; // w5
  int v76; // w13
  unsigned int v77; // w17
  unsigned int v78; // w10
  __int64 v79; // x23
  const BYTE *v80; // x29
  unsigned __int64 v81; // x5
  unsigned __int16 *v82; // x22
  __int64 v83; // x5
  __int64 v84; // t1
  __int64 v85; // t1
  unsigned __int64 v86; // x5
  unsigned int v87; // w17
  unsigned int v88; // w10
  unsigned int v89; // w6
  __int64 v90; // x13
  bool v91; // zf
  unsigned int v92; // w12
  U32 v93; // w19
  char v94; // w16
  int v95; // w15
  int v96; // w17
  __int64 v97; // x6
  unsigned int v98; // w16
  unsigned __int64 v99; // x6
  int v100; // w13
  unsigned __int64 v101; // x10
  const BYTE *v102; // x23
  unsigned __int16 *v103; // x22
  __int64 v104; // x5
  __int64 v105; // t1
  __int64 v106; // t1
  unsigned __int64 v107; // x5
  unsigned __int64 v108; // x5
  unsigned __int64 v109; // x30
  unsigned __int64 v110; // x9
  U32 v111; // w1
  char *v112; // x13
  char *v113; // x13
  char *v114; // x27
  char *v115; // x10
  unsigned __int64 v116; // x12
  unsigned __int64 v117; // x10
  unsigned int v118; // w10
  unsigned int v119; // w16
  U32 v120; // w2
  unsigned int v121; // w15
  unsigned int v122; // w10
  bool v123; // zf
  unsigned int v124; // w12
  U32 v125; // w15
  U32 v126; // w19
  int v127; // w13
  char v128; // w15
  int v129; // w17
  __int64 v130; // x16
  int v131; // w17
  unsigned __int64 v132; // x6
  U32 v133; // w5
  int v134; // w17
  unsigned int v135; // w10
  unsigned int v136; // w12
  unsigned __int64 v137; // x13
  __int64 v138; // x29
  unsigned int v139; // w16
  unsigned int v140; // w15
  unsigned int v141; // w10
  bool v142; // zf
  unsigned int v143; // w12
  U32 v144; // w15
  U32 v145; // w19
  int v146; // w13
  char v147; // w15
  int v148; // w17
  __int64 v149; // x16
  int v150; // w17
  unsigned __int64 v151; // x6
  U32 v152; // w16
  int v153; // w17
  unsigned int v154; // w10
  unsigned int v155; // w12
  const BYTE *v156; // x5
  unsigned __int16 *v157; // x28
  __int64 v158; // x6
  __int64 v159; // t1
  __int64 v160; // t1
  unsigned __int64 v161; // x6
  unsigned __int64 v162; // x28
  __int64 v163; // x22
  unsigned __int64 v164; // x5
  unsigned int v165; // w16
  unsigned int v166; // w17
  unsigned int v167; // w12
  bool v168; // zf
  unsigned int v169; // w10
  U32 v170; // w19
  int v171; // w15
  char v172; // w13
  int v173; // w17
  __int64 v174; // x16
  int v175; // w17
  __int64 v176; // x6
  U32 v177; // w5
  unsigned __int16 *v178; // x22
  const BYTE *v179; // x28
  __int64 v180; // x5
  __int64 v181; // t1
  __int64 v182; // t1
  unsigned __int64 v183; // x5
  unsigned __int64 v184; // x5
  _DWORD *v185; // x12
  int v186; // w13
  unsigned int v187; // w17
  unsigned int v188; // w10
  unsigned __int64 v189; // x21
  const BYTE *v190; // x28
  unsigned __int16 *v191; // x22
  __int64 v192; // x5
  __int64 v193; // t1
  __int64 v194; // t1
  unsigned __int64 v195; // x5
  __int64 v196; // x23
  unsigned __int64 v197; // x5
  char *v198; // x10
  unsigned __int64 v199; // x12
  unsigned __int64 v200; // x10
  _DWORD *v201; // x12
  __int64 v202; // x13
  __int64 v203; // t1
  unsigned __int64 v204; // x13
  unsigned __int64 v205; // x10
  __int64 v206; // x13
  __int64 v207; // t1
  unsigned __int64 v208; // x13
  unsigned __int64 v209; // x10
  unsigned int v210; // w10
  unsigned int v211; // w16
  unsigned int v212; // w14
  unsigned int v213; // w10
  bool v214; // zf
  unsigned int v215; // w12
  U32 v216; // w14
  U32 v217; // w19
  int v218; // w13
  char v219; // w15
  int v220; // w14
  __int64 v221; // x16
  int v222; // w17
  unsigned __int64 v223; // x14
  U32 v224; // w5
  int v225; // w17
  unsigned int v226; // w10
  unsigned int v227; // w12
  char *v228; // x20
  unsigned __int64 v229; // x13
  const BYTE *v230; // x5
  unsigned __int16 *v231; // x23
  __int64 v232; // x14
  __int64 v233; // t1
  __int64 v234; // t1
  unsigned __int64 v235; // x6
  __int64 v236; // x22
  unsigned __int64 v237; // x5
  unsigned int v238; // w16
  unsigned int v239; // w14
  unsigned int v240; // w10
  bool v241; // zf
  unsigned int v242; // w12
  U32 v243; // w14
  U32 v244; // w19
  int v245; // w13
  char v246; // w15
  int v247; // w14
  __int64 v248; // x16
  int v249; // w17
  unsigned __int64 v250; // x14
  U32 v251; // w5
  int v252; // w17
  unsigned int v253; // w10
  unsigned int v254; // w12
  char *v255; // x20
  const BYTE *v256; // x5
  unsigned __int16 *v257; // x23
  __int64 v258; // x14
  __int64 v259; // t1
  __int64 v260; // t1
  unsigned __int64 v261; // x6
  __int64 v262; // x22
  unsigned __int64 v263; // x5
  unsigned int v264; // w16
  unsigned int v265; // w14
  unsigned int v266; // w10
  bool v267; // zf
  unsigned int v268; // w12
  U32 v269; // w14
  U32 v270; // w19
  int v271; // w15
  char v272; // w13
  int v273; // w14
  __int64 v274; // x16
  int v275; // w17
  __int64 v276; // x14
  U32 v277; // w17
  int v278; // w13
  unsigned int v279; // w10
  unsigned int v280; // w12
  char *v281; // x16
  unsigned __int64 v282; // x2
  _DWORD *v283; // x20
  const BYTE *v284; // x5
  __int64 v285; // x14
  __int64 v286; // t1
  __int64 v287; // t1
  unsigned __int64 v288; // x6
  unsigned __int64 v289; // x5
  seqStore_t *v290; // x19
  char *v291; // x21
  unsigned __int64 v292; // x10
  unsigned __int64 v293; // x13
  BYTE *lit; // x13
  unsigned __int64 v295; // x12
  unsigned __int64 v296; // x10
  BYTE *v297; // x15
  __int128 v298; // t1
  unsigned __int64 v299; // x16
  BYTE *v300; // x15
  BYTE *v301; // x15
  _OWORD *v302; // x13
  unsigned __int64 v303; // x15
  __int128 *v304; // x16
  __int128 v305; // t1
  __int128 *v306; // x2
  _OWORD *v307; // x13
  unsigned __int64 v308; // x5
  __int128 v309; // q0
  __int128 v310; // q1
  BYTE v311; // t1
  unsigned __int64 v312; // x13
  seqDef *sequences; // x13
  unsigned __int64 v314; // x12
  seqDef *v315; // x2
  U32 v316; // w10
  U32 v317; // w9
  char *v318; // x13
  __int64 v319; // x12
  int v320; // w13
  __int64 v321; // x15
  char *v322; // x10
  unsigned __int64 v323; // x12
  unsigned __int64 v324; // x12
  char *v325; // x12
  __int64 v326; // x13
  __int64 v327; // t1
  unsigned __int64 v328; // x13
  unsigned __int64 v329; // x10
  unsigned __int64 v330; // x12
  unsigned __int64 v331; // x13
  size_t result; // x0
  U32 v333; // w8
  U32 v334; // [xsp+Ch] [xbp-B4h]
  U32 *v335; // [xsp+10h] [xbp-B0h]
  unsigned __int64 v336; // [xsp+18h] [xbp-A8h]
  char *v338; // [xsp+48h] [xbp-78h]
  char *v339; // [xsp+50h] [xbp-70h]
  char *v340; // [xsp+58h] [xbp-68h]

  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v7 = &base[dictLimit];
  if ( src == base + dictLimit )
    v8 = src + 1;
  else
    v8 = src;
  v9 = v8 - base;
  v10 = 1 << ms->cParams.windowLog;
  v11 = *rep;
  v12 = rep[1];
  v20 = v9 - dictLimit > v10;
  v13 = v9 - v10;
  if ( v20 && ms->loadedDictEnd == 0 )
    LODWORD(dictLimit) = v13;
  v15 = v9 - dictLimit;
  v16 = (src + srcSize);
  v17 = src + srcSize - 8;
  if ( v12 <= v15 )
    v18 = 0;
  else
    v18 = rep[1];
  if ( v12 <= v15 )
    v19 = rep[1];
  else
    v19 = 0;
  v20 = v11 > v15;
  if ( v11 <= v15 )
    v21 = v18;
  else
    v21 = *rep;
  if ( v20 )
    v11 = 0;
  if ( v8 >= v17 )
    goto LABEL_576;
  v334 = v21;
  v22 = v16 - 7;
  v340 = v16 - 3;
  v335 = rep;
  v336 = v7;
  v338 = v17;
  v339 = v16 - 1;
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
            if ( !v11 || *&v8[-v11 + 1] != *(v8 + 1) )
              goto LABEL_44;
            v24 = v8 + 5;
            v25 = &v8[-v11 + 5];
            if ( v22 <= (v8 + 5) )
            {
              v28 = v8 + 5;
LABEL_28:
              if ( v28 < v340 && *v25 == *v28 )
              {
                ++v28;
                v25 += 4;
              }
              if ( v28 < v339 && *v25 == *v28 )
              {
                v28 = (v28 + 2);
                v25 += 2;
              }
              if ( v28 < v16 && *v25 == *v28 )
                v28 = (v28 + 1);
LABEL_42:
              v27 = v28 - v24;
              goto LABEL_43;
            }
            v26 = *v24 ^ *v25;
            if ( !v26 )
            {
              v28 = v8 + 13;
              while ( v28 < v22 )
              {
                v29 = *(v28 - v11);
                v30 = *v28;
                v28 += 2;
                v31 = v30 ^ v29;
                if ( v31 )
                {
                  v28 = (v28 + (__clz(__rbit64(v31)) >> 3) - 8);
                  goto LABEL_42;
                }
              }
              v25 = v28 - v11;
              goto LABEL_28;
            }
            v27 = __clz(__rbit64(v26)) >> 3;
LABEL_43:
            v23 = v27 + 4;
LABEL_44:
            minMatch = ms->cParams.minMatch;
            if ( minMatch - 6 < 2 )
            {
              v33 = ms->window.base;
              chainLog = ms->cParams.chainLog;
              searchLog = ms->cParams.searchLog;
              v36 = v8 - v33;
              v37 = 1 << ms->cParams.windowLog;
              nextToUpdate = ms->nextToUpdate;
              chainTable = ms->chainTable;
              hashTable = ms->hashTable;
              v41 = v8 - v33 - ms->window.lowLimit > v37 && ms->loadedDictEnd == 0;
              v42 = 1 << chainLog;
              if ( v41 )
                lowLimit = v36 - v37;
              else
                lowLimit = ms->window.lowLimit;
              if ( v42 >= v36 )
                v44 = 1 << chainLog;
              else
                v44 = v8 - v33;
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
                while ( v8 - v33 != nextToUpdate );
              }
              ms->nextToUpdate = v36;
              v48 = hashTable[(0xCF1BBCDCBF9B0000LL * *v8) >> v45];
              if ( v48 >= lowLimit )
              {
                v49 = v19;
                v50 = 1 << searchLog;
                v51 = v42 - 1;
                v52 = v44 - v42;
                v53 = 3;
                v54 = 999999999;
                while ( 1 )
                {
                  v55 = v48;
                  v56 = &v33[v48];
                  if ( v56[v53] != v8[v53] )
                  {
                    if ( v48 <= v52 )
                      goto LABEL_131;
                    goto LABEL_64;
                  }
                  if ( v22 <= v8 )
                  {
                    v59 = v8;
                  }
                  else
                  {
                    v57 = *v56 ^ *v8;
                    if ( v57 )
                    {
                      v58 = __clz(__rbit64(v57)) >> 3;
LABEL_84:
                      if ( v58 <= v53 )
                      {
LABEL_78:
                        if ( v55 <= v52 )
                          goto LABEL_131;
                        goto LABEL_64;
                      }
                      goto LABEL_85;
                    }
                    v56 = &v33[v55 + 8];
                    v59 = (v8 + 8);
                    while ( v59 < v22 )
                    {
                      v61 = *v56;
                      v56 += 8;
                      v60 = v61;
                      v62 = *v59;
                      v59 += 4;
                      v63 = v62 ^ v60;
                      if ( v63 )
                      {
                        v58 = v59 + (__clz(__rbit64(v63)) >> 3) - 8 - v8;
                        goto LABEL_84;
                      }
                    }
                  }
                  if ( v59 < v340 && *v56 == *v59 )
                  {
                    v59 += 2;
                    v56 += 4;
                  }
                  if ( v59 < v339 && *v56 == *v59 )
                  {
                    ++v59;
                    v56 += 2;
                  }
                  if ( v59 < v16 && *v56 == *v59 )
                    v59 = (v59 + 1);
                  v58 = v59 - v8;
                  if ( v58 <= v53 )
                    goto LABEL_78;
LABEL_85:
                  v54 = v36 + 2 - v55;
                  if ( &v8[v58] == v16 )
                    goto LABEL_174;
                  v53 = v58;
                  if ( v55 <= v52 )
                    goto LABEL_131;
LABEL_64:
                  if ( --v50 )
                  {
                    v48 = chainTable[v55 & v51];
                    if ( v48 >= lowLimit )
                      continue;
                  }
                  goto LABEL_131;
                }
              }
LABEL_145:
              v99 = v338;
              v54 = 999999999;
              v58 = 3;
              goto LABEL_175;
            }
            if ( minMatch == 5 )
            {
              v33 = ms->window.base;
              v64 = ms->cParams.chainLog;
              v65 = ms->cParams.searchLog;
              v36 = v8 - v33;
              v66 = 1 << ms->cParams.windowLog;
              v67 = ms->nextToUpdate;
              chainTable = ms->chainTable;
              hashTable = ms->hashTable;
              v68 = v8 - v33 - ms->window.lowLimit > v66 && ms->loadedDictEnd == 0;
              v69 = 1 << v64;
              if ( v68 )
                v70 = v36 - v66;
              else
                v70 = ms->window.lowLimit;
              v71 = 64 - ms->cParams.hashLog;
              if ( v69 >= v36 )
                v72 = 1 << v64;
              else
                v72 = v8 - v33;
              if ( v67 < v36 )
              {
                v73 = ~(-1 << v64);
                do
                {
                  v74 = (0xCF1BBCDCBB000000LL * *&v33[v67]) >> v71;
                  chainTable[v67 & v73] = hashTable[v74];
                  hashTable[v74] = v67++;
                }
                while ( v8 - v33 != v67 );
              }
              ms->nextToUpdate = v36;
              v75 = hashTable[(0xCF1BBCDCBB000000LL * *v8) >> v71];
              if ( v75 < v70 )
                goto LABEL_145;
              v49 = v19;
              v76 = 1 << v65;
              v77 = v69 - 1;
              v78 = v72 - v69;
              v53 = 3;
              v54 = 999999999;
              while ( 2 )
              {
                v79 = v75;
                v80 = &v33[v75];
                if ( v80[v53] != v8[v53] )
                {
                  if ( v75 <= v78 )
                    goto LABEL_131;
                  goto LABEL_108;
                }
                if ( v22 <= v8 )
                {
                  v82 = v8;
                }
                else
                {
                  v81 = *v80 ^ *v8;
                  if ( v81 )
                  {
                    v58 = __clz(__rbit64(v81)) >> 3;
LABEL_128:
                    if ( v58 > v53 )
                      goto LABEL_129;
LABEL_122:
                    if ( v79 <= v78 )
                      goto LABEL_131;
                    goto LABEL_108;
                  }
                  v80 = &v33[v79 + 8];
                  v82 = (v8 + 8);
                  while ( v82 < v22 )
                  {
                    v84 = *v80;
                    v80 += 8;
                    v83 = v84;
                    v85 = *v82;
                    v82 += 4;
                    v86 = v85 ^ v83;
                    if ( v86 )
                    {
                      v58 = v82 + (__clz(__rbit64(v86)) >> 3) - 8 - v8;
                      goto LABEL_128;
                    }
                  }
                }
                if ( v82 < v340 && *v80 == *v82 )
                {
                  v82 += 2;
                  v80 += 4;
                }
                if ( v82 < v339 && *v80 == *v82 )
                {
                  ++v82;
                  v80 += 2;
                }
                if ( v82 < v16 && *v80 == *v82 )
                  v82 = (v82 + 1);
                v58 = v82 - v8;
                if ( v58 <= v53 )
                  goto LABEL_122;
LABEL_129:
                v54 = v36 + 2 - v79;
                if ( &v8[v58] == v16 )
                  goto LABEL_174;
                v53 = v58;
                if ( v79 <= v78 )
                {
LABEL_131:
                  v58 = v53;
                  goto LABEL_174;
                }
LABEL_108:
                if ( !--v76 )
                  goto LABEL_131;
                v75 = chainTable[v79 & v77];
                if ( v75 < v70 )
                  goto LABEL_131;
                continue;
              }
            }
            v33 = ms->window.base;
            v87 = ms->cParams.chainLog;
            v88 = ms->cParams.searchLog;
            v36 = v8 - v33;
            v89 = 1 << ms->cParams.windowLog;
            v90 = ms->nextToUpdate;
            chainTable = ms->chainTable;
            hashTable = ms->hashTable;
            v91 = v8 - v33 - ms->window.lowLimit > v89 && ms->loadedDictEnd == 0;
            v92 = 1 << v87;
            if ( v91 )
              v93 = v36 - v89;
            else
              v93 = ms->window.lowLimit;
            v94 = 32 - ms->cParams.hashLog;
            if ( v92 >= v36 )
              v95 = 1 << v87;
            else
              v95 = v8 - v33;
            if ( v90 < v36 )
            {
              v96 = ~(-1 << v87);
              do
              {
                v97 = (-1640531535 * *&v33[v90]) >> v94;
                chainTable[v90 & v96] = hashTable[v97];
                hashTable[v97] = v90++;
              }
              while ( v8 - v33 != v90 );
            }
            ms->nextToUpdate = v36;
            v98 = hashTable[(-1640531535 * *v8) >> v94];
            if ( v98 < v93 )
              goto LABEL_145;
            v49 = v19;
            v100 = 1 << v88;
            v101 = 3;
            v54 = 999999999;
            do
            {
              v102 = &v33[v98];
              if ( v102[v101] != v8[v101] )
                goto LABEL_170;
              if ( v22 <= v8 )
              {
                v103 = v8;
                goto LABEL_158;
              }
              v108 = *v8 ^ *v102;
              if ( !v108 )
              {
                v102 = &v33[v98 + 8];
                v103 = (v8 + 8);
                while ( v103 < v22 )
                {
                  v105 = *v102;
                  v102 += 8;
                  v104 = v105;
                  v106 = *v103;
                  v103 += 4;
                  v107 = v106 ^ v104;
                  if ( v107 )
                  {
                    v58 = v103 + (__clz(__rbit64(v107)) >> 3) - 8 - v8;
                    if ( v58 > v101 )
                      goto LABEL_168;
                    goto LABEL_170;
                  }
                }
LABEL_158:
                if ( v103 < v340 && *v102 == *v103 )
                {
                  v103 += 2;
                  v102 += 4;
                }
                if ( v103 < v339 && *v102 == *v103 )
                {
                  ++v103;
                  v102 += 2;
                }
                if ( v103 < v16 && *v102 == *v103 )
                  v103 = (v103 + 1);
                v58 = v103 - v8;
                if ( v58 <= v101 )
                  goto LABEL_170;
                goto LABEL_168;
              }
              v58 = __clz(__rbit64(v108)) >> 3;
              if ( v58 <= v101 )
                goto LABEL_170;
LABEL_168:
              v54 = v36 + 2 - v98;
              if ( &v8[v58] == v16 )
                goto LABEL_174;
              v101 = v58;
LABEL_170:
              if ( v98 <= v95 - v92 )
                break;
              if ( !--v100 )
                break;
              v98 = chainTable[v98 & (v92 - 1)];
            }
            while ( v98 >= v93 );
            v58 = v101;
LABEL_174:
            v99 = v338;
            v19 = v49;
LABEL_175:
            if ( v58 <= v23 )
              v109 = (v8 + 1);
            else
              v109 = v8;
            if ( v58 <= v23 )
              v110 = v23;
            else
              v110 = v58;
            if ( v58 <= v23 )
              v54 = 0;
            if ( v110 <= 3 )
            {
              v8 += ((v8 - src) >> 8) + 1;
              if ( v8 >= v99 )
                goto LABEL_575;
              continue;
            }
            break;
          }
          v111 = v19;
          if ( v8 >= v99 )
            goto LABEL_499;
          while ( 2 )
          {
            v114 = v8 + 1;
            if ( v54 && v11 && *v114 == *&v114[-v11] )
            {
              v115 = v8 + 5;
              v112 = &v8[-v11 + 5];
              if ( v22 <= (v8 + 5) )
              {
                v185 = v8 + 5;
LABEL_295:
                if ( v185 < v340 && *v112 == *v185 )
                {
                  ++v185;
                  v112 += 4;
                }
                if ( v185 < v339 && *v112 == *v185 )
                {
                  v185 = (v185 + 2);
                  v112 += 2;
                }
                if ( v185 < v16 && *v112 == *v185 )
                  v185 = (v185 + 1);
              }
              else
              {
                v116 = *v115 ^ *v112;
                if ( v116 )
                {
                  v117 = __clz(__rbit64(v116)) >> 3;
                  goto LABEL_359;
                }
                v185 = v8 + 13;
                do
                {
                  if ( v185 >= v22 )
                  {
                    v112 = v185 - v11;
                    goto LABEL_295;
                  }
                  v202 = *(v185 - v11);
                  v203 = *v185;
                  v185 += 2;
                  v204 = v203 ^ v202;
                }
                while ( !v204 );
                v185 = (v185 + (__clz(__rbit64(v204)) >> 3) - 8);
              }
              v117 = v185 - v115;
LABEL_359:
              v205 = v117 + 4;
              if ( v205 >= 4 && 3 * v205 > (3 * v110 + 1 - (__clz(v54 + 1) ^ 0x1F)) )
              {
                v109 = (v8 + 1);
                v54 = 0;
                v110 = v205;
              }
            }
            v118 = ms->cParams.minMatch;
            if ( v118 - 6 < 2 )
            {
              v119 = ms->cParams.chainLog;
              v120 = v114 - v33;
              v121 = 1 << ms->cParams.windowLog;
              v122 = ms->cParams.searchLog;
              v123 = v114 - v33 - ms->window.lowLimit > v121 && ms->loadedDictEnd == 0;
              v124 = 1 << v119;
              v125 = v120 - v121;
              if ( v123 )
                v126 = v125;
              else
                v126 = ms->window.lowLimit;
              if ( v124 >= v120 )
                v127 = 1 << v119;
              else
                v127 = v114 - v33;
              v128 = 64 - ms->cParams.hashLog;
              if ( v36 < v120 )
              {
                v129 = -1 << v119;
                v130 = v36;
                v131 = ~v129;
                do
                {
                  v132 = (0xCF1BBCDCBF9B0000LL * *&v33[v130]) >> v128;
                  chainTable[v130 & v131] = hashTable[v132];
                  hashTable[v132] = v130++;
                }
                while ( v114 - v33 != v130 );
              }
              ms->nextToUpdate = v120;
              v133 = hashTable[(0xCF1BBCDCBF9B0000LL * *v114) >> v128];
              if ( v133 >= v126 )
              {
                v134 = 1 << v122;
                v135 = v124 - 1;
                v136 = v127 - v124;
                v137 = 3;
                v138 = 999999999;
                while ( 1 )
                {
                  v163 = v133;
                  v156 = &v33[v133];
                  if ( v156[v137] != v114[v137] )
                    goto LABEL_249;
                  if ( v22 <= v114 )
                  {
                    v157 = (v8 + 1);
                  }
                  else
                  {
                    v164 = *v156 ^ *v114;
                    if ( v164 )
                    {
                      v162 = __clz(__rbit64(v164)) >> 3;
                      if ( v162 > v137 )
                        goto LABEL_247;
                      goto LABEL_249;
                    }
                    v156 = &v33[v163 + 8];
                    v157 = (v8 + 9);
                    while ( v157 < v22 )
                    {
                      v159 = *v156;
                      v156 += 8;
                      v158 = v159;
                      v160 = *v157;
                      v157 += 4;
                      v161 = v160 ^ v158;
                      if ( v161 )
                      {
                        v162 = v157 + (__clz(__rbit64(v161)) >> 3) - 8 - v114;
                        if ( v162 > v137 )
                          goto LABEL_247;
                        goto LABEL_249;
                      }
                    }
                  }
                  if ( v157 < v340 && *v156 == *v157 )
                  {
                    v157 += 2;
                    v156 += 4;
                  }
                  if ( v157 < v339 && *v156 == *v157 )
                  {
                    ++v157;
                    v156 += 2;
                  }
                  if ( v157 < v16 && *v156 == *v157 )
                    v157 = (v157 + 1);
                  v162 = v157 - v114;
                  if ( v162 > v137 )
                  {
LABEL_247:
                    v138 = v120 + 2 - v163;
                    if ( &v114[v162] == v16 )
                      goto LABEL_326;
                    v137 = v162;
                  }
LABEL_249:
                  if ( v163 > v136 )
                  {
                    if ( --v134 )
                    {
                      v133 = chainTable[v163 & v135];
                      if ( v133 >= v126 )
                        continue;
                    }
                  }
                  goto LABEL_293;
                }
              }
LABEL_266:
              v99 = v338;
              goto LABEL_329;
            }
            if ( v118 == 5 )
            {
              v139 = ms->cParams.chainLog;
              v120 = v114 - v33;
              v140 = 1 << ms->cParams.windowLog;
              v141 = ms->cParams.searchLog;
              v142 = v114 - v33 - ms->window.lowLimit > v140 && ms->loadedDictEnd == 0;
              v143 = 1 << v139;
              v144 = v120 - v140;
              if ( v142 )
                v145 = v144;
              else
                v145 = ms->window.lowLimit;
              if ( v143 >= v120 )
                v146 = 1 << v139;
              else
                v146 = v114 - v33;
              v147 = 64 - ms->cParams.hashLog;
              if ( v36 < v120 )
              {
                v148 = -1 << v139;
                v149 = v36;
                v150 = ~v148;
                do
                {
                  v151 = (0xCF1BBCDCBB000000LL * *&v33[v149]) >> v147;
                  chainTable[v149 & v150] = hashTable[v151];
                  hashTable[v151] = v149++;
                }
                while ( v114 - v33 != v149 );
              }
              ms->nextToUpdate = v120;
              v152 = hashTable[(0xCF1BBCDCBB000000LL * *v114) >> v147];
              if ( v152 < v145 )
                goto LABEL_266;
              v153 = 1 << v141;
              v154 = v143 - 1;
              v155 = v146 - v143;
              v137 = 3;
              v138 = 999999999;
              while ( 2 )
              {
                v179 = &v33[v152];
                if ( v179[v137] != v114[v137] )
                  goto LABEL_290;
                if ( v22 <= v114 )
                {
                  v178 = (v8 + 1);
                }
                else
                {
                  v184 = *v179 ^ *v114;
                  if ( v184 )
                  {
                    v162 = __clz(__rbit64(v184)) >> 3;
                    if ( v162 <= v137 )
                      goto LABEL_290;
LABEL_288:
                    v138 = v120 + 2 - v152;
                    if ( &v114[v162] == v16 )
                      goto LABEL_326;
                    v137 = v162;
LABEL_290:
                    if ( v152 <= v155 || (--v153, !v153) || (v152 = chainTable[v152 & v154], v152 < v145) )
                    {
LABEL_293:
                      v162 = v137;
                      goto LABEL_326;
                    }
                    continue;
                  }
                  v178 = (v8 + 9);
                  v179 = &v33[v152 + 8];
                  while ( v178 < v22 )
                  {
                    v181 = *v179;
                    v179 += 8;
                    v180 = v181;
                    v182 = *v178;
                    v178 += 4;
                    v183 = v182 ^ v180;
                    if ( v183 )
                    {
                      v162 = v178 + (__clz(__rbit64(v183)) >> 3) - 8 - v114;
                      if ( v162 > v137 )
                        goto LABEL_288;
                      goto LABEL_290;
                    }
                  }
                }
                break;
              }
              if ( v178 < v340 && *v179 == *v178 )
              {
                v178 += 2;
                v179 += 4;
              }
              if ( v178 < v339 && *v179 == *v178 )
              {
                ++v178;
                v179 += 2;
              }
              if ( v178 < v16 && *v179 == *v178 )
                v178 = (v178 + 1);
              v162 = v178 - v114;
              if ( v178 - v114 > v137 )
                goto LABEL_288;
              goto LABEL_290;
            }
            v165 = ms->cParams.chainLog;
            v120 = v114 - v33;
            v166 = 1 << ms->cParams.windowLog;
            v167 = ms->cParams.searchLog;
            v168 = v114 - v33 - ms->window.lowLimit > v166 && ms->loadedDictEnd == 0;
            v169 = 1 << v165;
            if ( v168 )
              v170 = v120 - v166;
            else
              v170 = ms->window.lowLimit;
            if ( v169 >= v120 )
              v171 = 1 << v165;
            else
              v171 = v114 - v33;
            v172 = 32 - ms->cParams.hashLog;
            if ( v36 < v120 )
            {
              v173 = -1 << v165;
              v174 = v36;
              v175 = ~v173;
              do
              {
                v176 = (-1640531535 * *&v33[v174]) >> v172;
                chainTable[v174 & v175] = hashTable[v176];
                hashTable[v176] = v174++;
              }
              while ( v114 - v33 != v174 );
            }
            ms->nextToUpdate = v120;
            v177 = hashTable[(-1640531535 * *v114) >> v172];
            if ( v177 < v170 )
              goto LABEL_266;
            v186 = 1 << v167;
            v187 = v169 - 1;
            v188 = v171 - v169;
            v189 = 3;
            v138 = 999999999;
            while ( 2 )
            {
              v196 = v177;
              v190 = &v33[v177];
              if ( v190[v189] != v114[v189] )
                goto LABEL_322;
              if ( v22 <= v114 )
              {
                v191 = (v8 + 1);
                goto LABEL_310;
              }
              v197 = *v114 ^ *v190;
              if ( !v197 )
              {
                v190 = &v33[v196 + 8];
                v191 = (v8 + 9);
                while ( v191 < v22 )
                {
                  v193 = *v190;
                  v190 += 8;
                  v192 = v193;
                  v194 = *v191;
                  v191 += 4;
                  v195 = v194 ^ v192;
                  if ( v195 )
                  {
                    v162 = v191 + (__clz(__rbit64(v195)) >> 3) - 8 - v114;
                    if ( v162 > v189 )
                      goto LABEL_320;
                    goto LABEL_322;
                  }
                }
LABEL_310:
                if ( v191 < v340 && *v190 == *v191 )
                {
                  v191 += 2;
                  v190 += 4;
                }
                if ( v191 < v339 && *v190 == *v191 )
                {
                  ++v191;
                  v190 += 2;
                }
                if ( v191 < v16 && *v190 == *v191 )
                  v191 = (v191 + 1);
                v162 = v191 - v114;
                if ( v191 - v114 > v189 )
                  goto LABEL_320;
                goto LABEL_322;
              }
              v162 = __clz(__rbit64(v197)) >> 3;
              if ( v162 <= v189 )
                goto LABEL_322;
LABEL_320:
              v138 = v120 + 2 - v196;
              if ( &v114[v162] == v16 )
                goto LABEL_326;
              v189 = v162;
LABEL_322:
              if ( v196 > v188 )
              {
                if ( --v186 )
                {
                  v177 = chainTable[v196 & v187];
                  if ( v177 >= v170 )
                    continue;
                }
              }
              break;
            }
            v162 = v189;
LABEL_326:
            v99 = v338;
            if ( v162 >= 4 && (4 * v162 - (__clz(v138 + 1) ^ 0x1F)) > (4 * v110 + 4 - (__clz(v54 + 1) ^ 0x1F)) )
            {
              v36 = v120;
              goto LABEL_498;
            }
LABEL_329:
            if ( v114 >= v99 )
              break;
            v114 = v8 + 2;
            if ( v54 && v11 && *v114 == *&v114[-v11] )
            {
              v198 = v8 + 6;
              v113 = &v8[-v11 + 6];
              if ( v22 <= (v8 + 6) )
              {
                v201 = v8 + 6;
LABEL_337:
                if ( v201 < v340 && *v113 == *v201 )
                {
                  ++v201;
                  v113 += 4;
                }
                if ( v201 < v339 && *v113 == *v201 )
                {
                  v201 = (v201 + 2);
                  v113 += 2;
                }
                if ( v201 < v16 && *v113 == *v201 )
                  v201 = (v201 + 1);
              }
              else
              {
                v199 = *v198 ^ *v113;
                if ( v199 )
                {
                  v200 = __clz(__rbit64(v199)) >> 3;
                  goto LABEL_368;
                }
                v201 = v8 + 14;
                do
                {
                  if ( v201 >= v22 )
                  {
                    v113 = v201 - v11;
                    goto LABEL_337;
                  }
                  v206 = *(v201 - v11);
                  v207 = *v201;
                  v201 += 2;
                  v208 = v207 ^ v206;
                }
                while ( !v208 );
                v201 = (v201 + (__clz(__rbit64(v208)) >> 3) - 8);
              }
              v200 = v201 - v198;
LABEL_368:
              v209 = v200 + 4;
              if ( v209 >= 4 && 4 * v209 > (((4 * v110) | 1) - (__clz(v54 + 1) ^ 0x1F)) )
              {
                v109 = (v8 + 2);
                v54 = 0;
                v110 = v209;
              }
            }
            v210 = ms->cParams.minMatch;
            if ( v210 - 6 < 2 )
            {
              v211 = ms->cParams.chainLog;
              v36 = v114 - v33;
              v212 = 1 << ms->cParams.windowLog;
              v213 = ms->cParams.searchLog;
              v214 = v114 - v33 - ms->window.lowLimit > v212 && ms->loadedDictEnd == 0;
              v215 = 1 << v211;
              v216 = v36 - v212;
              if ( v214 )
                v217 = v216;
              else
                v217 = ms->window.lowLimit;
              if ( v215 >= v36 )
                v218 = 1 << v211;
              else
                v218 = v114 - v33;
              v219 = 64 - ms->cParams.hashLog;
              if ( v120 < v36 )
              {
                v220 = -1 << v211;
                v221 = v120;
                v222 = ~v220;
                do
                {
                  v223 = (0xCF1BBCDCBF9B0000LL * *&v33[v221]) >> v219;
                  chainTable[v221 & v222] = hashTable[v223];
                  hashTable[v223] = v221++;
                }
                while ( v114 - v33 != v221 );
              }
              ms->nextToUpdate = v36;
              v224 = hashTable[(0xCF1BBCDCBF9B0000LL * *v114) >> v219];
              if ( v224 >= v217 )
              {
                v225 = 1 << v213;
                v226 = v215 - 1;
                v227 = v218 - v215;
                v228 = v8 + 10;
                v229 = 3;
                v138 = 999999999;
                while ( 1 )
                {
                  v236 = v224;
                  v230 = &v33[v224];
                  if ( v230[v229] != v114[v229] )
                    goto LABEL_409;
                  if ( v22 <= v114 )
                  {
                    v231 = v114;
                  }
                  else
                  {
                    v237 = *v230 ^ *v114;
                    if ( v237 )
                    {
                      v162 = __clz(__rbit64(v237)) >> 3;
                      if ( v162 > v229 )
                        goto LABEL_407;
                      goto LABEL_409;
                    }
                    v230 = &v33[v236 + 8];
                    v231 = v228;
                    while ( v231 < v22 )
                    {
                      v233 = *v230;
                      v230 += 8;
                      v232 = v233;
                      v234 = *v231;
                      v231 += 4;
                      v235 = v234 ^ v232;
                      if ( v234 != v232 )
                      {
                        v162 = v231 + (__clz(__rbit64(v235)) >> 3) - 8 - v114;
                        if ( v162 > v229 )
                          goto LABEL_407;
                        goto LABEL_409;
                      }
                    }
                  }
                  if ( v231 < v340 && *v230 == *v231 )
                  {
                    v231 += 2;
                    v230 += 4;
                  }
                  if ( v231 < v339 && *v230 == *v231 )
                  {
                    ++v231;
                    v230 += 2;
                  }
                  if ( v231 < v16 && *v230 == *v231 )
                    v231 = (v231 + 1);
                  v162 = v231 - v114;
                  if ( v231 - v114 > v229 )
                  {
LABEL_407:
                    v138 = v36 + 2 - v236;
                    if ( &v114[v162] == v16 )
                      goto LABEL_496;
                    v229 = v162;
                  }
LABEL_409:
                  if ( v236 > v227 )
                  {
                    if ( --v225 )
                    {
                      v224 = chainTable[v236 & v226];
                      if ( v224 >= v217 )
                        continue;
                    }
                  }
                  goto LABEL_454;
                }
              }
LABEL_511:
              v99 = v338;
              if ( v54 )
                goto LABEL_500;
LABEL_512:
              v291 = (v16 - 16);
              v290 = seqStore;
              v19 = v111;
              goto LABEL_513;
            }
            if ( v210 != 5 )
            {
              v264 = ms->cParams.chainLog;
              v36 = v114 - v33;
              v265 = 1 << ms->cParams.windowLog;
              v266 = ms->cParams.searchLog;
              v267 = v114 - v33 - ms->window.lowLimit > v265 && ms->loadedDictEnd == 0;
              v268 = 1 << v264;
              v269 = v36 - v265;
              if ( v267 )
                v270 = v269;
              else
                v270 = ms->window.lowLimit;
              if ( v268 >= v36 )
                v271 = 1 << v264;
              else
                v271 = v114 - v33;
              v272 = 32 - ms->cParams.hashLog;
              if ( v120 < v36 )
              {
                v273 = -1 << v264;
                v274 = v120;
                v275 = ~v273;
                do
                {
                  v276 = (-1640531535 * *&v33[v274]) >> v272;
                  chainTable[v274 & v275] = hashTable[v276];
                  hashTable[v276] = v274++;
                }
                while ( v114 - v33 != v274 );
              }
              ms->nextToUpdate = v36;
              v277 = hashTable[(-1640531535 * *v114) >> v272];
              if ( v277 < v270 )
                goto LABEL_511;
              v278 = 1 << v266;
              v279 = v268 - 1;
              v280 = v271 - v268;
              v281 = v8 + 10;
              v282 = 3;
              v138 = 999999999;
              while ( 1 )
              {
                v284 = &v33[v277];
                if ( v284[v282] != v114[v282] )
                  goto LABEL_492;
                if ( v22 <= v114 )
                {
                  v283 = v114;
LABEL_480:
                  if ( v283 < v340 && *v284 == *v283 )
                  {
                    ++v283;
                    v284 += 4;
                  }
                  if ( v283 < v339 && *v284 == *v283 )
                  {
                    v283 = (v283 + 2);
                    v284 += 2;
                  }
                  if ( v283 < v16 && *v284 == *v283 )
                    v283 = (v283 + 1);
                  v162 = v283 - v114;
                  if ( v283 - v114 > v282 )
                    goto LABEL_490;
                }
                else
                {
                  v289 = *v114 ^ *v284;
                  if ( v289 )
                  {
                    v162 = __clz(__rbit64(v289)) >> 3;
                    if ( v162 <= v282 )
                      goto LABEL_492;
LABEL_490:
                    v138 = v36 + 2 - v277;
                    if ( &v114[v162] == v16 )
                      goto LABEL_496;
                    v282 = v162;
                    goto LABEL_492;
                  }
                  v283 = v281;
                  v284 = &v33[v277 + 8];
                  do
                  {
                    if ( v283 >= v22 )
                      goto LABEL_480;
                    v286 = *v284;
                    v284 += 8;
                    v285 = v286;
                    v287 = *v283;
                    v283 += 2;
                    v288 = v287 ^ v285;
                  }
                  while ( v287 == v285 );
                  v162 = v283 + (__clz(__rbit64(v288)) >> 3) - 8 - v114;
                  if ( v162 > v282 )
                    goto LABEL_490;
                }
LABEL_492:
                if ( v277 > v280 )
                {
                  if ( --v278 )
                  {
                    v277 = chainTable[v277 & v279];
                    if ( v277 >= v270 )
                      continue;
                  }
                }
                v162 = v282;
                goto LABEL_496;
              }
            }
            v238 = ms->cParams.chainLog;
            v36 = v114 - v33;
            v239 = 1 << ms->cParams.windowLog;
            v240 = ms->cParams.searchLog;
            v241 = v114 - v33 - ms->window.lowLimit > v239 && ms->loadedDictEnd == 0;
            v242 = 1 << v238;
            v243 = v36 - v239;
            if ( v241 )
              v244 = v243;
            else
              v244 = ms->window.lowLimit;
            if ( v242 >= v36 )
              v245 = 1 << v238;
            else
              v245 = v114 - v33;
            v246 = 64 - ms->cParams.hashLog;
            if ( v120 < v36 )
            {
              v247 = -1 << v238;
              v248 = v120;
              v249 = ~v247;
              do
              {
                v250 = (0xCF1BBCDCBB000000LL * *&v33[v248]) >> v246;
                chainTable[v248 & v249] = hashTable[v250];
                hashTable[v250] = v248++;
              }
              while ( v114 - v33 != v248 );
            }
            ms->nextToUpdate = v36;
            v251 = hashTable[(0xCF1BBCDCBB000000LL * *v114) >> v246];
            if ( v251 < v244 )
              goto LABEL_511;
            v252 = 1 << v240;
            v253 = v242 - 1;
            v254 = v245 - v242;
            v255 = v8 + 10;
            v229 = 3;
            v138 = 999999999;
            while ( 2 )
            {
              v262 = v251;
              v256 = &v33[v251];
              if ( v256[v229] != v114[v229] )
                goto LABEL_451;
              if ( v22 <= v114 )
              {
                v257 = v114;
                goto LABEL_439;
              }
              v263 = *v256 ^ *v114;
              if ( !v263 )
              {
                v256 = &v33[v262 + 8];
                v257 = v255;
                while ( v257 < v22 )
                {
                  v259 = *v256;
                  v256 += 8;
                  v258 = v259;
                  v260 = *v257;
                  v257 += 4;
                  v261 = v260 ^ v258;
                  if ( v260 != v258 )
                  {
                    v162 = v257 + (__clz(__rbit64(v261)) >> 3) - 8 - v114;
                    if ( v162 > v229 )
                      goto LABEL_449;
                    goto LABEL_451;
                  }
                }
LABEL_439:
                if ( v257 < v340 && *v256 == *v257 )
                {
                  v257 += 2;
                  v256 += 4;
                }
                if ( v257 < v339 && *v256 == *v257 )
                {
                  ++v257;
                  v256 += 2;
                }
                if ( v257 < v16 && *v256 == *v257 )
                  v257 = (v257 + 1);
                v162 = v257 - v114;
                if ( v257 - v114 > v229 )
                  goto LABEL_449;
                goto LABEL_451;
              }
              v162 = __clz(__rbit64(v263)) >> 3;
              if ( v162 <= v229 )
                goto LABEL_451;
LABEL_449:
              v138 = v36 + 2 - v262;
              if ( &v114[v162] == v16 )
                goto LABEL_496;
              v229 = v162;
LABEL_451:
              if ( v262 > v254 )
              {
                if ( --v252 )
                {
                  v251 = chainTable[v262 & v253];
                  if ( v251 >= v244 )
                    continue;
                }
              }
              break;
            }
LABEL_454:
            v162 = v229;
LABEL_496:
            v99 = v338;
            if ( v162 >= 4 && (4 * v162 - (__clz(v138 + 1) ^ 0x1F)) > (4 * v110 + 7 - (__clz(v54 + 1) ^ 0x1F)) )
            {
LABEL_498:
              v8 = v114;
              v110 = v162;
              v54 = v138;
              v109 = v114;
              if ( v114 >= v99 )
                break;
              continue;
            }
            break;
          }
LABEL_499:
          if ( !v54 )
            goto LABEL_512;
LABEL_500:
          if ( v109 <= src )
          {
            v291 = (v16 - 16);
            v290 = seqStore;
          }
          else if ( v109 + 2 - v54 <= v336 )
          {
            v291 = (v16 - 16);
            v290 = seqStore;
          }
          else
          {
            v291 = (v16 - 16);
            v290 = seqStore;
            v292 = v109 + 1;
            while ( *(v292 - 2) == *(v292 - v54) )
            {
              ++v110;
              v293 = v292 - 1;
              if ( v292 - 2 > src )
              {
                v20 = v292 - v54 > v336;
                --v292;
                if ( v20 )
                  continue;
              }
              v109 = v293 - 1;
              goto LABEL_510;
            }
            v109 = v292 - 1;
          }
LABEL_510:
          v19 = v11;
          v11 = v54 - 2;
LABEL_513:
          lit = v290->lit;
          v295 = v109 - src;
          v296 = v110 - 3;
          if ( v109 <= v291 )
          {
            *lit = *src;
            v301 = v290->lit;
            if ( v295 > 0x10 )
            {
              v302 = v301 + 16;
              v303 = &v301[v295];
              v304 = (src + 16);
              do
              {
                v305 = *v304++;
                *v302++ = v305;
              }
              while ( v302 < v303 );
              goto LABEL_534;
            }
            v290->lit = &v301[v295];
          }
          else
          {
            if ( v291 >= src )
            {
              v297 = &lit[v291 - src];
              do
              {
                v298 = *src;
                src = src + 16;
                *lit = v298;
                lit += 16;
              }
              while ( lit < v297 );
              src = v291;
              lit = v297;
            }
            if ( src < v109 )
            {
              v299 = v109 - src;
              if ( v109 - src < 0x20 )
              {
                v300 = lit;
                goto LABEL_533;
              }
              if ( lit < v109 && src < v109 + lit - src )
              {
                v300 = lit;
                goto LABEL_533;
              }
              v306 = (src + 16);
              v300 = &lit[v299 & 0xFFFFFFFFFFFFFFE0LL];
              src = src + (v299 & 0xFFFFFFFFFFFFFFE0LL);
              v307 = lit + 16;
              v308 = v299 & 0xFFFFFFFFFFFFFFE0LL;
              do
              {
                v309 = *(v306 - 1);
                v310 = *v306;
                v306 += 2;
                v308 -= 32LL;
                *(v307 - 1) = v309;
                *v307 = v310;
                v307 += 2;
              }
              while ( v308 );
              if ( (v299 & 0xFFFFFFFFFFFFFFE0LL) != v299 )
              {
                do
                {
LABEL_533:
                  v311 = *src;
                  src = src + 1;
                  *v300++ = v311;
                }
                while ( src < v109 );
              }
            }
LABEL_534:
            v290->lit += v295;
            if ( v295 >= 0x10000 )
            {
              v312 = (v290->sequences - v290->sequencesStart) >> 3;
              v290->longLengthID = 1;
              v290->longLengthPos = v312;
            }
          }
          sequences = v290->sequences;
          sequences->litLength = v295;
          sequences->offset = v54 + 1;
          if ( v296 >= 0x10000 )
          {
            v314 = (sequences - v290->sequencesStart) >> 3;
            v290->longLengthID = 2;
            v290->longLengthPos = v314;
          }
          v315 = sequences + 1;
          src = (v109 + v110);
          sequences->matchLength = v296;
          v290->sequences = sequences + 1;
          if ( !v19 || src > v99 )
          {
            v8 = (v109 + v110);
            if ( src >= v99 )
              goto LABEL_575;
            continue;
          }
          break;
        }
        v316 = v11;
        v317 = v19;
LABEL_542:
        v11 = v317;
        v319 = v317;
        v320 = *(src - v317);
        v317 = v316;
        if ( *src != v320 )
        {
          v19 = v11;
          v11 = v316;
          v8 = src;
          if ( src < v99 )
            continue;
          goto LABEL_575;
        }
        break;
      }
      v321 = -v319;
      v322 = src + 4;
      v318 = src - v319 + 4;
      if ( v22 <= src + 4 )
      {
        v325 = src + 4;
LABEL_547:
        if ( v325 < v340 && *v318 == *v325 )
        {
          v325 += 4;
          v318 += 4;
        }
        if ( v325 < v339 && *v318 == *v325 )
        {
          v325 += 2;
          v318 += 2;
        }
        if ( v325 < v16 && *v318 == *v325 )
          ++v325;
      }
      else
      {
        v323 = *v322 ^ *v318;
        if ( v323 )
        {
          v324 = __clz(__rbit64(v323)) >> 3;
          goto LABEL_562;
        }
        v325 = src + 12;
        do
        {
          if ( v325 >= v22 )
          {
            v318 = &v325[v321];
            goto LABEL_547;
          }
          v326 = *&v325[v321];
          v327 = *v325;
          v325 += 8;
          v328 = v327 ^ v326;
        }
        while ( !v328 );
        v325 = &v325[(__clz(__rbit64(v328)) >> 3) - 8];
      }
      v324 = v325 - v322;
LABEL_562:
      v329 = v324 + 1;
      if ( src <= v291 )
      {
        *v290->lit = *src;
        v315 = v290->sequences;
      }
      v330 = v324 + 4;
      v315->litLength = 0;
      v315->offset = 1;
      if ( v329 >= 0x10000 )
      {
        v331 = (v315 - v290->sequencesStart) >> 3;
        v290->longLengthID = 2;
        v290->longLengthPos = v331;
      }
      v315->matchLength = v329;
      ++v315;
      src = src + v330;
      v290->sequences = v315;
      if ( v317 )
      {
        v316 = v11;
        v19 = v317;
        v8 = src;
        if ( src > v99 )
        {
          if ( src < v99 )
            continue;
          goto LABEL_575;
        }
        goto LABEL_542;
      }
      break;
    }
    v19 = 0;
    v8 = src;
    if ( src < v99 )
      continue;
    break;
  }
LABEL_575:
  rep = v335;
  v21 = v334;
LABEL_576:
  result = v16 - src;
  if ( v11 )
    v333 = v11;
  else
    v333 = v21;
  if ( v19 )
    v21 = v19;
  *rep = v333;
  rep[1] = v21;
  return result;
}
