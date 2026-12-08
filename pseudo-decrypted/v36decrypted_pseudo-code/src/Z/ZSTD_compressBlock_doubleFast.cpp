//
// Group: ZSTD_compressBlock_doubleFast
// Total functions: 1
//

//----- (0000000000B149AC) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_doubleFast(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  unsigned int minMatch; // w8
  const BYTE *v6; // x12
  U32 v7; // w15
  unsigned __int16 *v8; // x8
  int v9; // w4
  unsigned int v10; // w9
  _BOOL4 v11; // w5
  _BOOL4 v12; // w16
  unsigned int v13; // w4
  __int64 v14; // x26
  char *v15; // x28
  U32 *v16; // x10
  U32 *v17; // x11
  U32 v18; // w6
  U32 *v19; // x7
  _BOOL4 v20; // w5
  U32 v21; // w9
  U32 v22; // w9
  unsigned __int64 v23; // x14
  U32 v24; // w15
  U32 v25; // w4
  U32 v26; // w21
  unsigned int v27; // w9
  unsigned int v28; // w15
  unsigned __int64 v29; // x0
  unsigned __int64 v30; // x7
  char *v31; // x19
  char *v32; // x20
  char v33; // w24
  char v34; // w25
  char *v35; // x29
  unsigned __int16 *v36; // x23
  const BYTE *v37; // x30
  __int64 v38; // x9
  __int64 v39; // t1
  __int64 v40; // t1
  unsigned __int64 v41; // x9
  unsigned __int64 v42; // x9
  __int64 v43; // x9
  int v44; // w27
  unsigned __int64 v45; // x17
  unsigned __int64 v46; // x16
  __int64 v47; // x15
  __int64 v48; // x23
  char *v49; // x15
  unsigned __int8 *v50; // x23
  unsigned __int64 v51; // x16
  unsigned __int64 v52; // x15
  const BYTE *v53; // x22
  char *v54; // x4
  const BYTE *v55; // x29
  unsigned __int64 v56; // x9
  unsigned __int64 v57; // x9
  const BYTE *v58; // x15
  __int64 v59; // x9
  unsigned __int64 v60; // x16
  __int64 v61; // x4
  const BYTE *v62; // x22
  char *v63; // x15
  unsigned __int64 v64; // x9
  unsigned __int16 *v71; // x22
  __int64 v72; // x16
  __int64 v73; // t1
  unsigned __int64 v74; // x16
  char *v75; // x4
  const BYTE *v76; // x29
  unsigned __int64 v77; // x9
  unsigned __int64 v78; // x9
  unsigned __int16 *v79; // x23
  unsigned __int64 v80; // x30
  U32 v81; // w22
  unsigned __int8 *v82; // x16
  const BYTE *v83; // x9
  unsigned __int8 *v84; // x15
  bool v85; // cc
  BYTE *v86; // x9
  unsigned __int64 v87; // x22
  unsigned __int64 v88; // x23
  char *v89; // x2
  BYTE *v90; // x15
  BYTE *v91; // x15
  BYTE *v92; // x9
  BYTE *v93; // x15
  __int128 *v94; // x16
  __int128 v95; // t1
  __int128 *v96; // x16
  __int128 v97; // t1
  char *v98; // x9
  unsigned __int64 v99; // x9
  char *v100; // x16
  BYTE *v101; // x3
  char *v102; // x9
  BYTE v103; // t1
  unsigned __int64 v104; // x9
  seqDef *v105; // x3
  unsigned __int64 v106; // x9
  _DWORD *v107; // x22
  const BYTE *v108; // x9
  __int128 *v109; // x26
  _OWORD *v110; // x15
  unsigned __int64 v111; // x16
  __int128 v112; // q0
  __int128 v113; // q1
  __int64 v114; // x9
  __int64 v115; // t1
  __int64 v116; // t1
  unsigned __int64 v117; // x9
  __int64 v118; // x9
  __int64 v119; // t1
  __int64 v120; // t1
  unsigned __int64 v121; // x9
  const BYTE *v122; // x9
  BYTE *v123; // x4
  unsigned __int64 v124; // x15
  BYTE *v125; // x9
  __int128 v126; // t1
  signed __int64 v127; // x9
  BYTE *v128; // x28
  BYTE *v129; // x16
  BYTE *v130; // x9
  BYTE *v131; // x16
  __int128 *v132; // x17
  __int128 v133; // t1
  __int128 *v134; // x2
  _OWORD *v135; // x4
  unsigned __int64 v136; // x17
  __int128 v137; // q0
  __int128 v138; // q1
  BYTE v139; // t1
  unsigned __int64 v140; // x9
  unsigned __int64 v141; // x9
  seqDef *v142; // x22
  __int64 v143; // x15
  U32 v144; // w2
  U32 v145; // w23
  char *v146; // x15
  char *v147; // x27
  unsigned __int64 v148; // x16
  unsigned __int64 v149; // x9
  char *v150; // x4
  __int64 v151; // x16
  __int64 v152; // t1
  unsigned __int64 v153; // x16
  unsigned __int64 v154; // x15
  unsigned __int64 v155; // x15
  unsigned __int64 v156; // x9
  unsigned __int64 v157; // x16
  const BYTE *base; // x12
  U32 dictLimit; // w15
  int v160; // w4
  unsigned int v161; // w9
  _BOOL4 v162; // w5
  _BOOL4 v163; // w16
  unsigned int v164; // w4
  __int64 v165; // x26
  char *v166; // x28
  U32 *hashTable; // x10
  U32 *chainTable; // x11
  U32 v169; // w6
  _BOOL4 v170; // w5
  U32 v171; // w9
  U32 v172; // w9
  unsigned __int64 v173; // x14
  unsigned int chainLog; // w9
  unsigned int hashLog; // w15
  unsigned __int64 v176; // x0
  unsigned __int64 v177; // x7
  char *v178; // x19
  char *v179; // x20
  char v180; // w24
  char v181; // w25
  const BYTE *v182; // x12
  U32 v183; // w15
  int v184; // w4
  unsigned int v185; // w9
  _BOOL4 v186; // w5
  _BOOL4 v187; // w16
  unsigned int v188; // w4
  __int64 v189; // x26
  char *v190; // x28
  U32 *v191; // x10
  U32 *v192; // x11
  U32 v193; // w6
  _BOOL4 v194; // w5
  U32 v195; // w9
  U32 v196; // w9
  unsigned __int64 v197; // x14
  unsigned int v198; // w9
  unsigned int v199; // w15
  unsigned __int64 v200; // x0
  unsigned __int64 v201; // x7
  char *v202; // x19
  char *v203; // x20
  char v204; // w24
  char v205; // w25
  const BYTE *v206; // x12
  U32 v207; // w15
  int v208; // w4
  unsigned int v209; // w9
  _BOOL4 v210; // w5
  _BOOL4 v211; // w16
  unsigned int v212; // w4
  __int64 v213; // x26
  char *v214; // x28
  U32 *v215; // x10
  U32 *v216; // x11
  U32 v217; // w6
  _BOOL4 v218; // w5
  U32 v219; // w9
  U32 v220; // w9
  unsigned __int64 v221; // x14
  unsigned int v222; // w9
  unsigned int v223; // w15
  unsigned __int64 v224; // x0
  unsigned __int64 v225; // x2
  char *v226; // x19
  char *v227; // x20
  char v228; // w23
  char v229; // w25
  char *v230; // x29
  _DWORD *v231; // x24
  const BYTE *v232; // x30
  __int64 v233; // x9
  __int64 v234; // t1
  __int64 v235; // t1
  unsigned __int64 v236; // x9
  unsigned __int64 v237; // x9
  __int64 v238; // x9
  int v239; // w27
  unsigned __int64 v240; // x17
  __int64 v241; // x16
  __int64 v242; // x15
  __int64 v243; // x24
  char *v244; // x15
  unsigned __int8 *v245; // x24
  unsigned __int64 v246; // x16
  unsigned __int64 v247; // x15
  const BYTE *v248; // x22
  char *v249; // x4
  const BYTE *v250; // x29
  unsigned __int64 v251; // x9
  unsigned __int64 v252; // x9
  const BYTE *v253; // x15
  __int64 v254; // x9
  unsigned __int64 v255; // x16
  __int64 v256; // x4
  const BYTE *v257; // x22
  char *v258; // x15
  unsigned __int64 v259; // x9
  unsigned __int16 *v262; // x22
  __int64 v263; // x16
  __int64 v264; // t1
  unsigned __int64 v265; // x16
  char *v266; // x4
  const BYTE *v267; // x29
  unsigned __int64 v268; // x9
  unsigned __int64 v269; // x9
  _DWORD *v270; // x24
  unsigned __int64 v271; // x30
  U32 v272; // w22
  unsigned __int8 *v273; // x16
  const BYTE *v274; // x9
  unsigned __int8 *v275; // x15
  BYTE *v276; // x9
  unsigned __int64 v277; // x22
  unsigned __int64 v278; // x24
  char *v279; // x7
  BYTE *v280; // x15
  BYTE *v281; // x15
  BYTE *v282; // x9
  BYTE *v283; // x15
  __int128 *v284; // x16
  __int128 v285; // t1
  __int128 *v286; // x16
  __int128 v287; // t1
  char *v288; // x9
  unsigned __int64 v289; // x9
  char *v290; // x16
  BYTE *v291; // x3
  char *v292; // x9
  BYTE v293; // t1
  unsigned __int64 v294; // x9
  seqDef *v295; // x3
  unsigned __int64 v296; // x9
  _DWORD *v297; // x22
  const BYTE *v298; // x9
  __int128 *v299; // x26
  _OWORD *v300; // x15
  unsigned __int64 v301; // x16
  __int128 v302; // q0
  __int128 v303; // q1
  __int64 v304; // x9
  __int64 v305; // t1
  __int64 v306; // t1
  unsigned __int64 v307; // x9
  __int64 v308; // x9
  __int64 v309; // t1
  __int64 v310; // t1
  unsigned __int64 v311; // x9
  const BYTE *v312; // x9
  BYTE *v313; // x4
  unsigned __int64 v314; // x15
  BYTE *v315; // x9
  __int128 v316; // t1
  signed __int64 v317; // x9
  BYTE *v318; // x28
  BYTE *v319; // x16
  BYTE *v320; // x9
  BYTE *v321; // x16
  __int128 *v322; // x17
  __int128 v323; // t1
  __int128 *v324; // x7
  _OWORD *v325; // x4
  unsigned __int64 v326; // x17
  __int128 v327; // q0
  __int128 v328; // q1
  BYTE v329; // t1
  unsigned __int64 v330; // x9
  unsigned __int64 v331; // x9
  seqDef *v332; // x22
  __int64 v333; // x9
  U32 v334; // w7
  U32 v335; // w24
  char *v336; // x4
  char *v337; // x28
  unsigned __int64 v338; // x16
  unsigned __int64 v339; // x9
  char *v340; // x27
  __int64 v341; // x16
  __int64 v342; // t1
  unsigned __int64 v343; // x16
  __int64 v344; // x17
  unsigned __int64 v345; // x15
  unsigned __int64 v346; // x9
  unsigned __int64 v347; // x16
  char *v348; // x29
  _DWORD *v349; // x23
  const BYTE *v350; // x30
  __int64 v351; // x9
  __int64 v352; // t1
  __int64 v353; // t1
  unsigned __int64 v354; // x9
  unsigned __int64 v355; // x9
  __int64 v356; // x9
  int v357; // w27
  unsigned __int64 v358; // x17
  unsigned __int64 v359; // x16
  __int64 v360; // x15
  __int64 v361; // x23
  char *v362; // x15
  unsigned __int8 *v363; // x23
  unsigned __int64 v364; // x16
  unsigned __int64 v365; // x15
  const BYTE *v366; // x22
  char *v367; // x4
  const BYTE *v368; // x29
  unsigned __int64 v369; // x9
  unsigned __int64 v370; // x9
  const BYTE *v371; // x15
  __int64 v372; // x9
  unsigned __int64 v373; // x16
  __int64 v374; // x4
  const BYTE *v375; // x22
  char *v376; // x15
  unsigned __int64 v377; // x9
  unsigned __int16 *v380; // x22
  __int64 v381; // x16
  __int64 v382; // t1
  unsigned __int64 v383; // x16
  char *v384; // x4
  const BYTE *v385; // x29
  unsigned __int64 v386; // x9
  unsigned __int64 v387; // x9
  _DWORD *v388; // x23
  unsigned __int64 v389; // x30
  U32 v390; // w22
  unsigned __int8 *v391; // x16
  const BYTE *v392; // x9
  unsigned __int8 *v393; // x15
  BYTE *v394; // x9
  unsigned __int64 v395; // x22
  unsigned __int64 v396; // x23
  char *v397; // x2
  BYTE *v398; // x15
  BYTE *v399; // x15
  BYTE *v400; // x9
  BYTE *v401; // x15
  __int128 *v402; // x16
  __int128 v403; // t1
  __int128 *v404; // x16
  __int128 v405; // t1
  char *v406; // x9
  unsigned __int64 v407; // x9
  char *v408; // x16
  BYTE *v409; // x3
  char *v410; // x9
  BYTE v411; // t1
  unsigned __int64 v412; // x9
  seqDef *sequences; // x3
  unsigned __int64 v414; // x9
  _DWORD *v415; // x22
  const BYTE *v416; // x9
  __int128 *v417; // x26
  _OWORD *v418; // x15
  unsigned __int64 v419; // x16
  __int128 v420; // q0
  __int128 v421; // q1
  __int64 v422; // x9
  __int64 v423; // t1
  __int64 v424; // t1
  unsigned __int64 v425; // x9
  __int64 v426; // x9
  __int64 v427; // t1
  __int64 v428; // t1
  unsigned __int64 v429; // x9
  const BYTE *v430; // x9
  BYTE *lit; // x4
  unsigned __int64 v432; // x15
  BYTE *v433; // x9
  __int128 v434; // t1
  signed __int64 v435; // x9
  BYTE *v436; // x28
  BYTE *v437; // x16
  BYTE *v438; // x9
  BYTE *v439; // x16
  __int128 *v440; // x17
  __int128 v441; // t1
  __int128 *v442; // x2
  _OWORD *v443; // x4
  unsigned __int64 v444; // x17
  __int128 v445; // q0
  __int128 v446; // q1
  BYTE v447; // t1
  unsigned __int64 v448; // x9
  unsigned __int64 v449; // x9
  seqDef *v450; // x22
  __int64 v451; // x15
  U32 v452; // w2
  U32 v453; // w23
  char *v454; // x15
  char *v455; // x27
  unsigned __int64 v456; // x16
  unsigned __int64 v457; // x9
  char *v458; // x4
  __int64 v459; // x16
  __int64 v460; // t1
  unsigned __int64 v461; // x16
  unsigned __int64 v462; // x15
  unsigned __int64 v463; // x15
  unsigned __int64 v464; // x9
  unsigned __int64 v465; // x16
  char *v466; // x29
  _DWORD *v467; // x23
  const BYTE *v468; // x30
  __int64 v469; // x9
  __int64 v470; // t1
  __int64 v471; // t1
  unsigned __int64 v472; // x9
  unsigned __int64 v473; // x9
  __int64 v474; // x9
  int v475; // w27
  unsigned __int64 v476; // x17
  unsigned __int64 v477; // x16
  __int64 v478; // x15
  __int64 v479; // x23
  char *v480; // x15
  unsigned __int8 *v481; // x23
  unsigned __int64 v482; // x16
  unsigned __int64 v483; // x15
  const BYTE *v484; // x22
  char *v485; // x4
  const BYTE *v486; // x29
  unsigned __int64 v487; // x9
  unsigned __int64 v488; // x9
  const BYTE *v489; // x15
  __int64 v490; // x9
  unsigned __int64 v491; // x16
  __int64 v492; // x4
  const BYTE *v493; // x22
  char *v494; // x15
  unsigned __int64 v495; // x9
  unsigned __int16 *v498; // x22
  __int64 v499; // x16
  __int64 v500; // t1
  unsigned __int64 v501; // x16
  char *v502; // x4
  const BYTE *v503; // x29
  unsigned __int64 v504; // x9
  unsigned __int64 v505; // x9
  _DWORD *v506; // x23
  unsigned __int64 v507; // x30
  U32 v508; // w22
  unsigned __int8 *v509; // x16
  const BYTE *v510; // x9
  unsigned __int8 *v511; // x15
  BYTE *v512; // x9
  unsigned __int64 v513; // x22
  unsigned __int64 v514; // x23
  char *v515; // x2
  BYTE *v516; // x15
  BYTE *v517; // x15
  BYTE *v518; // x9
  BYTE *v519; // x15
  __int128 *v520; // x16
  __int128 v521; // t1
  __int128 *v522; // x16
  __int128 v523; // t1
  char *v524; // x9
  unsigned __int64 v525; // x9
  char *v526; // x16
  BYTE *v527; // x3
  char *v528; // x9
  BYTE v529; // t1
  unsigned __int64 v530; // x9
  seqDef *v531; // x3
  unsigned __int64 v532; // x9
  _DWORD *v533; // x22
  const BYTE *v534; // x9
  __int128 *v535; // x26
  _OWORD *v536; // x15
  unsigned __int64 v537; // x16
  __int128 v538; // q0
  __int128 v539; // q1
  __int64 v540; // x9
  __int64 v541; // t1
  __int64 v542; // t1
  unsigned __int64 v543; // x9
  __int64 v544; // x9
  __int64 v545; // t1
  __int64 v546; // t1
  unsigned __int64 v547; // x9
  const BYTE *v548; // x9
  BYTE *v549; // x4
  unsigned __int64 v550; // x15
  BYTE *v551; // x9
  __int128 v552; // t1
  signed __int64 v553; // x9
  BYTE *v554; // x28
  BYTE *v555; // x16
  BYTE *v556; // x9
  BYTE *v557; // x16
  __int128 *v558; // x17
  __int128 v559; // t1
  __int128 *v560; // x2
  _OWORD *v561; // x4
  unsigned __int64 v562; // x17
  __int128 v563; // q0
  __int128 v564; // q1
  BYTE v565; // t1
  unsigned __int64 v566; // x9
  unsigned __int64 v567; // x9
  seqDef *v568; // x22
  __int64 v569; // x15
  U32 v570; // w2
  U32 v571; // w23
  char *v572; // x15
  char *v573; // x27
  unsigned __int64 v574; // x16
  unsigned __int64 v575; // x9
  char *v576; // x4
  __int64 v577; // x16
  __int64 v578; // t1
  unsigned __int64 v579; // x16
  unsigned __int64 v580; // x15
  unsigned __int64 v581; // x15
  unsigned __int64 v582; // x9
  unsigned __int64 v583; // x16
  U32 v584; // w9
  U32 v585; // w9
  const BYTE *v587; // [xsp+8h] [xbp-98h]
  const BYTE *v588; // [xsp+8h] [xbp-98h]
  const BYTE *v589; // [xsp+8h] [xbp-98h]
  const BYTE *v590; // [xsp+8h] [xbp-98h]
  __int64 v591; // [xsp+10h] [xbp-90h]
  __int64 v592; // [xsp+10h] [xbp-90h]
  __int64 v593; // [xsp+10h] [xbp-90h]
  __int64 v594; // [xsp+10h] [xbp-90h]
  U32 v595; // [xsp+1Ch] [xbp-84h]
  const BYTE *v596; // [xsp+20h] [xbp-80h]
  const BYTE *v597; // [xsp+20h] [xbp-80h]
  const BYTE *v598; // [xsp+20h] [xbp-80h]
  const BYTE *v599; // [xsp+20h] [xbp-80h]
  const BYTE *v600; // [xsp+28h] [xbp-78h]
  const BYTE *v601; // [xsp+28h] [xbp-78h]
  const BYTE *v602; // [xsp+28h] [xbp-78h]
  const BYTE *v603; // [xsp+28h] [xbp-78h]
  U32 *v604; // [xsp+30h] [xbp-70h]
  U32 *v605; // [xsp+38h] [xbp-68h]

  minMatch = ms->cParams.minMatch;
  if ( minMatch == 5 )
  {
    base = ms->window.base;
    dictLimit = ms->window.dictLimit;
    v8 = (src + srcSize);
    v160 = src + srcSize - base;
    v161 = 1 << ms->cParams.windowLog;
    v162 = v160 - dictLimit > v161;
    v163 = ms->loadedDictEnd == 0;
    v164 = v160 - v161;
    if ( v163 && v162 )
      v165 = v164;
    else
      v165 = dictLimit;
    if ( src == base + v165 )
      v166 = src + 1;
    else
      v166 = src;
    hashTable = ms->hashTable;
    chainTable = ms->chainTable;
    v19 = rep + 1;
    v169 = rep[1];
    v170 = v166 - base - dictLimit > v161;
    v171 = v166 - base - v161;
    if ( !v163 || !v170 )
      v171 = ms->window.dictLimit;
    v172 = v166 - base - v171;
    v173 = (v8 - 4);
    if ( v169 <= v172 )
      v24 = 0;
    else
      v24 = rep[1];
    if ( v169 <= v172 )
      v25 = rep[1];
    else
      v25 = 0;
    if ( *rep <= v172 )
    {
      v26 = *rep;
    }
    else
    {
      v24 = *rep;
      v26 = 0;
    }
    if ( v166 >= v173 )
      goto LABEL_868;
    v601 = &base[v165];
    v604 = rep + 1;
    v595 = v24;
    v605 = rep;
    chainLog = ms->cParams.chainLog;
    hashLog = ms->cParams.hashLog;
    v176 = v8 - 7;
    v177 = (v8 - 16);
    v178 = v8 - 3;
    v179 = v8 - 1;
    v597 = base - 1;
    v180 = 64 - hashLog;
    v181 = 64 - chainLog;
    v588 = base + 16;
    while ( 1 )
    {
      v356 = *v166;
      v357 = v166 - base;
      v358 = (0xCF1BBCDCB7A56463LL * *v166) >> v180;
      v359 = (0xCF1BBCDCBB000000LL * *v166) >> v181;
      v360 = hashTable[v358];
      v361 = chainTable[v359];
      chainTable[v359] = v166 - base;
      hashTable[v358] = v166 - base;
      v348 = v166 + 1;
      if ( v26 )
      {
        if ( *&v348[-v26] == *(v166 + 1) )
          break;
      }
      if ( v360 > v165 )
      {
        v366 = &base[v360];
        if ( *&base[v360] == v356 )
        {
          v367 = v166 + 8;
          v368 = v366 + 8;
          if ( v176 <= (v166 + 8) )
          {
            v388 = v166 + 8;
LABEL_511:
            if ( v388 < v178 && *v368 == *v388 )
            {
              ++v388;
              v368 += 4;
            }
            if ( v388 < v179 && *v368 == *v388 )
            {
              v388 = (v388 + 2);
              v368 += 2;
            }
            if ( v388 < v8 && *v368 == *v388 )
              v388 = (v388 + 1);
            v370 = v388 - v367;
          }
          else
          {
            v369 = *v367 ^ *v368;
            if ( v369 )
            {
              v370 = __clz(__rbit64(v369)) >> 3;
            }
            else
            {
              v388 = v166 + 16;
              v368 = &v588[v360];
              do
              {
                if ( v388 >= v176 )
                  goto LABEL_511;
                v423 = *v368;
                v368 += 8;
                v422 = v423;
                v424 = *v388;
                v388 += 2;
                v425 = v424 ^ v422;
              }
              while ( !v425 );
              v370 = v388 + (__clz(__rbit64(v425)) >> 3) - 8 - v367;
            }
          }
          v389 = v370 + 8;
          v390 = v166 - v366;
          if ( v166 > src )
          {
            v391 = (v166 - 1);
            v392 = &v597[v360];
            while ( *v391 == *v392 )
            {
              ++v389;
              v393 = v391 - 1;
              if ( v391 > src )
              {
                v85 = v392-- > v601;
                --v391;
                if ( v85 )
                  continue;
              }
              goto LABEL_613;
            }
LABEL_583:
            v348 = (v391 + 1);
            goto LABEL_614;
          }
LABEL_584:
          v348 = v166;
          goto LABEL_614;
        }
      }
      if ( v361 > v165 )
      {
        v371 = &base[v361];
        if ( *&base[v361] == *v166 )
        {
          v372 = *v348;
          v373 = (0xCF1BBCDCB7A56463LL * *v348) >> v180;
          v374 = hashTable[v373];
          hashTable[v373] = v357 + 1;
          if ( v374 > v165 )
          {
            v375 = &base[v374];
            if ( *&base[v374] == v372 )
            {
              v376 = v166 + 9;
              v350 = v375 + 8;
              if ( v176 <= (v166 + 9) )
              {
                v349 = v166 + 9;
LABEL_598:
                if ( v349 < v178 && *v350 == *v349 )
                {
                  ++v349;
                  v350 += 4;
                }
                if ( v349 < v179 && *v350 == *v349 )
                {
                  v349 = (v349 + 2);
                  v350 += 2;
                }
                if ( v349 < v8 && *v350 == *v349 )
                  v349 = (v349 + 1);
                v355 = v349 - v376;
              }
              else
              {
                v377 = *v376 ^ *v350;
                if ( v377 )
                {
                  v355 = __clz(__rbit64(v377)) >> 3;
                }
                else
                {
                  v349 = v166 + 17;
                  v350 = &v588[v374];
                  do
                  {
                    if ( v349 >= v176 )
                      goto LABEL_598;
                    v352 = *v350;
                    v350 += 8;
                    v351 = v352;
                    v353 = *v349;
                    v349 += 2;
                    v354 = v353 ^ v351;
                  }
                  while ( !v354 );
                  v355 = v349 + (__clz(__rbit64(v354)) >> 3) - 8 - v376;
                }
              }
              v389 = v355 + 8;
              v390 = v348 - v375;
              if ( v348 > src )
              {
                v430 = &v597[v374];
                while ( *v166 == *v430 )
                {
                  ++v389;
                  v393 = (v166 - 1);
                  if ( v166 > src )
                  {
                    v85 = v430-- > v601;
                    --v166;
                    if ( v85 )
                      continue;
                  }
                  goto LABEL_613;
                }
                v348 = v166 + 1;
              }
              goto LABEL_614;
            }
          }
          v384 = v166 + 4;
          v385 = v371 + 4;
          if ( v176 <= (v166 + 4) )
          {
            v415 = v166 + 4;
LABEL_568:
            if ( v415 < v178 && *v385 == *v415 )
            {
              ++v415;
              v385 += 4;
            }
            if ( v415 < v179 && *v385 == *v415 )
            {
              v415 = (v415 + 2);
              v385 += 2;
            }
            if ( v415 < v8 && *v385 == *v415 )
              v415 = (v415 + 1);
            v387 = v415 - v384;
          }
          else
          {
            v386 = *v384 ^ *v385;
            if ( v386 )
            {
              v387 = __clz(__rbit64(v386)) >> 3;
            }
            else
            {
              v415 = v166 + 12;
              v385 = &base[v361 + 12];
              do
              {
                if ( v415 >= v176 )
                  goto LABEL_568;
                v427 = *v385;
                v385 += 8;
                v426 = v427;
                v428 = *v415;
                v415 += 2;
                v429 = v428 ^ v426;
              }
              while ( !v429 );
              v387 = v415 + (__clz(__rbit64(v429)) >> 3) - 8 - v384;
            }
          }
          v389 = v387 + 4;
          v390 = v166 - v371;
          if ( v166 <= src )
            goto LABEL_584;
          v393 = (v166 - 1);
          v416 = &v597[v361];
          while ( *v393 == *v416 )
          {
            ++v389;
            v391 = v393 - 1;
            if ( v393 > src )
            {
              v85 = v416-- > v601;
              --v393;
              if ( v85 )
                continue;
            }
            goto LABEL_583;
          }
LABEL_613:
          v348 = (v393 + 1);
LABEL_614:
          lit = seqStore->lit;
          v432 = v348 - src;
          v396 = v389 - 3;
          if ( v348 <= v177 )
          {
            *lit = *src;
            v437 = seqStore->lit;
            if ( v432 > 0x10 )
            {
              v438 = v437 + 16;
              v439 = &v437[v432];
              v440 = (src + 16);
              do
              {
                v441 = *v440++;
                *v438 = v441;
                v438 += 16;
              }
              while ( v438 < v439 );
              goto LABEL_634;
            }
            seqStore->lit = &v437[v432];
          }
          else
          {
            if ( v177 >= src )
            {
              v433 = &lit[v177 - src];
              do
              {
                v434 = *src;
                src = src + 16;
                *lit = v434;
                lit += 16;
              }
              while ( lit < v433 );
              src = v8 - 16;
              lit = v433;
            }
            if ( src < v348 )
            {
              v435 = v348 - src;
              if ( (v348 - src) < 0x20 )
              {
                v436 = lit;
                goto LABEL_633;
              }
              if ( lit < v348 && src < &v348[lit - src] )
              {
                v436 = lit;
                goto LABEL_633;
              }
              v442 = (src + 16);
              v436 = &lit[v435 & 0xFFFFFFFFFFFFFFE0LL];
              src = src + (v435 & 0xFFFFFFFFFFFFFFE0LL);
              v443 = lit + 16;
              v444 = v435 & 0xFFFFFFFFFFFFFFE0LL;
              do
              {
                v445 = *(v442 - 1);
                v446 = *v442;
                v442 += 2;
                v444 -= 32LL;
                *(v443 - 1) = v445;
                *v443 = v446;
                v443 += 2;
              }
              while ( v444 );
              if ( (v435 & 0xFFFFFFFFFFFFFFE0LL) != v435 )
              {
                do
                {
LABEL_633:
                  v447 = *src;
                  src = src + 1;
                  *v436++ = v447;
                }
                while ( src < v348 );
              }
            }
LABEL_634:
            seqStore->lit += v432;
            if ( v432 >= 0x10000 )
            {
              v448 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 1;
              seqStore->longLengthPos = v448;
            }
          }
          sequences = seqStore->sequences;
          sequences->litLength = v432;
          sequences->offset = v390 + 3;
          if ( v396 >= 0x10000 )
          {
            v449 = (sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 2;
            seqStore->longLengthPos = v449;
          }
          v25 = v26;
          v26 = v390;
LABEL_639:
          sequences->matchLength = v396;
          v450 = sequences + 1;
          src = &v348[v389];
          seqStore->sequences = v450;
          if ( &v348[v389] > v173 )
          {
            v166 = &v348[v389];
            goto LABEL_670;
          }
          v451 = *&base[v357 + 2];
          hashTable[(0xCF1BBCDCB7A56463LL * v451) >> v180] = v357 + 2;
          hashTable[(0xCF1BBCDCB7A56463LL * *(src - 2)) >> v180] = src - 2 - base;
          chainTable[(0xCF1BBCDCBB000000LL * v451) >> v181] = v357 + 2;
          v452 = v26;
          v453 = v25;
          chainTable[(0xCF1BBCDCBB000000LL * *(src - 1)) >> v181] = src - 1 - base;
          while ( 2 )
          {
            v26 = v453;
            v453 = v452;
            if ( !v26 || *src != *(src - v26) )
            {
              v25 = v26;
              v26 = v452;
              v166 = src;
              goto LABEL_670;
            }
            v454 = src + 4;
            v455 = src - v26 + 4;
            if ( v176 <= src + 4 )
            {
              v458 = src + 4;
              if ( v454 >= v178 )
                goto LABEL_656;
            }
            else
            {
              v456 = *v454 ^ *v455;
              if ( v456 )
              {
                v457 = __clz(__rbit64(v456)) >> 3;
                goto LABEL_663;
              }
              v458 = src + 12;
              while ( v458 < v176 )
              {
                v459 = *&v458[-v26];
                v460 = *v458;
                v458 += 8;
                v461 = v460 ^ v459;
                if ( v461 )
                {
                  v457 = &v458[(__clz(__rbit64(v461)) >> 3) - 8] - v454;
                  goto LABEL_663;
                }
              }
              v455 = &v458[-v26];
              if ( v458 >= v178 )
              {
LABEL_656:
                if ( v458 < v179 )
                  goto LABEL_657;
                goto LABEL_659;
              }
            }
            if ( *v455 != *v458 )
              goto LABEL_656;
            v458 += 4;
            v455 += 4;
            if ( v458 < v179 )
            {
LABEL_657:
              if ( *v455 == *v458 )
              {
                v458 += 2;
                v455 += 2;
              }
            }
LABEL_659:
            if ( v458 < v8 && *v455 == *v458 )
              ++v458;
            v457 = v458 - v454;
LABEL_663:
            v462 = (0xCF1BBCDCB7A56463LL * *src) >> v180;
            chainTable[(0xCF1BBCDCBB000000LL * *src) >> v181] = src - base;
            hashTable[v462] = src - base;
            v463 = v457 + 1;
            if ( src <= v177 )
            {
              *seqStore->lit = *src;
              v450 = seqStore->sequences;
            }
            v464 = v457 + 4;
            v450->litLength = 0;
            v450->offset = 1;
            if ( v463 >= 0x10000 )
            {
              v465 = (v450 - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v465;
            }
            src = src + v464;
            v450->matchLength = v463;
            ++v450;
            v452 = v26;
            v25 = v453;
            v166 = src;
            seqStore->sequences = v450;
            if ( src > v173 )
              goto LABEL_670;
            continue;
          }
        }
      }
      _X9 = &v166[(v166 - src) >> 8];
      v166 = (_X9 + 1);
      _X9 += 257;
      __asm { PRFM            #0, [X9] }
LABEL_670:
      if ( v166 >= v173 )
        goto LABEL_867;
    }
    v362 = v166 + 5;
    v363 = &v166[-v26 + 5];
    if ( v176 <= (v166 + 5) )
    {
      v380 = (v166 + 5);
      if ( v362 >= v178 )
        goto LABEL_528;
    }
    else
    {
      v364 = *v362 ^ *v363;
      if ( v364 )
      {
        v365 = __clz(__rbit64(v364)) >> 3;
        goto LABEL_535;
      }
      v380 = (v166 + 13);
      while ( v380 < v176 )
      {
        v381 = *(v380 - v26);
        v382 = *v380;
        v380 += 4;
        v383 = v382 ^ v381;
        if ( v383 )
        {
          v365 = v380 + (__clz(__rbit64(v383)) >> 3) - 8 - v362;
          goto LABEL_535;
        }
      }
      v363 = v380 - v26;
      if ( v380 >= v178 )
        goto LABEL_528;
    }
    if ( *v363 == *v380 )
    {
      v380 += 2;
      v363 += 4;
      if ( v380 < v179 )
        goto LABEL_529;
      goto LABEL_531;
    }
LABEL_528:
    if ( v380 < v179 )
    {
LABEL_529:
      if ( *v363 == *v380 )
      {
        ++v380;
        v363 += 2;
      }
    }
LABEL_531:
    if ( v380 < v8 && *v363 == *v380 )
      v380 = (v380 + 1);
    v365 = v380 - v362;
LABEL_535:
    v394 = seqStore->lit;
    v389 = v365 + 4;
    v395 = v348 - src;
    v396 = v365 + 1;
    if ( v348 <= v177 )
    {
      *v394 = *src;
      v399 = seqStore->lit;
      if ( v395 <= 0x10 )
      {
        seqStore->lit = &v399[v395];
LABEL_565:
        sequences = seqStore->sequences;
        sequences->litLength = v395;
        sequences->offset = 1;
        if ( v396 >= 0x10000 )
        {
          v414 = (sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 2;
          seqStore->longLengthPos = v414;
        }
        goto LABEL_639;
      }
      v400 = v399 + 16;
      v401 = &v399[v395];
      v402 = (src + 16);
      do
      {
        v403 = *v402++;
        *v400 = v403;
        v400 += 16;
      }
      while ( v400 < v401 );
    }
    else
    {
      if ( v177 >= src )
      {
        v398 = &v394[v177 - src];
        v404 = src;
        do
        {
          v405 = *v404++;
          *v394 = v405;
          v394 += 16;
        }
        while ( v394 < v398 );
        v397 = (v8 - 16);
        if ( v177 >= v348 )
          goto LABEL_562;
      }
      else
      {
        v397 = src;
        v398 = seqStore->lit;
        if ( src >= v348 )
          goto LABEL_562;
      }
      if ( v166 <= src )
        v406 = src;
      else
        v406 = v166;
      if ( v406 <= v177 )
        v406 = (v8 - 16);
      v407 = v406 - v397 + 1;
      if ( v407 < 0x20 )
        goto LABEL_559;
      if ( v166 <= src )
        v408 = src;
      else
        v408 = v166;
      if ( v408 <= v177 )
        v408 = (v8 - 16);
      if ( v398 < v408 + 1 && v397 < (&v408[v398 + 1] - v397) )
      {
LABEL_559:
        v409 = v398;
LABEL_560:
        v410 = v397 - 1;
        do
        {
          v411 = *++v410;
          *v409++ = v411;
        }
        while ( v410 < v166 );
        goto LABEL_562;
      }
      v593 = v165;
      v417 = (v397 + 16);
      v409 = &v398[v407 & 0xFFFFFFFFFFFFFFE0LL];
      v397 += v407 & 0xFFFFFFFFFFFFFFE0LL;
      v418 = v398 + 16;
      v419 = v407 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v420 = *(v417 - 1);
        v421 = *v417;
        v417 += 2;
        v419 -= 32LL;
        *(v418 - 1) = v420;
        *v418 = v421;
        v418 += 2;
      }
      while ( v419 );
      v165 = v593;
      if ( (v407 & 0xFFFFFFFFFFFFFFE0LL) != v407 )
        goto LABEL_560;
    }
LABEL_562:
    seqStore->lit += v395;
    if ( v395 >= 0x10000 )
    {
      v412 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 1;
      seqStore->longLengthPos = v412;
    }
    goto LABEL_565;
  }
  if ( minMatch == 6 )
  {
    v182 = ms->window.base;
    v183 = ms->window.dictLimit;
    v8 = (src + srcSize);
    v184 = src + srcSize - v182;
    v185 = 1 << ms->cParams.windowLog;
    v186 = v184 - v183 > v185;
    v187 = ms->loadedDictEnd == 0;
    v188 = v184 - v185;
    if ( v187 && v186 )
      v189 = v188;
    else
      v189 = v183;
    if ( src == v182 + v189 )
      v190 = src + 1;
    else
      v190 = src;
    v191 = ms->hashTable;
    v192 = ms->chainTable;
    v19 = rep + 1;
    v193 = rep[1];
    v194 = v190 - v182 - v183 > v185;
    v195 = v190 - v182 - v185;
    if ( !v187 || !v194 )
      v195 = ms->window.dictLimit;
    v196 = v190 - v182 - v195;
    v197 = (v8 - 4);
    if ( v193 <= v196 )
      v24 = 0;
    else
      v24 = rep[1];
    if ( v193 <= v196 )
      v25 = rep[1];
    else
      v25 = 0;
    if ( *rep <= v196 )
    {
      v26 = *rep;
    }
    else
    {
      v24 = *rep;
      v26 = 0;
    }
    if ( v190 >= v197 )
      goto LABEL_868;
    v602 = &v182[v189];
    v604 = rep + 1;
    v595 = v24;
    v605 = rep;
    v198 = ms->cParams.chainLog;
    v199 = ms->cParams.hashLog;
    v200 = v8 - 7;
    v201 = (v8 - 16);
    v202 = v8 - 3;
    v203 = v8 - 1;
    v598 = v182 - 1;
    v204 = 64 - v199;
    v205 = 64 - v198;
    v589 = v182 + 16;
    while ( 1 )
    {
      v474 = *v190;
      v475 = v190 - v182;
      v476 = (0xCF1BBCDCB7A56463LL * *v190) >> v204;
      v477 = (0xCF1BBCDCBF9B0000LL * *v190) >> v205;
      v478 = v191[v476];
      v479 = v192[v477];
      v192[v477] = v190 - v182;
      v191[v476] = v190 - v182;
      v466 = v190 + 1;
      if ( v26 )
      {
        if ( *&v466[-v26] == *(v190 + 1) )
          break;
      }
      if ( v478 > v189 )
      {
        v484 = &v182[v478];
        if ( *&v182[v478] == v474 )
        {
          v485 = v190 + 8;
          v486 = v484 + 8;
          if ( v200 <= (v190 + 8) )
          {
            v506 = v190 + 8;
LABEL_707:
            if ( v506 < v202 && *v486 == *v506 )
            {
              ++v506;
              v486 += 4;
            }
            if ( v506 < v203 && *v486 == *v506 )
            {
              v506 = (v506 + 2);
              v486 += 2;
            }
            if ( v506 < v8 && *v486 == *v506 )
              v506 = (v506 + 1);
            v488 = v506 - v485;
          }
          else
          {
            v487 = *v485 ^ *v486;
            if ( v487 )
            {
              v488 = __clz(__rbit64(v487)) >> 3;
            }
            else
            {
              v506 = v190 + 16;
              v486 = &v589[v478];
              do
              {
                if ( v506 >= v200 )
                  goto LABEL_707;
                v541 = *v486;
                v486 += 8;
                v540 = v541;
                v542 = *v506;
                v506 += 2;
                v543 = v542 ^ v540;
              }
              while ( !v543 );
              v488 = v506 + (__clz(__rbit64(v543)) >> 3) - 8 - v485;
            }
          }
          v507 = v488 + 8;
          v508 = v190 - v484;
          if ( v190 > src )
          {
            v509 = (v190 - 1);
            v510 = &v598[v478];
            while ( *v509 == *v510 )
            {
              ++v507;
              v511 = v509 - 1;
              if ( v509 > src )
              {
                v85 = v510-- > v602;
                --v509;
                if ( v85 )
                  continue;
              }
              goto LABEL_809;
            }
LABEL_779:
            v466 = (v509 + 1);
            goto LABEL_810;
          }
LABEL_780:
          v466 = v190;
          goto LABEL_810;
        }
      }
      if ( v479 > v189 )
      {
        v489 = &v182[v479];
        if ( *&v182[v479] == *v190 )
        {
          v490 = *v466;
          v491 = (0xCF1BBCDCB7A56463LL * *v466) >> v204;
          v492 = v191[v491];
          v191[v491] = v475 + 1;
          if ( v492 > v189 )
          {
            v493 = &v182[v492];
            if ( *&v182[v492] == v490 )
            {
              v494 = v190 + 9;
              v468 = v493 + 8;
              if ( v200 <= (v190 + 9) )
              {
                v467 = v190 + 9;
LABEL_794:
                if ( v467 < v202 && *v468 == *v467 )
                {
                  ++v467;
                  v468 += 4;
                }
                if ( v467 < v203 && *v468 == *v467 )
                {
                  v467 = (v467 + 2);
                  v468 += 2;
                }
                if ( v467 < v8 && *v468 == *v467 )
                  v467 = (v467 + 1);
                v473 = v467 - v494;
              }
              else
              {
                v495 = *v494 ^ *v468;
                if ( v495 )
                {
                  v473 = __clz(__rbit64(v495)) >> 3;
                }
                else
                {
                  v467 = v190 + 17;
                  v468 = &v589[v492];
                  do
                  {
                    if ( v467 >= v200 )
                      goto LABEL_794;
                    v470 = *v468;
                    v468 += 8;
                    v469 = v470;
                    v471 = *v467;
                    v467 += 2;
                    v472 = v471 ^ v469;
                  }
                  while ( !v472 );
                  v473 = v467 + (__clz(__rbit64(v472)) >> 3) - 8 - v494;
                }
              }
              v507 = v473 + 8;
              v508 = v466 - v493;
              if ( v466 > src )
              {
                v548 = &v598[v492];
                while ( *v190 == *v548 )
                {
                  ++v507;
                  v511 = (v190 - 1);
                  if ( v190 > src )
                  {
                    v85 = v548-- > v602;
                    --v190;
                    if ( v85 )
                      continue;
                  }
                  goto LABEL_809;
                }
                v466 = v190 + 1;
              }
              goto LABEL_810;
            }
          }
          v502 = v190 + 4;
          v503 = v489 + 4;
          if ( v200 <= (v190 + 4) )
          {
            v533 = v190 + 4;
LABEL_764:
            if ( v533 < v202 && *v503 == *v533 )
            {
              ++v533;
              v503 += 4;
            }
            if ( v533 < v203 && *v503 == *v533 )
            {
              v533 = (v533 + 2);
              v503 += 2;
            }
            if ( v533 < v8 && *v503 == *v533 )
              v533 = (v533 + 1);
            v505 = v533 - v502;
          }
          else
          {
            v504 = *v502 ^ *v503;
            if ( v504 )
            {
              v505 = __clz(__rbit64(v504)) >> 3;
            }
            else
            {
              v533 = v190 + 12;
              v503 = &v182[v479 + 12];
              do
              {
                if ( v533 >= v200 )
                  goto LABEL_764;
                v545 = *v503;
                v503 += 8;
                v544 = v545;
                v546 = *v533;
                v533 += 2;
                v547 = v546 ^ v544;
              }
              while ( !v547 );
              v505 = v533 + (__clz(__rbit64(v547)) >> 3) - 8 - v502;
            }
          }
          v507 = v505 + 4;
          v508 = v190 - v489;
          if ( v190 <= src )
            goto LABEL_780;
          v511 = (v190 - 1);
          v534 = &v598[v479];
          while ( *v511 == *v534 )
          {
            ++v507;
            v509 = v511 - 1;
            if ( v511 > src )
            {
              v85 = v534-- > v602;
              --v511;
              if ( v85 )
                continue;
            }
            goto LABEL_779;
          }
LABEL_809:
          v466 = (v511 + 1);
LABEL_810:
          v549 = seqStore->lit;
          v550 = v466 - src;
          v514 = v507 - 3;
          if ( v466 <= v201 )
          {
            *v549 = *src;
            v555 = seqStore->lit;
            if ( v550 > 0x10 )
            {
              v556 = v555 + 16;
              v557 = &v555[v550];
              v558 = (src + 16);
              do
              {
                v559 = *v558++;
                *v556 = v559;
                v556 += 16;
              }
              while ( v556 < v557 );
              goto LABEL_830;
            }
            seqStore->lit = &v555[v550];
          }
          else
          {
            if ( v201 >= src )
            {
              v551 = &v549[v201 - src];
              do
              {
                v552 = *src;
                src = src + 16;
                *v549 = v552;
                v549 += 16;
              }
              while ( v549 < v551 );
              src = v8 - 16;
              v549 = v551;
            }
            if ( src < v466 )
            {
              v553 = v466 - src;
              if ( (v466 - src) < 0x20 )
              {
                v554 = v549;
                goto LABEL_829;
              }
              if ( v549 < v466 && src < &v466[v549 - src] )
              {
                v554 = v549;
                goto LABEL_829;
              }
              v560 = (src + 16);
              v554 = &v549[v553 & 0xFFFFFFFFFFFFFFE0LL];
              src = src + (v553 & 0xFFFFFFFFFFFFFFE0LL);
              v561 = v549 + 16;
              v562 = v553 & 0xFFFFFFFFFFFFFFE0LL;
              do
              {
                v563 = *(v560 - 1);
                v564 = *v560;
                v560 += 2;
                v562 -= 32LL;
                *(v561 - 1) = v563;
                *v561 = v564;
                v561 += 2;
              }
              while ( v562 );
              if ( (v553 & 0xFFFFFFFFFFFFFFE0LL) != v553 )
              {
                do
                {
LABEL_829:
                  v565 = *src;
                  src = src + 1;
                  *v554++ = v565;
                }
                while ( src < v466 );
              }
            }
LABEL_830:
            seqStore->lit += v550;
            if ( v550 >= 0x10000 )
            {
              v566 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 1;
              seqStore->longLengthPos = v566;
            }
          }
          v531 = seqStore->sequences;
          v531->litLength = v550;
          v531->offset = v508 + 3;
          if ( v514 >= 0x10000 )
          {
            v567 = (v531 - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 2;
            seqStore->longLengthPos = v567;
          }
          v25 = v26;
          v26 = v508;
LABEL_835:
          v531->matchLength = v514;
          v568 = v531 + 1;
          src = &v466[v507];
          seqStore->sequences = v568;
          if ( &v466[v507] > v197 )
          {
            v190 = &v466[v507];
            goto LABEL_866;
          }
          v569 = *&v182[v475 + 2];
          v191[(0xCF1BBCDCB7A56463LL * v569) >> v204] = v475 + 2;
          v191[(0xCF1BBCDCB7A56463LL * *(src - 2)) >> v204] = src - 2 - v182;
          v192[(0xCF1BBCDCBF9B0000LL * v569) >> v205] = v475 + 2;
          v570 = v26;
          v571 = v25;
          v192[(0xCF1BBCDCBF9B0000LL * *(src - 1)) >> v205] = src - 1 - v182;
          while ( 2 )
          {
            v26 = v571;
            v571 = v570;
            if ( !v26 || *src != *(src - v26) )
            {
              v25 = v26;
              v26 = v570;
              v190 = src;
              goto LABEL_866;
            }
            v572 = src + 4;
            v573 = src - v26 + 4;
            if ( v200 <= src + 4 )
            {
              v576 = src + 4;
              if ( v572 >= v202 )
                goto LABEL_852;
            }
            else
            {
              v574 = *v572 ^ *v573;
              if ( v574 )
              {
                v575 = __clz(__rbit64(v574)) >> 3;
                goto LABEL_859;
              }
              v576 = src + 12;
              while ( v576 < v200 )
              {
                v577 = *&v576[-v26];
                v578 = *v576;
                v576 += 8;
                v579 = v578 ^ v577;
                if ( v579 )
                {
                  v575 = &v576[(__clz(__rbit64(v579)) >> 3) - 8] - v572;
                  goto LABEL_859;
                }
              }
              v573 = &v576[-v26];
              if ( v576 >= v202 )
              {
LABEL_852:
                if ( v576 < v203 )
                  goto LABEL_853;
                goto LABEL_855;
              }
            }
            if ( *v573 != *v576 )
              goto LABEL_852;
            v576 += 4;
            v573 += 4;
            if ( v576 < v203 )
            {
LABEL_853:
              if ( *v573 == *v576 )
              {
                v576 += 2;
                v573 += 2;
              }
            }
LABEL_855:
            if ( v576 < v8 && *v573 == *v576 )
              ++v576;
            v575 = v576 - v572;
LABEL_859:
            v580 = (0xCF1BBCDCB7A56463LL * *src) >> v204;
            v192[(0xCF1BBCDCBF9B0000LL * *src) >> v205] = src - v182;
            v191[v580] = src - v182;
            v581 = v575 + 1;
            if ( src <= v201 )
            {
              *seqStore->lit = *src;
              v568 = seqStore->sequences;
            }
            v582 = v575 + 4;
            v568->litLength = 0;
            v568->offset = 1;
            if ( v581 >= 0x10000 )
            {
              v583 = (v568 - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v583;
            }
            src = src + v582;
            v568->matchLength = v581;
            ++v568;
            v570 = v26;
            v25 = v571;
            v190 = src;
            seqStore->sequences = v568;
            if ( src > v197 )
              goto LABEL_866;
            continue;
          }
        }
      }
      _X9 = &v190[(v190 - src) >> 8];
      v190 = (_X9 + 1);
      _X9 += 257;
      __asm { PRFM            #0, [X9] }
LABEL_866:
      if ( v190 >= v197 )
        goto LABEL_867;
    }
    v480 = v190 + 5;
    v481 = &v190[-v26 + 5];
    if ( v200 <= (v190 + 5) )
    {
      v498 = (v190 + 5);
      if ( v480 >= v202 )
        goto LABEL_724;
    }
    else
    {
      v482 = *v480 ^ *v481;
      if ( v482 )
      {
        v483 = __clz(__rbit64(v482)) >> 3;
        goto LABEL_731;
      }
      v498 = (v190 + 13);
      while ( v498 < v200 )
      {
        v499 = *(v498 - v26);
        v500 = *v498;
        v498 += 4;
        v501 = v500 ^ v499;
        if ( v501 )
        {
          v483 = v498 + (__clz(__rbit64(v501)) >> 3) - 8 - v480;
          goto LABEL_731;
        }
      }
      v481 = v498 - v26;
      if ( v498 >= v202 )
        goto LABEL_724;
    }
    if ( *v481 == *v498 )
    {
      v498 += 2;
      v481 += 4;
      if ( v498 < v203 )
        goto LABEL_725;
      goto LABEL_727;
    }
LABEL_724:
    if ( v498 < v203 )
    {
LABEL_725:
      if ( *v481 == *v498 )
      {
        ++v498;
        v481 += 2;
      }
    }
LABEL_727:
    if ( v498 < v8 && *v481 == *v498 )
      v498 = (v498 + 1);
    v483 = v498 - v480;
LABEL_731:
    v512 = seqStore->lit;
    v507 = v483 + 4;
    v513 = v466 - src;
    v514 = v483 + 1;
    if ( v466 <= v201 )
    {
      *v512 = *src;
      v517 = seqStore->lit;
      if ( v513 <= 0x10 )
      {
        seqStore->lit = &v517[v513];
LABEL_761:
        v531 = seqStore->sequences;
        v531->litLength = v513;
        v531->offset = 1;
        if ( v514 >= 0x10000 )
        {
          v532 = (v531 - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 2;
          seqStore->longLengthPos = v532;
        }
        goto LABEL_835;
      }
      v518 = v517 + 16;
      v519 = &v517[v513];
      v520 = (src + 16);
      do
      {
        v521 = *v520++;
        *v518 = v521;
        v518 += 16;
      }
      while ( v518 < v519 );
    }
    else
    {
      if ( v201 >= src )
      {
        v516 = &v512[v201 - src];
        v522 = src;
        do
        {
          v523 = *v522++;
          *v512 = v523;
          v512 += 16;
        }
        while ( v512 < v516 );
        v515 = (v8 - 16);
        if ( v201 >= v466 )
          goto LABEL_758;
      }
      else
      {
        v515 = src;
        v516 = seqStore->lit;
        if ( src >= v466 )
          goto LABEL_758;
      }
      if ( v190 <= src )
        v524 = src;
      else
        v524 = v190;
      if ( v524 <= v201 )
        v524 = (v8 - 16);
      v525 = v524 - v515 + 1;
      if ( v525 < 0x20 )
        goto LABEL_755;
      if ( v190 <= src )
        v526 = src;
      else
        v526 = v190;
      if ( v526 <= v201 )
        v526 = (v8 - 16);
      if ( v516 < v526 + 1 && v515 < (&v526[v516 + 1] - v515) )
      {
LABEL_755:
        v527 = v516;
LABEL_756:
        v528 = v515 - 1;
        do
        {
          v529 = *++v528;
          *v527++ = v529;
        }
        while ( v528 < v190 );
        goto LABEL_758;
      }
      v594 = v189;
      v535 = (v515 + 16);
      v527 = &v516[v525 & 0xFFFFFFFFFFFFFFE0LL];
      v515 += v525 & 0xFFFFFFFFFFFFFFE0LL;
      v536 = v516 + 16;
      v537 = v525 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v538 = *(v535 - 1);
        v539 = *v535;
        v535 += 2;
        v537 -= 32LL;
        *(v536 - 1) = v538;
        *v536 = v539;
        v536 += 2;
      }
      while ( v537 );
      v189 = v594;
      if ( (v525 & 0xFFFFFFFFFFFFFFE0LL) != v525 )
        goto LABEL_756;
    }
LABEL_758:
    seqStore->lit += v513;
    if ( v513 >= 0x10000 )
    {
      v530 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 1;
      seqStore->longLengthPos = v530;
    }
    goto LABEL_761;
  }
  if ( minMatch != 7 )
  {
    v206 = ms->window.base;
    v207 = ms->window.dictLimit;
    v8 = (src + srcSize);
    v208 = src + srcSize - v206;
    v209 = 1 << ms->cParams.windowLog;
    v210 = v208 - v207 > v209;
    v211 = ms->loadedDictEnd == 0;
    v212 = v208 - v209;
    if ( v211 && v210 )
      v213 = v212;
    else
      v213 = v207;
    if ( src == v206 + v213 )
      v214 = src + 1;
    else
      v214 = src;
    v215 = ms->hashTable;
    v216 = ms->chainTable;
    v19 = rep + 1;
    v217 = rep[1];
    v218 = v214 - v206 - v207 > v209;
    v219 = v214 - v206 - v209;
    if ( !v211 || !v218 )
      v219 = ms->window.dictLimit;
    v220 = v214 - v206 - v219;
    v221 = (v8 - 4);
    if ( v217 <= v220 )
      v24 = 0;
    else
      v24 = rep[1];
    if ( v217 <= v220 )
      v25 = rep[1];
    else
      v25 = 0;
    if ( *rep <= v220 )
    {
      v26 = *rep;
    }
    else
    {
      v24 = *rep;
      v26 = 0;
    }
    if ( v214 >= v221 )
      goto LABEL_868;
    v603 = &v206[v213];
    v604 = rep + 1;
    v595 = v24;
    v605 = rep;
    v222 = ms->cParams.chainLog;
    v223 = ms->cParams.hashLog;
    v224 = v8 - 7;
    v225 = (v8 - 16);
    v226 = v8 - 3;
    v227 = v8 - 1;
    v228 = 64 - v223;
    v229 = 32 - v222;
    v599 = v206 - 1;
    v590 = v206 + 16;
LABEL_285:
    while ( 2 )
    {
      while ( 2 )
      {
        v238 = *v214;
        v239 = v214 - v206;
        v240 = (0xCF1BBCDCB7A56463LL * *v214) >> v228;
        v241 = (-1640531535 * *v214) >> v229;
        v242 = v215[v240];
        v243 = v216[v241];
        v216[v241] = v214 - v206;
        v215[v240] = v214 - v206;
        v230 = v214 + 1;
        if ( v26 && *&v230[-v26] == *(v214 + 1) )
        {
          v244 = v214 + 5;
          v245 = &v214[-v26 + 5];
          if ( v224 <= (v214 + 5) )
          {
            v262 = (v214 + 5);
            if ( v244 >= v226 )
              goto LABEL_333;
          }
          else
          {
            v246 = *v244 ^ *v245;
            if ( v246 )
            {
              v247 = __clz(__rbit64(v246)) >> 3;
              goto LABEL_340;
            }
            v262 = (v214 + 13);
            while ( v262 < v224 )
            {
              v263 = *(v262 - v26);
              v264 = *v262;
              v262 += 4;
              v265 = v264 ^ v263;
              if ( v265 )
              {
                v247 = v262 + (__clz(__rbit64(v265)) >> 3) - 8 - v244;
                goto LABEL_340;
              }
            }
            v245 = v262 - v26;
            if ( v262 >= v226 )
              goto LABEL_333;
          }
          if ( *v245 == *v262 )
          {
            v262 += 2;
            v245 += 4;
            if ( v262 < v227 )
              goto LABEL_334;
            goto LABEL_336;
          }
LABEL_333:
          if ( v262 < v227 )
          {
LABEL_334:
            if ( *v245 == *v262 )
            {
              ++v262;
              v245 += 2;
            }
          }
LABEL_336:
          if ( v262 < v8 && *v245 == *v262 )
            v262 = (v262 + 1);
          v247 = v262 - v244;
LABEL_340:
          v276 = seqStore->lit;
          v271 = v247 + 4;
          v277 = v230 - src;
          v278 = v247 + 1;
          if ( v230 <= v225 )
          {
            *v276 = *src;
            v281 = seqStore->lit;
            if ( v277 <= 0x10 )
            {
              seqStore->lit = &v281[v277];
LABEL_370:
              v295 = seqStore->sequences;
              v295->litLength = v277;
              v295->offset = 1;
              if ( v278 >= 0x10000 )
              {
                v296 = (v295 - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 2;
                seqStore->longLengthPos = v296;
              }
LABEL_444:
              v295->matchLength = v278;
              v332 = v295 + 1;
              src = &v230[v271];
              seqStore->sequences = v332;
              if ( &v230[v271] > v221 )
              {
                v214 = &v230[v271];
                if ( src >= v221 )
                  goto LABEL_867;
                continue;
              }
              v333 = (v239 + 2);
              v215[(0xCF1BBCDCB7A56463LL * *&v206[v333]) >> v228] = v333;
              v334 = v26;
              v335 = v25;
              v215[(0xCF1BBCDCB7A56463LL * *(src - 2)) >> v228] = src - 2 - v206;
              v216[(-1640531535 * *&v206[v333]) >> v229] = v333;
              v216[(-1640531535 * *(src - 1)) >> v229] = src - 1 - v206;
              while ( 1 )
              {
                v26 = v335;
                v335 = v334;
                if ( !v26 || *src != *(src - v26) )
                {
                  v25 = v26;
                  v26 = v334;
                  v214 = src;
                  if ( src >= v221 )
                    goto LABEL_867;
                  goto LABEL_285;
                }
                v336 = src + 4;
                v337 = src - v26 + 4;
                if ( v224 <= src + 4 )
                {
                  v340 = src + 4;
                  if ( v336 >= v226 )
                    goto LABEL_462;
                }
                else
                {
                  v338 = *v336 ^ *v337;
                  if ( v338 )
                  {
                    v339 = __clz(__rbit64(v338)) >> 3;
                    goto LABEL_469;
                  }
                  v340 = src + 12;
                  while ( v340 < v224 )
                  {
                    v341 = *&v340[-v26];
                    v342 = *v340;
                    v340 += 8;
                    v343 = v342 ^ v341;
                    if ( v343 )
                    {
                      v339 = &v340[(__clz(__rbit64(v343)) >> 3) - 8] - v336;
                      goto LABEL_469;
                    }
                  }
                  v337 = &v340[-v26];
                  if ( v340 >= v226 )
                  {
LABEL_462:
                    if ( v340 >= v227 )
                      goto LABEL_465;
                    goto LABEL_463;
                  }
                }
                if ( *v337 != *v340 )
                  goto LABEL_462;
                v340 += 4;
                v337 += 4;
                if ( v340 >= v227 )
                  goto LABEL_465;
LABEL_463:
                if ( *v337 == *v340 )
                {
                  v340 += 2;
                  v337 += 2;
                }
LABEL_465:
                if ( v340 < v8 && *v337 == *v340 )
                  ++v340;
                v339 = v340 - v336;
LABEL_469:
                v344 = *src;
                v216[(-1640531535 * *src) >> v229] = src - v206;
                v215[(0xCF1BBCDCB7A56463LL * v344) >> v228] = src - v206;
                v345 = v339 + 1;
                if ( src <= v225 )
                {
                  *seqStore->lit = *src;
                  v332 = seqStore->sequences;
                }
                v346 = v339 + 4;
                v332->litLength = 0;
                v332->offset = 1;
                if ( v345 >= 0x10000 )
                {
                  v347 = (v332 - seqStore->sequencesStart) >> 3;
                  seqStore->longLengthID = 2;
                  seqStore->longLengthPos = v347;
                }
                src = src + v346;
                v332->matchLength = v345;
                ++v332;
                v334 = v26;
                v25 = v335;
                v214 = src;
                seqStore->sequences = v332;
                if ( src > v221 )
                {
                  if ( src >= v221 )
                    goto LABEL_867;
                  goto LABEL_285;
                }
              }
            }
            v282 = v281 + 16;
            v283 = &v281[v277];
            v284 = (src + 16);
            do
            {
              v285 = *v284++;
              *v282 = v285;
              v282 += 16;
            }
            while ( v282 < v283 );
          }
          else
          {
            if ( v225 >= src )
            {
              v280 = &v276[v225 - src];
              v286 = src;
              do
              {
                v287 = *v286++;
                *v276 = v287;
                v276 += 16;
              }
              while ( v276 < v280 );
              v279 = (v8 - 16);
              if ( v225 >= v230 )
                goto LABEL_367;
            }
            else
            {
              v279 = src;
              v280 = seqStore->lit;
              if ( src >= v230 )
                goto LABEL_367;
            }
            if ( v214 <= src )
              v288 = src;
            else
              v288 = v214;
            if ( v288 <= v225 )
              v288 = (v8 - 16);
            v289 = v288 - v279 + 1;
            if ( v289 < 0x20 )
              goto LABEL_364;
            if ( v214 <= src )
              v290 = src;
            else
              v290 = v214;
            if ( v290 <= v225 )
              v290 = (v8 - 16);
            if ( v280 < v290 + 1 && v279 < (&v290[v280 + 1] - v279) )
            {
LABEL_364:
              v291 = v280;
LABEL_365:
              v292 = v279 - 1;
              do
              {
                v293 = *++v292;
                *v291++ = v293;
              }
              while ( v292 < v214 );
              goto LABEL_367;
            }
            v592 = v213;
            v299 = (v279 + 16);
            v291 = &v280[v289 & 0xFFFFFFFFFFFFFFE0LL];
            v279 += v289 & 0xFFFFFFFFFFFFFFE0LL;
            v300 = v280 + 16;
            v301 = v289 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v302 = *(v299 - 1);
              v303 = *v299;
              v299 += 2;
              v301 -= 32LL;
              *(v300 - 1) = v302;
              *v300 = v303;
              v300 += 2;
            }
            while ( v301 );
            v213 = v592;
            if ( (v289 & 0xFFFFFFFFFFFFFFE0LL) != v289 )
              goto LABEL_365;
          }
LABEL_367:
          seqStore->lit += v277;
          if ( v277 >= 0x10000 )
          {
            v294 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 1;
            seqStore->longLengthPos = v294;
          }
          goto LABEL_370;
        }
        break;
      }
      if ( v242 > v213 && (v248 = &v206[v242], *&v206[v242] == v238) )
      {
        v249 = v214 + 8;
        v250 = v248 + 8;
        if ( v224 <= (v214 + 8) )
        {
          v270 = v214 + 8;
LABEL_316:
          if ( v270 < v226 && *v250 == *v270 )
          {
            ++v270;
            v250 += 4;
          }
          if ( v270 < v227 && *v250 == *v270 )
          {
            v270 = (v270 + 2);
            v250 += 2;
          }
          if ( v270 < v8 && *v250 == *v270 )
            v270 = (v270 + 1);
          v252 = v270 - v249;
        }
        else
        {
          v251 = *v249 ^ *v250;
          if ( v251 )
          {
            v252 = __clz(__rbit64(v251)) >> 3;
          }
          else
          {
            v270 = v214 + 16;
            v250 = &v590[v242];
            do
            {
              if ( v270 >= v224 )
                goto LABEL_316;
              v305 = *v250;
              v250 += 8;
              v304 = v305;
              v306 = *v270;
              v270 += 2;
              v307 = v306 ^ v304;
            }
            while ( !v307 );
            v252 = v270 + (__clz(__rbit64(v307)) >> 3) - 8 - v249;
          }
        }
        v271 = v252 + 8;
        v272 = v214 - v248;
        if ( v214 > src )
        {
          v273 = (v214 - 1);
          v274 = &v599[v242];
          while ( *v273 == *v274 )
          {
            ++v271;
            v275 = v273 - 1;
            if ( v273 > src )
            {
              v85 = v274-- > v603;
              --v273;
              if ( v85 )
                continue;
            }
            goto LABEL_418;
          }
LABEL_388:
          v230 = (v273 + 1);
          goto LABEL_419;
        }
      }
      else
      {
        if ( v243 <= v213 || (v253 = &v206[v243], *&v206[v243] != *v214) )
        {
          _X9 = &v214[(v214 - src) >> 8];
          v214 = (_X9 + 1);
          _X9 += 257;
          __asm { PRFM            #0, [X9] }
          if ( v214 >= v221 )
            goto LABEL_867;
          continue;
        }
        v254 = *v230;
        v255 = (0xCF1BBCDCB7A56463LL * *v230) >> v228;
        v256 = v215[v255];
        v215[v255] = v239 + 1;
        if ( v256 > v213 )
        {
          v257 = &v206[v256];
          if ( *&v206[v256] == v254 )
          {
            v258 = v214 + 9;
            v232 = v257 + 8;
            if ( v224 <= (v214 + 9) )
            {
              v231 = v214 + 9;
LABEL_403:
              if ( v231 < v226 && *v232 == *v231 )
              {
                ++v231;
                v232 += 4;
              }
              if ( v231 < v227 && *v232 == *v231 )
              {
                v231 = (v231 + 2);
                v232 += 2;
              }
              if ( v231 < v8 && *v232 == *v231 )
                v231 = (v231 + 1);
              v237 = v231 - v258;
            }
            else
            {
              v259 = *v258 ^ *v232;
              if ( v259 )
              {
                v237 = __clz(__rbit64(v259)) >> 3;
              }
              else
              {
                v231 = v214 + 17;
                v232 = &v590[v256];
                do
                {
                  if ( v231 >= v224 )
                    goto LABEL_403;
                  v234 = *v232;
                  v232 += 8;
                  v233 = v234;
                  v235 = *v231;
                  v231 += 2;
                  v236 = v235 ^ v233;
                }
                while ( !v236 );
                v237 = v231 + (__clz(__rbit64(v236)) >> 3) - 8 - v258;
              }
            }
            v271 = v237 + 8;
            v272 = v230 - v257;
            if ( v230 > src )
            {
              v312 = &v599[v256];
              while ( *v214 == *v312 )
              {
                ++v271;
                v275 = (v214 - 1);
                if ( v214 > src )
                {
                  v85 = v312-- > v603;
                  --v214;
                  if ( v85 )
                    continue;
                }
                goto LABEL_418;
              }
              v230 = v214 + 1;
            }
            goto LABEL_419;
          }
        }
        v266 = v214 + 4;
        v267 = v253 + 4;
        if ( v224 <= (v214 + 4) )
        {
          v297 = v214 + 4;
LABEL_373:
          if ( v297 < v226 && *v267 == *v297 )
          {
            ++v297;
            v267 += 4;
          }
          if ( v297 < v227 && *v267 == *v297 )
          {
            v297 = (v297 + 2);
            v267 += 2;
          }
          if ( v297 < v8 && *v267 == *v297 )
            v297 = (v297 + 1);
          v269 = v297 - v266;
        }
        else
        {
          v268 = *v266 ^ *v267;
          if ( v268 )
          {
            v269 = __clz(__rbit64(v268)) >> 3;
          }
          else
          {
            v297 = v214 + 12;
            v267 = &v206[v243 + 12];
            do
            {
              if ( v297 >= v224 )
                goto LABEL_373;
              v309 = *v267;
              v267 += 8;
              v308 = v309;
              v310 = *v297;
              v297 += 2;
              v311 = v310 ^ v308;
            }
            while ( !v311 );
            v269 = v297 + (__clz(__rbit64(v311)) >> 3) - 8 - v266;
          }
        }
        v271 = v269 + 4;
        v272 = v214 - v253;
        if ( v214 > src )
        {
          v275 = (v214 - 1);
          v298 = &v599[v243];
          while ( *v275 == *v298 )
          {
            ++v271;
            v273 = v275 - 1;
            if ( v275 > src )
            {
              v85 = v298-- > v603;
              --v275;
              if ( v85 )
                continue;
            }
            goto LABEL_388;
          }
LABEL_418:
          v230 = (v275 + 1);
LABEL_419:
          v313 = seqStore->lit;
          v314 = v230 - src;
          v278 = v271 - 3;
          if ( v230 <= v225 )
          {
            *v313 = *src;
            v319 = seqStore->lit;
            if ( v314 <= 0x10 )
            {
              seqStore->lit = &v319[v314];
LABEL_441:
              v295 = seqStore->sequences;
              v295->litLength = v314;
              v295->offset = v272 + 3;
              if ( v278 >= 0x10000 )
              {
                v331 = (v295 - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 2;
                seqStore->longLengthPos = v331;
              }
              v25 = v26;
              v26 = v272;
              goto LABEL_444;
            }
            v320 = v319 + 16;
            v321 = &v319[v314];
            v322 = (src + 16);
            do
            {
              v323 = *v322++;
              *v320 = v323;
              v320 += 16;
            }
            while ( v320 < v321 );
          }
          else
          {
            if ( v225 >= src )
            {
              v315 = &v313[v225 - src];
              do
              {
                v316 = *src;
                src = src + 16;
                *v313 = v316;
                v313 += 16;
              }
              while ( v313 < v315 );
              src = v8 - 16;
              v313 = v315;
            }
            if ( src >= v230 )
              goto LABEL_439;
            v317 = v230 - src;
            if ( (v230 - src) < 0x20 )
            {
              v318 = v313;
              goto LABEL_438;
            }
            if ( v313 < v230 && src < &v230[v313 - src] )
            {
              v318 = v313;
              do
              {
LABEL_438:
                v329 = *src;
                src = src + 1;
                *v318++ = v329;
              }
              while ( src < v230 );
              goto LABEL_439;
            }
            v324 = (src + 16);
            v318 = &v313[v317 & 0xFFFFFFFFFFFFFFE0LL];
            src = src + (v317 & 0xFFFFFFFFFFFFFFE0LL);
            v325 = v313 + 16;
            v326 = v317 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v327 = *(v324 - 1);
              v328 = *v324;
              v324 += 2;
              v326 -= 32LL;
              *(v325 - 1) = v327;
              *v325 = v328;
              v325 += 2;
            }
            while ( v326 );
            if ( (v317 & 0xFFFFFFFFFFFFFFE0LL) != v317 )
              goto LABEL_438;
          }
LABEL_439:
          seqStore->lit += v314;
          if ( v314 >= 0x10000 )
          {
            v330 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 1;
            seqStore->longLengthPos = v330;
          }
          goto LABEL_441;
        }
      }
      break;
    }
    v230 = v214;
    goto LABEL_419;
  }
  v6 = ms->window.base;
  v7 = ms->window.dictLimit;
  v8 = (src + srcSize);
  v9 = src + srcSize - v6;
  v10 = 1 << ms->cParams.windowLog;
  v11 = v9 - v7 > v10;
  v12 = ms->loadedDictEnd == 0;
  v13 = v9 - v10;
  if ( v12 && v11 )
    v14 = v13;
  else
    v14 = v7;
  if ( src == v6 + v14 )
    v15 = src + 1;
  else
    v15 = src;
  v16 = ms->hashTable;
  v17 = ms->chainTable;
  v19 = rep + 1;
  v18 = rep[1];
  v20 = v15 - v6 - v7 > v10;
  v21 = v15 - v6 - v10;
  if ( !v12 || !v20 )
    v21 = ms->window.dictLimit;
  v22 = v15 - v6 - v21;
  v23 = (v8 - 4);
  if ( v18 <= v22 )
    v24 = 0;
  else
    v24 = rep[1];
  if ( v18 <= v22 )
    v25 = rep[1];
  else
    v25 = 0;
  if ( *rep <= v22 )
  {
    v26 = *rep;
  }
  else
  {
    v24 = *rep;
    v26 = 0;
  }
  if ( v15 >= v23 )
    goto LABEL_868;
  v600 = &v6[v14];
  v604 = rep + 1;
  v595 = v24;
  v605 = rep;
  v27 = ms->cParams.chainLog;
  v28 = ms->cParams.hashLog;
  v29 = v8 - 7;
  v30 = (v8 - 16);
  v31 = v8 - 3;
  v32 = v8 - 1;
  v596 = v6 - 1;
  v33 = 64 - v28;
  v34 = 64 - v27;
  v587 = v6 + 16;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_30:
      v43 = *v15;
      v44 = v15 - v6;
      v45 = (0xCF1BBCDCB7A56463LL * *v15) >> v33;
      v46 = (0xCF1BBCDCBFA56300LL * *v15) >> v34;
      v47 = v16[v45];
      v48 = v17[v46];
      v17[v46] = v15 - v6;
      v16[v45] = v15 - v6;
      v35 = v15 + 1;
      if ( v26 && *&v35[-v26] == *(v15 + 1) )
      {
        v49 = v15 + 5;
        v50 = &v15[-v26 + 5];
        if ( v29 <= (v15 + 5) )
        {
          v71 = (v15 + 5);
          if ( v49 >= v31 )
            goto LABEL_78;
        }
        else
        {
          v51 = *v49 ^ *v50;
          if ( v51 )
          {
            v52 = __clz(__rbit64(v51)) >> 3;
            goto LABEL_85;
          }
          v71 = (v15 + 13);
          while ( v71 < v29 )
          {
            v72 = *(v71 - v26);
            v73 = *v71;
            v71 += 4;
            v74 = v73 ^ v72;
            if ( v74 )
            {
              v52 = v71 + (__clz(__rbit64(v74)) >> 3) - 8 - v49;
              goto LABEL_85;
            }
          }
          v50 = v71 - v26;
          if ( v71 >= v31 )
            goto LABEL_78;
        }
        if ( *v50 == *v71 )
        {
          v71 += 2;
          v50 += 4;
          if ( v71 < v32 )
            goto LABEL_79;
          goto LABEL_81;
        }
LABEL_78:
        if ( v71 < v32 )
        {
LABEL_79:
          if ( *v50 == *v71 )
          {
            ++v71;
            v50 += 2;
          }
        }
LABEL_81:
        if ( v71 < v8 && *v50 == *v71 )
          v71 = (v71 + 1);
        v52 = v71 - v49;
LABEL_85:
        v86 = seqStore->lit;
        v80 = v52 + 4;
        v87 = v35 - src;
        v88 = v52 + 1;
        if ( v35 <= v30 )
        {
          *v86 = *src;
          v91 = seqStore->lit;
          if ( v87 <= 0x10 )
          {
            seqStore->lit = &v91[v87];
LABEL_115:
            v105 = seqStore->sequences;
            v105->litLength = v87;
            v105->offset = 1;
            if ( v88 >= 0x10000 )
            {
              v106 = (v105 - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v106;
            }
            goto LABEL_189;
          }
          v92 = v91 + 16;
          v93 = &v91[v87];
          v94 = (src + 16);
          do
          {
            v95 = *v94++;
            *v92 = v95;
            v92 += 16;
          }
          while ( v92 < v93 );
        }
        else
        {
          if ( v30 >= src )
          {
            v90 = &v86[v30 - src];
            v96 = src;
            do
            {
              v97 = *v96++;
              *v86 = v97;
              v86 += 16;
            }
            while ( v86 < v90 );
            v89 = (v8 - 16);
            if ( v30 >= v35 )
              goto LABEL_112;
          }
          else
          {
            v89 = src;
            v90 = seqStore->lit;
            if ( src >= v35 )
              goto LABEL_112;
          }
          if ( v15 <= src )
            v98 = src;
          else
            v98 = v15;
          if ( v98 <= v30 )
            v98 = (v8 - 16);
          v99 = v98 - v89 + 1;
          if ( v99 < 0x20 )
            goto LABEL_109;
          if ( v15 <= src )
            v100 = src;
          else
            v100 = v15;
          if ( v100 <= v30 )
            v100 = (v8 - 16);
          if ( v90 < v100 + 1 && v89 < (&v100[v90 + 1] - v89) )
          {
LABEL_109:
            v101 = v90;
LABEL_110:
            v102 = v89 - 1;
            do
            {
              v103 = *++v102;
              *v101++ = v103;
            }
            while ( v102 < v15 );
            goto LABEL_112;
          }
          v591 = v14;
          v109 = (v89 + 16);
          v101 = &v90[v99 & 0xFFFFFFFFFFFFFFE0LL];
          v89 += v99 & 0xFFFFFFFFFFFFFFE0LL;
          v110 = v90 + 16;
          v111 = v99 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v112 = *(v109 - 1);
            v113 = *v109;
            v109 += 2;
            v111 -= 32LL;
            *(v110 - 1) = v112;
            *v110 = v113;
            v110 += 2;
          }
          while ( v111 );
          v14 = v591;
          if ( (v99 & 0xFFFFFFFFFFFFFFE0LL) != v99 )
            goto LABEL_110;
        }
LABEL_112:
        seqStore->lit += v87;
        if ( v87 >= 0x10000 )
        {
          v104 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 1;
          seqStore->longLengthPos = v104;
        }
        goto LABEL_115;
      }
      if ( v47 > v14 )
      {
        v53 = &v6[v47];
        if ( *&v6[v47] == v43 )
        {
          v54 = v15 + 8;
          v55 = v53 + 8;
          if ( v29 <= (v15 + 8) )
          {
            v79 = (v15 + 8);
          }
          else
          {
            v56 = *v54 ^ *v55;
            if ( v56 )
            {
              v57 = __clz(__rbit64(v56)) >> 3;
LABEL_71:
              v80 = v57 + 8;
              v81 = v15 - v53;
              if ( v15 <= src )
                goto LABEL_134;
              v82 = (v15 - 1);
              v83 = &v596[v47];
              while ( *v82 == *v83 )
              {
                ++v80;
                v84 = v82 - 1;
                if ( v82 > src )
                {
                  v85 = v83-- > v600;
                  --v82;
                  if ( v85 )
                    continue;
                }
                goto LABEL_163;
              }
LABEL_133:
              v35 = (v82 + 1);
              goto LABEL_164;
            }
            v79 = (v15 + 16);
            v55 = &v587[v47];
            while ( v79 < v29 )
            {
              v115 = *v55;
              v55 += 8;
              v114 = v115;
              v116 = *v79;
              v79 += 4;
              v117 = v116 ^ v114;
              if ( v117 )
              {
                v57 = v79 + (__clz(__rbit64(v117)) >> 3) - 8 - v54;
                goto LABEL_71;
              }
            }
          }
          if ( v79 < v31 && *v55 == *v79 )
          {
            v79 += 2;
            v55 += 4;
          }
          if ( v79 < v32 && *v55 == *v79 )
          {
            ++v79;
            v55 += 2;
          }
          if ( v79 < v8 && *v55 == *v79 )
            v79 = (v79 + 1);
          v57 = v79 - v54;
          goto LABEL_71;
        }
      }
      if ( v48 > v14 )
      {
        v58 = &v6[v48];
        if ( *&v6[v48] == *v15 )
          break;
      }
      _X9 = &v15[(v15 - src) >> 8];
      v15 = (_X9 + 1);
      _X9 += 257;
      __asm { PRFM            #0, [X9] }
      if ( v15 >= v23 )
        goto LABEL_867;
    }
    v59 = *v35;
    v60 = (0xCF1BBCDCB7A56463LL * *v35) >> v33;
    v61 = v16[v60];
    v16[v60] = v44 + 1;
    if ( v61 > v14 )
    {
      v62 = &v6[v61];
      if ( *&v6[v61] == v59 )
      {
        v63 = v15 + 9;
        v37 = v62 + 8;
        if ( v29 <= (v15 + 9) )
        {
          v36 = (v15 + 9);
        }
        else
        {
          v64 = *v63 ^ *v37;
          if ( v64 )
          {
            v42 = __clz(__rbit64(v64)) >> 3;
            goto LABEL_158;
          }
          v36 = (v15 + 17);
          v37 = &v587[v61];
          while ( v36 < v29 )
          {
            v39 = *v37;
            v37 += 8;
            v38 = v39;
            v40 = *v36;
            v36 += 4;
            v41 = v40 ^ v38;
            if ( v41 )
            {
              v42 = v36 + (__clz(__rbit64(v41)) >> 3) - 8 - v63;
              goto LABEL_158;
            }
          }
        }
        if ( v36 < v31 && *v37 == *v36 )
        {
          v36 += 2;
          v37 += 4;
        }
        if ( v36 < v32 && *v37 == *v36 )
        {
          ++v36;
          v37 += 2;
        }
        if ( v36 < v8 && *v37 == *v36 )
          v36 = (v36 + 1);
        v42 = v36 - v63;
LABEL_158:
        v80 = v42 + 8;
        v81 = v35 - v62;
        if ( v35 > src )
        {
          v122 = &v596[v61];
          while ( *v15 == *v122 )
          {
            ++v80;
            v84 = (v15 - 1);
            if ( v15 > src )
            {
              v85 = v122-- > v600;
              --v15;
              if ( v85 )
                continue;
            }
            goto LABEL_163;
          }
          v35 = v15 + 1;
        }
        goto LABEL_164;
      }
    }
    v75 = v15 + 4;
    v76 = v58 + 4;
    if ( v29 <= (v15 + 4) )
    {
      v107 = v15 + 4;
LABEL_118:
      if ( v107 < v31 && *v76 == *v107 )
      {
        ++v107;
        v76 += 4;
      }
      if ( v107 < v32 && *v76 == *v107 )
      {
        v107 = (v107 + 2);
        v76 += 2;
      }
      if ( v107 < v8 && *v76 == *v107 )
        v107 = (v107 + 1);
      v78 = v107 - v75;
      goto LABEL_128;
    }
    v77 = *v75 ^ *v76;
    if ( !v77 )
    {
      v107 = v15 + 12;
      v76 = &v6[v48 + 12];
      while ( v107 < v29 )
      {
        v119 = *v76;
        v76 += 8;
        v118 = v119;
        v120 = *v107;
        v107 += 2;
        v121 = v120 ^ v118;
        if ( v121 )
        {
          v78 = v107 + (__clz(__rbit64(v121)) >> 3) - 8 - v75;
          goto LABEL_128;
        }
      }
      goto LABEL_118;
    }
    v78 = __clz(__rbit64(v77)) >> 3;
LABEL_128:
    v80 = v78 + 4;
    v81 = v15 - v58;
    if ( v15 <= src )
    {
LABEL_134:
      v35 = v15;
      goto LABEL_164;
    }
    v84 = (v15 - 1);
    v108 = &v596[v48];
    while ( *v84 == *v108 )
    {
      ++v80;
      v82 = v84 - 1;
      if ( v84 > src )
      {
        v85 = v108-- > v600;
        --v84;
        if ( v85 )
          continue;
      }
      goto LABEL_133;
    }
LABEL_163:
    v35 = (v84 + 1);
LABEL_164:
    v123 = seqStore->lit;
    v124 = v35 - src;
    v88 = v80 - 3;
    if ( v35 > v30 )
    {
      if ( v30 >= src )
      {
        v125 = &v123[v30 - src];
        do
        {
          v126 = *src;
          src = src + 16;
          *v123 = v126;
          v123 += 16;
        }
        while ( v123 < v125 );
        src = v8 - 16;
        v123 = v125;
      }
      if ( src >= v35 )
        goto LABEL_184;
      v127 = v35 - src;
      if ( (v35 - src) < 0x20 )
      {
        v128 = v123;
        goto LABEL_183;
      }
      if ( v123 < v35 && src < &v35[v123 - src] )
      {
        v128 = v123;
        do
        {
LABEL_183:
          v139 = *src;
          src = src + 1;
          *v128++ = v139;
        }
        while ( src < v35 );
        goto LABEL_184;
      }
      v134 = (src + 16);
      v128 = &v123[v127 & 0xFFFFFFFFFFFFFFE0LL];
      src = src + (v127 & 0xFFFFFFFFFFFFFFE0LL);
      v135 = v123 + 16;
      v136 = v127 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v137 = *(v134 - 1);
        v138 = *v134;
        v134 += 2;
        v136 -= 32LL;
        *(v135 - 1) = v137;
        *v135 = v138;
        v135 += 2;
      }
      while ( v136 );
      if ( (v127 & 0xFFFFFFFFFFFFFFE0LL) != v127 )
        goto LABEL_183;
LABEL_184:
      seqStore->lit += v124;
      if ( v124 >= 0x10000 )
      {
        v140 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
        seqStore->longLengthID = 1;
        seqStore->longLengthPos = v140;
      }
      goto LABEL_186;
    }
    *v123 = *src;
    v129 = seqStore->lit;
    if ( v124 > 0x10 )
    {
      v130 = v129 + 16;
      v131 = &v129[v124];
      v132 = (src + 16);
      do
      {
        v133 = *v132++;
        *v130 = v133;
        v130 += 16;
      }
      while ( v130 < v131 );
      goto LABEL_184;
    }
    seqStore->lit = &v129[v124];
LABEL_186:
    v105 = seqStore->sequences;
    v105->litLength = v124;
    v105->offset = v81 + 3;
    if ( v88 >= 0x10000 )
    {
      v141 = (v105 - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v141;
    }
    v25 = v26;
    v26 = v81;
LABEL_189:
    v105->matchLength = v88;
    v142 = v105 + 1;
    src = &v35[v80];
    seqStore->sequences = v142;
    if ( &v35[v80] <= v23 )
      break;
    v15 = &v35[v80];
    if ( src >= v23 )
      goto LABEL_867;
  }
  v143 = *&v6[v44 + 2];
  v16[(0xCF1BBCDCB7A56463LL * v143) >> v33] = v44 + 2;
  v16[(0xCF1BBCDCB7A56463LL * *(src - 2)) >> v33] = src - 2 - v6;
  v17[(0xCF1BBCDCBFA56300LL * v143) >> v34] = v44 + 2;
  v144 = v26;
  v145 = v25;
  v17[(0xCF1BBCDCBFA56300LL * *(src - 1)) >> v34] = src - 1 - v6;
  do
  {
    v26 = v145;
    v145 = v144;
    if ( !v26 || *src != *(src - v26) )
    {
      v25 = v26;
      v26 = v144;
      v15 = src;
      if ( src < v23 )
        goto LABEL_30;
      goto LABEL_867;
    }
    v146 = src + 4;
    v147 = src - v26 + 4;
    if ( v29 <= src + 4 )
    {
      v150 = src + 4;
      if ( v146 >= v31 )
        goto LABEL_207;
    }
    else
    {
      v148 = *v146 ^ *v147;
      if ( v148 )
      {
        v149 = __clz(__rbit64(v148)) >> 3;
        goto LABEL_214;
      }
      v150 = src + 12;
      while ( v150 < v29 )
      {
        v151 = *&v150[-v26];
        v152 = *v150;
        v150 += 8;
        v153 = v152 ^ v151;
        if ( v153 )
        {
          v149 = &v150[(__clz(__rbit64(v153)) >> 3) - 8] - v146;
          goto LABEL_214;
        }
      }
      v147 = &v150[-v26];
      if ( v150 >= v31 )
        goto LABEL_207;
    }
    if ( *v147 == *v150 )
    {
      v150 += 4;
      v147 += 4;
      if ( v150 < v32 )
        goto LABEL_208;
      goto LABEL_210;
    }
LABEL_207:
    if ( v150 < v32 )
    {
LABEL_208:
      if ( *v147 == *v150 )
      {
        v150 += 2;
        v147 += 2;
      }
    }
LABEL_210:
    if ( v150 < v8 && *v147 == *v150 )
      ++v150;
    v149 = v150 - v146;
LABEL_214:
    v154 = (0xCF1BBCDCB7A56463LL * *src) >> v33;
    v17[(0xCF1BBCDCBFA56300LL * *src) >> v34] = src - v6;
    v16[v154] = src - v6;
    v155 = v149 + 1;
    if ( src <= v30 )
    {
      *seqStore->lit = *src;
      v142 = seqStore->sequences;
    }
    v156 = v149 + 4;
    v142->litLength = 0;
    v142->offset = 1;
    if ( v155 >= 0x10000 )
    {
      v157 = (v142 - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v157;
    }
    src = src + v156;
    v142->matchLength = v155;
    ++v142;
    v144 = v26;
    v25 = v145;
    v15 = src;
    seqStore->sequences = v142;
  }
  while ( src <= v23 );
  if ( src < v23 )
    goto LABEL_30;
LABEL_867:
  v19 = v604;
  rep = v605;
  v24 = v595;
LABEL_868:
  if ( v26 )
    v584 = v26;
  else
    v584 = v24;
  *rep = v584;
  if ( v25 )
    v585 = v25;
  else
    v585 = v24;
  *v19 = v585;
  return v8 - src;
}
