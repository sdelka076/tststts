//
// Group: ZSTD_compressBlock_greedy
// Total functions: 1
//

//----- (0000000000B2A854) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_greedy(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *base; // x9
  __int64 dictLimit; // x11
  const BYTE *v7; // x17
  char *v8; // x23
  int v9; // w9
  U32 v10; // w13
  U32 v11; // w14
  unsigned int v12; // w15
  unsigned int v13; // w15
  U32 v15; // w9
  char *v16; // x8
  char *v17; // x12
  U32 v18; // w11
  U32 v19; // w22
  bool v20; // cc
  U32 v21; // w9
  U32 v22; // w11
  unsigned __int64 v23; // x17
  unsigned __int64 v24; // x4
  char *v25; // x5
  char *v26; // x6
  unsigned __int64 v27; // x16
  char *v28; // x9
  char *v29; // x15
  unsigned __int64 v30; // x13
  unsigned __int64 v31; // x9
  unsigned int minMatch; // w9
  const BYTE *v33; // x28
  unsigned int chainLog; // w20
  unsigned int searchLog; // w9
  U32 v36; // w13
  unsigned int v37; // w14
  __int64 nextToUpdate; // x19
  U32 *chainTable; // x27
  U32 *hashTable; // x7
  bool v41; // zf
  unsigned int v42; // w15
  U32 v43; // w14
  U32 lowLimit; // w29
  int v45; // w2
  char v46; // w21
  int v47; // w20
  unsigned __int64 v48; // x14
  U32 v49; // w7
  int v50; // w21
  unsigned int v51; // w19
  unsigned int v52; // w9
  unsigned __int64 v53; // x25
  __int64 v54; // x26
  unsigned __int16 *v55; // x13
  const BYTE *v56; // x28
  unsigned int v57; // w20
  unsigned int v58; // w9
  U32 v59; // w13
  unsigned int v60; // w14
  __int64 v61; // x19
  U32 *v62; // x27
  U32 *v63; // x7
  bool v64; // zf
  unsigned int v65; // w15
  U32 v66; // w14
  U32 v67; // w29
  int v68; // w2
  char v69; // w21
  int v70; // w20
  unsigned __int64 v71; // x14
  U32 v72; // w7
  int v73; // w21
  unsigned int v74; // w19
  unsigned int v75; // w9
  U32 v76; // w20
  unsigned __int16 *v77; // x24
  const BYTE *v78; // x7
  __int64 v79; // x14
  __int64 v80; // t1
  __int64 v81; // t1
  unsigned __int64 v82; // x14
  unsigned __int64 v83; // x7
  __int64 v84; // x15
  unsigned __int64 v85; // x14
  const BYTE *v86; // x28
  unsigned int v87; // w21
  unsigned int v88; // w13
  U32 v89; // w9
  unsigned int v90; // w14
  __int64 v91; // x19
  U32 *v92; // x27
  U32 *v93; // x7
  bool v94; // zf
  unsigned int v95; // w15
  U32 v96; // w14
  U32 v97; // w29
  int v98; // w2
  char v99; // w20
  int v100; // w21
  __int64 v101; // x14
  U32 v102; // w7
  int v103; // w30
  unsigned int v104; // w21
  unsigned int v105; // w19
  U32 v106; // w9
  __int64 v107; // x14
  __int64 v108; // t1
  unsigned __int64 v109; // x14
  unsigned __int16 *v110; // x24
  const BYTE *v111; // x13
  __int64 v112; // x14
  __int64 v113; // t1
  __int64 v114; // t1
  unsigned __int64 v115; // x7
  unsigned __int64 v116; // x13
  U32 v117; // w15
  unsigned __int64 v118; // x13
  const BYTE *v119; // x24
  unsigned __int16 *v120; // x15
  __int64 v121; // x14
  __int64 v122; // t1
  __int64 v123; // t1
  unsigned __int64 v124; // x14
  unsigned __int64 v125; // x15
  unsigned __int64 v126; // x14
  unsigned __int64 v127; // x9
  unsigned __int64 v128; // x15
  BYTE *lit; // x15
  unsigned __int64 v130; // x13
  unsigned __int64 v131; // x9
  BYTE *v132; // x2
  __int128 v133; // t1
  unsigned __int64 v134; // x7
  BYTE *v135; // x2
  BYTE *v136; // x2
  BYTE *v137; // x15
  BYTE *v138; // x2
  __int128 *v139; // x3
  __int128 v140; // t1
  __int128 *v141; // x20
  _OWORD *v142; // x15
  unsigned __int64 v143; // x21
  __int128 v144; // q0
  __int128 v145; // q1
  BYTE v146; // t1
  unsigned __int64 v147; // x14
  seqDef *sequences; // x15
  unsigned __int64 v149; // x13
  seqDef *v150; // x26
  U32 v151; // w13
  U32 v152; // w9
  __int64 v153; // x14
  int v154; // w15
  __int64 v155; // x2
  char *v156; // x13
  char *v157; // x16
  unsigned __int64 v158; // x14
  unsigned __int64 v159; // x15
  char *v160; // x15
  __int64 v161; // x14
  __int64 v162; // t1
  unsigned __int64 v163; // x14
  unsigned __int64 v164; // x13
  unsigned __int64 v165; // x15
  unsigned __int64 v166; // x14
  size_t result; // x0
  U32 v168; // w8
  U32 v169; // [xsp+4h] [xbp-7Ch]
  U32 *v170; // [xsp+8h] [xbp-78h]
  unsigned __int64 v171; // [xsp+10h] [xbp-70h]

  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v7 = &base[dictLimit];
  if ( src == base + dictLimit )
    v8 = src + 1;
  else
    v8 = src;
  v9 = v8 - base;
  v10 = *rep;
  v11 = rep[1];
  v12 = 1 << ms->cParams.windowLog;
  v171 = v7;
  v20 = v9 - dictLimit > v12;
  v13 = v9 - v12;
  if ( v20 && ms->loadedDictEnd == 0 )
    LODWORD(dictLimit) = v13;
  v15 = v9 - dictLimit;
  v16 = src + srcSize;
  v17 = src + srcSize - 8;
  if ( v11 <= v15 )
    v18 = 0;
  else
    v18 = rep[1];
  if ( v11 <= v15 )
    v19 = rep[1];
  else
    v19 = 0;
  v20 = v10 > v15;
  if ( v10 <= v15 )
    v21 = v18;
  else
    v21 = *rep;
  if ( v20 )
    v22 = 0;
  else
    v22 = *rep;
  if ( v8 >= v17 )
    goto LABEL_248;
  v23 = (v16 - 32);
  v24 = (v16 - 7);
  v25 = v16 - 3;
  v26 = v16 - 1;
  v169 = v21;
  v170 = rep;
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
            while ( 2 )
            {
              v27 = (v8 + 1);
              if ( v22 && *(v27 - v22) == *(v8 + 1) )
              {
                v28 = v8 + 5;
                v29 = &v8[-v22 + 5];
                if ( v24 <= (v8 + 5) )
                {
                  v55 = (v8 + 5);
                  if ( v28 >= v25 )
                    goto LABEL_184;
                }
                else
                {
                  v30 = *v28 ^ *v29;
                  if ( v30 )
                  {
                    v31 = __clz(__rbit64(v30)) >> 3;
LABEL_191:
                    LODWORD(v54) = 0;
                    v53 = v31 + 4;
                    goto LABEL_192;
                  }
                  v55 = (v8 + 13);
                  while ( v55 < v24 )
                  {
                    v107 = *(v55 - v22);
                    v108 = *v55;
                    v55 += 4;
                    v109 = v108 ^ v107;
                    if ( v109 )
                    {
                      v55 = (v55 + (__clz(__rbit64(v109)) >> 3) - 8);
                      goto LABEL_190;
                    }
                  }
                  v29 = v55 - v22;
                  if ( v55 >= v25 )
                    goto LABEL_184;
                }
                if ( *v29 == *v55 )
                {
                  v55 += 2;
                  v29 += 4;
                  if ( v55 >= v26 )
                    goto LABEL_187;
                  goto LABEL_185;
                }
LABEL_184:
                if ( v55 >= v26 )
                  goto LABEL_187;
LABEL_185:
                if ( *v29 == *v55 )
                {
                  ++v55;
                  v29 += 2;
                }
LABEL_187:
                if ( v55 < v16 && *v29 == *v55 )
                  v55 = (v55 + 1);
LABEL_190:
                v31 = v55 - v28;
                goto LABEL_191;
              }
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
                v43 = v36 - v37;
                if ( v41 )
                  lowLimit = v43;
                else
                  lowLimit = ms->window.lowLimit;
                if ( v42 >= v36 )
                  v45 = 1 << chainLog;
                else
                  v45 = v8 - v33;
                v46 = 64 - ms->cParams.hashLog;
                if ( nextToUpdate < v36 )
                {
                  v47 = ~(-1 << chainLog);
                  do
                  {
                    v48 = (0xCF1BBCDCBF9B0000LL * *&v33[nextToUpdate]) >> v46;
                    chainTable[nextToUpdate & v47] = hashTable[v48];
                    hashTable[v48] = nextToUpdate++;
                  }
                  while ( v8 - v33 != nextToUpdate );
                }
                ms->nextToUpdate = v36;
                v49 = hashTable[(0xCF1BBCDCBF9B0000LL * *v8) >> v46];
                if ( v49 < lowLimit )
                  goto LABEL_173;
                v50 = 1 << searchLog;
                v51 = v42 - 1;
                v52 = v45 - v42;
                v53 = 3;
                v54 = 999999999;
                while ( 1 )
                {
                  v84 = v49;
                  v78 = &v33[v49];
                  if ( v78[v53] != v8[v53] )
                    goto LABEL_96;
                  if ( v24 <= v8 )
                  {
                    v77 = v8;
                  }
                  else
                  {
                    v85 = *v78 ^ *v8;
                    if ( v85 )
                    {
                      v83 = __clz(__rbit64(v85)) >> 3;
                      if ( v83 > v53 )
                        goto LABEL_95;
                      goto LABEL_96;
                    }
                    v77 = (v8 + 8);
                    v78 = &v33[v84 + 8];
                    while ( v77 < v24 )
                    {
                      v80 = *v78;
                      v78 += 8;
                      v79 = v80;
                      v81 = *v77;
                      v77 += 4;
                      v82 = v81 ^ v79;
                      if ( v82 )
                      {
                        v83 = v77 + (__clz(__rbit64(v82)) >> 3) - 8 - v8;
                        if ( v83 > v53 )
                          goto LABEL_95;
                        goto LABEL_96;
                      }
                    }
                  }
                  if ( v77 < v25 && *v78 == *v77 )
                  {
                    v77 += 2;
                    v78 += 4;
                  }
                  if ( v77 < v26 && *v78 == *v77 )
                  {
                    ++v77;
                    v78 += 2;
                  }
                  if ( v77 < v16 && *v78 == *v77 )
                    v77 = (v77 + 1);
                  v83 = v77 - v8;
                  if ( v77 - v8 > v53 )
                  {
LABEL_95:
                    v54 = v36 + 2 - v84;
                    v53 = v83;
                    if ( &v8[v83] == v16 )
                      goto LABEL_169;
                  }
LABEL_96:
                  if ( v84 > v52 )
                  {
                    if ( --v50 )
                    {
                      v49 = chainTable[v84 & v51];
                      if ( v49 >= lowLimit )
                        continue;
                    }
                  }
                  goto LABEL_169;
                }
              }
              if ( minMatch == 5 )
              {
                v56 = ms->window.base;
                v57 = ms->cParams.chainLog;
                v58 = ms->cParams.searchLog;
                v59 = v8 - v56;
                v60 = 1 << ms->cParams.windowLog;
                v61 = ms->nextToUpdate;
                v62 = ms->chainTable;
                v63 = ms->hashTable;
                v64 = v8 - v56 - ms->window.lowLimit > v60 && ms->loadedDictEnd == 0;
                v65 = 1 << v57;
                v66 = v59 - v60;
                if ( v64 )
                  v67 = v66;
                else
                  v67 = ms->window.lowLimit;
                if ( v65 >= v59 )
                  v68 = 1 << v57;
                else
                  v68 = v8 - v56;
                v69 = 64 - ms->cParams.hashLog;
                if ( v61 < v59 )
                {
                  v70 = ~(-1 << v57);
                  do
                  {
                    v71 = (0xCF1BBCDCBB000000LL * *&v56[v61]) >> v69;
                    v62[v61 & v70] = v63[v71];
                    v63[v71] = v61++;
                  }
                  while ( v8 - v56 != v61 );
                }
                ms->nextToUpdate = v59;
                v72 = v63[(0xCF1BBCDCBB000000LL * *v8) >> v69];
                if ( v72 < v67 )
                  goto LABEL_173;
                v73 = 1 << v58;
                v74 = v65 - 1;
                v75 = v68 - v65;
                v76 = v59 + 2;
                v53 = 3;
                v54 = 999999999;
                while ( 1 )
                {
                  v117 = v72;
                  v111 = &v56[v72];
                  if ( v111[v53] != v8[v53] )
                    goto LABEL_140;
                  if ( v24 <= v8 )
                  {
                    v110 = v8;
                  }
                  else
                  {
                    v118 = *v111 ^ *v8;
                    if ( v118 )
                    {
                      v116 = __clz(__rbit64(v118)) >> 3;
                      if ( v116 > v53 )
                        goto LABEL_139;
                      goto LABEL_140;
                    }
                    v110 = (v8 + 8);
                    v111 = &v56[v72 + 8];
                    while ( v110 < v24 )
                    {
                      v113 = *v111;
                      v111 += 8;
                      v112 = v113;
                      v114 = *v110;
                      v110 += 4;
                      v115 = v114 ^ v112;
                      if ( v114 != v112 )
                      {
                        v116 = v110 + (__clz(__rbit64(v115)) >> 3) - 8 - v8;
                        if ( v116 > v53 )
                          goto LABEL_139;
                        goto LABEL_140;
                      }
                    }
                  }
                  if ( v110 < v25 && *v111 == *v110 )
                  {
                    v110 += 2;
                    v111 += 4;
                  }
                  if ( v110 < v26 && *v111 == *v110 )
                  {
                    ++v110;
                    v111 += 2;
                  }
                  if ( v110 < v16 && *v111 == *v110 )
                    v110 = (v110 + 1);
                  v116 = v110 - v8;
                  if ( v110 - v8 > v53 )
                  {
LABEL_139:
                    v54 = v76 - v117;
                    v53 = v116;
                    if ( &v8[v116] == v16 )
                      goto LABEL_169;
                  }
LABEL_140:
                  if ( v117 > v75 )
                  {
                    if ( --v73 )
                    {
                      v72 = v62[v117 & v74];
                      if ( v72 >= v67 )
                        continue;
                    }
                  }
                  goto LABEL_169;
                }
              }
              v86 = ms->window.base;
              v87 = ms->cParams.chainLog;
              v88 = ms->cParams.searchLog;
              v89 = v8 - v86;
              v90 = 1 << ms->cParams.windowLog;
              v91 = ms->nextToUpdate;
              v92 = ms->chainTable;
              v93 = ms->hashTable;
              v94 = v8 - v86 - ms->window.lowLimit > v90 && ms->loadedDictEnd == 0;
              v95 = 1 << v87;
              v96 = v89 - v90;
              if ( v94 )
                v97 = v96;
              else
                v97 = ms->window.lowLimit;
              if ( v95 >= v89 )
                v98 = 1 << v87;
              else
                v98 = v8 - v86;
              v99 = 32 - ms->cParams.hashLog;
              if ( v91 < v89 )
              {
                v100 = ~(-1 << v87);
                do
                {
                  v101 = (-1640531535 * *&v86[v91]) >> v99;
                  v92[v91 & v100] = v93[v101];
                  v93[v101] = v91++;
                }
                while ( v8 - v86 != v91 );
              }
              ms->nextToUpdate = v89;
              v102 = v93[(-1640531535 * *v8) >> v99];
              if ( v102 < v97 )
                goto LABEL_173;
              v103 = 1 << v88;
              v104 = v95 - 1;
              v105 = v98 - v95;
              v106 = v89 + 2;
              v53 = 3;
              v54 = 999999999;
              do
              {
                v119 = &v86[v102];
                if ( v119[v53] != v8[v53] )
                  goto LABEL_166;
                if ( v24 <= v8 )
                {
                  v120 = v8;
                  goto LABEL_155;
                }
                v126 = *v8 ^ *v119;
                if ( !v126 )
                {
                  v119 = &v86[v102 + 8];
                  v120 = (v8 + 8);
                  while ( v120 < v24 )
                  {
                    v122 = *v119;
                    v119 += 8;
                    v121 = v122;
                    v123 = *v120;
                    v120 += 4;
                    v124 = v123 ^ v121;
                    if ( v124 )
                    {
                      v125 = v120 + (__clz(__rbit64(v124)) >> 3) - 8 - v8;
                      if ( v125 > v53 )
                        goto LABEL_165;
                      goto LABEL_166;
                    }
                  }
LABEL_155:
                  if ( v120 < v25 && *v119 == *v120 )
                  {
                    v120 += 2;
                    v119 += 4;
                  }
                  if ( v120 < v26 && *v119 == *v120 )
                  {
                    ++v120;
                    v119 += 2;
                  }
                  if ( v120 < v16 && *v119 == *v120 )
                    v120 = (v120 + 1);
                  v125 = v120 - v8;
                  if ( v125 <= v53 )
                    goto LABEL_166;
                  goto LABEL_165;
                }
                v125 = __clz(__rbit64(v126)) >> 3;
                if ( v125 <= v53 )
                  goto LABEL_166;
LABEL_165:
                v54 = v106 - v102;
                v53 = v125;
                if ( &v8[v125] == v16 )
                  break;
LABEL_166:
                if ( v102 <= v105 )
                  break;
                if ( !--v103 )
                  break;
                v102 = v92[v102 & v104];
              }
              while ( v102 >= v97 );
LABEL_169:
              if ( v53 )
                v27 = v8;
              else
                v54 = 0;
              if ( v53 <= 3 )
              {
LABEL_173:
                v8 += ((v8 - src) >> 8) + 1;
                if ( v8 >= v17 )
                  goto LABEL_247;
                continue;
              }
              break;
            }
            if ( v54 )
            {
              if ( v27 > src && v27 + 2 - v54 > v171 )
              {
                v127 = v27 + 1;
                do
                {
                  if ( *(v127 - 2) != *(v127 - v54) )
                  {
                    v27 = v127 - 1;
                    goto LABEL_34;
                  }
                  ++v53;
                  v128 = v127 - 1;
                  if ( v127 - 2 <= src )
                    break;
                  v20 = v127 - v54 > v171;
                  --v127;
                }
                while ( v20 );
                v27 = v128 - 1;
              }
LABEL_34:
              v19 = v22;
              v22 = v54 - 2;
            }
LABEL_192:
            lit = seqStore->lit;
            v130 = v27 - src;
            v131 = v53 - 3;
            if ( v27 <= v23 )
            {
              *lit = *src;
              v136 = seqStore->lit;
              if ( v130 > 0x10 )
              {
                v137 = v136 + 16;
                v138 = &v136[v130];
                v139 = (src + 16);
                do
                {
                  v140 = *v139++;
                  *v137 = v140;
                  v137 += 16;
                }
                while ( v137 < v138 );
                goto LABEL_213;
              }
              seqStore->lit = &v136[v130];
            }
            else
            {
              if ( v23 >= src )
              {
                v132 = &lit[v23 - src];
                do
                {
                  v133 = *src;
                  src = src + 16;
                  *lit = v133;
                  lit += 16;
                }
                while ( lit < v132 );
                src = v16 - 32;
                lit = v132;
              }
              if ( src < v27 )
              {
                v134 = v27 - src;
                if ( v27 - src < 0x20 )
                {
                  v135 = lit;
                  goto LABEL_212;
                }
                if ( lit < v27 && src < v27 + lit - src )
                {
                  v135 = lit;
                  goto LABEL_212;
                }
                v141 = (src + 16);
                v135 = &lit[v134 & 0xFFFFFFFFFFFFFFE0LL];
                src = src + (v134 & 0xFFFFFFFFFFFFFFE0LL);
                v142 = lit + 16;
                v143 = v134 & 0xFFFFFFFFFFFFFFE0LL;
                do
                {
                  v144 = *(v141 - 1);
                  v145 = *v141;
                  v141 += 2;
                  v143 -= 32LL;
                  *(v142 - 1) = v144;
                  *v142 = v145;
                  v142 += 2;
                }
                while ( v143 );
                if ( (v134 & 0xFFFFFFFFFFFFFFE0LL) != v134 )
                {
                  do
                  {
LABEL_212:
                    v146 = *src;
                    src = src + 1;
                    *v135++ = v146;
                  }
                  while ( src < v27 );
                }
              }
LABEL_213:
              seqStore->lit += v130;
              if ( v130 >= 0x10000 )
              {
                v147 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 1;
                seqStore->longLengthPos = v147;
              }
            }
            sequences = seqStore->sequences;
            sequences->litLength = v130;
            sequences->offset = v54 + 1;
            if ( v131 >= 0x10000 )
            {
              v149 = (sequences - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v149;
            }
            v150 = sequences + 1;
            src = (v27 + v53);
            sequences->matchLength = v131;
            seqStore->sequences = sequences + 1;
            if ( !v19 )
            {
              v8 = (v27 + v53);
              if ( src >= v17 )
                goto LABEL_247;
              continue;
            }
            break;
          }
          if ( src > v17 )
          {
            v8 = (v27 + v53);
            if ( src >= v17 )
              goto LABEL_247;
            continue;
          }
          break;
        }
        v151 = v22;
        v152 = v19;
LABEL_220:
        v22 = v152;
        v153 = v152;
        v154 = *(src - v152);
        v152 = v151;
        if ( *src != v154 )
        {
          v19 = v22;
          v22 = v151;
          v8 = src;
          if ( src < v17 )
            continue;
          goto LABEL_247;
        }
        break;
      }
      v155 = -v153;
      v156 = src + 4;
      v157 = src - v153 + 4;
      if ( v24 <= src + 4 )
      {
        v160 = src + 4;
        if ( v156 >= v25 )
          goto LABEL_233;
      }
      else
      {
        v158 = *v156 ^ *v157;
        if ( v158 )
        {
          v159 = __clz(__rbit64(v158)) >> 3;
          goto LABEL_240;
        }
        v160 = src + 12;
        while ( v160 < v24 )
        {
          v161 = *&v160[v155];
          v162 = *v160;
          v160 += 8;
          v163 = v162 ^ v161;
          if ( v163 )
          {
            v159 = &v160[(__clz(__rbit64(v163)) >> 3) - 8] - v156;
            goto LABEL_240;
          }
        }
        v157 = &v160[v155];
        if ( v160 >= v25 )
        {
LABEL_233:
          if ( v160 < v26 )
            goto LABEL_234;
          goto LABEL_236;
        }
      }
      if ( *v157 != *v160 )
        goto LABEL_233;
      v160 += 4;
      v157 += 4;
      if ( v160 < v26 )
      {
LABEL_234:
        if ( *v157 == *v160 )
        {
          v160 += 2;
          v157 += 2;
        }
      }
LABEL_236:
      if ( v160 < v16 && *v157 == *v160 )
        ++v160;
      v159 = v160 - v156;
LABEL_240:
      v164 = v159 + 1;
      if ( src <= v23 )
      {
        *seqStore->lit = *src;
        v150 = seqStore->sequences;
      }
      v165 = v159 + 4;
      v150->litLength = 0;
      v150->offset = 1;
      if ( v164 >= 0x10000 )
      {
        v166 = (v150 - seqStore->sequencesStart) >> 3;
        seqStore->longLengthID = 2;
        seqStore->longLengthPos = v166;
      }
      v150->matchLength = v164;
      ++v150;
      src = src + v165;
      seqStore->sequences = v150;
      if ( !v152 )
      {
        v19 = 0;
        v8 = src;
        if ( src < v17 )
          continue;
        goto LABEL_247;
      }
      break;
    }
    v151 = v22;
    v19 = v152;
    v8 = src;
    if ( src <= v17 )
      goto LABEL_220;
    if ( src < v17 )
      continue;
    break;
  }
LABEL_247:
  rep = v170;
  v21 = v169;
LABEL_248:
  result = v16 - src;
  if ( v22 )
    v168 = v22;
  else
    v168 = v21;
  if ( v19 )
    v21 = v19;
  *rep = v168;
  rep[1] = v21;
  return result;
}
