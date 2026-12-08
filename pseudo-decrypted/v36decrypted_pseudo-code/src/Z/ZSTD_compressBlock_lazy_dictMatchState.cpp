//
// Group: ZSTD_compressBlock_lazy_dictMatchState
// Total functions: 1
//

//----- (0000000000B3067C) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_lazy_dictMatchState(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const ZSTD_matchState_t *dictMatchState; // x9
  char *v6; // x8
  const BYTE *base; // x4
  unsigned __int64 dictLimit; // x5
  __int64 v9; // x10
  const BYTE *nextSrc; // x19
  const BYTE *v11; // x20
  unsigned __int8 *v12; // x27
  const BYTE *v13; // x23
  const BYTE *v14; // x10
  U32 v15; // w3
  U32 v16; // w14
  unsigned __int64 v17; // x6
  ZSTD_matchState_t *v18; // x21
  unsigned __int64 v19; // x7
  const BYTE *v20; // x13
  _DWORD *v21; // x11
  __int64 v22; // x10
  const BYTE *v23; // x9
  char *v24; // x11
  _QWORD *v25; // x13
  char *v26; // x10
  unsigned __int64 v27; // x14
  unsigned __int64 v28; // x15
  unsigned __int64 v29; // x9
  unsigned __int64 v30; // x28
  unsigned __int16 *v31; // x15
  unsigned __int16 *v32; // x9
  __int64 v33; // x17
  __int64 v34; // t1
  __int64 v35; // t1
  unsigned __int64 v36; // x17
  char *v37; // x10
  unsigned __int64 v38; // x11
  unsigned __int64 v39; // x10
  unsigned __int64 v40; // x13
  unsigned __int64 v41; // x14
  __int64 v42; // x15
  unsigned __int64 v43; // x14
  unsigned int minMatch; // w9
  const BYTE *v45; // x2
  unsigned int chainLog; // w9
  __int64 v47; // x20
  unsigned int v48; // w14
  unsigned int v49; // w10
  __int64 nextToUpdate; // x11
  U32 *chainTable; // x16
  const ZSTD_matchState_t *v52; // x13
  U32 *hashTable; // x23
  bool v54; // zf
  unsigned int v55; // w15
  U32 lowLimit; // w10
  int v57; // w4
  int v58; // w17
  char v59; // w0
  int v60; // w9
  unsigned __int64 v61; // x3
  __int64 v62; // x21
  unsigned __int64 v63; // x9
  U32 v64; // w22
  __int64 v65; // x3
  unsigned int v66; // w9
  __int64 v67; // x20
  unsigned int v68; // w10
  __int64 v69; // x11
  U32 v70; // w10
  bool v71; // zf
  unsigned int v72; // w15
  int v73; // w4
  int v74; // w17
  char v75; // w0
  int v76; // w9
  unsigned __int64 v77; // x3
  __int64 v78; // x21
  unsigned __int64 v79; // x9
  U32 v80; // w22
  unsigned int v81; // w11
  unsigned int v82; // w15
  const BYTE *v83; // x25
  unsigned __int16 *v84; // x24
  __int64 v85; // x0
  __int64 v86; // t1
  __int64 v87; // t1
  unsigned __int64 v88; // x0
  unsigned __int64 v89; // x24
  unsigned __int64 v90; // x0
  const ZSTD_matchState_t *v91; // x1
  unsigned int v92; // w22
  unsigned int v93; // w15
  int v94; // w17
  U32 v95; // w19
  unsigned int v96; // w24
  const BYTE *v97; // x25
  const BYTE *v98; // x10
  unsigned int v99; // w11
  unsigned int v100; // w17
  char *v101; // x15
  int v102; // w20
  const BYTE *v103; // x22
  unsigned int v104; // w9
  __int64 v105; // x20
  unsigned int v106; // w10
  __int64 v107; // x0
  bool v108; // zf
  unsigned int v109; // w15
  U32 v110; // w10
  int v111; // w4
  int v112; // w17
  char v113; // w11
  int v114; // w9
  __int64 v115; // x3
  unsigned int v116; // w9
  U32 v117; // w22
  __int64 v118; // x28
  unsigned __int64 v119; // x0
  __int64 v120; // x29
  __int64 v121; // x12
  unsigned __int64 v122; // x29
  unsigned __int64 v123; // x0
  const BYTE *v124; // x29
  char *v125; // x28
  const BYTE *v126; // x0
  unsigned __int16 *v127; // x26
  unsigned __int64 v128; // x0
  unsigned __int16 *v129; // x28
  unsigned __int64 v130; // x0
  unsigned __int64 v131; // x25
  const BYTE *v132; // x29
  unsigned __int16 *v133; // x25
  __int64 v134; // x0
  __int64 v135; // t1
  __int64 v136; // t1
  unsigned __int64 v137; // x0
  char *v138; // x26
  unsigned __int64 v139; // x0
  unsigned __int64 v140; // x25
  unsigned int v141; // w11
  unsigned int v142; // w15
  const BYTE *v143; // x25
  unsigned __int16 *v144; // x24
  __int64 v145; // x0
  __int64 v146; // t1
  __int64 v147; // t1
  unsigned __int64 v148; // x0
  unsigned __int64 v149; // x24
  unsigned __int64 v150; // x0
  const BYTE *v151; // x13
  unsigned int v152; // w22
  unsigned int v153; // w15
  int v154; // w17
  U32 v155; // w19
  unsigned int v156; // w24
  const BYTE *v157; // x25
  const BYTE *v158; // x10
  unsigned int v159; // w11
  unsigned int v160; // w17
  char *v161; // x15
  int v162; // w20
  const BYTE *v163; // x22
  unsigned __int64 v164; // x13
  unsigned int v165; // w11
  unsigned int v166; // w15
  const BYTE *v167; // x25
  _DWORD *v168; // x24
  __int64 v169; // x0
  __int64 v170; // t1
  __int64 v171; // t1
  unsigned __int64 v172; // x0
  unsigned __int64 v173; // x24
  unsigned __int64 v174; // x0
  unsigned int v175; // w0
  unsigned int v176; // w15
  int v177; // w17
  U32 v178; // w19
  unsigned int v179; // w24
  const BYTE *v180; // x10
  const BYTE *v181; // x25
  unsigned int v182; // w11
  unsigned int v183; // w17
  char *v184; // x15
  int v185; // w20
  const BYTE *v186; // x22
  unsigned __int64 v187; // x22
  unsigned __int64 v188; // x9
  __int64 v189; // x28
  unsigned __int64 v190; // x0
  __int64 v191; // x29
  __int64 v192; // x9
  unsigned __int64 v193; // x29
  unsigned __int64 v194; // x0
  const BYTE *v195; // x29
  char *v196; // x28
  const BYTE *v197; // x0
  unsigned __int16 *v198; // x26
  unsigned __int64 v199; // x0
  unsigned __int16 *v200; // x28
  unsigned __int64 v201; // x0
  unsigned __int64 v202; // x25
  const BYTE *v203; // x29
  unsigned __int16 *v204; // x25
  __int64 v205; // x0
  __int64 v206; // t1
  __int64 v207; // t1
  unsigned __int64 v208; // x0
  char *v209; // x26
  unsigned __int64 v210; // x0
  __int64 v211; // x28
  unsigned __int64 v212; // x0
  __int64 v213; // x29
  __int64 v214; // x9
  unsigned __int64 v215; // x29
  unsigned __int64 v216; // x0
  const BYTE *v217; // x29
  char *v218; // x28
  const BYTE *v219; // x0
  const BYTE *v220; // x26
  unsigned __int64 v221; // x0
  char *v222; // x28
  unsigned __int64 v223; // x0
  unsigned __int64 v224; // x25
  const BYTE *v225; // x29
  char *v226; // x25
  __int64 v227; // x0
  __int64 v228; // t1
  __int64 v229; // t1
  unsigned __int64 v230; // x0
  char *v231; // x26
  unsigned __int64 v232; // x0
  __int64 v233; // x21
  __int64 v234; // x24
  unsigned __int64 v235; // x22
  seqStore_t *v236; // x2
  unsigned __int8 *v237; // x15
  unsigned __int8 *v238; // x0
  const BYTE *v239; // x12
  _DWORD *v240; // x11
  char *v241; // x3
  __int64 v242; // x9
  const BYTE *v243; // x17
  char *v244; // x12
  char *v245; // x10
  char *v246; // x11
  char *v247; // x9
  unsigned __int64 v248; // x15
  unsigned __int64 v249; // x9
  const BYTE *v250; // x17
  char *v251; // x15
  char *v252; // x10
  unsigned __int64 v253; // x11
  unsigned __int64 v254; // x10
  __int64 v255; // x0
  unsigned __int64 v256; // x5
  __int64 v257; // x15
  unsigned __int64 v258; // x15
  unsigned __int64 v259; // x12
  unsigned __int64 v260; // x15
  __int64 v261; // x17
  unsigned __int64 v262; // x15
  unsigned __int64 v263; // x9
  bool v264; // cc
  unsigned __int64 v265; // x10
  unsigned int v266; // w9
  unsigned int v267; // w9
  __int64 v268; // x13
  U32 v269; // w26
  unsigned int v270; // w10
  bool v271; // zf
  unsigned int v272; // w12
  U32 v273; // w10
  int v274; // w4
  int v275; // w15
  char v276; // w11
  int v277; // w17
  __int64 v278; // x9
  unsigned __int64 v279; // x0
  const BYTE *v280; // x14
  unsigned __int64 v281; // x9
  U32 v282; // w19
  unsigned int v283; // w9
  __int64 v284; // x13
  U32 v285; // w29
  unsigned int v286; // w10
  bool v287; // zf
  unsigned int v288; // w12
  U32 v289; // w10
  int v290; // w4
  int v291; // w15
  char v292; // w11
  int v293; // w17
  __int64 v294; // x9
  unsigned __int64 v295; // x0
  const BYTE *v296; // x14
  unsigned __int64 v297; // x9
  U32 v298; // w19
  unsigned int v299; // w11
  unsigned int v300; // w15
  const BYTE *v301; // x1
  unsigned __int64 v302; // x24
  _DWORD *v303; // x20
  __int64 v304; // x20
  unsigned __int64 v305; // x12
  unsigned __int64 v306; // x20
  unsigned __int64 v307; // x12
  const BYTE *v308; // x24
  const BYTE *v309; // x19
  char *v310; // x30
  unsigned int v311; // w11
  unsigned int v312; // w15
  int v313; // w12
  unsigned int v314; // w20
  unsigned int v315; // w10
  unsigned int v316; // w1
  unsigned int v317; // w11
  int v318; // w25
  const BYTE *v319; // x24
  char *v320; // x9
  __int64 v321; // x29
  unsigned int v322; // w9
  __int64 v323; // x13
  U32 v324; // w29
  unsigned int v325; // w10
  bool v326; // zf
  unsigned int v327; // w12
  U32 v328; // w10
  int v329; // w4
  int v330; // w15
  char v331; // w11
  int v332; // w17
  __int64 v333; // x9
  __int64 v334; // x0
  unsigned int v335; // w9
  U32 v336; // w1
  const BYTE *v337; // x10
  __int64 v338; // x15
  unsigned __int64 v339; // x10
  __int64 v340; // x12
  __int64 v341; // x0
  unsigned __int64 v342; // x12
  unsigned __int64 v343; // x10
  const BYTE *v344; // x10
  char *v345; // x15
  __int64 v346; // x26
  const BYTE *v347; // x10
  const BYTE *v348; // x28
  char *v349; // x10
  char *v350; // x13
  unsigned __int64 v351; // x12
  unsigned __int64 v352; // x13
  char *v353; // x15
  char *v354; // x28
  unsigned __int64 v355; // x10
  __int64 v356; // x2
  __int64 v357; // x29
  U32 *v358; // x21
  int v359; // w16
  unsigned __int64 v360; // x25
  unsigned __int64 v361; // x7
  unsigned __int8 *v362; // x22
  char *v363; // x27
  const BYTE *v364; // x8
  unsigned __int64 v365; // x24
  __int64 v366; // x15
  unsigned __int64 v367; // x15
  unsigned int v368; // w11
  unsigned int v369; // w15
  const BYTE *v370; // x1
  unsigned __int64 v371; // x24
  _DWORD *v372; // x20
  __int64 v373; // x20
  unsigned __int64 v374; // x12
  unsigned __int64 v375; // x20
  unsigned __int64 v376; // x12
  const BYTE *v377; // x24
  const BYTE *v378; // x19
  char *v379; // x30
  unsigned int v380; // w11
  unsigned int v381; // w12
  int v382; // w15
  unsigned int v383; // w20
  unsigned int v384; // w10
  int v385; // w0
  unsigned int v386; // w1
  unsigned int v387; // w11
  char *v388; // x15
  __int64 v389; // x24
  unsigned int v390; // w11
  unsigned int v391; // w15
  unsigned __int64 v392; // x20
  _DWORD *v393; // x19
  __int64 v394; // x19
  unsigned __int64 v395; // x12
  unsigned __int64 v396; // x19
  unsigned __int64 v397; // x12
  const BYTE *v398; // x20
  unsigned int v399; // w15
  int v400; // w17
  unsigned int v401; // w19
  unsigned int v402; // w12
  int v403; // w9
  const BYTE *v404; // x10
  unsigned int v405; // w11
  unsigned int v406; // w17
  char *v407; // x15
  const BYTE *v408; // x1
  const BYTE *v409; // x10
  __int64 v410; // x12
  unsigned __int64 v411; // x10
  __int64 v412; // x9
  __int64 v413; // x0
  unsigned __int64 v414; // x9
  unsigned __int64 v415; // x10
  const BYTE *v416; // x10
  char *v417; // x28
  unsigned int v418; // w25
  const BYTE *v419; // x9
  const BYTE *v420; // x26
  char *v421; // x9
  char *v422; // x13
  unsigned __int64 v423; // x9
  unsigned __int64 v424; // x13
  char *v425; // x28
  char *v426; // x26
  unsigned __int64 v427; // x9
  __int64 v428; // x12
  __int64 v429; // x9
  __int64 v430; // x28
  unsigned __int64 v431; // x9
  const BYTE *v432; // x12
  unsigned __int64 v433; // x0
  unsigned __int64 v434; // x25
  __int64 v435; // x26
  unsigned __int64 v436; // x12
  unsigned __int64 v437; // x25
  unsigned __int64 v438; // x12
  const BYTE *v439; // x26
  char *v440; // x25
  __int64 v441; // x20
  const BYTE *v442; // x12
  const BYTE *v443; // x24
  char *v444; // x12
  char *v445; // x13
  unsigned __int64 v446; // x0
  unsigned __int64 v447; // x13
  char *v448; // x25
  char *v449; // x24
  __int64 v450; // x26
  __int64 v451; // x28
  __int64 v452; // x25
  unsigned __int64 v453; // x25
  const BYTE *v454; // x10
  const BYTE *v455; // x9
  __int64 v456; // x11
  const BYTE *v457; // x10
  char *v458; // x11
  unsigned __int8 *v459; // x12
  BYTE *lit; // x11
  unsigned __int64 v461; // x10
  unsigned __int64 v462; // x9
  BYTE *v463; // x12
  __int128 v464; // t1
  signed __int64 v465; // x13
  BYTE *v466; // x12
  BYTE *v467; // x12
  _OWORD *v468; // x11
  unsigned __int64 v469; // x12
  __int128 *v470; // x13
  __int128 v471; // t1
  __int128 *v472; // x15
  _OWORD *v473; // x11
  unsigned __int64 v474; // x16
  __int128 v475; // q0
  __int128 v476; // q1
  BYTE v477; // t1
  unsigned __int64 v478; // x11
  seqDef *sequences; // x11
  unsigned __int64 v480; // x10
  seqDef *v481; // x12
  U32 v482; // w0
  U32 v483; // w10
  const BYTE *v484; // x14
  unsigned __int8 *v485; // x13
  __int64 v486; // x9
  const BYTE *v487; // x16
  char *v488; // x13
  const BYTE *v489; // x14
  char *v490; // x11
  unsigned __int16 *v491; // x15
  unsigned __int64 v492; // x6
  unsigned __int64 v493; // x0
  unsigned __int64 v494; // x9
  const BYTE *v495; // x16
  unsigned __int16 *v496; // x9
  __int64 v497; // x0
  __int64 v498; // t1
  __int64 v499; // t1
  unsigned __int64 v500; // x0
  char *v501; // x11
  unsigned __int64 v502; // x13
  unsigned __int64 v503; // x11
  unsigned __int8 *v504; // x14
  unsigned __int8 *v505; // x15
  __int64 v506; // x16
  unsigned __int64 v507; // x15
  unsigned __int64 v508; // x11
  unsigned __int64 v509; // x9
  unsigned __int64 v510; // x13
  U32 *v512; // [xsp+8h] [xbp-158h]
  const BYTE *v513; // [xsp+10h] [xbp-150h]
  const BYTE *v515; // [xsp+20h] [xbp-140h]
  unsigned int v516; // [xsp+2Ch] [xbp-134h]
  const BYTE *v517; // [xsp+30h] [xbp-130h]
  const BYTE *v518; // [xsp+38h] [xbp-128h]
  unsigned int v519; // [xsp+40h] [xbp-120h]
  int v520; // [xsp+40h] [xbp-120h]
  U32 *v521; // [xsp+48h] [xbp-118h]
  U32 v522; // [xsp+54h] [xbp-10Ch]
  const BYTE *v523; // [xsp+58h] [xbp-108h]
  const BYTE *v524; // [xsp+60h] [xbp-100h]
  const BYTE *v525; // [xsp+60h] [xbp-100h]
  const BYTE *v526; // [xsp+68h] [xbp-F8h]
  const BYTE *v527; // [xsp+70h] [xbp-F0h]
  char *v528; // [xsp+78h] [xbp-E8h]
  U32 v529; // [xsp+80h] [xbp-E0h]
  const BYTE *v530; // [xsp+88h] [xbp-D8h]
  int v532; // [xsp+9Ch] [xbp-C4h]
  const BYTE *v533; // [xsp+A0h] [xbp-C0h]
  _QWORD *v534; // [xsp+A8h] [xbp-B8h]
  char *v535; // [xsp+B0h] [xbp-B0h]
  U32 v536; // [xsp+BCh] [xbp-A4h]
  char *v537; // [xsp+C0h] [xbp-A0h]
  __int64 v538; // [xsp+C8h] [xbp-98h]
  unsigned __int64 v539; // [xsp+D0h] [xbp-90h]
  const ZSTD_matchState_t *v540; // [xsp+D0h] [xbp-90h]
  const ZSTD_matchState_t *v541; // [xsp+D0h] [xbp-90h]
  char *v542; // [xsp+D8h] [xbp-88h]
  char *v543; // [xsp+E0h] [xbp-80h]
  U32 *v544; // [xsp+E8h] [xbp-78h]
  char *v545; // [xsp+F0h] [xbp-70h]
  const BYTE *v546; // [xsp+F8h] [xbp-68h]

  dictMatchState = ms->dictMatchState;
  v6 = src + srcSize;
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v9 = dictMatchState->window.dictLimit;
  nextSrc = dictMatchState->window.nextSrc;
  v11 = dictMatchState->window.base;
  v12 = src;
  v13 = &base[dictLimit];
  LODWORD(dictMatchState) = src - (base + dictLimit);
  v14 = &v11[v9];
  v15 = *rep;
  v16 = rep[1];
  if ( dictMatchState - v14 + nextSrc )
    v17 = v12;
  else
    v17 = (v12 + 1);
  if ( v17 >= (v6 - 8) )
    goto LABEL_825;
  v512 = rep;
  v513 = v14;
  v528 = v6 - 32;
  v529 = ms->window.dictLimit;
  v543 = v6 - 3;
  v18 = ms;
  v19 = (v6 - 7);
  v542 = v6 - 1;
  v532 = dictLimit + v11 - nextSrc;
  v533 = ms->window.base;
  v534 = v13 + 8;
  v527 = &v11[-v532];
  v530 = v11;
  v523 = nextSrc;
  v535 = v6 - 8;
  v517 = &base[dictLimit];
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          v22 = v17 + 1 - (v15 + base);
          v23 = &v11[(v22 - v532)];
          if ( v22 >= dictLimit )
            v23 = &base[v22];
          v522 = v16;
          if ( (dictLimit + ~v22) < 3 || *v23 != *(v17 + 1) )
          {
            v30 = 0;
            goto LABEL_60;
          }
          if ( v22 >= dictLimit )
            v24 = v6;
          else
            v24 = nextSrc;
          v25 = v23 + 4;
          v26 = (v17 + 5);
          v27 = v17 + 5 + v24 - (v23 + 4);
          if ( v27 >= v6 )
            v27 = v6;
          if ( v27 - 7 <= v26 )
          {
            v31 = (v23 + 4);
            v32 = (v17 + 5);
          }
          else
          {
            v28 = *v26 ^ *v25;
            if ( v28 )
            {
              v29 = __clz(__rbit64(v28)) >> 3;
              goto LABEL_38;
            }
            v31 = (v23 + 12);
            v32 = (v17 + 13);
            while ( v32 < v27 - 7 )
            {
              v34 = *v31;
              v31 += 4;
              v33 = v34;
              v35 = *v32;
              v32 += 4;
              v36 = v35 ^ v33;
              if ( v36 )
              {
                v32 = (v32 + (__clz(__rbit64(v36)) >> 3) - 8);
                goto LABEL_37;
              }
            }
          }
          if ( v32 < v27 - 3 && *v31 == *v32 )
          {
            v32 += 2;
            v31 += 2;
          }
          if ( v32 < v27 - 1 && *v31 == *v32 )
          {
            ++v32;
            ++v31;
          }
          if ( v32 < v27 && *v31 == *v32 )
            v32 = (v32 + 1);
LABEL_37:
          v29 = v32 - v26;
LABEL_38:
          if ( v25 + v29 == v24 )
          {
            v37 = &v26[v29];
            if ( v19 <= v37 )
            {
              v20 = v13;
              v21 = v37;
LABEL_43:
              if ( v21 < v543 && *v20 == *v21 )
              {
                ++v21;
                v20 += 4;
              }
              if ( v21 < v542 && *v20 == *v21 )
              {
                v21 = (v21 + 2);
                v20 += 2;
              }
              if ( v21 < v6 && *v20 == *v21 )
                v21 = (v21 + 1);
            }
            else
            {
              v38 = *v37 ^ *v13;
              if ( v38 )
              {
                v39 = __clz(__rbit64(v38)) >> 3;
LABEL_58:
                v29 += v39;
                goto LABEL_59;
              }
              v40 = v17 + v29;
              do
              {
                v41 = v40 + v38;
                if ( v40 + v38 + 13 >= v19 )
                {
                  v20 = v534 + v38;
                  v21 = (v17 + v29 + v38 + 13);
                  goto LABEL_43;
                }
                v42 = *(v534 + v38);
                v38 += 8LL;
                v43 = *(v41 + 13) ^ v42;
              }
              while ( !v43 );
              v21 = (v17 + v29 + (__clz(__rbit64(v43)) >> 3) + v38 + 5);
            }
            v39 = v21 - v37;
            goto LABEL_58;
          }
LABEL_59:
          v30 = v29 + 4;
LABEL_60:
          minMatch = v18->cParams.minMatch;
          v536 = v15;
          if ( minMatch - 6 < 2 )
          {
            v539 = v30;
            v45 = v18->window.base;
            chainLog = v18->cParams.chainLog;
            v47 = v18->window.dictLimit;
            v48 = v17 - v45;
            v49 = 1 << v18->cParams.windowLog;
            nextToUpdate = v18->nextToUpdate;
            chainTable = v18->chainTable;
            v52 = v18->dictMatchState;
            hashTable = v18->hashTable;
            v54 = v17 - v45 - v18->window.lowLimit > v49 && v18->loadedDictEnd == 0;
            v55 = 1 << chainLog;
            lowLimit = v48 - v49;
            v57 = 1 << v18->cParams.searchLog;
            if ( !v54 )
              lowLimit = v18->window.lowLimit;
            if ( v55 >= v48 )
              v58 = 1 << chainLog;
            else
              v58 = v17 - v45;
            v59 = 64 - v18->cParams.hashLog;
            if ( nextToUpdate < v48 )
            {
              v60 = ~(-1 << chainLog);
              do
              {
                v61 = (0xCF1BBCDCBF9B0000LL * *&v45[nextToUpdate]) >> v59;
                chainTable[nextToUpdate & v60] = hashTable[v61];
                hashTable[v61] = nextToUpdate++;
              }
              while ( v17 - v45 != nextToUpdate );
            }
            v18->nextToUpdate = v48;
            v62 = *v17;
            v63 = 0xCF1BBCDCBF9B0000LL * *v17;
            v64 = hashTable[v63 >> v59];
            if ( v64 < lowLimit )
            {
              v65 = 999999999;
              dictLimit = 3;
LABEL_114:
              v91 = v52;
              v92 = v52->window.nextSrc - v52->window.base;
              v544 = v52->chainTable;
              v545 = v52->window.nextSrc;
              v93 = 1 << v52->cParams.chainLog;
              v546 = v52->window.base;
              if ( v93 >= v92 )
                v94 = 1 << v52->cParams.chainLog;
              else
                v94 = v52->window.nextSrc - v52->window.base;
              v521 = v52->hashTable;
              if ( v57 )
              {
                v95 = v52->window.dictLimit;
                v96 = v52->hashTable[v63 >> -LOBYTE(v52->cParams.hashLog)];
                if ( v96 >= v95 )
                {
                  v97 = &v45[v47];
                  v98 = &v45[v47];
                  v99 = v93 - 1;
                  v100 = v94 - v93;
                  v101 = (v17 + 4);
                  v102 = 2 - v47 + v48 + v92;
                  v103 = v97 + 8;
                  while ( 1 )
                  {
                    v126 = &v546[v96];
                    if ( *v126 == v62 )
                      break;
LABEL_179:
                    if ( v96 > v100 )
                    {
                      if ( --v57 )
                      {
                        v96 = v544[v96 & v99];
                        if ( v96 >= v95 )
                          continue;
                      }
                    }
                    goto LABEL_349;
                  }
                  v127 = (v126 + 4);
                  v128 = v17 + v545 - v126;
                  if ( v128 >= v6 )
                    v129 = v6;
                  else
                    v129 = v128;
                  if ( v129 - 7 <= v101 )
                  {
                    v132 = v127;
                    v133 = (v17 + 4);
                  }
                  else
                  {
                    v130 = *v101 ^ *v127;
                    if ( v130 )
                    {
                      v131 = __clz(__rbit64(v130)) >> 3;
                      goto LABEL_160;
                    }
                    v132 = &v546[v96 + 12];
                    v133 = (v17 + 12);
                    while ( v133 < (v129 - 7) )
                    {
                      v135 = *v132;
                      v132 += 8;
                      v134 = v135;
                      v136 = *v133;
                      v133 += 4;
                      v137 = v136 ^ v134;
                      if ( v137 )
                      {
                        v131 = v133 + (__clz(__rbit64(v137)) >> 3) - 8 - v101;
                        goto LABEL_160;
                      }
                    }
                  }
                  if ( v133 < (v129 - 3) && *v132 == *v133 )
                  {
                    v133 += 2;
                    v132 += 4;
                  }
                  if ( v133 < (v129 - 1) && *v132 == *v133 )
                  {
                    ++v133;
                    v132 += 2;
                  }
                  if ( v133 < v129 && *v132 == *v133 )
                    v133 = (v133 + 1);
                  v131 = v133 - v101;
LABEL_160:
                  if ( v127 + v131 != v545 )
                    goto LABEL_176;
                  v138 = &v101[v131];
                  if ( v19 <= &v101[v131] )
                  {
                    v124 = v98;
                    v125 = &v101[v131];
                  }
                  else
                  {
                    v139 = *v138 ^ *v98;
                    if ( v139 )
                    {
                      v123 = __clz(__rbit64(v139)) >> 3;
LABEL_175:
                      v131 += v123;
LABEL_176:
                      v140 = v131 + 4;
                      if ( v140 > dictLimit )
                      {
                        v65 = v102 - v96;
                        if ( (v17 + v140) == v6 )
                          goto LABEL_350;
                        dictLimit = v140;
                      }
                      goto LABEL_179;
                    }
                    v118 = 0;
                    v119 = v17 + v131;
                    while ( 1 )
                    {
                      v120 = v119 + v118;
                      if ( v119 + v118 + 12 >= v19 )
                        break;
                      v121 = *&v103[v118];
                      v118 += 8;
                      v122 = *(v120 + 12) ^ v121;
                      if ( v122 )
                      {
                        v123 = (__clz(__rbit64(v122)) >> 3) + v118;
                        goto LABEL_175;
                      }
                    }
                    v124 = &v103[v118];
                    v125 = (v17 + v131 + v118 + 12);
                  }
                  if ( v125 < v543 && *v124 == *v125 )
                  {
                    v125 += 4;
                    v124 += 4;
                  }
                  if ( v125 < v542 && *v124 == *v125 )
                  {
                    v125 += 2;
                    v124 += 2;
                  }
                  if ( v125 < v6 && *v124 == *v125 )
                    ++v125;
                  v123 = v125 - v138;
                  goto LABEL_175;
                }
              }
LABEL_247:
              v140 = dictLimit;
              LODWORD(dictLimit) = v529;
              v187 = v535;
              goto LABEL_351;
            }
            v81 = v55 - 1;
            v82 = v58 - v55;
            dictLimit = 3;
            v65 = 999999999;
            while ( 1 )
            {
              v83 = &v45[v64];
              if ( v83[dictLimit] != *(v17 + dictLimit) )
                goto LABEL_111;
              if ( v19 <= v17 )
              {
                v84 = v17;
              }
              else
              {
                v90 = *v83 ^ v62;
                if ( v90 )
                {
                  v89 = __clz(__rbit64(v90)) >> 3;
                  if ( v89 > dictLimit )
                    goto LABEL_110;
                  goto LABEL_111;
                }
                v83 = &v45[v64 + 8];
                v84 = (v17 + 8);
                while ( v84 < v19 )
                {
                  v86 = *v83;
                  v83 += 8;
                  v85 = v86;
                  v87 = *v84;
                  v84 += 4;
                  v88 = v87 ^ v85;
                  if ( v88 )
                  {
                    v89 = v84 + (__clz(__rbit64(v88)) >> 3) - v17 - 8;
                    if ( v89 > dictLimit )
                      goto LABEL_110;
                    goto LABEL_111;
                  }
                }
              }
              if ( v84 < v543 && *v83 == *v84 )
              {
                v84 += 2;
                v83 += 4;
              }
              if ( v84 < v542 && *v83 == *v84 )
              {
                ++v84;
                v83 += 2;
              }
              if ( v84 < v6 && *v83 == *v84 )
                v84 = (v84 + 1);
              v89 = v84 - v17;
              if ( v89 > dictLimit )
              {
LABEL_110:
                v65 = v48 + 2 - v64;
                dictLimit = v89;
                if ( (v17 + v89) == v6 )
                  goto LABEL_114;
              }
LABEL_111:
              if ( v64 > v82 )
              {
                if ( --v57 )
                {
                  v64 = chainTable[v64 & v81];
                  if ( v64 >= lowLimit )
                    continue;
                }
              }
              goto LABEL_114;
            }
          }
          if ( minMatch != 5 )
          {
            v539 = v30;
            v45 = v18->window.base;
            v104 = v18->cParams.chainLog;
            v105 = v18->window.dictLimit;
            v48 = v17 - v45;
            v106 = 1 << v18->cParams.windowLog;
            v107 = v18->nextToUpdate;
            chainTable = v18->chainTable;
            v52 = v18->dictMatchState;
            hashTable = v18->hashTable;
            v108 = v17 - v45 - v18->window.lowLimit > v106 && v18->loadedDictEnd == 0;
            v109 = 1 << v104;
            v110 = v48 - v106;
            v111 = 1 << v18->cParams.searchLog;
            if ( !v108 )
              v110 = v18->window.lowLimit;
            if ( v109 >= v48 )
              v112 = 1 << v104;
            else
              v112 = v17 - v45;
            v113 = 32 - v18->cParams.hashLog;
            if ( v107 < v48 )
            {
              v114 = ~(-1 << v104);
              do
              {
                v115 = (-1640531535 * *&v45[v107]) >> v113;
                chainTable[v107 & v114] = hashTable[v115];
                hashTable[v115] = v107++;
              }
              while ( v17 - v45 != v107 );
            }
            v18->nextToUpdate = v48;
            v116 = -1640531535 * *v17;
            v117 = hashTable[v116 >> v113];
            if ( v117 < v110 )
            {
              v65 = 999999999;
              dictLimit = 3;
LABEL_241:
              v91 = v52;
              v175 = v52->window.nextSrc - v52->window.base;
              v544 = v52->chainTable;
              v545 = v52->window.nextSrc;
              v176 = 1 << v52->cParams.chainLog;
              v546 = v52->window.base;
              if ( v176 >= v175 )
                v177 = 1 << v52->cParams.chainLog;
              else
                v177 = v52->window.nextSrc - v52->window.base;
              v521 = v52->hashTable;
              if ( !v111 )
                goto LABEL_247;
              v178 = v52->window.dictLimit;
              v179 = v52->hashTable[v116 >> -LOBYTE(v52->cParams.hashLog)];
              if ( v179 < v178 )
                goto LABEL_247;
              v180 = &v45[v105];
              v181 = &v45[v105];
              v182 = v176 - 1;
              v183 = v177 - v176;
              v184 = (v17 + 4);
              v185 = 2 - v105 + v48 + v175;
              v186 = v181 + 8;
              while ( 1 )
              {
                v219 = &v546[v179];
                if ( *v219 == *v17 )
                  break;
LABEL_346:
                if ( v179 > v183 )
                {
                  if ( --v111 )
                  {
                    v179 = v544[v179 & v182];
                    if ( v179 >= v178 )
                      continue;
                  }
                }
LABEL_349:
                v140 = dictLimit;
LABEL_350:
                LODWORD(dictLimit) = v529;
                v187 = v535;
                v91 = v52;
LABEL_351:
                v188 = v17 + 1;
                v164 = v539;
                goto LABEL_352;
              }
              v220 = v219 + 4;
              v221 = v17 + v545 - v219;
              if ( v221 >= v6 )
                v222 = v6;
              else
                v222 = v221;
              if ( v222 - 7 <= v184 )
              {
                v225 = v220;
                v226 = (v17 + 4);
LABEL_313:
                if ( v226 < v222 - 3 && *v225 == *v226 )
                {
                  v226 += 4;
                  v225 += 4;
                }
                if ( v226 < v222 - 1 && *v225 == *v226 )
                {
                  v226 += 2;
                  v225 += 2;
                }
                if ( v226 < v222 && *v225 == *v226 )
                  ++v226;
                v224 = v226 - v184;
              }
              else
              {
                v223 = *v184 ^ *v220;
                if ( v223 )
                {
                  v224 = __clz(__rbit64(v223)) >> 3;
                }
                else
                {
                  v226 = (v17 + 12);
                  v225 = &v546[v179 + 12];
                  do
                  {
                    if ( v226 >= v222 - 7 )
                      goto LABEL_313;
                    v228 = *v225;
                    v225 += 8;
                    v227 = v228;
                    v229 = *v226;
                    v226 += 8;
                    v230 = v229 ^ v227;
                  }
                  while ( !v230 );
                  v224 = &v226[(__clz(__rbit64(v230)) >> 3) - 8] - v184;
                }
              }
              if ( &v220[v224] != v545 )
              {
LABEL_343:
                v140 = v224 + 4;
                if ( v140 > dictLimit )
                {
                  v65 = v185 - v179;
                  if ( (v17 + v140) == v6 )
                    goto LABEL_350;
                  dictLimit = v140;
                }
                goto LABEL_346;
              }
              v231 = &v184[v224];
              if ( v19 <= &v184[v224] )
              {
                v217 = v180;
                v218 = &v184[v224];
              }
              else
              {
                v232 = *v231 ^ *v180;
                if ( v232 )
                {
                  v216 = __clz(__rbit64(v232)) >> 3;
LABEL_342:
                  v224 += v216;
                  goto LABEL_343;
                }
                v211 = 0;
                v212 = v17 + v224;
                while ( 1 )
                {
                  v213 = v212 + v211;
                  if ( v212 + v211 + 12 >= v19 )
                    break;
                  v214 = *&v186[v211];
                  v211 += 8;
                  v215 = *(v213 + 12) ^ v214;
                  if ( v215 )
                  {
                    v216 = (__clz(__rbit64(v215)) >> 3) + v211;
                    goto LABEL_342;
                  }
                }
                v217 = &v186[v211];
                v218 = (v17 + v224 + v211 + 12);
              }
              if ( v218 < v543 && *v217 == *v218 )
              {
                v218 += 4;
                v217 += 4;
              }
              if ( v218 < v542 && *v217 == *v218 )
              {
                v218 += 2;
                v217 += 2;
              }
              if ( v218 < v6 && *v217 == *v218 )
                ++v218;
              v216 = v218 - v231;
              goto LABEL_342;
            }
            v165 = v109 - 1;
            v166 = v112 - v109;
            dictLimit = 3;
            v65 = 999999999;
            while ( 1 )
            {
              v167 = &v45[v117];
              if ( v167[dictLimit] == *(v17 + dictLimit) )
              {
                if ( v19 <= v17 )
                {
                  v168 = v17;
LABEL_227:
                  if ( v168 < v543 && *v167 == *v168 )
                  {
                    ++v168;
                    v167 += 4;
                  }
                  if ( v168 < v542 && *v167 == *v168 )
                  {
                    v168 = (v168 + 2);
                    v167 += 2;
                  }
                  if ( v168 < v6 && *v167 == *v168 )
                    v168 = (v168 + 1);
                  v173 = v168 - v17;
                  if ( v173 > dictLimit )
                    goto LABEL_237;
                }
                else
                {
                  v174 = *v17 ^ *v167;
                  if ( v174 )
                  {
                    v173 = __clz(__rbit64(v174)) >> 3;
                    if ( v173 > dictLimit )
                      goto LABEL_237;
                  }
                  else
                  {
                    v167 = &v45[v117 + 8];
                    v168 = (v17 + 8);
                    do
                    {
                      if ( v168 >= v19 )
                        goto LABEL_227;
                      v170 = *v167;
                      v167 += 8;
                      v169 = v170;
                      v171 = *v168;
                      v168 += 2;
                      v172 = v171 ^ v169;
                    }
                    while ( !v172 );
                    v173 = v168 + (__clz(__rbit64(v172)) >> 3) - v17 - 8;
                    if ( v173 > dictLimit )
                    {
LABEL_237:
                      v65 = v48 + 2 - v117;
                      dictLimit = v173;
                      if ( (v17 + v173) == v6 )
                        goto LABEL_241;
                    }
                  }
                }
              }
              if ( v117 > v166 )
              {
                if ( --v111 )
                {
                  v117 = chainTable[v117 & v165];
                  if ( v117 >= v110 )
                    continue;
                }
              }
              goto LABEL_241;
            }
          }
          v45 = v18->window.base;
          v66 = v18->cParams.chainLog;
          v67 = v18->window.dictLimit;
          v48 = v17 - v45;
          v540 = v18->dictMatchState;
          v68 = 1 << v18->cParams.windowLog;
          v264 = v17 - v45 - v18->window.lowLimit > v68;
          v69 = v18->nextToUpdate;
          chainTable = v18->chainTable;
          hashTable = v18->hashTable;
          v70 = v17 - v45 - v68;
          v71 = v264 && v18->loadedDictEnd == 0;
          v72 = 1 << v66;
          v73 = 1 << v18->cParams.searchLog;
          if ( !v71 )
            v70 = v18->window.lowLimit;
          if ( v72 >= v48 )
            v74 = 1 << v66;
          else
            v74 = v17 - v45;
          v75 = 64 - v18->cParams.hashLog;
          if ( v69 < v48 )
          {
            v76 = ~(-1 << v66);
            do
            {
              v77 = (0xCF1BBCDCBB000000LL * *&v45[v69]) >> v75;
              chainTable[v69 & v76] = hashTable[v77];
              hashTable[v77] = v69++;
            }
            while ( v17 - v45 != v69 );
          }
          v18->nextToUpdate = v48;
          v78 = *v17;
          v79 = 0xCF1BBCDCBB000000LL * *v17;
          v80 = hashTable[v79 >> v75];
          if ( v80 >= v70 )
          {
            v141 = v72 - 1;
            v142 = v74 - v72;
            dictLimit = 3;
            v65 = 999999999;
            while ( 1 )
            {
              v143 = &v45[v80];
              if ( v143[dictLimit] != *(v17 + dictLimit) )
                goto LABEL_206;
              if ( v19 <= v17 )
              {
                v144 = v17;
              }
              else
              {
                v150 = *v143 ^ v78;
                if ( v150 )
                {
                  v149 = __clz(__rbit64(v150)) >> 3;
                  if ( v149 > dictLimit )
                    goto LABEL_205;
                  goto LABEL_206;
                }
                v143 = &v45[v80 + 8];
                v144 = (v17 + 8);
                while ( v144 < v19 )
                {
                  v146 = *v143;
                  v143 += 8;
                  v145 = v146;
                  v147 = *v144;
                  v144 += 4;
                  v148 = v147 ^ v145;
                  if ( v148 )
                  {
                    v149 = v144 + (__clz(__rbit64(v148)) >> 3) - v17 - 8;
                    if ( v149 > dictLimit )
                      goto LABEL_205;
                    goto LABEL_206;
                  }
                }
              }
              if ( v144 < v543 && *v143 == *v144 )
              {
                v144 += 2;
                v143 += 4;
              }
              if ( v144 < v542 && *v143 == *v144 )
              {
                ++v144;
                v143 += 2;
              }
              if ( v144 < v6 && *v143 == *v144 )
                v144 = (v144 + 1);
              v149 = v144 - v17;
              if ( v149 > dictLimit )
              {
LABEL_205:
                v65 = v48 + 2 - v80;
                dictLimit = v149;
                if ( (v17 + v149) == v6 )
                  goto LABEL_209;
              }
LABEL_206:
              if ( v80 > v142 )
              {
                if ( --v73 )
                {
                  v80 = chainTable[v80 & v141];
                  if ( v80 >= v70 )
                    continue;
                }
              }
              goto LABEL_209;
            }
          }
          v65 = 999999999;
          dictLimit = 3;
LABEL_209:
          v91 = v540;
          v151 = v540->window.base;
          v152 = &v540->window.nextSrc[-v151];
          v544 = v540->chainTable;
          v545 = v540->window.nextSrc;
          v153 = 1 << v540->cParams.chainLog;
          if ( v153 >= v152 )
            v154 = 1 << v540->cParams.chainLog;
          else
            v154 = &v540->window.nextSrc[-v151];
          v546 = v540->window.base;
          v521 = v540->hashTable;
          if ( !v73
            || (v155 = v540->window.dictLimit, v156 = v540->hashTable[v79 >> -LOBYTE(v540->cParams.hashLog)],
                                               v156 < v155) )
          {
            v140 = dictLimit;
            LODWORD(dictLimit) = v529;
            v187 = v535;
            v188 = v17 + 1;
            v164 = v30;
            goto LABEL_352;
          }
          v157 = &v45[v67];
          v158 = &v45[v67];
          v159 = v153 - 1;
          v160 = v154 - v153;
          v161 = (v17 + 4);
          v162 = 2 - v67 + v48 + v152;
          v163 = v157 + 8;
          v164 = v30;
          do
          {
            v197 = &v546[v156];
            if ( *v197 != v78 )
              goto LABEL_295;
            v198 = (v197 + 4);
            v199 = v17 + v545 - v197;
            if ( v199 >= v6 )
              v200 = v6;
            else
              v200 = v199;
            if ( v200 - 7 <= v161 )
            {
              v203 = v198;
              v204 = (v17 + 4);
            }
            else
            {
              v201 = *v161 ^ *v198;
              if ( v201 )
              {
                v202 = __clz(__rbit64(v201)) >> 3;
                goto LABEL_276;
              }
              v204 = (v17 + 12);
              v203 = &v546[v156 + 12];
              while ( v204 < (v200 - 7) )
              {
                v206 = *v203;
                v203 += 8;
                v205 = v206;
                v207 = *v204;
                v204 += 4;
                v208 = v207 ^ v205;
                if ( v208 )
                {
                  v202 = v204 + (__clz(__rbit64(v208)) >> 3) - 8 - v161;
                  goto LABEL_276;
                }
              }
            }
            if ( v204 < (v200 - 3) && *v203 == *v204 )
            {
              v204 += 2;
              v203 += 4;
            }
            if ( v204 < (v200 - 1) && *v203 == *v204 )
            {
              ++v204;
              v203 += 2;
            }
            if ( v204 < v200 && *v203 == *v204 )
              v204 = (v204 + 1);
            v202 = v204 - v161;
LABEL_276:
            if ( v198 + v202 != v545 )
              goto LABEL_292;
            v209 = &v161[v202];
            if ( v19 <= &v161[v202] )
            {
              v195 = v158;
              v196 = &v161[v202];
LABEL_281:
              if ( v196 < v543 && *v195 == *v196 )
              {
                v196 += 4;
                v195 += 4;
              }
              if ( v196 < v542 && *v195 == *v196 )
              {
                v196 += 2;
                v195 += 2;
              }
              if ( v196 < v6 && *v195 == *v196 )
                ++v196;
              v194 = v196 - v209;
              goto LABEL_291;
            }
            v210 = *v209 ^ *v158;
            if ( !v210 )
            {
              v189 = 0;
              v190 = v17 + v202;
              while ( 1 )
              {
                v191 = v190 + v189;
                if ( v190 + v189 + 12 >= v19 )
                  break;
                v192 = *&v163[v189];
                v189 += 8;
                v193 = *(v191 + 12) ^ v192;
                if ( v193 )
                {
                  v194 = (__clz(__rbit64(v193)) >> 3) + v189;
                  goto LABEL_291;
                }
              }
              v195 = &v163[v189];
              v196 = (v17 + v202 + v189 + 12);
              goto LABEL_281;
            }
            v194 = __clz(__rbit64(v210)) >> 3;
LABEL_291:
            v202 += v194;
LABEL_292:
            v140 = v202 + 4;
            if ( v140 > dictLimit )
            {
              v65 = v162 - v156;
              if ( (v17 + v140) == v6 )
                goto LABEL_299;
              dictLimit = v140;
            }
LABEL_295:
            if ( v156 <= v160 )
              break;
            if ( !--v73 )
              break;
            v156 = v544[v156 & v159];
          }
          while ( v156 >= v155 );
          v140 = dictLimit;
LABEL_299:
          LODWORD(dictLimit) = v529;
          v187 = v535;
          v188 = v17 + 1;
          v91 = v540;
LABEL_352:
          if ( v140 <= v164 )
          {
            v233 = 0;
          }
          else
          {
            v164 = v140;
            v188 = v17;
            v233 = v65;
          }
          v537 = v188;
          if ( v164 <= 3 )
          {
            v11 = v530;
            v18 = ms;
            v15 = v536;
            base = v533;
            nextSrc = v523;
            v13 = v517;
            v16 = v522;
            v17 += ((v17 - v12) >> 8) + 1;
            if ( v17 >= v187 )
              goto LABEL_824;
            continue;
          }
          break;
        }
        if ( v17 >= v187 )
        {
          LODWORD(v234) = v233;
          v235 = v164;
          if ( v233 )
            goto LABEL_724;
          goto LABEL_361;
        }
        v516 = v545 - v546;
        v518 = v45 + 8;
        v515 = v546 + 12;
        while ( 2 )
        {
          v241 = (v17 + 1);
          v242 = v17 + 1 - v533 - v536;
          if ( v242 >= dictLimit )
            v243 = &v533[v242];
          else
            v243 = &v530[(v242 - v532)];
          v541 = v91;
          if ( (dictLimit + ~v242) < 3 || *v243 != *v241 )
            goto LABEL_420;
          v244 = (v243 + 4);
          v245 = (v17 + 5);
          if ( v242 >= dictLimit )
            v246 = v6;
          else
            v246 = v523;
          v247 = &v245[v246 - v244];
          if ( v247 >= v6 )
            v247 = v6;
          if ( v247 - 7 <= v245 )
          {
            v250 = v243 + 4;
            v251 = (v17 + 5);
          }
          else
          {
            v248 = *v245 ^ *v244;
            if ( v248 )
            {
              v249 = __clz(__rbit64(v248)) >> 3;
              goto LABEL_387;
            }
            v255 = 0;
            while ( 1 )
            {
              v256 = v17 + v255;
              v251 = (v17 + v255 + 13);
              if ( v251 >= v247 - 7 )
                break;
              v257 = *&v243[v255 + 12];
              v255 += 8;
              v258 = *(v256 + 13) ^ v257;
              if ( v258 )
              {
                v249 = (__clz(__rbit64(v258)) >> 3) + v255;
                goto LABEL_387;
              }
            }
            v250 = &v243[v255 + 12];
          }
          if ( v251 < v247 - 3 && *v250 == *v251 )
          {
            v251 += 4;
            v250 += 4;
          }
          if ( v251 < v247 - 1 && *v250 == *v251 )
          {
            v251 += 2;
            v250 += 2;
          }
          if ( v251 < v247 && *v250 == *v251 )
            ++v251;
          v249 = v251 - v245;
LABEL_387:
          if ( &v244[v249] == v246 )
          {
            v252 = &v245[v249];
            if ( v19 <= v252 )
            {
              v239 = v517;
              v240 = v252;
LABEL_396:
              if ( v240 < v543 && *v239 == *v240 )
              {
                ++v240;
                v239 += 4;
              }
              if ( v240 < v542 && *v239 == *v240 )
              {
                v240 = (v240 + 2);
                v239 += 2;
              }
              if ( v240 < v6 && *v239 == *v240 )
                v240 = (v240 + 1);
            }
            else
            {
              v253 = *v252 ^ *v517;
              if ( v253 )
              {
                v254 = __clz(__rbit64(v253)) >> 3;
                goto LABEL_412;
              }
              v259 = v17 + v249;
              do
              {
                v260 = v259 + v253;
                if ( v259 + v253 + 13 >= v19 )
                {
                  v239 = v534 + v253;
                  v240 = (v17 + v249 + v253 + 13);
                  goto LABEL_396;
                }
                v261 = *(v534 + v253);
                v253 += 8LL;
                v262 = *(v260 + 13) ^ v261;
              }
              while ( !v262 );
              v240 = (v17 + v249 + (__clz(__rbit64(v262)) >> 3) + v253 + 5);
            }
            v254 = v240 - v252;
LABEL_412:
            v249 += v254;
          }
          v263 = v249 + 4;
          if ( v263 >= 4 )
          {
            v264 = 3 * v263 <= (3 * v164 + 1 - (__clz(v233 + 1) ^ 0x1F));
            v265 = v537;
            if ( v264 )
            {
              v235 = v164;
            }
            else
            {
              v233 = 0;
              v235 = v263;
            }
            if ( !v264 )
              v265 = v17 + 1;
            v537 = v265;
          }
          else
          {
LABEL_420:
            v235 = v164;
          }
          v538 = v233;
          v266 = ms->cParams.minMatch;
          if ( v266 - 6 < 2 )
          {
            v267 = ms->cParams.chainLog;
            v268 = ms->window.dictLimit;
            v269 = v241 - v45;
            v270 = 1 << ms->cParams.windowLog;
            v271 = v241 - v45 - ms->window.lowLimit > v270 && ms->loadedDictEnd == 0;
            v272 = 1 << v267;
            v273 = v269 - v270;
            if ( !v271 )
              v273 = ms->window.lowLimit;
            v274 = 1 << ms->cParams.searchLog;
            if ( v272 >= v269 )
              v275 = 1 << v267;
            else
              v275 = v241 - v45;
            v276 = 64 - ms->cParams.hashLog;
            if ( v48 < v269 )
            {
              v277 = -1 << v267;
              v278 = v48;
              do
              {
                v279 = (0xCF1BBCDCBF9B0000LL * *&v45[v278]) >> v276;
                chainTable[v278 & ~v277] = hashTable[v279];
                hashTable[v279] = v278++;
              }
              while ( v241 - v45 != v278 );
            }
            ms->nextToUpdate = v269;
            v280 = *v241;
            v281 = 0xCF1BBCDCBF9B0000LL * *v241;
            v282 = hashTable[v281 >> v276];
            if ( v282 < v273 )
            {
              v233 = 999999999;
              dictLimit = 3;
LABEL_475:
              v91 = v541;
              v310 = v541->window.nextSrc;
              v309 = v541->window.base;
              v311 = 1 << v541->cParams.chainLog;
              v312 = &v541->window.nextSrc[-v309];
              if ( v311 >= v312 )
                v313 = 1 << v541->cParams.chainLog;
              else
                v313 = &v541->window.nextSrc[-v309];
              if ( !v274
                || (v314 = v541->window.dictLimit,
                    v315 = v541->hashTable[v281 >> -LOBYTE(v541->cParams.hashLog)],
                    v315 < v314) )
              {
                v48 = v241 - v45;
LABEL_611:
                v164 = dictLimit;
                LODWORD(dictLimit) = v529;
                goto LABEL_720;
              }
              v316 = v311 - 1;
              v317 = v313 - v311;
              v318 = 2 - v268 + v269 + v312;
              v319 = &v45[v268];
              v320 = (v17 + 5);
              v321 = &v45[v268 + 8];
              v524 = v309 + 12;
              v519 = v241 - v45;
              while ( 1 )
              {
                v346 = v315;
                v347 = &v309[v315];
                if ( *v347 != v280 )
                  goto LABEL_542;
                v348 = v347 + 4;
                v349 = &v320[v310 - (v347 + 4)];
                v350 = v349 >= v6 ? v6 : v349;
                if ( v350 - 7 <= v320 )
                {
                  v337 = v348;
                  v353 = (v17 + 5);
LABEL_509:
                  if ( v353 < v350 - 3 && *v337 == *v353 )
                  {
                    v353 += 4;
                    v337 += 4;
                  }
                  if ( v353 < v350 - 1 && *v337 == *v353 )
                  {
                    v353 += 2;
                    v337 += 2;
                  }
                  if ( v353 < v350 && *v337 == *v353 )
                    ++v353;
                  v352 = v353 - v320;
                }
                else
                {
                  v351 = *v320 ^ *v348;
                  if ( v351 )
                  {
                    v352 = __clz(__rbit64(v351)) >> 3;
                  }
                  else
                  {
                    v280 = v45;
                    v356 = v321;
                    v357 = v233;
                    v358 = chainTable;
                    v359 = v318;
                    v360 = v19;
                    v361 = v235;
                    v362 = v12;
                    v363 = v6;
                    v364 = v319;
                    do
                    {
                      v365 = v17 + v351;
                      v353 = (v17 + v351 + 13);
                      if ( v353 >= v350 - 7 )
                      {
                        v319 = v364;
                        v6 = v363;
                        v12 = v362;
                        v235 = v361;
                        v19 = v360;
                        v318 = v359;
                        chainTable = v358;
                        v233 = v357;
                        v321 = v356;
                        v45 = v280;
                        LODWORD(v280) = *v241;
                        v337 = &v524[v346 + v351];
                        goto LABEL_509;
                      }
                      v366 = *&v524[v346 + v351];
                      v351 += 8LL;
                      v367 = *(v365 + 13) ^ v366;
                    }
                    while ( !v367 );
                    v319 = v364;
                    v6 = v363;
                    v12 = v362;
                    v235 = v361;
                    v19 = v360;
                    v318 = v359;
                    chainTable = v358;
                    v233 = v357;
                    v321 = v356;
                    v45 = v280;
                    LODWORD(v280) = *v241;
                    v352 = (__clz(__rbit64(v367)) >> 3) + v351;
                  }
                }
                if ( &v348[v352] == v310 )
                  break;
LABEL_539:
                v164 = v352 + 4;
                if ( v164 > dictLimit )
                {
                  v233 = (v318 - v346);
                  if ( &v241[v164] == v6 )
                  {
                    v48 = v519;
                    goto LABEL_718;
                  }
                  dictLimit = v164;
                }
LABEL_542:
                if ( v346 > v317 )
                {
                  if ( --v274 )
                  {
                    v315 = v541->chainTable[v346 & v316];
                    if ( v315 >= v314 )
                      continue;
                  }
                }
                v48 = v519;
                v164 = dictLimit;
                goto LABEL_718;
              }
              v354 = &v320[v352];
              if ( v19 <= &v320[v352] )
              {
                v344 = v319;
                v345 = &v320[v352];
              }
              else
              {
                v355 = *v354 ^ *v319;
                if ( v355 )
                {
                  LODWORD(v280) = *v241;
                  v343 = __clz(__rbit64(v355)) >> 3;
LABEL_538:
                  v352 += v343;
                  goto LABEL_539;
                }
                v338 = 0;
                v339 = v17 + v352;
                while ( 1 )
                {
                  v340 = v339 + v338;
                  if ( v339 + v338 + 13 >= v19 )
                    break;
                  v341 = *(v321 + v338);
                  v338 += 8;
                  v342 = *(v340 + 13) ^ v341;
                  if ( v342 )
                  {
                    LODWORD(v280) = *v241;
                    v343 = (__clz(__rbit64(v342)) >> 3) + v338;
                    goto LABEL_538;
                  }
                }
                LODWORD(v280) = *v241;
                v344 = (v321 + v338);
                v345 = (v17 + v352 + v338 + 13);
              }
              if ( v345 < v543 && *v344 == *v345 )
              {
                v345 += 4;
                v344 += 4;
              }
              if ( v345 < v542 && *v344 == *v345 )
              {
                v345 += 2;
                v344 += 2;
              }
              if ( v345 < v6 && *v344 == *v345 )
                ++v345;
              v343 = v345 - v354;
              goto LABEL_538;
            }
            v299 = v272 - 1;
            v300 = v275 - v272;
            v301 = v45 + 8;
            dictLimit = 3;
            v233 = 999999999;
            while ( 1 )
            {
              v308 = &v45[v282];
              if ( v308[dictLimit] == v241[dictLimit] )
              {
                if ( v19 <= v241 )
                {
                  v303 = (v17 + 1);
LABEL_461:
                  if ( v303 < v543 && *v308 == *v303 )
                  {
                    ++v303;
                    v308 += 4;
                  }
                  if ( v303 < v542 && *v308 == *v303 )
                  {
                    v303 = (v303 + 2);
                    v308 += 2;
                  }
                  if ( v303 < v6 && *v308 == *v303 )
                    v303 = (v303 + 1);
                  v307 = v303 - v241;
                  if ( v303 - v241 > dictLimit )
                  {
LABEL_471:
                    v233 = v269 + 2 - v282;
                    dictLimit = v307;
                    if ( &v241[v307] == v6 )
                      goto LABEL_475;
                  }
                }
                else
                {
                  v305 = *v308 ^ v280;
                  if ( v305 )
                  {
                    v307 = __clz(__rbit64(v305)) >> 3;
                    if ( v307 > dictLimit )
                      goto LABEL_471;
                  }
                  else
                  {
                    do
                    {
                      v302 = v17 + v305;
                      v303 = (v17 + v305 + 9);
                      if ( v303 >= v19 )
                      {
                        v308 = &v301[v282 + v305];
                        goto LABEL_461;
                      }
                      v304 = *&v301[v282 + v305];
                      v305 += 8LL;
                      v306 = *(v302 + 9) ^ v304;
                    }
                    while ( !v306 );
                    v307 = (__clz(__rbit64(v306)) >> 3) + v305;
                    if ( v307 > dictLimit )
                      goto LABEL_471;
                  }
                }
              }
              if ( v282 > v300 )
              {
                if ( --v274 )
                {
                  v282 = chainTable[v282 & v299];
                  if ( v282 >= v273 )
                    continue;
                }
              }
              goto LABEL_475;
            }
          }
          if ( v266 != 5 )
          {
            v322 = ms->cParams.chainLog;
            v323 = ms->window.dictLimit;
            v324 = v241 - v45;
            v325 = 1 << ms->cParams.windowLog;
            v326 = v241 - v45 - ms->window.lowLimit > v325 && ms->loadedDictEnd == 0;
            v327 = 1 << v322;
            v328 = v324 - v325;
            if ( !v326 )
              v328 = ms->window.lowLimit;
            v329 = 1 << ms->cParams.searchLog;
            if ( v327 >= v324 )
              v330 = 1 << v322;
            else
              v330 = v241 - v45;
            v331 = 32 - ms->cParams.hashLog;
            if ( v48 < v324 )
            {
              v332 = -1 << v322;
              v333 = v48;
              do
              {
                v334 = (-1640531535 * *&v45[v333]) >> v331;
                chainTable[v333 & ~v332] = hashTable[v334];
                hashTable[v334] = v333++;
              }
              while ( v241 - v45 != v333 );
            }
            ms->nextToUpdate = v324;
            v335 = -1640531535 * *v241;
            v336 = hashTable[v335 >> v331];
            if ( v336 >= v328 )
            {
              v390 = v327 - 1;
              v391 = v330 - v327;
              dictLimit = 3;
              v233 = 999999999;
              while ( 1 )
              {
                v398 = &v45[v336];
                if ( v398[dictLimit] != v241[dictLimit] )
                  goto LABEL_601;
                if ( v19 <= v241 )
                  break;
                v395 = *v241 ^ *v398;
                if ( v395 )
                {
                  v397 = __clz(__rbit64(v395)) >> 3;
                  if ( v397 <= dictLimit )
                    goto LABEL_601;
                  goto LABEL_600;
                }
                do
                {
                  v392 = v17 + v395;
                  v393 = (v17 + v395 + 9);
                  if ( v393 >= v19 )
                  {
                    v398 = &v518[v336 + v395];
LABEL_590:
                    if ( v393 < v543 && *v398 == *v393 )
                    {
                      ++v393;
                      v398 += 4;
                    }
                    if ( v393 < v542 && *v398 == *v393 )
                    {
                      v393 = (v393 + 2);
                      v398 += 2;
                    }
                    if ( v393 < v6 && *v398 == *v393 )
                      v393 = (v393 + 1);
                    v397 = v393 - v241;
                    if ( v393 - v241 > dictLimit )
                      goto LABEL_600;
                    goto LABEL_601;
                  }
                  v394 = *&v518[v336 + v395];
                  v395 += 8LL;
                  v396 = *(v392 + 9) ^ v394;
                }
                while ( !v396 );
                v397 = (__clz(__rbit64(v396)) >> 3) + v395;
                if ( v397 <= dictLimit )
                  goto LABEL_601;
LABEL_600:
                v233 = v324 + 2 - v336;
                dictLimit = v397;
                if ( &v241[v397] == v6 )
                  goto LABEL_604;
LABEL_601:
                if ( v336 > v391 )
                {
                  if ( --v329 )
                  {
                    v336 = chainTable[v336 & v390];
                    if ( v336 >= v328 )
                      continue;
                  }
                }
                goto LABEL_604;
              }
              v393 = (v17 + 1);
              goto LABEL_590;
            }
            v233 = 999999999;
            dictLimit = 3;
LABEL_604:
            v91 = v541;
            v399 = 1 << v541->cParams.chainLog;
            if ( v399 >= v516 )
              v400 = 1 << v541->cParams.chainLog;
            else
              v400 = v545 - v546;
            if ( !v329
              || (v401 = v541->window.dictLimit, v402 = v521[v335 >> -LOBYTE(v541->cParams.hashLog)], v402 < v401) )
            {
              v164 = dictLimit;
              LODWORD(dictLimit) = v529;
              v48 = v241 - v45;
              goto LABEL_720;
            }
            v403 = 2 - v323 + v324 + v516;
            v404 = &v45[v323];
            v405 = v399 - 1;
            v406 = v400 - v399;
            v407 = (v17 + 5);
            v408 = &v518[v323];
            while ( 2 )
            {
              v441 = v402;
              v442 = &v546[v402];
              if ( *v442 == *v241 )
              {
                v443 = v442 + 4;
                v444 = &v407[v545 - (v442 + 4)];
                if ( v444 >= v6 )
                  v445 = v6;
                else
                  v445 = v444;
                if ( v445 - 7 <= v407 )
                {
                  v432 = v443;
                  v448 = (v17 + 5);
                }
                else
                {
                  v446 = *v407 ^ *v443;
                  if ( v446 )
                  {
                    v447 = __clz(__rbit64(v446)) >> 3;
                    goto LABEL_688;
                  }
                  v450 = 0;
                  while ( 1 )
                  {
                    v451 = v17 + v450;
                    v448 = (v17 + v450 + 13);
                    if ( v448 >= v445 - 7 )
                      break;
                    v452 = *&v515[v441 + v450];
                    v450 += 8;
                    v453 = *(v451 + 13) ^ v452;
                    if ( v453 )
                    {
                      v447 = (__clz(__rbit64(v453)) >> 3) + v450;
                      goto LABEL_688;
                    }
                  }
                  v432 = &v515[v441 + v450];
                }
                if ( v448 < v445 - 3 && *v432 == *v448 )
                {
                  v448 += 4;
                  v432 += 4;
                }
                if ( v448 < v445 - 1 && *v432 == *v448 )
                {
                  v448 += 2;
                  v432 += 2;
                }
                if ( v448 < v445 && *v432 == *v448 )
                  ++v448;
                v447 = v448 - v407;
LABEL_688:
                if ( &v443[v447] == v545 )
                {
                  v449 = &v407[v447];
                  if ( v19 <= &v407[v447] )
                  {
                    v439 = v404;
                    v440 = &v407[v447];
                  }
                  else
                  {
                    v436 = *v449 ^ *v404;
                    if ( v436 )
                    {
                      v438 = __clz(__rbit64(v436)) >> 3;
                      goto LABEL_707;
                    }
                    v433 = v17 + v447;
                    while ( 1 )
                    {
                      v434 = v433 + v436;
                      if ( v433 + v436 + 13 >= v19 )
                        break;
                      v435 = *&v408[v436];
                      v436 += 8LL;
                      v437 = *(v434 + 13) ^ v435;
                      if ( v437 )
                      {
                        v438 = (__clz(__rbit64(v437)) >> 3) + v436;
                        goto LABEL_707;
                      }
                    }
                    v439 = &v408[v436];
                    v440 = (v17 + v447 + v436 + 13);
                  }
                  if ( v440 < v543 && *v439 == *v440 )
                  {
                    v440 += 4;
                    v439 += 4;
                  }
                  if ( v440 < v542 && *v439 == *v440 )
                  {
                    v440 += 2;
                    v439 += 2;
                  }
                  if ( v440 < v6 && *v439 == *v440 )
                    ++v440;
                  v438 = v440 - v449;
LABEL_707:
                  v447 += v438;
                }
                v164 = v447 + 4;
                if ( v164 > dictLimit )
                {
                  v233 = (v403 - v441);
                  if ( &v241[v164] == v6 )
                    goto LABEL_715;
                  dictLimit = v164;
                }
              }
              if ( v441 <= v406 || (--v329, !v329) || (v402 = v544[v441 & v405], v402 < v401) )
              {
                v164 = dictLimit;
LABEL_715:
                LODWORD(dictLimit) = v529;
                v48 = v241 - v45;
                goto LABEL_719;
              }
              continue;
            }
          }
          v283 = ms->cParams.chainLog;
          v284 = ms->window.dictLimit;
          v285 = v241 - v45;
          v286 = 1 << ms->cParams.windowLog;
          v287 = v241 - v45 - ms->window.lowLimit > v286 && ms->loadedDictEnd == 0;
          v288 = 1 << v283;
          v289 = v285 - v286;
          if ( !v287 )
            v289 = ms->window.lowLimit;
          v290 = 1 << ms->cParams.searchLog;
          if ( v288 >= v285 )
            v291 = 1 << v283;
          else
            v291 = v241 - v45;
          v292 = 64 - ms->cParams.hashLog;
          if ( v48 < v285 )
          {
            v293 = -1 << v283;
            v294 = v48;
            do
            {
              v295 = (0xCF1BBCDCBB000000LL * *&v45[v294]) >> v292;
              chainTable[v294 & ~v293] = hashTable[v295];
              hashTable[v295] = v294++;
            }
            while ( v241 - v45 != v294 );
          }
          ms->nextToUpdate = v285;
          v296 = *v241;
          v297 = 0xCF1BBCDCBB000000LL * *v241;
          v298 = hashTable[v297 >> v292];
          if ( v298 >= v289 )
          {
            v368 = v288 - 1;
            v369 = v291 - v288;
            v370 = v45 + 8;
            dictLimit = 3;
            v233 = 999999999;
            while ( 1 )
            {
              v377 = &v45[v298];
              if ( v377[dictLimit] == v241[dictLimit] )
              {
                if ( v19 <= v241 )
                {
                  v372 = (v17 + 1);
LABEL_558:
                  if ( v372 < v543 && *v377 == *v372 )
                  {
                    ++v372;
                    v377 += 4;
                  }
                  if ( v372 < v542 && *v377 == *v372 )
                  {
                    v372 = (v372 + 2);
                    v377 += 2;
                  }
                  if ( v372 < v6 && *v377 == *v372 )
                    v372 = (v372 + 1);
                  v376 = v372 - v241;
                  if ( v372 - v241 > dictLimit )
                  {
LABEL_568:
                    v233 = v285 + 2 - v298;
                    dictLimit = v376;
                    if ( &v241[v376] == v6 )
                      goto LABEL_572;
                  }
                }
                else
                {
                  v374 = *v377 ^ v296;
                  if ( v374 )
                  {
                    v376 = __clz(__rbit64(v374)) >> 3;
                    if ( v376 > dictLimit )
                      goto LABEL_568;
                  }
                  else
                  {
                    do
                    {
                      v371 = v17 + v374;
                      v372 = (v17 + v374 + 9);
                      if ( v372 >= v19 )
                      {
                        v377 = &v370[v298 + v374];
                        goto LABEL_558;
                      }
                      v373 = *&v370[v298 + v374];
                      v374 += 8LL;
                      v375 = *(v371 + 9) ^ v373;
                    }
                    while ( !v375 );
                    v376 = (__clz(__rbit64(v375)) >> 3) + v374;
                    if ( v376 > dictLimit )
                      goto LABEL_568;
                  }
                }
              }
              if ( v298 > v369 )
              {
                if ( --v290 )
                {
                  v298 = chainTable[v298 & v368];
                  if ( v298 >= v289 )
                    continue;
                }
              }
              goto LABEL_572;
            }
          }
          v233 = 999999999;
          dictLimit = 3;
LABEL_572:
          v91 = v541;
          v379 = v541->window.nextSrc;
          v378 = v541->window.base;
          v380 = 1 << v541->cParams.chainLog;
          v381 = &v541->window.nextSrc[-v378];
          if ( v380 >= v381 )
            v382 = 1 << v541->cParams.chainLog;
          else
            v382 = &v541->window.nextSrc[-v378];
          if ( !v290
            || (v383 = v541->window.dictLimit,
                v384 = v541->hashTable[v297 >> -LOBYTE(v541->cParams.hashLog)],
                v384 < v383) )
          {
            v48 = v241 - v45;
            goto LABEL_611;
          }
          v526 = &v45[v284];
          v525 = v378 + 12;
          v385 = 2 - v284 + v285 + v381;
          v386 = v380 - 1;
          v387 = v382 - v380;
          v388 = (v17 + 5);
          v389 = &v45[v284 + 8];
          v520 = v385;
          while ( 1 )
          {
            v418 = v384;
            v419 = &v378[v384];
            if ( *v419 != v296 )
              goto LABEL_660;
            v420 = v419 + 4;
            v421 = &v388[v379 - (v419 + 4)];
            if ( v421 >= v6 )
              v422 = v6;
            else
              v422 = v421;
            if ( v422 - 7 <= v388 )
            {
              v409 = v420;
              v425 = (v17 + 5);
LABEL_627:
              if ( v425 < v422 - 3 && *v409 == *v425 )
              {
                v425 += 4;
                v409 += 4;
              }
              if ( v425 < v422 - 1 && *v409 == *v425 )
              {
                v425 += 2;
                v409 += 2;
              }
              if ( v425 < v422 && *v409 == *v425 )
                ++v425;
              v424 = v425 - v388;
            }
            else
            {
              v423 = *v388 ^ *v420;
              if ( v423 )
              {
                v424 = __clz(__rbit64(v423)) >> 3;
              }
              else
              {
                v428 = 0;
                do
                {
                  v429 = v17 + v428;
                  v425 = (v17 + v428 + 13);
                  if ( v425 >= v422 - 7 )
                  {
                    v385 = v520;
                    v409 = &v525[v384 + v428];
                    goto LABEL_627;
                  }
                  v430 = *&v525[v384 + v428];
                  v428 += 8;
                  v431 = *(v429 + 13) ^ v430;
                }
                while ( !v431 );
                v385 = v520;
                v424 = (__clz(__rbit64(v431)) >> 3) + v428;
              }
            }
            if ( &v420[v424] == v379 )
            {
              v426 = &v388[v424];
              if ( v19 <= &v388[v424] )
              {
                v416 = v526;
                v417 = &v388[v424];
              }
              else
              {
                v427 = *v426 ^ *v526;
                if ( v427 )
                {
                  v415 = __clz(__rbit64(v427)) >> 3;
LABEL_656:
                  v424 += v415;
                  goto LABEL_657;
                }
                v410 = 0;
                v411 = v17 + v424;
                while ( 1 )
                {
                  v412 = v411 + v410;
                  if ( v411 + v410 + 13 >= v19 )
                    break;
                  v413 = *(v389 + v410);
                  v410 += 8;
                  v414 = *(v412 + 13) ^ v413;
                  if ( v414 )
                  {
                    v385 = v520;
                    v415 = (__clz(__rbit64(v414)) >> 3) + v410;
                    goto LABEL_656;
                  }
                }
                v385 = v520;
                v416 = (v389 + v410);
                v417 = (v17 + v424 + v410 + 13);
              }
              if ( v417 < v543 && *v416 == *v417 )
              {
                v417 += 4;
                v416 += 4;
              }
              if ( v417 < v542 && *v416 == *v417 )
              {
                v417 += 2;
                v416 += 2;
              }
              if ( v417 < v6 && *v416 == *v417 )
                ++v417;
              v415 = v417 - v426;
              goto LABEL_656;
            }
LABEL_657:
            v164 = v424 + 4;
            if ( v164 <= dictLimit )
              goto LABEL_660;
            v233 = v385 - v418;
            if ( &v241[v164] == v6 )
              break;
            dictLimit = v164;
LABEL_660:
            if ( v418 > v387 )
            {
              if ( --v290 )
              {
                v384 = v541->chainTable[v418 & v386];
                if ( v384 >= v383 )
                  continue;
              }
            }
            v48 = v241 - v45;
            v164 = dictLimit;
            goto LABEL_718;
          }
          v48 = v241 - v45;
LABEL_718:
          LODWORD(dictLimit) = v529;
LABEL_719:
          v91 = v541;
LABEL_720:
          v234 = v538;
          if ( v164 >= 4 && (4 * v164 - (__clz(v233 + 1) ^ 0x1F)) > (4 * v235 + 4 - (__clz(v538 + 1) ^ 0x1F)) )
          {
            ++v17;
            v234 = v233;
            v235 = v164;
            v537 = v241;
            if ( v241 < v535 )
              continue;
          }
          break;
        }
        if ( !v234 )
        {
LABEL_361:
          v11 = v530;
          v18 = ms;
          v15 = v536;
          base = v533;
          nextSrc = v523;
          v13 = v517;
          v236 = seqStore;
          v237 = v528;
          v16 = v522;
          v238 = v537;
          goto LABEL_739;
        }
LABEL_724:
        base = v533;
        v238 = v537;
        v237 = v528;
        v13 = v517;
        v18 = ms;
        if ( dictLimit <= v537 + 2 - (v234 + v533) )
          v454 = v533;
        else
          v454 = v527;
        v455 = v513;
        v236 = seqStore;
        v16 = v536;
        nextSrc = v523;
        if ( dictLimit <= v537 + 2 - (v234 + v533) )
          v455 = v517;
        if ( v537 <= v12 || (v456 = (v537 + 2 - (v234 + v533)), &v454[v456] <= v455) )
        {
          v11 = v530;
        }
        else
        {
          v11 = v530;
          v457 = &v454[v456 - 1];
          v458 = v537 - 1;
          while ( *v458 == *v457 )
          {
            ++v235;
            v459 = (v458 - 1);
            if ( v457 > v455 )
            {
              v264 = v458 > v12;
              --v457;
              --v458;
              if ( v264 )
                continue;
            }
            v238 = v459 + 1;
            goto LABEL_738;
          }
          v238 = (v458 + 1);
        }
LABEL_738:
        v15 = v234 - 2;
LABEL_739:
        lit = v236->lit;
        v461 = v238 - v12;
        v462 = v235 - 3;
        if ( v238 <= v237 )
        {
          *lit = *v12;
          v467 = v236->lit;
          if ( v461 > 0x10 )
          {
            v468 = v467 + 16;
            v469 = &v467[v461];
            v470 = (v12 + 16);
            do
            {
              v471 = *v470++;
              *v468++ = v471;
            }
            while ( v468 < v469 );
            goto LABEL_759;
          }
          v236->lit = &v467[v461];
        }
        else
        {
          if ( v237 >= v12 )
          {
            v463 = &lit[v237 - v12];
            do
            {
              v464 = *v12;
              v12 += 16;
              *lit = v464;
              lit += 16;
            }
            while ( lit < v463 );
            v12 = v237;
            lit = v463;
          }
          if ( v12 < v238 )
          {
            v465 = v238 - v12;
            if ( (v238 - v12) < 0x20 )
            {
              v466 = lit;
              goto LABEL_758;
            }
            if ( lit < v238 && v12 < &v238[lit - v12] )
            {
              v466 = lit;
              goto LABEL_758;
            }
            v472 = (v12 + 16);
            v466 = &lit[v465 & 0xFFFFFFFFFFFFFFE0LL];
            v12 += v465 & 0xFFFFFFFFFFFFFFE0LL;
            v473 = lit + 16;
            v474 = v465 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v475 = *(v472 - 1);
              v476 = *v472;
              v472 += 2;
              v474 -= 32LL;
              *(v473 - 1) = v475;
              *v473 = v476;
              v473 += 2;
            }
            while ( v474 );
            if ( (v465 & 0xFFFFFFFFFFFFFFE0LL) != v465 )
            {
              do
              {
LABEL_758:
                v477 = *v12++;
                *v466++ = v477;
              }
              while ( v12 < v238 );
            }
          }
LABEL_759:
          v236->lit += v461;
          if ( v461 >= 0x10000 )
          {
            v478 = (v236->sequences - v236->sequencesStart) >> 3;
            v236->longLengthID = 1;
            v236->longLengthPos = v478;
          }
        }
        sequences = v236->sequences;
        sequences->litLength = v461;
        sequences->offset = v234 + 1;
        if ( v462 >= 0x10000 )
        {
          v480 = (sequences - v236->sequencesStart) >> 3;
          v236->longLengthID = 2;
          v236->longLengthPos = v480;
        }
        v12 = &v238[v235];
        v481 = sequences + 1;
        sequences->matchLength = v462;
        v236->sequences = sequences + 1;
        if ( &v238[v235] > v535 )
        {
          v17 = &v238[v235];
          if ( v12 >= v535 )
            goto LABEL_824;
          continue;
        }
        break;
      }
      v482 = v15;
      v483 = v16;
LABEL_768:
      v486 = v12 - base - v483;
      v15 = v483;
      if ( v486 >= dictLimit )
        v487 = base;
      else
        v487 = v527;
      v483 = v482;
      if ( (dictLimit + ~v486) < 3 || *&v487[v486] != *v12 )
      {
        v16 = v15;
        v15 = v482;
        v17 = v12;
        if ( v12 < v535 )
          continue;
        goto LABEL_824;
      }
      break;
    }
    if ( v486 >= dictLimit )
      v488 = v6;
    else
      v488 = nextSrc;
    v489 = &v487[v486 + 4];
    v490 = (v12 + 4);
    v491 = &v12[v488 - &v487[v486]];
    if ( v491 >= v6 )
      v491 = v6;
    if ( v491 - 7 <= v490 )
    {
      v492 = v528;
      v495 = &v487[v486 + 4];
      v496 = (v12 + 4);
    }
    else
    {
      v492 = v528;
      v493 = *v490 ^ *v489;
      if ( v493 )
      {
        v494 = __clz(__rbit64(v493)) >> 3;
        goto LABEL_797;
      }
      v495 = &v487[v486 + 12];
      v496 = (v12 + 12);
      while ( v496 < (v491 - 7) )
      {
        v498 = *v495;
        v495 += 8;
        v497 = v498;
        v499 = *v496;
        v496 += 4;
        v500 = v499 ^ v497;
        if ( v500 )
        {
          v496 = (v496 + (__clz(__rbit64(v500)) >> 3) - 8);
          goto LABEL_796;
        }
      }
    }
    if ( v496 < (v491 - 3) && *v495 == *v496 )
    {
      v496 += 2;
      v495 += 4;
    }
    if ( v496 < (v491 - 1) && *v495 == *v496 )
    {
      ++v496;
      v495 += 2;
    }
    if ( v496 < v491 && *v495 == *v496 )
      v496 = (v496 + 1);
LABEL_796:
    v494 = v496 - v490;
LABEL_797:
    if ( &v489[v494] == v488 )
    {
      v501 = &v490[v494];
      if ( v19 <= v501 )
      {
        v484 = v13;
        v485 = v501;
LABEL_802:
        if ( v485 < v543 && *v484 == *v485 )
        {
          v485 += 4;
          v484 += 4;
        }
        if ( v485 < v542 && *v484 == *v485 )
        {
          v485 += 2;
          v484 += 2;
        }
        if ( v485 < v6 && *v484 == *v485 )
          ++v485;
      }
      else
      {
        v502 = *v501 ^ *v13;
        if ( v502 )
        {
          v503 = __clz(__rbit64(v502)) >> 3;
          goto LABEL_817;
        }
        v504 = &v12[v494];
        do
        {
          v505 = &v504[v502];
          if ( &v504[v502 + 12] >= v19 )
          {
            v484 = v534 + v502;
            v485 = &v12[v494 + 12 + v502];
            goto LABEL_802;
          }
          v506 = *(v534 + v502);
          v502 += 8LL;
          v507 = *(v505 + 12) ^ v506;
        }
        while ( !v507 );
        v485 = &v12[v494 + 4 + (__clz(__rbit64(v507)) >> 3) + v502];
      }
      v503 = v485 - v501;
LABEL_817:
      v494 += v503;
    }
    v508 = v494 + 1;
    if ( v12 <= v492 )
    {
      *v236->lit = *v12;
      v481 = v236->sequences;
    }
    v509 = v494 + 4;
    v481->litLength = 0;
    v481->offset = 1;
    if ( v508 >= 0x10000 )
    {
      v510 = (v481 - v236->sequencesStart) >> 3;
      v236->longLengthID = 2;
      v236->longLengthPos = v510;
    }
    v12 += v509;
    v481->matchLength = v508;
    ++v481;
    v482 = v15;
    v16 = v483;
    v17 = v12;
    v236->sequences = v481;
    if ( v12 <= v535 )
      goto LABEL_768;
    if ( v12 < v535 )
      continue;
    break;
  }
LABEL_824:
  rep = v512;
LABEL_825:
  *rep = v15;
  rep[1] = v16;
  return v6 - v12;
}
