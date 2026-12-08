//
// Group: ZSTD_compressBlock_fast_extDict_generic
// Total functions: 1
//

//----- (0000000000B24BE4) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_fast_extDict_generic(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize,
        const U32 mls)
{
  const BYTE *base; // x10
  U32 lowLimit; // w7
  U32 dictLimit; // w14
  char *v9; // x8
  U32 loadedDictEnd; // w4
  int v11; // w6
  unsigned int v12; // w17
  unsigned int targetLength; // w15
  U32 *hashTable; // x9
  unsigned int hashLog; // w26
  U32 v16; // w16
  U32 v17; // w30
  __int64 v18; // x5
  __int64 v20; // x12
  __int64 v21; // x13
  unsigned __int64 v22; // x11
  const BYTE *dictBase; // x14
  const BYTE *v24; // x29
  U32 v25; // w5
  int v26; // w7
  unsigned __int64 v27; // x21
  unsigned __int64 v28; // x17
  __int64 v29; // x28
  char *v30; // x22
  const BYTE *v31; // x23
  char *v32; // x15
  const BYTE *v33; // x26
  char *v34; // x15
  __int64 v35; // x15
  unsigned int v36; // w0
  unsigned __int64 v37; // x15
  __int64 v38; // x4
  __int64 v39; // x6
  unsigned int v40; // w0
  __int64 v41; // x15
  const BYTE *v42; // x20
  const BYTE *v43; // x27
  char *v44; // x4
  const BYTE *v45; // x24
  char *v46; // x20
  const BYTE *v47; // x23
  char *v48; // x26
  unsigned __int64 v49; // x6
  unsigned __int64 v50; // x6
  const BYTE *v51; // x4
  char *v52; // x24
  const BYTE *v53; // x26
  const BYTE *v54; // x2
  _QWORD *v55; // x15
  char *v56; // x27
  unsigned __int64 v57; // x19
  unsigned __int64 v58; // x23
  const BYTE *v59; // x27
  char *v60; // x6
  const BYTE *v61; // x29
  char *v62; // x23
  __int64 v63; // x15
  __int64 v64; // t1
  __int64 v65; // t1
  unsigned __int64 v66; // x15
  char *v67; // x20
  unsigned __int64 v68; // x15
  unsigned __int64 v69; // x15
  __int64 v70; // x19
  __int64 v71; // t1
  __int64 v72; // t1
  unsigned __int64 v73; // x19
  char *v74; // x24
  unsigned __int64 v75; // x15
  unsigned __int64 v76; // x15
  char *v77; // x23
  char *v78; // x19
  __int64 v79; // x24
  unsigned __int64 v80; // x19
  BYTE *v81; // x24
  unsigned __int64 v82; // x23
  unsigned __int64 v83; // x20
  unsigned __int64 v84; // x26
  BYTE *v85; // x15
  BYTE *v86; // x3
  BYTE *v87; // x15
  BYTE *v88; // x3
  __int128 *v89; // x22
  __int128 v90; // t1
  char *v91; // x25
  __int128 v92; // t1
  char *v93; // x19
  unsigned __int64 v94; // x24
  char *v95; // x19
  BYTE *v96; // x22
  unsigned __int64 v97; // x15
  BYTE v98; // t1
  unsigned __int64 v99; // x15
  seqDef *v100; // x3
  unsigned __int64 v101; // x15
  unsigned __int64 v102; // x6
  seqDef *v103; // x6
  U32 v104; // w4
  U32 v105; // w20
  __int128 *v106; // x27
  _OWORD *v107; // x15
  unsigned __int64 v108; // x29
  __int128 v109; // q0
  __int128 v110; // q1
  char *v111; // x25
  char *v112; // x19
  __int64 v113; // x26
  unsigned __int64 v114; // x19
  unsigned __int64 v115; // x4
  unsigned __int8 *v116; // x15
  const BYTE *v117; // x3
  unsigned __int8 *v118; // x20
  BYTE *v119; // x15
  unsigned __int64 v120; // x6
  unsigned __int64 v121; // x2
  BYTE *v122; // x23
  __int128 v123; // t1
  unsigned __int64 v124; // x24
  BYTE *v125; // x23
  BYTE *v126; // x23
  BYTE *v127; // x15
  BYTE *v128; // x23
  __int128 *v129; // x22
  __int128 v130; // t1
  __int128 *v131; // x26
  _OWORD *v132; // x15
  unsigned __int64 v133; // x27
  __int128 v134; // q0
  __int128 v135; // q1
  BYTE v136; // t1
  unsigned __int64 v137; // x15
  seqDef *v138; // x15
  unsigned __int64 v139; // x6
  U32 v140; // w15
  __int64 v141; // x16
  unsigned int v142; // w0
  int v143; // w15
  unsigned __int64 v144; // x16
  unsigned __int64 v145; // x0
  const BYTE *v146; // x20
  char *v147; // x15
  int v148; // w0
  __int64 v149; // x15
  const BYTE *v150; // x2
  const BYTE *v151; // x23
  char *v152; // x3
  const BYTE *v153; // x20
  char *v154; // x24
  unsigned __int64 v155; // x19
  unsigned __int64 v156; // x2
  const BYTE *v157; // x15
  unsigned __int16 *v158; // x2
  char *v159; // x3
  unsigned __int64 v160; // x15
  unsigned __int64 v161; // x15
  __int64 v162; // x19
  __int64 v163; // t1
  __int64 v164; // t1
  unsigned __int64 v165; // x19
  char *v166; // x20
  char *v167; // x19
  __int64 v168; // x23
  unsigned __int64 v169; // x19
  unsigned __int64 v170; // x3
  unsigned __int64 v171; // x15
  unsigned __int64 v172; // x15
  __int64 v173; // x2
  unsigned int v174; // w3
  unsigned __int64 v175; // x2
  _BOOL4 v176; // w0
  const BYTE *v177; // x13
  _BOOL4 v179; // w4
  U32 v180; // w17
  U32 v181; // w12
  char *v182; // x21
  U32 v183; // w17
  U32 v184; // w14
  bool v185; // cc
  U32 v186; // w12
  U32 v187; // w29
  char *v188; // x6
  unsigned __int64 v189; // x7
  char *v190; // x19
  char *v191; // x20
  char v192; // w27
  char v193; // w28
  unsigned int v194; // w30
  __int64 v195; // x16
  __int64 v196; // x17
  unsigned int v197; // w15
  __int64 v198; // x0
  __int64 v199; // x2
  unsigned __int64 v200; // x15
  __int64 v201; // x0
  __int64 v202; // x5
  __int64 v203; // x12
  __int64 v204; // x2
  unsigned int v205; // w15
  char *v210; // x0
  int v211; // w21
  U32 v212; // w30
  _BOOL8 v213; // x12
  __int64 v214; // x16
  unsigned __int8 *v215; // x0
  char *v216; // x12
  const BYTE *v217; // x14
  unsigned __int8 *v218; // x17
  unsigned __int8 *v219; // x0
  __int64 v220; // x12
  char *v221; // x17
  unsigned __int8 *v222; // x29
  unsigned __int64 v223; // x12
  unsigned __int64 v224; // x12
  char *v225; // x0
  BYTE *lit; // x0
  unsigned __int64 v227; // x16
  unsigned __int64 v228; // x17
  unsigned __int64 v229; // x29
  BYTE *v230; // x12
  __int128 v231; // t1
  signed __int64 v232; // x4
  BYTE *v233; // x2
  BYTE *v234; // x0
  BYTE *v235; // x12
  BYTE *v236; // x0
  __int128 *v237; // x2
  __int128 v238; // t1
  __int64 v239; // x12
  __int64 v240; // t1
  __int64 v241; // t1
  unsigned __int64 v242; // x12
  __int128 *v243; // x24
  _OWORD *v244; // x0
  unsigned __int64 v245; // x12
  __int128 v246; // q0
  __int128 v247; // q1
  BYTE v248; // t1
  unsigned __int64 v249; // x12
  seqDef *sequences; // x12
  unsigned __int64 v251; // x17
  seqDef *v252; // x21
  U32 v253; // w0
  U32 v254; // w12
  __int64 v255; // x15
  unsigned int v256; // w16
  int v257; // w15
  unsigned __int64 v258; // x12
  unsigned __int64 v259; // x16
  U32 v260; // w2
  __int64 v261; // x12
  __int64 v262; // x2
  char *v263; // x16
  char *v264; // x0
  unsigned __int64 v265; // x12
  unsigned __int64 v266; // x16
  char *v267; // x17
  __int64 v268; // x12
  __int64 v269; // t1
  unsigned __int64 v270; // x12
  __int64 v271; // x12
  unsigned int v272; // w15
  unsigned __int64 v273; // x12
  unsigned __int64 v274; // x12
  unsigned __int64 v275; // x15
  U32 v276; // w9
  U32 *v278; // [xsp+0h] [xbp-B0h]
  U32 *v279; // [xsp+0h] [xbp-B0h]
  const BYTE *v280; // [xsp+18h] [xbp-98h]
  __int64 v281; // [xsp+20h] [xbp-90h]
  char *v282; // [xsp+28h] [xbp-88h]
  U32 v283; // [xsp+28h] [xbp-88h]
  char *v284; // [xsp+30h] [xbp-80h]
  __int64 v285; // [xsp+30h] [xbp-80h]
  char v286; // [xsp+38h] [xbp-78h]
  const BYTE *v287; // [xsp+38h] [xbp-78h]
  unsigned int v288; // [xsp+40h] [xbp-70h]
  char v290; // [xsp+48h] [xbp-68h]

  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  lowLimit = ms->window.lowLimit;
  v9 = src + srcSize;
  loadedDictEnd = ms->loadedDictEnd;
  v11 = v9 - base;
  v12 = 1 << ms->cParams.windowLog;
  if ( ms->cParams.targetLength )
    targetLength = ms->cParams.targetLength;
  else
    targetLength = 1;
  hashTable = ms->hashTable;
  hashLog = ms->cParams.hashLog;
  v16 = *rep;
  v17 = rep[1];
  LODWORD(v18) = v11 - v12;
  _ZF = v11 - lowLimit > v12 && loadedDictEnd == 0;
  if ( _ZF )
    v20 = v18;
  else
    v20 = lowLimit;
  if ( dictLimit >= v20 )
    v21 = dictLimit;
  else
    v21 = v20;
  v22 = (v9 - 8);
  if ( v20 >= dictLimit )
  {
    v176 = loadedDictEnd == 0;
    if ( v176 && v11 - dictLimit > v12 )
      v18 = v18;
    else
      v18 = dictLimit;
    v177 = &base[v18];
    if ( &base[v18] == src )
      _X22 = src + 1;
    else
      _X22 = src;
    v179 = _X22 - base - dictLimit > v12;
    v180 = _X22 - base - v12;
    if ( v176 && v179 )
      dictLimit = v180;
    v181 = _X22 - base - dictLimit;
    v182 = _X22 + 1;
    if ( v17 <= v181 )
      v183 = 0;
    else
      v183 = rep[1];
    if ( v17 <= v181 )
      v184 = rep[1];
    else
      v184 = 0;
    v185 = v16 > v181;
    if ( v16 <= v181 )
      v186 = v183;
    else
      v186 = *rep;
    if ( v185 )
      v187 = 0;
    else
      v187 = *rep;
    if ( v182 >= v22 )
      goto LABEL_422;
    v283 = v186;
    v285 = targetLength + 1;
    v188 = v9 - 7;
    v189 = (v9 - 32);
    v190 = v9 - 3;
    v191 = v9 - 1;
    v192 = 32 - hashLog;
    v193 = 64 - hashLog;
    v194 = v18;
    v279 = rep;
    v287 = base + 2;
    v288 = v18;
    while ( 1 )
    {
      while ( 1 )
      {
        switch ( mls )
        {
          case 5u:
            v195 = *_X22;
            v196 = *v182;
            v197 = -1157627904;
            goto LABEL_309;
          case 6u:
            v195 = *_X22;
            v196 = *v182;
            v197 = -1080360960;
            goto LABEL_309;
          case 7u:
            v195 = *_X22;
            v196 = *v182;
            v197 = -1079680256;
            goto LABEL_309;
          case 8u:
            v195 = *_X22;
            v196 = *v182;
            v197 = -1213897629;
LABEL_309:
            v200 = v197 | 0xCF1BBCDC00000000LL;
            v198 = (v195 * v200) >> v193;
            v199 = (v196 * v200) >> v193;
            break;
          default:
            LODWORD(v195) = *_X22;
            LODWORD(v196) = *v182;
            v198 = (-1640531535 * *_X22) >> v192;
            v199 = (-1640531535 * *v182) >> v192;
            break;
        }
        v201 = v198;
        v202 = v199;
        v203 = hashTable[v201];
        v204 = hashTable[v199];
        v205 = _X22 - base;
        __asm { PRFM            #0, [X22,#0x100] }
        hashTable[v201] = _X22 - base;
        hashTable[v202] = v182 - base;
        if ( v187 )
        {
          v210 = &_X22[-v187 + 2];
          if ( *v210 == *(_X22 + 2) )
          {
            v211 = 0;
            v212 = v187;
            v213 = _X22[1] == *(v210 - 1);
            v214 = 4;
            if ( _X22[1] == *(v210 - 1) )
              v214 = 5;
            _X22 = &_X22[-v213 + 2];
            v215 = &v210[-v213];
            goto LABEL_332;
          }
        }
        if ( v203 <= v194 )
          break;
        v215 = &base[v203];
        if ( *&base[v203] != v195 )
          break;
LABEL_320:
        v212 = _X22 - v215;
        v211 = _X22 - v215 + 2;
        if ( v215 <= v177 || _X22 <= src )
        {
          v214 = 4;
        }
        else
        {
          v216 = _X22 - 1;
          v217 = v215 - 1;
          v214 = 4;
          while ( *v216 == *v217 )
          {
            ++v214;
            v218 = (v216 - 1);
            v219 = (v217 - 1);
            if ( v216 > src )
            {
              v185 = v217-- > v177;
              --v216;
              if ( v185 )
                continue;
            }
            _X22 = (v218 + 1);
            v215 = v219 + 1;
            goto LABEL_331;
          }
          _X22 = v216 + 1;
          v215 = (v217 + 1);
        }
LABEL_331:
        v184 = v187;
LABEL_332:
        v221 = &_X22[v214];
        v222 = &v215[v214];
        if ( v188 <= &_X22[v214] )
        {
          v225 = &_X22[v214];
LABEL_336:
          if ( v225 < v190 && *v222 == *v225 )
          {
            v225 += 4;
            v222 += 4;
          }
          if ( v225 < v191 && *v222 == *v225 )
          {
            v225 += 2;
            v222 += 2;
          }
          if ( v225 < v9 && *v222 == *v225 )
            ++v225;
          v224 = v225 - v221;
        }
        else
        {
          v223 = *v221 ^ *v222;
          if ( v223 )
          {
            v224 = __clz(__rbit64(v223)) >> 3;
          }
          else
          {
            v222 = &v215[v214 + 8];
            v225 = &_X22[v214 + 8];
            do
            {
              if ( v225 >= v188 )
                goto LABEL_336;
              v240 = *v222;
              v222 += 8;
              v239 = v240;
              v241 = *v225;
              v225 += 8;
              v242 = v241 ^ v239;
            }
            while ( !v242 );
            v224 = &v225[(__clz(__rbit64(v242)) >> 3) - 8] - v221;
          }
        }
        lit = seqStore->lit;
        v227 = v224 + v214;
        v228 = _X22 - src;
        v229 = v227 - 3;
        if ( _X22 <= v189 )
        {
          *lit = *src;
          v234 = seqStore->lit;
          if ( v228 <= 0x10 )
          {
            seqStore->lit = &v234[v228];
            goto LABEL_372;
          }
          v235 = v234 + 16;
          v236 = &v234[v228];
          v237 = (src + 16);
          do
          {
            v238 = *v237++;
            *v235 = v238;
            v235 += 16;
          }
          while ( v235 < v236 );
        }
        else
        {
          if ( v189 >= src )
          {
            v230 = &lit[v189 - src];
            do
            {
              v231 = *src;
              src = src + 16;
              *lit = v231;
              lit += 16;
            }
            while ( lit < v230 );
            src = v9 - 32;
            lit = v230;
          }
          if ( src >= _X22 )
            goto LABEL_370;
          v232 = _X22 - src;
          if ( (_X22 - src) < 0x20 )
          {
            v233 = lit;
            goto LABEL_369;
          }
          if ( lit < _X22 && src < &_X22[lit - src] )
          {
            v233 = lit;
            do
            {
LABEL_369:
              v248 = *src;
              src = src + 1;
              *v233++ = v248;
            }
            while ( src < _X22 );
            goto LABEL_370;
          }
          v243 = (src + 16);
          v233 = &lit[v232 & 0xFFFFFFFFFFFFFFE0LL];
          src = src + (v232 & 0xFFFFFFFFFFFFFFE0LL);
          v244 = lit + 16;
          v245 = v232 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v246 = *(v243 - 1);
            v247 = *v243;
            v243 += 2;
            v245 -= 32LL;
            *(v244 - 1) = v246;
            *v244 = v247;
            v244 += 2;
          }
          while ( v245 );
          if ( (v232 & 0xFFFFFFFFFFFFFFE0LL) != v232 )
            goto LABEL_369;
        }
LABEL_370:
        seqStore->lit += v228;
        if ( v228 >= 0x10000 )
        {
          v249 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 1;
          seqStore->longLengthPos = v249;
        }
LABEL_372:
        sequences = seqStore->sequences;
        sequences->litLength = v228;
        sequences->offset = v211 + 1;
        if ( v229 >= 0x10000 )
        {
          v251 = (sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 2;
          seqStore->longLengthPos = v251;
        }
        src = &_X22[v227];
        v252 = sequences + 1;
        sequences->matchLength = v229;
        seqStore->sequences = sequences + 1;
        if ( &_X22[v227] > v22 )
        {
          v253 = v184;
          goto LABEL_420;
        }
        v254 = v205 + 2;
        switch ( mls )
        {
          case 5u:
            v255 = *&v287[v205];
            v256 = -1157627904;
            goto LABEL_382;
          case 6u:
            v255 = *&v287[v205];
            v256 = -1080360960;
            goto LABEL_382;
          case 7u:
            v255 = *&v287[v205];
            v256 = -1079680256;
            goto LABEL_382;
          case 8u:
            v255 = *&v287[v205];
            v256 = -1213897629;
LABEL_382:
            v259 = v256 | 0xCF1BBCDC00000000LL;
            hashTable[(v255 * v259) >> v193] = v254;
            v257 = src - 2;
            v258 = (*(src - 2) * v259) >> v193;
            break;
          default:
            hashTable[(-1640531535 * *&v287[v205]) >> v192] = v254;
            v257 = src - 2;
            v258 = (-1640531535 * *(src - 2)) >> v192;
            break;
        }
        hashTable[v258] = v257 - base;
        if ( v184 )
        {
          v260 = v212;
          while ( 1 )
          {
            v261 = v184;
            v212 = v184;
            _ZF = *src == *(src - v184);
            v184 = v260;
            if ( !_ZF )
            {
              v253 = v212;
              v212 = v260;
              goto LABEL_420;
            }
            v262 = -v261;
            v263 = src + 4;
            v264 = src - v261 + 4;
            if ( v188 <= src + 4 )
            {
              v267 = src + 4;
              if ( v263 >= v190 )
                goto LABEL_399;
            }
            else
            {
              v265 = *v263 ^ *v264;
              if ( v265 )
              {
                v266 = __clz(__rbit64(v265)) >> 3;
                goto LABEL_406;
              }
              v267 = src + 12;
              while ( v267 < v188 )
              {
                v268 = *&v267[v262];
                v269 = *v267;
                v267 += 8;
                v270 = v269 ^ v268;
                if ( v270 )
                {
                  v266 = &v267[(__clz(__rbit64(v270)) >> 3) - 8] - v263;
                  goto LABEL_406;
                }
              }
              v264 = &v267[v262];
              if ( v267 >= v190 )
              {
LABEL_399:
                if ( v267 >= v191 )
                  goto LABEL_402;
                goto LABEL_400;
              }
            }
            if ( *v264 != *v267 )
              goto LABEL_399;
            v267 += 4;
            v264 += 4;
            if ( v267 >= v191 )
              goto LABEL_402;
LABEL_400:
            if ( *v264 == *v267 )
            {
              v267 += 2;
              v264 += 2;
            }
LABEL_402:
            if ( v267 < v9 && *v264 == *v267 )
              ++v267;
            v266 = v267 - v263;
LABEL_406:
            switch ( mls )
            {
              case 5u:
                v271 = *src;
                v272 = -1157627904;
                goto LABEL_412;
              case 6u:
                v271 = *src;
                v272 = -1080360960;
                goto LABEL_412;
              case 7u:
                v271 = *src;
                v272 = -1079680256;
                goto LABEL_412;
              case 8u:
                v271 = *src;
                v272 = -1213897629;
LABEL_412:
                v273 = (v271 * (v272 | 0xCF1BBCDC00000000LL)) >> v193;
                break;
              default:
                v273 = (-1640531535 * *src) >> v192;
                break;
            }
            hashTable[v273] = src - base;
            v274 = v266 + 1;
            if ( src <= v189 )
            {
              *seqStore->lit = *src;
              v252 = seqStore->sequences;
            }
            src = src + v266 + 4;
            v252->litLength = 0;
            v252->offset = 1;
            if ( v274 >= 0x10000 )
            {
              v275 = (v252 - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v275;
            }
            v252->matchLength = v274;
            ++v252;
            v260 = v212;
            v253 = v184;
            seqStore->sequences = v252;
            if ( src > v22 )
              goto LABEL_420;
          }
        }
        v253 = 0;
LABEL_420:
        v187 = v212;
        v194 = v288;
        v182 = src + 1;
        v184 = v253;
        _X22 = src;
        if ( src + 1 >= v22 )
        {
LABEL_421:
          rep = v279;
          v186 = v283;
LABEL_422:
          if ( v187 )
            v276 = v187;
          else
            v276 = v186;
          *rep = v276;
          if ( v184 )
            v17 = v184;
          else
            v17 = v186;
          goto LABEL_428;
        }
      }
      if ( v204 > v194 )
      {
        v215 = &base[v204];
        if ( *&base[v204] == v196 )
        {
          _X22 = v182;
          goto LABEL_320;
        }
      }
      v220 = v285 + ((_X22 - src) >> 7);
      _X22 += v220;
      v182 += v220;
      if ( v182 >= v22 )
        goto LABEL_421;
    }
  }
  if ( v22 <= src )
    goto LABEL_280;
  dictBase = ms->window.dictBase;
  v280 = base + 2;
  v281 = targetLength;
  v284 = v9 - 3;
  v282 = v9 - 1;
  v24 = &base[v21];
  v25 = mls - 5;
  v286 = 32 - hashLog;
  v290 = 64 - hashLog;
  v26 = v21 - 1;
  v27 = (v9 - 7);
  v28 = (v9 - 32);
  v29 = &base[v21 + 8];
  v30 = src;
  v278 = rep;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_20:
      switch ( v25 )
      {
        case 0u:
          v35 = *src;
          v36 = -1157627904;
          goto LABEL_26;
        case 1u:
          v35 = *src;
          v36 = -1080360960;
          goto LABEL_26;
        case 2u:
          v35 = *src;
          v36 = -1079680256;
          goto LABEL_26;
        case 3u:
          v35 = *src;
          v36 = -1213897629;
LABEL_26:
          v37 = (v35 * (v36 | 0xCF1BBCDC00000000LL)) >> v290;
          break;
        default:
          v37 = (-1640531535 * *src) >> v286;
          break;
      }
      v38 = v37;
      v39 = hashTable[v37];
      v40 = src - base;
      v41 = 1 - v16 + src - base;
      v42 = v39 >= v21 ? base : dictBase;
      v43 = v41 >= v21 ? base : dictBase;
      hashTable[v38] = v40;
      if ( v41 <= v20 )
        break;
      if ( (v26 - v41) < 3 )
        break;
      v44 = src + 1;
      if ( *&v43[v41] != *(src + 1) )
        break;
      v45 = &v43[v41 + 4];
      v46 = src + 5;
      if ( v41 >= v21 )
        v47 = v9;
      else
        v47 = &dictBase[v21];
      if ( &v46[v47 - v45] >= v9 )
        v48 = v9;
      else
        v48 = &v46[v47 - v45];
      if ( v48 - 7 <= v46 )
      {
        v59 = &v43[v41 + 4];
        v60 = src + 5;
      }
      else
      {
        v49 = *v46 ^ *v45;
        if ( v49 )
        {
          v50 = __clz(__rbit64(v49)) >> 3;
          goto LABEL_87;
        }
        v59 = &v43[v41 + 12];
        v60 = src + 13;
        while ( v60 < v48 - 7 )
        {
          v64 = *v59;
          v59 += 8;
          v63 = v64;
          v65 = *v60;
          v60 += 8;
          v66 = v65 ^ v63;
          if ( v66 )
          {
            v50 = &v60[(__clz(__rbit64(v66)) >> 3) - 8] - v46;
            goto LABEL_87;
          }
        }
      }
      if ( v60 < v48 - 3 && *v59 == *v60 )
      {
        v60 += 4;
        v59 += 4;
      }
      if ( v60 < v48 - 1 && *v59 == *v60 )
      {
        v60 += 2;
        v59 += 2;
      }
      if ( v60 < v48 && *v59 == *v60 )
        ++v60;
      v50 = v60 - v46;
LABEL_87:
      if ( &v45[v50] != v47 )
        goto LABEL_127;
      v67 = &v46[v50];
      if ( v27 <= v67 )
      {
        v31 = v24;
        v32 = v67;
LABEL_92:
        if ( v32 < v284 && *v31 == *v32 )
        {
          v32 += 4;
          v31 += 4;
        }
        if ( v32 < v282 && *v31 == *v32 )
        {
          v32 += 2;
          v31 += 2;
        }
        if ( v32 < v9 && *v31 == *v32 )
          ++v32;
LABEL_125:
        v69 = v32 - v67;
        goto LABEL_126;
      }
      v68 = *v67 ^ *v24;
      if ( !v68 )
      {
        v77 = src + v50;
        do
        {
          v78 = &v77[v68];
          if ( &v77[v68 + 13] >= v27 )
          {
            v31 = (v29 + v68);
            v32 = src + v50 + v68 + 13;
            goto LABEL_92;
          }
          v79 = *(v29 + v68);
          v68 += 8LL;
          v80 = *(v78 + 13) ^ v79;
        }
        while ( !v80 );
        v32 = src + v50 + (__clz(__rbit64(v80)) >> 3) + v68 + 5;
        goto LABEL_125;
      }
      v69 = __clz(__rbit64(v68)) >> 3;
LABEL_126:
      v50 += v69;
LABEL_127:
      v81 = seqStore->lit;
      v82 = v44 - v30;
      v83 = v50 + 1;
      if ( v44 <= v28 )
      {
        *v81 = *v30;
        v86 = seqStore->lit;
        if ( v82 <= 0x10 )
        {
          seqStore->lit = &v86[v82];
          goto LABEL_157;
        }
        v87 = v86 + 16;
        v88 = &v86[v82];
        v89 = (v30 + 16);
        do
        {
          v90 = *v89++;
          *v87 = v90;
          v87 += 16;
        }
        while ( v87 < v88 );
      }
      else
      {
        if ( v28 >= v30 )
        {
          v85 = &v81[v28 - v30];
          v91 = v30;
          do
          {
            v92 = *v91;
            v91 += 16;
            *v81 = v92;
            v81 += 16;
          }
          while ( v81 < v85 );
          v84 = (v9 - 32);
          if ( v28 >= v44 )
            goto LABEL_154;
        }
        else
        {
          v84 = v30;
          v85 = seqStore->lit;
          if ( v30 >= v44 )
            goto LABEL_154;
        }
        if ( v30 <= src )
          v93 = src;
        else
          v93 = v30;
        if ( v93 <= v28 )
          v93 = v9 - 32;
        v94 = &v93[-v84 + 1];
        if ( v94 < 0x20 )
          goto LABEL_151;
        if ( v30 <= src )
          v95 = src;
        else
          v95 = v30;
        if ( v95 <= v28 )
          v95 = v9 - 32;
        if ( v85 < v95 + 1 && v84 < &v95[v85 + 1 - v84] )
        {
LABEL_151:
          v96 = v85;
LABEL_152:
          v97 = v84 - 1;
          do
          {
            v98 = *++v97;
            *v96++ = v98;
          }
          while ( v97 < src );
          goto LABEL_154;
        }
        v106 = (v84 + 16);
        v96 = &v85[v94 & 0xFFFFFFFFFFFFFFE0LL];
        v84 += v94 & 0xFFFFFFFFFFFFFFE0LL;
        v107 = v85 + 16;
        v108 = v94 & 0xFFFFFFFFFFFFFFE0LL;
        do
        {
          v109 = *(v106 - 1);
          v110 = *v106;
          v106 += 2;
          v108 -= 32LL;
          *(v107 - 1) = v109;
          *v107 = v110;
          v107 += 2;
        }
        while ( v108 );
        v24 = &base[v21];
        if ( (v94 & 0xFFFFFFFFFFFFFFE0LL) != v94 )
          goto LABEL_152;
      }
LABEL_154:
      seqStore->lit += v82;
      if ( v82 >= 0x10000 )
      {
        v99 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
        seqStore->longLengthID = 1;
        seqStore->longLengthPos = v99;
      }
LABEL_157:
      v100 = seqStore->sequences;
      v101 = v50 + 4;
      v100->litLength = v82;
      v100->offset = 1;
      if ( v83 >= 0x10000 )
      {
        v102 = (v100 - seqStore->sequencesStart) >> 3;
        seqStore->longLengthID = 2;
        seqStore->longLengthPos = v102;
      }
      v103 = v100 + 1;
      v100->matchLength = v83;
      seqStore->sequences = v100 + 1;
      v30 = &v44[v101];
      v104 = v17;
      v105 = v16;
      if ( v30 <= v22 )
        goto LABEL_206;
LABEL_160:
      v17 = v104;
      v16 = v105;
      src = v30;
      if ( v30 >= v22 )
        goto LABEL_279;
    }
    if ( v39 >= v20 )
    {
      v51 = &v42[v39];
      if ( *&v42[v39] == *src )
        break;
    }
    src = src + v281 + ((src - v30) >> 8);
    if ( src >= v22 )
      goto LABEL_279;
  }
  v52 = src + 4;
  if ( v39 >= v21 )
    v53 = v9;
  else
    v53 = &dictBase[v21];
  if ( v39 >= v21 )
    v54 = v24;
  else
    v54 = &dictBase[v20];
  v55 = v51 + 4;
  if ( src + v53 - v51 >= v9 )
    v56 = v9;
  else
    v56 = src + v53 - v51;
  if ( v56 - 7 <= v52 )
  {
    v61 = v51 + 4;
    v62 = src + 4;
  }
  else
  {
    v57 = *v52 ^ *v55;
    if ( v57 )
    {
      v58 = __clz(__rbit64(v57)) >> 3;
      goto LABEL_106;
    }
    v61 = &v42[v39 + 12];
    v62 = src + 12;
    while ( v62 < v56 - 7 )
    {
      v71 = *v61;
      v61 += 8;
      v70 = v71;
      v72 = *v62;
      v62 += 8;
      v73 = v72 ^ v70;
      if ( v73 )
      {
        v24 = &base[v21];
        v58 = &v62[(__clz(__rbit64(v73)) >> 3) - 8] - v52;
        goto LABEL_106;
      }
    }
  }
  if ( v62 < v56 - 3 && *v61 == *v62 )
  {
    v62 += 4;
    v61 += 4;
  }
  if ( v62 < v56 - 1 && *v61 == *v62 )
  {
    v62 += 2;
    v61 += 2;
  }
  if ( v62 < v56 && *v61 == *v62 )
    ++v62;
  v24 = &base[v21];
  v58 = v62 - v52;
LABEL_106:
  if ( (v55 + v58) == v53 )
  {
    v74 = &v52[v58];
    if ( v27 <= v74 )
    {
      v33 = v24;
      v34 = v74;
LABEL_111:
      if ( v34 < v284 && *v33 == *v34 )
      {
        v34 += 4;
        v33 += 4;
      }
      if ( v34 < v282 && *v33 == *v34 )
      {
        v34 += 2;
        v33 += 2;
      }
      if ( v34 < v9 && *v33 == *v34 )
        ++v34;
    }
    else
    {
      v75 = *v74 ^ *v24;
      if ( v75 )
      {
        v76 = __clz(__rbit64(v75)) >> 3;
        goto LABEL_171;
      }
      v111 = src + v58;
      do
      {
        v112 = &v111[v75];
        if ( &v111[v75 + 12] >= v27 )
        {
          v33 = (v29 + v75);
          v34 = src + v58 + v75 + 12;
          goto LABEL_111;
        }
        v113 = *(v29 + v75);
        v75 += 8LL;
        v114 = *(v112 + 12) ^ v113;
      }
      while ( !v114 );
      v34 = src + v58 + (__clz(__rbit64(v114)) >> 3) + v75 + 4;
    }
    v76 = v34 - v74;
LABEL_171:
    v58 += v76;
  }
  v185 = v51 > v54;
  v115 = v58 + 4;
  if ( v185 && src > v30 )
  {
    v116 = src - 1;
    v117 = &v42[v39 - 1];
    while ( *v116 == *v117 )
    {
      ++v115;
      v118 = v116 - 1;
      if ( v117 > v54 )
      {
        v185 = v116 > v30;
        --v117;
        --v116;
        if ( v185 )
          continue;
      }
      src = v118 + 1;
      goto LABEL_181;
    }
    src = v116 + 1;
  }
LABEL_181:
  v119 = seqStore->lit;
  v105 = v40 - v39;
  v120 = src - v30;
  v121 = v115 - 3;
  if ( src <= v28 )
  {
    *v119 = *v30;
    v126 = seqStore->lit;
    if ( v120 > 0x10 )
    {
      v127 = v126 + 16;
      v128 = &v126[v120];
      v129 = (v30 + 16);
      do
      {
        v130 = *v129++;
        *v127 = v130;
        v127 += 16;
      }
      while ( v127 < v128 );
      goto LABEL_201;
    }
    seqStore->lit = &v126[v120];
  }
  else
  {
    if ( v28 >= v30 )
    {
      v122 = &v119[v28 - v30];
      do
      {
        v123 = *v30;
        v30 += 16;
        *v119 = v123;
        v119 += 16;
      }
      while ( v119 < v122 );
      v30 = v9 - 32;
      v119 = v122;
    }
    if ( v30 < src )
    {
      v124 = src - v30;
      if ( (src - v30) < 0x20 )
      {
        v125 = v119;
        goto LABEL_200;
      }
      if ( v119 < src && v30 < src + v119 - v30 )
      {
        v125 = v119;
        goto LABEL_200;
      }
      v131 = (v30 + 16);
      v125 = &v119[v124 & 0xFFFFFFFFFFFFFFE0LL];
      v30 += v124 & 0xFFFFFFFFFFFFFFE0LL;
      v132 = v119 + 16;
      v133 = v124 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v134 = *(v131 - 1);
        v135 = *v131;
        v131 += 2;
        v133 -= 32LL;
        *(v132 - 1) = v134;
        *v132 = v135;
        v132 += 2;
      }
      while ( v133 );
      if ( (v124 & 0xFFFFFFFFFFFFFFE0LL) != v124 )
      {
        do
        {
LABEL_200:
          v136 = *v30++;
          *v125++ = v136;
        }
        while ( v30 < src );
      }
    }
LABEL_201:
    seqStore->lit += v120;
    if ( v120 >= 0x10000 )
    {
      v137 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 1;
      seqStore->longLengthPos = v137;
    }
  }
  v138 = seqStore->sequences;
  v138->litLength = v120;
  v138->offset = v105 + 3;
  if ( v121 >= 0x10000 )
  {
    v139 = (v138 - seqStore->sequencesStart) >> 3;
    seqStore->longLengthID = 2;
    seqStore->longLengthPos = v139;
  }
  v103 = v138 + 1;
  v30 = src + v115;
  v104 = v16;
  v138->matchLength = v121;
  seqStore->sequences = v138 + 1;
  if ( v30 > v22 )
    goto LABEL_160;
LABEL_206:
  v140 = v40 + 2;
  switch ( v25 )
  {
    case 0u:
      v141 = *&v280[v40];
      v142 = -1157627904;
      goto LABEL_212;
    case 1u:
      v141 = *&v280[v40];
      v142 = -1080360960;
      goto LABEL_212;
    case 2u:
      v141 = *&v280[v40];
      v142 = -1079680256;
      goto LABEL_212;
    case 3u:
      v141 = *&v280[v40];
      v142 = -1213897629;
LABEL_212:
      v145 = v142 | 0xCF1BBCDC00000000LL;
      hashTable[(v141 * v145) >> v290] = v140;
      v143 = v30 - 2;
      v144 = (*(v30 - 2) * v145) >> v290;
      break;
    default:
      hashTable[(-1640531535 * *&v280[v40]) >> v286] = v140;
      v143 = v30 - 2;
      v144 = (-1640531535 * *(v30 - 2)) >> v286;
      break;
  }
  hashTable[v144] = v143 - base;
  while ( 2 )
  {
    v148 = v30 - base;
    v149 = v30 - base - v104;
    v16 = v104;
    if ( v149 >= v21 )
      v150 = base;
    else
      v150 = dictBase;
    v104 = v105;
    if ( v149 <= v20 || (v26 - v149) < 3 || *&v150[v149] != *v30 )
    {
      v17 = v16;
      v16 = v105;
      src = v30;
      if ( v30 < v22 )
        goto LABEL_20;
      goto LABEL_279;
    }
    v151 = &v150[v149 + 4];
    v152 = v30 + 4;
    if ( v149 >= v21 )
      v153 = v9;
    else
      v153 = &dictBase[v21];
    if ( &v152[v153 - v151] >= v9 )
      v154 = v9;
    else
      v154 = &v152[v153 - v151];
    if ( v154 - 7 <= v152 )
    {
      v157 = &v150[v149 + 4];
      v158 = (v30 + 4);
    }
    else
    {
      v155 = *v152 ^ *v151;
      if ( v155 )
      {
        v156 = __clz(__rbit64(v155)) >> 3;
        goto LABEL_241;
      }
      v157 = &v150[v149 + 12];
      v158 = (v30 + 12);
      while ( v158 < (v154 - 7) )
      {
        v163 = *v157;
        v157 += 8;
        v162 = v163;
        v164 = *v158;
        v158 += 4;
        v165 = v164 ^ v162;
        if ( v165 )
        {
          v156 = v158 + (__clz(__rbit64(v165)) >> 3) - 8 - v152;
          goto LABEL_241;
        }
      }
    }
    if ( v158 < (v154 - 3) && *v157 == *v158 )
    {
      v158 += 2;
      v157 += 4;
    }
    if ( v158 < (v154 - 1) && *v157 == *v158 )
    {
      ++v158;
      v157 += 2;
    }
    if ( v158 < v154 && *v157 == *v158 )
      v158 = (v158 + 1);
    v156 = v158 - v152;
LABEL_241:
    if ( &v151[v156] == v153 )
    {
      v159 = &v152[v156];
      if ( v27 <= v159 )
      {
        v146 = v24;
        v147 = v159;
LABEL_250:
        if ( v147 < v284 && *v146 == *v147 )
        {
          v147 += 4;
          v146 += 4;
        }
        if ( v147 < v282 && *v146 == *v147 )
        {
          v147 += 2;
          v146 += 2;
        }
        if ( v147 < v9 && *v146 == *v147 )
          ++v147;
      }
      else
      {
        v160 = *v159 ^ *v24;
        if ( v160 )
        {
          v161 = __clz(__rbit64(v160)) >> 3;
          goto LABEL_265;
        }
        v166 = &v30[v156];
        do
        {
          v167 = &v166[v160];
          if ( &v166[v160 + 12] >= v27 )
          {
            v146 = (v29 + v160);
            v147 = &v30[v156 + 12 + v160];
            goto LABEL_250;
          }
          v168 = *(v29 + v160);
          v160 += 8LL;
          v169 = *(v167 + 12) ^ v168;
        }
        while ( !v169 );
        v147 = &v30[v156 + 4 + (__clz(__rbit64(v169)) >> 3) + v160];
      }
      v161 = v147 - v159;
LABEL_265:
      v156 += v161;
    }
    v170 = v156 + 1;
    if ( v30 <= v28 )
    {
      *seqStore->lit = *v30;
      v103 = seqStore->sequences;
    }
    v103->litLength = 0;
    v103->offset = 1;
    if ( v170 >= 0x10000 )
    {
      v171 = (v103 - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v171;
    }
    v172 = v156 + 4;
    v103->matchLength = v170;
    seqStore->sequences = ++v103;
    switch ( v25 )
    {
      case 0u:
        v173 = *v30;
        v174 = -1157627904;
        goto LABEL_276;
      case 1u:
        v173 = *v30;
        v174 = -1080360960;
        goto LABEL_276;
      case 2u:
        v173 = *v30;
        v174 = -1079680256;
        goto LABEL_276;
      case 3u:
        v173 = *v30;
        v174 = -1213897629;
LABEL_276:
        v175 = (v173 * (v174 | 0xCF1BBCDC00000000LL)) >> v290;
        break;
      default:
        v175 = (-1640531535 * *v30) >> v286;
        break;
    }
    v30 += v172;
    v105 = v16;
    v17 = v104;
    src = v30;
    hashTable[v175] = v148;
    if ( v30 <= v22 )
      continue;
    break;
  }
  if ( v30 < v22 )
    goto LABEL_20;
LABEL_279:
  rep = v278;
  src = v30;
LABEL_280:
  *rep = v16;
LABEL_428:
  rep[1] = v17;
  return v9 - src;
}
// 20: using guessed type __int64 PROT_INLINED_INFO_titan_lv1_checksum_bitcode_check_osv_nofin_check_os_version_stub1____INLINED_IN_____Z20g_createGameInstancePii____BLOCK17516;
