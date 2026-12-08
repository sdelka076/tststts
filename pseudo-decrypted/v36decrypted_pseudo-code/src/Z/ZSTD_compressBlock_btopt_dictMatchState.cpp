//
// Group: ZSTD_compressBlock_btopt_dictMatchState
// Total functions: 1
//

//----- (0000000000B5D2D8) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_btopt_dictMatchState(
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
  int v12; // w9
  __int128 v13; // q0
  __int128 v14; // q1
  unsigned __int16 *v15; // x28
  U32 litLengthSum; // w9
  ZSTD_literalCompressionMode_e literalCompressionMode; // w8
  unsigned int *litFreq; // x9
  __int64 v19; // x8
  int32x4_t v20; // q0
  int32x4_t v21; // q1
  int32x4_t *v22; // x10
  uint32x4_t v23; // q4
  uint32x4_t v24; // q5
  uint32x4_t v25; // q2
  uint32x4_t v26; // q3
  int32x4_t v27; // q2
  int32x4_t v28; // q3
  unsigned int *litLengthFreq; // x8
  uint32x4_t v30; // q1
  uint32x4_t v31; // q2
  uint32x4_t v32; // q4
  uint32x4_t v33; // q17
  uint32x4_t v34; // q19
  uint32x4_t v35; // q20
  int32x4_t v36; // q1
  uint32x4_t v37; // q5
  uint32x4_t v38; // q16
  int32x4_t v39; // q2
  int32x4_t v40; // q4
  uint32x4_t v41; // q5
  uint32x4_t v42; // q7
  int32x4_t v43; // q17
  int32x4_t v44; // q19
  int32x4_t v45; // q20
  uint32x4_t v46; // q21
  uint32x4_t v47; // q22
  uint32x4_t v48; // q23
  int32x4_t v49; // q21
  int32x4_t v50; // q22
  int32x4_t v51; // q23
  unsigned int *matchLengthFreq; // x8
  uint32x4_t v53; // q3
  uint32x4_t v54; // q6
  uint32x4_t v55; // q18
  int32x4_t v56; // q3
  int32x4_t v57; // q6
  int32x4_t v58; // q18
  int32x4_t v59; // q16
  int32x4_t v60; // q7
  uint32x4_t v61; // q21
  uint32x4_t v62; // q22
  int32x4_t v63; // q5
  int32x4_t v64; // q1
  uint32x4_t v65; // q21
  int32x4_t v66; // q2
  int32x4_t v67; // q4
  uint32x4_t v68; // q19
  uint32x4_t v69; // q22
  unsigned int v70; // w9
  int32x4_t v71; // q17
  int32x4_t v72; // q20
  int32x4_t v73; // q19
  int32x4_t v74; // q22
  int v75; // w9
  uint32x4_t *offCodeFreq; // x8
  int32x4_t v77; // q21
  int32x4_t v78; // q6
  int32x4_t v79; // q18
  int32x4_t v80; // q2
  int32x4_t v81; // q16
  int32x4_t v82; // q7
  int32x4_t v83; // q5
  uint32x4_t v84; // q0
  int32x4_t v85; // q0
  U32 v86; // w12
  const ZSTD_entropyCTables_t *symbolCosts; // x0
  U32 NbBits; // w0
  unsigned int v89; // w9
  __int64 v90; // x24
  U32 v91; // w0
  int v92; // w8
  __int16 v93; // w9
  __int64 v94; // x11
  unsigned int *v95; // x9
  __int64 v96; // x8
  int32x4_t v97; // q0
  int32x4_t v98; // q1
  int32x4_t *v99; // x10
  uint32x4_t v100; // q4
  uint32x4_t v101; // q5
  uint32x4_t v102; // q2
  uint32x4_t v103; // q3
  int32x4_t v104; // q2
  int32x4_t v105; // q3
  unsigned int *v106; // x8
  __int128 v107; // q0
  unsigned int *v108; // x8
  unsigned int *v109; // x8
  U32 v110; // w10
  unsigned int v111; // w8
  seqStore_t *v112; // x20
  const BYTE *v113; // x13
  const BYTE *v114; // x1
  unsigned __int64 v115; // x26
  char *v116; // x21
  unsigned int off; // w11
  U32 v118; // w8
  unsigned int v119; // w8
  unsigned int v120; // w10
  ZSTD_optimal_t *v121; // x8
  U32 v122; // w12
  __int64 v123; // x8
  U32 v124; // w9
  U32 v125; // w8
  const BYTE *v126; // x15
  const BYTE *v127; // x14
  unsigned int v128; // w0
  __int64 v129; // x9
  __int64 v130; // t1
  __int64 v131; // t1
  unsigned __int64 v132; // x9
  unsigned __int64 v133; // x9
  const BYTE *v134; // x30
  __int64 v135; // x12
  unsigned int litlen; // w25
  unsigned int minMatch; // w8
  U32 *hashTable; // x13
  unsigned int hashLog; // w9
  const BYTE *v140; // x15
  __int64 v141; // x10
  unsigned int v142; // w11
  unsigned __int64 v143; // x9
  __int64 v144; // x11
  U32 *chainTable; // x0
  U32 lowLimit; // w2
  U32 v147; // w21
  unsigned int searchLog; // w9
  int v149; // w10
  int v150; // w4
  int v151; // w17
  int v152; // w16
  int v153; // w10
  U32 *v154; // x17
  unsigned int v155; // w9
  unsigned __int64 v156; // x20
  unsigned __int64 v157; // x7
  unsigned int v158; // w5
  U32 *v159; // x1
  int v160; // w6
  unsigned __int64 v161; // x3
  __int64 v162; // x10
  const BYTE *v163; // x25
  __int64 v164; // x24
  __int64 v165; // x25
  unsigned __int64 v166; // x24
  unsigned __int64 v167; // x9
  const BYTE *v168; // x10
  unsigned __int64 v169; // x19
  const BYTE *v170; // x30
  char *v171; // x11
  unsigned __int64 v172; // x10
  unsigned __int64 v173; // x10
  U32 *v174; // x9
  unsigned int v175; // w11
  char *v176; // x5
  __int64 v177; // x12
  const ZSTD_matchState_t *v178; // x15
  const BYTE *v179; // x0
  const BYTE *v180; // x21
  int v181; // w10
  U32 v182; // w24
  unsigned int v183; // w6
  unsigned int v184; // w15
  unsigned int v185; // w16
  int v186; // w17
  int v187; // w7
  int v188; // w10
  unsigned int v189; // w17
  unsigned int v190; // w9
  U32 v191; // w11
  bool v192; // zf
  int v193; // w3
  int v194; // w9
  U32 v195; // w6
  unsigned int v196; // w9
  U32 *v197; // x7
  int v198; // w14
  bool v199; // cc
  U32 v200; // w9
  __int64 v201; // x11
  const BYTE *v202; // x1
  const BYTE *v203; // x13
  unsigned int v204; // w15
  U32 v205; // w19
  __int64 v206; // x3
  unsigned int v207; // w20
  int v208; // w12
  unsigned __int64 v209; // x4
  const BYTE *v210; // x9
  const BYTE *v211; // x13
  unsigned __int64 v212; // x2
  unsigned __int64 v213; // x21
  unsigned int v214; // w11
  __int64 v215; // x14
  const ZSTD_matchState_t *dictMatchState; // x15
  char *v217; // x0
  __int64 v218; // x12
  const BYTE *v219; // x5
  const BYTE *nextSrc; // x20
  U32 v221; // w7
  unsigned int chainLog; // w2
  int v223; // w10
  int v224; // w3
  unsigned int v225; // w9
  unsigned __int64 v226; // x15
  int v227; // w4
  int v228; // w10
  U32 v229; // w1
  bool v230; // zf
  int v231; // w19
  int v232; // w10
  const BYTE *v233; // x13
  unsigned int v234; // w6
  int v235; // w4
  __int64 v236; // x3
  unsigned int v237; // w12
  U32 v238; // w9
  U32 *v239; // x4
  __int64 v240; // x17
  const BYTE *v241; // x5
  U32 v242; // w11
  U32 *v243; // x7
  unsigned int v244; // w16
  unsigned __int64 v245; // x4
  const BYTE *v246; // x9
  const BYTE *v247; // x13
  unsigned __int64 v248; // x2
  unsigned int v249; // w21
  __int64 v250; // x17
  U32 v251; // w19
  unsigned int v252; // w11
  __int64 v253; // x14
  const ZSTD_matchState_t *v254; // x15
  char *v255; // x0
  __int64 v256; // x3
  const BYTE *v257; // x5
  const BYTE *v258; // x6
  U32 v259; // w24
  unsigned int v260; // w2
  int v261; // w10
  U32 v262; // w19
  int v263; // w13
  unsigned int v264; // w9
  int v265; // w4
  int v266; // w10
  U32 v267; // w1
  bool v268; // zf
  int v269; // w21
  int v270; // w10
  U32 *v271; // x4
  unsigned int v272; // w12
  U32 v273; // w9
  __int64 v274; // x17
  const BYTE *v275; // x5
  const BYTE *v276; // x13
  unsigned int v277; // w16
  U32 *v278; // x20
  unsigned __int64 v279; // x4
  unsigned __int64 v280; // x2
  unsigned int v281; // w21
  __int64 v282; // x17
  unsigned int v283; // w11
  char *v284; // x1
  __int64 v285; // x12
  const ZSTD_matchState_t *v286; // x15
  const BYTE *v287; // x7
  const BYTE *v288; // x24
  int v289; // w10
  unsigned int v290; // w9
  U32 v291; // w13
  unsigned int v292; // w4
  unsigned int v293; // w15
  U32 v294; // w16
  int v295; // w14
  int v296; // w6
  int v297; // w10
  U32 v298; // w11
  int v299; // w6
  char v300; // w9
  bool v301; // zf
  int v302; // w3
  U32 *v303; // x4
  int v304; // w9
  U32 v305; // w6
  unsigned int v306; // w9
  int v307; // w14
  U32 v308; // w9
  __int64 v309; // x11
  const BYTE *v310; // x30
  U32 v311; // w19
  int v312; // w14
  __int64 v313; // x3
  unsigned int v314; // w20
  const BYTE *v315; // x0
  unsigned __int64 v316; // x2
  char *v317; // x13
  U32 *v318; // x7
  __int64 v319; // x17
  unsigned __int64 v320; // x4
  const BYTE *v321; // x30
  const BYTE *v322; // x10
  char *v323; // x24
  __int64 v324; // x25
  unsigned __int64 v325; // x9
  unsigned __int64 v326; // x24
  unsigned __int64 v327; // x9
  const BYTE *v328; // x10
  char *v329; // x25
  U32 v330; // w11
  U32 v331; // w9
  unsigned int v332; // w10
  __int64 v333; // x9
  char *v334; // x10
  unsigned __int64 v335; // x10
  __int64 v336; // x10
  const BYTE *v337; // x9
  const BYTE *v338; // x30
  char *v339; // x9
  unsigned __int16 *v340; // x19
  unsigned __int64 v341; // x11
  unsigned __int64 v342; // x19
  _DWORD *v343; // x11
  const BYTE *v344; // x25
  unsigned __int16 *v345; // x11
  __int64 v346; // x10
  __int64 v347; // t1
  unsigned __int64 v348; // x10
  char *v349; // x11
  __int64 v350; // x10
  __int64 v351; // t1
  __int64 v352; // t1
  unsigned __int64 v353; // x10
  ZSTD_match_t *v354; // x11
  int v355; // w14
  U32 *v356; // x20
  U32 v357; // w12
  int v358; // w11
  U32 v359; // w17
  U32 *v360; // x16
  unsigned __int64 v361; // x14
  unsigned __int64 v362; // x15
  U32 v363; // w10
  const BYTE *v364; // x1
  const BYTE *v365; // x9
  const BYTE *v366; // x30
  const BYTE *v367; // x9
  int v368; // w21
  unsigned __int64 v369; // x1
  unsigned __int64 v370; // x0
  U32 v371; // w15
  __int64 v372; // x10
  const BYTE *v373; // x9
  unsigned __int64 v374; // x6
  const BYTE *v375; // x19
  __int64 v376; // x21
  unsigned __int64 v377; // x19
  unsigned __int64 v378; // x10
  unsigned __int64 v379; // x9
  const BYTE *v380; // x19
  const BYTE *v381; // x6
  unsigned __int64 v382; // x4
  char *v383; // x5
  unsigned __int64 v384; // x10
  unsigned __int64 v385; // x4
  ZSTD_match_t *v386; // x5
  unsigned __int8 *v387; // x9
  U32 *v388; // x9
  const BYTE *v389; // x25
  const BYTE *v390; // x4
  char *v391; // x21
  unsigned __int64 v392; // x4
  __int64 v393; // x20
  const BYTE *v394; // x21
  char *v395; // x4
  __int64 v396; // x24
  unsigned __int64 v397; // x4
  unsigned __int64 v398; // x21
  unsigned __int64 v399; // x19
  unsigned __int64 v400; // x4
  const BYTE *v401; // x21
  const BYTE *v402; // x20
  unsigned __int64 v403; // x6
  const BYTE *v404; // x5
  const BYTE *v405; // x20
  char *v406; // x19
  unsigned __int16 *v407; // x7
  unsigned __int64 v408; // x4
  unsigned __int64 v409; // x7
  char *v410; // x19
  unsigned __int64 v411; // x4
  const BYTE *v412; // x28
  unsigned __int64 v413; // x30
  __int64 v414; // x25
  const BYTE *v415; // x4
  __int64 v416; // x24
  unsigned __int64 v417; // x4
  const BYTE *v418; // x4
  unsigned __int64 v419; // x6
  ZSTD_match_t *v420; // x4
  unsigned int v421; // w3
  unsigned int v422; // w4
  bool v423; // cf
  _BOOL4 v424; // w3
  const BYTE *v425; // x10
  char *v426; // x24
  __int64 v427; // x25
  unsigned __int64 v428; // x9
  unsigned __int64 v429; // x24
  unsigned __int64 v430; // x9
  const BYTE *v431; // x10
  char *v432; // x25
  U32 v433; // w11
  U32 v434; // w9
  unsigned int v435; // w10
  __int64 v436; // x9
  char *v437; // x10
  unsigned __int64 v438; // x10
  __int64 v439; // x10
  const BYTE *v440; // x9
  const BYTE *v441; // x30
  char *v442; // x9
  unsigned __int16 *v443; // x19
  unsigned __int64 v444; // x11
  unsigned __int64 v445; // x19
  _DWORD *v446; // x11
  const BYTE *v447; // x25
  unsigned __int16 *v448; // x11
  __int64 v449; // x10
  __int64 v450; // t1
  unsigned __int64 v451; // x10
  char *v452; // x11
  __int64 v453; // x10
  __int64 v454; // t1
  __int64 v455; // t1
  unsigned __int64 v456; // x10
  ZSTD_match_t *v457; // x11
  int v458; // w14
  U32 *v459; // x7
  int v460; // w11
  U32 v461; // w17
  U32 *v462; // x16
  unsigned __int64 v463; // x14
  unsigned __int64 v464; // x15
  U32 v465; // w10
  const BYTE *v466; // x1
  const BYTE *v467; // x9
  const BYTE *v468; // x30
  const BYTE *v469; // x9
  int v470; // w21
  unsigned __int64 v471; // x1
  unsigned __int64 v472; // x0
  U32 v473; // w15
  __int64 v474; // x10
  const BYTE *v475; // x9
  unsigned __int64 v476; // x6
  const BYTE *v477; // x19
  __int64 v478; // x21
  unsigned __int64 v479; // x19
  unsigned __int64 v480; // x10
  unsigned __int64 v481; // x9
  const BYTE *v482; // x19
  const BYTE *v483; // x6
  unsigned __int64 v484; // x4
  char *v485; // x5
  unsigned __int64 v486; // x10
  unsigned __int64 v487; // x4
  ZSTD_match_t *v488; // x5
  unsigned __int8 *v489; // x9
  U32 *v490; // x9
  const BYTE *v491; // x25
  const BYTE *v492; // x4
  char *v493; // x21
  unsigned __int64 v494; // x4
  __int64 v495; // x20
  const BYTE *v496; // x21
  char *v497; // x4
  __int64 v498; // x24
  unsigned __int64 v499; // x4
  unsigned __int64 v500; // x21
  unsigned __int64 v501; // x19
  unsigned __int64 v502; // x4
  const BYTE *v503; // x21
  const BYTE *v504; // x20
  unsigned __int64 v505; // x6
  const BYTE *v506; // x5
  const BYTE *v507; // x20
  char *v508; // x19
  unsigned __int16 *v509; // x7
  unsigned __int64 v510; // x4
  unsigned __int64 v511; // x7
  char *v512; // x19
  unsigned __int64 v513; // x4
  const BYTE *v514; // x28
  unsigned __int64 v515; // x30
  __int64 v516; // x25
  const BYTE *v517; // x4
  __int64 v518; // x24
  unsigned __int64 v519; // x4
  const BYTE *v520; // x4
  unsigned __int64 v521; // x6
  ZSTD_match_t *v522; // x4
  unsigned int v523; // w3
  unsigned int v524; // w4
  bool v525; // cf
  _BOOL4 v526; // w3
  const BYTE *v527; // x10
  char *v528; // x21
  __int64 v529; // x24
  unsigned __int64 v530; // x9
  unsigned __int64 v531; // x21
  unsigned __int64 v532; // x9
  const BYTE *v533; // x10
  char *v534; // x21
  U32 v535; // w11
  U32 v536; // w9
  unsigned int v537; // w10
  __int64 v538; // x9
  char *v539; // x10
  unsigned __int64 v540; // x10
  __int64 v541; // x10
  const BYTE *v542; // x9
  _QWORD *v543; // x21
  char *v544; // x9
  unsigned __int16 *v545; // x19
  unsigned __int64 v546; // x11
  unsigned __int64 v547; // x19
  _DWORD *v548; // x11
  _DWORD *v549; // x25
  unsigned __int16 *v550; // x11
  __int64 v551; // x10
  __int64 v552; // t1
  unsigned __int64 v553; // x10
  char *v554; // x11
  __int64 v555; // x10
  __int64 v556; // t1
  __int64 v557; // t1
  unsigned __int64 v558; // x10
  ZSTD_match_t *v559; // x11
  int v560; // w14
  U32 v561; // w12
  U32 *v562; // x24
  int v563; // w11
  U32 v564; // w17
  const BYTE *v565; // x30
  U32 *v566; // x16
  unsigned __int64 v567; // x14
  unsigned __int64 v568; // x15
  U32 v569; // w10
  __int64 v570; // x9
  ZSTD_match_t *v571; // x20
  unsigned __int64 v572; // x1
  unsigned __int64 v573; // x0
  U32 v574; // w15
  __int64 v575; // x10
  const BYTE *v576; // x9
  unsigned __int64 v577; // x6
  const BYTE *v578; // x19
  __int64 v579; // x20
  unsigned __int64 v580; // x19
  unsigned __int64 v581; // x10
  unsigned __int64 v582; // x9
  const BYTE *v583; // x19
  const BYTE *v584; // x6
  unsigned __int64 v585; // x4
  char *v586; // x5
  unsigned __int64 v587; // x10
  unsigned __int64 v588; // x4
  ZSTD_match_t *v589; // x5
  unsigned __int8 *v590; // x9
  U32 *v591; // x9
  const BYTE *v592; // x25
  const BYTE *v593; // x4
  char *v594; // x21
  unsigned __int64 v595; // x4
  __int64 v596; // x20
  const BYTE *v597; // x21
  char *v598; // x4
  __int64 v599; // x24
  unsigned __int64 v600; // x4
  unsigned __int64 v601; // x21
  unsigned __int64 v602; // x4
  unsigned __int64 v603; // x19
  unsigned __int64 v604; // x4
  const BYTE *v605; // x21
  const BYTE *v606; // x20
  unsigned __int64 v607; // x6
  const BYTE *v608; // x5
  const BYTE *v609; // x20
  char *v610; // x19
  unsigned __int16 *v611; // x7
  unsigned __int64 v612; // x4
  unsigned __int64 v613; // x7
  char *v614; // x19
  unsigned __int64 v615; // x4
  const BYTE *v616; // x28
  unsigned __int64 v617; // x30
  __int64 v618; // x25
  const BYTE *v619; // x4
  __int64 v620; // x24
  unsigned __int64 v621; // x4
  const BYTE *v622; // x4
  unsigned __int64 v623; // x6
  ZSTD_match_t *v624; // x4
  unsigned int v625; // w3
  unsigned int v626; // w4
  bool v627; // cf
  _BOOL4 v628; // w3
  const BYTE *v629; // x10
  char *v630; // x24
  __int64 v631; // x25
  unsigned __int64 v632; // x9
  unsigned __int64 v633; // x24
  unsigned __int64 v634; // x9
  const BYTE *v635; // x10
  char *v636; // x25
  U32 v637; // w11
  U32 v638; // w9
  unsigned int v639; // w10
  __int64 v640; // x9
  char *v641; // x10
  unsigned __int64 v642; // x10
  __int64 v643; // x10
  const BYTE *v644; // x9
  unsigned __int16 *v645; // x11
  _QWORD *v646; // x30
  char *v647; // x9
  unsigned __int16 *v648; // x19
  unsigned __int64 v649; // x11
  unsigned __int64 v650; // x19
  __int64 v651; // x10
  __int64 v652; // t1
  unsigned __int64 v653; // x10
  _DWORD *v654; // x25
  unsigned __int16 *v655; // x11
  char *v656; // x11
  __int64 v657; // x10
  __int64 v658; // t1
  __int64 v659; // t1
  unsigned __int64 v660; // x10
  ZSTD_match_t *v661; // x11
  U32 hashLog3; // w11
  U32 *v663; // x24
  U32 *hashTable3; // x9
  __int64 v665; // x10
  char v666; // w11
  __int64 v667; // x14
  __int64 v668; // x9
  U32 v669; // w12
  int v670; // w11
  unsigned __int64 v671; // x10
  int v672; // w14
  int v673; // w11
  U32 v674; // w17
  U32 *v675; // x16
  unsigned __int64 v676; // x14
  unsigned __int64 v677; // x15
  U32 v678; // w10
  const BYTE *v679; // x1
  const BYTE *v680; // x9
  const BYTE *v681; // x30
  const BYTE *v682; // x9
  unsigned __int64 v683; // x1
  unsigned __int64 v684; // x0
  U32 v685; // w15
  unsigned __int64 v686; // x6
  __int64 v687; // x10
  const BYTE *v688; // x9
  const BYTE *v689; // x19
  __int64 v690; // x20
  unsigned __int64 v691; // x19
  unsigned __int64 v692; // x10
  unsigned __int64 v693; // x9
  const BYTE *v694; // x19
  const BYTE *v695; // x6
  unsigned __int64 v696; // x4
  char *v697; // x5
  unsigned __int64 v698; // x10
  unsigned __int64 v699; // x4
  ZSTD_match_t *v700; // x5
  unsigned __int8 *v701; // x9
  unsigned int *v702; // x9
  const BYTE *v703; // x25
  const BYTE *v704; // x4
  char *v705; // x21
  unsigned __int64 v706; // x4
  __int64 v707; // x20
  const BYTE *v708; // x21
  char *v709; // x4
  __int64 v710; // x24
  unsigned __int64 v711; // x4
  unsigned __int64 v712; // x21
  unsigned __int64 v713; // x4
  unsigned __int64 v714; // x19
  unsigned __int64 v715; // x4
  const BYTE *v716; // x21
  const BYTE *v717; // x20
  unsigned __int64 v718; // x6
  const BYTE *v719; // x5
  const BYTE *v720; // x20
  char *v721; // x19
  unsigned __int16 *v722; // x7
  unsigned __int64 v723; // x4
  unsigned __int64 v724; // x7
  char *v725; // x19
  unsigned __int64 v726; // x4
  const BYTE *v727; // x28
  unsigned __int64 v728; // x30
  __int64 v729; // x25
  const BYTE *v730; // x4
  __int64 v731; // x24
  unsigned __int64 v732; // x4
  const BYTE *v733; // x4
  unsigned __int64 v734; // x6
  ZSTD_match_t *v735; // x4
  unsigned int v736; // w3
  unsigned int v737; // w4
  bool v738; // cf
  _BOOL4 v739; // w3
  const BYTE *v740; // x19
  __int64 v741; // x8
  U32 v742; // w9
  ZSTD_OptPrice_e priceType; // w10
  unsigned int v744; // w12
  __int64 v745; // x9
  __int64 v746; // x11
  U32 len; // w9
  U32 v748; // w13
  ZSTD_optimal_t *v749; // x11
  unsigned __int64 i; // x9
  __int64 v751; // x11
  U32 v752; // w12
  ZSTD_match_t *v753; // x14
  unsigned int v754; // w13
  U32 v755; // w14
  __int64 v756; // x15
  int v757; // w0
  int v758; // w17
  unsigned int v759; // w0
  unsigned int v760; // w2
  unsigned int v761; // w1
  __int64 v762; // x2
  ZSTD_optimal_t *v763; // x1
  unsigned int v764; // w21
  const BYTE *v765; // x13
  unsigned int v766; // w20
  U32 v767; // w9
  U32 v768; // w8
  __int64 v769; // x8
  unsigned __int64 v770; // x16
  unsigned int v771; // w9
  int price; // w10
  ZSTD_OptPrice_e v773; // w11
  U32 v774; // w10
  __int64 v775; // x12
  unsigned int v776; // w10
  unsigned int v777; // w11
  unsigned int *v778; // x11
  __int64 v779; // x13
  U32 litLengthSumBasePrice; // w12
  U32 v781; // w14
  unsigned int v782; // w15
  unsigned int v783; // w13
  __int64 v784; // x13
  __int64 v785; // x13
  U32 v786; // w14
  unsigned int v787; // w11
  ZSTD_optimal_t *v788; // x14
  U32 *p_mlen; // x14
  signed int v790; // w15
  signed int v791; // t1
  signed int v792; // w10
  U32 v793; // w0
  unsigned int v794; // w10
  __int64 v795; // x9
  U32 *v796; // x8
  U32 v797; // w8
  U32 *v798; // x11
  unsigned int v799; // w10
  ZSTD_optimal_t *v800; // x11
  ZSTD_optimal_t *v801; // x8
  U32 v802; // w9
  __int64 v803; // x8
  ZSTD_optimal_t *v804; // x10
  int v805; // w9
  unsigned int v806; // w11
  __int64 v807; // x11
  U32 v808; // w11
  unsigned __int64 v809; // x10
  ZSTD_optimal_t *v810; // x8
  unsigned int v811; // w11
  const BYTE *v812; // x19
  __int64 v813; // x13
  unsigned int v814; // w3
  U32 v815; // w6
  U32 *v816; // x15
  unsigned int v817; // w8
  const BYTE *v818; // x17
  __int64 v819; // x9
  unsigned int v820; // w10
  unsigned __int64 v821; // x8
  __int64 v822; // x8
  U32 *v823; // x2
  U32 v824; // w5
  U32 v825; // w10
  unsigned int v826; // w9
  int v827; // w11
  int v828; // w7
  int v829; // w12
  int v830; // w0
  int v831; // w11
  U32 *v832; // x1
  unsigned int v833; // w8
  unsigned __int64 v834; // x12
  unsigned __int64 v835; // x8
  unsigned int v836; // w30
  U32 *v837; // x3
  int v838; // w14
  unsigned __int64 v839; // x6
  __int64 v840; // x9
  __int64 v841; // x24
  const BYTE *v842; // x25
  __int64 v843; // x25
  unsigned __int64 v844; // x24
  unsigned __int64 v845; // x9
  const BYTE *v846; // x9
  unsigned __int64 v847; // x4
  const BYTE *v848; // x19
  char *v849; // x11
  unsigned __int64 v850; // x9
  unsigned __int64 v851; // x9
  U32 *v852; // x11
  U32 *v853; // x14
  const ZSTD_matchState_t *v854; // x2
  char *v855; // x3
  unsigned int v856; // w11
  unsigned int v857; // w1
  const BYTE *v858; // x13
  const BYTE *v859; // x24
  unsigned int v860; // w5
  unsigned int v861; // w17
  int v862; // w12
  int v863; // w10
  int v864; // w8
  int v865; // w12
  U32 v866; // w15
  U32 v867; // w2
  bool v868; // zf
  int v869; // w16
  int v870; // w11
  U32 v871; // w10
  bool v872; // zf
  __int64 v873; // x10
  unsigned int v874; // w6
  unsigned __int16 *v875; // x15
  unsigned int v876; // w0
  const BYTE *v877; // x16
  unsigned __int64 v878; // x13
  int v879; // w30
  unsigned int v880; // w7
  unsigned __int64 v881; // x5
  const BYTE *v882; // x4
  __int64 v883; // x1
  __int64 v884; // x30
  unsigned int v885; // w8
  U32 *v886; // x12
  U32 v887; // w4
  const BYTE *v888; // x14
  unsigned int v889; // w1
  __int64 v890; // x24
  unsigned int v891; // w11
  unsigned int v892; // w3
  int v893; // w8
  unsigned int v894; // w10
  char v895; // w10
  bool v896; // zf
  const BYTE *v897; // x0
  U32 v898; // w2
  int v899; // w11
  U32 v900; // w8
  bool v901; // zf
  unsigned __int16 *v902; // x15
  __int64 v903; // x7
  unsigned int v904; // w4
  const BYTE *v905; // x16
  U32 v906; // w0
  unsigned __int64 v907; // x13
  unsigned __int64 v908; // x5
  char *v909; // x17
  U32 *v910; // x14
  __int64 v911; // x1
  int v912; // w3
  const ZSTD_matchState_t *v913; // x2
  unsigned int v914; // w8
  U32 v915; // w4
  unsigned int v916; // w12
  char *v917; // x14
  const BYTE *v918; // x7
  const BYTE *v919; // x24
  unsigned int v920; // w1
  __int64 v921; // x13
  unsigned int v922; // w5
  unsigned __int64 v923; // x17
  int v924; // w8
  unsigned int v925; // w11
  char v926; // w11
  bool v927; // zf
  int v928; // w0
  U32 v929; // w2
  int v930; // w10
  U32 v931; // w8
  U32 *v932; // x30
  bool v933; // zf
  __int64 v934; // x8
  unsigned int v935; // w4
  const BYTE *v936; // x16
  U32 v937; // w0
  unsigned __int64 v938; // x6
  unsigned __int16 *v939; // x15
  __int64 v940; // x24
  unsigned int v941; // w13
  unsigned __int64 v942; // x5
  __int64 v943; // x1
  int v944; // w17
  unsigned int v945; // w8
  __int64 v946; // x30
  unsigned int v947; // w11
  const BYTE *v948; // x24
  U32 v949; // w15
  int v950; // w3
  const BYTE *v951; // x7
  int v952; // w12
  int v953; // w30
  int v954; // w8
  int v955; // w12
  __int64 v956; // x7
  U32 v957; // w2
  bool v958; // zf
  const BYTE *v959; // x16
  int v960; // w11
  U32 *v961; // x1
  U32 v962; // w8
  unsigned int v963; // w6
  U32 v964; // w10
  unsigned __int16 *v965; // x15
  bool v966; // zf
  __int64 v967; // x10
  unsigned int v968; // w4
  const BYTE *v969; // x16
  unsigned int v970; // w0
  unsigned __int64 v971; // x1
  int v972; // w24
  unsigned __int64 v973; // x5
  char *v974; // x17
  __int64 v975; // x13
  _DWORD *v976; // x11
  char *v977; // x12
  char *v978; // x19
  __int64 v979; // x24
  unsigned __int64 v980; // x11
  unsigned __int64 v981; // x19
  unsigned __int64 v982; // x12
  _DWORD *v983; // x11
  const BYTE *v984; // x12
  unsigned int v985; // w11
  U32 v986; // w10
  unsigned int v987; // w8
  __int64 v988; // x10
  __int64 v989; // x11
  char *v990; // x10
  unsigned __int64 v991; // x8
  unsigned __int16 *v992; // x8
  __int64 v993; // x11
  const BYTE *v994; // x8
  _QWORD *v995; // x10
  char *v996; // x8
  unsigned __int64 v997; // x12
  char *v998; // x12
  __int64 v999; // x10
  __int64 v1000; // t1
  unsigned __int64 v1001; // x10
  __int64 v1002; // x25
  char *v1003; // x24
  __int64 v1004; // x12
  unsigned __int64 v1005; // x12
  char *v1006; // x8
  _QWORD *v1007; // x10
  ZSTD_match_t *v1008; // x11
  U32 *v1009; // x24
  char *v1010; // x17
  int v1011; // w14
  U32 v1012; // w15
  int v1013; // w13
  U32 v1014; // w24
  U32 v1015; // w0
  unsigned __int64 v1016; // x14
  unsigned __int64 v1017; // x16
  const BYTE *v1018; // x2
  __int64 v1019; // x11
  U32 *v1020; // x30
  unsigned __int64 v1021; // x2
  unsigned __int64 v1022; // x1
  const BYTE *v1023; // x13
  char *v1024; // x11
  unsigned __int64 v1025; // x10
  char *v1026; // x12
  unsigned __int64 v1027; // x13
  unsigned __int64 v1028; // x11
  __int64 v1029; // x30
  unsigned __int64 v1030; // x3
  __int64 v1031; // x13
  _DWORD *v1032; // x11
  char *v1033; // x4
  __int64 v1034; // x7
  unsigned __int64 v1035; // x4
  unsigned __int64 v1036; // x10
  ZSTD_match_t *v1037; // x3
  char *v1038; // x11
  unsigned int *v1039; // x8
  const BYTE *v1040; // x10
  char *v1041; // x25
  unsigned __int64 v1042; // x12
  char *v1043; // x3
  char *v1044; // x12
  __int64 v1045; // x24
  unsigned __int64 v1046; // x10
  unsigned __int64 v1047; // x12
  unsigned __int64 v1048; // x3
  unsigned __int64 v1049; // x10
  unsigned __int64 v1050; // x12
  const BYTE *v1051; // x30
  char *v1052; // x25
  unsigned __int64 v1053; // x7
  const BYTE *v1054; // x30
  char *v1055; // x19
  char *v1056; // x8
  unsigned __int64 v1057; // x12
  unsigned __int64 v1058; // x8
  char *v1059; // x19
  _DWORD *v1060; // x25
  unsigned __int64 v1061; // x3
  __int64 v1062; // x28
  char *v1063; // x12
  __int64 v1064; // x24
  unsigned __int64 v1065; // x12
  char *v1066; // x8
  unsigned __int64 v1067; // x8
  const BYTE *v1068; // x10
  ZSTD_match_t *v1069; // x3
  unsigned int v1070; // w10
  unsigned int v1071; // w12
  bool v1072; // cf
  _BOOL4 v1073; // w10
  _DWORD *v1074; // x11
  char *v1075; // x12
  char *v1076; // x19
  __int64 v1077; // x24
  unsigned __int64 v1078; // x11
  unsigned __int64 v1079; // x19
  unsigned __int64 v1080; // x12
  _DWORD *v1081; // x11
  const BYTE *v1082; // x12
  unsigned int v1083; // w11
  U32 v1084; // w10
  unsigned int v1085; // w8
  __int64 v1086; // x10
  __int64 v1087; // x11
  char *v1088; // x10
  unsigned __int64 v1089; // x8
  unsigned __int16 *v1090; // x8
  __int64 v1091; // x11
  const BYTE *v1092; // x8
  _QWORD *v1093; // x10
  char *v1094; // x8
  unsigned __int64 v1095; // x12
  char *v1096; // x12
  __int64 v1097; // x10
  __int64 v1098; // t1
  unsigned __int64 v1099; // x10
  __int64 v1100; // x25
  char *v1101; // x24
  __int64 v1102; // x12
  unsigned __int64 v1103; // x12
  char *v1104; // x8
  _QWORD *v1105; // x10
  ZSTD_match_t *v1106; // x11
  U32 v1107; // w6
  unsigned __int16 *v1108; // x17
  int v1109; // w14
  U32 v1110; // w24
  int v1111; // w13
  U32 v1112; // w0
  unsigned __int64 v1113; // x14
  unsigned __int64 v1114; // x16
  const BYTE *v1115; // x2
  __int64 v1116; // x11
  unsigned __int64 v1117; // x2
  unsigned __int64 v1118; // x1
  const BYTE *v1119; // x13
  char *v1120; // x11
  unsigned __int64 v1121; // x10
  char *v1122; // x12
  unsigned __int64 v1123; // x13
  unsigned __int64 v1124; // x11
  __int64 v1125; // x13
  _DWORD *v1126; // x11
  unsigned __int64 v1127; // x3
  char *v1128; // x4
  __int64 v1129; // x6
  unsigned __int64 v1130; // x4
  unsigned __int64 v1131; // x10
  ZSTD_match_t *v1132; // x3
  char *v1133; // x11
  U32 *v1134; // x8
  _DWORD *v1135; // x11
  char *v1136; // x12
  char *v1137; // x19
  __int64 v1138; // x24
  unsigned __int64 v1139; // x11
  unsigned __int64 v1140; // x19
  unsigned __int64 v1141; // x12
  _DWORD *v1142; // x11
  const BYTE *v1143; // x12
  unsigned int v1144; // w11
  U32 v1145; // w10
  unsigned int v1146; // w8
  __int64 v1147; // x10
  __int64 v1148; // x11
  char *v1149; // x10
  unsigned __int64 v1150; // x8
  unsigned __int16 *v1151; // x8
  __int64 v1152; // x11
  const BYTE *v1153; // x8
  _QWORD *v1154; // x10
  char *v1155; // x8
  unsigned __int64 v1156; // x12
  char *v1157; // x12
  __int64 v1158; // x10
  __int64 v1159; // t1
  unsigned __int64 v1160; // x10
  __int64 v1161; // x25
  char *v1162; // x24
  __int64 v1163; // x12
  unsigned __int64 v1164; // x12
  char *v1165; // x8
  _QWORD *v1166; // x10
  ZSTD_match_t *v1167; // x11
  int v1168; // w14
  U32 *v1169; // x16
  unsigned int *v1170; // x24
  int v1171; // w13
  U32 v1172; // w0
  U32 *v1173; // x24
  unsigned __int64 v1174; // x14
  unsigned __int64 v1175; // x1
  unsigned __int64 v1176; // x16
  U32 v1177; // w2
  const BYTE *v1178; // x11
  __int64 v1179; // x17
  int v1180; // w17
  unsigned int v1181; // w30
  unsigned __int64 v1182; // x2
  unsigned __int64 v1183; // x1
  const BYTE *v1184; // x13
  char *v1185; // x11
  unsigned __int64 v1186; // x10
  char *v1187; // x12
  unsigned __int64 v1188; // x13
  unsigned __int64 v1189; // x11
  unsigned int v1190; // w6
  __int64 v1191; // x13
  _DWORD *v1192; // x11
  __int64 v1193; // x30
  unsigned __int64 v1194; // x3
  char *v1195; // x4
  __int64 v1196; // x7
  unsigned __int64 v1197; // x4
  unsigned __int64 v1198; // x10
  ZSTD_match_t *v1199; // x3
  char *v1200; // x11
  unsigned int *v1201; // x8
  const BYTE *v1202; // x10
  char *v1203; // x25
  unsigned __int64 v1204; // x12
  char *v1205; // x3
  char *v1206; // x12
  __int64 v1207; // x24
  unsigned __int64 v1208; // x10
  unsigned __int64 v1209; // x12
  unsigned __int64 v1210; // x3
  unsigned __int64 v1211; // x10
  unsigned __int64 v1212; // x12
  const BYTE *v1213; // x30
  char *v1214; // x25
  unsigned __int64 v1215; // x7
  const BYTE *v1216; // x30
  char *v1217; // x19
  char *v1218; // x8
  unsigned __int64 v1219; // x12
  unsigned __int64 v1220; // x8
  char *v1221; // x19
  _DWORD *v1222; // x25
  unsigned __int64 v1223; // x3
  __int64 v1224; // x28
  char *v1225; // x12
  __int64 v1226; // x24
  unsigned __int64 v1227; // x12
  char *v1228; // x8
  unsigned __int64 v1229; // x8
  const BYTE *v1230; // x10
  ZSTD_match_t *v1231; // x3
  unsigned int v1232; // w10
  unsigned int v1233; // w12
  bool v1234; // cf
  _BOOL4 v1235; // w10
  const BYTE *v1236; // x10
  char *v1237; // x25
  unsigned __int64 v1238; // x12
  char *v1239; // x3
  char *v1240; // x12
  __int64 v1241; // x24
  unsigned __int64 v1242; // x10
  unsigned __int64 v1243; // x12
  unsigned __int64 v1244; // x3
  unsigned __int64 v1245; // x10
  unsigned __int64 v1246; // x12
  const BYTE *v1247; // x30
  char *v1248; // x25
  unsigned __int64 v1249; // x7
  const BYTE *v1250; // x30
  char *v1251; // x19
  char *v1252; // x8
  unsigned __int64 v1253; // x12
  unsigned __int64 v1254; // x8
  char *v1255; // x19
  _DWORD *v1256; // x25
  const BYTE *v1257; // x17
  unsigned __int64 v1258; // x11
  U32 *v1259; // x1
  __int64 v1260; // x28
  unsigned __int64 v1261; // x3
  char *v1262; // x12
  __int64 v1263; // x24
  unsigned __int64 v1264; // x12
  char *v1265; // x8
  unsigned __int64 v1266; // x8
  const BYTE *v1267; // x10
  ZSTD_match_t *v1268; // x3
  unsigned int v1269; // w10
  unsigned int v1270; // w12
  bool v1271; // cf
  _BOOL4 v1272; // w10
  const BYTE *v1273; // x11
  char *v1274; // x12
  char *v1275; // x19
  __int64 v1276; // x24
  unsigned __int64 v1277; // x11
  unsigned __int64 v1278; // x19
  unsigned __int64 v1279; // x12
  _DWORD *v1280; // x11
  const BYTE *v1281; // x12
  unsigned int v1282; // w11
  U32 v1283; // w10
  unsigned int v1284; // w8
  __int64 v1285; // x10
  __int64 v1286; // x11
  char *v1287; // x10
  unsigned __int64 v1288; // x8
  unsigned __int16 *v1289; // x8
  __int64 v1290; // x11
  const BYTE *v1291; // x8
  const BYTE *v1292; // x10
  char *v1293; // x8
  unsigned __int64 v1294; // x12
  __int64 v1295; // x10
  __int64 v1296; // t1
  unsigned __int64 v1297; // x10
  char *v1298; // x12
  __int64 v1299; // x25
  char *v1300; // x24
  __int64 v1301; // x12
  unsigned __int64 v1302; // x12
  char *v1303; // x8
  _QWORD *v1304; // x10
  ZSTD_match_t *v1305; // x11
  unsigned __int16 *v1306; // x24
  U32 v1307; // w11
  U32 *v1308; // x8
  __int64 v1309; // x10
  char v1310; // w11
  __int64 v1311; // x12
  __int64 v1312; // x10
  U32 *v1313; // x7
  int v1314; // w8
  const BYTE *v1315; // x12
  unsigned __int64 v1316; // x11
  unsigned __int64 v1317; // x10
  U32 v1318; // w12
  unsigned __int16 *v1319; // x10
  __int64 v1320; // x11
  __int64 v1321; // t1
  __int64 v1322; // t1
  unsigned __int64 v1323; // x11
  int v1324; // w14
  int v1325; // w13
  U32 v1326; // w0
  U32 *v1327; // x17
  unsigned __int64 v1328; // x14
  unsigned __int64 v1329; // x16
  const BYTE *v1330; // x2
  __int64 v1331; // x11
  unsigned __int64 v1332; // x2
  unsigned __int64 v1333; // x1
  U32 v1334; // w16
  const BYTE *v1335; // x13
  char *v1336; // x11
  unsigned __int64 v1337; // x10
  char *v1338; // x12
  unsigned __int64 v1339; // x13
  unsigned __int64 v1340; // x11
  __int64 v1341; // x13
  _DWORD *v1342; // x11
  unsigned __int64 v1343; // x3
  char *v1344; // x4
  __int64 v1345; // x7
  unsigned __int64 v1346; // x4
  unsigned __int64 v1347; // x10
  ZSTD_match_t *v1348; // x3
  char *v1349; // x11
  unsigned int *v1350; // x8
  const BYTE *v1351; // x10
  char *v1352; // x25
  unsigned __int64 v1353; // x12
  char *v1354; // x3
  char *v1355; // x12
  __int64 v1356; // x24
  unsigned __int64 v1357; // x10
  unsigned __int64 v1358; // x12
  unsigned __int64 v1359; // x3
  unsigned __int64 v1360; // x10
  unsigned __int64 v1361; // x12
  const BYTE *v1362; // x30
  char *v1363; // x25
  unsigned __int64 v1364; // x7
  const BYTE *v1365; // x30
  char *v1366; // x19
  char *v1367; // x8
  unsigned __int64 v1368; // x12
  unsigned __int64 v1369; // x8
  char *v1370; // x19
  _DWORD *v1371; // x25
  unsigned __int64 v1372; // x3
  __int64 v1373; // x28
  char *v1374; // x12
  __int64 v1375; // x24
  unsigned __int64 v1376; // x12
  char *v1377; // x8
  unsigned __int64 v1378; // x8
  const BYTE *v1379; // x10
  ZSTD_match_t *v1380; // x3
  unsigned int v1381; // w10
  unsigned int v1382; // w12
  bool v1383; // cf
  _BOOL4 v1384; // w10
  __int64 v1385; // x8
  __int64 v1386; // x9
  unsigned int v1387; // w13
  ZSTD_match_t *v1388; // x12
  U32 v1389; // w11
  U32 v1390; // w12
  ZSTD_OptPrice_e v1391; // w15
  __int64 v1392; // x17
  int v1393; // w2
  U32 v1394; // w16
  int v1395; // w14
  int v1396; // w1
  unsigned int v1397; // w2
  unsigned int v1398; // w3
  unsigned int v1399; // w4
  unsigned int v1400; // w6
  unsigned int v1401; // w5
  __int64 v1402; // x6
  signed int v1403; // w4
  __int64 v1404; // x6
  unsigned __int64 v1405; // x7
  unsigned __int64 v1406; // x25
  ZSTD_optimal_t *v1407; // x21
  __int64 v1408; // x5
  ZSTD_optimal_t *v1409; // x6
  __int64 v1410; // x6
  ZSTD_optimal_t *v1411; // x5
  ZSTD_optimal_t *v1412; // x3
  ZSTD_optimal_t *v1413; // x8
  __int64 v1414; // x12
  unsigned int v1415; // w10
  U32 *v1416; // x8
  U32 v1417; // w8
  U32 *v1418; // x12
  unsigned int v1419; // w13
  unsigned int v1420; // w14
  __int64 v1421; // x14
  U32 v1422; // w12
  unsigned int v1423; // w8
  ZSTD_optimal_t *v1424; // x12
  __int64 v1425; // x11
  unsigned int v1426; // w9
  ZSTD_optimal_t *v1427; // x11
  U32 mlen; // w12
  U32 v1429; // w13
  __int128 v1430; // q0
  __int128 v1431; // q1
  ZSTD_optimal_t *v1432; // x11
  unsigned int v1433; // w12
  unsigned int v1434; // w9
  ZSTD_optimal_t *v1435; // x12
  __int64 v1436; // x10
  U32 v1437; // w11
  U32 v1438; // w12
  unsigned int *v1439; // x13
  unsigned __int8 *v1440; // x14
  __int64 v1441; // x15
  int v1442; // t1
  __int64 v1443; // x13
  unsigned int v1444; // w12
  unsigned int *v1445; // x15
  unsigned int v1446; // w13
  unsigned int v1447; // w13
  __int64 v1448; // x14
  BYTE *lit; // x15
  char *v1450; // x14
  char *v1451; // x16
  BYTE *v1452; // x17
  BYTE *v1453; // x15
  _OWORD *v1454; // x14
  unsigned __int64 v1455; // x15
  __int128 *v1456; // x16
  __int128 v1457; // t1
  const BYTE *v1458; // x16
  __int128 v1459; // t1
  unsigned __int64 v1460; // x0
  BYTE *v1461; // x15
  __int128 *v1462; // x2
  _OWORD *v1463; // x17
  unsigned __int64 v1464; // x3
  __int128 v1465; // q0
  __int128 v1466; // q1
  BYTE v1467; // t1
  unsigned __int64 v1468; // x14
  seqDef *sequences; // x14
  unsigned int v1470; // w11
  unsigned __int64 v1471; // x10
  U32 v1472; // w9
  U32 v1473; // w10
  unsigned int *v1475; // x10
  __int64 v1476; // x9
  FSE_CTable *v1477; // x11
  FSE_CTable v1478; // t1
  unsigned int v1479; // w14
  int v1480; // w14
  __int16 v1481; // w9
  __int64 v1482; // x11
  unsigned int *v1483; // x10
  __int64 v1484; // x9
  FSE_CTable *v1485; // x11
  FSE_CTable v1486; // t1
  unsigned int v1487; // w14
  int v1488; // w14
  __int16 v1489; // w9
  __int64 v1490; // x11
  unsigned int *v1491; // x10
  __int64 v1492; // x9
  FSE_CTable *v1493; // x11
  FSE_CTable v1494; // t1
  unsigned int v1495; // w12
  int v1496; // w12
  U32 nextToUpdate; // [xsp+14h] [xbp-28Ch]
  unsigned int v1498; // [xsp+18h] [xbp-288h]
  __int64 v1499; // [xsp+20h] [xbp-280h]
  unsigned int v1500; // [xsp+20h] [xbp-280h]
  unsigned __int64 v1501; // [xsp+28h] [xbp-278h]
  __int64 v1502; // [xsp+28h] [xbp-278h]
  unsigned int v1503; // [xsp+28h] [xbp-278h]
  unsigned int v1504; // [xsp+30h] [xbp-270h]
  unsigned __int64 v1505; // [xsp+30h] [xbp-270h]
  unsigned int v1506; // [xsp+30h] [xbp-270h]
  __int64 v1507; // [xsp+38h] [xbp-268h]
  const ZSTD_matchState_t *v1508; // [xsp+38h] [xbp-268h]
  unsigned int v1509; // [xsp+38h] [xbp-268h]
  const BYTE *v1510; // [xsp+38h] [xbp-268h]
  unsigned int v1511; // [xsp+40h] [xbp-260h]
  const BYTE *v1512; // [xsp+40h] [xbp-260h]
  const ZSTD_matchState_t *v1513; // [xsp+40h] [xbp-260h]
  int v1514; // [xsp+40h] [xbp-260h]
  const BYTE *v1515; // [xsp+50h] [xbp-250h]
  const BYTE *v1516; // [xsp+50h] [xbp-250h]
  unsigned int v1517; // [xsp+50h] [xbp-250h]
  unsigned int v1518; // [xsp+58h] [xbp-248h]
  unsigned __int64 v1519; // [xsp+58h] [xbp-248h]
  unsigned __int64 v1520; // [xsp+58h] [xbp-248h]
  const ZSTD_matchState_t *v1521; // [xsp+58h] [xbp-248h]
  const ZSTD_matchState_t *v1522; // [xsp+60h] [xbp-240h]
  unsigned int v1523; // [xsp+60h] [xbp-240h]
  unsigned int v1524; // [xsp+60h] [xbp-240h]
  const BYTE *v1525; // [xsp+60h] [xbp-240h]
  __int64 v1526; // [xsp+68h] [xbp-238h]
  U32 v1527; // [xsp+68h] [xbp-238h]
  __int64 v1528; // [xsp+68h] [xbp-238h]
  unsigned int v1529; // [xsp+70h] [xbp-230h]
  __int64 v1530; // [xsp+70h] [xbp-230h]
  __int64 v1531; // [xsp+70h] [xbp-230h]
  unsigned int v1532; // [xsp+70h] [xbp-230h]
  U32 v1533; // [xsp+80h] [xbp-220h]
  U32 *v1534; // [xsp+80h] [xbp-220h]
  U32 *v1535; // [xsp+80h] [xbp-220h]
  U32 *v1536; // [xsp+80h] [xbp-220h]
  unsigned int v1537; // [xsp+88h] [xbp-218h]
  unsigned int v1538; // [xsp+88h] [xbp-218h]
  U32 *v1539; // [xsp+88h] [xbp-218h]
  U32 *v1540; // [xsp+90h] [xbp-210h]
  U32 *v1541; // [xsp+90h] [xbp-210h]
  __int64 v1542; // [xsp+90h] [xbp-210h]
  U32 v1543; // [xsp+90h] [xbp-210h]
  __int64 v1544; // [xsp+90h] [xbp-210h]
  U32 v1545; // [xsp+90h] [xbp-210h]
  unsigned int v1546; // [xsp+98h] [xbp-208h]
  unsigned int v1547; // [xsp+98h] [xbp-208h]
  unsigned int v1548; // [xsp+98h] [xbp-208h]
  unsigned int v1549; // [xsp+98h] [xbp-208h]
  const BYTE *v1550; // [xsp+98h] [xbp-208h]
  U32 v1551; // [xsp+98h] [xbp-208h]
  __int64 v1552; // [xsp+98h] [xbp-208h]
  char v1553; // [xsp+A0h] [xbp-200h]
  unsigned __int64 v1554; // [xsp+A0h] [xbp-200h]
  unsigned __int64 v1555; // [xsp+A0h] [xbp-200h]
  U32 *v1556; // [xsp+A0h] [xbp-200h]
  U32 *v1557; // [xsp+A0h] [xbp-200h]
  U32 *v1558; // [xsp+A0h] [xbp-200h]
  __int64 v1559; // [xsp+A0h] [xbp-200h]
  unsigned int v1560; // [xsp+A0h] [xbp-200h]
  const ZSTD_matchState_t *v1561; // [xsp+A8h] [xbp-1F8h]
  const ZSTD_matchState_t *v1562; // [xsp+A8h] [xbp-1F8h]
  const ZSTD_matchState_t *v1563; // [xsp+A8h] [xbp-1F8h]
  char v1564; // [xsp+A8h] [xbp-1F8h]
  unsigned int v1565; // [xsp+A8h] [xbp-1F8h]
  __int64 v1566; // [xsp+A8h] [xbp-1F8h]
  U32 *v1567; // [xsp+A8h] [xbp-1F8h]
  __int64 v1568; // [xsp+B0h] [xbp-1F0h]
  const ZSTD_matchState_t *v1569; // [xsp+B0h] [xbp-1F0h]
  U32 v1570; // [xsp+B0h] [xbp-1F0h]
  const BYTE *v1571; // [xsp+B0h] [xbp-1F0h]
  const BYTE *v1572; // [xsp+B0h] [xbp-1F0h]
  int v1573; // [xsp+B0h] [xbp-1F0h]
  const BYTE *v1574; // [xsp+B8h] [xbp-1E8h]
  const BYTE *v1575; // [xsp+B8h] [xbp-1E8h]
  const BYTE *v1576; // [xsp+B8h] [xbp-1E8h]
  __int64 v1577; // [xsp+B8h] [xbp-1E8h]
  char *v1578; // [xsp+B8h] [xbp-1E8h]
  __int64 v1579; // [xsp+C0h] [xbp-1E0h]
  unsigned __int64 v1580; // [xsp+C0h] [xbp-1E0h]
  const BYTE *v1581; // [xsp+C0h] [xbp-1E0h]
  U32 *v1582; // [xsp+C0h] [xbp-1E0h]
  int v1583; // [xsp+C0h] [xbp-1E0h]
  int v1584; // [xsp+C0h] [xbp-1E0h]
  __int64 v1585; // [xsp+C0h] [xbp-1E0h]
  unsigned int v1586; // [xsp+C8h] [xbp-1D8h]
  unsigned int v1587; // [xsp+C8h] [xbp-1D8h]
  unsigned int v1588; // [xsp+C8h] [xbp-1D8h]
  __int64 v1589; // [xsp+C8h] [xbp-1D8h]
  const BYTE *v1590; // [xsp+C8h] [xbp-1D8h]
  U32 v1591; // [xsp+C8h] [xbp-1D8h]
  U32 v1592; // [xsp+C8h] [xbp-1D8h]
  U32 *v1593; // [xsp+C8h] [xbp-1D8h]
  U32 *v1594; // [xsp+D0h] [xbp-1D0h]
  unsigned int v1595; // [xsp+D0h] [xbp-1D0h]
  U32 v1596; // [xsp+D0h] [xbp-1D0h]
  const BYTE *v1597; // [xsp+D0h] [xbp-1D0h]
  const BYTE *v1598; // [xsp+D0h] [xbp-1D0h]
  const BYTE *v1599; // [xsp+D0h] [xbp-1D0h]
  int v1600; // [xsp+DCh] [xbp-1C4h]
  U32 *v1601; // [xsp+E0h] [xbp-1C0h]
  U32 *v1602; // [xsp+E0h] [xbp-1C0h]
  U32 *v1603; // [xsp+E0h] [xbp-1C0h]
  U32 *v1604; // [xsp+E0h] [xbp-1C0h]
  unsigned int v1605; // [xsp+E8h] [xbp-1B8h]
  U32 *v1606; // [xsp+E8h] [xbp-1B8h]
  unsigned __int16 *v1607; // [xsp+E8h] [xbp-1B8h]
  unsigned int v1608; // [xsp+E8h] [xbp-1B8h]
  int v1609; // [xsp+E8h] [xbp-1B8h]
  int v1610; // [xsp+E8h] [xbp-1B8h]
  unsigned int v1611; // [xsp+F0h] [xbp-1B0h]
  unsigned int v1612; // [xsp+F0h] [xbp-1B0h]
  int v1613; // [xsp+F0h] [xbp-1B0h]
  unsigned int v1614; // [xsp+F0h] [xbp-1B0h]
  unsigned int v1615; // [xsp+F0h] [xbp-1B0h]
  U32 v1616; // [xsp+F0h] [xbp-1B0h]
  U32 *v1617; // [xsp+100h] [xbp-1A0h]
  U32 *v1618; // [xsp+100h] [xbp-1A0h]
  unsigned int v1619; // [xsp+100h] [xbp-1A0h]
  unsigned int v1620; // [xsp+100h] [xbp-1A0h]
  const BYTE *v1621; // [xsp+100h] [xbp-1A0h]
  const BYTE *v1622; // [xsp+100h] [xbp-1A0h]
  U32 v1623; // [xsp+100h] [xbp-1A0h]
  __int64 v1624; // [xsp+108h] [xbp-198h]
  int v1625; // [xsp+108h] [xbp-198h]
  int v1626; // [xsp+108h] [xbp-198h]
  U32 *v1627; // [xsp+108h] [xbp-198h]
  unsigned int v1628; // [xsp+108h] [xbp-198h]
  unsigned int v1629; // [xsp+108h] [xbp-198h]
  U32 *v1630; // [xsp+108h] [xbp-198h]
  const BYTE *v1631; // [xsp+110h] [xbp-190h]
  __int64 v1632; // [xsp+110h] [xbp-190h]
  __int64 v1633; // [xsp+110h] [xbp-190h]
  __int64 v1634; // [xsp+110h] [xbp-190h]
  U32 v1635; // [xsp+110h] [xbp-190h]
  U32 *v1636; // [xsp+110h] [xbp-190h]
  U32 *v1637; // [xsp+110h] [xbp-190h]
  const BYTE *v1638; // [xsp+110h] [xbp-190h]
  unsigned int v1640; // [xsp+124h] [xbp-17Ch]
  unsigned int v1641; // [xsp+128h] [xbp-178h]
  const BYTE *v1642; // [xsp+128h] [xbp-178h]
  const BYTE *v1643; // [xsp+128h] [xbp-178h]
  const BYTE *v1644; // [xsp+128h] [xbp-178h]
  U32 v1645; // [xsp+128h] [xbp-178h]
  U32 v1646; // [xsp+134h] [xbp-16Ch]
  unsigned int v1647; // [xsp+134h] [xbp-16Ch]
  unsigned int v1648; // [xsp+134h] [xbp-16Ch]
  unsigned int v1649; // [xsp+134h] [xbp-16Ch]
  signed int v1650; // [xsp+134h] [xbp-16Ch]
  const BYTE *v1651; // [xsp+138h] [xbp-168h]
  U32 v1652; // [xsp+138h] [xbp-168h]
  U32 v1653; // [xsp+138h] [xbp-168h]
  U32 v1654; // [xsp+138h] [xbp-168h]
  U32 v1655; // [xsp+140h] [xbp-160h]
  U32 v1656; // [xsp+140h] [xbp-160h]
  U32 v1657; // [xsp+140h] [xbp-160h]
  U32 v1658; // [xsp+140h] [xbp-160h]
  ZSTD_optimal_t *v1659; // [xsp+140h] [xbp-160h]
  unsigned int v1660; // [xsp+140h] [xbp-160h]
  unsigned int v1661; // [xsp+140h] [xbp-160h]
  U32 *v1662; // [xsp+140h] [xbp-160h]
  const BYTE *v1663; // [xsp+140h] [xbp-160h]
  const BYTE *v1664; // [xsp+148h] [xbp-158h]
  int v1665; // [xsp+150h] [xbp-150h]
  const BYTE *v1666; // [xsp+150h] [xbp-150h]
  __int64 v1667; // [xsp+150h] [xbp-150h]
  unsigned int v1668; // [xsp+150h] [xbp-150h]
  unsigned int v1669; // [xsp+150h] [xbp-150h]
  __int64 v1670; // [xsp+150h] [xbp-150h]
  unsigned int v1671; // [xsp+150h] [xbp-150h]
  unsigned int v1672; // [xsp+150h] [xbp-150h]
  char *v1673; // [xsp+158h] [xbp-148h]
  U32 *v1674; // [xsp+160h] [xbp-140h]
  unsigned int v1675; // [xsp+160h] [xbp-140h]
  unsigned int v1676; // [xsp+160h] [xbp-140h]
  int v1677; // [xsp+160h] [xbp-140h]
  const BYTE *v1678; // [xsp+160h] [xbp-140h]
  const BYTE *v1679; // [xsp+160h] [xbp-140h]
  U32 *v1680; // [xsp+160h] [xbp-140h]
  unsigned int v1681; // [xsp+168h] [xbp-138h]
  unsigned int v1682; // [xsp+168h] [xbp-138h]
  unsigned int v1683; // [xsp+168h] [xbp-138h]
  unsigned int v1684; // [xsp+168h] [xbp-138h]
  _BOOL4 v1685; // [xsp+168h] [xbp-138h]
  const BYTE *v1686; // [xsp+168h] [xbp-138h]
  const BYTE *v1687; // [xsp+168h] [xbp-138h]
  char *v1688; // [xsp+170h] [xbp-130h]
  _BOOL4 v1690; // [xsp+180h] [xbp-120h]
  U32 v1691; // [xsp+180h] [xbp-120h]
  U32 v1692; // [xsp+180h] [xbp-120h]
  __int64 v1693; // [xsp+180h] [xbp-120h]
  unsigned int v1694; // [xsp+18Ch] [xbp-114h]
  const BYTE *v1695; // [xsp+190h] [xbp-110h]
  U32 v1696; // [xsp+198h] [xbp-108h]
  char *v1697; // [xsp+198h] [xbp-108h]
  const BYTE *v1698; // [xsp+1A0h] [xbp-100h]
  ZSTD_match_t *matchTable; // [xsp+1A8h] [xbp-F8h]
  const BYTE *v1700; // [xsp+1B8h] [xbp-E8h]
  const BYTE *v1701; // [xsp+1B8h] [xbp-E8h]
  U32 *v1702; // [xsp+1B8h] [xbp-E8h]
  U32 *v1703; // [xsp+1B8h] [xbp-E8h]
  char *v1704; // [xsp+1C0h] [xbp-E0h]
  char *v1705; // [xsp+1C8h] [xbp-D8h]
  unsigned __int16 *v1706; // [xsp+1D0h] [xbp-D0h]
  unsigned int v1707; // [xsp+1E0h] [xbp-C0h]
  unsigned int v1708; // [xsp+1E0h] [xbp-C0h]
  _BYTE v1709[4]; // [xsp+1E8h] [xbp-B8h] BYREF
  U32 nbMatches; // [xsp+1ECh] [xbp-B4h] BYREF
  ZSTD_optLdm_t optLdm; // [xsp+1F0h] [xbp-B0h] BYREF
  unsigned int maxSymbolValuePtr[2]; // [xsp+230h] [xbp-70h] BYREF
  U32 v1713; // [xsp+238h] [xbp-68h]
  __int64 v1714; // [xsp+240h] [xbp-60h]

  v1664 = src;
  v1714 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  if ( ms->cParams.targetLength >= 0xFFF )
    targetLength = 4095;
  else
    targetLength = ms->cParams.targetLength;
  nextToUpdate = ms->nextToUpdate;
  v1640 = targetLength;
  priceTable = ms->opt.priceTable;
  ldmSeqStore = ms->ldmSeqStore;
  matchTable = ms->opt.matchTable;
  if ( ms->cParams.minMatch == 3 )
    v12 = 3;
  else
    v12 = 4;
  v1694 = v12;
  if ( ldmSeqStore )
  {
    v14 = *&ldmSeqStore->seq;
    v13 = *&ldmSeqStore->posInSequence;
    optLdm.seqStore.capacity = ldmSeqStore->capacity;
    *&optLdm.seqStore.seq = v14;
    *&optLdm.seqStore.posInSequence = v13;
  }
  else
  {
    memset(&optLdm, 0, 40);
  }
  v15 = (src + srcSize);
  *&optLdm.endPosInBlock = 0;
  optLdm.startPosInBlock = 0;
  _ZSTD_opt_getNextMatchAndUpdateSeqStore(&optLdm, 0, srcSize);
  litLengthSum = ms->opt.litLengthSum;
  literalCompressionMode = ms->opt.literalCompressionMode;
  ms->opt.priceType = zop_dynamic;
  if ( litLengthSum )
  {
    if ( literalCompressionMode != ZSTD_lcm_uncompressed )
    {
      litFreq = ms->opt.litFreq;
      v19 = 0;
      v20 = 0u;
      v21 = 0u;
      do
      {
        v22 = &litFreq[v19];
        v23 = *&litFreq[v19];
        v24 = *&litFreq[v19 + 4];
        v25.n128_u64[0] = 0x100000001LL;
        v25.n128_u64[1] = 0x100000001LL;
        v26.n128_u64[0] = 0x100000001LL;
        v26.n128_u64[1] = 0x100000001LL;
        v19 += 8;
        v27 = vsraq_n_u32(v25, v23, 5u);
        v28 = vsraq_n_u32(v26, v24, 5u);
        v20 = vaddq_s32(v27, v20);
        v21 = vaddq_s32(v28, v21);
        *v22 = v27;
        v22[1] = v28;
      }
      while ( v19 != 256 );
      ms->opt.litSum = vaddvq_s32(vaddq_s32(v21, v20));
    }
    litLengthFreq = ms->opt.litLengthFreq;
    v30.n128_u64[0] = 0x100000001LL;
    v30.n128_u64[1] = 0x100000001LL;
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
    v36 = vsraq_n_u32(v30, *litLengthFreq, 4u);
    v37 = *(litLengthFreq + 2);
    v38 = *(litLengthFreq + 3);
    v39 = vsraq_n_u32(v31, *(litLengthFreq + 1), 4u);
    *litLengthFreq = v36;
    *(litLengthFreq + 1) = v39;
    v40 = vsraq_n_u32(v32, v37, 4u);
    v42 = *(litLengthFreq + 4);
    v41 = *(litLengthFreq + 5);
    v43 = vsraq_n_u32(v33, v38, 4u);
    *(litLengthFreq + 2) = v40;
    *(litLengthFreq + 3) = v43;
    v44 = vsraq_n_u32(v34, v42, 4u);
    v45 = vsraq_n_u32(v35, v41, 4u);
    v46.n128_u64[0] = 0x100000001LL;
    v46.n128_u64[1] = 0x100000001LL;
    v47.n128_u64[0] = 0x100000001LL;
    v47.n128_u64[1] = 0x100000001LL;
    v48.n128_u64[0] = 0x100000001LL;
    v48.n128_u64[1] = 0x100000001LL;
    v49 = vsraq_n_u32(v46, *(litLengthFreq + 6), 4u);
    v50 = vsraq_n_u32(v47, *(litLengthFreq + 7), 4u);
    v51 = vsraq_n_u32(v48, *(litLengthFreq + 8), 4u);
    *(litLengthFreq + 4) = v44;
    *(litLengthFreq + 5) = v45;
    *(litLengthFreq + 6) = v49;
    *(litLengthFreq + 7) = v50;
    *(litLengthFreq + 8) = v51;
    matchLengthFreq = ms->opt.matchLengthFreq;
    ms->opt.litLengthSum = vaddvq_s32(
                             vaddq_s32(
                               v51,
                               vaddq_s32(
                                 v50,
                                 vaddq_s32(
                                   v49,
                                   vaddq_s32(v45, vaddq_s32(v44, vaddq_s32(v43, vaddq_s32(v40, vaddq_s32(v39, v36)))))))));
    v53.n128_u64[0] = 0x100000001LL;
    v53.n128_u64[1] = 0x100000001LL;
    v54.n128_u64[0] = 0x100000001LL;
    v54.n128_u64[1] = 0x100000001LL;
    v55.n128_u64[0] = 0x100000001LL;
    v55.n128_u64[1] = 0x100000001LL;
    v56 = vsraq_n_u32(v53, *matchLengthFreq, 4u);
    v57 = vsraq_n_u32(v54, *(matchLengthFreq + 1), 4u);
    v38.n128_u64[0] = 0x100000001LL;
    v38.n128_u64[1] = 0x100000001LL;
    v42.n128_u64[0] = 0x100000001LL;
    v42.n128_u64[1] = 0x100000001LL;
    v58 = vsraq_n_u32(v55, *(matchLengthFreq + 2), 4u);
    v59 = vsraq_n_u32(v38, *(matchLengthFreq + 3), 4u);
    v41.n128_u64[0] = 0x100000001LL;
    v41.n128_u64[1] = 0x100000001LL;
    v36.n128_u64[0] = 0x100000001LL;
    v36.n128_u64[1] = 0x100000001LL;
    v60 = vsraq_n_u32(v42, *(matchLengthFreq + 4), 4u);
    v61 = *(matchLengthFreq + 6);
    v62 = *(matchLengthFreq + 7);
    v63 = vsraq_n_u32(v41, *(matchLengthFreq + 5), 4u);
    *matchLengthFreq = v56;
    *(matchLengthFreq + 1) = v57;
    v64 = vsraq_n_u32(v36, v61, 4u);
    v65 = *(matchLengthFreq + 9);
    v39.n128_u64[0] = 0x100000001LL;
    v39.n128_u64[1] = 0x100000001LL;
    v40.n128_u64[0] = 0x100000001LL;
    v40.n128_u64[1] = 0x100000001LL;
    v66 = vsraq_n_u32(v39, v62, 4u);
    v67 = vsraq_n_u32(v40, *(matchLengthFreq + 8), 4u);
    v68 = *(matchLengthFreq + 10);
    v69 = *(matchLengthFreq + 11);
    v43.n128_u64[0] = 0x100000001LL;
    v43.n128_u64[1] = 0x100000001LL;
    v70 = matchLengthFreq[52];
    *(matchLengthFreq + 6) = v64;
    *(matchLengthFreq + 7) = v66;
    v71 = vsraq_n_u32(v43, v65, 4u);
    v45.n128_u64[0] = 0x100000001LL;
    v45.n128_u64[1] = 0x100000001LL;
    v72 = vsraq_n_u32(v45, v68, 4u);
    v68.n128_u64[0] = 0x100000001LL;
    v68.n128_u64[1] = 0x100000001LL;
    v73 = vsraq_n_u32(v68, v69, 4u);
    v69.n128_u64[0] = 0x100000001LL;
    v69.n128_u64[1] = 0x100000001LL;
    v74 = vsraq_n_u32(v69, *(matchLengthFreq + 12), 4u);
    v75 = (v70 >> 4) + 1;
    *(matchLengthFreq + 2) = v58;
    *(matchLengthFreq + 3) = v59;
    *(matchLengthFreq + 4) = v60;
    *(matchLengthFreq + 5) = v63;
    *(matchLengthFreq + 8) = v67;
    *(matchLengthFreq + 9) = v71;
    *(matchLengthFreq + 10) = v72;
    *(matchLengthFreq + 11) = v73;
    *(matchLengthFreq + 12) = v74;
    matchLengthFreq[52] = v75;
    offCodeFreq = ms->opt.offCodeFreq;
    ms->opt.matchLengthSum = v75
                           + vaddvq_s32(
                               vaddq_s32(
                                 v74,
                                 vaddq_s32(
                                   v73,
                                   vaddq_s32(
                                     v72,
                                     vaddq_s32(
                                       v71,
                                       vaddq_s32(
                                         v67,
                                         vaddq_s32(
                                           v66,
                                           vaddq_s32(
                                             v64,
                                             vaddq_s32(
                                               v63,
                                               vaddq_s32(v60, vaddq_s32(v59, vaddq_s32(v58, vaddq_s32(v57, v56)))))))))))));
    v65.n128_u64[0] = 0x100000001LL;
    v65.n128_u64[1] = 0x100000001LL;
    v57.n128_u64[0] = 0x100000001LL;
    v57.n128_u64[1] = 0x100000001LL;
    v77 = vsraq_n_u32(v65, *offCodeFreq, 4u);
    v58.n128_u64[0] = 0x100000001LL;
    v58.n128_u64[1] = 0x100000001LL;
    v66.n128_u64[0] = 0x100000001LL;
    v66.n128_u64[1] = 0x100000001LL;
    v78 = vsraq_n_u32(v57, offCodeFreq[1], 4u);
    v59.n128_u64[0] = 0x100000001LL;
    v59.n128_u64[1] = 0x100000001LL;
    v79 = vsraq_n_u32(v58, offCodeFreq[2], 4u);
    v80 = vsraq_n_u32(v66, offCodeFreq[6], 4u);
    v60.n128_u64[0] = 0x100000001LL;
    v60.n128_u64[1] = 0x100000001LL;
    v81 = vsraq_n_u32(v59, offCodeFreq[3], 4u);
    v63.n128_u64[0] = 0x100000001LL;
    v63.n128_u64[1] = 0x100000001LL;
    v82 = vsraq_n_u32(v60, offCodeFreq[4], 4u);
    v83 = vsraq_n_u32(v63, offCodeFreq[5], 4u);
    v84.n128_u64[0] = 0x100000001LL;
    v84.n128_u64[1] = 0x100000001LL;
    v85 = vsraq_n_u32(v84, offCodeFreq[7], 4u);
    v86 = vaddvq_s32(
            vaddq_s32(
              v85,
              vaddq_s32(v80, vaddq_s32(v83, vaddq_s32(v82, vaddq_s32(v81, vaddq_s32(v79, vaddq_s32(v78, v77))))))));
    *offCodeFreq = v77;
    offCodeFreq[1] = v78;
    offCodeFreq[2] = v79;
    offCodeFreq[3] = v81;
    offCodeFreq[4] = v82;
    offCodeFreq[5] = v83;
    offCodeFreq[6] = v80;
    offCodeFreq[7] = v85;
LABEL_34:
    ms->opt.offCodeSum = v86;
    goto LABEL_35;
  }
  if ( srcSize <= 0x400 )
    ms->opt.priceType = zop_predef;
  symbolCosts = ms->opt.symbolCosts;
  if ( symbolCosts->huf.repeatMode != HUF_repeat_valid )
  {
    if ( literalCompressionMode != ZSTD_lcm_uncompressed )
    {
      maxSymbolValuePtr[0] = 255;
      __HIST_count_simple(ms->opt.litFreq, maxSymbolValuePtr, v1664, srcSize);
      v95 = ms->opt.litFreq;
      v96 = 0;
      v97 = 0u;
      v98 = 0u;
      do
      {
        v99 = &v95[v96];
        v100 = *&v95[v96];
        v101 = *&v95[v96 + 4];
        v102.n128_u64[0] = 0x100000001LL;
        v102.n128_u64[1] = 0x100000001LL;
        v103.n128_u64[0] = 0x100000001LL;
        v103.n128_u64[1] = 0x100000001LL;
        v96 += 8;
        v104 = vsraq_n_u32(v102, v100, 5u);
        v105 = vsraq_n_u32(v103, v101, 5u);
        v97 = vaddq_s32(v104, v97);
        v98 = vaddq_s32(v105, v98);
        *v99 = v104;
        v99[1] = v105;
      }
      while ( v96 != 256 );
      ms->opt.litSum = vaddvq_s32(vaddq_s32(v98, v97));
    }
    v106 = ms->opt.litLengthFreq;
    *&v107 = 0x100000001LL;
    *(&v107 + 1) = 0x100000001LL;
    v86 = 32;
    *v106 = v107;
    *(v106 + 1) = v107;
    *(v106 + 2) = v107;
    *(v106 + 3) = v107;
    *(v106 + 4) = v107;
    *(v106 + 5) = v107;
    *(v106 + 6) = v107;
    *(v106 + 7) = v107;
    *(v106 + 8) = v107;
    v108 = ms->opt.matchLengthFreq;
    ms->opt.litLengthSum = 36;
    *v108 = v107;
    *(v108 + 1) = v107;
    *(v108 + 2) = v107;
    *(v108 + 3) = v107;
    *(v108 + 4) = v107;
    *(v108 + 5) = v107;
    *(v108 + 6) = v107;
    *(v108 + 7) = v107;
    *(v108 + 8) = v107;
    *(v108 + 9) = v107;
    *(v108 + 10) = v107;
    *(v108 + 11) = v107;
    *(v108 + 12) = v107;
    v108[52] = 1;
    v109 = ms->opt.offCodeFreq;
    ms->opt.matchLengthSum = 53;
    *v109 = v107;
    *(v109 + 1) = v107;
    *(v109 + 2) = v107;
    *(v109 + 3) = v107;
    *(v109 + 4) = v107;
    *(v109 + 5) = v107;
    *(v109 + 6) = v107;
    *(v109 + 7) = v107;
    goto LABEL_34;
  }
  ms->opt.priceType = zop_dynamic;
  if ( literalCompressionMode != ZSTD_lcm_uncompressed )
  {
    ms->opt.litSum = 0;
    NbBits = __HUF_getNbBits(symbolCosts, 0);
    v89 = 1 << (11 - NbBits);
    if ( !NbBits )
      v89 = 1;
    *ms->opt.litFreq = v89;
    v90 = 1;
    ms->opt.litSum += v89;
    do
    {
      v91 = __HUF_getNbBits(ms->opt.symbolCosts, v90);
      v92 = 1 << (11 - v91);
      if ( !v91 )
        v92 = 1;
      ms->opt.litFreq[v90++] = v92;
      ms->opt.litSum += v92;
    }
    while ( v90 != 256 );
    symbolCosts = ms->opt.symbolCosts;
  }
  v93 = symbolCosts->fse.litlengthCTable[0];
  if ( v93 )
    v94 = 1 << (v93 - 1);
  else
    v94 = 1;
  v1475 = ms->opt.litLengthFreq;
  v1476 = 0;
  v1477 = &symbolCosts->fse.litlengthCTable[v94 + 2];
  ms->opt.litLengthSum = 0;
  do
  {
    v1478 = *v1477;
    v1477 += 2;
    v1479 = (v1478 + 0xFFFF) >> 16;
    v192 = v1479 == 0;
    v1480 = 1 << (10 - v1479);
    if ( v192 )
      v1480 = 1;
    v1475[v1476++] = v1480;
    ms->opt.litLengthSum += v1480;
  }
  while ( v1476 != 36 );
  v1481 = symbolCosts->fse.matchlengthCTable[0];
  if ( v1481 )
    v1482 = 1 << (v1481 - 1);
  else
    v1482 = 1;
  v1483 = ms->opt.matchLengthFreq;
  v1484 = 0;
  v1485 = &symbolCosts->fse.matchlengthCTable[v1482 + 2];
  ms->opt.matchLengthSum = 0;
  do
  {
    v1486 = *v1485;
    v1485 += 2;
    v1487 = (v1486 + 0xFFFF) >> 16;
    v192 = v1487 == 0;
    v1488 = 1 << (10 - v1487);
    if ( v192 )
      v1488 = 1;
    v1483[v1484++] = v1488;
    ms->opt.matchLengthSum += v1488;
  }
  while ( v1484 != 53 );
  v1489 = symbolCosts->fse.offcodeCTable[0];
  if ( v1489 )
    v1490 = 1 << (v1489 - 1);
  else
    v1490 = 1;
  v1491 = ms->opt.offCodeFreq;
  v1492 = 0;
  v1493 = &symbolCosts->fse.offcodeCTable[v1490 + 2];
  ms->opt.offCodeSum = 0;
  do
  {
    v1494 = *v1493;
    v1493 += 2;
    v1495 = (v1494 + 0xFFFF) >> 16;
    v192 = v1495 == 0;
    v1496 = 1 << (10 - v1495);
    if ( v192 )
      v1496 = 1;
    v1491[v1492++] = v1496;
    v86 = v1496 + ms->opt.offCodeSum;
    ms->opt.offCodeSum = v86;
  }
  while ( v1492 != 32 );
LABEL_35:
  v1673 = (v15 - 4);
  if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
    ms->opt.litSumBasePrice = (__clz(ms->opt.litSum + 1) << 8) ^ 0x1F00;
  v110 = (__clz(ms->opt.matchLengthSum + 1) << 8) ^ 0x1F00;
  v192 = &base[dictLimit] == v1664;
  v111 = __clz(v86 + 1);
  ms->opt.litLengthSumBasePrice = (__clz(ms->opt.litLengthSum + 1) << 8) ^ 0x1F00;
  ms->opt.matchLengthSumBasePrice = v110;
  v112 = seqStore;
  if ( v192 )
    v113 = v1664 + 1;
  else
    v113 = v1664;
  ms->opt.offCodeSumBasePrice = (v111 << 8) ^ 0x1F00;
  if ( v113 < v1673 )
  {
    v1705 = v15 - 3;
    v1704 = v15 - 1;
    v114 = v1664;
    v115 = v15 - 7;
    v116 = (v15 - 16);
    v1706 = v15;
    v1688 = (v15 - 16);
    while ( 1 )
    {
      v134 = ms->window.base;
      v135 = ms->nextToUpdate;
      litlen = v113 - v114;
      v1690 = v113 == v114;
      v1695 = v114;
      v1698 = v113;
      if ( &v134[v135] > v113 )
      {
        v125 = 0;
        goto LABEL_1020;
      }
      minMatch = ms->cParams.minMatch;
      v1696 = v113 - v134;
      v1707 = v113 - v114;
      v1700 = ms->window.base;
      if ( v135 >= v113 - v134 )
        goto LABEL_117;
      hashTable = ms->hashTable;
      do
      {
        hashLog = ms->cParams.hashLog;
        v140 = &v134[v135];
        switch ( minMatch )
        {
          case 5u:
            v141 = *v140;
            v142 = -1157627904;
            goto LABEL_64;
          case 6u:
            v141 = *v140;
            v142 = -1080360960;
            goto LABEL_64;
          case 7u:
            v141 = *v140;
            v142 = -1079680256;
            goto LABEL_64;
          case 8u:
            v141 = *v140;
            v142 = -1213897629;
LABEL_64:
            v143 = (v141 * (v142 | 0xCF1BBCDC00000000LL)) >> -hashLog;
            break;
          default:
            v143 = (-1640531535 * *v140) >> -hashLog;
            break;
        }
        v144 = v143;
        chainTable = ms->chainTable;
        lowLimit = ms->window.lowLimit;
        v147 = hashTable[v143];
        searchLog = ms->cParams.searchLog;
        v149 = -1 << (ms->cParams.chainLog - 1);
        v150 = ~v149;
        v151 = 2 * (v135 & ~v149);
        v152 = v135 + 9;
        if ( v135 <= ~v149 )
          v153 = ~v149;
        else
          v153 = v135;
        v154 = &chainTable[v151];
        hashTable[v144] = v135;
        if ( v147 < lowLimit )
        {
          *v154 = 0;
          v116 = v1688;
          v155 = 0;
          goto LABEL_114;
        }
        v156 = 0;
        v157 = 0;
        v158 = v153 - v150;
        v159 = v154 + 1;
        v160 = ~(-1 << searchLog);
        v161 = 8;
        while ( 1 )
        {
          v169 = v156 >= v157 ? v157 : v156;
          v170 = &v134[v147];
          v171 = &v140[v169];
          v168 = &v170[v169];
          if ( v115 <= &v140[v169] )
          {
            v163 = &v140[v169];
          }
          else
          {
            v172 = *v171 ^ *v168;
            if ( v172 )
            {
              v167 = __clz(__rbit64(v172)) >> 3;
              goto LABEL_94;
            }
            v162 = &v1700[v169 + 1];
            while ( 1 )
            {
              v163 = (v162 + v135 + 7);
              if ( v163 >= v115 )
                break;
              v164 = *(v162 + v147 + 7);
              v165 = *(v162 + v135 + 7);
              v162 += 8;
              v166 = v165 ^ v164;
              if ( v166 )
              {
                v15 = v1706;
                v167 = v162 + v135 + (__clz(__rbit64(v166)) >> 3) - 1 - v171;
                goto LABEL_93;
              }
            }
            v15 = v1706;
            v168 = (v162 + v147 + 7);
          }
          if ( v163 < v1705 && *v168 == *v163 )
          {
            v163 += 4;
            v168 += 4;
          }
          if ( v163 < v1704 && *v168 == *v163 )
          {
            v163 += 2;
            v168 += 2;
          }
          if ( v163 < v15 && *v168 == *v163 )
            ++v163;
          v167 = v163 - v171;
LABEL_93:
          litlen = v1707;
LABEL_94:
          v173 = v167 + v169;
          if ( v167 + v169 > v161 )
          {
            v161 = v167 + v169;
            if ( v173 > v152 - v147 )
            {
              v152 = v147 + v173;
              v161 = v167 + v169;
            }
          }
          if ( &v140[v173] == v15 )
            break;
          v174 = &chainTable[2 * (v147 & v150)];
          if ( v170[v173] >= v140[v173] )
          {
            v134 = v1700;
            *v159 = v147;
            if ( v147 <= v158 )
            {
              v159 = v1709;
              goto LABEL_110;
            }
            v157 = v173;
            v159 = &chainTable[2 * (v147 & v150)];
            if ( !v160 )
              goto LABEL_110;
          }
          else
          {
            v134 = v1700;
            *v154 = v147;
            if ( v147 <= v158 )
            {
              v154 = v1709;
              goto LABEL_110;
            }
            v154 = v174 + 1;
            v156 = v173;
            ++v174;
            if ( !v160 )
              goto LABEL_110;
          }
          v147 = *v174;
          --v160;
          if ( *v174 < lowLimit )
            goto LABEL_110;
        }
        v134 = v1700;
LABEL_110:
        v116 = v1688;
        *v159 = 0;
        *v154 = 0;
        if ( v161 < 0x181 )
        {
          v155 = 0;
        }
        else
        {
          v155 = v161 - 384;
          if ( (v161 - 384) >= 0xC0 )
            v155 = 192;
        }
LABEL_114:
        if ( v155 <= v152 + -8 - v135 )
          v155 = v152 + -8 - v135;
        LODWORD(v135) = v155 + v135;
      }
      while ( v135 < v1696 );
LABEL_117:
      ms->nextToUpdate = v1696;
      if ( minMatch - 6 < 2 )
      {
        v1617 = ms->hashTable;
        v214 = ms->cParams.targetLength;
        v125 = 0;
        v215 = *v1698;
        dictMatchState = ms->dictMatchState;
        v217 = (v1698 + 4);
        v218 = ms->window.dictLimit;
        v1587 = ms->cParams.searchLog;
        if ( v214 >= 0xFFF )
          v214 = 4095;
        v1605 = v214;
        nextSrc = dictMatchState->window.nextSrc;
        v219 = dictMatchState->window.base;
        v1562 = ms->dictMatchState;
        v221 = dictMatchState->window.lowLimit;
        chainLog = dictMatchState->cParams.chainLog;
        v223 = -1 << (ms->cParams.chainLog - 1);
        v224 = ~v223;
        v225 = 1 << ms->cParams.windowLog;
        v1547 = dictMatchState->cParams.hashLog;
        v1554 = 0xCF1BBCDCBF9B0000LL * v215;
        v226 = (0xCF1BBCDCBF9B0000LL * v215) >> -LOBYTE(ms->cParams.hashLog);
        v227 = v1696 & ~v223;
        if ( v1696 <= ~v223 )
          v228 = ~v223;
        else
          v228 = v1696;
        v229 = v1696 - v225;
        v230 = v1696 - ms->window.lowLimit > v225 && ms->loadedDictEnd == 0;
        v231 = nextSrc - v219;
        v232 = v228 - v224;
        if ( !v230 )
          v229 = ms->window.lowLimit;
        v1675 = v232;
        v233 = &v134[v218];
        v234 = v1696 - v218;
        v235 = 2 * v227;
        v1625 = v224;
        v236 = ms->window.dictLimit;
        if ( v229 )
          v237 = v229;
        else
          v237 = 1;
        v1647 = ~(-1 << (chainLog - 1));
        v238 = v231 + (-1 << (chainLog - 1)) + 1;
        v239 = &ms->chainTable[v235];
        v240 = v229 - v231;
        v1682 = v237;
        if ( v231 - v221 <= v1647 )
          v238 = v221;
        v1652 = v238;
        v1575 = v219;
        v241 = &v219[-v240];
        v1601 = v239 + 1;
        v1537 = v231;
        v1540 = ms->chainTable;
        v242 = v1696 - v221;
        v1656 = v221;
        v243 = v239;
        v244 = v1617[v226];
        if ( litlen )
          v245 = 3;
        else
          v245 = 4;
        v1642 = v233;
        v246 = v233 + 8;
        v247 = nextSrc;
        v248 = v1694 - 1;
        v249 = v242 - v240;
        v1632 = v229 - v231;
        v250 = litlen == 0;
        v251 = v1696;
        v1666 = v246;
        while ( 1 )
        {
          if ( v250 == 3 )
            v330 = *rep - 1;
          else
            v330 = rep[v250];
          v331 = v251 - v330;
          if ( v330 - 1 >= v234 )
          {
            v332 = 0;
            if ( v330 - 1 < v249 && v236 + ~v331 >= 3 )
            {
              v336 = v331;
              v337 = &v241[v331];
              if ( *v337 == v215 )
              {
                v338 = v337 + 4;
                v339 = &v1698[nextSrc - v337];
                if ( v339 >= v15 )
                  v340 = v15;
                else
                  v340 = v339;
                if ( v340 - 7 <= v217 )
                {
                  v344 = v338;
                  v345 = (v1698 + 4);
LABEL_236:
                  if ( v345 < (v340 - 3) && *v344 == *v345 )
                  {
                    v345 += 2;
                    v344 += 4;
                  }
                  if ( v345 < (v340 - 1) && *v344 == *v345 )
                  {
                    ++v345;
                    v344 += 2;
                  }
                  if ( v345 < v340 && *v344 == *v345 )
                    v345 = (v345 + 1);
                  litlen = v1707;
                  v342 = v345 - v217;
                }
                else
                {
                  v341 = *v217 ^ *v338;
                  if ( v341 )
                  {
                    v342 = __clz(__rbit64(v341)) >> 3;
                  }
                  else
                  {
                    v344 = &v241[v336 + 12];
                    v345 = (v1698 + 12);
                    do
                    {
                      if ( v345 >= (v340 - 7) )
                        goto LABEL_236;
                      v351 = *v344;
                      v344 += 8;
                      v350 = v351;
                      v352 = *v345;
                      v345 += 4;
                      v353 = v352 ^ v350;
                    }
                    while ( !v353 );
                    litlen = v1707;
                    v342 = v345 + (__clz(__rbit64(v353)) >> 3) - 8 - v217;
                  }
                }
                if ( &v338[v342] != nextSrc )
                {
                  v134 = v1700;
LABEL_273:
                  v332 = v342 + 4;
                  v251 = v1696;
                  goto LABEL_274;
                }
                v134 = v1700;
                v349 = &v217[v342];
                if ( v115 <= &v217[v342] )
                {
                  v328 = v1642;
                  v329 = &v217[v342];
                }
                else
                {
                  v325 = *v349 ^ *v1642;
                  if ( v325 )
                  {
                    v327 = __clz(__rbit64(v325)) >> 3;
LABEL_272:
                    LODWORD(v342) = v327 + v342;
                    goto LABEL_273;
                  }
                  v322 = &v1698[v342];
                  while ( 1 )
                  {
                    v323 = &v322[v325];
                    if ( &v322[v325 + 12] >= v115 )
                      break;
                    v324 = *&v1666[v325];
                    v325 += 8LL;
                    v326 = *(v323 + 12) ^ v324;
                    if ( v326 )
                    {
                      v327 = (__clz(__rbit64(v326)) >> 3) + v325;
                      goto LABEL_271;
                    }
                  }
                  v328 = &v1666[v325];
                  v329 = &v1698[v342 + 12 + v325];
                }
                if ( v329 < v1705 && *v328 == *v329 )
                {
                  v329 += 4;
                  v328 += 4;
                }
                if ( v329 < v1704 && *v328 == *v329 )
                {
                  v329 += 2;
                  v328 += 2;
                }
                if ( v329 < v15 && *v328 == *v329 )
                  LODWORD(v329) = v329 + 1;
                LODWORD(v327) = v329 - v349;
LABEL_271:
                litlen = v1707;
                goto LABEL_272;
              }
              v332 = 0;
            }
          }
          else
          {
            v332 = 0;
            if ( v331 >= v229 && *&v1698[-v330] == v215 )
            {
              v333 = -v330;
              v334 = &v217[-v330];
              if ( v115 <= v217 )
              {
                v343 = v1698 + 4;
LABEL_222:
                if ( v343 < v1705 )
                {
                  if ( *v334 == *v343 )
                  {
                    ++v343;
                    v334 += 4;
                  }
                  v251 = v1696;
                }
                if ( v343 < v1704 )
                {
                  if ( *v334 == *v343 )
                  {
                    v343 = (v343 + 2);
                    v334 += 2;
                  }
                  v251 = v1696;
                }
                if ( v343 < v15 )
                {
                  v251 = v1696;
                  if ( *v334 == *v343 )
                    LODWORD(v343) = v343 + 1;
                }
                v332 = v343 - v1698;
                goto LABEL_274;
              }
              v335 = *v217 ^ *v334;
              if ( !v335 )
              {
                v343 = v1698 + 12;
                while ( v343 < v115 )
                {
                  v346 = *(v343 + v333);
                  v347 = *v343;
                  v343 += 2;
                  v348 = v347 ^ v346;
                  if ( v348 )
                  {
                    v251 = v1696;
                    v332 = v343 + (__clz(__rbit64(v348)) >> 3) - 8 - v1698;
                    goto LABEL_274;
                  }
                }
                v251 = v1696;
                v334 = v343 + v333;
                goto LABEL_222;
              }
              v332 = (__clz(__rbit64(v335)) >> 3) + 4;
            }
          }
LABEL_274:
          if ( v248 < v332 )
          {
            v354 = &matchTable[v125++];
            v354->off = v250 - v1690;
            v354->len = v332;
            if ( v332 > v1605 )
              goto LABEL_1008;
            v248 = v332;
            if ( &v1698[v332] == v15 )
              goto LABEL_1008;
          }
          if ( ++v250 >= v245 )
          {
            v1617[v226] = v251;
            v355 = ~(-1 << v1587);
            if ( v244 < v237 )
            {
              v356 = v1601;
              v357 = v1696 + 9;
LABEL_280:
              v358 = v355;
LABEL_281:
              *v356 = 0;
              *v243 = 0;
              if ( !v358 )
                goto LABEL_1007;
              v359 = v1562->hashTable[v1554 >> -v1547];
              if ( v359 <= v1656 )
                goto LABEL_1007;
              v360 = v1562->chainTable;
              v361 = 0;
              v362 = 0;
              v363 = v251 + 2;
              v364 = &v134[v1632];
              v365 = &v134[v236];
              v366 = v1575;
              v367 = v365 + 8;
              while ( 1 )
              {
                if ( v361 >= v362 )
                  v403 = v362;
                else
                  v403 = v361;
                v404 = &v366[v359];
                v405 = &v404[v403];
                v406 = &v1698[v403];
                if ( &v1698[v247 - v404] >= v15 )
                  v407 = v15;
                else
                  v407 = &v1698[v247 - &v366[v359]];
                if ( v407 - 7 <= v406 )
                {
                  v389 = &v366[v359 + v403];
                  v391 = &v1698[v403];
                }
                else
                {
                  v408 = *v406 ^ *v405;
                  if ( v408 )
                  {
                    v409 = __clz(__rbit64(v408)) >> 3;
                    goto LABEL_357;
                  }
                  v412 = v1698;
                  v413 = v403 + 1;
                  v414 = &v1575[v359 + 7];
                  while ( 1 )
                  {
                    v415 = &v412[v413];
                    if ( &v412[v413 + 7] >= v407 - 7 )
                      break;
                    v416 = *(v414 + v413);
                    v414 += 8;
                    v412 += 8;
                    v417 = *(v415 + 7) ^ v416;
                    if ( v417 )
                    {
                      v418 = &v412[v403 + (__clz(__rbit64(v417)) >> 3)];
                      v15 = v1706;
                      litlen = v1707;
                      v366 = v1575;
                      v409 = v418 - v406;
                      goto LABEL_357;
                    }
                  }
                  v389 = (v414 + v403 + 1);
                  v390 = &v412[v403 + 1];
                  v15 = v1706;
                  v366 = v1575;
                  v391 = (v390 + 7);
                }
                if ( v391 < v407 - 3 && *v389 == *v391 )
                {
                  v391 += 4;
                  v389 += 4;
                }
                if ( v391 < v407 - 1 && *v389 == *v391 )
                {
                  v391 += 2;
                  v389 += 2;
                }
                if ( v391 < v407 && *v389 == *v391 )
                  ++v391;
                litlen = v1707;
                v409 = v391 - v406;
LABEL_357:
                if ( &v405[v409] == v247 )
                {
                  v410 = &v406[v409];
                  if ( v115 <= v410 )
                  {
                    v401 = v1642;
                    v402 = v410;
                  }
                  else
                  {
                    v411 = *v410 ^ *v1642;
                    if ( v411 )
                    {
                      v399 = __clz(__rbit64(v411)) >> 3;
                      goto LABEL_376;
                    }
                    if ( ~v361 > ~v362 )
                      v392 = ~v361;
                    else
                      v392 = ~v362;
                    v393 = 0;
                    v394 = &v1698[v409 - v392];
                    while ( 1 )
                    {
                      v395 = &v394[v393];
                      if ( &v394[v393 + 7] >= v115 )
                        break;
                      v396 = *&v367[v393];
                      v393 += 8;
                      v397 = *(v395 + 7) ^ v396;
                      if ( v397 )
                      {
                        if ( ~v361 > ~v362 )
                          v398 = ~v361;
                        else
                          v398 = ~v362;
                        v399 = &v1698[v409 - v398 - 1 + (__clz(__rbit64(v397)) >> 3) + v393] - v410;
                        goto LABEL_376;
                      }
                    }
                    if ( ~v361 > ~v362 )
                      v400 = ~v361;
                    else
                      v400 = ~v362;
                    v401 = &v367[v393];
                    v402 = &v1698[v409 - v400 + 7 + v393];
                  }
                  if ( v402 < v1705 && *v401 == *v402 )
                  {
                    v402 += 4;
                    v401 += 4;
                  }
                  if ( v402 < v1704 && *v401 == *v402 )
                  {
                    v402 += 2;
                    v401 += 2;
                  }
                  if ( v402 < v15 && *v401 == *v402 )
                    ++v402;
                  v399 = v402 - v410;
LABEL_376:
                  v409 += v399;
                }
                v419 = v409 + v403;
                if ( v419 + v359 >= v1537 )
                  v404 = &v364[v359];
                if ( v419 <= v248 )
                  goto LABEL_2219;
                v420 = &matchTable[v125++];
                if ( v419 > v357 - (v359 + v1632) )
                  v357 = v359 + v1632 + v419;
                v420->off = v363 - (v359 + v1632);
                v420->len = v419;
                if ( v419 <= 0x1000 )
                {
                  v248 = v419;
                  if ( &v1698[v419] != v15 )
                  {
LABEL_2219:
                    if ( v359 > v1652 )
                    {
                      v421 = v404[v419];
                      --v358;
                      v422 = v1698[v419];
                      v423 = v421 >= v422;
                      v424 = v421 < v422;
                      if ( v423 )
                        v362 = v419;
                      if ( !v423 )
                        v361 = v419;
                      if ( v358 )
                      {
                        v359 = v360[2 * (v359 & v1647) + v424];
                        if ( v359 > v1656 )
                          continue;
                      }
                    }
                  }
                }
                goto LABEL_1007;
              }
            }
            v356 = v1601;
            v368 = v1625;
            v357 = v1696 + 9;
            v369 = 0;
            v370 = 0;
            v371 = v251 + 2;
            while ( 2 )
            {
              if ( v369 >= v370 )
                v382 = v370;
              else
                v382 = v369;
              v383 = &v1698[v382];
              v380 = &v134[v244 + v382];
              if ( v115 <= &v1698[v382] )
              {
                v381 = &v1698[v382];
              }
              else
              {
                v384 = *v383 ^ *v380;
                if ( v384 )
                {
                  v251 = v1696;
                  v379 = __clz(__rbit64(v384)) >> 3;
LABEL_307:
                  v385 = v379 + v382;
                  if ( v385 <= v248 )
                  {
                    v387 = &v1698[v385];
                  }
                  else
                  {
                    v386 = &matchTable[v125];
                    if ( v385 > v357 - v244 )
                      v357 = v244 + v385;
                    ++v125;
                    v386->off = v371 - v244;
                    v386->len = v385;
                    if ( v385 > 0x1000 || (v387 = &v1698[v385], &v1698[v385] == v15) )
                    {
                      *v356 = 0;
                      *v243 = 0;
                      goto LABEL_1007;
                    }
                    v248 = v385;
                  }
                  v423 = v134[v244 + v385] >= *v387;
                  v388 = &v1540[2 * (v244 & v368)];
                  if ( v423 )
                  {
                    *v356 = v244;
                    if ( v244 <= v1675 )
                    {
                      v356 = v1709;
                      goto LABEL_280;
                    }
                    v356 = &v1540[2 * (v244 & v368)];
                    v370 = v385;
                    v358 = v355 - 1;
                    if ( !v355 )
                      goto LABEL_281;
                  }
                  else
                  {
                    *v243 = v244;
                    if ( v244 <= v1675 )
                    {
                      v243 = v1709;
                      goto LABEL_280;
                    }
                    v243 = v388 + 1;
                    v369 = v385;
                    ++v388;
                    v358 = v355 - 1;
                    if ( !v355 )
                      goto LABEL_281;
                  }
                  v244 = *v388;
                  v355 = v358;
                  if ( *v388 < v1682 )
                    goto LABEL_281;
                  continue;
                }
                v372 = &v134[v244 + 7];
                v373 = v1698;
                v374 = v382 + 1;
                while ( 1 )
                {
                  v375 = &v373[v374];
                  if ( &v373[v374 + 7] >= v115 )
                    break;
                  v376 = *(v372 + v374);
                  v372 += 8;
                  v373 += 8;
                  v377 = *(v375 + 7) ^ v376;
                  if ( v377 )
                  {
                    v378 = __clz(__rbit64(v377));
                    v251 = v1696;
                    v368 = v1625;
                    v379 = &v373[v378 >> 3] - v1698;
                    goto LABEL_307;
                  }
                }
                v368 = v1625;
                v380 = (v372 + v382 + 1);
                v381 = &v373[v382 + 8];
              }
              break;
            }
            if ( v381 < v1705 && *v380 == *v381 )
            {
              v381 += 4;
              v380 += 4;
            }
            if ( v381 < v1704 && *v380 == *v381 )
            {
              v381 += 2;
              v380 += 2;
            }
            if ( v381 < v15 && *v380 == *v381 )
              ++v381;
            v251 = v1696;
            v379 = v381 - v383;
            goto LABEL_307;
          }
        }
      }
      if ( minMatch == 5 )
      {
        v252 = ms->cParams.targetLength;
        v1618 = ms->hashTable;
        v253 = *v1698;
        v254 = ms->dictMatchState;
        v255 = (v1698 + 4);
        v256 = ms->window.dictLimit;
        v1588 = ms->cParams.searchLog;
        if ( v252 >= 0xFFF )
          v252 = 4095;
        v1612 = v252;
        v258 = v254->window.nextSrc;
        v257 = v254->window.base;
        v1563 = ms->dictMatchState;
        v259 = v254->window.lowLimit;
        v260 = v254->cParams.chainLog;
        v261 = -1 << (ms->cParams.chainLog - 1);
        v262 = v1696;
        v263 = ~v261;
        v264 = 1 << ms->cParams.windowLog;
        v1548 = v254->cParams.hashLog;
        v265 = v1696 & ~v261;
        if ( v1696 <= ~v261 )
          v266 = ~v261;
        else
          v266 = v1696;
        v1555 = 0xCF1BBCDCBB000000LL * v253;
        v267 = v1696 - v264;
        v268 = v1696 - ms->window.lowLimit > v264 && ms->loadedDictEnd == 0;
        v269 = v258 - v257;
        v270 = v266 - v263;
        if ( !v268 )
          v267 = ms->window.lowLimit;
        v1676 = v270;
        v1538 = v258 - v257;
        v1541 = ms->chainTable;
        v271 = &v1541[2 * v265];
        if ( v267 )
          v272 = v267;
        else
          v272 = 1;
        v1648 = ~(-1 << (v260 - 1));
        v273 = v269 + (-1 << (v260 - 1)) + 1;
        v274 = v267 - v269;
        v1683 = v272;
        if ( v269 - v259 <= v1648 )
          v273 = v254->window.lowLimit;
        v1653 = v273;
        v1576 = v254->window.base;
        v1580 = (0xCF1BBCDCBB000000LL * v253) >> -LOBYTE(ms->cParams.hashLog);
        v275 = &v257[-v274];
        v1602 = v271 + 1;
        v1626 = v263;
        v276 = v254->window.nextSrc;
        v277 = v1618[v1580];
        v278 = v271;
        if ( litlen )
          v279 = 3;
        else
          v279 = 4;
        v1643 = &v134[v256];
        v280 = v1694 - 1;
        v125 = 0;
        v281 = v1696 - v259 - v274;
        v1633 = v274;
        v282 = litlen == 0;
        v1657 = v254->window.lowLimit;
        v1667 = &v134[v256 + 8];
        while ( 1 )
        {
          if ( v282 == 3 )
            v433 = *rep - 1;
          else
            v433 = rep[v282];
          v434 = v262 - v433;
          if ( v433 - 1 >= v1696 - v256 )
          {
            v435 = 0;
            if ( v433 - 1 < v281 && v256 + ~v434 >= 3 )
            {
              v439 = v434;
              v440 = &v275[v434];
              if ( *v440 == v253 )
              {
                v441 = v440 + 4;
                v442 = &v1698[v258 - v440];
                if ( v442 >= v15 )
                  v443 = v15;
                else
                  v443 = v442;
                if ( v443 - 7 <= v255 )
                {
                  v447 = v441;
                  v448 = (v1698 + 4);
LABEL_431:
                  if ( v448 < (v443 - 3) && *v447 == *v448 )
                  {
                    v448 += 2;
                    v447 += 4;
                  }
                  if ( v448 < (v443 - 1) && *v447 == *v448 )
                  {
                    ++v448;
                    v447 += 2;
                  }
                  if ( v448 < v443 && *v447 == *v448 )
                    v448 = (v448 + 1);
                  litlen = v1707;
                  v445 = v448 - v255;
                }
                else
                {
                  v444 = *v255 ^ *v441;
                  if ( v444 )
                  {
                    v445 = __clz(__rbit64(v444)) >> 3;
                  }
                  else
                  {
                    v447 = &v275[v439 + 12];
                    v448 = (v1698 + 12);
                    do
                    {
                      if ( v448 >= (v443 - 7) )
                        goto LABEL_431;
                      v454 = *v447;
                      v447 += 8;
                      v453 = v454;
                      v455 = *v448;
                      v448 += 4;
                      v456 = v455 ^ v453;
                    }
                    while ( !v456 );
                    litlen = v1707;
                    v445 = v448 + (__clz(__rbit64(v456)) >> 3) - 8 - v255;
                  }
                }
                if ( &v441[v445] != v258 )
                {
                  v134 = v1700;
LABEL_468:
                  v435 = v445 + 4;
                  v262 = v1696;
                  goto LABEL_469;
                }
                v134 = v1700;
                v452 = &v255[v445];
                if ( v115 <= &v255[v445] )
                {
                  v431 = v1643;
                  v432 = &v255[v445];
                }
                else
                {
                  v428 = *v452 ^ *v1643;
                  if ( v428 )
                  {
                    v430 = __clz(__rbit64(v428)) >> 3;
LABEL_467:
                    LODWORD(v445) = v430 + v445;
                    goto LABEL_468;
                  }
                  v425 = &v1698[v445];
                  while ( 1 )
                  {
                    v426 = &v425[v428];
                    if ( &v425[v428 + 12] >= v115 )
                      break;
                    v427 = *(v1667 + v428);
                    v428 += 8LL;
                    v429 = *(v426 + 12) ^ v427;
                    if ( v429 )
                    {
                      v430 = (__clz(__rbit64(v429)) >> 3) + v428;
                      goto LABEL_466;
                    }
                  }
                  v431 = (v1667 + v428);
                  v432 = &v1698[v445 + 12 + v428];
                }
                if ( v432 < v1705 && *v431 == *v432 )
                {
                  v432 += 4;
                  v431 += 4;
                }
                if ( v432 < v1704 && *v431 == *v432 )
                {
                  v432 += 2;
                  v431 += 2;
                }
                if ( v432 < v15 && *v431 == *v432 )
                  LODWORD(v432) = v432 + 1;
                LODWORD(v430) = v432 - v452;
LABEL_466:
                litlen = v1707;
                goto LABEL_467;
              }
              v435 = 0;
            }
          }
          else
          {
            v435 = 0;
            if ( v434 >= v267 && *&v1698[-v433] == v253 )
            {
              v436 = -v433;
              v437 = &v255[-v433];
              if ( v115 <= v255 )
              {
                v446 = v1698 + 4;
LABEL_417:
                if ( v446 < v1705 )
                {
                  if ( *v437 == *v446 )
                  {
                    ++v446;
                    v437 += 4;
                  }
                  v262 = v1696;
                }
                if ( v446 < v1704 )
                {
                  if ( *v437 == *v446 )
                  {
                    v446 = (v446 + 2);
                    v437 += 2;
                  }
                  v262 = v1696;
                }
                if ( v446 < v15 )
                {
                  v262 = v1696;
                  if ( *v437 == *v446 )
                    LODWORD(v446) = v446 + 1;
                }
                v435 = v446 - v1698;
                goto LABEL_469;
              }
              v438 = *v255 ^ *v437;
              if ( !v438 )
              {
                v446 = v1698 + 12;
                while ( v446 < v115 )
                {
                  v449 = *(v446 + v436);
                  v450 = *v446;
                  v446 += 2;
                  v451 = v450 ^ v449;
                  if ( v451 )
                  {
                    v262 = v1696;
                    v435 = v446 + (__clz(__rbit64(v451)) >> 3) - 8 - v1698;
                    goto LABEL_469;
                  }
                }
                v262 = v1696;
                v437 = v446 + v436;
                goto LABEL_417;
              }
              v435 = (__clz(__rbit64(v438)) >> 3) + 4;
            }
          }
LABEL_469:
          if ( v280 < v435 )
          {
            v457 = &matchTable[v125++];
            v457->off = v282 - v1690;
            v457->len = v435;
            if ( v435 > v1612 )
              goto LABEL_1008;
            v280 = v435;
            if ( &v1698[v435] == v15 )
              goto LABEL_1008;
          }
          if ( ++v282 >= v279 )
          {
            v1618[v1580] = v262;
            v458 = ~(-1 << v1588);
            if ( v277 < v272 )
            {
              v459 = v1602;
              v357 = v1696 + 9;
LABEL_475:
              v460 = v458;
LABEL_476:
              *v459 = 0;
              *v278 = 0;
              if ( v460 )
              {
                v461 = v1563->hashTable[v1555 >> -v1548];
                if ( v461 > v1657 )
                {
                  v462 = v1563->chainTable;
                  v463 = 0;
                  v464 = 0;
                  v465 = v262 + 2;
                  v466 = &v134[v1633];
                  v467 = &v134[v256];
                  v468 = v1576;
                  v469 = v467 + 8;
                  do
                  {
                    if ( v463 >= v464 )
                      v505 = v464;
                    else
                      v505 = v463;
                    v506 = &v468[v461];
                    v507 = &v506[v505];
                    v508 = &v1698[v505];
                    if ( &v1698[v276 - v506] >= v15 )
                      v509 = v15;
                    else
                      v509 = &v1698[v276 - &v468[v461]];
                    if ( v509 - 7 <= v508 )
                    {
                      v491 = &v468[v461 + v505];
                      v493 = &v1698[v505];
                    }
                    else
                    {
                      v510 = *v508 ^ *v507;
                      if ( v510 )
                      {
                        v511 = __clz(__rbit64(v510)) >> 3;
                        goto LABEL_552;
                      }
                      v514 = v1698;
                      v515 = v505 + 1;
                      v516 = &v1576[v461 + 7];
                      while ( 1 )
                      {
                        v517 = &v514[v515];
                        if ( &v514[v515 + 7] >= v509 - 7 )
                          break;
                        v518 = *(v516 + v515);
                        v516 += 8;
                        v514 += 8;
                        v519 = *(v517 + 7) ^ v518;
                        if ( v519 )
                        {
                          v520 = &v514[v505 + (__clz(__rbit64(v519)) >> 3)];
                          v15 = v1706;
                          litlen = v1707;
                          v468 = v1576;
                          v511 = v520 - v508;
                          goto LABEL_552;
                        }
                      }
                      v491 = (v516 + v505 + 1);
                      v492 = &v514[v505 + 1];
                      v15 = v1706;
                      v468 = v1576;
                      v493 = (v492 + 7);
                    }
                    if ( v493 < v509 - 3 && *v491 == *v493 )
                    {
                      v493 += 4;
                      v491 += 4;
                    }
                    if ( v493 < v509 - 1 && *v491 == *v493 )
                    {
                      v493 += 2;
                      v491 += 2;
                    }
                    if ( v493 < v509 && *v491 == *v493 )
                      ++v493;
                    litlen = v1707;
                    v511 = v493 - v508;
LABEL_552:
                    if ( &v507[v511] == v276 )
                    {
                      v512 = &v508[v511];
                      if ( v115 <= v512 )
                      {
                        v503 = v1643;
                        v504 = v512;
                      }
                      else
                      {
                        v513 = *v512 ^ *v1643;
                        if ( v513 )
                        {
                          v501 = __clz(__rbit64(v513)) >> 3;
                          goto LABEL_571;
                        }
                        if ( ~v463 > ~v464 )
                          v494 = ~v463;
                        else
                          v494 = ~v464;
                        v495 = 0;
                        v496 = &v1698[v511 - v494];
                        while ( 1 )
                        {
                          v497 = &v496[v495];
                          if ( &v496[v495 + 7] >= v115 )
                            break;
                          v498 = *&v469[v495];
                          v495 += 8;
                          v499 = *(v497 + 7) ^ v498;
                          if ( v499 )
                          {
                            if ( ~v463 > ~v464 )
                              v500 = ~v463;
                            else
                              v500 = ~v464;
                            v501 = &v1698[v511 - v500 - 1 + (__clz(__rbit64(v499)) >> 3) + v495] - v512;
                            goto LABEL_571;
                          }
                        }
                        if ( ~v463 > ~v464 )
                          v502 = ~v463;
                        else
                          v502 = ~v464;
                        v503 = &v469[v495];
                        v504 = &v1698[v511 - v502 + 7 + v495];
                      }
                      if ( v504 < v1705 && *v503 == *v504 )
                      {
                        v504 += 4;
                        v503 += 4;
                      }
                      if ( v504 < v1704 && *v503 == *v504 )
                      {
                        v504 += 2;
                        v503 += 2;
                      }
                      if ( v504 < v15 && *v503 == *v504 )
                        ++v504;
                      v501 = v504 - v512;
LABEL_571:
                      v511 += v501;
                    }
                    v521 = v511 + v505;
                    if ( v521 + v461 >= v1538 )
                      v506 = &v466[v461];
                    if ( v521 > v280 )
                    {
                      v522 = &matchTable[v125++];
                      if ( v521 > v357 - (v461 + v1633) )
                        v357 = v461 + v1633 + v521;
                      v522->off = v465 - (v461 + v1633);
                      v522->len = v521;
                      if ( v521 > 0x1000 )
                        break;
                      v280 = v521;
                      if ( &v1698[v521] == v15 )
                        break;
                    }
                    if ( v461 <= v1653 )
                      break;
                    v523 = v506[v521];
                    --v460;
                    v524 = v1698[v521];
                    v525 = v523 >= v524;
                    v526 = v523 < v524;
                    if ( v525 )
                      v464 = v521;
                    if ( !v525 )
                      v463 = v521;
                    if ( !v460 )
                      break;
                    v461 = v462[2 * (v461 & v1648) + v526];
                  }
                  while ( v461 > v1657 );
                }
              }
LABEL_1007:
              ms->nextToUpdate = v357 - 8;
LABEL_1008:
              v112 = seqStore;
              v116 = v1688;
              goto LABEL_1019;
            }
            v459 = v1602;
            v357 = v1696 + 9;
            v470 = v1626;
            v471 = 0;
            v472 = 0;
            v473 = v262 + 2;
            while ( 2 )
            {
              if ( v471 >= v472 )
                v484 = v472;
              else
                v484 = v471;
              v485 = &v1698[v484];
              v482 = &v134[v277 + v484];
              if ( v115 <= &v1698[v484] )
              {
                v483 = &v1698[v484];
              }
              else
              {
                v486 = *v485 ^ *v482;
                if ( v486 )
                {
                  v262 = v1696;
                  v481 = __clz(__rbit64(v486)) >> 3;
LABEL_502:
                  v487 = v481 + v484;
                  if ( v487 <= v280 )
                  {
                    v489 = &v1698[v487];
                  }
                  else
                  {
                    v488 = &matchTable[v125];
                    if ( v487 > v357 - v277 )
                      v357 = v277 + v487;
                    ++v125;
                    v488->off = v473 - v277;
                    v488->len = v487;
                    if ( v487 > 0x1000 || (v489 = &v1698[v487], &v1698[v487] == v15) )
                    {
                      *v459 = 0;
                      *v278 = 0;
                      goto LABEL_1007;
                    }
                    v280 = v487;
                  }
                  v423 = v134[v277 + v487] >= *v489;
                  v490 = &v1541[2 * (v277 & v470)];
                  if ( v423 )
                  {
                    *v459 = v277;
                    if ( v277 <= v1676 )
                    {
                      v459 = v1709;
                      goto LABEL_475;
                    }
                    v459 = &v1541[2 * (v277 & v470)];
                    v472 = v487;
                    v460 = v458 - 1;
                    if ( !v458 )
                      goto LABEL_476;
                  }
                  else
                  {
                    *v278 = v277;
                    if ( v277 <= v1676 )
                    {
                      v278 = v1709;
                      goto LABEL_475;
                    }
                    v278 = v490 + 1;
                    v471 = v487;
                    ++v490;
                    v460 = v458 - 1;
                    if ( !v458 )
                      goto LABEL_476;
                  }
                  v277 = *v490;
                  v458 = v460;
                  if ( *v490 < v1683 )
                    goto LABEL_476;
                  continue;
                }
                v474 = &v134[v277 + 7];
                v475 = v1698;
                v476 = v484 + 1;
                while ( 1 )
                {
                  v477 = &v475[v476];
                  if ( &v475[v476 + 7] >= v115 )
                    break;
                  v478 = *(v474 + v476);
                  v474 += 8;
                  v475 += 8;
                  v479 = *(v477 + 7) ^ v478;
                  if ( v479 )
                  {
                    v480 = __clz(__rbit64(v479));
                    v262 = v1696;
                    v470 = v1626;
                    v481 = &v475[v480 >> 3] - v1698;
                    goto LABEL_502;
                  }
                }
                v470 = v1626;
                v482 = (v474 + v484 + 1);
                v483 = &v475[v484 + 8];
              }
              break;
            }
            if ( v483 < v1705 && *v482 == *v483 )
            {
              v483 += 4;
              v482 += 4;
            }
            if ( v483 < v1704 && *v482 == *v483 )
            {
              v483 += 2;
              v482 += 2;
            }
            if ( v483 < v15 && *v482 == *v483 )
              ++v483;
            v262 = v1696;
            v481 = v483 - v485;
            goto LABEL_502;
          }
        }
      }
      if ( minMatch != 3 )
      {
        v283 = ms->cParams.targetLength;
        v284 = (v1698 + 4);
        v285 = ms->window.dictLimit;
        v1595 = ms->cParams.searchLog;
        v286 = ms->dictMatchState;
        if ( v283 >= 0xFFF )
          v283 = 4095;
        v1619 = v283;
        v287 = v286->window.nextSrc;
        v288 = v286->window.base;
        v1569 = ms->dictMatchState;
        v289 = -1 << (ms->cParams.chainLog - 1);
        v290 = 1 << ms->cParams.windowLog;
        v291 = v286->window.lowLimit;
        v292 = v286->cParams.chainLog;
        v293 = v286->cParams.hashLog;
        v1603 = ms->hashTable;
        v1589 = (-1640531535 * *v1698) >> -LOBYTE(ms->cParams.hashLog);
        v294 = v1603[v1589];
        v295 = ~v289;
        v296 = v1696 & ~v289;
        if ( v1696 <= ~v289 )
          v297 = ~v289;
        else
          v297 = v1696;
        v1668 = v297 - v295;
        v199 = v1696 - ms->window.lowLimit > v290;
        v298 = v1696 - v290;
        v299 = 2 * v296;
        v300 = v292 - 1;
        v301 = v199 && ms->loadedDictEnd == 0;
        v302 = v287 - v288;
        v303 = &ms->chainTable[v299];
        v304 = -1 << v300;
        if ( v301 )
          v305 = v298;
        else
          v305 = ms->window.lowLimit;
        v306 = ~v304;
        v1677 = v295;
        if ( v305 )
          v307 = v305;
        else
          v307 = 1;
        v199 = v302 - v291 > v306;
        v1649 = v306;
        v308 = v302 - v306;
        v309 = v305 - v302;
        if ( !v199 )
          v308 = v291;
        v310 = &v134[v285];
        v1564 = v293;
        v1556 = ms->chainTable;
        v311 = v1696;
        v1684 = v307;
        v312 = *v1698;
        v1549 = v287 - v288;
        v313 = ms->window.dictLimit;
        v314 = v1696 - v291 - v309;
        v1654 = v308;
        v315 = &v288[-v309];
        v316 = v1694 - 1;
        v1606 = v303 + 1;
        v1577 = &v288[-v309 + 12];
        v1581 = v288;
        v125 = 0;
        v1658 = v291;
        v317 = v287;
        v318 = v303;
        v319 = litlen == 0;
        if ( litlen )
          v320 = 3;
        else
          v320 = 4;
        v1644 = v310;
        v321 = v310 + 8;
        v1634 = v309;
        while ( 1 )
        {
          if ( v319 == 3 )
            v535 = *rep - 1;
          else
            v535 = rep[v319];
          v536 = v311 - v535;
          if ( v535 - 1 >= v1696 - v285 )
          {
            v537 = 0;
            if ( v535 - 1 < v314 && v285 + ~v536 >= 3 )
            {
              v541 = v536;
              v542 = &v315[v536];
              if ( v312 == *v542 )
              {
                v543 = v542 + 4;
                v544 = &v1698[v317 - v542];
                if ( v544 >= v15 )
                  v545 = v15;
                else
                  v545 = v544;
                if ( v545 - 7 <= v284 )
                {
                  v549 = v543;
                  v550 = (v1698 + 4);
LABEL_626:
                  if ( v550 < (v545 - 3) && *v549 == *v550 )
                  {
                    v550 += 2;
                    ++v549;
                  }
                  if ( v550 < (v545 - 1) && *v549 == *v550 )
                  {
                    ++v550;
                    v549 = (v549 + 2);
                  }
                  if ( v550 < v545 && *v549 == *v550 )
                    v550 = (v550 + 1);
                  litlen = v1707;
                  v547 = v550 - v284;
                }
                else
                {
                  v546 = *v284 ^ *v543;
                  if ( v546 )
                  {
                    v547 = __clz(__rbit64(v546)) >> 3;
                  }
                  else
                  {
                    v549 = (v1577 + v541);
                    v550 = (v1698 + 12);
                    do
                    {
                      if ( v550 >= (v545 - 7) )
                        goto LABEL_626;
                      v556 = *v549;
                      v549 += 2;
                      v555 = v556;
                      v557 = *v550;
                      v550 += 4;
                      v558 = v557 ^ v555;
                    }
                    while ( !v558 );
                    litlen = v1707;
                    v547 = v550 + (__clz(__rbit64(v558)) >> 3) - 8 - v284;
                  }
                }
                if ( v543 + v547 != v317 )
                {
                  v116 = v1688;
LABEL_663:
                  v537 = v547 + 4;
                  v311 = v1696;
                  goto LABEL_664;
                }
                v554 = &v284[v547];
                if ( v115 <= &v284[v547] )
                {
                  v533 = v1644;
                  v534 = &v284[v547];
                }
                else
                {
                  v116 = v1688;
                  v530 = *v554 ^ *v1644;
                  if ( v530 )
                  {
                    v532 = __clz(__rbit64(v530)) >> 3;
LABEL_662:
                    LODWORD(v547) = v532 + v547;
                    goto LABEL_663;
                  }
                  v527 = &v1698[v547];
                  while ( 1 )
                  {
                    v528 = &v527[v530];
                    if ( &v527[v530 + 12] >= v115 )
                      break;
                    v529 = *&v321[v530];
                    v530 += 8LL;
                    v531 = *(v528 + 12) ^ v529;
                    if ( v531 )
                    {
                      v532 = (__clz(__rbit64(v531)) >> 3) + v530;
                      goto LABEL_661;
                    }
                  }
                  v533 = &v321[v530];
                  v534 = &v1698[v547 + 12 + v530];
                }
                if ( v534 < v1705 && *v533 == *v534 )
                {
                  v534 += 4;
                  v533 += 4;
                }
                if ( v534 < v1704 && *v533 == *v534 )
                {
                  v534 += 2;
                  v533 += 2;
                }
                if ( v534 < v15 && *v533 == *v534 )
                  LODWORD(v534) = v534 + 1;
                LODWORD(v532) = v534 - v554;
LABEL_661:
                v116 = v1688;
                goto LABEL_662;
              }
              v537 = 0;
            }
          }
          else
          {
            v537 = 0;
            if ( v536 >= v305 && v312 == *&v1698[-v535] )
            {
              v538 = -v535;
              v539 = &v284[-v535];
              if ( v115 <= v284 )
              {
                v548 = v1698 + 4;
LABEL_612:
                if ( v548 < v1705 )
                {
                  if ( *v539 == *v548 )
                  {
                    ++v548;
                    v539 += 4;
                  }
                  v311 = v1696;
                }
                if ( v548 < v1704 )
                {
                  if ( *v539 == *v548 )
                  {
                    v548 = (v548 + 2);
                    v539 += 2;
                  }
                  v311 = v1696;
                }
                if ( v548 < v15 )
                {
                  v311 = v1696;
                  if ( *v539 == *v548 )
                    LODWORD(v548) = v548 + 1;
                }
                v537 = v548 - v1698;
                goto LABEL_664;
              }
              v540 = *v284 ^ *v539;
              if ( !v540 )
              {
                v548 = v1698 + 12;
                while ( v548 < v115 )
                {
                  v551 = *(v548 + v538);
                  v552 = *v548;
                  v548 += 2;
                  v553 = v552 ^ v551;
                  if ( v553 )
                  {
                    v311 = v1696;
                    v537 = v548 + (__clz(__rbit64(v553)) >> 3) - 8 - v1698;
                    goto LABEL_664;
                  }
                }
                v311 = v1696;
                v539 = v548 + v538;
                goto LABEL_612;
              }
              v537 = (__clz(__rbit64(v540)) >> 3) + 4;
            }
          }
LABEL_664:
          if ( v316 < v537 )
          {
            v559 = &matchTable[v125++];
            v559->off = v319 - v1690;
            v559->len = v537;
            if ( v537 > v1619 )
              goto LABEL_1011;
            v316 = v537;
            if ( &v1698[v537] == v15 )
              goto LABEL_1011;
          }
          if ( ++v319 >= v320 )
          {
            v1603[v1589] = v311;
            v560 = ~(-1 << v1595);
            if ( v294 < v1684 )
            {
              v561 = v1696 + 9;
              v562 = v1606;
              goto LABEL_670;
            }
            v571 = matchTable;
            v561 = v1696 + 9;
            v562 = v1606;
            v572 = 0;
            v573 = 0;
            v574 = v311 + 2;
            while ( 1 )
            {
              if ( v572 >= v573 )
                v585 = v573;
              else
                v585 = v572;
              v583 = &v1700[v294 + v585];
              v586 = &v1698[v585];
              if ( v115 <= &v1698[v585] )
              {
                v584 = &v1698[v585];
              }
              else
              {
                v587 = *v586 ^ *v583;
                if ( v587 )
                {
                  v311 = v1696;
                  v582 = __clz(__rbit64(v587)) >> 3;
                  goto LABEL_697;
                }
                v575 = &v1700[v294 + 7];
                v576 = v1698;
                v577 = v585 + 1;
                while ( 1 )
                {
                  v578 = &v576[v577];
                  if ( &v576[v577 + 7] >= v115 )
                    break;
                  v579 = *(v575 + v577);
                  v575 += 8;
                  v576 += 8;
                  v580 = *(v578 + 7) ^ v579;
                  if ( v580 )
                  {
                    v581 = __clz(__rbit64(v580));
                    v571 = matchTable;
                    v311 = v1696;
                    v582 = &v576[v581 >> 3] - v1698;
                    goto LABEL_697;
                  }
                }
                v571 = matchTable;
                v583 = (v575 + v585 + 1);
                v584 = &v576[v585 + 8];
              }
              if ( v584 < v1705 && *v583 == *v584 )
              {
                v584 += 4;
                v583 += 4;
              }
              if ( v584 < v1704 && *v583 == *v584 )
              {
                v584 += 2;
                v583 += 2;
              }
              if ( v584 < v15 && *v583 == *v584 )
                ++v584;
              v311 = v1696;
              v582 = v584 - v586;
LABEL_697:
              v588 = v582 + v585;
              if ( v588 <= v316 )
              {
                v590 = &v1698[v588];
              }
              else
              {
                v589 = &v571[v125];
                if ( v588 > v561 - v294 )
                  v561 = v294 + v588;
                ++v125;
                v589->off = v574 - v294;
                v589->len = v588;
                if ( v588 > 0x1000 || (v590 = &v1698[v588], &v1698[v588] == v15) )
                {
                  *v562 = 0;
                  *v318 = 0;
                  goto LABEL_1010;
                }
                v316 = v588;
              }
              v423 = v1700[v294 + v588] >= *v590;
              v591 = &v1556[2 * (v294 & v1677)];
              if ( v423 )
              {
                *v562 = v294;
                if ( v294 <= v1668 )
                {
                  v562 = v1709;
                  goto LABEL_670;
                }
                v562 = &v1556[2 * (v294 & v1677)];
                v573 = v588;
                v563 = v560 - 1;
                if ( !v560 )
                  goto LABEL_671;
              }
              else
              {
                *v318 = v294;
                if ( v294 <= v1668 )
                {
                  v318 = v1709;
LABEL_670:
                  v563 = v560;
LABEL_671:
                  *v562 = 0;
                  *v318 = 0;
                  if ( v563 )
                  {
                    v564 = v1569->hashTable[(-1640531535 * *v1698) >> -v1564];
                    if ( v564 > v1658 )
                    {
                      v565 = v1581;
                      v566 = v1569->chainTable;
                      v567 = 0;
                      v568 = 0;
                      v569 = v311 + 2;
                      v570 = &v1700[v313 + 8];
                      do
                      {
                        if ( v567 >= v568 )
                          v607 = v568;
                        else
                          v607 = v567;
                        v608 = &v565[v564];
                        v609 = &v608[v607];
                        v610 = &v1698[v607];
                        if ( &v1698[v317 - v608] >= v15 )
                          v611 = v15;
                        else
                          v611 = &v1698[v317 - &v565[v564]];
                        if ( v611 - 7 <= v610 )
                        {
                          v592 = &v565[v564 + v607];
                          v594 = &v1698[v607];
                        }
                        else
                        {
                          v612 = *v610 ^ *v609;
                          if ( v612 )
                          {
                            v613 = __clz(__rbit64(v612)) >> 3;
                            goto LABEL_747;
                          }
                          v616 = v1698;
                          v617 = v607 + 1;
                          v618 = &v1581[v564 + 7];
                          while ( 1 )
                          {
                            v619 = &v616[v617];
                            if ( &v616[v617 + 7] >= v611 - 7 )
                              break;
                            v620 = *(v618 + v617);
                            v618 += 8;
                            v616 += 8;
                            v621 = *(v619 + 7) ^ v620;
                            if ( v621 )
                            {
                              v622 = &v616[v607 + (__clz(__rbit64(v621)) >> 3)];
                              v15 = v1706;
                              litlen = v1707;
                              v565 = v1581;
                              v613 = v622 - v610;
                              goto LABEL_747;
                            }
                          }
                          v592 = (v618 + v607 + 1);
                          v593 = &v616[v607 + 1];
                          v15 = v1706;
                          v565 = v1581;
                          v594 = (v593 + 7);
                        }
                        if ( v594 < v611 - 3 && *v592 == *v594 )
                        {
                          v594 += 4;
                          v592 += 4;
                        }
                        if ( v594 < v611 - 1 && *v592 == *v594 )
                        {
                          v594 += 2;
                          v592 += 2;
                        }
                        if ( v594 < v611 && *v592 == *v594 )
                          ++v594;
                        litlen = v1707;
                        v613 = v594 - v610;
LABEL_747:
                        v116 = v1688;
                        if ( &v609[v613] == v317 )
                        {
                          v614 = &v610[v613];
                          if ( v115 <= v614 )
                          {
                            v605 = v1644;
                            v606 = v614;
                          }
                          else
                          {
                            v615 = *v614 ^ *v1644;
                            if ( v615 )
                            {
                              v603 = __clz(__rbit64(v615)) >> 3;
                              goto LABEL_766;
                            }
                            if ( ~v567 > ~v568 )
                              v595 = ~v567;
                            else
                              v595 = ~v568;
                            v596 = 0;
                            v597 = &v1698[v613 - v595];
                            while ( 1 )
                            {
                              v598 = &v597[v596];
                              if ( &v597[v596 + 7] >= v115 )
                                break;
                              v599 = *(v570 + v596);
                              v596 += 8;
                              v600 = *(v598 + 7) ^ v599;
                              if ( v600 )
                              {
                                if ( ~v567 > ~v568 )
                                  v601 = ~v567;
                                else
                                  v601 = ~v568;
                                v602 = &v1698[v613 - v601 + (__clz(__rbit64(v600)) >> 3)];
                                v116 = v1688;
                                v603 = v602 + v596 - 1 - v614;
                                goto LABEL_766;
                              }
                            }
                            if ( ~v567 > ~v568 )
                              v604 = ~v567;
                            else
                              v604 = ~v568;
                            v605 = (v570 + v596);
                            v606 = &v1698[v613 - v604 + 7 + v596];
                          }
                          if ( v606 < v1705 && *v605 == *v606 )
                          {
                            v606 += 4;
                            v605 += 4;
                          }
                          if ( v606 < v1704 && *v605 == *v606 )
                          {
                            v606 += 2;
                            v605 += 2;
                          }
                          if ( v606 < v15 && *v605 == *v606 )
                            ++v606;
                          v116 = v1688;
                          v603 = v606 - v614;
LABEL_766:
                          v613 += v603;
                        }
                        v623 = v613 + v607;
                        if ( v623 + v564 >= v1549 )
                          v608 = &v1700[v1634 + v564];
                        if ( v623 > v316 )
                        {
                          v624 = &matchTable[v125++];
                          if ( v623 > v561 - (v564 + v1634) )
                            v561 = v564 + v1634 + v623;
                          v624->off = v569 - (v564 + v1634);
                          v624->len = v623;
                          if ( v623 > 0x1000 )
                            break;
                          v316 = v623;
                          if ( &v1698[v623] == v15 )
                            break;
                        }
                        if ( v564 <= v1654 )
                          break;
                        v625 = v608[v623];
                        --v563;
                        v626 = v1698[v623];
                        v627 = v625 >= v626;
                        v628 = v625 < v626;
                        if ( v627 )
                          v568 = v623;
                        if ( !v627 )
                          v567 = v623;
                        if ( !v563 )
                          break;
                        v564 = v566[2 * (v564 & v1649) + v628];
                      }
                      while ( v564 > v1658 );
                    }
                  }
LABEL_1010:
                  ms->nextToUpdate = v561 - 8;
LABEL_1011:
                  v112 = seqStore;
                  goto LABEL_1019;
                }
                v318 = v591 + 1;
                v572 = v588;
                ++v591;
                v563 = v560 - 1;
                if ( !v560 )
                  goto LABEL_671;
              }
              v294 = *v591;
              v560 = v563;
              if ( *v591 < v1684 )
                goto LABEL_671;
            }
          }
        }
      }
      v175 = ms->cParams.targetLength;
      v176 = (v1698 + 3);
      v177 = ms->window.dictLimit;
      v1586 = ms->cParams.searchLog;
      v178 = ms->dictMatchState;
      if ( v175 >= 0xFFF )
        v175 = 4095;
      v1611 = v175;
      v179 = v178->window.nextSrc;
      v180 = v178->window.base;
      v1561 = ms->dictMatchState;
      v181 = -1 << (ms->cParams.chainLog - 1);
      v182 = v178->window.lowLimit;
      v183 = v178->cParams.chainLog;
      v184 = v178->cParams.hashLog;
      v1594 = ms->hashTable;
      v1579 = (-1640531535 * *v1698) >> -LOBYTE(ms->cParams.hashLog);
      v185 = v1594[v1579];
      v186 = ~v181;
      v187 = v1696 & ~v181;
      if ( v1696 <= ~v181 )
        v188 = ~v181;
      else
        v188 = v1696;
      v1665 = v186;
      v189 = v188 - v186;
      v190 = 1 << ms->cParams.windowLog;
      v191 = v1696 - v190;
      v192 = v1696 - ms->window.lowLimit > v190 && ms->loadedDictEnd == 0;
      v193 = v179 - v180;
      v194 = -1 << (v183 - 1);
      if ( v192 )
        v195 = v191;
      else
        v195 = ms->window.lowLimit;
      v196 = ~v194;
      v1674 = ms->chainTable;
      v197 = &v1674[2 * v187];
      if ( v195 )
        v198 = v195;
      else
        v198 = 1;
      v199 = v193 - v182 > v196;
      v1641 = v196;
      v200 = v193 - v196;
      v201 = v195 - v193;
      if ( !v199 )
        v200 = v182;
      v1646 = v200;
      v202 = &v180[-v201];
      v203 = &v134[v177];
      v1568 = &v180[-v201 + 11];
      v1574 = v180;
      v1553 = v184;
      v204 = v1696 - v177;
      v205 = v1696;
      v1681 = v198;
      v1546 = v179 - v180;
      v206 = ms->window.dictLimit;
      v207 = v1696 - v182 - v201;
      v208 = *v1698;
      v1624 = v201;
      v1631 = v203;
      if ( litlen )
        v209 = 3;
      else
        v209 = 4;
      v210 = v203 + 8;
      v211 = v179;
      v212 = v1694 - 1;
      v125 = 0;
      v213 = litlen == 0;
      v1655 = v182;
      v1651 = v210;
      do
      {
        if ( v213 == 3 )
          v637 = *rep - 1;
        else
          v637 = rep[v213];
        v638 = v205 - v637;
        if ( v637 - 1 >= v204 )
        {
          v639 = 0;
          if ( v637 - 1 < v207 && v206 + ~v638 >= 3 )
          {
            v643 = v638;
            v644 = &v202[v638];
            if ( ((*v644 ^ v208) & 0xFFFFFF) == 0 )
            {
              v646 = v644 + 3;
              v647 = &v1698[v179 - v644];
              if ( v647 >= v15 )
                v648 = v15;
              else
                v648 = v647;
              if ( v648 - 7 <= v176 )
              {
                v654 = v646;
                v655 = (v1698 + 3);
LABEL_825:
                if ( v655 < (v648 - 3) && *v654 == *v655 )
                {
                  v655 += 2;
                  ++v654;
                }
                if ( v655 < (v648 - 1) && *v654 == *v655 )
                {
                  ++v655;
                  v654 = (v654 + 2);
                }
                if ( v655 < v648 && *v654 == *v655 )
                  v655 = (v655 + 1);
                litlen = v1707;
                v650 = v655 - v176;
              }
              else
              {
                v649 = *v176 ^ *v646;
                if ( v649 )
                {
                  v650 = __clz(__rbit64(v649)) >> 3;
                }
                else
                {
                  v654 = (v1568 + v643);
                  v655 = (v1698 + 11);
                  do
                  {
                    if ( v655 >= (v648 - 7) )
                      goto LABEL_825;
                    v658 = *v654;
                    v654 += 2;
                    v657 = v658;
                    v659 = *v655;
                    v655 += 4;
                    v660 = v659 ^ v657;
                  }
                  while ( !v660 );
                  litlen = v1707;
                  v650 = v655 + (__clz(__rbit64(v660)) >> 3) - 8 - v176;
                }
              }
              if ( (v646 + v650) != v179 )
              {
                v134 = v1700;
LABEL_858:
                v639 = v650 + 3;
                v205 = v1696;
                goto LABEL_859;
              }
              v134 = v1700;
              v656 = &v176[v650];
              if ( v115 <= &v176[v650] )
              {
                v635 = v1631;
                v636 = &v176[v650];
              }
              else
              {
                v632 = *v656 ^ *v1631;
                if ( v632 )
                {
                  v634 = __clz(__rbit64(v632)) >> 3;
LABEL_857:
                  LODWORD(v650) = v634 + v650;
                  goto LABEL_858;
                }
                v629 = &v1698[v650];
                while ( 1 )
                {
                  v630 = &v629[v632];
                  if ( &v629[v632 + 11] >= v115 )
                    break;
                  v631 = *&v1651[v632];
                  v632 += 8LL;
                  v633 = *(v630 + 11) ^ v631;
                  if ( v633 )
                  {
                    v634 = (__clz(__rbit64(v633)) >> 3) + v632;
                    goto LABEL_856;
                  }
                }
                v635 = &v1651[v632];
                v636 = &v1698[v650 + 11 + v632];
              }
              if ( v636 < v1705 && *v635 == *v636 )
              {
                v636 += 4;
                v635 += 4;
              }
              if ( v636 < v1704 && *v635 == *v636 )
              {
                v636 += 2;
                v635 += 2;
              }
              if ( v636 < v15 && *v635 == *v636 )
                LODWORD(v636) = v636 + 1;
              LODWORD(v634) = v636 - v656;
LABEL_856:
              litlen = v1707;
              goto LABEL_857;
            }
            v639 = 0;
          }
        }
        else
        {
          v639 = 0;
          if ( v638 >= v195 && ((*&v1698[-v637] ^ v208) & 0xFFFFFF) == 0 )
          {
            v640 = -v637;
            v641 = &v176[-v637];
            if ( v115 <= v176 )
            {
              v645 = (v1698 + 3);
            }
            else
            {
              v642 = *v176 ^ *v641;
              if ( v642 )
              {
                v639 = (__clz(__rbit64(v642)) >> 3) + 3;
                goto LABEL_859;
              }
              v645 = (v1698 + 11);
              while ( v645 < v115 )
              {
                v651 = *(v645 + v640);
                v652 = *v645;
                v645 += 4;
                v653 = v652 ^ v651;
                if ( v653 )
                {
                  v205 = v1696;
                  v639 = v645 + (__clz(__rbit64(v653)) >> 3) - 8 - v1698;
                  goto LABEL_859;
                }
              }
              v205 = v1696;
              v641 = v645 + v640;
            }
            if ( v645 < v1705 )
            {
              if ( *v641 == *v645 )
              {
                v645 += 2;
                v641 += 4;
              }
              v205 = v1696;
            }
            if ( v645 < v1704 )
            {
              if ( *v641 == *v645 )
              {
                ++v645;
                v641 += 2;
              }
              v205 = v1696;
            }
            if ( v645 < v15 )
            {
              v205 = v1696;
              if ( *v641 == *v645 )
                LODWORD(v645) = v645 + 1;
            }
            v639 = v645 - v1698;
          }
        }
LABEL_859:
        if ( v212 < v639 )
        {
          v661 = &matchTable[v125++];
          v661->off = v213 - v1690;
          v661->len = v639;
          if ( v639 > v1611 )
            goto LABEL_1008;
          v212 = v639;
          if ( &v1698[v639] == v15 )
            goto LABEL_1008;
        }
        ++v213;
      }
      while ( v213 < v209 );
      if ( v212 > 2 )
      {
        v663 = v197 + 1;
        v112 = seqStore;
        v116 = v1688;
        v669 = v1696 + 9;
        goto LABEL_889;
      }
      hashLog3 = ms->hashLog3;
      v663 = v197 + 1;
      hashTable3 = ms->hashTable3;
      v665 = (900185344 * v208) >> -hashLog3;
      if ( nextToUpdate < v205 )
      {
        v666 = 32 - hashLog3;
        v667 = nextToUpdate;
        do
        {
          hashTable3[(900185344 * *&v134[v667]) >> v666] = v667;
          ++v667;
        }
        while ( v205 != v667 );
      }
      v668 = hashTable3[v665];
      v112 = seqStore;
      v116 = v1688;
      v669 = v1696 + 9;
      if ( v668 < v1681 )
        goto LABEL_873;
      v670 = v205 - v668;
      if ( (v205 - v668) >> 18 )
        goto LABEL_873;
      v126 = &v134[v668];
      if ( v115 <= v1698 )
      {
        v127 = v1698;
        v128 = v1611;
LABEL_878:
        if ( v127 < v1705 && *v126 == *v127 )
        {
          v127 += 4;
          v126 += 4;
        }
        if ( v127 < v1704 && *v126 == *v127 )
        {
          v127 += 2;
          v126 += 2;
        }
        if ( v127 < v15 && *v126 == *v127 )
          ++v127;
        v133 = v127 - v1698;
      }
      else
      {
        v671 = *v1698 ^ *v126;
        if ( v671 )
        {
          v133 = __clz(__rbit64(v671)) >> 3;
          v128 = v1611;
        }
        else
        {
          v126 = &v134[v668 + 8];
          v127 = v1698 + 8;
          v128 = v1611;
          do
          {
            if ( v127 >= v115 )
              goto LABEL_878;
            v130 = *v126;
            v126 += 8;
            v129 = v130;
            v131 = *v127;
            v127 += 8;
            v132 = v131 ^ v129;
          }
          while ( !v132 );
          v133 = &v127[(__clz(__rbit64(v132)) >> 3) - 8] - v1698;
        }
      }
      nextToUpdate = v205;
      if ( v133 >= 3 )
      {
        matchTable->off = v670 + 2;
        matchTable->len = v133;
        if ( v133 > v128 || &v1698[v133] == v15 )
        {
          v124 = v205 + 1;
          v125 = 1;
          nextToUpdate = v205;
          goto LABEL_1018;
        }
        v125 = 1;
        v212 = v133;
LABEL_873:
        nextToUpdate = v205;
      }
LABEL_889:
      v1594[v1579] = v205;
      v672 = ~(-1 << v1586);
      if ( v185 < v1681 )
        goto LABEL_890;
      v683 = 0;
      v684 = 0;
      v685 = v205 + 2;
      while ( 2 )
      {
        if ( v683 >= v684 )
          v696 = v684;
        else
          v696 = v683;
        v697 = &v1698[v696];
        v694 = &v134[v185 + v696];
        if ( v115 <= &v1698[v696] )
        {
          v695 = &v1698[v696];
        }
        else
        {
          v698 = *v697 ^ *v694;
          if ( v698 )
          {
            v205 = v1696;
            v693 = __clz(__rbit64(v698)) >> 3;
            goto LABEL_917;
          }
          v686 = v696 + 1;
          v687 = &v134[v185 + 7];
          v688 = v1698;
          while ( 1 )
          {
            v689 = &v688[v686];
            if ( &v688[v686 + 7] >= v115 )
              break;
            v690 = *(v687 + v686);
            v687 += 8;
            v688 += 8;
            v691 = *(v689 + 7) ^ v690;
            if ( v691 )
            {
              v692 = __clz(__rbit64(v691));
              v112 = seqStore;
              v205 = v1696;
              v693 = &v688[v692 >> 3] - v1698;
              goto LABEL_917;
            }
          }
          v112 = seqStore;
          v694 = (v687 + v696 + 1);
          v695 = &v688[v696 + 8];
        }
        if ( v695 < v1705 && *v694 == *v695 )
        {
          v695 += 4;
          v694 += 4;
        }
        if ( v695 < v1704 && *v694 == *v695 )
        {
          v695 += 2;
          v694 += 2;
        }
        if ( v695 < v15 && *v694 == *v695 )
          ++v695;
        v205 = v1696;
        v693 = v695 - v697;
LABEL_917:
        v699 = v693 + v696;
        if ( v699 <= v212 )
        {
          v701 = &v1698[v699];
        }
        else
        {
          v700 = &matchTable[v125];
          if ( v699 > v669 - v185 )
            v669 = v185 + v699;
          ++v125;
          v700->off = v685 - v185;
          v700->len = v699;
          if ( v699 > 0x1000 || (v701 = &v1698[v699], &v1698[v699] == v15) )
          {
            *v663 = 0;
            *v197 = 0;
            goto LABEL_1017;
          }
          v212 = v699;
        }
        v423 = v134[v185 + v699] >= *v701;
        v702 = &v1674[2 * (v185 & v1665)];
        if ( v423 )
        {
          *v663 = v185;
          if ( v185 <= v189 )
          {
            v663 = v1709;
            goto LABEL_890;
          }
          v663 = &v1674[2 * (v185 & v1665)];
          v684 = v699;
          v673 = v672 - 1;
          if ( !v672 )
            goto LABEL_891;
          goto LABEL_930;
        }
        *v197 = v185;
        if ( v185 > v189 )
        {
          v197 = v702 + 1;
          v683 = v699;
          ++v702;
          v673 = v672 - 1;
          if ( !v672 )
            goto LABEL_891;
LABEL_930:
          v185 = *v702;
          v672 = v673;
          if ( *v702 < v1681 )
            goto LABEL_891;
          continue;
        }
        break;
      }
      v197 = v1709;
LABEL_890:
      v673 = v672;
LABEL_891:
      *v663 = 0;
      *v197 = 0;
      if ( v673 )
      {
        v674 = v1561->hashTable[(-1640531535 * *v1698) >> -v1553];
        if ( v674 > v1655 )
        {
          v675 = v1561->chainTable;
          v676 = 0;
          v677 = 0;
          v678 = v205 + 2;
          v679 = &v134[v1624];
          v680 = &v134[v206];
          v681 = v1574;
          v682 = v680 + 8;
          do
          {
            if ( v676 >= v677 )
              v718 = v677;
            else
              v718 = v676;
            v719 = &v681[v674];
            v720 = &v719[v718];
            v721 = &v1698[v718];
            if ( &v1698[v211 - v719] >= v15 )
              v722 = v15;
            else
              v722 = &v1698[v211 - &v681[v674]];
            if ( v722 - 7 <= v721 )
            {
              v703 = &v681[v674 + v718];
              v705 = &v1698[v718];
            }
            else
            {
              v723 = *v721 ^ *v720;
              if ( v723 )
              {
                v724 = __clz(__rbit64(v723)) >> 3;
                goto LABEL_967;
              }
              v727 = v1698;
              v728 = v718 + 1;
              v729 = &v1574[v674 + 7];
              while ( 1 )
              {
                v730 = &v727[v728];
                if ( &v727[v728 + 7] >= v722 - 7 )
                  break;
                v731 = *(v729 + v728);
                v729 += 8;
                v727 += 8;
                v732 = *(v730 + 7) ^ v731;
                if ( v732 )
                {
                  v733 = &v727[v718 + (__clz(__rbit64(v732)) >> 3)];
                  v15 = v1706;
                  litlen = v1707;
                  v681 = v1574;
                  v724 = v733 - v721;
                  goto LABEL_967;
                }
              }
              v703 = (v729 + v718 + 1);
              v704 = &v727[v718 + 1];
              v15 = v1706;
              v681 = v1574;
              v705 = (v704 + 7);
            }
            if ( v705 < v722 - 3 && *v703 == *v705 )
            {
              v705 += 4;
              v703 += 4;
            }
            if ( v705 < v722 - 1 && *v703 == *v705 )
            {
              v705 += 2;
              v703 += 2;
            }
            if ( v705 < v722 && *v703 == *v705 )
              ++v705;
            litlen = v1707;
            v724 = v705 - v721;
LABEL_967:
            v116 = v1688;
            if ( &v720[v724] == v211 )
            {
              v725 = &v721[v724];
              if ( v115 <= v725 )
              {
                v716 = v1631;
                v717 = v725;
              }
              else
              {
                v726 = *v725 ^ *v1631;
                if ( v726 )
                {
                  v714 = __clz(__rbit64(v726)) >> 3;
                  goto LABEL_986;
                }
                if ( ~v676 > ~v677 )
                  v706 = ~v676;
                else
                  v706 = ~v677;
                v707 = 0;
                v708 = &v1698[v724 - v706];
                while ( 1 )
                {
                  v709 = &v708[v707];
                  if ( &v708[v707 + 7] >= v115 )
                    break;
                  v710 = *&v682[v707];
                  v707 += 8;
                  v711 = *(v709 + 7) ^ v710;
                  if ( v711 )
                  {
                    if ( ~v676 > ~v677 )
                      v712 = ~v676;
                    else
                      v712 = ~v677;
                    v713 = &v1698[v724 - v712 + (__clz(__rbit64(v711)) >> 3)];
                    v116 = v1688;
                    v714 = v713 + v707 - 1 - v725;
                    goto LABEL_986;
                  }
                }
                if ( ~v676 > ~v677 )
                  v715 = ~v676;
                else
                  v715 = ~v677;
                v716 = &v682[v707];
                v717 = &v1698[v724 - v715 + 7 + v707];
              }
              if ( v717 < v1705 && *v716 == *v717 )
              {
                v717 += 4;
                v716 += 4;
              }
              if ( v717 < v1704 && *v716 == *v717 )
              {
                v717 += 2;
                v716 += 2;
              }
              if ( v717 < v15 && *v716 == *v717 )
                ++v717;
              v116 = v1688;
              v714 = v717 - v725;
LABEL_986:
              v724 += v714;
            }
            v112 = seqStore;
            v734 = v724 + v718;
            if ( v734 + v674 >= v1546 )
              v719 = &v679[v674];
            if ( v734 > v212 )
            {
              v735 = &matchTable[v125];
              if ( v734 > v669 - (v674 + v1624) )
                v669 = v674 + v1624 + v734;
              ++v125;
              v735->off = v678 - (v674 + v1624);
              v735->len = v734;
              if ( v734 > 0x1000 )
                break;
              v212 = v734;
              if ( &v1698[v734] == v15 )
                break;
            }
            if ( v674 <= v1646 )
              break;
            v736 = v719[v734];
            --v673;
            v737 = v1698[v734];
            v738 = v736 >= v737;
            v739 = v736 < v737;
            if ( v738 )
              v677 = v734;
            if ( !v738 )
              v676 = v734;
            if ( !v673 )
              break;
            v674 = v675[2 * (v674 & v1641) + v739];
          }
          while ( v674 > v1655 );
        }
      }
LABEL_1017:
      v124 = v669 - 8;
LABEL_1018:
      ms->nextToUpdate = v124;
LABEL_1019:
      v113 = v1698;
LABEL_1020:
      nbMatches = v125;
      v740 = v113;
      _ZSTD_optLdm_processMatchCandidate(&optLdm, matchTable, &nbMatches, v113 - v1664, v15 - v113);
      v741 = nbMatches;
      if ( !nbMatches )
      {
        v114 = v1695;
        v113 = v740 + 1;
        goto LABEL_2191;
      }
      priceTable->rep[0] = *rep;
      priceTable->rep[1] = rep[1];
      v742 = rep[2];
      priceTable->mlen = 0;
      priceTable->litlen = litlen;
      priceTable->rep[2] = v742;
      priceType = ms->opt.priceType;
      if ( priceType == zop_predef )
      {
        v114 = v1695;
        v744 = (__clz(litlen + 1) << 8) ^ 0x1F00;
      }
      else
      {
        if ( litlen < 0x40 )
          v745 = ZSTD_LLcode_LL_Code_0[litlen];
        else
          v745 = (__clz(litlen) ^ 0x1F) + 19;
        v114 = v1695;
        v744 = ms->opt.litLengthSumBasePrice
             + (LL_bits_1[v745] << 8)
             - ((__clz(ms->opt.litLengthFreq[v745] + 1) << 8) ^ 0x1F00);
      }
      v746 = (v741 - 1);
      priceTable->price = v744;
      len = matchTable[v746].len;
      if ( len > v1640 )
      {
        off = matchTable[v746].off;
        v120 = 0;
        goto LABEL_2127;
      }
      if ( priceType == zop_predef )
        v748 = 0;
      else
        v748 = ms->opt.litLengthSumBasePrice - ((__clz(*ms->opt.litLengthFreq + 1) << 8) ^ 0x1F00);
      v749 = priceTable + 1;
      for ( i = 1; i < v1694; ++i )
      {
        v749->price = 0x40000000;
        ++v749;
      }
      v751 = 0;
      v752 = v748 + v744;
      do
      {
        v753 = &matchTable[v751];
        v754 = v753->len;
        if ( i <= v754 )
        {
          v755 = v753->off;
          v756 = __clz(v755 + 1) ^ 0x1F;
          v757 = (v756 << 9) - 9728;
          if ( v756 <= 0x13 )
            v757 = 0;
          v758 = (((v756 & 0x3F) << 8) | 0x33) + v757;
          do
          {
            if ( priceType == zop_predef )
            {
              v759 = (v756 << 8) + 4096 + ((__clz(i - 2) << 8) ^ 0x1F00);
            }
            else
            {
              v760 = i - 3;
              v761 = (__clz(ms->opt.offCodeFreq[v756] + 1) << 8) ^ 0x1F00;
              if ( (i - 3) < 0x80 )
                v762 = ZSTD_MLcode_ML_Code_0[v760];
              else
                v762 = (__clz(v760) ^ 0x1F) + 36;
              v759 = v758
                   + ms->opt.offCodeSumBasePrice
                   - v761
                   + ms->opt.matchLengthSumBasePrice
                   + (ML_bits_1[v762] << 8)
                   - ((__clz(ms->opt.matchLengthFreq[v762] + 1) << 8) ^ 0x1F00);
            }
            v763 = &priceTable[i];
            v763->mlen = i;
            v763->litlen = litlen;
            LODWORD(i) = i + 1;
            v763->price = v752 + v759;
            v763->off = v755;
          }
          while ( i <= v754 );
        }
        ++v751;
      }
      while ( v751 != v741 );
      v764 = i - 1;
      if ( i == 1 )
      {
        v114 = v1695;
        goto LABEL_2123;
      }
      v765 = v1698;
      v114 = v1695;
      v766 = 1;
      v1578 = (v1698 + 12);
      while ( 2 )
      {
        v769 = v766 - 1;
        v770 = &v765[v766];
        if ( priceTable[v769].mlen )
          v771 = 1;
        else
          v771 = priceTable[v769].litlen + 1;
        price = priceTable[v769].price;
        v773 = ms->opt.priceType;
        if ( ms->opt.literalCompressionMode == ZSTD_lcm_uncompressed )
        {
          v774 = price + 2048;
          if ( v773 != zop_predef )
          {
            if ( v771 >= 0x40 )
              goto LABEL_1060;
LABEL_1065:
            v775 = ZSTD_LLcode_LL_Code_0[v771];
            goto LABEL_1066;
          }
LABEL_1063:
          v776 = v774 + ((__clz(v771 + 1) << 8) ^ 0x1F00);
          v777 = (__clz(v771) << 8) ^ 0x1F00;
        }
        else
        {
          if ( v773 == zop_predef )
          {
            v774 = price + 1536;
            goto LABEL_1063;
          }
          v774 = ms->opt.litSumBasePrice + price - ((__clz(ms->opt.litFreq[*(v770 - 1)] + 1) << 8) ^ 0x1F00);
          if ( v771 < 0x40 )
            goto LABEL_1065;
LABEL_1060:
          v775 = (__clz(v771) ^ 0x1F) + 19;
LABEL_1066:
          v778 = ms->opt.litLengthFreq;
          v779 = v775;
          litLengthSumBasePrice = ms->opt.litLengthSumBasePrice;
          v781 = LL_bits_1[v779];
          v782 = v778[v779];
          v783 = v771 - 1;
          v776 = litLengthSumBasePrice + v774 + (v781 << 8) - ((__clz(v782 + 1) << 8) ^ 0x1F00);
          if ( v771 - 1 < 0x40 )
            v784 = ZSTD_LLcode_LL_Code_0[v783];
          else
            v784 = (__clz(v783) ^ 0x1F) + 19;
          v785 = v784;
          v786 = LL_bits_1[v785];
          v787 = __clz(v778[v785] + 1);
          v765 = v1698;
          v777 = litLengthSumBasePrice + (v786 << 8) - ((v787 << 8) ^ 0x1F00);
        }
        v788 = &priceTable[v766];
        v791 = v788->price;
        p_mlen = &v788->mlen;
        v790 = v791;
        v792 = v776 - v777;
        if ( v792 <= v791 )
        {
          v800 = &priceTable[v766];
          v790 = v792;
          v800->off = 0;
          v800->mlen = 0;
          v800->litlen = v771;
          v800->price = v792;
LABEL_1075:
          v801 = &priceTable[v769];
          v802 = v801->rep[2];
          v803 = *v801->rep;
          v804 = &priceTable[v766];
          v793 = 0;
          v804->rep[2] = v802;
          *v804->rep = v803;
          v805 = 1;
          goto LABEL_1088;
        }
        v793 = *p_mlen;
        if ( !*p_mlen )
          goto LABEL_1075;
        v794 = priceTable[v766].off;
        v795 = v766 - v793;
        v796 = priceTable[v795].rep;
        if ( v794 < 3 )
        {
          if ( priceTable[v766].litlen )
            v806 = priceTable[v766].off;
          else
            v806 = v794 + 1;
          if ( v806 )
          {
            if ( v806 == 3 )
            {
              v797 = *v796;
              v799 = v797 - 1;
            }
            else
            {
              v799 = priceTable[v795].rep[v806];
              v797 = *v796;
            }
            v199 = v806 > 1;
            v807 = 2;
            if ( v199 )
              v807 = 1;
            v798 = &priceTable[v795].rep[v807];
          }
          else
          {
            v799 = *v796;
            v797 = priceTable[v795].rep[1];
            v798 = &priceTable[v795].rep[2];
          }
        }
        else
        {
          v797 = *v796;
          v798 = &priceTable[v795].rep[1];
          v799 = v794 - 2;
        }
        v808 = *v798;
        v805 = 0;
        v809 = v799 | (v797 << 32);
        v810 = &priceTable[v766];
        *v810->rep = v809;
        v810->rep[2] = v808;
LABEL_1088:
        if ( v770 > v1673 )
        {
          v811 = v766 + 1;
          goto LABEL_2120;
        }
        if ( v766 == v764 )
        {
          v764 = v766;
          goto LABEL_2123;
        }
        v811 = v766 + 1;
        if ( priceTable[v766 + 1].price <= v790 + 128 )
          goto LABEL_2120;
        v1697 = v770;
        v1685 = v793 != 0;
        if ( v805 )
          litlen = priceTable[v766].litlen;
        else
          litlen = 0;
        if ( ms->opt.priceType == zop_predef )
          v1645 = 0;
        else
          v1645 = ms->opt.litLengthSumBasePrice - ((__clz(*ms->opt.litLengthFreq + 1) << 8) ^ 0x1F00);
        v812 = ms->window.base;
        v813 = ms->nextToUpdate;
        v1650 = v790;
        v1604 = p_mlen;
        v1708 = litlen;
        if ( &v812[v813] > v770 )
        {
          v767 = 0;
          goto LABEL_2089;
        }
        v814 = ms->cParams.minMatch;
        v815 = v770 - v812;
        v1635 = v793;
        v1659 = &priceTable[v766];
        v1701 = ms->window.base;
        v1691 = v770 - v812;
        if ( v813 >= v770 - v812 )
          goto LABEL_1161;
        v816 = ms->hashTable;
        v1669 = ms->cParams.minMatch;
        while ( 2 )
        {
          v817 = ms->cParams.hashLog;
          v818 = &v812[v813];
          switch ( v814 )
          {
            case 5u:
              v819 = *v818;
              v820 = -1157627904;
              goto LABEL_1107;
            case 6u:
              v819 = *v818;
              v820 = -1080360960;
              goto LABEL_1107;
            case 7u:
              v819 = *v818;
              v820 = -1079680256;
              goto LABEL_1107;
            case 8u:
              v819 = *v818;
              v820 = -1213897629;
LABEL_1107:
              v821 = (v819 * (v820 | 0xCF1BBCDC00000000LL)) >> -v817;
              break;
            default:
              v821 = (-1640531535 * *v818) >> -v817;
              break;
          }
          v822 = v821;
          v823 = ms->chainTable;
          v824 = ms->window.lowLimit;
          v825 = v816[v822];
          v826 = ms->cParams.searchLog;
          v827 = -1 << (ms->cParams.chainLog - 1);
          v828 = ~v827;
          v829 = 2 * (v813 & ~v827);
          v830 = v813 + 9;
          if ( v813 <= ~v827 )
            v831 = ~v827;
          else
            v831 = v813;
          v832 = &v823[v829];
          v816[v822] = v813;
          if ( v825 < v824 )
          {
            v833 = 0;
            *v832 = 0;
            goto LABEL_1158;
          }
          v834 = 0;
          v835 = 0;
          v836 = v831 - v828;
          v837 = v832 + 1;
          v838 = ~(-1 << v826);
          v839 = 8;
          while ( 2 )
          {
            if ( v834 >= v835 )
              v847 = v835;
            else
              v847 = v834;
            v848 = &v812[v825];
            v849 = &v818[v847];
            v846 = &v848[v847];
            if ( v115 <= &v818[v847] )
            {
              v842 = &v818[v847];
            }
            else
            {
              v850 = *v849 ^ *v846;
              if ( v850 )
              {
                v15 = v1706;
                v845 = __clz(__rbit64(v850)) >> 3;
                goto LABEL_1137;
              }
              v840 = &v1701[v847 + 1];
              while ( 1 )
              {
                v841 = v840 + v813;
                v842 = (v841 + 7);
                if ( v841 + 7 >= v115 )
                  break;
                v843 = *(v840 + v825 + 7);
                v840 += 8;
                v844 = *(v841 + 7) ^ v843;
                if ( v844 )
                {
                  v15 = v1706;
                  v845 = v840 + v813 + (__clz(__rbit64(v844)) >> 3) - 1 - v849;
                  goto LABEL_1136;
                }
              }
              v846 = (v840 + v825 + 7);
            }
            if ( v842 < v1705 && *v846 == *v842 )
            {
              v842 += 4;
              v846 += 4;
            }
            if ( v842 < v1704 && *v846 == *v842 )
            {
              v842 += 2;
              v846 += 2;
            }
            v15 = v1706;
            if ( v842 < v1706 )
            {
              v15 = v1706;
              if ( *v846 == *v842 )
                ++v842;
            }
            v845 = v842 - v849;
LABEL_1136:
            litlen = v1708;
LABEL_1137:
            v851 = v845 + v847;
            if ( v851 > v839 )
            {
              v839 = v851;
              if ( v851 > v830 - v825 )
              {
                v830 = v825 + v851;
                v839 = v851;
              }
            }
            if ( &v818[v851] == v15 )
            {
              v812 = v1701;
              goto LABEL_1153;
            }
            v852 = &v823[2 * (v825 & v828)];
            if ( v848[v851] >= v818[v851] )
            {
              v812 = v1701;
              *v837 = v825;
              if ( v825 <= v836 )
              {
                v837 = v1709;
                goto LABEL_1153;
              }
              v835 = v851;
              v837 = &v823[2 * (v825 & v828)];
              if ( !v838 )
                goto LABEL_1153;
              goto LABEL_1147;
            }
            v812 = v1701;
            *v832 = v825;
            if ( v825 > v836 )
            {
              v832 = v852 + 1;
              v834 = v851;
              ++v852;
              if ( !v838 )
                goto LABEL_1153;
LABEL_1147:
              v825 = *v852;
              --v838;
              if ( *v852 < v824 )
                goto LABEL_1153;
              continue;
            }
            break;
          }
          v832 = v1709;
LABEL_1153:
          *v837 = 0;
          *v832 = 0;
          if ( v839 < 0x181 )
          {
            v833 = 0;
          }
          else
          {
            v833 = v839 - 384;
            if ( (v839 - 384) >= 0xC0 )
              v833 = 192;
          }
          v815 = v1691;
          v814 = v1669;
LABEL_1158:
          if ( v833 <= v830 + -8 - v813 )
            v833 = v830 + -8 - v813;
          LODWORD(v813) = v833 + v813;
          if ( v813 < v815 )
            continue;
          break;
        }
LABEL_1161:
        ms->nextToUpdate = v815;
        v853 = v1659->rep;
        if ( v814 - 6 < 2 )
        {
          v1534 = ms->hashTable;
          v884 = ms->window.dictLimit;
          v885 = ms->cParams.targetLength;
          v1508 = ms->dictMatchState;
          v1512 = &v1698[v766];
          v886 = v1659->rep;
          v887 = v1508->window.lowLimit;
          v1523 = ms->cParams.searchLog;
          v888 = v1508->window.base;
          v889 = v1508->cParams.chainLog;
          v890 = *v1512;
          v891 = ms->cParams.chainLog - 1;
          v1504 = v1508->cParams.hashLog;
          if ( v885 >= 0xFFF )
            v885 = 4095;
          v1661 = v885;
          v1501 = 0xCF1BBCDCBF9B0000LL * v890;
          v892 = ~(-1 << v891);
          if ( v815 <= v892 )
            v893 = ~(-1 << v891);
          else
            v893 = v815;
          v1614 = v893 + (-1 << v891) + 1;
          v894 = 1 << ms->cParams.windowLog;
          v896 = v815 - ms->window.lowLimit > v894 && ms->loadedDictEnd == 0;
          v897 = (v1508->window.nextSrc - v888);
          if ( v896 )
            v898 = v815 - v894;
          else
            v898 = ms->window.lowLimit;
          v895 = v889 - 1;
          if ( v898 )
            v899 = v898;
          else
            v899 = 1;
          v1583 = ~(-1 << v895);
          v900 = v897 + (-1 << v895) + 1;
          if ( v897 - v887 <= ~(-1 << (v889 - 1)) )
            v900 = v1508->window.lowLimit;
          v1591 = v900;
          v1558 = ms->chainTable;
          v901 = v1635 == 0;
          v1566 = v898 - v897;
          v1571 = &v812[v884];
          v902 = v1508->window.nextSrc;
          v903 = ms->window.dictLimit;
          v1543 = v1508->window.lowLimit;
          v904 = v815 - v887 - v1566;
          v905 = &v888[-v1566];
          v1498 = LODWORD(v1508->window.nextSrc) - v888;
          v1499 = &v812[v884 + 8];
          v1530 = &v888[-v1566 + 12];
          v1519 = (0xCF1BBCDCBF9B0000LL * v890) >> -ms->cParams.hashLog;
          v906 = v1534[v1519];
          v1636 = &v1558[2 * (v815 & v892)];
          if ( v901 )
            v907 = 3;
          else
            v907 = 4;
          v767 = 0;
          v908 = v1694 - 1;
          v909 = v1697 + 4;
          v1608 = v892;
          v1597 = v1508->window.base;
          v910 = v886;
          v911 = !v901;
          v912 = *v1512;
          v1628 = v899;
          v1621 = v1508->window.nextSrc;
          while ( 1 )
          {
            if ( v911 == 3 )
              v985 = *v910 - 1;
            else
              v985 = priceTable[v766].rep[v911];
            v986 = v1691 - v985;
            if ( v985 - 1 < v815 - v884 )
            {
              v987 = 0;
              if ( v986 >= v898 )
              {
                v988 = v985;
                if ( *&v1697[-v985] == v890 )
                {
                  v989 = -v985;
                  v990 = &v909[-v988];
                  if ( v115 <= v909 )
                  {
                    v992 = (v1697 + 4);
                  }
                  else
                  {
                    v991 = *v909 ^ *v990;
                    if ( v991 )
                    {
                      v992 = (__clz(__rbit64(v991)) >> 3);
                      goto LABEL_1332;
                    }
                    v992 = &v1578[v766];
                    while ( v992 < v115 )
                    {
                      v999 = *(v992 + v989);
                      v1000 = *v992;
                      v992 += 4;
                      v1001 = v1000 ^ v999;
                      if ( v1001 )
                      {
                        v992 = (v992 + (__clz(__rbit64(v1001)) >> 3) - 8 - v909);
                        goto LABEL_1332;
                      }
                    }
                    v990 = v992 + v989;
                  }
                  if ( v992 < v1705 && *v990 == *v992 )
                  {
                    v992 += 2;
                    v990 += 4;
                  }
                  if ( v992 < v1704 && *v990 == *v992 )
                  {
                    ++v992;
                    v990 += 2;
                  }
                  if ( v992 < v15 && *v990 == *v992 )
                    LODWORD(v992) = v992 + 1;
                  LODWORD(v992) = v992 - v909;
                  goto LABEL_1332;
                }
              }
              goto LABEL_1333;
            }
            v987 = 0;
            if ( v985 - 1 >= v904 || v884 + ~v986 < 3 )
              goto LABEL_1333;
            v993 = v986;
            v994 = &v905[v986];
            if ( *v994 != v890 )
            {
              v987 = 0;
              goto LABEL_1333;
            }
            v995 = v994 + 4;
            v996 = &v1697[v902 - v994];
            if ( v996 >= v15 )
              v996 = v15;
            if ( v996 - 7 <= v909 )
              break;
            v997 = *v909 ^ *v995;
            if ( v997 )
            {
              v992 = (__clz(__rbit64(v997)) >> 3);
              goto LABEL_1312;
            }
            v1002 = 0;
            do
            {
              v1003 = &v1697[v1002];
              v998 = &v1697[v1002 + 12];
              if ( v998 >= v996 - 7 )
              {
                v15 = v1706;
                LODWORD(v890) = v912;
                v976 = (v1530 + v993 + v1002);
                litlen = v1708;
                v902 = v1621;
LABEL_1291:
                if ( v998 < v996 - 3 )
                {
                  if ( *v976 == *v998 )
                  {
                    v998 += 4;
                    ++v976;
                  }
                  v902 = v1621;
                  LODWORD(v890) = v912;
                }
                if ( v998 < v996 - 1 )
                {
                  if ( *v976 == *v998 )
                  {
                    v998 += 2;
                    v976 = (v976 + 2);
                  }
                  v902 = v1621;
                  LODWORD(v890) = v912;
                }
                if ( v998 < v996 && *v976 == *v998 )
                  ++v998;
                v812 = v1701;
                v992 = (v998 - v909);
                goto LABEL_1313;
              }
              v1004 = *(v1530 + v993 + v1002);
              v1002 += 8;
              v1005 = *(v1003 + 12) ^ v1004;
            }
            while ( !v1005 );
            v15 = v1706;
            v1006 = &v1697[(__clz(__rbit64(v1005)) >> 3) + v1002];
            litlen = v1708;
            v992 = (v1006 - v1697);
LABEL_1312:
            v812 = v1701;
            v902 = v1621;
            LODWORD(v890) = v912;
LABEL_1313:
            if ( (v992 + v995) == v902 )
            {
              v1007 = (v992 + v909);
              if ( v115 <= (v992 + v909) )
              {
                v984 = v1571;
                v983 = (v992 + v909);
              }
              else
              {
                v980 = *v1007 ^ *v1571;
                if ( v980 )
                {
                  v1007 = (__clz(__rbit64(v980)) >> 3);
                  goto LABEL_1331;
                }
                v977 = v992 + v1512;
                while ( 1 )
                {
                  v978 = &v977[v980];
                  if ( &v977[v980 + 12] >= v115 )
                    break;
                  v979 = *(v1499 + v980);
                  v980 += 8LL;
                  v981 = *(v978 + 12) ^ v979;
                  if ( v981 )
                  {
                    v982 = __clz(__rbit64(v981));
                    LODWORD(v890) = v912;
                    v812 = v1701;
                    v902 = v1621;
                    v983 = (v992 + v1512 + (v982 >> 3) + v980 + 4);
                    goto LABEL_1330;
                  }
                }
                v984 = (v1499 + v980);
                LODWORD(v890) = v912;
                v902 = v1621;
                v983 = (v992 + v1512 + v980 + 12);
              }
              if ( v983 < v1705 )
              {
                if ( *v984 == *v983 )
                {
                  ++v983;
                  v984 += 4;
                }
                v902 = v1621;
                LODWORD(v890) = v912;
              }
              if ( v983 < v1704 )
              {
                if ( *v984 == *v983 )
                {
                  v983 = (v983 + 2);
                  v984 += 2;
                }
                v902 = v1621;
                LODWORD(v890) = v912;
              }
              if ( v983 < v15 )
              {
                v902 = v1621;
                LODWORD(v890) = v912;
                if ( *v984 == *v983 )
                  LODWORD(v983) = v983 + 1;
              }
              v812 = v1701;
LABEL_1330:
              LODWORD(v1007) = v983 - v1007;
LABEL_1331:
              LODWORD(v992) = v1007 + v992;
            }
LABEL_1332:
            v987 = v992 + 4;
LABEL_1333:
            if ( v908 < v987 )
            {
              v1008 = &matchTable[v767++];
              v1008->off = v911 - v1685;
              v1008->len = v987;
              if ( v987 > v1661 )
                goto LABEL_2089;
              v908 = v987;
              if ( &v1697[v987] == v15 )
                goto LABEL_2089;
            }
            if ( ++v911 >= v907 )
            {
              v1009 = v1636 + 1;
              v1010 = v902;
              v1534[v1519] = v1691;
              v1011 = ~(-1 << v1523);
              if ( v906 < v1628 )
              {
                v1012 = v815 + 9;
LABEL_1339:
                v1013 = v1011;
LABEL_1340:
                *v1009 = 0;
                *v1636 = 0;
                if ( !v1013 )
                  goto LABEL_2087;
                v1014 = v1543;
                v1015 = v1508->hashTable[v1501 >> -v1504];
                if ( v1015 <= v1543 )
                  goto LABEL_2087;
                v1016 = 0;
                v1017 = 0;
                v1702 = v1508->chainTable;
                v1692 = v1691 + 2;
                v1018 = &v812[v1566];
                v1019 = &v812[v903 + 8];
                v1678 = &v1698[v766];
                while ( 1 )
                {
                  if ( v1016 >= v1017 )
                    v1053 = v1017;
                  else
                    v1053 = v1016;
                  v1054 = &v1597[v1015 + v1053];
                  v1055 = &v1697[v1053];
                  v1056 = &v1697[v1010 - &v1597[v1015]];
                  if ( v1056 >= v15 )
                    v1056 = v15;
                  if ( v1056 - 7 <= v1055 )
                  {
                    v1040 = &v1597[v1015 + v1053];
                    v1041 = &v1697[v1053];
                  }
                  else
                  {
                    v1057 = *v1055 ^ *v1054;
                    if ( v1057 )
                    {
                      v1058 = __clz(__rbit64(v1057)) >> 3;
                      goto LABEL_1417;
                    }
                    v1060 = v1697;
                    v1061 = v1053 + 1;
                    v1062 = &v1597[v1015 + 7];
                    while ( 1 )
                    {
                      v1063 = v1060 + v1061;
                      if ( v1060 + v1061 + 7 >= v1056 - 7 )
                        break;
                      v1064 = *(v1062 + v1061);
                      v1062 += 8;
                      v1060 += 2;
                      v1065 = *(v1063 + 7) ^ v1064;
                      if ( v1065 )
                      {
                        v1066 = v1060 + v1053 + (__clz(__rbit64(v1065)) >> 3);
                        v15 = v1706;
                        litlen = v1708;
                        v1010 = v1621;
                        v1014 = v1543;
                        v1058 = v1066 - v1055;
                        goto LABEL_1417;
                      }
                    }
                    v1040 = (v1062 + v1053 + 1);
                    v15 = v1706;
                    v1010 = v1621;
                    v1014 = v1543;
                    v1041 = v1060 + v1053 + 8;
                  }
                  if ( v1041 < v1056 - 3 && *v1040 == *v1041 )
                  {
                    v1041 += 4;
                    v1040 += 4;
                  }
                  if ( v1041 < v1056 - 1 && *v1040 == *v1041 )
                  {
                    v1041 += 2;
                    v1040 += 2;
                  }
                  if ( v1041 < v1056 && *v1040 == *v1041 )
                    ++v1041;
                  v1058 = v1041 - v1055;
                  litlen = v1708;
LABEL_1417:
                  if ( &v1054[v1058] == v1010 )
                  {
                    v1059 = &v1055[v1058];
                    if ( v115 <= v1059 )
                    {
                      v1051 = v1571;
                      v1052 = v1059;
                    }
                    else
                    {
                      v1046 = *v1059 ^ *v1571;
                      if ( v1046 )
                      {
                        v1049 = __clz(__rbit64(v1046)) >> 3;
                        goto LABEL_1436;
                      }
                      if ( ~v1016 > ~v1017 )
                        v1042 = ~v1016;
                      else
                        v1042 = ~v1017;
                      v1043 = &v1678[v1058 - v1042];
                      while ( 1 )
                      {
                        v1044 = &v1043[v1046];
                        if ( &v1043[v1046 + 7] >= v115 )
                          break;
                        v1045 = *(v1019 + v1046);
                        v1046 += 8LL;
                        v1047 = *(v1044 + 7) ^ v1045;
                        if ( v1047 )
                        {
                          if ( ~v1016 > ~v1017 )
                            v1048 = ~v1016;
                          else
                            v1048 = ~v1017;
                          v1010 = v1621;
                          v1014 = v1543;
                          v1049 = &v1678[v1058 - v1048 - 1 + (__clz(__rbit64(v1047)) >> 3) + v1046] - v1059;
                          goto LABEL_1436;
                        }
                      }
                      if ( ~v1016 > ~v1017 )
                        v1050 = ~v1016;
                      else
                        v1050 = ~v1017;
                      v1010 = v1621;
                      v1014 = v1543;
                      v1051 = (v1019 + v1046);
                      v1052 = &v1678[v1058 - v1050 + 7 + v1046];
                    }
                    if ( v1052 < v1705 && *v1051 == *v1052 )
                    {
                      v1052 += 4;
                      v1051 += 4;
                    }
                    if ( v1052 < v1704 && *v1051 == *v1052 )
                    {
                      v1052 += 2;
                      v1051 += 2;
                    }
                    if ( v1052 < v15 && *v1051 == *v1052 )
                      ++v1052;
                    v1049 = v1052 - v1059;
                    litlen = v1708;
LABEL_1436:
                    v1058 += v1049;
                  }
                  v1067 = v1058 + v1053;
                  v1068 = &v1018[v1015];
                  if ( v1067 + v1015 < v1498 )
                    v1068 = &v1597[v1015];
                  if ( v1067 <= v908 )
                    goto LABEL_2220;
                  v1069 = &matchTable[v767];
                  if ( v1067 > v1012 - (v1015 + v1566) )
                    v1012 = v1015 + v1566 + v1067;
                  ++v767;
                  v1069->off = v1692 - (v1015 + v1566);
                  v1069->len = v1067;
                  if ( v1067 <= 0x1000 )
                  {
                    v908 = v1067;
                    if ( &v1697[v1067] != v15 )
                    {
LABEL_2220:
                      if ( v1015 > v1591 )
                      {
                        v1070 = v1068[v1067];
                        --v1013;
                        v1071 = v1697[v1067];
                        v1072 = v1070 >= v1071;
                        v1073 = v1070 < v1071;
                        if ( v1072 )
                          v1017 = v1067;
                        if ( !v1072 )
                          v1016 = v1067;
                        if ( v1013 )
                        {
                          v1015 = v1702[2 * (v1015 & v1583) + v1073];
                          if ( v1015 > v1014 )
                            continue;
                        }
                      }
                    }
                  }
                  goto LABEL_2087;
                }
              }
              v1012 = v815 + 9;
              v1020 = v1558;
              v1021 = 0;
              v1022 = 0;
              while ( 2 )
              {
                if ( v1021 >= v1022 )
                  v1025 = v1022;
                else
                  v1025 = v1021;
                v1026 = &v1697[v1025];
                v1023 = &v812[v906 + v1025];
                if ( v115 <= &v1697[v1025] )
                {
                  v1024 = &v1697[v1025];
                }
                else
                {
                  v1027 = *v1026 ^ *v1023;
                  if ( v1027 )
                  {
                    v1028 = __clz(__rbit64(v1027)) >> 3;
LABEL_1367:
                    v1036 = v1028 + v1025;
                    if ( v1036 <= v908 )
                    {
                      v1038 = &v1697[v1036];
                    }
                    else
                    {
                      v1037 = &matchTable[v767];
                      if ( v1036 > v1012 - v906 )
                        v1012 = v906 + v1036;
                      ++v767;
                      v1037->off = v1691 + 2 - v906;
                      v1037->len = v1036;
                      if ( v1036 > 0x1000 || (v1038 = &v1697[v1036], &v1697[v1036] == v15) )
                      {
                        *v1009 = 0;
                        goto LABEL_2086;
                      }
                      v908 = v1036;
                    }
                    v1039 = &v1020[2 * (v906 & v1608)];
                    if ( v812[v906 + v1036] >= *v1038 )
                    {
                      *v1009 = v906;
                      if ( v906 <= v1614 )
                      {
                        v1009 = v1709;
                        goto LABEL_1339;
                      }
                      v1009 = &v1020[2 * (v906 & v1608)];
                      v1022 = v1036;
                      v1013 = v1011 - 1;
                      if ( !v1011 )
                        goto LABEL_1340;
                    }
                    else
                    {
                      *v1636 = v906;
                      if ( v906 <= v1614 )
                      {
                        v1636 = v1709;
                        goto LABEL_1339;
                      }
                      ++v1039;
                      v1021 = v1036;
                      v1636 = v1039;
                      v1013 = v1011 - 1;
                      if ( !v1011 )
                        goto LABEL_1340;
                    }
                    v906 = *v1039;
                    v1011 = v1013;
                    if ( *v1039 < v1628 )
                      goto LABEL_1340;
                    continue;
                  }
                  v1029 = v903;
                  v1030 = v1025 + 1;
                  v1031 = &v812[v906 + 7];
                  v1032 = v1697;
                  while ( 1 )
                  {
                    v1033 = v1032 + v1030;
                    if ( v1032 + v1030 + 7 >= v115 )
                      break;
                    v1034 = *(v1031 + v1030);
                    v1031 += 8;
                    v1032 += 2;
                    v1035 = *(v1033 + 7) ^ v1034;
                    if ( v1035 )
                    {
                      v903 = v1029;
                      v1020 = v1558;
                      v1024 = v1032 + v1025 + (__clz(__rbit64(v1035)) >> 3);
                      goto LABEL_1366;
                    }
                  }
                  v903 = v1029;
                  v1020 = v1558;
                  v1023 = (v1031 + v1025 + 1);
                  v1024 = v1032 + v1025 + 8;
                }
                break;
              }
              if ( v1024 < v1705 && *v1023 == *v1024 )
              {
                v1024 += 4;
                v1023 += 4;
              }
              if ( v1024 < v1704 && *v1023 == *v1024 )
              {
                v1024 += 2;
                v1023 += 2;
              }
              if ( v1024 < v15 && *v1023 == *v1024 )
                ++v1024;
LABEL_1366:
              v1028 = v1024 - v1026;
              goto LABEL_1367;
            }
          }
          v976 = v995;
          v998 = v1697 + 4;
          goto LABEL_1291;
        }
        if ( v814 == 5 )
        {
          v913 = ms->dictMatchState;
          v1567 = ms->hashTable;
          v914 = ms->cParams.targetLength;
          v915 = v913->window.lowLimit;
          v767 = 0;
          v1662 = ms->chainTable;
          v1535 = v853;
          v1527 = v815 + 9;
          v916 = ms->cParams.chainLog - 1;
          v1516 = &v1698[v766];
          v917 = (v770 + 4);
          v1524 = ms->cParams.searchLog;
          v918 = v913->window.nextSrc;
          v919 = v913->window.base;
          v1544 = ms->window.dictLimit;
          v1513 = v913;
          v920 = v913->cParams.chainLog;
          v921 = *v1516;
          v922 = v815 - v1544;
          v1509 = v913->cParams.hashLog;
          if ( v914 >= 0xFFF )
            v914 = 4095;
          v1671 = v914;
          v923 = (0xCF1BBCDCBB000000LL * v921) >> -LOBYTE(ms->cParams.hashLog);
          if ( v815 <= ~(-1 << v916) )
            v924 = ~(-1 << v916);
          else
            v924 = v815;
          v1615 = v924 + (-1 << v916) + 1;
          v925 = 1 << ms->cParams.windowLog;
          v927 = v815 - ms->window.lowLimit > v925 && ms->loadedDictEnd == 0;
          v928 = v918 - v919;
          if ( v927 )
            v929 = v815 - v925;
          else
            v929 = ms->window.lowLimit;
          v926 = v920 - 1;
          if ( v929 )
            v930 = v929;
          else
            v930 = 1;
          v1584 = ~(-1 << v926);
          v931 = v928 + (-1 << v926) + 1;
          if ( v928 - v915 <= ~(-1 << (v920 - 1)) )
            v931 = v915;
          v1592 = v931;
          v1629 = v930;
          v1500 = v918 - v919;
          v1502 = &v812[v1544 + 8];
          v1505 = 0xCF1BBCDCBB000000LL * v921;
          v932 = &v1662[2 * (v815 & ~(-1 << v916))];
          v933 = v1635 == 0;
          v934 = v929 - v928;
          v1551 = v915;
          v935 = v815 - v915 - v934;
          v936 = &v919[-v934];
          v1559 = v934;
          v937 = v1567[v923];
          v1531 = &v919[-v934 + 12];
          v1637 = v932 + 1;
          if ( v933 )
            v938 = 3;
          else
            v938 = 4;
          v1609 = ~(-1 << v916);
          v1572 = &v812[v1544];
          v939 = v918;
          v1598 = v919;
          v940 = *&v1698[v766];
          v941 = v922;
          v942 = v1694 - 1;
          v1520 = v923;
          v943 = !v933;
          v944 = *&v1698[v766];
          v1622 = v918;
          while ( 1 )
          {
            if ( v943 == 3 )
              v1083 = *v1535 - 1;
            else
              v1083 = priceTable[v766].rep[v943];
            v1084 = v1691 - v1083;
            if ( v1083 - 1 < v941 )
            {
              v1085 = 0;
              if ( v1084 >= v929 )
              {
                v1086 = v1083;
                if ( *&v1697[-v1083] == v940 )
                {
                  v1087 = -v1083;
                  v1088 = &v917[-v1086];
                  if ( v115 <= v917 )
                  {
                    v1090 = v917;
                  }
                  else
                  {
                    v1089 = *v917 ^ *v1088;
                    if ( v1089 )
                    {
                      v1090 = (__clz(__rbit64(v1089)) >> 3);
                      goto LABEL_1530;
                    }
                    v1090 = &v1578[v766];
                    while ( v1090 < v115 )
                    {
                      v1097 = *(v1090 + v1087);
                      v1098 = *v1090;
                      v1090 += 4;
                      v1099 = v1098 ^ v1097;
                      if ( v1099 )
                      {
                        v1090 = (v1090 + (__clz(__rbit64(v1099)) >> 3) - 8 - v917);
                        goto LABEL_1530;
                      }
                    }
                    v1088 = v1090 + v1087;
                  }
                  if ( v1090 < v1705 && *v1088 == *v1090 )
                  {
                    v1090 += 2;
                    v1088 += 4;
                  }
                  if ( v1090 < v1704 && *v1088 == *v1090 )
                  {
                    ++v1090;
                    v1088 += 2;
                  }
                  if ( v1090 < v15 && *v1088 == *v1090 )
                    LODWORD(v1090) = v1090 + 1;
                  LODWORD(v1090) = v1090 - v917;
                  goto LABEL_1530;
                }
              }
              goto LABEL_1531;
            }
            v1085 = 0;
            if ( v1083 - 1 >= v935 || v1544 + ~v1084 < 3 )
              goto LABEL_1531;
            v1091 = v1084;
            v1092 = &v936[v1084];
            if ( *v1092 != v940 )
            {
              v1085 = 0;
              goto LABEL_1531;
            }
            v1093 = v1092 + 4;
            v1094 = &v917[v939 - (v1092 + 4)];
            if ( v1094 >= v15 )
              v1094 = v15;
            if ( v1094 - 7 <= v917 )
              break;
            v1095 = *v917 ^ *v1093;
            if ( v1095 )
            {
              v1090 = (__clz(__rbit64(v1095)) >> 3);
              goto LABEL_1510;
            }
            v1100 = 0;
            do
            {
              v1101 = &v1697[v1100];
              v1096 = &v1697[v1100 + 12];
              if ( v1096 >= v1094 - 7 )
              {
                v15 = v1706;
                LODWORD(v940) = v944;
                v1074 = (v1531 + v1091 + v1100);
                litlen = v1708;
                v939 = v918;
LABEL_1489:
                if ( v1096 < v1094 - 3 )
                {
                  if ( *v1074 == *v1096 )
                  {
                    v1096 += 4;
                    ++v1074;
                  }
                  v939 = v918;
                  LODWORD(v940) = v944;
                }
                if ( v1096 < v1094 - 1 )
                {
                  if ( *v1074 == *v1096 )
                  {
                    v1096 += 2;
                    v1074 = (v1074 + 2);
                  }
                  v939 = v918;
                  LODWORD(v940) = v944;
                }
                if ( v1096 < v1094 && *v1074 == *v1096 )
                  ++v1096;
                v812 = v1701;
                v1090 = (v1096 - v917);
                goto LABEL_1511;
              }
              v1102 = *(v1531 + v1091 + v1100);
              v1100 += 8;
              v1103 = *(v1101 + 12) ^ v1102;
            }
            while ( !v1103 );
            v15 = v1706;
            v1104 = &v1697[(__clz(__rbit64(v1103)) >> 3) + v1100];
            litlen = v1708;
            v1090 = (v1104 + 4 - v917);
LABEL_1510:
            v812 = v1701;
            v939 = v918;
            LODWORD(v940) = v944;
LABEL_1511:
            if ( (v1090 + v1093) == v939 )
            {
              v1105 = (v1090 + v917);
              if ( v115 <= (v1090 + v917) )
              {
                v1082 = v1572;
                v1081 = (v1090 + v917);
              }
              else
              {
                v1078 = *v1105 ^ *v1572;
                if ( v1078 )
                {
                  v1105 = (__clz(__rbit64(v1078)) >> 3);
                  goto LABEL_1529;
                }
                v1075 = v1090 + v1516;
                while ( 1 )
                {
                  v1076 = &v1075[v1078];
                  if ( &v1075[v1078 + 12] >= v115 )
                    break;
                  v1077 = *(v1502 + v1078);
                  v1078 += 8LL;
                  v1079 = *(v1076 + 12) ^ v1077;
                  if ( v1079 )
                  {
                    v1080 = __clz(__rbit64(v1079));
                    LODWORD(v940) = v944;
                    v812 = v1701;
                    v939 = v918;
                    v1081 = (v1090 + v1516 + (v1080 >> 3) + v1078 + 4);
                    goto LABEL_1528;
                  }
                }
                v1082 = (v1502 + v1078);
                LODWORD(v940) = v944;
                v939 = v918;
                v1081 = (v1090 + v1516 + v1078 + 12);
              }
              if ( v1081 < v1705 )
              {
                if ( *v1082 == *v1081 )
                {
                  ++v1081;
                  v1082 += 4;
                }
                v939 = v918;
                LODWORD(v940) = v944;
              }
              if ( v1081 < v1704 )
              {
                if ( *v1082 == *v1081 )
                {
                  v1081 = (v1081 + 2);
                  v1082 += 2;
                }
                v939 = v918;
                LODWORD(v940) = v944;
              }
              if ( v1081 < v15 )
              {
                v939 = v918;
                LODWORD(v940) = v944;
                if ( *v1082 == *v1081 )
                  LODWORD(v1081) = v1081 + 1;
              }
              v812 = v1701;
LABEL_1528:
              LODWORD(v1105) = v1081 - v1105;
LABEL_1529:
              LODWORD(v1090) = v1105 + v1090;
            }
LABEL_1530:
            v1085 = v1090 + 4;
LABEL_1531:
            if ( v942 < v1085 )
            {
              v1106 = &matchTable[v767++];
              v1106->off = v943 - v1685;
              v1106->len = v1085;
              if ( v1085 > v1671 )
                goto LABEL_2089;
              v942 = v1085;
              if ( &v1697[v1085] == v15 )
                goto LABEL_2089;
            }
            if ( ++v943 >= v938 )
            {
              v1107 = v1691;
              v1108 = v939;
              v1567[v1520] = v1691;
              v1109 = ~(-1 << v1524);
              if ( v937 < v1629 )
              {
                v1110 = v1551;
                v1012 = v1527;
LABEL_1537:
                v1111 = v1109;
LABEL_1538:
                *v1637 = 0;
                *v932 = 0;
                if ( !v1111 )
                  goto LABEL_2087;
                v1112 = v1513->hashTable[v1505 >> -v1509];
                if ( v1112 <= v1110 )
                  goto LABEL_2087;
                v1113 = 0;
                v1114 = 0;
                v1703 = v1513->chainTable;
                v1115 = &v812[v1559];
                v1116 = &v812[v1544 + 8];
                v1679 = &v1698[v766];
                while ( 1 )
                {
                  if ( v1113 >= v1114 )
                    v1215 = v1114;
                  else
                    v1215 = v1113;
                  v1216 = &v1598[v1112 + v1215];
                  v1217 = &v1697[v1215];
                  v1218 = &v1697[v1108 - &v1598[v1112]];
                  if ( v1218 >= v15 )
                    v1218 = v15;
                  if ( v1218 - 7 <= v1217 )
                  {
                    v1202 = &v1598[v1112 + v1215];
                    v1203 = &v1697[v1215];
                  }
                  else
                  {
                    v1219 = *v1217 ^ *v1216;
                    if ( v1219 )
                    {
                      v1220 = __clz(__rbit64(v1219)) >> 3;
                      goto LABEL_1742;
                    }
                    v1222 = v1697;
                    v1223 = v1215 + 1;
                    v1224 = &v1598[v1112 + 7];
                    while ( 1 )
                    {
                      v1225 = v1222 + v1223;
                      if ( v1222 + v1223 + 7 >= v1218 - 7 )
                        break;
                      v1226 = *(v1224 + v1223);
                      v1224 += 8;
                      v1222 += 2;
                      v1227 = *(v1225 + 7) ^ v1226;
                      if ( v1227 )
                      {
                        v1228 = v1222 + v1215 + (__clz(__rbit64(v1227)) >> 3);
                        v15 = v1706;
                        litlen = v1708;
                        v1108 = v1622;
                        v1110 = v1551;
                        v1220 = v1228 - v1217;
                        goto LABEL_1742;
                      }
                    }
                    v1202 = (v1224 + v1215 + 1);
                    v15 = v1706;
                    v1108 = v1622;
                    v1110 = v1551;
                    v1203 = v1222 + v1215 + 8;
                  }
                  if ( v1203 < v1218 - 3 && *v1202 == *v1203 )
                  {
                    v1203 += 4;
                    v1202 += 4;
                  }
                  if ( v1203 < v1218 - 1 && *v1202 == *v1203 )
                  {
                    v1203 += 2;
                    v1202 += 2;
                  }
                  if ( v1203 < v1218 && *v1202 == *v1203 )
                    ++v1203;
                  v1220 = v1203 - v1217;
                  litlen = v1708;
LABEL_1742:
                  if ( &v1216[v1220] == v1108 )
                  {
                    v1221 = &v1217[v1220];
                    if ( v115 <= v1221 )
                    {
                      v1213 = v1572;
                      v1214 = v1221;
                    }
                    else
                    {
                      v1208 = *v1221 ^ *v1572;
                      if ( v1208 )
                      {
                        v1211 = __clz(__rbit64(v1208)) >> 3;
                        goto LABEL_1761;
                      }
                      if ( ~v1113 > ~v1114 )
                        v1204 = ~v1113;
                      else
                        v1204 = ~v1114;
                      v1205 = &v1679[v1220 - v1204];
                      while ( 1 )
                      {
                        v1206 = &v1205[v1208];
                        if ( &v1205[v1208 + 7] >= v115 )
                          break;
                        v1207 = *(v1116 + v1208);
                        v1208 += 8LL;
                        v1209 = *(v1206 + 7) ^ v1207;
                        if ( v1209 )
                        {
                          if ( ~v1113 > ~v1114 )
                            v1210 = ~v1113;
                          else
                            v1210 = ~v1114;
                          v1108 = v1622;
                          v1110 = v1551;
                          v1211 = &v1679[v1220 - v1210 - 1 + (__clz(__rbit64(v1209)) >> 3) + v1208] - v1221;
                          goto LABEL_1761;
                        }
                      }
                      if ( ~v1113 > ~v1114 )
                        v1212 = ~v1113;
                      else
                        v1212 = ~v1114;
                      v1108 = v1622;
                      v1110 = v1551;
                      v1213 = (v1116 + v1208);
                      v1214 = &v1679[v1220 - v1212 + 7 + v1208];
                    }
                    if ( v1214 < v1705 && *v1213 == *v1214 )
                    {
                      v1214 += 4;
                      v1213 += 4;
                    }
                    if ( v1214 < v1704 && *v1213 == *v1214 )
                    {
                      v1214 += 2;
                      v1213 += 2;
                    }
                    if ( v1214 < v15 && *v1213 == *v1214 )
                      ++v1214;
                    v1211 = v1214 - v1221;
                    litlen = v1708;
LABEL_1761:
                    v1220 += v1211;
                  }
                  v1229 = v1220 + v1215;
                  v1230 = &v1115[v1112];
                  if ( v1229 + v1112 < v1500 )
                    v1230 = &v1598[v1112];
                  if ( v1229 <= v942 )
                    goto LABEL_2221;
                  v1231 = &matchTable[v767];
                  if ( v1229 > v1012 - (v1112 + v1559) )
                    v1012 = v1112 + v1559 + v1229;
                  ++v767;
                  v1231->off = v1107 + 2 - (v1112 + v1559);
                  v1231->len = v1229;
                  if ( v1229 <= 0x1000 )
                  {
                    v942 = v1229;
                    if ( &v1697[v1229] != v15 )
                    {
LABEL_2221:
                      if ( v1112 > v1592 )
                      {
                        v1232 = v1230[v1229];
                        --v1111;
                        v1233 = v1697[v1229];
                        v1234 = v1232 >= v1233;
                        v1235 = v1232 < v1233;
                        if ( v1234 )
                          v1114 = v1229;
                        if ( !v1234 )
                          v1113 = v1229;
                        if ( v1111 )
                        {
                          v1112 = v1703[2 * (v1112 & v1584) + v1235];
                          if ( v1112 > v1110 )
                            continue;
                        }
                      }
                    }
                  }
                  goto LABEL_2087;
                }
              }
              v1110 = v1551;
              v1012 = v1527;
              v1117 = 0;
              v1118 = 0;
              while ( 2 )
              {
                if ( v1117 >= v1118 )
                  v1121 = v1118;
                else
                  v1121 = v1117;
                v1122 = &v1697[v1121];
                v1119 = &v812[v937 + v1121];
                if ( v115 <= &v1697[v1121] )
                {
                  v1120 = &v1697[v1121];
                }
                else
                {
                  v1123 = *v1122 ^ *v1119;
                  if ( v1123 )
                  {
                    v1124 = __clz(__rbit64(v1123)) >> 3;
LABEL_1565:
                    v1131 = v1124 + v1121;
                    if ( v1131 <= v942 )
                    {
                      v1133 = &v1697[v1131];
                    }
                    else
                    {
                      v1132 = &matchTable[v767];
                      if ( v1131 > v1012 - v937 )
                        v1012 = v937 + v1131;
                      ++v767;
                      v1132->off = v1691 + 2 - v937;
                      v1132->len = v1131;
                      if ( v1131 > 0x1000 || (v1133 = &v1697[v1131], &v1697[v1131] == v15) )
                      {
                        *v1637 = 0;
                        *v932 = 0;
                        goto LABEL_2087;
                      }
                      v942 = v1131;
                    }
                    v1134 = &v1662[2 * (v937 & v1609)];
                    if ( v812[v937 + v1131] >= *v1133 )
                    {
                      *v1637 = v937;
                      if ( v937 <= v1615 )
                      {
                        v1637 = v1709;
                        goto LABEL_1537;
                      }
                      v1637 = &v1662[2 * (v937 & v1609)];
                      v1118 = v1131;
                      v1111 = v1109 - 1;
                      if ( !v1109 )
                        goto LABEL_1538;
                    }
                    else
                    {
                      *v932 = v937;
                      if ( v937 <= v1615 )
                      {
                        v932 = v1709;
                        goto LABEL_1537;
                      }
                      ++v1134;
                      v1117 = v1131;
                      v932 = v1134;
                      v1111 = v1109 - 1;
                      if ( !v1109 )
                        goto LABEL_1538;
                    }
                    v937 = *v1134;
                    v1109 = v1111;
                    if ( *v1134 < v1629 )
                      goto LABEL_1538;
                    continue;
                  }
                  v1125 = &v812[v937 + 7];
                  v1126 = v1697;
                  v1127 = v1121 + 1;
                  while ( 1 )
                  {
                    v1128 = v1126 + v1127;
                    if ( v1126 + v1127 + 7 >= v115 )
                      break;
                    v1129 = *(v1125 + v1127);
                    v1125 += 8;
                    v1126 += 2;
                    v1130 = *(v1128 + 7) ^ v1129;
                    if ( v1130 )
                    {
                      v1107 = v1691;
                      v1120 = v1126 + v1121 + (__clz(__rbit64(v1130)) >> 3);
                      goto LABEL_1564;
                    }
                  }
                  v1107 = v1691;
                  v1119 = (v1125 + v1121 + 1);
                  v1120 = v1126 + v1121 + 8;
                }
                break;
              }
              if ( v1120 < v1705 && *v1119 == *v1120 )
              {
                v1120 += 4;
                v1119 += 4;
              }
              if ( v1120 < v1704 && *v1119 == *v1120 )
              {
                v1120 += 2;
                v1119 += 2;
              }
              if ( v1120 < v15 && *v1119 == *v1120 )
                ++v1120;
LABEL_1564:
              v1124 = v1120 - v1122;
              goto LABEL_1565;
            }
          }
          v1074 = v1093;
          v1096 = v917;
          goto LABEL_1489;
        }
        if ( v814 != 3 )
        {
          v1593 = ms->hashTable;
          v945 = ms->cParams.targetLength;
          v1630 = ms->chainTable;
          v946 = ms->window.dictLimit;
          v1545 = v815 + 9;
          v1521 = ms->dictMatchState;
          v1525 = &v1698[v766];
          v947 = 1 << ms->cParams.windowLog;
          v1532 = ms->cParams.searchLog;
          v948 = v1521->window.base;
          v949 = v1521->window.lowLimit;
          v950 = *v1525;
          v951 = &v812[v946];
          v1517 = v1521->cParams.hashLog;
          if ( v945 >= 0xFFF )
            v945 = 4095;
          v1560 = v815 - v946;
          v1672 = v945;
          v952 = -1 << (LOBYTE(ms->cParams.chainLog) - 1);
          v1510 = v951 + 8;
          v953 = ~v952;
          v954 = v815 & ~v952;
          if ( v815 <= ~v952 )
            v955 = ~v952;
          else
            v955 = v815;
          v1599 = v951;
          v956 = ms->window.dictLimit;
          v1514 = v955 - v953;
          v957 = v815 - v947;
          v958 = v815 - ms->window.lowLimit > v947 && ms->loadedDictEnd == 0;
          v959 = (v1521->window.nextSrc - v948);
          if ( !v958 )
            v957 = ms->window.lowLimit;
          v960 = -1 << (v1521->cParams.chainLog - 1);
          v961 = &v1630[2 * v954];
          v962 = v815 - v949;
          if ( v957 )
            v963 = v957;
          else
            v963 = 1;
          v1610 = ~v960;
          v964 = v959 + v960 + 1;
          if ( v959 - v949 <= ~v960 )
            v964 = v1521->window.lowLimit;
          v1616 = v964;
          v1623 = v1521->window.lowLimit;
          v965 = v1521->window.nextSrc;
          v966 = v1635 == 0;
          v967 = v957 - v959;
          v968 = v962 - v967;
          v1506 = LODWORD(v1521->window.nextSrc) - v948;
          v969 = &v948[-v967];
          v1585 = v967;
          v970 = v1593[(-1640531535 * v950) >> -ms->cParams.hashLog];
          v1536 = v961 + 1;
          v1539 = v961;
          v1552 = &v948[-v967 + 12];
          if ( v1635 )
            v971 = 4;
          else
            v971 = 3;
          v1638 = v1521->window.base;
          v972 = *&v1698[v766];
          v973 = v1694 - 1;
          v767 = 0;
          v974 = v1697 + 4;
          v1573 = v953;
          v1528 = (-1640531535 * v950) >> -ms->cParams.hashLog;
          v975 = !v966;
          v1663 = v1521->window.nextSrc;
          while ( 1 )
          {
            if ( v975 == 3 )
              v1144 = *v853 - 1;
            else
              v1144 = priceTable[v766].rep[v975];
            v1145 = v1691 - v1144;
            if ( v1144 - 1 < v1560 )
            {
              v1146 = 0;
              if ( v1145 >= v957 )
              {
                v1147 = v1144;
                if ( v972 == *&v1697[-v1144] )
                {
                  v1148 = -v1144;
                  v1149 = &v974[-v1147];
                  if ( v115 <= v974 )
                  {
                    v1151 = (v1697 + 4);
                  }
                  else
                  {
                    v1150 = *v974 ^ *v1149;
                    if ( v1150 )
                    {
                      v1151 = (__clz(__rbit64(v1150)) >> 3);
                      goto LABEL_1658;
                    }
                    v1151 = &v1578[v766];
                    while ( v1151 < v115 )
                    {
                      v1158 = *(v1151 + v1148);
                      v1159 = *v1151;
                      v1151 += 4;
                      v1160 = v1159 ^ v1158;
                      if ( v1160 )
                      {
                        v1151 = (v1151 + (__clz(__rbit64(v1160)) >> 3) - 8 - v974);
                        goto LABEL_1658;
                      }
                    }
                    v1149 = v1151 + v1148;
                  }
                  if ( v1151 < v1705 && *v1149 == *v1151 )
                  {
                    v1151 += 2;
                    v1149 += 4;
                  }
                  if ( v1151 < v1704 && *v1149 == *v1151 )
                  {
                    ++v1151;
                    v1149 += 2;
                  }
                  if ( v1151 < v15 && *v1149 == *v1151 )
                    LODWORD(v1151) = v1151 + 1;
                  LODWORD(v1151) = v1151 - v974;
                  goto LABEL_1658;
                }
              }
              goto LABEL_1659;
            }
            v1146 = 0;
            if ( v1144 - 1 >= v968 || v956 + ~v1145 < 3 )
              goto LABEL_1659;
            v1152 = v1145;
            v1153 = &v969[v1145];
            if ( v972 != *v1153 )
            {
              v1146 = 0;
              goto LABEL_1659;
            }
            v1154 = v1153 + 4;
            v1155 = &v1697[v965 - v1153];
            if ( v1155 >= v15 )
              v1155 = v15;
            if ( v1155 - 7 <= v974 )
              break;
            v1156 = *v974 ^ *v1154;
            if ( v1156 )
            {
              v1151 = (__clz(__rbit64(v1156)) >> 3);
              goto LABEL_1638;
            }
            v1161 = 0;
            do
            {
              v1162 = &v1697[v1161];
              v1157 = &v1697[v1161 + 12];
              if ( v1157 >= v1155 - 7 )
              {
                v15 = v1706;
                v972 = v950;
                v1135 = (v1552 + v1152 + v1161);
                litlen = v1708;
                v965 = v1663;
LABEL_1617:
                if ( v1157 < v1155 - 3 )
                {
                  if ( *v1135 == *v1157 )
                  {
                    v1157 += 4;
                    ++v1135;
                  }
                  v965 = v1663;
                  v972 = v950;
                }
                if ( v1157 < v1155 - 1 )
                {
                  if ( *v1135 == *v1157 )
                  {
                    v1157 += 2;
                    v1135 = (v1135 + 2);
                  }
                  v965 = v1663;
                  v972 = v950;
                }
                if ( v1157 < v1155 && *v1135 == *v1157 )
                  ++v1157;
                v812 = v1701;
                v1151 = (v1157 - v974);
                goto LABEL_1639;
              }
              v1163 = *(v1552 + v1152 + v1161);
              v1161 += 8;
              v1164 = *(v1162 + 12) ^ v1163;
            }
            while ( !v1164 );
            v15 = v1706;
            v1165 = &v1697[(__clz(__rbit64(v1164)) >> 3) + v1161];
            litlen = v1708;
            v1151 = (v1165 - v1697);
LABEL_1638:
            v812 = v1701;
            v965 = v1663;
            v972 = v950;
LABEL_1639:
            if ( (v1151 + v1154) == v965 )
            {
              v1166 = (v1151 + v974);
              if ( v115 <= (v1151 + v974) )
              {
                v1143 = v1599;
                v1142 = (v1151 + v974);
              }
              else
              {
                v1139 = *v1166 ^ *v1599;
                if ( v1139 )
                {
                  v1166 = (__clz(__rbit64(v1139)) >> 3);
                  goto LABEL_1657;
                }
                v1136 = v1151 + v1525;
                while ( 1 )
                {
                  v1137 = &v1136[v1139];
                  if ( &v1136[v1139 + 12] >= v115 )
                    break;
                  v1138 = *&v1510[v1139];
                  v1139 += 8LL;
                  v1140 = *(v1137 + 12) ^ v1138;
                  if ( v1140 )
                  {
                    v1141 = __clz(__rbit64(v1140));
                    v972 = v950;
                    v812 = v1701;
                    v965 = v1663;
                    v1142 = (v1151 + v1525 + (v1141 >> 3) + v1139 + 4);
                    goto LABEL_1656;
                  }
                }
                v1143 = &v1510[v1139];
                v972 = v950;
                v965 = v1663;
                v1142 = (v1151 + v1525 + v1139 + 12);
              }
              if ( v1142 < v1705 )
              {
                if ( *v1143 == *v1142 )
                {
                  ++v1142;
                  v1143 += 4;
                }
                v965 = v1663;
                v972 = v950;
              }
              if ( v1142 < v1704 )
              {
                if ( *v1143 == *v1142 )
                {
                  v1142 = (v1142 + 2);
                  v1143 += 2;
                }
                v965 = v1663;
                v972 = v950;
              }
              if ( v1142 < v15 )
              {
                v965 = v1663;
                v972 = v950;
                if ( *v1143 == *v1142 )
                  LODWORD(v1142) = v1142 + 1;
              }
              v812 = v1701;
LABEL_1656:
              LODWORD(v1166) = v1142 - v1166;
LABEL_1657:
              LODWORD(v1151) = v1166 + v1151;
            }
LABEL_1658:
            v1146 = v1151 + 4;
LABEL_1659:
            if ( v973 < v1146 )
            {
              v1167 = &matchTable[v767++];
              v1167->off = v975 - v1685;
              v1167->len = v1146;
              if ( v1146 > v1672 )
                goto LABEL_2089;
              v973 = v1146;
              if ( &v1697[v1146] == v15 )
                goto LABEL_2089;
            }
            if ( ++v975 >= v971 )
            {
              v1593[v1528] = v1691;
              v1168 = ~(-1 << v1532);
              if ( v970 < v963 )
              {
                v1012 = v1545;
                v1169 = v1536;
                v1170 = v1539;
LABEL_1665:
                v1171 = v1168;
LABEL_1666:
                *v1169 = 0;
                *v1170 = 0;
                if ( !v1171 )
                  goto LABEL_2087;
                v1172 = v1521->hashTable[(-1640531535 * *v1697) >> -v1517];
                if ( v1172 <= v1623 )
                  goto LABEL_2087;
                v1173 = v1521->chainTable;
                v1174 = 0;
                v1175 = v1506;
                v1176 = 0;
                v1177 = v1691 + 2;
                v1178 = &v812[v1585];
                v1179 = &v812[v956 + 8];
                v1693 = v1179;
                v1686 = &v1698[v766];
                while ( 1 )
                {
                  if ( v1174 >= v1176 )
                    v1249 = v1176;
                  else
                    v1249 = v1174;
                  v1250 = &v1638[v1172 + v1249];
                  v1251 = &v1697[v1249];
                  v1252 = &v1697[v1663 - &v1638[v1172]];
                  if ( v1252 >= v15 )
                    v1252 = v15;
                  if ( v1252 - 7 <= v1251 )
                  {
                    v1236 = &v1638[v1172 + v1249];
                    v1237 = &v1697[v1249];
                  }
                  else
                  {
                    v1253 = *v1251 ^ *v1250;
                    if ( v1253 )
                    {
                      v1254 = __clz(__rbit64(v1253)) >> 3;
                      goto LABEL_1812;
                    }
                    v1256 = v1697;
                    v1257 = v1178;
                    v1258 = v1175;
                    v1259 = v1173;
                    v1260 = &v1638[v1172 + 7];
                    v1261 = v1249 + 1;
                    while ( 1 )
                    {
                      v1262 = v1256 + v1261;
                      if ( v1256 + v1261 + 7 >= v1252 - 7 )
                        break;
                      v1263 = *(v1260 + v1261);
                      v1260 += 8;
                      v1256 += 2;
                      v1264 = *(v1262 + 7) ^ v1263;
                      if ( v1264 )
                      {
                        v1265 = v1256 + v1249 + (__clz(__rbit64(v1264)) >> 3);
                        v15 = v1706;
                        litlen = v1708;
                        v1173 = v1259;
                        v1175 = v1258;
                        v1178 = v1257;
                        v1179 = v1693;
                        v1254 = v1265 - v1251;
                        goto LABEL_1812;
                      }
                    }
                    v1236 = (v1260 + v1249 + 1);
                    v15 = v1706;
                    v1173 = v1259;
                    v1175 = v1258;
                    v1178 = v1257;
                    v1179 = v1693;
                    v1237 = v1256 + v1249 + 8;
                  }
                  if ( v1237 < v1252 - 3 && *v1236 == *v1237 )
                  {
                    v1237 += 4;
                    v1236 += 4;
                  }
                  if ( v1237 < v1252 - 1 && *v1236 == *v1237 )
                  {
                    v1237 += 2;
                    v1236 += 2;
                  }
                  if ( v1237 < v1252 && *v1236 == *v1237 )
                    ++v1237;
                  v1254 = v1237 - v1251;
                  litlen = v1708;
LABEL_1812:
                  if ( &v1250[v1254] == v1663 )
                  {
                    v1255 = &v1251[v1254];
                    if ( v115 <= v1255 )
                    {
                      v1247 = v1599;
                      v1248 = v1255;
                    }
                    else
                    {
                      v1242 = *v1255 ^ *v1599;
                      if ( v1242 )
                      {
                        v1245 = __clz(__rbit64(v1242)) >> 3;
                        goto LABEL_1831;
                      }
                      if ( ~v1174 > ~v1176 )
                        v1238 = ~v1174;
                      else
                        v1238 = ~v1176;
                      v1680 = v1173;
                      v1239 = &v1686[v1254 - v1238];
                      while ( 1 )
                      {
                        v1240 = &v1239[v1242];
                        if ( &v1239[v1242 + 7] >= v115 )
                          break;
                        v1241 = *(v1179 + v1242);
                        v1242 += 8LL;
                        v1243 = *(v1240 + 7) ^ v1241;
                        if ( v1243 )
                        {
                          if ( ~v1174 > ~v1176 )
                            v1244 = ~v1174;
                          else
                            v1244 = ~v1176;
                          v1173 = v1680;
                          v1245 = &v1686[v1254 - v1244 - 1 + (__clz(__rbit64(v1243)) >> 3) + v1242] - v1255;
                          goto LABEL_1831;
                        }
                      }
                      if ( ~v1174 > ~v1176 )
                        v1246 = ~v1174;
                      else
                        v1246 = ~v1176;
                      v1173 = v1680;
                      v1247 = (v1179 + v1242);
                      v1248 = &v1686[v1254 - v1246 + 7 + v1242];
                    }
                    if ( v1248 < v1705 && *v1247 == *v1248 )
                    {
                      v1248 += 4;
                      v1247 += 4;
                    }
                    if ( v1248 < v1704 && *v1247 == *v1248 )
                    {
                      v1248 += 2;
                      v1247 += 2;
                    }
                    if ( v1248 < v15 && *v1247 == *v1248 )
                      ++v1248;
                    v1245 = v1248 - v1255;
                    litlen = v1708;
LABEL_1831:
                    v1254 += v1245;
                  }
                  v1266 = v1254 + v1249;
                  v1267 = &v1178[v1172];
                  if ( v1266 + v1172 < v1175 )
                    v1267 = &v1638[v1172];
                  if ( v1266 <= v973 )
                    goto LABEL_2222;
                  v1268 = &matchTable[v767];
                  if ( v1266 > v1012 - (v1172 + v1585) )
                    v1012 = v1172 + v1585 + v1266;
                  ++v767;
                  v1268->off = v1177 - (v1172 + v1585);
                  v1268->len = v1266;
                  if ( v1266 <= 0x1000 )
                  {
                    v973 = v1266;
                    if ( &v1697[v1266] != v15 )
                    {
LABEL_2222:
                      if ( v1172 > v1616 )
                      {
                        v1269 = v1267[v1266];
                        --v1171;
                        v1270 = v1697[v1266];
                        v1271 = v1269 >= v1270;
                        v1272 = v1269 < v1270;
                        if ( v1271 )
                          v1176 = v1266;
                        if ( !v1271 )
                          v1174 = v1266;
                        if ( v1171 )
                        {
                          v1172 = v1173[2 * (v1172 & v1610) + v1272];
                          if ( v1172 > v1623 )
                            continue;
                        }
                      }
                    }
                  }
                  goto LABEL_2087;
                }
              }
              v1012 = v1545;
              v1169 = v1536;
              v1170 = v1539;
              v1180 = v953;
              v1181 = v1514;
              v1182 = 0;
              v1183 = 0;
              v1503 = v963;
              while ( 2 )
              {
                if ( v1182 >= v1183 )
                  v1186 = v1183;
                else
                  v1186 = v1182;
                v1187 = &v1697[v1186];
                v1184 = &v812[v970 + v1186];
                if ( v115 <= &v1697[v1186] )
                {
                  v1185 = &v1697[v1186];
                }
                else
                {
                  v1188 = *v1187 ^ *v1184;
                  if ( v1188 )
                  {
                    v1189 = __clz(__rbit64(v1188)) >> 3;
LABEL_1693:
                    v1198 = v1189 + v1186;
                    if ( v1198 <= v973 )
                    {
                      v1200 = &v1697[v1198];
                    }
                    else
                    {
                      v1199 = &matchTable[v767];
                      if ( v1198 > v1012 - v970 )
                        v1012 = v970 + v1198;
                      ++v767;
                      v1199->off = v1691 + 2 - v970;
                      v1199->len = v1198;
                      if ( v1198 > 0x1000 || (v1200 = &v1697[v1198], &v1697[v1198] == v15) )
                      {
                        *v1169 = 0;
                        *v1170 = 0;
                        goto LABEL_2087;
                      }
                      v973 = v1198;
                    }
                    v1201 = &v1630[2 * (v970 & v1180)];
                    if ( v812[v970 + v1198] >= *v1200 )
                    {
                      *v1169 = v970;
                      if ( v970 <= v1181 )
                      {
                        v1169 = v1709;
                        goto LABEL_1665;
                      }
                      v1169 = &v1630[2 * (v970 & v1180)];
                      v1183 = v1198;
                      v1171 = v1168 - 1;
                      if ( !v1168 )
                        goto LABEL_1666;
                    }
                    else
                    {
                      *v1170 = v970;
                      if ( v970 <= v1181 )
                      {
                        v1170 = v1709;
                        goto LABEL_1665;
                      }
                      v1170 = v1201 + 1;
                      v1182 = v1198;
                      ++v1201;
                      v1171 = v1168 - 1;
                      if ( !v1168 )
                        goto LABEL_1666;
                    }
                    v970 = *v1201;
                    v1168 = v1171;
                    if ( *v1201 < v963 )
                      goto LABEL_1666;
                    continue;
                  }
                  v1190 = v1181;
                  v1191 = &v812[v970 + 7];
                  v1192 = v1697;
                  v1193 = v956;
                  v1194 = v1186 + 1;
                  while ( 1 )
                  {
                    v1195 = v1192 + v1194;
                    if ( v1192 + v1194 + 7 >= v115 )
                      break;
                    v1196 = *(v1191 + v1194);
                    v1191 += 8;
                    v1192 += 2;
                    v1197 = *(v1195 + 7) ^ v1196;
                    if ( v1197 )
                    {
                      v956 = v1193;
                      v1180 = v1573;
                      v1181 = v1190;
                      v963 = v1503;
                      v1185 = v1192 + v1186 + (__clz(__rbit64(v1197)) >> 3);
                      goto LABEL_1692;
                    }
                  }
                  v956 = v1193;
                  v1180 = v1573;
                  v1181 = v1190;
                  v963 = v1503;
                  v1184 = (v1191 + v1186 + 1);
                  v1185 = v1192 + v1186 + 8;
                }
                break;
              }
              if ( v1185 < v1705 && *v1184 == *v1185 )
              {
                v1185 += 4;
                v1184 += 4;
              }
              if ( v1185 < v1704 && *v1184 == *v1185 )
              {
                v1185 += 2;
                v1184 += 2;
              }
              if ( v1185 < v15 && *v1184 == *v1185 )
                ++v1185;
LABEL_1692:
              v1189 = v1185 - v1187;
              goto LABEL_1693;
            }
          }
          v1135 = v1154;
          v1157 = v1697 + 4;
          goto LABEL_1617;
        }
        v1557 = ms->hashTable;
        v854 = ms->dictMatchState;
        v855 = (v770 + 3);
        v1582 = ms->chainTable;
        v1533 = v815 + 9;
        v1670 = ms->window.dictLimit;
        v1515 = &v1698[v766];
        v856 = 1 << ms->cParams.windowLog;
        v1529 = ms->cParams.searchLog;
        v857 = v854->cParams.chainLog;
        v858 = v854->window.nextSrc;
        v859 = v854->window.base;
        v1518 = v854->cParams.hashLog;
        v860 = v815 - v1670;
        if ( ms->cParams.targetLength >= 0xFFF )
          v861 = 4095;
        else
          v861 = ms->cParams.targetLength;
        v862 = -1 << (LOBYTE(ms->cParams.chainLog) - 1);
        v1507 = &v812[v1670 + 8];
        v863 = ~v862;
        v1550 = &v812[v1670];
        v864 = v815 & ~v862;
        if ( v815 <= ~v862 )
          v865 = ~v862;
        else
          v865 = v815;
        v1613 = v863;
        v1620 = v865 - v863;
        v866 = v854->window.lowLimit;
        v1522 = ms->dictMatchState;
        v867 = v815 - v856;
        v868 = v815 - ms->window.lowLimit > v856 && ms->loadedDictEnd == 0;
        v869 = v858 - v859;
        if ( !v868 )
          v867 = ms->window.lowLimit;
        if ( v867 )
          v870 = v867;
        else
          v870 = 1;
        v1565 = ~(-1 << (v857 - 1));
        v871 = v869 + (-1 << (v857 - 1)) + 1;
        if ( v869 - v866 <= v1565 )
          v871 = v866;
        v1570 = v871;
        v872 = v1635 == 0;
        v873 = v867 - v869;
        v874 = v815 - v866 - v873;
        v1596 = v866;
        v875 = v858;
        v1511 = v858 - v859;
        v876 = v1557[(-1640531535 * *&v1698[v766]) >> -ms->cParams.hashLog];
        v1627 = &v1582[2 * v864 + 1];
        v1636 = &v1582[2 * v864];
        v1542 = v873;
        v877 = &v859[-v873];
        if ( v872 )
          v878 = 3;
        else
          v878 = 4;
        v1526 = (-1640531535 * *&v1698[v766]) >> -ms->cParams.hashLog;
        v879 = *&v1698[v766];
        v880 = v860;
        v881 = v1694 - 1;
        v767 = 0;
        v882 = v877 + 11;
        v883 = !v872;
        v1660 = v870;
        v1590 = v859;
        v1607 = v875;
        while ( 2 )
        {
          if ( v883 == 3 )
            v1282 = *v853 - 1;
          else
            v1282 = priceTable[v766].rep[v883];
          v1283 = v1691 - v1282;
          if ( v1282 - 1 >= v880 )
          {
            v1284 = 0;
            if ( v1282 - 1 >= v874 || v1670 + ~v1283 < 3 )
              goto LABEL_1926;
            v1290 = v1283;
            v1291 = &v877[v1283];
            if ( ((*v1291 ^ v879) & 0xFFFFFF) != 0 )
            {
              v1284 = 0;
              goto LABEL_1926;
            }
            v1292 = v1291 + 3;
            v1293 = &v855[v875 - (v1291 + 3)];
            if ( v1293 >= v15 )
              v1293 = v15;
            if ( v1293 - 7 <= v855 )
            {
              v1273 = v1292;
              v1298 = v855;
LABEL_1888:
              if ( v1298 < v1293 - 3 )
              {
                if ( *v1273 == *v1298 )
                {
                  v1298 += 4;
                  v1273 += 4;
                }
                v875 = v1607;
              }
              if ( v1298 < v1293 - 1 )
              {
                if ( *v1273 == *v1298 )
                {
                  v1298 += 2;
                  v1273 += 2;
                }
                v875 = v1607;
              }
              if ( v1298 < v1293 && *v1273 == *v1298 )
                ++v1298;
              v812 = v1701;
              v1289 = (v1298 - v855);
            }
            else
            {
              v1294 = *v855 ^ *v1292;
              if ( v1294 )
              {
                v1289 = (__clz(__rbit64(v1294)) >> 3);
              }
              else
              {
                v1299 = 0;
                do
                {
                  v1300 = &v1697[v1299];
                  v1298 = &v1697[v1299 + 11];
                  if ( v1298 >= v1293 - 7 )
                  {
                    v1273 = &v882[v1290 + v1299];
                    v15 = v1706;
                    litlen = v1708;
                    v875 = v1607;
                    goto LABEL_1888;
                  }
                  v1301 = *&v882[v1290 + v1299];
                  v1299 += 8;
                  v1302 = *(v1300 + 11) ^ v1301;
                }
                while ( !v1302 );
                v15 = v1706;
                v1303 = &v1697[(__clz(__rbit64(v1302)) >> 3) + v1299];
                litlen = v1708;
                v1289 = (v1303 + 3 - v855);
              }
              v812 = v1701;
              v875 = v1607;
            }
            if ( (v1289 + v1292) != v875 )
              goto LABEL_1925;
            v1304 = (v1289 + v855);
            if ( v115 <= (v1289 + v855) )
            {
              v1281 = v1550;
              v1280 = (v1289 + v855);
            }
            else
            {
              v1277 = *v1304 ^ *v1550;
              if ( v1277 )
              {
                v1304 = (__clz(__rbit64(v1277)) >> 3);
LABEL_1924:
                LODWORD(v1289) = v1304 + v1289;
                goto LABEL_1925;
              }
              v1274 = v1289 + v1515;
              while ( 1 )
              {
                v1275 = &v1274[v1277];
                if ( &v1274[v1277 + 11] >= v115 )
                  break;
                v1276 = *(v1507 + v1277);
                v1277 += 8LL;
                v1278 = *(v1275 + 11) ^ v1276;
                if ( v1278 )
                {
                  v1279 = __clz(__rbit64(v1278));
                  v812 = v1701;
                  v875 = v1607;
                  v1280 = (v1289 + v1515 + (v1279 >> 3) + v1277 + 3);
                  goto LABEL_1923;
                }
              }
              v1281 = (v1507 + v1277);
              v875 = v1607;
              v1280 = (v1289 + v1515 + v1277 + 11);
            }
            if ( v1280 < v1705 )
            {
              if ( *v1281 == *v1280 )
              {
                ++v1280;
                v1281 += 4;
              }
              v875 = v1607;
            }
            if ( v1280 < v1704 )
            {
              if ( *v1281 == *v1280 )
              {
                v1280 = (v1280 + 2);
                v1281 += 2;
              }
              v875 = v1607;
            }
            if ( v1280 < v15 )
            {
              v875 = v1607;
              if ( *v1281 == *v1280 )
                LODWORD(v1280) = v1280 + 1;
            }
            v812 = v1701;
LABEL_1923:
            LODWORD(v1304) = v1280 - v1304;
            goto LABEL_1924;
          }
          v1284 = 0;
          if ( v1283 >= v867 )
          {
            v1285 = v1282;
            if ( ((*&v1697[-v1282] ^ v879) & 0xFFFFFF) == 0 )
            {
              v1286 = -v1282;
              v1287 = &v855[-v1285];
              if ( v115 <= v855 )
              {
                v1289 = v855;
              }
              else
              {
                v1288 = *v855 ^ *v1287;
                if ( v1288 )
                {
                  v1289 = (__clz(__rbit64(v1288)) >> 3);
                  goto LABEL_1925;
                }
                v1289 = &v1698[v766 + 11];
                while ( v1289 < v115 )
                {
                  v1295 = *(v1289 + v1286);
                  v1296 = *v1289;
                  v1289 += 4;
                  v1297 = v1296 ^ v1295;
                  if ( v1297 )
                  {
                    v1289 = (v1289 + (__clz(__rbit64(v1297)) >> 3) - 8 - v855);
                    goto LABEL_1925;
                  }
                }
                v1287 = v1289 + v1286;
              }
              if ( v1289 < v1705 && *v1287 == *v1289 )
              {
                v1289 += 2;
                v1287 += 4;
              }
              if ( v1289 < v1704 && *v1287 == *v1289 )
              {
                ++v1289;
                v1287 += 2;
              }
              if ( v1289 < v15 && *v1287 == *v1289 )
                LODWORD(v1289) = v1289 + 1;
              LODWORD(v1289) = v1289 - v855;
LABEL_1925:
              v1284 = v1289 + 3;
            }
          }
LABEL_1926:
          if ( v881 < v1284 )
          {
            v1305 = &matchTable[v767++];
            v1305->off = v883 - v1685;
            v1305->len = v1284;
            if ( v1284 > v861 )
              goto LABEL_2089;
            v881 = v1284;
            if ( &v1697[v1284] == v15 )
              goto LABEL_2089;
          }
          if ( ++v883 < v878 )
            continue;
          break;
        }
        v1306 = v875;
        if ( v881 > 2 )
        {
          v1318 = v1691;
          v1012 = v1533;
          v1313 = v1582;
          goto LABEL_1966;
        }
        v1307 = ms->hashLog3;
        v1308 = ms->hashTable3;
        v1309 = (900185344 * v879) >> -v1307;
        if ( nextToUpdate < v1691 )
        {
          v1310 = 32 - v1307;
          v1311 = nextToUpdate;
          do
          {
            v1308[(900185344 * *&v812[v1311]) >> v1310] = v1311;
            ++v1311;
          }
          while ( v1691 != v1311 );
        }
        v1312 = v1308[v1309];
        v1012 = v1533;
        v1313 = v1582;
        if ( v1312 < v1660 || (v1314 = v1691 - v1312, (v1691 - v1312) >> 18) )
        {
          v1318 = v1691;
LABEL_1941:
          nextToUpdate = v1318;
          goto LABEL_1966;
        }
        v1315 = &v812[v1312];
        if ( v115 <= v1697 )
        {
          v1319 = v1697;
        }
        else
        {
          v1316 = *v1697 ^ *v1315;
          if ( v1316 )
          {
            v1317 = __clz(__rbit64(v1316)) >> 3;
            goto LABEL_1965;
          }
          v1315 = &v812[v1312 + 8];
          v1319 = &v1698[v766 + 8];
          while ( v1319 < v115 )
          {
            v1321 = *v1315;
            v1315 += 8;
            v1320 = v1321;
            v1322 = *v1319;
            v1319 += 4;
            v1323 = v1322 ^ v1320;
            if ( v1323 )
            {
              v1319 = (v1319 + (__clz(__rbit64(v1323)) >> 3) - 8);
              goto LABEL_1964;
            }
          }
        }
        if ( v1319 < v1705 && *v1315 == *v1319 )
        {
          v1319 += 2;
          v1315 += 4;
        }
        if ( v1319 < v1704 && *v1315 == *v1319 )
        {
          ++v1319;
          v1315 += 2;
        }
        if ( v1319 < v15 && *v1315 == *v1319 )
          v1319 = (v1319 + 1);
LABEL_1964:
        v1317 = v1319 - v1697;
LABEL_1965:
        v1318 = v1691;
        nextToUpdate = v1691;
        if ( v1317 >= 3 )
        {
          matchTable->off = v1314 + 2;
          matchTable->len = v1317;
          if ( v1317 > v861 || &v1697[v1317] == v15 )
          {
            v767 = 1;
            v768 = v1691 + 1;
            nextToUpdate = v1691;
            goto LABEL_2088;
          }
          v1318 = v1691;
          v767 = 1;
          v881 = v1317;
          goto LABEL_1941;
        }
LABEL_1966:
        v1557[v1526] = v1318;
        v1324 = ~(-1 << v1529);
        if ( v876 < v1660 )
        {
LABEL_1967:
          v1325 = v1324;
LABEL_1968:
          *v1627 = 0;
          *v1636 = 0;
          if ( !v1325 )
            goto LABEL_2087;
          v1326 = v1522->hashTable[(-1640531535 * *v1697) >> -v1518];
          if ( v1326 <= v1596 )
            goto LABEL_2087;
          v1327 = v1522->chainTable;
          v1328 = 0;
          v1329 = 0;
          v1330 = &v812[v1542];
          v1331 = &v812[v1670 + 8];
          v1687 = &v1698[v766];
          while ( 2 )
          {
            if ( v1328 >= v1329 )
              v1364 = v1329;
            else
              v1364 = v1328;
            v1365 = &v1590[v1326 + v1364];
            v1366 = &v1697[v1364];
            v1367 = &v1697[v1306 - &v1590[v1326]];
            if ( v1367 >= v15 )
              v1367 = v15;
            if ( v1367 - 7 <= v1366 )
            {
              v1351 = &v1590[v1326 + v1364];
              v1352 = &v1697[v1364];
LABEL_2036:
              if ( v1352 < v1367 - 3 && *v1351 == *v1352 )
              {
                v1352 += 4;
                v1351 += 4;
              }
              if ( v1352 < v1367 - 1 && *v1351 == *v1352 )
              {
                v1352 += 2;
                v1351 += 2;
              }
              if ( v1352 < v1367 && *v1351 == *v1352 )
                ++v1352;
              v1369 = v1352 - v1366;
              litlen = v1708;
            }
            else
            {
              v1368 = *v1366 ^ *v1365;
              if ( v1368 )
              {
                v1369 = __clz(__rbit64(v1368)) >> 3;
              }
              else
              {
                v1371 = v1697;
                v1372 = v1364 + 1;
                v1373 = &v1590[v1326 + 7];
                do
                {
                  v1374 = v1371 + v1372;
                  if ( v1371 + v1372 + 7 >= v1367 - 7 )
                  {
                    v1351 = (v1373 + v1364 + 1);
                    v15 = v1706;
                    v1306 = v1607;
                    v1352 = v1371 + v1364 + 8;
                    goto LABEL_2036;
                  }
                  v1375 = *(v1373 + v1372);
                  v1373 += 8;
                  v1371 += 2;
                  v1376 = *(v1374 + 7) ^ v1375;
                }
                while ( !v1376 );
                v1377 = v1371 + v1364 + (__clz(__rbit64(v1376)) >> 3);
                v15 = v1706;
                litlen = v1708;
                v1306 = v1607;
                v1369 = v1377 - v1366;
              }
            }
            if ( &v1365[v1369] == v1306 )
            {
              v1370 = &v1366[v1369];
              if ( v115 <= v1370 )
              {
                v1362 = v1550;
                v1363 = v1370;
              }
              else
              {
                v1357 = *v1370 ^ *v1550;
                if ( v1357 )
                {
                  v1360 = __clz(__rbit64(v1357)) >> 3;
                  goto LABEL_2065;
                }
                if ( ~v1328 > ~v1329 )
                  v1353 = ~v1328;
                else
                  v1353 = ~v1329;
                v1354 = &v1687[v1369 - v1353];
                while ( 1 )
                {
                  v1355 = &v1354[v1357];
                  if ( &v1354[v1357 + 7] >= v115 )
                    break;
                  v1356 = *(v1331 + v1357);
                  v1357 += 8LL;
                  v1358 = *(v1355 + 7) ^ v1356;
                  if ( v1358 )
                  {
                    if ( ~v1328 > ~v1329 )
                      v1359 = ~v1328;
                    else
                      v1359 = ~v1329;
                    v1306 = v1607;
                    v1360 = &v1687[v1369 - v1359 - 1 + (__clz(__rbit64(v1358)) >> 3) + v1357] - v1370;
                    goto LABEL_2065;
                  }
                }
                if ( ~v1328 > ~v1329 )
                  v1361 = ~v1328;
                else
                  v1361 = ~v1329;
                v1306 = v1607;
                v1362 = (v1331 + v1357);
                v1363 = &v1687[v1369 - v1361 + 7 + v1357];
              }
              if ( v1363 < v1705 && *v1362 == *v1363 )
              {
                v1363 += 4;
                v1362 += 4;
              }
              if ( v1363 < v1704 && *v1362 == *v1363 )
              {
                v1363 += 2;
                v1362 += 2;
              }
              if ( v1363 < v15 && *v1362 == *v1363 )
                ++v1363;
              v1360 = v1363 - v1370;
              litlen = v1708;
LABEL_2065:
              v1369 += v1360;
            }
            v1378 = v1369 + v1364;
            v1379 = &v1330[v1326];
            if ( v1378 + v1326 < v1511 )
              v1379 = &v1590[v1326];
            if ( v1378 > v881 )
            {
              v1380 = &matchTable[v767];
              if ( v1378 > v1012 - (v1326 + v1542) )
                v1012 = v1326 + v1542 + v1378;
              ++v767;
              v1380->off = v1691 + 2 - (v1326 + v1542);
              v1380->len = v1378;
              if ( v1378 > 0x1000 )
                goto LABEL_2087;
              v881 = v1378;
              if ( &v1697[v1378] == v15 )
                goto LABEL_2087;
            }
            if ( v1326 <= v1570 )
              goto LABEL_2087;
            v1381 = v1379[v1378];
            --v1325;
            v1382 = v1697[v1378];
            v1383 = v1381 >= v1382;
            v1384 = v1381 < v1382;
            if ( v1383 )
              v1329 = v1378;
            if ( !v1383 )
              v1328 = v1378;
            if ( !v1325 )
              goto LABEL_2087;
            v1326 = v1327[2 * (v1326 & v1565) + v1384];
            if ( v1326 <= v1596 )
              goto LABEL_2087;
            continue;
          }
        }
        v1332 = 0;
        v1333 = 0;
        v1334 = v1318 + 2;
        while ( 2 )
        {
          if ( v1332 >= v1333 )
            v1337 = v1333;
          else
            v1337 = v1332;
          v1338 = &v1697[v1337];
          v1335 = &v812[v876 + v1337];
          if ( v115 <= &v1697[v1337] )
          {
            v1336 = &v1697[v1337];
LABEL_1980:
            if ( v1336 < v1705 && *v1335 == *v1336 )
            {
              v1336 += 4;
              v1335 += 4;
            }
            if ( v1336 < v1704 && *v1335 == *v1336 )
            {
              v1336 += 2;
              v1335 += 2;
            }
            if ( v1336 < v15 && *v1335 == *v1336 )
              ++v1336;
          }
          else
          {
            v1339 = *v1338 ^ *v1335;
            if ( v1339 )
            {
              v1340 = __clz(__rbit64(v1339)) >> 3;
              goto LABEL_1995;
            }
            v1341 = &v812[v876 + 7];
            v1342 = v1697;
            v1343 = v1337 + 1;
            do
            {
              v1344 = v1342 + v1343;
              if ( v1342 + v1343 + 7 >= v115 )
              {
                v1313 = v1582;
                v1335 = (v1341 + v1337 + 1);
                v1336 = v1342 + v1337 + 8;
                goto LABEL_1980;
              }
              v1345 = *(v1341 + v1343);
              v1341 += 8;
              v1342 += 2;
              v1346 = *(v1344 + 7) ^ v1345;
            }
            while ( !v1346 );
            v1313 = v1582;
            v1336 = v1342 + v1337 + (__clz(__rbit64(v1346)) >> 3);
          }
          v1340 = v1336 - v1338;
LABEL_1995:
          v1347 = v1340 + v1337;
          if ( v1347 <= v881 )
          {
            v1349 = &v1697[v1347];
            goto LABEL_2002;
          }
          v1348 = &matchTable[v767];
          if ( v1347 > v1012 - v876 )
            v1012 = v876 + v1347;
          ++v767;
          v1348->off = v1334 - v876;
          v1348->len = v1347;
          if ( v1347 <= 0x1000 )
          {
            v1349 = &v1697[v1347];
            if ( &v1697[v1347] != v15 )
            {
              v881 = v1347;
LABEL_2002:
              v1350 = &v1313[2 * (v876 & v1613)];
              if ( v812[v876 + v1347] >= *v1349 )
              {
                *v1627 = v876;
                if ( v876 <= v1620 )
                {
                  v1627 = v1709;
                  goto LABEL_1967;
                }
                v1627 = &v1313[2 * (v876 & v1613)];
                v1333 = v1347;
                v1325 = v1324 - 1;
                if ( !v1324 )
                  goto LABEL_1968;
              }
              else
              {
                *v1636 = v876;
                if ( v876 <= v1620 )
                {
                  v1636 = v1709;
                  goto LABEL_1967;
                }
                ++v1350;
                v1332 = v1347;
                v1636 = v1350;
                v1325 = v1324 - 1;
                if ( !v1324 )
                  goto LABEL_1968;
              }
              v876 = *v1350;
              v1324 = v1325;
              if ( *v1350 < v1660 )
                goto LABEL_1968;
              continue;
            }
          }
          break;
        }
        *v1627 = 0;
LABEL_2086:
        *v1636 = 0;
LABEL_2087:
        v768 = v1012 - 8;
LABEL_2088:
        ms->nextToUpdate = v768;
LABEL_2089:
        nbMatches = v767;
        _ZSTD_optLdm_processMatchCandidate(&optLdm, matchTable, &nbMatches, v1697 - v1664, v15 - v1697);
        v1385 = nbMatches;
        if ( !nbMatches )
        {
          v114 = v1695;
          goto LABEL_2119;
        }
        len = matchTable[nbMatches - 1].len;
        v114 = v1695;
        if ( len <= v1640 && len + v766 <= 0xFFF )
        {
          v1386 = 0;
          do
          {
            v1387 = v1694;
            v1388 = &matchTable[v1386];
            v1389 = v1388->off;
            v1390 = v1388->len;
            if ( v1386 )
              v1387 = matchTable[(v1386 - 1)].len + 1;
            if ( v1390 >= v1387 )
            {
              v1391 = ms->opt.priceType;
              v1392 = __clz(v1389 + 1) ^ 0x1F;
              v1393 = (v1392 << 9) - 9728;
              v1394 = v1390 + v766;
              if ( v1392 <= 0x13 )
                v1393 = 0;
              v1395 = 0;
              v1396 = (((v1392 & 0x3F) << 8) | 0x33) + v1393;
              v1397 = v1390 + v766;
              do
              {
                v1398 = v1390 + v766;
                if ( v1391 == zop_predef )
                {
                  v1399 = (v1392 << 8) + 4096 + ((__clz(v1390 - 2) << 8) ^ 0x1F00);
                }
                else
                {
                  v1400 = v1390 - 3;
                  v1401 = (__clz(ms->opt.offCodeFreq[v1392] + 1) << 8) ^ 0x1F00;
                  if ( v1390 - 3 < 0x80 )
                    v1402 = ZSTD_MLcode_ML_Code_0[v1400];
                  else
                    v1402 = (__clz(v1400) ^ 0x1F) + 36;
                  v1399 = v1396
                        + ms->opt.offCodeSumBasePrice
                        - v1401
                        + ms->opt.matchLengthSumBasePrice
                        + (ML_bits_1[v1402] << 8)
                        - ((__clz(ms->opt.matchLengthFreq[v1402] + 1) << 8) ^ 0x1F00);
                }
                v1403 = v1645 + v1650 + v1399;
                if ( v1398 <= v764 )
                {
                  v1411 = &priceTable[v1398];
                  if ( v1403 >= v1411->price )
                    break;
                  v1410 = v1398;
                }
                else
                {
                  v1404 = v764;
                  v1405 = v1394 - v1395 - v764;
                  if ( v1405 < 2 )
                    goto LABEL_2110;
                  v1406 = (v1397 - v764) & 0xFFFFFFFFFFFFFFFELL;
                  v1407 = &priceTable[v764 + 2];
                  v1404 += v1405 & 0xFFFFFFFFFFFFFFFELL;
                  do
                  {
                    v1407[-1].price = 0x40000000;
                    v1407->price = 0x40000000;
                    v1407 += 2;
                    v1406 -= 2LL;
                  }
                  while ( v1406 );
                  litlen = v1708;
                  if ( v1405 != (v1405 & 0xFFFFFFFFFFFFFFFELL) )
                  {
LABEL_2110:
                    v1408 = v1397 - v1404;
                    v1409 = &priceTable[v1404 + 1];
                    do
                    {
                      --v1408;
                      v1409->price = 0x40000000;
                      ++v1409;
                    }
                    while ( v1408 );
                  }
                  v1410 = v1398;
                  v1411 = &priceTable[v1398];
                  v764 = v1397;
                }
                v1412 = &priceTable[v1410];
                v1412->off = v1389;
                v1412->mlen = v1390--;
                --v1397;
                ++v1395;
                v1412->litlen = litlen;
                v1411->price = v1403;
              }
              while ( v1390 >= v1387 );
            }
            v114 = v1695;
            ++v1386;
          }
          while ( v1386 != v1385 );
LABEL_2119:
          v765 = v1698;
          v811 = v766 + 1;
LABEL_2120:
          v766 = v811;
          if ( v811 > v764 )
          {
LABEL_2123:
            v1413 = &priceTable[v764];
            len = v1413->mlen;
            litlen = v1413->litlen;
            v1414 = *v1413->rep;
            v1600 = v1413->price;
            off = v1413->off;
            v1713 = v1413->rep[2];
            if ( v764 <= litlen + len )
              v1415 = litlen + len;
            else
              v1415 = v764;
            v116 = v1688;
            *maxSymbolValuePtr = v1414;
            v120 = v1415 - (litlen + len);
            v112 = seqStore;
            if ( len )
              goto LABEL_2127;
LABEL_49:
            v121 = &priceTable[v120];
            v122 = v121->rep[2];
            v123 = *v121->rep;
            rep[2] = v122;
            *rep = v123;
            goto LABEL_2141;
          }
          continue;
        }
        break;
      }
      off = matchTable[nbMatches - 1].off;
      if ( *v1604 )
        v118 = 0;
      else
        v118 = priceTable[v766].litlen;
      v116 = v1688;
      v119 = v766 - v118;
      if ( v119 <= 0x1000 )
        v120 = v119;
      else
        v120 = 0;
      v112 = seqStore;
      if ( !len )
        goto LABEL_49;
LABEL_2127:
      v1416 = priceTable[v120].rep;
      if ( off < 3 )
      {
        if ( litlen )
          v1420 = off;
        else
          v1420 = off + 1;
        if ( v1420 )
        {
          if ( v1420 == 3 )
          {
            v1417 = *v1416;
            v1419 = v1417 - 1;
          }
          else
          {
            v1419 = priceTable[v120].rep[v1420];
            v1417 = *v1416;
          }
          v199 = v1420 > 1;
          v1421 = 2;
          if ( v199 )
            v1421 = 1;
          v1418 = &priceTable[v120].rep[v1421];
        }
        else
        {
          v1419 = *v1416;
          v1417 = priceTable[v120].rep[1];
          v1418 = &priceTable[v120].rep[2];
        }
      }
      else
      {
        v1417 = *v1416;
        v1418 = &priceTable[v120].rep[1];
        v1419 = off - 2;
      }
      v1422 = *v1418;
      *rep = v1419 | (v1417 << 32);
      rep[2] = v1422;
LABEL_2141:
      v1423 = v120 + 1;
      v1424 = &priceTable[v120 + 1];
      v1424->mlen = len;
      v1424->litlen = litlen;
      v1424->price = v1600;
      v1424->off = off;
      v1425 = *maxSymbolValuePtr;
      v1424->rep[2] = v1713;
      v1426 = v120;
      *v1424->rep = v1425;
      if ( !v120 )
      {
        v1434 = 1;
        goto LABEL_2148;
      }
      do
      {
        v1427 = &priceTable[v1426];
        mlen = v1427->mlen;
        v1429 = v1427->litlen;
        v1430 = *&v1427->litlen;
        v1431 = *&v1427->price;
        v1432 = &priceTable[v120];
        v1433 = v1429 + mlen;
        if ( v1426 <= v1433 )
          v1426 = v1433;
        v1426 -= v1433;
        --v120;
        *&v1432->litlen = v1430;
        *&v1432->price = v1431;
      }
      while ( v1426 );
      v1434 = v120 + 1;
      if ( v120 + 1 <= v1423 )
      {
LABEL_2148:
        while ( 1 )
        {
          v1435 = &priceTable[v1434];
          v1437 = v1435->mlen;
          v1436 = v1435->litlen;
          if ( v1437 )
            break;
          v113 = &v114[v1436];
LABEL_2187:
          if ( ++v1434 > v1423 )
            goto LABEL_2188;
        }
        v1438 = v1435->off;
        if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
        {
          if ( v1436 )
          {
            v1439 = ms->opt.litFreq;
            v1440 = v114;
            v1441 = v1436;
            do
            {
              v1442 = *v1440++;
              --v1441;
              v1439[v1442] += 2;
            }
            while ( v1441 );
          }
          ms->opt.litSum += 2 * v1436;
        }
        if ( v1436 < 0x40 )
          v1443 = ZSTD_LLcode_LL_Code_0[v1436];
        else
          v1443 = (__clz(v1436) ^ 0x1F) + 19;
        v1444 = v1438 + 1;
        ++ms->opt.litLengthFreq[v1443];
        v1445 = ms->opt.offCodeFreq;
        v1446 = __clz(v1444);
        ++ms->opt.litLengthSum;
        ++v1445[v1446 ^ 0x1F];
        v1447 = v1437 - 3;
        ++ms->opt.offCodeSum;
        if ( v1437 - 3 < 0x80 )
          v1448 = ZSTD_MLcode_ML_Code_0[v1447];
        else
          v1448 = (__clz(v1447) ^ 0x1F) + 36;
        ++ms->opt.matchLengthFreq[v1448];
        ++ms->opt.matchLengthSum;
        lit = v112->lit;
        v1450 = &v114[v1436];
        if ( &v114[v1436] <= v116 )
        {
          *lit = *v114;
          v1453 = v112->lit;
          if ( v1436 > 0x10 )
          {
            v1454 = v1453 + 16;
            v1455 = &v1453[v1436];
            v1456 = (v114 + 16);
            do
            {
              v1457 = *v1456++;
              *v1454++ = v1457;
            }
            while ( v1454 < v1455 );
            goto LABEL_2182;
          }
          v112->lit = &v1453[v1436];
        }
        else
        {
          if ( v116 >= v114 )
          {
            v1452 = &lit[v116 - v114];
            v1458 = v114;
            do
            {
              v1459 = *v1458;
              v1458 += 16;
              *lit = v1459;
              lit += 16;
            }
            while ( lit < v1452 );
            v1451 = v116;
            if ( v116 >= v1450 )
              goto LABEL_2182;
          }
          else
          {
            v1451 = v114;
            v1452 = v112->lit;
            if ( v114 >= v1450 )
              goto LABEL_2182;
          }
          v1460 = &v114[v1436 - v1451];
          if ( v1460 >= 0x20 )
          {
            if ( v1452 >= v1450 || v1451 >= &v1452[v1436 - v1451 + v114] )
            {
              v1462 = (v1451 + 16);
              v1461 = &v1452[v1460 & 0xFFFFFFFFFFFFFFE0LL];
              v1451 += v1460 & 0xFFFFFFFFFFFFFFE0LL;
              v1463 = v1452 + 16;
              v1464 = v1460 & 0xFFFFFFFFFFFFFFE0LL;
              do
              {
                v1465 = *(v1462 - 1);
                v1466 = *v1462;
                v1462 += 2;
                v1464 -= 32LL;
                *(v1463 - 1) = v1465;
                *v1463 = v1466;
                v1463 += 2;
              }
              while ( v1464 );
              if ( (v1460 & 0xFFFFFFFFFFFFFFE0LL) == v1460 )
                goto LABEL_2182;
            }
            else
            {
              v1461 = v1452;
            }
          }
          else
          {
            v1461 = v1452;
          }
          do
          {
            v1467 = *v1451++;
            *v1461++ = v1467;
          }
          while ( v1451 < v1450 );
LABEL_2182:
          v112->lit += v1436;
          if ( v1436 >= 0x10000 )
          {
            v1468 = (v112->sequences - v112->sequencesStart) >> 3;
            v112->longLengthID = 1;
            v112->longLengthPos = v1468;
          }
        }
        sequences = v112->sequences;
        v1470 = v1437 + v1436;
        sequences->litLength = v1436;
        sequences->offset = v1444;
        if ( v1447 >= 0x10000 )
        {
          v1471 = (sequences - v112->sequencesStart) >> 3;
          v112->longLengthID = 2;
          v112->longLengthPos = v1471;
        }
        v114 += v1470;
        sequences->matchLength = v1447;
        v113 = v114;
        v112->sequences = sequences + 1;
        goto LABEL_2187;
      }
      v113 = v1698;
LABEL_2188:
      if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
        ms->opt.litSumBasePrice = (__clz(ms->opt.litSum + 1) << 8) ^ 0x1F00;
      v1472 = (__clz(ms->opt.matchLengthSum + 1) << 8) ^ 0x1F00;
      v1473 = (__clz(ms->opt.offCodeSum + 1) << 8) ^ 0x1F00;
      ms->opt.litLengthSumBasePrice = (__clz(ms->opt.litLengthSum + 1) << 8) ^ 0x1F00;
      ms->opt.matchLengthSumBasePrice = v1472;
      ms->opt.offCodeSumBasePrice = v1473;
LABEL_2191:
      if ( v113 >= v1673 )
      {
        v1664 = v114;
        return v15 - v1664;
      }
    }
  }
  return v15 - v1664;
}
// B64E80: variable 'v1600' is possibly undefined
// BCE494: using guessed type unsigned __int8 ZSTD_LLcode_LL_Code_0[64];
// BCE5A8: using guessed type unsigned __int8 ZSTD_MLcode_ML_Code_0[128];
