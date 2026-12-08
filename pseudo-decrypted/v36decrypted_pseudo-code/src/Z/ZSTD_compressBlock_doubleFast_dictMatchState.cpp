//
// Group: ZSTD_compressBlock_doubleFast_dictMatchState
// Total functions: 1
//

//----- (0000000000B1787C) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_doubleFast_dictMatchState(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  unsigned int minMatch; // w8
  const BYTE *v6; // x9
  U32 v7; // w15
  const ZSTD_matchState_t *v8; // x13
  unsigned __int8 *v9; // x8
  int v10; // w17
  unsigned int v11; // w10
  __int64 v12; // x4
  bool v13; // cc
  const BYTE *v14; // x14
  const BYTE *v15; // x21
  unsigned int v16; // w10
  __int64 v18; // x16
  U32 v19; // w11
  U32 v20; // w29
  unsigned __int64 v21; // x12
  _QWORD *v22; // x7
  U32 *v23; // x5
  U32 *v24; // x6
  unsigned int v25; // w2
  unsigned int v26; // w4
  unsigned __int64 v27; // x0
  unsigned __int64 v28; // x22
  __int64 v29; // x26
  char v30; // w28
  char v31; // w27
  const BYTE *base; // x9
  U32 dictLimit; // w15
  const ZSTD_matchState_t *dictMatchState; // x13
  int v35; // w17
  unsigned int v36; // w10
  __int64 v37; // x4
  const BYTE *nextSrc; // x14
  const BYTE *v39; // x21
  unsigned int v40; // w10
  __int64 v42; // x16
  unsigned __int64 v43; // x12
  unsigned __int8 *v44; // x7
  U32 *hashTable; // x5
  U32 *chainTable; // x6
  unsigned int chainLog; // w2
  unsigned int hashLog; // w4
  unsigned __int64 v49; // x0
  unsigned __int64 v50; // x22
  __int64 v51; // x26
  char v52; // w28
  char v53; // w27
  const BYTE *v54; // x9
  U32 v55; // w15
  const ZSTD_matchState_t *v56; // x13
  int v57; // w17
  unsigned int v58; // w10
  __int64 v59; // x4
  const BYTE *v60; // x14
  const BYTE *v61; // x21
  unsigned int v62; // w10
  __int64 v64; // x16
  unsigned __int64 v65; // x12
  unsigned __int8 *v66; // x7
  U32 *v67; // x5
  U32 *v68; // x6
  unsigned int v69; // w2
  unsigned int v70; // w4
  unsigned __int64 v71; // x0
  unsigned __int64 v72; // x22
  __int64 v73; // x26
  char v74; // w28
  char v75; // w27
  const BYTE *v76; // x9
  U32 v77; // w15
  const ZSTD_matchState_t *v78; // x13
  int v79; // w17
  unsigned int v80; // w10
  __int64 v81; // x4
  const BYTE *v82; // x14
  const BYTE *v83; // x20
  unsigned int v84; // w10
  __int64 v86; // x16
  U32 v87; // w28
  unsigned __int64 v88; // x12
  unsigned __int8 *v89; // x27
  U32 *v90; // x5
  U32 *v91; // x6
  unsigned int v92; // w7
  unsigned int v93; // w25
  unsigned __int64 v94; // x0
  unsigned __int64 v95; // x22
  char v96; // w29
  unsigned __int64 v97; // x19
  unsigned __int8 *v98; // x13
  unsigned __int8 *v99; // x15
  __int64 v100; // x17
  unsigned __int64 v101; // x10
  unsigned __int64 v102; // x15
  unsigned __int64 v103; // x10
  const BYTE *v104; // x15
  unsigned __int8 *v105; // x13
  unsigned __int8 *v106; // x15
  unsigned __int8 *v107; // x4
  __int64 v108; // x17
  unsigned __int64 v109; // x10
  unsigned __int64 v110; // x4
  unsigned __int64 v111; // x10
  const BYTE *v112; // x4
  unsigned __int8 *v113; // x15
  __int64 v114; // x13
  int v115; // w7
  int v116; // w23
  __int64 v117; // x4
  unsigned __int64 v118; // x21
  unsigned int v119; // w15
  const BYTE *v120; // x10
  __int64 v121; // x19
  __int64 v122; // x20
  __int64 v123; // x24
  __int64 v124; // x30
  char *v125; // x13
  char *v126; // x23
  _QWORD *v127; // x15
  unsigned __int8 *v128; // x4
  unsigned __int64 v129; // x20
  unsigned __int64 v130; // x10
  unsigned __int64 v131; // x24
  const BYTE *v132; // x19
  char *v133; // x11
  const BYTE *v134; // x4
  unsigned __int64 v135; // x10
  unsigned __int64 v136; // x10
  __int64 v137; // x19
  const BYTE *v138; // x10
  unsigned __int16 *v139; // x23
  char *v140; // x13
  unsigned __int8 *v141; // x10
  unsigned __int8 *v142; // x24
  unsigned __int64 v143; // x11
  unsigned __int64 v144; // x11
  const BYTE *v145; // x24
  __int64 v146; // x10
  __int64 v147; // x10
  unsigned __int64 v148; // x15
  __int64 v149; // x11
  const BYTE *v150; // x23
  char *v151; // x13
  const BYTE *v152; // x4
  unsigned __int64 v153; // x10
  unsigned __int64 v154; // x10
  unsigned __int16 *v160; // x30
  unsigned __int16 *v161; // x24
  unsigned __int8 *v162; // x13
  unsigned __int64 v163; // x10
  unsigned __int64 v164; // x10
  _DWORD *v165; // x13
  unsigned __int64 v166; // x13
  U32 v167; // w23
  unsigned __int8 *v168; // x11
  unsigned __int8 *v169; // x10
  unsigned __int8 *v170; // x15
  __int64 v171; // x11
  const BYTE *v172; // x13
  _QWORD *v173; // x30
  char *v174; // x24
  unsigned __int64 v175; // x4
  unsigned __int64 v176; // x13
  unsigned __int64 v177; // x13
  char *v178; // x11
  __int64 *v179; // x13
  unsigned __int8 *v180; // x4
  unsigned __int64 v181; // x15
  unsigned __int64 v182; // x19
  const BYTE *v183; // x2
  unsigned __int64 v184; // x10
  unsigned __int64 v185; // x10
  __int64 v186; // x10
  __int64 v187; // t1
  __int64 v188; // t1
  unsigned __int64 v189; // x10
  const BYTE *v190; // x15
  unsigned __int16 *v191; // x11
  char *v192; // x13
  unsigned __int64 v193; // x10
  unsigned __int64 v194; // x10
  const BYTE *v195; // x4
  unsigned __int8 *v196; // x15
  BYTE *v197; // x10
  unsigned __int64 v198; // x23
  unsigned __int64 v199; // x24
  char *v200; // x30
  BYTE *v201; // x15
  BYTE *v202; // x15
  BYTE *v203; // x10
  BYTE *v204; // x15
  __int128 *v205; // x2
  __int128 v206; // t1
  __int128 *v207; // x4
  __int128 v208; // t1
  char *v209; // x10
  unsigned __int64 v210; // x4
  char *v211; // x10
  BYTE *v212; // x3
  char *v213; // x10
  BYTE v214; // t1
  unsigned __int64 v215; // x10
  seqDef *v216; // x15
  unsigned __int64 v217; // x10
  __int64 v218; // x10
  __int64 v219; // t1
  __int64 v220; // t1
  unsigned __int64 v221; // x10
  unsigned __int16 *v222; // x15
  unsigned __int16 *v223; // x19
  unsigned __int8 *v224; // x11
  unsigned __int16 *v225; // x19
  const BYTE *v226; // x10
  unsigned __int16 *v227; // x24
  unsigned __int8 *v228; // x10
  __int64 v229; // x17
  __int64 v230; // t1
  __int64 v231; // t1
  unsigned __int64 v232; // x4
  unsigned __int8 *v233; // x15
  unsigned __int8 *v234; // x4
  __int64 v235; // x17
  unsigned __int64 v236; // x4
  const BYTE *v237; // x15
  unsigned __int16 *v238; // x23
  unsigned __int8 *v239; // x10
  __int128 *v240; // x21
  _OWORD *v241; // x15
  unsigned __int64 v242; // x10
  __int128 v243; // q0
  __int128 v244; // q1
  const BYTE *v245; // x15
  _DWORD *v246; // x13
  unsigned __int8 *v247; // x24
  __int64 v248; // x17
  __int64 v249; // t1
  __int64 v250; // t1
  unsigned __int64 v251; // x20
  unsigned __int64 v252; // x10
  __int64 v253; // x10
  __int64 v254; // t1
  __int64 v255; // t1
  unsigned __int64 v256; // x10
  const BYTE *v257; // x10
  __int64 v258; // x10
  __int64 v259; // t1
  __int64 v260; // t1
  unsigned __int64 v261; // x10
  __int64 v262; // x10
  __int64 v263; // t1
  __int64 v264; // t1
  unsigned __int64 v265; // x10
  __int64 v266; // x17
  __int64 v267; // t1
  __int64 v268; // t1
  unsigned __int64 v269; // x20
  unsigned __int64 v270; // x10
  unsigned __int8 *v271; // x10
  BYTE *v272; // x15
  unsigned __int64 v273; // x11
  BYTE *v274; // x10
  __int128 v275; // t1
  unsigned __int64 v276; // x4
  BYTE *v277; // x2
  BYTE *v278; // x15
  BYTE *v279; // x10
  BYTE *v280; // x15
  __int128 *v281; // x2
  __int128 v282; // t1
  __int128 *v283; // x21
  _OWORD *v284; // x15
  unsigned __int64 v285; // x20
  __int128 v286; // q0
  __int128 v287; // q1
  BYTE v288; // t1
  unsigned __int64 v289; // x10
  unsigned __int64 v290; // x10
  seqDef *v291; // x23
  __int64 v292; // x10
  U32 v293; // w4
  U32 v294; // w13
  char *v295; // x15
  char *v296; // x4
  __int64 v297; // x17
  unsigned __int64 v298; // x10
  unsigned __int64 v299; // x4
  unsigned __int64 v300; // x10
  const BYTE *v301; // x4
  _DWORD *v302; // x15
  int v303; // w11
  __int64 v304; // x15
  const BYTE *v305; // x2
  char *v306; // x24
  char *v307; // x7
  char *v308; // x19
  unsigned __int8 *v309; // x30
  unsigned __int64 v310; // x4
  unsigned __int64 v311; // x2
  const BYTE *v312; // x15
  char *v313; // x2
  char *v314; // x7
  __int64 v315; // x17
  __int64 v316; // t1
  __int64 v317; // t1
  unsigned __int64 v318; // x4
  unsigned __int64 v319; // x10
  unsigned __int64 v320; // x17
  int v321; // w10
  __int64 v322; // x17
  unsigned __int64 v323; // x19
  char *v324; // x13
  char *v325; // x15
  __int64 v326; // x17
  unsigned __int64 v327; // x10
  unsigned __int64 v328; // x15
  unsigned __int64 v329; // x10
  unsigned __int8 *v330; // x20
  unsigned __int8 *v331; // x15
  _DWORD *v332; // x13
  char *v333; // x15
  char *v334; // x4
  __int64 v335; // x17
  unsigned __int64 v336; // x10
  unsigned __int64 v337; // x4
  unsigned __int64 v338; // x10
  unsigned __int8 *v339; // x4
  _DWORD *v340; // x15
  __int64 v341; // x13
  int v342; // w2
  int v343; // w23
  __int64 v344; // x4
  unsigned __int64 v345; // x20
  unsigned __int64 v346; // x15
  const BYTE *v347; // x10
  __int64 v348; // x19
  __int64 v349; // x21
  __int64 v350; // x24
  __int64 v351; // x30
  char *v352; // x13
  char *v353; // x23
  _QWORD *v354; // x15
  char *v355; // x4
  unsigned __int64 v356; // x21
  unsigned __int64 v357; // x24
  const BYTE *v358; // x19
  char *v359; // x11
  const BYTE *v360; // x4
  unsigned __int64 v361; // x10
  unsigned __int64 v362; // x10
  __int64 v363; // x19
  const BYTE *v364; // x10
  const BYTE *v365; // x23
  char *v366; // x13
  char *v367; // x10
  unsigned __int8 *v368; // x24
  unsigned __int64 v369; // x11
  unsigned __int64 v370; // x11
  const BYTE *v371; // x24
  __int64 v372; // x10
  __int64 v373; // x10
  unsigned __int64 v374; // x15
  __int64 v375; // x11
  const BYTE *v376; // x23
  char *v377; // x13
  const BYTE *v378; // x4
  unsigned __int64 v379; // x10
  unsigned __int64 v380; // x10
  _DWORD *v383; // x30
  char *v384; // x24
  _DWORD *v385; // x13
  unsigned __int64 v386; // x13
  U32 v387; // w23
  unsigned __int8 *v388; // x11
  unsigned __int8 *v389; // x10
  unsigned __int8 *v390; // x15
  __int64 v391; // x11
  const BYTE *v392; // x13
  _QWORD *v393; // x30
  char *v394; // x24
  unsigned __int64 v395; // x4
  unsigned __int64 v396; // x13
  unsigned __int64 v397; // x13
  char *v398; // x11
  _DWORD *v399; // x13
  unsigned __int8 *v400; // x4
  unsigned __int64 v401; // x15
  unsigned __int64 v402; // x19
  unsigned __int64 v403; // x10
  unsigned __int64 v404; // x10
  __int64 v405; // x10
  __int64 v406; // t1
  __int64 v407; // t1
  unsigned __int64 v408; // x10
  char *v409; // x13
  unsigned __int64 v410; // x10
  unsigned __int64 v411; // x10
  const BYTE *v412; // x15
  unsigned __int8 *v413; // x11
  char *v414; // x13
  unsigned __int64 v415; // x10
  unsigned __int64 v416; // x10
  unsigned __int8 *v417; // x4
  _DWORD *v418; // x15
  BYTE *v419; // x10
  unsigned __int64 v420; // x23
  unsigned __int64 v421; // x24
  char *v422; // x30
  BYTE *v423; // x15
  BYTE *v424; // x15
  BYTE *v425; // x10
  BYTE *v426; // x15
  __int128 *v427; // x3
  __int128 v428; // t1
  __int128 *v429; // x4
  __int128 v430; // t1
  char *v431; // x10
  unsigned __int64 v432; // x4
  char *v433; // x10
  BYTE *v434; // x3
  char *v435; // x10
  BYTE v436; // t1
  unsigned __int64 v437; // x10
  seqDef *v438; // x15
  unsigned __int64 v439; // x10
  __int64 v440; // x10
  __int64 v441; // t1
  __int64 v442; // t1
  unsigned __int64 v443; // x10
  unsigned __int16 *v444; // x15
  unsigned __int16 *v445; // x19
  char *v446; // x11
  _DWORD *v447; // x19
  unsigned __int8 *v448; // x10
  _DWORD *v449; // x24
  unsigned __int8 *v450; // x10
  __int64 v451; // x17
  __int64 v452; // t1
  __int64 v453; // t1
  unsigned __int64 v454; // x4
  char *v455; // x15
  char *v456; // x4
  __int64 v457; // x17
  unsigned __int64 v458; // x4
  const BYTE *v459; // x15
  _DWORD *v460; // x23
  unsigned __int8 *v461; // x10
  __int128 *v462; // x20
  _OWORD *v463; // x15
  unsigned __int64 v464; // x10
  __int128 v465; // q0
  __int128 v466; // q1
  const BYTE *v467; // x15
  unsigned __int16 *v468; // x13
  char *v469; // x24
  __int64 v470; // x17
  __int64 v471; // t1
  __int64 v472; // t1
  unsigned __int64 v473; // x20
  unsigned __int64 v474; // x10
  __int64 v475; // x10
  __int64 v476; // t1
  __int64 v477; // t1
  unsigned __int64 v478; // x10
  const BYTE *v479; // x10
  __int64 v480; // x10
  __int64 v481; // t1
  __int64 v482; // t1
  unsigned __int64 v483; // x10
  __int64 v484; // x10
  __int64 v485; // t1
  __int64 v486; // t1
  unsigned __int64 v487; // x10
  __int64 v488; // x17
  __int64 v489; // t1
  __int64 v490; // t1
  unsigned __int64 v491; // x20
  unsigned __int64 v492; // x10
  unsigned __int8 *v493; // x10
  BYTE *v494; // x15
  unsigned __int64 v495; // x11
  BYTE *v496; // x10
  __int128 v497; // t1
  unsigned __int64 v498; // x7
  BYTE *v499; // x4
  BYTE *v500; // x15
  BYTE *v501; // x10
  BYTE *v502; // x15
  __int128 *v503; // x3
  __int128 v504; // t1
  __int128 *v505; // x20
  _OWORD *v506; // x15
  unsigned __int64 v507; // x21
  __int128 v508; // q0
  __int128 v509; // q1
  BYTE v510; // t1
  unsigned __int64 v511; // x10
  unsigned __int64 v512; // x10
  seqDef *v513; // x23
  __int64 v514; // x13
  U32 v515; // w4
  U32 v516; // w13
  char *v517; // x15
  char *v518; // x4
  __int64 v519; // x17
  unsigned __int64 v520; // x10
  unsigned __int64 v521; // x4
  unsigned __int64 v522; // x10
  unsigned __int8 *v523; // x4
  _DWORD *v524; // x15
  int v525; // w11
  __int64 v526; // x15
  const BYTE *v527; // x2
  char *v528; // x24
  char *v529; // x7
  char *v530; // x19
  unsigned __int8 *v531; // x30
  unsigned __int64 v532; // x4
  unsigned __int64 v533; // x2
  const BYTE *v534; // x15
  char *v535; // x2
  char *v536; // x7
  __int64 v537; // x17
  __int64 v538; // t1
  __int64 v539; // t1
  unsigned __int64 v540; // x4
  unsigned __int64 v541; // x10
  unsigned __int64 v542; // x17
  __int64 v543; // x10
  unsigned __int64 v544; // x19
  unsigned __int8 *v545; // x13
  unsigned __int8 *v546; // x15
  __int64 v547; // x17
  unsigned __int64 v548; // x10
  unsigned __int64 v549; // x15
  unsigned __int64 v550; // x10
  const BYTE *v551; // x20
  const BYTE *v552; // x15
  unsigned __int8 *v553; // x13
  unsigned __int8 *v554; // x15
  unsigned __int8 *v555; // x4
  __int64 v556; // x17
  unsigned __int64 v557; // x10
  unsigned __int64 v558; // x4
  unsigned __int64 v559; // x10
  const BYTE *v560; // x4
  unsigned __int8 *v561; // x15
  __int64 v562; // x13
  int v563; // w2
  int v564; // w23
  __int64 v565; // x4
  unsigned __int64 v566; // x20
  unsigned __int64 v567; // x15
  const BYTE *v568; // x10
  __int64 v569; // x19
  __int64 v570; // x21
  __int64 v571; // x24
  __int64 v572; // x30
  char *v573; // x13
  char *v574; // x23
  _QWORD *v575; // x15
  unsigned __int8 *v576; // x4
  unsigned __int64 v577; // x21
  unsigned __int64 v578; // x24
  const BYTE *v579; // x19
  char *v580; // x11
  const BYTE *v581; // x4
  unsigned __int64 v582; // x10
  unsigned __int64 v583; // x10
  __int64 v584; // x19
  const BYTE *v585; // x10
  const BYTE *v586; // x23
  char *v587; // x13
  unsigned __int8 *v588; // x10
  unsigned __int8 *v589; // x24
  unsigned __int64 v590; // x11
  unsigned __int64 v591; // x11
  const BYTE *v592; // x24
  __int64 v593; // x10
  __int64 v594; // x10
  unsigned __int64 v595; // x15
  __int64 v596; // x11
  const BYTE *v597; // x23
  char *v598; // x13
  const BYTE *v599; // x4
  unsigned __int64 v600; // x10
  unsigned __int64 v601; // x10
  _DWORD *v604; // x30
  char *v605; // x24
  _DWORD *v606; // x13
  unsigned __int64 v607; // x13
  U32 v608; // w23
  unsigned __int8 *v609; // x11
  unsigned __int8 *v610; // x10
  unsigned __int8 *v611; // x15
  __int64 v612; // x11
  const BYTE *v613; // x13
  _QWORD *v614; // x30
  char *v615; // x24
  unsigned __int64 v616; // x4
  unsigned __int64 v617; // x13
  unsigned __int64 v618; // x13
  char *v619; // x11
  _DWORD *v620; // x13
  unsigned __int8 *v621; // x4
  unsigned __int64 v622; // x15
  unsigned __int64 v623; // x19
  unsigned __int64 v624; // x10
  unsigned __int64 v625; // x10
  __int64 v626; // x10
  __int64 v627; // t1
  __int64 v628; // t1
  unsigned __int64 v629; // x10
  unsigned __int8 *v630; // x13
  unsigned __int64 v631; // x10
  unsigned __int64 v632; // x10
  const BYTE *v633; // x15
  unsigned __int8 *v634; // x11
  unsigned __int8 *v635; // x13
  unsigned __int64 v636; // x10
  unsigned __int64 v637; // x10
  const BYTE *v638; // x4
  unsigned __int8 *v639; // x15
  BYTE *lit; // x10
  unsigned __int64 v641; // x23
  unsigned __int64 v642; // x24
  char *v643; // x30
  BYTE *v644; // x15
  BYTE *v645; // x15
  BYTE *v646; // x10
  BYTE *v647; // x15
  __int128 *v648; // x3
  __int128 v649; // t1
  __int128 *v650; // x4
  __int128 v651; // t1
  char *v652; // x10
  unsigned __int64 v653; // x4
  char *v654; // x10
  BYTE *v655; // x3
  char *v656; // x10
  BYTE v657; // t1
  unsigned __int64 v658; // x10
  seqDef *sequences; // x15
  unsigned __int64 v660; // x10
  __int64 v661; // x10
  __int64 v662; // t1
  __int64 v663; // t1
  unsigned __int64 v664; // x10
  unsigned __int16 *v665; // x15
  unsigned __int16 *v666; // x19
  unsigned __int8 *v667; // x11
  _DWORD *v668; // x19
  unsigned __int8 *v669; // x10
  _DWORD *v670; // x24
  unsigned __int8 *v671; // x10
  __int64 v672; // x17
  __int64 v673; // t1
  __int64 v674; // t1
  unsigned __int64 v675; // x4
  unsigned __int8 *v676; // x15
  unsigned __int8 *v677; // x4
  __int64 v678; // x17
  unsigned __int64 v679; // x4
  const BYTE *v680; // x15
  unsigned __int8 *v681; // x23
  unsigned __int8 *v682; // x10
  __int128 *v683; // x20
  _OWORD *v684; // x15
  unsigned __int64 v685; // x10
  __int128 v686; // q0
  __int128 v687; // q1
  const BYTE *v688; // x15
  unsigned __int16 *v689; // x13
  unsigned __int8 *v690; // x24
  __int64 v691; // x17
  __int64 v692; // t1
  __int64 v693; // t1
  unsigned __int64 v694; // x20
  unsigned __int64 v695; // x10
  __int64 v696; // x10
  __int64 v697; // t1
  __int64 v698; // t1
  unsigned __int64 v699; // x10
  const BYTE *v700; // x10
  __int64 v701; // x10
  __int64 v702; // t1
  __int64 v703; // t1
  unsigned __int64 v704; // x10
  __int64 v705; // x10
  __int64 v706; // t1
  __int64 v707; // t1
  unsigned __int64 v708; // x10
  __int64 v709; // x17
  __int64 v710; // t1
  __int64 v711; // t1
  unsigned __int64 v712; // x20
  unsigned __int64 v713; // x10
  unsigned __int8 *v714; // x10
  BYTE *v715; // x15
  unsigned __int64 v716; // x11
  BYTE *v717; // x10
  __int128 v718; // t1
  unsigned __int64 v719; // x7
  BYTE *v720; // x4
  BYTE *v721; // x15
  BYTE *v722; // x10
  BYTE *v723; // x15
  __int128 *v724; // x3
  __int128 v725; // t1
  __int128 *v726; // x20
  _OWORD *v727; // x15
  unsigned __int64 v728; // x21
  __int128 v729; // q0
  __int128 v730; // q1
  BYTE v731; // t1
  unsigned __int64 v732; // x10
  unsigned __int64 v733; // x10
  seqDef *v734; // x23
  __int64 v735; // x13
  U32 v736; // w4
  U32 v737; // w13
  char *v738; // x15
  char *v739; // x4
  __int64 v740; // x17
  unsigned __int64 v741; // x10
  unsigned __int64 v742; // x4
  unsigned __int64 v743; // x10
  const BYTE *v744; // x4
  _DWORD *v745; // x15
  int v746; // w11
  __int64 v747; // x15
  const BYTE *v748; // x2
  char *v749; // x24
  char *v750; // x7
  char *v751; // x19
  char *v752; // x30
  unsigned __int64 v753; // x4
  unsigned __int64 v754; // x2
  const BYTE *v755; // x15
  char *v756; // x2
  char *v757; // x7
  __int64 v758; // x17
  __int64 v759; // t1
  __int64 v760; // t1
  unsigned __int64 v761; // x4
  unsigned __int64 v762; // x10
  unsigned __int64 v763; // x17
  __int64 v764; // x10
  unsigned __int64 v765; // x19
  unsigned __int8 *v766; // x13
  unsigned __int8 *v767; // x15
  __int64 v768; // x17
  unsigned __int64 v769; // x10
  unsigned __int64 v770; // x15
  unsigned __int64 v771; // x10
  const BYTE *v772; // x20
  const BYTE *v773; // x15
  unsigned __int8 *v774; // x13
  unsigned __int8 *v775; // x15
  unsigned __int8 *v776; // x4
  __int64 v777; // x17
  unsigned __int64 v778; // x10
  unsigned __int64 v779; // x4
  unsigned __int64 v780; // x10
  const BYTE *v781; // x4
  unsigned __int8 *v782; // x15
  __int64 v783; // x13
  int v784; // w2
  int v785; // w23
  __int64 v786; // x4
  unsigned __int64 v787; // x20
  unsigned __int64 v788; // x15
  const BYTE *v789; // x10
  __int64 v790; // x19
  __int64 v791; // x21
  __int64 v792; // x24
  __int64 v793; // x30
  char *v794; // x13
  char *v795; // x23
  _QWORD *v796; // x15
  unsigned __int8 *v797; // x4
  unsigned __int64 v798; // x21
  unsigned __int64 v799; // x24
  const BYTE *v800; // x19
  char *v801; // x11
  const BYTE *v802; // x4
  unsigned __int64 v803; // x10
  unsigned __int64 v804; // x10
  __int64 v805; // x19
  const BYTE *v806; // x10
  const BYTE *v807; // x23
  char *v808; // x13
  unsigned __int8 *v809; // x10
  unsigned __int8 *v810; // x24
  unsigned __int64 v811; // x11
  unsigned __int64 v812; // x11
  const BYTE *v813; // x24
  __int64 v814; // x10
  __int64 v815; // x10
  unsigned __int64 v816; // x15
  __int64 v817; // x11
  const BYTE *v818; // x23
  char *v819; // x13
  const BYTE *v820; // x4
  unsigned __int64 v821; // x10
  unsigned __int64 v822; // x10
  _DWORD *v825; // x30
  char *v826; // x24
  _DWORD *v827; // x13
  unsigned __int64 v828; // x13
  U32 v829; // w23
  unsigned __int8 *v830; // x11
  unsigned __int8 *v831; // x10
  unsigned __int8 *v832; // x15
  __int64 v833; // x11
  const BYTE *v834; // x13
  _QWORD *v835; // x30
  char *v836; // x24
  unsigned __int64 v837; // x4
  unsigned __int64 v838; // x13
  unsigned __int64 v839; // x13
  char *v840; // x11
  _DWORD *v841; // x13
  unsigned __int8 *v842; // x4
  unsigned __int64 v843; // x15
  unsigned __int64 v844; // x19
  unsigned __int64 v845; // x10
  unsigned __int64 v846; // x10
  __int64 v847; // x10
  __int64 v848; // t1
  __int64 v849; // t1
  unsigned __int64 v850; // x10
  unsigned __int8 *v851; // x13
  unsigned __int64 v852; // x10
  unsigned __int64 v853; // x10
  const BYTE *v854; // x15
  unsigned __int8 *v855; // x11
  unsigned __int8 *v856; // x13
  unsigned __int64 v857; // x10
  unsigned __int64 v858; // x10
  const BYTE *v859; // x4
  unsigned __int8 *v860; // x15
  BYTE *v861; // x10
  unsigned __int64 v862; // x23
  unsigned __int64 v863; // x24
  char *v864; // x30
  BYTE *v865; // x15
  BYTE *v866; // x15
  BYTE *v867; // x10
  BYTE *v868; // x15
  __int128 *v869; // x3
  __int128 v870; // t1
  __int128 *v871; // x4
  __int128 v872; // t1
  char *v873; // x10
  unsigned __int64 v874; // x4
  char *v875; // x10
  BYTE *v876; // x3
  char *v877; // x10
  BYTE v878; // t1
  unsigned __int64 v879; // x10
  seqDef *v880; // x15
  unsigned __int64 v881; // x10
  __int64 v882; // x10
  __int64 v883; // t1
  __int64 v884; // t1
  unsigned __int64 v885; // x10
  unsigned __int16 *v886; // x15
  unsigned __int16 *v887; // x19
  unsigned __int8 *v888; // x11
  _DWORD *v889; // x19
  unsigned __int8 *v890; // x10
  _DWORD *v891; // x24
  unsigned __int8 *v892; // x10
  __int64 v893; // x17
  __int64 v894; // t1
  __int64 v895; // t1
  unsigned __int64 v896; // x4
  unsigned __int8 *v897; // x15
  unsigned __int8 *v898; // x4
  __int64 v899; // x17
  unsigned __int64 v900; // x4
  const BYTE *v901; // x15
  unsigned __int8 *v902; // x23
  unsigned __int8 *v903; // x10
  __int128 *v904; // x20
  _OWORD *v905; // x15
  unsigned __int64 v906; // x10
  __int128 v907; // q0
  __int128 v908; // q1
  const BYTE *v909; // x15
  unsigned __int16 *v910; // x13
  unsigned __int8 *v911; // x24
  __int64 v912; // x17
  __int64 v913; // t1
  __int64 v914; // t1
  unsigned __int64 v915; // x20
  unsigned __int64 v916; // x10
  __int64 v917; // x10
  __int64 v918; // t1
  __int64 v919; // t1
  unsigned __int64 v920; // x10
  const BYTE *v921; // x10
  __int64 v922; // x10
  __int64 v923; // t1
  __int64 v924; // t1
  unsigned __int64 v925; // x10
  __int64 v926; // x10
  __int64 v927; // t1
  __int64 v928; // t1
  unsigned __int64 v929; // x10
  __int64 v930; // x17
  __int64 v931; // t1
  __int64 v932; // t1
  unsigned __int64 v933; // x20
  unsigned __int64 v934; // x10
  unsigned __int8 *v935; // x10
  BYTE *v936; // x15
  unsigned __int64 v937; // x11
  BYTE *v938; // x10
  __int128 v939; // t1
  unsigned __int64 v940; // x7
  BYTE *v941; // x4
  BYTE *v942; // x15
  BYTE *v943; // x10
  BYTE *v944; // x15
  __int128 *v945; // x3
  __int128 v946; // t1
  __int128 *v947; // x20
  _OWORD *v948; // x15
  unsigned __int64 v949; // x21
  __int128 v950; // q0
  __int128 v951; // q1
  BYTE v952; // t1
  unsigned __int64 v953; // x10
  unsigned __int64 v954; // x10
  seqDef *v955; // x23
  __int64 v956; // x13
  U32 v957; // w4
  U32 v958; // w13
  char *v959; // x15
  char *v960; // x4
  __int64 v961; // x17
  unsigned __int64 v962; // x10
  unsigned __int64 v963; // x4
  unsigned __int64 v964; // x10
  const BYTE *v965; // x4
  _DWORD *v966; // x15
  int v967; // w11
  __int64 v968; // x15
  const BYTE *v969; // x2
  char *v970; // x24
  char *v971; // x7
  char *v972; // x19
  char *v973; // x30
  unsigned __int64 v974; // x4
  unsigned __int64 v975; // x2
  const BYTE *v976; // x15
  char *v977; // x2
  char *v978; // x7
  __int64 v979; // x17
  __int64 v980; // t1
  __int64 v981; // t1
  unsigned __int64 v982; // x4
  unsigned __int64 v983; // x10
  unsigned __int64 v984; // x17
  __int64 v985; // x10
  const BYTE *v987; // [xsp+8h] [xbp-F8h]
  const BYTE *v988; // [xsp+10h] [xbp-F0h]
  const BYTE *v989; // [xsp+10h] [xbp-F0h]
  const BYTE *v990; // [xsp+10h] [xbp-F0h]
  const BYTE *v991; // [xsp+10h] [xbp-F0h]
  const BYTE *v992; // [xsp+18h] [xbp-E8h]
  const BYTE *v993; // [xsp+18h] [xbp-E8h]
  const BYTE *v994; // [xsp+18h] [xbp-E8h]
  const BYTE *v995; // [xsp+18h] [xbp-E8h]
  const BYTE *v996; // [xsp+20h] [xbp-E0h]
  const BYTE *v997; // [xsp+20h] [xbp-E0h]
  const BYTE *v998; // [xsp+20h] [xbp-E0h]
  unsigned __int64 v999; // [xsp+20h] [xbp-E0h]
  unsigned __int64 v1000; // [xsp+28h] [xbp-D8h]
  unsigned __int64 v1001; // [xsp+28h] [xbp-D8h]
  unsigned __int64 v1002; // [xsp+28h] [xbp-D8h]
  const BYTE *v1003; // [xsp+28h] [xbp-D8h]
  U32 *v1004; // [xsp+30h] [xbp-D0h]
  U32 *v1005; // [xsp+30h] [xbp-D0h]
  const BYTE *v1006; // [xsp+38h] [xbp-C8h]
  const BYTE *v1007; // [xsp+38h] [xbp-C8h]
  const BYTE *v1008; // [xsp+38h] [xbp-C8h]
  int v1009; // [xsp+38h] [xbp-C8h]
  int v1010; // [xsp+40h] [xbp-C0h]
  int v1011; // [xsp+40h] [xbp-C0h]
  int v1012; // [xsp+40h] [xbp-C0h]
  U32 *v1013; // [xsp+40h] [xbp-C0h]
  U32 *v1014; // [xsp+48h] [xbp-B8h]
  U32 *v1015; // [xsp+48h] [xbp-B8h]
  U32 *v1016; // [xsp+48h] [xbp-B8h]
  int v1017; // [xsp+48h] [xbp-B8h]
  int v1018; // [xsp+50h] [xbp-B0h]
  int v1019; // [xsp+50h] [xbp-B0h]
  int v1020; // [xsp+50h] [xbp-B0h]
  U32 *v1021; // [xsp+50h] [xbp-B0h]
  U32 *v1022; // [xsp+58h] [xbp-A8h]
  U32 *v1023; // [xsp+58h] [xbp-A8h]
  U32 *v1024; // [xsp+58h] [xbp-A8h]
  unsigned int v1025; // [xsp+58h] [xbp-A8h]
  unsigned int v1026; // [xsp+60h] [xbp-A0h]
  unsigned int v1027; // [xsp+60h] [xbp-A0h]
  unsigned int v1028; // [xsp+60h] [xbp-A0h]
  char *v1029; // [xsp+60h] [xbp-A0h]
  unsigned __int8 *v1030; // [xsp+68h] [xbp-98h]
  unsigned __int8 *v1031; // [xsp+68h] [xbp-98h]
  unsigned __int8 *v1032; // [xsp+68h] [xbp-98h]
  char *v1033; // [xsp+68h] [xbp-98h]
  char *v1034; // [xsp+70h] [xbp-90h]
  char *v1035; // [xsp+70h] [xbp-90h]
  char *v1036; // [xsp+70h] [xbp-90h]
  const BYTE *v1037; // [xsp+70h] [xbp-90h]
  char *v1038; // [xsp+78h] [xbp-88h]
  char *v1039; // [xsp+78h] [xbp-88h]
  char *v1040; // [xsp+78h] [xbp-88h]
  int v1041; // [xsp+78h] [xbp-88h]
  int v1042; // [xsp+80h] [xbp-80h]
  int v1043; // [xsp+80h] [xbp-80h]
  int v1044; // [xsp+80h] [xbp-80h]
  unsigned __int8 *v1045; // [xsp+80h] [xbp-80h]
  const BYTE *v1046; // [xsp+88h] [xbp-78h]
  const BYTE *v1047; // [xsp+88h] [xbp-78h]
  const BYTE *v1048; // [xsp+88h] [xbp-78h]
  const BYTE *v1049; // [xsp+88h] [xbp-78h]
  const BYTE *v1050; // [xsp+90h] [xbp-70h]
  const BYTE *v1051; // [xsp+90h] [xbp-70h]
  const BYTE *v1052; // [xsp+90h] [xbp-70h]
  __int64 v1053; // [xsp+98h] [xbp-68h]

  minMatch = ms->cParams.minMatch;
  switch ( minMatch )
  {
    case 5u:
      base = ms->window.base;
      dictLimit = ms->window.dictLimit;
      dictMatchState = ms->dictMatchState;
      v9 = src + srcSize;
      v35 = src + srcSize - base;
      v36 = 1 << ms->cParams.windowLog;
      v37 = dictMatchState->window.dictLimit;
      v13 = v35 - dictLimit > v36;
      nextSrc = dictMatchState->window.nextSrc;
      v39 = dictMatchState->window.base;
      v40 = v35 - v36;
      if ( v13 && ms->loadedDictEnd == 0 )
        v42 = v40;
      else
        v42 = dictLimit;
      v20 = *rep;
      v19 = rep[1];
      v43 = (v9 - 8);
      if ( src - (base + v42) - (v39 + v37) + nextSrc )
        v44 = src;
      else
        v44 = src + 1;
      if ( v44 >= v43 )
        goto LABEL_1691;
      v1001 = &v39[v37];
      v1004 = rep;
      hashTable = ms->hashTable;
      chainTable = ms->chainTable;
      v1023 = dictMatchState->hashTable;
      v1027 = dictMatchState->window.dictLimit;
      v1015 = dictMatchState->chainTable;
      chainLog = ms->cParams.chainLog;
      hashLog = ms->cParams.hashLog;
      v1039 = (v9 - 3);
      v1035 = (v9 - 1);
      v989 = v39 + 16;
      v997 = v39 - 1;
      v1043 = v42 + v39 - nextSrc;
      v993 = base + 16;
      v1047 = dictMatchState->window.base;
      v1051 = &v39[-v1043];
      v49 = (v9 - 7);
      v50 = (v9 - 32);
      v51 = &base[v42 + 8];
      v52 = 64 - hashLog;
      v53 = 64 - chainLog;
      v1007 = base - 1;
      v1011 = 64 - dictMatchState->cParams.chainLog;
      v1019 = 64 - dictMatchState->cParams.hashLog;
      v1031 = &base[v42];
LABEL_883:
      v562 = *v44;
      v563 = v44 - base;
      v564 = v44 - base + 1;
      v565 = v564 - v20;
      v566 = 0xCF1BBCDCB7A56463LL * *v44;
      v567 = 0xCF1BBCDCBB000000LL * *v44;
      v568 = &v39[(v565 - v1043)];
      if ( v565 >= v42 )
        v568 = &base[v565];
      v569 = v566 >> v52;
      v570 = v567 >> v53;
      v571 = hashTable[v569];
      v572 = chainTable[v570];
      chainTable[v570] = v563;
      hashTable[v569] = v563;
      if ( (v42 + ~v565) >= 3 )
      {
        v544 = (v44 + 1);
        if ( *v568 == *(v44 + 1) )
        {
          v573 = (v44 + 5);
          if ( v565 >= v42 )
            v574 = v9;
          else
            v574 = nextSrc;
          v575 = v568 + 4;
          if ( &v573[v574 - (v568 + 4)] >= v9 )
            v576 = v9;
          else
            v576 = &v573[v574 - (v568 + 4)];
          if ( v576 - 7 <= v573 )
          {
            v604 = v568 + 4;
            v605 = (v44 + 5);
LABEL_922:
            v551 = &base[v42];
            if ( v605 < v576 - 3 && *v604 == *v605 )
            {
              v605 += 4;
              ++v604;
            }
            if ( v605 < v576 - 1 && *v604 == *v605 )
            {
              v605 += 2;
              v604 = (v604 + 2);
            }
            if ( v605 < v576 && *v604 == *v605 )
              ++v605;
            v578 = v605 - v573;
          }
          else
          {
            v577 = *v573 ^ *v575;
            if ( v577 )
            {
              v578 = __clz(__rbit64(v577)) >> 3;
            }
            else
            {
              v604 = v568 + 12;
              v605 = (v44 + 13);
              do
              {
                if ( v605 >= v576 - 7 )
                  goto LABEL_922;
                v627 = *v604;
                v604 += 2;
                v626 = v627;
                v628 = *v605;
                v605 += 8;
                v629 = v628 ^ v626;
              }
              while ( !v629 );
              v578 = &v605[(__clz(__rbit64(v629)) >> 3) - 8] - v573;
            }
            v551 = &base[v42];
          }
          if ( v575 + v578 == v574 )
          {
            v630 = &v573[v578];
            if ( v49 <= v630 )
            {
              v638 = v551;
              v639 = v630;
            }
            else
            {
              v631 = *v630 ^ *v551;
              if ( v631 )
              {
                v632 = __clz(__rbit64(v631)) >> 3;
                goto LABEL_1002;
              }
              v676 = &v44[v578];
              while ( 1 )
              {
                v677 = &v676[v631];
                if ( &v676[v631 + 13] >= v49 )
                  break;
                v678 = *(v51 + v631);
                v631 += 8LL;
                v679 = *(v677 + 13) ^ v678;
                if ( v679 )
                {
                  v632 = &v44[v578 + 5 + (__clz(__rbit64(v679)) >> 3) + v631] - v630;
                  goto LABEL_1002;
                }
              }
              v638 = (v51 + v631);
              v639 = &v44[v578 + 13 + v631];
            }
            if ( v639 < v1039 && *v638 == *v639 )
            {
              v639 += 4;
              v638 += 4;
            }
            if ( v639 < v1035 && *v638 == *v639 )
            {
              v639 += 2;
              v638 += 2;
            }
            if ( v639 < v9 && *v638 == *v639 )
              ++v639;
            v632 = v639 - v630;
LABEL_1002:
            v578 += v632;
          }
          lit = seqStore->lit;
          v607 = v578 + 4;
          v641 = v544 - src;
          v642 = v578 + 1;
          if ( v544 <= v50 )
          {
            *lit = *src;
            v645 = seqStore->lit;
            if ( v641 <= 0x10 )
            {
              seqStore->lit = &v645[v641];
LABEL_1033:
              sequences = seqStore->sequences;
              sequences->litLength = v641;
              sequences->offset = 1;
              if ( v642 >= 0x10000 )
              {
                v660 = (sequences - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 2;
                seqStore->longLengthPos = v660;
              }
LABEL_1219:
              src = (v544 + v607);
              v734 = sequences + 1;
              sequences->matchLength = v642;
              seqStore->sequences = sequences + 1;
              if ( v544 + v607 > v43 )
                goto LABEL_1278;
              v735 = *&base[v563 + 2];
              hashTable[(0xCF1BBCDCB7A56463LL * v735) >> v52] = v563 + 2;
              hashTable[(0xCF1BBCDCB7A56463LL * *(src - 2)) >> v52] = src - 2 - base;
              chainTable[(0xCF1BBCDCBB000000LL * v735) >> v53] = v563 + 2;
              chainTable[(0xCF1BBCDCBB000000LL * *(src - 1)) >> v53] = src - 1 - base;
              v736 = v20;
              v737 = v19;
              while ( 1 )
              {
                v746 = src - base;
                v20 = v737;
                v747 = src - base - v737;
                if ( v747 >= v42 )
                  v748 = base;
                else
                  v748 = v1051;
                v737 = v736;
                if ( (v42 + ~v747) < 3 || *&v748[v747] != *src )
                {
                  v19 = v20;
                  v20 = v736;
LABEL_1278:
                  v44 = src;
LABEL_1279:
                  v39 = v1047;
                  if ( v44 >= v43 )
                    goto LABEL_1690;
                  goto LABEL_883;
                }
                v749 = &v748[v747 + 4];
                v750 = src + 4;
                v751 = v747 >= v42 ? v9 : nextSrc;
                v752 = &v750[v751 - v749] >= v9 ? v9 : &v750[v751 - v749];
                if ( v752 - 7 <= v750 )
                {
                  v755 = &v748[v747 + 4];
                  v756 = src + 4;
LABEL_1241:
                  if ( v756 < v752 - 3 && *v755 == *v756 )
                  {
                    v756 += 4;
                    v755 += 4;
                  }
                  if ( v756 < v752 - 1 && *v755 == *v756 )
                  {
                    v756 += 2;
                    v755 += 2;
                  }
                  if ( v756 < v752 && *v755 == *v756 )
                    ++v756;
                  v754 = v756 - v750;
                }
                else
                {
                  v753 = *v750 ^ *v749;
                  if ( v753 )
                  {
                    v754 = __clz(__rbit64(v753)) >> 3;
                  }
                  else
                  {
                    v755 = &v748[v747 + 12];
                    v756 = src + 12;
                    do
                    {
                      if ( v756 >= v752 - 7 )
                        goto LABEL_1241;
                      v759 = *v755;
                      v755 += 8;
                      v758 = v759;
                      v760 = *v756;
                      v756 += 8;
                      v761 = v760 ^ v758;
                    }
                    while ( v760 == v758 );
                    v754 = &v756[(__clz(__rbit64(v761)) >> 3) - 8] - v750;
                  }
                }
                if ( &v749[v754] == v751 )
                  break;
LABEL_1271:
                v762 = v754 + 1;
                if ( src <= v50 )
                {
                  *seqStore->lit = *src;
                  v734 = seqStore->sequences;
                }
                v734->litLength = 0;
                v734->offset = 1;
                if ( v762 >= 0x10000 )
                {
                  v763 = (v734 - seqStore->sequencesStart) >> 3;
                  seqStore->longLengthID = 2;
                  seqStore->longLengthPos = v763;
                }
                v734->matchLength = v762;
                seqStore->sequences = ++v734;
                v764 = *src;
                src = src + v754 + 4;
                v736 = v20;
                chainTable[(0xCF1BBCDCBB000000LL * v764) >> v53] = v746;
                hashTable[(0xCF1BBCDCB7A56463LL * v764) >> v52] = v746;
                v19 = v737;
                v44 = src;
                if ( src > v43 )
                  goto LABEL_1279;
              }
              v757 = &v750[v754];
              if ( v49 <= v757 )
              {
                v744 = v551;
                v745 = v757;
              }
              else
              {
                v741 = *v757 ^ *v551;
                if ( v741 )
                {
                  v743 = __clz(__rbit64(v741)) >> 3;
LABEL_1270:
                  v754 += v743;
                  goto LABEL_1271;
                }
                v738 = src + v754;
                while ( 1 )
                {
                  v739 = &v738[v741];
                  if ( &v738[v741 + 12] >= v49 )
                    break;
                  v740 = *(v51 + v741);
                  v741 += 8LL;
                  v742 = *(v739 + 12) ^ v740;
                  if ( v742 )
                  {
                    v743 = src + v754 + (__clz(__rbit64(v742)) >> 3) + v741 + 4 - v757;
                    goto LABEL_1270;
                  }
                }
                v744 = (v51 + v741);
                v745 = src + v754 + v741 + 12;
              }
              if ( v745 < v1039 && *v744 == *v745 )
              {
                ++v745;
                v744 += 4;
              }
              if ( v745 < v1035 && *v744 == *v745 )
              {
                v745 = (v745 + 2);
                v744 += 2;
              }
              if ( v745 < v9 && *v744 == *v745 )
                v745 = (v745 + 1);
              v743 = v745 - v757;
              goto LABEL_1270;
            }
            v646 = v645 + 16;
            v647 = &v645[v641];
            v648 = (src + 16);
            do
            {
              v649 = *v648++;
              *v646 = v649;
              v646 += 16;
            }
            while ( v646 < v647 );
          }
          else
          {
            if ( v50 >= src )
            {
              v644 = &lit[v50 - src];
              v650 = src;
              do
              {
                v651 = *v650++;
                *lit = v651;
                lit += 16;
              }
              while ( lit < v644 );
              v643 = (v9 - 32);
              if ( v50 >= v544 )
                goto LABEL_1030;
            }
            else
            {
              v643 = src;
              v644 = seqStore->lit;
              if ( src >= v544 )
                goto LABEL_1030;
            }
            if ( v44 <= src )
              v652 = src;
            else
              v652 = v44;
            if ( v652 <= v50 )
              v652 = (v9 - 32);
            v653 = v652 - v643 + 1;
            if ( v653 < 0x20 )
              goto LABEL_1027;
            if ( v44 <= src )
              v654 = src;
            else
              v654 = v44;
            if ( v654 <= v50 )
              v654 = (v9 - 32);
            if ( v644 < v654 + 1 && v643 < (&v654[v644 + 1] - v643) )
            {
LABEL_1027:
              v655 = v644;
LABEL_1028:
              v656 = v643 - 1;
              do
              {
                v657 = *++v656;
                *v655++ = v657;
              }
              while ( v656 < v44 );
              goto LABEL_1030;
            }
            v683 = (v643 + 16);
            v655 = &v644[v653 & 0xFFFFFFFFFFFFFFE0LL];
            v643 += v653 & 0xFFFFFFFFFFFFFFE0LL;
            v684 = v644 + 16;
            v685 = v653 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v686 = *(v683 - 1);
              v687 = *v683;
              v683 += 2;
              v685 -= 32LL;
              *(v684 - 1) = v686;
              *v684 = v687;
              v684 += 2;
            }
            while ( v685 );
            v551 = &base[v42];
            if ( (v653 & 0xFFFFFFFFFFFFFFE0LL) != v653 )
              goto LABEL_1028;
          }
LABEL_1030:
          seqStore->lit += v641;
          if ( v641 >= 0x10000 )
          {
            v658 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 1;
            seqStore->longLengthPos = v658;
          }
          goto LABEL_1033;
        }
      }
      if ( v571 <= v42 )
      {
        v584 = v1023[v566 >> v1019];
        v551 = &base[v42];
        if ( v584 > v1027 )
        {
          v585 = &v1047[v584];
          if ( *&v1047[v584] == v562 )
          {
            v586 = v585 + 8;
            v587 = (v44 + 8);
            v588 = &v44[nextSrc - v585];
            if ( v588 >= v9 )
              v589 = v9;
            else
              v589 = v588;
            if ( v589 - 7 <= v587 )
            {
              v633 = v586;
              v634 = v44 + 8;
LABEL_977:
              if ( v634 < v589 - 3 && *v633 == *v634 )
              {
                v634 += 4;
                v633 += 4;
              }
              if ( v634 < v589 - 1 && *v633 == *v634 )
              {
                v634 += 2;
                v633 += 2;
              }
              if ( v634 < v589 && *v633 == *v634 )
                ++v634;
              v591 = v634 - v587;
            }
            else
            {
              v590 = *v587 ^ *v586;
              if ( v590 )
              {
                v591 = __clz(__rbit64(v590)) >> 3;
              }
              else
              {
                v633 = &v989[v584];
                v634 = v44 + 16;
                do
                {
                  if ( v634 >= v589 - 7 )
                    goto LABEL_977;
                  v673 = *v633;
                  v633 += 8;
                  v672 = v673;
                  v674 = *v634;
                  v634 += 8;
                  v675 = v674 ^ v672;
                }
                while ( v674 == v672 );
                v591 = &v634[(__clz(__rbit64(v675)) >> 3) - 8] - v587;
              }
            }
            if ( &v586[v591] == nextSrc )
            {
              v635 = &v587[v591];
              if ( v49 <= v635 )
              {
                v680 = &base[v42];
                v681 = v635;
LABEL_1098:
                if ( v681 < v1039 && *v680 == *v681 )
                {
                  v681 += 4;
                  v680 += 4;
                }
                if ( v681 < v1035 && *v680 == *v681 )
                {
                  v681 += 2;
                  v680 += 2;
                }
                if ( v681 < v9 && *v680 == *v681 )
                  ++v681;
                v637 = v681 - v635;
              }
              else
              {
                v636 = *v635 ^ *v1031;
                if ( v636 )
                {
                  v637 = __clz(__rbit64(v636)) >> 3;
                }
                else
                {
                  v681 = &v44[v591 + 16];
                  v680 = &base[v42 + 8];
                  do
                  {
                    if ( v681 >= v49 )
                      goto LABEL_1098;
                    v706 = *v680;
                    v680 += 8;
                    v705 = v706;
                    v707 = *v681;
                    v681 += 8;
                    v708 = v707 ^ v705;
                  }
                  while ( !v708 );
                  v637 = &v681[(__clz(__rbit64(v708)) >> 3) - 8] - v635;
                }
              }
              v591 += v637;
            }
            v607 = v591 + 8;
            v608 = v563 - v584 - v1043;
            if ( v44 <= src )
              goto LABEL_1161;
            v609 = v44 - 1;
            v682 = &v997[v584];
            do
            {
              if ( *v609 != *v682 )
                goto LABEL_1193;
              ++v607;
              v611 = v609 - 1;
              if ( v609 <= src )
                break;
              v13 = v682-- > v1001;
              --v609;
            }
            while ( v13 );
LABEL_1160:
            v544 = (v611 + 1);
            goto LABEL_1194;
          }
        }
      }
      else
      {
        v579 = &base[v571];
        v551 = &base[v42];
        if ( *&base[v571] == v562 )
        {
          v580 = (v44 + 8);
          v581 = v579 + 8;
          if ( v49 <= (v44 + 8) )
          {
            v606 = v44 + 8;
LABEL_933:
            if ( v606 < v1039 && *v581 == *v606 )
            {
              ++v606;
              v581 += 4;
            }
            if ( v606 < v1035 && *v581 == *v606 )
            {
              v606 = (v606 + 2);
              v581 += 2;
            }
            if ( v606 < v9 && *v581 == *v606 )
              v606 = (v606 + 1);
            v583 = v606 - v580;
          }
          else
          {
            v582 = *v580 ^ *v581;
            if ( v582 )
            {
              v583 = __clz(__rbit64(v582)) >> 3;
            }
            else
            {
              v606 = v44 + 16;
              v581 = &v993[v571];
              do
              {
                if ( v606 >= v49 )
                  goto LABEL_933;
                v662 = *v581;
                v581 += 8;
                v661 = v662;
                v663 = *v606;
                v606 += 2;
                v664 = v663 ^ v661;
              }
              while ( !v664 );
              v583 = v606 + (__clz(__rbit64(v664)) >> 3) - 8 - v580;
            }
          }
          v607 = v583 + 8;
          v608 = v44 - v579;
          if ( v44 > src )
          {
            v609 = v44 - 1;
            v610 = &v1007[v571];
            while ( *v609 == *v610 )
            {
              ++v607;
              v611 = v609 - 1;
              if ( v609 > src )
              {
                v13 = v610-- > v1031;
                --v609;
                if ( v13 )
                  continue;
              }
              goto LABEL_1160;
            }
LABEL_1193:
            v544 = (v609 + 1);
            goto LABEL_1194;
          }
          goto LABEL_1161;
        }
      }
      if ( v572 <= v42 )
      {
        v593 = v1015[v567 >> v1011];
        if ( v593 <= v1027 || (v592 = &v1047[v593], *&v1047[v593] != *v44) )
        {
LABEL_920:
          _X10 = &v44[(v44 - src) >> 8];
          v44 = _X10 + 1;
          _X10 += 257;
          __asm { PRFM            #0, [X10] }
          goto LABEL_1279;
        }
        LODWORD(v572) = v593 + v1043;
      }
      else
      {
        v592 = &base[v572];
        if ( *&base[v572] != *v44 )
          goto LABEL_920;
      }
      v544 = (v44 + 1);
      v594 = *(v44 + 1);
      v595 = (0xCF1BBCDCB7A56463LL * v594) >> v52;
      v596 = hashTable[v595];
      hashTable[v595] = v564;
      if ( v596 > v42 )
      {
        v597 = &base[v596];
        if ( *&base[v596] == v594 )
        {
          v598 = (v44 + 9);
          v599 = v597 + 8;
          if ( v49 <= (v44 + 9) )
          {
            v670 = v44 + 9;
LABEL_1073:
            if ( v670 < v1039 && *v599 == *v670 )
            {
              ++v670;
              v599 += 4;
            }
            if ( v670 < v1035 && *v599 == *v670 )
            {
              v670 = (v670 + 2);
              v599 += 2;
            }
            if ( v670 < v9 && *v599 == *v670 )
              v670 = (v670 + 1);
            v601 = v670 - v598;
          }
          else
          {
            v600 = *v598 ^ *v599;
            if ( v600 )
            {
              v601 = __clz(__rbit64(v600)) >> 3;
            }
            else
            {
              v670 = v44 + 17;
              v599 = &v993[v596];
              do
              {
                if ( v670 >= v49 )
                  goto LABEL_1073;
                v702 = *v599;
                v599 += 8;
                v701 = v702;
                v703 = *v670;
                v670 += 2;
                v704 = v703 ^ v701;
              }
              while ( !v704 );
              v601 = v670 + (__clz(__rbit64(v704)) >> 3) - 8 - v598;
            }
          }
          v607 = v601 + 8;
          v608 = v544 - v597;
          if ( v544 > src )
          {
            v671 = &v1007[v596];
            while ( *v44 == *v671 )
            {
              ++v607;
              v609 = v44 - 1;
              if ( v44 > src )
              {
                v13 = v671-- > v551;
                --v44;
                if ( v13 )
                  continue;
              }
              goto LABEL_1193;
            }
            goto LABEL_871;
          }
LABEL_1194:
          v715 = seqStore->lit;
          v716 = v544 - src;
          v642 = v607 - 3;
          if ( v544 <= v50 )
          {
            *v715 = *src;
            v721 = seqStore->lit;
            if ( v716 <= 0x10 )
            {
              seqStore->lit = &v721[v716];
LABEL_1216:
              sequences = seqStore->sequences;
              sequences->litLength = v716;
              sequences->offset = v608 + 3;
              if ( v642 >= 0x10000 )
              {
                v733 = (sequences - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 2;
                seqStore->longLengthPos = v733;
              }
              v19 = v20;
              v20 = v608;
              goto LABEL_1219;
            }
            v722 = v721 + 16;
            v723 = &v721[v716];
            v724 = (src + 16);
            do
            {
              v725 = *v724++;
              *v722 = v725;
              v722 += 16;
            }
            while ( v722 < v723 );
          }
          else
          {
            if ( v50 >= src )
            {
              v717 = &v715[v50 - src];
              do
              {
                v718 = *src;
                src = src + 16;
                *v715 = v718;
                v715 += 16;
              }
              while ( v715 < v717 );
              src = v9 - 32;
              v715 = v717;
            }
            if ( src >= v544 )
              goto LABEL_1214;
            v719 = v544 - src;
            if ( v544 - src < 0x20 )
            {
              v720 = v715;
              goto LABEL_1213;
            }
            if ( v715 < v544 && src < v544 + v715 - src )
            {
              v720 = v715;
              do
              {
LABEL_1213:
                v731 = *src;
                src = src + 1;
                *v720++ = v731;
              }
              while ( src < v544 );
              goto LABEL_1214;
            }
            v726 = (src + 16);
            v720 = &v715[v719 & 0xFFFFFFFFFFFFFFE0LL];
            src = src + (v719 & 0xFFFFFFFFFFFFFFE0LL);
            v727 = v715 + 16;
            v728 = v719 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v729 = *(v726 - 1);
              v730 = *v726;
              v726 += 2;
              v728 -= 32LL;
              *(v727 - 1) = v729;
              *v727 = v730;
              v727 += 2;
            }
            while ( v728 );
            v551 = &base[v42];
            if ( (v719 & 0xFFFFFFFFFFFFFFE0LL) != v719 )
              goto LABEL_1213;
          }
LABEL_1214:
          seqStore->lit += v716;
          if ( v716 >= 0x10000 )
          {
            v732 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 1;
            seqStore->longLengthPos = v732;
          }
          goto LABEL_1216;
        }
LABEL_957:
        v619 = (v44 + 4);
        v620 = v592 + 4;
        if ( v572 >= v42 )
        {
          if ( v49 <= v619 )
          {
            v668 = v44 + 4;
LABEL_1055:
            if ( v668 < v1039 && *v620 == *v668 )
            {
              ++v668;
              ++v620;
            }
            if ( v668 < v1035 && *v620 == *v668 )
            {
              v668 = (v668 + 2);
              v620 = (v620 + 2);
            }
            if ( v668 < v9 && *v620 == *v668 )
              v668 = (v668 + 1);
            v625 = v668 - v619;
          }
          else
          {
            v624 = *v619 ^ *v620;
            if ( v624 )
            {
              v625 = __clz(__rbit64(v624)) >> 3;
            }
            else
            {
              v620 = v592 + 12;
              v668 = v44 + 12;
              do
              {
                if ( v668 >= v49 )
                  goto LABEL_1055;
                v697 = *v620;
                v620 += 2;
                v696 = v697;
                v698 = *v668;
                v668 += 2;
                v699 = v698 ^ v696;
              }
              while ( !v699 );
              v625 = v668 + (__clz(__rbit64(v699)) >> 3) - 8 - v619;
            }
          }
          v607 = v625 + 4;
          v608 = v44 - v592;
          if ( v44 > src && v592 > v551 )
          {
            v609 = v44 - 1;
            v669 = (v592 - 1);
            while ( *v609 == *v669 )
            {
              ++v607;
              v611 = v609 - 1;
              if ( v609 > src )
              {
                v13 = v669-- > v551;
                --v609;
                if ( v13 )
                  continue;
              }
              goto LABEL_1160;
            }
            goto LABEL_1193;
          }
          goto LABEL_1161;
        }
        if ( &v619[nextSrc - v620] >= v9 )
          v621 = v9;
        else
          v621 = &v619[nextSrc - v620];
        if ( v621 - 7 <= v619 )
        {
          v665 = (v592 + 4);
          v666 = (v44 + 4);
        }
        else
        {
          v622 = *v619 ^ *v620;
          if ( v622 )
          {
            v623 = __clz(__rbit64(v622)) >> 3;
            goto LABEL_1050;
          }
          v665 = (v592 + 12);
          v666 = (v44 + 12);
          while ( v666 < (v621 - 7) )
          {
            v692 = *v665;
            v665 += 4;
            v691 = v692;
            v693 = *v666;
            v666 += 4;
            v694 = v693 ^ v691;
            if ( v693 != v691 )
            {
              v695 = __clz(__rbit64(v694));
              v551 = &base[v42];
              v623 = v666 + (v695 >> 3) - 8 - v619;
              goto LABEL_1050;
            }
          }
          v551 = &base[v42];
        }
        if ( v666 < (v621 - 3) && *v665 == *v666 )
        {
          v666 += 2;
          v665 += 2;
        }
        if ( v666 < (v621 - 1) && *v665 == *v666 )
        {
          ++v666;
          ++v665;
        }
        if ( v666 < v621 && *v665 == *v666 )
          v666 = (v666 + 1);
        v623 = v666 - v619;
LABEL_1050:
        if ( (v620 + v623) != nextSrc )
          goto LABEL_1154;
        v667 = &v619[v623];
        if ( v49 <= v667 )
        {
          v552 = v551;
          v553 = v667;
        }
        else
        {
          v548 = *v667 ^ *v551;
          if ( v548 )
          {
            v550 = __clz(__rbit64(v548)) >> 3;
LABEL_1153:
            v623 += v550;
LABEL_1154:
            v607 = v623 + 4;
            v608 = v563 - v572;
            if ( v44 > src && v592 > v1001 )
            {
              v609 = v44 - 1;
              v700 = v592 - 1;
              while ( *v609 == *v700 )
              {
                ++v607;
                v611 = v609 - 1;
                if ( v609 > src )
                {
                  v13 = v700-- > v1001;
                  --v609;
                  if ( v13 )
                    continue;
                }
                goto LABEL_1160;
              }
              goto LABEL_1193;
            }
LABEL_1161:
            v544 = v44;
            goto LABEL_1194;
          }
          v545 = &v44[v623];
          while ( 1 )
          {
            v546 = &v545[v548];
            if ( &v545[v548 + 12] >= v49 )
              break;
            v547 = *(v51 + v548);
            v548 += 8LL;
            v549 = *(v546 + 12) ^ v547;
            if ( v549 )
            {
              v550 = &v44[v623 + 4 + (__clz(__rbit64(v549)) >> 3) + v548] - v667;
              goto LABEL_1153;
            }
          }
          v552 = (v51 + v548);
          v553 = &v44[v623 + 12 + v548];
        }
        if ( v553 < v1039 && *v552 == *v553 )
        {
          v553 += 4;
          v552 += 4;
        }
        if ( v553 < v1035 && *v552 == *v553 )
        {
          v553 += 2;
          v552 += 2;
        }
        if ( v553 < v9 && *v552 == *v553 )
          ++v553;
        v550 = v553 - v667;
        goto LABEL_1153;
      }
      v612 = v1023[(0xCF1BBCDCB7A56463LL * v594) >> v1019];
      if ( v612 <= v1027 )
        goto LABEL_957;
      v613 = &v1047[v612];
      if ( *&v1047[v612] != v594 )
        goto LABEL_957;
      v614 = v613 + 8;
      v615 = (v44 + 9);
      if ( &v44[nextSrc - (v613 + 8) + 9] >= v9 )
        v616 = v9;
      else
        v616 = &v44[nextSrc - (v613 + 8) + 9];
      if ( v616 - 7 <= v615 )
      {
        v688 = v613 + 8;
        v689 = (v44 + 9);
      }
      else
      {
        v617 = *v615 ^ *v614;
        if ( v617 )
        {
          v618 = __clz(__rbit64(v617)) >> 3;
          goto LABEL_1130;
        }
        v688 = &v989[v612];
        v689 = (v44 + 17);
        while ( v689 < v616 - 7 )
        {
          v710 = *v688;
          v688 += 8;
          v709 = v710;
          v711 = *v689;
          v689 += 4;
          v712 = v711 ^ v709;
          if ( v711 != v709 )
          {
            v713 = __clz(__rbit64(v712));
            v551 = &base[v42];
            v618 = v689 + (v713 >> 3) - 8 - v615;
            goto LABEL_1130;
          }
        }
        v551 = &base[v42];
      }
      if ( v689 < v616 - 3 && *v688 == *v689 )
      {
        v689 += 2;
        v688 += 4;
      }
      if ( v689 < v616 - 1 && *v688 == *v689 )
      {
        ++v689;
        v688 += 2;
      }
      if ( v689 < v616 && *v688 == *v689 )
        v689 = (v689 + 1);
      v618 = v689 - v615;
LABEL_1130:
      if ( (v614 + v618) != nextSrc )
      {
LABEL_1188:
        v607 = v618 + 8;
        v608 = v564 - v612 - v1043;
        if ( v544 <= src )
          goto LABEL_1194;
        v714 = &v997[v612];
        while ( *v44 == *v714 )
        {
          ++v607;
          v609 = v44 - 1;
          if ( v44 > src )
          {
            v13 = v714-- > v1001;
            --v44;
            if ( v13 )
              continue;
          }
          goto LABEL_1193;
        }
LABEL_871:
        v544 = (v44 + 1);
        goto LABEL_1194;
      }
      v690 = &v615[v618];
      if ( v49 <= v690 )
      {
        v560 = v551;
        v561 = v690;
      }
      else
      {
        v557 = *v690 ^ *v551;
        if ( v557 )
        {
          v559 = __clz(__rbit64(v557)) >> 3;
LABEL_1187:
          v618 += v559;
          goto LABEL_1188;
        }
        v554 = &v44[v618];
        while ( 1 )
        {
          v555 = &v554[v557];
          if ( &v554[v557 + 17] >= v49 )
            break;
          v556 = *(v51 + v557);
          v557 += 8LL;
          v558 = *(v555 + 17) ^ v556;
          if ( v558 )
          {
            v559 = &v44[v618 + 9 + (__clz(__rbit64(v558)) >> 3) + v557] - v690;
            goto LABEL_1187;
          }
        }
        v560 = (v51 + v557);
        v561 = &v44[v618 + 17 + v557];
      }
      if ( v561 < v1039 && *v560 == *v561 )
      {
        v561 += 4;
        v560 += 4;
      }
      if ( v561 < v1035 && *v560 == *v561 )
      {
        v561 += 2;
        v560 += 2;
      }
      if ( v561 < v9 && *v560 == *v561 )
        ++v561;
      v559 = v561 - v690;
      goto LABEL_1187;
    case 6u:
      v54 = ms->window.base;
      v55 = ms->window.dictLimit;
      v56 = ms->dictMatchState;
      v9 = src + srcSize;
      v57 = src + srcSize - v54;
      v58 = 1 << ms->cParams.windowLog;
      v59 = v56->window.dictLimit;
      v13 = v57 - v55 > v58;
      v60 = v56->window.nextSrc;
      v61 = v56->window.base;
      v62 = v57 - v58;
      if ( v13 && ms->loadedDictEnd == 0 )
        v64 = v62;
      else
        v64 = v55;
      v20 = *rep;
      v19 = rep[1];
      v65 = (v9 - 8);
      if ( src - (v54 + v64) - (v61 + v59) + v60 )
        v66 = src;
      else
        v66 = src + 1;
      if ( v66 >= v65 )
        goto LABEL_1691;
      v1002 = &v61[v59];
      v1004 = rep;
      v67 = ms->hashTable;
      v68 = ms->chainTable;
      v1024 = v56->hashTable;
      v1028 = v56->window.dictLimit;
      v1016 = v56->chainTable;
      v69 = ms->cParams.chainLog;
      v70 = ms->cParams.hashLog;
      v1040 = (v9 - 3);
      v1036 = (v9 - 1);
      v990 = v61 + 16;
      v998 = v61 - 1;
      v1044 = v64 + v61 - v60;
      v994 = v54 + 16;
      v1048 = v56->window.base;
      v1052 = &v61[-v1044];
      v71 = (v9 - 7);
      v72 = (v9 - 32);
      v73 = &v54[v64 + 8];
      v74 = 64 - v70;
      v75 = 64 - v69;
      v1008 = v54 - 1;
      v1012 = 64 - v56->cParams.chainLog;
      v1020 = 64 - v56->cParams.hashLog;
      v1032 = &v54[v64];
LABEL_1293:
      v783 = *v66;
      v784 = v66 - v54;
      v785 = v66 - v54 + 1;
      v786 = v785 - v20;
      v787 = 0xCF1BBCDCB7A56463LL * *v66;
      v788 = 0xCF1BBCDCBF9B0000LL * *v66;
      v789 = &v61[(v786 - v1044)];
      if ( v786 >= v64 )
        v789 = &v54[v786];
      v790 = v787 >> v74;
      v791 = v788 >> v75;
      v792 = v67[v790];
      v793 = v68[v791];
      v68[v791] = v784;
      v67[v790] = v784;
      if ( (v64 + ~v786) >= 3 )
      {
        v765 = (v66 + 1);
        if ( *v789 == *(v66 + 1) )
        {
          v794 = (v66 + 5);
          if ( v786 >= v64 )
            v795 = v9;
          else
            v795 = v60;
          v796 = v789 + 4;
          if ( &v794[v795 - (v789 + 4)] >= v9 )
            v797 = v9;
          else
            v797 = &v794[v795 - (v789 + 4)];
          if ( v797 - 7 <= v794 )
          {
            v825 = v789 + 4;
            v826 = (v66 + 5);
LABEL_1332:
            v772 = &v54[v64];
            if ( v826 < v797 - 3 && *v825 == *v826 )
            {
              v826 += 4;
              ++v825;
            }
            if ( v826 < v797 - 1 && *v825 == *v826 )
            {
              v826 += 2;
              v825 = (v825 + 2);
            }
            if ( v826 < v797 && *v825 == *v826 )
              ++v826;
            v799 = v826 - v794;
          }
          else
          {
            v798 = *v794 ^ *v796;
            if ( v798 )
            {
              v799 = __clz(__rbit64(v798)) >> 3;
            }
            else
            {
              v825 = v789 + 12;
              v826 = (v66 + 13);
              do
              {
                if ( v826 >= v797 - 7 )
                  goto LABEL_1332;
                v848 = *v825;
                v825 += 2;
                v847 = v848;
                v849 = *v826;
                v826 += 8;
                v850 = v849 ^ v847;
              }
              while ( !v850 );
              v799 = &v826[(__clz(__rbit64(v850)) >> 3) - 8] - v794;
            }
            v772 = &v54[v64];
          }
          if ( v796 + v799 == v795 )
          {
            v851 = &v794[v799];
            if ( v71 <= v851 )
            {
              v859 = v772;
              v860 = v851;
            }
            else
            {
              v852 = *v851 ^ *v772;
              if ( v852 )
              {
                v853 = __clz(__rbit64(v852)) >> 3;
                goto LABEL_1412;
              }
              v897 = &v66[v799];
              while ( 1 )
              {
                v898 = &v897[v852];
                if ( &v897[v852 + 13] >= v71 )
                  break;
                v899 = *(v73 + v852);
                v852 += 8LL;
                v900 = *(v898 + 13) ^ v899;
                if ( v900 )
                {
                  v853 = &v66[v799 + 5 + (__clz(__rbit64(v900)) >> 3) + v852] - v851;
                  goto LABEL_1412;
                }
              }
              v859 = (v73 + v852);
              v860 = &v66[v799 + 13 + v852];
            }
            if ( v860 < v1040 && *v859 == *v860 )
            {
              v860 += 4;
              v859 += 4;
            }
            if ( v860 < v1036 && *v859 == *v860 )
            {
              v860 += 2;
              v859 += 2;
            }
            if ( v860 < v9 && *v859 == *v860 )
              ++v860;
            v853 = v860 - v851;
LABEL_1412:
            v799 += v853;
          }
          v861 = seqStore->lit;
          v828 = v799 + 4;
          v862 = v765 - src;
          v863 = v799 + 1;
          if ( v765 <= v72 )
          {
            *v861 = *src;
            v866 = seqStore->lit;
            if ( v862 <= 0x10 )
            {
              seqStore->lit = &v866[v862];
LABEL_1443:
              v880 = seqStore->sequences;
              v880->litLength = v862;
              v880->offset = 1;
              if ( v863 >= 0x10000 )
              {
                v881 = (v880 - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 2;
                seqStore->longLengthPos = v881;
              }
LABEL_1629:
              src = (v765 + v828);
              v955 = v880 + 1;
              v880->matchLength = v863;
              seqStore->sequences = v880 + 1;
              if ( v765 + v828 > v65 )
                goto LABEL_1688;
              v956 = *&v54[v784 + 2];
              v67[(0xCF1BBCDCB7A56463LL * v956) >> v74] = v784 + 2;
              v67[(0xCF1BBCDCB7A56463LL * *(src - 2)) >> v74] = src - 2 - v54;
              v68[(0xCF1BBCDCBF9B0000LL * v956) >> v75] = v784 + 2;
              v68[(0xCF1BBCDCBF9B0000LL * *(src - 1)) >> v75] = src - 1 - v54;
              v957 = v20;
              v958 = v19;
              while ( 1 )
              {
                v967 = src - v54;
                v20 = v958;
                v968 = src - v54 - v958;
                if ( v968 >= v64 )
                  v969 = v54;
                else
                  v969 = v1052;
                v958 = v957;
                if ( (v64 + ~v968) < 3 || *&v969[v968] != *src )
                {
                  v19 = v20;
                  v20 = v957;
LABEL_1688:
                  v66 = src;
LABEL_1689:
                  v61 = v1048;
                  if ( v66 >= v65 )
                    goto LABEL_1690;
                  goto LABEL_1293;
                }
                v970 = &v969[v968 + 4];
                v971 = src + 4;
                v972 = v968 >= v64 ? v9 : v60;
                v973 = &v971[v972 - v970] >= v9 ? v9 : &v971[v972 - v970];
                if ( v973 - 7 <= v971 )
                {
                  v976 = &v969[v968 + 4];
                  v977 = src + 4;
LABEL_1651:
                  if ( v977 < v973 - 3 && *v976 == *v977 )
                  {
                    v977 += 4;
                    v976 += 4;
                  }
                  if ( v977 < v973 - 1 && *v976 == *v977 )
                  {
                    v977 += 2;
                    v976 += 2;
                  }
                  if ( v977 < v973 && *v976 == *v977 )
                    ++v977;
                  v975 = v977 - v971;
                }
                else
                {
                  v974 = *v971 ^ *v970;
                  if ( v974 )
                  {
                    v975 = __clz(__rbit64(v974)) >> 3;
                  }
                  else
                  {
                    v976 = &v969[v968 + 12];
                    v977 = src + 12;
                    do
                    {
                      if ( v977 >= v973 - 7 )
                        goto LABEL_1651;
                      v980 = *v976;
                      v976 += 8;
                      v979 = v980;
                      v981 = *v977;
                      v977 += 8;
                      v982 = v981 ^ v979;
                    }
                    while ( v981 == v979 );
                    v975 = &v977[(__clz(__rbit64(v982)) >> 3) - 8] - v971;
                  }
                }
                if ( &v970[v975] == v972 )
                  break;
LABEL_1681:
                v983 = v975 + 1;
                if ( src <= v72 )
                {
                  *seqStore->lit = *src;
                  v955 = seqStore->sequences;
                }
                v955->litLength = 0;
                v955->offset = 1;
                if ( v983 >= 0x10000 )
                {
                  v984 = (v955 - seqStore->sequencesStart) >> 3;
                  seqStore->longLengthID = 2;
                  seqStore->longLengthPos = v984;
                }
                v955->matchLength = v983;
                seqStore->sequences = ++v955;
                v985 = *src;
                src = src + v975 + 4;
                v957 = v20;
                v68[(0xCF1BBCDCBF9B0000LL * v985) >> v75] = v967;
                v67[(0xCF1BBCDCB7A56463LL * v985) >> v74] = v967;
                v19 = v958;
                v66 = src;
                if ( src > v65 )
                  goto LABEL_1689;
              }
              v978 = &v971[v975];
              if ( v71 <= v978 )
              {
                v965 = v772;
                v966 = v978;
              }
              else
              {
                v962 = *v978 ^ *v772;
                if ( v962 )
                {
                  v964 = __clz(__rbit64(v962)) >> 3;
LABEL_1680:
                  v975 += v964;
                  goto LABEL_1681;
                }
                v959 = src + v975;
                while ( 1 )
                {
                  v960 = &v959[v962];
                  if ( &v959[v962 + 12] >= v71 )
                    break;
                  v961 = *(v73 + v962);
                  v962 += 8LL;
                  v963 = *(v960 + 12) ^ v961;
                  if ( v963 )
                  {
                    v964 = src + v975 + (__clz(__rbit64(v963)) >> 3) + v962 + 4 - v978;
                    goto LABEL_1680;
                  }
                }
                v965 = (v73 + v962);
                v966 = src + v975 + v962 + 12;
              }
              if ( v966 < v1040 && *v965 == *v966 )
              {
                ++v966;
                v965 += 4;
              }
              if ( v966 < v1036 && *v965 == *v966 )
              {
                v966 = (v966 + 2);
                v965 += 2;
              }
              if ( v966 < v9 && *v965 == *v966 )
                v966 = (v966 + 1);
              v964 = v966 - v978;
              goto LABEL_1680;
            }
            v867 = v866 + 16;
            v868 = &v866[v862];
            v869 = (src + 16);
            do
            {
              v870 = *v869++;
              *v867 = v870;
              v867 += 16;
            }
            while ( v867 < v868 );
          }
          else
          {
            if ( v72 >= src )
            {
              v865 = &v861[v72 - src];
              v871 = src;
              do
              {
                v872 = *v871++;
                *v861 = v872;
                v861 += 16;
              }
              while ( v861 < v865 );
              v864 = (v9 - 32);
              if ( v72 >= v765 )
                goto LABEL_1440;
            }
            else
            {
              v864 = src;
              v865 = seqStore->lit;
              if ( src >= v765 )
                goto LABEL_1440;
            }
            if ( v66 <= src )
              v873 = src;
            else
              v873 = v66;
            if ( v873 <= v72 )
              v873 = (v9 - 32);
            v874 = v873 - v864 + 1;
            if ( v874 < 0x20 )
              goto LABEL_1437;
            if ( v66 <= src )
              v875 = src;
            else
              v875 = v66;
            if ( v875 <= v72 )
              v875 = (v9 - 32);
            if ( v865 < v875 + 1 && v864 < (&v875[v865 + 1] - v864) )
            {
LABEL_1437:
              v876 = v865;
LABEL_1438:
              v877 = v864 - 1;
              do
              {
                v878 = *++v877;
                *v876++ = v878;
              }
              while ( v877 < v66 );
              goto LABEL_1440;
            }
            v904 = (v864 + 16);
            v876 = &v865[v874 & 0xFFFFFFFFFFFFFFE0LL];
            v864 += v874 & 0xFFFFFFFFFFFFFFE0LL;
            v905 = v865 + 16;
            v906 = v874 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v907 = *(v904 - 1);
              v908 = *v904;
              v904 += 2;
              v906 -= 32LL;
              *(v905 - 1) = v907;
              *v905 = v908;
              v905 += 2;
            }
            while ( v906 );
            v772 = &v54[v64];
            if ( (v874 & 0xFFFFFFFFFFFFFFE0LL) != v874 )
              goto LABEL_1438;
          }
LABEL_1440:
          seqStore->lit += v862;
          if ( v862 >= 0x10000 )
          {
            v879 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 1;
            seqStore->longLengthPos = v879;
          }
          goto LABEL_1443;
        }
      }
      if ( v792 <= v64 )
      {
        v805 = v1024[v787 >> v1020];
        v772 = &v54[v64];
        if ( v805 > v1028 )
        {
          v806 = &v1048[v805];
          if ( *&v1048[v805] == v783 )
          {
            v807 = v806 + 8;
            v808 = (v66 + 8);
            v809 = &v66[v60 - v806];
            if ( v809 >= v9 )
              v810 = v9;
            else
              v810 = v809;
            if ( v810 - 7 <= v808 )
            {
              v854 = v807;
              v855 = v66 + 8;
LABEL_1387:
              if ( v855 < v810 - 3 && *v854 == *v855 )
              {
                v855 += 4;
                v854 += 4;
              }
              if ( v855 < v810 - 1 && *v854 == *v855 )
              {
                v855 += 2;
                v854 += 2;
              }
              if ( v855 < v810 && *v854 == *v855 )
                ++v855;
              v812 = v855 - v808;
            }
            else
            {
              v811 = *v808 ^ *v807;
              if ( v811 )
              {
                v812 = __clz(__rbit64(v811)) >> 3;
              }
              else
              {
                v854 = &v990[v805];
                v855 = v66 + 16;
                do
                {
                  if ( v855 >= v810 - 7 )
                    goto LABEL_1387;
                  v894 = *v854;
                  v854 += 8;
                  v893 = v894;
                  v895 = *v855;
                  v855 += 8;
                  v896 = v895 ^ v893;
                }
                while ( v895 == v893 );
                v812 = &v855[(__clz(__rbit64(v896)) >> 3) - 8] - v808;
              }
            }
            if ( &v807[v812] == v60 )
            {
              v856 = &v808[v812];
              if ( v71 <= v856 )
              {
                v901 = &v54[v64];
                v902 = v856;
LABEL_1508:
                if ( v902 < v1040 && *v901 == *v902 )
                {
                  v902 += 4;
                  v901 += 4;
                }
                if ( v902 < v1036 && *v901 == *v902 )
                {
                  v902 += 2;
                  v901 += 2;
                }
                if ( v902 < v9 && *v901 == *v902 )
                  ++v902;
                v858 = v902 - v856;
              }
              else
              {
                v857 = *v856 ^ *v1032;
                if ( v857 )
                {
                  v858 = __clz(__rbit64(v857)) >> 3;
                }
                else
                {
                  v902 = &v66[v812 + 16];
                  v901 = &v54[v64 + 8];
                  do
                  {
                    if ( v902 >= v71 )
                      goto LABEL_1508;
                    v927 = *v901;
                    v901 += 8;
                    v926 = v927;
                    v928 = *v902;
                    v902 += 8;
                    v929 = v928 ^ v926;
                  }
                  while ( !v929 );
                  v858 = &v902[(__clz(__rbit64(v929)) >> 3) - 8] - v856;
                }
              }
              v812 += v858;
            }
            v828 = v812 + 8;
            v829 = v784 - v805 - v1044;
            if ( v66 <= src )
              goto LABEL_1571;
            v830 = v66 - 1;
            v903 = &v998[v805];
            do
            {
              if ( *v830 != *v903 )
                goto LABEL_1603;
              ++v828;
              v832 = v830 - 1;
              if ( v830 <= src )
                break;
              v13 = v903-- > v1002;
              --v830;
            }
            while ( v13 );
LABEL_1570:
            v765 = (v832 + 1);
            goto LABEL_1604;
          }
        }
      }
      else
      {
        v800 = &v54[v792];
        v772 = &v54[v64];
        if ( *&v54[v792] == v783 )
        {
          v801 = (v66 + 8);
          v802 = v800 + 8;
          if ( v71 <= (v66 + 8) )
          {
            v827 = v66 + 8;
LABEL_1343:
            if ( v827 < v1040 && *v802 == *v827 )
            {
              ++v827;
              v802 += 4;
            }
            if ( v827 < v1036 && *v802 == *v827 )
            {
              v827 = (v827 + 2);
              v802 += 2;
            }
            if ( v827 < v9 && *v802 == *v827 )
              v827 = (v827 + 1);
            v804 = v827 - v801;
          }
          else
          {
            v803 = *v801 ^ *v802;
            if ( v803 )
            {
              v804 = __clz(__rbit64(v803)) >> 3;
            }
            else
            {
              v827 = v66 + 16;
              v802 = &v994[v792];
              do
              {
                if ( v827 >= v71 )
                  goto LABEL_1343;
                v883 = *v802;
                v802 += 8;
                v882 = v883;
                v884 = *v827;
                v827 += 2;
                v885 = v884 ^ v882;
              }
              while ( !v885 );
              v804 = v827 + (__clz(__rbit64(v885)) >> 3) - 8 - v801;
            }
          }
          v828 = v804 + 8;
          v829 = v66 - v800;
          if ( v66 > src )
          {
            v830 = v66 - 1;
            v831 = &v1008[v792];
            while ( *v830 == *v831 )
            {
              ++v828;
              v832 = v830 - 1;
              if ( v830 > src )
              {
                v13 = v831-- > v1032;
                --v830;
                if ( v13 )
                  continue;
              }
              goto LABEL_1570;
            }
LABEL_1603:
            v765 = (v830 + 1);
            goto LABEL_1604;
          }
          goto LABEL_1571;
        }
      }
      if ( v793 <= v64 )
      {
        v814 = v1016[v788 >> v1012];
        if ( v814 <= v1028 || (v813 = &v1048[v814], *&v1048[v814] != *v66) )
        {
LABEL_1330:
          _X10 = &v66[(v66 - src) >> 8];
          v66 = _X10 + 1;
          _X10 += 257;
          __asm { PRFM            #0, [X10] }
          goto LABEL_1689;
        }
        LODWORD(v793) = v814 + v1044;
      }
      else
      {
        v813 = &v54[v793];
        if ( *&v54[v793] != *v66 )
          goto LABEL_1330;
      }
      v765 = (v66 + 1);
      v815 = *(v66 + 1);
      v816 = (0xCF1BBCDCB7A56463LL * v815) >> v74;
      v817 = v67[v816];
      v67[v816] = v785;
      if ( v817 > v64 )
      {
        v818 = &v54[v817];
        if ( *&v54[v817] == v815 )
        {
          v819 = (v66 + 9);
          v820 = v818 + 8;
          if ( v71 <= (v66 + 9) )
          {
            v891 = v66 + 9;
LABEL_1483:
            if ( v891 < v1040 && *v820 == *v891 )
            {
              ++v891;
              v820 += 4;
            }
            if ( v891 < v1036 && *v820 == *v891 )
            {
              v891 = (v891 + 2);
              v820 += 2;
            }
            if ( v891 < v9 && *v820 == *v891 )
              v891 = (v891 + 1);
            v822 = v891 - v819;
          }
          else
          {
            v821 = *v819 ^ *v820;
            if ( v821 )
            {
              v822 = __clz(__rbit64(v821)) >> 3;
            }
            else
            {
              v891 = v66 + 17;
              v820 = &v994[v817];
              do
              {
                if ( v891 >= v71 )
                  goto LABEL_1483;
                v923 = *v820;
                v820 += 8;
                v922 = v923;
                v924 = *v891;
                v891 += 2;
                v925 = v924 ^ v922;
              }
              while ( !v925 );
              v822 = v891 + (__clz(__rbit64(v925)) >> 3) - 8 - v819;
            }
          }
          v828 = v822 + 8;
          v829 = v765 - v818;
          if ( v765 > src )
          {
            v892 = &v1008[v817];
            while ( *v66 == *v892 )
            {
              ++v828;
              v830 = v66 - 1;
              if ( v66 > src )
              {
                v13 = v892-- > v772;
                --v66;
                if ( v13 )
                  continue;
              }
              goto LABEL_1603;
            }
            goto LABEL_1281;
          }
LABEL_1604:
          v936 = seqStore->lit;
          v937 = v765 - src;
          v863 = v828 - 3;
          if ( v765 <= v72 )
          {
            *v936 = *src;
            v942 = seqStore->lit;
            if ( v937 <= 0x10 )
            {
              seqStore->lit = &v942[v937];
LABEL_1626:
              v880 = seqStore->sequences;
              v880->litLength = v937;
              v880->offset = v829 + 3;
              if ( v863 >= 0x10000 )
              {
                v954 = (v880 - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 2;
                seqStore->longLengthPos = v954;
              }
              v19 = v20;
              v20 = v829;
              goto LABEL_1629;
            }
            v943 = v942 + 16;
            v944 = &v942[v937];
            v945 = (src + 16);
            do
            {
              v946 = *v945++;
              *v943 = v946;
              v943 += 16;
            }
            while ( v943 < v944 );
          }
          else
          {
            if ( v72 >= src )
            {
              v938 = &v936[v72 - src];
              do
              {
                v939 = *src;
                src = src + 16;
                *v936 = v939;
                v936 += 16;
              }
              while ( v936 < v938 );
              src = v9 - 32;
              v936 = v938;
            }
            if ( src >= v765 )
              goto LABEL_1624;
            v940 = v765 - src;
            if ( v765 - src < 0x20 )
            {
              v941 = v936;
              goto LABEL_1623;
            }
            if ( v936 < v765 && src < v765 + v936 - src )
            {
              v941 = v936;
              do
              {
LABEL_1623:
                v952 = *src;
                src = src + 1;
                *v941++ = v952;
              }
              while ( src < v765 );
              goto LABEL_1624;
            }
            v947 = (src + 16);
            v941 = &v936[v940 & 0xFFFFFFFFFFFFFFE0LL];
            src = src + (v940 & 0xFFFFFFFFFFFFFFE0LL);
            v948 = v936 + 16;
            v949 = v940 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v950 = *(v947 - 1);
              v951 = *v947;
              v947 += 2;
              v949 -= 32LL;
              *(v948 - 1) = v950;
              *v948 = v951;
              v948 += 2;
            }
            while ( v949 );
            v772 = &v54[v64];
            if ( (v940 & 0xFFFFFFFFFFFFFFE0LL) != v940 )
              goto LABEL_1623;
          }
LABEL_1624:
          seqStore->lit += v937;
          if ( v937 >= 0x10000 )
          {
            v953 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 1;
            seqStore->longLengthPos = v953;
          }
          goto LABEL_1626;
        }
LABEL_1367:
        v840 = (v66 + 4);
        v841 = v813 + 4;
        if ( v793 >= v64 )
        {
          if ( v71 <= v840 )
          {
            v889 = v66 + 4;
LABEL_1465:
            if ( v889 < v1040 && *v841 == *v889 )
            {
              ++v889;
              ++v841;
            }
            if ( v889 < v1036 && *v841 == *v889 )
            {
              v889 = (v889 + 2);
              v841 = (v841 + 2);
            }
            if ( v889 < v9 && *v841 == *v889 )
              v889 = (v889 + 1);
            v846 = v889 - v840;
          }
          else
          {
            v845 = *v840 ^ *v841;
            if ( v845 )
            {
              v846 = __clz(__rbit64(v845)) >> 3;
            }
            else
            {
              v841 = v813 + 12;
              v889 = v66 + 12;
              do
              {
                if ( v889 >= v71 )
                  goto LABEL_1465;
                v918 = *v841;
                v841 += 2;
                v917 = v918;
                v919 = *v889;
                v889 += 2;
                v920 = v919 ^ v917;
              }
              while ( !v920 );
              v846 = v889 + (__clz(__rbit64(v920)) >> 3) - 8 - v840;
            }
          }
          v828 = v846 + 4;
          v829 = v66 - v813;
          if ( v66 > src && v813 > v772 )
          {
            v830 = v66 - 1;
            v890 = (v813 - 1);
            while ( *v830 == *v890 )
            {
              ++v828;
              v832 = v830 - 1;
              if ( v830 > src )
              {
                v13 = v890-- > v772;
                --v830;
                if ( v13 )
                  continue;
              }
              goto LABEL_1570;
            }
            goto LABEL_1603;
          }
          goto LABEL_1571;
        }
        if ( &v840[v60 - v841] >= v9 )
          v842 = v9;
        else
          v842 = &v840[v60 - v841];
        if ( v842 - 7 <= v840 )
        {
          v886 = (v813 + 4);
          v887 = (v66 + 4);
        }
        else
        {
          v843 = *v840 ^ *v841;
          if ( v843 )
          {
            v844 = __clz(__rbit64(v843)) >> 3;
            goto LABEL_1460;
          }
          v886 = (v813 + 12);
          v887 = (v66 + 12);
          while ( v887 < (v842 - 7) )
          {
            v913 = *v886;
            v886 += 4;
            v912 = v913;
            v914 = *v887;
            v887 += 4;
            v915 = v914 ^ v912;
            if ( v914 != v912 )
            {
              v916 = __clz(__rbit64(v915));
              v772 = &v54[v64];
              v844 = v887 + (v916 >> 3) - 8 - v840;
              goto LABEL_1460;
            }
          }
          v772 = &v54[v64];
        }
        if ( v887 < (v842 - 3) && *v886 == *v887 )
        {
          v887 += 2;
          v886 += 2;
        }
        if ( v887 < (v842 - 1) && *v886 == *v887 )
        {
          ++v887;
          ++v886;
        }
        if ( v887 < v842 && *v886 == *v887 )
          v887 = (v887 + 1);
        v844 = v887 - v840;
LABEL_1460:
        if ( (v841 + v844) != v60 )
          goto LABEL_1564;
        v888 = &v840[v844];
        if ( v71 <= v888 )
        {
          v773 = v772;
          v774 = v888;
        }
        else
        {
          v769 = *v888 ^ *v772;
          if ( v769 )
          {
            v771 = __clz(__rbit64(v769)) >> 3;
LABEL_1563:
            v844 += v771;
LABEL_1564:
            v828 = v844 + 4;
            v829 = v784 - v793;
            if ( v66 > src && v813 > v1002 )
            {
              v830 = v66 - 1;
              v921 = v813 - 1;
              while ( *v830 == *v921 )
              {
                ++v828;
                v832 = v830 - 1;
                if ( v830 > src )
                {
                  v13 = v921-- > v1002;
                  --v830;
                  if ( v13 )
                    continue;
                }
                goto LABEL_1570;
              }
              goto LABEL_1603;
            }
LABEL_1571:
            v765 = v66;
            goto LABEL_1604;
          }
          v766 = &v66[v844];
          while ( 1 )
          {
            v767 = &v766[v769];
            if ( &v766[v769 + 12] >= v71 )
              break;
            v768 = *(v73 + v769);
            v769 += 8LL;
            v770 = *(v767 + 12) ^ v768;
            if ( v770 )
            {
              v771 = &v66[v844 + 4 + (__clz(__rbit64(v770)) >> 3) + v769] - v888;
              goto LABEL_1563;
            }
          }
          v773 = (v73 + v769);
          v774 = &v66[v844 + 12 + v769];
        }
        if ( v774 < v1040 && *v773 == *v774 )
        {
          v774 += 4;
          v773 += 4;
        }
        if ( v774 < v1036 && *v773 == *v774 )
        {
          v774 += 2;
          v773 += 2;
        }
        if ( v774 < v9 && *v773 == *v774 )
          ++v774;
        v771 = v774 - v888;
        goto LABEL_1563;
      }
      v833 = v1024[(0xCF1BBCDCB7A56463LL * v815) >> v1020];
      if ( v833 <= v1028 )
        goto LABEL_1367;
      v834 = &v1048[v833];
      if ( *&v1048[v833] != v815 )
        goto LABEL_1367;
      v835 = v834 + 8;
      v836 = (v66 + 9);
      if ( &v66[v60 - (v834 + 8) + 9] >= v9 )
        v837 = v9;
      else
        v837 = &v66[v60 - (v834 + 8) + 9];
      if ( v837 - 7 <= v836 )
      {
        v909 = v834 + 8;
        v910 = (v66 + 9);
      }
      else
      {
        v838 = *v836 ^ *v835;
        if ( v838 )
        {
          v839 = __clz(__rbit64(v838)) >> 3;
          goto LABEL_1540;
        }
        v909 = &v990[v833];
        v910 = (v66 + 17);
        while ( v910 < v837 - 7 )
        {
          v931 = *v909;
          v909 += 8;
          v930 = v931;
          v932 = *v910;
          v910 += 4;
          v933 = v932 ^ v930;
          if ( v932 != v930 )
          {
            v934 = __clz(__rbit64(v933));
            v772 = &v54[v64];
            v839 = v910 + (v934 >> 3) - 8 - v836;
            goto LABEL_1540;
          }
        }
        v772 = &v54[v64];
      }
      if ( v910 < v837 - 3 && *v909 == *v910 )
      {
        v910 += 2;
        v909 += 4;
      }
      if ( v910 < v837 - 1 && *v909 == *v910 )
      {
        ++v910;
        v909 += 2;
      }
      if ( v910 < v837 && *v909 == *v910 )
        v910 = (v910 + 1);
      v839 = v910 - v836;
LABEL_1540:
      if ( (v835 + v839) != v60 )
      {
LABEL_1598:
        v828 = v839 + 8;
        v829 = v785 - v833 - v1044;
        if ( v765 <= src )
          goto LABEL_1604;
        v935 = &v998[v833];
        while ( *v66 == *v935 )
        {
          ++v828;
          v830 = v66 - 1;
          if ( v66 > src )
          {
            v13 = v935-- > v1002;
            --v66;
            if ( v13 )
              continue;
          }
          goto LABEL_1603;
        }
LABEL_1281:
        v765 = (v66 + 1);
        goto LABEL_1604;
      }
      v911 = &v836[v839];
      if ( v71 <= v911 )
      {
        v781 = v772;
        v782 = v911;
      }
      else
      {
        v778 = *v911 ^ *v772;
        if ( v778 )
        {
          v780 = __clz(__rbit64(v778)) >> 3;
LABEL_1597:
          v839 += v780;
          goto LABEL_1598;
        }
        v775 = &v66[v839];
        while ( 1 )
        {
          v776 = &v775[v778];
          if ( &v775[v778 + 17] >= v71 )
            break;
          v777 = *(v73 + v778);
          v778 += 8LL;
          v779 = *(v776 + 17) ^ v777;
          if ( v779 )
          {
            v780 = &v66[v839 + 9 + (__clz(__rbit64(v779)) >> 3) + v778] - v911;
            goto LABEL_1597;
          }
        }
        v781 = (v73 + v778);
        v782 = &v66[v839 + 17 + v778];
      }
      if ( v782 < v1040 && *v781 == *v782 )
      {
        v782 += 4;
        v781 += 4;
      }
      if ( v782 < v1036 && *v781 == *v782 )
      {
        v782 += 2;
        v781 += 2;
      }
      if ( v782 < v9 && *v781 == *v782 )
        ++v782;
      v780 = v782 - v911;
      goto LABEL_1597;
    case 7u:
      v6 = ms->window.base;
      v7 = ms->window.dictLimit;
      v8 = ms->dictMatchState;
      v9 = src + srcSize;
      v10 = src + srcSize - v6;
      v11 = 1 << ms->cParams.windowLog;
      v12 = v8->window.dictLimit;
      v13 = v10 - v7 > v11;
      v14 = v8->window.nextSrc;
      v15 = v8->window.base;
      v16 = v10 - v11;
      if ( v13 && ms->loadedDictEnd == 0 )
        v18 = v16;
      else
        v18 = v7;
      v20 = *rep;
      v19 = rep[1];
      v21 = (v9 - 8);
      if ( src - (v6 + v18) - (v15 + v12) + v14 )
        v22 = src;
      else
        v22 = src + 1;
      if ( v22 < v21 )
      {
        v1000 = &v15[v12];
        v1004 = rep;
        v23 = ms->hashTable;
        v24 = ms->chainTable;
        v1022 = v8->hashTable;
        v1026 = v8->window.dictLimit;
        v1014 = v8->chainTable;
        v25 = ms->cParams.chainLog;
        v26 = ms->cParams.hashLog;
        v1038 = (v9 - 3);
        v1034 = (v9 - 1);
        v988 = v15 + 16;
        v996 = v15 - 1;
        v1042 = v18 + v15 - v14;
        v992 = v6 + 16;
        v1046 = v8->window.base;
        v1050 = &v15[-v1042];
        v27 = (v9 - 7);
        v28 = (v9 - 32);
        v29 = &v6[v18 + 8];
        v30 = 64 - v26;
        v31 = 64 - v25;
        v1006 = v6 - 1;
        v1010 = 64 - v8->cParams.chainLog;
        v1018 = 64 - v8->cParams.hashLog;
        v1030 = &v6[v18];
        while ( 1 )
        {
          v341 = *v22;
          v342 = v22 - v6;
          v343 = v22 - v6 + 1;
          v344 = v343 - v20;
          v345 = 0xCF1BBCDCB7A56463LL * *v22;
          v346 = 0xCF1BBCDCBFA56300LL * *v22;
          v347 = &v15[(v344 - v1042)];
          if ( v344 >= v18 )
            v347 = &v6[v344];
          v348 = v345 >> v30;
          v349 = v346 >> v31;
          v350 = v23[v348];
          v351 = v24[v349];
          v24[v349] = v342;
          v23[v348] = v342;
          if ( (v18 + ~v344) < 3 || (v323 = v22 + 1, *v347 != *(v22 + 1)) )
          {
            if ( v350 > v18 )
            {
              v358 = &v6[v350];
              v330 = &v6[v18];
              if ( *&v6[v350] == v341 )
              {
                v359 = (v22 + 1);
                v360 = v358 + 8;
                if ( v27 <= (v22 + 1) )
                {
                  v385 = v22 + 1;
LABEL_523:
                  if ( v385 < v1038 && *v360 == *v385 )
                  {
                    ++v385;
                    v360 += 4;
                  }
                  if ( v385 < v1034 && *v360 == *v385 )
                  {
                    v385 = (v385 + 2);
                    v360 += 2;
                  }
                  if ( v385 < v9 && *v360 == *v385 )
                    v385 = (v385 + 1);
                  v362 = v385 - v359;
                }
                else
                {
                  v361 = *v359 ^ *v360;
                  if ( v361 )
                  {
                    v362 = __clz(__rbit64(v361)) >> 3;
                  }
                  else
                  {
                    v385 = v22 + 2;
                    v360 = &v992[v350];
                    do
                    {
                      if ( v385 >= v27 )
                        goto LABEL_523;
                      v441 = *v360;
                      v360 += 8;
                      v440 = v441;
                      v442 = *v385;
                      v385 += 2;
                      v443 = v442 ^ v440;
                    }
                    while ( !v443 );
                    v362 = v385 + (__clz(__rbit64(v443)) >> 3) - 8 - v359;
                  }
                }
                v386 = v362 + 8;
                v387 = v22 - v358;
                if ( v22 > src )
                {
                  v388 = v22 - 1;
                  v389 = &v1006[v350];
                  while ( *v388 == *v389 )
                  {
                    ++v386;
                    v390 = v388 - 1;
                    if ( v388 > src )
                    {
                      v13 = v389-- > v1030;
                      --v388;
                      if ( v13 )
                        continue;
                    }
                    goto LABEL_750;
                  }
                  goto LABEL_783;
                }
LABEL_751:
                v323 = v22;
                goto LABEL_784;
              }
LABEL_499:
              if ( v351 <= v18 )
              {
                v372 = v1014[v346 >> v1010];
                if ( v372 <= v1026 || (v371 = &v1046[v372], *&v1046[v372] != *v22) )
                {
LABEL_510:
                  _X10 = v22 + ((v22 - src) >> 8);
                  v22 = _X10 + 1;
                  _X10 += 257;
                  __asm { PRFM            #0, [X10] }
                  goto LABEL_869;
                }
                LODWORD(v351) = v372 + v1042;
              }
              else
              {
                v371 = &v6[v351];
                if ( *&v6[v351] != *v22 )
                  goto LABEL_510;
              }
              v323 = v22 + 1;
              v373 = *(v22 + 1);
              v374 = (0xCF1BBCDCB7A56463LL * v373) >> v30;
              v375 = v23[v374];
              v23[v374] = v343;
              if ( v375 > v18 )
              {
                v376 = &v6[v375];
                if ( *&v6[v375] == v373 )
                {
                  v377 = v22 + 9;
                  v378 = v376 + 8;
                  if ( v27 <= v22 + 9 )
                  {
                    v449 = (v22 + 9);
LABEL_663:
                    if ( v449 < v1038 && *v378 == *v449 )
                    {
                      ++v449;
                      v378 += 4;
                    }
                    if ( v449 < v1034 && *v378 == *v449 )
                    {
                      v449 = (v449 + 2);
                      v378 += 2;
                    }
                    if ( v449 < v9 && *v378 == *v449 )
                      v449 = (v449 + 1);
                    v380 = v449 - v377;
                  }
                  else
                  {
                    v379 = *v377 ^ *v378;
                    if ( v379 )
                    {
                      v380 = __clz(__rbit64(v379)) >> 3;
                    }
                    else
                    {
                      v449 = (v22 + 17);
                      v378 = &v992[v375];
                      do
                      {
                        if ( v449 >= v27 )
                          goto LABEL_663;
                        v481 = *v378;
                        v378 += 8;
                        v480 = v481;
                        v482 = *v449;
                        v449 += 2;
                        v483 = v482 ^ v480;
                      }
                      while ( !v483 );
                      v380 = v449 + (__clz(__rbit64(v483)) >> 3) - 8 - v377;
                    }
                  }
                  v386 = v380 + 8;
                  v387 = v323 - v376;
                  if ( v323 <= src )
                    goto LABEL_784;
                  v450 = &v1006[v375];
                  while ( *v22 == *v450 )
                  {
                    ++v386;
                    v388 = v22 - 1;
                    if ( v22 > src )
                    {
                      v13 = v450-- > v330;
                      v22 = (v22 - 1);
                      if ( v13 )
                        continue;
                    }
                    goto LABEL_783;
                  }
LABEL_461:
                  v323 = v22 + 1;
                  goto LABEL_784;
                }
LABEL_547:
                v398 = v22 + 4;
                v399 = v371 + 4;
                if ( v351 >= v18 )
                {
                  if ( v27 <= v398 )
                  {
                    v447 = v22 + 1;
LABEL_645:
                    if ( v447 < v1038 && *v399 == *v447 )
                    {
                      ++v447;
                      ++v399;
                    }
                    if ( v447 < v1034 && *v399 == *v447 )
                    {
                      v447 = (v447 + 2);
                      v399 = (v399 + 2);
                    }
                    if ( v447 < v9 && *v399 == *v447 )
                      v447 = (v447 + 1);
                    v404 = v447 - v398;
                  }
                  else
                  {
                    v403 = *v398 ^ *v399;
                    if ( v403 )
                    {
                      v404 = __clz(__rbit64(v403)) >> 3;
                    }
                    else
                    {
                      v399 = v371 + 12;
                      v447 = v22 + 3;
                      do
                      {
                        if ( v447 >= v27 )
                          goto LABEL_645;
                        v476 = *v399;
                        v399 += 2;
                        v475 = v476;
                        v477 = *v447;
                        v447 += 2;
                        v478 = v477 ^ v475;
                      }
                      while ( !v478 );
                      v404 = v447 + (__clz(__rbit64(v478)) >> 3) - 8 - v398;
                    }
                  }
                  v386 = v404 + 4;
                  v387 = v22 - v371;
                  if ( v22 <= src || v371 <= v330 )
                    goto LABEL_751;
                  v388 = v22 - 1;
                  v448 = (v371 - 1);
                  while ( *v388 == *v448 )
                  {
                    ++v386;
                    v390 = v388 - 1;
                    if ( v388 > src )
                    {
                      v13 = v448-- > v330;
                      --v388;
                      if ( v13 )
                        continue;
                    }
                    goto LABEL_750;
                  }
                }
                else
                {
                  if ( &v398[v14 - v399] >= v9 )
                    v400 = v9;
                  else
                    v400 = &v398[v14 - v399];
                  if ( v400 - 7 <= v398 )
                  {
                    v444 = (v371 + 4);
                    v445 = v22 + 2;
                  }
                  else
                  {
                    v401 = *v398 ^ *v399;
                    if ( v401 )
                    {
                      v402 = __clz(__rbit64(v401)) >> 3;
                      goto LABEL_640;
                    }
                    v444 = (v371 + 12);
                    v445 = v22 + 6;
                    while ( v445 < (v400 - 7) )
                    {
                      v471 = *v444;
                      v444 += 4;
                      v470 = v471;
                      v472 = *v445;
                      v445 += 4;
                      v473 = v472 ^ v470;
                      if ( v472 != v470 )
                      {
                        v474 = __clz(__rbit64(v473));
                        v330 = &v6[v18];
                        v402 = v445 + (v474 >> 3) - 8 - v398;
                        goto LABEL_640;
                      }
                    }
                    v330 = &v6[v18];
                  }
                  if ( v445 < (v400 - 3) && *v444 == *v445 )
                  {
                    v445 += 2;
                    v444 += 2;
                  }
                  if ( v445 < (v400 - 1) && *v444 == *v445 )
                  {
                    ++v445;
                    ++v444;
                  }
                  if ( v445 < v400 && *v444 == *v445 )
                    v445 = (v445 + 1);
                  v402 = v445 - v398;
LABEL_640:
                  if ( (v399 + v402) == v14 )
                  {
                    v446 = &v398[v402];
                    if ( v27 <= v446 )
                    {
                      v331 = v330;
                      v332 = v446;
                    }
                    else
                    {
                      v327 = *v446 ^ *v330;
                      if ( v327 )
                      {
                        v329 = __clz(__rbit64(v327)) >> 3;
                        goto LABEL_743;
                      }
                      v324 = v22 + v402;
                      while ( 1 )
                      {
                        v325 = &v324[v327];
                        if ( &v324[v327 + 12] >= v27 )
                          break;
                        v326 = *(v29 + v327);
                        v327 += 8LL;
                        v328 = *(v325 + 12) ^ v326;
                        if ( v328 )
                        {
                          v329 = v22 + v402 + (__clz(__rbit64(v328)) >> 3) + v327 + 4 - v446;
                          goto LABEL_743;
                        }
                      }
                      v331 = (v29 + v327);
                      v332 = (v22 + v402 + v327 + 12);
                    }
                    if ( v332 < v1038 && *v331 == *v332 )
                    {
                      ++v332;
                      v331 += 4;
                    }
                    if ( v332 < v1034 && *v331 == *v332 )
                    {
                      v332 = (v332 + 2);
                      v331 += 2;
                    }
                    if ( v332 < v9 && *v331 == *v332 )
                      v332 = (v332 + 1);
                    v329 = v332 - v446;
LABEL_743:
                    v402 += v329;
                  }
                  v386 = v402 + 4;
                  v387 = v342 - v351;
                  if ( v22 <= src || v371 <= v1000 )
                    goto LABEL_751;
                  v388 = v22 - 1;
                  v479 = v371 - 1;
                  while ( *v388 == *v479 )
                  {
                    ++v386;
                    v390 = v388 - 1;
                    if ( v388 > src )
                    {
                      v13 = v479-- > v1000;
                      --v388;
                      if ( v13 )
                        continue;
                    }
                    goto LABEL_750;
                  }
                }
LABEL_783:
                v323 = (v388 + 1);
                goto LABEL_784;
              }
              v391 = v1022[(0xCF1BBCDCB7A56463LL * v373) >> v1018];
              if ( v391 <= v1026 )
                goto LABEL_547;
              v392 = &v1046[v391];
              if ( *&v1046[v391] != v373 )
                goto LABEL_547;
              v393 = v392 + 8;
              v394 = v22 + 9;
              if ( (v22 + v14 - (v392 + 8) + 9) >= v9 )
                v395 = v9;
              else
                v395 = v22 + v14 - (v392 + 8) + 9;
              if ( v395 - 7 <= v394 )
              {
                v467 = v392 + 8;
                v468 = (v22 + 9);
              }
              else
              {
                v396 = *v394 ^ *v393;
                if ( v396 )
                {
                  v397 = __clz(__rbit64(v396)) >> 3;
                  goto LABEL_720;
                }
                v467 = &v988[v391];
                v468 = (v22 + 17);
                while ( v468 < v395 - 7 )
                {
                  v489 = *v467;
                  v467 += 8;
                  v488 = v489;
                  v490 = *v468;
                  v468 += 4;
                  v491 = v490 ^ v488;
                  if ( v490 != v488 )
                  {
                    v492 = __clz(__rbit64(v491));
                    v330 = &v6[v18];
                    v397 = v468 + (v492 >> 3) - 8 - v394;
                    goto LABEL_720;
                  }
                }
                v330 = &v6[v18];
              }
              if ( v468 < v395 - 3 && *v467 == *v468 )
              {
                v468 += 2;
                v467 += 4;
              }
              if ( v468 < v395 - 1 && *v467 == *v468 )
              {
                ++v468;
                v467 += 2;
              }
              if ( v468 < v395 && *v467 == *v468 )
                v468 = (v468 + 1);
              v397 = v468 - v394;
LABEL_720:
              if ( (v393 + v397) == v14 )
              {
                v469 = &v394[v397];
                if ( v27 <= v469 )
                {
                  v339 = v330;
                  v340 = v469;
                }
                else
                {
                  v336 = *v469 ^ *v330;
                  if ( v336 )
                  {
                    v338 = __clz(__rbit64(v336)) >> 3;
                    goto LABEL_777;
                  }
                  v333 = v22 + v397;
                  while ( 1 )
                  {
                    v334 = &v333[v336];
                    if ( &v333[v336 + 17] >= v27 )
                      break;
                    v335 = *(v29 + v336);
                    v336 += 8LL;
                    v337 = *(v334 + 17) ^ v335;
                    if ( v337 )
                    {
                      v338 = v22 + v397 + (__clz(__rbit64(v337)) >> 3) + v336 + 9 - v469;
                      goto LABEL_777;
                    }
                  }
                  v339 = (v29 + v336);
                  v340 = (v22 + v397 + v336 + 17);
                }
                if ( v340 < v1038 && *v339 == *v340 )
                {
                  ++v340;
                  v339 += 4;
                }
                if ( v340 < v1034 && *v339 == *v340 )
                {
                  v340 = (v340 + 2);
                  v339 += 2;
                }
                if ( v340 < v9 && *v339 == *v340 )
                  v340 = (v340 + 1);
                v338 = v340 - v469;
LABEL_777:
                v397 += v338;
              }
              v386 = v397 + 8;
              v387 = v343 - v391 - v1042;
              if ( v323 <= src )
                goto LABEL_784;
              v493 = &v996[v391];
              while ( *v22 == *v493 )
              {
                ++v386;
                v388 = v22 - 1;
                if ( v22 > src )
                {
                  v13 = v493-- > v1000;
                  v22 = (v22 - 1);
                  if ( v13 )
                    continue;
                }
                goto LABEL_783;
              }
              goto LABEL_461;
            }
            v363 = v1022[v345 >> v1018];
            v330 = &v6[v18];
            if ( v363 <= v1026 )
              goto LABEL_499;
            v364 = &v1046[v363];
            if ( *&v1046[v363] != v341 )
              goto LABEL_499;
            v365 = v364 + 8;
            v366 = (v22 + 1);
            v367 = v22 + v14 - v364;
            if ( v367 >= v9 )
              v368 = v9;
            else
              v368 = v367;
            if ( v368 - 7 <= v366 )
            {
              v412 = v365;
              v413 = (v22 + 1);
LABEL_567:
              if ( v413 < v368 - 3 && *v412 == *v413 )
              {
                v413 += 4;
                v412 += 4;
              }
              if ( v413 < v368 - 1 && *v412 == *v413 )
              {
                v413 += 2;
                v412 += 2;
              }
              if ( v413 < v368 && *v412 == *v413 )
                ++v413;
              v370 = v413 - v366;
            }
            else
            {
              v369 = *v366 ^ *v365;
              if ( v369 )
              {
                v370 = __clz(__rbit64(v369)) >> 3;
              }
              else
              {
                v412 = &v988[v363];
                v413 = (v22 + 2);
                do
                {
                  if ( v413 >= v368 - 7 )
                    goto LABEL_567;
                  v452 = *v412;
                  v412 += 8;
                  v451 = v452;
                  v453 = *v413;
                  v413 += 8;
                  v454 = v453 ^ v451;
                }
                while ( v453 == v451 );
                v370 = &v413[(__clz(__rbit64(v454)) >> 3) - 8] - v366;
              }
            }
            if ( &v365[v370] == v14 )
            {
              v414 = &v366[v370];
              if ( v27 <= v414 )
              {
                v459 = &v6[v18];
                v460 = v414;
LABEL_688:
                if ( v460 < v1038 && *v459 == *v460 )
                {
                  ++v460;
                  v459 += 4;
                }
                if ( v460 < v1034 && *v459 == *v460 )
                {
                  v460 = (v460 + 2);
                  v459 += 2;
                }
                if ( v460 < v9 && *v459 == *v460 )
                  v460 = (v460 + 1);
                v416 = v460 - v414;
              }
              else
              {
                v415 = *v414 ^ *v1030;
                if ( v415 )
                {
                  v416 = __clz(__rbit64(v415)) >> 3;
                }
                else
                {
                  v460 = (v22 + v370 + 16);
                  v459 = &v6[v18 + 8];
                  do
                  {
                    if ( v460 >= v27 )
                      goto LABEL_688;
                    v485 = *v459;
                    v459 += 8;
                    v484 = v485;
                    v486 = *v460;
                    v460 += 2;
                    v487 = v486 ^ v484;
                  }
                  while ( !v487 );
                  v416 = v460 + (__clz(__rbit64(v487)) >> 3) - 8 - v414;
                }
              }
              v370 += v416;
            }
            v386 = v370 + 8;
            v387 = v342 - v363 - v1042;
            if ( v22 <= src )
              goto LABEL_751;
            v388 = v22 - 1;
            v461 = &v996[v363];
            do
            {
              if ( *v388 != *v461 )
                goto LABEL_783;
              ++v386;
              v390 = v388 - 1;
              if ( v388 <= src )
                break;
              v13 = v461-- > v1000;
              --v388;
            }
            while ( v13 );
LABEL_750:
            v323 = (v390 + 1);
LABEL_784:
            v494 = seqStore->lit;
            v495 = v323 - src;
            v421 = v386 - 3;
            if ( v323 <= v28 )
            {
              *v494 = *src;
              v500 = seqStore->lit;
              if ( v495 > 0x10 )
              {
                v501 = v500 + 16;
                v502 = &v500[v495];
                v503 = (src + 16);
                do
                {
                  v504 = *v503++;
                  *v501 = v504;
                  v501 += 16;
                }
                while ( v501 < v502 );
                goto LABEL_804;
              }
              seqStore->lit = &v500[v495];
            }
            else
            {
              if ( v28 >= src )
              {
                v496 = &v494[v28 - src];
                do
                {
                  v497 = *src;
                  src = src + 16;
                  *v494 = v497;
                  v494 += 16;
                }
                while ( v494 < v496 );
                src = v9 - 32;
                v494 = v496;
              }
              if ( src < v323 )
              {
                v498 = v323 - src;
                if ( v323 - src < 0x20 )
                {
                  v499 = v494;
                  goto LABEL_803;
                }
                if ( v494 < v323 && src < v323 + v494 - src )
                {
                  v499 = v494;
                  goto LABEL_803;
                }
                v505 = (src + 16);
                v499 = &v494[v498 & 0xFFFFFFFFFFFFFFE0LL];
                src = src + (v498 & 0xFFFFFFFFFFFFFFE0LL);
                v506 = v494 + 16;
                v507 = v498 & 0xFFFFFFFFFFFFFFE0LL;
                do
                {
                  v508 = *(v505 - 1);
                  v509 = *v505;
                  v505 += 2;
                  v507 -= 32LL;
                  *(v506 - 1) = v508;
                  *v506 = v509;
                  v506 += 2;
                }
                while ( v507 );
                v330 = &v6[v18];
                if ( (v498 & 0xFFFFFFFFFFFFFFE0LL) != v498 )
                {
                  do
                  {
LABEL_803:
                    v510 = *src;
                    src = src + 1;
                    *v499++ = v510;
                  }
                  while ( src < v323 );
                }
              }
LABEL_804:
              seqStore->lit += v495;
              if ( v495 >= 0x10000 )
              {
                v511 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 1;
                seqStore->longLengthPos = v511;
              }
            }
            v438 = seqStore->sequences;
            v438->litLength = v495;
            v438->offset = v387 + 3;
            if ( v421 >= 0x10000 )
            {
              v512 = (v438 - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v512;
            }
            v19 = v20;
            v20 = v387;
            goto LABEL_809;
          }
          v352 = v22 + 5;
          v353 = v344 >= v18 ? v9 : v14;
          v354 = v347 + 4;
          v355 = &v352[v353 - (v347 + 4)] >= v9 ? v9 : &v352[v353 - (v347 + 4)];
          if ( v355 - 7 <= v352 )
          {
            v383 = v347 + 4;
            v384 = v22 + 5;
LABEL_512:
            v330 = &v6[v18];
            if ( v384 < v355 - 3 && *v383 == *v384 )
            {
              v384 += 4;
              ++v383;
            }
            if ( v384 < v355 - 1 && *v383 == *v384 )
            {
              v384 += 2;
              v383 = (v383 + 2);
            }
            if ( v384 < v355 && *v383 == *v384 )
              ++v384;
            v357 = v384 - v352;
          }
          else
          {
            v356 = *v352 ^ *v354;
            if ( v356 )
            {
              v357 = __clz(__rbit64(v356)) >> 3;
            }
            else
            {
              v383 = v347 + 12;
              v384 = v22 + 13;
              do
              {
                if ( v384 >= v355 - 7 )
                  goto LABEL_512;
                v406 = *v383;
                v383 += 2;
                v405 = v406;
                v407 = *v384;
                v384 += 8;
                v408 = v407 ^ v405;
              }
              while ( !v408 );
              v357 = &v384[(__clz(__rbit64(v408)) >> 3) - 8] - v352;
            }
            v330 = &v6[v18];
          }
          if ( v354 + v357 == v353 )
          {
            v409 = &v352[v357];
            if ( v27 <= v409 )
            {
              v417 = v330;
              v418 = v409;
            }
            else
            {
              v410 = *v409 ^ *v330;
              if ( v410 )
              {
                v411 = __clz(__rbit64(v410)) >> 3;
                goto LABEL_592;
              }
              v455 = v22 + v357;
              while ( 1 )
              {
                v456 = &v455[v410];
                if ( &v455[v410 + 13] >= v27 )
                  break;
                v457 = *(v29 + v410);
                v410 += 8LL;
                v458 = *(v456 + 13) ^ v457;
                if ( v458 )
                {
                  v411 = v22 + v357 + (__clz(__rbit64(v458)) >> 3) + v410 + 5 - v409;
                  goto LABEL_592;
                }
              }
              v417 = (v29 + v410);
              v418 = (v22 + v357 + v410 + 13);
            }
            if ( v418 < v1038 && *v417 == *v418 )
            {
              ++v418;
              v417 += 4;
            }
            if ( v418 < v1034 && *v417 == *v418 )
            {
              v418 = (v418 + 2);
              v417 += 2;
            }
            if ( v418 < v9 && *v417 == *v418 )
              v418 = (v418 + 1);
            v411 = v418 - v409;
LABEL_592:
            v357 += v411;
          }
          v419 = seqStore->lit;
          v386 = v357 + 4;
          v420 = v323 - src;
          v421 = v357 + 1;
          if ( v323 > v28 )
            break;
          *v419 = *src;
          v424 = seqStore->lit;
          if ( v420 > 0x10 )
          {
            v425 = v424 + 16;
            v426 = &v424[v420];
            v427 = (src + 16);
            do
            {
              v428 = *v427++;
              *v425 = v428;
              v425 += 16;
            }
            while ( v425 < v426 );
LABEL_620:
            seqStore->lit += v420;
            if ( v420 >= 0x10000 )
            {
              v437 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 1;
              seqStore->longLengthPos = v437;
            }
            goto LABEL_623;
          }
          seqStore->lit = &v424[v420];
LABEL_623:
          v438 = seqStore->sequences;
          v438->litLength = v420;
          v438->offset = 1;
          if ( v421 >= 0x10000 )
          {
            v439 = (v438 - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 2;
            seqStore->longLengthPos = v439;
          }
LABEL_809:
          src = (v323 + v386);
          v513 = v438 + 1;
          v438->matchLength = v421;
          seqStore->sequences = v438 + 1;
          if ( v323 + v386 > v21 )
            goto LABEL_868;
          v514 = *&v6[v342 + 2];
          v23[(0xCF1BBCDCB7A56463LL * v514) >> v30] = v342 + 2;
          v23[(0xCF1BBCDCB7A56463LL * *(src - 2)) >> v30] = src - 2 - v6;
          v24[(0xCF1BBCDCBFA56300LL * v514) >> v31] = v342 + 2;
          v24[(0xCF1BBCDCBFA56300LL * *(src - 1)) >> v31] = src - 1 - v6;
          v515 = v20;
          v516 = v19;
          while ( 1 )
          {
            v525 = src - v6;
            v20 = v516;
            v526 = src - v6 - v516;
            v527 = v526 >= v18 ? v6 : v1050;
            v516 = v515;
            if ( (v18 + ~v526) < 3 || *&v527[v526] != *src )
              break;
            v528 = &v527[v526 + 4];
            v529 = src + 4;
            if ( v526 >= v18 )
              v530 = v9;
            else
              v530 = v14;
            if ( &v529[v530 - v528] >= v9 )
              v531 = v9;
            else
              v531 = &v529[v530 - v528];
            if ( v531 - 7 <= v529 )
            {
              v534 = &v527[v526 + 4];
              v535 = src + 4;
            }
            else
            {
              v532 = *v529 ^ *v528;
              if ( v532 )
              {
                v533 = __clz(__rbit64(v532)) >> 3;
                goto LABEL_841;
              }
              v534 = &v527[v526 + 12];
              v535 = src + 12;
              while ( v535 < v531 - 7 )
              {
                v538 = *v534;
                v534 += 8;
                v537 = v538;
                v539 = *v535;
                v535 += 8;
                v540 = v539 ^ v537;
                if ( v539 != v537 )
                {
                  v533 = &v535[(__clz(__rbit64(v540)) >> 3) - 8] - v529;
                  goto LABEL_841;
                }
              }
            }
            if ( v535 < v531 - 3 && *v534 == *v535 )
            {
              v535 += 4;
              v534 += 4;
            }
            if ( v535 < v531 - 1 && *v534 == *v535 )
            {
              v535 += 2;
              v534 += 2;
            }
            if ( v535 < v531 && *v534 == *v535 )
              ++v535;
            v533 = v535 - v529;
LABEL_841:
            if ( &v528[v533] == v530 )
            {
              v536 = &v529[v533];
              if ( v27 <= v536 )
              {
                v523 = v330;
                v524 = v536;
              }
              else
              {
                v520 = *v536 ^ *v330;
                if ( v520 )
                {
                  v522 = __clz(__rbit64(v520)) >> 3;
LABEL_860:
                  v533 += v522;
                  goto LABEL_861;
                }
                v517 = src + v533;
                while ( 1 )
                {
                  v518 = &v517[v520];
                  if ( &v517[v520 + 12] >= v27 )
                    break;
                  v519 = *(v29 + v520);
                  v520 += 8LL;
                  v521 = *(v518 + 12) ^ v519;
                  if ( v521 )
                  {
                    v522 = src + v533 + (__clz(__rbit64(v521)) >> 3) + v520 + 4 - v536;
                    goto LABEL_860;
                  }
                }
                v523 = (v29 + v520);
                v524 = src + v533 + v520 + 12;
              }
              if ( v524 < v1038 && *v523 == *v524 )
              {
                ++v524;
                v523 += 4;
              }
              if ( v524 < v1034 && *v523 == *v524 )
              {
                v524 = (v524 + 2);
                v523 += 2;
              }
              if ( v524 < v9 && *v523 == *v524 )
                v524 = (v524 + 1);
              v522 = v524 - v536;
              goto LABEL_860;
            }
LABEL_861:
            v541 = v533 + 1;
            if ( src <= v28 )
            {
              *seqStore->lit = *src;
              v513 = seqStore->sequences;
            }
            v513->litLength = 0;
            v513->offset = 1;
            if ( v541 >= 0x10000 )
            {
              v542 = (v513 - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v542;
            }
            v513->matchLength = v541;
            seqStore->sequences = ++v513;
            v543 = *src;
            src = src + v533 + 4;
            v515 = v20;
            v24[(0xCF1BBCDCBFA56300LL * v543) >> v31] = v525;
            v23[(0xCF1BBCDCB7A56463LL * v543) >> v30] = v525;
            v19 = v516;
            v22 = src;
            if ( src > v21 )
              goto LABEL_869;
          }
          v19 = v20;
          v20 = v515;
LABEL_868:
          v22 = src;
LABEL_869:
          v15 = v1046;
          if ( v22 >= v21 )
          {
LABEL_1690:
            rep = v1004;
            goto LABEL_1691;
          }
        }
        if ( v28 >= src )
        {
          v423 = &v419[v28 - src];
          v429 = src;
          do
          {
            v430 = *v429++;
            *v419 = v430;
            v419 += 16;
          }
          while ( v419 < v423 );
          v422 = (v9 - 32);
          if ( v28 >= v323 )
            goto LABEL_620;
        }
        else
        {
          v422 = src;
          v423 = seqStore->lit;
          if ( src >= v323 )
            goto LABEL_620;
        }
        if ( v22 <= src )
          v431 = src;
        else
          v431 = v22;
        if ( v431 <= v28 )
          v431 = (v9 - 32);
        v432 = v431 - v422 + 1;
        if ( v432 < 0x20 )
          goto LABEL_617;
        if ( v22 <= src )
          v433 = src;
        else
          v433 = v22;
        if ( v433 <= v28 )
          v433 = (v9 - 32);
        if ( v423 >= v433 + 1 || v422 >= (&v433[v423 + 1] - v422) )
        {
          v462 = (v422 + 16);
          v434 = &v423[v432 & 0xFFFFFFFFFFFFFFE0LL];
          v422 += v432 & 0xFFFFFFFFFFFFFFE0LL;
          v463 = v423 + 16;
          v464 = v432 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v465 = *(v462 - 1);
            v466 = *v462;
            v462 += 2;
            v464 -= 32LL;
            *(v463 - 1) = v465;
            *v463 = v466;
            v463 += 2;
          }
          while ( v464 );
          v330 = &v6[v18];
          if ( (v432 & 0xFFFFFFFFFFFFFFE0LL) == v432 )
            goto LABEL_620;
        }
        else
        {
LABEL_617:
          v434 = v423;
        }
        v435 = v422 - 1;
        do
        {
          v436 = *++v435;
          *v434++ = v436;
        }
        while ( v435 < v22 );
        goto LABEL_620;
      }
LABEL_1691:
      *rep = v20;
      goto LABEL_1692;
  }
  v76 = ms->window.base;
  v77 = ms->window.dictLimit;
  v78 = ms->dictMatchState;
  v9 = src + srcSize;
  v79 = src + srcSize - v76;
  v80 = 1 << ms->cParams.windowLog;
  v81 = v78->window.dictLimit;
  v13 = v79 - v77 > v80;
  v82 = v78->window.nextSrc;
  v83 = v78->window.base;
  v84 = v79 - v80;
  if ( v13 && ms->loadedDictEnd == 0 )
    v86 = v84;
  else
    v86 = v77;
  v87 = *rep;
  v19 = rep[1];
  v88 = (v9 - 8);
  if ( src - (v76 + v86) - (v83 + v81) + v82 )
    v89 = src;
  else
    v89 = src + 1;
  if ( v89 >= v88 )
    goto LABEL_460;
  v90 = ms->hashTable;
  v91 = ms->chainTable;
  v999 = &v83[v81];
  v1021 = v78->hashTable;
  v1025 = v78->window.dictLimit;
  v1005 = rep;
  v1013 = v78->chainTable;
  v92 = ms->cParams.hashLog;
  v1037 = v78->window.base;
  v1033 = (v9 - 3);
  v1029 = (v9 - 1);
  v93 = 32 - ms->cParams.chainLog;
  v987 = v83 + 16;
  v1053 = &v76[v86 + 8];
  v995 = v83 - 1;
  v1041 = v86 + v83 - v82;
  v94 = (v9 - 7);
  v95 = (v9 - 32);
  v991 = v76 + 16;
  v1045 = &v76[v86];
  v1049 = &v83[-v1041];
  v96 = 64 - v92;
  v1003 = v76 - 1;
  v1009 = 32 - v78->cParams.chainLog;
  v1017 = 64 - v78->cParams.hashLog;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_62:
      v114 = *v89;
      v115 = v89 - v76;
      v116 = v89 - v76 + 1;
      v117 = v116 - v87;
      v118 = 0xCF1BBCDCB7A56463LL * *v89;
      v119 = -1640531535 * *v89;
      v120 = &v83[(v117 - v1041)];
      if ( v117 >= v86 )
        v120 = &v76[v117];
      v121 = v118 >> v96;
      v122 = v119 >> v93;
      v123 = v90[v121];
      v124 = v91[v122];
      v91[v122] = v115;
      v90[v121] = v115;
      if ( (v86 + ~v117) >= 3 )
      {
        v97 = (v89 + 1);
        if ( *v120 == *(v89 + 1) )
        {
          v125 = (v89 + 5);
          if ( v117 >= v86 )
            v126 = v9;
          else
            v126 = v82;
          v127 = v120 + 4;
          if ( &v125[v126 - (v120 + 4)] >= v9 )
            v128 = v9;
          else
            v128 = &v125[v126 - (v120 + 4)];
          if ( v128 - 7 <= v125 )
          {
            v83 = v1037;
            v160 = (v120 + 4);
            v161 = (v89 + 5);
          }
          else
          {
            v129 = *v125 ^ *v127;
            if ( v129 )
            {
              v130 = __rbit64(v129);
              v83 = v1037;
              v131 = __clz(v130) >> 3;
              goto LABEL_112;
            }
            v83 = v1037;
            v160 = (v120 + 12);
            v161 = (v89 + 13);
            while ( v161 < (v128 - 7) )
            {
              v187 = *v160;
              v160 += 4;
              v186 = v187;
              v188 = *v161;
              v161 += 4;
              v189 = v188 ^ v186;
              if ( v189 )
              {
                v131 = v161 + (__clz(__rbit64(v189)) >> 3) - 8 - v125;
                goto LABEL_112;
              }
            }
          }
          if ( v161 < (v128 - 3) && *v160 == *v161 )
          {
            v161 += 2;
            v160 += 2;
          }
          if ( v161 < (v128 - 1) && *v160 == *v161 )
          {
            ++v161;
            ++v160;
          }
          if ( v161 < v128 && *v160 == *v161 )
            v161 = (v161 + 1);
          v131 = v161 - v125;
LABEL_112:
          if ( v127 + v131 != v126 )
            goto LABEL_182;
          v162 = &v125[v131];
          if ( v94 <= v162 )
          {
            v195 = &v76[v86];
            v196 = v162;
          }
          else
          {
            v163 = *v162 ^ *v1045;
            if ( v163 )
            {
              v164 = __clz(__rbit64(v163)) >> 3;
LABEL_181:
              v131 += v164;
LABEL_182:
              v197 = seqStore->lit;
              v166 = v131 + 4;
              v198 = v97 - src;
              v199 = v131 + 1;
              if ( v97 <= v95 )
              {
                *v197 = *src;
                v202 = seqStore->lit;
                if ( v198 <= 0x10 )
                {
                  seqStore->lit = &v202[v198];
LABEL_212:
                  v216 = seqStore->sequences;
                  v216->litLength = v198;
                  v216->offset = 1;
                  if ( v199 >= 0x10000 )
                  {
                    v217 = (v216 - seqStore->sequencesStart) >> 3;
                    seqStore->longLengthID = 2;
                    seqStore->longLengthPos = v217;
                  }
                  goto LABEL_399;
                }
                v203 = v202 + 16;
                v204 = &v202[v198];
                v205 = (src + 16);
                do
                {
                  v206 = *v205++;
                  *v203 = v206;
                  v203 += 16;
                }
                while ( v203 < v204 );
              }
              else
              {
                if ( v95 >= src )
                {
                  v201 = &v197[v95 - src];
                  v207 = src;
                  do
                  {
                    v208 = *v207++;
                    *v197 = v208;
                    v197 += 16;
                  }
                  while ( v197 < v201 );
                  v200 = (v9 - 32);
                  if ( v95 >= v97 )
                    goto LABEL_209;
                }
                else
                {
                  v200 = src;
                  v201 = seqStore->lit;
                  if ( src >= v97 )
                    goto LABEL_209;
                }
                if ( v89 <= src )
                  v209 = src;
                else
                  v209 = v89;
                if ( v209 <= v95 )
                  v209 = (v9 - 32);
                v210 = v209 - v200 + 1;
                if ( v210 < 0x20 )
                  goto LABEL_206;
                if ( v89 <= src )
                  v211 = src;
                else
                  v211 = v89;
                if ( v211 <= v95 )
                  v211 = (v9 - 32);
                if ( v201 < v211 + 1 && v200 < (&v211[v201 + 1] - v200) )
                {
LABEL_206:
                  v212 = v201;
LABEL_207:
                  v213 = v200 - 1;
                  do
                  {
                    v214 = *++v213;
                    *v212++ = v214;
                  }
                  while ( v213 < v89 );
                  goto LABEL_209;
                }
                v240 = (v200 + 16);
                v212 = &v201[v210 & 0xFFFFFFFFFFFFFFE0LL];
                v200 += v210 & 0xFFFFFFFFFFFFFFE0LL;
                v241 = v201 + 16;
                v242 = v210 & 0xFFFFFFFFFFFFFFE0LL;
                do
                {
                  v243 = *(v240 - 1);
                  v244 = *v240;
                  v240 += 2;
                  v242 -= 32LL;
                  *(v241 - 1) = v243;
                  *v241 = v244;
                  v241 += 2;
                }
                while ( v242 );
                v83 = v1037;
                if ( (v210 & 0xFFFFFFFFFFFFFFE0LL) != v210 )
                  goto LABEL_207;
              }
LABEL_209:
              seqStore->lit += v198;
              if ( v198 >= 0x10000 )
              {
                v215 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 1;
                seqStore->longLengthPos = v215;
              }
              goto LABEL_212;
            }
            v233 = &v89[v131];
            while ( 1 )
            {
              v234 = &v233[v163];
              if ( &v233[v163 + 13] >= v94 )
                break;
              v235 = *(v1053 + v163);
              v163 += 8LL;
              v236 = *(v234 + 13) ^ v235;
              if ( v236 )
              {
                v164 = &v89[v131 + 5 + (__clz(__rbit64(v236)) >> 3) + v163] - v162;
                goto LABEL_181;
              }
            }
            v195 = (v1053 + v163);
            v196 = &v89[v131 + 13 + v163];
          }
          if ( v196 < v1033 && *v195 == *v196 )
          {
            v196 += 4;
            v195 += 4;
          }
          if ( v196 < v1029 && *v195 == *v196 )
          {
            v196 += 2;
            v195 += 2;
          }
          if ( v196 < v9 && *v195 == *v196 )
            ++v196;
          v164 = v196 - v162;
          goto LABEL_181;
        }
      }
      if ( v123 > v86 )
        break;
      v83 = v1037;
      v137 = v1021[v118 >> v1017];
      if ( v137 > v1025 )
      {
        v138 = &v1037[v137];
        if ( *&v1037[v137] == v114 )
        {
          v139 = (v138 + 8);
          v140 = (v89 + 8);
          v141 = &v89[v82 - v138];
          if ( v141 >= v9 )
            v142 = v9;
          else
            v142 = v141;
          if ( v142 - 7 <= v140 )
          {
            v190 = v139;
            v191 = (v89 + 8);
          }
          else
          {
            v143 = *v140 ^ *v139;
            if ( v143 )
            {
              v144 = __clz(__rbit64(v143)) >> 3;
              goto LABEL_166;
            }
            v190 = &v987[v137];
            v191 = (v89 + 16);
            while ( v191 < (v142 - 7) )
            {
              v230 = *v190;
              v190 += 8;
              v229 = v230;
              v231 = *v191;
              v191 += 4;
              v232 = v231 ^ v229;
              if ( v231 != v229 )
              {
                v144 = v191 + (__clz(__rbit64(v232)) >> 3) - 8 - v140;
                goto LABEL_166;
              }
            }
          }
          if ( v191 < (v142 - 3) && *v190 == *v191 )
          {
            v191 += 2;
            v190 += 4;
          }
          if ( v191 < (v142 - 1) && *v190 == *v191 )
          {
            ++v191;
            v190 += 2;
          }
          if ( v191 < v142 && *v190 == *v191 )
            v191 = (v191 + 1);
          v144 = v191 - v140;
LABEL_166:
          if ( (v139 + v144) != v82 )
          {
LABEL_289:
            v166 = v144 + 8;
            v167 = v115 - v137 - v1041;
            if ( v89 <= src )
              goto LABEL_341;
            v168 = v89 - 1;
            v239 = &v995[v137];
            while ( *v168 == *v239 )
            {
              ++v166;
              v170 = v168 - 1;
              if ( v168 > src )
              {
                v13 = v239-- > v999;
                --v168;
                if ( v13 )
                  continue;
              }
LABEL_340:
              v97 = (v170 + 1);
              goto LABEL_374;
            }
            goto LABEL_373;
          }
          v192 = &v140[v144];
          if ( v94 <= v192 )
          {
            v237 = &v76[v86];
            v238 = v192;
          }
          else
          {
            v193 = *v192 ^ *v1045;
            if ( v193 )
            {
              v194 = __clz(__rbit64(v193)) >> 3;
LABEL_288:
              v144 += v194;
              goto LABEL_289;
            }
            v237 = &v76[v86 + 8];
            v238 = &v89[v144 + 16];
            while ( v238 < v94 )
            {
              v263 = *v237;
              v237 += 8;
              v262 = v263;
              v264 = *v238;
              v238 += 4;
              v265 = v264 ^ v262;
              if ( v265 )
              {
                v194 = v238 + (__clz(__rbit64(v265)) >> 3) - 8 - v192;
                goto LABEL_288;
              }
            }
          }
          if ( v238 < v1033 && *v237 == *v238 )
          {
            v238 += 2;
            v237 += 4;
          }
          if ( v238 < v1029 && *v237 == *v238 )
          {
            ++v238;
            v237 += 2;
          }
          if ( v238 < v9 && *v237 == *v238 )
            v238 = (v238 + 1);
          v194 = v238 - v192;
          goto LABEL_288;
        }
      }
LABEL_88:
      if ( v124 <= v86 )
      {
        v146 = v1013[v119 >> v1009];
        if ( v146 <= v1025 )
          goto LABEL_99;
        v145 = &v83[v146];
        if ( *&v83[v146] != *v89 )
          goto LABEL_99;
        LODWORD(v124) = v146 + v1041;
LABEL_94:
        v97 = (v89 + 1);
        v147 = *(v89 + 1);
        v148 = (0xCF1BBCDCB7A56463LL * v147) >> v96;
        v149 = v90[v148];
        v90[v148] = v116;
        if ( v149 > v86 )
        {
          v150 = &v76[v149];
          if ( *&v76[v149] == v147 )
          {
            v151 = (v89 + 9);
            v152 = v150 + 8;
            if ( v94 <= (v89 + 9) )
            {
              v227 = (v89 + 9);
            }
            else
            {
              v153 = *v151 ^ *v152;
              if ( v153 )
              {
                v154 = __clz(__rbit64(v153)) >> 3;
LABEL_263:
                v166 = v154 + 8;
                v167 = v97 - v150;
                if ( v97 <= src )
                  goto LABEL_374;
                v228 = &v1003[v149];
                while ( *v89 == *v228 )
                {
                  ++v166;
                  v168 = v89 - 1;
                  if ( v89 > src )
                  {
                    v13 = v228-- > v1045;
                    --v89;
                    if ( v13 )
                      continue;
                  }
                  goto LABEL_373;
                }
                goto LABEL_50;
              }
              v227 = (v89 + 17);
              v152 = &v991[v149];
              while ( v227 < v94 )
              {
                v259 = *v152;
                v152 += 8;
                v258 = v259;
                v260 = *v227;
                v227 += 4;
                v261 = v260 ^ v258;
                if ( v261 )
                {
                  v154 = v227 + (__clz(__rbit64(v261)) >> 3) - 8 - v151;
                  goto LABEL_263;
                }
              }
            }
            if ( v227 < v1033 && *v152 == *v227 )
            {
              v227 += 2;
              v152 += 4;
            }
            if ( v227 < v1029 && *v152 == *v227 )
            {
              ++v227;
              v152 += 2;
            }
            if ( v227 < v9 && *v152 == *v227 )
              v227 = (v227 + 1);
            v154 = v227 - v151;
            goto LABEL_263;
          }
LABEL_141:
          v178 = (v89 + 4);
          v179 = (v145 + 4);
          if ( v124 < v86 )
          {
            if ( &v178[v82 - v179] >= v9 )
              v180 = v9;
            else
              v180 = &v178[v82 - v179];
            if ( v180 - 7 <= v178 )
            {
              v222 = (v145 + 4);
              v223 = (v89 + 4);
            }
            else
            {
              v181 = *v178 ^ *v179;
              if ( v181 )
              {
                v182 = __clz(__rbit64(v181)) >> 3;
                goto LABEL_229;
              }
              v222 = (v145 + 12);
              v223 = (v89 + 12);
              while ( v223 < (v180 - 7) )
              {
                v249 = *v222;
                v222 += 4;
                v248 = v249;
                v250 = *v223;
                v223 += 4;
                v251 = v250 ^ v248;
                if ( v250 != v248 )
                {
                  v252 = __clz(__rbit64(v251));
                  v83 = v1037;
                  v182 = v223 + (v252 >> 3) - 8 - v178;
                  goto LABEL_229;
                }
              }
              v83 = v1037;
            }
            if ( v223 < (v180 - 3) && *v222 == *v223 )
            {
              v223 += 2;
              v222 += 2;
            }
            if ( v223 < (v180 - 1) && *v222 == *v223 )
            {
              ++v223;
              ++v222;
            }
            if ( v223 < v180 && *v222 == *v223 )
              v223 = (v223 + 1);
            v182 = v223 - v178;
LABEL_229:
            if ( (v179 + v182) != v82 )
              goto LABEL_334;
            v224 = &v178[v182];
            if ( v94 <= v224 )
            {
              v104 = &v76[v86];
              v105 = v224;
            }
            else
            {
              v101 = *v224 ^ *v1045;
              if ( v101 )
              {
                v103 = __clz(__rbit64(v101)) >> 3;
LABEL_333:
                v182 += v103;
LABEL_334:
                v166 = v182 + 4;
                v167 = v115 - v124;
                if ( v89 <= src || v145 <= v999 )
                  goto LABEL_341;
                v168 = v89 - 1;
                v257 = v145 - 1;
                while ( *v168 == *v257 )
                {
                  ++v166;
                  v170 = v168 - 1;
                  if ( v168 > src )
                  {
                    v13 = v257-- > v999;
                    --v168;
                    if ( v13 )
                      continue;
                  }
                  goto LABEL_340;
                }
                goto LABEL_373;
              }
              v98 = &v89[v182];
              while ( 1 )
              {
                v99 = &v98[v101];
                if ( &v98[v101 + 12] >= v94 )
                  break;
                v100 = *(v1053 + v101);
                v101 += 8LL;
                v102 = *(v99 + 12) ^ v100;
                if ( v102 )
                {
                  v103 = &v89[v182 + 4 + (__clz(__rbit64(v102)) >> 3) + v101] - v224;
                  goto LABEL_333;
                }
              }
              v104 = (v1053 + v101);
              v105 = &v89[v182 + 12 + v101];
            }
            if ( v105 < v1033 && *v104 == *v105 )
            {
              v105 += 4;
              v104 += 4;
            }
            if ( v105 < v1029 && *v104 == *v105 )
            {
              v105 += 2;
              v104 += 2;
            }
            if ( v105 < v9 && *v104 == *v105 )
              ++v105;
            v103 = v105 - v224;
            goto LABEL_333;
          }
          if ( v94 <= v178 )
          {
            v225 = (v89 + 4);
          }
          else
          {
            v183 = &v76[v86];
            v184 = *v178 ^ *v179;
            if ( v184 )
            {
              v185 = __clz(__rbit64(v184)) >> 3;
LABEL_245:
              v166 = v185 + 4;
              v167 = v89 - v145;
              if ( v89 <= src || v145 <= v183 )
              {
LABEL_341:
                v97 = v89;
                goto LABEL_374;
              }
              v168 = v89 - 1;
              v226 = v145 - 1;
              while ( *v168 == *v226 )
              {
                ++v166;
                v170 = v168 - 1;
                if ( v168 > src )
                {
                  v13 = v226-- > v183;
                  --v168;
                  if ( v13 )
                    continue;
                }
                goto LABEL_340;
              }
              goto LABEL_373;
            }
            v179 = (v145 + 12);
            v225 = (v89 + 12);
            while ( v225 < v94 )
            {
              v254 = *v179++;
              v253 = v254;
              v255 = *v225;
              v225 += 4;
              v256 = v255 ^ v253;
              if ( v256 )
              {
                v185 = v225 + (__clz(__rbit64(v256)) >> 3) - 8 - v178;
                goto LABEL_244;
              }
            }
          }
          if ( v225 < v1033 && *v179 == *v225 )
          {
            v225 += 2;
            v179 = (v179 + 4);
          }
          if ( v225 < v1029 && *v179 == *v225 )
          {
            ++v225;
            v179 = (v179 + 2);
          }
          if ( v225 < v9 && *v179 == *v225 )
            v225 = (v225 + 1);
          v185 = v225 - v178;
LABEL_244:
          v183 = &v76[v86];
          goto LABEL_245;
        }
        v171 = v1021[(0xCF1BBCDCB7A56463LL * v147) >> v1017];
        if ( v171 <= v1025 )
          goto LABEL_141;
        v172 = &v83[v171];
        if ( *&v83[v171] != v147 )
          goto LABEL_141;
        v173 = v172 + 8;
        v174 = (v89 + 9);
        if ( &v89[v82 - (v172 + 8) + 9] >= v9 )
          v175 = v9;
        else
          v175 = &v89[v82 - (v172 + 8) + 9];
        if ( v175 - 7 <= v174 )
        {
          v245 = v172 + 8;
          v246 = v89 + 9;
LABEL_300:
          if ( v246 < v175 - 3 && *v245 == *v246 )
          {
            ++v246;
            v245 += 4;
          }
          if ( v246 < v175 - 1 && *v245 == *v246 )
          {
            v246 = (v246 + 2);
            v245 += 2;
          }
          if ( v246 < v175 && *v245 == *v246 )
            v246 = (v246 + 1);
          v177 = v246 - v174;
        }
        else
        {
          v176 = *v174 ^ *v173;
          if ( v176 )
          {
            v177 = __clz(__rbit64(v176)) >> 3;
          }
          else
          {
            v245 = &v987[v171];
            v246 = v89 + 17;
            do
            {
              if ( v246 >= v175 - 7 )
              {
                v83 = v1037;
                goto LABEL_300;
              }
              v267 = *v245;
              v245 += 8;
              v266 = v267;
              v268 = *v246;
              v246 += 2;
              v269 = v268 ^ v266;
            }
            while ( v268 == v266 );
            v270 = __clz(__rbit64(v269));
            v83 = v1037;
            v177 = v246 + (v270 >> 3) - 8 - v174;
          }
        }
        if ( (v173 + v177) != v82 )
        {
LABEL_368:
          v166 = v177 + 8;
          v167 = v116 - v171 - v1041;
          if ( v97 <= src )
            goto LABEL_374;
          v271 = &v995[v171];
          while ( *v89 == *v271 )
          {
            ++v166;
            v168 = v89 - 1;
            if ( v89 > src )
            {
              v13 = v271-- > v999;
              --v89;
              if ( v13 )
                continue;
            }
            goto LABEL_373;
          }
LABEL_50:
          v97 = (v89 + 1);
          goto LABEL_374;
        }
        v247 = &v174[v177];
        if ( v94 <= v247 )
        {
          v112 = &v76[v86];
          v113 = v247;
        }
        else
        {
          v109 = *v247 ^ *v1045;
          if ( v109 )
          {
            v111 = __clz(__rbit64(v109)) >> 3;
LABEL_367:
            v177 += v111;
            goto LABEL_368;
          }
          v106 = &v89[v177];
          while ( 1 )
          {
            v107 = &v106[v109];
            if ( &v106[v109 + 17] >= v94 )
              break;
            v108 = *(v1053 + v109);
            v109 += 8LL;
            v110 = *(v107 + 17) ^ v108;
            if ( v110 )
            {
              v111 = &v89[v177 + 9 + (__clz(__rbit64(v110)) >> 3) + v109] - v247;
              goto LABEL_367;
            }
          }
          v112 = (v1053 + v109);
          v113 = &v89[v177 + 17 + v109];
        }
        if ( v113 < v1033 && *v112 == *v113 )
        {
          v113 += 4;
          v112 += 4;
        }
        if ( v113 < v1029 && *v112 == *v113 )
        {
          v113 += 2;
          v112 += 2;
        }
        if ( v113 < v9 && *v112 == *v113 )
          ++v113;
        v111 = v113 - v247;
        goto LABEL_367;
      }
      v145 = &v76[v124];
      if ( *&v76[v124] == *v89 )
        goto LABEL_94;
LABEL_99:
      _X10 = &v89[(v89 - src) >> 8];
      v89 = _X10 + 1;
      _X10 += 257;
      __asm { PRFM            #0, [X10] }
      if ( v89 >= v88 )
        goto LABEL_459;
    }
    v132 = &v76[v123];
    v83 = v1037;
    if ( *&v76[v123] != v114 )
      goto LABEL_88;
    v133 = (v89 + 8);
    v134 = v132 + 8;
    if ( v94 <= (v89 + 8) )
    {
      v165 = v89 + 8;
LABEL_117:
      if ( v165 < v1033 && *v134 == *v165 )
      {
        ++v165;
        v134 += 4;
      }
      if ( v165 < v1029 && *v134 == *v165 )
      {
        v165 = (v165 + 2);
        v134 += 2;
      }
      if ( v165 < v9 && *v134 == *v165 )
        v165 = (v165 + 1);
      v136 = v165 - v133;
      goto LABEL_127;
    }
    v135 = *v133 ^ *v134;
    if ( !v135 )
    {
      v165 = v89 + 16;
      v134 = &v991[v123];
      while ( v165 < v94 )
      {
        v219 = *v134;
        v134 += 8;
        v218 = v219;
        v220 = *v165;
        v165 += 2;
        v221 = v220 ^ v218;
        if ( v221 )
        {
          v136 = v165 + (__clz(__rbit64(v221)) >> 3) - 8 - v133;
          goto LABEL_127;
        }
      }
      goto LABEL_117;
    }
    v136 = __clz(__rbit64(v135)) >> 3;
LABEL_127:
    v166 = v136 + 8;
    v167 = v89 - v132;
    if ( v89 <= src )
      goto LABEL_341;
    v168 = v89 - 1;
    v169 = &v1003[v123];
    while ( *v168 == *v169 )
    {
      ++v166;
      v170 = v168 - 1;
      if ( v168 > src )
      {
        v13 = v169-- > v1045;
        --v168;
        if ( v13 )
          continue;
      }
      goto LABEL_340;
    }
LABEL_373:
    v97 = (v168 + 1);
LABEL_374:
    v272 = seqStore->lit;
    v273 = v97 - src;
    v199 = v166 - 3;
    if ( v97 > v95 )
    {
      if ( v95 >= src )
      {
        v274 = &v272[v95 - src];
        do
        {
          v275 = *src;
          src = src + 16;
          *v272 = v275;
          v272 += 16;
        }
        while ( v272 < v274 );
        src = v9 - 32;
        v272 = v274;
      }
      if ( src >= v97 )
        goto LABEL_394;
      v276 = v97 - src;
      if ( v97 - src < 0x20 )
      {
        v277 = v272;
        goto LABEL_393;
      }
      if ( v272 < v97 && src < v97 + v272 - src )
      {
        v277 = v272;
        do
        {
LABEL_393:
          v288 = *src;
          src = src + 1;
          *v277++ = v288;
        }
        while ( src < v97 );
        goto LABEL_394;
      }
      v283 = (src + 16);
      v277 = &v272[v276 & 0xFFFFFFFFFFFFFFE0LL];
      src = src + (v276 & 0xFFFFFFFFFFFFFFE0LL);
      v284 = v272 + 16;
      v285 = v276 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v286 = *(v283 - 1);
        v287 = *v283;
        v283 += 2;
        v285 -= 32LL;
        *(v284 - 1) = v286;
        *v284 = v287;
        v284 += 2;
      }
      while ( v285 );
      v83 = v1037;
      if ( (v276 & 0xFFFFFFFFFFFFFFE0LL) != v276 )
        goto LABEL_393;
LABEL_394:
      seqStore->lit += v273;
      if ( v273 >= 0x10000 )
      {
        v289 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
        seqStore->longLengthID = 1;
        seqStore->longLengthPos = v289;
      }
      goto LABEL_396;
    }
    *v272 = *src;
    v278 = seqStore->lit;
    if ( v273 > 0x10 )
    {
      v279 = v278 + 16;
      v280 = &v278[v273];
      v281 = (src + 16);
      do
      {
        v282 = *v281++;
        *v279 = v282;
        v279 += 16;
      }
      while ( v279 < v280 );
      goto LABEL_394;
    }
    seqStore->lit = &v278[v273];
LABEL_396:
    v216 = seqStore->sequences;
    v216->litLength = v273;
    v216->offset = v167 + 3;
    if ( v199 >= 0x10000 )
    {
      v290 = (v216 - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v290;
    }
    v19 = v87;
    v87 = v167;
LABEL_399:
    src = (v97 + v166);
    v291 = v216 + 1;
    v216->matchLength = v199;
    seqStore->sequences = v216 + 1;
    if ( v97 + v166 <= v88 )
      break;
    v89 = (v97 + v166);
    if ( src >= v88 )
      goto LABEL_459;
  }
  v292 = (v115 + 2);
  v90[(0xCF1BBCDCB7A56463LL * *&v76[v292]) >> v96] = v292;
  v90[(0xCF1BBCDCB7A56463LL * *(src - 2)) >> v96] = src - 2 - v76;
  v91[(-1640531535 * *&v76[v292]) >> v93] = v292;
  v91[(-1640531535 * *(src - 1)) >> v93] = src - 1 - v76;
  v293 = v87;
  v294 = v19;
  do
  {
    v303 = src - v76;
    v87 = v294;
    v304 = src - v76 - v294;
    if ( v304 >= v86 )
      v305 = v76;
    else
      v305 = v1049;
    v294 = v293;
    if ( (v86 + ~v304) < 3 || *&v305[v304] != *src )
    {
      v19 = v87;
      v87 = v293;
      v89 = src;
      if ( src < v88 )
        goto LABEL_62;
      goto LABEL_459;
    }
    v306 = &v305[v304 + 4];
    v307 = src + 4;
    if ( v304 >= v86 )
      v308 = v9;
    else
      v308 = v82;
    if ( &v307[v308 - v306] >= v9 )
      v309 = v9;
    else
      v309 = &v307[v308 - v306];
    if ( v309 - 7 <= v307 )
    {
      v312 = &v305[v304 + 4];
      v313 = src + 4;
    }
    else
    {
      v310 = *v307 ^ *v306;
      if ( v310 )
      {
        v311 = __clz(__rbit64(v310)) >> 3;
        goto LABEL_433;
      }
      v312 = &v305[v304 + 12];
      v313 = src + 12;
      while ( v313 < v309 - 7 )
      {
        v316 = *v312;
        v312 += 8;
        v315 = v316;
        v317 = *v313;
        v313 += 8;
        v318 = v317 ^ v315;
        if ( v317 != v315 )
        {
          v311 = &v313[(__clz(__rbit64(v318)) >> 3) - 8] - v307;
          goto LABEL_433;
        }
      }
    }
    if ( v313 < v309 - 3 && *v312 == *v313 )
    {
      v313 += 4;
      v312 += 4;
    }
    if ( v313 < v309 - 1 && *v312 == *v313 )
    {
      v313 += 2;
      v312 += 2;
    }
    if ( v313 < v309 && *v312 == *v313 )
      ++v313;
    v311 = v313 - v307;
LABEL_433:
    if ( &v306[v311] != v308 )
      goto LABEL_453;
    v314 = &v307[v311];
    if ( v94 <= v314 )
    {
      v301 = &v76[v86];
      v302 = v314;
LABEL_442:
      if ( v302 < v1033 && *v301 == *v302 )
      {
        ++v302;
        v301 += 4;
      }
      if ( v302 < v1029 && *v301 == *v302 )
      {
        v302 = (v302 + 2);
        v301 += 2;
      }
      if ( v302 < v9 && *v301 == *v302 )
        v302 = (v302 + 1);
      v300 = v302 - v314;
      goto LABEL_452;
    }
    v298 = *v314 ^ *v1045;
    if ( !v298 )
    {
      v295 = src + v311;
      while ( 1 )
      {
        v296 = &v295[v298];
        if ( &v295[v298 + 12] >= v94 )
          break;
        v297 = *(v1053 + v298);
        v298 += 8LL;
        v299 = *(v296 + 12) ^ v297;
        if ( v299 )
        {
          v300 = src + v311 + (__clz(__rbit64(v299)) >> 3) + v298 + 4 - v314;
          goto LABEL_452;
        }
      }
      v301 = (v1053 + v298);
      v302 = src + v311 + v298 + 12;
      goto LABEL_442;
    }
    v300 = __clz(__rbit64(v298)) >> 3;
LABEL_452:
    v311 += v300;
LABEL_453:
    v319 = v311 + 1;
    if ( src <= v95 )
    {
      *seqStore->lit = *src;
      v291 = seqStore->sequences;
    }
    v291->litLength = 0;
    v291->offset = 1;
    if ( v319 >= 0x10000 )
    {
      v320 = (v291 - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v320;
    }
    v291->matchLength = v319;
    seqStore->sequences = ++v291;
    v321 = *src;
    v322 = *src;
    src = src + v311 + 4;
    v91[(-1640531535 * v321) >> v93] = v303;
    v90[(0xCF1BBCDCB7A56463LL * v322) >> v96] = v303;
    v293 = v87;
    v19 = v294;
    v89 = src;
  }
  while ( src <= v88 );
  if ( src < v88 )
    goto LABEL_62;
LABEL_459:
  rep = v1005;
LABEL_460:
  *rep = v87;
LABEL_1692:
  rep[1] = v19;
  return v9 - src;
}
