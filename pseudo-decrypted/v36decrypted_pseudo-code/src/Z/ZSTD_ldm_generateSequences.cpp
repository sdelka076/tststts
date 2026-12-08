//
// Group: ZSTD_ldm_generateSequences
// Total functions: 2
//

//----- (000000000017E370) ----------------------------------------------------
// attributes: thunk
size_t __fastcall __ZSTD_ldm_generateSequences(
        ldmState_t *ldmState,
        rawSeqStore_t *sequences,
        const ldmParams_t *params,
        const void *src,
        size_t srcSize)
{
  return _ZSTD_ldm_generateSequences(ldmState, sequences, params, src, srcSize);
}

//----- (0000000000B4A1D4) ----------------------------------------------------
size_t __fastcall _ZSTD_ldm_generateSequences(
        ldmState_t *ldmState,
        rawSeqStore_t *sequences,
        const ldmParams_t *params,
        const void *src,
        size_t srcSize)
{
  size_t v5; // x17
  size_t size; // x22
  int v7; // w20
  size_t v8; // x5
  size_t v9; // x21
  char *v10; // x4
  char *v11; // x11
  const BYTE *base; // x8
  char *v13; // x23
  unsigned int v14; // w9
  U32 loadedDictEnd; // w10
  U32 dictLimit; // w12
  U32 lowLimit; // w14
  U32 hashLog; // w10
  int v19; // w9
  const BYTE *dictBase; // x11
  __int64 v21; // x9
  int v22; // w8
  ldmEntry_t *hashTable; // x8
  int v24; // w11
  bool v25; // cf
  __int64 v26; // x10
  __int64 v27; // x11
  unsigned int *v28; // x12
  __int64 v29; // x14
  unsigned int v30; // w15
  unsigned int v31; // w16
  __int64 v32; // x10
  ldmEntry_t *v33; // x8
  U32 offset; // w11
  U32 v35; // w24
  U32 v36; // w9
  U32 v37; // w25
  U32 bucketSizeLog; // w14
  U32 hashRateLog; // w9
  U32 minMatchLength; // w11
  const BYTE *v41; // x26
  unsigned int v42; // w29
  const BYTE *v43; // x30
  unsigned __int64 v44; // x0
  char *v45; // x13
  const BYTE *v46; // x16
  __int64 v47; // x10
  U32 v48; // w1
  unsigned int v49; // w12
  const BYTE *v50; // x14
  unsigned __int8 *v51; // x16
  U32 v52; // w17
  char *v53; // x15
  char v54; // w13
  const ldmParams_t *v55; // x1
  U32 v56; // w12
  char *v57; // x10
  unsigned __int64 v58; // x11
  unsigned __int64 v59; // x6
  char *v60; // x22
  unsigned __int8 *v61; // x9
  unsigned __int64 v62; // x10
  unsigned int v63; // t1
  U32 v64; // w17
  __int64 v65; // x9
  ldmEntry_t *v66; // x1
  __int64 v67; // x15
  int v68; // w7
  ldmEntry_t *v69; // x20
  unsigned __int64 v70; // x10
  unsigned __int64 v71; // x12
  unsigned int *v72; // x9
  __int64 v73; // x14
  const BYTE *v74; // x28
  const BYTE *v75; // x4
  char *v76; // x21
  const BYTE *v77; // x27
  unsigned __int16 *v78; // x26
  unsigned __int64 v79; // x17
  unsigned __int64 v80; // x17
  const BYTE *v81; // x2
  unsigned __int64 v82; // x17
  const BYTE *v83; // x2
  unsigned __int16 *v84; // x17
  unsigned __int16 *v85; // x17
  __int64 v86; // x19
  __int64 v87; // t1
  __int64 v88; // t1
  unsigned __int64 v89; // x19
  char *v90; // x26
  unsigned __int64 v91; // x2
  unsigned __int64 v92; // x2
  __int64 v93; // x4
  __int64 v94; // t1
  __int64 v95; // t1
  unsigned __int64 v96; // x4
  __int64 v97; // x21
  unsigned __int8 *v98; // x14
  unsigned __int8 *v99; // x2
  bool v100; // cc
  const BYTE *v101; // x2
  unsigned __int16 *v102; // x21
  const BYTE *v103; // x2
  unsigned __int8 *v104; // x5
  const BYTE *v105; // x14
  __int64 v106; // x14
  const BYTE *v107; // x4
  unsigned __int8 *v108; // x2
  __int64 v109; // x5
  __int64 v110; // t1
  __int64 v111; // t1
  unsigned __int64 v112; // x5
  size_t v113; // x9
  size_t v114; // x2
  rawSeq *v115; // x9
  U32 v116; // w10
  U32 v117; // w9
  unsigned __int64 v118; // x10
  int v119; // w14
  int v120; // w17
  U32 v121; // w9
  unsigned __int64 v122; // x9
  int v123; // w10
  int v124; // w14
  BYTE *v125; // x10
  char *v126; // x9
  U32 v127; // w2
  U32 v128; // w10
  char *v129; // x12
  char v130; // w3
  __int64 v131; // x14
  int v132; // w17
  char v133; // w2
  __int64 v134; // x15
  BYTE *v135; // x7
  __int64 v136; // x4
  BYTE *bucketOffsets; // x9
  size_t v138; // x8
  size_t v139; // x9
  int v141; // [xsp+Ch] [xbp-174h]
  char *v142; // [xsp+10h] [xbp-170h]
  size_t v143; // [xsp+18h] [xbp-168h]
  const void *v144; // [xsp+20h] [xbp-160h]
  int v145; // [xsp+2Ch] [xbp-154h]
  size_t v146; // [xsp+30h] [xbp-150h]
  size_t v147; // [xsp+38h] [xbp-148h]
  size_t v148; // [xsp+40h] [xbp-140h]
  unsigned __int8 *v149; // [xsp+50h] [xbp-130h]
  rawSeqStore_t *v150; // [xsp+58h] [xbp-128h]
  char *v151; // [xsp+60h] [xbp-120h]
  __int64 v152; // [xsp+70h] [xbp-110h]
  ldmEntry_t *v153; // [xsp+80h] [xbp-100h]
  char v154; // [xsp+88h] [xbp-F8h]
  U32 v155; // [xsp+94h] [xbp-ECh]
  ldmEntry_t *v156; // [xsp+98h] [xbp-E8h]
  U64 hashPower; // [xsp+A0h] [xbp-E0h]
  char *v158; // [xsp+A8h] [xbp-D8h]
  __int64 v159; // [xsp+B0h] [xbp-D0h]
  ldmState_t *v161; // [xsp+C0h] [xbp-C0h]
  char v162; // [xsp+D0h] [xbp-B0h]
  int v163; // [xsp+DCh] [xbp-A4h]
  U32 v164; // [xsp+E0h] [xbp-A0h]
  char *v165; // [xsp+E8h] [xbp-98h]
  unsigned __int64 v166; // [xsp+F8h] [xbp-88h]
  unsigned __int64 v167; // [xsp+100h] [xbp-80h]
  char v168; // [xsp+110h] [xbp-70h]
  char *v169; // [xsp+118h] [xbp-68h]

  if ( (srcSize & 0xFFFFF) != 0 )
    v5 = (srcSize >> 20) + 1;
  else
    v5 = srcSize >> 20;
  if ( !v5 )
    return 0;
  v161 = ldmState;
  size = sequences->size;
  v7 = 1 << params->windowLog;
  v8 = 0;
  v9 = 0;
  v10 = src + srcSize;
  v145 = ~v7;
  v150 = sequences;
  v151 = src;
  v143 = v5;
  v144 = src;
  v142 = v10;
  v141 = v7;
  while ( 1 )
  {
    if ( size >= sequences->capacity )
      return 0;
    v11 = src + 0x100000 * v8;
    base = ldmState->window.base;
    if ( (v10 - v11) >= 0x100000 )
      v13 = v11 + 0x100000;
    else
      v13 = v10;
    v14 = v13 - base;
    v158 = src + 0x100000 * v8;
    if ( (v13 - base) <= 0xE0000000 )
    {
      loadedDictEnd = ldmState->loadedDictEnd;
      goto LABEL_30;
    }
    dictLimit = ldmState->window.dictLimit;
    lowLimit = ldmState->window.lowLimit;
    hashLog = params->hashLog;
    v19 = v11 - base;
    dictBase = ldmState->window.dictBase;
    ldmState = v161;
    v21 = (v19 + v145);
    v161->window.base = &base[v21];
    v161->window.dictBase = &dictBase[v21];
    v22 = lowLimit - v21;
    if ( lowLimit <= v21 )
      v22 = 1;
    v161->window.lowLimit = v22;
    hashTable = v161->hashTable;
    v24 = dictLimit - v21;
    if ( dictLimit <= v21 )
      v24 = 1;
    v25 = hashLog >= 2;
    v26 = (1 << hashLog);
    v161->window.dictLimit = v24;
    if ( v25 )
    {
      v27 = v26 & 0xFFFFFFFE;
      v28 = &hashTable[1];
      v29 = v27;
      do
      {
        v30 = *(v28 - 2);
        v31 = *v28;
        if ( v30 < v21 )
          v30 = v21;
        if ( v31 < v21 )
          v31 = v21;
        v29 -= 2;
        *(v28 - 2) = v30 - v21;
        *v28 = v31 - v21;
        v28 += 4;
      }
      while ( v29 );
      if ( v27 == v26 )
        goto LABEL_29;
    }
    else
    {
      v27 = 0;
    }
    v32 = v26 - v27;
    v33 = &hashTable[v27];
    do
    {
      offset = v33->offset;
      if ( v33->offset < v21 )
        offset = v21;
      --v32;
      v33->offset = offset - v21;
      ++v33;
    }
    while ( v32 );
LABEL_29:
    base = v161->window.base;
    loadedDictEnd = 0;
    v161->loadedDictEnd = 0;
    v14 = v13 - base;
LABEL_30:
    if ( loadedDictEnd + v7 >= v14 )
    {
      v37 = ldmState->window.dictLimit;
      v35 = ldmState->window.lowLimit;
    }
    else
    {
      v35 = ldmState->window.lowLimit;
      v36 = v14 - v7;
      if ( v35 < v36 )
      {
        v35 = v36;
        ldmState->window.lowLimit = v36;
      }
      v37 = ldmState->window.dictLimit;
      if ( v37 < v35 )
      {
        v37 = v35;
        ldmState->window.dictLimit = v35;
      }
      ldmState->loadedDictEnd = 0;
    }
    hashPower = ldmState->hashPower;
    bucketSizeLog = params->bucketSizeLog;
    minMatchLength = params->minMatchLength;
    hashRateLog = params->hashRateLog;
    if ( v35 >= v37 )
    {
      v41 = 0;
      v42 = v37;
    }
    else
    {
      v41 = ldmState->window.dictBase;
      v42 = v35;
    }
    v43 = v35 >= v37 ? 0LL : &v41[v42];
    v44 = params->minMatchLength;
    v45 = src + 0x100000 * v8;
    v46 = v35 >= v37 ? 0LL : &v41[v37];
    v47 = minMatchLength <= 8 ? 8LL : minMatchLength;
    v165 = &v13[-v47];
    if ( &v13[-v47] >= v158 )
      break;
LABEL_195:
    v138 = v13 - v45;
    if ( (v13 - v45) > 0xFFFFFFFFFFFFFF88LL )
      return v138;
    v139 = sequences->size;
    if ( size >= v139 )
      v138 = &v13[v9 - v158];
    else
      sequences->seq[size].litLength += v9;
    ldmState = v161;
    ++v8;
    size = v139;
    v9 = v138;
    v151 += 0x100000;
    if ( v8 >= v5 )
      return 0;
  }
  v167 = (v13 - 3);
  v166 = (v13 - 1);
  v48 = params->hashLog - bucketSizeLog;
  v49 = 1 << bucketSizeLog;
  v163 = ~(-1 << hashRateLog);
  v50 = v46;
  v51 = &base[v37];
  v52 = 32 - v48;
  v152 = v49;
  v53 = src + 0x100000 * v8;
  v155 = v48;
  v54 = 64 - v48;
  v55 = params;
  if ( v52 >= hashRateLog )
    LOBYTE(v56) = v52;
  else
    v56 = params->hashRateLog;
  v146 = size;
  v147 = v9;
  v57 = 0;
  v58 = 0;
  v59 = (v13 - 7);
  v168 = v54;
  v169 = v50;
  v162 = v56 - hashRateLog;
  v45 = src + 0x100000 * v8;
  v60 = v45;
  v148 = v8;
  v164 = v52;
  v149 = (v50 - 1);
  while ( 2 )
  {
    if ( v60 == v53 )
    {
      v58 = 0;
      if ( v44 )
      {
        v61 = v151;
        v62 = v44;
        do
        {
          v63 = *v61++;
          --v62;
          v58 = v63 - 0x30E44323485A9B9DLL * v58 + 10;
        }
        while ( v62 );
      }
    }
    else
    {
      v58 = v57[v44] - 0x30E44323485A9B9DLL * (v58 - (*v57 + 10LL) * hashPower) + 10;
    }
    if ( (v163 & ~(v58 >> v162)) != 0 )
      goto LABEL_192;
    v64 = v55->bucketSizeLog;
    v65 = (v58 >> v168);
    if ( !v155 )
      v65 = 0;
    v159 = v65;
    v66 = &v161->hashTable[v65 << v64];
    v67 = 0;
    v68 = 0;
    v69 = 0;
    v70 = 0;
    v71 = v58 >> v164;
    v156 = v161->hashTable;
    v72 = &v66[v152];
    v153 = v66;
    v154 = v64;
    while ( 2 )
    {
      if ( v66->checksum != v71 )
        goto LABEL_166;
      v73 = v66->offset;
      if ( v73 <= v42 )
        goto LABEL_166;
      if ( v35 >= v37 )
      {
        v81 = &base[v73];
        if ( v59 <= v60 )
        {
          v85 = v60;
        }
        else
        {
          v82 = *v60 ^ *v81;
          if ( v82 )
          {
            v80 = __clz(__rbit64(v82)) >> 3;
            if ( v80 < v44 )
              goto LABEL_166;
            goto LABEL_120;
          }
          v81 = &base[v73 + 8];
          v85 = (v60 + 8);
          while ( v85 < v59 )
          {
            v94 = *v81;
            v81 += 8;
            v93 = v94;
            v95 = *v85;
            v85 += 4;
            v96 = v95 ^ v93;
            if ( v96 )
            {
              v85 = (v85 + (__clz(__rbit64(v96)) >> 3) - 8);
              goto LABEL_119;
            }
          }
        }
        if ( v85 < v167 && *v81 == *v85 )
        {
          v85 += 2;
          v81 += 4;
        }
        if ( v85 < v166 && *v81 == *v85 )
        {
          ++v85;
          v81 += 2;
        }
        if ( v85 < v13 && *v81 == *v85 )
          v85 = (v85 + 1);
LABEL_119:
        v80 = v85 - v60;
        if ( v80 < v44 )
          goto LABEL_166;
LABEL_120:
        v97 = 0;
        if ( v60 > v45 && v73 > v37 )
        {
          v97 = 0;
          v98 = &base[v73 - 1];
          v99 = (v60 - 1);
          do
          {
            if ( *v99 != *v98 )
              break;
            ++v97;
            if ( v99 <= v45 )
              break;
            v100 = v98-- > v51;
            --v99;
          }
          while ( v100 );
        }
        goto LABEL_164;
      }
      if ( v73 >= v37 )
        v74 = base;
      else
        v74 = v41;
      v75 = &v74[v73];
      if ( v73 >= v37 )
        v76 = v13;
      else
        v76 = v169;
      v77 = v41;
      if ( &v60[v76 - v75] >= v13 )
        v78 = v13;
      else
        v78 = &v60[v76 - v75];
      if ( v78 - 7 <= v60 )
      {
        v83 = &v74[v73];
        v84 = v60;
      }
      else
      {
        v79 = *v60 ^ *v75;
        if ( v79 )
        {
          v80 = __clz(__rbit64(v79)) >> 3;
          goto LABEL_109;
        }
        v83 = &v74[v73 + 8];
        v84 = (v60 + 8);
        while ( v84 < (v78 - 7) )
        {
          v87 = *v83;
          v83 += 8;
          v86 = v87;
          v88 = *v84;
          v84 += 4;
          v89 = v88 ^ v86;
          if ( v89 )
          {
            v84 = (v84 + (__clz(__rbit64(v89)) >> 3) - 8);
            goto LABEL_108;
          }
        }
      }
      if ( v84 < (v78 - 3) && *v83 == *v84 )
      {
        v84 += 2;
        v83 += 4;
      }
      if ( v84 < (v78 - 1) && *v83 == *v84 )
      {
        ++v84;
        v83 += 2;
      }
      if ( v84 < v78 && *v83 == *v84 )
        v84 = (v84 + 1);
LABEL_108:
      v80 = v84 - v60;
LABEL_109:
      if ( &v75[v80] == v76 )
      {
        v90 = &v60[v80];
        if ( v59 <= &v60[v80] )
        {
          v101 = &base[v37];
          v102 = &v60[v80];
        }
        else
        {
          v91 = *v90 ^ *v51;
          if ( v91 )
          {
            v92 = __clz(__rbit64(v91)) >> 3;
LABEL_138:
            v80 += v92;
            if ( v80 >= v44 )
              goto LABEL_139;
LABEL_111:
            v41 = v77;
            goto LABEL_166;
          }
          v102 = &v60[v80 + 8];
          v101 = &base[v37 + 8];
          while ( v102 < v59 )
          {
            v110 = *v101;
            v101 += 8;
            v109 = v110;
            v111 = *v102;
            v102 += 4;
            v112 = v111 ^ v109;
            if ( v112 )
            {
              v92 = v102 + (__clz(__rbit64(v112)) >> 3) - 8 - v90;
              goto LABEL_138;
            }
          }
        }
        if ( v102 < v167 && *v101 == *v102 )
        {
          v102 += 2;
          v101 += 4;
        }
        if ( v102 < v166 && *v101 == *v102 )
        {
          ++v102;
          v101 += 2;
        }
        if ( v102 < v13 && *v101 == *v102 )
          v102 = (v102 + 1);
        v92 = v102 - v90;
        goto LABEL_138;
      }
      if ( v80 < v44 )
        goto LABEL_111;
LABEL_139:
      if ( v73 >= v37 )
        v103 = &base[v37];
      else
        v103 = v43;
      v97 = 0;
      if ( v60 > v45 && v75 > v103 )
      {
        v104 = (v60 - 1);
        v97 = 0;
        v105 = &v74[v73 - 1];
        do
        {
          if ( *v104 != *v105 )
            break;
          ++v97;
          if ( v104 <= v45 )
            break;
          v100 = v105-- > v103;
          --v104;
        }
        while ( v100 );
      }
      if ( v103 == v43 || &v75[-v97] != v103 )
      {
        v41 = v77;
      }
      else
      {
        v106 = 0;
        if ( v169 <= v43 )
        {
          v41 = v77;
        }
        else
        {
          v41 = v77;
          if ( &v60[-v97] > v45 )
          {
            v107 = v149;
            v106 = 0;
            v108 = &v60[-v97 - 1];
            do
            {
              if ( *v108 != *v107 )
                break;
              ++v106;
              if ( v108 <= v45 )
                break;
              v100 = v107-- > v43;
              --v108;
            }
            while ( v100 );
          }
        }
        v97 += v106;
      }
LABEL_164:
      if ( v97 + v80 > v70 )
      {
        v70 = v97 + v80;
        v69 = v66;
        v68 = v97;
        v67 = v80;
      }
LABEL_166:
      if ( ++v66 < v72 )
        continue;
      break;
    }
    if ( !v69 )
    {
      v55 = params;
      v121 = params->hashRateLog;
      if ( v164 >= v121 )
      {
        v123 = ~(-1 << v121);
        v122 = v58 >> (v164 - v121);
        v124 = v123;
      }
      else
      {
        LODWORD(v122) = ~(-1 << v121);
        v123 = v58;
        v124 = v122;
      }
      v53 = v158;
      if ( (v122 & v123) == v124 )
      {
        bucketOffsets = v161->bucketOffsets;
        v153[bucketOffsets[v159]] = ((v60 - base) | (v71 << 32));
        bucketOffsets[v159] = (bucketOffsets[v159] + 1) & ~(-1 << v154);
      }
LABEL_192:
      v126 = v60 + 1;
      goto LABEL_193;
    }
    v113 = v150->size;
    if ( v113 != v150->capacity )
    {
      v114 = v113 + 1;
      v115 = &v150->seq[v113];
      v115->offset = v60 - base - v69->offset;
      v115->litLength = v60 - v68 - v45;
      v115->matchLength = v67 + v68;
      v55 = params;
      v150->size = v114;
      v116 = params->hashRateLog;
      v117 = params->bucketSizeLog;
      if ( v164 >= v116 )
      {
        v119 = ~(-1 << v116);
        v118 = v58 >> (v164 - v116);
        v120 = v119;
      }
      else
      {
        LODWORD(v118) = ~(-1 << v116);
        v119 = v58;
        v120 = v118;
      }
      if ( (v118 & v119) == v120 )
      {
        v125 = v161->bucketOffsets;
        v156[(v159 << v117) + v125[v159]] = ((v60 - base) | (v71 << 32));
        v125[v159] = (v125[v159] + 1) & ~(-1 << v117);
      }
      v126 = &v60[v67];
      if ( &v60[v67] <= v165 )
      {
        if ( v67 >= 2 )
        {
          v127 = params->hashRateLog;
          v128 = params->bucketSizeLog;
          v129 = v60 + 1;
          if ( v164 >= v127 )
            v130 = v164;
          else
            v130 = params->hashRateLog;
          v131 = params->minMatchLength - 1;
          v132 = ~(-1 << v127);
          v133 = v130 - v127;
          v134 = v67 - 1;
          do
          {
            v58 = v129[v131] - 0x30E44323485A9B9DLL * (v58 - v161->hashPower * (*(v129 - 1) + 10LL)) + 10;
            if ( (v132 & ~(v58 >> v133)) == 0 )
            {
              v135 = v161->bucketOffsets;
              v136 = (v58 >> v168);
              if ( !v155 )
                v136 = 0;
              v161->hashTable[(v136 << v128) + v135[v136]] = ((v129 - base) | ((v58 >> v164) << 32));
              v135[v136] = (v135[v136] + 1) & ~(-1 << v128);
            }
            --v134;
            ++v129;
          }
          while ( v134 );
        }
        v55 = params;
        v60 = v126 - 1;
      }
      v45 = v126;
      v53 = v158;
LABEL_193:
      v57 = v60;
      v60 = v126;
      if ( v126 > v165 )
      {
        v5 = v143;
        src = v144;
        sequences = v150;
        v9 = v147;
        v8 = v148;
        v10 = v142;
        v7 = v141;
        size = v146;
        goto LABEL_195;
      }
      continue;
    }
    return -70;
  }
}
