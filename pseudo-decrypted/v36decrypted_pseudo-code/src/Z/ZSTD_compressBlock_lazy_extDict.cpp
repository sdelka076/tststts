//
// Group: ZSTD_compressBlock_lazy_extDict
// Total functions: 1
//

//----- (0000000000B416D0) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_lazy_extDict(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *base; // x3
  __int64 dictLimit; // x19
  U32 v8; // w17
  U32 v9; // w28
  unsigned __int16 *v10; // x10
  char *v11; // x20
  const BYTE *v12; // x5
  _QWORD *v13; // x6
  const BYTE *dictBase; // x21
  __int64 lowLimit; // x9
  unsigned __int64 v16; // x7
  int v17; // w22
  U32 loadedDictEnd; // w10
  int v19; // w8
  __int64 v20; // x25
  unsigned int v22; // w8
  unsigned __int64 v23; // x14
  const BYTE *v24; // x11
  _DWORD *v25; // x21
  unsigned __int16 *v26; // x15
  char *v27; // x14
  char *v28; // x12
  char *v29; // x13
  unsigned __int64 v30; // x8
  unsigned __int64 v31; // x11
  const BYTE *v32; // x16
  unsigned __int16 *v33; // x11
  char *v34; // x12
  unsigned __int64 v35; // x8
  unsigned __int64 v36; // x12
  __int64 v37; // x8
  __int64 v38; // t1
  __int64 v39; // t1
  unsigned __int64 v40; // x1
  const BYTE *v41; // x14
  _DWORD *v42; // x13
  unsigned int minMatch; // w8
  const BYTE *v44; // x24
  unsigned int chainLog; // w11
  __int64 nextToUpdate; // x17
  __int64 v47; // x12
  unsigned int searchLog; // w1
  unsigned int v49; // w8
  U32 *chainTable; // x2
  __int64 v51; // x13
  U32 *hashTable; // x22
  bool v53; // zf
  unsigned int v54; // w15
  unsigned int v55; // w8
  unsigned int v56; // w16
  int v57; // w9
  char v58; // w10
  int v59; // w11
  unsigned __int64 v60; // x8
  __int64 v61; // x17
  unsigned int v62; // w11
  int v63; // w10
  const BYTE *v64; // x30
  const BYTE *v65; // x19
  unsigned int v66; // w20
  unsigned int v67; // w4
  char *v68; // x15
  unsigned __int64 v69; // x9
  __int64 v70; // x5
  unsigned int v71; // w11
  __int64 v72; // x17
  unsigned int v73; // w1
  unsigned int v74; // w8
  __int64 v75; // x13
  bool v76; // zf
  unsigned int v77; // w15
  unsigned int v78; // w8
  unsigned int v79; // w16
  int v80; // w9
  char v81; // w10
  int v82; // w11
  unsigned __int64 v83; // x8
  __int64 v84; // x17
  unsigned int v85; // w11
  int v86; // w10
  const BYTE *v87; // x30
  const BYTE *v88; // x19
  unsigned int v89; // w20
  unsigned int v90; // w4
  char *v91; // x15
  unsigned int v92; // w11
  __int64 v93; // x17
  unsigned int v94; // w1
  unsigned int v95; // w8
  __int64 v96; // x13
  bool v97; // zf
  unsigned int v98; // w15
  unsigned int v99; // w8
  unsigned int v100; // w16
  int v101; // w9
  char v102; // w10
  int v103; // w11
  __int64 v104; // x8
  unsigned int v105; // w11
  unsigned __int64 v106; // x27
  int v107; // w10
  const BYTE *v108; // x1
  const BYTE *v109; // x19
  unsigned int v110; // w20
  char *v111; // x21
  unsigned __int64 v112; // x9
  const BYTE *v113; // x30
  unsigned __int16 *v114; // x27
  unsigned __int64 v115; // x27
  char *v116; // x30
  unsigned __int64 v117; // x8
  unsigned __int64 v118; // x11
  _DWORD *v119; // x27
  const BYTE *v120; // x30
  __int64 v121; // x8
  __int64 v122; // t1
  __int64 v123; // t1
  unsigned __int64 v124; // x28
  unsigned __int64 v125; // x8
  __int64 v126; // x8
  __int64 v127; // t1
  __int64 v128; // t1
  unsigned __int64 v129; // x11
  const BYTE *v130; // x3
  char *v131; // x11
  __int64 v132; // x11
  char *v133; // x3
  char *v134; // x23
  __int64 v135; // x8
  unsigned __int64 v136; // x23
  __int64 v137; // x29
  const BYTE *v138; // x8
  const BYTE *v139; // x11
  unsigned __int16 *v140; // x8
  char *v141; // x3
  unsigned __int64 v142; // x8
  unsigned __int64 v143; // x8
  __int64 v144; // x11
  char *v145; // x3
  char *v146; // x23
  __int64 v147; // x8
  unsigned __int64 v148; // x23
  unsigned __int64 v149; // x11
  const BYTE *v150; // x3
  char *v151; // x11
  __int64 v152; // x29
  const BYTE *v153; // x8
  const BYTE *v154; // x11
  char *v155; // x8
  unsigned __int16 *v156; // x3
  unsigned __int64 v157; // x8
  unsigned __int64 v158; // x27
  const BYTE *v159; // x27
  unsigned __int64 v160; // x8
  const BYTE *v161; // x1
  unsigned __int16 *v162; // x27
  char *v163; // x1
  unsigned __int64 v164; // x8
  unsigned __int16 *v165; // x1
  __int64 v166; // x8
  __int64 v167; // t1
  __int64 v168; // t1
  unsigned __int64 v169; // x28
  unsigned __int64 v170; // x8
  __int64 v171; // x8
  __int64 v172; // t1
  __int64 v173; // t1
  unsigned __int64 v174; // x11
  __int64 v175; // x11
  char *v176; // x3
  char *v177; // x23
  __int64 v178; // x8
  unsigned __int64 v179; // x23
  unsigned __int64 v180; // x11
  const BYTE *v181; // x3
  char *v182; // x11
  __int64 v183; // x29
  const BYTE *v184; // x8
  const BYTE *v185; // x1
  char *v186; // x8
  unsigned __int16 *v187; // x11
  unsigned __int64 v188; // x8
  unsigned __int64 v189; // x27
  const BYTE *v190; // x27
  unsigned __int64 v191; // x8
  const BYTE *v192; // x3
  unsigned __int16 *v193; // x27
  char *v194; // x1
  unsigned __int64 v195; // x8
  unsigned __int16 *v196; // x1
  __int64 v197; // x8
  __int64 v198; // t1
  __int64 v199; // t1
  unsigned __int64 v200; // x28
  unsigned __int64 v201; // x8
  __int64 v202; // x8
  __int64 v203; // t1
  __int64 v204; // t1
  unsigned __int64 v205; // x11
  _QWORD *v206; // x8
  unsigned __int64 v207; // x21
  __int64 v208; // x14
  unsigned __int64 v209; // x4
  seqStore_t *v210; // x2
  char *v211; // x24
  unsigned __int64 v212; // x1
  const BYTE *v213; // x15
  unsigned __int64 v214; // x11
  char *v215; // x13
  char *v216; // x14
  __int64 v217; // x8
  unsigned __int64 v218; // x14
  unsigned __int64 v219; // x10
  const BYTE *v220; // x13
  _DWORD *v221; // x11
  char *v222; // x3
  int v223; // w20
  __int64 v224; // x9
  U32 v225; // w8
  const BYTE *v227; // x15
  const BYTE *v228; // x13
  bool v229; // cf
  unsigned __int16 *v230; // x9
  char *v231; // x13
  char *v232; // x10
  char *v233; // x11
  unsigned __int64 v234; // x8
  unsigned __int64 v235; // x9
  char *v236; // x14
  char *v237; // x10
  unsigned __int64 v238; // x8
  __int64 v239; // x17
  _QWORD *v240; // x4
  __int64 v241; // x8
  unsigned __int64 v242; // x14
  unsigned __int64 v243; // x9
  bool v244; // cc
  char *v245; // x8
  unsigned int v246; // w8
  unsigned int v247; // w15
  __int64 v248; // x16
  U32 v249; // w13
  unsigned int v250; // w8
  unsigned int v251; // w11
  bool v252; // zf
  unsigned int v253; // w9
  U32 v254; // w8
  U32 v255; // w17
  int v256; // w10
  char v257; // w14
  int v258; // w15
  unsigned __int64 v259; // x8
  __int64 v260; // x12
  unsigned int v261; // w14
  int v262; // w11
  unsigned int v263; // w29
  unsigned int v264; // w10
  const BYTE *v265; // x25
  char *v266; // x23
  unsigned __int64 v267; // x19
  const BYTE *v268; // x9
  unsigned int v269; // w15
  __int64 v270; // x16
  U32 v271; // w13
  unsigned int v272; // w8
  unsigned int v273; // w11
  bool v274; // zf
  unsigned int v275; // w9
  U32 v276; // w8
  U32 v277; // w17
  int v278; // w10
  char v279; // w14
  int v280; // w15
  unsigned __int64 v281; // x8
  __int64 v282; // x12
  unsigned int v283; // w14
  int v284; // w11
  unsigned int v285; // w29
  unsigned int v286; // w10
  const BYTE *v287; // x25
  char *v288; // x20
  unsigned __int64 v289; // x19
  const BYTE *v290; // x9
  unsigned int v291; // w15
  __int64 v292; // x16
  unsigned int v293; // w8
  unsigned int v294; // w10
  bool v295; // zf
  unsigned int v296; // w9
  U32 v297; // w8
  U32 v298; // w17
  int v299; // w11
  char v300; // w14
  int v301; // w15
  __int64 v302; // x8
  unsigned int v303; // w14
  int v304; // w20
  unsigned int v305; // w25
  const BYTE *v306; // x10
  unsigned int v307; // w29
  char *v308; // x11
  const BYTE *v309; // x30
  const BYTE *v310; // x14
  const BYTE *v311; // x21
  __int64 v312; // x27
  char *v313; // x14
  char *v314; // x8
  __int64 v315; // x15
  unsigned __int64 v316; // x8
  unsigned __int64 v317; // x14
  const BYTE *v318; // x14
  char *v319; // x27
  __int64 v320; // x1
  const BYTE *v321; // x8
  const BYTE *v322; // x20
  char *v323; // x8
  unsigned __int16 *v324; // x21
  unsigned __int64 v325; // x8
  unsigned __int64 v326; // x21
  unsigned __int64 v327; // x8
  unsigned __int16 *v328; // x27
  char *v329; // x20
  unsigned __int64 v330; // x8
  _DWORD *v331; // x20
  __int64 v332; // x28
  _QWORD *v333; // x8
  __int64 v334; // x27
  unsigned __int64 v335; // x8
  char *v336; // x8
  __int64 v337; // x14
  _QWORD *v338; // x15
  __int64 v339; // x8
  unsigned __int64 v340; // x15
  const BYTE *v341; // x14
  const BYTE *v342; // x21
  __int64 v343; // x14
  char *v344; // x23
  char *v345; // x27
  __int64 v346; // x8
  unsigned __int64 v347; // x27
  unsigned __int64 v348; // x14
  const BYTE *v349; // x27
  char *v350; // x23
  __int64 v351; // x1
  const BYTE *v352; // x8
  const BYTE *v353; // x15
  char *v354; // x8
  unsigned __int16 *v355; // x21
  unsigned __int64 v356; // x8
  unsigned __int64 v357; // x21
  unsigned __int64 v358; // x8
  unsigned __int16 *v359; // x27
  char *v360; // x15
  unsigned __int64 v361; // x8
  _DWORD *v362; // x15
  __int64 v363; // x23
  _QWORD *v364; // x30
  __int64 v365; // x8
  unsigned __int64 v366; // x27
  __int64 v367; // x14
  _QWORD *v368; // x23
  __int64 v369; // x8
  unsigned __int64 v370; // x15
  const BYTE *v371; // x14
  const BYTE *v372; // x21
  __int64 v373; // x14
  char *v374; // x23
  char *v375; // x8
  __int64 v376; // x27
  unsigned __int64 v377; // x8
  unsigned __int64 v378; // x14
  const BYTE *v379; // x27
  char *v380; // x23
  __int64 v381; // x9
  const BYTE *v382; // x8
  const BYTE *v383; // x21
  char *v384; // x8
  unsigned __int16 *v385; // x1
  unsigned __int64 v386; // x8
  unsigned __int64 v387; // x1
  unsigned __int64 v388; // x8
  unsigned __int16 *v389; // x27
  char *v390; // x21
  unsigned __int64 v391; // x8
  _DWORD *v392; // x1
  __int64 v393; // x23
  _QWORD *v394; // x8
  __int64 v395; // x27
  unsigned __int64 v396; // x8
  __int64 v397; // x14
  _QWORD *v398; // x8
  __int64 v399; // x1
  unsigned __int64 v400; // x8
  unsigned int v401; // w11
  const BYTE *v402; // x10
  const BYTE *v403; // x9
  unsigned __int8 *v404; // x11
  const BYTE *v405; // x10
  unsigned __int8 *v406; // x12
  BYTE *lit; // x11
  unsigned __int64 v408; // x10
  unsigned __int64 v409; // x9
  BYTE *v410; // x12
  __int128 v411; // t1
  unsigned __int64 v412; // x13
  BYTE *v413; // x12
  BYTE *v414; // x12
  _OWORD *v415; // x11
  unsigned __int64 v416; // x12
  __int128 *v417; // x13
  __int128 v418; // t1
  __int128 *v419; // x15
  _OWORD *v420; // x11
  unsigned __int64 v421; // x16
  __int128 v422; // q0
  __int128 v423; // q1
  BYTE v424; // t1
  unsigned __int64 v425; // x8
  seqDef *sequences; // x11
  unsigned __int64 v427; // x8
  seqDef *v428; // x9
  U32 v429; // w1
  U32 v430; // w10
  unsigned __int64 v431; // x13
  char *v432; // x14
  char *v433; // x8
  __int64 v434; // x15
  unsigned __int64 v435; // x8
  unsigned __int64 v436; // x12
  const BYTE *v437; // x14
  _DWORD *v438; // x13
  __int64 v439; // x11
  U32 v441; // w8
  const BYTE *v442; // x16
  unsigned __int16 *v443; // x15
  char *v444; // x14
  char *v445; // x12
  char *v446; // x13
  unsigned __int64 v447; // x8
  unsigned __int64 v448; // x11
  const BYTE *v449; // x16
  char *v450; // x11
  char *v451; // x12
  unsigned __int64 v452; // x8
  __int64 v453; // x8
  __int64 v454; // t1
  __int64 v455; // t1
  unsigned __int64 v456; // x1
  unsigned __int64 v457; // x12
  unsigned __int64 v458; // x11
  unsigned __int64 v459; // x8
  unsigned __int64 v460; // x13
  char *v461; // x14
  char *v462; // x15
  __int64 v463; // x8
  unsigned __int64 v464; // x15
  U32 *v466; // [xsp+8h] [xbp-148h]
  const BYTE *v467; // [xsp+10h] [xbp-140h]
  char *v468; // [xsp+18h] [xbp-138h]
  const BYTE *v470; // [xsp+28h] [xbp-128h]
  const BYTE *v471; // [xsp+30h] [xbp-120h]
  const BYTE *v472; // [xsp+38h] [xbp-118h]
  const BYTE *v473; // [xsp+40h] [xbp-110h]
  U32 v474; // [xsp+4Ch] [xbp-104h]
  const BYTE *v475; // [xsp+50h] [xbp-100h]
  const BYTE *v476; // [xsp+50h] [xbp-100h]
  const BYTE *v477; // [xsp+58h] [xbp-F8h]
  int v478; // [xsp+64h] [xbp-ECh]
  const BYTE *v479; // [xsp+68h] [xbp-E8h]
  const BYTE *v480; // [xsp+70h] [xbp-E0h]
  ZSTD_matchState_t *v481; // [xsp+80h] [xbp-D0h]
  char *v482; // [xsp+88h] [xbp-C8h]
  U32 v483; // [xsp+90h] [xbp-C0h]
  U32 v484; // [xsp+9Ch] [xbp-B4h]
  const BYTE *v485; // [xsp+A0h] [xbp-B0h]
  _QWORD *v486; // [xsp+A8h] [xbp-A8h]
  unsigned __int64 v487; // [xsp+B0h] [xbp-A0h]
  int v488; // [xsp+B8h] [xbp-98h]
  _DWORD *v489; // [xsp+C0h] [xbp-90h]
  __int64 v490; // [xsp+C0h] [xbp-90h]
  unsigned int v491; // [xsp+C8h] [xbp-88h]
  int v492; // [xsp+CCh] [xbp-84h]
  unsigned __int16 *v493; // [xsp+D0h] [xbp-80h]
  char *v494; // [xsp+D8h] [xbp-78h]
  char *v495; // [xsp+E0h] [xbp-70h]
  const BYTE *v496; // [xsp+E8h] [xbp-68h]

  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v9 = *rep;
  v8 = rep[1];
  v10 = (src + srcSize);
  v11 = src + srcSize - 8;
  v12 = &base[dictLimit];
  if ( &base[dictLimit] == src )
    v13 = src + 1;
  else
    v13 = src;
  if ( v13 >= v11 )
    goto LABEL_805;
  dictBase = ms->window.dictBase;
  lowLimit = ms->window.lowLimit;
  v468 = (v10 - 16);
  v16 = v10 - 7;
  v493 = (src + srcSize);
  v494 = v10 - 1;
  v495 = v10 - 3;
  v486 = v12 + 8;
  v17 = dictLimit - 1;
  v485 = &dictBase[dictLimit];
  v474 = rep[1];
  v466 = rep;
  v467 = &dictBase[lowLimit];
  v491 = 1 << ms->cParams.windowLog;
  v481 = ms;
  v482 = src + srcSize - 8;
  v479 = dictBase;
  v480 = ms->window.base;
  v483 = ms->window.dictLimit;
  v472 = &base[dictLimit];
  v478 = dictLimit - 1;
  while ( 2 )
  {
    loadedDictEnd = ms->loadedDictEnd;
    v492 = v13 - base;
    v19 = v13 - base + 1;
    v20 = v19 - v9;
    if ( v19 - lowLimit > v491 && loadedDictEnd == 0 )
      v22 = v19 - v491;
    else
      v22 = lowLimit;
    v23 = 0;
    if ( v20 >= dictLimit )
      v24 = base;
    else
      v24 = dictBase;
    v25 = (v13 + 1);
    if ( (v17 - v20) < 3 || v20 <= v22 )
      goto LABEL_60;
    if ( *v25 == *&v24[v20] )
    {
      v26 = v493;
      v27 = &v24[v20 + 4];
      v28 = v13 + 5;
      if ( v20 >= dictLimit )
        v29 = v493;
      else
        v29 = v485;
      if ( &v28[v29 - v27] < v493 )
        v26 = &v28[v29 - v27];
      if ( v26 - 7 <= v28 )
      {
        v32 = &v24[v20 + 4];
        v33 = (v13 + 5);
      }
      else
      {
        v30 = *v28 ^ *v27;
        if ( v30 )
        {
          v31 = __clz(__rbit64(v30)) >> 3;
          goto LABEL_39;
        }
        v32 = &v24[v20 + 12];
        v33 = (v13 + 13);
        while ( v33 < (v26 - 7) )
        {
          v38 = *v32;
          v32 += 8;
          v37 = v38;
          v39 = *v33;
          v33 += 4;
          v40 = v39 ^ v37;
          if ( v39 != v37 )
          {
            v31 = v33 + (__clz(__rbit64(v40)) >> 3) - 8 - v28;
            goto LABEL_39;
          }
        }
      }
      if ( v33 < (v26 - 3) && *v32 == *v33 )
      {
        v33 += 2;
        v32 += 4;
      }
      if ( v33 < (v26 - 1) && *v32 == *v33 )
      {
        ++v33;
        v32 += 2;
      }
      if ( v33 < v26 && *v32 == *v33 )
        v33 = (v33 + 1);
      v31 = v33 - v28;
LABEL_39:
      if ( &v27[v31] != v29 )
      {
LABEL_59:
        v23 = v31 + 4;
        goto LABEL_60;
      }
      v34 = &v28[v31];
      if ( v16 <= v34 )
      {
        v41 = v12;
        v42 = v34;
      }
      else
      {
        v35 = *v34 ^ *v12;
        if ( v35 )
        {
          v36 = __clz(__rbit64(v35)) >> 3;
LABEL_58:
          v31 += v36;
          goto LABEL_59;
        }
        v460 = 0;
        v461 = v13 + v31;
        while ( 1 )
        {
          v462 = &v461[v460];
          if ( &v461[v460 + 13] >= v16 )
            break;
          v463 = v486[v460 / 8];
          v460 += 8LL;
          v464 = *(v462 + 13) ^ v463;
          if ( v464 )
          {
            v36 = v13 + v31 + (__clz(__rbit64(v464)) >> 3) + v460 + 5 - v34;
            goto LABEL_58;
          }
        }
        v41 = &v486[v460 / 8];
        v42 = (v13 + v31 + v460 + 13);
      }
      if ( v42 < v495 && *v41 == *v42 )
      {
        ++v42;
        v41 += 4;
      }
      if ( v42 < v494 && *v41 == *v42 )
      {
        v42 = (v42 + 2);
        v41 += 2;
      }
      if ( v42 < v493 && *v41 == *v42 )
        v42 = (v42 + 1);
      v36 = v42 - v34;
      goto LABEL_58;
    }
    v23 = 0;
LABEL_60:
    minMatch = ms->cParams.minMatch;
    v484 = v9;
    if ( minMatch - 6 < 2 )
    {
      v44 = ms->window.base;
      chainLog = ms->cParams.chainLog;
      nextToUpdate = ms->nextToUpdate;
      v496 = ms->window.dictBase;
      LODWORD(v47) = v13 - v44;
      searchLog = ms->cParams.searchLog;
      v49 = 1 << ms->cParams.windowLog;
      chainTable = ms->chainTable;
      v51 = ms->window.dictLimit;
      hashTable = ms->hashTable;
      v53 = v13 - v44 - lowLimit > v49 && loadedDictEnd == 0;
      v54 = 1 << chainLog;
      v55 = v47 - v49;
      if ( v53 )
        v56 = v55;
      else
        v56 = lowLimit;
      if ( v54 >= v47 )
        v57 = 1 << chainLog;
      else
        v57 = v13 - v44;
      v58 = 64 - ms->cParams.hashLog;
      if ( nextToUpdate < v47 )
      {
        v59 = ~(-1 << chainLog);
        do
        {
          v60 = (0xCF1BBCDCBF9B0000LL * *&v44[nextToUpdate]) >> v58;
          chainTable[nextToUpdate & v59] = hashTable[v60];
          hashTable[v60] = nextToUpdate++;
        }
        while ( v13 - v44 != nextToUpdate );
      }
      ms->nextToUpdate = v47;
      v61 = *v13;
      v62 = hashTable[(0xCF1BBCDCBF9B0000LL * *v13) >> v58];
      if ( v62 >= v56 )
      {
        v489 = (v13 + 1);
        v63 = 1 << searchLog;
        v64 = &v44[v51 + 8];
        v65 = &v496[v51];
        v66 = v57 - v54;
        v67 = v54 - 1;
        v68 = v13 + 4;
        v69 = 3;
        v70 = 999999999;
        while ( 1 )
        {
          v152 = v62;
          if ( v62 < v51 )
            break;
          v159 = &v44[v62];
          if ( v159[v69] != *(v13 + v69) )
            goto LABEL_252;
          if ( v16 <= v13 )
          {
            v165 = v13;
          }
          else
          {
            v160 = *v159 ^ v61;
            if ( v160 )
            {
              v106 = __clz(__rbit64(v160)) >> 3;
              if ( v106 > v69 )
                goto LABEL_250;
              goto LABEL_252;
            }
            v165 = (v13 + 1);
            v159 = &v44[v62 + 8];
            while ( v165 < v16 )
            {
              v172 = *v159;
              v159 += 8;
              v171 = v172;
              v173 = *v165;
              v165 += 4;
              v174 = v173 ^ v171;
              if ( v173 != v171 )
              {
                v106 = v165 + (__clz(__rbit64(v174)) >> 3) - 8 - v13;
                if ( v106 > v69 )
                  goto LABEL_250;
                goto LABEL_252;
              }
            }
          }
          if ( v165 < v495 && *v159 == *v165 )
          {
            v165 += 2;
            v159 += 4;
          }
          if ( v165 < v494 && *v159 == *v165 )
          {
            ++v165;
            v159 += 2;
          }
          if ( v165 < v493 && *v159 == *v165 )
            v165 = (v165 + 1);
          v106 = v165 - v13;
          if ( v165 - v13 > v69 )
          {
LABEL_250:
            v70 = (v47 + 2 - v152);
            if ( (v13 + v106) == v493 )
              goto LABEL_330;
            v69 = v106;
          }
LABEL_252:
          if ( v152 > v66 )
          {
            if ( --v63 )
            {
              v62 = chainTable[v152 & v67];
              if ( v62 >= v56 )
                continue;
            }
          }
          goto LABEL_329;
        }
        v153 = &v496[v62];
        if ( *v153 != v61 )
          goto LABEL_252;
        v154 = v153 + 4;
        v155 = v13 + v65 - v153;
        if ( v155 >= v493 )
          v156 = v493;
        else
          v156 = v155;
        if ( v156 - 7 <= v68 )
        {
          v161 = v154;
          v162 = v13 + 2;
LABEL_202:
          if ( v162 < (v156 - 3) && *v161 == *v162 )
          {
            v162 += 2;
            v161 += 4;
          }
          if ( v162 < (v156 - 1) && *v161 == *v162 )
          {
            ++v162;
            v161 += 2;
          }
          if ( v162 < v156 && *v161 == *v162 )
            v162 = (v162 + 1);
          v158 = v162 - v68;
        }
        else
        {
          v157 = *v68 ^ *v154;
          if ( v157 )
          {
            v158 = __clz(__rbit64(v157)) >> 3;
          }
          else
          {
            v162 = v13 + 6;
            v161 = &v496[v152 + 12];
            do
            {
              if ( v162 >= (v156 - 7) )
              {
                v9 = v484;
                goto LABEL_202;
              }
              v167 = *v161;
              v161 += 8;
              v166 = v167;
              v168 = *v162;
              v162 += 4;
              v169 = v168 ^ v166;
            }
            while ( v168 == v166 );
            v170 = __clz(__rbit64(v169));
            v9 = v484;
            v158 = v162 + (v170 >> 3) - 8 - v68;
          }
        }
        if ( &v154[v158] != v65 )
        {
LABEL_249:
          v106 = v158 + 4;
          if ( v106 > v69 )
            goto LABEL_250;
          goto LABEL_252;
        }
        v163 = &v68[v158];
        if ( v16 <= &v68[v158] )
        {
          v150 = &v44[v51];
          v151 = &v68[v158];
        }
        else
        {
          v164 = *v163 ^ *&v44[v51];
          if ( v164 )
          {
            v149 = __clz(__rbit64(v164)) >> 3;
LABEL_248:
            v158 += v149;
            goto LABEL_249;
          }
          v144 = 0;
          v145 = v13 + v158;
          while ( 1 )
          {
            v146 = &v145[v144];
            if ( &v145[v144 + 12] >= v16 )
              break;
            v147 = *&v64[v144];
            v144 += 8;
            v148 = *(v146 + 12) ^ v147;
            if ( v148 )
            {
              v149 = (__clz(__rbit64(v148)) >> 3) + v144;
              goto LABEL_248;
            }
          }
          v150 = &v64[v144];
          v151 = v13 + v158 + v144 + 12;
        }
        if ( v151 < v495 && *v150 == *v151 )
        {
          v151 += 4;
          v150 += 4;
        }
        if ( v151 < v494 && *v150 == *v151 )
        {
          v151 += 2;
          v150 += 2;
        }
        if ( v151 < v493 && *v150 == *v151 )
          ++v151;
        v149 = v151 - v163;
        goto LABEL_248;
      }
LABEL_103:
      v70 = 999999999;
      v106 = 3;
      goto LABEL_331;
    }
    if ( minMatch != 5 )
    {
      v44 = ms->window.base;
      v92 = ms->cParams.chainLog;
      v93 = ms->nextToUpdate;
      v496 = ms->window.dictBase;
      LODWORD(v47) = v13 - v44;
      v94 = ms->cParams.searchLog;
      v95 = 1 << ms->cParams.windowLog;
      chainTable = ms->chainTable;
      v96 = ms->window.dictLimit;
      hashTable = ms->hashTable;
      v97 = v13 - v44 - lowLimit > v95 && loadedDictEnd == 0;
      v98 = 1 << v92;
      v99 = v47 - v95;
      if ( v97 )
        v100 = v99;
      else
        v100 = lowLimit;
      if ( v98 >= v47 )
        v101 = 1 << v92;
      else
        v101 = v13 - v44;
      v102 = 32 - ms->cParams.hashLog;
      if ( v93 < v47 )
      {
        v103 = ~(-1 << v92);
        do
        {
          v104 = (-1640531535 * *&v44[v93]) >> v102;
          chainTable[v93 & v103] = hashTable[v104];
          hashTable[v104] = v93++;
        }
        while ( v13 - v44 != v93 );
      }
      ms->nextToUpdate = v47;
      v105 = hashTable[(-1640531535 * *v13) >> v102];
      if ( v105 < v100 )
        goto LABEL_103;
      v107 = 1 << v94;
      v108 = &v44[v96 + 8];
      v109 = &v496[v96];
      v110 = v101 - v98;
      v111 = v13 + 4;
      v112 = 3;
      v70 = 999999999;
      while ( 2 )
      {
        v137 = v105;
        if ( v105 >= v96 )
        {
          v120 = &v44[v105];
          if ( v120[v112] == *(v13 + v112) )
          {
            if ( v16 <= v13 )
            {
              v119 = v13;
LABEL_121:
              if ( v119 < v495 && *v120 == *v119 )
              {
                ++v119;
                v120 += 4;
              }
              if ( v119 < v494 && *v120 == *v119 )
              {
                v119 = (v119 + 2);
                v120 += 2;
              }
              if ( v119 < v493 && *v120 == *v119 )
                v119 = (v119 + 1);
              v106 = v119 - v13;
              if ( v106 > v112 )
                goto LABEL_156;
            }
            else
            {
              v143 = *v13 ^ *v120;
              if ( v143 )
              {
                v106 = __clz(__rbit64(v143)) >> 3;
              }
              else
              {
                v119 = v13 + 1;
                v120 = &v44[v105 + 8];
                do
                {
                  if ( v119 >= v16 )
                    goto LABEL_121;
                  v127 = *v120;
                  v120 += 8;
                  v126 = v127;
                  v128 = *v119;
                  v119 += 2;
                  v129 = v128 ^ v126;
                }
                while ( v128 == v126 );
                v106 = v119 + (__clz(__rbit64(v129)) >> 3) - 8 - v13;
              }
              if ( v106 > v112 )
                goto LABEL_156;
            }
            goto LABEL_131;
          }
          if ( v105 <= v110 )
            goto LABEL_180;
        }
        else
        {
          v138 = &v496[v105];
          if ( *v138 == *v13 )
          {
            v139 = v138 + 4;
            v140 = (v13 + v109 - v138);
            v141 = (v140 >= v493 ? v493 : v140);
            if ( v141 - 7 <= v111 )
            {
              v113 = v139;
              v114 = v13 + 2;
            }
            else
            {
              v142 = *v111 ^ *v139;
              if ( v142 )
              {
                v115 = __clz(__rbit64(v142)) >> 3;
                goto LABEL_116;
              }
              v114 = v13 + 6;
              v113 = &v496[v137 + 12];
              while ( v114 < (v141 - 7) )
              {
                v122 = *v113;
                v113 += 8;
                v121 = v122;
                v123 = *v114;
                v114 += 4;
                v124 = v123 ^ v121;
                if ( v123 != v121 )
                {
                  v125 = __clz(__rbit64(v124));
                  v9 = v484;
                  v115 = v114 + (v125 >> 3) - 8 - v111;
                  goto LABEL_116;
                }
              }
              v9 = v484;
            }
            if ( v114 < (v141 - 3) && *v113 == *v114 )
            {
              v114 += 2;
              v113 += 4;
            }
            if ( v114 < (v141 - 1) && *v113 == *v114 )
            {
              ++v114;
              v113 += 2;
            }
            if ( v114 < v141 && *v113 == *v114 )
              v114 = (v114 + 1);
            v115 = v114 - v111;
LABEL_116:
            if ( &v139[v115] == v109 )
            {
              v116 = &v111[v115];
              if ( v16 <= &v111[v115] )
              {
                v130 = &v44[v96];
                v131 = &v111[v115];
              }
              else
              {
                v117 = *v116 ^ *&v44[v96];
                if ( v117 )
                {
                  v118 = __clz(__rbit64(v117)) >> 3;
                  goto LABEL_154;
                }
                v132 = 0;
                v133 = v13 + v115;
                while ( 1 )
                {
                  v134 = &v133[v132];
                  if ( &v133[v132 + 12] >= v16 )
                    break;
                  v135 = *&v108[v132];
                  v132 += 8;
                  v136 = *(v134 + 12) ^ v135;
                  if ( v136 )
                  {
                    v118 = (__clz(__rbit64(v136)) >> 3) + v132;
                    goto LABEL_154;
                  }
                }
                v130 = &v108[v132];
                v131 = v13 + v115 + v132 + 12;
              }
              if ( v131 < v495 && *v130 == *v131 )
              {
                v131 += 4;
                v130 += 4;
              }
              if ( v131 < v494 && *v130 == *v131 )
              {
                v131 += 2;
                v130 += 2;
              }
              if ( v131 < v493 && *v130 == *v131 )
                ++v131;
              v118 = v131 - v116;
LABEL_154:
              v115 += v118;
            }
            v106 = v115 + 4;
            if ( v106 > v112 )
            {
LABEL_156:
              v70 = (v47 + 2 - v137);
              if ( (v13 + v106) == v493 )
                goto LABEL_181;
              v112 = v106;
              if ( v137 <= v110 )
              {
LABEL_180:
                v106 = v112;
LABEL_181:
                ms = v481;
                v11 = v482;
                LODWORD(dictLimit) = v483;
                v25 = (v13 + 1);
                goto LABEL_331;
              }
              goto LABEL_178;
            }
          }
LABEL_131:
          if ( v137 <= v110 )
            goto LABEL_180;
        }
LABEL_178:
        if ( !--v107 )
          goto LABEL_180;
        v105 = chainTable[v137 & (v98 - 1)];
        if ( v105 < v100 )
          goto LABEL_180;
        continue;
      }
    }
    v44 = ms->window.base;
    v71 = ms->cParams.chainLog;
    v72 = ms->nextToUpdate;
    v496 = ms->window.dictBase;
    LODWORD(v47) = v13 - v44;
    v73 = ms->cParams.searchLog;
    v74 = 1 << ms->cParams.windowLog;
    chainTable = ms->chainTable;
    v75 = ms->window.dictLimit;
    hashTable = ms->hashTable;
    v76 = v13 - v44 - lowLimit > v74 && loadedDictEnd == 0;
    v77 = 1 << v71;
    v78 = v47 - v74;
    if ( v76 )
      v79 = v78;
    else
      v79 = lowLimit;
    if ( v77 >= v47 )
      v80 = 1 << v71;
    else
      v80 = v13 - v44;
    v81 = 64 - ms->cParams.hashLog;
    if ( v72 < v47 )
    {
      v82 = ~(-1 << v71);
      do
      {
        v83 = (0xCF1BBCDCBB000000LL * *&v44[v72]) >> v81;
        chainTable[v72 & v82] = hashTable[v83];
        hashTable[v83] = v72++;
      }
      while ( v13 - v44 != v72 );
    }
    ms->nextToUpdate = v47;
    v84 = *v13;
    v85 = hashTable[(0xCF1BBCDCBB000000LL * *v13) >> v81];
    if ( v85 < v79 )
      goto LABEL_103;
    v489 = (v13 + 1);
    v86 = 1 << v73;
    v87 = &v44[v75 + 8];
    v88 = &v496[v75];
    v89 = v80 - v77;
    v90 = v77 - 1;
    v91 = v13 + 4;
    v69 = 3;
    v70 = 999999999;
    do
    {
      v183 = v85;
      if ( v85 < v75 )
      {
        v184 = &v496[v85];
        if ( *v184 != v84 )
          goto LABEL_326;
        v185 = v184 + 4;
        v186 = v13 + v88 - v184;
        if ( v186 >= v493 )
          v187 = v493;
        else
          v187 = v186;
        if ( v187 - 7 <= v91 )
        {
          v192 = v185;
          v193 = v13 + 2;
LABEL_276:
          if ( v193 < (v187 - 3) && *v192 == *v193 )
          {
            v193 += 2;
            v192 += 4;
          }
          if ( v193 < (v187 - 1) && *v192 == *v193 )
          {
            ++v193;
            v192 += 2;
          }
          if ( v193 < v187 && *v192 == *v193 )
            v193 = (v193 + 1);
          v189 = v193 - v91;
        }
        else
        {
          v188 = *v91 ^ *v185;
          if ( v188 )
          {
            v189 = __clz(__rbit64(v188)) >> 3;
          }
          else
          {
            v193 = v13 + 6;
            v192 = &v496[v183 + 12];
            do
            {
              if ( v193 >= (v187 - 7) )
              {
                v9 = v484;
                goto LABEL_276;
              }
              v198 = *v192;
              v192 += 8;
              v197 = v198;
              v199 = *v193;
              v193 += 4;
              v200 = v199 ^ v197;
            }
            while ( v199 == v197 );
            v201 = __clz(__rbit64(v200));
            v9 = v484;
            v189 = v193 + (v201 >> 3) - 8 - v91;
          }
        }
        if ( &v185[v189] != v88 )
          goto LABEL_323;
        v194 = &v91[v189];
        if ( v16 <= &v91[v189] )
        {
          v181 = &v44[v75];
          v182 = &v91[v189];
        }
        else
        {
          v195 = *v194 ^ *&v44[v75];
          if ( v195 )
          {
            v180 = __clz(__rbit64(v195)) >> 3;
LABEL_322:
            v189 += v180;
LABEL_323:
            v106 = v189 + 4;
            if ( v106 <= v69 )
              goto LABEL_326;
            goto LABEL_324;
          }
          v175 = 0;
          v176 = v13 + v189;
          while ( 1 )
          {
            v177 = &v176[v175];
            if ( &v176[v175 + 12] >= v16 )
              break;
            v178 = *&v87[v175];
            v175 += 8;
            v179 = *(v177 + 12) ^ v178;
            if ( v179 )
            {
              v180 = (__clz(__rbit64(v179)) >> 3) + v175;
              goto LABEL_322;
            }
          }
          v181 = &v87[v175];
          v182 = v13 + v189 + v175 + 12;
        }
        if ( v182 < v495 && *v181 == *v182 )
        {
          v182 += 4;
          v181 += 4;
        }
        if ( v182 < v494 && *v181 == *v182 )
        {
          v182 += 2;
          v181 += 2;
        }
        if ( v182 < v493 && *v181 == *v182 )
          ++v182;
        v180 = v182 - v194;
        goto LABEL_322;
      }
      v190 = &v44[v85];
      if ( v190[v69] != *(v13 + v69) )
        goto LABEL_326;
      if ( v16 <= v13 )
      {
        v196 = v13;
        goto LABEL_291;
      }
      v191 = *v190 ^ v84;
      if ( !v191 )
      {
        v196 = (v13 + 1);
        v190 = &v44[v85 + 8];
        while ( v196 < v16 )
        {
          v203 = *v190;
          v190 += 8;
          v202 = v203;
          v204 = *v196;
          v196 += 4;
          v205 = v204 ^ v202;
          if ( v204 != v202 )
          {
            v106 = v196 + (__clz(__rbit64(v205)) >> 3) - 8 - v13;
            if ( v106 > v69 )
              goto LABEL_324;
            goto LABEL_326;
          }
        }
LABEL_291:
        if ( v196 < v495 && *v190 == *v196 )
        {
          v196 += 2;
          v190 += 4;
        }
        if ( v196 < v494 && *v190 == *v196 )
        {
          ++v196;
          v190 += 2;
        }
        if ( v196 < v493 && *v190 == *v196 )
          v196 = (v196 + 1);
        v106 = v196 - v13;
        if ( v196 - v13 <= v69 )
          goto LABEL_326;
        goto LABEL_324;
      }
      v106 = __clz(__rbit64(v191)) >> 3;
      if ( v106 <= v69 )
        goto LABEL_326;
LABEL_324:
      v70 = (v47 + 2 - v183);
      if ( (v13 + v106) == v493 )
        goto LABEL_330;
      v69 = v106;
LABEL_326:
      if ( v183 <= v89 )
        break;
      if ( !--v86 )
        break;
      v85 = chainTable[v183 & v90];
    }
    while ( v85 >= v79 );
LABEL_329:
    v106 = v69;
LABEL_330:
    ms = v481;
    v11 = v482;
    LODWORD(dictLimit) = v483;
    v25 = v489;
LABEL_331:
    if ( v106 <= v23 )
      v206 = v25;
    else
      v206 = v13;
    if ( v106 <= v23 )
      v207 = v23;
    else
      v207 = v106;
    if ( v106 <= v23 )
      v70 = 0;
    v487 = v206;
    if ( v207 <= 3 )
    {
      dictBase = v479;
      base = v480;
      v12 = v472;
      v17 = v478;
      v8 = v474;
      v13 = (v13 + ((v13 - src) >> 8) + 1);
      if ( v13 >= v11 )
        goto LABEL_804;
      goto LABEL_6;
    }
    if ( v13 >= v11 )
    {
      LODWORD(v208) = v70;
      v209 = v207;
      if ( v70 )
        goto LABEL_688;
      goto LABEL_345;
    }
    v473 = v44 + 8;
    v470 = v496 + 12;
    while ( 2 )
    {
      v222 = v13 + 1;
      v223 = v492 + 1;
      if ( !v70 )
        goto LABEL_412;
      v224 = v223 - v9;
      v225 = v223 - v491;
      if ( v223 - ms->window.lowLimit <= v491 || ms->loadedDictEnd != 0 )
        v225 = ms->window.lowLimit;
      v227 = v224 >= dictLimit ? v480 : v479;
      if ( (v478 - v224) < 3 )
        goto LABEL_412;
      if ( v224 <= v225 )
        goto LABEL_412;
      v228 = &v227[v224];
      if ( *v222 != *&v227[v224] )
        goto LABEL_412;
      v229 = v224 >= dictLimit;
      v230 = v493;
      v231 = (v228 + 4);
      v232 = v13 + 5;
      if ( v229 )
        v233 = v493;
      else
        v233 = v485;
      if ( &v232[v233 - v231] < v493 )
        v230 = &v232[v233 - v231];
      if ( v230 - 7 <= v232 )
      {
        v213 = v231;
        v236 = v13 + 5;
LABEL_375:
        if ( v236 < v230 - 3 && *v213 == *v236 )
        {
          v236 += 4;
          v213 += 4;
        }
        if ( v236 < v230 - 1 && *v213 == *v236 )
        {
          v236 += 2;
          v213 += 2;
        }
        if ( v236 < v230 && *v213 == *v236 )
          ++v236;
        v235 = v236 - v232;
      }
      else
      {
        v234 = *v232 ^ *v231;
        if ( v234 )
        {
          v235 = __clz(__rbit64(v234)) >> 3;
        }
        else
        {
          v239 = 0;
          do
          {
            v240 = &v13[v239];
            v236 = &v13[v239 + 1] + 5;
            if ( v236 >= v230 - 7 )
            {
              v213 = &v227[v20 + 12 + v239 * 8];
              goto LABEL_375;
            }
            v241 = *&v227[v20 + 12 + v239 * 8];
            ++v239;
            v242 = *(v240 + 13) ^ v241;
          }
          while ( !v242 );
          v235 = (__clz(__rbit64(v242)) >> 3) + v239 * 8;
        }
      }
      if ( &v231[v235] == v233 )
      {
        v237 = &v232[v235];
        if ( v16 <= v237 )
        {
          v220 = v472;
          v221 = v237;
        }
        else
        {
          v238 = *v237 ^ *v472;
          if ( v238 )
          {
            v219 = __clz(__rbit64(v238)) >> 3;
            goto LABEL_404;
          }
          v214 = 0;
          v215 = v13 + v235;
          while ( 1 )
          {
            v216 = &v215[v214];
            if ( &v215[v214 + 13] >= v16 )
              break;
            v217 = v486[v214 / 8];
            v214 += 8LL;
            v218 = *(v216 + 13) ^ v217;
            if ( v218 )
            {
              v219 = v13 + v235 + (__clz(__rbit64(v218)) >> 3) + v214 + 5 - v237;
              goto LABEL_404;
            }
          }
          v220 = &v486[v214 / 8];
          v221 = (v13 + v235 + v214 + 13);
        }
        if ( v221 < v495 && *v220 == *v221 )
        {
          ++v221;
          v220 += 4;
        }
        if ( v221 < v494 && *v220 == *v221 )
        {
          v221 = (v221 + 2);
          v220 += 2;
        }
        if ( v221 < v493 && *v220 == *v221 )
          v221 = (v221 + 1);
        v219 = v221 - v237;
LABEL_404:
        v235 += v219;
      }
      v243 = v235 + 4;
      if ( v243 >= 4 )
      {
        v244 = 3 * v243 <= (3 * v207 + 1 - (__clz(v70 + 1) ^ 0x1F));
        v245 = v487;
        if ( v244 )
        {
          v209 = v207;
        }
        else
        {
          v70 = 0;
          v209 = v243;
        }
        if ( !v244 )
          v245 = v13 + 1;
        v487 = v245;
      }
      else
      {
LABEL_412:
        v209 = v207;
      }
      v246 = ms->cParams.minMatch;
      ++v492;
      v488 = v20;
      v490 = v70;
      if ( v246 - 6 < 2 )
      {
        v247 = ms->cParams.chainLog;
        v248 = ms->window.dictLimit;
        v249 = v222 - v44;
        v250 = 1 << ms->cParams.windowLog;
        v251 = ms->cParams.searchLog;
        v252 = v222 - v44 - ms->window.lowLimit > v250 && ms->loadedDictEnd == 0;
        v253 = 1 << v247;
        v254 = v249 - v250;
        if ( v252 )
          v255 = v254;
        else
          v255 = ms->window.lowLimit;
        if ( v253 >= v249 )
          v256 = 1 << v247;
        else
          v256 = v222 - v44;
        v257 = 64 - ms->cParams.hashLog;
        if ( v47 < v249 )
        {
          v47 = v47;
          v258 = ~(-1 << v247);
          do
          {
            v259 = (0xCF1BBCDCBF9B0000LL * *&v44[v47]) >> v257;
            chainTable[v47 & v258] = hashTable[v259];
            hashTable[v259] = v47++;
          }
          while ( v222 - v44 != v47 );
        }
        ms->nextToUpdate = v249;
        v260 = *v222;
        v261 = hashTable[(0xCF1BBCDCBF9B0000LL * *v222) >> v257];
        if ( v261 >= v255 )
        {
          v262 = 1 << v251;
          v263 = v253 - 1;
          v264 = v256 - v253;
          v265 = &v496[v248];
          v266 = v13 + 5;
          v475 = v496 + 12;
          v477 = v44 + 8;
          v267 = 3;
          v268 = &v44[v248 + 8];
          v70 = 999999999;
          while ( 1 )
          {
            v320 = v261;
            if ( v261 < v248 )
              break;
            v311 = &v44[v261];
            if ( v311[v267] == v222[v267] )
            {
              if ( v16 <= v222 )
              {
                v331 = (v13 + 1);
LABEL_493:
                if ( v331 < v495 && *v311 == *v331 )
                {
                  ++v331;
                  v311 += 4;
                }
                if ( v331 < v494 && *v311 == *v331 )
                {
                  v331 = (v331 + 2);
                  v311 += 2;
                }
                if ( v331 < v493 && *v311 == *v331 )
                  v331 = (v331 + 1);
                v207 = v331 - v222;
                if ( v331 - v222 > v267 )
                  goto LABEL_526;
              }
              else
              {
                v327 = *v311 ^ v260;
                if ( v327 )
                {
                  v207 = __clz(__rbit64(v327)) >> 3;
                  if ( v207 > v267 )
                    goto LABEL_526;
                }
                else
                {
                  v337 = 0;
                  do
                  {
                    v338 = &v13[v337];
                    v331 = (&v13[v337 + 1] + 1);
                    if ( v331 >= v16 )
                    {
                      v311 = &v477[v320 + v337 * 8];
                      goto LABEL_493;
                    }
                    v339 = *&v477[v320 + v337 * 8];
                    ++v337;
                    v340 = *(v338 + 9) ^ v339;
                  }
                  while ( !v340 );
                  v207 = (__clz(__rbit64(v340)) >> 3) + v337 * 8;
                  if ( v207 > v267 )
                  {
LABEL_526:
                    v70 = v249 + 2 - v320;
                    if ( &v222[v207] == v493 )
                      goto LABEL_346;
                    v267 = v207;
                  }
                }
              }
            }
LABEL_528:
            if ( v320 > v264 )
            {
              if ( --v262 )
              {
                v261 = chainTable[v320 & v263];
                if ( v261 >= v255 )
                  continue;
              }
            }
            goto LABEL_682;
          }
          v321 = &v496[v261];
          if ( *v321 != v260 )
            goto LABEL_528;
          v322 = v321 + 4;
          v323 = &v266[v265 - (v321 + 4)];
          if ( v323 >= v493 )
            v324 = v493;
          else
            v324 = v323;
          if ( v324 - 7 <= v266 )
          {
            v310 = v322;
            v328 = (v13 + 5);
LABEL_478:
            if ( v328 < (v324 - 3) && *v310 == *v328 )
            {
              v328 += 2;
              v310 += 4;
            }
            if ( v328 < (v324 - 1) && *v310 == *v328 )
            {
              ++v328;
              v310 += 2;
            }
            if ( v328 < v324 && *v310 == *v328 )
              v328 = (v328 + 1);
            v326 = v328 - v266;
          }
          else
          {
            v325 = *v266 ^ *v322;
            if ( v325 )
            {
              v326 = __clz(__rbit64(v325)) >> 3;
            }
            else
            {
              v332 = 0;
              do
              {
                v333 = &v13[v332];
                v328 = (&v13[v332 + 1] + 5);
                if ( v328 >= (v324 - 7) )
                {
                  v310 = &v475[v261 + v332 * 8];
                  v9 = v484;
                  goto LABEL_478;
                }
                v334 = *&v475[v261 + v332 * 8];
                ++v332;
                v335 = *(v333 + 13) ^ v334;
              }
              while ( !v335 );
              v336 = v13 + (__clz(__rbit64(v335)) >> 3) + v332 * 8;
              v9 = v484;
              v326 = v336 - v13;
            }
          }
          if ( &v322[v326] == v265 )
          {
            v329 = &v266[v326];
            if ( v16 <= &v266[v326] )
            {
              v318 = &v44[v248];
              v319 = &v266[v326];
            }
            else
            {
              v330 = *v329 ^ *&v44[v248];
              if ( v330 )
              {
                v317 = __clz(__rbit64(v330)) >> 3;
                goto LABEL_524;
              }
              v312 = 0;
              v313 = v13 + v326;
              while ( 1 )
              {
                v314 = &v313[v312];
                if ( &v313[v312 + 13] >= v16 )
                  break;
                v315 = *&v268[v312];
                v312 += 8;
                v316 = *(v314 + 13) ^ v315;
                if ( v316 )
                {
                  v317 = (__clz(__rbit64(v316)) >> 3) + v312;
                  goto LABEL_524;
                }
              }
              v318 = &v268[v312];
              v319 = v13 + v326 + v312 + 13;
            }
            if ( v319 < v495 && *v318 == *v319 )
            {
              v319 += 4;
              v318 += 4;
            }
            if ( v319 < v494 && *v318 == *v319 )
            {
              v319 += 2;
              v318 += 2;
            }
            if ( v319 < v493 && *v318 == *v319 )
              ++v319;
            v317 = v319 - v329;
LABEL_524:
            v326 += v317;
          }
          v207 = v326 + 4;
          if ( v207 > v267 )
            goto LABEL_526;
          goto LABEL_528;
        }
        v11 = v482;
        LODWORD(dictLimit) = v483;
        LODWORD(v208) = v70;
        if ( !v70 )
          goto LABEL_345;
LABEL_688:
        v212 = v487;
        dictBase = v479;
        base = v480;
        v12 = v472;
        v210 = seqStore;
        v401 = v487 + 2 - (v480 + v208);
        v211 = v468;
        v17 = v478;
        if ( dictLimit <= v401 )
          v402 = v480;
        else
          v402 = v479;
        if ( dictLimit <= v401 )
          v403 = v472;
        else
          v403 = v467;
        if ( v487 > src && &v402[(v487 + 2 - (v480 + v208))] > v403 )
        {
          v404 = (v487 - 1);
          v405 = &v402[(v487 + 2 - (v480 + v208)) - 1];
          while ( *v404 == *v405 )
          {
            ++v209;
            v406 = v404 - 1;
            if ( v404 > src )
            {
              v244 = v405-- > v403;
              --v404;
              if ( v244 )
                continue;
            }
            v212 = (v406 + 1);
            goto LABEL_702;
          }
          v212 = (v404 + 1);
        }
LABEL_702:
        v8 = v9;
        v9 = v208 - 2;
        goto LABEL_703;
      }
      if ( v246 != 5 )
      {
        v291 = ms->cParams.chainLog;
        v292 = ms->window.dictLimit;
        v249 = v222 - v44;
        v293 = 1 << ms->cParams.windowLog;
        v294 = ms->cParams.searchLog;
        v295 = v222 - v44 - ms->window.lowLimit > v293 && ms->loadedDictEnd == 0;
        v296 = 1 << v291;
        v297 = v249 - v293;
        if ( v295 )
          v298 = v297;
        else
          v298 = ms->window.lowLimit;
        if ( v296 >= v249 )
          v299 = 1 << v291;
        else
          v299 = v222 - v44;
        v300 = 32 - ms->cParams.hashLog;
        if ( v47 < v249 )
        {
          v47 = v47;
          v301 = ~(-1 << v291);
          do
          {
            v302 = (-1640531535 * *&v44[v47]) >> v300;
            chainTable[v47 & v301] = hashTable[v302];
            hashTable[v302] = v47++;
          }
          while ( v222 - v44 != v47 );
        }
        ms->nextToUpdate = v249;
        v303 = hashTable[(-1640531535 * *v222) >> v300];
        if ( v303 < v298 )
        {
LABEL_721:
          v11 = v482;
          LODWORD(dictLimit) = v483;
          LODWORD(v208) = v70;
          if ( !v70 )
            goto LABEL_345;
          goto LABEL_688;
        }
        v304 = 1 << v294;
        v305 = v296 - 1;
        v306 = &v496[v292];
        v307 = v299 - v296;
        v308 = v13 + 5;
        v309 = &v473[v292];
        v267 = 3;
        v70 = 999999999;
        while ( 1 )
        {
          v381 = v303;
          if ( v303 >= v292 )
          {
            v372 = &v44[v303];
            if ( v372[v267] == v222[v267] )
            {
              if ( v16 <= v222 )
              {
                v392 = (v13 + 1);
LABEL_644:
                if ( v392 < v495 && *v372 == *v392 )
                {
                  ++v392;
                  v372 += 4;
                }
                if ( v392 < v494 && *v372 == *v392 )
                {
                  v392 = (v392 + 2);
                  v372 += 2;
                }
                if ( v392 < v493 && *v372 == *v392 )
                  v392 = (v392 + 1);
                v207 = v392 - v222;
                if ( v392 - v222 > v267 )
                  goto LABEL_677;
                goto LABEL_679;
              }
              v388 = *v222 ^ *v372;
              if ( !v388 )
              {
                v397 = 0;
                while ( 1 )
                {
                  v398 = &v13[v397];
                  v392 = (&v13[v397 + 1] + 1);
                  if ( v392 >= v16 )
                    break;
                  v399 = *&v473[v381 + v397 * 8];
                  ++v397;
                  v400 = *(v398 + 9) ^ v399;
                  if ( v400 )
                  {
                    v207 = (__clz(__rbit64(v400)) >> 3) + v397 * 8;
                    if ( v207 <= v267 )
                      goto LABEL_679;
LABEL_677:
                    v70 = v249 + 2 - v381;
                    if ( &v222[v207] != v493 )
                    {
                      v267 = v207;
                      goto LABEL_679;
                    }
LABEL_346:
                    LODWORD(v47) = v249;
LABEL_683:
                    ms = v481;
                    v11 = v482;
                    LODWORD(dictLimit) = v483;
                    goto LABEL_684;
                  }
                }
                v372 = &v473[v381 + v397 * 8];
                goto LABEL_644;
              }
              v207 = __clz(__rbit64(v388)) >> 3;
              if ( v207 > v267 )
                goto LABEL_677;
            }
          }
          else
          {
            v382 = &v496[v303];
            if ( *v382 == *v222 )
            {
              v383 = v382 + 4;
              v384 = &v308[v306 - (v382 + 4)];
              if ( v384 >= v493 )
                v385 = v493;
              else
                v385 = v384;
              if ( v385 - 7 <= v308 )
              {
                v371 = v383;
                v389 = (v13 + 5);
              }
              else
              {
                v386 = *v308 ^ *v383;
                if ( v386 )
                {
                  v387 = __clz(__rbit64(v386)) >> 3;
                  goto LABEL_639;
                }
                v393 = 0;
                while ( 1 )
                {
                  v394 = &v13[v393];
                  v389 = (&v13[v393 + 1] + 5);
                  if ( v389 >= (v385 - 7) )
                    break;
                  v395 = *&v470[v303 + v393 * 8];
                  ++v393;
                  v396 = *(v394 + 13) ^ v395;
                  if ( v396 )
                  {
                    v9 = v484;
                    v387 = (__clz(__rbit64(v396)) >> 3) + v393 * 8;
                    goto LABEL_639;
                  }
                }
                v9 = v484;
                v371 = &v470[v303 + v393 * 8];
              }
              if ( v389 < (v385 - 3) && *v371 == *v389 )
              {
                v389 += 2;
                v371 += 4;
              }
              if ( v389 < (v385 - 1) && *v371 == *v389 )
              {
                ++v389;
                v371 += 2;
              }
              if ( v389 < v385 && *v371 == *v389 )
                v389 = (v389 + 1);
              v387 = v389 - v308;
LABEL_639:
              if ( &v383[v387] == v306 )
              {
                v390 = &v308[v387];
                if ( v16 <= &v308[v387] )
                {
                  v379 = &v44[v292];
                  v380 = &v308[v387];
                }
                else
                {
                  v391 = *v390 ^ *&v44[v292];
                  if ( v391 )
                  {
                    v378 = __clz(__rbit64(v391)) >> 3;
                    goto LABEL_675;
                  }
                  v373 = 0;
                  v374 = v13 + v387;
                  while ( 1 )
                  {
                    v375 = &v374[v373];
                    if ( &v374[v373 + 13] >= v16 )
                      break;
                    v376 = *&v309[v373];
                    v373 += 8;
                    v377 = *(v375 + 13) ^ v376;
                    if ( v377 )
                    {
                      v378 = (__clz(__rbit64(v377)) >> 3) + v373;
                      goto LABEL_675;
                    }
                  }
                  v379 = &v309[v373];
                  v380 = v13 + v387 + v373 + 13;
                }
                if ( v380 < v495 && *v379 == *v380 )
                {
                  v380 += 4;
                  v379 += 4;
                }
                if ( v380 < v494 && *v379 == *v380 )
                {
                  v380 += 2;
                  v379 += 2;
                }
                if ( v380 < v493 && *v379 == *v380 )
                  ++v380;
                v378 = v380 - v390;
LABEL_675:
                v387 += v378;
              }
              v207 = v387 + 4;
              if ( v387 + 4 > v267 )
                goto LABEL_677;
            }
          }
LABEL_679:
          if ( v381 > v307 )
          {
            if ( --v304 )
            {
              v303 = chainTable[v381 & v305];
              if ( v303 >= v298 )
                continue;
            }
          }
LABEL_682:
          LODWORD(v47) = v249;
          v207 = v267;
          goto LABEL_683;
        }
      }
      v269 = ms->cParams.chainLog;
      v270 = ms->window.dictLimit;
      v271 = v222 - v44;
      v272 = 1 << ms->cParams.windowLog;
      v273 = ms->cParams.searchLog;
      v274 = v222 - v44 - ms->window.lowLimit > v272 && ms->loadedDictEnd == 0;
      v275 = 1 << v269;
      v276 = v271 - v272;
      if ( v274 )
        v277 = v276;
      else
        v277 = ms->window.lowLimit;
      if ( v275 >= v271 )
        v278 = 1 << v269;
      else
        v278 = v222 - v44;
      v279 = 64 - ms->cParams.hashLog;
      if ( v47 < v271 )
      {
        v47 = v47;
        v280 = ~(-1 << v269);
        do
        {
          v281 = (0xCF1BBCDCBB000000LL * *&v44[v47]) >> v279;
          chainTable[v47 & v280] = hashTable[v281];
          hashTable[v281] = v47++;
        }
        while ( v222 - v44 != v47 );
      }
      ms->nextToUpdate = v271;
      v282 = *v222;
      v283 = hashTable[(0xCF1BBCDCBB000000LL * *v222) >> v279];
      if ( v283 < v277 )
        goto LABEL_721;
      v284 = 1 << v273;
      v285 = v275 - 1;
      v286 = v278 - v275;
      v287 = &v496[v270];
      v288 = v13 + 5;
      v289 = 3;
      v476 = v44 + 8;
      v290 = &v44[v270 + 8];
      v70 = 999999999;
      v471 = v496 + 12;
      while ( 2 )
      {
        v351 = v283;
        if ( v283 >= v270 )
        {
          v342 = &v44[v283];
          if ( v342[v289] == v222[v289] )
          {
            if ( v16 <= v222 )
            {
              v362 = (v13 + 1);
LABEL_568:
              if ( v362 < v495 && *v342 == *v362 )
              {
                ++v362;
                v342 += 4;
              }
              if ( v362 < v494 && *v342 == *v362 )
              {
                v362 = (v362 + 2);
                v342 += 2;
              }
              if ( v362 < v493 && *v342 == *v362 )
                v362 = (v362 + 1);
              v207 = v362 - v222;
              if ( v362 - v222 > v289 )
                goto LABEL_601;
            }
            else
            {
              v358 = *v342 ^ v282;
              if ( v358 )
              {
                v207 = __clz(__rbit64(v358)) >> 3;
                if ( v207 > v289 )
                  goto LABEL_601;
              }
              else
              {
                v367 = 0;
                do
                {
                  v368 = &v13[v367];
                  v362 = (&v13[v367 + 1] + 1);
                  if ( v362 >= v16 )
                  {
                    v342 = &v476[v351 + v367 * 8];
                    goto LABEL_568;
                  }
                  v369 = *&v476[v351 + v367 * 8];
                  ++v367;
                  v370 = *(v368 + 9) ^ v369;
                }
                while ( !v370 );
                v207 = (__clz(__rbit64(v370)) >> 3) + v367 * 8;
                if ( v207 > v289 )
                  goto LABEL_601;
              }
            }
          }
        }
        else
        {
          v352 = &v496[v283];
          if ( *v352 == v282 )
          {
            v353 = v352 + 4;
            v354 = &v288[v287 - (v352 + 4)];
            if ( v354 >= v493 )
              v355 = v493;
            else
              v355 = v354;
            if ( v355 - 7 <= v288 )
            {
              v341 = v353;
              v359 = (v13 + 5);
LABEL_553:
              if ( v359 < (v355 - 3) && *v341 == *v359 )
              {
                v359 += 2;
                v341 += 4;
              }
              if ( v359 < (v355 - 1) && *v341 == *v359 )
              {
                ++v359;
                v341 += 2;
              }
              if ( v359 < v355 && *v341 == *v359 )
                v359 = (v359 + 1);
              v357 = v359 - v288;
            }
            else
            {
              v356 = *v288 ^ *v353;
              if ( v356 )
              {
                v357 = __clz(__rbit64(v356)) >> 3;
              }
              else
              {
                v363 = 0;
                do
                {
                  v364 = &v13[v363];
                  v359 = (&v13[v363 + 1] + 5);
                  if ( v359 >= (v355 - 7) )
                  {
                    v9 = v484;
                    v341 = &v471[v283 + v363 * 8];
                    goto LABEL_553;
                  }
                  v365 = *&v471[v283 + v363 * 8];
                  ++v363;
                  v366 = *(v364 + 13) ^ v365;
                }
                while ( !v366 );
                v9 = v484;
                v357 = (__clz(__rbit64(v366)) >> 3) + v363 * 8;
              }
            }
            if ( &v353[v357] == v287 )
            {
              v360 = &v288[v357];
              if ( v16 <= &v288[v357] )
              {
                v349 = &v44[v270];
                v350 = &v288[v357];
              }
              else
              {
                v361 = *v360 ^ *&v44[v270];
                if ( v361 )
                {
                  v348 = __clz(__rbit64(v361)) >> 3;
                  goto LABEL_599;
                }
                v343 = 0;
                v344 = v13 + v357;
                while ( 1 )
                {
                  v345 = &v344[v343];
                  if ( &v344[v343 + 13] >= v16 )
                    break;
                  v346 = *&v290[v343];
                  v343 += 8;
                  v347 = *(v345 + 13) ^ v346;
                  if ( v347 )
                  {
                    v348 = (__clz(__rbit64(v347)) >> 3) + v343;
                    goto LABEL_599;
                  }
                }
                v349 = &v290[v343];
                v350 = v13 + v357 + v343 + 13;
              }
              if ( v350 < v495 && *v349 == *v350 )
              {
                v350 += 4;
                v349 += 4;
              }
              if ( v350 < v494 && *v349 == *v350 )
              {
                v350 += 2;
                v349 += 2;
              }
              if ( v350 < v493 && *v349 == *v350 )
                ++v350;
              v348 = v350 - v360;
LABEL_599:
              v357 += v348;
            }
            v207 = v357 + 4;
            if ( v207 > v289 )
            {
LABEL_601:
              v70 = v271 + 2 - v351;
              if ( &v222[v207] == v493 )
              {
                LODWORD(v47) = v222 - v44;
                goto LABEL_607;
              }
              v289 = v207;
            }
          }
        }
        if ( v351 > v286 )
        {
          if ( --v284 )
          {
            v283 = chainTable[v351 & v285];
            if ( v283 >= v277 )
              continue;
          }
        }
        break;
      }
      LODWORD(v47) = v222 - v44;
      v207 = v289;
LABEL_607:
      ms = v481;
      v11 = v482;
      LODWORD(dictLimit) = v483;
LABEL_684:
      v208 = v490;
      if ( v207 >= 4 && (4 * v207 - (__clz(v70 + 1) ^ 0x1F)) > (4 * v209 + 4 - (__clz(v490 + 1) ^ 0x1F)) )
      {
        LODWORD(v20) = v488 + 1;
        v13 = (v13 + 1);
        v208 = v70;
        v209 = v207;
        v487 = v222;
        if ( v222 < v11 )
          continue;
      }
      break;
    }
    if ( v208 )
      goto LABEL_688;
LABEL_345:
    dictBase = v479;
    base = v480;
    v12 = v472;
    v211 = v468;
    v210 = seqStore;
    v17 = v478;
    v8 = v474;
    v212 = v487;
LABEL_703:
    lit = v210->lit;
    v408 = v212 - src;
    v409 = v209 - 3;
    if ( v212 <= v211 )
    {
      *lit = *src;
      v414 = v210->lit;
      if ( v408 > 0x10 )
      {
        v415 = v414 + 16;
        v416 = &v414[v408];
        v417 = (src + 16);
        do
        {
          v418 = *v417++;
          *v415++ = v418;
        }
        while ( v415 < v416 );
        goto LABEL_727;
      }
      v210->lit = &v414[v408];
    }
    else
    {
      if ( v211 >= src )
      {
        v410 = &lit[v211 - src];
        do
        {
          v411 = *src;
          src = src + 16;
          *lit = v411;
          lit += 16;
        }
        while ( lit < v410 );
        src = v211;
        lit = v410;
      }
      if ( src < v212 )
      {
        v412 = v212 - src;
        if ( v212 - src < 0x20 )
        {
          v413 = lit;
          goto LABEL_726;
        }
        if ( lit < v212 && src < v212 + lit - src )
        {
          v413 = lit;
          goto LABEL_726;
        }
        v419 = (src + 16);
        v413 = &lit[v412 & 0xFFFFFFFFFFFFFFE0LL];
        src = src + (v412 & 0xFFFFFFFFFFFFFFE0LL);
        v420 = lit + 16;
        v421 = v412 & 0xFFFFFFFFFFFFFFE0LL;
        do
        {
          v422 = *(v419 - 1);
          v423 = *v419;
          v419 += 2;
          v421 -= 32LL;
          *(v420 - 1) = v422;
          *v420 = v423;
          v420 += 2;
        }
        while ( v421 );
        if ( (v412 & 0xFFFFFFFFFFFFFFE0LL) != v412 )
        {
          do
          {
LABEL_726:
            v424 = *src;
            src = src + 1;
            *v413++ = v424;
          }
          while ( src < v212 );
        }
      }
LABEL_727:
      v210->lit += v408;
      if ( v408 >= 0x10000 )
      {
        v425 = (v210->sequences - v210->sequencesStart) >> 3;
        v210->longLengthID = 1;
        v210->longLengthPos = v425;
      }
    }
    sequences = v210->sequences;
    sequences->litLength = v408;
    sequences->offset = v208 + 1;
    if ( v409 >= 0x10000 )
    {
      v427 = (sequences - v210->sequencesStart) >> 3;
      v210->longLengthID = 2;
      v210->longLengthPos = v427;
    }
    src = (v212 + v209);
    sequences->matchLength = v409;
    v428 = sequences + 1;
    v210->sequences = sequences + 1;
    if ( v212 + v209 > v11 )
    {
LABEL_797:
      v13 = src;
      if ( src >= v11 )
        goto LABEL_804;
LABEL_6:
      LODWORD(lowLimit) = ms->window.lowLimit;
      v474 = v8;
      continue;
    }
    break;
  }
  v429 = v9;
  v430 = v8;
  while ( 2 )
  {
    v9 = v430;
    v439 = src - base - v430;
    if ( src - base - ms->window.lowLimit > v491 && ms->loadedDictEnd == 0 )
      v441 = src - base - v491;
    else
      v441 = ms->window.lowLimit;
    if ( v439 >= dictLimit )
      v442 = base;
    else
      v442 = dictBase;
    v430 = v429;
    if ( (v17 - v439) < 3 || v439 <= v441 || *src != *&v442[v439] )
    {
      v8 = v9;
      v9 = v429;
      goto LABEL_797;
    }
    v443 = v493;
    v444 = &v442[v439 + 4];
    v445 = src + 4;
    if ( v439 >= dictLimit )
      v446 = v493;
    else
      v446 = v485;
    if ( &v445[v446 - v444] < v493 )
      v443 = &v445[v446 - v444];
    if ( v443 - 7 <= v445 )
    {
      v449 = &v442[v439 + 4];
      v450 = src + 4;
    }
    else
    {
      v447 = *v445 ^ *v444;
      if ( v447 )
      {
        v448 = __clz(__rbit64(v447)) >> 3;
        goto LABEL_769;
      }
      v449 = &v442[v439 + 12];
      v450 = src + 12;
      while ( v450 < v443 - 7 )
      {
        v454 = *v449;
        v449 += 8;
        v453 = v454;
        v455 = *v450;
        v450 += 8;
        v456 = v455 ^ v453;
        if ( v455 != v453 )
        {
          v448 = &v450[(__clz(__rbit64(v456)) >> 3) - 8] - v445;
          goto LABEL_769;
        }
      }
    }
    if ( v450 < v443 - 3 && *v449 == *v450 )
    {
      v450 += 4;
      v449 += 4;
    }
    if ( v450 < v443 - 1 && *v449 == *v450 )
    {
      v450 += 2;
      v449 += 2;
    }
    if ( v450 < v443 && *v449 == *v450 )
      ++v450;
    v448 = v450 - v445;
LABEL_769:
    if ( &v444[v448] == v446 )
    {
      v451 = &v445[v448];
      if ( v16 <= v451 )
      {
        v437 = v12;
        v438 = v451;
      }
      else
      {
        v452 = *v451 ^ *v12;
        if ( v452 )
        {
          v436 = __clz(__rbit64(v452)) >> 3;
          goto LABEL_788;
        }
        v431 = 0;
        v432 = src + v448;
        while ( 1 )
        {
          v433 = &v432[v431];
          if ( &v432[v431 + 12] >= v16 )
            break;
          v434 = v486[v431 / 8];
          v431 += 8LL;
          v435 = *(v433 + 12) ^ v434;
          if ( v435 )
          {
            v436 = src + v448 + (__clz(__rbit64(v435)) >> 3) + v431 + 4 - v451;
            goto LABEL_788;
          }
        }
        v437 = &v486[v431 / 8];
        v438 = src + v448 + v431 + 12;
      }
      if ( v438 < v495 && *v437 == *v438 )
      {
        ++v438;
        v437 += 4;
      }
      if ( v438 < v494 && *v437 == *v438 )
      {
        v438 = (v438 + 2);
        v437 += 2;
      }
      if ( v438 < v493 && *v437 == *v438 )
        v438 = (v438 + 1);
      v436 = v438 - v451;
LABEL_788:
      v448 += v436;
    }
    v457 = v448 + 1;
    if ( src <= v211 )
    {
      *v210->lit = *src;
      v428 = v210->sequences;
    }
    v458 = v448 + 4;
    v428->litLength = 0;
    v428->offset = 1;
    if ( v457 >= 0x10000 )
    {
      v459 = (v428 - v210->sequencesStart) >> 3;
      v210->longLengthID = 2;
      v210->longLengthPos = v459;
    }
    src = src + v458;
    v428->matchLength = v457;
    ++v428;
    v429 = v9;
    v8 = v430;
    v13 = src;
    v210->sequences = v428;
    if ( src <= v11 )
      continue;
    break;
  }
  if ( src < v11 )
    goto LABEL_6;
LABEL_804:
  rep = v466;
  v10 = v493;
LABEL_805:
  *rep = v9;
  rep[1] = v8;
  return v10 - src;
}
