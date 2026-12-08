//
// Group: ZSTD_compressBlock_fast
// Total functions: 1
//

//----- (0000000000B1F580) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_fast(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  unsigned int minMatch; // w8
  const BYTE *v6; // x11
  unsigned int v7; // w9
  U32 v8; // w17
  char *v9; // x8
  int v10; // w16
  unsigned int v11; // w13
  unsigned int v12; // w5
  _BOOL4 v13; // w6
  unsigned int v14; // w16
  __int64 v15; // x15
  const BYTE *v16; // x16
  U32 *v18; // x10
  U32 v19; // w19
  U32 v20; // w4
  U32 *v21; // x20
  _BOOL4 v22; // w7
  U32 v23; // w13
  U32 v24; // w13
  unsigned __int64 v25; // x14
  char *v26; // x27
  U32 v27; // w17
  U32 v28; // w23
  bool v29; // cc
  U32 v30; // w13
  U32 v31; // w28
  unsigned int v32; // w9
  char *v33; // x0
  unsigned __int64 v34; // x5
  char *v35; // x6
  char *v36; // x7
  char v37; // w21
  __int64 v38; // x13
  __int64 v39; // x9
  int v40; // w26
  unsigned __int64 v41; // x20
  unsigned __int64 v42; // x24
  __int64 v43; // x17
  __int64 v44; // x2
  char *v50; // x19
  char *v51; // x20
  int v52; // w27
  U32 v53; // w24
  _BOOL8 v54; // x9
  __int64 v55; // x29
  unsigned __int8 *v56; // x30
  char *v57; // x13
  const BYTE *v58; // x9
  unsigned __int8 *v59; // x17
  unsigned __int8 *v60; // x2
  __int64 v61; // x9
  char *v62; // x28
  unsigned __int8 *v63; // x13
  unsigned __int64 v64; // x9
  unsigned __int64 v65; // x9
  char *v66; // x30
  BYTE *v67; // x13
  unsigned __int64 v68; // x28
  unsigned __int64 v69; // x30
  unsigned __int64 v70; // x29
  BYTE *v71; // x9
  __int128 v72; // t1
  signed __int64 v73; // x2
  BYTE *v74; // x9
  BYTE *v75; // x13
  BYTE *v76; // x9
  BYTE *v77; // x13
  __int128 *v78; // x17
  __int128 v79; // t1
  __int64 v80; // x9
  __int64 v81; // t1
  __int64 v82; // t1
  unsigned __int64 v83; // x9
  __int128 *v84; // x17
  _OWORD *v85; // x13
  unsigned __int64 v86; // x20
  __int128 v87; // q0
  __int128 v88; // q1
  BYTE v89; // t1
  unsigned __int64 v90; // x9
  seqDef *v91; // x9
  unsigned __int64 v92; // x13
  seqDef *v93; // x27
  U32 v94; // w2
  U32 v95; // w9
  __int64 v96; // x13
  int v97; // w2
  __int64 v98; // x9
  char *v99; // x25
  char *v100; // x13
  unsigned __int64 v101; // x13
  unsigned __int64 v102; // x9
  char *v103; // x26
  __int64 v104; // x13
  __int64 v105; // t1
  unsigned __int64 v106; // x13
  char *v107; // x13
  unsigned __int64 v108; // x9
  unsigned __int64 v109; // x13
  const BYTE *base; // x11
  unsigned int targetLength; // w9
  U32 dictLimit; // w17
  int v113; // w16
  unsigned int v114; // w13
  unsigned int v115; // w5
  _BOOL4 v116; // w6
  unsigned int v117; // w16
  __int64 v118; // x15
  const BYTE *v119; // x16
  U32 *hashTable; // x10
  U32 v122; // w19
  U32 v123; // w4
  _BOOL4 v124; // w7
  U32 v125; // w13
  U32 v126; // w13
  unsigned __int64 v127; // x14
  char *v128; // x27
  U32 v129; // w17
  bool v130; // cc
  unsigned int hashLog; // w9
  char *v132; // x0
  unsigned __int64 v133; // x5
  char *v134; // x6
  char *v135; // x7
  char v136; // w21
  __int64 v137; // x13
  __int64 v138; // x9
  int v139; // w26
  unsigned __int64 v140; // x20
  unsigned __int64 v141; // x24
  __int64 v142; // x17
  __int64 v143; // x2
  char *v145; // x19
  char *v146; // x20
  int v147; // w27
  U32 v148; // w24
  _BOOL8 v149; // x9
  __int64 v150; // x29
  unsigned __int8 *v151; // x30
  char *v152; // x13
  const BYTE *v153; // x9
  unsigned __int8 *v154; // x17
  unsigned __int8 *v155; // x2
  __int64 v156; // x9
  char *v157; // x28
  unsigned __int8 *v158; // x13
  unsigned __int64 v159; // x9
  unsigned __int64 v160; // x9
  char *v161; // x30
  BYTE *lit; // x13
  unsigned __int64 v163; // x28
  unsigned __int64 v164; // x30
  unsigned __int64 v165; // x29
  BYTE *v166; // x9
  __int128 v167; // t1
  signed __int64 v168; // x2
  BYTE *v169; // x9
  BYTE *v170; // x13
  BYTE *v171; // x9
  BYTE *v172; // x13
  __int128 *v173; // x17
  __int128 v174; // t1
  __int64 v175; // x9
  __int64 v176; // t1
  __int64 v177; // t1
  unsigned __int64 v178; // x9
  __int128 *v179; // x17
  _OWORD *v180; // x13
  unsigned __int64 v181; // x20
  __int128 v182; // q0
  __int128 v183; // q1
  BYTE v184; // t1
  unsigned __int64 v185; // x9
  seqDef *sequences; // x9
  unsigned __int64 v187; // x13
  seqDef *v188; // x27
  U32 v189; // w2
  U32 v190; // w9
  __int64 v191; // x13
  int v192; // w2
  __int64 v193; // x9
  char *v194; // x25
  char *v195; // x13
  unsigned __int64 v196; // x13
  unsigned __int64 v197; // x9
  char *v198; // x26
  __int64 v199; // x13
  __int64 v200; // t1
  unsigned __int64 v201; // x13
  char *v202; // x13
  unsigned __int64 v203; // x9
  unsigned __int64 v204; // x13
  const BYTE *v205; // x11
  unsigned int v206; // w9
  U32 v207; // w17
  int v208; // w16
  unsigned int v209; // w13
  unsigned int v210; // w5
  _BOOL4 v211; // w6
  unsigned int v212; // w16
  __int64 v213; // x15
  const BYTE *v214; // x16
  U32 *v216; // x10
  U32 v217; // w19
  U32 v218; // w4
  _BOOL4 v219; // w7
  U32 v220; // w13
  U32 v221; // w13
  unsigned __int64 v222; // x14
  char *v223; // x27
  U32 v224; // w17
  bool v225; // cc
  unsigned int v226; // w9
  char *v227; // x0
  unsigned __int64 v228; // x5
  char *v229; // x6
  char *v230; // x7
  char v231; // w21
  __int64 v232; // x13
  __int64 v233; // x9
  int v234; // w26
  unsigned __int64 v235; // x20
  unsigned __int64 v236; // x24
  __int64 v237; // x17
  __int64 v238; // x2
  char *v240; // x19
  char *v241; // x20
  int v242; // w27
  U32 v243; // w24
  _BOOL8 v244; // x9
  __int64 v245; // x29
  unsigned __int8 *v246; // x30
  char *v247; // x13
  const BYTE *v248; // x9
  unsigned __int8 *v249; // x17
  unsigned __int8 *v250; // x2
  __int64 v251; // x9
  char *v252; // x28
  unsigned __int8 *v253; // x13
  unsigned __int64 v254; // x9
  unsigned __int64 v255; // x9
  char *v256; // x30
  BYTE *v257; // x13
  unsigned __int64 v258; // x28
  unsigned __int64 v259; // x30
  unsigned __int64 v260; // x29
  BYTE *v261; // x9
  __int128 v262; // t1
  signed __int64 v263; // x2
  BYTE *v264; // x9
  BYTE *v265; // x13
  BYTE *v266; // x9
  BYTE *v267; // x13
  __int128 *v268; // x17
  __int128 v269; // t1
  __int64 v270; // x9
  __int64 v271; // t1
  __int64 v272; // t1
  unsigned __int64 v273; // x9
  __int128 *v274; // x17
  _OWORD *v275; // x13
  unsigned __int64 v276; // x20
  __int128 v277; // q0
  __int128 v278; // q1
  BYTE v279; // t1
  unsigned __int64 v280; // x9
  seqDef *v281; // x9
  unsigned __int64 v282; // x13
  seqDef *v283; // x27
  U32 v284; // w2
  U32 v285; // w9
  __int64 v286; // x13
  int v287; // w2
  __int64 v288; // x9
  char *v289; // x25
  char *v290; // x13
  unsigned __int64 v291; // x13
  unsigned __int64 v292; // x9
  char *v293; // x26
  __int64 v294; // x13
  __int64 v295; // t1
  unsigned __int64 v296; // x13
  char *v297; // x13
  unsigned __int64 v298; // x9
  unsigned __int64 v299; // x13
  const BYTE *v300; // x11
  unsigned int v301; // w9
  U32 v302; // w17
  int v303; // w16
  unsigned int v304; // w13
  unsigned int v305; // w5
  _BOOL4 v306; // w6
  unsigned int v307; // w16
  __int64 v308; // x15
  const BYTE *v309; // x16
  U32 *v311; // x10
  U32 v312; // w19
  U32 v313; // w4
  _BOOL4 v314; // w7
  U32 v315; // w13
  U32 v316; // w13
  unsigned __int64 v317; // x14
  char *v318; // x27
  U32 v319; // w17
  bool v320; // cc
  unsigned int v321; // w9
  char *v322; // x0
  unsigned __int64 v323; // x5
  char *v324; // x6
  char *v325; // x7
  char v326; // w21
  int v327; // w13
  int v328; // w9
  int v329; // w26
  __int64 v330; // x20
  __int64 v331; // x24
  __int64 v332; // x17
  __int64 v333; // x2
  char *v335; // x19
  char *v336; // x20
  int v337; // w27
  U32 v338; // w24
  _BOOL8 v339; // x9
  __int64 v340; // x29
  unsigned __int8 *v341; // x30
  char *v342; // x13
  const BYTE *v343; // x9
  unsigned __int8 *v344; // x17
  unsigned __int8 *v345; // x2
  __int64 v346; // x9
  char *v347; // x28
  unsigned __int8 *v348; // x13
  unsigned __int64 v349; // x9
  unsigned __int64 v350; // x9
  char *v351; // x30
  BYTE *v352; // x13
  unsigned __int64 v353; // x28
  unsigned __int64 v354; // x30
  unsigned __int64 v355; // x29
  BYTE *v356; // x9
  __int128 v357; // t1
  signed __int64 v358; // x2
  BYTE *v359; // x9
  BYTE *v360; // x13
  BYTE *v361; // x9
  BYTE *v362; // x13
  __int128 *v363; // x17
  __int128 v364; // t1
  __int64 v365; // x9
  __int64 v366; // t1
  __int64 v367; // t1
  unsigned __int64 v368; // x9
  __int128 *v369; // x17
  _OWORD *v370; // x13
  unsigned __int64 v371; // x20
  __int128 v372; // q0
  __int128 v373; // q1
  BYTE v374; // t1
  unsigned __int64 v375; // x9
  seqDef *v376; // x9
  unsigned __int64 v377; // x13
  seqDef *v378; // x27
  U32 v379; // w2
  U32 v380; // w9
  __int64 v381; // x13
  int v382; // w17
  __int64 v383; // x9
  char *v384; // x26
  char *v385; // x13
  unsigned __int64 v386; // x13
  unsigned __int64 v387; // x9
  char *v388; // x28
  __int64 v389; // x13
  __int64 v390; // t1
  unsigned __int64 v391; // x13
  char *v392; // x13
  unsigned __int64 v393; // x9
  unsigned __int64 v394; // x13
  U32 v395; // w9
  U32 v396; // w9
  U32 v398; // [xsp+Ch] [xbp-84h]
  U32 *v399; // [xsp+10h] [xbp-80h]
  U32 *v400; // [xsp+18h] [xbp-78h]
  __int64 v401; // [xsp+20h] [xbp-70h]
  __int64 v402; // [xsp+20h] [xbp-70h]
  __int64 v403; // [xsp+20h] [xbp-70h]
  __int64 v404; // [xsp+20h] [xbp-70h]

  minMatch = ms->cParams.minMatch;
  if ( minMatch == 5 )
  {
    base = ms->window.base;
    targetLength = ms->cParams.targetLength;
    dictLimit = ms->window.dictLimit;
    v9 = src + srcSize;
    v113 = src + srcSize - base;
    v114 = 1 << ms->cParams.windowLog;
    v115 = v113 - dictLimit;
    if ( !targetLength )
      targetLength = 1;
    v116 = ms->loadedDictEnd == 0;
    v117 = v113 - v114;
    if ( v116 && v115 > v114 )
      v118 = v117;
    else
      v118 = dictLimit;
    v119 = &base[v118];
    if ( &base[v118] == src )
      _X25 = src + 1;
    else
      _X25 = src;
    hashTable = ms->hashTable;
    v122 = *rep;
    v21 = rep + 1;
    v123 = rep[1];
    v124 = _X25 - base - dictLimit > v114;
    v125 = _X25 - base - v114;
    if ( !v116 || !v124 )
      v125 = ms->window.dictLimit;
    v126 = _X25 - base - v125;
    v127 = (v9 - 8);
    v128 = _X25 + 1;
    if ( v123 <= v126 )
      v129 = 0;
    else
      v129 = rep[1];
    if ( v123 <= v126 )
      v28 = rep[1];
    else
      v28 = 0;
    v130 = v122 > v126;
    if ( v122 <= v126 )
      v30 = v129;
    else
      v30 = *rep;
    if ( v130 )
      v31 = 0;
    else
      v31 = *rep;
    if ( v128 >= v127 )
      goto LABEL_496;
    v399 = rep + 1;
    v400 = rep;
    v402 = targetLength + 1;
    hashLog = ms->cParams.hashLog;
    v398 = v30;
    v132 = v9 - 7;
    v133 = (v9 - 32);
    v134 = v9 - 3;
    v135 = v9 - 1;
    v136 = 64 - hashLog;
LABEL_151:
    v137 = *_X25;
    v138 = *v128;
    v139 = _X25 - base;
    v140 = (0xCF1BBCDCBB000000LL * *_X25) >> v136;
    v141 = (0xCF1BBCDCBB000000LL * *v128) >> v136;
    v142 = hashTable[v140];
    v143 = hashTable[v141];
    __asm { PRFM            #0, [X25,#0x100] }
    hashTable[v140] = _X25 - base;
    hashTable[v141] = v128 - base;
    v145 = _X25 + 2;
    if ( v31 && (v146 = &v145[-v31], *v146 == *(_X25 + 2)) )
    {
      v147 = 0;
      v148 = v31;
      v149 = _X25[1] == *(v146 - 1);
      if ( _X25[1] == *(v146 - 1) )
        v150 = 5;
      else
        v150 = 4;
      _X25 = &v145[-v149];
      v151 = &v146[-v149];
    }
    else
    {
      if ( v142 <= v118 || (v151 = &base[v142], *&base[v142] != v137) )
      {
        if ( v143 <= v118 || (v151 = &base[v143], *&base[v143] != v138) )
        {
          v156 = v402 + ((_X25 - src) >> 7);
          _X25 += v156;
          v128 += v156;
          goto LABEL_248;
        }
        _X25 = v128;
      }
      v148 = _X25 - v151;
      v147 = _X25 - v151 + 2;
      if ( v151 <= v119 || _X25 <= src )
      {
        v150 = 4;
      }
      else
      {
        v152 = _X25 - 1;
        v153 = v151 - 1;
        v150 = 4;
        while ( *v152 == *v153 )
        {
          ++v150;
          v154 = (v152 - 1);
          v155 = (v153 - 1);
          if ( v152 > src )
          {
            v29 = v153-- > v119;
            --v152;
            if ( v29 )
              continue;
          }
          _X25 = (v154 + 1);
          v151 = v155 + 1;
          goto LABEL_172;
        }
        _X25 = v152 + 1;
        v151 = (v153 + 1);
      }
LABEL_172:
      v28 = v31;
    }
    v157 = &_X25[v150];
    v158 = &v151[v150];
    if ( v132 <= &_X25[v150] )
    {
      v161 = &_X25[v150];
LABEL_177:
      if ( v161 < v134 && *v158 == *v161 )
      {
        v161 += 4;
        v158 += 4;
      }
      if ( v161 < v135 && *v158 == *v161 )
      {
        v161 += 2;
        v158 += 2;
      }
      if ( v161 < v9 && *v158 == *v161 )
        ++v161;
      v160 = v161 - v157;
    }
    else
    {
      v159 = *v157 ^ *v158;
      if ( v159 )
      {
        v160 = __clz(__rbit64(v159)) >> 3;
      }
      else
      {
        v158 = &v151[v150 + 8];
        v161 = &_X25[v150 + 8];
        do
        {
          if ( v161 >= v132 )
            goto LABEL_177;
          v176 = *v158;
          v158 += 8;
          v175 = v176;
          v177 = *v161;
          v161 += 8;
          v178 = v177 ^ v175;
        }
        while ( !v178 );
        v160 = &v161[(__clz(__rbit64(v178)) >> 3) - 8] - v157;
      }
    }
    lit = seqStore->lit;
    v163 = v160 + v150;
    v164 = _X25 - src;
    v165 = v160 + v150 - 3;
    if ( _X25 <= v133 )
    {
      *lit = *src;
      v170 = seqStore->lit;
      if ( v164 <= 0x10 )
      {
        seqStore->lit = &v170[v164];
LABEL_213:
        sequences = seqStore->sequences;
        sequences->litLength = v164;
        sequences->offset = v147 + 1;
        if ( v165 >= 0x10000 )
        {
          v187 = (sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 2;
          seqStore->longLengthPos = v187;
        }
        src = &_X25[v163];
        v188 = sequences + 1;
        sequences->matchLength = v165;
        seqStore->sequences = sequences + 1;
        if ( &_X25[v163] > v127 )
        {
          v189 = v28;
          goto LABEL_247;
        }
        hashTable[(0xCF1BBCDCBB000000LL * *&base[v139 + 2]) >> v136] = v139 + 2;
        hashTable[(0xCF1BBCDCBB000000LL * *(src - 2)) >> v136] = src - 2 - base;
        if ( !v28 )
        {
          v189 = 0;
          goto LABEL_247;
        }
        v190 = v148;
        while ( 1 )
        {
          v191 = v28;
          v192 = *(src - v28);
          v148 = v28;
          v28 = v190;
          if ( *src != v192 )
          {
            v189 = v148;
            v148 = v190;
LABEL_247:
            v128 = src + 1;
            v28 = v189;
            v31 = v148;
            _X25 = src;
LABEL_248:
            if ( v128 >= v127 )
              goto LABEL_495;
            goto LABEL_151;
          }
          v193 = -v191;
          v194 = src + 4;
          v195 = src - v191 + 4;
          if ( v132 <= src + 4 )
          {
            v198 = src + 4;
            if ( v194 >= v134 )
              goto LABEL_232;
          }
          else
          {
            v196 = *v194 ^ *v195;
            if ( v196 )
            {
              v197 = __clz(__rbit64(v196)) >> 3;
              goto LABEL_239;
            }
            v198 = src + 12;
            while ( v198 < v132 )
            {
              v199 = *&v198[v193];
              v200 = *v198;
              v198 += 8;
              v201 = v200 ^ v199;
              if ( v201 )
              {
                v197 = &v198[(__clz(__rbit64(v201)) >> 3) - 8] - v194;
                goto LABEL_239;
              }
            }
            v195 = &v198[v193];
            if ( v198 >= v134 )
            {
LABEL_232:
              if ( v198 >= v135 )
                goto LABEL_235;
              goto LABEL_233;
            }
          }
          if ( *v195 != *v198 )
            goto LABEL_232;
          v198 += 4;
          v195 += 4;
          if ( v198 >= v135 )
            goto LABEL_235;
LABEL_233:
          if ( *v195 == *v198 )
          {
            v198 += 2;
            v195 += 2;
          }
LABEL_235:
          if ( v198 < v9 && *v195 == *v198 )
            ++v198;
          v197 = v198 - v194;
LABEL_239:
          v202 = src + v197;
          v203 = v197 + 1;
          hashTable[(0xCF1BBCDCBB000000LL * *src) >> v136] = src - base;
          if ( src <= v133 )
          {
            *seqStore->lit = *src;
            v188 = seqStore->sequences;
          }
          src = v202 + 4;
          v188->litLength = 0;
          v188->offset = 1;
          if ( v203 >= 0x10000 )
          {
            v204 = (v188 - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 2;
            seqStore->longLengthPos = v204;
          }
          v188->matchLength = v203;
          ++v188;
          v190 = v148;
          v189 = v28;
          seqStore->sequences = v188;
          if ( src > v127 )
            goto LABEL_247;
        }
      }
      v171 = v170 + 16;
      v172 = &v170[v164];
      v173 = (src + 16);
      do
      {
        v174 = *v173++;
        *v171 = v174;
        v171 += 16;
      }
      while ( v171 < v172 );
    }
    else
    {
      if ( v133 >= src )
      {
        v166 = &lit[v133 - src];
        do
        {
          v167 = *src;
          src = src + 16;
          *lit = v167;
          lit += 16;
        }
        while ( lit < v166 );
        src = v9 - 32;
        lit = v166;
      }
      if ( src >= _X25 )
        goto LABEL_211;
      v168 = _X25 - src;
      if ( (_X25 - src) < 0x20 )
      {
        v169 = lit;
        goto LABEL_210;
      }
      if ( lit < _X25 && src < &_X25[lit - src] )
      {
        v169 = lit;
        do
        {
LABEL_210:
          v184 = *src;
          src = src + 1;
          *v169++ = v184;
        }
        while ( src < _X25 );
        goto LABEL_211;
      }
      v179 = (src + 16);
      v169 = &lit[v168 & 0xFFFFFFFFFFFFFFE0LL];
      src = src + (v168 & 0xFFFFFFFFFFFFFFE0LL);
      v180 = lit + 16;
      v181 = v168 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v182 = *(v179 - 1);
        v183 = *v179;
        v179 += 2;
        v181 -= 32LL;
        *(v180 - 1) = v182;
        *v180 = v183;
        v180 += 2;
      }
      while ( v181 );
      if ( (v168 & 0xFFFFFFFFFFFFFFE0LL) != v168 )
        goto LABEL_210;
    }
LABEL_211:
    seqStore->lit += v164;
    if ( v164 >= 0x10000 )
    {
      v185 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 1;
      seqStore->longLengthPos = v185;
    }
    goto LABEL_213;
  }
  if ( minMatch == 6 )
  {
    v205 = ms->window.base;
    v206 = ms->cParams.targetLength;
    v207 = ms->window.dictLimit;
    v9 = src + srcSize;
    v208 = src + srcSize - v205;
    v209 = 1 << ms->cParams.windowLog;
    v210 = v208 - v207;
    if ( !v206 )
      v206 = 1;
    v211 = ms->loadedDictEnd == 0;
    v212 = v208 - v209;
    if ( v211 && v210 > v209 )
      v213 = v212;
    else
      v213 = v207;
    v214 = &v205[v213];
    if ( &v205[v213] == src )
      _X25 = src + 1;
    else
      _X25 = src;
    v216 = ms->hashTable;
    v217 = *rep;
    v21 = rep + 1;
    v218 = rep[1];
    v219 = _X25 - v205 - v207 > v209;
    v220 = _X25 - v205 - v209;
    if ( !v211 || !v219 )
      v220 = ms->window.dictLimit;
    v221 = _X25 - v205 - v220;
    v222 = (v9 - 8);
    v223 = _X25 + 1;
    if ( v218 <= v221 )
      v224 = 0;
    else
      v224 = rep[1];
    if ( v218 <= v221 )
      v28 = rep[1];
    else
      v28 = 0;
    v225 = v217 > v221;
    if ( v217 <= v221 )
      v30 = v224;
    else
      v30 = *rep;
    if ( v225 )
      v31 = 0;
    else
      v31 = *rep;
    if ( v223 >= v222 )
      goto LABEL_496;
    v399 = rep + 1;
    v400 = rep;
    v403 = v206 + 1;
    v226 = ms->cParams.hashLog;
    v398 = v30;
    v227 = v9 - 7;
    v228 = (v9 - 32);
    v229 = v9 - 3;
    v230 = v9 - 1;
    v231 = 64 - v226;
LABEL_274:
    v232 = *_X25;
    v233 = *v223;
    v234 = _X25 - v205;
    v235 = (0xCF1BBCDCBF9B0000LL * *_X25) >> v231;
    v236 = (0xCF1BBCDCBF9B0000LL * *v223) >> v231;
    v237 = v216[v235];
    v238 = v216[v236];
    __asm { PRFM            #0, [X25,#0x100] }
    v216[v235] = _X25 - v205;
    v216[v236] = v223 - v205;
    v240 = _X25 + 2;
    if ( v31 && (v241 = &v240[-v31], *v241 == *(_X25 + 2)) )
    {
      v242 = 0;
      v243 = v31;
      v244 = _X25[1] == *(v241 - 1);
      if ( _X25[1] == *(v241 - 1) )
        v245 = 5;
      else
        v245 = 4;
      _X25 = &v240[-v244];
      v246 = &v241[-v244];
    }
    else
    {
      if ( v237 <= v213 || (v246 = &v205[v237], *&v205[v237] != v232) )
      {
        if ( v238 <= v213 || (v246 = &v205[v238], *&v205[v238] != v233) )
        {
          v251 = v403 + ((_X25 - src) >> 7);
          _X25 += v251;
          v223 += v251;
          goto LABEL_371;
        }
        _X25 = v223;
      }
      v243 = _X25 - v246;
      v242 = _X25 - v246 + 2;
      if ( v246 <= v214 || _X25 <= src )
      {
        v245 = 4;
      }
      else
      {
        v247 = _X25 - 1;
        v248 = v246 - 1;
        v245 = 4;
        while ( *v247 == *v248 )
        {
          ++v245;
          v249 = (v247 - 1);
          v250 = (v248 - 1);
          if ( v247 > src )
          {
            v29 = v248-- > v214;
            --v247;
            if ( v29 )
              continue;
          }
          _X25 = (v249 + 1);
          v246 = v250 + 1;
          goto LABEL_295;
        }
        _X25 = v247 + 1;
        v246 = (v248 + 1);
      }
LABEL_295:
      v28 = v31;
    }
    v252 = &_X25[v245];
    v253 = &v246[v245];
    if ( v227 <= &_X25[v245] )
    {
      v256 = &_X25[v245];
LABEL_300:
      if ( v256 < v229 && *v253 == *v256 )
      {
        v256 += 4;
        v253 += 4;
      }
      if ( v256 < v230 && *v253 == *v256 )
      {
        v256 += 2;
        v253 += 2;
      }
      if ( v256 < v9 && *v253 == *v256 )
        ++v256;
      v255 = v256 - v252;
    }
    else
    {
      v254 = *v252 ^ *v253;
      if ( v254 )
      {
        v255 = __clz(__rbit64(v254)) >> 3;
      }
      else
      {
        v253 = &v246[v245 + 8];
        v256 = &_X25[v245 + 8];
        do
        {
          if ( v256 >= v227 )
            goto LABEL_300;
          v271 = *v253;
          v253 += 8;
          v270 = v271;
          v272 = *v256;
          v256 += 8;
          v273 = v272 ^ v270;
        }
        while ( !v273 );
        v255 = &v256[(__clz(__rbit64(v273)) >> 3) - 8] - v252;
      }
    }
    v257 = seqStore->lit;
    v258 = v255 + v245;
    v259 = _X25 - src;
    v260 = v255 + v245 - 3;
    if ( _X25 <= v228 )
    {
      *v257 = *src;
      v265 = seqStore->lit;
      if ( v259 <= 0x10 )
      {
        seqStore->lit = &v265[v259];
LABEL_336:
        v281 = seqStore->sequences;
        v281->litLength = v259;
        v281->offset = v242 + 1;
        if ( v260 >= 0x10000 )
        {
          v282 = (v281 - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 2;
          seqStore->longLengthPos = v282;
        }
        src = &_X25[v258];
        v283 = v281 + 1;
        v281->matchLength = v260;
        seqStore->sequences = v281 + 1;
        if ( &_X25[v258] > v222 )
        {
          v284 = v28;
          goto LABEL_370;
        }
        v216[(0xCF1BBCDCBF9B0000LL * *&v205[v234 + 2]) >> v231] = v234 + 2;
        v216[(0xCF1BBCDCBF9B0000LL * *(src - 2)) >> v231] = src - 2 - v205;
        if ( !v28 )
        {
          v284 = 0;
          goto LABEL_370;
        }
        v285 = v243;
        while ( 1 )
        {
          v286 = v28;
          v287 = *(src - v28);
          v243 = v28;
          v28 = v285;
          if ( *src != v287 )
          {
            v284 = v243;
            v243 = v285;
LABEL_370:
            v223 = src + 1;
            v28 = v284;
            v31 = v243;
            _X25 = src;
LABEL_371:
            if ( v223 >= v222 )
              goto LABEL_495;
            goto LABEL_274;
          }
          v288 = -v286;
          v289 = src + 4;
          v290 = src - v286 + 4;
          if ( v227 <= src + 4 )
          {
            v293 = src + 4;
            if ( v289 >= v229 )
              goto LABEL_355;
          }
          else
          {
            v291 = *v289 ^ *v290;
            if ( v291 )
            {
              v292 = __clz(__rbit64(v291)) >> 3;
              goto LABEL_362;
            }
            v293 = src + 12;
            while ( v293 < v227 )
            {
              v294 = *&v293[v288];
              v295 = *v293;
              v293 += 8;
              v296 = v295 ^ v294;
              if ( v296 )
              {
                v292 = &v293[(__clz(__rbit64(v296)) >> 3) - 8] - v289;
                goto LABEL_362;
              }
            }
            v290 = &v293[v288];
            if ( v293 >= v229 )
            {
LABEL_355:
              if ( v293 >= v230 )
                goto LABEL_358;
              goto LABEL_356;
            }
          }
          if ( *v290 != *v293 )
            goto LABEL_355;
          v293 += 4;
          v290 += 4;
          if ( v293 >= v230 )
            goto LABEL_358;
LABEL_356:
          if ( *v290 == *v293 )
          {
            v293 += 2;
            v290 += 2;
          }
LABEL_358:
          if ( v293 < v9 && *v290 == *v293 )
            ++v293;
          v292 = v293 - v289;
LABEL_362:
          v297 = src + v292;
          v298 = v292 + 1;
          v216[(0xCF1BBCDCBF9B0000LL * *src) >> v231] = src - v205;
          if ( src <= v228 )
          {
            *seqStore->lit = *src;
            v283 = seqStore->sequences;
          }
          src = v297 + 4;
          v283->litLength = 0;
          v283->offset = 1;
          if ( v298 >= 0x10000 )
          {
            v299 = (v283 - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 2;
            seqStore->longLengthPos = v299;
          }
          v283->matchLength = v298;
          ++v283;
          v285 = v243;
          v284 = v28;
          seqStore->sequences = v283;
          if ( src > v222 )
            goto LABEL_370;
        }
      }
      v266 = v265 + 16;
      v267 = &v265[v259];
      v268 = (src + 16);
      do
      {
        v269 = *v268++;
        *v266 = v269;
        v266 += 16;
      }
      while ( v266 < v267 );
    }
    else
    {
      if ( v228 >= src )
      {
        v261 = &v257[v228 - src];
        do
        {
          v262 = *src;
          src = src + 16;
          *v257 = v262;
          v257 += 16;
        }
        while ( v257 < v261 );
        src = v9 - 32;
        v257 = v261;
      }
      if ( src >= _X25 )
        goto LABEL_334;
      v263 = _X25 - src;
      if ( (_X25 - src) < 0x20 )
      {
        v264 = v257;
        goto LABEL_333;
      }
      if ( v257 < _X25 && src < &_X25[v257 - src] )
      {
        v264 = v257;
        do
        {
LABEL_333:
          v279 = *src;
          src = src + 1;
          *v264++ = v279;
        }
        while ( src < _X25 );
        goto LABEL_334;
      }
      v274 = (src + 16);
      v264 = &v257[v263 & 0xFFFFFFFFFFFFFFE0LL];
      src = src + (v263 & 0xFFFFFFFFFFFFFFE0LL);
      v275 = v257 + 16;
      v276 = v263 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v277 = *(v274 - 1);
        v278 = *v274;
        v274 += 2;
        v276 -= 32LL;
        *(v275 - 1) = v277;
        *v275 = v278;
        v275 += 2;
      }
      while ( v276 );
      if ( (v263 & 0xFFFFFFFFFFFFFFE0LL) != v263 )
        goto LABEL_333;
    }
LABEL_334:
    seqStore->lit += v259;
    if ( v259 >= 0x10000 )
    {
      v280 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 1;
      seqStore->longLengthPos = v280;
    }
    goto LABEL_336;
  }
  if ( minMatch != 7 )
  {
    v300 = ms->window.base;
    v301 = ms->cParams.targetLength;
    v302 = ms->window.dictLimit;
    v9 = src + srcSize;
    v303 = src + srcSize - v300;
    v304 = 1 << ms->cParams.windowLog;
    v305 = v303 - v302;
    if ( !v301 )
      v301 = 1;
    v306 = ms->loadedDictEnd == 0;
    v307 = v303 - v304;
    if ( v306 && v305 > v304 )
      v308 = v307;
    else
      v308 = v302;
    v309 = &v300[v308];
    if ( &v300[v308] == src )
      _X25 = src + 1;
    else
      _X25 = src;
    v311 = ms->hashTable;
    v312 = *rep;
    v21 = rep + 1;
    v313 = rep[1];
    v314 = _X25 - v300 - v302 > v304;
    v315 = _X25 - v300 - v304;
    if ( !v306 || !v314 )
      v315 = ms->window.dictLimit;
    v316 = _X25 - v300 - v315;
    v317 = (v9 - 8);
    v318 = _X25 + 1;
    if ( v313 <= v316 )
      v319 = 0;
    else
      v319 = rep[1];
    if ( v313 <= v316 )
      v28 = rep[1];
    else
      v28 = 0;
    v320 = v312 > v316;
    if ( v312 <= v316 )
      v30 = v319;
    else
      v30 = *rep;
    if ( v320 )
      v31 = 0;
    else
      v31 = *rep;
    if ( v318 >= v317 )
      goto LABEL_496;
    v399 = rep + 1;
    v400 = rep;
    v404 = v301 + 1;
    v321 = ms->cParams.hashLog;
    v398 = v30;
    v322 = v9 - 7;
    v323 = (v9 - 32);
    v324 = v9 - 3;
    v325 = v9 - 1;
    v326 = 32 - v321;
LABEL_397:
    v327 = *_X25;
    v328 = *v318;
    v329 = _X25 - v300;
    v330 = (-1640531535 * *_X25) >> v326;
    v331 = (-1640531535 * *v318) >> v326;
    v332 = v311[v330];
    v333 = v311[v331];
    __asm { PRFM            #0, [X25,#0x100] }
    v311[v330] = _X25 - v300;
    v311[v331] = v318 - v300;
    v335 = _X25 + 2;
    if ( v31 && (v336 = &v335[-v31], *v336 == *(_X25 + 2)) )
    {
      v337 = 0;
      v338 = v31;
      v339 = _X25[1] == *(v336 - 1);
      if ( _X25[1] == *(v336 - 1) )
        v340 = 5;
      else
        v340 = 4;
      _X25 = &v335[-v339];
      v341 = &v336[-v339];
    }
    else
    {
      if ( v332 <= v308 || (v341 = &v300[v332], *&v300[v332] != v327) )
      {
        if ( v333 <= v308 || (v341 = &v300[v333], *&v300[v333] != v328) )
        {
          v346 = v404 + ((_X25 - src) >> 7);
          _X25 += v346;
          v318 += v346;
          goto LABEL_494;
        }
        _X25 = v318;
      }
      v338 = _X25 - v341;
      v337 = _X25 - v341 + 2;
      if ( v341 <= v309 || _X25 <= src )
      {
        v340 = 4;
      }
      else
      {
        v342 = _X25 - 1;
        v343 = v341 - 1;
        v340 = 4;
        while ( *v342 == *v343 )
        {
          ++v340;
          v344 = (v342 - 1);
          v345 = (v343 - 1);
          if ( v342 > src )
          {
            v29 = v343-- > v309;
            --v342;
            if ( v29 )
              continue;
          }
          _X25 = (v344 + 1);
          v341 = v345 + 1;
          goto LABEL_418;
        }
        _X25 = v342 + 1;
        v341 = (v343 + 1);
      }
LABEL_418:
      v28 = v31;
    }
    v347 = &_X25[v340];
    v348 = &v341[v340];
    if ( v322 <= &_X25[v340] )
    {
      v351 = &_X25[v340];
LABEL_423:
      if ( v351 < v324 && *v348 == *v351 )
      {
        v351 += 4;
        v348 += 4;
      }
      if ( v351 < v325 && *v348 == *v351 )
      {
        v351 += 2;
        v348 += 2;
      }
      if ( v351 < v9 && *v348 == *v351 )
        ++v351;
      v350 = v351 - v347;
    }
    else
    {
      v349 = *v347 ^ *v348;
      if ( v349 )
      {
        v350 = __clz(__rbit64(v349)) >> 3;
      }
      else
      {
        v348 = &v341[v340 + 8];
        v351 = &_X25[v340 + 8];
        do
        {
          if ( v351 >= v322 )
            goto LABEL_423;
          v366 = *v348;
          v348 += 8;
          v365 = v366;
          v367 = *v351;
          v351 += 8;
          v368 = v367 ^ v365;
        }
        while ( !v368 );
        v350 = &v351[(__clz(__rbit64(v368)) >> 3) - 8] - v347;
      }
    }
    v352 = seqStore->lit;
    v353 = v350 + v340;
    v354 = _X25 - src;
    v355 = v350 + v340 - 3;
    if ( _X25 <= v323 )
    {
      *v352 = *src;
      v360 = seqStore->lit;
      if ( v354 <= 0x10 )
      {
        seqStore->lit = &v360[v354];
LABEL_459:
        v376 = seqStore->sequences;
        v376->litLength = v354;
        v376->offset = v337 + 1;
        if ( v355 >= 0x10000 )
        {
          v377 = (v376 - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 2;
          seqStore->longLengthPos = v377;
        }
        src = &_X25[v353];
        v378 = v376 + 1;
        v376->matchLength = v355;
        seqStore->sequences = v376 + 1;
        if ( &_X25[v353] > v317 )
        {
          v379 = v28;
          goto LABEL_493;
        }
        v311[(-1640531535 * *&v300[v329 + 2]) >> v326] = v329 + 2;
        v311[(-1640531535 * *(src - 2)) >> v326] = src - 2 - v300;
        if ( !v28 )
        {
          v379 = 0;
          goto LABEL_493;
        }
        v380 = v338;
        while ( 1 )
        {
          v381 = v28;
          v382 = *(src - v28);
          v338 = v28;
          v28 = v380;
          if ( *src != v382 )
          {
            v379 = v338;
            v338 = v380;
LABEL_493:
            v318 = src + 1;
            v28 = v379;
            v31 = v338;
            _X25 = src;
LABEL_494:
            if ( v318 >= v317 )
              goto LABEL_495;
            goto LABEL_397;
          }
          v383 = -v381;
          v384 = src + 4;
          v385 = src - v381 + 4;
          if ( v322 <= src + 4 )
          {
            v388 = src + 4;
            if ( v384 >= v324 )
              goto LABEL_478;
          }
          else
          {
            v386 = *v384 ^ *v385;
            if ( v386 )
            {
              v387 = __clz(__rbit64(v386)) >> 3;
              goto LABEL_485;
            }
            v388 = src + 12;
            while ( v388 < v322 )
            {
              v389 = *&v388[v383];
              v390 = *v388;
              v388 += 8;
              v391 = v390 ^ v389;
              if ( v391 )
              {
                v387 = &v388[(__clz(__rbit64(v391)) >> 3) - 8] - v384;
                goto LABEL_485;
              }
            }
            v385 = &v388[v383];
            if ( v388 >= v324 )
            {
LABEL_478:
              if ( v388 >= v325 )
                goto LABEL_481;
              goto LABEL_479;
            }
          }
          if ( *v385 != *v388 )
            goto LABEL_478;
          v388 += 4;
          v385 += 4;
          if ( v388 >= v325 )
            goto LABEL_481;
LABEL_479:
          if ( *v385 == *v388 )
          {
            v388 += 2;
            v385 += 2;
          }
LABEL_481:
          if ( v388 < v9 && *v385 == *v388 )
            ++v388;
          v387 = v388 - v384;
LABEL_485:
          v392 = src + v387;
          v393 = v387 + 1;
          v311[(-1640531535 * *src) >> v326] = src - v300;
          if ( src <= v323 )
          {
            *seqStore->lit = *src;
            v378 = seqStore->sequences;
          }
          src = v392 + 4;
          v378->litLength = 0;
          v378->offset = 1;
          if ( v393 >= 0x10000 )
          {
            v394 = (v378 - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 2;
            seqStore->longLengthPos = v394;
          }
          v378->matchLength = v393;
          ++v378;
          v380 = v338;
          v379 = v28;
          seqStore->sequences = v378;
          if ( src > v317 )
            goto LABEL_493;
        }
      }
      v361 = v360 + 16;
      v362 = &v360[v354];
      v363 = (src + 16);
      do
      {
        v364 = *v363++;
        *v361 = v364;
        v361 += 16;
      }
      while ( v361 < v362 );
    }
    else
    {
      if ( v323 >= src )
      {
        v356 = &v352[v323 - src];
        do
        {
          v357 = *src;
          src = src + 16;
          *v352 = v357;
          v352 += 16;
        }
        while ( v352 < v356 );
        src = v9 - 32;
        v352 = v356;
      }
      if ( src >= _X25 )
        goto LABEL_457;
      v358 = _X25 - src;
      if ( (_X25 - src) < 0x20 )
      {
        v359 = v352;
        goto LABEL_456;
      }
      if ( v352 < _X25 && src < &_X25[v352 - src] )
      {
        v359 = v352;
        do
        {
LABEL_456:
          v374 = *src;
          src = src + 1;
          *v359++ = v374;
        }
        while ( src < _X25 );
        goto LABEL_457;
      }
      v369 = (src + 16);
      v359 = &v352[v358 & 0xFFFFFFFFFFFFFFE0LL];
      src = src + (v358 & 0xFFFFFFFFFFFFFFE0LL);
      v370 = v352 + 16;
      v371 = v358 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v372 = *(v369 - 1);
        v373 = *v369;
        v369 += 2;
        v371 -= 32LL;
        *(v370 - 1) = v372;
        *v370 = v373;
        v370 += 2;
      }
      while ( v371 );
      if ( (v358 & 0xFFFFFFFFFFFFFFE0LL) != v358 )
        goto LABEL_456;
    }
LABEL_457:
    seqStore->lit += v354;
    if ( v354 >= 0x10000 )
    {
      v375 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 1;
      seqStore->longLengthPos = v375;
    }
    goto LABEL_459;
  }
  v6 = ms->window.base;
  v7 = ms->cParams.targetLength;
  v8 = ms->window.dictLimit;
  v9 = src + srcSize;
  v10 = src + srcSize - v6;
  v11 = 1 << ms->cParams.windowLog;
  v12 = v10 - v8;
  if ( !v7 )
    v7 = 1;
  v13 = ms->loadedDictEnd == 0;
  v14 = v10 - v11;
  if ( v13 && v12 > v11 )
    v15 = v14;
  else
    v15 = v8;
  v16 = &v6[v15];
  if ( &v6[v15] == src )
    _X25 = src + 1;
  else
    _X25 = src;
  v18 = ms->hashTable;
  v19 = *rep;
  v21 = rep + 1;
  v20 = rep[1];
  v22 = _X25 - v6 - v8 > v11;
  v23 = _X25 - v6 - v11;
  if ( !v13 || !v22 )
    v23 = ms->window.dictLimit;
  v24 = _X25 - v6 - v23;
  v25 = (v9 - 8);
  v26 = _X25 + 1;
  if ( v20 <= v24 )
    v27 = 0;
  else
    v27 = rep[1];
  if ( v20 <= v24 )
    v28 = rep[1];
  else
    v28 = 0;
  v29 = v19 > v24;
  if ( v19 <= v24 )
    v30 = v27;
  else
    v30 = *rep;
  if ( v29 )
    v31 = 0;
  else
    v31 = *rep;
  if ( v26 < v25 )
  {
    v399 = rep + 1;
    v400 = rep;
    v401 = v7 + 1;
    v32 = ms->cParams.hashLog;
    v398 = v30;
    v33 = v9 - 7;
    v34 = (v9 - 32);
    v35 = v9 - 3;
    v36 = v9 - 1;
    v37 = 64 - v32;
    while ( 1 )
    {
      while ( 1 )
      {
        v38 = *_X25;
        v39 = *v26;
        v40 = _X25 - v6;
        v41 = (0xCF1BBCDCBFA56300LL * *_X25) >> v37;
        v42 = (0xCF1BBCDCBFA56300LL * *v26) >> v37;
        v43 = v18[v41];
        v44 = v18[v42];
        __asm { PRFM            #0, [X25,#0x100] }
        v18[v41] = _X25 - v6;
        v18[v42] = v26 - v6;
        v50 = _X25 + 2;
        if ( v31 )
        {
          v51 = &v50[-v31];
          if ( *v51 == *(_X25 + 2) )
          {
            v52 = 0;
            v53 = v31;
            v54 = _X25[1] == *(v51 - 1);
            if ( _X25[1] == *(v51 - 1) )
              v55 = 5;
            else
              v55 = 4;
            _X25 = &v50[-v54];
            v56 = &v51[-v54];
            goto LABEL_51;
          }
        }
        if ( v43 <= v15 )
          break;
        v56 = &v6[v43];
        if ( *&v6[v43] != v38 )
          break;
LABEL_39:
        v53 = _X25 - v56;
        v52 = _X25 - v56 + 2;
        if ( v56 <= v16 || _X25 <= src )
        {
          v55 = 4;
        }
        else
        {
          v57 = _X25 - 1;
          v58 = v56 - 1;
          v55 = 4;
          while ( *v57 == *v58 )
          {
            ++v55;
            v59 = (v57 - 1);
            v60 = (v58 - 1);
            if ( v57 > src )
            {
              v29 = v58-- > v16;
              --v57;
              if ( v29 )
                continue;
            }
            _X25 = (v59 + 1);
            v56 = v60 + 1;
            goto LABEL_50;
          }
          _X25 = v57 + 1;
          v56 = (v58 + 1);
        }
LABEL_50:
        v28 = v31;
LABEL_51:
        v62 = &_X25[v55];
        v63 = &v56[v55];
        if ( v33 <= &_X25[v55] )
        {
          v66 = &_X25[v55];
LABEL_55:
          if ( v66 < v35 && *v63 == *v66 )
          {
            v66 += 4;
            v63 += 4;
          }
          if ( v66 < v36 && *v63 == *v66 )
          {
            v66 += 2;
            v63 += 2;
          }
          if ( v66 < v9 && *v63 == *v66 )
            ++v66;
          v65 = v66 - v62;
        }
        else
        {
          v64 = *v62 ^ *v63;
          if ( v64 )
          {
            v65 = __clz(__rbit64(v64)) >> 3;
          }
          else
          {
            v63 = &v56[v55 + 8];
            v66 = &_X25[v55 + 8];
            do
            {
              if ( v66 >= v33 )
                goto LABEL_55;
              v81 = *v63;
              v63 += 8;
              v80 = v81;
              v82 = *v66;
              v66 += 8;
              v83 = v82 ^ v80;
            }
            while ( !v83 );
            v65 = &v66[(__clz(__rbit64(v83)) >> 3) - 8] - v62;
          }
        }
        v67 = seqStore->lit;
        v68 = v65 + v55;
        v69 = _X25 - src;
        v70 = v65 + v55 - 3;
        if ( _X25 > v34 )
        {
          if ( v34 >= src )
          {
            v71 = &v67[v34 - src];
            do
            {
              v72 = *src;
              src = src + 16;
              *v67 = v72;
              v67 += 16;
            }
            while ( v67 < v71 );
            src = v9 - 32;
            v67 = v71;
          }
          if ( src < _X25 )
          {
            v73 = _X25 - src;
            if ( (_X25 - src) < 0x20 )
            {
              v74 = v67;
              goto LABEL_88;
            }
            if ( v67 < _X25 && src < &_X25[v67 - src] )
            {
              v74 = v67;
              goto LABEL_88;
            }
            v84 = (src + 16);
            v74 = &v67[v73 & 0xFFFFFFFFFFFFFFE0LL];
            src = src + (v73 & 0xFFFFFFFFFFFFFFE0LL);
            v85 = v67 + 16;
            v86 = v73 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v87 = *(v84 - 1);
              v88 = *v84;
              v84 += 2;
              v86 -= 32LL;
              *(v85 - 1) = v87;
              *v85 = v88;
              v85 += 2;
            }
            while ( v86 );
            if ( (v73 & 0xFFFFFFFFFFFFFFE0LL) != v73 )
            {
              do
              {
LABEL_88:
                v89 = *src;
                src = src + 1;
                *v74++ = v89;
              }
              while ( src < _X25 );
            }
          }
LABEL_89:
          seqStore->lit += v69;
          if ( v69 >= 0x10000 )
          {
            v90 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 1;
            seqStore->longLengthPos = v90;
          }
          goto LABEL_91;
        }
        *v67 = *src;
        v75 = seqStore->lit;
        if ( v69 > 0x10 )
        {
          v76 = v75 + 16;
          v77 = &v75[v69];
          v78 = (src + 16);
          do
          {
            v79 = *v78++;
            *v76 = v79;
            v76 += 16;
          }
          while ( v76 < v77 );
          goto LABEL_89;
        }
        seqStore->lit = &v75[v69];
LABEL_91:
        v91 = seqStore->sequences;
        v91->litLength = v69;
        v91->offset = v52 + 1;
        if ( v70 >= 0x10000 )
        {
          v92 = (v91 - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 2;
          seqStore->longLengthPos = v92;
        }
        src = &_X25[v68];
        v93 = v91 + 1;
        v91->matchLength = v70;
        seqStore->sequences = v91 + 1;
        if ( &_X25[v68] > v25 )
        {
          v94 = v28;
          goto LABEL_125;
        }
        v18[(0xCF1BBCDCBFA56300LL * *&v6[v40 + 2]) >> v37] = v40 + 2;
        v18[(0xCF1BBCDCBFA56300LL * *(src - 2)) >> v37] = src - 2 - v6;
        if ( !v28 )
        {
          v94 = 0;
          goto LABEL_125;
        }
        v95 = v53;
        while ( 1 )
        {
          v96 = v28;
          v97 = *(src - v28);
          v53 = v28;
          v28 = v95;
          if ( *src != v97 )
            break;
          v98 = -v96;
          v99 = src + 4;
          v100 = src - v96 + 4;
          if ( v33 <= src + 4 )
          {
            v103 = src + 4;
            if ( v99 >= v35 )
              goto LABEL_110;
            goto LABEL_102;
          }
          v101 = *v99 ^ *v100;
          if ( !v101 )
          {
            v103 = src + 12;
            while ( v103 < v33 )
            {
              v104 = *&v103[v98];
              v105 = *v103;
              v103 += 8;
              v106 = v105 ^ v104;
              if ( v106 )
              {
                v102 = &v103[(__clz(__rbit64(v106)) >> 3) - 8] - v99;
                goto LABEL_117;
              }
            }
            v100 = &v103[v98];
            if ( v103 >= v35 )
            {
LABEL_110:
              if ( v103 < v36 )
                goto LABEL_111;
              goto LABEL_113;
            }
LABEL_102:
            if ( *v100 != *v103 )
              goto LABEL_110;
            v103 += 4;
            v100 += 4;
            if ( v103 < v36 )
            {
LABEL_111:
              if ( *v100 == *v103 )
              {
                v103 += 2;
                v100 += 2;
              }
            }
LABEL_113:
            if ( v103 < v9 && *v100 == *v103 )
              ++v103;
            v102 = v103 - v99;
            goto LABEL_117;
          }
          v102 = __clz(__rbit64(v101)) >> 3;
LABEL_117:
          v107 = src + v102;
          v108 = v102 + 1;
          v18[(0xCF1BBCDCBFA56300LL * *src) >> v37] = src - v6;
          if ( src <= v34 )
          {
            *seqStore->lit = *src;
            v93 = seqStore->sequences;
          }
          src = v107 + 4;
          v93->litLength = 0;
          v93->offset = 1;
          if ( v108 >= 0x10000 )
          {
            v109 = (v93 - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 2;
            seqStore->longLengthPos = v109;
          }
          v93->matchLength = v108;
          ++v93;
          v95 = v53;
          v94 = v28;
          seqStore->sequences = v93;
          if ( src > v25 )
            goto LABEL_125;
        }
        v94 = v53;
        v53 = v95;
LABEL_125:
        v26 = src + 1;
        v28 = v94;
        v31 = v53;
        _X25 = src;
        if ( src + 1 >= v25 )
        {
LABEL_495:
          v21 = v399;
          rep = v400;
          v30 = v398;
          goto LABEL_496;
        }
      }
      if ( v44 > v15 )
      {
        v56 = &v6[v44];
        if ( *&v6[v44] == v39 )
        {
          _X25 = v26;
          goto LABEL_39;
        }
      }
      v61 = v401 + ((_X25 - src) >> 7);
      _X25 += v61;
      v26 += v61;
      if ( v26 >= v25 )
        goto LABEL_495;
    }
  }
LABEL_496:
  if ( v31 )
    v395 = v31;
  else
    v395 = v30;
  *rep = v395;
  if ( v28 )
    v396 = v28;
  else
    v396 = v30;
  *v21 = v396;
  return v9 - src;
}
