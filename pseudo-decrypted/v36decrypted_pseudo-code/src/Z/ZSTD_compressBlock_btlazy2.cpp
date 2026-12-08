//
// Group: ZSTD_compressBlock_btlazy2
// Total functions: 1
//

//----- (0000000000B266D4) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_btlazy2(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  char *v5; // x23
  BYTE *v6; // x16
  const BYTE *base; // x8
  __int64 dictLimit; // x9
  U32 v9; // w12
  const BYTE *v10; // x14
  char *v11; // x24
  int v12; // w8
  unsigned int v13; // w10
  bool v14; // cc
  unsigned int v15; // w10
  U32 v17; // w8
  char *v18; // x17
  U32 v19; // w9
  U32 v20; // w5
  U32 v21; // w27
  unsigned __int64 v23; // x19
  char *v24; // x15
  char *v25; // x4
  unsigned __int64 v26; // x25
  __int64 v27; // x13
  char *v28; // x8
  char *v29; // x10
  unsigned __int64 v30; // x9
  unsigned __int64 v31; // x8
  unsigned __int16 *v32; // x9
  __int64 v33; // x10
  __int64 v34; // t1
  unsigned __int64 v35; // x10
  unsigned int minMatch; // w8
  const BYTE *v37; // x8
  __int64 v38; // x9
  U32 *v39; // x11
  U32 *v40; // x12
  unsigned int v41; // w13
  int v42; // w14
  U32 *v43; // x17
  unsigned __int64 v44; // x16
  U32 v45; // w0
  const BYTE *v46; // x2
  U32 v47; // w4
  ZSTD_matchState_t *v48; // x0
  const BYTE *v49; // x1
  const BYTE *v50; // x8
  __int64 nextToUpdate; // x9
  U32 *hashTable; // x11
  U32 *chainTable; // x12
  unsigned int v54; // w13
  int v55; // w14
  U32 *v56; // x17
  unsigned __int64 v57; // x16
  U32 v58; // w0
  const BYTE *v59; // x8
  __int64 v60; // x9
  size_t BestMatch; // x0
  U32 *v62; // x11
  U32 *v63; // x12
  unsigned int v64; // w13
  int v65; // w14
  U32 *v66; // x17
  __int64 v67; // x16
  U32 v68; // w0
  unsigned __int64 v69; // x22
  unsigned __int64 v70; // x20
  size_t v71; // x26
  char *v72; // x3
  seqStore_t *v73; // x0
  unsigned __int64 v74; // x8
  unsigned __int64 v75; // x10
  BYTE *lit; // x10
  unsigned __int64 v77; // x9
  unsigned __int64 v78; // x8
  BYTE *v79; // x11
  __int128 v80; // t1
  unsigned __int64 v81; // x12
  BYTE *v82; // x11
  BYTE *v83; // x11
  _OWORD *v84; // x10
  unsigned __int64 v85; // x11
  __int128 *v86; // x12
  __int128 v87; // t1
  char *v88; // x10
  char *v89; // x10
  const BYTE *v90; // x25
  char *v91; // x8
  unsigned __int64 v92; // x9
  unsigned __int64 v93; // x8
  unsigned __int16 *v94; // x9
  __int64 v95; // x10
  __int64 v96; // t1
  unsigned __int64 v97; // x10
  unsigned __int64 v98; // x8
  unsigned int v99; // w8
  const BYTE *v100; // x9
  __int64 v101; // x10
  U32 v102; // w8
  U32 *v103; // x11
  U32 *v104; // x12
  unsigned int v105; // w13
  int v106; // w14
  U32 *v107; // x17
  unsigned __int64 v108; // x16
  U32 v109; // w0
  U32 v110; // w4
  const BYTE *v111; // x9
  __int64 v112; // x10
  U32 *v113; // x11
  U32 *v114; // x12
  unsigned int v115; // w13
  int v116; // w14
  U32 *v117; // x17
  unsigned __int64 v118; // x16
  U32 v119; // w0
  const BYTE *v120; // x9
  __int64 v121; // x10
  U32 *v122; // x11
  U32 *v123; // x12
  unsigned int v124; // w13
  int v125; // w14
  U32 *v126; // x17
  __int64 v127; // x16
  U32 v128; // w0
  size_t v129; // x0
  size_t v130; // x8
  char *v131; // x8
  unsigned __int64 v132; // x9
  unsigned __int64 v133; // x8
  _DWORD *v134; // x9
  __int64 v135; // x10
  __int64 v136; // t1
  unsigned __int64 v137; // x10
  unsigned __int64 v138; // x8
  unsigned int v139; // w8
  const BYTE *v140; // x9
  __int64 v141; // x10
  U32 v142; // w8
  U32 *v143; // x11
  U32 *v144; // x12
  unsigned int v145; // w13
  int v146; // w14
  U32 *v147; // x17
  unsigned __int64 v148; // x16
  U32 v149; // w0
  U32 v150; // w4
  const BYTE *v151; // x9
  __int64 v152; // x10
  U32 *v153; // x11
  U32 *v154; // x12
  unsigned int v155; // w13
  int v156; // w14
  U32 *v157; // x17
  unsigned __int64 v158; // x16
  U32 v159; // w0
  const BYTE *v160; // x9
  __int64 v161; // x10
  U32 *v162; // x11
  U32 *v163; // x12
  unsigned int v164; // w13
  int v165; // w14
  U32 *v166; // x17
  __int64 v167; // x16
  U32 v168; // w0
  __int128 *v169; // x14
  _OWORD *v170; // x10
  unsigned __int64 v171; // x15
  __int128 v172; // q0
  __int128 v173; // q1
  BYTE v174; // t1
  unsigned __int64 v175; // x10
  seqDef *sequences; // x10
  unsigned __int64 v177; // x9
  seqDef *v178; // x8
  U32 v179; // w10
  U32 v180; // w9
  __int64 v181; // x11
  int v182; // w12
  __int64 v183; // x13
  char *v184; // x10
  char *v185; // x12
  unsigned __int64 v186; // x11
  unsigned __int64 v187; // x11
  unsigned __int16 *v188; // x11
  __int64 v189; // x12
  __int64 v190; // t1
  unsigned __int64 v191; // x12
  unsigned __int64 v192; // x10
  unsigned __int64 v193; // x11
  unsigned __int64 v194; // x12
  U32 v195; // w8
  U32 v197; // [xsp+4h] [xbp-BCh]
  U32 *v198; // [xsp+10h] [xbp-B0h]
  unsigned __int64 v199; // [xsp+18h] [xbp-A8h]
  char *v200; // [xsp+20h] [xbp-A0h]
  char *v202; // [xsp+30h] [xbp-90h]
  char *v203; // [xsp+38h] [xbp-88h]
  U32 v204; // [xsp+44h] [xbp-7Ch]
  char *v205; // [xsp+48h] [xbp-78h]
  BYTE *iend; // [xsp+58h] [xbp-68h]
  size_t offsetPtr[2]; // [xsp+60h] [xbp-60h] BYREF

  v5 = src;
  v6 = src + srcSize;
  offsetPtr[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v9 = rep[1];
  v10 = &base[dictLimit];
  if ( src == base + dictLimit )
    v11 = src + 1;
  else
    v11 = src;
  v12 = v11 - base;
  v13 = 1 << ms->cParams.windowLog;
  v199 = v10;
  v14 = v12 - dictLimit > v13;
  v15 = v12 - v13;
  if ( v14 && ms->loadedDictEnd == 0 )
    LODWORD(dictLimit) = v15;
  v17 = v12 - dictLimit;
  v18 = (v6 - 8);
  if ( v9 <= v17 )
    v19 = 0;
  else
    v19 = rep[1];
  if ( v9 <= v17 )
    v20 = rep[1];
  else
    v20 = 0;
  if ( *rep <= v17 )
  {
    v21 = *rep;
  }
  else
  {
    v19 = *rep;
    v21 = 0;
  }
  if ( v11 >= v18 )
    goto LABEL_242;
  v198 = rep;
  v23 = (v6 - 7);
  v24 = (v6 - 3);
  v25 = (v6 - 1);
  v197 = v19;
  iend = v6;
  v205 = (v6 - 8);
  v202 = (v6 - 1);
  v203 = (v6 - 3);
  v200 = (v6 - 32);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_20:
        v204 = v20;
        v26 = 0;
        v27 = -v21;
        if ( v21 && *&v11[-v21 + 1] == *(v11 + 1) )
        {
          v28 = v11 + 5;
          v29 = &v11[-v21 + 5];
          if ( v23 <= (v11 + 5) )
          {
            v32 = (v11 + 5);
            if ( v28 >= v24 )
              goto LABEL_34;
          }
          else
          {
            v30 = *v28 ^ *v29;
            if ( v30 )
            {
              v31 = __clz(__rbit64(v30)) >> 3;
LABEL_41:
              v26 = v31 + 4;
              goto LABEL_42;
            }
            v32 = (v11 + 13);
            while ( v32 < v23 )
            {
              v33 = *(v32 - v21);
              v34 = *v32;
              v32 += 4;
              v35 = v34 ^ v33;
              if ( v35 )
              {
                v32 = (v32 + (__clz(__rbit64(v35)) >> 3) - 8);
                goto LABEL_40;
              }
            }
            v29 = v32 - v21;
            if ( v32 >= v24 )
              goto LABEL_34;
          }
          if ( *v29 == *v32 )
          {
            v32 += 2;
            v29 += 4;
            if ( v32 >= v25 )
              goto LABEL_37;
            goto LABEL_35;
          }
LABEL_34:
          if ( v32 >= v25 )
            goto LABEL_37;
LABEL_35:
          if ( *v29 == *v32 )
          {
            ++v32;
            v29 += 2;
          }
LABEL_37:
          if ( v32 < v6 && *v29 == *v32 )
            v32 = (v32 + 1);
LABEL_40:
          v31 = v32 - v28;
          goto LABEL_41;
        }
LABEL_42:
        offsetPtr[0] = 999999999;
        minMatch = ms->cParams.minMatch;
        if ( minMatch - 6 >= 2 )
        {
          if ( minMatch == 5 )
          {
            v50 = ms->window.base;
            nextToUpdate = ms->nextToUpdate;
            if ( &v50[nextToUpdate] > v11 )
              goto LABEL_55;
            if ( nextToUpdate < v11 - v50 )
            {
              hashTable = ms->hashTable;
              chainTable = ms->chainTable;
              v54 = 64 - ms->cParams.hashLog;
              v55 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
              do
              {
                v56 = &chainTable[2 * (v55 & nextToUpdate)];
                v57 = (0xCF1BBCDCBB000000LL * *&v50[nextToUpdate]) >> v54;
                v58 = hashTable[v57];
                hashTable[v57] = nextToUpdate++;
                *v56 = v58;
                v56[1] = 1;
              }
              while ( v11 - v50 != nextToUpdate );
            }
            ms->nextToUpdate = v11 - v50;
            v47 = 5;
          }
          else
          {
            v59 = ms->window.base;
            v60 = ms->nextToUpdate;
            if ( &v59[v60] > v11 )
            {
LABEL_55:
              BestMatch = 0;
              goto LABEL_62;
            }
            if ( v60 < v11 - v59 )
            {
              v62 = ms->hashTable;
              v63 = ms->chainTable;
              v64 = 32 - ms->cParams.hashLog;
              v65 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
              do
              {
                v66 = &v63[2 * (v65 & v60)];
                v67 = (-1640531535 * *&v59[v60]) >> v64;
                v68 = v62[v67];
                v62[v67] = v60++;
                *v66 = v68;
                v66[1] = 1;
              }
              while ( v11 - v59 != v60 );
            }
            v47 = 4;
            ms->nextToUpdate = v11 - v59;
          }
          v46 = iend;
          v48 = ms;
          v49 = v11;
        }
        else
        {
          v37 = ms->window.base;
          v38 = ms->nextToUpdate;
          if ( &v37[v38] > v11 )
            goto LABEL_55;
          if ( v38 < v11 - v37 )
          {
            v39 = ms->hashTable;
            v40 = ms->chainTable;
            v41 = 64 - ms->cParams.hashLog;
            v42 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
            do
            {
              v43 = &v40[2 * (v42 & v38)];
              v44 = (0xCF1BBCDCBF9B0000LL * *&v37[v38]) >> v41;
              v45 = v39[v44];
              v39[v44] = v38++;
              *v43 = v45;
              v43[1] = 1;
            }
            while ( v11 - v37 != v38 );
          }
          v46 = iend;
          v47 = 6;
          v48 = ms;
          v49 = v11;
          ms->nextToUpdate = v11 - v37;
        }
        BestMatch = _ZSTD_DUBT_findBestMatch(v48, v49, v46, offsetPtr, v47, ZSTD_noDict);
        v6 = iend;
        v18 = v205;
        v27 = -v21;
LABEL_62:
        v69 = (BestMatch <= v26 ? v11 + 1 : v11);
        v70 = BestMatch <= v26 ? v26 : BestMatch;
        v71 = BestMatch <= v26 ? 0LL : offsetPtr[0];
        if ( v70 > 3 )
          break;
        v25 = v202;
        v24 = v203;
        v20 = v204;
        v11 += ((v11 - v5) >> 8) + 1;
        if ( v11 >= v18 )
          goto LABEL_241;
      }
      if ( v11 < v18 )
      {
        while ( 1 )
        {
          v90 = (v11 + 1);
          if ( !v71 || !v21 || *v90 != *&v90[v27] )
            goto LABEL_129;
          v91 = v11 + 5;
          v88 = &v11[v27 + 5];
          if ( v23 <= (v11 + 5) )
            break;
          v92 = *v91 ^ *v88;
          if ( !v92 )
          {
            v94 = (v11 + 13);
            do
            {
              if ( v94 >= v23 )
              {
                v88 = v94 + v27;
                goto LABEL_111;
              }
              v95 = *(v94 + v27);
              v96 = *v94;
              v94 += 4;
              v97 = v96 ^ v95;
            }
            while ( !v97 );
            v94 = (v94 + (__clz(__rbit64(v97)) >> 3) - 8);
            goto LABEL_125;
          }
          v93 = __clz(__rbit64(v92)) >> 3;
LABEL_126:
          v98 = v93 + 4;
          if ( v98 >= 4 && 3 * v98 > (3 * v70 + 1 - (__clz(v71 + 1) ^ 0x1F)) )
          {
            v69 = (v11 + 1);
            v71 = 0;
            v70 = v98;
          }
LABEL_129:
          offsetPtr[0] = 999999999;
          v99 = ms->cParams.minMatch;
          if ( v99 - 6 >= 2 )
          {
            if ( v99 == 5 )
            {
              v111 = ms->window.base;
              v112 = ms->nextToUpdate;
              if ( &v111[v112] > v90 )
                goto LABEL_148;
              v102 = v90 - v111;
              if ( v112 < v90 - v111 )
              {
                v113 = ms->hashTable;
                v114 = ms->chainTable;
                v115 = 64 - ms->cParams.hashLog;
                v116 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
                do
                {
                  v117 = &v114[2 * (v116 & v112)];
                  v118 = (0xCF1BBCDCBB000000LL * *&v111[v112]) >> v115;
                  v119 = v113[v118];
                  v113[v118] = v112++;
                  *v117 = v119;
                  v117[1] = 1;
                }
                while ( v90 - v111 != v112 );
              }
              v110 = 5;
            }
            else
            {
              v120 = ms->window.base;
              v121 = ms->nextToUpdate;
              if ( &v120[v121] > v90 )
                goto LABEL_148;
              v102 = v90 - v120;
              if ( v121 < v90 - v120 )
              {
                v122 = ms->hashTable;
                v123 = ms->chainTable;
                v124 = 32 - ms->cParams.hashLog;
                v125 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
                do
                {
                  v126 = &v123[2 * (v125 & v121)];
                  v127 = (-1640531535 * *&v120[v121]) >> v124;
                  v128 = v122[v127];
                  v122[v127] = v121++;
                  *v126 = v128;
                  v126[1] = 1;
                }
                while ( v90 - v120 != v121 );
              }
              v110 = 4;
            }
          }
          else
          {
            v100 = ms->window.base;
            v101 = ms->nextToUpdate;
            if ( &v100[v101] > v90 )
              goto LABEL_148;
            v102 = v90 - v100;
            if ( v101 < v90 - v100 )
            {
              v103 = ms->hashTable;
              v104 = ms->chainTable;
              v105 = 64 - ms->cParams.hashLog;
              v106 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
              do
              {
                v107 = &v104[2 * (v106 & v101)];
                v108 = (0xCF1BBCDCBF9B0000LL * *&v100[v101]) >> v105;
                v109 = v103[v108];
                v103[v108] = v101++;
                *v107 = v109;
                v107[1] = 1;
              }
              while ( v90 - v100 != v101 );
            }
            v110 = 6;
          }
          ms->nextToUpdate = v102;
          v129 = _ZSTD_DUBT_findBestMatch(ms, v11 + 1, iend, offsetPtr, v110, ZSTD_noDict);
          v27 = -v21;
          v6 = iend;
          v18 = v205;
          if ( v129 > 3 )
          {
            v130 = offsetPtr[0];
            if ( (4 * v129 - (__clz(LODWORD(offsetPtr[0]) + 1) ^ 0x1F)) > (4 * v70 + 4 - (__clz(v71 + 1) ^ 0x1F)) )
              goto LABEL_193;
          }
LABEL_148:
          if ( v90 >= v18 )
            goto LABEL_75;
          v90 = (v11 + 2);
          if ( v71 && v21 && *v90 == *&v90[v27] )
          {
            v131 = v11 + 6;
            v89 = &v11[v27 + 6];
            if ( v23 <= (v11 + 6) )
            {
              v134 = v11 + 6;
LABEL_156:
              if ( v134 < v203 && *v89 == *v134 )
              {
                ++v134;
                v89 += 4;
              }
              if ( v134 < v202 && *v89 == *v134 )
              {
                v134 = (v134 + 2);
                v89 += 2;
              }
              if ( v134 < v6 && *v89 == *v134 )
                v134 = (v134 + 1);
            }
            else
            {
              v132 = *v131 ^ *v89;
              if ( v132 )
              {
                v133 = __clz(__rbit64(v132)) >> 3;
LABEL_171:
                v138 = v133 + 4;
                if ( v138 >= 4 && 4 * v138 > (((4 * v70) | 1) - (__clz(v71 + 1) ^ 0x1F)) )
                {
                  v69 = (v11 + 2);
                  v71 = 0;
                  v70 = v138;
                }
                goto LABEL_174;
              }
              v134 = v11 + 14;
              do
              {
                if ( v134 >= v23 )
                {
                  v89 = v134 + v27;
                  goto LABEL_156;
                }
                v135 = *(v134 + v27);
                v136 = *v134;
                v134 += 2;
                v137 = v136 ^ v135;
              }
              while ( !v137 );
              v134 = (v134 + (__clz(__rbit64(v137)) >> 3) - 8);
            }
            v133 = v134 - v131;
            goto LABEL_171;
          }
LABEL_174:
          offsetPtr[0] = 999999999;
          v139 = ms->cParams.minMatch;
          if ( v139 - 6 >= 2 )
          {
            if ( v139 == 5 )
            {
              v151 = ms->window.base;
              v152 = ms->nextToUpdate;
              if ( &v151[v152] > v90 )
                goto LABEL_75;
              v142 = v90 - v151;
              if ( v152 < v90 - v151 )
              {
                v153 = ms->hashTable;
                v154 = ms->chainTable;
                v155 = 64 - ms->cParams.hashLog;
                v156 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
                do
                {
                  v157 = &v154[2 * (v156 & v152)];
                  v158 = (0xCF1BBCDCBB000000LL * *&v151[v152]) >> v155;
                  v159 = v153[v158];
                  v153[v158] = v152++;
                  *v157 = v159;
                  v157[1] = 1;
                }
                while ( v90 - v151 != v152 );
              }
              v150 = 5;
            }
            else
            {
              v160 = ms->window.base;
              v161 = ms->nextToUpdate;
              if ( &v160[v161] > v90 )
                goto LABEL_75;
              v142 = v90 - v160;
              if ( v161 < v90 - v160 )
              {
                v162 = ms->hashTable;
                v163 = ms->chainTable;
                v164 = 32 - ms->cParams.hashLog;
                v165 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
                do
                {
                  v166 = &v163[2 * (v165 & v161)];
                  v167 = (-1640531535 * *&v160[v161]) >> v164;
                  v168 = v162[v167];
                  v162[v167] = v161++;
                  *v166 = v168;
                  v166[1] = 1;
                }
                while ( v90 - v160 != v161 );
              }
              v150 = 4;
            }
          }
          else
          {
            v140 = ms->window.base;
            v141 = ms->nextToUpdate;
            if ( &v140[v141] > v90 )
              goto LABEL_75;
            v142 = v90 - v140;
            if ( v141 < v90 - v140 )
            {
              v143 = ms->hashTable;
              v144 = ms->chainTable;
              v145 = 64 - ms->cParams.hashLog;
              v146 = (-1 << (ms->cParams.chainLog - 1)) ^ 0x7FFFFFFF;
              do
              {
                v147 = &v144[2 * (v146 & v141)];
                v148 = (0xCF1BBCDCBF9B0000LL * *&v140[v141]) >> v145;
                v149 = v143[v148];
                v143[v148] = v141++;
                *v147 = v149;
                v147[1] = 1;
              }
              while ( v90 - v140 != v141 );
            }
            v150 = 6;
          }
          ms->nextToUpdate = v142;
          v129 = _ZSTD_DUBT_findBestMatch(ms, v11 + 2, iend, offsetPtr, v150, ZSTD_noDict);
          v27 = -v21;
          v6 = iend;
          v18 = v205;
          if ( v129 <= 3 )
            goto LABEL_75;
          v130 = offsetPtr[0];
          if ( (4 * v129 - (__clz(LODWORD(offsetPtr[0]) + 1) ^ 0x1F)) <= (4 * v70 + 7 - (__clz(v71 + 1) ^ 0x1F)) )
            goto LABEL_75;
LABEL_193:
          v11 = v90;
          v70 = v129;
          v71 = v130;
          v69 = v90;
          if ( v90 >= v18 )
            goto LABEL_75;
        }
        v94 = (v11 + 5);
LABEL_111:
        if ( v94 < v203 && *v88 == *v94 )
        {
          v94 += 2;
          v88 += 4;
        }
        if ( v94 < v202 && *v88 == *v94 )
        {
          ++v94;
          v88 += 2;
        }
        if ( v94 < v6 && *v88 == *v94 )
          v94 = (v94 + 1);
LABEL_125:
        v93 = v94 - v91;
        goto LABEL_126;
      }
LABEL_75:
      if ( v71 )
      {
        v72 = v200;
        v73 = seqStore;
        if ( v69 > v5 && v69 + 2 - v71 > v199 )
        {
          v74 = v69 + 1;
          while ( *(v74 - 2) == *(v74 - v71) )
          {
            ++v70;
            v75 = v74 - 1;
            if ( v74 - 2 > v5 )
            {
              v14 = v74 - v71 > v199;
              --v74;
              if ( v14 )
                continue;
            }
            v69 = v75 - 1;
            goto LABEL_85;
          }
          v69 = v74 - 1;
        }
LABEL_85:
        v20 = v21;
        v21 = v71 - 2;
      }
      else
      {
        v72 = v200;
        v73 = seqStore;
        v20 = v204;
      }
      lit = v73->lit;
      v77 = v69 - v5;
      v78 = v70 - 3;
      if ( v69 <= v72 )
      {
        *lit = *v5;
        v83 = v73->lit;
        if ( v77 <= 0x10 )
        {
          v73->lit = &v83[v77];
          goto LABEL_201;
        }
        v84 = v83 + 16;
        v85 = &v83[v77];
        v86 = (v5 + 16);
        do
        {
          v87 = *v86++;
          *v84++ = v87;
        }
        while ( v84 < v85 );
      }
      else
      {
        if ( v72 >= v5 )
        {
          v79 = &lit[v72 - v5];
          do
          {
            v80 = *v5;
            v5 += 16;
            *lit = v80;
            lit += 16;
          }
          while ( lit < v79 );
          v5 = v72;
          lit = v79;
        }
        if ( v5 >= v69 )
          goto LABEL_199;
        v81 = v69 - v5;
        if ( v69 - v5 < 0x20 )
        {
          v82 = lit;
          goto LABEL_198;
        }
        if ( lit < v69 && v5 < v69 + lit - v5 )
        {
          v82 = lit;
          do
          {
LABEL_198:
            v174 = *v5++;
            *v82++ = v174;
          }
          while ( v5 < v69 );
          goto LABEL_199;
        }
        v169 = (v5 + 16);
        v82 = &lit[v81 & 0xFFFFFFFFFFFFFFE0LL];
        v5 += v81 & 0xFFFFFFFFFFFFFFE0LL;
        v170 = lit + 16;
        v171 = v81 & 0xFFFFFFFFFFFFFFE0LL;
        do
        {
          v172 = *(v169 - 1);
          v173 = *v169;
          v169 += 2;
          v171 -= 32LL;
          *(v170 - 1) = v172;
          *v170 = v173;
          v170 += 2;
        }
        while ( v171 );
        if ( (v81 & 0xFFFFFFFFFFFFFFE0LL) != v81 )
          goto LABEL_198;
      }
LABEL_199:
      v73->lit += v77;
      if ( v77 >= 0x10000 )
      {
        v175 = (v73->sequences - v73->sequencesStart) >> 3;
        v73->longLengthID = 1;
        v73->longLengthPos = v175;
      }
LABEL_201:
      sequences = v73->sequences;
      sequences->litLength = v77;
      sequences->offset = v71 + 1;
      if ( v78 >= 0x10000 )
      {
        v177 = (sequences - v73->sequencesStart) >> 3;
        v73->longLengthID = 2;
        v73->longLengthPos = v177;
      }
      sequences->matchLength = v78;
      v178 = sequences + 1;
      v5 = (v69 + v70);
      v73->sequences = sequences + 1;
      if ( v20 )
        break;
      v25 = v202;
      v24 = v203;
      v11 = (v69 + v70);
      if ( v5 >= v18 )
        goto LABEL_241;
    }
    v25 = v202;
    v24 = v203;
    if ( v5 <= v18 )
      break;
    v11 = (v69 + v70);
    if ( v5 >= v18 )
      goto LABEL_241;
  }
  v179 = v21;
  v180 = v20;
  while ( 1 )
  {
    v21 = v180;
    v181 = v180;
    v182 = *&v5[-v180];
    v180 = v179;
    if ( *v5 != v182 )
    {
      v20 = v21;
      v21 = v179;
      v11 = v5;
      if ( v5 < v18 )
        goto LABEL_20;
      goto LABEL_241;
    }
    v183 = -v181;
    v184 = v5 + 4;
    v185 = &v5[-v181 + 4];
    if ( v23 <= (v5 + 4) )
    {
      v188 = (v5 + 4);
      if ( v184 >= v203 )
        goto LABEL_219;
    }
    else
    {
      v186 = *v184 ^ *v185;
      if ( v186 )
      {
        v187 = __clz(__rbit64(v186)) >> 3;
        goto LABEL_226;
      }
      v188 = (v5 + 12);
      while ( v188 < v23 )
      {
        v189 = *(v188 + v183);
        v190 = *v188;
        v188 += 4;
        v191 = v190 ^ v189;
        if ( v191 )
        {
          v188 = (v188 + (__clz(__rbit64(v191)) >> 3) - 8);
          goto LABEL_225;
        }
      }
      v185 = v188 + v183;
      if ( v188 >= v203 )
        goto LABEL_219;
    }
    if ( *v185 == *v188 )
    {
      v188 += 2;
      v185 += 4;
      if ( v188 >= v202 )
        goto LABEL_222;
      goto LABEL_220;
    }
LABEL_219:
    if ( v188 >= v202 )
      goto LABEL_222;
LABEL_220:
    if ( *v185 == *v188 )
    {
      ++v188;
      v185 += 2;
    }
LABEL_222:
    if ( v188 < v6 && *v185 == *v188 )
      v188 = (v188 + 1);
LABEL_225:
    v187 = v188 - v184;
LABEL_226:
    v192 = v187 + 1;
    if ( v5 <= v72 )
    {
      *v73->lit = *v5;
      v178 = v73->sequences;
    }
    v193 = v187 + 4;
    v178->litLength = 0;
    v178->offset = 1;
    if ( v192 >= 0x10000 )
    {
      v194 = (v178 - v73->sequencesStart) >> 3;
      v73->longLengthID = 2;
      v73->longLengthPos = v194;
    }
    v178->matchLength = v192;
    ++v178;
    v5 += v193;
    v73->sequences = v178;
    if ( !v180 )
      break;
    v179 = v21;
    v20 = v180;
    v11 = v5;
    if ( v5 > v18 )
    {
      if ( v5 < v18 )
        goto LABEL_20;
      goto LABEL_241;
    }
  }
  v20 = 0;
  v11 = v5;
  if ( v5 < v18 )
    goto LABEL_20;
LABEL_241:
  rep = v198;
  v19 = v197;
LABEL_242:
  if ( v21 )
    v195 = v21;
  else
    v195 = v19;
  if ( v20 )
    v19 = v20;
  *rep = v195;
  rep[1] = v19;
  return v6 - v5;
}
