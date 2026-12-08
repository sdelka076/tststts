//
// Group: ZSTD_compressBlock_greedy_dedicatedDictSearch
// Total functions: 1
//

//----- (0000000000B3DF84) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_greedy_dedicatedDictSearch(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const ZSTD_matchState_t *dictMatchState; // x9
  const BYTE *base; // x5
  __int64 dictLimit; // x6
  char *v8; // x8
  __int64 v9; // x10
  const BYTE *nextSrc; // x19
  const BYTE *v11; // x20
  const BYTE *v12; // x22
  U32 v13; // w4
  U32 v14; // w9
  unsigned __int64 v15; // x21
  char *v16; // x24
  ZSTD_matchState_t *v17; // x29
  char *v18; // x23
  unsigned __int64 v19; // x7
  _QWORD *v20; // x25
  const BYTE *v21; // x14
  char *v22; // x12
  __int64 v23; // x12
  const BYTE *v24; // x10
  char *v25; // x14
  _QWORD *v26; // x15
  char *v27; // x12
  unsigned __int64 v28; // x13
  unsigned __int64 v29; // x16
  unsigned __int64 v30; // x13
  unsigned int minMatch; // w10
  const ZSTD_matchState_t *v32; // x13
  const BYTE *v33; // x15
  unsigned int chainLog; // w4
  __int64 v35; // x30
  __int64 v36; // x2
  unsigned int v37; // w5
  unsigned int v38; // w0
  U32 *hashTable; // x22
  unsigned __int64 v40; // x12
  unsigned int v42; // w21
  unsigned __int64 v43; // x0
  U32 *chainTable; // x14
  U32 lowLimit; // w6
  __int64 nextToUpdate; // x21
  U32 *v52; // x19
  int v53; // w10
  int v54; // w16
  int v55; // w17
  char v56; // w20
  int v57; // w4
  unsigned __int64 v58; // x25
  U32 v59; // w4
  __int64 v60; // x12
  __int64 v61; // x16
  unsigned __int64 v62; // x26
  const BYTE *v63; // x15
  const ZSTD_matchState_t *v64; // x12
  unsigned int v65; // w4
  __int64 v66; // x28
  __int64 v67; // x14
  unsigned int v68; // w5
  unsigned int v69; // w2
  U32 *v70; // x22
  bool v71; // zf
  unsigned __int64 v72; // x16
  U32 v73; // w6
  unsigned __int64 v74; // x2
  U32 *v76; // x13
  __int64 v78; // x21
  U32 *v79; // x19
  int v80; // w10
  int v81; // w0
  int v82; // w17
  char v83; // w20
  int v84; // w4
  unsigned __int64 v85; // x25
  U32 v86; // w4
  const BYTE *v87; // x28
  __int64 v88; // x2
  unsigned int v89; // w20
  int v90; // w19
  __int64 v91; // x29
  const BYTE *v92; // x4
  unsigned __int64 v93; // x10
  unsigned __int64 v94; // x10
  unsigned __int16 *v95; // x10
  __int64 v96; // x0
  __int64 v97; // t1
  __int64 v98; // t1
  unsigned __int64 v99; // x0
  char *v100; // x23
  const BYTE *v101; // x27
  __int64 v102; // x11
  unsigned int v105; // w29
  int v108; // w0
  unsigned __int64 v111; // x14
  U32 *v112; // x30
  unsigned int v113; // w21
  unsigned __int64 v114; // x13
  char *v117; // x6
  int v118; // w14
  __int64 v119; // x2
  const ZSTD_matchState_t *v120; // x13
  const BYTE *v121; // x5
  unsigned int v122; // w6
  U32 v123; // w15
  __int64 v124; // x25
  int v125; // w2
  unsigned int v126; // w22
  unsigned int v127; // w12
  U32 *v128; // x17
  U32 v129; // w21
  bool v130; // cc
  unsigned int v131; // w19
  __int64 v132; // x12
  bool v133; // zf
  U32 *v135; // x14
  __int64 v137; // x20
  U32 *v138; // x0
  int v139; // w10
  int v140; // w27
  int v141; // w16
  char v142; // w4
  __int64 v143; // x19
  U32 v144; // w0
  __int64 v145; // x12
  unsigned __int16 *v146; // x16
  unsigned __int16 *v147; // x10
  unsigned __int64 v148; // x17
  char *v149; // x20
  char *v150; // x25
  __int64 v151; // x11
  unsigned __int64 v152; // x0
  unsigned __int64 v153; // x25
  unsigned __int64 v154; // x10
  const BYTE *v155; // x20
  char *v156; // x0
  __int64 v157; // x19
  const BYTE *v158; // x10
  unsigned __int16 *v159; // x0
  char *v160; // x10
  unsigned __int16 *v161; // x20
  unsigned __int64 v162; // x10
  unsigned __int64 v163; // x4
  const BYTE *v164; // x10
  unsigned __int16 *v165; // x4
  char *v166; // x10
  __int64 v167; // x25
  __int64 v168; // t1
  __int64 v169; // t1
  unsigned __int64 v170; // x25
  unsigned __int64 v171; // x10
  unsigned int v172; // w12
  __int64 v173; // x10
  __int64 v174; // x11
  unsigned int v177; // w17
  char *v178; // x6
  __int64 v179; // x15
  int v180; // w19
  unsigned int v181; // w20
  __int64 v182; // x29
  const BYTE *v183; // x4
  unsigned __int64 v184; // x10
  unsigned __int64 v185; // x10
  unsigned __int16 *v186; // x10
  __int64 v187; // x0
  __int64 v188; // t1
  __int64 v189; // t1
  unsigned __int64 v190; // x0
  const BYTE *v191; // x23
  const BYTE *v192; // x27
  unsigned int v193; // w20
  U32 *v200; // x30
  unsigned __int64 v201; // x13
  unsigned int v202; // w29
  char *v205; // x21
  __int64 v206; // x14
  unsigned int v207; // w6
  int v208; // w4
  unsigned int v209; // w23
  const BYTE *v210; // x29
  unsigned __int64 v211; // x10
  unsigned __int64 v212; // x10
  unsigned __int16 *v213; // x10
  __int64 v214; // x0
  __int64 v215; // t1
  __int64 v216; // t1
  unsigned __int64 v217; // x0
  const BYTE *v218; // x23
  const BYTE *v219; // x30
  unsigned int v220; // w29
  U32 *v227; // x11
  unsigned __int64 v228; // x4
  unsigned int v229; // w21
  char *v232; // x6
  __int64 v233; // x19
  char *v234; // x21
  char *v235; // x22
  __int64 v236; // x11
  unsigned __int64 v237; // x0
  unsigned __int64 v238; // x22
  unsigned __int64 v239; // x10
  const BYTE *v240; // x21
  char *v241; // x0
  __int64 v242; // x4
  char *v243; // x10
  char *v244; // x0
  unsigned __int64 v245; // x19
  unsigned __int64 v246; // x19
  const BYTE *v247; // x21
  unsigned __int16 *v248; // x19
  char *v249; // x10
  __int64 v250; // x11
  __int64 v251; // t1
  __int64 v252; // t1
  unsigned __int64 v253; // x25
  char *v254; // x0
  char *v255; // x25
  __int64 v256; // x13
  unsigned __int64 v257; // x14
  unsigned __int64 v258; // x25
  unsigned __int64 v259; // x10
  const BYTE *v260; // x0
  char *v261; // x14
  __int64 v262; // x15
  const BYTE *v263; // x10
  unsigned __int16 *v264; // x14
  char *v265; // x10
  unsigned __int16 *v266; // x0
  unsigned __int64 v267; // x10
  unsigned __int64 v268; // x20
  const BYTE *v269; // x20
  unsigned __int16 *v270; // x10
  __int64 v271; // x25
  __int64 v272; // t1
  __int64 v273; // t1
  unsigned __int64 v274; // x25
  char *v275; // x10
  unsigned int v276; // w12
  __int64 v277; // x10
  __int64 v278; // x13
  unsigned int v281; // w17
  char *v282; // x20
  int v283; // w15
  __int64 v284; // x5
  __int64 v285; // x0
  __int64 v286; // t1
  __int64 v287; // t1
  unsigned __int64 v288; // x0
  char *v289; // x10
  unsigned __int64 v290; // x12
  unsigned __int64 v291; // x10
  char *v292; // x22
  char *v293; // x25
  __int64 v294; // x13
  unsigned __int64 v295; // x0
  unsigned __int64 v296; // x25
  unsigned __int64 v297; // x10
  const BYTE *v298; // x22
  char *v299; // x0
  __int64 v300; // x19
  const BYTE *v301; // x10
  unsigned __int16 *v302; // x22
  char *v303; // x10
  unsigned __int16 *v304; // x0
  unsigned __int64 v305; // x10
  unsigned __int64 v306; // x21
  const BYTE *v307; // x21
  unsigned __int16 *v308; // x10
  __int64 v309; // x13
  __int64 v310; // t1
  __int64 v311; // t1
  unsigned __int64 v312; // x25
  char *v313; // x10
  const BYTE *v314; // x19
  char *v315; // x0
  __int64 v316; // x12
  const BYTE *v317; // x10
  unsigned __int16 *v318; // x19
  char *v319; // x10
  unsigned __int16 *v320; // x4
  unsigned __int64 v321; // x10
  unsigned __int64 v322; // x4
  const BYTE *v323; // x0
  unsigned __int16 *v324; // x10
  char *v325; // x10
  unsigned __int64 v326; // x0
  unsigned __int64 v327; // x10
  const BYTE *v328; // x11
  __int64 v329; // x25
  __int64 v330; // t1
  __int64 v331; // t1
  unsigned __int64 v332; // x28
  char *v333; // x6
  char *v334; // x19
  __int64 v335; // x25
  unsigned __int64 v336; // x19
  unsigned int v337; // w17
  __int64 v338; // x10
  __int64 v339; // x0
  unsigned int v342; // w2
  int v343; // w5
  char *v344; // x6
  __int64 v345; // x15
  __int64 v346; // x12
  const BYTE *v347; // x13
  unsigned __int64 v348; // x10
  __int64 v349; // x14
  const BYTE *v350; // x13
  unsigned __int8 *v351; // x14
  unsigned __int8 *v352; // x15
  const BYTE *v353; // x21
  char *v354; // x0
  __int64 v355; // x4
  const BYTE *v356; // x10
  unsigned __int16 *v357; // x21
  char *v358; // x10
  unsigned __int16 *v359; // x20
  unsigned __int64 v360; // x10
  unsigned __int64 v361; // x20
  const BYTE *v362; // x0
  unsigned __int16 *v363; // x10
  char *v364; // x10
  unsigned __int64 v365; // x0
  unsigned __int64 v366; // x10
  const BYTE *v367; // x11
  __int64 v368; // x25
  __int64 v369; // t1
  __int64 v370; // t1
  unsigned __int64 v371; // x28
  char *v372; // x21
  char *v373; // x22
  __int64 v374; // x25
  unsigned __int64 v375; // x22
  char *v376; // x14
  char *v377; // x15
  __int64 v378; // x16
  unsigned __int64 v379; // x15
  BYTE *lit; // x10
  unsigned __int64 v381; // x14
  unsigned __int64 v382; // x13
  BYTE *v383; // x15
  __int128 v384; // t1
  unsigned __int64 v385; // x16
  BYTE *v386; // x15
  BYTE *v387; // x15
  BYTE *v388; // x10
  BYTE *v389; // x15
  __int128 *v390; // x16
  __int128 v391; // t1
  __int128 *v392; // x0
  _OWORD *v393; // x10
  unsigned __int64 v394; // x2
  __int128 v395; // q0
  __int128 v396; // q1
  BYTE v397; // t1
  unsigned __int64 v398; // x10
  seqDef *sequences; // x10
  unsigned __int64 v400; // x11
  seqDef *v401; // x12
  U32 v402; // w2
  U32 v403; // w13
  char *v404; // x16
  char *v405; // x17
  __int64 v406; // x11
  unsigned __int64 v407; // x15
  unsigned __int64 v408; // x17
  unsigned __int64 v409; // x10
  const BYTE *v410; // x16
  char *v411; // x15
  __int64 v412; // x10
  const BYTE *v413; // x0
  const BYTE *v414; // x14
  char *v415; // x16
  const BYTE *v416; // x17
  char *v417; // x15
  char *v418; // x14
  unsigned __int64 v419; // x4
  unsigned __int64 v420; // x14
  const BYTE *v421; // x0
  char *v422; // x10
  __int64 v423; // x11
  __int64 v424; // t1
  __int64 v425; // t1
  unsigned __int64 v426; // x4
  char *v427; // x10
  unsigned __int64 v428; // x10
  unsigned __int64 v429; // x14
  unsigned __int64 v430; // x11
  U32 *v432; // [xsp+10h] [xbp-120h]
  int v433; // [xsp+1Ch] [xbp-114h]
  const BYTE *v434; // [xsp+20h] [xbp-110h]
  __int64 v435; // [xsp+30h] [xbp-100h]
  int v436; // [xsp+30h] [xbp-100h]
  int v437; // [xsp+38h] [xbp-F8h]
  int v438; // [xsp+38h] [xbp-F8h]
  __int64 v439; // [xsp+40h] [xbp-F0h]
  unsigned __int64 v440; // [xsp+48h] [xbp-E8h]
  int v441; // [xsp+48h] [xbp-E8h]
  const BYTE *v442; // [xsp+50h] [xbp-E0h]
  __int64 v443; // [xsp+58h] [xbp-D8h]
  int v444; // [xsp+58h] [xbp-D8h]
  const BYTE *v445; // [xsp+58h] [xbp-D8h]
  _QWORD *v447; // [xsp+68h] [xbp-C8h]
  const BYTE *v448; // [xsp+78h] [xbp-B8h]
  U32 v449; // [xsp+88h] [xbp-A8h]
  const BYTE *v450; // [xsp+90h] [xbp-A0h]
  const BYTE *v451; // [xsp+98h] [xbp-98h]
  const BYTE *v452; // [xsp+A0h] [xbp-90h]
  int v453; // [xsp+A8h] [xbp-88h]
  U32 v454; // [xsp+ACh] [xbp-84h]
  const BYTE *v455; // [xsp+B0h] [xbp-80h]
  int v456; // [xsp+B0h] [xbp-80h]
  U32 *v457; // [xsp+B0h] [xbp-80h]
  char *v458; // [xsp+C0h] [xbp-70h]
  char *v459; // [xsp+C8h] [xbp-68h]

  dictMatchState = ms->dictMatchState;
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v8 = src + srcSize;
  v9 = dictMatchState->window.dictLimit;
  nextSrc = dictMatchState->window.nextSrc;
  v11 = dictMatchState->window.base;
  v12 = &base[dictLimit];
  v14 = *rep;
  v13 = rep[1];
  v15 = (v8 - 8);
  if ( src - (base + dictLimit) - (v11 + v9) + nextSrc )
    v16 = src;
  else
    v16 = src + 1;
  if ( v16 >= v15 )
    goto LABEL_626;
  v434 = &v11[v9];
  v17 = ms;
  v18 = v8 - 32;
  v19 = (v8 - 7);
  v459 = v8 - 3;
  v20 = v12 + 8;
  v453 = dictLimit + v11 - nextSrc;
  v432 = rep;
  v458 = v8 - 1;
  v442 = &v11[-v453];
  v447 = v12 + 8;
  v449 = ms->window.dictLimit;
  v450 = ms->window.base;
  v451 = v11;
  v452 = nextSrc;
  v448 = &base[dictLimit];
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_9:
      v23 = v16 + 1 - (v14 + base);
      v24 = &v11[(v23 - v453)];
      if ( v23 >= dictLimit )
        v24 = &base[v23];
      if ( (dictLimit + ~v23) >= 3 && *v24 == *(v16 + 1) )
      {
        if ( v23 >= dictLimit )
          v25 = v8;
        else
          v25 = nextSrc;
        v26 = v24 + 4;
        v27 = v16 + 5;
        v28 = &v16[v25 - (v24 + 4) + 5];
        if ( v28 >= v8 )
          v28 = v8;
        if ( v28 - 7 <= v27 )
        {
          v146 = (v24 + 4);
          v147 = (v16 + 5);
        }
        else
        {
          v29 = *v27 ^ *v26;
          if ( v29 )
          {
            v30 = __clz(__rbit64(v29)) >> 3;
LABEL_333:
            v148 = (v16 + 1);
LABEL_334:
            if ( v26 + v30 != v25 )
            {
LABEL_539:
              LODWORD(v346) = 0;
              v62 = v30 + 4;
              goto LABEL_540;
            }
            v289 = &v27[v30];
            if ( v19 <= &v27[v30] )
            {
              v21 = v12;
              v22 = &v27[v30];
LABEL_339:
              if ( v22 < v459 && *v21 == *v22 )
              {
                v22 += 4;
                v21 += 4;
              }
              if ( v22 < v458 && *v21 == *v22 )
              {
                v22 += 2;
                v21 += 2;
              }
              if ( v22 < v8 && *v21 == *v22 )
                ++v22;
            }
            else
            {
              v290 = *v289 ^ *v12;
              if ( v290 )
              {
                v291 = __clz(__rbit64(v290)) >> 3;
LABEL_538:
                v30 += v291;
                goto LABEL_539;
              }
              v376 = &v16[v30];
              do
              {
                v377 = &v376[v290];
                if ( &v376[v290 + 13] >= v19 )
                {
                  v21 = v20 + v290;
                  v22 = &v16[v30 + 13 + v290];
                  goto LABEL_339;
                }
                v378 = *(v20 + v290);
                v290 += 8LL;
                v379 = *(v377 + 13) ^ v378;
              }
              while ( !v379 );
              v22 = &v16[v30 + 5 + (__clz(__rbit64(v379)) >> 3) + v290];
            }
            v291 = v22 - v289;
            goto LABEL_538;
          }
          v146 = (v24 + 12);
          v147 = (v16 + 13);
          while ( v147 < v28 - 7 )
          {
            v286 = *v146;
            v146 += 4;
            v285 = v286;
            v287 = *v147;
            v147 += 4;
            v288 = v287 ^ v285;
            if ( v288 )
            {
              v30 = v147 + (__clz(__rbit64(v288)) >> 3) - 8 - v27;
              goto LABEL_333;
            }
          }
        }
        if ( v147 < v28 - 3 && *v146 == *v147 )
        {
          v147 += 2;
          v146 += 2;
        }
        if ( v147 < v28 - 1 && *v146 == *v147 )
        {
          ++v147;
          ++v146;
        }
        if ( v147 < v28 && *v146 == *v147 )
          v147 = (v147 + 1);
        v148 = (v16 + 1);
        v30 = v147 - v27;
        goto LABEL_334;
      }
      minMatch = v17->cParams.minMatch;
      v454 = v13;
      if ( minMatch - 6 < 2 )
      {
        v32 = v17->dictMatchState;
        v33 = v17->window.base;
        chainLog = v17->cParams.chainLog;
        v35 = v17->window.dictLimit;
        v36 = *v16;
        v37 = v16 - v33;
        v38 = 1 << v17->cParams.windowLog;
        hashTable = v32->hashTable;
        v40 = 0xCF1BBCDCBF9B0000LL * *v16;
        _ZF = v16 - v33 - v17->window.lowLimit > v38 && v17->loadedDictEnd == 0;
        v42 = v37 - v38;
        v43 = v40 >> (66 - v32->cParams.hashLog);
        _X17 = &hashTable[4 * v43];
        chainTable = v17->chainTable;
        if ( _ZF )
          lowLimit = v42;
        else
          lowLimit = v17->window.lowLimit;
        __asm { PRFM            #0, [X17] }
        nextToUpdate = v17->nextToUpdate;
        v52 = v17->hashTable;
        v53 = 1 << chainLog;
        if ( 1 << chainLog >= v37 )
          v54 = 1 << chainLog;
        else
          v54 = v16 - v33;
        v55 = 1 << v17->cParams.searchLog;
        v56 = 64 - v17->cParams.hashLog;
        if ( nextToUpdate < v37 )
        {
          v57 = ~(-1 << chainLog);
          do
          {
            v58 = (0xCF1BBCDCBF9B0000LL * *&v33[nextToUpdate]) >> v56;
            chainTable[nextToUpdate & v57] = v52[v58];
            v52[v58] = nextToUpdate++;
          }
          while ( v16 - v33 != nextToUpdate );
        }
        v17->nextToUpdate = v37;
        v59 = v52[v40 >> v56];
        v60 = 4 * v43;
        v455 = &v33[v35];
        if ( v59 < lowLimit )
        {
          v61 = 999999999;
          v62 = 3;
LABEL_77:
          v100 = v32->window.nextSrc;
          v101 = v32->window.base;
          v102 = v35;
          _X14 = &v101[hashTable[v60]];
          __asm { PRFM            #0, [X14] }
          v105 = 0;
          _X14 = &v101[*(hashTable + ((4 * v60) | 4))];
          __asm { PRFM            #0, [X14] }
          v108 = &v32->window.nextSrc[-v101 - v35];
          _X14 = &v101[*(hashTable + ((4 * v60) | 8))];
          __asm { PRFM            #0, [X14] }
          v111 = *(hashTable + ((4 * v60) | 0xC));
          v112 = v32->chainTable;
          if ( _CF )
            v113 = 3;
          else
            v113 = v55;
          v114 = v111 >> 8;
          _X10 = &v112[v111 >> 8];
          v444 = *(hashTable + ((4 * v60) | 0xC));
          __asm { PRFM            #0, [X10] }
          v435 = v102;
          v437 = v108;
          if ( v113 )
          {
            v117 = v16 + 4;
            v118 = v37 + v108 + 2;
            v119 = &v33[v102 + 8];
            while ( 1 )
            {
              v157 = hashTable[v60 + v105];
              if ( !v157 )
                goto LABEL_458;
              v158 = &v101[v157];
              if ( *&v101[v157] == *v16 )
                break;
LABEL_153:
              if ( ++v105 >= v113 )
                goto LABEL_154;
            }
            v159 = (v158 + 4);
            v160 = &v16[v100 - v158];
            if ( v160 >= v8 )
              v161 = v8;
            else
              v161 = v160;
            if ( v161 - 7 <= v117 )
            {
              v164 = v159;
              v165 = (v16 + 4);
            }
            else
            {
              v162 = *v117 ^ *v159;
              if ( v162 )
              {
                v163 = __clz(__rbit64(v162)) >> 3;
                goto LABEL_130;
              }
              v165 = (v16 + 12);
              v164 = &v101[v157 + 12];
              while ( v165 < (v161 - 7) )
              {
                v168 = *v164;
                v164 += 8;
                v167 = v168;
                v169 = *v165;
                v165 += 4;
                v170 = v169 ^ v167;
                if ( v170 )
                {
                  v163 = v165 + (__clz(__rbit64(v170)) >> 3) - 8 - v117;
                  goto LABEL_130;
                }
              }
            }
            if ( v165 < (v161 - 3) && *v164 == *v165 )
            {
              v165 += 2;
              v164 += 4;
            }
            if ( v165 < (v161 - 1) && *v164 == *v165 )
            {
              ++v165;
              v164 += 2;
            }
            if ( v165 < v161 && *v164 == *v165 )
              v165 = (v165 + 1);
            v163 = v165 - v117;
LABEL_130:
            if ( v159 + v163 != v100 )
              goto LABEL_150;
            v166 = &v117[v163];
            if ( v19 <= &v117[v163] )
            {
              v155 = v455;
              v156 = &v117[v163];
            }
            else
            {
              v152 = *v166 ^ *v455;
              if ( v152 )
              {
                v154 = __clz(__rbit64(v152)) >> 3;
LABEL_149:
                v163 += v154;
LABEL_150:
                v171 = v163 + 4;
                if ( v163 + 4 > v62 )
                {
                  v61 = (v118 - v157);
                  if ( &v16[v171] == v8 )
                    goto LABEL_457;
                  v62 = v163 + 4;
                }
                goto LABEL_153;
              }
              v149 = &v16[v163];
              while ( 1 )
              {
                v150 = &v149[v152];
                if ( &v149[v152 + 12] >= v19 )
                  break;
                v151 = *(v119 + v152);
                v152 += 8LL;
                v153 = *(v150 + 12) ^ v151;
                if ( v153 )
                {
                  v154 = (__clz(__rbit64(v153)) >> 3) + v152;
                  goto LABEL_149;
                }
              }
              v155 = (v119 + v152);
              v156 = &v16[v163 + 12 + v152];
            }
            if ( v156 < v459 && *v155 == *v156 )
            {
              v156 += 4;
              v155 += 4;
            }
            if ( v156 < v458 && *v155 == *v156 )
            {
              v156 += 2;
              v155 += 2;
            }
            if ( v156 < v8 && *v155 == *v156 )
              ++v156;
            v154 = v156 - v166;
            goto LABEL_149;
          }
LABEL_154:
          if ( v55 - v105 <= v444 )
            v172 = v55 - v105;
          else
            v172 = v444;
          if ( v172 )
          {
            v17 = ms;
            v173 = 0;
            do
            {
              v174 = v112[v114 + v173++];
              _X11 = &v101[v174];
              __asm { PRFM            #0, [X11] }
            }
            while ( !_CF );
            v177 = 0;
            v178 = v16 + 4;
            v179 = &v33[v435 + 8];
            while ( 2 )
            {
              v242 = v112[v114];
              if ( *&v101[v242] != *v16 )
                goto LABEL_269;
              v243 = &v101[v242 + 4];
              if ( &v178[v100 - v243] >= v8 )
                v244 = v8;
              else
                v244 = &v178[v100 - v243];
              if ( v244 - 7 <= v178 )
              {
                v247 = &v101[v242 + 4];
                v248 = (v16 + 4);
              }
              else
              {
                v245 = *v178 ^ *v243;
                if ( v245 )
                {
                  v246 = __clz(__rbit64(v245)) >> 3;
                  goto LABEL_247;
                }
                v247 = &v101[v242 + 12];
                v248 = (v16 + 12);
                while ( v248 < (v244 - 7) )
                {
                  v251 = *v247;
                  v247 += 8;
                  v250 = v251;
                  v252 = *v248;
                  v248 += 4;
                  v253 = v252 ^ v250;
                  if ( v252 != v250 )
                  {
                    v246 = v248 + (__clz(__rbit64(v253)) >> 3) - 8 - v178;
                    goto LABEL_247;
                  }
                }
              }
              if ( v248 < (v244 - 3) && *v247 == *v248 )
              {
                v248 += 2;
                v247 += 4;
              }
              if ( v248 < (v244 - 1) && *v247 == *v248 )
              {
                ++v248;
                v247 += 2;
              }
              if ( v248 < v244 && *v247 == *v248 )
                v248 = (v248 + 1);
              v246 = v248 - v178;
LABEL_247:
              if ( &v243[v246] == v100 )
              {
                v249 = &v178[v246];
                if ( v19 <= &v178[v246] )
                {
                  v240 = v455;
                  v241 = &v178[v246];
                }
                else
                {
                  v237 = *v249 ^ *v455;
                  if ( v237 )
                  {
                    v239 = __clz(__rbit64(v237)) >> 3;
                    goto LABEL_266;
                  }
                  v234 = &v16[v246];
                  while ( 1 )
                  {
                    v235 = &v234[v237];
                    if ( &v234[v237 + 12] >= v19 )
                      break;
                    v236 = *(v179 + v237);
                    v237 += 8LL;
                    v238 = *(v235 + 12) ^ v236;
                    if ( v238 )
                    {
                      v239 = (__clz(__rbit64(v238)) >> 3) + v237;
                      goto LABEL_266;
                    }
                  }
                  v240 = (v179 + v237);
                  v241 = &v16[v246 + 12 + v237];
                }
                if ( v241 < v459 && *v240 == *v241 )
                {
                  v241 += 4;
                  v240 += 4;
                }
                if ( v241 < v458 && *v240 == *v241 )
                {
                  v241 += 2;
                  v240 += 2;
                }
                if ( v241 < v8 && *v240 == *v241 )
                  ++v241;
                v239 = v241 - v249;
LABEL_266:
                v246 += v239;
              }
              if ( v246 + 4 > v62 )
              {
                v61 = v37 + v437 + 2 - v242;
                v62 = v246 + 4;
                if ( &v16[v246 + 4] == v8 )
                  goto LABEL_459;
              }
LABEL_269:
              ++v177;
              ++v114;
              if ( v177 >= v172 )
                goto LABEL_459;
              continue;
            }
          }
          goto LABEL_458;
        }
        v89 = v54 - v53;
        v90 = v53 - 1;
        v62 = 3;
        v61 = 999999999;
        while ( 1 )
        {
          v91 = v59;
          v92 = &v33[v59];
          if ( v92[v62] != v16[v62] )
            goto LABEL_74;
          if ( v19 <= v16 )
          {
            v95 = v16;
          }
          else
          {
            v93 = *v92 ^ v36;
            if ( v93 )
            {
              v94 = __clz(__rbit64(v93)) >> 3;
              if ( v94 > v62 )
                goto LABEL_73;
              goto LABEL_74;
            }
            v92 = &v33[v91 + 8];
            v95 = (v16 + 8);
            while ( v95 < v19 )
            {
              v97 = *v92;
              v92 += 8;
              v96 = v97;
              v98 = *v95;
              v95 += 4;
              v99 = v98 ^ v96;
              if ( v99 )
              {
                v95 = (v95 + (__clz(__rbit64(v99)) >> 3) - 8);
                goto LABEL_72;
              }
            }
          }
          if ( v95 < v459 && *v92 == *v95 )
          {
            v95 += 2;
            v92 += 4;
          }
          if ( v95 < v458 && *v92 == *v95 )
          {
            ++v95;
            v92 += 2;
          }
          if ( v95 < v8 && *v92 == *v95 )
            v95 = (v95 + 1);
LABEL_72:
          v94 = v95 - v16;
          if ( v94 > v62 )
          {
LABEL_73:
            v61 = v37 + 2 - v91;
            v62 = v94;
            if ( &v16[v94] == v8 )
              goto LABEL_77;
          }
LABEL_74:
          if ( v91 > v89 )
          {
            if ( --v55 )
            {
              v59 = chainTable[v91 & v90];
              if ( v59 >= lowLimit )
                continue;
            }
          }
          goto LABEL_77;
        }
      }
      if ( minMatch != 5 )
      {
        v120 = v17->dictMatchState;
        v121 = v17->window.base;
        v122 = v17->cParams.chainLog;
        v124 = v17->window.dictLimit;
        v123 = v17->window.lowLimit;
        v125 = *v16;
        v126 = v16 - v121;
        v127 = 1 << v17->cParams.windowLog;
        v128 = v120->hashTable;
        v129 = v16 - v121 - v127;
        v130 = v16 - v121 - v123 > v127;
        v131 = -1640531535 * *v16;
        v132 = v131 >> (34 - v120->cParams.hashLog);
        v133 = v130 && v17->loadedDictEnd == 0;
        _X0 = &v128[4 * v132];
        v135 = v17->chainTable;
        if ( v133 )
          v123 = v129;
        __asm { PRFM            #0, [X0] }
        v137 = v17->nextToUpdate;
        v138 = v17->hashTable;
        v139 = 1 << v122;
        v140 = 1 << v17->cParams.searchLog;
        if ( 1 << v122 >= v126 )
          v141 = 1 << v122;
        else
          v141 = v16 - v121;
        v142 = 32 - v17->cParams.hashLog;
        if ( v137 < v126 )
        {
          do
          {
            v143 = (-1640531535 * *&v121[v137]) >> v142;
            v135[v137 & ~(-1 << v122)] = v138[v143];
            v138[v143] = v137++;
          }
          while ( v16 - v121 != v137 );
          v125 = *v16;
          v131 = -1640531535 * *v16;
        }
        v17->nextToUpdate = v126;
        v144 = v138[v131 >> v142];
        v145 = 4 * v132;
        v445 = &v121[v124];
        v439 = v124;
        if ( v144 < v123 )
        {
          v61 = 999999999;
          v62 = 3;
LABEL_219:
          v219 = v120->window.nextSrc;
          v218 = v120->window.base;
          v220 = 0;
          _X14 = &v218[v128[v145]];
          __asm { PRFM            #0, [X14] }
          _X14 = &v218[*(v128 + ((4 * v145) | 4))];
          __asm { PRFM            #0, [X14] }
          _X14 = &v218[*(v128 + ((4 * v145) | 8))];
          __asm { PRFM            #0, [X14] }
          v227 = v120->chainTable;
          v228 = *(v128 + ((4 * v145) | 0xC)) >> 8;
          if ( _CF )
            v229 = 3;
          else
            v229 = v140;
          _X10 = &v227[v228];
          v438 = *(v128 + ((4 * v145) | 0xC));
          __asm { PRFM            #0, [X10] }
          v457 = v120->chainTable;
          v433 = &v120->window.nextSrc[-v218 - v124];
          if ( v229 )
          {
            v232 = v16 + 4;
            v233 = &v121[v124 + 8];
            v441 = &v120->window.nextSrc[-v218 - v124 + 2 + v126];
            while ( 1 )
            {
              v262 = v128[v145 + v220];
              if ( !v262 )
                goto LABEL_458;
              v263 = &v218[v262];
              if ( *&v218[v262] == v125 )
                break;
LABEL_321:
              if ( ++v220 >= v229 )
                goto LABEL_322;
            }
            v264 = (v263 + 4);
            v265 = &v16[v219 - v263];
            if ( v265 >= v8 )
              v266 = v8;
            else
              v266 = v265;
            if ( v266 - 7 <= v232 )
            {
              v269 = v264;
              v270 = (v16 + 4);
            }
            else
            {
              v267 = *v232 ^ *v264;
              if ( v267 )
              {
                v268 = __clz(__rbit64(v267)) >> 3;
                goto LABEL_300;
              }
              v269 = &v218[v262 + 12];
              v270 = (v16 + 12);
              while ( v270 < (v266 - 7) )
              {
                v272 = *v269;
                v269 += 8;
                v271 = v272;
                v273 = *v270;
                v270 += 4;
                v274 = v273 ^ v271;
                if ( v274 )
                {
                  v270 = (v270 + (__clz(__rbit64(v274)) >> 3) - 8);
                  goto LABEL_299;
                }
              }
            }
            if ( v270 < (v266 - 3) && *v269 == *v270 )
            {
              v270 += 2;
              v269 += 4;
            }
            if ( v270 < (v266 - 1) && *v269 == *v270 )
            {
              ++v270;
              v269 += 2;
            }
            if ( v270 < v266 && *v269 == *v270 )
              v270 = (v270 + 1);
LABEL_299:
            v268 = v270 - v232;
LABEL_300:
            if ( (v264 + v268) != v219 )
              goto LABEL_318;
            v275 = &v232[v268];
            if ( v19 <= &v232[v268] )
            {
              v260 = v445;
              v261 = &v232[v268];
            }
            else
            {
              v257 = *v275 ^ *v445;
              if ( v257 )
              {
                v227 = v457;
                v259 = __clz(__rbit64(v257)) >> 3;
LABEL_317:
                v268 += v259;
LABEL_318:
                v171 = v268 + 4;
                if ( v268 + 4 > v62 )
                {
                  v61 = (v441 - v262);
                  if ( &v16[v171] == v8 )
                  {
LABEL_457:
                    v62 = v171;
                    goto LABEL_458;
                  }
                  v62 = v268 + 4;
                }
                goto LABEL_321;
              }
              v227 = v457;
              v254 = &v16[v268];
              while ( 1 )
              {
                v255 = &v254[v257];
                if ( &v254[v257 + 12] >= v19 )
                  break;
                v256 = *(v233 + v257);
                v257 += 8LL;
                v258 = *(v255 + 12) ^ v256;
                if ( v258 )
                {
                  v259 = (__clz(__rbit64(v258)) >> 3) + v257;
                  goto LABEL_317;
                }
              }
              v260 = (v233 + v257);
              v261 = &v16[v268 + 12 + v257];
            }
            if ( v261 < v459 && *v260 == *v261 )
            {
              v261 += 4;
              v260 += 4;
            }
            if ( v261 >= v458 )
            {
              v227 = v457;
            }
            else
            {
              v227 = v457;
              if ( *v260 == *v261 )
              {
                v261 += 2;
                v260 += 2;
                if ( v261 >= v8 )
                  goto LABEL_316;
                goto LABEL_314;
              }
            }
            if ( v261 >= v8 )
            {
LABEL_316:
              v259 = v261 - v275;
              goto LABEL_317;
            }
LABEL_314:
            if ( *v260 == *v261 )
              ++v261;
            goto LABEL_316;
          }
LABEL_322:
          v276 = v140 - v220;
          if ( v140 - v220 > v438 )
            v276 = v438;
          if ( !v276 )
          {
LABEL_458:
            v17 = ms;
            goto LABEL_459;
          }
          v17 = ms;
          v277 = 0;
          do
          {
            v278 = v227[v228 + v277++];
            _X13 = &v218[v278];
            __asm { PRFM            #0, [X13] }
          }
          while ( !_CF );
          v281 = 0;
          v282 = v16 + 4;
          v283 = v126 + v433 + 2;
          v284 = &v121[v439 + 8];
          while ( 1 )
          {
            v300 = v227[v228];
            v301 = &v218[v300];
            if ( *&v218[v300] != v125 )
              goto LABEL_397;
            v302 = (v301 + 4);
            v303 = &v16[v219 - v301];
            if ( v303 >= v8 )
              v304 = v8;
            else
              v304 = v303;
            if ( v304 - 7 <= v282 )
            {
              v307 = v302;
              v308 = (v16 + 4);
            }
            else
            {
              v305 = *v282 ^ *v302;
              if ( v305 )
              {
                v306 = __clz(__rbit64(v305)) >> 3;
                goto LABEL_377;
              }
              v307 = &v218[v300 + 12];
              v308 = (v16 + 12);
              while ( v308 < (v304 - 7) )
              {
                v310 = *v307;
                v307 += 8;
                v309 = v310;
                v311 = *v308;
                v308 += 4;
                v312 = v311 ^ v309;
                if ( v311 != v309 )
                {
                  v308 = (v308 + (__clz(__rbit64(v312)) >> 3) - 8);
                  goto LABEL_376;
                }
              }
            }
            if ( v308 < (v304 - 3) && *v307 == *v308 )
            {
              v308 += 2;
              v307 += 4;
            }
            if ( v308 < (v304 - 1) && *v307 == *v308 )
            {
              ++v308;
              v307 += 2;
            }
            if ( v308 < v304 && *v307 == *v308 )
              v308 = (v308 + 1);
LABEL_376:
            v306 = v308 - v282;
LABEL_377:
            if ( (v302 + v306) == v219 )
            {
              v313 = &v282[v306];
              if ( v19 <= &v282[v306] )
              {
                v298 = v445;
                v299 = &v282[v306];
              }
              else
              {
                v295 = *v313 ^ *v445;
                if ( v295 )
                {
                  v227 = v457;
                  v297 = __clz(__rbit64(v295)) >> 3;
LABEL_394:
                  v306 += v297;
                  goto LABEL_395;
                }
                v227 = v457;
                v292 = &v16[v306];
                while ( 1 )
                {
                  v293 = &v292[v295];
                  if ( &v292[v295 + 12] >= v19 )
                    break;
                  v294 = *(v284 + v295);
                  v295 += 8LL;
                  v296 = *(v293 + 12) ^ v294;
                  if ( v296 )
                  {
                    v297 = (__clz(__rbit64(v296)) >> 3) + v295;
                    goto LABEL_394;
                  }
                }
                v298 = (v284 + v295);
                v299 = &v16[v306 + 12 + v295];
              }
              if ( v299 < v459 && *v298 == *v299 )
              {
                v299 += 4;
                v298 += 4;
              }
              if ( v299 >= v458 )
              {
                v227 = v457;
              }
              else
              {
                v227 = v457;
                if ( *v298 == *v299 )
                {
                  v299 += 2;
                  v298 += 2;
                  if ( v299 >= v8 )
                    goto LABEL_393;
                  goto LABEL_391;
                }
              }
              if ( v299 >= v8 )
              {
LABEL_393:
                v297 = v299 - v313;
                goto LABEL_394;
              }
LABEL_391:
              if ( *v298 == *v299 )
                ++v299;
              goto LABEL_393;
            }
LABEL_395:
            if ( v306 + 4 > v62 )
            {
              v61 = (v283 - v300);
              v62 = v306 + 4;
              if ( &v16[v306 + 4] == v8 )
                goto LABEL_459;
            }
LABEL_397:
            ++v281;
            ++v228;
            if ( v281 >= v276 )
              goto LABEL_459;
          }
        }
        v207 = v141 - v139;
        v208 = v139 - 1;
        v62 = 3;
        v61 = 999999999;
        while ( 1 )
        {
          v209 = v144;
          v210 = &v121[v144];
          if ( v210[v62] != v16[v62] )
            goto LABEL_216;
          if ( v19 <= v16 )
          {
            v213 = v16;
          }
          else
          {
            v211 = *v16 ^ *v210;
            if ( v211 )
            {
              v212 = __clz(__rbit64(v211)) >> 3;
              if ( v212 > v62 )
                goto LABEL_215;
              goto LABEL_216;
            }
            v210 = &v121[v144 + 8];
            v213 = (v16 + 8);
            while ( v213 < v19 )
            {
              v215 = *v210;
              v210 += 8;
              v214 = v215;
              v216 = *v213;
              v213 += 4;
              v217 = v216 ^ v214;
              if ( v217 )
              {
                v213 = (v213 + (__clz(__rbit64(v217)) >> 3) - 8);
                goto LABEL_214;
              }
            }
          }
          if ( v213 < v459 && *v210 == *v213 )
          {
            v213 += 2;
            v210 += 4;
          }
          if ( v213 < v458 && *v210 == *v213 )
          {
            ++v213;
            v210 += 2;
          }
          if ( v213 < v8 && *v210 == *v213 )
            v213 = (v213 + 1);
LABEL_214:
          v212 = v213 - v16;
          if ( v212 > v62 )
          {
LABEL_215:
            v61 = v126 + 2 - v209;
            v62 = v212;
            if ( &v16[v212] == v8 )
              goto LABEL_219;
          }
LABEL_216:
          if ( v209 > v207 )
          {
            if ( --v140 )
            {
              v144 = v135[v209 & v208];
              if ( v144 >= v123 )
                continue;
            }
          }
          goto LABEL_219;
        }
      }
      v63 = v17->window.base;
      v64 = v17->dictMatchState;
      v65 = v17->cParams.chainLog;
      v66 = v17->window.dictLimit;
      v67 = *v16;
      v68 = v16 - v63;
      v69 = 1 << v17->cParams.windowLog;
      v70 = v64->hashTable;
      v71 = v16 - v63 - v17->window.lowLimit > v69 && v17->loadedDictEnd == 0;
      v72 = 0xCF1BBCDCBB000000LL * v67;
      if ( v71 )
        v73 = v16 - v63 - v69;
      else
        v73 = v17->window.lowLimit;
      v74 = v72 >> (66 - v64->cParams.hashLog);
      _X17 = &v70[4 * v74];
      v76 = v17->chainTable;
      __asm { PRFM            #0, [X17] }
      v78 = v17->nextToUpdate;
      v79 = v17->hashTable;
      v80 = 1 << v65;
      if ( 1 << v65 >= v68 )
        v81 = 1 << v65;
      else
        v81 = v16 - v63;
      v82 = 1 << v17->cParams.searchLog;
      v83 = 64 - v17->cParams.hashLog;
      if ( v78 < v68 )
      {
        v84 = ~(-1 << v65);
        do
        {
          v85 = (0xCF1BBCDCBB000000LL * *&v63[v78]) >> v83;
          v76[v78 & v84] = v79[v85];
          v79[v85] = v78++;
        }
        while ( v16 - v63 != v78 );
      }
      v17->nextToUpdate = v68;
      v86 = v79[v72 >> v83];
      v443 = v66;
      v87 = &v63[v66];
      v88 = 4 * v74;
      if ( v86 >= v73 )
      {
        v180 = v80 - 1;
        v181 = v81 - v80;
        v62 = 3;
        v61 = 999999999;
        while ( 1 )
        {
          v182 = v86;
          v183 = &v63[v86];
          if ( v183[v62] != v16[v62] )
            goto LABEL_185;
          if ( v19 <= v16 )
          {
            v186 = v16;
          }
          else
          {
            v184 = *v183 ^ v67;
            if ( v184 )
            {
              v185 = __clz(__rbit64(v184)) >> 3;
              if ( v185 > v62 )
                goto LABEL_184;
              goto LABEL_185;
            }
            v183 = &v63[v182 + 8];
            v186 = (v16 + 8);
            while ( v186 < v19 )
            {
              v188 = *v183;
              v183 += 8;
              v187 = v188;
              v189 = *v186;
              v186 += 4;
              v190 = v189 ^ v187;
              if ( v190 )
              {
                v186 = (v186 + (__clz(__rbit64(v190)) >> 3) - 8);
                goto LABEL_183;
              }
            }
          }
          if ( v186 < v459 && *v183 == *v186 )
          {
            v186 += 2;
            v183 += 4;
          }
          if ( v186 < v458 && *v183 == *v186 )
          {
            ++v186;
            v183 += 2;
          }
          if ( v186 < v8 && *v183 == *v186 )
            v186 = (v186 + 1);
LABEL_183:
          v185 = v186 - v16;
          if ( v185 > v62 )
          {
LABEL_184:
            v61 = v68 + 2 - v182;
            v62 = v185;
            if ( &v16[v185] == v8 )
              goto LABEL_188;
          }
LABEL_185:
          if ( v182 > v181 )
          {
            if ( --v82 )
            {
              v86 = v76[v182 & v180];
              if ( v86 >= v73 )
                continue;
            }
          }
          goto LABEL_188;
        }
      }
      v61 = 999999999;
      v62 = 3;
LABEL_188:
      v191 = v64->window.nextSrc;
      v192 = v64->window.base;
      v193 = 0;
      _X13 = &v192[v70[v88]];
      __asm { PRFM            #0, [X13] }
      _X13 = &v192[*(v70 + ((4 * v88) | 4))];
      __asm { PRFM            #0, [X13] }
      _X13 = &v192[*(v70 + ((4 * v88) | 8))];
      __asm { PRFM            #0, [X13] }
      v200 = v64->chainTable;
      v440 = *(v70 + ((4 * v88) | 0xC));
      v201 = v440 >> 8;
      if ( _CF )
        v202 = 3;
      else
        v202 = v82;
      _X10 = &v200[v201];
      __asm { PRFM            #0, [X10] }
      v436 = &v64->window.nextSrc[-v192 - v443];
      if ( v202 )
      {
        v205 = v16 + 4;
        v206 = &v63[v443 + 8];
        v456 = &v64->window.nextSrc[-v192 - v443 + 2 + v68];
        while ( 1 )
        {
          v316 = v70[v88 + v193];
          if ( !v316 )
            goto LABEL_458;
          v317 = &v192[v316];
          if ( *&v192[v316] == *v16 )
            break;
LABEL_448:
          if ( ++v193 >= v202 )
            goto LABEL_449;
        }
        v318 = (v317 + 4);
        v319 = &v16[v191 - v317];
        if ( v319 >= v8 )
          v320 = v8;
        else
          v320 = v319;
        if ( v320 - 7 <= v205 )
        {
          v323 = v318;
          v324 = (v16 + 4);
        }
        else
        {
          v321 = *v205 ^ *v318;
          if ( v321 )
          {
            v322 = __clz(__rbit64(v321)) >> 3;
            goto LABEL_419;
          }
          v328 = v87;
          v323 = &v192[v316 + 12];
          v324 = (v16 + 12);
          while ( v324 < (v320 - 7) )
          {
            v330 = *v323;
            v323 += 8;
            v329 = v330;
            v331 = *v324;
            v324 += 4;
            v332 = v331 ^ v329;
            if ( v331 != v329 )
            {
              v322 = v324 + (__clz(__rbit64(v332)) >> 3) - 8 - v205;
              v87 = v328;
              goto LABEL_419;
            }
          }
          v87 = v328;
        }
        if ( v324 < (v320 - 3) && *v323 == *v324 )
        {
          v324 += 2;
          v323 += 4;
        }
        if ( v324 < (v320 - 1) && *v323 == *v324 )
        {
          ++v324;
          v323 += 2;
        }
        if ( v324 < v320 && *v323 == *v324 )
          v324 = (v324 + 1);
        v322 = v324 - v205;
LABEL_419:
        if ( (v318 + v322) != v191 )
          goto LABEL_445;
        v325 = &v205[v322];
        if ( v19 <= &v205[v322] )
        {
          v314 = v87;
          v315 = &v205[v322];
LABEL_428:
          if ( v315 < v459 && *v314 == *v315 )
          {
            v315 += 4;
            v314 += 4;
          }
          if ( v315 < v458 && *v314 == *v315 )
          {
            v315 += 2;
            v314 += 2;
          }
          if ( v315 < v8 && *v314 == *v315 )
            ++v315;
        }
        else
        {
          v326 = *v325 ^ *v87;
          if ( v326 )
          {
            v327 = __clz(__rbit64(v326)) >> 3;
LABEL_444:
            v322 += v327;
LABEL_445:
            v171 = v322 + 4;
            if ( v322 + 4 > v62 )
            {
              v61 = (v456 - v316);
              if ( &v16[v171] == v8 )
                goto LABEL_457;
              v62 = v322 + 4;
            }
            goto LABEL_448;
          }
          v333 = &v16[v322];
          do
          {
            v334 = &v333[v326];
            if ( &v333[v326 + 12] >= v19 )
            {
              v314 = (v206 + v326);
              v315 = &v16[v322 + 12 + v326];
              goto LABEL_428;
            }
            v335 = *(v206 + v326);
            v326 += 8LL;
            v336 = *(v334 + 12) ^ v335;
          }
          while ( !v336 );
          v315 = &v16[v322 + 4 + (__clz(__rbit64(v336)) >> 3) + v326];
        }
        v327 = v315 - v325;
        goto LABEL_444;
      }
LABEL_449:
      v17 = ms;
      if ( v82 - v193 <= v440 )
        v337 = v82 - v193;
      else
        v337 = v440;
      if ( v337 )
      {
        v338 = 0;
        do
        {
          v339 = v200[v201 + v338++];
          _X0 = &v192[v339];
          __asm { PRFM            #0, [X0] }
        }
        while ( !_CF );
        v342 = 0;
        v343 = v68 + v436 + 2;
        v344 = v16 + 4;
        v345 = &v63[v443 + 8];
        while ( 2 )
        {
          v355 = v200[v201];
          v356 = &v192[v355];
          if ( *&v192[v355] != *v16 )
            goto LABEL_531;
          v357 = (v356 + 4);
          v358 = &v16[v191 - v356];
          if ( v358 >= v8 )
            v359 = v8;
          else
            v359 = v358;
          if ( v359 - 7 <= v344 )
          {
            v362 = v357;
            v363 = (v16 + 4);
          }
          else
          {
            v360 = *v344 ^ *v357;
            if ( v360 )
            {
              v361 = __clz(__rbit64(v360)) >> 3;
              goto LABEL_503;
            }
            v367 = v87;
            v362 = &v192[v355 + 12];
            v363 = (v16 + 12);
            while ( v363 < (v359 - 7) )
            {
              v369 = *v362;
              v362 += 8;
              v368 = v369;
              v370 = *v363;
              v363 += 4;
              v371 = v370 ^ v368;
              if ( v370 != v368 )
              {
                v361 = v363 + (__clz(__rbit64(v371)) >> 3) - 8 - v344;
                v87 = v367;
                goto LABEL_503;
              }
            }
            v87 = v367;
          }
          if ( v363 < (v359 - 3) && *v362 == *v363 )
          {
            v363 += 2;
            v362 += 4;
          }
          if ( v363 < (v359 - 1) && *v362 == *v363 )
          {
            ++v363;
            v362 += 2;
          }
          if ( v363 < v359 && *v362 == *v363 )
            v363 = (v363 + 1);
          v361 = v363 - v344;
LABEL_503:
          if ( (v357 + v361) == v191 )
          {
            v364 = &v344[v361];
            if ( v19 <= &v344[v361] )
            {
              v353 = v87;
              v354 = &v344[v361];
LABEL_512:
              if ( v354 < v459 && *v353 == *v354 )
              {
                v354 += 4;
                v353 += 4;
              }
              if ( v354 < v458 && *v353 == *v354 )
              {
                v354 += 2;
                v353 += 2;
              }
              if ( v354 < v8 && *v353 == *v354 )
                ++v354;
            }
            else
            {
              v365 = *v364 ^ *v87;
              if ( v365 )
              {
                v366 = __clz(__rbit64(v365)) >> 3;
                goto LABEL_528;
              }
              v372 = &v16[v361];
              do
              {
                v373 = &v372[v365];
                if ( &v372[v365 + 12] >= v19 )
                {
                  v353 = (v345 + v365);
                  v354 = &v16[v361 + 12 + v365];
                  goto LABEL_512;
                }
                v374 = *(v345 + v365);
                v365 += 8LL;
                v375 = *(v373 + 12) ^ v374;
              }
              while ( !v375 );
              v354 = &v16[v361 + 4 + (__clz(__rbit64(v375)) >> 3) + v365];
            }
            v366 = v354 - v364;
LABEL_528:
            v361 += v366;
          }
          if ( v361 + 4 > v62 )
          {
            v61 = (v343 - v355);
            v62 = v361 + 4;
            if ( &v16[v361 + 4] == v8 )
              break;
          }
LABEL_531:
          ++v342;
          ++v201;
          if ( v342 >= v337 )
            break;
          continue;
        }
      }
LABEL_459:
      v148 = (v16 + 1);
      if ( v62 )
        v346 = v61;
      else
        v346 = 0;
      if ( v62 )
        v148 = v16;
      if ( v62 > 3 )
        break;
      LODWORD(dictLimit) = v449;
      base = v450;
      v11 = v451;
      nextSrc = v452;
      v12 = v448;
      v15 = (v8 - 8);
      v20 = v447;
      v18 = v8 - 32;
      v13 = v454;
      v16 += ((v16 - src) >> 8) + 1;
      if ( v16 >= v8 - 8 )
        goto LABEL_625;
    }
    if ( v346 )
    {
      LODWORD(dictLimit) = v449;
      base = v450;
      v12 = v448;
      v15 = (v8 - 8);
      v20 = v447;
      v18 = v8 - 32;
      if ( v449 <= v148 + 2 - (v450 + v346) )
        v347 = v450;
      else
        v347 = v442;
      v348 = v434;
      if ( v449 <= v148 + 2 - (v450 + v346) )
        v348 = v448;
      if ( v148 <= src || (v349 = (v148 + 2 - (v450 + v346)), &v347[v349] <= v348) )
      {
        v11 = v451;
        nextSrc = v452;
      }
      else
      {
        v11 = v451;
        nextSrc = v452;
        v350 = &v347[v349 - 1];
        v351 = (v148 - 1);
        while ( *v351 == *v350 )
        {
          ++v62;
          v352 = v351 - 1;
          if ( v350 > v348 )
          {
            v130 = v351 > src;
            --v350;
            --v351;
            if ( v130 )
              continue;
          }
          v148 = (v352 + 1);
          goto LABEL_483;
        }
        v148 = (v351 + 1);
      }
LABEL_483:
      v13 = v14;
      v14 = v346 - 2;
    }
    else
    {
      LODWORD(dictLimit) = v449;
      base = v450;
      v11 = v451;
      nextSrc = v452;
      v12 = v448;
      v15 = (v8 - 8);
      v20 = v447;
      v18 = v8 - 32;
      v13 = v454;
    }
LABEL_540:
    lit = seqStore->lit;
    v381 = v148 - src;
    v382 = v62 - 3;
    if ( v148 <= v18 )
    {
      *lit = *src;
      v387 = seqStore->lit;
      if ( v381 <= 0x10 )
      {
        seqStore->lit = &v387[v381];
        goto LABEL_562;
      }
      v388 = v387 + 16;
      v389 = &v387[v381];
      v390 = (src + 16);
      do
      {
        v391 = *v390++;
        *v388 = v391;
        v388 += 16;
      }
      while ( v388 < v389 );
    }
    else
    {
      if ( v18 >= src )
      {
        v383 = &lit[v18 - src];
        do
        {
          v384 = *src;
          src = src + 16;
          *lit = v384;
          lit += 16;
        }
        while ( lit < v383 );
        src = v18;
        lit = v383;
      }
      if ( src >= v148 )
        goto LABEL_560;
      v385 = v148 - src;
      if ( v148 - src < 0x20 )
      {
        v386 = lit;
        goto LABEL_559;
      }
      if ( lit < v148 && src < v148 + lit - src )
      {
        v386 = lit;
        do
        {
LABEL_559:
          v397 = *src;
          src = src + 1;
          *v386++ = v397;
        }
        while ( src < v148 );
        goto LABEL_560;
      }
      v392 = (src + 16);
      v386 = &lit[v385 & 0xFFFFFFFFFFFFFFE0LL];
      src = src + (v385 & 0xFFFFFFFFFFFFFFE0LL);
      v393 = lit + 16;
      v394 = v385 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v395 = *(v392 - 1);
        v396 = *v392;
        v392 += 2;
        v394 -= 32LL;
        *(v393 - 1) = v395;
        *v393 = v396;
        v393 += 2;
      }
      while ( v394 );
      if ( (v385 & 0xFFFFFFFFFFFFFFE0LL) != v385 )
        goto LABEL_559;
    }
LABEL_560:
    seqStore->lit += v381;
    if ( v381 >= 0x10000 )
    {
      v398 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 1;
      seqStore->longLengthPos = v398;
    }
LABEL_562:
    sequences = seqStore->sequences;
    sequences->litLength = v381;
    sequences->offset = v346 + 1;
    if ( v382 >= 0x10000 )
    {
      v400 = (sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v400;
    }
    src = (v148 + v62);
    v401 = sequences + 1;
    sequences->matchLength = v382;
    seqStore->sequences = sequences + 1;
    if ( v148 + v62 <= v15 )
      break;
    v16 = (v148 + v62);
    if ( src >= v15 )
      goto LABEL_625;
  }
  v402 = v14;
  v403 = v13;
  do
  {
    v412 = src - base - v403;
    v14 = v403;
    if ( v412 >= dictLimit )
      v413 = base;
    else
      v413 = v442;
    v403 = v402;
    if ( (dictLimit + ~v412) < 3 || (v414 = &v413[v412], *&v413[v412] != *src) )
    {
      v13 = v14;
      v14 = v402;
      v16 = src;
      if ( src < v15 )
        goto LABEL_9;
      goto LABEL_625;
    }
    if ( v412 >= dictLimit )
      v415 = v8;
    else
      v415 = nextSrc;
    v416 = v414 + 4;
    v417 = src + 4;
    if ( src + v415 - v414 >= v8 )
      v418 = v8;
    else
      v418 = src + v415 - v414;
    if ( v418 - 7 <= v417 )
    {
      v421 = v416;
      v422 = src + 4;
    }
    else
    {
      v419 = *v417 ^ *v416;
      if ( v419 )
      {
        v420 = __clz(__rbit64(v419)) >> 3;
        goto LABEL_603;
      }
      v421 = &v413[v412 + 12];
      v422 = src + 12;
      while ( v422 < v418 - 7 )
      {
        v424 = *v421;
        v421 += 8;
        v423 = v424;
        v425 = *v422;
        v422 += 8;
        v426 = v425 ^ v423;
        if ( v425 != v423 )
        {
          v422 = &v422[(__clz(__rbit64(v426)) >> 3) - 8];
          goto LABEL_602;
        }
      }
    }
    if ( v422 < v418 - 3 && *v421 == *v422 )
    {
      v422 += 4;
      v421 += 4;
    }
    if ( v422 < v418 - 1 && *v421 == *v422 )
    {
      v422 += 2;
      v421 += 2;
    }
    if ( v422 < v418 && *v421 == *v422 )
      ++v422;
LABEL_602:
    v420 = v422 - v417;
LABEL_603:
    if ( &v416[v420] != v415 )
      goto LABEL_619;
    v427 = &v417[v420];
    if ( v19 <= &v417[v420] )
    {
      v410 = v12;
      v411 = &v417[v420];
LABEL_608:
      if ( v411 < v459 && *v410 == *v411 )
      {
        v411 += 4;
        v410 += 4;
      }
      if ( v411 < v458 && *v410 == *v411 )
      {
        v411 += 2;
        v410 += 2;
      }
      if ( v411 < v8 && *v410 == *v411 )
        ++v411;
      v409 = v411 - v427;
      goto LABEL_618;
    }
    v407 = *v427 ^ *v12;
    if ( !v407 )
    {
      v404 = src + v420;
      while ( 1 )
      {
        v405 = &v404[v407];
        if ( &v404[v407 + 12] >= v19 )
          break;
        v406 = *(v20 + v407);
        v407 += 8LL;
        v408 = *(v405 + 12) ^ v406;
        if ( v408 )
        {
          v409 = src + v420 + (__clz(__rbit64(v408)) >> 3) + v407 + 4 - v427;
          goto LABEL_618;
        }
      }
      v410 = v20 + v407;
      v411 = src + v420 + v407 + 12;
      goto LABEL_608;
    }
    v409 = __clz(__rbit64(v407)) >> 3;
LABEL_618:
    v420 += v409;
LABEL_619:
    v428 = v420 + 1;
    if ( src <= v18 )
    {
      *seqStore->lit = *src;
      v401 = seqStore->sequences;
    }
    v429 = v420 + 4;
    v401->litLength = 0;
    v401->offset = 1;
    if ( v428 >= 0x10000 )
    {
      v430 = (v401 - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v430;
    }
    src = src + v429;
    v401->matchLength = v428;
    ++v401;
    v402 = v14;
    v13 = v403;
    v16 = src;
    seqStore->sequences = v401;
  }
  while ( src <= v15 );
  if ( src < v15 )
    goto LABEL_9;
LABEL_625:
  rep = v432;
LABEL_626:
  *rep = v14;
  rep[1] = v13;
  return v8 - src;
}
// B3E900: conditional instruction was optimized away because w12.4!=0
// B3F1D0: conditional instruction was optimized away because w12.4!=0
// B3F7C4: conditional instruction was optimized away because w17.4!=0
