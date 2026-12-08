//
// Group: ZSTD_compressBlock_btultra_dictMatchState
// Total functions: 1
//

//----- (0000000000B65384) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_btultra_dictMatchState(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *base; // x19
  __int64 dictLimit; // x20
  unsigned int targetLength; // w9
  ZSTD_optimal_t *priceTable; // x27
  const rawSeqStore_t *ldmSeqStore; // x8
  int v13; // w9
  __int128 v14; // q0
  __int128 v15; // q1
  U32 litLengthSum; // w9
  ZSTD_literalCompressionMode_e literalCompressionMode; // w8
  ZSTD_match_t *v18; // x30
  unsigned int *litFreq; // x9
  __int64 v20; // x8
  int32x4_t v21; // q0
  int32x4_t v22; // q1
  int32x4_t *v23; // x10
  uint32x4_t v24; // q4
  uint32x4_t v25; // q5
  uint32x4_t v26; // q2
  uint32x4_t v27; // q3
  int32x4_t v28; // q2
  int32x4_t v29; // q3
  unsigned int *litLengthFreq; // x8
  uint32x4_t v31; // q1
  uint32x4_t v32; // q2
  uint32x4_t v33; // q4
  uint32x4_t v34; // q17
  uint32x4_t v35; // q19
  uint32x4_t v36; // q20
  int32x4_t v37; // q1
  uint32x4_t v38; // q5
  uint32x4_t v39; // q16
  int32x4_t v40; // q2
  int32x4_t v41; // q4
  uint32x4_t v42; // q5
  uint32x4_t v43; // q7
  int32x4_t v44; // q17
  int32x4_t v45; // q19
  int32x4_t v46; // q20
  uint32x4_t v47; // q21
  uint32x4_t v48; // q22
  uint32x4_t v49; // q23
  int32x4_t v50; // q21
  int32x4_t v51; // q22
  int32x4_t v52; // q23
  unsigned int *matchLengthFreq; // x8
  uint32x4_t v54; // q3
  uint32x4_t v55; // q6
  uint32x4_t v56; // q18
  int32x4_t v57; // q3
  int32x4_t v58; // q6
  int32x4_t v59; // q18
  int32x4_t v60; // q16
  int32x4_t v61; // q7
  uint32x4_t v62; // q21
  uint32x4_t v63; // q22
  int32x4_t v64; // q5
  int32x4_t v65; // q1
  uint32x4_t v66; // q21
  int32x4_t v67; // q2
  int32x4_t v68; // q4
  uint32x4_t v69; // q19
  uint32x4_t v70; // q22
  unsigned int v71; // w9
  int32x4_t v72; // q17
  int32x4_t v73; // q20
  int32x4_t v74; // q19
  int32x4_t v75; // q22
  int v76; // w9
  uint32x4_t *offCodeFreq; // x8
  int32x4_t v78; // q21
  int32x4_t v79; // q6
  int32x4_t v80; // q18
  int32x4_t v81; // q2
  int32x4_t v82; // q16
  int32x4_t v83; // q7
  int32x4_t v84; // q5
  uint32x4_t v85; // q0
  int32x4_t v86; // q0
  U32 v87; // w10
  const ZSTD_entropyCTables_t *symbolCosts; // x0
  U32 NbBits; // w0
  unsigned int v90; // w9
  __int64 v91; // x24
  U32 v92; // w0
  int v93; // w8
  __int16 v94; // w9
  __int64 v95; // x11
  unsigned int *v96; // x9
  __int64 v97; // x8
  int32x4_t v98; // q0
  int32x4_t v99; // q1
  int32x4_t *v100; // x10
  uint32x4_t v101; // q4
  uint32x4_t v102; // q5
  uint32x4_t v103; // q2
  uint32x4_t v104; // q3
  int32x4_t v105; // q2
  int32x4_t v106; // q3
  unsigned int *v107; // x8
  __int128 v108; // q0
  unsigned int *v109; // x8
  unsigned int *v110; // x8
  unsigned int v111; // w9
  unsigned int v112; // w11
  unsigned int v113; // w10
  unsigned int v114; // w8
  unsigned int v115; // w9
  U32 v116; // w8
  unsigned int v117; // w10
  unsigned int v118; // w9
  int v119; // w10
  const BYTE *v120; // x19
  unsigned int v121; // w11
  U32 v122; // w9
  unsigned int v123; // w10
  unsigned __int64 v124; // x4
  char *v125; // x28
  unsigned int off; // w11
  U32 v127; // w8
  unsigned int v128; // w8
  unsigned int v129; // w9
  ZSTD_optimal_t *v130; // x8
  U32 v131; // w12
  __int64 v132; // x8
  U32 *v133; // x7
  U32 v134; // w9
  U32 v135; // w8
  const BYTE *v136; // x15
  _DWORD *v137; // x14
  __int64 v138; // x9
  __int64 v139; // t1
  __int64 v140; // t1
  unsigned __int64 v141; // x9
  unsigned __int64 v142; // x9
  const BYTE *v143; // x25
  __int64 v144; // x12
  unsigned int minMatch; // w8
  const BYTE *v146; // x21
  U32 *hashTable; // x13
  unsigned int hashLog; // w9
  const BYTE *v149; // x15
  __int64 v150; // x10
  unsigned int v151; // w11
  unsigned __int64 v152; // x9
  __int64 v153; // x11
  U32 *chainTable; // x0
  U32 lowLimit; // w2
  U32 v156; // w28
  unsigned int searchLog; // w9
  int v158; // w10
  int v159; // w4
  int v160; // w17
  int v161; // w16
  int v162; // w10
  U32 *v163; // x17
  unsigned int v164; // w9
  unsigned __int64 v165; // x23
  unsigned __int64 v166; // x7
  unsigned int v167; // w5
  U32 *v168; // x1
  int v169; // w6
  unsigned __int64 v170; // x3
  __int64 v171; // x10
  const BYTE *v172; // x25
  __int64 v173; // x19
  __int64 v174; // x25
  unsigned __int64 v175; // x19
  unsigned __int64 v176; // x9
  const BYTE *v177; // x10
  unsigned __int64 v178; // x11
  const BYTE *v179; // x30
  char *v180; // x20
  unsigned __int64 v181; // x10
  unsigned __int64 v182; // x10
  U32 *v183; // x9
  unsigned int v184; // w11
  char *v185; // x5
  __int64 v186; // x3
  const ZSTD_matchState_t *v187; // x15
  const BYTE *v188; // x0
  const BYTE *v189; // x28
  int v190; // w10
  unsigned int v191; // w9
  U32 v192; // w13
  unsigned int v193; // w6
  unsigned int v194; // w15
  unsigned int v195; // w16
  int v196; // w17
  int v197; // w7
  int v198; // w10
  unsigned int v199; // w17
  U32 v200; // w11
  bool v201; // zf
  int v202; // w23
  int v203; // w9
  U32 v204; // w6
  unsigned int v205; // w9
  int v206; // w14
  bool v207; // cc
  U32 v208; // w9
  __int64 v209; // x11
  const BYTE *v210; // x1
  unsigned int v211; // w23
  char *v212; // x13
  int v213; // w0
  unsigned __int64 v214; // x4
  unsigned __int64 v215; // x2
  U32 v216; // w19
  unsigned __int64 v217; // x28
  unsigned int v218; // w11
  __int64 v219; // x14
  const ZSTD_matchState_t *dictMatchState; // x15
  char *v221; // x0
  __int64 v222; // x12
  const BYTE *v223; // x5
  const BYTE *nextSrc; // x23
  U32 v225; // w7
  unsigned int chainLog; // w2
  int v227; // w10
  int v228; // w3
  unsigned int v229; // w9
  unsigned __int64 v230; // x15
  int v231; // w4
  int v232; // w10
  U32 v233; // w1
  bool v234; // zf
  int v235; // w19
  int v236; // w10
  const BYTE *v237; // x13
  unsigned int v238; // w6
  __int64 v239; // x3
  unsigned int v240; // w12
  U32 v241; // w9
  U32 *v242; // x4
  __int64 v243; // x17
  const BYTE *v244; // x5
  unsigned int v245; // w16
  U32 v246; // w11
  U32 *v247; // x7
  unsigned __int64 v248; // x4
  const BYTE *v249; // x9
  char *v250; // x13
  unsigned __int64 v251; // x2
  unsigned int v252; // w28
  __int64 v253; // x17
  U32 v254; // w19
  unsigned int v255; // w11
  __int64 v256; // x14
  const ZSTD_matchState_t *v257; // x15
  char *v258; // x0
  __int64 v259; // x3
  const BYTE *v260; // x5
  const BYTE *v261; // x6
  U32 v262; // w20
  unsigned int v263; // w2
  int v264; // w10
  U32 v265; // w19
  int v266; // w13
  unsigned int v267; // w9
  int v268; // w4
  int v269; // w10
  U32 v270; // w1
  bool v271; // zf
  int v272; // w28
  int v273; // w10
  U32 *v274; // x4
  unsigned int v275; // w12
  U32 v276; // w9
  __int64 v277; // x17
  const BYTE *v278; // x5
  const BYTE *v279; // x13
  unsigned int v280; // w16
  U32 *v281; // x23
  unsigned __int64 v282; // x4
  unsigned __int64 v283; // x2
  unsigned int v284; // w28
  __int64 v285; // x17
  unsigned int v286; // w11
  char *v287; // x1
  __int64 v288; // x3
  unsigned int v289; // w12
  const ZSTD_matchState_t *v290; // x15
  const BYTE *v291; // x7
  const BYTE *v292; // x30
  int v293; // w10
  unsigned int v294; // w9
  U32 v295; // w13
  unsigned int v296; // w4
  unsigned int v297; // w15
  U32 v298; // w16
  int v299; // w14
  int v300; // w6
  int v301; // w10
  U32 v302; // w11
  int v303; // w6
  char v304; // w9
  bool v305; // zf
  int v306; // w23
  U32 *v307; // x4
  int v308; // w9
  U32 v309; // w6
  unsigned int v310; // w9
  int v311; // w14
  U32 v312; // w9
  __int64 v313; // x11
  unsigned int v314; // w23
  char *v315; // x13
  U32 *v316; // x7
  unsigned __int64 v317; // x4
  unsigned __int64 v318; // x2
  int v319; // w14
  const BYTE *v320; // x0
  U32 v321; // w19
  __int64 v322; // x30
  __int64 v323; // x17
  char *v324; // x10
  char *v325; // x19
  __int64 v326; // x20
  unsigned __int64 v327; // x9
  unsigned __int64 v328; // x19
  unsigned __int64 v329; // x10
  unsigned __int64 v330; // x9
  const BYTE *v331; // x10
  char *v332; // x20
  U32 v333; // w11
  U32 v334; // w9
  unsigned int v335; // w10
  __int64 v336; // x9
  char *v337; // x10
  unsigned __int64 v338; // x10
  __int64 v339; // x10
  const BYTE *v340; // x9
  const BYTE *v341; // x11
  char *v342; // x9
  char *v343; // x25
  unsigned __int64 v344; // x19
  unsigned __int64 v345; // x30
  _DWORD *v346; // x11
  const BYTE *v347; // x30
  char *v348; // x20
  __int64 v349; // x10
  __int64 v350; // t1
  unsigned __int64 v351; // x10
  __int64 v352; // x10
  __int64 v353; // t1
  __int64 v354; // t1
  unsigned __int64 v355; // x10
  char *v356; // x11
  ZSTD_match_t *v357; // x11
  int v358; // w14
  _QWORD *v359; // x28
  U32 *v360; // x23
  U32 v361; // w12
  int v362; // w11
  U32 v363; // w17
  U32 *v364; // x16
  unsigned __int64 v365; // x14
  unsigned __int64 v366; // x15
  U32 v367; // w10
  const BYTE *v368; // x1
  __int64 v369; // x9
  unsigned __int64 v370; // x6
  const BYTE *v371; // x5
  char *v372; // x7
  char *v373; // x23
  char *v374; // x28
  char *v375; // x21
  unsigned __int64 v376; // x4
  unsigned __int64 v377; // x7
  const BYTE *v378; // x25
  char *v379; // x20
  char *v380; // x20
  unsigned __int64 v381; // x4
  unsigned __int64 v382; // x20
  _QWORD *v383; // x26
  unsigned __int64 v384; // x30
  __int64 v385; // x25
  char *v386; // x4
  __int64 v387; // x19
  unsigned __int64 v388; // x4
  const BYTE *v389; // x25
  char *v390; // x23
  unsigned __int64 v391; // x4
  __int64 v392; // x23
  char *v393; // x25
  char *v394; // x4
  __int64 v395; // x19
  unsigned __int64 v396; // x4
  unsigned __int64 v397; // x19
  unsigned __int64 v398; // x4
  unsigned __int64 v399; // x6
  ZSTD_match_t *v400; // x4
  unsigned int v401; // w3
  unsigned int v402; // w4
  bool v403; // cf
  _BOOL4 v404; // w3
  unsigned __int64 v405; // x1
  unsigned __int64 v406; // x0
  U32 v407; // w15
  const BYTE *v408; // x17
  const BYTE *v409; // x10
  unsigned __int64 v410; // x6
  _QWORD *v411; // x9
  __int64 v412; // x20
  __int64 v413; // x19
  unsigned __int64 v414; // x20
  unsigned __int64 v415; // x9
  const BYTE *v416; // x20
  _DWORD *v417; // x6
  unsigned __int64 v418; // x4
  const BYTE *v419; // x11
  char *v420; // x5
  unsigned __int64 v421; // x10
  unsigned __int64 v422; // x4
  ZSTD_match_t *v423; // x5
  unsigned __int8 *v424; // x9
  U32 *v425; // x9
  char *v426; // x10
  char *v427; // x19
  __int64 v428; // x20
  unsigned __int64 v429; // x9
  unsigned __int64 v430; // x19
  unsigned __int64 v431; // x10
  unsigned __int64 v432; // x9
  const BYTE *v433; // x10
  char *v434; // x20
  U32 v435; // w11
  U32 v436; // w9
  unsigned int v437; // w10
  __int64 v438; // x9
  char *v439; // x10
  unsigned __int64 v440; // x10
  __int64 v441; // x10
  const BYTE *v442; // x9
  const BYTE *v443; // x11
  char *v444; // x9
  char *v445; // x25
  unsigned __int64 v446; // x19
  unsigned __int64 v447; // x30
  _DWORD *v448; // x11
  const BYTE *v449; // x30
  char *v450; // x20
  __int64 v451; // x10
  __int64 v452; // t1
  unsigned __int64 v453; // x10
  __int64 v454; // x10
  __int64 v455; // t1
  __int64 v456; // t1
  unsigned __int64 v457; // x10
  char *v458; // x11
  ZSTD_match_t *v459; // x11
  int v460; // w14
  _QWORD *v461; // x28
  U32 *v462; // x7
  int v463; // w11
  U32 v464; // w17
  U32 *v465; // x16
  unsigned __int64 v466; // x14
  unsigned __int64 v467; // x15
  U32 v468; // w10
  const BYTE *v469; // x1
  __int64 v470; // x9
  unsigned __int64 v471; // x6
  const BYTE *v472; // x5
  char *v473; // x7
  char *v474; // x23
  const BYTE *v475; // x28
  char *v476; // x21
  unsigned __int64 v477; // x4
  unsigned __int64 v478; // x7
  const BYTE *v479; // x25
  char *v480; // x20
  char *v481; // x20
  unsigned __int64 v482; // x4
  unsigned __int64 v483; // x20
  _QWORD *v484; // x26
  unsigned __int64 v485; // x30
  __int64 v486; // x25
  char *v487; // x4
  __int64 v488; // x19
  unsigned __int64 v489; // x4
  const BYTE *v490; // x25
  char *v491; // x23
  unsigned __int64 v492; // x4
  __int64 v493; // x23
  char *v494; // x25
  char *v495; // x4
  __int64 v496; // x19
  unsigned __int64 v497; // x4
  unsigned __int64 v498; // x19
  unsigned __int64 v499; // x4
  unsigned __int64 v500; // x6
  ZSTD_match_t *v501; // x4
  unsigned int v502; // w3
  unsigned int v503; // w4
  bool v504; // cf
  _BOOL4 v505; // w3
  unsigned __int64 v506; // x1
  unsigned __int64 v507; // x0
  U32 v508; // w15
  const BYTE *v509; // x17
  const BYTE *v510; // x10
  unsigned __int64 v511; // x6
  _QWORD *v512; // x9
  __int64 v513; // x20
  __int64 v514; // x19
  unsigned __int64 v515; // x20
  unsigned __int64 v516; // x9
  const BYTE *v517; // x20
  _DWORD *v518; // x6
  unsigned __int64 v519; // x4
  const BYTE *v520; // x11
  char *v521; // x5
  unsigned __int64 v522; // x10
  unsigned __int64 v523; // x4
  ZSTD_match_t *v524; // x5
  unsigned __int8 *v525; // x9
  U32 *v526; // x9
  char *v527; // x10
  char *v528; // x19
  __int64 v529; // x20
  unsigned __int64 v530; // x9
  unsigned __int64 v531; // x19
  unsigned __int64 v532; // x10
  unsigned __int64 v533; // x9
  const BYTE *v534; // x10
  char *v535; // x20
  U32 v536; // w11
  U32 v537; // w9
  unsigned int v538; // w10
  __int64 v539; // x9
  char *v540; // x10
  unsigned __int64 v541; // x10
  __int64 v542; // x10
  const BYTE *v543; // x9
  _QWORD *v544; // x11
  char *v545; // x9
  char *v546; // x25
  unsigned __int64 v547; // x19
  unsigned __int64 v548; // x28
  _DWORD *v549; // x11
  _DWORD *v550; // x28
  char *v551; // x20
  __int64 v552; // x10
  __int64 v553; // t1
  unsigned __int64 v554; // x10
  __int64 v555; // x10
  __int64 v556; // t1
  __int64 v557; // t1
  unsigned __int64 v558; // x10
  char *v559; // x11
  ZSTD_match_t *v560; // x11
  int v561; // w14
  U32 v562; // w12
  U32 *v563; // x26
  int v564; // w11
  ZSTD_match_t *v565; // x26
  U32 v566; // w17
  U32 *v567; // x16
  unsigned __int64 v568; // x14
  unsigned __int64 v569; // x15
  U32 v570; // w10
  const BYTE *v571; // x1
  __int64 v572; // x9
  unsigned __int64 v573; // x6
  const BYTE *v574; // x5
  char *v575; // x7
  const BYTE *v576; // x28
  char *v577; // x23
  unsigned __int64 v578; // x4
  unsigned __int64 v579; // x7
  const BYTE *v580; // x25
  char *v581; // x20
  char *v582; // x20
  unsigned __int64 v583; // x4
  unsigned __int64 v584; // x20
  _QWORD *v585; // x26
  unsigned __int64 v586; // x30
  __int64 v587; // x25
  char *v588; // x4
  __int64 v589; // x19
  unsigned __int64 v590; // x4
  char *v591; // x4
  const BYTE *v592; // x25
  char *v593; // x23
  char *v594; // x4
  unsigned __int64 v595; // x4
  __int64 v596; // x23
  char *v597; // x25
  char *v598; // x4
  __int64 v599; // x19
  unsigned __int64 v600; // x4
  unsigned __int64 v601; // x19
  unsigned __int64 v602; // x4
  unsigned __int64 v603; // x6
  ZSTD_match_t *v604; // x4
  unsigned int v605; // w3
  unsigned int v606; // w4
  bool v607; // cf
  _BOOL4 v608; // w3
  int v609; // w23
  unsigned __int64 v610; // x1
  unsigned __int64 v611; // x0
  U32 v612; // w15
  unsigned __int64 v613; // x4
  char *v614; // x5
  const BYTE *v615; // x11
  const BYTE *v616; // x20
  unsigned __int64 v617; // x10
  unsigned __int64 v618; // x9
  _DWORD *v619; // x6
  __int64 v620; // x10
  _QWORD *v621; // x9
  unsigned __int64 v622; // x6
  __int64 v623; // x20
  __int64 v624; // x19
  unsigned __int64 v625; // x20
  unsigned __int64 v626; // x4
  ZSTD_match_t *v627; // x5
  unsigned __int8 *v628; // x9
  U32 *v629; // x9
  char *v630; // x10
  char *v631; // x19
  __int64 v632; // x20
  unsigned __int64 v633; // x9
  unsigned __int64 v634; // x19
  unsigned __int64 v635; // x10
  unsigned __int64 v636; // x9
  const BYTE *v637; // x10
  char *v638; // x20
  U32 v639; // w11
  U32 v640; // w9
  unsigned int v641; // w10
  __int64 v642; // x9
  char *v643; // x10
  unsigned __int64 v644; // x10
  __int64 v645; // x10
  const BYTE *v646; // x9
  unsigned __int16 *v647; // x11
  _QWORD *v648; // x11
  char *v649; // x9
  char *v650; // x25
  unsigned __int64 v651; // x19
  unsigned __int64 v652; // x30
  __int64 v653; // x10
  __int64 v654; // t1
  unsigned __int64 v655; // x10
  _DWORD *v656; // x30
  char *v657; // x20
  __int64 v658; // x10
  __int64 v659; // t1
  __int64 v660; // t1
  unsigned __int64 v661; // x10
  char *v662; // x11
  ZSTD_match_t *v663; // x11
  U32 hashLog3; // w11
  U32 *hashTable3; // x9
  __int64 v666; // x10
  char v667; // w11
  __int64 v668; // x14
  __int64 v669; // x9
  U32 v670; // w12
  int v671; // w11
  unsigned __int64 v672; // x10
  int v673; // w14
  int v674; // w11
  U32 v675; // w17
  U32 *v676; // x16
  unsigned __int64 v677; // x14
  unsigned __int64 v678; // x15
  U32 v679; // w10
  const BYTE *v680; // x1
  __int64 v681; // x9
  unsigned __int64 v682; // x1
  unsigned __int64 v683; // x0
  U32 v684; // w15
  unsigned __int64 v685; // x6
  const BYTE *v686; // x10
  _QWORD *v687; // x9
  __int64 v688; // x20
  __int64 v689; // x19
  unsigned __int64 v690; // x20
  unsigned __int64 v691; // x9
  const BYTE *v692; // x20
  _DWORD *v693; // x6
  unsigned __int64 v694; // x4
  char *v695; // x5
  const BYTE *v696; // x11
  unsigned __int64 v697; // x10
  unsigned __int64 v698; // x4
  ZSTD_match_t *v699; // x5
  unsigned __int8 *v700; // x9
  unsigned int *v701; // x9
  const BYTE *v702; // x25
  char *v703; // x20
  unsigned __int64 v704; // x4
  __int64 v705; // x23
  char *v706; // x25
  char *v707; // x4
  __int64 v708; // x19
  unsigned __int64 v709; // x4
  unsigned __int64 v710; // x19
  unsigned __int64 v711; // x20
  unsigned __int64 v712; // x4
  const BYTE *v713; // x25
  char *v714; // x23
  unsigned __int64 v715; // x6
  const BYTE *v716; // x5
  char *v717; // x7
  const BYTE *v718; // x28
  char *v719; // x23
  unsigned __int64 v720; // x4
  unsigned __int64 v721; // x7
  char *v722; // x20
  unsigned __int64 v723; // x4
  _QWORD *v724; // x26
  __int64 v725; // x25
  unsigned __int64 v726; // x30
  char *v727; // x4
  __int64 v728; // x19
  unsigned __int64 v729; // x4
  unsigned __int64 v730; // x6
  ZSTD_match_t *v731; // x4
  unsigned int v732; // w3
  unsigned int v733; // w4
  bool v734; // cf
  _BOOL4 v735; // w3
  __int64 v736; // x8
  U32 v737; // w9
  ZSTD_OptPrice_e priceType; // w9
  unsigned int v739; // w11
  unsigned int v740; // w12
  __int64 v741; // x10
  __int64 v742; // x10
  unsigned int v743; // w11
  unsigned int v744; // w13
  __int64 v745; // x11
  U32 len; // w10
  U32 v747; // w13
  unsigned int v748; // w10
  unsigned int v749; // w13
  ZSTD_optimal_t *v750; // x11
  unsigned __int64 i; // x10
  __int64 v752; // x11
  U32 v753; // w12
  ZSTD_match_t *v754; // x14
  unsigned int v755; // w13
  U32 v756; // w14
  unsigned int v757; // w0
  __int64 v758; // x16
  unsigned int v759; // w1
  int v760; // w1
  unsigned int v761; // w4
  unsigned int v762; // w2
  unsigned int v763; // w3
  unsigned int v764; // w5
  int v765; // w2
  unsigned int v766; // w3
  __int64 v767; // x4
  __int64 v768; // x4
  int v769; // w7
  int v770; // w1
  unsigned int v771; // w3
  ZSTD_optimal_t *v772; // x2
  unsigned int v773; // w28
  unsigned int v774; // w23
  U32 *v775; // x19
  U32 *v776; // x17
  U32 *v777; // x5
  U32 *v778; // x20
  U32 *v779; // x6
  U32 v780; // w9
  unsigned __int16 *v781; // x13
  const BYTE *v782; // x10
  __int64 v783; // x11
  __int64 v784; // t1
  __int64 v785; // t1
  unsigned __int64 v786; // x11
  unsigned __int64 v787; // x10
  __int64 v788; // x8
  __int64 v789; // x4
  char *v790; // x7
  unsigned int v791; // w9
  int price; // w10
  ZSTD_OptPrice_e v793; // w11
  U32 v794; // w10
  __int64 v795; // x11
  unsigned int v796; // w14
  unsigned int v797; // w12
  int v798; // w10
  int v799; // w12
  unsigned int v800; // w11
  unsigned int v801; // w13
  unsigned int *v802; // x12
  __int64 v803; // x13
  U32 litLengthSumBasePrice; // w11
  unsigned int v805; // w14
  unsigned int v806; // w15
  unsigned int v807; // w14
  U32 v808; // w15
  unsigned int v809; // w13
  __int64 v810; // x13
  __int64 v811; // x13
  unsigned int v812; // w12
  unsigned int v813; // w14
  ZSTD_optimal_t *v814; // x13
  U32 *p_mlen; // x13
  int v816; // t1
  int v817; // w10
  U32 v818; // w14
  unsigned int v819; // w10
  __int64 v820; // x9
  U32 *v821; // x8
  U32 v822; // w8
  U32 *v823; // x11
  unsigned int v824; // w10
  ZSTD_optimal_t *v825; // x12
  ZSTD_optimal_t *v826; // x8
  U32 v827; // w9
  __int64 v828; // x8
  ZSTD_optimal_t *v829; // x10
  int v830; // w9
  unsigned int v831; // w11
  __int64 v832; // x11
  U32 v833; // w11
  unsigned __int64 v834; // x10
  ZSTD_optimal_t *v835; // x8
  U32 v836; // w8
  unsigned int v837; // w8
  unsigned int v838; // w10
  const BYTE *v839; // x25
  __int64 v840; // x9
  unsigned int v841; // w10
  U32 v842; // w2
  unsigned int v843; // w8
  const BYTE *v844; // x16
  __int64 v845; // x10
  unsigned int v846; // w11
  unsigned __int64 v847; // x8
  __int64 v848; // x13
  U32 *v849; // x1
  U32 v850; // w3
  U32 v851; // w12
  unsigned int v852; // w8
  int v853; // w10
  int v854; // w6
  int v855; // w17
  int v856; // w11
  U32 *v857; // x0
  unsigned int v858; // w8
  unsigned __int64 v859; // x30
  unsigned __int64 v860; // x10
  unsigned int v861; // w7
  U32 *v862; // x2
  int v863; // w13
  unsigned __int64 v864; // x4
  __int64 v865; // x8
  __int64 v866; // x19
  const BYTE *v867; // x25
  __int64 v868; // x25
  unsigned __int64 v869; // x19
  unsigned __int64 v870; // x8
  const BYTE *v871; // x8
  unsigned __int64 v872; // x20
  const BYTE *v873; // x5
  char *v874; // x11
  unsigned __int64 v875; // x8
  unsigned __int64 v876; // x8
  U32 *v877; // x11
  U32 *v878; // x5
  U32 v879; // w6
  unsigned int v880; // w8
  char *v881; // x4
  const ZSTD_matchState_t *v882; // x3
  __int64 v883; // x1
  const BYTE *v884; // x14
  const BYTE *v885; // x20
  unsigned int v886; // w11
  U32 v887; // w19
  __int64 v888; // x16
  int v889; // w8
  int v890; // w7
  int v891; // w12
  int v892; // w8
  U32 v893; // w10
  char v894; // w11
  bool v895; // zf
  int v896; // w0
  U32 v897; // w2
  int v898; // w10
  U32 v899; // w8
  __int64 v900; // x10
  U32 v901; // w0
  const BYTE *v902; // x16
  bool v903; // zf
  unsigned int v904; // w8
  __int64 v905; // x21
  unsigned __int64 v906; // x6
  unsigned __int16 *v907; // x19
  U32 *v908; // x14
  int v909; // w20
  unsigned __int64 v910; // x5
  unsigned __int64 v911; // x3
  unsigned int v912; // w8
  __int64 v913; // x1
  char *v914; // x17
  const ZSTD_matchState_t *v915; // x5
  __int64 v916; // x7
  const BYTE *v917; // x14
  U32 v918; // w16
  unsigned int v919; // w0
  int v920; // w8
  unsigned int v921; // w11
  int v922; // w4
  int v923; // w3
  int v924; // w8
  unsigned int v925; // w3
  const BYTE *v926; // x12
  char v927; // w11
  int v928; // w8
  bool v929; // zf
  U32 *v930; // x20
  const BYTE *v931; // x21
  U32 v932; // w3
  int v933; // w10
  U32 v934; // w8
  bool v935; // zf
  __int64 v936; // x8
  unsigned int v937; // w0
  const BYTE *v938; // x8
  unsigned __int64 v939; // x13
  U32 v940; // w5
  unsigned int v941; // w2
  unsigned int v942; // w20
  unsigned __int64 v943; // x6
  __int64 v944; // x15
  unsigned int v945; // w10
  unsigned int v946; // w11
  __int64 v947; // x17
  const ZSTD_matchState_t *v948; // x5
  __int64 v949; // x1
  const BYTE *v950; // x20
  U32 v951; // w16
  unsigned int v952; // w0
  unsigned int v953; // w12
  int v954; // w10
  int v955; // w14
  int v956; // w3
  int v957; // w10
  unsigned int v958; // w3
  char v959; // w12
  bool v960; // zf
  const BYTE *v961; // x21
  U32 *v962; // x19
  U32 v963; // w3
  unsigned int v964; // w8
  U32 v965; // w10
  bool v966; // zf
  __int64 v967; // x10
  unsigned int v968; // w0
  const BYTE *v969; // x15
  unsigned __int64 v970; // x7
  __int64 v971; // x16
  unsigned int v972; // w5
  unsigned int v973; // w2
  unsigned __int64 v974; // x6
  __int64 v975; // x20
  const BYTE *v976; // x21
  __int64 v977; // x17
  unsigned int v978; // w20
  int v979; // w1
  char *v980; // x2
  __int64 v981; // x14
  const ZSTD_matchState_t *v982; // x3
  U32 v983; // w4
  const BYTE *v984; // x7
  const BYTE *v985; // x16
  unsigned int v986; // w3
  unsigned int v987; // w5
  unsigned int v988; // w19
  unsigned int v989; // w11
  int v990; // w8
  U32 v991; // w15
  int v992; // w3
  int v993; // w12
  int v994; // w8
  U32 v995; // w10
  int v996; // w12
  char v997; // w11
  bool v998; // zf
  int v999; // w7
  U32 *v1000; // x5
  unsigned int v1001; // w12
  unsigned int v1002; // w20
  U32 v1003; // w0
  int v1004; // w10
  U32 v1005; // w8
  bool v1006; // zf
  __int64 v1007; // x8
  unsigned __int64 v1008; // x7
  unsigned int v1009; // w4
  const BYTE *v1010; // x8
  unsigned __int64 v1011; // x6
  unsigned int v1012; // w3
  U32 *v1013; // x5
  const BYTE *v1014; // x21
  __int64 v1015; // x17
  const BYTE *v1016; // x11
  char *v1017; // x20
  char *v1018; // x19
  __int64 v1019; // x25
  unsigned __int64 v1020; // x11
  unsigned __int64 v1021; // x19
  _DWORD *v1022; // x11
  const BYTE *v1023; // x20
  unsigned int v1024; // w12
  U32 v1025; // w11
  unsigned int v1026; // w10
  __int64 v1027; // x11
  __int64 v1028; // x12
  char *v1029; // x11
  unsigned __int64 v1030; // x10
  unsigned __int16 *v1031; // x10
  const BYTE *v1032; // x10
  const BYTE *v1033; // x12
  unsigned int v1034; // w16
  char *v1035; // x10
  unsigned __int64 v1036; // x19
  char *v1037; // x20
  _QWORD *v1038; // x12
  __int64 v1039; // x11
  __int64 v1040; // t1
  unsigned __int64 v1041; // x11
  __int64 v1042; // x26
  char *v1043; // x19
  __int64 v1044; // x20
  unsigned __int64 v1045; // x19
  ZSTD_match_t *v1046; // x12
  U32 v1047; // w1
  U32 *v1048; // x20
  int v1049; // w13
  __int64 v1050; // x4
  U32 v1051; // w16
  int v1052; // w8
  U32 v1053; // w17
  U32 v1054; // w21
  U32 *v1055; // x15
  unsigned __int64 v1056; // x13
  unsigned __int64 v1057; // x14
  const BYTE *v1058; // x1
  __int64 v1059; // x11
  char *v1060; // x7
  U32 *v1061; // x19
  unsigned __int64 v1062; // x0
  unsigned __int64 v1063; // x17
  const BYTE *v1064; // x1
  char *v1065; // x11
  unsigned __int64 v1066; // x10
  char *v1067; // x12
  unsigned __int64 v1068; // x1
  unsigned __int64 v1069; // x11
  __int64 v1070; // x1
  char *v1071; // x11
  unsigned __int64 v1072; // x2
  char *v1073; // x3
  __int64 v1074; // x4
  unsigned __int64 v1075; // x3
  unsigned __int64 v1076; // x10
  ZSTD_match_t *v1077; // x2
  char *v1078; // x11
  unsigned int *v1079; // x11
  const BYTE *v1080; // x25
  char *v1081; // x20
  unsigned __int64 v1082; // x12
  __int64 v1083; // x20
  char *v1084; // x2
  char *v1085; // x12
  __int64 v1086; // x19
  unsigned __int64 v1087; // x12
  unsigned __int64 v1088; // x2
  unsigned __int64 v1089; // x10
  unsigned __int64 v1090; // x12
  const BYTE *v1091; // x25
  char *v1092; // x20
  unsigned __int64 v1093; // x5
  const BYTE *v1094; // x4
  const BYTE *v1095; // x10
  char *v1096; // x30
  char *v1097; // x7
  unsigned __int64 v1098; // x12
  unsigned __int64 v1099; // x7
  char *v1100; // x10
  unsigned __int64 v1101; // x12
  char *v1102; // x26
  unsigned __int64 v1103; // x2
  __int64 v1104; // x25
  char *v1105; // x12
  __int64 v1106; // x19
  unsigned __int64 v1107; // x12
  unsigned __int64 v1108; // x10
  ZSTD_match_t *v1109; // x2
  unsigned int v1110; // w12
  unsigned int v1111; // w2
  bool v1112; // cf
  _BOOL4 v1113; // w12
  const BYTE *v1114; // x11
  char *v1115; // x20
  char *v1116; // x19
  __int64 v1117; // x25
  unsigned __int64 v1118; // x11
  unsigned __int64 v1119; // x19
  _DWORD *v1120; // x11
  const BYTE *v1121; // x20
  unsigned int v1122; // w12
  U32 v1123; // w11
  unsigned int v1124; // w10
  __int64 v1125; // x11
  __int64 v1126; // x12
  char *v1127; // x11
  unsigned __int64 v1128; // x10
  unsigned __int16 *v1129; // x10
  const BYTE *v1130; // x10
  const BYTE *v1131; // x12
  __int64 v1132; // x13
  char *v1133; // x10
  unsigned __int64 v1134; // x19
  char *v1135; // x20
  _QWORD *v1136; // x12
  __int64 v1137; // x11
  __int64 v1138; // t1
  unsigned __int64 v1139; // x11
  __int64 v1140; // x26
  char *v1141; // x19
  __int64 v1142; // x20
  unsigned __int64 v1143; // x19
  ZSTD_match_t *v1144; // x12
  U32 v1145; // w1
  int v1146; // w13
  char *v1147; // x7
  __int64 v1148; // x4
  int v1149; // w8
  U32 v1150; // w17
  U32 v1151; // w21
  U32 *v1152; // x15
  unsigned __int64 v1153; // x13
  const BYTE *v1154; // x1
  unsigned __int64 v1155; // x14
  __int64 v1156; // x11
  unsigned __int64 v1157; // x0
  unsigned __int64 v1158; // x17
  const BYTE *v1159; // x1
  char *v1160; // x11
  unsigned __int64 v1161; // x10
  char *v1162; // x12
  unsigned __int64 v1163; // x1
  unsigned __int64 v1164; // x11
  __int64 v1165; // x1
  unsigned __int64 v1166; // x2
  char *v1167; // x11
  char *v1168; // x3
  __int64 v1169; // x4
  unsigned __int64 v1170; // x3
  unsigned __int64 v1171; // x10
  ZSTD_match_t *v1172; // x2
  char *v1173; // x11
  U32 *v1174; // x11
  const BYTE *v1175; // x11
  char *v1176; // x20
  char *v1177; // x19
  __int64 v1178; // x25
  unsigned __int64 v1179; // x11
  unsigned __int64 v1180; // x19
  _DWORD *v1181; // x11
  const BYTE *v1182; // x20
  unsigned int v1183; // w12
  U32 v1184; // w11
  unsigned int v1185; // w10
  __int64 v1186; // x11
  __int64 v1187; // x12
  char *v1188; // x11
  unsigned __int64 v1189; // x10
  unsigned __int16 *v1190; // x10
  const BYTE *v1191; // x10
  const BYTE *v1192; // x12
  unsigned int v1193; // w13
  char *v1194; // x10
  unsigned __int64 v1195; // x19
  char *v1196; // x20
  _QWORD *v1197; // x12
  __int64 v1198; // x11
  __int64 v1199; // t1
  unsigned __int64 v1200; // x11
  __int64 v1201; // x26
  char *v1202; // x19
  __int64 v1203; // x20
  unsigned __int64 v1204; // x19
  ZSTD_match_t *v1205; // x12
  U32 v1206; // w2
  int v1207; // w13
  _DWORD *v1208; // x7
  __int64 v1209; // x4
  const BYTE *v1210; // x19
  int v1211; // w8
  U32 v1212; // w17
  U32 *v1213; // x15
  unsigned __int64 v1214; // x13
  unsigned __int64 v1215; // x14
  U32 v1216; // w21
  const BYTE *v1217; // x1
  __int64 v1218; // x11
  U32 *v1219; // x20
  unsigned __int64 v1220; // x1
  unsigned __int64 v1221; // x0
  const BYTE *v1222; // x2
  _DWORD *v1223; // x11
  unsigned __int64 v1224; // x10
  char *v1225; // x12
  unsigned __int64 v1226; // x2
  unsigned __int64 v1227; // x11
  U32 *v1228; // x20
  __int64 v1229; // x2
  unsigned __int64 v1230; // x3
  _DWORD *v1231; // x11
  char *v1232; // x4
  __int64 v1233; // x5
  unsigned __int64 v1234; // x4
  unsigned __int64 v1235; // x2
  unsigned __int64 v1236; // x10
  ZSTD_match_t *v1237; // x3
  unsigned __int8 *v1238; // x11
  U32 *v1239; // x11
  const BYTE *v1240; // x25
  char *v1241; // x20
  unsigned __int64 v1242; // x12
  __int64 v1243; // x20
  char *v1244; // x2
  char *v1245; // x12
  __int64 v1246; // x19
  unsigned __int64 v1247; // x12
  unsigned __int64 v1248; // x2
  unsigned __int64 v1249; // x10
  unsigned __int64 v1250; // x12
  const BYTE *v1251; // x25
  char *v1252; // x20
  unsigned __int64 v1253; // x5
  const BYTE *v1254; // x4
  const BYTE *v1255; // x10
  char *v1256; // x30
  char *v1257; // x7
  unsigned __int64 v1258; // x12
  unsigned __int64 v1259; // x7
  char *v1260; // x10
  unsigned __int64 v1261; // x12
  char *v1262; // x26
  unsigned __int64 v1263; // x2
  __int64 v1264; // x25
  char *v1265; // x12
  __int64 v1266; // x19
  unsigned __int64 v1267; // x12
  unsigned __int64 v1268; // x10
  ZSTD_match_t *v1269; // x2
  unsigned int v1270; // w12
  unsigned int v1271; // w2
  bool v1272; // cf
  _BOOL4 v1273; // w12
  const BYTE *v1274; // x25
  char *v1275; // x20
  unsigned __int64 v1276; // x12
  __int64 v1277; // x20
  char *v1278; // x2
  char *v1279; // x12
  __int64 v1280; // x19
  unsigned __int64 v1281; // x12
  unsigned __int64 v1282; // x2
  unsigned __int64 v1283; // x10
  unsigned __int64 v1284; // x12
  const BYTE *v1285; // x25
  char *v1286; // x20
  unsigned __int64 v1287; // x5
  const BYTE *v1288; // x4
  const BYTE *v1289; // x10
  char *v1290; // x30
  char *v1291; // x7
  unsigned __int64 v1292; // x12
  unsigned __int64 v1293; // x7
  char *v1294; // x10
  unsigned __int64 v1295; // x12
  char *v1296; // x26
  unsigned __int64 v1297; // x2
  const BYTE *v1298; // x25
  char *v1299; // x12
  __int64 v1300; // x19
  unsigned __int64 v1301; // x12
  unsigned __int64 v1302; // x10
  ZSTD_match_t *v1303; // x2
  unsigned int v1304; // w12
  unsigned int v1305; // w2
  bool v1306; // cf
  _BOOL4 v1307; // w12
  _DWORD *v1308; // x11
  char *v1309; // x13
  char *v1310; // x19
  __int64 v1311; // x20
  unsigned __int64 v1312; // x11
  unsigned __int64 v1313; // x19
  unsigned __int64 v1314; // x13
  _DWORD *v1315; // x11
  const BYTE *v1316; // x13
  unsigned int v1317; // w12
  U32 v1318; // w11
  unsigned int v1319; // w10
  __int64 v1320; // x11
  __int64 v1321; // x12
  char *v1322; // x11
  unsigned __int64 v1323; // x10
  unsigned __int16 *v1324; // x10
  const BYTE *v1325; // x10
  _QWORD *v1326; // x12
  char *v1327; // x10
  int v1328; // w17
  unsigned __int64 v1329; // x13
  __int64 v1330; // x11
  __int64 v1331; // t1
  unsigned __int64 v1332; // x11
  char *v1333; // x13
  __int64 v1334; // x25
  char *v1335; // x19
  __int64 v1336; // x13
  unsigned __int64 v1337; // x13
  char *v1338; // x10
  _QWORD *v1339; // x12
  ZSTD_match_t *v1340; // x12
  U32 v1341; // w11
  U32 v1342; // w2
  U32 *v1343; // x8
  __int64 v1344; // x10
  char v1345; // w11
  __int64 v1346; // x12
  __int64 v1347; // x11
  __int64 v1348; // x4
  U32 v1349; // w15
  int v1350; // w8
  unsigned __int64 v1351; // x10
  int v1352; // w13
  int v1353; // w8
  U32 v1354; // w17
  U32 *v1355; // x16
  unsigned __int64 v1356; // x13
  unsigned __int64 v1357; // x14
  U32 v1358; // w21
  const BYTE *v1359; // x1
  __int64 v1360; // x11
  unsigned __int64 v1361; // x1
  unsigned __int64 v1362; // x17
  U32 v1363; // w14
  const BYTE *v1364; // x2
  char *v1365; // x11
  unsigned __int64 v1366; // x10
  char *v1367; // x12
  unsigned __int64 v1368; // x2
  unsigned __int64 v1369; // x11
  U32 *v1370; // x16
  U32 *v1371; // x20
  __int64 v1372; // x2
  unsigned __int64 v1373; // x3
  _QWORD *v1374; // x11
  char *v1375; // x4
  __int64 v1376; // x6
  unsigned __int64 v1377; // x4
  unsigned __int64 v1378; // x2
  unsigned __int64 v1379; // x10
  ZSTD_match_t *v1380; // x3
  char *v1381; // x11
  unsigned int *v1382; // x11
  const BYTE *v1383; // x25
  char *v1384; // x20
  unsigned __int64 v1385; // x12
  __int64 v1386; // x20
  char *v1387; // x2
  char *v1388; // x12
  __int64 v1389; // x19
  unsigned __int64 v1390; // x12
  unsigned __int64 v1391; // x2
  unsigned __int64 v1392; // x10
  unsigned __int64 v1393; // x12
  const BYTE *v1394; // x25
  char *v1395; // x20
  unsigned __int64 v1396; // x6
  const BYTE *v1397; // x4
  const BYTE *v1398; // x10
  char *v1399; // x30
  char *v1400; // x7
  unsigned __int64 v1401; // x12
  unsigned __int64 v1402; // x7
  char *v1403; // x10
  unsigned __int64 v1404; // x12
  char *v1405; // x26
  unsigned __int64 v1406; // x2
  __int64 v1407; // x25
  char *v1408; // x12
  __int64 v1409; // x19
  unsigned __int64 v1410; // x12
  unsigned __int64 v1411; // x10
  ZSTD_match_t *v1412; // x2
  unsigned int v1413; // w12
  unsigned int v1414; // w2
  bool v1415; // cf
  _BOOL4 v1416; // w12
  ZSTD_match_t *v1417; // x19
  __int64 v1418; // x8
  __int64 v1419; // x9
  ZSTD_match_t *v1420; // x13
  U32 v1421; // w12
  unsigned int v1422; // w13
  unsigned int v1423; // w14
  ZSTD_OptPrice_e v1424; // w16
  __int64 v1425; // x1
  int v1426; // w15
  unsigned int v1427; // w17
  unsigned int v1428; // w3
  unsigned int v1429; // w4
  unsigned int v1430; // w6
  unsigned int v1431; // w5
  unsigned int v1432; // w20
  unsigned int v1433; // w6
  unsigned int v1434; // w7
  unsigned int v1435; // w19
  int v1436; // w6
  unsigned int v1437; // w7
  __int64 v1438; // x20
  __int64 v1439; // x20
  int v1440; // w5
  unsigned int v1441; // w7
  unsigned int v1442; // w19
  signed int v1443; // w5
  unsigned __int64 v1444; // x7
  unsigned __int64 v1445; // x20
  ZSTD_optimal_t *v1446; // x26
  unsigned __int64 v1447; // x28
  unsigned __int64 v1448; // x6
  ZSTD_optimal_t *v1449; // x7
  __int64 v1450; // x7
  ZSTD_optimal_t *v1451; // x6
  ZSTD_optimal_t *v1452; // x4
  ZSTD_optimal_t *v1453; // x8
  __int64 v1454; // x12
  unsigned int v1455; // w9
  U32 *v1456; // x8
  U32 v1457; // w8
  U32 *v1458; // x12
  unsigned int v1459; // w13
  unsigned int v1460; // w14
  __int64 v1461; // x14
  U32 v1462; // w12
  unsigned int v1463; // w8
  ZSTD_optimal_t *v1464; // x12
  __int64 v1465; // x11
  unsigned int v1466; // w10
  ZSTD_optimal_t *v1467; // x11
  U32 v1468; // w12
  U32 v1469; // w13
  __int128 v1470; // q0
  __int128 v1471; // q1
  ZSTD_optimal_t *v1472; // x11
  unsigned int v1473; // w12
  unsigned int v1474; // w9
  ZSTD_optimal_t *v1475; // x12
  __int64 v1476; // x10
  U32 mlen; // w11
  U32 v1478; // w12
  unsigned int *v1479; // x13
  unsigned __int8 *v1480; // x14
  __int64 v1481; // x15
  int v1482; // t1
  __int64 v1483; // x13
  unsigned int v1484; // w12
  unsigned int *v1485; // x15
  unsigned int v1486; // w13
  unsigned int v1487; // w13
  __int64 v1488; // x14
  BYTE *lit; // x15
  char *v1490; // x14
  BYTE *v1491; // x16
  BYTE *v1492; // x17
  BYTE *v1493; // x15
  BYTE *v1494; // x14
  BYTE *v1495; // x15
  __int128 *v1496; // x16
  __int128 v1497; // t1
  __int128 *v1498; // x16
  __int128 v1499; // t1
  unsigned __int64 v1500; // x0
  BYTE *v1501; // x15
  __int128 *v1502; // x2
  _OWORD *v1503; // x17
  unsigned __int64 v1504; // x3
  __int128 v1505; // q0
  __int128 v1506; // q1
  BYTE v1507; // t1
  unsigned __int64 v1508; // x14
  seqDef *sequences; // x14
  unsigned int v1510; // w11
  unsigned __int64 v1511; // x10
  unsigned int v1512; // w8
  unsigned int v1513; // w9
  unsigned int v1514; // w8
  unsigned int v1515; // w11
  unsigned int v1516; // w9
  U32 v1517; // w8
  unsigned int v1518; // w11
  unsigned int v1519; // w10
  unsigned int v1520; // w11
  unsigned int *v1522; // x10
  __int64 v1523; // x9
  FSE_CTable *v1524; // x11
  FSE_CTable v1525; // t1
  unsigned int v1526; // w14
  int v1527; // w14
  __int16 v1528; // w9
  __int64 v1529; // x11
  unsigned int *v1530; // x10
  __int64 v1531; // x9
  FSE_CTable *v1532; // x11
  FSE_CTable v1533; // t1
  unsigned int v1534; // w14
  int v1535; // w14
  __int16 v1536; // w9
  __int64 v1537; // x10
  unsigned int *v1538; // x11
  __int64 v1539; // x9
  FSE_CTable *v1540; // x12
  FSE_CTable v1541; // t1
  unsigned int v1542; // w10
  int v1543; // w10
  unsigned __int16 *v1544; // [xsp+8h] [xbp-298h]
  unsigned int v1545; // [xsp+8h] [xbp-298h]
  U32 nextToUpdate; // [xsp+14h] [xbp-28Ch]
  unsigned int v1547; // [xsp+30h] [xbp-270h]
  unsigned int v1548; // [xsp+30h] [xbp-270h]
  unsigned __int64 v1549; // [xsp+30h] [xbp-270h]
  char *v1550; // [xsp+38h] [xbp-268h]
  unsigned __int64 v1551; // [xsp+38h] [xbp-268h]
  const ZSTD_matchState_t *v1552; // [xsp+38h] [xbp-268h]
  unsigned int v1553; // [xsp+40h] [xbp-260h]
  const ZSTD_matchState_t *v1554; // [xsp+40h] [xbp-260h]
  char *v1555; // [xsp+40h] [xbp-260h]
  const ZSTD_matchState_t *v1556; // [xsp+48h] [xbp-258h]
  char *v1557; // [xsp+48h] [xbp-258h]
  U32 *v1558; // [xsp+48h] [xbp-258h]
  unsigned int v1559; // [xsp+48h] [xbp-258h]
  __int64 v1560; // [xsp+50h] [xbp-250h]
  U32 *v1561; // [xsp+50h] [xbp-250h]
  const BYTE *v1562; // [xsp+50h] [xbp-250h]
  char v1563; // [xsp+50h] [xbp-250h]
  __int64 v1564; // [xsp+58h] [xbp-248h]
  unsigned __int64 v1565; // [xsp+58h] [xbp-248h]
  unsigned __int64 v1566; // [xsp+58h] [xbp-248h]
  const ZSTD_matchState_t *v1567; // [xsp+58h] [xbp-248h]
  char v1568; // [xsp+60h] [xbp-240h]
  char v1569; // [xsp+60h] [xbp-240h]
  char v1570; // [xsp+60h] [xbp-240h]
  char *v1571; // [xsp+60h] [xbp-240h]
  U32 *v1572; // [xsp+68h] [xbp-238h]
  U32 v1573; // [xsp+68h] [xbp-238h]
  U32 v1574; // [xsp+68h] [xbp-238h]
  __int64 v1575; // [xsp+68h] [xbp-238h]
  __int64 v1576; // [xsp+70h] [xbp-230h]
  const BYTE *v1577; // [xsp+70h] [xbp-230h]
  char *v1578; // [xsp+70h] [xbp-230h]
  unsigned int v1579; // [xsp+70h] [xbp-230h]
  U32 *v1580; // [xsp+78h] [xbp-228h]
  unsigned int v1581; // [xsp+78h] [xbp-228h]
  unsigned int v1582; // [xsp+78h] [xbp-228h]
  U32 *v1583; // [xsp+78h] [xbp-228h]
  U32 v1584; // [xsp+80h] [xbp-220h]
  U32 *v1585; // [xsp+80h] [xbp-220h]
  U32 *v1586; // [xsp+80h] [xbp-220h]
  U32 *v1587; // [xsp+80h] [xbp-220h]
  unsigned int v1588; // [xsp+88h] [xbp-218h]
  unsigned int v1589; // [xsp+88h] [xbp-218h]
  unsigned int v1590; // [xsp+88h] [xbp-218h]
  U32 *v1591; // [xsp+88h] [xbp-218h]
  __int64 v1592; // [xsp+88h] [xbp-218h]
  U32 v1593; // [xsp+88h] [xbp-218h]
  unsigned int v1594; // [xsp+90h] [xbp-210h]
  unsigned int v1595; // [xsp+90h] [xbp-210h]
  unsigned int v1596; // [xsp+90h] [xbp-210h]
  __int64 v1597; // [xsp+90h] [xbp-210h]
  const BYTE *v1598; // [xsp+90h] [xbp-210h]
  U32 *v1599; // [xsp+90h] [xbp-210h]
  int v1600; // [xsp+9Ch] [xbp-204h]
  unsigned int v1601; // [xsp+A0h] [xbp-200h]
  unsigned __int64 v1602; // [xsp+A0h] [xbp-200h]
  unsigned __int64 v1603; // [xsp+A0h] [xbp-200h]
  unsigned int v1604; // [xsp+A0h] [xbp-200h]
  int v1605; // [xsp+A0h] [xbp-200h]
  const BYTE *v1606; // [xsp+A0h] [xbp-200h]
  int v1607; // [xsp+A0h] [xbp-200h]
  __int64 v1608; // [xsp+A0h] [xbp-200h]
  char v1609; // [xsp+A8h] [xbp-1F8h]
  const ZSTD_matchState_t *v1610; // [xsp+A8h] [xbp-1F8h]
  const ZSTD_matchState_t *v1611; // [xsp+A8h] [xbp-1F8h]
  U32 *v1612; // [xsp+A8h] [xbp-1F8h]
  char *v1613; // [xsp+A8h] [xbp-1F8h]
  seqStore_t *v1614; // [xsp+B0h] [xbp-1F0h]
  const ZSTD_matchState_t *v1615; // [xsp+B8h] [xbp-1E8h]
  char v1616; // [xsp+B8h] [xbp-1E8h]
  unsigned __int16 *v1617; // [xsp+B8h] [xbp-1E8h]
  int v1618; // [xsp+B8h] [xbp-1E8h]
  U32 v1619; // [xsp+B8h] [xbp-1E8h]
  const BYTE *v1620; // [xsp+B8h] [xbp-1E8h]
  __int64 v1621; // [xsp+C0h] [xbp-1E0h]
  unsigned __int64 v1622; // [xsp+C0h] [xbp-1E0h]
  const ZSTD_matchState_t *v1623; // [xsp+C0h] [xbp-1E0h]
  __int64 v1624; // [xsp+C0h] [xbp-1E0h]
  U32 v1625; // [xsp+C0h] [xbp-1E0h]
  U32 v1626; // [xsp+C0h] [xbp-1E0h]
  unsigned int v1627; // [xsp+C0h] [xbp-1E0h]
  __int64 v1628; // [xsp+C8h] [xbp-1D8h]
  unsigned int v1629; // [xsp+C8h] [xbp-1D8h]
  unsigned int v1630; // [xsp+C8h] [xbp-1D8h]
  const BYTE *v1631; // [xsp+C8h] [xbp-1D8h]
  U32 *v1632; // [xsp+C8h] [xbp-1D8h]
  U32 v1633; // [xsp+C8h] [xbp-1D8h]
  __int64 v1634; // [xsp+C8h] [xbp-1D8h]
  U32 v1635; // [xsp+C8h] [xbp-1D8h]
  char v1636; // [xsp+D0h] [xbp-1D0h]
  __int64 v1637; // [xsp+D0h] [xbp-1D0h]
  const BYTE *v1638; // [xsp+D0h] [xbp-1D0h]
  U32 *v1639; // [xsp+D0h] [xbp-1D0h]
  U32 *v1640; // [xsp+D0h] [xbp-1D0h]
  U32 *v1641; // [xsp+D0h] [xbp-1D0h]
  U32 *v1642; // [xsp+E0h] [xbp-1C0h]
  U32 *v1643; // [xsp+E0h] [xbp-1C0h]
  U32 *v1644; // [xsp+E0h] [xbp-1C0h]
  unsigned int v1645; // [xsp+E0h] [xbp-1C0h]
  __int64 v1646; // [xsp+E0h] [xbp-1C0h]
  unsigned int v1647; // [xsp+E0h] [xbp-1C0h]
  U32 v1648; // [xsp+E0h] [xbp-1C0h]
  unsigned int v1649; // [xsp+E8h] [xbp-1B8h]
  U32 *v1650; // [xsp+E8h] [xbp-1B8h]
  unsigned __int16 *v1651; // [xsp+E8h] [xbp-1B8h]
  U32 v1652; // [xsp+E8h] [xbp-1B8h]
  unsigned int v1653; // [xsp+F0h] [xbp-1B0h]
  U32 *v1654; // [xsp+F0h] [xbp-1B0h]
  U32 v1655; // [xsp+F0h] [xbp-1B0h]
  const BYTE *v1656; // [xsp+F0h] [xbp-1B0h]
  const BYTE *v1657; // [xsp+F0h] [xbp-1B0h]
  const BYTE *v1658; // [xsp+F0h] [xbp-1B0h]
  const BYTE *v1659; // [xsp+F0h] [xbp-1B0h]
  unsigned int v1660; // [xsp+F8h] [xbp-1A8h]
  U32 *v1661; // [xsp+F8h] [xbp-1A8h]
  U32 *v1662; // [xsp+F8h] [xbp-1A8h]
  U32 *v1663; // [xsp+F8h] [xbp-1A8h]
  unsigned int v1664; // [xsp+104h] [xbp-19Ch]
  __int64 v1665; // [xsp+108h] [xbp-198h]
  __int64 v1666; // [xsp+108h] [xbp-198h]
  __int64 v1667; // [xsp+108h] [xbp-198h]
  unsigned int v1668; // [xsp+108h] [xbp-198h]
  U32 v1669; // [xsp+108h] [xbp-198h]
  U32 v1670; // [xsp+108h] [xbp-198h]
  __int64 v1671; // [xsp+108h] [xbp-198h]
  const BYTE *v1672; // [xsp+110h] [xbp-190h]
  const BYTE *v1673; // [xsp+110h] [xbp-190h]
  const BYTE *v1674; // [xsp+110h] [xbp-190h]
  unsigned __int16 *v1675; // [xsp+110h] [xbp-190h]
  int v1676; // [xsp+110h] [xbp-190h]
  U32 *v1677; // [xsp+110h] [xbp-190h]
  U32 v1678; // [xsp+110h] [xbp-190h]
  unsigned int v1679; // [xsp+118h] [xbp-188h]
  unsigned int v1680; // [xsp+118h] [xbp-188h]
  unsigned int v1681; // [xsp+118h] [xbp-188h]
  int v1682; // [xsp+118h] [xbp-188h]
  ZSTD_optimal_t *v1683; // [xsp+118h] [xbp-188h]
  U32 v1684; // [xsp+118h] [xbp-188h]
  unsigned int v1685; // [xsp+118h] [xbp-188h]
  unsigned int v1686; // [xsp+118h] [xbp-188h]
  int v1687; // [xsp+118h] [xbp-188h]
  _OWORD *v1688; // [xsp+120h] [xbp-180h]
  U32 v1689; // [xsp+128h] [xbp-178h]
  U32 v1690; // [xsp+128h] [xbp-178h]
  U32 v1691; // [xsp+128h] [xbp-178h]
  __int64 v1692; // [xsp+128h] [xbp-178h]
  U32 v1693; // [xsp+128h] [xbp-178h]
  const BYTE *v1694; // [xsp+130h] [xbp-170h]
  char *v1695; // [xsp+138h] [xbp-168h]
  __int64 v1696; // [xsp+140h] [xbp-160h]
  const BYTE *v1697; // [xsp+140h] [xbp-160h]
  const BYTE *v1698; // [xsp+140h] [xbp-160h]
  const BYTE *v1699; // [xsp+140h] [xbp-160h]
  int v1700; // [xsp+140h] [xbp-160h]
  const BYTE *v1701; // [xsp+148h] [xbp-158h]
  U32 v1702; // [xsp+148h] [xbp-158h]
  U32 v1703; // [xsp+148h] [xbp-158h]
  unsigned int v1704; // [xsp+148h] [xbp-158h]
  int v1705; // [xsp+148h] [xbp-158h]
  U32 v1706; // [xsp+158h] [xbp-148h]
  const BYTE *v1707; // [xsp+158h] [xbp-148h]
  __int64 v1708; // [xsp+158h] [xbp-148h]
  U32 v1709; // [xsp+158h] [xbp-148h]
  _BOOL4 v1710; // [xsp+158h] [xbp-148h]
  int v1712; // [xsp+168h] [xbp-138h]
  unsigned int v1713; // [xsp+168h] [xbp-138h]
  unsigned int v1714; // [xsp+168h] [xbp-138h]
  U32 v1715; // [xsp+168h] [xbp-138h]
  U32 *v1716; // [xsp+168h] [xbp-138h]
  int v1717; // [xsp+168h] [xbp-138h]
  U32 *v1718; // [xsp+168h] [xbp-138h]
  U32 v1719; // [xsp+168h] [xbp-138h]
  U32 *v1720; // [xsp+170h] [xbp-130h]
  int v1721; // [xsp+170h] [xbp-130h]
  int v1722; // [xsp+170h] [xbp-130h]
  __int64 v1723; // [xsp+170h] [xbp-130h]
  unsigned int v1724; // [xsp+170h] [xbp-130h]
  unsigned int v1725; // [xsp+170h] [xbp-130h]
  unsigned __int16 *v1726; // [xsp+170h] [xbp-130h]
  unsigned __int16 *v1727; // [xsp+170h] [xbp-130h]
  unsigned __int16 *v1728; // [xsp+170h] [xbp-130h]
  U32 *v1729; // [xsp+178h] [xbp-128h]
  U32 *v1730; // [xsp+178h] [xbp-128h]
  U32 *v1731; // [xsp+178h] [xbp-128h]
  unsigned int v1732; // [xsp+178h] [xbp-128h]
  unsigned int v1733; // [xsp+180h] [xbp-120h]
  unsigned int v1734; // [xsp+180h] [xbp-120h]
  unsigned int v1735; // [xsp+180h] [xbp-120h]
  unsigned int v1736; // [xsp+180h] [xbp-120h]
  U32 v1737; // [xsp+180h] [xbp-120h]
  char *v1738; // [xsp+180h] [xbp-120h]
  const BYTE *v1739; // [xsp+180h] [xbp-120h]
  unsigned int v1740; // [xsp+18Ch] [xbp-114h]
  _QWORD *v1741; // [xsp+190h] [xbp-110h]
  _BOOL4 v1742; // [xsp+198h] [xbp-108h]
  const BYTE *v1743; // [xsp+198h] [xbp-108h]
  char *v1744; // [xsp+198h] [xbp-108h]
  U32 v1745; // [xsp+1A0h] [xbp-100h]
  const BYTE *v1746; // [xsp+1A0h] [xbp-100h]
  unsigned int v1747; // [xsp+1A0h] [xbp-100h]
  __int64 v1748; // [xsp+1A0h] [xbp-100h]
  char *v1749; // [xsp+1A0h] [xbp-100h]
  __int64 v1750; // [xsp+1A0h] [xbp-100h]
  char *v1751; // [xsp+1A0h] [xbp-100h]
  __int64 v1752; // [xsp+1A0h] [xbp-100h]
  char *v1753; // [xsp+1A0h] [xbp-100h]
  ZSTD_match_t *matchTable; // [xsp+1A8h] [xbp-F8h]
  char *v1755; // [xsp+1B0h] [xbp-F0h]
  char *v1756; // [xsp+1B8h] [xbp-E8h]
  char *v1757; // [xsp+1D0h] [xbp-D0h]
  unsigned int litlen; // [xsp+1D8h] [xbp-C8h]
  unsigned __int64 v1759; // [xsp+1E0h] [xbp-C0h]
  _BYTE v1760[4]; // [xsp+1E8h] [xbp-B8h] BYREF
  U32 nbMatches; // [xsp+1ECh] [xbp-B4h] BYREF
  ZSTD_optLdm_t optLdm; // [xsp+1F0h] [xbp-B0h] BYREF
  unsigned int maxSymbolValuePtr[2]; // [xsp+230h] [xbp-70h] BYREF
  U32 v1764; // [xsp+238h] [xbp-68h]
  __int64 v1765; // [xsp+240h] [xbp-60h]

  v1694 = src;
  v1765 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  if ( ms->cParams.targetLength >= 0xFFF )
    targetLength = 4095;
  else
    targetLength = ms->cParams.targetLength;
  nextToUpdate = ms->nextToUpdate;
  v1664 = targetLength;
  priceTable = ms->opt.priceTable;
  ldmSeqStore = ms->ldmSeqStore;
  matchTable = ms->opt.matchTable;
  if ( ms->cParams.minMatch == 3 )
    v13 = 3;
  else
    v13 = 4;
  v1740 = v13;
  if ( ldmSeqStore )
  {
    v15 = *&ldmSeqStore->seq;
    v14 = *&ldmSeqStore->posInSequence;
    optLdm.seqStore.capacity = ldmSeqStore->capacity;
    *&optLdm.seqStore.seq = v15;
    *&optLdm.seqStore.posInSequence = v14;
  }
  else
  {
    memset(&optLdm, 0, 40);
  }
  v1757 = src + srcSize;
  *&optLdm.endPosInBlock = 0;
  optLdm.startPosInBlock = 0;
  _ZSTD_opt_getNextMatchAndUpdateSeqStore(&optLdm, 0, srcSize);
  litLengthSum = ms->opt.litLengthSum;
  literalCompressionMode = ms->opt.literalCompressionMode;
  ms->opt.priceType = zop_dynamic;
  v1614 = seqStore;
  if ( litLengthSum )
  {
    v18 = matchTable;
    if ( literalCompressionMode != ZSTD_lcm_uncompressed )
    {
      litFreq = ms->opt.litFreq;
      v20 = 0;
      v21 = 0u;
      v22 = 0u;
      do
      {
        v23 = &litFreq[v20];
        v24 = *&litFreq[v20];
        v25 = *&litFreq[v20 + 4];
        v26.n128_u64[0] = 0x100000001LL;
        v26.n128_u64[1] = 0x100000001LL;
        v27.n128_u64[0] = 0x100000001LL;
        v27.n128_u64[1] = 0x100000001LL;
        v20 += 8;
        v28 = vsraq_n_u32(v26, v24, 5u);
        v29 = vsraq_n_u32(v27, v25, 5u);
        v21 = vaddq_s32(v28, v21);
        v22 = vaddq_s32(v29, v22);
        *v23 = v28;
        v23[1] = v29;
      }
      while ( v20 != 256 );
      ms->opt.litSum = vaddvq_s32(vaddq_s32(v22, v21));
    }
    litLengthFreq = ms->opt.litLengthFreq;
    v31.n128_u64[0] = 0x100000001LL;
    v31.n128_u64[1] = 0x100000001LL;
    v32.n128_u64[0] = 0x100000001LL;
    v32.n128_u64[1] = 0x100000001LL;
    v33.n128_u64[0] = 0x100000001LL;
    v33.n128_u64[1] = 0x100000001LL;
    v34.n128_u64[0] = 0x100000001LL;
    v34.n128_u64[1] = 0x100000001LL;
    v35.n128_u64[0] = 0x100000001LL;
    v35.n128_u64[1] = 0x100000001LL;
    v36.n128_u64[0] = 0x100000001LL;
    v36.n128_u64[1] = 0x100000001LL;
    v37 = vsraq_n_u32(v31, *litLengthFreq, 4u);
    v38 = *(litLengthFreq + 2);
    v39 = *(litLengthFreq + 3);
    v40 = vsraq_n_u32(v32, *(litLengthFreq + 1), 4u);
    *litLengthFreq = v37;
    *(litLengthFreq + 1) = v40;
    v41 = vsraq_n_u32(v33, v38, 4u);
    v43 = *(litLengthFreq + 4);
    v42 = *(litLengthFreq + 5);
    v44 = vsraq_n_u32(v34, v39, 4u);
    *(litLengthFreq + 2) = v41;
    *(litLengthFreq + 3) = v44;
    v45 = vsraq_n_u32(v35, v43, 4u);
    v46 = vsraq_n_u32(v36, v42, 4u);
    v47.n128_u64[0] = 0x100000001LL;
    v47.n128_u64[1] = 0x100000001LL;
    v48.n128_u64[0] = 0x100000001LL;
    v48.n128_u64[1] = 0x100000001LL;
    v49.n128_u64[0] = 0x100000001LL;
    v49.n128_u64[1] = 0x100000001LL;
    v50 = vsraq_n_u32(v47, *(litLengthFreq + 6), 4u);
    v51 = vsraq_n_u32(v48, *(litLengthFreq + 7), 4u);
    v52 = vsraq_n_u32(v49, *(litLengthFreq + 8), 4u);
    *(litLengthFreq + 4) = v45;
    *(litLengthFreq + 5) = v46;
    *(litLengthFreq + 6) = v50;
    *(litLengthFreq + 7) = v51;
    *(litLengthFreq + 8) = v52;
    matchLengthFreq = ms->opt.matchLengthFreq;
    ms->opt.litLengthSum = vaddvq_s32(
                             vaddq_s32(
                               v52,
                               vaddq_s32(
                                 v51,
                                 vaddq_s32(
                                   v50,
                                   vaddq_s32(v46, vaddq_s32(v45, vaddq_s32(v44, vaddq_s32(v41, vaddq_s32(v40, v37)))))))));
    v54.n128_u64[0] = 0x100000001LL;
    v54.n128_u64[1] = 0x100000001LL;
    v55.n128_u64[0] = 0x100000001LL;
    v55.n128_u64[1] = 0x100000001LL;
    v56.n128_u64[0] = 0x100000001LL;
    v56.n128_u64[1] = 0x100000001LL;
    v57 = vsraq_n_u32(v54, *matchLengthFreq, 4u);
    v58 = vsraq_n_u32(v55, *(matchLengthFreq + 1), 4u);
    v39.n128_u64[0] = 0x100000001LL;
    v39.n128_u64[1] = 0x100000001LL;
    v43.n128_u64[0] = 0x100000001LL;
    v43.n128_u64[1] = 0x100000001LL;
    v59 = vsraq_n_u32(v56, *(matchLengthFreq + 2), 4u);
    v60 = vsraq_n_u32(v39, *(matchLengthFreq + 3), 4u);
    v42.n128_u64[0] = 0x100000001LL;
    v42.n128_u64[1] = 0x100000001LL;
    v37.n128_u64[0] = 0x100000001LL;
    v37.n128_u64[1] = 0x100000001LL;
    v61 = vsraq_n_u32(v43, *(matchLengthFreq + 4), 4u);
    v62 = *(matchLengthFreq + 6);
    v63 = *(matchLengthFreq + 7);
    v64 = vsraq_n_u32(v42, *(matchLengthFreq + 5), 4u);
    *matchLengthFreq = v57;
    *(matchLengthFreq + 1) = v58;
    v65 = vsraq_n_u32(v37, v62, 4u);
    v66 = *(matchLengthFreq + 9);
    v40.n128_u64[0] = 0x100000001LL;
    v40.n128_u64[1] = 0x100000001LL;
    v41.n128_u64[0] = 0x100000001LL;
    v41.n128_u64[1] = 0x100000001LL;
    v67 = vsraq_n_u32(v40, v63, 4u);
    v68 = vsraq_n_u32(v41, *(matchLengthFreq + 8), 4u);
    v69 = *(matchLengthFreq + 10);
    v70 = *(matchLengthFreq + 11);
    v44.n128_u64[0] = 0x100000001LL;
    v44.n128_u64[1] = 0x100000001LL;
    v71 = matchLengthFreq[52];
    *(matchLengthFreq + 6) = v65;
    *(matchLengthFreq + 7) = v67;
    v72 = vsraq_n_u32(v44, v66, 4u);
    v46.n128_u64[0] = 0x100000001LL;
    v46.n128_u64[1] = 0x100000001LL;
    v73 = vsraq_n_u32(v46, v69, 4u);
    v69.n128_u64[0] = 0x100000001LL;
    v69.n128_u64[1] = 0x100000001LL;
    v74 = vsraq_n_u32(v69, v70, 4u);
    v70.n128_u64[0] = 0x100000001LL;
    v70.n128_u64[1] = 0x100000001LL;
    v75 = vsraq_n_u32(v70, *(matchLengthFreq + 12), 4u);
    v76 = (v71 >> 4) + 1;
    *(matchLengthFreq + 2) = v59;
    *(matchLengthFreq + 3) = v60;
    *(matchLengthFreq + 4) = v61;
    *(matchLengthFreq + 5) = v64;
    *(matchLengthFreq + 8) = v68;
    *(matchLengthFreq + 9) = v72;
    *(matchLengthFreq + 10) = v73;
    *(matchLengthFreq + 11) = v74;
    *(matchLengthFreq + 12) = v75;
    matchLengthFreq[52] = v76;
    offCodeFreq = ms->opt.offCodeFreq;
    ms->opt.matchLengthSum = v76
                           + vaddvq_s32(
                               vaddq_s32(
                                 v75,
                                 vaddq_s32(
                                   v74,
                                   vaddq_s32(
                                     v73,
                                     vaddq_s32(
                                       v72,
                                       vaddq_s32(
                                         v68,
                                         vaddq_s32(
                                           v67,
                                           vaddq_s32(
                                             v65,
                                             vaddq_s32(
                                               v64,
                                               vaddq_s32(v61, vaddq_s32(v60, vaddq_s32(v59, vaddq_s32(v58, v57)))))))))))));
    v66.n128_u64[0] = 0x100000001LL;
    v66.n128_u64[1] = 0x100000001LL;
    v58.n128_u64[0] = 0x100000001LL;
    v58.n128_u64[1] = 0x100000001LL;
    v78 = vsraq_n_u32(v66, *offCodeFreq, 4u);
    v59.n128_u64[0] = 0x100000001LL;
    v59.n128_u64[1] = 0x100000001LL;
    v67.n128_u64[0] = 0x100000001LL;
    v67.n128_u64[1] = 0x100000001LL;
    v79 = vsraq_n_u32(v58, offCodeFreq[1], 4u);
    v60.n128_u64[0] = 0x100000001LL;
    v60.n128_u64[1] = 0x100000001LL;
    v80 = vsraq_n_u32(v59, offCodeFreq[2], 4u);
    v81 = vsraq_n_u32(v67, offCodeFreq[6], 4u);
    v61.n128_u64[0] = 0x100000001LL;
    v61.n128_u64[1] = 0x100000001LL;
    v82 = vsraq_n_u32(v60, offCodeFreq[3], 4u);
    v64.n128_u64[0] = 0x100000001LL;
    v64.n128_u64[1] = 0x100000001LL;
    v83 = vsraq_n_u32(v61, offCodeFreq[4], 4u);
    v84 = vsraq_n_u32(v64, offCodeFreq[5], 4u);
    v85.n128_u64[0] = 0x100000001LL;
    v85.n128_u64[1] = 0x100000001LL;
    v86 = vsraq_n_u32(v85, offCodeFreq[7], 4u);
    v87 = vaddvq_s32(
            vaddq_s32(
              v86,
              vaddq_s32(v81, vaddq_s32(v84, vaddq_s32(v83, vaddq_s32(v82, vaddq_s32(v80, vaddq_s32(v79, v78))))))));
    *offCodeFreq = v78;
    offCodeFreq[1] = v79;
    offCodeFreq[2] = v80;
    offCodeFreq[3] = v82;
    offCodeFreq[4] = v83;
    offCodeFreq[5] = v84;
    offCodeFreq[6] = v81;
    offCodeFreq[7] = v86;
LABEL_34:
    ms->opt.offCodeSum = v87;
    goto LABEL_35;
  }
  if ( srcSize <= 0x400 )
    ms->opt.priceType = zop_predef;
  symbolCosts = ms->opt.symbolCosts;
  v18 = matchTable;
  if ( symbolCosts->huf.repeatMode != HUF_repeat_valid )
  {
    if ( literalCompressionMode != ZSTD_lcm_uncompressed )
    {
      maxSymbolValuePtr[0] = 255;
      __HIST_count_simple(ms->opt.litFreq, maxSymbolValuePtr, v1694, srcSize);
      v96 = ms->opt.litFreq;
      v97 = 0;
      v98 = 0u;
      v99 = 0u;
      do
      {
        v100 = &v96[v97];
        v101 = *&v96[v97];
        v102 = *&v96[v97 + 4];
        v103.n128_u64[0] = 0x100000001LL;
        v103.n128_u64[1] = 0x100000001LL;
        v104.n128_u64[0] = 0x100000001LL;
        v104.n128_u64[1] = 0x100000001LL;
        v97 += 8;
        v105 = vsraq_n_u32(v103, v101, 5u);
        v106 = vsraq_n_u32(v104, v102, 5u);
        v98 = vaddq_s32(v105, v98);
        v99 = vaddq_s32(v106, v99);
        *v100 = v105;
        v100[1] = v106;
      }
      while ( v97 != 256 );
      v18 = matchTable;
      ms->opt.litSum = vaddvq_s32(vaddq_s32(v99, v98));
    }
    v107 = ms->opt.litLengthFreq;
    *&v108 = 0x100000001LL;
    *(&v108 + 1) = 0x100000001LL;
    v87 = 32;
    *v107 = v108;
    *(v107 + 1) = v108;
    *(v107 + 2) = v108;
    *(v107 + 3) = v108;
    *(v107 + 4) = v108;
    *(v107 + 5) = v108;
    *(v107 + 6) = v108;
    *(v107 + 7) = v108;
    *(v107 + 8) = v108;
    v109 = ms->opt.matchLengthFreq;
    ms->opt.litLengthSum = 36;
    *v109 = v108;
    *(v109 + 1) = v108;
    *(v109 + 2) = v108;
    *(v109 + 3) = v108;
    *(v109 + 4) = v108;
    *(v109 + 5) = v108;
    *(v109 + 6) = v108;
    *(v109 + 7) = v108;
    *(v109 + 8) = v108;
    *(v109 + 9) = v108;
    *(v109 + 10) = v108;
    *(v109 + 11) = v108;
    *(v109 + 12) = v108;
    v109[52] = 1;
    v110 = ms->opt.offCodeFreq;
    ms->opt.matchLengthSum = 53;
    *v110 = v108;
    *(v110 + 1) = v108;
    *(v110 + 2) = v108;
    *(v110 + 3) = v108;
    *(v110 + 4) = v108;
    *(v110 + 5) = v108;
    *(v110 + 6) = v108;
    *(v110 + 7) = v108;
    goto LABEL_34;
  }
  ms->opt.priceType = zop_dynamic;
  if ( literalCompressionMode != ZSTD_lcm_uncompressed )
  {
    ms->opt.litSum = 0;
    NbBits = __HUF_getNbBits(symbolCosts, 0);
    v90 = 1 << (11 - NbBits);
    if ( !NbBits )
      v90 = 1;
    *ms->opt.litFreq = v90;
    v91 = 1;
    ms->opt.litSum += v90;
    do
    {
      v92 = __HUF_getNbBits(ms->opt.symbolCosts, v91);
      v93 = 1 << (11 - v92);
      if ( !v92 )
        v93 = 1;
      ms->opt.litFreq[v91++] = v93;
      ms->opt.litSum += v93;
    }
    while ( v91 != 256 );
    symbolCosts = ms->opt.symbolCosts;
    v18 = matchTable;
  }
  v94 = symbolCosts->fse.litlengthCTable[0];
  if ( v94 )
    v95 = 1 << (v94 - 1);
  else
    v95 = 1;
  v1522 = ms->opt.litLengthFreq;
  v1523 = 0;
  v1524 = &symbolCosts->fse.litlengthCTable[v95 + 2];
  ms->opt.litLengthSum = 0;
  do
  {
    v1525 = *v1524;
    v1524 += 2;
    v1526 = (v1525 + 0xFFFF) >> 16;
    v201 = v1526 == 0;
    v1527 = 1 << (10 - v1526);
    if ( v201 )
      v1527 = 1;
    v1522[v1523++] = v1527;
    ms->opt.litLengthSum += v1527;
  }
  while ( v1523 != 36 );
  v1528 = symbolCosts->fse.matchlengthCTable[0];
  if ( v1528 )
    v1529 = 1 << (v1528 - 1);
  else
    v1529 = 1;
  v1530 = ms->opt.matchLengthFreq;
  v1531 = 0;
  v1532 = &symbolCosts->fse.matchlengthCTable[v1529 + 2];
  ms->opt.matchLengthSum = 0;
  do
  {
    v1533 = *v1532;
    v1532 += 2;
    v1534 = (v1533 + 0xFFFF) >> 16;
    v201 = v1534 == 0;
    v1535 = 1 << (10 - v1534);
    if ( v201 )
      v1535 = 1;
    v1530[v1531++] = v1535;
    ms->opt.matchLengthSum += v1535;
  }
  while ( v1531 != 53 );
  v1536 = symbolCosts->fse.offcodeCTable[0];
  if ( v1536 )
    v1537 = 1 << (v1536 - 1);
  else
    v1537 = 1;
  v1538 = ms->opt.offCodeFreq;
  v1539 = 0;
  v1540 = &symbolCosts->fse.offcodeCTable[v1537 + 2];
  ms->opt.offCodeSum = 0;
  do
  {
    v1541 = *v1540;
    v1540 += 2;
    v1542 = (v1541 + 0xFFFF) >> 16;
    v201 = v1542 == 0;
    v1543 = 1 << (10 - v1542);
    if ( v201 )
      v1543 = 1;
    v1538[v1539++] = v1543;
    v87 = v1543 + ms->opt.offCodeSum;
    ms->opt.offCodeSum = v87;
  }
  while ( v1539 != 32 );
LABEL_35:
  v1695 = v1757 - 8;
  if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
  {
    v111 = ms->opt.litSum + 1;
    v112 = __clz(v111) ^ 0x1F;
    ms->opt.litSumBasePrice = (v111 << 8 >> v112) + (v112 << 8);
  }
  v113 = v87 + 1;
  v114 = __clz(v113);
  v115 = ms->opt.litLengthSum + 1;
  v116 = (v113 << 8 >> (v114 ^ 0x1F)) + ((v114 ^ 0x1F) << 8);
  v117 = __clz(v115);
  v118 = v115 << 8;
  v119 = v117 ^ 0x1F;
  if ( &base[dictLimit] == v1694 )
    v120 = v1694 + 1;
  else
    v120 = v1694;
  v121 = ms->opt.matchLengthSum + 1;
  v122 = (v118 >> v119) + (v119 << 8);
  v123 = __clz(v121);
  ms->opt.litLengthSumBasePrice = v122;
  ms->opt.matchLengthSumBasePrice = (v121 << 8 >> (v123 ^ 0x1F)) + ((v123 ^ 0x1F) << 8);
  ms->opt.offCodeSumBasePrice = v116;
  if ( v120 < v1695 )
  {
    v124 = v1694;
    v1759 = (v1757 - 7);
    v1756 = v1757 - 3;
    v1755 = v1757 - 1;
    v125 = v1757 - 32;
    while ( 1 )
    {
      v143 = ms->window.base;
      v144 = ms->nextToUpdate;
      litlen = v120 - v124;
      v1742 = v120 == v124;
      v1688 = v124;
      v1741 = v120;
      if ( &v143[v144] > v120 )
      {
        v135 = 0;
        goto LABEL_1021;
      }
      minMatch = ms->cParams.minMatch;
      v146 = ms->window.base;
      v1745 = v120 - v143;
      if ( v144 >= v120 - v143 )
        goto LABEL_119;
      hashTable = ms->hashTable;
      do
      {
        hashLog = ms->cParams.hashLog;
        v149 = &v143[v144];
        switch ( minMatch )
        {
          case 5u:
            v150 = *v149;
            v151 = -1157627904;
            goto LABEL_66;
          case 6u:
            v150 = *v149;
            v151 = -1080360960;
            goto LABEL_66;
          case 7u:
            v150 = *v149;
            v151 = -1079680256;
            goto LABEL_66;
          case 8u:
            v150 = *v149;
            v151 = -1213897629;
LABEL_66:
            v152 = (v150 * (v151 | 0xCF1BBCDC00000000LL)) >> -hashLog;
            break;
          default:
            v152 = (-1640531535 * *v149) >> -hashLog;
            break;
        }
        v153 = v152;
        chainTable = ms->chainTable;
        lowLimit = ms->window.lowLimit;
        v156 = hashTable[v152];
        searchLog = ms->cParams.searchLog;
        v158 = -1 << (ms->cParams.chainLog - 1);
        v159 = ~v158;
        v160 = 2 * (v144 & ~v158);
        v161 = v144 + 9;
        if ( v144 <= ~v158 )
          v162 = ~v158;
        else
          v162 = v144;
        v163 = &chainTable[v160];
        hashTable[v153] = v144;
        if ( v156 < lowLimit )
        {
          *v163 = 0;
          v125 = v1757 - 32;
          v164 = 0;
          goto LABEL_116;
        }
        v165 = 0;
        v166 = 0;
        v167 = v162 - v159;
        v168 = v163 + 1;
        v169 = ~(-1 << searchLog);
        v170 = 8;
        while ( 1 )
        {
          v178 = v165 >= v166 ? v166 : v165;
          v179 = &v143[v156];
          v180 = &v149[v178];
          v177 = &v179[v178];
          if ( v1759 > &v149[v178] )
          {
            v181 = *v180 ^ *v177;
            if ( v181 )
            {
              v176 = __clz(__rbit64(v181)) >> 3;
              goto LABEL_96;
            }
            v171 = &v143[v178 + 1];
            while ( 1 )
            {
              v172 = (v171 + v144 + 7);
              if ( v172 >= v1759 )
                break;
              v173 = *(v171 + v156 + 7);
              v174 = *(v171 + v144 + 7);
              v171 += 8;
              v175 = v174 ^ v173;
              if ( v175 )
              {
                v176 = v171 + v144 + (__clz(__rbit64(v175)) >> 3) - 1 - v180;
                goto LABEL_95;
              }
            }
            v177 = (v171 + v156 + 7);
          }
          else
          {
            v172 = &v149[v178];
          }
          if ( v172 < v1756 && *v177 == *v172 )
          {
            v172 += 4;
            v177 += 4;
          }
          if ( v172 < v1755 && *v177 == *v172 )
          {
            v172 += 2;
            v177 += 2;
          }
          if ( v172 < v1757 && *v177 == *v172 )
            ++v172;
          v176 = v172 - v180;
LABEL_95:
          v143 = v146;
LABEL_96:
          v182 = v176 + v178;
          if ( v176 + v178 > v170 )
          {
            v170 = v176 + v178;
            if ( v182 > v161 - v156 )
            {
              v161 = v156 + v182;
              v170 = v176 + v178;
            }
          }
          if ( &v149[v182] == v1757 )
            break;
          v183 = &chainTable[2 * (v156 & v159)];
          if ( v179[v182] >= v149[v182] )
          {
            v18 = matchTable;
            *v168 = v156;
            if ( v156 <= v167 )
            {
              v168 = v1760;
              goto LABEL_112;
            }
            v166 = v182;
            v168 = &chainTable[2 * (v156 & v159)];
            if ( !v169 )
              goto LABEL_112;
          }
          else
          {
            v18 = matchTable;
            *v163 = v156;
            if ( v156 <= v167 )
            {
              v163 = v1760;
              goto LABEL_112;
            }
            v163 = v183 + 1;
            v165 = v182;
            ++v183;
            if ( !v169 )
              goto LABEL_112;
          }
          v156 = *v183;
          --v169;
          if ( *v183 < lowLimit )
            goto LABEL_112;
        }
        v18 = matchTable;
LABEL_112:
        v125 = v1757 - 32;
        *v168 = 0;
        *v163 = 0;
        if ( v170 < 0x181 )
        {
          v164 = 0;
        }
        else
        {
          v164 = v170 - 384;
          if ( (v170 - 384) >= 0xC0 )
            v164 = 192;
        }
LABEL_116:
        if ( v164 <= v161 + -8 - v144 )
          v164 = v161 + -8 - v144;
        LODWORD(v144) = v164 + v144;
      }
      while ( v144 < v1745 );
LABEL_119:
      ms->nextToUpdate = v1745;
      if ( minMatch - 6 < 2 )
      {
        v1661 = ms->hashTable;
        v218 = ms->cParams.targetLength;
        v135 = 0;
        v219 = *v1741;
        dictMatchState = ms->dictMatchState;
        v221 = v1741 + 4;
        v222 = ms->window.dictLimit;
        v1629 = ms->cParams.searchLog;
        if ( v218 >= 0xFFF )
          v218 = 4095;
        v1649 = v218;
        nextSrc = dictMatchState->window.nextSrc;
        v223 = dictMatchState->window.base;
        v1610 = ms->dictMatchState;
        v225 = dictMatchState->window.lowLimit;
        chainLog = dictMatchState->cParams.chainLog;
        v227 = -1 << (ms->cParams.chainLog - 1);
        v228 = ~v227;
        v229 = 1 << ms->cParams.windowLog;
        v1594 = dictMatchState->cParams.hashLog;
        v1602 = 0xCF1BBCDCBF9B0000LL * v219;
        v230 = (0xCF1BBCDCBF9B0000LL * v219) >> -LOBYTE(ms->cParams.hashLog);
        v231 = v1745 & ~v227;
        if ( v1745 <= ~v227 )
          v232 = ~v227;
        else
          v232 = v1745;
        v233 = v1745 - v229;
        v234 = v1745 - ms->window.lowLimit > v229 && ms->loadedDictEnd == 0;
        v235 = nextSrc - v223;
        v236 = v232 - v228;
        if ( !v234 )
          v233 = ms->window.lowLimit;
        v1713 = v236;
        v237 = &v143[v222];
        v238 = v1745 - v222;
        v1721 = v228;
        v239 = ms->window.dictLimit;
        if ( v233 )
          v240 = v233;
        else
          v240 = 1;
        v1680 = ~(-1 << (chainLog - 1));
        v241 = v235 + (-1 << (chainLog - 1)) + 1;
        if ( v235 - v225 <= v1680 )
          v241 = v225;
        v1690 = v241;
        v1734 = v240;
        v242 = &ms->chainTable[2 * v231];
        v243 = v233 - v235;
        v1697 = v223;
        v244 = &v223[-v243];
        v1643 = v242 + 1;
        v245 = v1661[v230];
        v246 = v1745 - v225;
        v1702 = v225;
        v247 = v242;
        v1666 = v243;
        v1673 = v237;
        if ( litlen )
          v248 = 3;
        else
          v248 = 4;
        v249 = v237 + 8;
        v250 = nextSrc;
        v251 = v1740 - 1;
        v1730 = ms->chainTable;
        v1588 = v235;
        v252 = v246 - v243;
        v253 = litlen == 0;
        v254 = v1745;
        v1707 = v249;
        while ( 1 )
        {
          if ( v253 == 3 )
            v333 = *rep - 1;
          else
            v333 = rep[v253];
          v334 = v254 - v333;
          if ( v333 - 1 >= v238 )
          {
            v335 = 0;
            if ( v333 - 1 < v252 && v239 + ~v334 >= 3 )
            {
              v339 = v334;
              v340 = &v244[v334];
              if ( *v340 == v219 )
              {
                v341 = v340 + 4;
                v342 = v1741 + nextSrc - v340;
                if ( v342 >= v1757 )
                  v343 = v1757;
                else
                  v343 = v342;
                if ( v343 - 7 <= v221 )
                {
                  v347 = v341;
                  v348 = v1741 + 4;
LABEL_238:
                  if ( v348 < v343 - 3 && *v347 == *v348 )
                  {
                    v348 += 4;
                    v347 += 4;
                  }
                  if ( v348 < v343 - 1 && *v347 == *v348 )
                  {
                    v348 += 2;
                    v347 += 2;
                  }
                  if ( v348 < v343 && *v347 == *v348 )
                    ++v348;
                  v254 = v1745;
                  v143 = v146;
                  v345 = v348 - v221;
                }
                else
                {
                  v344 = *v221 ^ *v341;
                  if ( v344 )
                  {
                    v345 = __clz(__rbit64(v344)) >> 3;
                  }
                  else
                  {
                    v348 = v1741 + 12;
                    v347 = &v244[v339 + 12];
                    do
                    {
                      if ( v348 >= v343 - 7 )
                        goto LABEL_238;
                      v353 = *v347;
                      v347 += 8;
                      v352 = v353;
                      v354 = *v348;
                      v348 += 8;
                      v355 = v354 ^ v352;
                    }
                    while ( !v355 );
                    v345 = &v348[(__clz(__rbit64(v355)) >> 3) - 8] - v221;
                  }
                  v254 = v1745;
                  v143 = v146;
                }
                if ( &v341[v345] == nextSrc )
                {
                  v356 = &v221[v345];
                  if ( v1759 <= &v221[v345] )
                  {
                    v331 = v1673;
                    v332 = &v221[v345];
                  }
                  else
                  {
                    v327 = *v356 ^ *v1673;
                    if ( v327 )
                    {
                      v330 = __clz(__rbit64(v327)) >> 3;
                      goto LABEL_275;
                    }
                    v324 = v1741 + v345;
                    while ( 1 )
                    {
                      v325 = &v324[v327];
                      if ( &v324[v327 + 12] >= v1759 )
                        break;
                      v326 = *&v1707[v327];
                      v327 += 8LL;
                      v328 = *(v325 + 12) ^ v326;
                      if ( v328 )
                      {
                        v329 = __clz(__rbit64(v328));
                        v143 = v146;
                        v254 = v1745;
                        v330 = (v329 >> 3) + v327;
                        goto LABEL_275;
                      }
                    }
                    v143 = v146;
                    v331 = &v1707[v327];
                    v254 = v1745;
                    v332 = v1741 + v345 + v327 + 12;
                  }
                  if ( v332 < v1756 )
                  {
                    if ( *v331 == *v332 )
                    {
                      v332 += 4;
                      v331 += 4;
                    }
                    v254 = v1745;
                  }
                  if ( v332 < v1755 )
                  {
                    if ( *v331 == *v332 )
                    {
                      v332 += 2;
                      v331 += 2;
                    }
                    v254 = v1745;
                  }
                  if ( v332 < v1757 )
                  {
                    v254 = v1745;
                    if ( *v331 == *v332 )
                      LODWORD(v332) = v332 + 1;
                  }
                  LODWORD(v330) = v332 - v356;
LABEL_275:
                  LODWORD(v345) = v330 + v345;
                }
                v335 = v345 + 4;
                v18 = matchTable;
                goto LABEL_277;
              }
              v335 = 0;
            }
          }
          else
          {
            v335 = 0;
            if ( v334 >= v233 && *(v1741 - v333) == v219 )
            {
              v336 = -v333;
              v337 = &v221[-v333];
              if ( v1759 <= v221 )
              {
                v346 = v1741 + 1;
LABEL_224:
                if ( v346 < v1756 )
                {
                  if ( *v337 == *v346 )
                  {
                    ++v346;
                    v337 += 4;
                  }
                  v254 = v1745;
                }
                if ( v346 < v1755 )
                {
                  if ( *v337 == *v346 )
                  {
                    v346 = (v346 + 2);
                    v337 += 2;
                  }
                  v254 = v1745;
                }
                if ( v346 < v1757 )
                {
                  v254 = v1745;
                  if ( *v337 == *v346 )
                    LODWORD(v346) = v346 + 1;
                }
                v335 = v346 - v1741;
                goto LABEL_277;
              }
              v338 = *v221 ^ *v337;
              if ( !v338 )
              {
                v346 = v1741 + 3;
                while ( v346 < v1759 )
                {
                  v349 = *(v346 + v336);
                  v350 = *v346;
                  v346 += 2;
                  v351 = v350 ^ v349;
                  if ( v351 )
                  {
                    v254 = v1745;
                    v335 = v346 + (__clz(__rbit64(v351)) >> 3) - 8 - v1741;
                    goto LABEL_277;
                  }
                }
                v254 = v1745;
                v337 = v346 + v336;
                goto LABEL_224;
              }
              v335 = (__clz(__rbit64(v338)) >> 3) + 4;
            }
          }
LABEL_277:
          if ( v251 < v335 )
          {
            v357 = &v18[v135++];
            v357->off = v253 - v1742;
            v357->len = v335;
            if ( v335 > v1649 )
              goto LABEL_1010;
            v251 = v335;
            if ( v1741 + v335 == v1757 )
              goto LABEL_1010;
          }
          if ( ++v253 >= v248 )
          {
            v1661[v230] = v254;
            v358 = ~(-1 << v1629);
            if ( v245 < v240 )
            {
              v359 = v1741;
              v360 = v1643;
              v361 = v1745 + 9;
LABEL_283:
              v362 = v358;
LABEL_284:
              *v360 = 0;
              *v247 = 0;
              if ( !v362 )
                goto LABEL_1009;
              v363 = v1610->hashTable[v1602 >> -v1594];
              if ( v363 <= v1702 )
                goto LABEL_1009;
              v364 = v1610->chainTable;
              v365 = 0;
              v366 = 0;
              v367 = v254 + 2;
              v368 = &v143[v1666];
              v369 = &v143[v239 + 8];
              while ( 2 )
              {
                if ( v365 >= v366 )
                  v370 = v366;
                else
                  v370 = v365;
                v371 = &v1697[v363];
                v372 = v1757;
                v373 = v359 + v370;
                v374 = &v371[v370];
                if ( &v373[v250 - &v371[v370]] < v1757 )
                  v372 = &v373[v250 - v374];
                if ( v372 - 7 <= v373 )
                {
                  v375 = v1757 - 3;
                  v378 = &v1697[v363 + v370];
                  v379 = v373;
                }
                else
                {
                  v375 = v1757 - 3;
                  v376 = *v373 ^ *v374;
                  if ( v376 )
                  {
                    v377 = __clz(__rbit64(v376)) >> 3;
                    goto LABEL_306;
                  }
                  v383 = v1741;
                  v384 = v370 + 1;
                  v385 = &v1697[v363 + 7];
                  while ( 1 )
                  {
                    v386 = v383 + v384;
                    if ( v383 + v384 + 7 >= v372 - 7 )
                      break;
                    v387 = *(v385 + v384);
                    v385 += 8;
                    ++v383;
                    v388 = *(v386 + 7) ^ v387;
                    if ( v388 )
                    {
                      v18 = matchTable;
                      v377 = v383 + v370 + (__clz(__rbit64(v388)) >> 3) - v373;
                      goto LABEL_306;
                    }
                  }
                  v18 = matchTable;
                  v378 = (v385 + v370 + 1);
                  v379 = v383 + v370 + 8;
                }
                if ( v379 < v372 - 3 && *v378 == *v379 )
                {
                  v379 += 4;
                  v378 += 4;
                }
                if ( v379 < v372 - 1 && *v378 == *v379 )
                {
                  v379 += 2;
                  v378 += 2;
                }
                if ( v379 < v372 && *v378 == *v379 )
                  ++v379;
                v377 = v379 - v373;
LABEL_306:
                if ( &v374[v377] != v250 )
                {
                  v359 = v1741;
                  goto LABEL_341;
                }
                v359 = v1741;
                v380 = &v373[v377];
                if ( v1759 <= &v373[v377] )
                {
                  v389 = v1673;
                  v390 = &v373[v377];
                  if ( v380 < v375 )
                    goto LABEL_316;
                }
                else
                {
                  v381 = *v380 ^ *v1673;
                  if ( v381 )
                  {
                    v382 = __clz(__rbit64(v381)) >> 3;
                    goto LABEL_340;
                  }
                  if ( ~v365 > ~v366 )
                    v391 = ~v365;
                  else
                    v391 = ~v366;
                  v392 = 0;
                  v393 = v1741 + v377 - v391;
                  while ( 1 )
                  {
                    v394 = &v393[v392];
                    if ( &v393[v392 + 7] >= v1759 )
                      break;
                    v395 = *(v369 + v392);
                    v392 += 8;
                    v396 = *(v394 + 7) ^ v395;
                    if ( v396 )
                    {
                      if ( ~v365 > ~v366 )
                        v397 = ~v365;
                      else
                        v397 = ~v366;
                      v382 = v1741 + v377 - v397 + (__clz(__rbit64(v396)) >> 3) + v392 - 1 - v380;
                      goto LABEL_340;
                    }
                  }
                  if ( ~v365 > ~v366 )
                    v398 = ~v365;
                  else
                    v398 = ~v366;
                  v389 = (v369 + v392);
                  v390 = v1741 + v377 - v398 + v392 + 7;
                  if ( v390 >= v375 )
                    goto LABEL_333;
LABEL_316:
                  if ( *v389 == *v390 )
                  {
                    v390 += 4;
                    v389 += 4;
                  }
                }
LABEL_333:
                if ( v390 < v1755 && *v389 == *v390 )
                {
                  v390 += 2;
                  v389 += 2;
                }
                if ( v390 < v1757 && *v389 == *v390 )
                  ++v390;
                v382 = v390 - v380;
LABEL_340:
                v377 += v382;
LABEL_341:
                v399 = v377 + v370;
                if ( v399 + v363 >= v1588 )
                  v371 = &v368[v363];
                if ( v399 > v251 )
                {
                  v400 = &v18[v135++];
                  if ( v399 > v361 - (v363 + v1666) )
                    v361 = v363 + v1666 + v399;
                  v400->off = v367 - (v363 + v1666);
                  v400->len = v399;
                  if ( v399 > 0x1000 )
                    goto LABEL_1009;
                  v251 = v399;
                  if ( v359 + v399 == v1757 )
                    goto LABEL_1009;
                }
                if ( v363 <= v1690 )
                  goto LABEL_1009;
                v401 = v371[v399];
                v402 = *(v359 + v399);
                --v362;
                v403 = v401 >= v402;
                v404 = v401 < v402;
                if ( v403 )
                  v366 = v399;
                if ( !v403 )
                  v365 = v399;
                if ( !v362 )
                  goto LABEL_1009;
                v363 = v364[2 * (v363 & v1680) + v404];
                if ( v363 <= v1702 )
                  goto LABEL_1009;
                continue;
              }
            }
            v359 = v1741;
            v360 = v1643;
            v361 = v1745 + 9;
            v405 = 0;
            v406 = 0;
            v407 = v254 + 2;
            v408 = v143 + 7;
            while ( 2 )
            {
              if ( v405 >= v406 )
                v418 = v406;
              else
                v418 = v405;
              v419 = &v143[v245];
              v420 = v1741 + v418;
              v416 = &v419[v418];
              if ( v1759 <= v1741 + v418 )
              {
                v417 = (v1741 + v418);
              }
              else
              {
                v421 = *v420 ^ *v416;
                if ( v421 )
                {
                  v415 = __clz(__rbit64(v421)) >> 3;
LABEL_380:
                  v422 = v415 + v418;
                  if ( v422 <= v251 )
                  {
                    v424 = v1741 + v422;
                  }
                  else
                  {
                    v423 = &v18[v135];
                    if ( v422 > v361 - v245 )
                      v361 = v245 + v422;
                    ++v135;
                    v423->off = v407 - v245;
                    v423->len = v422;
                    if ( v422 > 0x1000 || (v424 = v1741 + v422, v1741 + v422 == v1757) )
                    {
                      *v360 = 0;
                      *v247 = 0;
                      goto LABEL_1009;
                    }
                    v251 = v422;
                  }
                  v403 = v419[v422] >= *v424;
                  v425 = &v1730[2 * (v245 & v1721)];
                  if ( v403 )
                  {
                    *v360 = v245;
                    if ( v245 <= v1713 )
                    {
                      v360 = v1760;
                      goto LABEL_283;
                    }
                    v360 = &v1730[2 * (v245 & v1721)];
                    v406 = v422;
                    v362 = v358 - 1;
                    if ( !v358 )
                      goto LABEL_284;
                  }
                  else
                  {
                    *v247 = v245;
                    if ( v245 <= v1713 )
                    {
                      v247 = v1760;
                      goto LABEL_283;
                    }
                    v247 = v425 + 1;
                    v405 = v422;
                    ++v425;
                    v362 = v358 - 1;
                    if ( !v358 )
                      goto LABEL_284;
                  }
                  v245 = *v425;
                  v358 = v362;
                  if ( *v425 < v1734 )
                    goto LABEL_284;
                  continue;
                }
                v409 = &v408[v245];
                v410 = v418 + 1;
                v411 = v1741;
                while ( v411 + v410 + 7 < v1759 )
                {
                  v412 = *&v409[v410];
                  v413 = *(v411 + v410 + 7);
                  v409 += 8;
                  ++v411;
                  v414 = v413 ^ v412;
                  if ( v414 )
                  {
                    v254 = v1745;
                    v415 = v411 + (__clz(__rbit64(v414)) >> 3) - v1741;
                    v143 = v146;
                    goto LABEL_380;
                  }
                }
                v254 = v1745;
                v416 = &v409[v418 + 1];
                v417 = (v411 + v418 + 8);
                v143 = v146;
              }
              break;
            }
            if ( v417 < v1756 && *v416 == *v417 )
            {
              ++v417;
              v416 += 4;
            }
            if ( v417 < v1755 && *v416 == *v417 )
            {
              v417 = (v417 + 2);
              v416 += 2;
            }
            if ( v417 < v1757 )
            {
              v254 = v1745;
              if ( *v416 == *v417 )
                v417 = (v417 + 1);
            }
            v415 = v417 - v420;
            goto LABEL_380;
          }
        }
      }
      if ( minMatch == 5 )
      {
        v255 = ms->cParams.targetLength;
        v1662 = ms->hashTable;
        v256 = *v1741;
        v257 = ms->dictMatchState;
        v258 = v1741 + 4;
        v259 = ms->window.dictLimit;
        v1630 = ms->cParams.searchLog;
        if ( v255 >= 0xFFF )
          v255 = 4095;
        v1653 = v255;
        v261 = v257->window.nextSrc;
        v260 = v257->window.base;
        v1611 = ms->dictMatchState;
        v262 = v257->window.lowLimit;
        v263 = v257->cParams.chainLog;
        v264 = -1 << (ms->cParams.chainLog - 1);
        v265 = v1745;
        v266 = ~v264;
        v267 = 1 << ms->cParams.windowLog;
        v1595 = v257->cParams.hashLog;
        v268 = v1745 & ~v264;
        if ( v1745 <= ~v264 )
          v269 = ~v264;
        else
          v269 = v1745;
        v1603 = 0xCF1BBCDCBB000000LL * v256;
        v270 = v1745 - v267;
        v271 = v1745 - ms->window.lowLimit > v267 && ms->loadedDictEnd == 0;
        v272 = v261 - v260;
        v273 = v269 - v266;
        if ( !v271 )
          v270 = ms->window.lowLimit;
        v1714 = v273;
        v1731 = ms->chainTable;
        v274 = &v1731[2 * v268];
        if ( v270 )
          v275 = v270;
        else
          v275 = 1;
        v1681 = ~(-1 << (v263 - 1));
        v276 = v272 + (-1 << (v263 - 1)) + 1;
        if ( v272 - v262 <= v1681 )
          v276 = v257->window.lowLimit;
        v1691 = v276;
        v277 = v270 - v272;
        v1735 = v275;
        v1698 = v257->window.base;
        v278 = &v260[-v277];
        v1644 = v274 + 1;
        v1722 = v266;
        v279 = v257->window.nextSrc;
        v1622 = (0xCF1BBCDCBB000000LL * v256) >> -LOBYTE(ms->cParams.hashLog);
        v280 = v1662[v1622];
        v281 = v274;
        v1667 = v277;
        v1674 = &v143[v259];
        if ( litlen )
          v282 = 3;
        else
          v282 = 4;
        v283 = v1740 - 1;
        v135 = 0;
        v1589 = v272;
        v284 = v1745 - v262 - v277;
        v285 = litlen == 0;
        v1703 = v257->window.lowLimit;
        v1708 = &v143[v259 + 8];
        while ( 1 )
        {
          if ( v285 == 3 )
            v435 = *rep - 1;
          else
            v435 = rep[v285];
          v436 = v265 - v435;
          if ( v435 - 1 >= v1745 - v259 )
          {
            v437 = 0;
            if ( v435 - 1 < v284 && v259 + ~v436 >= 3 )
            {
              v441 = v436;
              v442 = &v278[v436];
              if ( *v442 == v256 )
              {
                v443 = v442 + 4;
                v444 = v1741 + v261 - v442;
                if ( v444 >= v1757 )
                  v445 = v1757;
                else
                  v445 = v444;
                if ( v445 - 7 <= v258 )
                {
                  v449 = v443;
                  v450 = v1741 + 4;
LABEL_433:
                  if ( v450 < v445 - 3 && *v449 == *v450 )
                  {
                    v450 += 4;
                    v449 += 4;
                  }
                  if ( v450 < v445 - 1 && *v449 == *v450 )
                  {
                    v450 += 2;
                    v449 += 2;
                  }
                  if ( v450 < v445 && *v449 == *v450 )
                    ++v450;
                  v265 = v1745;
                  v143 = v146;
                  v447 = v450 - v258;
                }
                else
                {
                  v446 = *v258 ^ *v443;
                  if ( v446 )
                  {
                    v447 = __clz(__rbit64(v446)) >> 3;
                  }
                  else
                  {
                    v450 = v1741 + 12;
                    v449 = &v278[v441 + 12];
                    do
                    {
                      if ( v450 >= v445 - 7 )
                        goto LABEL_433;
                      v455 = *v449;
                      v449 += 8;
                      v454 = v455;
                      v456 = *v450;
                      v450 += 8;
                      v457 = v456 ^ v454;
                    }
                    while ( !v457 );
                    v447 = &v450[(__clz(__rbit64(v457)) >> 3) - 8] - v258;
                  }
                  v265 = v1745;
                  v143 = v146;
                }
                if ( &v443[v447] == v261 )
                {
                  v458 = &v258[v447];
                  if ( v1759 <= &v258[v447] )
                  {
                    v433 = v1674;
                    v434 = &v258[v447];
                  }
                  else
                  {
                    v429 = *v458 ^ *v1674;
                    if ( v429 )
                    {
                      v432 = __clz(__rbit64(v429)) >> 3;
                      goto LABEL_470;
                    }
                    v426 = v1741 + v447;
                    while ( 1 )
                    {
                      v427 = &v426[v429];
                      if ( &v426[v429 + 12] >= v1759 )
                        break;
                      v428 = *(v1708 + v429);
                      v429 += 8LL;
                      v430 = *(v427 + 12) ^ v428;
                      if ( v430 )
                      {
                        v431 = __clz(__rbit64(v430));
                        v143 = v146;
                        v265 = v1745;
                        v432 = (v431 >> 3) + v429;
                        goto LABEL_470;
                      }
                    }
                    v143 = v146;
                    v433 = (v1708 + v429);
                    v265 = v1745;
                    v434 = v1741 + v447 + v429 + 12;
                  }
                  if ( v434 < v1756 )
                  {
                    if ( *v433 == *v434 )
                    {
                      v434 += 4;
                      v433 += 4;
                    }
                    v265 = v1745;
                  }
                  if ( v434 < v1755 )
                  {
                    if ( *v433 == *v434 )
                    {
                      v434 += 2;
                      v433 += 2;
                    }
                    v265 = v1745;
                  }
                  if ( v434 < v1757 )
                  {
                    v265 = v1745;
                    if ( *v433 == *v434 )
                      LODWORD(v434) = v434 + 1;
                  }
                  LODWORD(v432) = v434 - v458;
LABEL_470:
                  LODWORD(v447) = v432 + v447;
                }
                v437 = v447 + 4;
                v18 = matchTable;
                goto LABEL_472;
              }
              v437 = 0;
            }
          }
          else
          {
            v437 = 0;
            if ( v436 >= v270 && *(v1741 - v435) == v256 )
            {
              v438 = -v435;
              v439 = &v258[-v435];
              if ( v1759 <= v258 )
              {
                v448 = v1741 + 1;
LABEL_419:
                if ( v448 < v1756 )
                {
                  if ( *v439 == *v448 )
                  {
                    ++v448;
                    v439 += 4;
                  }
                  v265 = v1745;
                }
                if ( v448 < v1755 )
                {
                  if ( *v439 == *v448 )
                  {
                    v448 = (v448 + 2);
                    v439 += 2;
                  }
                  v265 = v1745;
                }
                if ( v448 < v1757 )
                {
                  v265 = v1745;
                  if ( *v439 == *v448 )
                    LODWORD(v448) = v448 + 1;
                }
                v437 = v448 - v1741;
                goto LABEL_472;
              }
              v440 = *v258 ^ *v439;
              if ( !v440 )
              {
                v448 = v1741 + 3;
                while ( v448 < v1759 )
                {
                  v451 = *(v448 + v438);
                  v452 = *v448;
                  v448 += 2;
                  v453 = v452 ^ v451;
                  if ( v453 )
                  {
                    v265 = v1745;
                    v437 = v448 + (__clz(__rbit64(v453)) >> 3) - 8 - v1741;
                    goto LABEL_472;
                  }
                }
                v265 = v1745;
                v439 = v448 + v438;
                goto LABEL_419;
              }
              v437 = (__clz(__rbit64(v440)) >> 3) + 4;
            }
          }
LABEL_472:
          if ( v283 < v437 )
          {
            v459 = &v18[v135++];
            v459->off = v285 - v1742;
            v459->len = v437;
            if ( v437 > v1653 )
              goto LABEL_1010;
            v283 = v437;
            if ( v1741 + v437 == v1757 )
              goto LABEL_1010;
          }
          if ( ++v285 >= v282 )
          {
            v1662[v1622] = v265;
            v460 = ~(-1 << v1630);
            if ( v280 < v275 )
            {
              v461 = v1741;
              v462 = v1644;
              v361 = v1745 + 9;
LABEL_478:
              v463 = v460;
LABEL_479:
              *v462 = 0;
              *v281 = 0;
              if ( v463 )
              {
                v464 = v1611->hashTable[v1603 >> -v1595];
                if ( v464 > v1703 )
                {
                  v465 = v1611->chainTable;
                  v466 = 0;
                  v467 = 0;
                  v468 = v265 + 2;
                  v469 = &v143[v1667];
                  v470 = &v143[v259 + 8];
                  while ( 1 )
                  {
                    if ( v466 >= v467 )
                      v471 = v467;
                    else
                      v471 = v466;
                    v472 = &v1698[v464];
                    v473 = v1757;
                    v474 = v461 + v471;
                    v475 = &v472[v471];
                    if ( &v474[v279 - &v472[v471]] < v1757 )
                      v473 = &v474[v279 - v475];
                    if ( v473 - 7 <= v474 )
                    {
                      v476 = v1757 - 3;
                      v479 = &v1698[v464 + v471];
                      v480 = v474;
                    }
                    else
                    {
                      v476 = v1757 - 3;
                      v477 = *v474 ^ *v475;
                      if ( v477 )
                      {
                        v478 = __clz(__rbit64(v477)) >> 3;
                        goto LABEL_501;
                      }
                      v484 = v1741;
                      v485 = v471 + 1;
                      v486 = &v1698[v464 + 7];
                      while ( 1 )
                      {
                        v487 = v484 + v485;
                        if ( v484 + v485 + 7 >= v473 - 7 )
                          break;
                        v488 = *(v486 + v485);
                        v486 += 8;
                        ++v484;
                        v489 = *(v487 + 7) ^ v488;
                        if ( v489 )
                        {
                          v18 = matchTable;
                          v478 = v484 + v471 + (__clz(__rbit64(v489)) >> 3) - v474;
                          goto LABEL_501;
                        }
                      }
                      v18 = matchTable;
                      v479 = (v486 + v471 + 1);
                      v480 = v484 + v471 + 8;
                    }
                    if ( v480 < v473 - 3 && *v479 == *v480 )
                    {
                      v480 += 4;
                      v479 += 4;
                    }
                    if ( v480 < v473 - 1 && *v479 == *v480 )
                    {
                      v480 += 2;
                      v479 += 2;
                    }
                    if ( v480 < v473 && *v479 == *v480 )
                      ++v480;
                    v478 = v480 - v474;
LABEL_501:
                    if ( &v475[v478] == v279 )
                      break;
                    v461 = v1741;
LABEL_536:
                    v500 = v478 + v471;
                    if ( v500 + v464 >= v1589 )
                      v472 = &v469[v464];
                    if ( v500 <= v283 )
                      goto LABEL_2222;
                    v501 = &v18[v135++];
                    if ( v500 > v361 - (v464 + v1667) )
                      v361 = v464 + v1667 + v500;
                    v501->off = v468 - (v464 + v1667);
                    v501->len = v500;
                    if ( v500 <= 0x1000 )
                    {
                      v283 = v500;
                      if ( v461 + v500 != v1757 )
                      {
LABEL_2222:
                        if ( v464 > v1691 )
                        {
                          v502 = v472[v500];
                          v503 = *(v461 + v500);
                          --v463;
                          v504 = v502 >= v503;
                          v505 = v502 < v503;
                          if ( v504 )
                            v467 = v500;
                          if ( !v504 )
                            v466 = v500;
                          if ( v463 )
                          {
                            v464 = v465[2 * (v464 & v1681) + v505];
                            if ( v464 > v1703 )
                              continue;
                          }
                        }
                      }
                    }
                    goto LABEL_1009;
                  }
                  v461 = v1741;
                  v481 = &v474[v478];
                  if ( v1759 <= &v474[v478] )
                  {
                    v490 = v1674;
                    v491 = &v474[v478];
                    if ( v481 < v476 )
                      goto LABEL_511;
                  }
                  else
                  {
                    v482 = *v481 ^ *v1674;
                    if ( v482 )
                    {
                      v483 = __clz(__rbit64(v482)) >> 3;
                      goto LABEL_535;
                    }
                    if ( ~v466 > ~v467 )
                      v492 = ~v466;
                    else
                      v492 = ~v467;
                    v493 = 0;
                    v494 = v1741 + v478 - v492;
                    while ( 1 )
                    {
                      v495 = &v494[v493];
                      if ( &v494[v493 + 7] >= v1759 )
                        break;
                      v496 = *(v470 + v493);
                      v493 += 8;
                      v497 = *(v495 + 7) ^ v496;
                      if ( v497 )
                      {
                        if ( ~v466 > ~v467 )
                          v498 = ~v466;
                        else
                          v498 = ~v467;
                        v483 = v1741 + v478 - v498 + (__clz(__rbit64(v497)) >> 3) + v493 - 1 - v481;
                        goto LABEL_535;
                      }
                    }
                    if ( ~v466 > ~v467 )
                      v499 = ~v466;
                    else
                      v499 = ~v467;
                    v490 = (v470 + v493);
                    v491 = v1741 + v478 - v499 + v493 + 7;
                    if ( v491 >= v476 )
                      goto LABEL_528;
LABEL_511:
                    if ( *v490 == *v491 )
                    {
                      v491 += 4;
                      v490 += 4;
                    }
                  }
LABEL_528:
                  if ( v491 < v1755 && *v490 == *v491 )
                  {
                    v491 += 2;
                    v490 += 2;
                  }
                  if ( v491 < v1757 && *v490 == *v491 )
                    ++v491;
                  v483 = v491 - v481;
LABEL_535:
                  v478 += v483;
                  goto LABEL_536;
                }
              }
LABEL_1009:
              ms->nextToUpdate = v361 - 8;
LABEL_1010:
              seqStore = v1614;
              v125 = v1757 - 32;
              goto LABEL_1021;
            }
            v461 = v1741;
            v462 = v1644;
            v361 = v1745 + 9;
            v506 = 0;
            v507 = 0;
            v508 = v265 + 2;
            v509 = v143 + 7;
            while ( 2 )
            {
              if ( v506 >= v507 )
                v519 = v507;
              else
                v519 = v506;
              v520 = &v143[v280];
              v521 = v1741 + v519;
              v517 = &v520[v519];
              if ( v1759 <= v1741 + v519 )
              {
                v518 = (v1741 + v519);
              }
              else
              {
                v522 = *v521 ^ *v517;
                if ( v522 )
                {
                  v516 = __clz(__rbit64(v522)) >> 3;
LABEL_575:
                  v523 = v516 + v519;
                  if ( v523 <= v283 )
                  {
                    v525 = v1741 + v523;
                  }
                  else
                  {
                    v524 = &v18[v135];
                    if ( v523 > v361 - v280 )
                      v361 = v280 + v523;
                    ++v135;
                    v524->off = v508 - v280;
                    v524->len = v523;
                    if ( v523 > 0x1000 || (v525 = v1741 + v523, v1741 + v523 == v1757) )
                    {
                      *v462 = 0;
                      *v281 = 0;
                      goto LABEL_1009;
                    }
                    v283 = v523;
                  }
                  v403 = v520[v523] >= *v525;
                  v526 = &v1731[2 * (v280 & v1722)];
                  if ( v403 )
                  {
                    *v462 = v280;
                    if ( v280 <= v1714 )
                    {
                      v462 = v1760;
                      goto LABEL_478;
                    }
                    v462 = &v1731[2 * (v280 & v1722)];
                    v507 = v523;
                    v463 = v460 - 1;
                    if ( !v460 )
                      goto LABEL_479;
                  }
                  else
                  {
                    *v281 = v280;
                    if ( v280 <= v1714 )
                    {
                      v281 = v1760;
                      goto LABEL_478;
                    }
                    v281 = v526 + 1;
                    v506 = v523;
                    ++v526;
                    v463 = v460 - 1;
                    if ( !v460 )
                      goto LABEL_479;
                  }
                  v280 = *v526;
                  v460 = v463;
                  if ( *v526 < v1735 )
                    goto LABEL_479;
                  continue;
                }
                v510 = &v509[v280];
                v511 = v519 + 1;
                v512 = v1741;
                while ( v512 + v511 + 7 < v1759 )
                {
                  v513 = *&v510[v511];
                  v514 = *(v512 + v511 + 7);
                  v510 += 8;
                  ++v512;
                  v515 = v514 ^ v513;
                  if ( v515 )
                  {
                    v265 = v1745;
                    v516 = v512 + (__clz(__rbit64(v515)) >> 3) - v1741;
                    v143 = v146;
                    goto LABEL_575;
                  }
                }
                v265 = v1745;
                v517 = &v510[v519 + 1];
                v518 = (v512 + v519 + 8);
                v143 = v146;
              }
              break;
            }
            if ( v518 < v1756 && *v517 == *v518 )
            {
              ++v518;
              v517 += 4;
            }
            if ( v518 < v1755 && *v517 == *v518 )
            {
              v518 = (v518 + 2);
              v517 += 2;
            }
            if ( v518 < v1757 )
            {
              v265 = v1745;
              if ( *v517 == *v518 )
                v518 = (v518 + 1);
            }
            v516 = v518 - v521;
            goto LABEL_575;
          }
        }
      }
      if ( minMatch != 3 )
      {
        v286 = ms->cParams.targetLength;
        v287 = v1741 + 4;
        v288 = ms->window.dictLimit;
        v289 = ms->cParams.searchLog;
        v290 = ms->dictMatchState;
        if ( v286 >= 0xFFF )
          v286 = 4095;
        v1668 = v286;
        v291 = v290->window.nextSrc;
        v292 = v290->window.base;
        v1623 = ms->dictMatchState;
        v293 = -1 << (ms->cParams.chainLog - 1);
        v294 = 1 << ms->cParams.windowLog;
        v295 = v290->window.lowLimit;
        v296 = v290->cParams.chainLog;
        v297 = v290->cParams.hashLog;
        v1650 = ms->hashTable;
        v1637 = (-1640531535 * *v1741) >> -LOBYTE(ms->cParams.hashLog);
        v298 = v1650[v1637];
        v299 = ~v293;
        v300 = v1745 & ~v293;
        if ( v1745 <= ~v293 )
          v301 = ~v293;
        else
          v301 = v1745;
        v1732 = v301 - v299;
        v207 = v1745 - ms->window.lowLimit > v294;
        v302 = v1745 - v294;
        v303 = 2 * v300;
        v304 = v296 - 1;
        v305 = v207 && ms->loadedDictEnd == 0;
        v306 = v291 - v292;
        v307 = &ms->chainTable[v303];
        v308 = -1 << v304;
        if ( v305 )
          v309 = v302;
        else
          v309 = ms->window.lowLimit;
        v310 = ~v308;
        v1682 = v299;
        if ( v309 )
          v311 = v309;
        else
          v311 = 1;
        v207 = v306 - v295 > v310;
        v1704 = v310;
        v312 = v306 - v310;
        if ( !v207 )
          v312 = v295;
        v1709 = v312;
        v313 = v309 - v306;
        v1654 = v307 + 1;
        v1612 = ms->chainTable;
        v1604 = v291 - v292;
        v314 = v1745 - v295 - v313;
        v1715 = v295;
        v315 = v291;
        v316 = v307;
        if ( litlen )
          v317 = 3;
        else
          v317 = 4;
        v1699 = &v143[v288];
        v318 = v1740 - 1;
        v1736 = v311;
        v319 = *v1741;
        v320 = &v292[-v313];
        v135 = 0;
        v1616 = v297;
        v321 = v1745;
        v1631 = v292;
        v322 = &v292[-v313 + 12];
        v323 = litlen == 0;
        v1692 = v313;
        v1723 = &v143[v288 + 8];
        while ( 1 )
        {
          if ( v323 == 3 )
            v536 = *rep - 1;
          else
            v536 = rep[v323];
          v537 = v321 - v536;
          if ( v536 - 1 >= v1745 - v288 )
          {
            v538 = 0;
            if ( v536 - 1 < v314 && v288 + ~v537 >= 3 )
            {
              v542 = v537;
              v543 = &v320[v537];
              if ( v319 == *v543 )
              {
                v544 = v543 + 4;
                v545 = v1741 + v315 - v543;
                if ( v545 >= v1757 )
                  v546 = v1757;
                else
                  v546 = v545;
                if ( v546 - 7 <= v287 )
                {
                  v550 = v544;
                  v551 = v1741 + 4;
LABEL_628:
                  if ( v551 < v546 - 3 && *v550 == *v551 )
                  {
                    v551 += 4;
                    ++v550;
                  }
                  if ( v551 < v546 - 1 && *v550 == *v551 )
                  {
                    v551 += 2;
                    v550 = (v550 + 2);
                  }
                  if ( v551 < v546 && *v550 == *v551 )
                    ++v551;
                  v321 = v1745;
                  v143 = v146;
                  v548 = v551 - v287;
                }
                else
                {
                  v547 = *v287 ^ *v544;
                  if ( v547 )
                  {
                    v548 = __clz(__rbit64(v547)) >> 3;
                  }
                  else
                  {
                    v550 = (v322 + v542);
                    v551 = v1741 + 12;
                    do
                    {
                      if ( v551 >= v546 - 7 )
                        goto LABEL_628;
                      v556 = *v550;
                      v550 += 2;
                      v555 = v556;
                      v557 = *v551;
                      v551 += 8;
                      v558 = v557 ^ v555;
                    }
                    while ( !v558 );
                    v548 = &v551[(__clz(__rbit64(v558)) >> 3) - 8] - v287;
                  }
                  v321 = v1745;
                  v143 = v146;
                }
                if ( v544 + v548 == v315 )
                {
                  v559 = &v287[v548];
                  if ( v1759 <= &v287[v548] )
                  {
                    v534 = v1699;
                    v535 = &v287[v548];
                  }
                  else
                  {
                    v530 = *v559 ^ *v1699;
                    if ( v530 )
                    {
                      v533 = __clz(__rbit64(v530)) >> 3;
                      goto LABEL_665;
                    }
                    v527 = v1741 + v548;
                    while ( 1 )
                    {
                      v528 = &v527[v530];
                      if ( &v527[v530 + 12] >= v1759 )
                        break;
                      v529 = *(v1723 + v530);
                      v530 += 8LL;
                      v531 = *(v528 + 12) ^ v529;
                      if ( v531 )
                      {
                        v532 = __clz(__rbit64(v531));
                        v143 = v146;
                        v321 = v1745;
                        v533 = (v532 >> 3) + v530;
                        goto LABEL_665;
                      }
                    }
                    v143 = v146;
                    v534 = (v1723 + v530);
                    v321 = v1745;
                    v535 = v1741 + v548 + v530 + 12;
                  }
                  if ( v535 < v1756 )
                  {
                    if ( *v534 == *v535 )
                    {
                      v535 += 4;
                      v534 += 4;
                    }
                    v321 = v1745;
                  }
                  if ( v535 < v1755 )
                  {
                    if ( *v534 == *v535 )
                    {
                      v535 += 2;
                      v534 += 2;
                    }
                    v321 = v1745;
                  }
                  if ( v535 < v1757 )
                  {
                    v321 = v1745;
                    if ( *v534 == *v535 )
                      LODWORD(v535) = v535 + 1;
                  }
                  LODWORD(v533) = v535 - v559;
LABEL_665:
                  LODWORD(v548) = v533 + v548;
                }
                v538 = v548 + 4;
                v125 = v1757 - 32;
                goto LABEL_667;
              }
              v538 = 0;
            }
          }
          else
          {
            v538 = 0;
            if ( v537 >= v309 && v319 == *(v1741 - v536) )
            {
              v539 = -v536;
              v540 = &v287[-v536];
              if ( v1759 <= v287 )
              {
                v549 = v1741 + 1;
LABEL_614:
                if ( v549 < v1756 )
                {
                  if ( *v540 == *v549 )
                  {
                    ++v549;
                    v540 += 4;
                  }
                  v321 = v1745;
                }
                if ( v549 < v1755 )
                {
                  if ( *v540 == *v549 )
                  {
                    v549 = (v549 + 2);
                    v540 += 2;
                  }
                  v321 = v1745;
                }
                if ( v549 < v1757 )
                {
                  v321 = v1745;
                  if ( *v540 == *v549 )
                    LODWORD(v549) = v549 + 1;
                }
                v538 = v549 - v1741;
                goto LABEL_667;
              }
              v541 = *v287 ^ *v540;
              if ( !v541 )
              {
                v549 = v1741 + 3;
                while ( v549 < v1759 )
                {
                  v552 = *(v549 + v539);
                  v553 = *v549;
                  v549 += 2;
                  v554 = v553 ^ v552;
                  if ( v554 )
                  {
                    v321 = v1745;
                    v538 = v549 + (__clz(__rbit64(v554)) >> 3) - 8 - v1741;
                    goto LABEL_667;
                  }
                }
                v321 = v1745;
                v540 = v549 + v539;
                goto LABEL_614;
              }
              v538 = (__clz(__rbit64(v541)) >> 3) + 4;
            }
          }
LABEL_667:
          if ( v318 < v538 )
          {
            v560 = &matchTable[v135++];
            v560->off = v323 - v1742;
            v560->len = v538;
            if ( v538 > v1668 )
              goto LABEL_1013;
            v318 = v538;
            if ( v1741 + v538 == v1757 )
              goto LABEL_1013;
          }
          if ( ++v323 >= v317 )
          {
            v1650[v1637] = v321;
            v561 = ~(-1 << v289);
            if ( v298 < v1736 )
            {
              v562 = v1745 + 9;
              v563 = v1654;
LABEL_673:
              v564 = v561;
LABEL_674:
              *v563 = 0;
              *v316 = 0;
              if ( !v564
                || (v565 = matchTable, v566 = v1623->hashTable[(-1640531535 * *v1741) >> -v1616], v566 <= v1715) )
              {
LABEL_1012:
                ms->nextToUpdate = v562 - 8;
LABEL_1013:
                seqStore = v1614;
                v18 = matchTable;
                goto LABEL_1021;
              }
              v567 = v1623->chainTable;
              v568 = 0;
              v569 = 0;
              v570 = v321 + 2;
              v571 = &v143[v1692];
              v572 = &v143[v288 + 8];
              while ( 2 )
              {
                if ( v568 >= v569 )
                  v573 = v569;
                else
                  v573 = v568;
                v574 = &v1631[v566];
                v575 = v1757;
                v576 = &v574[v573];
                v577 = v1741 + v573;
                if ( v1741 + v315 - v574 < v1757 )
                  v575 = v1741 + v315 - &v1631[v566];
                if ( v575 - 7 <= v577 )
                {
                  v580 = &v1631[v566 + v573];
                  v581 = v1741 + v573;
                }
                else
                {
                  v578 = *v577 ^ *v576;
                  if ( v578 )
                  {
                    v579 = __clz(__rbit64(v578)) >> 3;
                    goto LABEL_696;
                  }
                  v585 = v1741;
                  v586 = v573 + 1;
                  v587 = &v1631[v566 + 7];
                  while ( 1 )
                  {
                    v588 = v585 + v586;
                    if ( v585 + v586 + 7 >= v575 - 7 )
                      break;
                    v589 = *(v587 + v586);
                    v587 += 8;
                    ++v585;
                    v590 = *(v588 + 7) ^ v589;
                    if ( v590 )
                    {
                      v591 = v585 + v573 + (__clz(__rbit64(v590)) >> 3);
                      v565 = matchTable;
                      v579 = v591 - v577;
                      goto LABEL_696;
                    }
                  }
                  v580 = (v587 + v573 + 1);
                  v594 = v585 + v573 + 1;
                  v565 = matchTable;
                  v581 = v594 + 7;
                }
                if ( v581 < v575 - 3 && *v580 == *v581 )
                {
                  v581 += 4;
                  v580 += 4;
                }
                if ( v581 < v575 - 1 && *v580 == *v581 )
                {
                  v581 += 2;
                  v580 += 2;
                }
                if ( v581 < v575 && *v580 == *v581 )
                  ++v581;
                v579 = v581 - v577;
LABEL_696:
                if ( &v576[v579] != v315 )
                {
                  v125 = v1757 - 32;
                  goto LABEL_731;
                }
                v125 = v1757 - 32;
                v582 = &v577[v579];
                if ( v1759 <= &v577[v579] )
                {
                  v592 = v1699;
                  v593 = &v577[v579];
                  if ( v582 < v1756 )
                    goto LABEL_706;
                }
                else
                {
                  v583 = *v582 ^ *v1699;
                  if ( v583 )
                  {
                    v584 = __clz(__rbit64(v583)) >> 3;
                    goto LABEL_730;
                  }
                  if ( ~v568 > ~v569 )
                    v595 = ~v568;
                  else
                    v595 = ~v569;
                  v596 = 0;
                  v597 = v1741 + v579 - v595;
                  while ( 1 )
                  {
                    v598 = &v597[v596];
                    if ( &v597[v596 + 7] >= v1759 )
                      break;
                    v599 = *(v572 + v596);
                    v596 += 8;
                    v600 = *(v598 + 7) ^ v599;
                    if ( v600 )
                    {
                      if ( ~v568 > ~v569 )
                        v601 = ~v568;
                      else
                        v601 = ~v569;
                      v125 = v1757 - 32;
                      v584 = v1741 + v579 - v601 + (__clz(__rbit64(v600)) >> 3) + v596 - 1 - v582;
                      goto LABEL_730;
                    }
                  }
                  if ( ~v568 > ~v569 )
                    v602 = ~v568;
                  else
                    v602 = ~v569;
                  v125 = v1757 - 32;
                  v592 = (v572 + v596);
                  v593 = v1741 + v579 - v602 + v596 + 7;
                  if ( v593 >= v1756 )
                    goto LABEL_723;
LABEL_706:
                  if ( *v592 == *v593 )
                  {
                    v593 += 4;
                    v592 += 4;
                  }
                }
LABEL_723:
                if ( v593 < v1755 && *v592 == *v593 )
                {
                  v593 += 2;
                  v592 += 2;
                }
                if ( v593 < v1757 && *v592 == *v593 )
                  ++v593;
                v584 = v593 - v582;
LABEL_730:
                v579 += v584;
LABEL_731:
                v603 = v579 + v573;
                if ( v603 + v566 >= v1604 )
                  v574 = &v571[v566];
                if ( v603 > v318 )
                {
                  v604 = &v565[v135++];
                  if ( v603 > v562 - (v566 + v1692) )
                    v562 = v566 + v1692 + v603;
                  v604->off = v570 - (v566 + v1692);
                  v604->len = v603;
                  if ( v603 > 0x1000 )
                    goto LABEL_1012;
                  v318 = v603;
                  if ( v1741 + v603 == v1757 )
                    goto LABEL_1012;
                }
                if ( v566 <= v1709 )
                  goto LABEL_1012;
                v605 = v574[v603];
                --v564;
                v606 = *(v1741 + v603);
                v607 = v605 >= v606;
                v608 = v605 < v606;
                if ( v607 )
                  v569 = v603;
                if ( !v607 )
                  v568 = v603;
                if ( !v564 )
                  goto LABEL_1012;
                v566 = v567[2 * (v566 & v1704) + v608];
                if ( v566 <= v1715 )
                  goto LABEL_1012;
                continue;
              }
            }
            v562 = v1745 + 9;
            v563 = v1654;
            v609 = v1682;
            v610 = 0;
            v611 = 0;
            v612 = v321 + 2;
            while ( 2 )
            {
              if ( v610 >= v611 )
                v613 = v611;
              else
                v613 = v610;
              v614 = v1741 + v613;
              v615 = &v143[v298];
              v616 = &v615[v613];
              if ( v1759 <= v1741 + v613 )
              {
                v619 = (v1741 + v613);
                if ( v614 < v1756 )
                  goto LABEL_755;
              }
              else
              {
                v617 = *v614 ^ *v616;
                if ( v617 )
                {
                  v618 = __clz(__rbit64(v617)) >> 3;
                  goto LABEL_769;
                }
                v620 = &v143[v298 + 7];
                v621 = v1741;
                v622 = v613 + 1;
                while ( v621 + v622 + 7 < v1759 )
                {
                  v623 = *(v620 + v622);
                  v624 = *(v621 + v622 + 7);
                  v620 += 8;
                  ++v621;
                  v625 = v624 ^ v623;
                  if ( v625 )
                  {
                    v321 = v1745;
                    v609 = v1682;
                    v618 = v621 + (__clz(__rbit64(v625)) >> 3) - v1741;
                    goto LABEL_769;
                  }
                }
                v321 = v1745;
                v609 = v1682;
                v616 = (v620 + v613 + 1);
                v619 = (v621 + v613 + 8);
                if ( v619 >= v1756 )
                  goto LABEL_762;
LABEL_755:
                if ( *v616 == *v619 )
                {
                  ++v619;
                  v616 += 4;
                }
              }
LABEL_762:
              if ( v619 < v1755 && *v616 == *v619 )
              {
                v619 = (v619 + 2);
                v616 += 2;
              }
              if ( v619 < v1757 )
              {
                v321 = v1745;
                if ( *v616 == *v619 )
                  v619 = (v619 + 1);
              }
              v618 = v619 - v614;
LABEL_769:
              v626 = v618 + v613;
              if ( v626 <= v318 )
              {
                v628 = v1741 + v626;
              }
              else
              {
                v627 = &matchTable[v135];
                if ( v626 > v562 - v298 )
                  v562 = v298 + v626;
                ++v135;
                v627->off = v612 - v298;
                v627->len = v626;
                if ( v626 > 0x1000 || (v628 = v1741 + v626, v1741 + v626 == v1757) )
                {
                  *v563 = 0;
                  *v316 = 0;
                  goto LABEL_1012;
                }
                v318 = v626;
              }
              v403 = v615[v626] >= *v628;
              v629 = &v1612[2 * (v298 & v609)];
              if ( v403 )
              {
                *v563 = v298;
                if ( v298 <= v1732 )
                {
                  v563 = v1760;
                  goto LABEL_673;
                }
                v563 = &v1612[2 * (v298 & v609)];
                v611 = v626;
                v564 = v561 - 1;
                if ( !v561 )
                  goto LABEL_674;
              }
              else
              {
                *v316 = v298;
                if ( v298 <= v1732 )
                {
                  v316 = v1760;
                  goto LABEL_673;
                }
                v316 = v629 + 1;
                v610 = v626;
                ++v629;
                v564 = v561 - 1;
                if ( !v561 )
                  goto LABEL_674;
              }
              v298 = *v629;
              v561 = v564;
              if ( *v629 < v1736 )
                goto LABEL_674;
              continue;
            }
          }
        }
      }
      v184 = ms->cParams.targetLength;
      v185 = v1741 + 3;
      v186 = ms->window.dictLimit;
      v187 = ms->dictMatchState;
      if ( v184 >= 0xFFF )
        v184 = 4095;
      v1660 = v184;
      v1636 = ms->cParams.searchLog;
      v188 = v187->window.nextSrc;
      v189 = v187->window.base;
      v1615 = ms->dictMatchState;
      v190 = -1 << (ms->cParams.chainLog - 1);
      v191 = 1 << ms->cParams.windowLog;
      v192 = v187->window.lowLimit;
      v193 = v187->cParams.chainLog;
      v194 = v187->cParams.hashLog;
      v1642 = ms->hashTable;
      v1628 = (-1640531535 * *v1741) >> -LOBYTE(ms->cParams.hashLog);
      v195 = v1642[v1628];
      v196 = ~v190;
      v197 = v1745 & ~v190;
      if ( v1745 <= ~v190 )
        v198 = ~v190;
      else
        v198 = v1745;
      v1712 = v196;
      v199 = v198 - v196;
      v200 = v1745 - v191;
      v201 = v1745 - ms->window.lowLimit > v191 && ms->loadedDictEnd == 0;
      v202 = v188 - v189;
      v203 = -1 << (v193 - 1);
      if ( v201 )
        v204 = v200;
      else
        v204 = ms->window.lowLimit;
      v205 = ~v203;
      v1720 = ms->chainTable;
      v133 = &v1720[2 * v197];
      if ( v204 )
        v206 = v204;
      else
        v206 = 1;
      v207 = v202 - v192 > v205;
      v1679 = v205;
      v208 = v202 - v205;
      if ( !v207 )
        v208 = v192;
      v1689 = v208;
      v209 = v204 - v202;
      v210 = &v189[-v209];
      v1729 = v133 + 1;
      v1621 = &v189[-v209 + 11];
      v1733 = v206;
      v1601 = v188 - v189;
      v211 = v1745 - v192 - v209;
      v1706 = v192;
      v212 = v188;
      v213 = *v1741;
      v1665 = v209;
      v1672 = &v143[v186];
      if ( litlen )
        v214 = 3;
      else
        v214 = 4;
      v215 = v1740 - 1;
      v135 = 0;
      v1609 = v194;
      v216 = v1745;
      v1701 = v189;
      v217 = litlen == 0;
      v1696 = &v143[v186 + 8];
      do
      {
        if ( v217 == 3 )
          v639 = *rep - 1;
        else
          v639 = rep[v217];
        v640 = v216 - v639;
        if ( v639 - 1 >= v1745 - v186 )
        {
          v641 = 0;
          if ( v639 - 1 < v211 && v186 + ~v640 >= 3 )
          {
            v645 = v640;
            v646 = &v210[v640];
            if ( ((*v646 ^ v213) & 0xFFFFFF) == 0 )
            {
              v648 = v646 + 3;
              v649 = v1741 + v212 - v646;
              if ( v649 >= v1757 )
                v650 = v1757;
              else
                v650 = v649;
              if ( v650 - 7 <= v185 )
              {
                v656 = v648;
                v657 = v1741 + 3;
LABEL_826:
                if ( v657 < v650 - 3 && *v656 == *v657 )
                {
                  v657 += 4;
                  ++v656;
                }
                if ( v657 < v650 - 1 && *v656 == *v657 )
                {
                  v657 += 2;
                  v656 = (v656 + 2);
                }
                if ( v657 < v650 && *v656 == *v657 )
                  ++v657;
                v216 = v1745;
                v143 = v146;
                v652 = v657 - v185;
              }
              else
              {
                v651 = *v185 ^ *v648;
                if ( v651 )
                {
                  v652 = __clz(__rbit64(v651)) >> 3;
                }
                else
                {
                  v657 = v1741 + 11;
                  v656 = (v1621 + v645);
                  do
                  {
                    if ( v657 >= v650 - 7 )
                      goto LABEL_826;
                    v659 = *v656;
                    v656 += 2;
                    v658 = v659;
                    v660 = *v657;
                    v657 += 8;
                    v661 = v660 ^ v658;
                  }
                  while ( !v661 );
                  v652 = &v657[(__clz(__rbit64(v661)) >> 3) - 8] - v185;
                }
                v216 = v1745;
                v143 = v146;
              }
              if ( v648 + v652 == v212 )
              {
                v662 = &v185[v652];
                if ( v1759 <= &v185[v652] )
                {
                  v637 = v1672;
                  v638 = &v185[v652];
                }
                else
                {
                  v633 = *v662 ^ *v1672;
                  if ( v633 )
                  {
                    v636 = __clz(__rbit64(v633)) >> 3;
                    goto LABEL_859;
                  }
                  v630 = v1741 + v652;
                  while ( 1 )
                  {
                    v631 = &v630[v633];
                    if ( &v630[v633 + 11] >= v1759 )
                      break;
                    v632 = *(v1696 + v633);
                    v633 += 8LL;
                    v634 = *(v631 + 11) ^ v632;
                    if ( v634 )
                    {
                      v635 = __clz(__rbit64(v634));
                      v143 = v146;
                      v216 = v1745;
                      v636 = (v635 >> 3) + v633;
                      goto LABEL_859;
                    }
                  }
                  v143 = v146;
                  v637 = (v1696 + v633);
                  v216 = v1745;
                  v638 = v1741 + v652 + v633 + 11;
                }
                if ( v638 < v1756 )
                {
                  if ( *v637 == *v638 )
                  {
                    v638 += 4;
                    v637 += 4;
                  }
                  v216 = v1745;
                }
                if ( v638 < v1755 )
                {
                  if ( *v637 == *v638 )
                  {
                    v638 += 2;
                    v637 += 2;
                  }
                  v216 = v1745;
                }
                if ( v638 < v1757 )
                {
                  v216 = v1745;
                  if ( *v637 == *v638 )
                    LODWORD(v638) = v638 + 1;
                }
                LODWORD(v636) = v638 - v662;
LABEL_859:
                LODWORD(v652) = v636 + v652;
              }
              v641 = v652 + 3;
              v18 = matchTable;
              goto LABEL_861;
            }
            v641 = 0;
          }
        }
        else
        {
          v641 = 0;
          if ( v640 >= v204 && ((*(v1741 - v639) ^ v213) & 0xFFFFFF) == 0 )
          {
            v642 = -v639;
            v643 = &v185[-v639];
            if ( v1759 > v185 )
            {
              v644 = *v185 ^ *v643;
              if ( v644 )
              {
                v641 = (__clz(__rbit64(v644)) >> 3) + 3;
                goto LABEL_861;
              }
              v647 = (v1741 + 11);
              while ( v647 < v1759 )
              {
                v653 = *(v647 + v642);
                v654 = *v647;
                v647 += 4;
                v655 = v654 ^ v653;
                if ( v655 )
                {
                  v216 = v1745;
                  v641 = v647 + (__clz(__rbit64(v655)) >> 3) - 8 - v1741;
                  goto LABEL_861;
                }
              }
              v216 = v1745;
              v643 = v647 + v642;
            }
            else
            {
              v647 = (v1741 + 3);
            }
            if ( v647 < v1756 )
            {
              if ( *v643 == *v647 )
              {
                v647 += 2;
                v643 += 4;
              }
              v216 = v1745;
            }
            if ( v647 < v1755 )
            {
              if ( *v643 == *v647 )
              {
                ++v647;
                v643 += 2;
              }
              v216 = v1745;
            }
            if ( v647 < v1757 )
            {
              v216 = v1745;
              if ( *v643 == *v647 )
                LODWORD(v647) = v647 + 1;
            }
            v641 = v647 - v1741;
          }
        }
LABEL_861:
        if ( v215 < v641 )
        {
          v663 = &v18[v135++];
          v663->off = v217 - v1742;
          v663->len = v641;
          if ( v641 > v1660 )
            goto LABEL_1010;
          v215 = v641;
          if ( v1741 + v641 == v1757 )
            goto LABEL_1010;
        }
        ++v217;
      }
      while ( v217 < v214 );
      if ( v215 > 2 )
      {
        seqStore = v1614;
        v125 = v1757 - 32;
        v670 = v1745 + 9;
        goto LABEL_891;
      }
      hashLog3 = ms->hashLog3;
      hashTable3 = ms->hashTable3;
      v666 = (900185344 * v213) >> -hashLog3;
      if ( nextToUpdate < v216 )
      {
        v667 = 32 - hashLog3;
        v668 = nextToUpdate;
        do
        {
          hashTable3[(900185344 * *&v143[v668]) >> v667] = v668;
          ++v668;
        }
        while ( v216 != v668 );
      }
      v669 = hashTable3[v666];
      seqStore = v1614;
      v125 = v1757 - 32;
      v670 = v1745 + 9;
      if ( v669 < v1733 )
        goto LABEL_875;
      v671 = v216 - v669;
      if ( (v216 - v669) >> 18 )
        goto LABEL_875;
      v136 = &v143[v669];
      if ( v1759 <= v1741 )
      {
        v137 = v1741;
LABEL_880:
        if ( v137 < v1756 && *v136 == *v137 )
        {
          ++v137;
          v136 += 4;
        }
        if ( v137 < v1755 && *v136 == *v137 )
        {
          v137 = (v137 + 2);
          v136 += 2;
        }
        if ( v137 < v1757 && *v136 == *v137 )
          v137 = (v137 + 1);
        v142 = v137 - v1741;
      }
      else
      {
        v672 = *v1741 ^ *v136;
        if ( v672 )
        {
          v142 = __clz(__rbit64(v672)) >> 3;
        }
        else
        {
          v136 = &v143[v669 + 8];
          v137 = v1741 + 1;
          do
          {
            if ( v137 >= v1759 )
              goto LABEL_880;
            v139 = *v136;
            v136 += 8;
            v138 = v139;
            v140 = *v137;
            v137 += 2;
            v141 = v140 ^ v138;
          }
          while ( !v141 );
          v142 = v137 + (__clz(__rbit64(v141)) >> 3) - 8 - v1741;
        }
      }
      nextToUpdate = v216;
      if ( v142 >= 3 )
      {
        v18->off = v671 + 2;
        v18->len = v142;
        if ( v142 > v1660 || v1741 + v142 == v1757 )
        {
          v134 = v216 + 1;
          v135 = 1;
          nextToUpdate = v216;
          goto LABEL_1020;
        }
        v135 = 1;
        v215 = v142;
LABEL_875:
        nextToUpdate = v216;
      }
LABEL_891:
      v1642[v1628] = v216;
      v673 = ~(-1 << v1636);
      if ( v195 >= v1733 )
      {
        v682 = 0;
        v683 = 0;
        v684 = v216 + 2;
        v1743 = v143 + 7;
        while ( 1 )
        {
          if ( v682 >= v683 )
            v694 = v683;
          else
            v694 = v682;
          v695 = v1741 + v694;
          v696 = &v143[v195];
          v692 = &v696[v694];
          if ( v1759 <= v1741 + v694 )
          {
            v693 = (v1741 + v694);
          }
          else
          {
            v697 = *v695 ^ *v692;
            if ( v697 )
            {
              v691 = __clz(__rbit64(v697)) >> 3;
              goto LABEL_919;
            }
            v685 = v694 + 1;
            v686 = &v1743[v195];
            v687 = v1741;
            while ( v687 + v685 + 7 < v1759 )
            {
              v688 = *&v686[v685];
              v689 = *(v687 + v685 + 7);
              v686 += 8;
              ++v687;
              v690 = v689 ^ v688;
              if ( v690 )
              {
                v216 = v1745;
                v691 = v687 + (__clz(__rbit64(v690)) >> 3) - v1741;
                v143 = v146;
                goto LABEL_919;
              }
            }
            v216 = v1745;
            v692 = &v686[v694 + 1];
            v693 = (v687 + v694 + 8);
            v143 = v146;
          }
          if ( v693 < v1756 && *v692 == *v693 )
          {
            ++v693;
            v692 += 4;
          }
          if ( v693 < v1755 && *v692 == *v693 )
          {
            v693 = (v693 + 2);
            v692 += 2;
          }
          if ( v693 < v1757 )
          {
            v216 = v1745;
            if ( *v692 == *v693 )
              v693 = (v693 + 1);
          }
          v691 = v693 - v695;
LABEL_919:
          v698 = v691 + v694;
          if ( v698 <= v215 )
          {
            v700 = v1741 + v698;
          }
          else
          {
            v699 = &v18[v135];
            if ( v698 > v670 - v195 )
              v670 = v195 + v698;
            ++v135;
            v699->off = v684 - v195;
            v699->len = v698;
            if ( v698 > 0x1000 || (v700 = v1741 + v698, v1741 + v698 == v1757) )
            {
              *v1729 = 0;
              *v133 = 0;
              goto LABEL_1019;
            }
            v215 = v698;
          }
          v403 = v696[v698] >= *v700;
          v701 = &v1720[2 * (v195 & v1712)];
          if ( v403 )
          {
            *v1729 = v195;
            if ( v195 <= v199 )
            {
              v1729 = v1760;
              break;
            }
            v1729 = &v1720[2 * (v195 & v1712)];
            v683 = v698;
            v674 = v673 - 1;
            if ( !v673 )
              goto LABEL_893;
          }
          else
          {
            *v133 = v195;
            if ( v195 <= v199 )
            {
              v133 = v1760;
              break;
            }
            v133 = v701 + 1;
            v682 = v698;
            ++v701;
            v674 = v673 - 1;
            if ( !v673 )
              goto LABEL_893;
          }
          v195 = *v701;
          v673 = v674;
          if ( *v701 < v1733 )
            goto LABEL_893;
        }
      }
      v674 = v673;
LABEL_893:
      *v1729 = 0;
      *v133 = 0;
      if ( v674 )
      {
        v675 = v1615->hashTable[(-1640531535 * *v1741) >> -v1609];
        if ( v675 > v1706 )
        {
          v676 = v1615->chainTable;
          v677 = 0;
          v678 = 0;
          v679 = v216 + 2;
          v680 = &v143[v1665];
          v681 = &v143[v186 + 8];
          do
          {
            if ( v677 >= v678 )
              v715 = v678;
            else
              v715 = v677;
            v716 = &v1701[v675];
            v717 = v1757;
            v718 = &v716[v715];
            v719 = v1741 + v715;
            if ( v1741 + v212 - v716 < v1757 )
              v717 = v1741 + v212 - &v1701[v675];
            if ( v717 - 7 <= v719 )
            {
              v702 = &v1701[v675 + v715];
              v703 = v1741 + v715;
            }
            else
            {
              v720 = *v719 ^ *v718;
              if ( v720 )
              {
                v721 = __clz(__rbit64(v720)) >> 3;
                goto LABEL_968;
              }
              v724 = v1741;
              v725 = &v1701[v675 + 7];
              v726 = v715 + 1;
              while ( 1 )
              {
                v727 = v724 + v726;
                if ( v724 + v726 + 7 >= v717 - 7 )
                  break;
                v728 = *(v725 + v726);
                v725 += 8;
                ++v724;
                v729 = *(v727 + 7) ^ v728;
                if ( v729 )
                {
                  v18 = matchTable;
                  v721 = v724 + (__clz(__rbit64(v729)) >> 3) - v1741;
                  goto LABEL_968;
                }
              }
              v18 = matchTable;
              v702 = (v725 + v715 + 1);
              v703 = v724 + v715 + 8;
            }
            if ( v703 < v717 - 3 && *v702 == *v703 )
            {
              v703 += 4;
              v702 += 4;
            }
            if ( v703 < v717 - 1 && *v702 == *v703 )
            {
              v703 += 2;
              v702 += 2;
            }
            if ( v703 < v717 && *v702 == *v703 )
              ++v703;
            v721 = v703 - v719;
LABEL_968:
            if ( &v718[v721] == v212 )
            {
              v125 = v1757 - 32;
              v722 = &v719[v721];
              if ( v1759 <= &v719[v721] )
              {
                v713 = v1672;
                v714 = &v719[v721];
              }
              else
              {
                v723 = *v722 ^ *v1672;
                if ( v723 )
                {
                  v711 = __clz(__rbit64(v723)) >> 3;
                  goto LABEL_988;
                }
                if ( ~v677 > ~v678 )
                  v704 = ~v677;
                else
                  v704 = ~v678;
                v705 = 0;
                v706 = v1741 + v721 - v704;
                while ( 1 )
                {
                  v707 = &v706[v705];
                  if ( &v706[v705 + 7] >= v1759 )
                    break;
                  v708 = *(v681 + v705);
                  v705 += 8;
                  v709 = *(v707 + 7) ^ v708;
                  if ( v709 )
                  {
                    if ( ~v677 > ~v678 )
                      v710 = ~v677;
                    else
                      v710 = ~v678;
                    v711 = v1741 + v721 - v710 + (__clz(__rbit64(v709)) >> 3) + v705 - 1 - v722;
                    goto LABEL_988;
                  }
                }
                if ( ~v677 > ~v678 )
                  v712 = ~v677;
                else
                  v712 = ~v678;
                v713 = (v681 + v705);
                v714 = v1741 + v721 - v712 + v705 + 7;
              }
              if ( v714 < v1756 && *v713 == *v714 )
              {
                v714 += 4;
                v713 += 4;
              }
              if ( v714 < v1755 && *v713 == *v714 )
              {
                v714 += 2;
                v713 += 2;
              }
              if ( v714 < v1757 && *v713 == *v714 )
                ++v714;
              v711 = v714 - v722;
LABEL_988:
              seqStore = v1614;
              v721 += v711;
            }
            else
            {
              seqStore = v1614;
              v125 = v1757 - 32;
            }
            v730 = v721 + v715;
            if ( v730 + v675 >= v1601 )
              v716 = &v680[v675];
            if ( v730 > v215 )
            {
              v731 = &v18[v135++];
              if ( v730 > v670 - (v675 + v1665) )
                v670 = v675 + v1665 + v730;
              v731->off = v679 - (v675 + v1665);
              v731->len = v730;
              if ( v730 > 0x1000 )
                break;
              v215 = v730;
              if ( v1741 + v730 == v1757 )
                break;
            }
            if ( v675 <= v1689 )
              break;
            v732 = v716[v730];
            --v674;
            v733 = *(v1741 + v730);
            v734 = v732 >= v733;
            v735 = v732 < v733;
            if ( v734 )
              v678 = v730;
            if ( !v734 )
              v677 = v730;
            if ( !v674 )
              break;
            v675 = v676[2 * (v675 & v1679) + v735];
          }
          while ( v675 > v1706 );
        }
      }
LABEL_1019:
      v134 = v670 - 8;
LABEL_1020:
      ms->nextToUpdate = v134;
LABEL_1021:
      nbMatches = v135;
      _ZSTD_optLdm_processMatchCandidate(&optLdm, v18, &nbMatches, v1741 - v1694, v1757 - v1741);
      v736 = nbMatches;
      if ( !nbMatches )
      {
        v18 = matchTable;
        v124 = v1688;
        v120 = v1741 + 1;
        goto LABEL_2194;
      }
      priceTable->rep[0] = *rep;
      priceTable->rep[1] = rep[1];
      v737 = rep[2];
      priceTable->mlen = 0;
      priceTable->litlen = litlen;
      priceTable->rep[2] = v737;
      priceType = ms->opt.priceType;
      if ( priceType == zop_predef )
      {
        v739 = __clz(litlen + 1);
        v18 = matchTable;
        v740 = ((litlen + 1) << 8 >> (v739 ^ 0x1F)) + ((v739 ^ 0x1F) << 8);
      }
      else
      {
        if ( litlen < 0x40 )
          v741 = ZSTD_LLcode_LL_Code_0[litlen];
        else
          v741 = (__clz(litlen) ^ 0x1F) + 19;
        v742 = v741;
        v18 = matchTable;
        v743 = ms->opt.litLengthFreq[v742] + 1;
        v744 = __clz(v743);
        v740 = ms->opt.litLengthSumBasePrice - (v743 << 8 >> (v744 ^ 0x1F)) + ((LL_bits_1[v742] - (v744 ^ 0x1F)) << 8);
      }
      v745 = (v736 - 1);
      priceTable->price = v740;
      len = v18[v745].len;
      if ( len > v1664 )
      {
        off = v18[v745].off;
        v129 = 0;
        goto LABEL_2129;
      }
      if ( priceType == zop_predef )
      {
        v747 = 256;
      }
      else
      {
        v748 = *ms->opt.litLengthFreq + 1;
        v749 = __clz(v748) ^ 0x1F;
        v747 = ms->opt.litLengthSumBasePrice - (v748 << 8 >> v749) - (v749 << 8);
      }
      v750 = priceTable + 1;
      for ( i = 1; i < v1740; ++i )
      {
        v750->price = 0x40000000;
        ++v750;
      }
      v752 = 0;
      v753 = v747 + v740;
      do
      {
        v754 = &v18[v752];
        v755 = v754->len;
        if ( i <= v755 )
        {
          v756 = v754->off;
          v757 = (i << 8) - 512;
          v758 = __clz(v756 + 1) ^ 0x1F;
          do
          {
            if ( priceType == zop_predef )
            {
              v759 = __clz(i - 2) ^ 0x1F;
              v760 = (v758 << 8) + 4096 + (v757 >> v759) + (v759 << 8);
            }
            else
            {
              v761 = i - 3;
              v762 = ms->opt.offCodeFreq[v758] + 1;
              v763 = __clz(v762);
              v764 = v762 << 8;
              v765 = v763 ^ 0x1F;
              v766 = v764 >> (v763 ^ 0x1F);
              if ( (i - 3) < 0x80 )
                v767 = ZSTD_MLcode_ML_Code_0[v761];
              else
                v767 = (__clz(v761) ^ 0x1F) + 36;
              v768 = 4 * v767;
              v769 = *(ML_bits_1 + v768);
              v770 = (((v758 & 0x3F) << 8) | 0x33) + ms->opt.offCodeSumBasePrice - v766;
              v771 = *(ms->opt.matchLengthFreq + v768) + 1;
              LODWORD(v768) = __clz(v771) ^ 0x1F;
              v760 = v770 + ms->opt.matchLengthSumBasePrice - (v771 << 8 >> v768) + ((v769 - v765 - v768) << 8);
            }
            v772 = &priceTable[i];
            v772->mlen = i;
            v772->litlen = litlen;
            LODWORD(i) = i + 1;
            v757 += 256;
            v772->price = v753 + v760;
            v772->off = v756;
          }
          while ( i <= v755 );
        }
        ++v752;
      }
      while ( v752 != v736 );
      v773 = i - 1;
      if ( i == 1 )
        goto LABEL_2125;
      v774 = 1;
      v1705 = 0;
      v1613 = v1741 + 12;
      while ( 2 )
      {
        v788 = v774 - 1;
        v789 = v774;
        v790 = v1741 + v774;
        if ( priceTable[v788].mlen )
          v791 = 1;
        else
          v791 = priceTable[v788].litlen + 1;
        price = priceTable[v788].price;
        v793 = ms->opt.priceType;
        if ( ms->opt.literalCompressionMode == ZSTD_lcm_uncompressed )
        {
          v794 = price + 2048;
          if ( v793 != zop_predef )
          {
            if ( v791 >= 0x40 )
              goto LABEL_1067;
LABEL_1072:
            v795 = ZSTD_LLcode_LL_Code_0[v791];
            goto LABEL_1073;
          }
LABEL_1070:
          v796 = __clz(v791 + 1) ^ 0x1F;
          v797 = __clz(v791) ^ 0x1F;
          v798 = ((v791 + 1) << 8 >> v796) + (v796 << 8) + v794;
          v799 = (v791 << 8 >> v797) + (v797 << 8);
        }
        else
        {
          if ( v793 == zop_predef )
          {
            v794 = price + 1536;
            goto LABEL_1070;
          }
          v800 = ms->opt.litFreq[*(v790 - 1)] + 1;
          v801 = __clz(v800);
          v794 = ms->opt.litSumBasePrice + price - (v800 << 8 >> (v801 ^ 0x1F)) - ((v801 ^ 0x1F) << 8);
          if ( v791 < 0x40 )
            goto LABEL_1072;
LABEL_1067:
          v795 = (__clz(v791) ^ 0x1F) + 19;
LABEL_1073:
          v802 = ms->opt.litLengthFreq;
          v803 = v795;
          litLengthSumBasePrice = ms->opt.litLengthSumBasePrice;
          v805 = v802[v803] + 1;
          v806 = __clz(v805) ^ 0x1F;
          v807 = v805 << 8 >> v806;
          v808 = LL_bits_1[v803] - v806;
          v809 = v791 - 1;
          v798 = litLengthSumBasePrice + v794 - v807 + (v808 << 8);
          if ( v791 - 1 < 0x40 )
            v810 = ZSTD_LLcode_LL_Code_0[v809];
          else
            v810 = (__clz(v809) ^ 0x1F) + 19;
          v811 = v810;
          v812 = v802[v811] + 1;
          v813 = __clz(v812) ^ 0x1F;
          v799 = litLengthSumBasePrice - (v812 << 8 >> v813) + ((LL_bits_1[v811] - v813) << 8);
        }
        v814 = &priceTable[v774];
        v816 = v814->price;
        p_mlen = &v814->mlen;
        v817 = v798 - v799;
        v1700 = v816;
        if ( v817 <= v816 )
        {
          v825 = &priceTable[v774];
          v825->off = 0;
          v825->mlen = 0;
          v825->litlen = v791;
          v825->price = v817;
          v1700 = v817;
LABEL_1082:
          v826 = &priceTable[v788];
          v827 = v826->rep[2];
          v828 = *v826->rep;
          v829 = &priceTable[v774];
          v818 = 0;
          v829->rep[2] = v827;
          *v829->rep = v828;
          v830 = 1;
          goto LABEL_1095;
        }
        v818 = *p_mlen;
        if ( !*p_mlen )
          goto LABEL_1082;
        v819 = priceTable[v774].off;
        v820 = v774 - v818;
        v821 = priceTable[v820].rep;
        if ( v819 < 3 )
        {
          if ( priceTable[v774].litlen )
            v831 = priceTable[v774].off;
          else
            v831 = v819 + 1;
          if ( v831 )
          {
            if ( v831 == 3 )
            {
              v822 = *v821;
              v824 = v822 - 1;
            }
            else
            {
              v824 = priceTable[v820].rep[v831];
              v822 = *v821;
            }
            v207 = v831 > 1;
            v832 = 2;
            if ( v207 )
              v832 = 1;
            v823 = &priceTable[v820].rep[v832];
          }
          else
          {
            v824 = *v821;
            v822 = priceTable[v820].rep[1];
            v823 = &priceTable[v820].rep[2];
          }
        }
        else
        {
          v822 = *v821;
          v823 = &priceTable[v820].rep[1];
          v824 = v819 - 2;
        }
        v833 = *v823;
        v830 = 0;
        v834 = v824 | (v822 << 32);
        v835 = &priceTable[v774];
        *v835->rep = v834;
        v835->rep[2] = v833;
LABEL_1095:
        if ( v790 > v1695 )
          goto LABEL_2122;
        if ( v774 == v773 )
        {
          v773 = v774;
LABEL_2125:
          v1453 = &priceTable[v773];
          len = v1453->mlen;
          v1454 = *v1453->rep;
          litlen = v1453->litlen;
          v1600 = v1453->price;
          off = v1453->off;
          v1764 = v1453->rep[2];
          if ( v773 <= litlen + len )
            v1455 = litlen + len;
          else
            v1455 = v773;
          v125 = v1757 - 32;
          *maxSymbolValuePtr = v1454;
          v129 = v1455 - (litlen + len);
          seqStore = v1614;
          if ( !len )
            goto LABEL_49;
          goto LABEL_2129;
        }
        v1710 = v818 != 0;
        if ( v830 )
          litlen = priceTable[v774].litlen;
        else
          litlen = 0;
        if ( ms->opt.priceType == zop_predef )
        {
          v836 = 256;
        }
        else
        {
          v837 = *ms->opt.litLengthFreq + 1;
          v838 = __clz(v837) ^ 0x1F;
          v836 = ms->opt.litLengthSumBasePrice - (v837 << 8 >> v838) - (v838 << 8);
        }
        v839 = ms->window.base;
        v840 = ms->nextToUpdate;
        v1693 = v836;
        v1663 = p_mlen;
        if ( &v839[v840] > v790 )
        {
          v780 = 0;
          goto LABEL_2093;
        }
        v841 = ms->cParams.minMatch;
        v842 = v790 - v839;
        v1655 = v818;
        v1683 = &priceTable[v774];
        v1744 = v1741 + v774;
        v1746 = ms->window.base;
        v1737 = v790 - v839;
        if ( v840 >= v790 - v839 )
          goto LABEL_1165;
        v1724 = ms->cParams.minMatch;
        v1716 = ms->hashTable;
        while ( 2 )
        {
          v843 = ms->cParams.hashLog;
          v844 = &v839[v840];
          switch ( v841 )
          {
            case 5u:
              v845 = *v844;
              v846 = -1157627904;
              goto LABEL_1112;
            case 6u:
              v845 = *v844;
              v846 = -1080360960;
              goto LABEL_1112;
            case 7u:
              v845 = *v844;
              v846 = -1079680256;
              goto LABEL_1112;
            case 8u:
              v845 = *v844;
              v846 = -1213897629;
LABEL_1112:
              v847 = (v845 * (v846 | 0xCF1BBCDC00000000LL)) >> -v843;
              break;
            default:
              v847 = (-1640531535 * *v844) >> -v843;
              break;
          }
          v848 = v847;
          v849 = ms->chainTable;
          v850 = ms->window.lowLimit;
          v851 = v1716[v847];
          v852 = ms->cParams.searchLog;
          v853 = -1 << (ms->cParams.chainLog - 1);
          v854 = ~v853;
          v855 = v840 + 9;
          if ( v840 <= ~v853 )
            v856 = ~v853;
          else
            v856 = v840;
          v857 = &v849[2 * (v840 & ~v853)];
          v1716[v848] = v840;
          if ( v851 < v850 )
          {
            v858 = 0;
            *v857 = 0;
            goto LABEL_1162;
          }
          v859 = 0;
          v860 = 0;
          v861 = v856 - v854;
          v862 = v857 + 1;
          v863 = ~(-1 << v852);
          v864 = 8;
          while ( 2 )
          {
            if ( v859 >= v860 )
              v872 = v860;
            else
              v872 = v859;
            v873 = &v839[v851];
            v874 = &v844[v872];
            v871 = &v873[v872];
            if ( v1759 <= &v844[v872] )
            {
              v867 = &v844[v872];
              goto LABEL_1131;
            }
            v875 = *v874 ^ *v871;
            if ( v875 )
            {
              v870 = __clz(__rbit64(v875)) >> 3;
            }
            else
            {
              v865 = &v839[v872 + 1];
              while ( 1 )
              {
                v866 = v865 + v840;
                v867 = (v866 + 7);
                if ( v866 + 7 >= v1759 )
                  break;
                v868 = *(v865 + v851 + 7);
                v865 += 8;
                v869 = *(v866 + 7) ^ v868;
                if ( v869 )
                {
                  v870 = v865 + v840 + (__clz(__rbit64(v869)) >> 3) - 1 - v874;
                  goto LABEL_1141;
                }
              }
              v871 = (v865 + v851 + 7);
LABEL_1131:
              if ( v867 < v1756 && *v871 == *v867 )
              {
                v867 += 4;
                v871 += 4;
              }
              if ( v867 < v1755 && *v871 == *v867 )
              {
                v867 += 2;
                v871 += 2;
              }
              if ( v867 < v1757 && *v871 == *v867 )
                ++v867;
              v870 = v867 - v874;
LABEL_1141:
              v839 = v1746;
            }
            v876 = v870 + v872;
            if ( v876 > v864 )
            {
              v864 = v876;
              if ( v876 > v855 - v851 )
              {
                v855 = v851 + v876;
                v864 = v876;
              }
            }
            if ( &v844[v876] == v1757 )
              goto LABEL_1157;
            v877 = &v849[2 * (v851 & v854)];
            if ( v873[v876] >= v844[v876] )
            {
              *v862 = v851;
              if ( v851 <= v861 )
              {
                v862 = v1760;
                goto LABEL_1157;
              }
              v860 = v876;
              v862 = &v849[2 * (v851 & v854)];
              if ( !v863 )
                goto LABEL_1157;
              goto LABEL_1152;
            }
            *v857 = v851;
            if ( v851 > v861 )
            {
              v857 = v877 + 1;
              v859 = v876;
              ++v877;
              if ( !v863 )
                goto LABEL_1157;
LABEL_1152:
              v851 = *v877;
              --v863;
              if ( *v877 < v850 )
                goto LABEL_1157;
              continue;
            }
            break;
          }
          v857 = v1760;
LABEL_1157:
          v18 = matchTable;
          v790 = v1741 + v774;
          *v862 = 0;
          *v857 = 0;
          if ( v864 < 0x181 )
          {
            v858 = 0;
          }
          else
          {
            v858 = v864 - 384;
            if ( (v864 - 384) >= 0xC0 )
              v858 = 192;
          }
          v789 = v774;
          v842 = v1737;
LABEL_1162:
          if ( v858 <= v855 + -8 - v840 )
            v858 = v855 + -8 - v840;
          v841 = v1724;
          LODWORD(v840) = v858 + v840;
          if ( v840 < v842 )
            continue;
          break;
        }
LABEL_1165:
        ms->nextToUpdate = v842;
        v1651 = &v1613[v789];
        if ( v841 - 6 < 2 )
        {
          v912 = ms->cParams.targetLength;
          v1585 = ms->hashTable;
          v1573 = v842 + 9;
          v914 = v790 + 4;
          v913 = *v790;
          v915 = ms->dictMatchState;
          if ( v912 >= 0xFFF )
            v912 = 4095;
          v916 = ms->window.dictLimit;
          v1569 = ms->cParams.searchLog;
          v1581 = v912;
          v1639 = v1683->rep;
          v917 = v915->window.base;
          v1554 = ms->dictMatchState;
          v918 = v915->window.lowLimit;
          v919 = v915->cParams.chainLog;
          v1548 = v915->cParams.hashLog;
          v920 = -1 << (ms->cParams.chainLog - 1);
          v921 = 1 << ms->cParams.windowLog;
          v1551 = 0xCF1BBCDCBF9B0000LL * v913;
          v922 = ~v920;
          v1606 = &v839[v916];
          v1646 = &v839[v916 + 8];
          v923 = v842 & ~v920;
          if ( v842 <= ~v920 )
            v924 = ~v920;
          else
            v924 = v842;
          v925 = 2 * v923;
          v926 = (v915->window.nextSrc - v917);
          v928 = v924 - v922;
          v929 = v842 - ms->window.lowLimit > v921 && ms->loadedDictEnd == 0;
          v1726 = v915->window.nextSrc;
          v1591 = ms->chainTable;
          v930 = &v1591[v925];
          v931 = (v915->window.nextSrc - v917);
          v1670 = v928;
          if ( v929 )
            v932 = v842 - v921;
          else
            v932 = ms->window.lowLimit;
          v927 = v919 - 1;
          if ( v932 )
            v933 = v932;
          else
            v933 = 1;
          v1618 = ~(-1 << v927);
          v934 = v926 + (-1 << v927) + 1;
          if ( v926 - v918 <= ~(-1 << (v919 - 1)) )
            v934 = v915->window.lowLimit;
          v1625 = v934;
          v1676 = v922;
          v935 = v1655 == 0;
          v936 = v932 - v926;
          v1685 = v933;
          v937 = v842 - v918 - v936;
          v1597 = v936;
          v938 = &v917[-v936];
          v1561 = v930 + 1;
          v1577 = v938 + 12;
          if ( v1655 )
            v939 = 4;
          else
            v939 = 3;
          v1565 = (0xCF1BBCDCBF9B0000LL * v913) >> -ms->cParams.hashLog;
          v940 = v1585[v1565];
          v941 = v842 - v916;
          v1718 = v930;
          v942 = v1581;
          v1657 = v917;
          v943 = v1740 - 1;
          v780 = 0;
          v944 = !v935;
          v1633 = v918;
          v1557 = v1741 + v774;
          while ( 1 )
          {
            if ( v944 == 3 )
              v1024 = *v1639 - 1;
            else
              v1024 = priceTable[v774].rep[v944];
            v1025 = v1737 - v1024;
            if ( v1024 - 1 < v941 )
            {
              v1026 = 0;
              if ( v1025 < v932 )
                goto LABEL_1336;
              v1027 = v1024;
              if ( *&v1744[-v1024] != v913 )
                goto LABEL_1336;
              v1028 = -v1024;
              v1029 = &v914[-v1027];
              if ( v1759 <= v914 )
              {
                v1031 = v914;
              }
              else
              {
                v1030 = *v914 ^ *v1029;
                if ( v1030 )
                {
                  v1031 = (__clz(__rbit64(v1030)) >> 3);
                  goto LABEL_1335;
                }
                v1031 = v1651;
                while ( v1031 < v1759 )
                {
                  v1039 = *(v1031 + v1028);
                  v1040 = *v1031;
                  v1031 += 4;
                  v1041 = v1040 ^ v1039;
                  if ( v1041 )
                  {
                    v1031 = (v1031 + (__clz(__rbit64(v1041)) >> 3) - 8 - v914);
                    goto LABEL_1335;
                  }
                }
                v1029 = v1031 + v1028;
              }
              if ( v1031 < v1756 && *v1029 == *v1031 )
              {
                v1031 += 2;
                v1029 += 4;
              }
              if ( v1031 < v1755 && *v1029 == *v1031 )
              {
                ++v1031;
                v1029 += 2;
              }
              if ( v1031 < v1757 && *v1029 == *v1031 )
                LODWORD(v1031) = v1031 + 1;
              LODWORD(v1031) = v1031 - v914;
              goto LABEL_1335;
            }
            v1026 = 0;
            if ( v1024 - 1 >= v937 || v916 + ~v1025 < 3 )
              goto LABEL_1336;
            v1032 = &v938[v1025];
            if ( *v1032 != v913 )
            {
              v1026 = 0;
              goto LABEL_1336;
            }
            v1033 = v1032 + 4;
            v1034 = v942;
            v1035 = &v914[v1726 - (v1032 + 4)];
            if ( v1035 >= v1757 )
              v1035 = v1757;
            if ( v1035 - 7 <= v914 )
            {
              v1016 = v1033;
              v1037 = v914;
            }
            else
            {
              v1036 = *v914 ^ *v1033;
              if ( v1036 )
              {
                v839 = v1746;
                v1031 = (__clz(__rbit64(v1036)) >> 3);
                goto LABEL_1308;
              }
              v1042 = 0;
              while ( 1 )
              {
                v1043 = &v1744[v1042];
                v1037 = &v1744[v1042 + 12];
                if ( v1037 >= v1035 - 7 )
                  break;
                v1044 = *&v1577[v1025 + v1042];
                v1042 += 8;
                v1045 = *(v1043 + 12) ^ v1044;
                if ( v1045 )
                {
                  v839 = v1746;
                  v18 = matchTable;
                  v1031 = (&v1744[(__clz(__rbit64(v1045)) >> 3) + 4 + v1042] - v914);
                  goto LABEL_1308;
                }
              }
              v18 = matchTable;
              v1016 = &v1577[v1025 + v1042];
            }
            if ( v1037 < v1035 - 3 && *v1016 == *v1037 )
            {
              v1037 += 4;
              v1016 += 4;
            }
            v839 = v1746;
            if ( v1037 < v1035 - 1 )
            {
              if ( *v1016 == *v1037 )
              {
                v1037 += 2;
                v1016 += 2;
              }
              v839 = v1746;
            }
            if ( v1037 < v1035 && *v1016 == *v1037 )
              ++v1037;
            v1031 = (v1037 - v914);
LABEL_1308:
            v942 = v1034;
            if ( (v1031 + v1033) != v1726 )
              goto LABEL_1335;
            v1038 = (v1031 + v914);
            if ( v1759 <= (v1031 + v914) )
              break;
            v1020 = *v1038 ^ *v1606;
            if ( !v1020 )
            {
              v1017 = v1031 + v1557;
              while ( 1 )
              {
                v1018 = &v1017[v1020];
                if ( &v1017[v1020 + 12] >= v1759 )
                  break;
                v1019 = *(v1646 + v1020);
                v1020 += 8LL;
                v1021 = *(v1018 + 12) ^ v1019;
                if ( v1021 )
                {
                  v839 = v1746;
                  v1022 = (&v1557[(__clz(__rbit64(v1021)) >> 3) + 4 + v1020] - v914);
                  v942 = v1034;
                  goto LABEL_1334;
                }
              }
              v839 = v1746;
              v1023 = (v1646 + v1020);
              v1022 = (v1031 + v1557 + v1020 + 12);
              goto LABEL_1322;
            }
            v1022 = (__clz(__rbit64(v1020)) >> 3);
LABEL_1334:
            LODWORD(v1031) = v1022 + v1031;
LABEL_1335:
            v1026 = v1031 + 4;
LABEL_1336:
            if ( v943 < v1026 )
            {
              v1046 = &v18[v780++];
              v1046->off = v944 - v1710;
              v1046->len = v1026;
              if ( v1026 > v942 )
                goto LABEL_2092;
              v943 = v1026;
              if ( &v1744[v1026] == v1757 )
                goto LABEL_2092;
            }
            if ( ++v944 >= v939 )
            {
              v1047 = v1737;
              v1048 = v1561;
              v1747 = v931;
              v1585[v1565] = v1737;
              v1049 = ~(-1 << v1569);
              if ( v940 < v1685 )
              {
                v1050 = v774;
                v1051 = v1573;
LABEL_1342:
                v1052 = v1049;
LABEL_1343:
                *v1048 = 0;
                *v1718 = 0;
                if ( !v1052 )
                  goto LABEL_2091;
                v1053 = v1554->hashTable[v1551 >> -v1548];
                if ( v1053 <= v1633 )
                  goto LABEL_2091;
                v1054 = v1047 + 2;
                v1055 = v1554->chainTable;
                v1056 = 0;
                v1057 = 0;
                v1058 = &v839[v1597];
                v1059 = &v839[v916 + 8];
                v1060 = v1741 + v774;
                v1738 = v1741 + v1050;
                while ( 1 )
                {
                  if ( v1056 >= v1057 )
                    v1093 = v1057;
                  else
                    v1093 = v1056;
                  v1094 = &v1657[v1053];
                  v1095 = &v1094[v1093];
                  v1096 = &v1060[v1093];
                  if ( &v1060[v1726 - v1094] >= v1757 )
                    v1097 = v1757;
                  else
                    v1097 = &v1060[v1726 - &v1657[v1053]];
                  if ( v1097 - 7 <= v1096 )
                  {
                    v1080 = &v1657[v1053 + v1093];
                    v1081 = v1096;
                  }
                  else
                  {
                    v1098 = *v1096 ^ *v1095;
                    if ( v1098 )
                    {
                      v1099 = __clz(__rbit64(v1098)) >> 3;
                      goto LABEL_1421;
                    }
                    v1102 = v1741 + v774;
                    v1103 = v1093 + 1;
                    v1104 = &v1657[v1053 + 7];
                    while ( 1 )
                    {
                      v1105 = &v1102[v1103];
                      if ( &v1102[v1103 + 7] >= v1097 - 7 )
                        break;
                      v1106 = *(v1104 + v1103);
                      v1104 += 8;
                      v1102 += 8;
                      v1107 = *(v1105 + 7) ^ v1106;
                      if ( v1107 )
                      {
                        v1099 = &v1102[v1093 + (__clz(__rbit64(v1107)) >> 3)] - v1096;
                        goto LABEL_1421;
                      }
                    }
                    v1080 = (v1104 + v1093 + 1);
                    v1081 = &v1102[v1093 + 8];
                  }
                  if ( v1081 < v1097 - 3 && *v1080 == *v1081 )
                  {
                    v1081 += 4;
                    v1080 += 4;
                  }
                  if ( v1081 < v1097 - 1 && *v1080 == *v1081 )
                  {
                    v1081 += 2;
                    v1080 += 2;
                  }
                  if ( v1081 < v1097 && *v1080 == *v1081 )
                    ++v1081;
                  v1099 = v1081 - v1096;
LABEL_1421:
                  if ( &v1095[v1099] == v1726 )
                  {
                    v1100 = &v1096[v1099];
                    if ( v1759 <= &v1096[v1099] )
                    {
                      v1091 = v1606;
                      v18 = matchTable;
                      v1092 = v1100;
                    }
                    else
                    {
                      v1101 = *v1100 ^ *v1606;
                      if ( v1101 )
                      {
                        v18 = matchTable;
                        v1089 = __clz(__rbit64(v1101)) >> 3;
                        goto LABEL_1441;
                      }
                      if ( ~v1056 > ~v1057 )
                        v1082 = ~v1056;
                      else
                        v1082 = ~v1057;
                      v18 = matchTable;
                      v1083 = 0;
                      v1084 = &v1738[v1099 - v1082];
                      while ( 1 )
                      {
                        v1085 = &v1084[v1083];
                        if ( &v1084[v1083 + 7] >= v1759 )
                          break;
                        v1086 = *(v1059 + v1083);
                        v1083 += 8;
                        v1087 = *(v1085 + 7) ^ v1086;
                        if ( v1087 )
                        {
                          if ( ~v1056 > ~v1057 )
                            v1088 = ~v1056;
                          else
                            v1088 = ~v1057;
                          v1089 = &v1738[v1099 - v1088 - 1 + (__clz(__rbit64(v1087)) >> 3) + v1083] - v1100;
                          goto LABEL_1441;
                        }
                      }
                      if ( ~v1056 > ~v1057 )
                        v1090 = ~v1056;
                      else
                        v1090 = ~v1057;
                      v1091 = (v1059 + v1083);
                      v1092 = &v1738[v1099 - v1090 + 7 + v1083];
                    }
                    if ( v1092 < v1756 && *v1091 == *v1092 )
                    {
                      v1092 += 4;
                      v1091 += 4;
                    }
                    if ( v1092 < v1755 && *v1091 == *v1092 )
                    {
                      v1092 += 2;
                      v1091 += 2;
                    }
                    if ( v1092 < v1757 && *v1091 == *v1092 )
                      ++v1092;
                    v1089 = v1092 - v1100;
LABEL_1441:
                    v1099 += v1089;
                  }
                  else
                  {
                    v18 = matchTable;
                  }
                  v1108 = v1099 + v1093;
                  if ( v1099 + v1093 + v1053 >= v1747 )
                    v1094 = &v1058[v1053];
                  if ( v1108 <= v943 )
                  {
                    v1060 = v1741 + v774;
                  }
                  else
                  {
                    v1109 = &v18[v780++];
                    v1109->off = v1054 - (v1053 + v1597);
                    v1109->len = v1108;
                    v1060 = v1741 + v774;
                    if ( v1108 > v1051 - (v1053 + v1597) )
                      v1051 = v1053 + v1597 + v1108;
                    if ( v1108 > 0x1000 )
                      goto LABEL_2091;
                    v943 = v1108;
                    if ( &v1744[v1108] == v1757 )
                      goto LABEL_2091;
                  }
                  if ( v1053 > v1625 )
                  {
                    v1110 = v1094[v1108];
                    v1111 = v1060[v1108];
                    --v1052;
                    v1112 = v1110 >= v1111;
                    v1113 = v1110 < v1111;
                    if ( v1112 )
                      v1057 = v1108;
                    if ( !v1112 )
                      v1056 = v1108;
                    if ( v1052 )
                    {
                      v1053 = v1055[2 * (v1053 & v1618) + v1113];
                      if ( v1053 > v1633 )
                        continue;
                    }
                  }
                  goto LABEL_2091;
                }
              }
              v1050 = v774;
              v1051 = v1573;
              v1061 = v1591;
              v1062 = 0;
              v1063 = 0;
              while ( 2 )
              {
                if ( v1062 >= v1063 )
                  v1066 = v1063;
                else
                  v1066 = v1062;
                v1067 = &v1744[v1066];
                v1064 = &v839[v940 + v1066];
                if ( v1759 <= &v1744[v1066] )
                {
                  v1065 = &v1744[v1066];
                  goto LABEL_1355;
                }
                v1068 = *v1067 ^ *v1064;
                if ( v1068 )
                {
                  v1069 = __clz(__rbit64(v1068)) >> 3;
                }
                else
                {
                  v1070 = &v839[v940 + 7];
                  v1071 = v1741 + v774;
                  v1072 = v1066 + 1;
                  while ( 1 )
                  {
                    v1073 = &v1071[v1072];
                    if ( &v1071[v1072 + 7] >= v1759 )
                      break;
                    v1074 = *(v1070 + v1072);
                    v1070 += 8;
                    v1071 += 8;
                    v1075 = *(v1073 + 7) ^ v1074;
                    if ( v1075 )
                    {
                      v1050 = v774;
                      v1061 = v1591;
                      v1065 = &v1071[v1066 + (__clz(__rbit64(v1075)) >> 3)];
                      goto LABEL_1369;
                    }
                  }
                  v1050 = v774;
                  v1061 = v1591;
                  v1064 = (v1070 + v1066 + 1);
                  v1065 = &v1071[v1066 + 8];
LABEL_1355:
                  if ( v1065 < v1756 && *v1064 == *v1065 )
                  {
                    v1065 += 4;
                    v1064 += 4;
                  }
                  if ( v1065 < v1755 && *v1064 == *v1065 )
                  {
                    v1065 += 2;
                    v1064 += 2;
                  }
                  if ( v1065 < v1757 && *v1064 == *v1065 )
                    ++v1065;
LABEL_1369:
                  v1069 = v1065 - v1067;
                }
                v1076 = v1069 + v1066;
                if ( v1076 <= v943 )
                {
                  v1078 = &v1744[v1076];
                }
                else
                {
                  v1077 = &v18[v780];
                  if ( v1076 > v1051 - v940 )
                    v1051 = v940 + v1076;
                  ++v780;
                  v1077->off = v1737 + 2 - v940;
                  v1077->len = v1076;
                  if ( v1076 > 0x1000 || (v1078 = &v1744[v1076], &v1744[v1076] == v1757) )
                  {
                    *v1048 = 0;
LABEL_2089:
                    *v1718 = 0;
                    goto LABEL_2091;
                  }
                  v943 = v1076;
                }
                v1047 = v1737;
                v403 = v839[v940 + v1076] >= *v1078;
                v1079 = &v1061[2 * (v940 & v1676)];
                if ( v403 )
                {
                  *v1048 = v940;
                  if ( v940 <= v1670 )
                  {
                    v1048 = v1760;
                    goto LABEL_1342;
                  }
                  v1048 = &v1061[2 * (v940 & v1676)];
                  v1063 = v1076;
                  v1052 = v1049 - 1;
                  if ( !v1049 )
                    goto LABEL_1343;
                }
                else
                {
                  *v1718 = v940;
                  if ( v940 <= v1670 )
                  {
                    v1718 = v1760;
                    goto LABEL_1342;
                  }
                  ++v1079;
                  v1062 = v1076;
                  v1718 = v1079;
                  v1052 = v1049 - 1;
                  if ( !v1049 )
                    goto LABEL_1343;
                }
                v940 = *v1079;
                v1049 = v1052;
                if ( *v1079 < v1685 )
                  goto LABEL_1343;
                continue;
              }
            }
          }
          v1023 = v1606;
          v1022 = (v1031 + v914);
LABEL_1322:
          if ( v1022 < v1756 )
          {
            if ( *v1023 == *v1022 )
            {
              ++v1022;
              v1023 += 4;
            }
            v839 = v1746;
          }
          if ( v1022 < v1755 )
          {
            if ( *v1023 == *v1022 )
            {
              v1022 = (v1022 + 2);
              v1023 += 2;
            }
            v839 = v1746;
          }
          if ( v1022 < v1757 )
          {
            v839 = v1746;
            if ( *v1023 == *v1022 )
              LODWORD(v1022) = v1022 + 1;
          }
          v942 = v1034;
          LODWORD(v1022) = v1022 - v1038;
          goto LABEL_1334;
        }
        if ( v841 == 5 )
        {
          v945 = ms->cParams.targetLength;
          v946 = ms->cParams.hashLog;
          v1586 = ms->hashTable;
          v1574 = v842 + 9;
          v947 = *v790;
          v1640 = v1683->rep;
          v948 = ms->dictMatchState;
          v1578 = v790 + 4;
          if ( v945 >= 0xFFF )
            v945 = 4095;
          v949 = ms->window.dictLimit;
          v1570 = ms->cParams.searchLog;
          v1582 = v945;
          v950 = v948->window.base;
          v1552 = ms->dictMatchState;
          v951 = v948->window.lowLimit;
          v952 = v948->cParams.chainLog;
          v1545 = v948->cParams.hashLog;
          v953 = 1 << ms->cParams.windowLog;
          v1549 = 0xCF1BBCDCBB000000LL * v947;
          v954 = -1 << (ms->cParams.chainLog - 1);
          v1634 = &v839[v949 + 8];
          v955 = ~v954;
          v1598 = &v839[v949];
          v956 = v842 & ~v954;
          if ( v842 <= ~v954 )
            v957 = ~v954;
          else
            v957 = v842;
          v958 = 2 * v956;
          v960 = v842 - ms->window.lowLimit > v953 && ms->loadedDictEnd == 0;
          v1727 = v948->window.nextSrc;
          v961 = (v948->window.nextSrc - v950);
          v1677 = ms->chainTable;
          v962 = &v1677[v958];
          if ( v960 )
            v963 = v842 - v953;
          else
            v963 = ms->window.lowLimit;
          v959 = v952 - 1;
          v1647 = v957 - v955;
          if ( v963 )
            v964 = v963;
          else
            v964 = 1;
          v1607 = ~(-1 << v959);
          v965 = v961 + (-1 << v959) + 1;
          if ( v961 - v951 <= ~(-1 << (v952 - 1)) )
            v965 = v948->window.lowLimit;
          v1619 = v965;
          v1686 = v964;
          v966 = v1655 == 0;
          v967 = v963 - v961;
          v968 = v842 - v951 - v967;
          v1592 = v967;
          v969 = &v950[-v967];
          v1562 = (v948->window.nextSrc - v950);
          v1566 = (0xCF1BBCDCBB000000LL * v947) >> -v946;
          v1558 = v962 + 1;
          if ( v1655 )
            v970 = 4;
          else
            v970 = 3;
          v1626 = v948->window.lowLimit;
          v971 = ms->window.dictLimit;
          v972 = v1586[(0xCF1BBCDCBB000000LL * v947) >> -v946];
          v973 = v842 - v949;
          v974 = v1740 - 1;
          v780 = 0;
          v1658 = v950;
          v975 = v947;
          v976 = v969 + 12;
          v977 = !v966;
          v1718 = v962;
          v1555 = v1741 + v774;
          while ( 1 )
          {
            if ( v977 == 3 )
              v1122 = *v1640 - 1;
            else
              v1122 = priceTable[v774].rep[v977];
            v1123 = v1737 - v1122;
            if ( v1122 - 1 < v973 )
            {
              v1124 = 0;
              if ( v1123 < v963 )
                goto LABEL_1535;
              v1125 = v1122;
              if ( *&v1744[-v1122] != v975 )
                goto LABEL_1535;
              v1126 = -v1122;
              v1127 = &v1578[-v1125];
              if ( v1759 <= v1578 )
              {
                v1129 = v1578;
              }
              else
              {
                v1128 = *v1578 ^ *v1127;
                if ( v1128 )
                {
                  v1129 = (__clz(__rbit64(v1128)) >> 3);
                  goto LABEL_1534;
                }
                v1129 = &v1613[v789];
                while ( v1129 < v1759 )
                {
                  v1137 = *(v1129 + v1126);
                  v1138 = *v1129;
                  v1129 += 4;
                  v1139 = v1138 ^ v1137;
                  if ( v1139 )
                  {
                    v1129 = (v1129 + (__clz(__rbit64(v1139)) >> 3) - 8 - v1578);
                    goto LABEL_1534;
                  }
                }
                v1127 = v1129 + v1126;
              }
              if ( v1129 < v1756 && *v1127 == *v1129 )
              {
                v1129 += 2;
                v1127 += 4;
              }
              if ( v1129 < v1755 && *v1127 == *v1129 )
              {
                ++v1129;
                v1127 += 2;
              }
              if ( v1129 < v1757 && *v1127 == *v1129 )
                LODWORD(v1129) = v1129 + 1;
              LODWORD(v1129) = v1129 - v1578;
              goto LABEL_1534;
            }
            v1124 = 0;
            if ( v1122 - 1 >= v968 || v949 + ~v1123 < 3 )
              goto LABEL_1535;
            v1130 = &v969[v1123];
            if ( *v1130 != v975 )
            {
              v1124 = 0;
              goto LABEL_1535;
            }
            v1131 = v1130 + 4;
            v1132 = v975;
            v1133 = &v1578[v1727 - (v1130 + 4)];
            if ( v1133 >= v1757 )
              v1133 = v1757;
            if ( v1133 - 7 <= v1578 )
            {
              v1114 = v1131;
              v1135 = v1578;
            }
            else
            {
              v1134 = *v1578 ^ *v1131;
              if ( v1134 )
              {
                v839 = v1746;
                v1129 = (__clz(__rbit64(v1134)) >> 3);
                goto LABEL_1507;
              }
              v1140 = 0;
              while ( 1 )
              {
                v1141 = &v1744[v1140];
                v1135 = &v1744[v1140 + 12];
                if ( v1135 >= v1133 - 7 )
                  break;
                v1142 = *&v976[v1123 + v1140];
                v1140 += 8;
                v1143 = *(v1141 + 12) ^ v1142;
                if ( v1143 )
                {
                  v839 = v1746;
                  v18 = matchTable;
                  v1129 = (&v1744[(__clz(__rbit64(v1143)) >> 3) + 4 + v1140] - v1578);
                  goto LABEL_1507;
                }
              }
              v18 = matchTable;
              v1114 = &v976[v1123 + v1140];
            }
            if ( v1135 < v1133 - 3 && *v1114 == *v1135 )
            {
              v1135 += 4;
              v1114 += 4;
            }
            v839 = v1746;
            if ( v1135 < v1133 - 1 )
            {
              if ( *v1114 == *v1135 )
              {
                v1135 += 2;
                v1114 += 2;
              }
              v839 = v1746;
            }
            if ( v1135 < v1133 && *v1114 == *v1135 )
              ++v1135;
            v1129 = (v1135 - v1578);
LABEL_1507:
            v975 = v1132;
            if ( (v1129 + v1131) != v1727 )
              goto LABEL_1534;
            v1136 = (v1129 + v1578);
            if ( v1759 <= (v1129 + v1578) )
              break;
            v1118 = *v1136 ^ *v1598;
            if ( !v1118 )
            {
              v1115 = v1129 + v1555;
              while ( 1 )
              {
                v1116 = &v1115[v1118];
                if ( &v1115[v1118 + 12] >= v1759 )
                  break;
                v1117 = *(v1634 + v1118);
                v1118 += 8LL;
                v1119 = *(v1116 + 12) ^ v1117;
                if ( v1119 )
                {
                  v839 = v1746;
                  v1120 = (&v1555[(__clz(__rbit64(v1119)) >> 3) + 4 + v1118] - v1578);
                  v975 = v1132;
                  goto LABEL_1533;
                }
              }
              v839 = v1746;
              v1121 = (v1634 + v1118);
              v1120 = (v1129 + v1555 + v1118 + 12);
              goto LABEL_1521;
            }
            v1120 = (__clz(__rbit64(v1118)) >> 3);
LABEL_1533:
            LODWORD(v1129) = v1120 + v1129;
LABEL_1534:
            v1124 = v1129 + 4;
LABEL_1535:
            if ( v974 < v1124 )
            {
              v1144 = &v18[v780++];
              v1144->off = v977 - v1710;
              v1144->len = v1124;
              if ( v1124 > v1582 )
                goto LABEL_2092;
              v974 = v1124;
              if ( &v1744[v1124] == v1757 )
                goto LABEL_2092;
            }
            if ( ++v977 >= v970 )
            {
              v1145 = v1737;
              v775 = v1558;
              v1748 = v971;
              v1586[v1566] = v1737;
              v1146 = ~(-1 << v1570);
              if ( v972 < v964 )
              {
                v1147 = v1741 + v774;
                v1148 = v774;
                v1051 = v1574;
                goto LABEL_1541;
              }
              v1147 = v1741 + v774;
              v1148 = v774;
              v1051 = v1574;
              v1157 = 0;
              v1158 = 0;
              while ( 2 )
              {
                if ( v1157 >= v1158 )
                  v1161 = v1158;
                else
                  v1161 = v1157;
                v1162 = &v1147[v1161];
                v1159 = &v839[v972 + v1161];
                if ( v1759 <= &v1147[v1161] )
                {
                  v1160 = &v1147[v1161];
                  goto LABEL_1554;
                }
                v1163 = *v1162 ^ *v1159;
                if ( v1163 )
                {
                  v1164 = __clz(__rbit64(v1163)) >> 3;
                }
                else
                {
                  v1165 = &v839[v972 + 7];
                  v1166 = v1161 + 1;
                  v1167 = v1147;
                  while ( 1 )
                  {
                    v1168 = &v1167[v1166];
                    if ( &v1167[v1166 + 7] >= v1759 )
                      break;
                    v1169 = *(v1165 + v1166);
                    v1165 += 8;
                    v1167 += 8;
                    v1170 = *(v1168 + 7) ^ v1169;
                    if ( v1170 )
                    {
                      v1147 = v1741 + v774;
                      v1148 = v774;
                      v1160 = &v1167[v1161 + (__clz(__rbit64(v1170)) >> 3)];
                      goto LABEL_1568;
                    }
                  }
                  v1147 = v1741 + v774;
                  v1148 = v774;
                  v1159 = (v1165 + v1161 + 1);
                  v1160 = &v1167[v1161 + 8];
LABEL_1554:
                  if ( v1160 < v1756 && *v1159 == *v1160 )
                  {
                    v1160 += 4;
                    v1159 += 4;
                  }
                  if ( v1160 < v1755 && *v1159 == *v1160 )
                  {
                    v1160 += 2;
                    v1159 += 2;
                  }
                  if ( v1160 < v1757 && *v1159 == *v1160 )
                    ++v1160;
LABEL_1568:
                  v1164 = v1160 - v1162;
                }
                v1171 = v1164 + v1161;
                if ( v1171 <= v974 )
                {
                  v1173 = &v1147[v1171];
                }
                else
                {
                  v1172 = &v18[v780];
                  if ( v1171 > v1051 - v972 )
                    v1051 = v972 + v1171;
                  ++v780;
                  v1172->off = v1737 + 2 - v972;
                  v1172->len = v1171;
                  if ( v1171 > 0x1000 || (v1173 = &v1147[v1171], &v1147[v1171] == v1757) )
                  {
                    *v775 = 0;
                    goto LABEL_2089;
                  }
                  v974 = v1171;
                }
                v1145 = v1737;
                v403 = v839[v972 + v1171] >= *v1173;
                v1174 = &v1677[2 * (v972 & v955)];
                if ( v403 )
                {
                  *v775 = v972;
                  if ( v972 <= v1647 )
                  {
                    v775 = v1760;
LABEL_1541:
                    v1149 = v1146;
LABEL_1542:
                    *v775 = 0;
                    *v1718 = 0;
                    if ( !v1149 )
                      goto LABEL_2091;
                    v1150 = v1552->hashTable[v1549 >> -v1545];
                    if ( v1150 <= v1626 )
                      goto LABEL_2091;
                    v1151 = v1145 + 2;
                    v1152 = v1552->chainTable;
                    v1153 = 0;
                    v1154 = &v839[v1592];
                    v1155 = 0;
                    v1156 = &v839[v1748 + 8];
                    v1749 = v1741 + v1148;
                    while ( 1 )
                    {
                      if ( v1153 >= v1155 )
                        v1253 = v1155;
                      else
                        v1253 = v1153;
                      v1254 = &v1658[v1150];
                      v1255 = &v1254[v1253];
                      v1256 = &v1147[v1253];
                      if ( &v1147[v1727 - v1254] >= v1757 )
                        v1257 = v1757;
                      else
                        v1257 = &v1147[v1727 - &v1658[v1150]];
                      if ( v1257 - 7 <= v1256 )
                      {
                        v1240 = &v1658[v1150 + v1253];
                        v1241 = v1256;
                      }
                      else
                      {
                        v1258 = *v1256 ^ *v1255;
                        if ( v1258 )
                        {
                          v1259 = __clz(__rbit64(v1258)) >> 3;
                          goto LABEL_1746;
                        }
                        v1262 = v1741 + v774;
                        v1263 = v1253 + 1;
                        v1264 = &v1658[v1150 + 7];
                        while ( 1 )
                        {
                          v1265 = &v1262[v1263];
                          if ( &v1262[v1263 + 7] >= v1257 - 7 )
                            break;
                          v1266 = *(v1264 + v1263);
                          v1264 += 8;
                          v1262 += 8;
                          v1267 = *(v1265 + 7) ^ v1266;
                          if ( v1267 )
                          {
                            v1259 = &v1262[v1253 + (__clz(__rbit64(v1267)) >> 3)] - v1256;
                            goto LABEL_1746;
                          }
                        }
                        v1240 = (v1264 + v1253 + 1);
                        v1241 = &v1262[v1253 + 8];
                      }
                      if ( v1241 < v1257 - 3 && *v1240 == *v1241 )
                      {
                        v1241 += 4;
                        v1240 += 4;
                      }
                      if ( v1241 < v1257 - 1 && *v1240 == *v1241 )
                      {
                        v1241 += 2;
                        v1240 += 2;
                      }
                      if ( v1241 < v1257 && *v1240 == *v1241 )
                        ++v1241;
                      v1259 = v1241 - v1256;
LABEL_1746:
                      if ( &v1255[v1259] == v1727 )
                      {
                        v1260 = &v1256[v1259];
                        if ( v1759 <= &v1256[v1259] )
                        {
                          v1251 = v1598;
                          v18 = matchTable;
                          v1252 = v1260;
                        }
                        else
                        {
                          v1261 = *v1260 ^ *v1598;
                          if ( v1261 )
                          {
                            v18 = matchTable;
                            v1249 = __clz(__rbit64(v1261)) >> 3;
                            goto LABEL_1766;
                          }
                          if ( ~v1153 > ~v1155 )
                            v1242 = ~v1153;
                          else
                            v1242 = ~v1155;
                          v18 = matchTable;
                          v1243 = 0;
                          v1244 = &v1749[v1259 - v1242];
                          while ( 1 )
                          {
                            v1245 = &v1244[v1243];
                            if ( &v1244[v1243 + 7] >= v1759 )
                              break;
                            v1246 = *(v1156 + v1243);
                            v1243 += 8;
                            v1247 = *(v1245 + 7) ^ v1246;
                            if ( v1247 )
                            {
                              if ( ~v1153 > ~v1155 )
                                v1248 = ~v1153;
                              else
                                v1248 = ~v1155;
                              v1249 = &v1749[v1259 - v1248 - 1 + (__clz(__rbit64(v1247)) >> 3) + v1243] - v1260;
                              goto LABEL_1766;
                            }
                          }
                          if ( ~v1153 > ~v1155 )
                            v1250 = ~v1153;
                          else
                            v1250 = ~v1155;
                          v1251 = (v1156 + v1243);
                          v1252 = &v1749[v1259 - v1250 + 7 + v1243];
                        }
                        if ( v1252 < v1756 && *v1251 == *v1252 )
                        {
                          v1252 += 4;
                          v1251 += 4;
                        }
                        if ( v1252 < v1755 && *v1251 == *v1252 )
                        {
                          v1252 += 2;
                          v1251 += 2;
                        }
                        if ( v1252 < v1757 && *v1251 == *v1252 )
                          ++v1252;
                        v1249 = v1252 - v1260;
LABEL_1766:
                        v1259 += v1249;
                      }
                      else
                      {
                        v18 = matchTable;
                      }
                      v1268 = v1259 + v1253;
                      if ( v1259 + v1253 + v1150 >= v1562 )
                        v1254 = &v1154[v1150];
                      if ( v1268 <= v974 )
                      {
                        v1147 = v1741 + v774;
                      }
                      else
                      {
                        v1269 = &v18[v780++];
                        v1269->off = v1151 - (v1150 + v1592);
                        v1269->len = v1268;
                        v1147 = v1741 + v774;
                        if ( v1268 > v1051 - (v1150 + v1592) )
                          v1051 = v1150 + v1592 + v1268;
                        if ( v1268 > 0x1000 )
                          goto LABEL_2091;
                        v974 = v1268;
                        if ( &v1744[v1268] == v1757 )
                          goto LABEL_2091;
                      }
                      if ( v1150 > v1619 )
                      {
                        v1270 = v1254[v1268];
                        v1271 = v1147[v1268];
                        --v1149;
                        v1272 = v1270 >= v1271;
                        v1273 = v1270 < v1271;
                        if ( v1272 )
                          v1155 = v1268;
                        if ( !v1272 )
                          v1153 = v1268;
                        if ( v1149 )
                        {
                          v1150 = v1152[2 * (v1150 & v1607) + v1273];
                          if ( v1150 > v1626 )
                            continue;
                        }
                      }
                      goto LABEL_2091;
                    }
                  }
                  v775 = &v1677[2 * (v972 & v955)];
                  v1158 = v1171;
                  v1149 = v1146 - 1;
                  if ( !v1146 )
                    goto LABEL_1542;
                }
                else
                {
                  *v1718 = v972;
                  if ( v972 <= v1647 )
                  {
                    v1718 = v1760;
                    goto LABEL_1541;
                  }
                  ++v1174;
                  v1157 = v1171;
                  v1718 = v1174;
                  v1149 = v1146 - 1;
                  if ( !v1146 )
                    goto LABEL_1542;
                }
                v972 = *v1174;
                v1146 = v1149;
                if ( *v1174 < v1686 )
                  goto LABEL_1542;
                continue;
              }
            }
          }
          v1121 = v1598;
          v1120 = (v1129 + v1578);
LABEL_1521:
          if ( v1120 < v1756 )
          {
            if ( *v1121 == *v1120 )
            {
              ++v1120;
              v1121 += 4;
            }
            v839 = v1746;
          }
          if ( v1120 < v1755 )
          {
            if ( *v1121 == *v1120 )
            {
              v1120 = (v1120 + 2);
              v1121 += 2;
            }
            v839 = v1746;
          }
          if ( v1120 < v1757 )
          {
            v839 = v1746;
            if ( *v1121 == *v1120 )
              LODWORD(v1120) = v1120 + 1;
          }
          v975 = v1132;
          LODWORD(v1120) = v1120 - v1136;
          goto LABEL_1533;
        }
        if ( v841 != 3 )
        {
          v978 = v842;
          v1593 = v842 + 9;
          v980 = v790 + 4;
          v979 = *v790;
          v1641 = v1683->rep;
          v981 = ms->window.dictLimit;
          v982 = ms->dictMatchState;
          v983 = v982->window.lowLimit;
          v1579 = ms->cParams.searchLog;
          v984 = v982->window.nextSrc;
          v985 = v982->window.base;
          v1567 = v982;
          v987 = v982->cParams.chainLog;
          v986 = v982->cParams.hashLog;
          if ( ms->cParams.targetLength >= 0xFFF )
            v988 = 4095;
          else
            v988 = ms->cParams.targetLength;
          v1563 = v986;
          v989 = 1 << ms->cParams.windowLog;
          v990 = -1 << (ms->cParams.chainLog - 1);
          v1620 = &v839[v981];
          v1575 = (-1640531535 * v979) >> -ms->cParams.hashLog;
          v991 = ms->hashTable[v1575];
          v992 = ~v990;
          v1671 = &v839[v981 + 8];
          v993 = v978 & ~v990;
          if ( v978 <= ~v990 )
            v994 = ~v990;
          else
            v994 = v978;
          v1678 = v994 - v992;
          v207 = v978 - ms->window.lowLimit > v989;
          v995 = v978 - v989;
          v996 = 2 * v993;
          v997 = v987 - 1;
          v998 = v207 && ms->loadedDictEnd == 0;
          v1728 = v984;
          v999 = v984 - v985;
          v1000 = &ms->chainTable[v996];
          v1001 = v978 - v983;
          v1002 = v978 - v981;
          if ( v998 )
            v1003 = v995;
          else
            v1003 = ms->window.lowLimit;
          if ( v1003 )
            v1004 = v1003;
          else
            v1004 = 1;
          v1627 = ~(-1 << v997);
          v1005 = v999 + (-1 << v997) + 1;
          if ( v999 - v983 <= v1627 )
            v1005 = v983;
          v1635 = v1005;
          v1719 = v1004;
          v1559 = v999;
          v1006 = v1655 == 0;
          v1007 = v1003 - v999;
          if ( v1655 )
            v1008 = 4;
          else
            v1008 = 3;
          v1648 = v983;
          v1009 = v1001 - v1007;
          v1659 = v985;
          v1608 = v1007;
          v1010 = &v985[-v1007];
          v1011 = v1740 - 1;
          v780 = 0;
          v1583 = ms->hashTable;
          v1599 = ms->chainTable;
          v1687 = v992;
          v1012 = v988;
          v1587 = v1000;
          v1013 = v1000 + 1;
          v1014 = v1010 + 12;
          v1015 = !v1006;
          v1571 = v1741 + v774;
          while ( 1 )
          {
            if ( v1015 == 3 )
              v1183 = *v1641 - 1;
            else
              v1183 = priceTable[v774].rep[v1015];
            v1184 = v1737 - v1183;
            if ( v1183 - 1 < v1002 )
            {
              v1185 = 0;
              if ( v1184 < v1003 )
                goto LABEL_1660;
              v1186 = v1183;
              if ( v979 != *&v1744[-v1183] )
                goto LABEL_1660;
              v1187 = -v1183;
              v1188 = &v980[-v1186];
              if ( v1759 <= v980 )
              {
                v1190 = v980;
              }
              else
              {
                v1189 = *v980 ^ *v1188;
                if ( v1189 )
                {
                  v1190 = (__clz(__rbit64(v1189)) >> 3);
                  goto LABEL_1659;
                }
                v1190 = v1651;
                while ( v1190 < v1759 )
                {
                  v1198 = *(v1190 + v1187);
                  v1199 = *v1190;
                  v1190 += 4;
                  v1200 = v1199 ^ v1198;
                  if ( v1200 )
                  {
                    v1190 = (v1190 + (__clz(__rbit64(v1200)) >> 3) - 8 - v980);
                    goto LABEL_1659;
                  }
                }
                v1188 = v1190 + v1187;
              }
              if ( v1190 < v1756 && *v1188 == *v1190 )
              {
                v1190 += 2;
                v1188 += 4;
              }
              if ( v1190 < v1755 && *v1188 == *v1190 )
              {
                ++v1190;
                v1188 += 2;
              }
              if ( v1190 < v1757 && *v1188 == *v1190 )
                LODWORD(v1190) = v1190 + 1;
              LODWORD(v1190) = v1190 - v980;
              goto LABEL_1659;
            }
            v1185 = 0;
            if ( v1183 - 1 >= v1009 || v981 + ~v1184 < 3 )
              goto LABEL_1660;
            v1191 = &v1010[v1184];
            if ( v979 != *v1191 )
            {
              v1185 = 0;
              goto LABEL_1660;
            }
            v1192 = v1191 + 4;
            v1193 = v1002;
            v1194 = &v980[v1728 - (v1191 + 4)];
            if ( v1194 >= v1757 )
              v1194 = v1757;
            if ( v1194 - 7 <= v980 )
            {
              v1175 = v1192;
              v1196 = v980;
            }
            else
            {
              v1195 = *v980 ^ *v1192;
              if ( v1195 )
              {
                v839 = v1746;
                v1190 = (__clz(__rbit64(v1195)) >> 3);
                goto LABEL_1632;
              }
              v1201 = 0;
              while ( 1 )
              {
                v1202 = &v1744[v1201];
                v1196 = &v1744[v1201 + 12];
                if ( v1196 >= v1194 - 7 )
                  break;
                v1203 = *&v1014[v1184 + v1201];
                v1201 += 8;
                v1204 = *(v1202 + 12) ^ v1203;
                if ( v1204 )
                {
                  v839 = v1746;
                  v18 = matchTable;
                  v1190 = (&v1744[(__clz(__rbit64(v1204)) >> 3) + 4 + v1201] - v980);
                  goto LABEL_1632;
                }
              }
              v18 = matchTable;
              v1175 = &v1014[v1184 + v1201];
            }
            if ( v1196 < v1194 - 3 && *v1175 == *v1196 )
            {
              v1196 += 4;
              v1175 += 4;
            }
            v839 = v1746;
            if ( v1196 < v1194 - 1 )
            {
              if ( *v1175 == *v1196 )
              {
                v1196 += 2;
                v1175 += 2;
              }
              v839 = v1746;
            }
            if ( v1196 < v1194 && *v1175 == *v1196 )
              ++v1196;
            v1190 = (v1196 - v980);
LABEL_1632:
            v1002 = v1193;
            if ( (v1190 + v1192) != v1728 )
              goto LABEL_1659;
            v1197 = (v1190 + v980);
            if ( v1759 <= (v1190 + v980) )
              break;
            v1179 = *v1197 ^ *v1620;
            if ( !v1179 )
            {
              v1176 = v1190 + v1571;
              while ( 1 )
              {
                v1177 = &v1176[v1179];
                if ( &v1176[v1179 + 12] >= v1759 )
                  break;
                v1178 = *(v1671 + v1179);
                v1179 += 8LL;
                v1180 = *(v1177 + 12) ^ v1178;
                if ( v1180 )
                {
                  v839 = v1746;
                  v1181 = (&v1571[(__clz(__rbit64(v1180)) >> 3) + 4 + v1179] - v980);
                  v1002 = v1193;
                  goto LABEL_1658;
                }
              }
              v839 = v1746;
              v1182 = (v1671 + v1179);
              v1181 = (v1190 + v1571 + v1179 + 12);
              goto LABEL_1646;
            }
            v1181 = (__clz(__rbit64(v1179)) >> 3);
LABEL_1658:
            LODWORD(v1190) = v1181 + v1190;
LABEL_1659:
            v1185 = v1190 + 4;
LABEL_1660:
            if ( v1011 < v1185 )
            {
              v1205 = &v18[v780++];
              v1205->off = v1015 - v1710;
              v1205->len = v1185;
              if ( v1185 > v1012 )
                goto LABEL_2092;
              v1011 = v1185;
              if ( &v1744[v1185] == v1757 )
                goto LABEL_2092;
            }
            if ( ++v1015 >= v1008 )
            {
              v1206 = v1737;
              v776 = v1013;
              v1750 = v981;
              v1583[v1575] = v1737;
              v1207 = ~(-1 << v1579);
              if ( v991 < v1719 )
              {
                v1208 = (v1741 + v774);
                v1209 = v774;
                v1210 = v985;
                v1051 = v1593;
                v777 = v1587;
                goto LABEL_1666;
              }
              v1208 = (v1741 + v774);
              v1209 = v774;
              v1210 = v985;
              v1051 = v1593;
              v777 = v1587;
              v1219 = v1599;
              v1220 = 0;
              v1221 = 0;
              while ( 1 )
              {
                if ( v1220 >= v1221 )
                  v1224 = v1221;
                else
                  v1224 = v1220;
                v1225 = v1208 + v1224;
                v1222 = &v839[v991 + v1224];
                if ( v1759 > v1208 + v1224 )
                {
                  v1226 = *v1225 ^ *v1222;
                  if ( v1226 )
                  {
                    v1227 = __clz(__rbit64(v1226)) >> 3;
                    goto LABEL_1696;
                  }
                  v1228 = v777;
                  v1229 = &v839[v991 + 7];
                  v1230 = v1224 + 1;
                  v1231 = v1208;
                  while ( 1 )
                  {
                    v1232 = v1231 + v1230;
                    if ( v1231 + v1230 + 7 >= v1759 )
                      break;
                    v1233 = *(v1229 + v1230);
                    v1229 += 8;
                    v1231 += 2;
                    v1234 = *(v1232 + 7) ^ v1233;
                    if ( v1234 )
                    {
                      v1235 = __clz(__rbit64(v1234));
                      v1208 = (v1741 + v774);
                      v1209 = v774;
                      v777 = v1228;
                      v1219 = v1599;
                      v1223 = (v1231 + v1224 + (v1235 >> 3));
                      goto LABEL_1695;
                    }
                  }
                  v1208 = (v1741 + v774);
                  v1209 = v774;
                  v777 = v1228;
                  v1219 = v1599;
                  v1222 = (v1229 + v1224 + 1);
                  v1223 = (v1231 + v1224 + 8);
                }
                else
                {
                  v1223 = (v1208 + v1224);
                }
                if ( v1223 < v1756 )
                {
                  if ( *v1222 == *v1223 )
                  {
                    ++v1223;
                    v1222 += 4;
                  }
                  v1209 = v774;
                }
                if ( v1223 < v1755 )
                {
                  if ( *v1222 == *v1223 )
                  {
                    v1223 = (v1223 + 2);
                    v1222 += 2;
                  }
                  v1209 = v774;
                }
                if ( v1223 < v1757 )
                {
                  v1209 = v774;
                  if ( *v1222 == *v1223 )
                    v1223 = (v1223 + 1);
                }
LABEL_1695:
                v1227 = v1223 - v1225;
LABEL_1696:
                v1236 = v1227 + v1224;
                if ( v1236 <= v1011 )
                {
                  v1238 = v1208 + v1236;
                }
                else
                {
                  v1237 = &v18[v780];
                  if ( v1236 > v1051 - v991 )
                    v1051 = v991 + v1236;
                  ++v780;
                  v1237->off = v1737 + 2 - v991;
                  v1237->len = v1236;
                  if ( v1236 > 0x1000 || (v1238 = v1208 + v1236, v1208 + v1236 == v1757) )
                  {
                    *v776 = 0;
                    *v777 = 0;
                    goto LABEL_2091;
                  }
                  v1011 = v1236;
                }
                v1206 = v1737;
                v403 = v839[v991 + v1236] >= *v1238;
                v1239 = &v1219[2 * (v991 & v1687)];
                if ( v403 )
                {
                  *v776 = v991;
                  if ( v991 <= v1678 )
                  {
                    v776 = v1760;
LABEL_1666:
                    v1211 = v1207;
LABEL_1667:
                    *v776 = 0;
                    *v777 = 0;
                    if ( v1211 )
                    {
                      v1212 = v1567->hashTable[(-1640531535 * *v1208) >> -v1563];
                      if ( v1212 > v1648 )
                      {
                        v1213 = v1567->chainTable;
                        v1214 = 0;
                        v1215 = 0;
                        v1216 = v1206 + 2;
                        v1217 = &v839[v1608];
                        v1739 = v1210 + 7;
                        v1218 = &v839[v1750 + 8];
                        v1751 = v1741 + v1209;
                        while ( 1 )
                        {
                          if ( v1214 >= v1215 )
                            v1287 = v1215;
                          else
                            v1287 = v1214;
                          v1288 = &v1210[v1212];
                          v1289 = &v1288[v1287];
                          v1290 = v1208 + v1287;
                          if ( v1208 + v1728 - v1288 >= v1757 )
                            v1291 = v1757;
                          else
                            v1291 = v1208 + v1728 - &v1210[v1212];
                          if ( v1291 - 7 <= v1290 )
                          {
                            v1274 = &v1210[v1212 + v1287];
                            v1275 = v1290;
                          }
                          else
                          {
                            v1292 = *v1290 ^ *v1289;
                            if ( v1292 )
                            {
                              v1293 = __clz(__rbit64(v1292)) >> 3;
                              goto LABEL_1820;
                            }
                            v1296 = v1741 + v774;
                            v1297 = v1287 + 1;
                            v1298 = &v1739[v1212];
                            while ( 1 )
                            {
                              v1299 = &v1296[v1297];
                              if ( &v1296[v1297 + 7] >= v1291 - 7 )
                                break;
                              v1300 = *&v1298[v1297];
                              v1298 += 8;
                              v1296 += 8;
                              v1301 = *(v1299 + 7) ^ v1300;
                              if ( v1301 )
                              {
                                v1210 = v1659;
                                v1293 = &v1296[v1287 + (__clz(__rbit64(v1301)) >> 3)] - v1290;
                                goto LABEL_1820;
                              }
                            }
                            v1210 = v1659;
                            v1274 = &v1298[v1287 + 1];
                            v1275 = &v1296[v1287 + 8];
                          }
                          if ( v1275 < v1291 - 3 && *v1274 == *v1275 )
                          {
                            v1275 += 4;
                            v1274 += 4;
                          }
                          if ( v1275 < v1291 - 1 && *v1274 == *v1275 )
                          {
                            v1275 += 2;
                            v1274 += 2;
                          }
                          if ( v1275 < v1291 && *v1274 == *v1275 )
                            ++v1275;
                          v1293 = v1275 - v1290;
LABEL_1820:
                          if ( &v1289[v1293] == v1728 )
                          {
                            v1294 = &v1290[v1293];
                            if ( v1759 <= &v1290[v1293] )
                            {
                              v1285 = v1620;
                              v18 = matchTable;
                              v1286 = v1294;
                            }
                            else
                            {
                              v1295 = *v1294 ^ *v1620;
                              if ( v1295 )
                              {
                                v18 = matchTable;
                                v1283 = __clz(__rbit64(v1295)) >> 3;
                                goto LABEL_1840;
                              }
                              if ( ~v1214 > ~v1215 )
                                v1276 = ~v1214;
                              else
                                v1276 = ~v1215;
                              v18 = matchTable;
                              v1277 = 0;
                              v1278 = &v1751[v1293 - v1276];
                              while ( 1 )
                              {
                                v1279 = &v1278[v1277];
                                if ( &v1278[v1277 + 7] >= v1759 )
                                  break;
                                v1280 = *(v1218 + v1277);
                                v1277 += 8;
                                v1281 = *(v1279 + 7) ^ v1280;
                                if ( v1281 )
                                {
                                  if ( ~v1214 > ~v1215 )
                                    v1282 = ~v1214;
                                  else
                                    v1282 = ~v1215;
                                  v1210 = v1659;
                                  v1283 = &v1751[v1293 - v1282 - 1 + (__clz(__rbit64(v1281)) >> 3) + v1277] - v1294;
                                  goto LABEL_1840;
                                }
                              }
                              if ( ~v1214 > ~v1215 )
                                v1284 = ~v1214;
                              else
                                v1284 = ~v1215;
                              v1210 = v1659;
                              v1285 = (v1218 + v1277);
                              v1286 = &v1751[v1293 - v1284 + 7 + v1277];
                            }
                            if ( v1286 < v1756 && *v1285 == *v1286 )
                            {
                              v1286 += 4;
                              v1285 += 4;
                            }
                            if ( v1286 < v1755 && *v1285 == *v1286 )
                            {
                              v1286 += 2;
                              v1285 += 2;
                            }
                            if ( v1286 < v1757 )
                            {
                              v1210 = v1659;
                              if ( *v1285 == *v1286 )
                                ++v1286;
                            }
                            v1283 = v1286 - v1294;
LABEL_1840:
                            v1293 += v1283;
                          }
                          else
                          {
                            v18 = matchTable;
                          }
                          v1302 = v1293 + v1287;
                          if ( v1293 + v1287 + v1212 >= v1559 )
                            v1288 = &v1217[v1212];
                          if ( v1302 <= v1011 )
                          {
                            v1208 = (v1741 + v774);
                          }
                          else
                          {
                            v1303 = &v18[v780++];
                            v1303->off = v1216 - (v1212 + v1608);
                            v1303->len = v1302;
                            v1208 = (v1741 + v774);
                            if ( v1302 > v1051 - (v1212 + v1608) )
                              v1051 = v1212 + v1608 + v1302;
                            if ( v1302 > 0x1000 )
                              break;
                            v1011 = v1302;
                            if ( &v1744[v1302] == v1757 )
                              break;
                          }
                          if ( v1212 > v1635 )
                          {
                            v1304 = v1288[v1302];
                            v1305 = *(v1208 + v1302);
                            --v1211;
                            v1306 = v1304 >= v1305;
                            v1307 = v1304 < v1305;
                            if ( v1306 )
                              v1215 = v1302;
                            if ( !v1306 )
                              v1214 = v1302;
                            if ( v1211 )
                            {
                              v1212 = v1213[2 * (v1212 & v1627) + v1307];
                              if ( v1212 > v1648 )
                                continue;
                            }
                          }
                          break;
                        }
                      }
                    }
LABEL_2091:
                    ms->nextToUpdate = v1051 - 8;
LABEL_2092:
                    LODWORD(v790) = v1741 + v774;
                    goto LABEL_2093;
                  }
                  v776 = &v1219[2 * (v991 & v1687)];
                  v1221 = v1236;
                  v1211 = v1207 - 1;
                  if ( !v1207 )
                    goto LABEL_1667;
                }
                else
                {
                  *v777 = v991;
                  if ( v991 <= v1678 )
                  {
                    v777 = v1760;
                    goto LABEL_1666;
                  }
                  v777 = v1239 + 1;
                  v1220 = v1236;
                  ++v1239;
                  v1211 = v1207 - 1;
                  if ( !v1207 )
                    goto LABEL_1667;
                }
                v991 = *v1239;
                v1207 = v1211;
                if ( *v1239 < v1719 )
                  goto LABEL_1667;
              }
            }
          }
          v1182 = v1620;
          v1181 = (v1190 + v980);
LABEL_1646:
          if ( v1181 < v1756 )
          {
            if ( *v1182 == *v1181 )
            {
              ++v1181;
              v1182 += 4;
            }
            v839 = v1746;
          }
          if ( v1181 < v1755 )
          {
            if ( *v1182 == *v1181 )
            {
              v1181 = (v1181 + 2);
              v1182 += 2;
            }
            v839 = v1746;
          }
          if ( v1181 < v1757 )
          {
            v839 = v1746;
            if ( *v1182 == *v1181 )
              LODWORD(v1181) = v1181 + 1;
          }
          v1002 = v1193;
          LODWORD(v1181) = v1181 - v1197;
          goto LABEL_1658;
        }
        v878 = v1683->rep;
        v1544 = (v1741 + v789 + 8);
        v879 = v842;
        v780 = 0;
        v1617 = (v1741 + v789 + 11);
        v1584 = v842 + 9;
        v880 = ms->cParams.targetLength;
        v881 = v790 + 3;
        v882 = ms->dictMatchState;
        v1605 = *v790;
        v883 = ms->window.dictLimit;
        if ( v880 >= 0xFFF )
          v880 = 4095;
        v1596 = v880;
        v1568 = ms->cParams.searchLog;
        v884 = v882->window.nextSrc;
        v885 = v882->window.base;
        v1556 = ms->dictMatchState;
        v886 = 1 << ms->cParams.windowLog;
        v887 = v882->window.lowLimit;
        v1553 = v882->cParams.hashLog;
        v1590 = v842 - v883;
        v888 = (-1640531535 * *v790) >> -ms->cParams.hashLog;
        v889 = -1 << (ms->cParams.chainLog - 1);
        v890 = ~v889;
        v891 = v842 & ~v889;
        if ( v842 <= ~v889 )
          v892 = ~v889;
        else
          v892 = v842;
        v1684 = v892 - v890;
        v207 = v842 - ms->window.lowLimit > v886;
        v893 = v842 - v886;
        v894 = v882->cParams.chainLog - 1;
        v895 = v207 && ms->loadedDictEnd == 0;
        v896 = v884 - v885;
        if ( v895 )
          v897 = v893;
        else
          v897 = ms->window.lowLimit;
        if ( v897 )
          v898 = v897;
        else
          v898 = 1;
        v1645 = ~(-1 << v894);
        v899 = v896 + (-1 << v894) + 1;
        if ( v896 - v887 <= v1645 )
          v899 = v882->window.lowLimit;
        v1652 = v899;
        v1725 = v898;
        v900 = v897 - v896;
        v1632 = ms->chainTable;
        v1547 = v884 - v885;
        v1564 = v888;
        v901 = ms->hashTable[v888];
        v902 = &v885[-v900];
        v903 = v1655 == 0;
        v904 = v879 - v887 - v900;
        v1624 = v900;
        v1572 = ms->hashTable;
        v905 = &v839[v883 + 8];
        v1560 = &v885[-v900 + 11];
        v1576 = &v1632[2 * v891 + 1];
        v1580 = &v1632[2 * v891];
        if ( v1655 )
          v906 = 4;
        else
          v906 = 3;
        v1717 = v890;
        v1669 = v882->window.lowLimit;
        v907 = v882->window.nextSrc;
        v908 = v878;
        v1638 = &v839[v883];
        v1656 = v882->window.base;
        v909 = v1605;
        v910 = v1740 - 1;
        v911 = !v903;
        v1550 = v1741 + v774;
        v1675 = v907;
        do
        {
          if ( v911 == 3 )
            v1317 = *v908 - 1;
          else
            v1317 = priceTable[v774].rep[v911];
          v1318 = v1737 - v1317;
          if ( v1317 - 1 >= v1590 )
          {
            v1319 = 0;
            if ( v1317 - 1 >= v904 || v883 + ~v1318 < 3 )
              goto LABEL_1935;
            v1325 = &v902[v1318];
            if ( ((*v1325 ^ v909) & 0xFFFFFF) != 0 )
            {
              v1319 = 0;
              goto LABEL_1935;
            }
            v1326 = v1325 + 3;
            v1327 = &v881[v907 - (v1325 + 3)];
            if ( v1327 >= v1757 )
              v1327 = v1757;
            v1328 = v909;
            if ( v1327 - 7 <= v881 )
            {
              v1308 = v1326;
              v1333 = v881;
LABEL_1899:
              if ( v1333 < v1327 - 3 && *v1308 == *v1333 )
              {
                v1333 += 4;
                ++v1308;
              }
              if ( v1333 < v1327 - 1 && *v1308 == *v1333 )
              {
                v1333 += 2;
                v1308 = (v1308 + 2);
              }
              if ( v1333 < v1327 && *v1308 == *v1333 )
                ++v1333;
              v907 = v1675;
              v1324 = (v1333 - v881);
            }
            else
            {
              v1329 = *v881 ^ *v1326;
              if ( v1329 )
              {
                v1324 = (__clz(__rbit64(v1329)) >> 3);
              }
              else
              {
                v1334 = 0;
                do
                {
                  v1335 = &v1744[v1334];
                  v1333 = &v1744[v1334 + 11];
                  if ( v1333 >= v1327 - 7 )
                  {
                    v1308 = (v1560 + v1318 + v1334);
                    v839 = v1746;
                    goto LABEL_1899;
                  }
                  v1336 = *(v1560 + v1318 + v1334);
                  v1334 += 8;
                  v1337 = *(v1335 + 11) ^ v1336;
                }
                while ( !v1337 );
                v1338 = &v1744[(__clz(__rbit64(v1337)) >> 3) + v1334];
                v839 = v1746;
                v1324 = (v1338 + 3 - v881);
              }
              v907 = v1675;
            }
            if ( (v1324 + v1326) != v907 )
              goto LABEL_1934;
            v1339 = (v1324 + v881);
            if ( v1759 <= (v1324 + v881) )
            {
              v1316 = v1638;
              v1315 = (v1324 + v881);
            }
            else
            {
              v1312 = *v1339 ^ *v1638;
              if ( v1312 )
              {
                v1315 = (__clz(__rbit64(v1312)) >> 3);
LABEL_1933:
                LODWORD(v1324) = v1315 + v1324;
                goto LABEL_1934;
              }
              v1309 = v1324 + v1550;
              while ( 1 )
              {
                v1310 = &v1309[v1312];
                if ( &v1309[v1312 + 11] >= v1759 )
                  break;
                v1311 = *(v905 + v1312);
                v1312 += 8LL;
                v1313 = *(v1310 + 11) ^ v1311;
                if ( v1313 )
                {
                  v1314 = __clz(__rbit64(v1313));
                  v839 = v1746;
                  v909 = v1328;
                  v907 = v1675;
                  v1315 = (v1324 + v1550 + (v1314 >> 3) + v1312 + 3);
                  goto LABEL_1932;
                }
              }
              v839 = v1746;
              v1316 = (v905 + v1312);
              v909 = v1328;
              v1315 = (v1324 + v1550 + v1312 + 11);
            }
            if ( v1315 < v1756 )
            {
              if ( *v1316 == *v1315 )
              {
                ++v1315;
                v1316 += 4;
              }
              v909 = v1328;
            }
            if ( v1315 < v1755 )
            {
              if ( *v1316 == *v1315 )
              {
                v1315 = (v1315 + 2);
                v1316 += 2;
              }
              v909 = v1328;
            }
            if ( v1315 < v1757 )
            {
              v909 = v1328;
              if ( *v1316 == *v1315 )
                LODWORD(v1315) = v1315 + 1;
            }
            v907 = v1675;
LABEL_1932:
            LODWORD(v1315) = v1315 - v1339;
            goto LABEL_1933;
          }
          v1319 = 0;
          if ( v1318 >= v897 )
          {
            v1320 = v1317;
            if ( ((*&v1744[-v1317] ^ v909) & 0xFFFFFF) == 0 )
            {
              v1321 = -v1317;
              v1322 = &v881[-v1320];
              if ( v1759 <= v881 )
              {
                v1324 = v881;
              }
              else
              {
                v1323 = *v881 ^ *v1322;
                if ( v1323 )
                {
                  v1324 = (__clz(__rbit64(v1323)) >> 3);
LABEL_1934:
                  v1319 = v1324 + 3;
                  goto LABEL_1935;
                }
                v1324 = v1617;
                while ( v1324 < v1759 )
                {
                  v1330 = *(v1324 + v1321);
                  v1331 = *v1324;
                  v1324 += 4;
                  v1332 = v1331 ^ v1330;
                  if ( v1332 )
                  {
                    v1324 = (v1324 + (__clz(__rbit64(v1332)) >> 3) - 8 - v881);
                    goto LABEL_1934;
                  }
                }
                v1322 = v1324 + v1321;
              }
              if ( v1324 < v1756 && *v1322 == *v1324 )
              {
                v1324 += 2;
                v1322 += 4;
              }
              if ( v1324 < v1755 && *v1322 == *v1324 )
              {
                ++v1324;
                v1322 += 2;
              }
              if ( v1324 < v1757 && *v1322 == *v1324 )
                LODWORD(v1324) = v1324 + 1;
              LODWORD(v1324) = v1324 - v881;
              goto LABEL_1934;
            }
          }
LABEL_1935:
          if ( v910 < v1319 )
          {
            v1340 = &v18[v780++];
            v1340->off = v911 - v1710;
            v1340->len = v1319;
            if ( v1319 > v1596 )
              goto LABEL_2092;
            v910 = v1319;
            if ( &v1744[v1319] == v1757 )
              goto LABEL_2092;
          }
          ++v911;
        }
        while ( v911 < v906 );
        if ( v910 > 2 )
        {
          v790 = v1741 + v774;
          v1348 = v774;
          v1342 = v1737;
          v1349 = v1584;
          v778 = v1576;
          v779 = v1580;
LABEL_1968:
          v1752 = v883;
          v1572[v1564] = v1342;
          v1352 = ~(-1 << v1568);
          if ( v901 < v1725 )
            goto LABEL_1969;
          v1361 = 0;
          v1362 = 0;
          v1363 = v1342 + 2;
          while ( 1 )
          {
            if ( v1361 >= v1362 )
              v1366 = v1362;
            else
              v1366 = v1361;
            v1367 = &v790[v1366];
            v1364 = &v839[v901 + v1366];
            if ( v1759 > &v790[v1366] )
            {
              v1368 = *v1367 ^ *v1364;
              if ( v1368 )
              {
                v1369 = __clz(__rbit64(v1368)) >> 3;
                goto LABEL_1999;
              }
              v1370 = v778;
              v1371 = v779;
              v1372 = &v839[v901 + 7];
              v1373 = v1366 + 1;
              v1374 = v790;
              do
              {
                v1375 = v1374 + v1373;
                if ( v1374 + v1373 + 7 >= v1759 )
                {
                  v790 = v1741 + v774;
                  v1348 = v774;
                  v779 = v1371;
                  v778 = v1370;
                  v1364 = (v1372 + v1366 + 1);
                  v1365 = v1374 + v1366 + 8;
                  goto LABEL_1982;
                }
                v1376 = *(v1372 + v1373);
                v1372 += 8;
                ++v1374;
                v1377 = *(v1375 + 7) ^ v1376;
              }
              while ( !v1377 );
              v1378 = __clz(__rbit64(v1377));
              v790 = v1741 + v774;
              v1348 = v774;
              v779 = v1371;
              v778 = v1370;
              v1365 = v1374 + v1366 + (v1378 >> 3);
            }
            else
            {
              v1365 = &v790[v1366];
LABEL_1982:
              if ( v1365 < v1756 )
              {
                if ( *v1364 == *v1365 )
                {
                  v1365 += 4;
                  v1364 += 4;
                }
                v1348 = v774;
              }
              if ( v1365 < v1755 )
              {
                if ( *v1364 == *v1365 )
                {
                  v1365 += 2;
                  v1364 += 2;
                }
                v1348 = v774;
              }
              if ( v1365 < v1757 )
              {
                v1348 = v774;
                if ( *v1364 == *v1365 )
                  ++v1365;
              }
            }
            v1369 = v1365 - v1367;
LABEL_1999:
            v1379 = v1369 + v1366;
            if ( v1379 <= v910 )
            {
              v1381 = &v790[v1379];
            }
            else
            {
              v1380 = &v18[v780];
              if ( v1379 > v1349 - v901 )
                v1349 = v901 + v1379;
              ++v780;
              v1380->off = v1363 - v901;
              v1380->len = v1379;
              if ( v1379 > 0x1000 || (v1381 = &v790[v1379], &v790[v1379] == v1757) )
              {
                *v778 = 0;
                *v779 = 0;
                goto LABEL_1053;
              }
              v910 = v1379;
            }
            v1342 = v1737;
            v403 = v839[v901 + v1379] >= *v1381;
            v1382 = &v1632[2 * (v901 & v1717)];
            if ( v403 )
            {
              *v778 = v901;
              if ( v901 <= v1684 )
              {
                v778 = v1760;
                goto LABEL_1969;
              }
              v778 = &v1632[2 * (v901 & v1717)];
              v1362 = v1379;
              v1353 = v1352 - 1;
              if ( !v1352 )
                goto LABEL_1970;
            }
            else
            {
              *v779 = v901;
              if ( v901 <= v1684 )
              {
                v779 = v1760;
LABEL_1969:
                v1353 = v1352;
LABEL_1970:
                *v778 = 0;
                *v779 = 0;
                if ( !v1353 || (v1354 = v1556->hashTable[(-1640531535 * *v790) >> -v1553], v1354 <= v1669) )
                {
LABEL_1053:
                  ms->nextToUpdate = v1349 - 8;
                  goto LABEL_2093;
                }
                v1355 = v1556->chainTable;
                v1356 = 0;
                v1357 = 0;
                v1358 = v1342 + 2;
                v1359 = &v839[v1624];
                v1360 = &v839[v1752 + 8];
                v1753 = v1741 + v1348;
                while ( 2 )
                {
                  if ( v1356 >= v1357 )
                    v1396 = v1357;
                  else
                    v1396 = v1356;
                  v1397 = &v1656[v1354];
                  v1398 = &v1397[v1396];
                  v1399 = &v790[v1396];
                  if ( &v790[v907 - v1397] >= v1757 )
                    v1400 = v1757;
                  else
                    v1400 = &v790[v907 - &v1656[v1354]];
                  if ( v1400 - 7 <= v1399 )
                  {
                    v1383 = &v1656[v1354 + v1396];
                    v1384 = v1399;
LABEL_2039:
                    if ( v1384 < v1400 - 3 && *v1383 == *v1384 )
                    {
                      v1384 += 4;
                      v1383 += 4;
                    }
                    if ( v1384 < v1400 - 1 && *v1383 == *v1384 )
                    {
                      v1384 += 2;
                      v1383 += 2;
                    }
                    if ( v1384 < v1400 && *v1383 == *v1384 )
                      ++v1384;
                    v1402 = v1384 - v1399;
                  }
                  else
                  {
                    v1401 = *v1399 ^ *v1398;
                    if ( v1401 )
                    {
                      v1402 = __clz(__rbit64(v1401)) >> 3;
                    }
                    else
                    {
                      v1405 = v1741 + v774;
                      v1406 = v1396 + 1;
                      v1407 = &v1656[v1354 + 7];
                      do
                      {
                        v1408 = &v1405[v1406];
                        if ( &v1405[v1406 + 7] >= v1400 - 7 )
                        {
                          v907 = v1675;
                          v1383 = (v1407 + v1396 + 1);
                          v1384 = &v1405[v1396 + 8];
                          goto LABEL_2039;
                        }
                        v1409 = *(v1407 + v1406);
                        v1407 += 8;
                        v1405 += 8;
                        v1410 = *(v1408 + 7) ^ v1409;
                      }
                      while ( !v1410 );
                      v907 = v1675;
                      v1402 = &v1405[v1396 + (__clz(__rbit64(v1410)) >> 3)] - v1399;
                    }
                  }
                  if ( &v1398[v1402] != v907 )
                  {
                    v18 = matchTable;
LABEL_2070:
                    v1411 = v1402 + v1396;
                    if ( v1402 + v1396 + v1354 >= v1547 )
                      v1397 = &v1359[v1354];
                    if ( v1411 <= v910 )
                    {
                      v790 = v1741 + v774;
                    }
                    else
                    {
                      v1412 = &v18[v780++];
                      v1412->off = v1358 - (v1354 + v1624);
                      v1412->len = v1411;
                      v790 = v1741 + v774;
                      if ( v1411 > v1349 - (v1354 + v1624) )
                        v1349 = v1354 + v1624 + v1411;
                      if ( v1411 > 0x1000 )
                        goto LABEL_1053;
                      v910 = v1411;
                      if ( &v1744[v1411] == v1757 )
                        goto LABEL_1053;
                    }
                    if ( v1354 <= v1652 )
                      goto LABEL_1053;
                    v1413 = v1397[v1411];
                    v1414 = v790[v1411];
                    --v1353;
                    v1415 = v1413 >= v1414;
                    v1416 = v1413 < v1414;
                    if ( v1415 )
                      v1357 = v1411;
                    if ( !v1415 )
                      v1356 = v1411;
                    if ( !v1353 )
                      goto LABEL_1053;
                    v1354 = v1355[2 * (v1354 & v1645) + v1416];
                    if ( v1354 <= v1669 )
                      goto LABEL_1053;
                    continue;
                  }
                  break;
                }
                v1403 = &v1399[v1402];
                if ( v1759 <= &v1399[v1402] )
                {
                  v1394 = v1638;
                  v18 = matchTable;
                  v1395 = v1403;
                }
                else
                {
                  v1404 = *v1403 ^ *v1638;
                  if ( v1404 )
                  {
                    v18 = matchTable;
                    v1392 = __clz(__rbit64(v1404)) >> 3;
LABEL_2069:
                    v1402 += v1392;
                    goto LABEL_2070;
                  }
                  if ( ~v1356 > ~v1357 )
                    v1385 = ~v1356;
                  else
                    v1385 = ~v1357;
                  v18 = matchTable;
                  v1386 = 0;
                  v1387 = &v1753[v1402 - v1385];
                  while ( 1 )
                  {
                    v1388 = &v1387[v1386];
                    if ( &v1387[v1386 + 7] >= v1759 )
                      break;
                    v1389 = *(v1360 + v1386);
                    v1386 += 8;
                    v1390 = *(v1388 + 7) ^ v1389;
                    if ( v1390 )
                    {
                      if ( ~v1356 > ~v1357 )
                        v1391 = ~v1356;
                      else
                        v1391 = ~v1357;
                      v907 = v1675;
                      v1392 = &v1753[v1402 - v1391 - 1 + (__clz(__rbit64(v1390)) >> 3) + v1386] - v1403;
                      goto LABEL_2069;
                    }
                  }
                  if ( ~v1356 > ~v1357 )
                    v1393 = ~v1356;
                  else
                    v1393 = ~v1357;
                  v907 = v1675;
                  v1394 = (v1360 + v1386);
                  v1395 = &v1753[v1402 - v1393 + 7 + v1386];
                }
                if ( v1395 < v1756 && *v1394 == *v1395 )
                {
                  v1395 += 4;
                  v1394 += 4;
                }
                if ( v1395 < v1755 && *v1394 == *v1395 )
                {
                  v1395 += 2;
                  v1394 += 2;
                }
                if ( v1395 < v1757 )
                {
                  v907 = v1675;
                  if ( *v1394 == *v1395 )
                    ++v1395;
                }
                v1392 = v1395 - v1403;
                goto LABEL_2069;
              }
              v779 = v1382 + 1;
              v1361 = v1379;
              ++v1382;
              v1353 = v1352 - 1;
              if ( !v1352 )
                goto LABEL_1970;
            }
            v901 = *v1382;
            v1352 = v1353;
            if ( *v1382 < v1725 )
              goto LABEL_1970;
          }
        }
        v1341 = ms->hashLog3;
        v1342 = v1737;
        v1343 = ms->hashTable3;
        v790 = v1741 + v774;
        v1344 = (900185344 * v909) >> -v1341;
        if ( nextToUpdate < v1737 )
        {
          v1345 = 32 - v1341;
          v1346 = nextToUpdate;
          do
          {
            v1343[(900185344 * *&v839[v1346]) >> v1345] = v1346;
            ++v1346;
          }
          while ( v1737 != v1346 );
        }
        v1347 = v1343[v1344];
        v1348 = v774;
        v1349 = v1584;
        v778 = v1576;
        v779 = v1580;
        if ( v1347 < v1725 || (v1350 = v1737 - v1347, (v1737 - v1347) >> 18) )
        {
LABEL_1967:
          nextToUpdate = v1737;
          goto LABEL_1968;
        }
        v782 = &v839[v1347];
        if ( v1759 <= v1744 )
        {
          v781 = (v1741 + v774);
          goto LABEL_1953;
        }
        v1351 = *v1744 ^ *v782;
        if ( v1351 )
        {
          v787 = __clz(__rbit64(v1351)) >> 3;
        }
        else
        {
          v781 = v1544;
          v782 = &v839[v1347 + 8];
          while ( v781 < v1759 )
          {
            v784 = *v782;
            v782 += 8;
            v783 = v784;
            v785 = *v781;
            v781 += 4;
            v786 = v785 ^ v783;
            if ( v786 )
            {
              v787 = v781 + (__clz(__rbit64(v786)) >> 3) - 8 - v1744;
              goto LABEL_1963;
            }
          }
LABEL_1953:
          if ( v781 < v1756 && *v782 == *v781 )
          {
            v781 += 2;
            v782 += 4;
          }
          if ( v781 < v1755 && *v782 == *v781 )
          {
            ++v781;
            v782 += 2;
          }
          if ( v781 < v1757 && *v782 == *v781 )
            v781 = (v781 + 1);
          v787 = v781 - v1744;
        }
LABEL_1963:
        nextToUpdate = v1737;
        if ( v787 < 3 )
          goto LABEL_1968;
        v18->off = v1350 + 2;
        v18->len = v787;
        if ( v787 <= v1596 && &v1744[v787] != v1757 )
        {
          v780 = 1;
          v910 = v787;
          goto LABEL_1967;
        }
        v780 = 1;
        nextToUpdate = v1737;
        ms->nextToUpdate = v1737 + 1;
LABEL_2093:
        nbMatches = v780;
        v1417 = v18;
        _ZSTD_optLdm_processMatchCandidate(&optLdm, v18, &nbMatches, v790 - v1694, v1757 - v790);
        v1418 = nbMatches;
        if ( !nbMatches )
        {
          v18 = v1417;
LABEL_2122:
          ++v774;
          ++v1705;
          if ( v774 > v773 )
            goto LABEL_2125;
          continue;
        }
        break;
      }
      len = v1417[nbMatches - 1].len;
      v18 = v1417;
      if ( len <= v1664 && len + v774 <= 0xFFF )
      {
        v1419 = 0;
        while ( 1 )
        {
          v1420 = &v18[v1419];
          v1421 = v1420->off;
          v1422 = v1420->len;
          v1423 = v1740;
          if ( v1419 )
            v1423 = v18[(v1419 - 1)].len + 1;
          if ( v1422 >= v1423 )
            break;
LABEL_2119:
          if ( ++v1419 == v1418 )
            goto LABEL_2122;
        }
        v1424 = ms->opt.priceType;
        v1425 = __clz(v1421 + 1) ^ 0x1F;
        v1426 = 0;
        v1427 = v1422 + v774;
        v1428 = v1705 + 1 + v1422;
        while ( 2 )
        {
          v1429 = v1422 + v774;
          if ( v1424 == zop_predef )
          {
            v1430 = __clz(v1422 - 2) ^ 0x1F;
            v1431 = (v1425 << 8) + 4096 + ((v1422 - 2) << 8 >> v1430) + (v1430 << 8);
          }
          else
          {
            v1432 = v1422 - 3;
            v1433 = ms->opt.offCodeFreq[v1425] + 1;
            v1434 = __clz(v1433);
            v1435 = v1433 << 8;
            v1436 = v1434 ^ 0x1F;
            v1437 = v1435 >> (v1434 ^ 0x1F);
            if ( v1422 - 3 < 0x80 )
              v1438 = ZSTD_MLcode_ML_Code_0[v1432];
            else
              v1438 = (__clz(v1432) ^ 0x1F) + 36;
            v1439 = v1438;
            v1440 = (((v1425 & 0x3F) << 8) | 0x33) + ms->opt.offCodeSumBasePrice - v1437;
            v1441 = ms->opt.matchLengthFreq[v1439] + 1;
            v1442 = __clz(v1441) ^ 0x1F;
            v1431 = v1440
                  + ms->opt.matchLengthSumBasePrice
                  - (v1441 << 8 >> v1442)
                  + ((ML_bits_1[v1439] - v1436 - v1442) << 8);
          }
          v1443 = v1693 + v1700 + v1431;
          if ( v1429 <= v773 )
          {
            v1451 = &priceTable[v1429];
            if ( v1443 < v1451->price )
            {
              v1450 = v1429;
              goto LABEL_2117;
            }
          }
          else
          {
            v1444 = v773;
            v1445 = v1428 - v1426 - v773;
            if ( v1445 < 2 )
              goto LABEL_2112;
            v1446 = &priceTable[v773 + 2];
            v1444 = (v1445 & 0xFFFFFFFFFFFFFFFELL) + v773;
            v1447 = (v1427 - v773) & 0xFFFFFFFFFFFFFFFELL;
            do
            {
              v1446[-1].price = 0x40000000;
              v1446->price = 0x40000000;
              v1446 += 2;
              v1447 -= 2LL;
            }
            while ( v1447 );
            if ( v1445 != (v1445 & 0xFFFFFFFFFFFFFFFELL) )
            {
LABEL_2112:
              v1448 = v1427 - v1444;
              v1449 = &priceTable[v1444 + 1];
              do
              {
                --v1448;
                v1449->price = 0x40000000;
                ++v1449;
              }
              while ( v1448 );
            }
            v1450 = v1429;
            v1451 = &priceTable[v1429];
            v773 = v1427;
LABEL_2117:
            v1452 = &priceTable[v1450];
            v1452->off = v1421;
            v1452->mlen = v1422;
            v1452->litlen = litlen;
            v1451->price = v1443;
          }
          --v1422;
          --v1427;
          ++v1426;
          if ( v1422 < v1423 )
            goto LABEL_2119;
          continue;
        }
      }
      off = v1417[nbMatches - 1].off;
      if ( *v1663 )
        v127 = 0;
      else
        v127 = priceTable[v774].litlen;
      v125 = v1757 - 32;
      v128 = v774 - v127;
      if ( v128 <= 0x1000 )
        v129 = v128;
      else
        v129 = 0;
      seqStore = v1614;
      if ( !len )
      {
LABEL_49:
        v130 = &priceTable[v129];
        v131 = v130->rep[2];
        v132 = *v130->rep;
        rep[2] = v131;
        *rep = v132;
        goto LABEL_2143;
      }
LABEL_2129:
      v1456 = priceTable[v129].rep;
      if ( off < 3 )
      {
        if ( litlen )
          v1460 = off;
        else
          v1460 = off + 1;
        if ( v1460 )
        {
          if ( v1460 == 3 )
          {
            v1457 = *v1456;
            v1459 = v1457 - 1;
          }
          else
          {
            v1459 = priceTable[v129].rep[v1460];
            v1457 = *v1456;
          }
          v207 = v1460 > 1;
          v1461 = 2;
          if ( v207 )
            v1461 = 1;
          v1458 = &priceTable[v129].rep[v1461];
        }
        else
        {
          v1459 = *v1456;
          v1457 = priceTable[v129].rep[1];
          v1458 = &priceTable[v129].rep[2];
        }
      }
      else
      {
        v1457 = *v1456;
        v1458 = &priceTable[v129].rep[1];
        v1459 = off - 2;
      }
      v1462 = *v1458;
      *rep = v1459 | (v1457 << 32);
      rep[2] = v1462;
LABEL_2143:
      v1463 = v129 + 1;
      v1464 = &priceTable[v129 + 1];
      v1464->mlen = len;
      v1464->price = v1600;
      v1464->off = off;
      v1464->litlen = litlen;
      v1465 = *maxSymbolValuePtr;
      v1464->rep[2] = v1764;
      v1466 = v129;
      *v1464->rep = v1465;
      if ( !v129 )
      {
        v1474 = 1;
LABEL_2150:
        v124 = v1688;
        while ( 2 )
        {
          v1475 = &priceTable[v1474];
          mlen = v1475->mlen;
          v1476 = v1475->litlen;
          if ( mlen )
          {
            v1478 = v1475->off;
            if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
            {
              if ( v1476 )
              {
                v1479 = ms->opt.litFreq;
                v1480 = v124;
                v1481 = v1476;
                do
                {
                  v1482 = *v1480++;
                  --v1481;
                  v1479[v1482] += 2;
                }
                while ( v1481 );
              }
              ms->opt.litSum += 2 * v1476;
            }
            if ( v1476 < 0x40 )
              v1483 = ZSTD_LLcode_LL_Code_0[v1476];
            else
              v1483 = (__clz(v1476) ^ 0x1F) + 19;
            v1484 = v1478 + 1;
            ++ms->opt.litLengthFreq[v1483];
            v1485 = ms->opt.offCodeFreq;
            v1486 = __clz(v1484);
            ++ms->opt.litLengthSum;
            ++v1485[v1486 ^ 0x1F];
            v1487 = mlen - 3;
            ++ms->opt.offCodeSum;
            if ( mlen - 3 < 0x80 )
              v1488 = ZSTD_MLcode_ML_Code_0[v1487];
            else
              v1488 = (__clz(v1487) ^ 0x1F) + 36;
            ++ms->opt.matchLengthFreq[v1488];
            ++ms->opt.matchLengthSum;
            lit = seqStore->lit;
            v1490 = (v124 + v1476);
            if ( v124 + v1476 <= v125 )
            {
              *lit = *v124;
              v1493 = seqStore->lit;
              if ( v1476 > 0x10 )
              {
                v1494 = v1493 + 16;
                v1495 = &v1493[v1476];
                v1496 = (v124 + 16);
                do
                {
                  v1497 = *v1496++;
                  *v1494 = v1497;
                  v1494 += 16;
                }
                while ( v1494 < v1495 );
                goto LABEL_2185;
              }
              seqStore->lit = &v1493[v1476];
            }
            else
            {
              if ( v125 >= v124 )
              {
                v1492 = &v125[lit - v124];
                v1498 = v124;
                do
                {
                  v1499 = *v1498++;
                  *lit = v1499;
                  lit += 16;
                }
                while ( lit < v1492 );
                v1491 = v125;
                if ( v125 >= v1490 )
                  goto LABEL_2185;
              }
              else
              {
                v1491 = v124;
                v1492 = seqStore->lit;
                if ( v124 >= v1490 )
                  goto LABEL_2185;
              }
              v1500 = v124 + v1476 - v1491;
              if ( v1500 >= 0x20 )
              {
                if ( v1492 >= v1490 || v1491 >= &v1492[v1476 - v1491 + v124] )
                {
                  v1502 = (v1491 + 16);
                  v1501 = &v1492[v1500 & 0xFFFFFFFFFFFFFFE0LL];
                  v1491 += v1500 & 0xFFFFFFFFFFFFFFE0LL;
                  v1503 = v1492 + 16;
                  v1504 = v1500 & 0xFFFFFFFFFFFFFFE0LL;
                  do
                  {
                    v1505 = *(v1502 - 1);
                    v1506 = *v1502;
                    v1502 += 2;
                    v1504 -= 32LL;
                    *(v1503 - 1) = v1505;
                    *v1503 = v1506;
                    v1503 += 2;
                  }
                  while ( v1504 );
                  if ( (v1500 & 0xFFFFFFFFFFFFFFE0LL) == v1500 )
                    goto LABEL_2185;
                }
                else
                {
                  v1501 = v1492;
                }
              }
              else
              {
                v1501 = v1492;
              }
              do
              {
                v1507 = *v1491++;
                *v1501++ = v1507;
              }
              while ( v1491 < v1490 );
LABEL_2185:
              seqStore->lit += v1476;
              if ( v1476 >= 0x10000 )
              {
                v1508 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 1;
                seqStore->longLengthPos = v1508;
              }
            }
            sequences = seqStore->sequences;
            v1510 = mlen + v1476;
            sequences->litLength = v1476;
            sequences->offset = v1484;
            if ( v1487 >= 0x10000 )
            {
              v1511 = (sequences - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v1511;
            }
            v124 += v1510;
            sequences->matchLength = v1487;
            seqStore->sequences = sequences + 1;
            v1741 = v124;
          }
          else
          {
            v1741 = (v124 + v1476);
          }
          if ( ++v1474 > v1463 )
            goto LABEL_2191;
          continue;
        }
      }
      do
      {
        v1467 = &priceTable[v1466];
        v1468 = v1467->mlen;
        v1469 = v1467->litlen;
        v1470 = *&v1467->litlen;
        v1471 = *&v1467->price;
        v1472 = &priceTable[v129];
        v1473 = v1469 + v1468;
        if ( v1466 <= v1473 )
          v1466 = v1473;
        v1466 -= v1473;
        --v129;
        *&v1472->litlen = v1470;
        *&v1472->price = v1471;
      }
      while ( v1466 );
      v1474 = v129 + 1;
      if ( v1474 <= v1463 )
        goto LABEL_2150;
      v124 = v1688;
LABEL_2191:
      if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
      {
        v1512 = ms->opt.litSum + 1;
        v1513 = __clz(v1512) ^ 0x1F;
        ms->opt.litSumBasePrice = (v1512 << 8 >> v1513) + (v1513 << 8);
      }
      v1514 = ms->opt.litLengthSum + 1;
      v1515 = __clz(v1514);
      v1516 = ms->opt.matchLengthSum + 1;
      v1517 = (v1514 << 8 >> (v1515 ^ 0x1F)) + ((v1515 ^ 0x1F) << 8);
      v1518 = __clz(v1516);
      v1519 = ms->opt.offCodeSum + 1;
      ms->opt.litLengthSumBasePrice = v1517;
      ms->opt.matchLengthSumBasePrice = (v1516 << 8 >> (v1518 ^ 0x1F)) + ((v1518 ^ 0x1F) << 8);
      v120 = v1741;
      v1520 = __clz(v1519) ^ 0x1F;
      ms->opt.offCodeSumBasePrice = (v1519 << 8 >> v1520) + (v1520 << 8);
LABEL_2194:
      if ( v120 >= v1695 )
      {
        v1694 = v124;
        return v1757 - v1694;
      }
    }
  }
  return v1757 - v1694;
}
// B6D114: variable 'v1600' is possibly undefined
// BCE494: using guessed type unsigned __int8 ZSTD_LLcode_LL_Code_0[64];
// BCE5A8: using guessed type unsigned __int8 ZSTD_MLcode_ML_Code_0[128];
