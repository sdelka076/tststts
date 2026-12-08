//
// Group: ZSTD_compressBlock_doubleFast_extDict_generic
// Total functions: 1
//

//----- (0000000000B1D0A8) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_doubleFast_extDict_generic(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize,
        const U32 mls)
{
  const BYTE *base; // x11
  U32 lowLimit; // w7
  U32 dictLimit; // w16
  unsigned __int16 *v9; // x8
  U32 loadedDictEnd; // w6
  int v11; // w5
  unsigned int v12; // w4
  U32 *hashTable; // x9
  unsigned int hashLog; // w17
  unsigned int chainLog; // w21
  U32 *chainTable; // x10
  unsigned int v17; // w15
  U32 v19; // w26
  U32 v20; // w29
  __int64 v21; // x13
  unsigned __int64 v22; // x12
  __int64 v23; // x14
  const BYTE *dictBase; // x16
  int v25; // w27
  unsigned __int64 v26; // x20
  char v27; // w0
  char *v28; // x21
  const BYTE *v29; // x6
  char *v30; // x17
  __int64 v31; // x6
  unsigned int v32; // w15
  __int64 v33; // x15
  unsigned __int64 v34; // x15
  __int64 v35; // x7
  __int64 v36; // x28
  unsigned __int64 v37; // x15
  __int64 v38; // x23
  int v39; // w4
  int v40; // w25
  __int64 v41; // x17
  const BYTE *v42; // x15
  const BYTE *v43; // x24
  const BYTE *v44; // x30
  BYTE *v45; // x7
  const BYTE *v46; // x24
  char *v47; // x15
  const BYTE *v48; // x22
  char *v49; // x6
  unsigned __int64 v50; // x19
  unsigned __int64 v51; // x23
  const BYTE *v52; // x7
  char *v53; // x22
  const BYTE *v54; // x25
  const BYTE *v55; // x15
  _QWORD *v56; // x17
  unsigned __int16 *v57; // x6
  unsigned __int64 v58; // x2
  unsigned __int64 v59; // x2
  const BYTE *v60; // x23
  __int64 v61; // x17
  unsigned __int64 v62; // x6
  __int64 v63; // x2
  const BYTE *v64; // x24
  const BYTE *v65; // x19
  const BYTE *v66; // x28
  const BYTE *v67; // x26
  const BYTE *v68; // x15
  char *v69; // x23
  char *v70; // x6
  unsigned __int64 v71; // x17
  unsigned __int64 v72; // x22
  const BYTE *v73; // x25
  char *v74; // x23
  char *v75; // x17
  const BYTE *v76; // x2
  const BYTE *v77; // x25
  const BYTE *v78; // x24
  char *v79; // x22
  unsigned __int16 *v80; // x6
  unsigned __int64 v81; // x17
  unsigned __int64 v82; // x7
  const BYTE *v83; // x28
  char *v84; // x2
  char *v85; // x15
  unsigned __int64 v86; // x17
  unsigned __int64 v87; // x15
  const BYTE *v88; // x17
  char *v89; // x7
  __int64 v90; // x17
  __int64 v91; // t1
  __int64 v92; // t1
  unsigned __int64 v93; // x17
  const BYTE *v94; // x6
  char *v95; // x17
  __int64 v96; // x19
  __int64 v97; // t1
  __int64 v98; // t1
  unsigned __int64 v99; // x19
  char *v100; // x22
  unsigned __int64 v101; // x17
  unsigned __int64 v102; // x17
  const BYTE *v103; // x17
  unsigned __int16 *v104; // x25
  unsigned __int64 v105; // x22
  char *v106; // x17
  const BYTE *v107; // x2
  unsigned __int8 *v108; // x3
  bool v109; // cc
  BYTE *v110; // x17
  U32 v111; // w25
  unsigned __int64 v112; // x15
  unsigned __int64 v113; // x28
  BYTE *v114; // x2
  __int128 v115; // t1
  unsigned __int64 v116; // x3
  BYTE *v117; // x2
  BYTE *v118; // x2
  BYTE *v119; // x17
  BYTE *v120; // x2
  __int128 *v121; // x3
  __int128 v122; // t1
  __int64 v123; // x19
  __int64 v124; // t1
  __int64 v125; // t1
  unsigned __int64 v126; // x19
  char *v127; // x22
  unsigned __int64 v128; // x17
  unsigned __int64 v129; // x17
  const BYTE *v130; // x6
  char *v131; // x17
  const BYTE *v132; // x17
  char *v133; // x22
  char *v134; // x6
  char *v135; // x19
  __int64 v136; // x22
  unsigned __int64 v137; // x19
  BYTE *v138; // x6
  unsigned __int64 v139; // x15
  signed __int64 v141; // x17
  unsigned __int64 v142; // x24
  BYTE *v143; // x17
  BYTE *v144; // x3
  BYTE *v145; // x17
  BYTE *v146; // x3
  __int128 *v147; // x6
  __int128 v148; // t1
  char *v149; // x19
  __int128 v150; // t1
  char *v151; // x6
  unsigned __int64 v152; // x23
  char *v153; // x6
  BYTE *v154; // x6
  unsigned __int64 v155; // x17
  BYTE v156; // t1
  unsigned __int64 v157; // x17
  seqDef *v158; // x3
  unsigned __int64 v159; // x15
  U32 v160; // w23
  __int128 *v161; // x25
  _OWORD *v162; // x17
  unsigned __int64 v163; // x30
  __int128 v164; // q0
  __int128 v165; // q1
  __int64 v166; // x6
  __int64 v167; // t1
  __int64 v168; // t1
  unsigned __int64 v169; // x6
  __int128 *v170; // x23
  _OWORD *v171; // x17
  unsigned __int64 v172; // x24
  __int128 v173; // q0
  __int128 v174; // q1
  BYTE v175; // t1
  char *v176; // x6
  char *v177; // x19
  __int64 v178; // x24
  unsigned __int64 v179; // x19
  char *v180; // x17
  const BYTE *v181; // x15
  __int64 v182; // x19
  __int64 v183; // t1
  __int64 v184; // t1
  unsigned __int64 v185; // x19
  char *v186; // x23
  unsigned __int64 v187; // x17
  unsigned __int64 v188; // x17
  char *v189; // x6
  char *v190; // x19
  __int64 v191; // x27
  unsigned __int64 v192; // x19
  const BYTE *v193; // x17
  char *v194; // x2
  BYTE *v195; // x17
  BYTE *v196; // x2
  __int128 v197; // t1
  signed __int64 v198; // x3
  BYTE *v199; // x2
  BYTE *v200; // x17
  BYTE *v201; // x2
  __int128 *v202; // x3
  __int128 v203; // t1
  __int128 *v204; // x23
  _OWORD *v205; // x17
  unsigned __int64 v206; // x24
  __int128 v207; // q0
  __int128 v208; // q1
  BYTE v209; // t1
  unsigned __int64 v210; // x17
  unsigned __int64 v211; // x15
  seqDef *v212; // x28
  __int64 v213; // x15
  __int64 v214; // x17
  unsigned int v215; // w2
  int v216; // w15
  unsigned __int64 v217; // x17
  unsigned __int64 v218; // x2
  char v219; // w3
  unsigned __int64 v220; // x17
  const BYTE *v221; // x4
  char *v222; // x17
  int v223; // w2
  __int64 v224; // x15
  const BYTE *v225; // x17
  const BYTE *v226; // x4
  const BYTE *v227; // x7
  char *v228; // x3
  char *v229; // x6
  unsigned __int64 v230; // x19
  unsigned __int64 v231; // x15
  const BYTE *v232; // x17
  unsigned __int16 *v233; // x15
  __int64 v234; // x19
  __int64 v235; // t1
  __int64 v236; // t1
  unsigned __int64 v237; // x19
  char *v238; // x3
  unsigned __int64 v239; // x17
  unsigned __int64 v240; // x17
  char *v241; // x4
  char *v242; // x6
  __int64 v243; // x7
  unsigned __int64 v244; // x6
  unsigned __int64 v245; // x17
  unsigned __int64 v246; // x3
  unsigned __int64 v247; // x15
  __int64 v248; // x17
  unsigned int v249; // w3
  unsigned __int64 v250; // x3
  unsigned __int64 v251; // x3
  __int64 v252; // x7
  const BYTE *v253; // x24
  char *v254; // x15
  U32 v255; // w14
  U32 v256; // w13
  U32 v257; // w14
  U32 v258; // w22
  U32 v259; // w13
  U32 v260; // w26
  unsigned __int64 v261; // x6
  unsigned __int64 v262; // x5
  char *v263; // x20
  char v264; // w28
  char v265; // w30
  __int64 v266; // x29
  char *v267; // x21
  _DWORD *v268; // x17
  const BYTE *v269; // x0
  __int64 v270; // x14
  __int64 v271; // t1
  __int64 v272; // t1
  unsigned __int64 v273; // x14
  unsigned __int64 v274; // x14
  __int64 v275; // x16
  U32 v276; // w23
  unsigned __int64 v277; // x14
  unsigned __int64 v278; // x17
  __int64 v279; // x14
  int v280; // w27
  __int64 v281; // x0
  __int64 v282; // x14
  __int64 v283; // x4
  __int64 v284; // x17
  char *v285; // x16
  unsigned __int8 *v286; // x0
  unsigned __int64 v287; // x14
  unsigned __int64 v288; // x14
  const BYTE *v289; // x0
  char *v290; // x16
  const BYTE *v291; // x21
  unsigned __int64 v292; // x14
  unsigned __int64 v293; // x14
  const BYTE *v294; // x0
  __int64 v295; // x14
  unsigned __int64 v296; // x16
  __int64 v297; // x4
  const BYTE *v298; // x22
  char *v299; // x16
  unsigned __int64 v300; // x14
  unsigned __int16 *v305; // x17
  BYTE *lit; // x25
  unsigned __int64 v307; // x16
  unsigned __int64 v308; // x17
  unsigned __int64 v309; // x4
  char *v310; // x7
  BYTE *v311; // x0
  BYTE *v312; // x15
  BYTE *v313; // x14
  BYTE *v314; // x15
  __int128 *v315; // x0
  __int128 v316; // t1
  __int128 *v317; // x14
  __int128 v318; // t1
  char *v319; // x14
  const BYTE *v320; // x19
  __int64 v321; // x24
  unsigned __int64 v322; // x29
  char *v323; // x14
  BYTE *v324; // x3
  char *v325; // x14
  BYTE v326; // t1
  unsigned __int64 v327; // x14
  seqDef *sequences; // x3
  unsigned __int64 v329; // x14
  U32 v330; // w17
  U32 v331; // w0
  __int64 v332; // x14
  __int64 v333; // t1
  unsigned __int64 v334; // x14
  char *v335; // x16
  const BYTE *v336; // x21
  unsigned __int64 v337; // x14
  unsigned __int64 v338; // x14
  _DWORD *v339; // x17
  unsigned __int8 *v340; // x14
  const BYTE *v341; // x15
  unsigned __int8 *v342; // x17
  _DWORD *v343; // x4
  const BYTE *v344; // x15
  __int128 *v345; // x14
  _OWORD *v346; // x0
  unsigned __int64 v347; // x25
  __int128 v348; // q0
  __int128 v349; // q1
  __int64 v350; // x14
  __int64 v351; // t1
  __int64 v352; // t1
  unsigned __int64 v353; // x14
  __int64 v354; // x14
  __int64 v355; // t1
  __int64 v356; // t1
  unsigned __int64 v357; // x14
  const BYTE *v358; // x17
  BYTE *v359; // x17
  unsigned __int64 v360; // x15
  BYTE *v361; // x14
  __int128 v362; // t1
  signed __int64 v363; // x7
  BYTE *v364; // x22
  BYTE *v365; // x17
  BYTE *v366; // x14
  BYTE *v367; // x17
  __int128 *v368; // x3
  __int128 v369; // t1
  __int128 *v370; // x14
  _OWORD *v371; // x17
  unsigned __int64 v372; // x26
  __int128 v373; // q0
  __int128 v374; // q1
  BYTE v375; // t1
  unsigned __int64 v376; // x14
  unsigned __int64 v377; // x14
  seqDef *v378; // x4
  __int64 v379; // x13
  __int64 v380; // x14
  int v381; // w13
  unsigned __int64 v382; // x14
  unsigned __int64 v383; // x15
  char *v384; // x16
  char *v385; // x21
  unsigned __int64 v386; // x14
  unsigned __int64 v387; // x16
  char *v388; // x0
  __int64 v389; // x14
  __int64 v390; // t1
  unsigned __int64 v391; // x14
  int v392; // w0
  __int64 v393; // x7
  unsigned __int64 v394; // x14
  unsigned __int64 v395; // x15
  unsigned __int64 v396; // x15
  unsigned __int64 v397; // x14
  unsigned __int64 v398; // x16
  U32 v399; // w9
  U32 *v401; // [xsp+8h] [xbp-B8h]
  char *v402; // [xsp+18h] [xbp-A8h]
  char *v403; // [xsp+20h] [xbp-A0h]
  char v404; // [xsp+28h] [xbp-98h]
  const BYTE *v405; // [xsp+30h] [xbp-90h]
  const BYTE *v406; // [xsp+30h] [xbp-90h]
  U32 v407; // [xsp+3Ch] [xbp-84h]
  char v408; // [xsp+40h] [xbp-80h]
  const BYTE *v409; // [xsp+40h] [xbp-80h]
  unsigned __int64 v411; // [xsp+50h] [xbp-70h]
  char *v412; // [xsp+50h] [xbp-70h]
  __int64 v413; // [xsp+58h] [xbp-68h]
  char v414; // [xsp+58h] [xbp-68h]

  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  lowLimit = ms->window.lowLimit;
  v9 = (src + srcSize);
  loadedDictEnd = ms->loadedDictEnd;
  v11 = src + srcSize - base;
  v12 = 1 << ms->cParams.windowLog;
  hashTable = ms->hashTable;
  chainLog = ms->cParams.chainLog;
  hashLog = ms->cParams.hashLog;
  chainTable = ms->chainTable;
  v17 = v11 - v12;
  _ZF = v11 - lowLimit > v12 && loadedDictEnd == 0;
  v20 = *rep;
  v19 = rep[1];
  if ( _ZF )
    v21 = v17;
  else
    v21 = lowLimit;
  v22 = (v9 - 4);
  if ( dictLimit <= v21 )
    v23 = v21;
  else
    v23 = dictLimit;
  if ( dictLimit <= v21 )
  {
    if ( loadedDictEnd == 0 && v11 - dictLimit > v12 )
      v252 = v17;
    else
      v252 = dictLimit;
    v253 = &base[v252];
    if ( src == base + v252 )
      v254 = src + 1;
    else
      v254 = src;
    if ( loadedDictEnd == 0 && v254 - base - dictLimit > v12 )
      v255 = v254 - base - v12;
    else
      v255 = ms->window.dictLimit;
    v256 = v254 - base - v255;
    if ( v19 <= v256 )
      v257 = 0;
    else
      v257 = rep[1];
    if ( v19 <= v256 )
      v258 = rep[1];
    else
      v258 = 0;
    if ( v20 <= v256 )
    {
      v259 = *rep;
    }
    else
    {
      v257 = *rep;
      v259 = 0;
    }
    if ( v254 >= v22 )
      goto LABEL_668;
    v260 = mls;
    v412 = v9 - 3;
    v407 = v257;
    v261 = v9 - 7;
    v262 = (v9 - 16);
    v263 = v9 - 1;
    v409 = base - 1;
    v264 = 64 - hashLog;
    v265 = 64 - chainLog;
    v266 = v252;
    v406 = base + 16;
    v414 = 32 - chainLog;
    while ( 1 )
    {
LABEL_455:
      v275 = *v254;
      v276 = v260 - 5;
      v277 = 0xCF1BBCDCB7A56463LL * *v254;
      v278 = v277 >> v264;
      switch ( v260 )
      {
        case 5u:
          v277 = 0xCF1BBCDCBB000000LL * v275;
          goto LABEL_460;
        case 6u:
          v277 = 0xCF1BBCDCBF9B0000LL * v275;
          goto LABEL_460;
        case 7u:
          v277 = 0xCF1BBCDCBFA56300LL * v275;
          goto LABEL_460;
        case 8u:
LABEL_460:
          v279 = v277 >> v265;
          break;
        default:
          v279 = (-1640531535 * v275) >> v414;
          break;
      }
      v280 = v254 - base;
      v281 = v278;
      v282 = v279;
      v283 = hashTable[v278];
      v284 = chainTable[v282];
      chainTable[v282] = v254 - base;
      hashTable[v281] = v254 - base;
      v267 = v254 + 1;
      if ( v259 && *&v267[-v259] == *(v254 + 1) )
      {
        v285 = v254 + 5;
        v286 = &v254[-v259 + 5];
        if ( v261 <= (v254 + 5) )
        {
          v305 = (v254 + 5);
        }
        else
        {
          v287 = *v285 ^ *v286;
          if ( v287 )
          {
            v288 = __clz(__rbit64(v287)) >> 3;
            goto LABEL_491;
          }
          v305 = (v254 + 13);
          while ( v305 < v261 )
          {
            v332 = *(v305 - v259);
            v333 = *v305;
            v305 += 4;
            v334 = v333 ^ v332;
            if ( v334 )
            {
              v288 = v305 + (__clz(__rbit64(v334)) >> 3) - 8 - v285;
              goto LABEL_491;
            }
          }
          v286 = v305 - v259;
        }
        if ( v305 < v412 && *v286 == *v305 )
        {
          v305 += 2;
          v286 += 4;
        }
        if ( v305 < v263 && *v286 == *v305 )
        {
          ++v305;
          v286 += 2;
        }
        if ( v305 < v9 && *v286 == *v305 )
          v305 = (v305 + 1);
        v288 = v305 - v285;
LABEL_491:
        lit = seqStore->lit;
        v307 = v288 + 4;
        v308 = v267 - src;
        v309 = v288 + 1;
        if ( v267 <= v262 )
        {
          *lit = *src;
          v312 = seqStore->lit;
          if ( v308 > 0x10 )
          {
            v313 = v312 + 16;
            v314 = &v312[v308];
            v315 = (src + 16);
            do
            {
              v316 = *v315++;
              *v313 = v316;
              v313 += 16;
            }
            while ( v313 < v314 );
            goto LABEL_518;
          }
          seqStore->lit = &v312[v308];
        }
        else
        {
          if ( v262 >= src )
          {
            v311 = &lit[v262 - src];
            v317 = src;
            do
            {
              v318 = *v317++;
              *lit = v318;
              lit += 16;
            }
            while ( lit < v311 );
            v310 = (v9 - 16);
          }
          else
          {
            v310 = src;
            v311 = seqStore->lit;
          }
          if ( v310 < v267 )
          {
            if ( v254 <= src )
              v319 = src;
            else
              v319 = v254;
            if ( v319 <= v262 )
              v319 = (v9 - 16);
            v320 = v253;
            v321 = v266;
            v322 = v319 - v310 + 1;
            if ( v322 < 0x20 )
              goto LABEL_515;
            if ( v254 <= src )
              v323 = src;
            else
              v323 = v254;
            if ( v323 <= v262 )
              v323 = (v9 - 16);
            if ( v311 < v323 + 1 && v310 < (&v323[v311 + 1] - v310) )
            {
LABEL_515:
              v266 = v321;
              v253 = v320;
              v324 = v311;
              goto LABEL_516;
            }
            v345 = (v310 + 16);
            v324 = &v311[v322 & 0xFFFFFFFFFFFFFFE0LL];
            v310 += v322 & 0xFFFFFFFFFFFFFFE0LL;
            v346 = v311 + 16;
            v347 = v322 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v348 = *(v345 - 1);
              v349 = *v345;
              v345 += 2;
              v347 -= 32LL;
              *(v346 - 1) = v348;
              *v346 = v349;
              v346 += 2;
            }
            while ( v347 );
            _ZF = (v322 & 0xFFFFFFFFFFFFFFE0LL) == v322;
            v260 = mls;
            v266 = v321;
            v253 = v320;
            if ( !_ZF )
            {
LABEL_516:
              v325 = v310 - 1;
              do
              {
                v326 = *++v325;
                *v324++ = v326;
              }
              while ( v325 < v254 );
            }
          }
LABEL_518:
          seqStore->lit += v308;
          if ( v308 >= 0x10000 )
          {
            v327 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 1;
            seqStore->longLengthPos = v327;
          }
        }
        sequences = seqStore->sequences;
        sequences->litLength = v308;
        sequences->offset = 1;
        if ( v309 >= 0x10000 )
        {
          v329 = (sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 2;
          seqStore->longLengthPos = v329;
        }
        v330 = v258;
        v331 = v259;
        goto LABEL_622;
      }
      if ( v283 > v266 )
      {
        v289 = &base[v283];
        if ( *&base[v283] == v275 )
          break;
      }
      if ( v284 > v266 && (v294 = &base[v284], *&base[v284] == *v254) )
      {
        v295 = *v267;
        v296 = (0xCF1BBCDCB7A56463LL * *v267) >> v264;
        v297 = hashTable[v296];
        hashTable[v296] = v280 + 1;
        if ( v297 > v266 && (v298 = &base[v297], *&base[v297] == v295) )
        {
          v299 = v254 + 9;
          v269 = v298 + 8;
          if ( v261 <= (v254 + 9) )
          {
            v268 = v254 + 9;
LABEL_581:
            if ( v268 < v412 && *v269 == *v268 )
            {
              ++v268;
              v269 += 4;
            }
            if ( v268 < v263 && *v269 == *v268 )
            {
              v268 = (v268 + 2);
              v269 += 2;
            }
            if ( v268 < v9 && *v269 == *v268 )
              v268 = (v268 + 1);
            v274 = v268 - v299;
          }
          else
          {
            v300 = *v299 ^ *v269;
            if ( v300 )
            {
              v274 = __clz(__rbit64(v300)) >> 3;
            }
            else
            {
              v268 = v254 + 17;
              v269 = &v406[v297];
              do
              {
                if ( v268 >= v261 )
                  goto LABEL_581;
                v271 = *v269;
                v269 += 8;
                v270 = v271;
                v272 = *v268;
                v268 += 2;
                v273 = v272 ^ v270;
              }
              while ( !v273 );
              v274 = v268 + (__clz(__rbit64(v273)) >> 3) - 8 - v299;
            }
          }
          v307 = v274 + 8;
          v331 = v267 - v298;
          if ( v267 > src )
          {
            v358 = &v409[v297];
            while ( *v254 == *v358 )
            {
              ++v307;
              v340 = (v254 - 1);
              if ( v254 > src )
              {
                v109 = v358-- > v253;
                --v254;
                if ( v109 )
                  continue;
              }
              goto LABEL_596;
            }
            v267 = v254 + 1;
          }
        }
        else
        {
          v335 = v254 + 4;
          v336 = v294 + 4;
          if ( v261 <= (v254 + 4) )
          {
            v343 = v254 + 4;
LABEL_550:
            if ( v343 < v412 && *v336 == *v343 )
            {
              ++v343;
              v336 += 4;
            }
            if ( v343 < v263 && *v336 == *v343 )
            {
              v343 = (v343 + 2);
              v336 += 2;
            }
            if ( v343 < v9 && *v336 == *v343 )
              v343 = (v343 + 1);
            v338 = v343 - v335;
          }
          else
          {
            v337 = *v335 ^ *v336;
            if ( v337 )
            {
              v338 = __clz(__rbit64(v337)) >> 3;
            }
            else
            {
              v343 = v254 + 12;
              v336 = &base[v284 + 12];
              do
              {
                if ( v343 >= v261 )
                  goto LABEL_550;
                v355 = *v336;
                v336 += 8;
                v354 = v355;
                v356 = *v343;
                v343 += 2;
                v357 = v356 ^ v354;
              }
              while ( !v357 );
              v338 = v343 + (__clz(__rbit64(v357)) >> 3) - 8 - v335;
            }
          }
          v307 = v338 + 4;
          v331 = v254 - v294;
          if ( v254 <= src )
          {
LABEL_566:
            v267 = v254;
            goto LABEL_597;
          }
          v340 = (v254 - 1);
          v344 = &v409[v284];
          do
          {
            if ( *v340 != *v344 )
              goto LABEL_596;
            ++v307;
            v342 = v340 - 1;
            if ( v340 <= src )
              break;
            v109 = v344-- > v253;
            --v340;
          }
          while ( v109 );
LABEL_565:
          v267 = (v342 + 1);
        }
LABEL_597:
        v359 = seqStore->lit;
        v360 = v267 - src;
        v309 = v307 - 3;
        if ( v267 > v262 )
        {
          if ( v262 >= src )
          {
            v361 = &v359[v262 - src];
            do
            {
              v362 = *src;
              src = src + 16;
              *v359 = v362;
              v359 += 16;
            }
            while ( v359 < v361 );
            src = v9 - 16;
            v359 = v361;
          }
          if ( src >= v267 )
            goto LABEL_617;
          v363 = v267 - src;
          if ( (v267 - src) >= 0x20 )
          {
            if ( v359 >= v267 || src >= &v267[v359 - src] )
            {
              v370 = (src + 16);
              v364 = &v359[v363 & 0xFFFFFFFFFFFFFFE0LL];
              src = src + (v363 & 0xFFFFFFFFFFFFFFE0LL);
              v371 = v359 + 16;
              v372 = v363 & 0xFFFFFFFFFFFFFFE0LL;
              do
              {
                v373 = *(v370 - 1);
                v374 = *v370;
                v370 += 2;
                v372 -= 32LL;
                *(v371 - 1) = v373;
                *v371 = v374;
                v371 += 2;
              }
              while ( v372 );
              v260 = mls;
              if ( (v363 & 0xFFFFFFFFFFFFFFE0LL) == v363 )
                goto LABEL_617;
            }
            else
            {
              v364 = v359;
            }
          }
          else
          {
            v364 = v359;
          }
          do
          {
            v375 = *src;
            src = src + 1;
            *v364++ = v375;
          }
          while ( src < v267 );
          goto LABEL_617;
        }
        *v359 = *src;
        v365 = seqStore->lit;
        if ( v360 > 0x10 )
        {
          v366 = v365 + 16;
          v367 = &v365[v360];
          v368 = (src + 16);
          do
          {
            v369 = *v368++;
            *v366 = v369;
            v366 += 16;
          }
          while ( v366 < v367 );
LABEL_617:
          seqStore->lit += v360;
          if ( v360 >= 0x10000 )
          {
            v376 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 1;
            seqStore->longLengthPos = v376;
          }
          goto LABEL_619;
        }
        seqStore->lit = &v365[v360];
LABEL_619:
        sequences = seqStore->sequences;
        sequences->litLength = v360;
        sequences->offset = v331 + 3;
        if ( v309 >= 0x10000 )
        {
          v377 = (sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 2;
          seqStore->longLengthPos = v377;
        }
        v330 = v259;
LABEL_622:
        sequences->matchLength = v309;
        v378 = sequences + 1;
        src = &v267[v307];
        seqStore->sequences = v378;
        if ( &v267[v307] <= v22 )
        {
          v379 = (v280 + 2);
          v380 = *&base[v379];
          hashTable[(0xCF1BBCDCB7A56463LL * v380) >> v264] = v379;
          hashTable[(0xCF1BBCDCB7A56463LL * *(src - 2)) >> v264] = src - 2 - base;
          switch ( v276 )
          {
            case 0u:
              chainTable[(0xCF1BBCDCBB000000LL * v380) >> v265] = v379;
              v381 = src - 1;
              v382 = 0xCF1BBCDCBB000000LL * *(src - 1);
              goto LABEL_631;
            case 1u:
              chainTable[(0xCF1BBCDCBF9B0000LL * v380) >> v265] = v379;
              v381 = src - 1;
              v382 = 0xCF1BBCDCBF9B0000LL * *(src - 1);
              goto LABEL_631;
            case 2u:
              chainTable[(0xCF1BBCDCBFA56300LL * v380) >> v265] = v379;
              v381 = src - 1;
              v382 = 0xCF1BBCDCBFA56300LL * *(src - 1);
              goto LABEL_631;
            case 3u:
              chainTable[(0xCF1BBCDCB7A56463LL * v380) >> v265] = v379;
              v381 = src - 1;
              v382 = 0xCF1BBCDCB7A56463LL * *(src - 1);
LABEL_631:
              v383 = v382 >> v265;
              break;
            default:
              chainTable[(-1640531535 * *&base[v379]) >> v414] = v379;
              v381 = src - 1;
              v383 = (-1640531535 * *(src - 1)) >> v414;
              break;
          }
          chainTable[v383] = v381 - base;
          while ( 1 )
          {
            v259 = v330;
            v330 = v331;
            if ( !v259 || *src != *(src - v259) )
            {
              v258 = v259;
              v259 = v331;
              v254 = src;
              if ( src >= v22 )
                goto LABEL_667;
              goto LABEL_455;
            }
            v384 = src + 4;
            v385 = src - v259 + 4;
            if ( v261 <= src + 4 )
            {
              v388 = src + 4;
              if ( v384 >= v412 )
                goto LABEL_647;
            }
            else
            {
              v386 = *v384 ^ *v385;
              if ( v386 )
              {
                v387 = __clz(__rbit64(v386)) >> 3;
                goto LABEL_654;
              }
              v388 = src + 12;
              while ( v388 < v261 )
              {
                v389 = *&v388[-v259];
                v390 = *v388;
                v388 += 8;
                v391 = v390 ^ v389;
                if ( v391 )
                {
                  v387 = &v388[(__clz(__rbit64(v391)) >> 3) - 8] - v384;
                  goto LABEL_654;
                }
              }
              v385 = &v388[-v259];
              if ( v388 >= v412 )
              {
LABEL_647:
                if ( v388 >= v263 )
                  goto LABEL_650;
                goto LABEL_648;
              }
            }
            if ( *v385 != *v388 )
              goto LABEL_647;
            v388 += 4;
            v385 += 4;
            if ( v388 >= v263 )
              goto LABEL_650;
LABEL_648:
            if ( *v385 == *v388 )
            {
              v388 += 2;
              v385 += 2;
            }
LABEL_650:
            if ( v388 < v9 && *v385 == *v388 )
              ++v388;
            v387 = v388 - v384;
LABEL_654:
            v392 = src - base;
            switch ( v276 )
            {
              case 0u:
                v393 = *src;
                v394 = 0xCF1BBCDCBB000000LL * *src;
                goto LABEL_660;
              case 1u:
                v393 = *src;
                v394 = 0xCF1BBCDCBF9B0000LL * *src;
                goto LABEL_660;
              case 2u:
                v393 = *src;
                v394 = 0xCF1BBCDCBFA56300LL * *src;
                goto LABEL_660;
              case 3u:
                v393 = *src;
                v394 = 0xCF1BBCDCB7A56463LL * *src;
LABEL_660:
                v395 = v394 >> v265;
                break;
              default:
                v393 = *src;
                v395 = (-1640531535 * *src) >> v414;
                break;
            }
            chainTable[v395] = v392;
            v396 = v387 + 1;
            hashTable[(0xCF1BBCDCB7A56463LL * v393) >> v264] = v392;
            if ( src <= v262 )
            {
              *seqStore->lit = *src;
              v378 = seqStore->sequences;
            }
            v397 = v387 + 4;
            v378->litLength = 0;
            v378->offset = 1;
            if ( v396 >= 0x10000 )
            {
              v398 = (v378 - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v398;
            }
            src = src + v397;
            v378->matchLength = v396;
            ++v378;
            v331 = v259;
            v258 = v330;
            v254 = src;
            seqStore->sequences = v378;
            if ( src > v22 )
            {
              if ( src >= v22 )
                goto LABEL_667;
              goto LABEL_455;
            }
          }
        }
        v258 = v330;
        v259 = v331;
        v254 = &v267[v307];
        if ( src >= v22 )
        {
LABEL_667:
          v257 = v407;
LABEL_668:
          if ( v259 )
            v399 = v259;
          else
            v399 = v257;
          *rep = v399;
          if ( v258 )
            v19 = v258;
          else
            v19 = v257;
          goto LABEL_674;
        }
      }
      else
      {
        _X14 = &v254[(v254 - src) >> 8];
        v254 = (_X14 + 1);
        _X14 += 257;
        __asm { PRFM            #0, [X14] }
        if ( v254 >= v22 )
          goto LABEL_667;
      }
    }
    v290 = v254 + 8;
    v291 = v289 + 8;
    if ( v261 <= (v254 + 8) )
    {
      v339 = v254 + 8;
LABEL_532:
      if ( v339 < v412 && *v291 == *v339 )
      {
        ++v339;
        v291 += 4;
      }
      if ( v339 < v263 && *v291 == *v339 )
      {
        v339 = (v339 + 2);
        v291 += 2;
      }
      if ( v339 < v9 && *v291 == *v339 )
        v339 = (v339 + 1);
      v293 = v339 - v290;
    }
    else
    {
      v292 = *v290 ^ *v291;
      if ( v292 )
      {
        v293 = __clz(__rbit64(v292)) >> 3;
      }
      else
      {
        v339 = v254 + 16;
        v291 = &v406[v283];
        do
        {
          if ( v339 >= v261 )
            goto LABEL_532;
          v351 = *v291;
          v291 += 8;
          v350 = v351;
          v352 = *v339;
          v339 += 2;
          v353 = v352 ^ v350;
        }
        while ( !v353 );
        v293 = v339 + (__clz(__rbit64(v353)) >> 3) - 8 - v290;
      }
    }
    v307 = v293 + 8;
    v331 = v254 - v289;
    if ( v254 <= src )
      goto LABEL_566;
    v340 = (v254 - 1);
    v341 = &v409[v283];
    while ( *v340 == *v341 )
    {
      ++v307;
      v342 = v340 - 1;
      if ( v340 > src )
      {
        v109 = v341-- > v253;
        --v340;
        if ( v109 )
          continue;
      }
      goto LABEL_565;
    }
LABEL_596:
    v267 = (v340 + 1);
    goto LABEL_597;
  }
  if ( v22 <= src )
    goto LABEL_427;
  dictBase = ms->window.dictBase;
  v411 = (v9 - 16);
  v405 = &base[v23];
  v403 = v9 - 3;
  v402 = v9 - 1;
  v404 = 32 - chainLog;
  v408 = 64 - chainLog;
  v413 = &base[v23 + 8];
  v25 = v23 - 1;
  v26 = v9 - 7;
  v27 = 64 - hashLog;
  v28 = src;
  v401 = rep;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_16:
      switch ( mls )
      {
        case 5u:
          v31 = *src;
          v32 = -1157627904;
          goto LABEL_21;
        case 6u:
          v31 = *src;
          v32 = -1080360960;
          goto LABEL_21;
        case 7u:
          v31 = *src;
          v32 = -1079680256;
LABEL_21:
          v34 = v31 * (v32 | 0xCF1BBCDC00000000LL);
          goto LABEL_23;
        case 8u:
          v31 = *src;
          v34 = 0xCF1BBCDCB7A56463LL * *src;
LABEL_23:
          v33 = v34 >> v408;
          break;
        default:
          v31 = *src;
          v33 = (-1640531535 * *src) >> v404;
          break;
      }
      v35 = v33;
      v36 = chainTable[v33];
      v37 = (0xCF1BBCDCB7A56463LL * v31) >> v27;
      v38 = hashTable[v37];
      v39 = src - base;
      v40 = src - base + 1;
      v41 = v40 - v20;
      hashTable[v37] = src - base;
      if ( v36 >= v23 )
        v42 = base;
      else
        v42 = dictBase;
      if ( v38 >= v23 )
        v43 = base;
      else
        v43 = dictBase;
      if ( v41 >= v23 )
        v44 = base;
      else
        v44 = dictBase;
      chainTable[v35] = v39;
      if ( v41 > v21 && (v25 - v41) >= 3 )
      {
        v45 = src + 1;
        v25 = v23 - 1;
        if ( *&v44[v41] == *(src + 1) )
        {
          v46 = &v44[v41 + 4];
          v47 = src + 5;
          if ( v41 >= v23 )
            v48 = v9;
          else
            v48 = &dictBase[v23];
          v49 = &v47[v48 - v46];
          if ( v49 >= v9 )
            v49 = v9;
          if ( v49 - 7 <= v47 )
          {
            v73 = &v44[v41 + 4];
            v74 = src + 5;
          }
          else
          {
            v50 = *v47 ^ *v46;
            if ( v50 )
            {
              v51 = __clz(__rbit64(v50)) >> 3;
              goto LABEL_88;
            }
            v73 = &v44[v41 + 12];
            v74 = src + 13;
            while ( v74 < v49 - 7 )
            {
              v91 = *v73;
              v73 += 8;
              v90 = v91;
              v92 = *v74;
              v74 += 8;
              v93 = v92 ^ v90;
              if ( v93 )
              {
                v51 = &v74[(__clz(__rbit64(v93)) >> 3) - 8] - v47;
                goto LABEL_88;
              }
            }
          }
          if ( v74 < v49 - 3 && *v73 == *v74 )
          {
            v74 += 4;
            v73 += 4;
          }
          if ( v74 < v49 - 1 && *v73 == *v74 )
          {
            v74 += 2;
            v73 += 2;
          }
          if ( v74 < v49 && *v73 == *v74 )
            ++v74;
          v51 = v74 - v47;
LABEL_88:
          if ( &v46[v51] != v48 )
          {
            v75 = (v9 - 16);
            goto LABEL_226;
          }
          v85 = &v47[v51];
          if ( v26 <= v85 )
          {
            v94 = &base[v23];
            v95 = v85;
          }
          else
          {
            v86 = *v85 ^ *v405;
            if ( v86 )
            {
              v87 = __clz(__rbit64(v86)) >> 3;
LABEL_225:
              v75 = (v9 - 16);
              v51 += v87;
LABEL_226:
              v138 = seqStore->lit;
              v105 = v51 + 4;
              v139 = v45 - v28;
              v113 = v51 + 1;
              if ( v45 <= v75 )
              {
                *v138 = *v28;
                v144 = seqStore->lit;
                if ( v139 <= 0x10 )
                {
                  seqStore->lit = &v144[v139];
LABEL_256:
                  v158 = seqStore->sequences;
                  v158->litLength = v139;
                  v158->offset = 1;
                  if ( v113 >= 0x10000 )
                  {
                    v159 = (v158 - seqStore->sequencesStart) >> 3;
                    seqStore->longLengthID = 2;
                    seqStore->longLengthPos = v159;
                  }
                  v160 = v19;
                  v111 = v20;
                  goto LABEL_349;
                }
                v145 = v144 + 16;
                v146 = &v144[v139];
                v147 = (v28 + 16);
                do
                {
                  v148 = *v147++;
                  *v145 = v148;
                  v145 += 16;
                }
                while ( v145 < v146 );
              }
              else
              {
                _CF = v75 >= v28;
                v141 = v75 - v28;
                if ( _CF )
                {
                  v143 = &v138[v141];
                  v149 = v28;
                  do
                  {
                    v150 = *v149;
                    v149 += 16;
                    *v138 = v150;
                    v138 += 16;
                  }
                  while ( v138 < v143 );
                  v142 = (v9 - 16);
                  if ( v411 >= v45 )
                    goto LABEL_253;
                }
                else
                {
                  v142 = v28;
                  v143 = seqStore->lit;
                  if ( v28 >= v45 )
                    goto LABEL_253;
                }
                if ( v28 <= src )
                  v151 = src;
                else
                  v151 = v28;
                if ( v151 <= v411 )
                  v151 = (v9 - 16);
                v152 = &v151[-v142 + 1];
                if ( v152 < 0x20 )
                  goto LABEL_250;
                if ( v28 <= src )
                  v153 = src;
                else
                  v153 = v28;
                if ( v153 <= v411 )
                  v153 = (v9 - 16);
                if ( v143 < v153 + 1 && v142 < &v153[v143 + 1 - v142] )
                {
LABEL_250:
                  v154 = v143;
LABEL_251:
                  v155 = v142 - 1;
                  do
                  {
                    v156 = *++v155;
                    *v154++ = v156;
                  }
                  while ( v155 < src );
                  goto LABEL_253;
                }
                v161 = (v142 + 16);
                v154 = &v143[v152 & 0xFFFFFFFFFFFFFFE0LL];
                v142 += v152 & 0xFFFFFFFFFFFFFFE0LL;
                v162 = v143 + 16;
                v163 = v152 & 0xFFFFFFFFFFFFFFE0LL;
                do
                {
                  v164 = *(v161 - 1);
                  v165 = *v161;
                  v161 += 2;
                  v163 -= 32LL;
                  *(v162 - 1) = v164;
                  *v162 = v165;
                  v162 += 2;
                }
                while ( v163 );
                if ( (v152 & 0xFFFFFFFFFFFFFFE0LL) != v152 )
                  goto LABEL_251;
              }
LABEL_253:
              seqStore->lit += v139;
              if ( v139 >= 0x10000 )
              {
                v157 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 1;
                seqStore->longLengthPos = v157;
              }
              goto LABEL_256;
            }
            v134 = src + v51;
            while ( 1 )
            {
              v135 = &v134[v86];
              if ( &v134[v86 + 13] >= v26 )
                break;
              v136 = *(v413 + v86);
              v86 += 8LL;
              v137 = *(v135 + 13) ^ v136;
              if ( v137 )
              {
                v95 = src + v51 + (__clz(__rbit64(v137)) >> 3) + v86 + 5;
                goto LABEL_224;
              }
            }
            v94 = (v413 + v86);
            v95 = src + v51 + v86 + 13;
          }
          if ( v95 < v403 && *v94 == *v95 )
          {
            v95 += 4;
            v94 += 4;
          }
          if ( v95 < v402 && *v94 == *v95 )
          {
            v95 += 2;
            v94 += 2;
          }
          if ( v95 < v9 && *v94 == *v95 )
            ++v95;
LABEL_224:
          v87 = v95 - v85;
          goto LABEL_225;
        }
      }
      if ( v38 > v21 )
      {
        v52 = &v43[v38];
        if ( *&v43[v38] == v31 )
        {
          v53 = src + 8;
          if ( v38 >= v23 )
            v54 = v9;
          else
            v54 = &dictBase[v23];
          v55 = &base[v23];
          if ( v38 < v23 )
            v55 = &dictBase[v21];
          v56 = v52 + 8;
          if ( src + v54 - v52 >= v9 )
            v57 = v9;
          else
            v57 = (src + v54 - v52);
          if ( v57 - 7 <= v53 )
          {
            v83 = v52 + 8;
            v84 = src + 8;
          }
          else
          {
            v58 = *v53 ^ *v56;
            if ( v58 )
            {
              v59 = __clz(__rbit64(v58)) >> 3;
              goto LABEL_149;
            }
            v83 = &v43[v38 + 16];
            v84 = src + 16;
            while ( v84 < v57 - 7 )
            {
              v97 = *v83;
              v83 += 8;
              v96 = v97;
              v98 = *v84;
              v84 += 8;
              v99 = v98 ^ v96;
              v25 = v23 - 1;
              if ( v99 )
              {
                v59 = &v84[(__clz(__rbit64(v99)) >> 3) - 8] - v53;
                goto LABEL_149;
              }
            }
          }
          if ( v84 < v57 - 3 )
          {
            if ( *v83 == *v84 )
            {
              v84 += 4;
              v83 += 4;
            }
            v25 = v23 - 1;
          }
          if ( v84 < v57 - 1 )
          {
            if ( *v83 == *v84 )
            {
              v84 += 2;
              v83 += 2;
            }
            v25 = v23 - 1;
          }
          if ( v84 < v57 )
          {
            v25 = v23 - 1;
            if ( *v83 == *v84 )
              ++v84;
          }
          v59 = v84 - v53;
LABEL_149:
          if ( (v56 + v59) != v54 )
            goto LABEL_165;
          v100 = &v53[v59];
          if ( v26 <= v100 )
          {
            v103 = &base[v23];
            v104 = v100;
          }
          else
          {
            v101 = *v100 ^ *v405;
            if ( v101 )
            {
              v102 = __clz(__rbit64(v101)) >> 3;
LABEL_164:
              v59 += v102;
LABEL_165:
              v105 = v59 + 8;
              if ( v52 > v55 && src > v28 )
              {
                v106 = src - 1;
                v107 = &v43[v38 - 1];
                while ( *v106 == *v107 )
                {
                  ++v105;
                  v108 = (v106 - 1);
                  if ( v107 > v55 )
                  {
                    v109 = v106 > v28;
                    --v107;
                    --v106;
                    if ( v109 )
                      continue;
                  }
                  src = v108 + 1;
                  goto LABEL_173;
                }
                src = v106 + 1;
              }
LABEL_173:
              v110 = seqStore->lit;
              v45 = src;
              v111 = v39 - v38;
              v112 = src - v28;
              v113 = v105 - 3;
              if ( src > v411 )
              {
                if ( v411 >= v28 )
                {
                  v114 = &v110[v411 - v28];
                  do
                  {
                    v115 = *v28;
                    v28 += 16;
                    *v110 = v115;
                    v110 += 16;
                  }
                  while ( v110 < v114 );
                  v28 = (v9 - 16);
                  v110 = v114;
                }
                if ( v28 >= src )
                  goto LABEL_344;
                v116 = src - v28;
                if ( (v45 - v28) < 0x20 )
                {
                  v117 = v110;
                  goto LABEL_270;
                }
                if ( v110 < v45 && v28 < &v45[v110 - v28] )
                {
                  v117 = v110;
                  do
                  {
LABEL_270:
                    v175 = *v28++;
                    *v117++ = v175;
                  }
                  while ( v28 < v45 );
                  goto LABEL_344;
                }
                v170 = (v28 + 16);
                v117 = &v110[v116 & 0xFFFFFFFFFFFFFFE0LL];
                v28 += v116 & 0xFFFFFFFFFFFFFFE0LL;
                v171 = v110 + 16;
                v172 = v116 & 0xFFFFFFFFFFFFFFE0LL;
                do
                {
                  v173 = *(v170 - 1);
                  v174 = *v170;
                  v170 += 2;
                  v172 -= 32LL;
                  *(v171 - 1) = v173;
                  *v171 = v174;
                  v171 += 2;
                }
                while ( v172 );
                if ( (v116 & 0xFFFFFFFFFFFFFFE0LL) != v116 )
                  goto LABEL_270;
LABEL_344:
                seqStore->lit += v112;
                if ( v112 >= 0x10000 )
                {
                  v210 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
                  seqStore->longLengthID = 1;
                  seqStore->longLengthPos = v210;
                }
                goto LABEL_346;
              }
              *v110 = *v28;
              v118 = seqStore->lit;
              if ( v112 > 0x10 )
              {
                v119 = v118 + 16;
                v120 = &v118[v112];
                v121 = (v28 + 16);
                do
                {
                  v122 = *v121++;
                  *v119 = v122;
                  v119 += 16;
                }
                while ( v119 < v120 );
                goto LABEL_344;
              }
              goto LABEL_336;
            }
            v104 = (src + v59 + 16);
            v103 = &base[v23 + 8];
            while ( v104 < v26 )
            {
              v167 = *v103;
              v103 += 8;
              v166 = v167;
              v168 = *v104;
              v104 += 4;
              v169 = v168 ^ v166;
              if ( v169 )
              {
                v102 = v104 + (__clz(__rbit64(v169)) >> 3) - 8 - v100;
                goto LABEL_164;
              }
            }
          }
          if ( v104 < v403 && *v103 == *v104 )
          {
            v104 += 2;
            v103 += 4;
          }
          if ( v104 < v402 && *v103 == *v104 )
          {
            ++v104;
            v103 += 2;
          }
          if ( v104 < v9 && *v103 == *v104 )
            v104 = (v104 + 1);
          v102 = v104 - v100;
          goto LABEL_164;
        }
      }
      if ( v36 > v21 )
      {
        v60 = &v42[v36];
        if ( *&v42[v36] == *src )
          break;
      }
      src = src + ((src - v28) >> 8) + 1;
      if ( src >= v22 )
        goto LABEL_426;
    }
    v45 = src + 1;
    v61 = *(src + 1);
    v62 = (0xCF1BBCDCB7A56463LL * v61) >> v27;
    v63 = hashTable[v62];
    hashTable[v62] = v40;
    if ( v63 >= v23 )
      v64 = base;
    else
      v64 = dictBase;
    if ( v63 <= v21 || (v65 = &v64[v63], *&v64[v63] != v61) )
    {
      v76 = &dictBase[v21];
      v77 = v60 + 4;
      if ( v36 >= v23 )
        v78 = v9;
      else
        v78 = &dictBase[v23];
      v79 = src + 4;
      if ( v36 >= v23 )
        v76 = &base[v23];
      if ( &v79[v78 - v77] >= v9 )
        v80 = v9;
      else
        v80 = &v79[v78 - v77];
      if ( v80 - 7 <= v79 )
      {
        v88 = v60 + 4;
        v89 = src + 4;
      }
      else
      {
        v81 = *v79 ^ *v77;
        if ( v81 )
        {
          v82 = __clz(__rbit64(v81)) >> 3;
          goto LABEL_192;
        }
        v88 = &v42[v36 + 12];
        v89 = src + 12;
        while ( v89 < v80 - 7 )
        {
          v124 = *v88;
          v88 += 8;
          v123 = v124;
          v125 = *v89;
          v89 += 8;
          v126 = v125 ^ v123;
          v25 = v23 - 1;
          if ( v126 )
          {
            v82 = &v89[(__clz(__rbit64(v126)) >> 3) - 8] - v79;
            goto LABEL_192;
          }
        }
      }
      if ( v89 < v80 - 3 )
      {
        if ( *v88 == *v89 )
        {
          v89 += 4;
          v88 += 4;
        }
        v25 = v23 - 1;
      }
      if ( v89 < v80 - 1 )
      {
        if ( *v88 == *v89 )
        {
          v89 += 2;
          v88 += 2;
        }
        v25 = v23 - 1;
      }
      if ( v89 < v80 && *v88 == *v89 )
        ++v89;
      v82 = v89 - v79;
LABEL_192:
      if ( &v77[v82] != v78 )
      {
LABEL_279:
        v105 = v82 + 4;
        v111 = v39 - v36;
        if ( v60 <= v76 || src <= v28 )
        {
          v45 = src;
        }
        else
        {
          v180 = src - 1;
          v181 = &v42[v36 - 1];
          while ( *v180 == *v181 )
          {
            ++v105;
            src = v180 - 1;
            if ( v181 > v76 )
            {
              v109 = v180 > v28;
              --v181;
              --v180;
              if ( v109 )
                continue;
            }
            goto LABEL_323;
          }
          v45 = (v180 + 1);
        }
        goto LABEL_324;
      }
      v127 = &v79[v82];
      if ( v26 <= v127 )
      {
        v130 = &base[v23];
        v131 = v127;
      }
      else
      {
        v128 = *v127 ^ *v405;
        if ( v128 )
        {
          v129 = __clz(__rbit64(v128)) >> 3;
LABEL_278:
          v82 += v129;
          goto LABEL_279;
        }
        v176 = src + v82;
        while ( 1 )
        {
          v177 = &v176[v128];
          if ( &v176[v128 + 12] >= v26 )
            break;
          v178 = *(v413 + v128);
          v128 += 8LL;
          v179 = *(v177 + 12) ^ v178;
          if ( v179 )
          {
            v131 = src + v82 + (__clz(__rbit64(v179)) >> 3) + v128 + 4;
            goto LABEL_277;
          }
        }
        v130 = (v413 + v128);
        v131 = src + v82 + v128 + 12;
      }
      if ( v131 < v403 && *v130 == *v131 )
      {
        v131 += 4;
        v130 += 4;
      }
      if ( v131 < v402 && *v130 == *v131 )
      {
        v131 += 2;
        v130 += 2;
      }
      if ( v131 < v9 && *v130 == *v131 )
        ++v131;
LABEL_277:
      v129 = v131 - v127;
      goto LABEL_278;
    }
    v66 = v65 + 8;
    if ( v63 >= v23 )
      v67 = v9;
    else
      v67 = &dictBase[v23];
    v68 = &base[v23];
    v69 = src + 9;
    if ( v63 < v23 )
      v68 = &dictBase[v21];
    v70 = &v69[v67 - v66] >= v9 ? v9 : &v69[v67 - v66];
    if ( v70 - 7 <= v69 )
    {
      v132 = v65 + 8;
      v133 = src + 9;
    }
    else
    {
      v71 = *v69 ^ *v66;
      if ( v71 )
      {
        v72 = __clz(__rbit64(v71)) >> 3;
        goto LABEL_292;
      }
      v132 = &v64[v63 + 16];
      v133 = src + 17;
      while ( v133 < v70 - 7 )
      {
        v183 = *v132;
        v132 += 8;
        v182 = v183;
        v184 = *v133;
        v133 += 8;
        v185 = v184 ^ v182;
        v25 = v23 - 1;
        if ( v185 )
        {
          v72 = &v133[(__clz(__rbit64(v185)) >> 3) - 8] - v69;
          goto LABEL_292;
        }
      }
    }
    if ( v133 < v70 - 3 )
    {
      if ( *v132 == *v133 )
      {
        v133 += 4;
        v132 += 4;
      }
      v25 = v23 - 1;
    }
    if ( v133 < v70 - 1 )
    {
      if ( *v132 == *v133 )
      {
        v133 += 2;
        v132 += 2;
      }
      v25 = v23 - 1;
    }
    if ( v133 < v70 && *v132 == *v133 )
      ++v133;
    v72 = v133 - v69;
LABEL_292:
    if ( &v66[v72] == v67 )
    {
      v186 = &v69[v72];
      if ( v26 <= v186 )
      {
        v29 = &base[v23];
        v30 = v186;
LABEL_297:
        if ( v30 < v403 )
        {
          if ( *v29 == *v30 )
          {
            v30 += 4;
            v29 += 4;
          }
          v25 = v23 - 1;
        }
        if ( v30 < v402 )
        {
          if ( *v29 == *v30 )
          {
            v30 += 2;
            v29 += 2;
          }
          v25 = v23 - 1;
        }
        if ( v30 < v9 )
        {
          v25 = v23 - 1;
          if ( *v29 == *v30 )
            ++v30;
        }
      }
      else
      {
        v187 = *v186 ^ *v405;
        if ( v187 )
        {
          v188 = __clz(__rbit64(v187)) >> 3;
LABEL_315:
          v72 += v188;
          goto LABEL_316;
        }
        v189 = src + v72;
        do
        {
          v190 = &v189[v187];
          if ( &v189[v187 + 17] >= v26 )
          {
            v25 = v23 - 1;
            v29 = (v413 + v187);
            v30 = src + v72 + v187 + 17;
            goto LABEL_297;
          }
          v191 = *(v413 + v187);
          v187 += 8LL;
          v192 = *(v190 + 17) ^ v191;
        }
        while ( !v192 );
        v25 = v23 - 1;
        v30 = src + v72 + (__clz(__rbit64(v192)) >> 3) + v187 + 9;
      }
      v188 = v30 - v186;
      goto LABEL_315;
    }
LABEL_316:
    v105 = v72 + 8;
    v111 = v40 - v63;
    if ( &v64[v63] > v68 && v45 > v28 )
    {
      v193 = &v64[v63 - 1];
      while ( *src == *v193 )
      {
        ++v105;
        v194 = src - 1;
        if ( v193 > v68 )
        {
          v109 = src > v28;
          --v193;
          src = src - 1;
          if ( v109 )
            continue;
        }
        v45 = (v194 + 1);
        goto LABEL_324;
      }
LABEL_323:
      v45 = src + 1;
    }
LABEL_324:
    v195 = seqStore->lit;
    v112 = v45 - v28;
    v113 = v105 - 3;
    if ( v45 > v411 )
    {
      if ( v411 >= v28 )
      {
        v196 = &v195[v411 - v28];
        do
        {
          v197 = *v28;
          v28 += 16;
          *v195 = v197;
          v195 += 16;
        }
        while ( v195 < v196 );
        v28 = (v9 - 16);
        v195 = v196;
      }
      if ( v28 >= v45 )
        goto LABEL_344;
      v198 = v45 - v28;
      if ( (v45 - v28) >= 0x20 )
      {
        if ( v195 >= v45 || v28 >= &v45[v195 - v28] )
        {
          v204 = (v28 + 16);
          v199 = &v195[v198 & 0xFFFFFFFFFFFFFFE0LL];
          v28 += v198 & 0xFFFFFFFFFFFFFFE0LL;
          v205 = v195 + 16;
          v206 = v198 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v207 = *(v204 - 1);
            v208 = *v204;
            v204 += 2;
            v206 -= 32LL;
            *(v205 - 1) = v207;
            *v205 = v208;
            v205 += 2;
          }
          while ( v206 );
          if ( (v198 & 0xFFFFFFFFFFFFFFE0LL) == v198 )
            goto LABEL_344;
        }
        else
        {
          v199 = v195;
        }
      }
      else
      {
        v199 = v195;
      }
      do
      {
        v209 = *v28++;
        *v199++ = v209;
      }
      while ( v28 < v45 );
      goto LABEL_344;
    }
    *v195 = *v28;
    v118 = seqStore->lit;
    if ( v112 > 0x10 )
    {
      v200 = v118 + 16;
      v201 = &v118[v112];
      v202 = (v28 + 16);
      do
      {
        v203 = *v202++;
        *v200 = v203;
        v200 += 16;
      }
      while ( v200 < v201 );
      goto LABEL_344;
    }
LABEL_336:
    seqStore->lit = &v118[v112];
LABEL_346:
    v158 = seqStore->sequences;
    v158->litLength = v112;
    v158->offset = v111 + 3;
    if ( v113 >= 0x10000 )
    {
      v211 = (v158 - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v211;
    }
    v160 = v20;
LABEL_349:
    v28 = &v45[v105];
    v158->matchLength = v113;
    v212 = v158 + 1;
    seqStore->sequences = v158 + 1;
    if ( &v45[v105] <= v22 )
      break;
    v19 = v160;
    v20 = v111;
    src = &v45[v105];
    if ( v28 >= v22 )
      goto LABEL_426;
  }
  v213 = (v39 + 2);
  v214 = *&base[v213];
  hashTable[(0xCF1BBCDCB7A56463LL * v214) >> v27] = v213;
  hashTable[(0xCF1BBCDCB7A56463LL * *(v28 - 2)) >> v27] = v28 - 2 - base;
  switch ( mls )
  {
    case 5u:
      v215 = -1157627904;
      goto LABEL_357;
    case 6u:
      v215 = -1080360960;
      goto LABEL_357;
    case 7u:
      v215 = -1079680256;
LABEL_357:
      v218 = v215 | 0xCF1BBCDC00000000LL;
      v219 = v408;
      chainTable[(v214 * v218) >> v408] = v213;
      v216 = v28 - 1;
      v220 = *(v28 - 1) * v218;
      goto LABEL_359;
    case 8u:
      v219 = v408;
      chainTable[(0xCF1BBCDCB7A56463LL * v214) >> v408] = v213;
      v216 = v28 - 1;
      v220 = 0xCF1BBCDCB7A56463LL * *(v28 - 1);
LABEL_359:
      v217 = v220 >> v219;
      break;
    default:
      chainTable[(-1640531535 * *&base[v213]) >> v404] = v213;
      v216 = v28 - 1;
      v217 = (-1640531535 * *(v28 - 1)) >> v404;
      break;
  }
  chainTable[v217] = v216 - base;
  while ( 2 )
  {
    v223 = v28 - base;
    v224 = v28 - base - v160;
    v20 = v160;
    if ( v224 >= v23 )
      v225 = base;
    else
      v225 = dictBase;
    v160 = v111;
    if ( v224 <= v21 || (v25 - v224) < 3 || *&v225[v224] != *v28 )
    {
      v19 = v20;
      v20 = v111;
      src = v28;
      if ( v28 < v22 )
        goto LABEL_16;
      goto LABEL_426;
    }
    v226 = &dictBase[v23];
    v227 = &v225[v224 + 4];
    v228 = v28 + 4;
    if ( v224 >= v23 )
      v226 = v9;
    v229 = &v228[v226 - v227];
    if ( v229 >= v9 )
      v229 = v9;
    if ( v229 - 7 <= v228 )
    {
      v232 = &v225[v224 + 4];
      v233 = (v28 + 4);
    }
    else
    {
      v230 = *v228 ^ *v227;
      if ( v230 )
      {
        v231 = __clz(__rbit64(v230)) >> 3;
        goto LABEL_391;
      }
      v232 = &v225[v224 + 12];
      v233 = (v28 + 12);
      while ( v233 < (v229 - 7) )
      {
        v235 = *v232;
        v232 += 8;
        v234 = v235;
        v236 = *v233;
        v233 += 4;
        v237 = v236 ^ v234;
        if ( v237 )
        {
          v233 = (v233 + (__clz(__rbit64(v237)) >> 3) - 8);
          goto LABEL_390;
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
LABEL_390:
    v231 = v233 - v228;
LABEL_391:
    if ( &v227[v231] == v226 )
    {
      v238 = &v228[v231];
      if ( v26 <= v238 )
      {
        v221 = &base[v23];
        v222 = v238;
LABEL_396:
        if ( v222 < v403 && *v221 == *v222 )
        {
          v222 += 4;
          v221 += 4;
        }
        if ( v222 < v402 && *v221 == *v222 )
        {
          v222 += 2;
          v221 += 2;
        }
        if ( v222 < v9 && *v221 == *v222 )
          ++v222;
      }
      else
      {
        v239 = *v238 ^ *v405;
        if ( v239 )
        {
          v240 = __clz(__rbit64(v239)) >> 3;
          goto LABEL_411;
        }
        v241 = &v28[v231];
        do
        {
          v242 = &v241[v239];
          if ( &v241[v239 + 12] >= v26 )
          {
            v221 = (v413 + v239);
            v222 = &v28[v231 + 12 + v239];
            goto LABEL_396;
          }
          v243 = *(v413 + v239);
          v239 += 8LL;
          v244 = *(v242 + 12) ^ v243;
        }
        while ( !v244 );
        v222 = &v28[v231 + 4 + (__clz(__rbit64(v244)) >> 3) + v239];
      }
      v240 = v222 - v238;
LABEL_411:
      v231 += v240;
    }
    v245 = v231 + 1;
    if ( v28 <= v411 )
    {
      *seqStore->lit = *v28;
      v212 = seqStore->sequences;
    }
    v212->litLength = 0;
    v212->offset = 1;
    if ( v245 >= 0x10000 )
    {
      v246 = (v212 - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v246;
    }
    v247 = v231 + 4;
    v212->matchLength = v245;
    seqStore->sequences = ++v212;
    switch ( mls )
    {
      case 5u:
        v248 = *v28;
        v249 = -1157627904;
        goto LABEL_421;
      case 6u:
        v248 = *v28;
        v249 = -1080360960;
        goto LABEL_421;
      case 7u:
        v248 = *v28;
        v249 = -1079680256;
LABEL_421:
        v251 = v248 * (v249 | 0xCF1BBCDC00000000LL);
        goto LABEL_423;
      case 8u:
        v248 = *v28;
        v251 = 0xCF1BBCDCB7A56463LL * *v28;
LABEL_423:
        v250 = v251 >> v408;
        break;
      default:
        v248 = *v28;
        v250 = (-1640531535 * *v28) >> v404;
        break;
    }
    v28 += v247;
    chainTable[v250] = v223;
    v111 = v20;
    v19 = v160;
    src = v28;
    hashTable[(0xCF1BBCDCB7A56463LL * v248) >> v27] = v223;
    if ( v28 <= v22 )
      continue;
    break;
  }
  if ( v28 < v22 )
    goto LABEL_16;
LABEL_426:
  rep = v401;
  src = v28;
LABEL_427:
  *rep = v20;
LABEL_674:
  rep[1] = v19;
  return v9 - src;
}
