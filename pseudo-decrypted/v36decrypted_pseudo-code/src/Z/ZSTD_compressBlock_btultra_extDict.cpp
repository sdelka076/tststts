//
// Group: ZSTD_compressBlock_btultra_extDict
// Total functions: 1
//

//----- (0000000000B754D4) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_btultra_extDict(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *base; // x19
  __int64 dictLimit; // x20
  U32 nextToUpdate; // w28
  unsigned int targetLength; // w9
  const rawSeqStore_t *ldmSeqStore; // x8
  int v11; // w9
  __int128 v12; // q0
  __int128 v13; // q1
  unsigned __int16 *v14; // x27
  ZSTD_matchState_t *v15; // x26
  U32 litLengthSum; // w9
  ZSTD_literalCompressionMode_e literalCompressionMode; // w8
  ZSTD_match_t *v18; // x25
  ZSTD_optimal_t *v19; // x16
  unsigned int v20; // w17
  unsigned int *litFreq; // x9
  __int64 v22; // x8
  int32x4_t v23; // q0
  int32x4_t v24; // q1
  int32x4_t *v25; // x10
  uint32x4_t v26; // q4
  uint32x4_t v27; // q5
  uint32x4_t v28; // q2
  uint32x4_t v29; // q3
  int32x4_t v30; // q2
  int32x4_t v31; // q3
  unsigned int *litLengthFreq; // x8
  uint32x4_t v33; // q1
  uint32x4_t v34; // q2
  uint32x4_t v35; // q4
  uint32x4_t v36; // q17
  uint32x4_t v37; // q19
  uint32x4_t v38; // q20
  int32x4_t v39; // q1
  uint32x4_t v40; // q5
  uint32x4_t v41; // q16
  int32x4_t v42; // q2
  int32x4_t v43; // q4
  uint32x4_t v44; // q5
  uint32x4_t v45; // q7
  int32x4_t v46; // q17
  int32x4_t v47; // q19
  int32x4_t v48; // q20
  uint32x4_t v49; // q21
  uint32x4_t v50; // q22
  uint32x4_t v51; // q23
  int32x4_t v52; // q21
  int32x4_t v53; // q22
  int32x4_t v54; // q23
  unsigned int *matchLengthFreq; // x8
  uint32x4_t v56; // q3
  uint32x4_t v57; // q6
  uint32x4_t v58; // q18
  int32x4_t v59; // q3
  int32x4_t v60; // q6
  int32x4_t v61; // q18
  int32x4_t v62; // q16
  int32x4_t v63; // q7
  uint32x4_t v64; // q21
  uint32x4_t v65; // q22
  int32x4_t v66; // q5
  int32x4_t v67; // q1
  uint32x4_t v68; // q21
  int32x4_t v69; // q2
  int32x4_t v70; // q4
  uint32x4_t v71; // q19
  uint32x4_t v72; // q22
  unsigned int v73; // w9
  int32x4_t v74; // q17
  int32x4_t v75; // q20
  int32x4_t v76; // q19
  int32x4_t v77; // q22
  int v78; // w9
  uint32x4_t *offCodeFreq; // x8
  int32x4_t v80; // q21
  int32x4_t v81; // q6
  int32x4_t v82; // q18
  int32x4_t v83; // q2
  int32x4_t v84; // q16
  int32x4_t v85; // q7
  int32x4_t v86; // q5
  uint32x4_t v87; // q0
  int32x4_t v88; // q0
  int v89; // w10
  const ZSTD_entropyCTables_t *symbolCosts; // x0
  U32 NbBits; // w0
  unsigned int v92; // w9
  __int64 v93; // x24
  U32 v94; // w0
  int v95; // w8
  __int16 v96; // w9
  __int64 v97; // x11
  __int64 v98; // x8
  int32x4_t v99; // q0
  int32x4_t v100; // q1
  unsigned int *v101; // x9
  int32x4_t *v102; // x10
  uint32x4_t v103; // q4
  uint32x4_t v104; // q5
  uint32x4_t v105; // q2
  uint32x4_t v106; // q3
  int32x4_t v107; // q2
  int32x4_t v108; // q3
  unsigned int *v109; // x8
  __int128 v110; // q0
  unsigned int *v111; // x8
  unsigned int *v112; // x8
  unsigned int v113; // w9
  unsigned int v114; // w11
  unsigned int v115; // w10
  unsigned int v116; // w8
  unsigned int v117; // w9
  int v118; // w8
  unsigned int v119; // w10
  unsigned int v120; // w9
  int v121; // w10
  const BYTE *v122; // x14
  unsigned int v123; // w11
  int v124; // w9
  unsigned int v125; // w10
  const BYTE *v126; // x28
  char *v127; // x13
  const BYTE *v128; // x22
  __int64 v129; // x12
  U32 v130; // w9
  _QWORD *v131; // x26
  unsigned int minMatch; // w14
  unsigned int v133; // w7
  U32 *hashTable; // x17
  unsigned int hashLog; // w8
  const BYTE *v136; // x16
  __int64 v137; // x9
  unsigned int v138; // w10
  unsigned __int64 v139; // x8
  __int64 v140; // x10
  U32 *chainTable; // x1
  unsigned __int64 v142; // x3
  U32 lowLimit; // w5
  U32 v144; // w25
  const BYTE *dictBase; // x13
  unsigned int searchLog; // w8
  int v147; // w9
  int v148; // w6
  int v149; // w11
  int v150; // w9
  U32 *v151; // x0
  unsigned int v152; // w8
  unsigned int v153; // w30
  unsigned __int64 v154; // x14
  unsigned __int64 v155; // x11
  const BYTE *v156; // x23
  U32 *v157; // x4
  int v158; // w8
  unsigned __int64 v159; // x7
  const BYTE *v160; // x13
  char *v161; // x28
  const BYTE *v162; // x13
  unsigned __int64 v163; // x10
  __int64 v164; // x13
  const BYTE *v165; // x10
  const BYTE *v166; // x2
  __int64 v167; // x17
  unsigned __int64 v168; // x2
  unsigned __int64 v169; // x10
  unsigned __int64 v170; // x17
  unsigned __int64 v171; // x10
  const BYTE *v172; // x27
  unsigned __int64 v173; // x10
  char *v174; // x24
  unsigned __int64 v175; // x9
  char *v176; // x24
  const BYTE *v177; // x20
  const BYTE *v178; // x19
  unsigned __int64 v179; // x10
  unsigned __int64 v180; // x28
  char *v181; // x19
  unsigned __int64 v182; // x10
  unsigned __int64 v183; // x10
  char *v184; // x19
  unsigned __int64 v185; // x10
  const BYTE *v186; // x24
  unsigned __int64 v187; // x9
  unsigned __int64 v188; // x2
  const BYTE *v189; // x28
  const BYTE *v190; // x10
  const BYTE *v191; // x22
  __int64 v192; // x17
  unsigned __int64 v193; // x22
  unsigned __int64 v194; // x10
  __int64 v195; // x10
  __int64 v196; // x13
  __int64 v197; // x2
  unsigned __int64 v198; // x13
  U32 *v199; // x13
  unsigned int v200; // w13
  unsigned int v201; // w14
  U32 v202; // w1
  U32 v203; // w3
  U32 *v204; // x19
  int v205; // w10
  const BYTE *v206; // x16
  int v207; // w0
  int v208; // w5
  char *v209; // x11
  U32 *v210; // x15
  unsigned __int64 v211; // x17
  unsigned int v212; // w30
  unsigned int v213; // w14
  unsigned int v214; // w12
  unsigned int v215; // w4
  unsigned int v216; // w6
  unsigned int v217; // w24
  unsigned int v218; // w2
  bool v219; // cc
  int v220; // w7
  unsigned int v221; // w5
  int v222; // w19
  unsigned int v223; // w7
  bool v224; // zf
  unsigned int *v225; // x13
  unsigned int v226; // w23
  int v227; // w14
  unsigned __int64 v228; // x6
  const BYTE *v229; // x22
  char *v230; // x0
  unsigned int v231; // w20
  unsigned int v232; // w1
  unsigned __int64 v233; // x7
  unsigned __int64 v234; // x28
  _QWORD *v235; // x25
  unsigned int v236; // w8
  unsigned int windowLog; // w13
  unsigned int v238; // w4
  U32 v239; // w1
  U32 loadedDictEnd; // w3
  U32 *v241; // x24
  __int64 v242; // x20
  const BYTE *v243; // x16
  int v244; // w14
  int v245; // w5
  char *v246; // x11
  U32 *v247; // x15
  unsigned __int64 v248; // x17
  unsigned int v249; // w23
  int v250; // w8
  unsigned int v251; // w13
  int v252; // w2
  unsigned __int64 v253; // x5
  int v254; // w14
  int v255; // w8
  int v256; // w8
  bool v257; // zf
  unsigned int v258; // w12
  unsigned int v259; // w25
  unsigned int v260; // w8
  unsigned int v261; // w7
  unsigned int v262; // w30
  int v263; // w8
  unsigned int v264; // w5
  unsigned __int64 v265; // x6
  U32 *v266; // x13
  unsigned __int64 v267; // x8
  char *v268; // x0
  U32 *v269; // x14
  __int64 v270; // x1
  __int64 v271; // x3
  unsigned int v272; // w8
  unsigned int v273; // w13
  unsigned int v274; // w4
  U32 v275; // w1
  U32 v276; // w3
  U32 *v277; // x24
  __int64 v278; // x20
  const BYTE *v279; // x16
  int v280; // w14
  int v281; // w5
  char *v282; // x11
  U32 *v283; // x15
  unsigned __int64 v284; // x17
  unsigned int v285; // w23
  int v286; // w8
  unsigned int v287; // w13
  int v288; // w2
  unsigned __int64 v289; // x5
  int v290; // w14
  int v291; // w8
  int v292; // w8
  bool v293; // zf
  unsigned int v294; // w25
  unsigned int v295; // w8
  unsigned int v296; // w7
  unsigned int v297; // w30
  int v298; // w8
  unsigned int v299; // w5
  unsigned __int64 v300; // x6
  unsigned __int64 v301; // x8
  char *v302; // x0
  __int64 v303; // x1
  __int64 v304; // x3
  unsigned int v305; // w8
  unsigned int v306; // w13
  unsigned int chainLog; // w14
  unsigned int v308; // w0
  unsigned int v309; // w4
  U32 v310; // w1
  U32 v311; // w3
  U32 *v312; // x24
  int v313; // w20
  const BYTE *v314; // x16
  char *v315; // x11
  U32 *v316; // x15
  unsigned __int64 v317; // x17
  char v318; // w14
  unsigned int v319; // w13
  unsigned int v320; // w23
  int v321; // w8
  int v322; // w2
  int v323; // w14
  int v324; // w8
  int v325; // w8
  bool v326; // zf
  unsigned int v327; // w25
  unsigned int v328; // w8
  unsigned int v329; // w7
  unsigned int v330; // w30
  int v331; // w8
  unsigned int v332; // w5
  unsigned __int64 v333; // x6
  unsigned __int64 v334; // x8
  char *v335; // x0
  __int64 v336; // x1
  __int64 v337; // x3
  _QWORD *v338; // x4
  __int64 v339; // x26
  char *v340; // x22
  char *v341; // x27
  __int64 v342; // x4
  unsigned __int64 v343; // x27
  BYTE *v344; // x4
  char *v345; // x19
  const BYTE *v346; // x27
  char *v347; // x26
  U32 v348; // w24
  unsigned int v349; // w22
  unsigned int v350; // w19
  __int64 v351; // x26
  char *v352; // x24
  unsigned __int64 v353; // x19
  const BYTE *v354; // x19
  char *v355; // x19
  unsigned __int16 *v356; // x26
  unsigned __int64 v357; // x24
  unsigned __int64 v358; // x24
  _DWORD *v359; // x19
  const BYTE *v360; // x27
  char *v361; // x24
  __int64 v362; // x22
  __int64 v363; // t1
  unsigned __int64 v364; // x22
  __int64 v365; // x22
  __int64 v366; // t1
  __int64 v367; // t1
  unsigned __int64 v368; // x22
  unsigned __int64 v369; // x22
  ZSTD_match_t *v370; // x4
  const BYTE *v371; // x22
  unsigned __int64 v372; // x11
  unsigned __int64 v373; // x30
  int v374; // w23
  __int64 v375; // x28
  const BYTE *v376; // x26
  char *v377; // x4
  char *v378; // x25
  const BYTE *v379; // x20
  _DWORD *v380; // x1
  unsigned __int64 v381; // x4
  __int64 v382; // x24
  char *v383; // x7
  char *v384; // x22
  __int64 v385; // x4
  unsigned __int64 v386; // x22
  unsigned __int64 v387; // x4
  unsigned __int64 v388; // x7
  unsigned __int64 v389; // x7
  unsigned __int64 v390; // x4
  const BYTE *v391; // x25
  char *v392; // x24
  unsigned __int64 v393; // x8
  const BYTE *v394; // x3
  const BYTE *v395; // x19
  char *v396; // x24
  unsigned __int16 *v397; // x20
  unsigned __int64 v398; // x7
  unsigned __int64 v399; // x20
  char *v400; // x19
  unsigned __int64 v401; // x7
  unsigned __int64 v402; // x1
  char *v403; // x19
  unsigned __int64 v404; // x7
  _QWORD *v405; // x27
  unsigned __int64 v406; // x7
  __int64 v407; // x26
  char *v408; // x22
  __int64 v409; // x4
  unsigned __int64 v410; // x22
  char *v411; // x4
  unsigned __int64 v412; // x24
  __int64 v413; // x20
  _QWORD *v414; // x1
  char *v415; // x7
  __int64 v416; // x4
  unsigned __int64 v417; // x7
  unsigned __int64 v418; // x8
  unsigned __int8 *v419; // x1
  ZSTD_match_t *v420; // x7
  bool v421; // cf
  unsigned int *v422; // x1
  _QWORD *v423; // x4
  __int64 v424; // x26
  char *v425; // x22
  char *v426; // x27
  __int64 v427; // x4
  unsigned __int64 v428; // x27
  BYTE *v429; // x4
  char *v430; // x19
  const BYTE *v431; // x27
  char *v432; // x26
  U32 v433; // w24
  unsigned int v434; // w22
  unsigned int v435; // w19
  __int64 v436; // x26
  char *v437; // x24
  unsigned __int64 v438; // x19
  const BYTE *v439; // x19
  char *v440; // x19
  unsigned __int16 *v441; // x26
  unsigned __int64 v442; // x24
  unsigned __int64 v443; // x24
  _DWORD *v444; // x19
  const BYTE *v445; // x27
  char *v446; // x24
  __int64 v447; // x22
  __int64 v448; // t1
  unsigned __int64 v449; // x22
  __int64 v450; // x22
  __int64 v451; // t1
  __int64 v452; // t1
  unsigned __int64 v453; // x22
  unsigned __int64 v454; // x22
  ZSTD_match_t *v455; // x4
  const BYTE *v456; // x22
  unsigned __int64 v457; // x11
  unsigned __int64 v458; // x30
  int v459; // w23
  __int64 v460; // x28
  const BYTE *v461; // x26
  char *v462; // x4
  char *v463; // x25
  const BYTE *v464; // x20
  _DWORD *v465; // x1
  unsigned __int64 v466; // x4
  __int64 v467; // x24
  char *v468; // x7
  char *v469; // x22
  __int64 v470; // x4
  unsigned __int64 v471; // x22
  unsigned __int64 v472; // x4
  unsigned __int64 v473; // x7
  unsigned __int64 v474; // x7
  unsigned __int64 v475; // x4
  const BYTE *v476; // x25
  char *v477; // x24
  unsigned __int64 v478; // x8
  const BYTE *v479; // x3
  const BYTE *v480; // x19
  char *v481; // x24
  unsigned __int16 *v482; // x20
  unsigned __int64 v483; // x7
  unsigned __int64 v484; // x20
  char *v485; // x19
  unsigned __int64 v486; // x7
  unsigned __int64 v487; // x1
  char *v488; // x19
  unsigned __int64 v489; // x7
  _QWORD *v490; // x27
  unsigned __int64 v491; // x7
  __int64 v492; // x26
  char *v493; // x22
  __int64 v494; // x4
  unsigned __int64 v495; // x22
  char *v496; // x4
  unsigned __int64 v497; // x24
  __int64 v498; // x20
  _QWORD *v499; // x1
  char *v500; // x7
  __int64 v501; // x4
  unsigned __int64 v502; // x7
  unsigned __int64 v503; // x8
  unsigned __int8 *v504; // x1
  ZSTD_match_t *v505; // x7
  unsigned int *v506; // x1
  _QWORD *v507; // x4
  __int64 v508; // x26
  char *v509; // x22
  char *v510; // x27
  __int64 v511; // x4
  unsigned __int64 v512; // x27
  BYTE *v513; // x4
  char *v514; // x19
  const BYTE *v515; // x27
  char *v516; // x26
  U32 v517; // w24
  unsigned int v518; // w22
  unsigned int v519; // w19
  __int64 v520; // x26
  char *v521; // x24
  unsigned __int64 v522; // x19
  const BYTE *v523; // x19
  char *v524; // x19
  unsigned __int16 *v525; // x26
  unsigned __int64 v526; // x24
  unsigned __int64 v527; // x24
  _DWORD *v528; // x19
  const BYTE *v529; // x27
  char *v530; // x24
  __int64 v531; // x22
  __int64 v532; // t1
  unsigned __int64 v533; // x22
  __int64 v534; // x22
  __int64 v535; // t1
  __int64 v536; // t1
  unsigned __int64 v537; // x22
  unsigned __int64 v538; // x22
  ZSTD_match_t *v539; // x4
  const BYTE *v540; // x22
  unsigned __int64 v541; // x11
  unsigned __int64 v542; // x30
  int v543; // w23
  __int64 v544; // x28
  const BYTE *v545; // x26
  char *v546; // x4
  char *v547; // x25
  const BYTE *v548; // x20
  _DWORD *v549; // x1
  unsigned __int64 v550; // x4
  __int64 v551; // x24
  char *v552; // x7
  char *v553; // x22
  __int64 v554; // x4
  unsigned __int64 v555; // x22
  unsigned __int64 v556; // x4
  unsigned __int64 v557; // x7
  unsigned __int64 v558; // x7
  unsigned __int64 v559; // x4
  const BYTE *v560; // x25
  char *v561; // x24
  unsigned __int64 v562; // x8
  const BYTE *v563; // x3
  const BYTE *v564; // x19
  char *v565; // x24
  unsigned __int16 *v566; // x20
  unsigned __int64 v567; // x7
  unsigned __int64 v568; // x20
  char *v569; // x19
  unsigned __int64 v570; // x7
  unsigned __int64 v571; // x1
  char *v572; // x19
  unsigned __int64 v573; // x7
  _QWORD *v574; // x27
  unsigned __int64 v575; // x7
  __int64 v576; // x26
  char *v577; // x22
  __int64 v578; // x4
  unsigned __int64 v579; // x22
  char *v580; // x4
  unsigned __int64 v581; // x24
  __int64 v582; // x20
  _QWORD *v583; // x1
  char *v584; // x7
  __int64 v585; // x4
  unsigned __int64 v586; // x7
  unsigned __int64 v587; // x8
  unsigned __int8 *v588; // x1
  ZSTD_match_t *v589; // x7
  unsigned int *v590; // x1
  __int64 v591; // x8
  ZSTD_optimal_t *v592; // x27
  U32 v593; // w9
  char *v594; // x19
  seqStore_t *v595; // x24
  ZSTD_OptPrice_e priceType; // w9
  unsigned int v597; // w11
  unsigned int v598; // w12
  __int64 v599; // x10
  __int64 v600; // x10
  unsigned int v601; // w11
  unsigned int v602; // w13
  __int64 v603; // x11
  U32 len; // w10
  unsigned int off; // w11
  unsigned int v606; // w9
  U32 v607; // w13
  unsigned int v608; // w10
  unsigned int v609; // w13
  ZSTD_optimal_t *v610; // x11
  unsigned __int64 i; // x10
  __int64 v612; // x11
  U32 v613; // w12
  ZSTD_match_t *v614; // x14
  unsigned int v615; // w13
  U32 v616; // w14
  unsigned int v617; // w0
  __int64 v618; // x16
  unsigned int v619; // w1
  int v620; // w1
  unsigned int v621; // w4
  unsigned int v622; // w2
  unsigned int v623; // w3
  unsigned int v624; // w5
  int v625; // w2
  unsigned int v626; // w3
  __int64 v627; // x4
  __int64 v628; // x4
  int v629; // w7
  int v630; // w1
  unsigned int v631; // w3
  ZSTD_optimal_t *v632; // x2
  unsigned int v633; // w28
  unsigned int v634; // w20
  const BYTE *v635; // x22
  int v636; // w13
  U32 *v637; // x11
  char *v638; // x8
  unsigned int *v639; // x1
  unsigned int v640; // w3
  unsigned __int64 v641; // x30
  unsigned __int64 v642; // x14
  __int64 v643; // x12
  const BYTE *v644; // x23
  char *v645; // x27
  _QWORD *v646; // x26
  _DWORD *v647; // x25
  const BYTE *v648; // x20
  char *v649; // x9
  unsigned __int64 v650; // x0
  __int64 v651; // x23
  char *v652; // x22
  char *v653; // x24
  __int64 v654; // x0
  unsigned __int64 v655; // x24
  unsigned __int64 v656; // x0
  unsigned __int64 v657; // x22
  unsigned __int64 v658; // x0
  unsigned __int64 v659; // x19
  unsigned __int64 v660; // x0
  const BYTE *v661; // x25
  char *v662; // x24
  unsigned __int64 v663; // x8
  const BYTE *v664; // x6
  const BYTE *v665; // x24
  char *v666; // x19
  unsigned __int64 v667; // x20
  unsigned __int64 v668; // x22
  unsigned __int64 v669; // x0
  unsigned __int64 v670; // x20
  char *v671; // x19
  unsigned __int64 v672; // x20
  unsigned __int64 v673; // x9
  unsigned int v674; // w25
  char *v675; // x19
  unsigned __int64 v676; // x22
  unsigned __int64 v677; // x0
  unsigned __int64 v678; // x8
  unsigned __int8 *v679; // x9
  _QWORD *v680; // x25
  unsigned __int64 v681; // x22
  __int64 v682; // x26
  __int64 v683; // x27
  __int64 v684; // x0
  unsigned __int64 v685; // x27
  unsigned __int64 v686; // x0
  unsigned __int64 v687; // x22
  __int64 v688; // x20
  _QWORD *v689; // x9
  __int64 v690; // x23
  __int64 v691; // x0
  unsigned __int64 v692; // x23
  ZSTD_match_t *v693; // x19
  U32 v694; // w10
  unsigned __int64 v695; // x4
  unsigned int v696; // w0
  unsigned int v697; // w6
  unsigned int *v698; // x9
  U32 *v699; // x17
  unsigned int v700; // w15
  __int64 v701; // x26
  char *v702; // x22
  char *v703; // x23
  __int64 v704; // x7
  unsigned __int64 v705; // x23
  char *v706; // x19
  const BYTE *v707; // x23
  char *v708; // x26
  unsigned int v709; // w23
  U32 v710; // w22
  unsigned int v711; // w19
  __int64 v712; // x24
  char *v713; // x23
  unsigned __int64 v714; // x19
  __int64 v715; // x24
  const BYTE *v716; // x19
  unsigned __int16 *v717; // x19
  char *v718; // x19
  char *v719; // x26
  unsigned __int64 v720; // x22
  unsigned __int64 v721; // x24
  __int64 v722; // x22
  __int64 v723; // t1
  unsigned __int64 v724; // x22
  const BYTE *v725; // x27
  char *v726; // x24
  BYTE *v727; // x26
  __int64 v728; // x22
  __int64 v729; // t1
  __int64 v730; // t1
  unsigned __int64 v731; // x22
  unsigned __int64 v732; // x22
  ZSTD_match_t *v733; // x4
  unsigned __int64 v734; // x4
  unsigned __int64 v735; // x12
  unsigned int v736; // w19
  U32 v737; // w11
  U32 *v738; // x8
  const BYTE *v739; // x22
  __int64 v740; // x9
  char v741; // w11
  __int64 v742; // x12
  __int64 v743; // x12
  unsigned int *v744; // x5
  U32 *v745; // x14
  unsigned int v746; // w15
  unsigned __int16 *v747; // x7
  int v748; // w8
  const BYTE *v749; // x11
  unsigned __int16 *v750; // x9
  unsigned __int64 v751; // x14
  unsigned __int64 v752; // x9
  unsigned int *v753; // x1
  U32 *v754; // x17
  const BYTE *v755; // x9
  unsigned __int64 v756; // x9
  const BYTE *v757; // x12
  __int64 v758; // x14
  __int64 v759; // t1
  __int64 v760; // t1
  unsigned __int64 v761; // x14
  char *v762; // x11
  unsigned __int64 v763; // x12
  unsigned __int64 v764; // x11
  __int64 v765; // x11
  __int64 v766; // t1
  __int64 v767; // t1
  unsigned __int64 v768; // x11
  const BYTE *v769; // x13
  char *v770; // x12
  U32 v771; // w8
  unsigned __int64 v772; // x13
  unsigned __int64 v773; // x7
  int v774; // w17
  char *v775; // x8
  unsigned int v776; // w12
  __int64 v777; // x6
  const BYTE *v778; // x23
  _DWORD *v779; // x25
  const BYTE *v780; // x20
  char *v781; // x9
  unsigned __int64 v782; // x11
  __int64 v783; // x23
  char *v784; // x22
  char *v785; // x24
  __int64 v786; // x11
  unsigned __int64 v787; // x24
  unsigned __int64 v788; // x11
  unsigned __int64 v789; // x22
  unsigned __int64 v790; // x11
  unsigned __int64 v791; // x19
  unsigned __int64 v792; // x11
  const BYTE *v793; // x25
  char *v794; // x24
  unsigned __int64 v795; // x8
  const BYTE *v796; // x0
  const BYTE *v797; // x24
  char *v798; // x19
  unsigned __int64 v799; // x20
  unsigned __int64 v800; // x22
  unsigned __int64 v801; // x20
  unsigned __int64 v802; // x20
  char *v803; // x19
  unsigned __int64 v804; // x20
  unsigned __int64 v805; // x9
  char *v806; // x19
  unsigned __int64 v807; // x22
  unsigned __int64 v808; // x11
  _QWORD *v809; // x25
  unsigned __int64 v810; // x22
  __int64 v811; // x26
  __int64 v812; // x27
  __int64 v813; // x11
  unsigned __int64 v814; // x27
  unsigned __int64 v815; // x11
  unsigned __int64 v816; // x22
  const BYTE *v817; // x20
  _QWORD *v818; // x9
  __int64 v819; // x23
  __int64 v820; // x24
  unsigned __int64 v821; // x23
  unsigned __int64 v822; // x8
  unsigned __int8 *v823; // x9
  ZSTD_match_t *v824; // x19
  unsigned int *v825; // x9
  unsigned int *v826; // x16
  unsigned int v827; // w30
  __int64 v828; // x7
  BYTE *v829; // x14
  char *v830; // x17
  __int64 v831; // x0
  unsigned __int64 v832; // x17
  __int64 v833; // x17
  __int64 v834; // x8
  __int64 v835; // x16
  unsigned int v836; // w9
  int price; // w10
  ZSTD_OptPrice_e v838; // w11
  int v839; // w10
  __int64 v840; // x11
  unsigned int v841; // w14
  unsigned int v842; // w12
  int v843; // w10
  int v844; // w12
  unsigned int v845; // w11
  unsigned int v846; // w13
  unsigned int *v847; // x12
  __int64 v848; // x13
  U32 litLengthSumBasePrice; // w11
  unsigned int v850; // w14
  unsigned int v851; // w15
  unsigned int v852; // w14
  U32 v853; // w15
  unsigned int v854; // w13
  __int64 v855; // x13
  __int64 v856; // x13
  unsigned int v857; // w12
  unsigned int v858; // w14
  ZSTD_optimal_t *v859; // x13
  U32 *p_mlen; // x13
  int v861; // w14
  int v862; // t1
  int v863; // w10
  U32 v864; // w15
  unsigned int v865; // w10
  __int64 v866; // x9
  U32 *v867; // x8
  U32 v868; // w8
  U32 *v869; // x11
  unsigned int v870; // w10
  ZSTD_optimal_t *v871; // x12
  ZSTD_optimal_t *v872; // x8
  U32 v873; // w9
  __int64 v874; // x8
  ZSTD_optimal_t *v875; // x10
  int v876; // w9
  unsigned int v877; // w11
  __int64 v878; // x11
  U32 v879; // w11
  unsigned __int64 v880; // x10
  ZSTD_optimal_t *v881; // x8
  int v882; // w8
  unsigned int v883; // w8
  unsigned int v884; // w10
  const BYTE *v885; // x22
  __int64 v886; // x14
  unsigned int v887; // w17
  ZSTD_optimal_t *v888; // x8
  unsigned int v889; // w25
  U32 *v890; // x1
  unsigned int v891; // w8
  const BYTE *v892; // x6
  __int64 v893; // x9
  unsigned int v894; // w10
  unsigned __int64 v895; // x8
  __int64 v896; // x11
  U32 *v897; // x5
  unsigned __int64 v898; // x7
  U32 v899; // w15
  U32 v900; // w9
  const BYTE *v901; // x2
  unsigned int v902; // w8
  int v903; // w10
  int v904; // w13
  int v905; // w12
  int v906; // w10
  U32 *v907; // x3
  unsigned int v908; // w9
  unsigned __int64 v909; // x20
  unsigned __int64 v910; // x12
  const BYTE *v911; // x11
  U32 *v912; // x30
  int v913; // w25
  unsigned __int64 v914; // x8
  const BYTE *v915; // x23
  char *v916; // x19
  const BYTE *v917; // x10
  unsigned __int64 v918; // x17
  const BYTE *v919; // x1
  const BYTE *v920; // x2
  __int64 v921; // x17
  unsigned __int64 v922; // x10
  unsigned __int64 v923; // x2
  unsigned __int64 v924; // x17
  unsigned __int64 v925; // x1
  char *v926; // x10
  const BYTE *v927; // x27
  unsigned __int64 v928; // x17
  unsigned __int64 v929; // x26
  char *v930; // x17
  const BYTE *v931; // x16
  const BYTE *v932; // x27
  char *v933; // x10
  char *v934; // x24
  unsigned __int64 v935; // x1
  unsigned __int64 v936; // x24
  char *v937; // x19
  unsigned __int64 v938; // x10
  unsigned __int64 v939; // x10
  char *v940; // x24
  unsigned __int64 v941; // x10
  char *v942; // x19
  unsigned __int64 v943; // x10
  unsigned __int64 v944; // x22
  const BYTE *v945; // x1
  const BYTE *v946; // x23
  const BYTE *v947; // x2
  __int64 v948; // x17
  unsigned __int64 v949; // x2
  __int64 v950; // x10
  __int64 v951; // x1
  __int64 v952; // x2
  unsigned __int64 v953; // x1
  U32 *v954; // x16
  unsigned int v955; // w8
  unsigned int v956; // w8
  U32 *v957; // x14
  __int64 v958; // x5
  U32 *v959; // x15
  char *v960; // x6
  int v961; // w13
  char *v962; // x8
  int v963; // w9
  const BYTE *v964; // x1
  unsigned int v965; // w12
  unsigned int v966; // w3
  U32 *v967; // x7
  unsigned __int64 v968; // x2
  int v969; // w20
  unsigned int v970; // w22
  bool v971; // zf
  int v972; // w12
  U32 v973; // w20
  int v974; // w12
  unsigned __int64 v975; // x0
  unsigned int v976; // w11
  __int64 v977; // x13
  char *v978; // x15
  unsigned int v979; // w25
  BYTE *v980; // x6
  U32 v981; // w0
  U32 v982; // w15
  U32 *v983; // x6
  char *v984; // x9
  __int64 v985; // x12
  const BYTE *v986; // x2
  int v987; // w4
  unsigned int v988; // w19
  int v989; // w11
  unsigned int v990; // w13
  U32 *v991; // x7
  unsigned __int64 v992; // x3
  unsigned __int64 v993; // x11
  int v994; // w8
  bool v995; // zf
  int v996; // w7
  int v997; // w8
  unsigned int v998; // w30
  int v999; // w15
  unsigned int v1000; // w6
  __int64 v1001; // x11
  BYTE *v1002; // x1
  unsigned __int64 v1003; // x4
  __int64 v1004; // x24
  unsigned __int64 v1005; // x15
  unsigned int v1006; // w16
  char *v1007; // x5
  unsigned int v1008; // w20
  unsigned int v1009; // w8
  __int64 v1010; // x25
  U32 v1011; // w4
  unsigned int v1012; // w11
  unsigned int v1013; // w13
  unsigned int v1014; // w8
  unsigned int v1015; // w5
  unsigned int v1016; // w15
  U32 *v1017; // x14
  __int64 v1018; // x24
  char *v1019; // x9
  __int64 v1020; // x12
  U32 *v1021; // x1
  const BYTE *v1022; // x2
  unsigned __int64 v1023; // x16
  char v1024; // w17
  unsigned int v1025; // w6
  unsigned int v1026; // w13
  int v1027; // w8
  int v1028; // w7
  int v1029; // w17
  int v1030; // w8
  bool v1031; // zf
  unsigned __int64 v1032; // x3
  __int64 v1033; // x11
  unsigned int v1034; // w30
  unsigned int v1035; // w15
  U32 *v1036; // x14
  int v1037; // w0
  BYTE *v1038; // x1
  unsigned __int64 v1039; // x4
  char *v1040; // x5
  unsigned int v1041; // w20
  unsigned int v1042; // w8
  __int64 v1043; // x25
  unsigned __int64 v1044; // x6
  U32 v1045; // w4
  unsigned int v1046; // w11
  unsigned int v1047; // w13
  unsigned int v1048; // w8
  unsigned int v1049; // w5
  unsigned int v1050; // w15
  U32 *v1051; // x14
  __int64 v1052; // x24
  char *v1053; // x9
  int v1054; // w12
  U32 *v1055; // x1
  const BYTE *v1056; // x2
  unsigned __int64 v1057; // x16
  char v1058; // w17
  unsigned int v1059; // w6
  unsigned int v1060; // w13
  int v1061; // w8
  int v1062; // w7
  int v1063; // w17
  int v1064; // w8
  bool v1065; // zf
  __int64 v1066; // x3
  __int64 v1067; // x11
  unsigned int v1068; // w30
  U32 *v1069; // x14
  int v1070; // w0
  BYTE *v1071; // x1
  char *v1072; // x5
  unsigned int v1073; // w20
  unsigned int v1074; // w8
  __int64 v1075; // x25
  unsigned __int64 v1076; // x6
  __int64 v1077; // x26
  char *v1078; // x22
  char *v1079; // x23
  __int64 v1080; // x0
  unsigned __int64 v1081; // x23
  char *v1082; // x19
  const BYTE *v1083; // x23
  char *v1084; // x26
  unsigned int v1085; // w23
  unsigned int v1086; // w22
  unsigned int v1087; // w19
  __int64 v1088; // x24
  char *v1089; // x23
  unsigned __int64 v1090; // x19
  const BYTE *v1091; // x19
  char *v1092; // x19
  char *v1093; // x26
  unsigned __int64 v1094; // x24
  unsigned __int64 v1095; // x24
  char *v1096; // x19
  const BYTE *v1097; // x27
  char *v1098; // x24
  __int64 v1099; // x22
  __int64 v1100; // t1
  unsigned __int64 v1101; // x22
  __int64 v1102; // x22
  __int64 v1103; // t1
  __int64 v1104; // t1
  unsigned __int64 v1105; // x22
  unsigned __int64 v1106; // x22
  ZSTD_match_t *v1107; // x0
  unsigned int v1108; // w25
  U32 v1109; // w8
  const BYTE *v1110; // x22
  int v1111; // w13
  U32 *v1112; // x11
  char *v1113; // x8
  unsigned __int64 v1114; // x30
  unsigned __int64 v1115; // x14
  __int64 v1116; // x12
  const BYTE *v1117; // x23
  _DWORD *v1118; // x25
  const BYTE *v1119; // x20
  char *v1120; // x9
  unsigned __int64 v1121; // x0
  __int64 v1122; // x23
  char *v1123; // x22
  char *v1124; // x24
  __int64 v1125; // x0
  unsigned __int64 v1126; // x24
  unsigned __int64 v1127; // x0
  unsigned __int64 v1128; // x22
  unsigned __int64 v1129; // x0
  unsigned __int64 v1130; // x19
  unsigned __int64 v1131; // x0
  const BYTE *v1132; // x25
  char *v1133; // x24
  unsigned __int64 v1134; // x8
  const BYTE *v1135; // x15
  const BYTE *v1136; // x24
  char *v1137; // x19
  unsigned __int64 v1138; // x20
  unsigned __int64 v1139; // x22
  unsigned __int64 v1140; // x0
  unsigned __int64 v1141; // x20
  char *v1142; // x19
  unsigned __int64 v1143; // x20
  unsigned __int64 v1144; // x9
  char *v1145; // x19
  unsigned __int64 v1146; // x22
  unsigned __int64 v1147; // x0
  unsigned __int64 v1148; // x8
  unsigned __int8 *v1149; // x9
  _QWORD *v1150; // x25
  unsigned __int64 v1151; // x22
  __int64 v1152; // x26
  __int64 v1153; // x27
  __int64 v1154; // x0
  unsigned __int64 v1155; // x27
  unsigned __int64 v1156; // x0
  unsigned __int64 v1157; // x22
  __int64 v1158; // x20
  _QWORD *v1159; // x9
  __int64 v1160; // x23
  __int64 v1161; // x0
  unsigned __int64 v1162; // x23
  ZSTD_match_t *v1163; // x19
  unsigned int *v1164; // x9
  __int64 v1165; // x26
  char *v1166; // x22
  char *v1167; // x23
  __int64 v1168; // x0
  unsigned __int64 v1169; // x23
  char *v1170; // x19
  const BYTE *v1171; // x23
  char *v1172; // x26
  unsigned int v1173; // w23
  unsigned int v1174; // w22
  unsigned int v1175; // w19
  __int64 v1176; // x24
  char *v1177; // x23
  unsigned __int64 v1178; // x19
  const BYTE *v1179; // x19
  char *v1180; // x19
  char *v1181; // x26
  unsigned __int64 v1182; // x24
  unsigned __int64 v1183; // x24
  char *v1184; // x19
  const BYTE *v1185; // x27
  char *v1186; // x24
  __int64 v1187; // x22
  __int64 v1188; // t1
  unsigned __int64 v1189; // x22
  __int64 v1190; // x22
  __int64 v1191; // t1
  __int64 v1192; // t1
  unsigned __int64 v1193; // x22
  unsigned __int64 v1194; // x22
  ZSTD_match_t *v1195; // x0
  unsigned int v1196; // w25
  const BYTE *v1197; // x22
  int v1198; // w13
  U32 *v1199; // x11
  char *v1200; // x8
  unsigned __int64 v1201; // x30
  unsigned __int64 v1202; // x14
  __int64 v1203; // x12
  const BYTE *v1204; // x23
  _DWORD *v1205; // x25
  const BYTE *v1206; // x20
  char *v1207; // x9
  unsigned __int64 v1208; // x0
  __int64 v1209; // x23
  char *v1210; // x22
  char *v1211; // x24
  __int64 v1212; // x0
  unsigned __int64 v1213; // x24
  unsigned __int64 v1214; // x0
  unsigned __int64 v1215; // x22
  unsigned __int64 v1216; // x0
  unsigned __int64 v1217; // x19
  unsigned __int64 v1218; // x0
  const BYTE *v1219; // x25
  char *v1220; // x24
  unsigned __int64 v1221; // x8
  const BYTE *v1222; // x6
  const BYTE *v1223; // x24
  char *v1224; // x19
  unsigned __int64 v1225; // x20
  unsigned __int64 v1226; // x22
  unsigned __int64 v1227; // x0
  unsigned __int64 v1228; // x20
  char *v1229; // x19
  unsigned __int64 v1230; // x20
  unsigned __int64 v1231; // x9
  char *v1232; // x19
  unsigned __int64 v1233; // x22
  unsigned __int64 v1234; // x0
  unsigned __int64 v1235; // x8
  unsigned __int8 *v1236; // x9
  _QWORD *v1237; // x25
  unsigned __int64 v1238; // x22
  __int64 v1239; // x26
  __int64 v1240; // x27
  __int64 v1241; // x0
  unsigned __int64 v1242; // x27
  unsigned __int64 v1243; // x0
  unsigned __int64 v1244; // x22
  __int64 v1245; // x20
  _QWORD *v1246; // x9
  __int64 v1247; // x23
  __int64 v1248; // x0
  unsigned __int64 v1249; // x23
  ZSTD_match_t *v1250; // x19
  unsigned int v1251; // w0
  unsigned int v1252; // w6
  unsigned int *v1253; // x9
  __int64 v1254; // x26
  char *v1255; // x22
  char *v1256; // x23
  __int64 v1257; // x0
  unsigned __int64 v1258; // x23
  char *v1259; // x19
  const BYTE *v1260; // x23
  char *v1261; // x26
  unsigned int v1262; // w23
  unsigned int v1263; // w22
  unsigned int v1264; // w19
  __int64 v1265; // x24
  char *v1266; // x23
  unsigned __int64 v1267; // x19
  const BYTE *v1268; // x19
  char *v1269; // x19
  char *v1270; // x26
  unsigned __int64 v1271; // x24
  unsigned __int64 v1272; // x24
  char *v1273; // x19
  const BYTE *v1274; // x27
  char *v1275; // x24
  __int64 v1276; // x22
  __int64 v1277; // t1
  unsigned __int64 v1278; // x22
  __int64 v1279; // x22
  __int64 v1280; // t1
  __int64 v1281; // t1
  unsigned __int64 v1282; // x22
  unsigned __int64 v1283; // x22
  ZSTD_match_t *v1284; // x0
  __int64 v1285; // x8
  __int64 v1286; // x9
  ZSTD_match_t *v1287; // x13
  U32 v1288; // w12
  unsigned int v1289; // w13
  unsigned int v1290; // w14
  ZSTD_OptPrice_e v1291; // w16
  __int64 v1292; // x1
  int v1293; // w15
  unsigned int v1294; // w17
  unsigned int v1295; // w3
  unsigned int v1296; // w4
  unsigned int v1297; // w6
  unsigned int v1298; // w5
  unsigned int v1299; // w19
  unsigned int v1300; // w6
  unsigned int v1301; // w7
  unsigned int v1302; // w20
  int v1303; // w6
  unsigned int v1304; // w7
  __int64 v1305; // x19
  __int64 v1306; // x19
  int v1307; // w23
  int v1308; // w5
  unsigned int v1309; // w7
  signed int v1310; // w5
  unsigned __int64 v1311; // x7
  unsigned __int64 v1312; // x19
  ZSTD_optimal_t *v1313; // x22
  unsigned __int64 v1314; // x23
  unsigned __int64 v1315; // x6
  ZSTD_optimal_t *v1316; // x7
  __int64 v1317; // x7
  ZSTD_optimal_t *v1318; // x6
  ZSTD_optimal_t *v1319; // x4
  ZSTD_optimal_t *v1320; // x8
  __int64 v1321; // x12
  unsigned int v1322; // w9
  U32 *v1323; // x8
  U32 v1324; // w8
  U32 *v1325; // x12
  unsigned int v1326; // w13
  unsigned int v1327; // w14
  __int64 v1328; // x14
  U32 v1329; // w12
  unsigned int v1330; // w8
  ZSTD_optimal_t *v1331; // x12
  __int64 v1332; // x11
  unsigned int v1333; // w10
  ZSTD_optimal_t *v1334; // x11
  U32 mlen; // w12
  U32 v1336; // w13
  __int128 v1337; // q0
  __int128 v1338; // q1
  ZSTD_optimal_t *v1339; // x11
  unsigned int v1340; // w12
  U32 v1341; // w8
  char *v1342; // x22
  char *v1343; // x26
  __int64 v1344; // x14
  unsigned __int64 v1345; // x3
  unsigned __int64 v1346; // x26
  unsigned __int64 v1347; // x14
  unsigned __int64 v1348; // x3
  const BYTE *v1349; // x27
  char *v1350; // x26
  U32 v1351; // w22
  unsigned int v1352; // w3
  unsigned int v1353; // w19
  __int64 v1354; // x3
  char *v1355; // x24
  unsigned __int64 v1356; // x19
  __int64 v1357; // x24
  const BYTE *v1358; // x3
  unsigned __int16 *v1359; // x19
  const BYTE *v1360; // x19
  char *v1361; // x3
  unsigned __int16 *v1362; // x26
  unsigned __int64 v1363; // x22
  unsigned __int64 v1364; // x24
  __int64 v1365; // x22
  __int64 v1366; // t1
  unsigned __int64 v1367; // x22
  const BYTE *v1368; // x27
  unsigned __int16 *v1369; // x24
  __int64 v1370; // x22
  __int64 v1371; // t1
  __int64 v1372; // t1
  unsigned __int64 v1373; // x22
  char *v1374; // x19
  ZSTD_match_t *v1375; // x14
  const BYTE *v1376; // x22
  U32 hashLog3; // w11
  U32 *hashTable3; // x8
  __int64 v1379; // x10
  char v1380; // w11
  __int64 v1381; // x1
  __int64 v1382; // x10
  U32 v1383; // w4
  int v1384; // w8
  const BYTE *v1385; // x11
  unsigned __int16 *v1386; // x1
  unsigned __int64 v1387; // x3
  unsigned __int64 v1388; // x10
  unsigned int v1389; // w8
  ZSTD_optimal_t *v1390; // x8
  U32 v1391; // w12
  __int64 v1392; // x8
  const BYTE *v1393; // x11
  unsigned __int64 v1394; // x11
  const BYTE *v1395; // x7
  char *v1396; // x10
  char *v1397; // x11
  unsigned __int64 v1398; // x1
  unsigned __int64 v1399; // x11
  unsigned __int16 *v1400; // x10
  __int64 v1401; // x14
  __int64 v1402; // t1
  __int64 v1403; // t1
  unsigned __int64 v1404; // x3
  __int64 v1405; // x14
  __int64 v1406; // t1
  __int64 v1407; // t1
  unsigned __int64 v1408; // x1
  const BYTE *v1409; // x7
  _DWORD *v1410; // x1
  U32 v1411; // w8
  unsigned __int64 v1412; // x11
  unsigned __int64 v1413; // x30
  int v1414; // w23
  __int64 v1415; // x28
  const BYTE *v1416; // x27
  char *v1417; // x26
  const BYTE *v1418; // x24
  _DWORD *v1419; // x1
  unsigned __int64 v1420; // x14
  __int64 v1421; // x24
  BYTE *v1422; // x3
  char *v1423; // x7
  __int64 v1424; // x14
  unsigned __int64 v1425; // x7
  unsigned __int64 v1426; // x14
  unsigned __int64 v1427; // x3
  unsigned __int64 v1428; // x3
  unsigned __int64 v1429; // x14
  const BYTE *v1430; // x26
  char *v1431; // x24
  unsigned __int64 v1432; // x8
  const BYTE *v1433; // x20
  const BYTE *v1434; // x19
  char *v1435; // x24
  unsigned __int16 *v1436; // x25
  unsigned __int64 v1437; // x3
  unsigned __int64 v1438; // x25
  char *v1439; // x19
  unsigned __int64 v1440; // x3
  unsigned __int64 v1441; // x1
  char *v1442; // x19
  unsigned __int64 v1443; // x3
  unsigned __int64 v1444; // x8
  unsigned __int8 *v1445; // x1
  BYTE *v1446; // x3
  unsigned __int64 v1447; // x7
  __int64 v1448; // x27
  BYTE *v1449; // x22
  __int64 v1450; // x14
  unsigned __int64 v1451; // x22
  unsigned __int64 v1452; // x14
  unsigned __int64 v1453; // x24
  const BYTE *v1454; // x3
  _QWORD *v1455; // x1
  char *v1456; // x7
  __int64 v1457; // x14
  unsigned __int64 v1458; // x7
  ZSTD_match_t *v1459; // x6
  unsigned int *v1460; // x1
  __int64 v1461; // x14
  __int64 v1462; // t1
  __int64 v1463; // t1
  unsigned __int64 v1464; // x3
  __int128 *v1465; // x2
  BYTE *v1466; // x15
  BYTE *v1467; // x16
  _OWORD *v1468; // x17
  unsigned __int64 v1469; // x3
  __int128 v1470; // q0
  __int128 v1471; // q1
  BYTE v1472; // t1
  unsigned __int64 v1473; // x14
  seqDef *sequences; // x14
  unsigned int v1475; // w11
  unsigned __int64 v1476; // x10
  ZSTD_optimal_t *v1477; // x12
  __int64 v1478; // x10
  U32 v1479; // w11
  U32 v1480; // w12
  unsigned int *v1481; // x13
  unsigned __int8 *v1482; // x14
  __int64 v1483; // x15
  int v1484; // t1
  __int64 v1485; // x13
  unsigned int v1486; // w12
  unsigned int *v1487; // x15
  unsigned int v1488; // w13
  unsigned int v1489; // w13
  __int64 v1490; // x14
  BYTE *lit; // x15
  BYTE *v1492; // x14
  BYTE *v1493; // x17
  BYTE *v1494; // x15
  _OWORD *v1495; // x14
  unsigned __int64 v1496; // x15
  __int128 *v1497; // x16
  __int128 v1498; // t1
  const BYTE *v1499; // x16
  __int128 v1500; // t1
  unsigned __int64 v1501; // x0
  unsigned int v1502; // w8
  unsigned int v1503; // w9
  unsigned int v1504; // w8
  unsigned int v1505; // w11
  unsigned int v1506; // w9
  int v1507; // w8
  unsigned int v1508; // w11
  unsigned int v1509; // w10
  unsigned int v1510; // w11
  unsigned int *v1512; // x10
  __int64 v1513; // x9
  FSE_CTable *v1514; // x11
  FSE_CTable v1515; // t1
  unsigned int v1516; // w14
  int v1517; // w14
  __int16 v1518; // w9
  __int64 v1519; // x11
  unsigned int *v1520; // x10
  __int64 v1521; // x9
  FSE_CTable *v1522; // x11
  FSE_CTable v1523; // t1
  unsigned int v1524; // w14
  int v1525; // w14
  __int16 v1526; // w9
  __int64 v1527; // x10
  unsigned int *v1528; // x11
  __int64 v1529; // x9
  FSE_CTable *v1530; // x12
  FSE_CTable v1531; // t1
  unsigned int v1532; // w10
  int v1533; // w10
  unsigned int v1534; // [xsp+8h] [xbp-228h]
  U32 v1535; // [xsp+Ch] [xbp-224h]
  unsigned __int64 v1536; // [xsp+10h] [xbp-220h]
  int v1537; // [xsp+2Ch] [xbp-204h]
  unsigned int v1538; // [xsp+3Ch] [xbp-1F4h]
  unsigned __int64 v1539; // [xsp+40h] [xbp-1F0h]
  ZSTD_optimal_t *v1540; // [xsp+48h] [xbp-1E8h]
  unsigned __int16 *v1541; // [xsp+48h] [xbp-1E8h]
  unsigned int v1542; // [xsp+48h] [xbp-1E8h]
  char v1543; // [xsp+48h] [xbp-1E8h]
  char v1544; // [xsp+48h] [xbp-1E8h]
  U32 *v1545; // [xsp+50h] [xbp-1E0h]
  unsigned int v1546; // [xsp+5Ch] [xbp-1D4h]
  char *v1547; // [xsp+60h] [xbp-1D0h]
  U32 v1549; // [xsp+74h] [xbp-1BCh]
  int v1550; // [xsp+78h] [xbp-1B8h]
  int v1551; // [xsp+7Ch] [xbp-1B4h]
  const BYTE *v1552; // [xsp+80h] [xbp-1B0h]
  char *v1553; // [xsp+88h] [xbp-1A8h]
  const BYTE *v1554; // [xsp+90h] [xbp-1A0h]
  BYTE *v1555; // [xsp+90h] [xbp-1A0h]
  BYTE *v1556; // [xsp+90h] [xbp-1A0h]
  BYTE *v1557; // [xsp+90h] [xbp-1A0h]
  U32 *v1558; // [xsp+98h] [xbp-198h]
  U32 *v1559; // [xsp+98h] [xbp-198h]
  unsigned int v1560; // [xsp+A0h] [xbp-190h]
  unsigned int v1561; // [xsp+A0h] [xbp-190h]
  unsigned __int64 v1562; // [xsp+A0h] [xbp-190h]
  unsigned int v1563; // [xsp+A0h] [xbp-190h]
  int v1564; // [xsp+A8h] [xbp-188h]
  _BOOL4 v1565; // [xsp+ACh] [xbp-184h]
  ZSTD_optimal_t *priceTable; // [xsp+B0h] [xbp-180h]
  const BYTE *v1567; // [xsp+B8h] [xbp-178h]
  const BYTE *v1568; // [xsp+B8h] [xbp-178h]
  U32 *v1569; // [xsp+B8h] [xbp-178h]
  U32 *v1570; // [xsp+B8h] [xbp-178h]
  U32 *v1571; // [xsp+B8h] [xbp-178h]
  U32 *v1573; // [xsp+C8h] [xbp-168h]
  unsigned int v1574; // [xsp+C8h] [xbp-168h]
  const BYTE *v1575; // [xsp+C8h] [xbp-168h]
  U32 *v1576; // [xsp+C8h] [xbp-168h]
  unsigned int *v1577; // [xsp+C8h] [xbp-168h]
  unsigned int v1579; // [xsp+D8h] [xbp-158h]
  char v1580; // [xsp+D8h] [xbp-158h]
  char v1581; // [xsp+D8h] [xbp-158h]
  char v1582; // [xsp+D8h] [xbp-158h]
  char *v1583; // [xsp+D8h] [xbp-158h]
  _BOOL4 v1584; // [xsp+E0h] [xbp-150h]
  const BYTE *v1585; // [xsp+E0h] [xbp-150h]
  const BYTE *v1586; // [xsp+E8h] [xbp-148h]
  __int64 v1587; // [xsp+E8h] [xbp-148h]
  char *v1588; // [xsp+E8h] [xbp-148h]
  char *v1589; // [xsp+E8h] [xbp-148h]
  __int64 v1590; // [xsp+E8h] [xbp-148h]
  char *v1591; // [xsp+E8h] [xbp-148h]
  char *v1592; // [xsp+E8h] [xbp-148h]
  ZSTD_match_t *matches; // [xsp+F0h] [xbp-140h]
  const BYTE *v1594; // [xsp+F8h] [xbp-138h]
  U32 *v1595; // [xsp+F8h] [xbp-138h]
  unsigned __int64 v1596; // [xsp+F8h] [xbp-138h]
  unsigned __int64 v1597; // [xsp+F8h] [xbp-138h]
  __int64 v1598; // [xsp+F8h] [xbp-138h]
  const BYTE *v1599; // [xsp+F8h] [xbp-138h]
  const BYTE *v1600; // [xsp+F8h] [xbp-138h]
  U32 *v1601; // [xsp+F8h] [xbp-138h]
  U32 *v1602; // [xsp+F8h] [xbp-138h]
  U32 *v1603; // [xsp+F8h] [xbp-138h]
  const BYTE *v1604; // [xsp+100h] [xbp-130h]
  const BYTE *v1605; // [xsp+108h] [xbp-128h]
  const BYTE *v1606; // [xsp+108h] [xbp-128h]
  U32 *v1607; // [xsp+108h] [xbp-128h]
  U32 *v1608; // [xsp+108h] [xbp-128h]
  U32 *v1609; // [xsp+108h] [xbp-128h]
  const BYTE *v1610; // [xsp+108h] [xbp-128h]
  unsigned int v1611; // [xsp+108h] [xbp-128h]
  BYTE *v1612; // [xsp+110h] [xbp-120h]
  unsigned int v1613; // [xsp+118h] [xbp-118h]
  const BYTE *v1614; // [xsp+118h] [xbp-118h]
  unsigned int v1615; // [xsp+118h] [xbp-118h]
  const BYTE *v1616; // [xsp+118h] [xbp-118h]
  const BYTE *v1617; // [xsp+118h] [xbp-118h]
  const BYTE *v1618; // [xsp+118h] [xbp-118h]
  const BYTE *v1619; // [xsp+118h] [xbp-118h]
  const BYTE *v1620; // [xsp+120h] [xbp-110h]
  const BYTE *v1621; // [xsp+120h] [xbp-110h]
  int v1622; // [xsp+120h] [xbp-110h]
  unsigned int v1623; // [xsp+120h] [xbp-110h]
  U32 v1624; // [xsp+120h] [xbp-110h]
  unsigned int v1625; // [xsp+120h] [xbp-110h]
  U32 v1626; // [xsp+120h] [xbp-110h]
  unsigned int v1627; // [xsp+120h] [xbp-110h]
  char *v1628; // [xsp+128h] [xbp-108h]
  char *v1629; // [xsp+130h] [xbp-100h]
  const BYTE *v1630; // [xsp+138h] [xbp-F8h]
  unsigned int v1631; // [xsp+138h] [xbp-F8h]
  const BYTE *v1632; // [xsp+138h] [xbp-F8h]
  const BYTE *v1633; // [xsp+138h] [xbp-F8h]
  const BYTE *v1634; // [xsp+138h] [xbp-F8h]
  unsigned int v1635; // [xsp+138h] [xbp-F8h]
  unsigned int v1636; // [xsp+138h] [xbp-F8h]
  unsigned int v1637; // [xsp+138h] [xbp-F8h]
  unsigned int v1638; // [xsp+138h] [xbp-F8h]
  unsigned int v1639; // [xsp+138h] [xbp-F8h]
  const BYTE *v1640; // [xsp+140h] [xbp-F0h]
  unsigned int *v1641; // [xsp+140h] [xbp-F0h]
  unsigned int v1642; // [xsp+140h] [xbp-F0h]
  unsigned int v1643; // [xsp+140h] [xbp-F0h]
  unsigned int v1644; // [xsp+140h] [xbp-F0h]
  int v1645; // [xsp+140h] [xbp-F0h]
  char *v1646; // [xsp+140h] [xbp-F0h]
  char *v1647; // [xsp+140h] [xbp-F0h]
  char *v1648; // [xsp+148h] [xbp-E8h]
  ZSTD_optimal_t *v1649; // [xsp+150h] [xbp-E0h]
  ZSTD_optimal_t *v1650; // [xsp+158h] [xbp-D8h]
  unsigned __int64 v1651; // [xsp+160h] [xbp-D0h]
  int v1652; // [xsp+16Ch] [xbp-C4h]
  unsigned int v1653; // [xsp+16Ch] [xbp-C4h]
  unsigned int v1654; // [xsp+16Ch] [xbp-C4h]
  unsigned int v1655; // [xsp+16Ch] [xbp-C4h]
  unsigned int v1656; // [xsp+16Ch] [xbp-C4h]
  unsigned int v1657; // [xsp+16Ch] [xbp-C4h]
  unsigned int litlen; // [xsp+170h] [xbp-C0h]
  _BYTE v1659[4]; // [xsp+178h] [xbp-B8h] BYREF
  U32 nbMatches; // [xsp+17Ch] [xbp-B4h] BYREF
  ZSTD_optLdm_t optLdm; // [xsp+180h] [xbp-B0h] BYREF
  unsigned int maxSymbolValuePtr[2]; // [xsp+1C0h] [xbp-70h] BYREF
  U32 v1663; // [xsp+1C8h] [xbp-68h]
  __int64 v1664; // [xsp+1D0h] [xbp-60h]

  v1552 = src;
  v1664 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  nextToUpdate = ms->nextToUpdate;
  if ( ms->cParams.targetLength >= 0xFFF )
    targetLength = 4095;
  else
    targetLength = ms->cParams.targetLength;
  v1546 = targetLength;
  ldmSeqStore = ms->ldmSeqStore;
  matches = ms->opt.matchTable;
  priceTable = ms->opt.priceTable;
  if ( ms->cParams.minMatch == 3 )
    v11 = 3;
  else
    v11 = 4;
  v1538 = v11;
  if ( ldmSeqStore )
  {
    v13 = *&ldmSeqStore->seq;
    v12 = *&ldmSeqStore->posInSequence;
    optLdm.seqStore.capacity = ldmSeqStore->capacity;
    *&optLdm.seqStore.seq = v13;
    *&optLdm.seqStore.posInSequence = v12;
  }
  else
  {
    memset(&optLdm, 0, 40);
  }
  v14 = (src + srcSize);
  *&optLdm.endPosInBlock = 0;
  optLdm.startPosInBlock = 0;
  _ZSTD_opt_getNextMatchAndUpdateSeqStore(&optLdm, 0, srcSize);
  v15 = ms;
  litLengthSum = ms->opt.litLengthSum;
  literalCompressionMode = ms->opt.literalCompressionMode;
  ms->opt.priceType = zop_dynamic;
  if ( litLengthSum )
  {
    v18 = matches;
    v19 = priceTable;
    v20 = v1538;
    if ( literalCompressionMode != ZSTD_lcm_uncompressed )
    {
      litFreq = ms->opt.litFreq;
      v22 = 0;
      v23 = 0u;
      v24 = 0u;
      do
      {
        v25 = &litFreq[v22];
        v26 = *&litFreq[v22];
        v27 = *&litFreq[v22 + 4];
        v28.n128_u64[0] = 0x100000001LL;
        v28.n128_u64[1] = 0x100000001LL;
        v29.n128_u64[0] = 0x100000001LL;
        v29.n128_u64[1] = 0x100000001LL;
        v22 += 8;
        v30 = vsraq_n_u32(v28, v26, 5u);
        v31 = vsraq_n_u32(v29, v27, 5u);
        v23 = vaddq_s32(v30, v23);
        v24 = vaddq_s32(v31, v24);
        *v25 = v30;
        v25[1] = v31;
      }
      while ( v22 != 256 );
      ms->opt.litSum = vaddvq_s32(vaddq_s32(v24, v23));
    }
    litLengthFreq = ms->opt.litLengthFreq;
    v33.n128_u64[0] = 0x100000001LL;
    v33.n128_u64[1] = 0x100000001LL;
    v34.n128_u64[0] = 0x100000001LL;
    v34.n128_u64[1] = 0x100000001LL;
    v35.n128_u64[0] = 0x100000001LL;
    v35.n128_u64[1] = 0x100000001LL;
    v36.n128_u64[0] = 0x100000001LL;
    v36.n128_u64[1] = 0x100000001LL;
    v37.n128_u64[0] = 0x100000001LL;
    v37.n128_u64[1] = 0x100000001LL;
    v38.n128_u64[0] = 0x100000001LL;
    v38.n128_u64[1] = 0x100000001LL;
    v39 = vsraq_n_u32(v33, *litLengthFreq, 4u);
    v40 = *(litLengthFreq + 2);
    v41 = *(litLengthFreq + 3);
    v42 = vsraq_n_u32(v34, *(litLengthFreq + 1), 4u);
    *litLengthFreq = v39;
    *(litLengthFreq + 1) = v42;
    v43 = vsraq_n_u32(v35, v40, 4u);
    v45 = *(litLengthFreq + 4);
    v44 = *(litLengthFreq + 5);
    v46 = vsraq_n_u32(v36, v41, 4u);
    *(litLengthFreq + 2) = v43;
    *(litLengthFreq + 3) = v46;
    v47 = vsraq_n_u32(v37, v45, 4u);
    v48 = vsraq_n_u32(v38, v44, 4u);
    v49.n128_u64[0] = 0x100000001LL;
    v49.n128_u64[1] = 0x100000001LL;
    v50.n128_u64[0] = 0x100000001LL;
    v50.n128_u64[1] = 0x100000001LL;
    v51.n128_u64[0] = 0x100000001LL;
    v51.n128_u64[1] = 0x100000001LL;
    v52 = vsraq_n_u32(v49, *(litLengthFreq + 6), 4u);
    v53 = vsraq_n_u32(v50, *(litLengthFreq + 7), 4u);
    v54 = vsraq_n_u32(v51, *(litLengthFreq + 8), 4u);
    *(litLengthFreq + 4) = v47;
    *(litLengthFreq + 5) = v48;
    *(litLengthFreq + 6) = v52;
    *(litLengthFreq + 7) = v53;
    *(litLengthFreq + 8) = v54;
    matchLengthFreq = ms->opt.matchLengthFreq;
    ms->opt.litLengthSum = vaddvq_s32(
                             vaddq_s32(
                               v54,
                               vaddq_s32(
                                 v53,
                                 vaddq_s32(
                                   v52,
                                   vaddq_s32(v48, vaddq_s32(v47, vaddq_s32(v46, vaddq_s32(v43, vaddq_s32(v42, v39)))))))));
    v56.n128_u64[0] = 0x100000001LL;
    v56.n128_u64[1] = 0x100000001LL;
    v57.n128_u64[0] = 0x100000001LL;
    v57.n128_u64[1] = 0x100000001LL;
    v58.n128_u64[0] = 0x100000001LL;
    v58.n128_u64[1] = 0x100000001LL;
    v59 = vsraq_n_u32(v56, *matchLengthFreq, 4u);
    v60 = vsraq_n_u32(v57, *(matchLengthFreq + 1), 4u);
    v41.n128_u64[0] = 0x100000001LL;
    v41.n128_u64[1] = 0x100000001LL;
    v45.n128_u64[0] = 0x100000001LL;
    v45.n128_u64[1] = 0x100000001LL;
    v61 = vsraq_n_u32(v58, *(matchLengthFreq + 2), 4u);
    v62 = vsraq_n_u32(v41, *(matchLengthFreq + 3), 4u);
    v44.n128_u64[0] = 0x100000001LL;
    v44.n128_u64[1] = 0x100000001LL;
    v39.n128_u64[0] = 0x100000001LL;
    v39.n128_u64[1] = 0x100000001LL;
    v63 = vsraq_n_u32(v45, *(matchLengthFreq + 4), 4u);
    v64 = *(matchLengthFreq + 6);
    v65 = *(matchLengthFreq + 7);
    v66 = vsraq_n_u32(v44, *(matchLengthFreq + 5), 4u);
    *matchLengthFreq = v59;
    *(matchLengthFreq + 1) = v60;
    v67 = vsraq_n_u32(v39, v64, 4u);
    v68 = *(matchLengthFreq + 9);
    v42.n128_u64[0] = 0x100000001LL;
    v42.n128_u64[1] = 0x100000001LL;
    v43.n128_u64[0] = 0x100000001LL;
    v43.n128_u64[1] = 0x100000001LL;
    v69 = vsraq_n_u32(v42, v65, 4u);
    v70 = vsraq_n_u32(v43, *(matchLengthFreq + 8), 4u);
    v71 = *(matchLengthFreq + 10);
    v72 = *(matchLengthFreq + 11);
    v46.n128_u64[0] = 0x100000001LL;
    v46.n128_u64[1] = 0x100000001LL;
    v73 = matchLengthFreq[52];
    *(matchLengthFreq + 6) = v67;
    *(matchLengthFreq + 7) = v69;
    v74 = vsraq_n_u32(v46, v68, 4u);
    v48.n128_u64[0] = 0x100000001LL;
    v48.n128_u64[1] = 0x100000001LL;
    v75 = vsraq_n_u32(v48, v71, 4u);
    v71.n128_u64[0] = 0x100000001LL;
    v71.n128_u64[1] = 0x100000001LL;
    v76 = vsraq_n_u32(v71, v72, 4u);
    v72.n128_u64[0] = 0x100000001LL;
    v72.n128_u64[1] = 0x100000001LL;
    v77 = vsraq_n_u32(v72, *(matchLengthFreq + 12), 4u);
    v78 = (v73 >> 4) + 1;
    *(matchLengthFreq + 2) = v61;
    *(matchLengthFreq + 3) = v62;
    *(matchLengthFreq + 4) = v63;
    *(matchLengthFreq + 5) = v66;
    *(matchLengthFreq + 8) = v70;
    *(matchLengthFreq + 9) = v74;
    *(matchLengthFreq + 10) = v75;
    *(matchLengthFreq + 11) = v76;
    *(matchLengthFreq + 12) = v77;
    matchLengthFreq[52] = v78;
    offCodeFreq = ms->opt.offCodeFreq;
    ms->opt.matchLengthSum = v78
                           + vaddvq_s32(
                               vaddq_s32(
                                 v77,
                                 vaddq_s32(
                                   v76,
                                   vaddq_s32(
                                     v75,
                                     vaddq_s32(
                                       v74,
                                       vaddq_s32(
                                         v70,
                                         vaddq_s32(
                                           v69,
                                           vaddq_s32(
                                             v67,
                                             vaddq_s32(
                                               v66,
                                               vaddq_s32(v63, vaddq_s32(v62, vaddq_s32(v61, vaddq_s32(v60, v59)))))))))))));
    v68.n128_u64[0] = 0x100000001LL;
    v68.n128_u64[1] = 0x100000001LL;
    v60.n128_u64[0] = 0x100000001LL;
    v60.n128_u64[1] = 0x100000001LL;
    v80 = vsraq_n_u32(v68, *offCodeFreq, 4u);
    v61.n128_u64[0] = 0x100000001LL;
    v61.n128_u64[1] = 0x100000001LL;
    v69.n128_u64[0] = 0x100000001LL;
    v69.n128_u64[1] = 0x100000001LL;
    v81 = vsraq_n_u32(v60, offCodeFreq[1], 4u);
    v62.n128_u64[0] = 0x100000001LL;
    v62.n128_u64[1] = 0x100000001LL;
    v82 = vsraq_n_u32(v61, offCodeFreq[2], 4u);
    v83 = vsraq_n_u32(v69, offCodeFreq[6], 4u);
    v63.n128_u64[0] = 0x100000001LL;
    v63.n128_u64[1] = 0x100000001LL;
    v84 = vsraq_n_u32(v62, offCodeFreq[3], 4u);
    v66.n128_u64[0] = 0x100000001LL;
    v66.n128_u64[1] = 0x100000001LL;
    v85 = vsraq_n_u32(v63, offCodeFreq[4], 4u);
    v86 = vsraq_n_u32(v66, offCodeFreq[5], 4u);
    v87.n128_u64[0] = 0x100000001LL;
    v87.n128_u64[1] = 0x100000001LL;
    v88 = vsraq_n_u32(v87, offCodeFreq[7], 4u);
    v89 = vaddvq_s32(
            vaddq_s32(
              v88,
              vaddq_s32(v83, vaddq_s32(v86, vaddq_s32(v85, vaddq_s32(v84, vaddq_s32(v82, vaddq_s32(v81, v80))))))));
    *offCodeFreq = v80;
    offCodeFreq[1] = v81;
    offCodeFreq[2] = v82;
    offCodeFreq[3] = v84;
    offCodeFreq[4] = v85;
    offCodeFreq[5] = v86;
    offCodeFreq[6] = v83;
    offCodeFreq[7] = v88;
LABEL_34:
    v15->opt.offCodeSum = v89;
    goto LABEL_35;
  }
  if ( srcSize <= 0x400 )
    ms->opt.priceType = zop_predef;
  symbolCosts = ms->opt.symbolCosts;
  v18 = matches;
  v19 = priceTable;
  v20 = v1538;
  if ( symbolCosts->huf.repeatMode != HUF_repeat_valid )
  {
    if ( literalCompressionMode != ZSTD_lcm_uncompressed )
    {
      maxSymbolValuePtr[0] = 255;
      __HIST_count_simple(ms->opt.litFreq, maxSymbolValuePtr, v1552, srcSize);
      v15 = ms;
      v98 = 0;
      v99 = 0u;
      v100 = 0u;
      v101 = ms->opt.litFreq;
      do
      {
        v102 = &v101[v98];
        v103 = *&v101[v98];
        v104 = *&v101[v98 + 4];
        v105.n128_u64[0] = 0x100000001LL;
        v105.n128_u64[1] = 0x100000001LL;
        v106.n128_u64[0] = 0x100000001LL;
        v106.n128_u64[1] = 0x100000001LL;
        v98 += 8;
        v107 = vsraq_n_u32(v105, v103, 5u);
        v108 = vsraq_n_u32(v106, v104, 5u);
        v99 = vaddq_s32(v107, v99);
        v100 = vaddq_s32(v108, v100);
        *v102 = v107;
        v102[1] = v108;
      }
      while ( v98 != 256 );
      v18 = matches;
      v19 = priceTable;
      v20 = v1538;
      ms->opt.litSum = vaddvq_s32(vaddq_s32(v100, v99));
    }
    v109 = v15->opt.litLengthFreq;
    *&v110 = 0x100000001LL;
    *(&v110 + 1) = 0x100000001LL;
    v89 = 32;
    *v109 = v110;
    *(v109 + 1) = v110;
    *(v109 + 2) = v110;
    *(v109 + 3) = v110;
    *(v109 + 4) = v110;
    *(v109 + 5) = v110;
    *(v109 + 6) = v110;
    *(v109 + 7) = v110;
    *(v109 + 8) = v110;
    v111 = v15->opt.matchLengthFreq;
    v15->opt.litLengthSum = 36;
    *v111 = v110;
    *(v111 + 1) = v110;
    *(v111 + 2) = v110;
    *(v111 + 3) = v110;
    *(v111 + 4) = v110;
    *(v111 + 5) = v110;
    *(v111 + 6) = v110;
    *(v111 + 7) = v110;
    *(v111 + 8) = v110;
    *(v111 + 9) = v110;
    *(v111 + 10) = v110;
    *(v111 + 11) = v110;
    *(v111 + 12) = v110;
    v111[52] = 1;
    v112 = v15->opt.offCodeFreq;
    v15->opt.matchLengthSum = 53;
    *v112 = v110;
    *(v112 + 1) = v110;
    *(v112 + 2) = v110;
    *(v112 + 3) = v110;
    *(v112 + 4) = v110;
    *(v112 + 5) = v110;
    *(v112 + 6) = v110;
    *(v112 + 7) = v110;
    goto LABEL_34;
  }
  ms->opt.priceType = zop_dynamic;
  if ( literalCompressionMode != ZSTD_lcm_uncompressed )
  {
    ms->opt.litSum = 0;
    NbBits = __HUF_getNbBits(symbolCosts, 0);
    v15 = ms;
    v92 = 1 << (11 - NbBits);
    if ( !NbBits )
      v92 = 1;
    *ms->opt.litFreq = v92;
    v93 = 1;
    ms->opt.litSum += v92;
    do
    {
      v94 = __HUF_getNbBits(v15->opt.symbolCosts, v93);
      v15 = ms;
      v95 = 1 << (11 - v94);
      if ( !v94 )
        v95 = 1;
      ms->opt.litFreq[v93++] = v95;
      ms->opt.litSum += v95;
    }
    while ( v93 != 256 );
    symbolCosts = ms->opt.symbolCosts;
    v18 = matches;
    v19 = priceTable;
    v20 = v1538;
  }
  v96 = symbolCosts->fse.litlengthCTable[0];
  if ( v96 )
    v97 = 1 << (v96 - 1);
  else
    v97 = 1;
  v1512 = v15->opt.litLengthFreq;
  v1513 = 0;
  v1514 = &symbolCosts->fse.litlengthCTable[v97 + 2];
  v15->opt.litLengthSum = 0;
  do
  {
    v1515 = *v1514;
    v1514 += 2;
    v1516 = (v1515 + 0xFFFF) >> 16;
    v224 = v1516 == 0;
    v1517 = 1 << (10 - v1516);
    if ( v224 )
      v1517 = 1;
    v1512[v1513++] = v1517;
    v15->opt.litLengthSum += v1517;
  }
  while ( v1513 != 36 );
  v1518 = symbolCosts->fse.matchlengthCTable[0];
  if ( v1518 )
    v1519 = 1 << (v1518 - 1);
  else
    v1519 = 1;
  v1520 = v15->opt.matchLengthFreq;
  v1521 = 0;
  v1522 = &symbolCosts->fse.matchlengthCTable[v1519 + 2];
  v15->opt.matchLengthSum = 0;
  do
  {
    v1523 = *v1522;
    v1522 += 2;
    v1524 = (v1523 + 0xFFFF) >> 16;
    v224 = v1524 == 0;
    v1525 = 1 << (10 - v1524);
    if ( v224 )
      v1525 = 1;
    v1520[v1521++] = v1525;
    v15->opt.matchLengthSum += v1525;
  }
  while ( v1521 != 53 );
  v1526 = symbolCosts->fse.offcodeCTable[0];
  if ( v1526 )
    v1527 = 1 << (v1526 - 1);
  else
    v1527 = 1;
  v1528 = v15->opt.offCodeFreq;
  v1529 = 0;
  v1530 = &symbolCosts->fse.offcodeCTable[v1527 + 2];
  v15->opt.offCodeSum = 0;
  do
  {
    v1531 = *v1530;
    v1530 += 2;
    v1532 = (v1531 + 0xFFFF) >> 16;
    v224 = v1532 == 0;
    v1533 = 1 << (10 - v1532);
    if ( v224 )
      v1533 = 1;
    v1528[v1529++] = v1533;
    v89 = v1533 + v15->opt.offCodeSum;
    v15->opt.offCodeSum = v89;
  }
  while ( v1529 != 32 );
LABEL_35:
  v1553 = (v14 - 4);
  if ( v15->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
  {
    v113 = v15->opt.litSum + 1;
    v114 = __clz(v113) ^ 0x1F;
    v15->opt.litSumBasePrice = (v113 << 8 >> v114) + (v114 << 8);
  }
  v115 = v89 + 1;
  v116 = __clz(v115);
  v117 = v15->opt.litLengthSum + 1;
  v118 = (v115 << 8 >> (v116 ^ 0x1F)) + ((v116 ^ 0x1F) << 8);
  v119 = __clz(v117);
  v120 = v117 << 8;
  v121 = v119 ^ 0x1F;
  if ( &base[dictLimit] == v1552 )
    v122 = v1552 + 1;
  else
    v122 = v1552;
  v123 = v15->opt.matchLengthSum + 1;
  v124 = (v120 >> v121) + (v121 << 8);
  v125 = __clz(v123);
  v15->opt.litLengthSumBasePrice = v124;
  v15->opt.matchLengthSumBasePrice = (v123 << 8 >> (v125 ^ 0x1F)) + ((v125 ^ 0x1F) << 8);
  v15->opt.offCodeSumBasePrice = v118;
  if ( v122 < v1553 )
  {
    v1651 = v14 - 7;
    v1535 = nextToUpdate;
    v1629 = v14 - 3;
    v126 = v1552;
    v1628 = v14 - 1;
    v1539 = v20 - 1;
    v127 = v122;
    v1547 = (v14 - 16);
    v1650 = v19 + 1;
    v1649 = v19 + 2;
    v1648 = v14;
    v1536 = v20;
    while ( 1 )
    {
      v128 = v15->window.base;
      v129 = v15->nextToUpdate;
      litlen = v127 - v126;
      v1584 = v127 == v126;
      v1604 = v126;
      v1612 = v127;
      if ( &v128[v129] > v127 )
      {
        v130 = 0;
        v131 = v127;
        goto LABEL_758;
      }
      minMatch = v15->cParams.minMatch;
      v133 = v127 - v128;
      v1613 = v127 - v128;
      v1620 = v15->window.base;
      if ( v129 >= v127 - v128 )
        goto LABEL_159;
      hashTable = v15->hashTable;
      v1567 = v128 + 8;
      v1579 = v15->cParams.minMatch;
      v1573 = hashTable;
      do
      {
        hashLog = v15->cParams.hashLog;
        v136 = &v128[v129];
        switch ( minMatch )
        {
          case 5u:
            v137 = *v136;
            v138 = -1157627904;
            goto LABEL_51;
          case 6u:
            v137 = *v136;
            v138 = -1080360960;
            goto LABEL_51;
          case 7u:
            v137 = *v136;
            v138 = -1079680256;
            goto LABEL_51;
          case 8u:
            v137 = *v136;
            v138 = -1213897629;
LABEL_51:
            v139 = (v137 * (v138 | 0xCF1BBCDC00000000LL)) >> -hashLog;
            break;
          default:
            v139 = (-1640531535 * *v136) >> -hashLog;
            break;
        }
        v140 = v139;
        chainTable = v15->chainTable;
        v142 = v15->window.dictLimit;
        lowLimit = v15->window.lowLimit;
        v144 = hashTable[v139];
        dictBase = v15->window.dictBase;
        v1652 = v129 + 9;
        searchLog = v15->cParams.searchLog;
        v147 = -1 << (v15->cParams.chainLog - 1);
        v148 = ~v147;
        v149 = 2 * (v129 & ~v147);
        if ( v129 <= ~v147 )
          v150 = ~v147;
        else
          v150 = v129;
        v151 = &chainTable[v149];
        hashTable[v140] = v129;
        if ( v144 < lowLimit )
        {
          v152 = 0;
          *v151 = 0;
          goto LABEL_156;
        }
        v153 = v150 - v148;
        v1594 = dictBase + 7;
        v1605 = &v128[v142];
        v154 = 0;
        v155 = 0;
        v156 = &dictBase[v142];
        v157 = v151 + 1;
        v1640 = &v1567[v142];
        v158 = ~(-1 << searchLog);
        v159 = 8;
        v1630 = dictBase;
        v1586 = &v128[v129];
        while ( 1 )
        {
          v175 = v154 >= v155 ? v155 : v154;
          if ( v175 + v144 >= v142 )
          {
            v177 = &v128[v144];
            v181 = &v136[v175];
            v162 = &v177[v175];
            if ( v1651 <= &v136[v175] )
            {
              v186 = &v136[v175];
            }
            else
            {
              v182 = *v181 ^ *v162;
              if ( v182 )
              {
                v183 = __clz(__rbit64(v182)) >> 3;
                goto LABEL_112;
              }
              v195 = &v128[v175 + 1];
              while ( 1 )
              {
                v196 = v195 + v129;
                v186 = (v196 + 7);
                if ( v196 + 7 >= v1651 )
                  break;
                v197 = *(v195 + v144 + 7);
                v195 += 8;
                v198 = *(v196 + 7) ^ v197;
                if ( v198 )
                {
                  v183 = v195 + v129 + (__clz(__rbit64(v198)) >> 3) - 1 - v181;
                  goto LABEL_112;
                }
              }
              v162 = (v195 + v144 + 7);
            }
            if ( v186 < v1629 && *v162 == *v186 )
            {
              v186 += 4;
              v162 += 4;
            }
            if ( v186 < v1628 && *v162 == *v186 )
            {
              v186 += 2;
              v162 += 2;
            }
            if ( v186 < v14 && *v162 == *v186 )
              ++v186;
            v183 = v186 - v181;
LABEL_112:
            v187 = v183 + v175;
            if ( v187 > v159 )
            {
LABEL_137:
              v159 = v187;
              if ( v187 > v1652 - v144 )
              {
                v159 = v187;
                v1652 = v144 + v187;
              }
            }
          }
          else
          {
            v176 = &v136[v175];
            v177 = &v1630[v144];
            v178 = &v177[v175];
            if ( &v136[v156 - v177] < v14 )
              v14 = &v136[v156 - v177];
            if ( v14 - 7 <= v176 )
            {
              v160 = &v177[v175];
              v161 = &v136[v175];
            }
            else
            {
              v179 = *v176 ^ *v178;
              if ( v179 )
              {
                v14 = v1648;
                v180 = __clz(__rbit64(v179)) >> 3;
                goto LABEL_97;
              }
              v188 = v175 + 1;
              v189 = v136;
              v190 = &v1594[v144];
              while ( 1 )
              {
                v191 = &v189[v188];
                if ( &v189[v188 + 7] >= v14 - 7 )
                  break;
                v192 = *&v190[v188];
                v190 += 8;
                v189 += 8;
                v193 = *(v191 + 7) ^ v192;
                if ( v193 )
                {
                  v194 = __clz(__rbit64(v193));
                  v14 = v1648;
                  v128 = v1620;
                  v180 = &v189[v194 >> 3] - v136;
                  goto LABEL_97;
                }
              }
              v128 = v1620;
              v160 = &v190[v175 + 1];
              v161 = &v189[v175 + 8];
            }
            if ( v161 < v14 - 3 && *v160 == *v161 )
            {
              v161 += 4;
              v160 += 4;
            }
            if ( v161 < v14 - 1 && *v160 == *v161 )
            {
              v161 += 2;
              v160 += 2;
            }
            if ( v161 < v14 && *v160 == *v161 )
              ++v161;
            v14 = v1648;
            v180 = v161 - v176;
LABEL_97:
            if ( &v178[v180] == v156 )
            {
              v184 = &v176[v180];
              if ( v1651 <= &v176[v180] )
              {
                v172 = v1605;
                v174 = &v176[v180];
              }
              else
              {
                v185 = *v184 ^ *v1605;
                if ( v185 )
                {
                  v171 = __clz(__rbit64(v185)) >> 3;
                  goto LABEL_133;
                }
                if ( ~v154 > ~v155 )
                  v163 = ~v154;
                else
                  v163 = ~v155;
                v164 = 0;
                v165 = &v1586[v180 - v163];
                while ( 1 )
                {
                  v166 = &v165[v164];
                  if ( &v165[v164 + 7] >= v1651 )
                    break;
                  v167 = *&v1640[v164];
                  v164 += 8;
                  v168 = *(v166 + 7) ^ v167;
                  if ( v168 )
                  {
                    v169 = __rbit64(v168);
                    if ( ~v154 > ~v155 )
                      v170 = ~v154;
                    else
                      v170 = ~v155;
                    v128 = v1620;
                    v171 = &v1586[(__clz(v169) >> 3) - v170 - 1 + v164] - v176;
                    goto LABEL_133;
                  }
                }
                v128 = v1620;
                v172 = &v1640[v164];
                if ( ~v154 > ~v155 )
                  v173 = ~v154;
                else
                  v173 = ~v155;
                v174 = &v1586[v180 - v173 + 7 + v164];
              }
              if ( v174 < v1629 && *v172 == *v174 )
              {
                v174 += 4;
                v172 += 4;
              }
              if ( v174 < v1628 && *v172 == *v174 )
              {
                v174 += 2;
                v172 += 2;
              }
              if ( v174 < v1648 && *v172 == *v174 )
                ++v174;
              v14 = v1648;
              v171 = v174 - v184;
LABEL_133:
              v180 += v171;
            }
            v187 = v180 + v175;
            v126 = v1604;
            if ( v187 + v144 >= v142 )
              v177 = &v128[v144];
            if ( v187 > v159 )
              goto LABEL_137;
          }
          if ( &v136[v187] == v14 )
            goto LABEL_151;
          v199 = &chainTable[2 * (v144 & v148)];
          if ( v177[v187] < v136[v187] )
            break;
          *v157 = v144;
          if ( v144 <= v153 )
          {
            v157 = v1659;
            goto LABEL_151;
          }
          v155 = v187;
          v157 = &chainTable[2 * (v144 & v148)];
          if ( !v158 )
            goto LABEL_151;
LABEL_146:
          v144 = *v199;
          --v158;
          if ( *v199 < lowLimit )
            goto LABEL_151;
        }
        *v151 = v144;
        if ( v144 > v153 )
        {
          v151 = v199 + 1;
          v154 = v187;
          ++v199;
          if ( !v158 )
            goto LABEL_151;
          goto LABEL_146;
        }
        v151 = v1659;
LABEL_151:
        *v157 = 0;
        *v151 = 0;
        if ( v159 < 0x181 )
        {
          v152 = 0;
        }
        else
        {
          v152 = v159 - 384;
          if ( (v159 - 384) >= 0xC0 )
            v152 = 192;
        }
        hashTable = v1573;
        v15 = ms;
        v133 = v1613;
        minMatch = v1579;
LABEL_156:
        if ( v152 <= v1652 + -8 - v129 )
          v152 = v1652 + -8 - v129;
        LODWORD(v129) = v152 + v129;
      }
      while ( v129 < v133 );
LABEL_159:
      v15->nextToUpdate = v133;
      if ( minMatch - 6 < 2 )
      {
        v236 = v15->cParams.targetLength;
        windowLog = v15->cParams.windowLog;
        v238 = v15->cParams.searchLog;
        v239 = v15->window.lowLimit;
        loadedDictEnd = v15->loadedDictEnd;
        v241 = v15->hashTable;
        v242 = *v1612;
        v243 = v15->window.dictBase;
        v244 = v15->cParams.chainLog - 1;
        v245 = -v15->cParams.hashLog;
        v246 = (v1612 + 4);
        v247 = v15->chainTable;
        v248 = v15->window.dictLimit;
        v131 = v1612;
        if ( v236 >= 0xFFF )
          v249 = 4095;
        else
          v249 = v236;
        v250 = -1 << v244;
        v251 = 1 << windowLog;
        v252 = ~v250;
        v1580 = v238;
        v253 = (0xCF1BBCDCBF9B0000LL * v242) >> v245;
        v254 = v133 & ~(-1 << v244);
        if ( v133 <= ~v250 )
          v255 = ~v250;
        else
          v255 = v133;
        v256 = v255 - v252;
        v257 = v133 - v239 > v251 && loadedDictEnd == 0;
        v258 = v133 + 9;
        v259 = v133 - v248;
        v1642 = v256;
        v260 = v133;
        if ( v257 )
          v261 = v133 - v251;
        else
          v261 = v239;
        v262 = v260 - v261;
        if ( v261 )
          v263 = v261;
        else
          v263 = 1;
        v1654 = v263;
        v1596 = v253;
        v264 = v241[v253];
        v265 = v1539;
        v266 = &v247[2 * v254];
        v267 = 3;
        v130 = 0;
        v268 = &v243[v248];
        v269 = v266 + 1;
        v270 = litlen == 0;
        if ( !litlen )
          v267 = 4;
        v271 = &v128[v248 + 8];
        v1607 = v241;
        v1632 = &v128[v248];
        while ( 1 )
        {
          v348 = v270 == 3 ? *rep - 1 : rep[v270];
          v349 = v1613 - v348;
          if ( v348 - 1 >= v259 )
            break;
          v350 = 0;
          if ( v349 >= v261 && *(v131 - v348) == v242 )
          {
            v351 = -v348;
            v352 = &v246[-v348];
            if ( v1651 <= v246 )
            {
              v359 = v1612 + 4;
LABEL_259:
              if ( v359 < v1629 && *v352 == *v359 )
              {
                ++v359;
                v352 += 4;
              }
              if ( v359 < v1628 && *v352 == *v359 )
              {
                v359 = (v359 + 2);
                v352 += 2;
              }
              if ( v359 < v14 && *v352 == *v359 )
                LODWORD(v359) = v359 + 1;
              v131 = v1612;
LABEL_269:
              v350 = v359 - v1612;
              goto LABEL_309;
            }
            v353 = *v246 ^ *v352;
            if ( !v353 )
            {
              v359 = v1612 + 12;
              while ( v359 < v1651 )
              {
                v362 = *(v359 + v351);
                v363 = *v359;
                v359 += 2;
                v364 = v363 ^ v362;
                if ( v364 )
                {
                  v131 = v1612;
                  v359 = (v359 + (__clz(__rbit64(v364)) >> 3) - 8);
                  goto LABEL_269;
                }
              }
              v352 = v359 + v351;
              goto LABEL_259;
            }
            v131 = v1612;
            v350 = (__clz(__rbit64(v353)) >> 3) + 4;
          }
LABEL_309:
          if ( v265 < v350 )
          {
            v370 = &matches[v130++];
            v370->off = v270 - v1584;
            v370->len = v350;
            if ( v350 > v249 )
              goto LABEL_757;
            v265 = v350;
            if ( (v131 + v350) == v14 )
              goto LABEL_757;
          }
          v371 = v1620;
          if ( ++v270 >= v267 )
          {
            v1607[v1596] = v1613;
            if ( v264 < v1654 )
              goto LABEL_756;
            v372 = 0;
            v373 = 0;
            v374 = ~(-1 << v1580);
            v375 = &v1620[v248 + 8];
            while ( 1 )
            {
              v393 = v372 >= v373 ? v373 : v372;
              if ( v393 + v264 >= v248 )
                break;
              v394 = &v243[v264];
              v395 = &v394[v393];
              v396 = v131 + v393;
              if ( (v131 + v248 - v264) >= v14 )
                v397 = v14;
              else
                v397 = (v131 + v248 - v264);
              if ( v397 - 7 <= v396 )
              {
                v376 = &v243[v264 + v393];
                v378 = v396;
              }
              else
              {
                v398 = *v396 ^ *v395;
                if ( v398 )
                {
                  v399 = __clz(__rbit64(v398)) >> 3;
                  goto LABEL_355;
                }
                v405 = v131;
                v406 = v393 + 1;
                v407 = &v243[v264 + 7];
                while ( 1 )
                {
                  v408 = v405 + v406;
                  if ( v405 + v406 + 7 >= v397 - 7 )
                    break;
                  v409 = *(v407 + v406);
                  v407 += 8;
                  ++v405;
                  v410 = *(v408 + 7) ^ v409;
                  if ( v410 )
                  {
                    v411 = v405 + v393 + (__clz(__rbit64(v410)) >> 3);
                    v14 = v1648;
                    v131 = v1612;
                    v371 = v1620;
                    v399 = v411 - v396;
                    goto LABEL_355;
                  }
                }
                v376 = (v407 + v393 + 1);
                v377 = v405 + v393 + 1;
                v14 = v1648;
                v371 = v1620;
                v378 = v377 + 7;
              }
              if ( v378 < v397 - 3 && *v376 == *v378 )
              {
                v378 += 4;
                v376 += 4;
              }
              if ( v378 < v397 - 1 && *v376 == *v378 )
              {
                v378 += 2;
                v376 += 2;
              }
              if ( v378 < v397 && *v376 == *v378 )
                ++v378;
              v131 = v1612;
              v399 = v378 - v396;
LABEL_355:
              if ( &v395[v399] == v268 )
              {
                v403 = &v396[v399];
                if ( v1651 <= &v396[v399] )
                {
                  v391 = v1632;
                  v392 = &v396[v399];
                }
                else
                {
                  v404 = *v403 ^ *v1632;
                  if ( v404 )
                  {
                    v389 = __clz(__rbit64(v404)) >> 3;
                    goto LABEL_392;
                  }
                  if ( ~v372 > ~v373 )
                    v381 = ~v372;
                  else
                    v381 = ~v373;
                  v382 = 0;
                  v383 = v131 + v399 - v381;
                  while ( 1 )
                  {
                    v384 = &v383[v382];
                    if ( &v383[v382 + 7] >= v1651 )
                      break;
                    v385 = *(v375 + v382);
                    v382 += 8;
                    v386 = *(v384 + 7) ^ v385;
                    if ( v386 )
                    {
                      v387 = __rbit64(v386);
                      if ( ~v372 > ~v373 )
                        v388 = ~v372;
                      else
                        v388 = ~v373;
                      v371 = v1620;
                      v389 = v131 + v399 - v388 + (__clz(v387) >> 3) + v382 - 1 - v403;
                      goto LABEL_392;
                    }
                  }
                  if ( ~v372 > ~v373 )
                    v390 = ~v372;
                  else
                    v390 = ~v373;
                  v371 = v1620;
                  v391 = (v375 + v382);
                  v392 = v131 + v399 - v390 + v382 + 7;
                }
                if ( v392 < v1629 && *v391 == *v392 )
                {
                  v392 += 4;
                  v391 += 4;
                }
                if ( v392 < v1628 && *v391 == *v392 )
                {
                  v392 += 2;
                  v391 += 2;
                }
                if ( v392 < v14 )
                {
                  v371 = v1620;
                  if ( *v391 == *v392 )
                    ++v392;
                }
                v389 = v392 - v403;
LABEL_392:
                v399 += v389;
              }
              v418 = v399 + v393;
              if ( v418 + v264 >= v248 )
                v394 = &v371[v264];
              if ( v418 <= v265 )
              {
LABEL_380:
                v419 = v131 + v418;
                goto LABEL_400;
              }
LABEL_396:
              v420 = &matches[v130];
              if ( v418 > v258 - v264 )
                v258 = v264 + v418;
              ++v130;
              v420->off = v1613 + 2 - v264;
              v420->len = v418;
              if ( v418 > 0x1000 )
                goto LABEL_756;
              v419 = v131 + v418;
              v265 = v418;
              if ( (v131 + v418) == v14 )
                goto LABEL_756;
LABEL_400:
              v421 = v394[v418] >= *v419;
              v422 = &v247[2 * (v264 & v252)];
              if ( v421 )
              {
                *v269 = v264;
                if ( v264 <= v1642 )
                {
LABEL_754:
                  v269 = v1659;
                  goto LABEL_756;
                }
                v269 = &v247[2 * (v264 & v252)];
                v373 = v418;
                if ( !v374 )
                  goto LABEL_756;
              }
              else
              {
                *v266 = v264;
                if ( v264 <= v1642 )
                {
LABEL_755:
                  v266 = v1659;
LABEL_756:
                  *v269 = 0;
                  *v266 = 0;
                  ms->nextToUpdate = v258 - 8;
                  v126 = v1604;
LABEL_757:
                  v18 = matches;
                  goto LABEL_758;
                }
                v266 = v422 + 1;
                v372 = v418;
                ++v422;
                if ( !v374 )
                  goto LABEL_756;
              }
              v264 = *v422;
              --v374;
              if ( *v422 < v1654 )
                goto LABEL_756;
            }
            v394 = &v371[v264];
            v400 = v131 + v393;
            v379 = &v394[v393];
            if ( v1651 <= v131 + v393 )
            {
              v380 = (v131 + v393);
            }
            else
            {
              v401 = *v400 ^ *v379;
              if ( v401 )
              {
                v402 = __clz(__rbit64(v401)) >> 3;
                goto LABEL_379;
              }
              v412 = v393 + 1;
              v413 = &v1620[v264 + 7];
              v414 = v131;
              while ( 1 )
              {
                v415 = v414 + v412;
                if ( v414 + v412 + 7 >= v1651 )
                  break;
                v416 = *(v413 + v412);
                v413 += 8;
                ++v414;
                v417 = *(v415 + 7) ^ v416;
                if ( v417 )
                {
                  v371 = v1620;
                  v380 = (v414 + v393 + (__clz(__rbit64(v417)) >> 3));
                  goto LABEL_378;
                }
              }
              v371 = v1620;
              v379 = (v413 + v393 + 1);
              v380 = (v414 + v393 + 8);
            }
            if ( v380 < v1629 && *v379 == *v380 )
            {
              ++v380;
              v379 += 4;
            }
            if ( v380 < v1628 && *v379 == *v380 )
            {
              v380 = (v380 + 2);
              v379 += 2;
            }
            if ( v380 < v14 && *v379 == *v380 )
              v380 = (v380 + 1);
LABEL_378:
            v402 = v380 - v400;
LABEL_379:
            v418 = v402 + v393;
            if ( v418 <= v265 )
              goto LABEL_380;
            goto LABEL_396;
          }
        }
        v350 = 0;
        if ( v348 - 1 >= v262 || v248 + ~v349 < 3 )
          goto LABEL_309;
        v354 = &v243[v349];
        if ( *v354 != v242 )
        {
          v350 = 0;
          goto LABEL_309;
        }
        v355 = (v354 + 4);
        if ( &v246[v268 - v355] >= v14 )
          v356 = v14;
        else
          v356 = &v246[v268 - v355];
        if ( v356 - 7 <= v246 )
        {
          v360 = v355;
          v361 = (v1612 + 4);
LABEL_272:
          v126 = v1604;
          if ( v361 < v356 - 3 && *v360 == *v361 )
          {
            v361 += 4;
            v360 += 4;
          }
          if ( v361 < v356 - 1 && *v360 == *v361 )
          {
            v361 += 2;
            v360 += 2;
          }
          if ( v361 < v356 && *v360 == *v361 )
            ++v361;
          v14 = v1648;
          v131 = v1612;
          v358 = v361 - v246;
        }
        else
        {
          v357 = *v246 ^ *v355;
          if ( v357 )
          {
            v358 = __clz(__rbit64(v357)) >> 3;
          }
          else
          {
            v361 = (v1612 + 12);
            v360 = &v243[v349 + 12];
            do
            {
              if ( v361 >= v356 - 7 )
                goto LABEL_272;
              v366 = *v360;
              v360 += 8;
              v365 = v366;
              v367 = *v361;
              v361 += 8;
              v368 = v367 ^ v365;
            }
            while ( !v368 );
            v358 = &v361[(__clz(__rbit64(v368)) >> 3) - 8] - v246;
          }
          v14 = v1648;
          v126 = v1604;
          v131 = v1612;
        }
        if ( &v355[v358] == v268 )
        {
          v345 = &v246[v358];
          if ( v1651 <= &v246[v358] )
          {
            v346 = v1632;
            v347 = &v246[v358];
          }
          else
          {
            v369 = *v345 ^ *v1632;
            if ( v369 )
            {
              v345 = (__clz(__rbit64(v369)) >> 3);
              goto LABEL_307;
            }
            v338 = v131;
            v339 = 0;
            v340 = v338 + v358;
            while ( 1 )
            {
              v341 = &v340[v339];
              if ( &v340[v339 + 12] >= v1651 )
                break;
              v342 = *(v271 + v339);
              v339 += 8;
              v343 = *(v341 + 12) ^ v342;
              if ( v343 )
              {
                v126 = v1604;
                v344 = &v1612[v358 + (__clz(__rbit64(v343)) >> 3) + v339];
                v131 = v1612;
                v14 = v1648;
                LODWORD(v345) = v344 + 4 - v345;
                goto LABEL_307;
              }
            }
            v126 = v1604;
            v346 = (v271 + v339);
            v347 = &v1612[v358 + 12 + v339];
          }
          if ( v347 < v1629 && *v346 == *v347 )
          {
            v347 += 4;
            v346 += 4;
          }
          if ( v347 < v1628 && *v346 == *v347 )
          {
            v347 += 2;
            v346 += 2;
          }
          if ( v347 < v1648 && *v346 == *v347 )
            LODWORD(v347) = v347 + 1;
          LODWORD(v345) = v347 - v345;
          v14 = v1648;
          v131 = v1612;
LABEL_307:
          LODWORD(v358) = v345 + v358;
        }
        v350 = v358 + 4;
        goto LABEL_309;
      }
      if ( minMatch == 5 )
      {
        v272 = v15->cParams.targetLength;
        v273 = v15->cParams.windowLog;
        v274 = v15->cParams.searchLog;
        v275 = v15->window.lowLimit;
        v276 = v15->loadedDictEnd;
        v277 = v15->hashTable;
        v278 = *v1612;
        v279 = v15->window.dictBase;
        v280 = v15->cParams.chainLog - 1;
        v281 = -v15->cParams.hashLog;
        v282 = (v1612 + 4);
        v283 = v15->chainTable;
        v284 = v15->window.dictLimit;
        v131 = v1612;
        if ( v272 >= 0xFFF )
          v285 = 4095;
        else
          v285 = v272;
        v286 = -1 << v280;
        v287 = 1 << v273;
        v288 = ~v286;
        v1581 = v274;
        v289 = (0xCF1BBCDCBB000000LL * v278) >> v281;
        v290 = v133 & ~(-1 << v280);
        if ( v133 <= ~v286 )
          v291 = ~v286;
        else
          v291 = v133;
        v292 = v291 - v288;
        v293 = v133 - v275 > v287 && v276 == 0;
        v258 = v133 + 9;
        v294 = v133 - v284;
        v1643 = v292;
        v295 = v133;
        if ( v293 )
          v296 = v133 - v287;
        else
          v296 = v275;
        v297 = v295 - v296;
        if ( v296 )
          v298 = v296;
        else
          v298 = 1;
        v1655 = v298;
        v1597 = v289;
        v299 = v277[v289];
        v300 = v1539;
        v266 = &v283[2 * v290];
        v301 = 3;
        v130 = 0;
        v302 = &v279[v284];
        v269 = v266 + 1;
        v303 = litlen == 0;
        if ( !litlen )
          v301 = 4;
        v304 = &v128[v284 + 8];
        v1608 = v277;
        v1633 = &v128[v284];
        while ( 1 )
        {
          v433 = v303 == 3 ? *rep - 1 : rep[v303];
          v434 = v1613 - v433;
          if ( v433 - 1 >= v294 )
            break;
          v435 = 0;
          if ( v434 >= v296 && *(v131 - v433) == v278 )
          {
            v436 = -v433;
            v437 = &v282[-v433];
            if ( v1651 <= v282 )
            {
              v444 = v1612 + 4;
LABEL_432:
              if ( v444 < v1629 && *v437 == *v444 )
              {
                ++v444;
                v437 += 4;
              }
              if ( v444 < v1628 && *v437 == *v444 )
              {
                v444 = (v444 + 2);
                v437 += 2;
              }
              if ( v444 < v14 && *v437 == *v444 )
                LODWORD(v444) = v444 + 1;
              v131 = v1612;
LABEL_442:
              v435 = v444 - v1612;
              goto LABEL_482;
            }
            v438 = *v282 ^ *v437;
            if ( !v438 )
            {
              v444 = v1612 + 12;
              while ( v444 < v1651 )
              {
                v447 = *(v444 + v436);
                v448 = *v444;
                v444 += 2;
                v449 = v448 ^ v447;
                if ( v449 )
                {
                  v131 = v1612;
                  v444 = (v444 + (__clz(__rbit64(v449)) >> 3) - 8);
                  goto LABEL_442;
                }
              }
              v437 = v444 + v436;
              goto LABEL_432;
            }
            v131 = v1612;
            v435 = (__clz(__rbit64(v438)) >> 3) + 4;
          }
LABEL_482:
          if ( v300 < v435 )
          {
            v455 = &matches[v130++];
            v455->off = v303 - v1584;
            v455->len = v435;
            if ( v435 > v285 )
              goto LABEL_757;
            v300 = v435;
            if ( (v131 + v435) == v14 )
              goto LABEL_757;
          }
          v456 = v1620;
          if ( ++v303 >= v301 )
          {
            v1608[v1597] = v1613;
            if ( v299 < v1655 )
              goto LABEL_756;
            v457 = 0;
            v458 = 0;
            v459 = ~(-1 << v1581);
            v460 = &v1620[v284 + 8];
            while ( 2 )
            {
              if ( v457 >= v458 )
                v478 = v458;
              else
                v478 = v457;
              if ( v478 + v299 < v284 )
              {
                v479 = &v279[v299];
                v480 = &v479[v478];
                v481 = v131 + v478;
                if ( (v131 + v284 - v299) >= v14 )
                  v482 = v14;
                else
                  v482 = (v131 + v284 - v299);
                if ( v482 - 7 <= v481 )
                {
                  v461 = &v279[v299 + v478];
                  v463 = v481;
                }
                else
                {
                  v483 = *v481 ^ *v480;
                  if ( v483 )
                  {
                    v484 = __clz(__rbit64(v483)) >> 3;
                    goto LABEL_528;
                  }
                  v490 = v131;
                  v491 = v478 + 1;
                  v492 = &v279[v299 + 7];
                  while ( 1 )
                  {
                    v493 = v490 + v491;
                    if ( v490 + v491 + 7 >= v482 - 7 )
                      break;
                    v494 = *(v492 + v491);
                    v492 += 8;
                    ++v490;
                    v495 = *(v493 + 7) ^ v494;
                    if ( v495 )
                    {
                      v496 = v490 + v478 + (__clz(__rbit64(v495)) >> 3);
                      v14 = v1648;
                      v131 = v1612;
                      v456 = v1620;
                      v484 = v496 - v481;
                      goto LABEL_528;
                    }
                  }
                  v461 = (v492 + v478 + 1);
                  v462 = v490 + v478 + 1;
                  v14 = v1648;
                  v456 = v1620;
                  v463 = v462 + 7;
                }
                if ( v463 < v482 - 3 && *v461 == *v463 )
                {
                  v463 += 4;
                  v461 += 4;
                }
                if ( v463 < v482 - 1 && *v461 == *v463 )
                {
                  v463 += 2;
                  v461 += 2;
                }
                if ( v463 < v482 && *v461 == *v463 )
                  ++v463;
                v131 = v1612;
                v484 = v463 - v481;
LABEL_528:
                if ( &v480[v484] == v302 )
                {
                  v488 = &v481[v484];
                  if ( v1651 <= &v481[v484] )
                  {
                    v476 = v1633;
                    v477 = &v481[v484];
                  }
                  else
                  {
                    v489 = *v488 ^ *v1633;
                    if ( v489 )
                    {
                      v474 = __clz(__rbit64(v489)) >> 3;
                      goto LABEL_565;
                    }
                    if ( ~v457 > ~v458 )
                      v466 = ~v457;
                    else
                      v466 = ~v458;
                    v467 = 0;
                    v468 = v131 + v484 - v466;
                    while ( 1 )
                    {
                      v469 = &v468[v467];
                      if ( &v468[v467 + 7] >= v1651 )
                        break;
                      v470 = *(v460 + v467);
                      v467 += 8;
                      v471 = *(v469 + 7) ^ v470;
                      if ( v471 )
                      {
                        v472 = __rbit64(v471);
                        if ( ~v457 > ~v458 )
                          v473 = ~v457;
                        else
                          v473 = ~v458;
                        v456 = v1620;
                        v474 = v131 + v484 - v473 + (__clz(v472) >> 3) + v467 - 1 - v488;
                        goto LABEL_565;
                      }
                    }
                    if ( ~v457 > ~v458 )
                      v475 = ~v457;
                    else
                      v475 = ~v458;
                    v456 = v1620;
                    v476 = (v460 + v467);
                    v477 = v131 + v484 - v475 + v467 + 7;
                  }
                  if ( v477 < v1629 && *v476 == *v477 )
                  {
                    v477 += 4;
                    v476 += 4;
                  }
                  if ( v477 < v1628 && *v476 == *v477 )
                  {
                    v477 += 2;
                    v476 += 2;
                  }
                  if ( v477 < v14 )
                  {
                    v456 = v1620;
                    if ( *v476 == *v477 )
                      ++v477;
                  }
                  v474 = v477 - v488;
LABEL_565:
                  v484 += v474;
                }
                v503 = v484 + v478;
                if ( v503 + v299 >= v284 )
                  v479 = &v456[v299];
                if ( v503 > v300 )
                  goto LABEL_569;
LABEL_553:
                v504 = v131 + v503;
                goto LABEL_573;
              }
              v479 = &v456[v299];
              v485 = v131 + v478;
              v464 = &v479[v478];
              if ( v1651 <= v131 + v478 )
              {
                v465 = (v131 + v478);
              }
              else
              {
                v486 = *v485 ^ *v464;
                if ( v486 )
                {
                  v487 = __clz(__rbit64(v486)) >> 3;
LABEL_552:
                  v503 = v487 + v478;
                  if ( v503 <= v300 )
                    goto LABEL_553;
LABEL_569:
                  v505 = &matches[v130];
                  if ( v503 > v258 - v299 )
                    v258 = v299 + v503;
                  ++v130;
                  v505->off = v1613 + 2 - v299;
                  v505->len = v503;
                  if ( v503 > 0x1000 )
                    goto LABEL_756;
                  v504 = v131 + v503;
                  v300 = v503;
                  if ( (v131 + v503) == v14 )
                    goto LABEL_756;
LABEL_573:
                  v421 = v479[v503] >= *v504;
                  v506 = &v283[2 * (v299 & v288)];
                  if ( v421 )
                  {
                    *v269 = v299;
                    if ( v299 <= v1643 )
                      goto LABEL_754;
                    v269 = &v283[2 * (v299 & v288)];
                    v458 = v503;
                    if ( !v459 )
                      goto LABEL_756;
                  }
                  else
                  {
                    *v266 = v299;
                    if ( v299 <= v1643 )
                      goto LABEL_755;
                    v266 = v506 + 1;
                    v457 = v503;
                    ++v506;
                    if ( !v459 )
                      goto LABEL_756;
                  }
                  v299 = *v506;
                  --v459;
                  if ( *v506 < v1655 )
                    goto LABEL_756;
                  continue;
                }
                v497 = v478 + 1;
                v498 = &v1620[v299 + 7];
                v499 = v131;
                while ( 1 )
                {
                  v500 = v499 + v497;
                  if ( v499 + v497 + 7 >= v1651 )
                    break;
                  v501 = *(v498 + v497);
                  v498 += 8;
                  ++v499;
                  v502 = *(v500 + 7) ^ v501;
                  if ( v502 )
                  {
                    v456 = v1620;
                    v465 = (v499 + v478 + (__clz(__rbit64(v502)) >> 3));
                    goto LABEL_551;
                  }
                }
                v456 = v1620;
                v464 = (v498 + v478 + 1);
                v465 = (v499 + v478 + 8);
              }
              break;
            }
            if ( v465 < v1629 && *v464 == *v465 )
            {
              ++v465;
              v464 += 4;
            }
            if ( v465 < v1628 && *v464 == *v465 )
            {
              v465 = (v465 + 2);
              v464 += 2;
            }
            if ( v465 < v14 && *v464 == *v465 )
              v465 = (v465 + 1);
LABEL_551:
            v487 = v465 - v485;
            goto LABEL_552;
          }
        }
        v435 = 0;
        if ( v433 - 1 >= v297 || v284 + ~v434 < 3 )
          goto LABEL_482;
        v439 = &v279[v434];
        if ( *v439 != v278 )
        {
          v435 = 0;
          goto LABEL_482;
        }
        v440 = (v439 + 4);
        if ( &v282[v302 - v440] >= v14 )
          v441 = v14;
        else
          v441 = &v282[v302 - v440];
        if ( v441 - 7 <= v282 )
        {
          v445 = v440;
          v446 = (v1612 + 4);
LABEL_445:
          v126 = v1604;
          if ( v446 < v441 - 3 && *v445 == *v446 )
          {
            v446 += 4;
            v445 += 4;
          }
          if ( v446 < v441 - 1 && *v445 == *v446 )
          {
            v446 += 2;
            v445 += 2;
          }
          if ( v446 < v441 && *v445 == *v446 )
            ++v446;
          v14 = v1648;
          v131 = v1612;
          v443 = v446 - v282;
        }
        else
        {
          v442 = *v282 ^ *v440;
          if ( v442 )
          {
            v443 = __clz(__rbit64(v442)) >> 3;
          }
          else
          {
            v446 = (v1612 + 12);
            v445 = &v279[v434 + 12];
            do
            {
              if ( v446 >= v441 - 7 )
                goto LABEL_445;
              v451 = *v445;
              v445 += 8;
              v450 = v451;
              v452 = *v446;
              v446 += 8;
              v453 = v452 ^ v450;
            }
            while ( !v453 );
            v443 = &v446[(__clz(__rbit64(v453)) >> 3) - 8] - v282;
          }
          v14 = v1648;
          v126 = v1604;
          v131 = v1612;
        }
        if ( &v440[v443] == v302 )
        {
          v430 = &v282[v443];
          if ( v1651 <= &v282[v443] )
          {
            v431 = v1633;
            v432 = &v282[v443];
          }
          else
          {
            v454 = *v430 ^ *v1633;
            if ( v454 )
            {
              v430 = (__clz(__rbit64(v454)) >> 3);
              goto LABEL_480;
            }
            v423 = v131;
            v424 = 0;
            v425 = v423 + v443;
            while ( 1 )
            {
              v426 = &v425[v424];
              if ( &v425[v424 + 12] >= v1651 )
                break;
              v427 = *(v304 + v424);
              v424 += 8;
              v428 = *(v426 + 12) ^ v427;
              if ( v428 )
              {
                v126 = v1604;
                v429 = &v1612[v443 + (__clz(__rbit64(v428)) >> 3) + v424];
                v131 = v1612;
                v14 = v1648;
                LODWORD(v430) = v429 + 4 - v430;
                goto LABEL_480;
              }
            }
            v126 = v1604;
            v431 = (v304 + v424);
            v432 = &v1612[v443 + 12 + v424];
          }
          if ( v432 < v1629 && *v431 == *v432 )
          {
            v432 += 4;
            v431 += 4;
          }
          if ( v432 < v1628 && *v431 == *v432 )
          {
            v432 += 2;
            v431 += 2;
          }
          if ( v432 < v1648 && *v431 == *v432 )
            LODWORD(v432) = v432 + 1;
          LODWORD(v430) = v432 - v430;
          v14 = v1648;
          v131 = v1612;
LABEL_480:
          LODWORD(v443) = v430 + v443;
        }
        v435 = v443 + 4;
        goto LABEL_482;
      }
      if ( minMatch != 3 )
      {
        v305 = v15->cParams.targetLength;
        v306 = v15->cParams.windowLog;
        chainLog = v15->cParams.chainLog;
        v308 = v15->cParams.hashLog;
        v309 = v15->cParams.searchLog;
        v310 = v15->window.lowLimit;
        v311 = v15->loadedDictEnd;
        v312 = v15->hashTable;
        v313 = *v1612;
        v314 = v15->window.dictBase;
        v315 = (v1612 + 4);
        v316 = v15->chainTable;
        v317 = v15->window.dictLimit;
        v131 = v1612;
        v318 = chainLog - 1;
        v319 = 1 << v306;
        if ( v305 >= 0xFFF )
          v320 = 4095;
        else
          v320 = v305;
        v321 = -1 << v318;
        v322 = ~v321;
        v1582 = v309;
        v323 = v133 & ~(-1 << v318);
        if ( v133 <= ~v321 )
          v324 = ~v321;
        else
          v324 = v133;
        v325 = v324 - v322;
        v326 = v133 - v310 > v319 && v311 == 0;
        v258 = v133 + 9;
        v327 = v133 - v317;
        v1644 = v325;
        v328 = v133;
        if ( v326 )
          v329 = v133 - v319;
        else
          v329 = v310;
        v330 = v328 - v329;
        if ( v329 )
          v331 = v329;
        else
          v331 = 1;
        v1656 = v331;
        v1598 = (-1640531535 * v313) >> -v308;
        v332 = v312[v1598];
        v333 = v1539;
        v266 = &v316[2 * v323];
        v334 = 3;
        v130 = 0;
        v335 = &v314[v317];
        v269 = v266 + 1;
        v336 = litlen == 0;
        if ( !litlen )
          v334 = 4;
        v337 = &v128[v317 + 8];
        v1609 = v312;
        v1634 = &v128[v317];
        while ( 1 )
        {
          v517 = v336 == 3 ? *rep - 1 : rep[v336];
          v518 = v1613 - v517;
          if ( v517 - 1 >= v327 )
            break;
          v519 = 0;
          if ( v518 >= v329 && v313 == *(v131 - v517) )
          {
            v520 = -v517;
            v521 = &v315[-v517];
            if ( v1651 <= v315 )
            {
              v528 = v1612 + 4;
LABEL_605:
              if ( v528 < v1629 && *v521 == *v528 )
              {
                ++v528;
                v521 += 4;
              }
              if ( v528 < v1628 && *v521 == *v528 )
              {
                v528 = (v528 + 2);
                v521 += 2;
              }
              if ( v528 < v14 && *v521 == *v528 )
                LODWORD(v528) = v528 + 1;
              v131 = v1612;
LABEL_615:
              v519 = v528 - v1612;
              goto LABEL_655;
            }
            v522 = *v315 ^ *v521;
            if ( !v522 )
            {
              v528 = v1612 + 12;
              while ( v528 < v1651 )
              {
                v531 = *(v528 + v520);
                v532 = *v528;
                v528 += 2;
                v533 = v532 ^ v531;
                if ( v533 )
                {
                  v131 = v1612;
                  v528 = (v528 + (__clz(__rbit64(v533)) >> 3) - 8);
                  goto LABEL_615;
                }
              }
              v521 = v528 + v520;
              goto LABEL_605;
            }
            v131 = v1612;
            v519 = (__clz(__rbit64(v522)) >> 3) + 4;
          }
LABEL_655:
          if ( v333 < v519 )
          {
            v539 = &matches[v130++];
            v539->off = v336 - v1584;
            v539->len = v519;
            if ( v519 > v320 )
              goto LABEL_757;
            v333 = v519;
            if ( (v131 + v519) == v14 )
              goto LABEL_757;
          }
          v540 = v1620;
          if ( ++v336 >= v334 )
          {
            v1609[v1598] = v1613;
            if ( v332 < v1656 )
              goto LABEL_756;
            v541 = 0;
            v542 = 0;
            v543 = ~(-1 << v1582);
            v544 = &v1620[v317 + 8];
            while ( 2 )
            {
              if ( v541 >= v542 )
                v562 = v542;
              else
                v562 = v541;
              if ( v562 + v332 < v317 )
              {
                v563 = &v314[v332];
                v564 = &v563[v562];
                v565 = v131 + v562;
                if ( (v131 + v317 - v332) >= v14 )
                  v566 = v14;
                else
                  v566 = (v131 + v317 - v332);
                if ( v566 - 7 <= v565 )
                {
                  v545 = &v314[v332 + v562];
                  v547 = v565;
                }
                else
                {
                  v567 = *v565 ^ *v564;
                  if ( v567 )
                  {
                    v568 = __clz(__rbit64(v567)) >> 3;
                    goto LABEL_701;
                  }
                  v574 = v131;
                  v575 = v562 + 1;
                  v576 = &v314[v332 + 7];
                  while ( 1 )
                  {
                    v577 = v574 + v575;
                    if ( v574 + v575 + 7 >= v566 - 7 )
                      break;
                    v578 = *(v576 + v575);
                    v576 += 8;
                    ++v574;
                    v579 = *(v577 + 7) ^ v578;
                    if ( v579 )
                    {
                      v580 = v574 + v562 + (__clz(__rbit64(v579)) >> 3);
                      v14 = v1648;
                      v131 = v1612;
                      v540 = v1620;
                      v568 = v580 - v565;
                      goto LABEL_701;
                    }
                  }
                  v545 = (v576 + v562 + 1);
                  v546 = v574 + v562 + 1;
                  v14 = v1648;
                  v540 = v1620;
                  v547 = v546 + 7;
                }
                if ( v547 < v566 - 3 && *v545 == *v547 )
                {
                  v547 += 4;
                  v545 += 4;
                }
                if ( v547 < v566 - 1 && *v545 == *v547 )
                {
                  v547 += 2;
                  v545 += 2;
                }
                if ( v547 < v566 && *v545 == *v547 )
                  ++v547;
                v131 = v1612;
                v568 = v547 - v565;
LABEL_701:
                if ( &v564[v568] == v335 )
                {
                  v572 = &v565[v568];
                  if ( v1651 <= &v565[v568] )
                  {
                    v560 = v1634;
                    v561 = &v565[v568];
                  }
                  else
                  {
                    v573 = *v572 ^ *v1634;
                    if ( v573 )
                    {
                      v558 = __clz(__rbit64(v573)) >> 3;
                      goto LABEL_738;
                    }
                    if ( ~v541 > ~v542 )
                      v550 = ~v541;
                    else
                      v550 = ~v542;
                    v551 = 0;
                    v552 = v131 + v568 - v550;
                    while ( 1 )
                    {
                      v553 = &v552[v551];
                      if ( &v552[v551 + 7] >= v1651 )
                        break;
                      v554 = *(v544 + v551);
                      v551 += 8;
                      v555 = *(v553 + 7) ^ v554;
                      if ( v555 )
                      {
                        v556 = __rbit64(v555);
                        if ( ~v541 > ~v542 )
                          v557 = ~v541;
                        else
                          v557 = ~v542;
                        v540 = v1620;
                        v558 = v131 + v568 - v557 + (__clz(v556) >> 3) + v551 - 1 - v572;
                        goto LABEL_738;
                      }
                    }
                    if ( ~v541 > ~v542 )
                      v559 = ~v541;
                    else
                      v559 = ~v542;
                    v540 = v1620;
                    v560 = (v544 + v551);
                    v561 = v131 + v568 - v559 + v551 + 7;
                  }
                  if ( v561 < v1629 && *v560 == *v561 )
                  {
                    v561 += 4;
                    v560 += 4;
                  }
                  if ( v561 < v1628 && *v560 == *v561 )
                  {
                    v561 += 2;
                    v560 += 2;
                  }
                  if ( v561 < v14 )
                  {
                    v540 = v1620;
                    if ( *v560 == *v561 )
                      ++v561;
                  }
                  v558 = v561 - v572;
LABEL_738:
                  v568 += v558;
                }
                v587 = v568 + v562;
                if ( v587 + v332 >= v317 )
                  v563 = &v540[v332];
                if ( v587 > v333 )
                  goto LABEL_742;
LABEL_726:
                v588 = v131 + v587;
                goto LABEL_746;
              }
              v563 = &v540[v332];
              v569 = v131 + v562;
              v548 = &v563[v562];
              if ( v1651 <= v131 + v562 )
              {
                v549 = (v131 + v562);
              }
              else
              {
                v570 = *v569 ^ *v548;
                if ( v570 )
                {
                  v571 = __clz(__rbit64(v570)) >> 3;
LABEL_725:
                  v587 = v571 + v562;
                  if ( v587 <= v333 )
                    goto LABEL_726;
LABEL_742:
                  v589 = &matches[v130];
                  if ( v587 > v258 - v332 )
                    v258 = v332 + v587;
                  ++v130;
                  v589->off = v1613 + 2 - v332;
                  v589->len = v587;
                  if ( v587 > 0x1000 )
                    goto LABEL_756;
                  v588 = v131 + v587;
                  v333 = v587;
                  if ( (v131 + v587) == v14 )
                    goto LABEL_756;
LABEL_746:
                  v421 = v563[v587] >= *v588;
                  v590 = &v316[2 * (v332 & v322)];
                  if ( v421 )
                  {
                    *v269 = v332;
                    if ( v332 <= v1644 )
                      goto LABEL_754;
                    v269 = &v316[2 * (v332 & v322)];
                    v542 = v587;
                    if ( !v543 )
                      goto LABEL_756;
                  }
                  else
                  {
                    *v266 = v332;
                    if ( v332 <= v1644 )
                      goto LABEL_755;
                    v266 = v590 + 1;
                    v541 = v587;
                    ++v590;
                    if ( !v543 )
                      goto LABEL_756;
                  }
                  v332 = *v590;
                  --v543;
                  if ( *v590 < v1656 )
                    goto LABEL_756;
                  continue;
                }
                v581 = v562 + 1;
                v582 = &v1620[v332 + 7];
                v583 = v131;
                while ( 1 )
                {
                  v584 = v583 + v581;
                  if ( v583 + v581 + 7 >= v1651 )
                    break;
                  v585 = *(v582 + v581);
                  v582 += 8;
                  ++v583;
                  v586 = *(v584 + 7) ^ v585;
                  if ( v586 )
                  {
                    v540 = v1620;
                    v549 = (v583 + v562 + (__clz(__rbit64(v586)) >> 3));
                    goto LABEL_724;
                  }
                }
                v540 = v1620;
                v548 = (v582 + v562 + 1);
                v549 = (v583 + v562 + 8);
              }
              break;
            }
            if ( v549 < v1629 && *v548 == *v549 )
            {
              ++v549;
              v548 += 4;
            }
            if ( v549 < v1628 && *v548 == *v549 )
            {
              v549 = (v549 + 2);
              v548 += 2;
            }
            if ( v549 < v14 && *v548 == *v549 )
              v549 = (v549 + 1);
LABEL_724:
            v571 = v549 - v569;
            goto LABEL_725;
          }
        }
        v519 = 0;
        if ( v517 - 1 >= v330 || v317 + ~v518 < 3 )
          goto LABEL_655;
        v523 = &v314[v518];
        if ( v313 != *v523 )
        {
          v519 = 0;
          goto LABEL_655;
        }
        v524 = (v523 + 4);
        if ( &v315[v335 - v524] >= v14 )
          v525 = v14;
        else
          v525 = &v315[v335 - v524];
        if ( v525 - 7 <= v315 )
        {
          v529 = v524;
          v530 = (v1612 + 4);
LABEL_618:
          v126 = v1604;
          if ( v530 < v525 - 3 && *v529 == *v530 )
          {
            v530 += 4;
            v529 += 4;
          }
          if ( v530 < v525 - 1 && *v529 == *v530 )
          {
            v530 += 2;
            v529 += 2;
          }
          if ( v530 < v525 && *v529 == *v530 )
            ++v530;
          v14 = v1648;
          v131 = v1612;
          v527 = v530 - v315;
        }
        else
        {
          v526 = *v315 ^ *v524;
          if ( v526 )
          {
            v527 = __clz(__rbit64(v526)) >> 3;
          }
          else
          {
            v530 = (v1612 + 12);
            v529 = &v314[v518 + 12];
            do
            {
              if ( v530 >= v525 - 7 )
                goto LABEL_618;
              v535 = *v529;
              v529 += 8;
              v534 = v535;
              v536 = *v530;
              v530 += 8;
              v537 = v536 ^ v534;
            }
            while ( !v537 );
            v527 = &v530[(__clz(__rbit64(v537)) >> 3) - 8] - v315;
          }
          v14 = v1648;
          v126 = v1604;
          v131 = v1612;
        }
        if ( &v524[v527] == v335 )
        {
          v514 = &v315[v527];
          if ( v1651 <= &v315[v527] )
          {
            v515 = v1634;
            v516 = &v315[v527];
          }
          else
          {
            v538 = *v514 ^ *v1634;
            if ( v538 )
            {
              v514 = (__clz(__rbit64(v538)) >> 3);
              goto LABEL_653;
            }
            v507 = v131;
            v508 = 0;
            v509 = v507 + v527;
            while ( 1 )
            {
              v510 = &v509[v508];
              if ( &v509[v508 + 12] >= v1651 )
                break;
              v511 = *(v337 + v508);
              v508 += 8;
              v512 = *(v510 + 12) ^ v511;
              if ( v512 )
              {
                v126 = v1604;
                v513 = &v1612[v527 + (__clz(__rbit64(v512)) >> 3) + v508];
                v131 = v1612;
                v14 = v1648;
                LODWORD(v514) = v513 + 4 - v514;
                goto LABEL_653;
              }
            }
            v126 = v1604;
            v515 = (v337 + v508);
            v516 = &v1612[v527 + 12 + v508];
          }
          if ( v516 < v1629 && *v515 == *v516 )
          {
            v516 += 4;
            v515 += 4;
          }
          if ( v516 < v1628 && *v515 == *v516 )
          {
            v516 += 2;
            v515 += 2;
          }
          if ( v516 < v1648 && *v515 == *v516 )
            LODWORD(v516) = v516 + 1;
          LODWORD(v514) = v516 - v514;
          v14 = v1648;
          v131 = v1612;
LABEL_653:
          LODWORD(v527) = v514 + v527;
        }
        v519 = v527 + 4;
        goto LABEL_655;
      }
      v200 = v15->cParams.targetLength;
      v201 = v15->cParams.windowLog;
      v202 = v15->window.lowLimit;
      v203 = v15->loadedDictEnd;
      v204 = v15->hashTable;
      v205 = *v1612;
      v206 = v15->window.dictBase;
      v1574 = v15->cParams.searchLog;
      v207 = v15->cParams.chainLog - 1;
      v208 = -v15->cParams.hashLog;
      v209 = (v1612 + 3);
      v210 = v15->chainTable;
      v211 = v15->window.dictLimit;
      v131 = v1612;
      if ( v200 >= 0xFFF )
        v212 = 4095;
      else
        v212 = v200;
      v213 = 1 << v201;
      v214 = v133 + 9;
      v215 = v133 - v202;
      v216 = v133 - v213;
      v217 = v133;
      v218 = ~(-1 << v207);
      v219 = v133 > v218;
      v220 = v133 & v218;
      v1595 = v204;
      v1587 = (-1640531535 * v205) >> v208;
      v221 = v204[v1587];
      if ( v219 )
        v222 = v217;
      else
        v222 = ~(-1 << v207);
      v223 = 2 * v220;
      v224 = v215 > v213 && v203 == 0;
      v225 = &v210[v223];
      if ( v224 )
        v226 = v216;
      else
        v226 = v202;
      v1631 = v222 + (-1 << v207) + 1;
      v1641 = v225 + 1;
      if ( v226 )
        v227 = v226;
      else
        v227 = 1;
      v1653 = v227;
      v228 = v1539;
      v229 = &v128[v211];
      v130 = 0;
      v230 = &v206[v211];
      v231 = v217 - v211;
      v232 = v217 - v226;
      v233 = litlen == 0;
      if ( litlen )
        v234 = 3;
      else
        v234 = 4;
      v235 = v229 + 8;
      v1606 = v229;
      do
      {
        if ( v233 == 3 )
          v1351 = *rep - 1;
        else
          v1351 = rep[v233];
        v1352 = v1613 - v1351;
        if ( v1351 - 1 >= v231 )
        {
          v1353 = 0;
          if ( v1351 - 1 < v232 && v211 + ~v1352 >= 3 )
          {
            v1357 = v1352;
            v1358 = &v206[v1352];
            if ( ((*v1358 ^ v205) & 0xFFFFFF) != 0 )
            {
              v1353 = 0;
              goto LABEL_1975;
            }
            v1360 = v1358 + 3;
            v1361 = &v1612[v230 - v1358];
            if ( v1361 >= v14 )
              v1362 = v14;
            else
              v1362 = v1361;
            if ( v1362 - 7 <= v209 )
            {
              v1368 = v1360;
              v1369 = (v1612 + 3);
LABEL_1942:
              if ( v1369 < (v1362 - 3) && *v1368 == *v1369 )
              {
                v1369 += 2;
                v1368 += 4;
              }
              if ( v1369 < (v1362 - 1) && *v1368 == *v1369 )
              {
                ++v1369;
                v1368 += 2;
              }
              if ( v1369 < v1362 && *v1368 == *v1369 )
                v1369 = (v1369 + 1);
              v14 = v1648;
              v131 = v1612;
              v1364 = v1369 - v209;
            }
            else
            {
              v1363 = *v209 ^ *v1360;
              if ( v1363 )
              {
                v1364 = __clz(__rbit64(v1363)) >> 3;
              }
              else
              {
                v1368 = &v206[v1357 + 11];
                v1369 = (v1612 + 11);
                do
                {
                  if ( v1369 >= (v1362 - 7) )
                    goto LABEL_1942;
                  v1371 = *v1368;
                  v1368 += 8;
                  v1370 = v1371;
                  v1372 = *v1369;
                  v1369 += 4;
                  v1373 = v1372 ^ v1370;
                }
                while ( !v1373 );
                v1364 = v1369 + (__clz(__rbit64(v1373)) >> 3) - 8 - v209;
              }
              v14 = v1648;
              v131 = v1612;
            }
            if ( &v1360[v1364] == v230 )
            {
              v1374 = &v209[v1364];
              if ( v1651 <= &v209[v1364] )
              {
                v1349 = v1606;
                v1350 = &v209[v1364];
              }
              else
              {
                v1345 = *v1374 ^ *v1606;
                if ( v1345 )
                {
                  v1348 = __clz(__rbit64(v1345)) >> 3;
                  goto LABEL_1973;
                }
                v1342 = v131 + v1364;
                while ( 1 )
                {
                  v1343 = &v1342[v1345];
                  if ( &v1342[v1345 + 11] >= v1651 )
                    break;
                  v1344 = *(v235 + v1345);
                  v1345 += 8LL;
                  v1346 = *(v1343 + 11) ^ v1344;
                  if ( v1346 )
                  {
                    v1347 = __rbit64(v1346);
                    v131 = v1612;
                    v1348 = (__clz(v1347) >> 3) + v1345;
                    goto LABEL_1973;
                  }
                }
                v1349 = v235 + v1345;
                v1350 = &v1612[v1364 + 11 + v1345];
              }
              if ( v1350 < v1629 && *v1349 == *v1350 )
              {
                v1350 += 4;
                v1349 += 4;
              }
              if ( v1350 < v1628 && *v1349 == *v1350 )
              {
                v1350 += 2;
                v1349 += 2;
              }
              if ( v1350 < v1648 && *v1349 == *v1350 )
                LODWORD(v1350) = v1350 + 1;
              LODWORD(v1348) = v1350 - v1374;
              v14 = v1648;
              v131 = v1612;
LABEL_1973:
              LODWORD(v1364) = v1348 + v1364;
            }
            v1353 = v1364 + 3;
          }
        }
        else
        {
          v1353 = 0;
          if ( v1352 >= v226 && ((*(v131 - v1351) ^ v205) & 0xFFFFFF) == 0 )
          {
            v1354 = -v1351;
            v1355 = &v209[-v1351];
            if ( v1651 <= v209 )
            {
              v1359 = (v1612 + 3);
            }
            else
            {
              v1356 = *v209 ^ *v1355;
              if ( v1356 )
              {
                v1353 = (__clz(__rbit64(v1356)) >> 3) + 3;
                goto LABEL_1975;
              }
              v1359 = (v1612 + 11);
              while ( v1359 < v1651 )
              {
                v1365 = *(v1359 + v1354);
                v1366 = *v1359;
                v1359 += 4;
                v1367 = v1366 ^ v1365;
                if ( v1367 )
                {
                  v1353 = v1359 + (__clz(__rbit64(v1367)) >> 3) - 8 - v1612;
                  goto LABEL_1975;
                }
              }
              v1355 = v1359 + v1354;
            }
            if ( v1359 < v1629 && *v1355 == *v1359 )
            {
              v1359 += 2;
              v1355 += 4;
            }
            if ( v1359 < v1628 && *v1355 == *v1359 )
            {
              ++v1359;
              v1355 += 2;
            }
            if ( v1359 < v14 && *v1355 == *v1359 )
              LODWORD(v1359) = v1359 + 1;
            v1353 = v1359 - v1612;
          }
        }
LABEL_1975:
        if ( v228 >= v1353 )
        {
          v1376 = v1620;
        }
        else
        {
          v1375 = &matches[v130];
          v1375->off = v233 - v1584;
          v1375->len = v1353;
          v1376 = v1620;
          ++v130;
          if ( v1353 > v212 || (v228 = v1353, (v131 + v1353) == v14) )
          {
            v18 = matches;
            v126 = v1604;
            goto LABEL_758;
          }
        }
        ++v233;
      }
      while ( v233 < v234 );
      if ( v228 > 2 )
      {
        v1383 = v1613;
        goto LABEL_2058;
      }
      hashLog3 = ms->hashLog3;
      hashTable3 = ms->hashTable3;
      v1379 = (900185344 * v205) >> -hashLog3;
      if ( v1535 < v1613 )
      {
        v1380 = 32 - hashLog3;
        v1381 = v1535;
        do
        {
          hashTable3[(900185344 * *&v1376[v1381]) >> v1380] = v1381;
          ++v1381;
        }
        while ( v1613 != v1381 );
      }
      v1382 = hashTable3[v1379];
      v126 = v1604;
      if ( v1382 < v1653 )
      {
        v1383 = v1613;
        goto LABEL_2057;
      }
      v1383 = v1613;
      v1384 = v1613 - v1382;
      if ( (v1613 - v1382) >> 18 )
        goto LABEL_2057;
      if ( v1382 >= v211 )
      {
        v1393 = &v1376[v1382];
        if ( v1651 > v131 )
        {
          v1394 = *v131 ^ *v1393;
          if ( v1394 )
          {
            v1388 = __clz(__rbit64(v1394)) >> 3;
          }
          else
          {
            v1393 = &v1376[v1382 + 8];
            v1400 = (v131 + 1);
            do
            {
              if ( v1400 >= v1651 )
                goto LABEL_2023;
              v1406 = *v1393;
              v1393 += 8;
              v1405 = v1406;
              v1407 = *v1400;
              v1400 += 4;
              v1408 = v1407 ^ v1405;
            }
            while ( v1407 == v1405 );
            v1388 = v1400 + (__clz(__rbit64(v1408)) >> 3) - 8 - v131;
          }
        }
        else
        {
          v1400 = v131;
LABEL_2023:
          if ( v1400 < v1629 && *v1393 == *v1400 )
          {
            v1400 += 2;
            v1393 += 4;
          }
          if ( v1400 < v1628 && *v1393 == *v1400 )
          {
            ++v1400;
            v1393 += 2;
          }
          if ( v1400 < v14 && *v1393 == *v1400 )
            v1400 = (v1400 + 1);
          v1388 = v1400 - v131;
        }
        goto LABEL_2053;
      }
      v1385 = &v206[v1382];
      if ( (v131 + v211 - v1382) >= v14 )
        v1386 = v14;
      else
        v1386 = (v131 + v211 - v1382);
      if ( v1386 - 7 <= v131 )
      {
        v1395 = &v206[v1382];
        v1396 = v131;
LABEL_2008:
        if ( v1396 < v1386 - 3 && *v1395 == *v1396 )
        {
          v1396 += 4;
          v1395 += 4;
        }
        if ( v1396 < v1386 - 1 && *v1395 == *v1396 )
        {
          v1396 += 2;
          v1395 += 2;
        }
        if ( v1396 < v1386 && *v1395 == *v1396 )
          ++v1396;
        v1383 = v1613;
LABEL_2018:
        v1388 = v1396 - v131;
        goto LABEL_2019;
      }
      v1387 = *v131 ^ *v1385;
      if ( !v1387 )
      {
        v1395 = &v206[v1382 + 8];
        v1396 = (v131 + 1);
        do
        {
          if ( v1396 >= v1386 - 7 )
            goto LABEL_2008;
          v1402 = *v1395;
          v1395 += 8;
          v1401 = v1402;
          v1403 = *v1396;
          v1396 += 8;
          v1404 = v1403 ^ v1401;
        }
        while ( v1403 == v1401 );
        v1383 = v1613;
        v1396 = &v1396[(__clz(__rbit64(v1404)) >> 3) - 8];
        goto LABEL_2018;
      }
      v1388 = __clz(__rbit64(v1387)) >> 3;
LABEL_2019:
      if ( &v1385[v1388] == v230 )
      {
        v1397 = v131 + v1388;
        if ( v1651 <= v131 + v1388 )
        {
          v1409 = v1606;
          v1410 = (v131 + v1388);
LABEL_2042:
          if ( v1410 < v1629 && *v1409 == *v1410 )
          {
            ++v1410;
            v1409 += 4;
          }
          if ( v1410 < v1628 && *v1409 == *v1410 )
          {
            v1410 = (v1410 + 2);
            v1409 += 2;
          }
          if ( v1410 < v14 && *v1409 == *v1410 )
            v1410 = (v1410 + 1);
          v1383 = v1613;
          v1399 = v1410 - v1397;
        }
        else
        {
          v1398 = *v1397 ^ *v1606;
          if ( v1398 )
          {
            v1399 = __clz(__rbit64(v1398)) >> 3;
          }
          else
          {
            v1409 = &v1376[v211 + 8];
            v1410 = (v131 + v1388 + 8);
            do
            {
              if ( v1410 >= v1651 )
                goto LABEL_2042;
              v1462 = *v1409;
              v1409 += 8;
              v1461 = v1462;
              v1463 = *v1410;
              v1410 += 2;
              v1464 = v1463 ^ v1461;
            }
            while ( v1463 == v1461 );
            v1383 = v1613;
            v1399 = v1410 + (__clz(__rbit64(v1464)) >> 3) - 8 - v1397;
          }
        }
        v1388 += v1399;
      }
LABEL_2053:
      v1535 = v1383;
      if ( v1388 >= 3 )
      {
        v18 = matches;
        matches->off = v1384 + 2;
        matches->len = v1388;
        if ( v1388 > v212 || (v131 + v1388) == v14 )
        {
          v1411 = v1383 + 1;
          v130 = 1;
          v1535 = v1383;
          goto LABEL_2060;
        }
        v130 = 1;
        v228 = v1388;
LABEL_2057:
        v1535 = v1383;
      }
LABEL_2058:
      v1595[v1587] = v1383;
      if ( v221 < v1653 )
        goto LABEL_2059;
      v1619 = v1376 + 7;
      v1412 = 0;
      v1413 = 0;
      v1414 = ~(-1 << v1574);
      v1415 = &v1376[v211 + 8];
      while ( 2 )
      {
        if ( v1412 >= v1413 )
          v1432 = v1413;
        else
          v1432 = v1412;
        if ( v1432 + v221 >= v211 )
        {
          v1433 = &v1376[v221];
          v1439 = v131 + v1432;
          v1418 = &v1433[v1432];
          if ( v1651 <= v131 + v1432 )
          {
            v1419 = (v131 + v1432);
          }
          else
          {
            v1440 = *v1439 ^ *v1418;
            if ( v1440 )
            {
              v1441 = __clz(__rbit64(v1440)) >> 3;
              goto LABEL_2117;
            }
            v1453 = v1432 + 1;
            v1454 = &v1619[v221];
            v1455 = v131;
            while ( 1 )
            {
              v1456 = v1455 + v1453;
              if ( v1455 + v1453 + 7 >= v1651 )
                break;
              v1457 = *&v1454[v1453];
              v1454 += 8;
              ++v1455;
              v1458 = *(v1456 + 7) ^ v1457;
              if ( v1458 )
              {
                v1441 = v1455 + (__clz(__rbit64(v1458)) >> 3) - v131;
                goto LABEL_2117;
              }
            }
            v1418 = &v1454[v1432 + 1];
            v1419 = (v1455 + v1432 + 8);
          }
          if ( v1419 < v1629 && *v1418 == *v1419 )
          {
            ++v1419;
            v1418 += 4;
          }
          if ( v1419 < v1628 && *v1418 == *v1419 )
          {
            v1419 = (v1419 + 2);
            v1418 += 2;
          }
          if ( v1419 < v14 && *v1418 == *v1419 )
            v1419 = (v1419 + 1);
          v1441 = v1419 - v1439;
LABEL_2117:
          v1444 = v1441 + v1432;
          if ( v1444 > v228 )
            goto LABEL_2142;
LABEL_2118:
          v1445 = v131 + v1444;
          goto LABEL_2146;
        }
        v1433 = &v206[v221];
        v1434 = &v1433[v1432];
        v1435 = v131 + v1432;
        if ( (v131 + v211 - v221) >= v14 )
          v1436 = v14;
        else
          v1436 = (v131 + v211 - v221);
        if ( v1436 - 7 <= v1435 )
        {
          v1416 = &v206[v221 + v1432];
          v1417 = v131 + v1432;
        }
        else
        {
          v1437 = *v1435 ^ *v1434;
          if ( v1437 )
          {
            v1438 = __clz(__rbit64(v1437)) >> 3;
            goto LABEL_2102;
          }
          v1446 = v1612;
          v1447 = v1432 + 1;
          v1448 = &v206[v221 + 7];
          while ( 1 )
          {
            v1449 = &v1446[v1447];
            if ( &v1446[v1447 + 7] >= v1436 - 7 )
              break;
            v1450 = *(v1448 + v1447);
            v1448 += 8;
            v1446 += 8;
            v1451 = *(v1449 + 7) ^ v1450;
            if ( v1451 )
            {
              v1452 = __clz(__rbit64(v1451));
              v14 = v1648;
              v1376 = v1620;
              v1438 = &v1446[v1452 >> 3] - v131;
              goto LABEL_2102;
            }
          }
          v1376 = v1620;
          v1416 = (v1448 + v1432 + 1);
          v1417 = &v1446[v1432 + 8];
        }
        if ( v1417 < v1436 - 3 && *v1416 == *v1417 )
        {
          v1417 += 4;
          v1416 += 4;
        }
        if ( v1417 < v1436 - 1 && *v1416 == *v1417 )
        {
          v1417 += 2;
          v1416 += 2;
        }
        if ( v1417 < v1436 && *v1416 == *v1417 )
          ++v1417;
        v14 = v1648;
        v1438 = v1417 - v1435;
LABEL_2102:
        v131 = v1612;
        if ( &v1434[v1438] == v230 )
        {
          v1442 = &v1435[v1438];
          if ( v1651 <= &v1435[v1438] )
          {
            v1430 = v1606;
            v1431 = &v1435[v1438];
          }
          else
          {
            v1443 = *v1442 ^ *v1606;
            if ( v1443 )
            {
              v1428 = __clz(__rbit64(v1443)) >> 3;
              goto LABEL_2138;
            }
            if ( ~v1412 > ~v1413 )
              v1420 = ~v1412;
            else
              v1420 = ~v1413;
            v1421 = 0;
            v1422 = &v1612[v1438 - v1420];
            while ( 1 )
            {
              v1423 = &v1422[v1421];
              if ( &v1422[v1421 + 7] >= v1651 )
                break;
              v1424 = *(v1415 + v1421);
              v1421 += 8;
              v1425 = *(v1423 + 7) ^ v1424;
              if ( v1425 )
              {
                v1426 = __rbit64(v1425);
                if ( ~v1412 > ~v1413 )
                  v1427 = ~v1412;
                else
                  v1427 = ~v1413;
                v1428 = &v1612[v1438 - v1427 - 1 + (__clz(v1426) >> 3) + v1421] - v1442;
                goto LABEL_2138;
              }
            }
            if ( ~v1412 > ~v1413 )
              v1429 = ~v1412;
            else
              v1429 = ~v1413;
            v1430 = (v1415 + v1421);
            v1431 = &v1612[v1438 - v1429 + 7 + v1421];
          }
          if ( v1431 < v1629 && *v1430 == *v1431 )
          {
            v1431 += 4;
            v1430 += 4;
          }
          if ( v1431 < v1628 && *v1430 == *v1431 )
          {
            v1431 += 2;
            v1430 += 2;
          }
          if ( v1431 < v14 && *v1430 == *v1431 )
            ++v1431;
          v131 = v1612;
          v1428 = v1431 - v1442;
LABEL_2138:
          v1438 += v1428;
        }
        v1444 = v1438 + v1432;
        if ( v1444 + v221 >= v211 )
          v1433 = &v1376[v221];
        if ( v1444 <= v228 )
          goto LABEL_2118;
LABEL_2142:
        v1459 = &matches[v130];
        if ( v1444 > v214 - v221 )
          v214 = v221 + v1444;
        ++v130;
        v1459->off = v1383 + 2 - v221;
        v1459->len = v1444;
        if ( v1444 > 0x1000 )
          goto LABEL_2059;
        v1445 = v131 + v1444;
        v228 = v1444;
        if ( (v131 + v1444) == v14 )
          goto LABEL_2059;
LABEL_2146:
        v421 = v1433[v1444] >= *v1445;
        v1460 = &v210[2 * (v221 & v218)];
        if ( v421 )
        {
          *v1641 = v221;
          if ( v221 <= v1631 )
          {
            v1641 = v1659;
            goto LABEL_2059;
          }
          v1641 = &v210[2 * (v221 & v218)];
          v1413 = v1444;
          if ( !v1414 )
            goto LABEL_2059;
          goto LABEL_2152;
        }
        *v225 = v221;
        if ( v221 > v1631 )
        {
          v225 = v1460 + 1;
          v1412 = v1444;
          ++v1460;
          if ( !v1414 )
            goto LABEL_2059;
LABEL_2152:
          v221 = *v1460;
          --v1414;
          if ( *v1460 < v1653 )
            goto LABEL_2059;
          continue;
        }
        break;
      }
      v225 = v1659;
LABEL_2059:
      v18 = matches;
      v126 = v1604;
      *v1641 = 0;
      v1411 = v214 - 8;
      *v225 = 0;
LABEL_2060:
      ms->nextToUpdate = v1411;
LABEL_758:
      nbMatches = v130;
      _ZSTD_optLdm_processMatchCandidate(&optLdm, v18, &nbMatches, v131 - v1552, v14 - v131);
      v591 = nbMatches;
      if ( !nbMatches )
      {
        v127 = v131 + 1;
        v15 = ms;
        v18 = matches;
        goto LABEL_2204;
      }
      v592 = priceTable;
      priceTable->rep[0] = *rep;
      priceTable->rep[1] = rep[1];
      v593 = rep[2];
      priceTable->mlen = 0;
      priceTable->litlen = litlen;
      v15 = ms;
      priceTable->rep[2] = v593;
      v594 = v1547;
      v595 = seqStore;
      priceType = ms->opt.priceType;
      if ( priceType == zop_predef )
      {
        v18 = matches;
        v597 = __clz(litlen + 1) ^ 0x1F;
        v598 = ((litlen + 1) << 8 >> v597) + (v597 << 8);
      }
      else
      {
        if ( litlen < 0x40 )
          v599 = ZSTD_LLcode_LL_Code_0[litlen];
        else
          v599 = (__clz(litlen) ^ 0x1F) + 19;
        v600 = v599;
        v18 = matches;
        v601 = ms->opt.litLengthFreq[v600] + 1;
        v602 = __clz(v601) ^ 0x1F;
        v598 = ms->opt.litLengthSumBasePrice - (v601 << 8 >> v602) + ((LL_bits_1[v600] - v602) << 8);
      }
      v603 = (v591 - 1);
      priceTable->price = v598;
      len = v18[v603].len;
      if ( len > v1546 )
      {
        off = v18[v603].off;
        v606 = 0;
        goto LABEL_1880;
      }
      if ( priceType == zop_predef )
      {
        v607 = 256;
      }
      else
      {
        v608 = *ms->opt.litLengthFreq + 1;
        v609 = __clz(v608) ^ 0x1F;
        v607 = ms->opt.litLengthSumBasePrice - (v608 << 8 >> v609) - (v609 << 8);
      }
      v610 = v1650;
      for ( i = 1; i < v1536; ++i )
      {
        v610->price = 0x40000000;
        ++v610;
      }
      v612 = 0;
      v613 = v607 + v598;
      do
      {
        v614 = &v18[v612];
        v615 = v614->len;
        if ( i <= v615 )
        {
          v616 = v614->off;
          v617 = (i << 8) - 512;
          v618 = __clz(v616 + 1) ^ 0x1F;
          do
          {
            if ( priceType == zop_predef )
            {
              v619 = __clz(i - 2) ^ 0x1F;
              v620 = (v618 << 8) + 4096 + (v617 >> v619) + (v619 << 8);
            }
            else
            {
              v621 = i - 3;
              v622 = ms->opt.offCodeFreq[v618] + 1;
              v623 = __clz(v622);
              v624 = v622 << 8;
              v625 = v623 ^ 0x1F;
              v626 = v624 >> (v623 ^ 0x1F);
              if ( (i - 3) < 0x80 )
                v627 = ZSTD_MLcode_ML_Code_0[v621];
              else
                v627 = (__clz(v621) ^ 0x1F) + 36;
              v628 = 4 * v627;
              v629 = *(ML_bits_1 + v628);
              v630 = (((v618 & 0x3F) << 8) | 0x33) + ms->opt.offCodeSumBasePrice - v626;
              v631 = *(ms->opt.matchLengthFreq + v628) + 1;
              LODWORD(v628) = __clz(v631) ^ 0x1F;
              v620 = v630 + ms->opt.matchLengthSumBasePrice - (v631 << 8 >> v628) + ((v629 - v625 - v628) << 8);
            }
            v632 = &priceTable[i];
            v632->mlen = i;
            v632->litlen = litlen;
            LODWORD(i) = i + 1;
            v617 += 256;
            v632->price = v613 + v620;
            v632->off = v616;
          }
          while ( i <= v615 );
        }
        ++v612;
      }
      while ( v612 != v591 );
      v633 = i - 1;
      if ( i == 1 )
        goto LABEL_1876;
      v634 = 1;
      v1564 = 0;
      while ( 2 )
      {
        v834 = v634 - 1;
        v835 = v634;
        v1583 = &v1612[v634];
        if ( v592[v834].mlen )
          v836 = 1;
        else
          v836 = v592[v834].litlen + 1;
        price = v592[v834].price;
        v838 = v15->opt.priceType;
        if ( v15->opt.literalCompressionMode == ZSTD_lcm_uncompressed )
        {
          v839 = price + 2048;
          if ( v838 != zop_predef )
          {
            if ( v836 >= 0x40 )
              goto LABEL_1161;
LABEL_1166:
            v840 = ZSTD_LLcode_LL_Code_0[v836];
            goto LABEL_1167;
          }
LABEL_1164:
          v841 = __clz(v836 + 1) ^ 0x1F;
          v842 = __clz(v836) ^ 0x1F;
          v843 = ((v836 + 1) << 8 >> v841) + (v841 << 8) + v839;
          v844 = (v836 << 8 >> v842) + (v842 << 8);
        }
        else
        {
          if ( v838 == zop_predef )
          {
            v839 = price + 1536;
            goto LABEL_1164;
          }
          v845 = v15->opt.litFreq[*(v1583 - 1)] + 1;
          v846 = __clz(v845);
          v839 = v15->opt.litSumBasePrice + price - (v845 << 8 >> (v846 ^ 0x1F)) - ((v846 ^ 0x1F) << 8);
          if ( v836 < 0x40 )
            goto LABEL_1166;
LABEL_1161:
          v840 = (__clz(v836) ^ 0x1F) + 19;
LABEL_1167:
          v847 = v15->opt.litLengthFreq;
          v848 = v840;
          litLengthSumBasePrice = v15->opt.litLengthSumBasePrice;
          v850 = v847[v848] + 1;
          v851 = __clz(v850) ^ 0x1F;
          v852 = v850 << 8 >> v851;
          v853 = LL_bits_1[v848] - v851;
          v854 = v836 - 1;
          v843 = litLengthSumBasePrice + v839 - v852 + (v853 << 8);
          if ( v836 - 1 < 0x40 )
            v855 = ZSTD_LLcode_LL_Code_0[v854];
          else
            v855 = (__clz(v854) ^ 0x1F) + 19;
          v856 = v855;
          v857 = v847[v856] + 1;
          v858 = __clz(v857) ^ 0x1F;
          v844 = litLengthSumBasePrice - (v857 << 8 >> v858) + ((LL_bits_1[v856] - v858) << 8);
        }
        v859 = &v592[v634];
        v862 = v859->price;
        p_mlen = &v859->mlen;
        v861 = v862;
        v863 = v843 - v844;
        if ( v863 <= v862 )
        {
          v871 = &v592[v634];
          v861 = v863;
          v871->off = 0;
          v871->mlen = 0;
          v871->litlen = v836;
          v871->price = v863;
LABEL_1176:
          v872 = &v592[v834];
          v873 = v872->rep[2];
          v874 = *v872->rep;
          v875 = &v592[v634];
          v864 = 0;
          v875->rep[2] = v873;
          *v875->rep = v874;
          v876 = 1;
          goto LABEL_1189;
        }
        v864 = *p_mlen;
        if ( !*p_mlen )
          goto LABEL_1176;
        v865 = v592[v634].off;
        v866 = v634 - v864;
        v867 = v592[v866].rep;
        if ( v865 < 3 )
        {
          if ( v592[v634].litlen )
            v877 = v592[v634].off;
          else
            v877 = v865 + 1;
          if ( v877 )
          {
            if ( v877 == 3 )
            {
              v868 = *v867;
              v870 = v868 - 1;
            }
            else
            {
              v870 = v592[v866].rep[v877];
              v868 = *v867;
            }
            v219 = v877 > 1;
            v878 = 2;
            if ( v219 )
              v878 = 1;
            v869 = &v592[v866].rep[v878];
          }
          else
          {
            v870 = *v867;
            v868 = v592[v866].rep[1];
            v869 = &v592[v866].rep[2];
          }
        }
        else
        {
          v868 = *v867;
          v869 = &v592[v866].rep[1];
          v870 = v865 - 2;
        }
        v879 = *v869;
        v876 = 0;
        v880 = v870 | (v868 << 32);
        v881 = &v592[v634];
        *v881->rep = v880;
        v881->rep[2] = v879;
LABEL_1189:
        if ( v1583 > v1553 )
          goto LABEL_1873;
        if ( v634 == v633 )
        {
          v633 = v634;
LABEL_1876:
          v1320 = &v592[v633];
          len = v1320->mlen;
          v1321 = *v1320->rep;
          litlen = v1320->litlen;
          v1537 = v1320->price;
          off = v1320->off;
          v1663 = v1320->rep[2];
          if ( v633 <= litlen + len )
            v1322 = litlen + len;
          else
            v1322 = v633;
          v126 = v1604;
          v606 = v1322 - (litlen + len);
          *maxSymbolValuePtr = v1321;
          if ( !len )
            goto LABEL_2001;
          goto LABEL_1880;
        }
        v1565 = v864 != 0;
        if ( v876 )
          litlen = v592[v634].litlen;
        else
          litlen = 0;
        v1545 = p_mlen;
        v1551 = v861;
        v1549 = v864;
        if ( v15->opt.priceType == zop_predef )
        {
          v882 = 256;
        }
        else
        {
          v883 = *v15->opt.litLengthFreq + 1;
          v884 = __clz(v883) ^ 0x1F;
          v882 = v15->opt.litLengthSumBasePrice - (v883 << 8 >> v884) - (v884 << 8);
        }
        v885 = v15->window.base;
        v886 = v15->nextToUpdate;
        v1550 = v882;
        v1657 = v634;
        if ( &v885[v886] > v1583 )
        {
          LODWORD(v645) = v1648;
          v694 = 0;
          LODWORD(v646) = v1612 + v634;
          goto LABEL_1843;
        }
        v887 = v15->cParams.minMatch;
        v888 = &v592[v634];
        v645 = v1648;
        v889 = v1583 - v885;
        v1540 = v888;
        v1585 = v15->window.base;
        v1590 = v634;
        v1611 = v1583 - v885;
        if ( v886 >= v1583 - v885 )
          goto LABEL_1318;
        v890 = v15->hashTable;
        v1560 = v15->cParams.minMatch;
        v1554 = v885 + 8;
        v1558 = v890;
        while ( 2 )
        {
          v891 = v15->cParams.hashLog;
          v892 = &v885[v886];
          switch ( v887 )
          {
            case 5u:
              v893 = *v892;
              v894 = -1157627904;
              goto LABEL_1206;
            case 6u:
              v893 = *v892;
              v894 = -1080360960;
              goto LABEL_1206;
            case 7u:
              v893 = *v892;
              v894 = -1079680256;
              goto LABEL_1206;
            case 8u:
              v893 = *v892;
              v894 = -1213897629;
LABEL_1206:
              v895 = (v893 * (v894 | 0xCF1BBCDC00000000LL)) >> -v891;
              break;
            default:
              v895 = (-1640531535 * *v892) >> -v891;
              break;
          }
          v896 = v895;
          v897 = v15->chainTable;
          v898 = v15->window.dictLimit;
          v899 = v15->window.lowLimit;
          v900 = v890[v895];
          v901 = v15->window.dictBase;
          v1645 = v886 + 9;
          v902 = v15->cParams.searchLog;
          v903 = -1 << (v15->cParams.chainLog - 1);
          v904 = ~v903;
          v905 = 2 * (v886 & ~v903);
          if ( v886 <= ~v903 )
            v906 = ~v903;
          else
            v906 = v886;
          v907 = &v897[v905];
          v890[v896] = v886;
          if ( v900 < v899 )
          {
            v908 = 0;
            *v907 = 0;
            goto LABEL_1315;
          }
          v1635 = v906 - v904;
          v1575 = v901 + 7;
          v909 = 0;
          v910 = 0;
          v911 = &v901[v898];
          v912 = v907 + 1;
          v1614 = v901;
          v1621 = &v1554[v898];
          v913 = ~(-1 << v902);
          v914 = 8;
          v1599 = &v885[v898];
          v1568 = &v885[v886];
          while ( 2 )
          {
            if ( v909 >= v910 )
              v929 = v910;
            else
              v929 = v909;
            if ( v929 + v900 >= v898 )
            {
              v931 = &v885[v900];
              v937 = &v892[v929];
              v917 = &v931[v929];
              if ( v1651 > &v892[v929] )
              {
                v938 = *v937 ^ *v917;
                if ( v938 )
                {
                  v939 = __clz(__rbit64(v938)) >> 3;
                  goto LABEL_1266;
                }
                v950 = &v885[v929 + 1];
                while ( 1 )
                {
                  v951 = v950 + v886;
                  v940 = (v951 + 7);
                  if ( v951 + 7 >= v1651 )
                    break;
                  v952 = *(v950 + v900 + 7);
                  v950 += 8;
                  v953 = *(v951 + 7) ^ v952;
                  if ( v953 )
                  {
                    v939 = v950 + v886 + (__clz(__rbit64(v953)) >> 3) - 1 - v937;
                    goto LABEL_1266;
                  }
                }
                v917 = (v950 + v900 + 7);
              }
              else
              {
                v940 = &v892[v929];
              }
              if ( v940 < v1629 && *v917 == *v940 )
              {
                v940 += 4;
                v917 += 4;
              }
              if ( v940 < v1628 && *v917 == *v940 )
              {
                v940 += 2;
                v917 += 2;
              }
              if ( v940 < v645 && *v917 == *v940 )
                ++v940;
              v939 = v940 - v937;
LABEL_1266:
              v941 = v939 + v929;
              if ( v941 > v914 )
                goto LABEL_1295;
              goto LABEL_1297;
            }
            v930 = v645;
            v931 = &v1614[v900];
            v932 = &v931[v929];
            v933 = &v892[v929];
            if ( &v892[v911 - v931] >= v930 )
              v934 = v930;
            else
              v934 = &v892[v911 - &v1614[v900]];
            if ( v934 - 7 <= v933 )
            {
              v915 = &v1614[v900 + v929];
              v916 = &v892[v929];
            }
            else
            {
              v935 = *v933 ^ *v932;
              if ( v935 )
              {
                v936 = __clz(__rbit64(v935)) >> 3;
                goto LABEL_1254;
              }
              v944 = v929 + 1;
              v945 = v892;
              v946 = &v1575[v900];
              while ( 1 )
              {
                v947 = &v945[v944];
                if ( &v945[v944 + 7] >= v934 - 7 )
                  break;
                v948 = *&v946[v944];
                v946 += 8;
                v945 += 8;
                v949 = *(v947 + 7) ^ v948;
                if ( v949 )
                {
                  v885 = v1585;
                  v936 = &v945[__clz(__rbit64(v949)) >> 3] - v892;
                  goto LABEL_1254;
                }
              }
              v885 = v1585;
              v915 = &v946[v929 + 1];
              v916 = &v945[v929 + 8];
            }
            if ( v916 < v934 - 3 && *v915 == *v916 )
            {
              v916 += 4;
              v915 += 4;
            }
            if ( v916 < v934 - 1 && *v915 == *v916 )
            {
              v916 += 2;
              v915 += 2;
            }
            if ( v916 < v934 && *v915 == *v916 )
              ++v916;
            v936 = v916 - v933;
LABEL_1254:
            if ( &v932[v936] != v911 )
            {
              v645 = v1648;
              goto LABEL_1292;
            }
            v942 = &v933[v936];
            if ( v1651 <= &v933[v936] )
            {
              v927 = v1599;
              v926 = &v933[v936];
LABEL_1280:
              if ( v926 < v1629 && *v927 == *v926 )
              {
                v926 += 4;
                v927 += 4;
              }
              if ( v926 < v1628 && *v927 == *v926 )
              {
                v926 += 2;
                v927 += 2;
              }
              if ( v926 < v1648 && *v927 == *v926 )
                ++v926;
              v645 = v1648;
LABEL_1290:
              v943 = v926 - v942;
              goto LABEL_1291;
            }
            v645 = v1648;
            v922 = *v942 ^ *v1599;
            if ( !v922 )
            {
              if ( ~v909 > ~v910 )
                v918 = ~v909;
              else
                v918 = ~v910;
              v919 = &v1568[v936 - v918];
              while ( 1 )
              {
                v920 = &v919[v922];
                if ( &v919[v922 + 7] >= v1651 )
                  break;
                v921 = *&v1621[v922];
                v922 += 8LL;
                v923 = *(v920 + 7) ^ v921;
                if ( v923 )
                {
                  v924 = __rbit64(v923);
                  if ( ~v909 > ~v910 )
                    v925 = ~v909;
                  else
                    v925 = ~v910;
                  v885 = v1585;
                  v926 = &v1568[v936 - v925 - 1 + (__clz(v924) >> 3) + v922];
                  goto LABEL_1290;
                }
              }
              v885 = v1585;
              v927 = &v1621[v922];
              if ( ~v909 > ~v910 )
                v928 = ~v909;
              else
                v928 = ~v910;
              v926 = &v1568[v936 - v928 + 7 + v922];
              goto LABEL_1280;
            }
            v943 = __clz(__rbit64(v922)) >> 3;
LABEL_1291:
            v936 += v943;
LABEL_1292:
            v941 = v936 + v929;
            if ( v936 + v929 + v900 >= v898 )
              v931 = &v885[v900];
            if ( v941 > v914 )
            {
LABEL_1295:
              v914 = v941;
              if ( v941 > v1645 - v900 )
              {
                v1645 = v900 + v941;
                v914 = v941;
              }
            }
LABEL_1297:
            if ( &v892[v941] == v645 )
              goto LABEL_1309;
            v421 = v931[v941] >= v892[v941];
            v954 = &v897[2 * (v900 & v904)];
            if ( v421 )
            {
              *v912 = v900;
              if ( v900 <= v1635 )
              {
                v912 = v1659;
                goto LABEL_1309;
              }
              v910 = v941;
              v912 = &v897[2 * (v900 & v904)];
              if ( !v913 )
                goto LABEL_1309;
              goto LABEL_1304;
            }
            *v907 = v900;
            if ( v900 > v1635 )
            {
              v907 = v954 + 1;
              v909 = v941;
              ++v954;
              if ( !v913 )
                goto LABEL_1309;
LABEL_1304:
              v900 = *v954;
              --v913;
              if ( *v954 < v899 )
                goto LABEL_1309;
              continue;
            }
            break;
          }
          v907 = v1659;
LABEL_1309:
          v889 = v1611;
          v887 = v1560;
          *v912 = 0;
          *v907 = 0;
          if ( v914 < 0x181 )
          {
            v908 = 0;
          }
          else
          {
            v955 = v914 - 384;
            if ( v955 >= 0xC0 )
              v908 = 192;
            else
              v908 = v955;
          }
          v15 = ms;
          v835 = v1590;
          v890 = v1558;
LABEL_1315:
          v956 = v1645 + -8 - v886;
          if ( v908 > v956 )
            v956 = v908;
          LODWORD(v886) = v956 + v886;
          if ( v886 < v889 )
            continue;
          break;
        }
LABEL_1318:
        v15->nextToUpdate = v889;
        v1646 = &v1612[v835 + 12];
        v957 = v1540->rep;
        if ( v887 - 6 < 2 )
        {
          v982 = v15->window.lowLimit;
          v981 = v15->loadedDictEnd;
          v983 = v15->hashTable;
          v984 = v1583 + 4;
          v985 = *v1583;
          v986 = v15->window.dictBase;
          v1542 = v15->cParams.searchLog;
          v987 = v15->cParams.chainLog - 1;
          v988 = 1 << v15->cParams.windowLog;
          v989 = -v15->cParams.hashLog;
          if ( v15->cParams.targetLength >= 0xFFF )
            v990 = 4095;
          else
            v990 = v15->cParams.targetLength;
          v991 = v15->chainTable;
          v992 = v15->window.dictLimit;
          v646 = v1583;
          v993 = (0xCF1BBCDCBF9B0000LL * v985) >> v989;
          if ( v889 <= ~(-1 << v987) )
            v994 = ~(-1 << v987);
          else
            v994 = v889;
          v995 = v889 - v982 > v988 && v981 == 0;
          v1601 = v991;
          v754 = &v991[2 * (v889 & ~(-1 << v987))];
          v996 = ~(-1 << v987);
          v997 = v994 + (-1 << v987) + 1;
          if ( v995 )
            v998 = v889 - v988;
          else
            v998 = v982;
          if ( v998 )
            v999 = v998;
          else
            v999 = 1;
          v1616 = &v885[v992];
          v1623 = v999;
          v1569 = v983;
          v1562 = v993;
          v1000 = v983[v993];
          v1001 = &v885[v992 + 8];
          v1002 = v1612;
          v1003 = v1539;
          v1004 = v835;
          v1637 = v997;
          v1005 = 3;
          v694 = 0;
          v1006 = v889 + 9;
          v1007 = &v986[v992];
          v1008 = v889 - v992;
          v1009 = v889 - v998;
          v1010 = v1549 != 0;
          if ( v1549 )
            v1005 = 4;
          v1555 = &v1612[v1004];
          while ( 1 )
          {
            v1085 = v1010 == 3 ? *v957 - 1 : priceTable[v1590].rep[v1010];
            v1086 = v1611 - v1085;
            if ( v1085 - 1 >= v1008 )
              break;
            v1087 = 0;
            if ( v1086 >= v998 && *(v646 - v1085) == v985 )
            {
              v1088 = -v1085;
              v1089 = &v984[-v1085];
              if ( v1651 <= v984 )
              {
                v1096 = v1583 + 4;
LABEL_1419:
                if ( v1096 < v1629 && *v1089 == *v1096 )
                {
                  v1096 += 4;
                  v1089 += 4;
                }
                if ( v1096 < v1628 && *v1089 == *v1096 )
                {
                  v1096 += 2;
                  v1089 += 2;
                }
                if ( v1096 < v645 && *v1089 == *v1096 )
                  LODWORD(v1096) = v1096 + 1;
LABEL_1445:
                v1087 = v1096 - v1583;
                goto LABEL_1470;
              }
              v1090 = *v984 ^ *v1089;
              if ( !v1090 )
              {
                v1096 = v1646;
                while ( v1096 < v1651 )
                {
                  v1099 = *&v1096[v1088];
                  v1100 = *v1096;
                  v1096 += 8;
                  v1101 = v1100 ^ v1099;
                  if ( v1101 )
                  {
                    v1096 = &v1096[(__clz(__rbit64(v1101)) >> 3) - 8];
                    goto LABEL_1445;
                  }
                }
                v1089 = &v1096[v1088];
                goto LABEL_1419;
              }
              v1087 = (__clz(__rbit64(v1090)) >> 3) + 4;
            }
LABEL_1470:
            if ( v1003 < v1087 )
            {
              v1107 = &matches[v694++];
              v1107->off = v1010 - v1565;
              v1107->len = v1087;
              if ( v1087 > v990 )
                goto LABEL_1842;
              v1003 = v1087;
              if ( v646 + v1087 == v645 )
                goto LABEL_1842;
            }
            if ( ++v1010 >= v1005 )
            {
              v1108 = v1623;
              v1569[v1562] = v1611;
              if ( v1000 < v1623 )
              {
                v753 = v754 + 1;
                goto LABEL_1476;
              }
              v1110 = v1585;
              v1111 = ~(-1 << v1542);
              v1112 = v1601;
              v1113 = &v1002[v1590];
              v753 = v754 + 1;
              v1114 = 0;
              v1115 = 0;
              v1116 = &v1585[v992 + 8];
              v1591 = v1113;
              while ( 1 )
              {
                v1134 = v1114 >= v1115 ? v1115 : v1114;
                if ( v1134 + v1000 < v992 )
                  break;
                v1135 = &v1110[v1000];
                v1142 = v646 + v1134;
                v1119 = &v1135[v1134];
                if ( v1651 <= v646 + v1134 )
                {
                  v1120 = v646 + v1134;
                }
                else
                {
                  v1143 = *v1142 ^ *v1119;
                  if ( v1143 )
                  {
                    v1144 = __clz(__rbit64(v1143)) >> 3;
                    goto LABEL_1538;
                  }
                  v1157 = v1134 + 1;
                  v1158 = &v1585[v1000 + 7];
                  v1159 = v646;
                  while ( 1 )
                  {
                    v1160 = v1159 + v1157;
                    if ( v1159 + v1157 + 7 >= v1651 )
                      break;
                    v1161 = *(v1158 + v1157);
                    v1158 += 8;
                    ++v1159;
                    v1162 = *(v1160 + 7) ^ v1161;
                    if ( v1162 )
                    {
                      v1110 = v1585;
                      v1112 = v1601;
                      v1144 = v1159 + (__clz(__rbit64(v1162)) >> 3) - v646;
                      goto LABEL_1538;
                    }
                  }
                  v1110 = v1585;
                  v1112 = v1601;
                  v1119 = (v1158 + v1134 + 1);
                  v1120 = v1159 + v1134 + 8;
                }
                if ( v1120 < v1629 )
                {
                  if ( *v1119 == *v1120 )
                  {
                    v1120 += 4;
                    v1119 += 4;
                  }
                  v1110 = v1585;
                }
                if ( v1120 < v1628 )
                {
                  if ( *v1119 == *v1120 )
                  {
                    v1120 += 2;
                    v1119 += 2;
                  }
                  v1110 = v1585;
                }
                if ( v1120 < v645 )
                {
                  v1110 = v1585;
                  if ( *v1119 == *v1120 )
                    ++v1120;
                }
                v1144 = v1120 - v1142;
LABEL_1538:
                v1148 = v1144 + v1134;
                if ( v1148 <= v1003 )
                {
LABEL_1539:
                  v1149 = v646 + v1148;
                  goto LABEL_1570;
                }
LABEL_1566:
                v1163 = &matches[v694];
                if ( v1148 > v1006 - v1000 )
                  v1006 = v1000 + v1148;
                ++v694;
                v1163->off = v1611 + 2 - v1000;
                v1163->len = v1148;
                if ( v1148 > 0x1000 )
                  goto LABEL_1476;
                v1149 = v646 + v1148;
                v1003 = v1148;
                if ( v646 + v1148 == v645 )
                  goto LABEL_1476;
LABEL_1570:
                v421 = v1135[v1148] >= *v1149;
                v1164 = &v1112[2 * (v1000 & v996)];
                if ( v421 )
                {
                  *v753 = v1000;
                  if ( v1000 <= v1637 )
                  {
                    v753 = v1659;
LABEL_1476:
                    v1109 = v1006 - 8;
                    *v753 = 0;
                    *v754 = 0;
                    goto LABEL_1841;
                  }
                  v753 = &v1112[2 * (v1000 & v996)];
                  v1115 = v1148;
                  if ( !v1111 )
                    goto LABEL_1476;
                }
                else
                {
                  *v754 = v1000;
                  if ( v1000 <= v1637 )
                  {
                    v754 = v1659;
                    goto LABEL_1476;
                  }
                  v754 = v1164 + 1;
                  v1114 = v1148;
                  ++v1164;
                  if ( !v1111 )
                    goto LABEL_1476;
                }
                v1000 = *v1164;
                --v1111;
                if ( *v1164 < v1108 )
                  goto LABEL_1476;
              }
              v1135 = &v986[v1000];
              v1136 = &v1135[v1134];
              v1137 = v646 + v1134;
              if ( v646 + v992 - v1000 >= v645 )
                v1138 = v645;
              else
                v1138 = v646 + v992 - v1000;
              if ( v1138 - 7 <= v1137 )
              {
                v1117 = &v986[v1000 + v1134];
                v1118 = (v646 + v1134);
              }
              else
              {
                v1139 = *v1137 ^ *v1136;
                if ( v1139 )
                {
                  v1140 = __rbit64(v1139);
                  v1110 = v1585;
                  v1141 = __clz(v1140) >> 3;
                  goto LABEL_1521;
                }
                v1150 = v646;
                v1151 = v1134 + 1;
                v1152 = &v986[v1000 + 7];
                while ( 1 )
                {
                  v1153 = v1150 + v1151;
                  if ( v1150 + v1151 + 7 >= v1138 - 7 )
                    break;
                  v1154 = *(v1152 + v1151);
                  v1152 += 8;
                  ++v1150;
                  v1155 = *(v1153 + 7) ^ v1154;
                  if ( v1155 )
                  {
                    v1156 = __clz(__rbit64(v1155));
                    v645 = v1648;
                    v646 = v1583;
                    v1110 = v1585;
                    v1141 = v1150 + v1134 + (v1156 >> 3) - v1137;
                    goto LABEL_1520;
                  }
                }
                v1117 = (v1152 + v1134 + 1);
                v645 = v1648;
                v646 = v1583;
                v1110 = v1585;
                v1118 = (v1150 + v1134 + 8);
              }
              if ( v1118 < v1138 - 3 )
              {
                if ( *v1117 == *v1118 )
                {
                  ++v1118;
                  v1117 += 4;
                }
                v1110 = v1585;
              }
              if ( v1118 < v1138 - 1 )
              {
                if ( *v1117 == *v1118 )
                {
                  v1118 = (v1118 + 2);
                  v1117 += 2;
                }
                v1110 = v1585;
              }
              if ( v1118 < v1138 )
              {
                v1110 = v1585;
                if ( *v1117 == *v1118 )
                  v1118 = (v1118 + 1);
              }
              v1141 = v1118 - v1137;
LABEL_1520:
              v1108 = v1623;
LABEL_1521:
              if ( &v1136[v1141] == v1007 )
              {
                v1145 = &v1137[v1141];
                if ( v1651 <= v1145 )
                {
                  v1132 = v1616;
                  v1133 = v1145;
                }
                else
                {
                  v1146 = *v1145 ^ *v1616;
                  if ( v1146 )
                  {
                    v1147 = __rbit64(v1146);
                    v1110 = v1585;
                    v1130 = __clz(v1147) >> 3;
                    goto LABEL_1562;
                  }
                  if ( ~v1114 > ~v1115 )
                    v1121 = ~v1114;
                  else
                    v1121 = ~v1115;
                  v1122 = 0;
                  v1123 = &v1591[v1141 - v1121];
                  while ( 1 )
                  {
                    v1124 = &v1123[v1122];
                    if ( &v1123[v1122 + 7] >= v1651 )
                      break;
                    v1125 = *(v1116 + v1122);
                    v1122 += 8;
                    v1126 = *(v1124 + 7) ^ v1125;
                    if ( v1126 )
                    {
                      v1127 = __rbit64(v1126);
                      if ( ~v1114 > ~v1115 )
                        v1128 = ~v1114;
                      else
                        v1128 = ~v1115;
                      v1129 = &v1591[v1141 - v1128 + (__clz(v1127) >> 3)];
                      v1110 = v1585;
                      v1112 = v1601;
                      v1130 = v1129 + v1122 - 1 - v1145;
                      goto LABEL_1562;
                    }
                  }
                  if ( ~v1114 > ~v1115 )
                    v1131 = ~v1114;
                  else
                    v1131 = ~v1115;
                  v1110 = v1585;
                  v1132 = (v1116 + v1122);
                  v1112 = v1601;
                  v1133 = &v1591[v1141 - v1131 + 7 + v1122];
                }
                if ( v1133 < v1629 )
                {
                  if ( *v1132 == *v1133 )
                  {
                    v1133 += 4;
                    v1132 += 4;
                  }
                  v1110 = v1585;
                }
                if ( v1133 < v1628 )
                {
                  if ( *v1132 == *v1133 )
                  {
                    v1133 += 2;
                    v1132 += 2;
                  }
                  v1110 = v1585;
                }
                if ( v1133 < v645 )
                {
                  if ( *v1132 == *v1133 )
                    ++v1133;
                  v1110 = v1585;
                }
                v1108 = v1623;
                v1130 = v1133 - v1145;
LABEL_1562:
                v1141 += v1130;
              }
              v1148 = v1141 + v1134;
              if ( v1148 + v1000 >= v992 )
                v1135 = &v1110[v1000];
              if ( v1148 <= v1003 )
                goto LABEL_1539;
              goto LABEL_1566;
            }
          }
          v1087 = 0;
          if ( v1085 - 1 >= v1009 || v992 + ~v1086 < 3 )
            goto LABEL_1470;
          v1091 = &v986[v1086];
          if ( *v1091 != v985 )
          {
            v1087 = 0;
            goto LABEL_1470;
          }
          v1092 = (v1091 + 4);
          if ( &v984[v1007 - v1092] >= v645 )
            v1093 = v645;
          else
            v1093 = &v984[v1007 - v1092];
          if ( v1093 - 7 <= v984 )
          {
            v1097 = v1092;
            v1098 = v1583 + 4;
LABEL_1431:
            if ( v1098 < v1093 - 3 && *v1097 == *v1098 )
            {
              v1098 += 4;
              v1097 += 4;
            }
            if ( v1098 < v1093 - 1 && *v1097 == *v1098 )
            {
              v1098 += 2;
              v1097 += 2;
            }
            if ( v1098 < v1093 && *v1097 == *v1098 )
              ++v1098;
            v645 = v1648;
            v1002 = v1612;
            v646 = v1583;
            v1095 = v1098 - v984;
          }
          else
          {
            v1094 = *v984 ^ *v1092;
            if ( v1094 )
            {
              v1095 = __clz(__rbit64(v1094)) >> 3;
            }
            else
            {
              v1098 = v1646;
              v1097 = &v986[v1086 + 12];
              do
              {
                if ( v1098 >= v1093 - 7 )
                  goto LABEL_1431;
                v1103 = *v1097;
                v1097 += 8;
                v1102 = v1103;
                v1104 = *v1098;
                v1098 += 8;
                v1105 = v1104 ^ v1102;
              }
              while ( !v1105 );
              v1095 = &v1098[(__clz(__rbit64(v1105)) >> 3) - 8] - v984;
            }
            v645 = v1648;
            v1002 = v1612;
            v646 = v1583;
          }
          if ( &v1092[v1095] == v1007 )
          {
            v1082 = &v984[v1095];
            if ( v1651 <= &v984[v1095] )
            {
              v1083 = v1616;
              v1084 = &v984[v1095];
            }
            else
            {
              v1106 = *v1082 ^ *v1616;
              if ( v1106 )
              {
                v1082 = (__clz(__rbit64(v1106)) >> 3);
                goto LABEL_1468;
              }
              v1077 = 0;
              v1078 = &v1555[v1095];
              while ( 1 )
              {
                v1079 = &v1078[v1077];
                if ( &v1078[v1077 + 12] >= v1651 )
                  break;
                v1080 = *(v1001 + v1077);
                v1077 += 8;
                v1081 = *(v1079 + 12) ^ v1080;
                if ( v1081 )
                {
                  v1082 = (&v1555[(__clz(__rbit64(v1081)) >> 3) + v1077] - v1583);
                  goto LABEL_1467;
                }
              }
              v1083 = (v1001 + v1077);
              v1084 = &v1555[v1095 + 12 + v1077];
            }
            if ( v1084 < v1629 && *v1083 == *v1084 )
            {
              v1084 += 4;
              v1083 += 4;
            }
            if ( v1084 < v1628 && *v1083 == *v1084 )
            {
              v1084 += 2;
              v1083 += 2;
            }
            if ( v1084 < v645 && *v1083 == *v1084 )
              LODWORD(v1084) = v1084 + 1;
            LODWORD(v1082) = v1084 - v1082;
LABEL_1467:
            v1002 = v1612;
            v646 = v1583;
LABEL_1468:
            LODWORD(v1095) = v1082 + v1095;
          }
          v1087 = v1095 + 4;
          goto LABEL_1470;
        }
        if ( v887 == 5 )
        {
          v1011 = v15->window.lowLimit;
          v1012 = v15->cParams.windowLog;
          v1013 = v15->cParams.chainLog;
          v1014 = v15->cParams.targetLength;
          v1624 = v15->loadedDictEnd;
          v1016 = v15->cParams.hashLog;
          v1015 = v15->cParams.searchLog;
          v1563 = v889 + 9;
          v1017 = v15->hashTable;
          v1018 = v835;
          v1019 = v1583 + 4;
          v1020 = *v1583;
          v1021 = v15->chainTable;
          v1022 = v15->window.dictBase;
          v1023 = v15->window.dictLimit;
          v646 = v1583;
          v1024 = v1013 - 1;
          v1025 = 1 << v1012;
          if ( v1014 >= 0xFFF )
            v1026 = 4095;
          else
            v1026 = v1014;
          v1027 = -1 << v1024;
          v1028 = ~v1027;
          v1029 = v889 & ~(-1 << v1024);
          if ( v889 <= ~v1027 )
            v1030 = ~v1027;
          else
            v1030 = v889;
          v1638 = v1030 - v1028;
          v1031 = v889 - v1011 > v1025 && v1624 == 0;
          v1032 = (0xCF1BBCDCBB000000LL * v1020) >> -v1016;
          v1617 = &v885[v1023];
          v1033 = &v885[v1023 + 8];
          if ( v1031 )
            v1034 = v889 - v1025;
          else
            v1034 = v1011;
          v1570 = v1017;
          v1035 = v1017[v1032];
          v1036 = v1540->rep;
          if ( v1034 )
            v1037 = v1034;
          else
            v1037 = 1;
          v1625 = v1037;
          v1602 = v1021;
          v699 = &v1021[2 * v1029];
          v1038 = v1612;
          v1039 = v1539;
          v694 = 0;
          v1543 = v1015;
          v1040 = &v1022[v1023];
          v1041 = v889 - v1023;
          v1577 = v699 + 1;
          v1042 = v889 - v1034;
          v1043 = v1549 != 0;
          if ( v1549 )
            v1044 = 4;
          else
            v1044 = 3;
          v1556 = &v1612[v1018];
          while ( 1 )
          {
            v1173 = v1043 == 3 ? *v1036 - 1 : priceTable[v1590].rep[v1043];
            v1174 = v1611 - v1173;
            if ( v1173 - 1 >= v1041 )
              break;
            v1175 = 0;
            if ( v1174 >= v1034 && *(v646 - v1173) == v1020 )
            {
              v1176 = -v1173;
              v1177 = &v1019[-v1173];
              if ( v1651 <= v1019 )
              {
                v1184 = v1583 + 4;
LABEL_1602:
                if ( v1184 < v1629 && *v1177 == *v1184 )
                {
                  v1184 += 4;
                  v1177 += 4;
                }
                if ( v1184 < v1628 && *v1177 == *v1184 )
                {
                  v1184 += 2;
                  v1177 += 2;
                }
                if ( v1184 < v645 && *v1177 == *v1184 )
                  LODWORD(v1184) = v1184 + 1;
LABEL_1628:
                v1175 = v1184 - v1583;
                goto LABEL_1653;
              }
              v1178 = *v1019 ^ *v1177;
              if ( !v1178 )
              {
                v1184 = v1646;
                while ( v1184 < v1651 )
                {
                  v1187 = *&v1184[v1176];
                  v1188 = *v1184;
                  v1184 += 8;
                  v1189 = v1188 ^ v1187;
                  if ( v1189 )
                  {
                    v1184 = &v1184[(__clz(__rbit64(v1189)) >> 3) - 8];
                    goto LABEL_1628;
                  }
                }
                v1177 = &v1184[v1176];
                goto LABEL_1602;
              }
              v1175 = (__clz(__rbit64(v1178)) >> 3) + 4;
            }
LABEL_1653:
            if ( v1039 < v1175 )
            {
              v1195 = &matches[v694++];
              v1195->off = v1043 - v1565;
              v1195->len = v1175;
              if ( v1175 > v1026 )
                goto LABEL_1842;
              v1039 = v1175;
              if ( v646 + v1175 == v645 )
                goto LABEL_1842;
            }
            if ( ++v1043 >= v1044 )
            {
              v1196 = v1625;
              v1570[v1032] = v1611;
              if ( v1035 < v1625 )
                goto LABEL_1839;
              v1197 = v1585;
              v1198 = ~(-1 << v1543);
              v1199 = v1602;
              v1200 = &v1038[v1590];
              v639 = v699 + 1;
              v640 = v1563;
              v1201 = 0;
              v1202 = 0;
              v1203 = &v1585[v1023 + 8];
              v1592 = v1200;
              while ( 1 )
              {
                v1221 = v1201 >= v1202 ? v1202 : v1201;
                if ( v1221 + v1035 < v1023 )
                  break;
                v1222 = &v1197[v1035];
                v1229 = v646 + v1221;
                v1206 = &v1222[v1221];
                if ( v1651 <= v646 + v1221 )
                {
                  v1207 = v646 + v1221;
                }
                else
                {
                  v1230 = *v1229 ^ *v1206;
                  if ( v1230 )
                  {
                    v1231 = __clz(__rbit64(v1230)) >> 3;
                    goto LABEL_1719;
                  }
                  v1244 = v1221 + 1;
                  v1245 = &v1585[v1035 + 7];
                  v1246 = v646;
                  while ( 1 )
                  {
                    v1247 = v1246 + v1244;
                    if ( v1246 + v1244 + 7 >= v1651 )
                      break;
                    v1248 = *(v1245 + v1244);
                    v1245 += 8;
                    ++v1246;
                    v1249 = *(v1247 + 7) ^ v1248;
                    if ( v1249 )
                    {
                      v1197 = v1585;
                      v1199 = v1602;
                      v1231 = v1246 + (__clz(__rbit64(v1249)) >> 3) - v646;
                      goto LABEL_1719;
                    }
                  }
                  v1197 = v1585;
                  v1199 = v1602;
                  v1206 = (v1245 + v1221 + 1);
                  v1207 = v1246 + v1221 + 8;
                }
                if ( v1207 < v1629 )
                {
                  if ( *v1206 == *v1207 )
                  {
                    v1207 += 4;
                    v1206 += 4;
                  }
                  v1197 = v1585;
                }
                if ( v1207 < v1628 )
                {
                  if ( *v1206 == *v1207 )
                  {
                    v1207 += 2;
                    v1206 += 2;
                  }
                  v1197 = v1585;
                }
                if ( v1207 < v645 )
                {
                  v1197 = v1585;
                  if ( *v1206 == *v1207 )
                    ++v1207;
                }
                v1231 = v1207 - v1229;
LABEL_1719:
                v1235 = v1231 + v1221;
                if ( v1235 <= v1039 )
                {
LABEL_1720:
                  v1236 = v646 + v1235;
                  goto LABEL_1751;
                }
LABEL_1747:
                v1250 = &matches[v694];
                if ( v1235 > v640 - v1035 )
                  v640 = v1035 + v1235;
                ++v694;
                v1250->off = v1611 + 2 - v1035;
                v1250->len = v1235;
                if ( v1235 > 0x1000 )
                  goto LABEL_1840;
                v1236 = v646 + v1235;
                v1039 = v1235;
                if ( v646 + v1235 == v645 )
                  goto LABEL_1840;
LABEL_1751:
                v1251 = v1222[v1235];
                v1252 = 2 * (v1035 & v1028);
                v421 = v1251 >= *v1236;
                v1253 = &v1199[v1252];
                if ( v421 )
                {
                  *v639 = v1035;
                  if ( v1035 <= v1638 )
                  {
LABEL_982:
                    v639 = v1659;
                    goto LABEL_1840;
                  }
                  v639 = &v1199[v1252];
                  v1202 = v1235;
                  if ( !v1198 )
                    goto LABEL_1840;
                }
                else
                {
                  *v699 = v1035;
                  if ( v1035 <= v1638 )
                  {
LABEL_983:
                    v699 = v1659;
                    goto LABEL_1840;
                  }
                  v699 = v1253 + 1;
                  v1201 = v1235;
                  ++v1253;
                  if ( !v1198 )
                  {
LABEL_1840:
                    *v639 = 0;
                    *v699 = 0;
                    v1109 = v640 - 8;
LABEL_1841:
                    ms->nextToUpdate = v1109;
LABEL_1842:
                    v18 = matches;
                    v634 = v1657;
                    goto LABEL_1843;
                  }
                }
                v1035 = *v1253;
                --v1198;
                if ( *v1253 < v1196 )
                  goto LABEL_1840;
              }
              v1222 = &v1022[v1035];
              v1223 = &v1222[v1221];
              v1224 = v646 + v1221;
              if ( v646 + v1023 - v1035 >= v645 )
                v1225 = v645;
              else
                v1225 = v646 + v1023 - v1035;
              if ( v1225 - 7 <= v1224 )
              {
                v1204 = &v1022[v1035 + v1221];
                v1205 = (v646 + v1221);
              }
              else
              {
                v1226 = *v1224 ^ *v1223;
                if ( v1226 )
                {
                  v1227 = __rbit64(v1226);
                  v1197 = v1585;
                  v1228 = __clz(v1227) >> 3;
                  goto LABEL_1702;
                }
                v1237 = v646;
                v1238 = v1221 + 1;
                v1239 = &v1022[v1035 + 7];
                while ( 1 )
                {
                  v1240 = v1237 + v1238;
                  if ( v1237 + v1238 + 7 >= v1225 - 7 )
                    break;
                  v1241 = *(v1239 + v1238);
                  v1239 += 8;
                  ++v1237;
                  v1242 = *(v1240 + 7) ^ v1241;
                  if ( v1242 )
                  {
                    v1243 = __clz(__rbit64(v1242));
                    v645 = v1648;
                    v646 = v1583;
                    v1197 = v1585;
                    v1228 = v1237 + v1221 + (v1243 >> 3) - v1224;
                    goto LABEL_1701;
                  }
                }
                v1204 = (v1239 + v1221 + 1);
                v645 = v1648;
                v646 = v1583;
                v1197 = v1585;
                v1205 = (v1237 + v1221 + 8);
              }
              if ( v1205 < v1225 - 3 )
              {
                if ( *v1204 == *v1205 )
                {
                  ++v1205;
                  v1204 += 4;
                }
                v1197 = v1585;
              }
              if ( v1205 < v1225 - 1 )
              {
                if ( *v1204 == *v1205 )
                {
                  v1205 = (v1205 + 2);
                  v1204 += 2;
                }
                v1197 = v1585;
              }
              if ( v1205 < v1225 )
              {
                v1197 = v1585;
                if ( *v1204 == *v1205 )
                  v1205 = (v1205 + 1);
              }
              v1228 = v1205 - v1224;
LABEL_1701:
              v1196 = v1625;
LABEL_1702:
              if ( &v1223[v1228] == v1040 )
              {
                v1232 = &v1224[v1228];
                if ( v1651 <= v1232 )
                {
                  v1219 = v1617;
                  v1220 = v1232;
                }
                else
                {
                  v1233 = *v1232 ^ *v1617;
                  if ( v1233 )
                  {
                    v1234 = __rbit64(v1233);
                    v1197 = v1585;
                    v1217 = __clz(v1234) >> 3;
                    goto LABEL_1743;
                  }
                  if ( ~v1201 > ~v1202 )
                    v1208 = ~v1201;
                  else
                    v1208 = ~v1202;
                  v1209 = 0;
                  v1210 = &v1592[v1228 - v1208];
                  while ( 1 )
                  {
                    v1211 = &v1210[v1209];
                    if ( &v1210[v1209 + 7] >= v1651 )
                      break;
                    v1212 = *(v1203 + v1209);
                    v1209 += 8;
                    v1213 = *(v1211 + 7) ^ v1212;
                    if ( v1213 )
                    {
                      v1214 = __rbit64(v1213);
                      if ( ~v1201 > ~v1202 )
                        v1215 = ~v1201;
                      else
                        v1215 = ~v1202;
                      v1216 = &v1592[v1228 - v1215 + (__clz(v1214) >> 3)];
                      v1197 = v1585;
                      v1199 = v1602;
                      v1217 = v1216 + v1209 - 1 - v1232;
                      goto LABEL_1743;
                    }
                  }
                  if ( ~v1201 > ~v1202 )
                    v1218 = ~v1201;
                  else
                    v1218 = ~v1202;
                  v1197 = v1585;
                  v1219 = (v1203 + v1209);
                  v1199 = v1602;
                  v1220 = &v1592[v1228 - v1218 + 7 + v1209];
                }
                if ( v1220 < v1629 )
                {
                  if ( *v1219 == *v1220 )
                  {
                    v1220 += 4;
                    v1219 += 4;
                  }
                  v1197 = v1585;
                }
                if ( v1220 < v1628 )
                {
                  if ( *v1219 == *v1220 )
                  {
                    v1220 += 2;
                    v1219 += 2;
                  }
                  v1197 = v1585;
                }
                if ( v1220 < v645 )
                {
                  if ( *v1219 == *v1220 )
                    ++v1220;
                  v1197 = v1585;
                }
                v1196 = v1625;
                v1217 = v1220 - v1232;
LABEL_1743:
                v1228 += v1217;
              }
              v1235 = v1228 + v1221;
              if ( v1235 + v1035 >= v1023 )
                v1222 = &v1197[v1035];
              if ( v1235 <= v1039 )
                goto LABEL_1720;
              goto LABEL_1747;
            }
          }
          v1175 = 0;
          if ( v1173 - 1 >= v1042 || v1023 + ~v1174 < 3 )
            goto LABEL_1653;
          v1179 = &v1022[v1174];
          if ( *v1179 != v1020 )
          {
            v1175 = 0;
            goto LABEL_1653;
          }
          v1180 = (v1179 + 4);
          if ( &v1019[v1040 - v1180] >= v645 )
            v1181 = v645;
          else
            v1181 = &v1019[v1040 - v1180];
          if ( v1181 - 7 <= v1019 )
          {
            v1185 = v1180;
            v1186 = v1583 + 4;
LABEL_1614:
            if ( v1186 < v1181 - 3 && *v1185 == *v1186 )
            {
              v1186 += 4;
              v1185 += 4;
            }
            if ( v1186 < v1181 - 1 && *v1185 == *v1186 )
            {
              v1186 += 2;
              v1185 += 2;
            }
            if ( v1186 < v1181 && *v1185 == *v1186 )
              ++v1186;
            v645 = v1648;
            v1038 = v1612;
            v646 = v1583;
            v1183 = v1186 - v1019;
          }
          else
          {
            v1182 = *v1019 ^ *v1180;
            if ( v1182 )
            {
              v1183 = __clz(__rbit64(v1182)) >> 3;
            }
            else
            {
              v1186 = v1646;
              v1185 = &v1022[v1174 + 12];
              do
              {
                if ( v1186 >= v1181 - 7 )
                  goto LABEL_1614;
                v1191 = *v1185;
                v1185 += 8;
                v1190 = v1191;
                v1192 = *v1186;
                v1186 += 8;
                v1193 = v1192 ^ v1190;
              }
              while ( !v1193 );
              v1183 = &v1186[(__clz(__rbit64(v1193)) >> 3) - 8] - v1019;
            }
            v645 = v1648;
            v1038 = v1612;
            v646 = v1583;
          }
          if ( &v1180[v1183] != v1040 )
          {
LABEL_1652:
            v1175 = v1183 + 4;
            goto LABEL_1653;
          }
          v1170 = &v1019[v1183];
          if ( v1651 <= &v1019[v1183] )
          {
            v1171 = v1617;
            v1172 = &v1019[v1183];
          }
          else
          {
            v1194 = *v1170 ^ *v1617;
            if ( v1194 )
            {
              v1170 = (__clz(__rbit64(v1194)) >> 3);
LABEL_1651:
              LODWORD(v1183) = v1170 + v1183;
              goto LABEL_1652;
            }
            v1165 = 0;
            v1166 = &v1556[v1183];
            while ( 1 )
            {
              v1167 = &v1166[v1165];
              if ( &v1166[v1165 + 12] >= v1651 )
                break;
              v1168 = *(v1033 + v1165);
              v1165 += 8;
              v1169 = *(v1167 + 12) ^ v1168;
              if ( v1169 )
              {
                v1170 = (&v1556[(__clz(__rbit64(v1169)) >> 3) + v1165] - v1583);
                goto LABEL_1650;
              }
            }
            v1171 = (v1033 + v1165);
            v1172 = &v1556[v1183 + 12 + v1165];
          }
          if ( v1172 < v1629 && *v1171 == *v1172 )
          {
            v1172 += 4;
            v1171 += 4;
          }
          if ( v1172 < v1628 && *v1171 == *v1172 )
          {
            v1172 += 2;
            v1171 += 2;
          }
          if ( v1172 < v645 && *v1171 == *v1172 )
            LODWORD(v1172) = v1172 + 1;
          LODWORD(v1170) = v1172 - v1170;
LABEL_1650:
          v1038 = v1612;
          v646 = v1583;
          goto LABEL_1651;
        }
        if ( v887 != 3 )
        {
          v1045 = v15->window.lowLimit;
          v1046 = v15->cParams.windowLog;
          v1047 = v15->cParams.chainLog;
          v1048 = v15->cParams.targetLength;
          v1626 = v15->loadedDictEnd;
          v1050 = v15->cParams.hashLog;
          v1049 = v15->cParams.searchLog;
          v1563 = v889 + 9;
          v1051 = v15->hashTable;
          v1052 = v835;
          v1053 = v1583 + 4;
          v1054 = *v1583;
          v1055 = v15->chainTable;
          v1056 = v15->window.dictBase;
          v1057 = v15->window.dictLimit;
          v646 = v1583;
          v1058 = v1047 - 1;
          v1059 = 1 << v1046;
          if ( v1048 >= 0xFFF )
            v1060 = 4095;
          else
            v1060 = v1048;
          v1061 = -1 << v1058;
          v1062 = ~v1061;
          v1063 = v889 & ~(-1 << v1058);
          if ( v889 <= ~v1061 )
            v1064 = ~v1061;
          else
            v1064 = v889;
          v1639 = v1064 - v1062;
          v1065 = v889 - v1045 > v1059 && v1626 == 0;
          v1066 = (-1640531535 * v1054) >> -v1050;
          v1618 = &v1585[v1057];
          v1067 = &v1585[v1057 + 8];
          if ( v1065 )
            v1068 = v889 - v1059;
          else
            v1068 = v1045;
          v1571 = v1051;
          v700 = v1051[v1066];
          v1069 = v1540->rep;
          if ( v1068 )
            v1070 = v1068;
          else
            v1070 = 1;
          v1627 = v1070;
          v1603 = v1055;
          v699 = &v1055[2 * v1063];
          v1071 = v1612;
          v695 = v1539;
          v694 = 0;
          v1544 = v1049;
          v1072 = &v1056[v1057];
          v1073 = v889 - v1057;
          v1577 = v699 + 1;
          v1074 = v889 - v1068;
          v1075 = v1549 != 0;
          if ( v1549 )
            v1076 = 4;
          else
            v1076 = 3;
          v1557 = &v1612[v1052];
          while ( 1 )
          {
            v1262 = v1075 == 3 ? *v1069 - 1 : priceTable[v1590].rep[v1075];
            v1263 = v1611 - v1262;
            if ( v1262 - 1 >= v1073 )
              break;
            v1264 = 0;
            if ( v1263 >= v1068 && v1054 == *(v646 - v1262) )
            {
              v1265 = -v1262;
              v1266 = &v1053[-v1262];
              if ( v1651 <= v1053 )
              {
                v1273 = v1583 + 4;
LABEL_1783:
                if ( v1273 < v1629 && *v1266 == *v1273 )
                {
                  v1273 += 4;
                  v1266 += 4;
                }
                if ( v1273 < v1628 && *v1266 == *v1273 )
                {
                  v1273 += 2;
                  v1266 += 2;
                }
                if ( v1273 < v645 && *v1266 == *v1273 )
                  LODWORD(v1273) = v1273 + 1;
LABEL_1809:
                v1264 = v1273 - v1583;
                goto LABEL_1834;
              }
              v1267 = *v1053 ^ *v1266;
              if ( !v1267 )
              {
                v1273 = v1646;
                while ( v1273 < v1651 )
                {
                  v1276 = *&v1273[v1265];
                  v1277 = *v1273;
                  v1273 += 8;
                  v1278 = v1277 ^ v1276;
                  if ( v1278 )
                  {
                    v1273 = &v1273[(__clz(__rbit64(v1278)) >> 3) - 8];
                    goto LABEL_1809;
                  }
                }
                v1266 = &v1273[v1265];
                goto LABEL_1783;
              }
              v1264 = (__clz(__rbit64(v1267)) >> 3) + 4;
            }
LABEL_1834:
            if ( v695 < v1264 )
            {
              v1284 = &matches[v694++];
              v1284->off = v1075 - v1565;
              v1284->len = v1264;
              if ( v1264 > v1060 )
                goto LABEL_1842;
              v695 = v1264;
              if ( v646 + v1264 == v645 )
                goto LABEL_1842;
            }
            if ( ++v1075 >= v1076 )
            {
              v674 = v1627;
              v1571[v1066] = v1611;
              if ( v700 < v1627 )
              {
LABEL_1839:
                v639 = v1577;
                v640 = v1563;
                goto LABEL_1840;
              }
              v635 = v1585;
              v636 = ~(-1 << v1544);
              v637 = v1603;
              v638 = &v1071[v1590];
              v639 = v699 + 1;
              v640 = v1563;
              v641 = 0;
              v642 = 0;
              v643 = &v1585[v1057 + 8];
              v1588 = v638;
              while ( 2 )
              {
                if ( v641 >= v642 )
                  v663 = v642;
                else
                  v663 = v641;
                if ( v663 + v700 >= v1057 )
                {
                  v664 = &v635[v700];
                  v671 = v646 + v663;
                  v648 = &v664[v663];
                  if ( v1651 <= v646 + v663 )
                  {
                    v649 = v646 + v663;
                  }
                  else
                  {
                    v672 = *v671 ^ *v648;
                    if ( v672 )
                    {
                      v673 = __clz(__rbit64(v672)) >> 3;
                      goto LABEL_847;
                    }
                    v687 = v663 + 1;
                    v688 = &v1585[v700 + 7];
                    v689 = v646;
                    while ( 1 )
                    {
                      v690 = v689 + v687;
                      if ( v689 + v687 + 7 >= v1651 )
                        break;
                      v691 = *(v688 + v687);
                      v688 += 8;
                      ++v689;
                      v692 = *(v690 + 7) ^ v691;
                      if ( v692 )
                      {
                        v635 = v1585;
                        v637 = v1603;
                        v673 = v689 + (__clz(__rbit64(v692)) >> 3) - v646;
                        goto LABEL_847;
                      }
                    }
                    v635 = v1585;
                    v637 = v1603;
                    v648 = (v688 + v663 + 1);
                    v649 = v689 + v663 + 8;
                  }
                  if ( v649 < v1629 )
                  {
                    if ( *v648 == *v649 )
                    {
                      v649 += 4;
                      v648 += 4;
                    }
                    v635 = v1585;
                  }
                  if ( v649 < v1628 )
                  {
                    if ( *v648 == *v649 )
                    {
                      v649 += 2;
                      v648 += 2;
                    }
                    v635 = v1585;
                  }
                  if ( v649 < v645 )
                  {
                    v635 = v1585;
                    if ( *v648 == *v649 )
                      ++v649;
                  }
                  v673 = v649 - v671;
LABEL_847:
                  v678 = v673 + v663;
                  if ( v678 > v695 )
                    goto LABEL_875;
                }
                else
                {
                  v664 = &v1056[v700];
                  v665 = &v664[v663];
                  v666 = v646 + v663;
                  if ( v646 + v1057 - v700 >= v645 )
                    v667 = v645;
                  else
                    v667 = v646 + v1057 - v700;
                  if ( v667 - 7 <= v666 )
                  {
                    v644 = &v1056[v700 + v663];
                    v647 = (v646 + v663);
                  }
                  else
                  {
                    v668 = *v666 ^ *v665;
                    if ( v668 )
                    {
                      v669 = __rbit64(v668);
                      v635 = v1585;
                      v670 = __clz(v669) >> 3;
                      goto LABEL_830;
                    }
                    v680 = v646;
                    v681 = v663 + 1;
                    v682 = &v1056[v700 + 7];
                    while ( 1 )
                    {
                      v683 = v680 + v681;
                      if ( v680 + v681 + 7 >= v667 - 7 )
                        break;
                      v684 = *(v682 + v681);
                      v682 += 8;
                      ++v680;
                      v685 = *(v683 + 7) ^ v684;
                      if ( v685 )
                      {
                        v686 = __clz(__rbit64(v685));
                        v645 = v1648;
                        v646 = v1583;
                        v635 = v1585;
                        v670 = v680 + v663 + (v686 >> 3) - v666;
                        goto LABEL_829;
                      }
                    }
                    v644 = (v682 + v663 + 1);
                    v645 = v1648;
                    v646 = v1583;
                    v635 = v1585;
                    v647 = (v680 + v663 + 8);
                  }
                  if ( v647 < v667 - 3 )
                  {
                    if ( *v644 == *v647 )
                    {
                      ++v647;
                      v644 += 4;
                    }
                    v635 = v1585;
                  }
                  if ( v647 < v667 - 1 )
                  {
                    if ( *v644 == *v647 )
                    {
                      v647 = (v647 + 2);
                      v644 += 2;
                    }
                    v635 = v1585;
                  }
                  if ( v647 < v667 )
                  {
                    v635 = v1585;
                    if ( *v644 == *v647 )
                      v647 = (v647 + 1);
                  }
                  v670 = v647 - v666;
LABEL_829:
                  v674 = v1627;
LABEL_830:
                  if ( &v665[v670] == v1072 )
                  {
                    v675 = &v666[v670];
                    if ( v1651 <= v675 )
                    {
                      v661 = &v1585[v1057];
                      v662 = v675;
                    }
                    else
                    {
                      v676 = *v675 ^ *v1618;
                      if ( v676 )
                      {
                        v677 = __rbit64(v676);
                        v635 = v1585;
                        v659 = __clz(v677) >> 3;
                        goto LABEL_871;
                      }
                      if ( ~v641 > ~v642 )
                        v650 = ~v641;
                      else
                        v650 = ~v642;
                      v651 = 0;
                      v652 = &v1588[v670 - v650];
                      while ( 1 )
                      {
                        v653 = &v652[v651];
                        if ( &v652[v651 + 7] >= v1651 )
                          break;
                        v654 = *(v643 + v651);
                        v651 += 8;
                        v655 = *(v653 + 7) ^ v654;
                        if ( v655 )
                        {
                          v656 = __rbit64(v655);
                          if ( ~v641 > ~v642 )
                            v657 = ~v641;
                          else
                            v657 = ~v642;
                          v658 = &v1588[v670 - v657 + (__clz(v656) >> 3)];
                          v635 = v1585;
                          v637 = v1603;
                          v659 = v658 + v651 - 1 - v675;
                          goto LABEL_871;
                        }
                      }
                      if ( ~v641 > ~v642 )
                        v660 = ~v641;
                      else
                        v660 = ~v642;
                      v635 = v1585;
                      v661 = (v643 + v651);
                      v637 = v1603;
                      v662 = &v1588[v670 - v660 + 7 + v651];
                    }
                    if ( v662 < v1629 )
                    {
                      if ( *v661 == *v662 )
                      {
                        v662 += 4;
                        v661 += 4;
                      }
                      v635 = v1585;
                    }
                    if ( v662 < v1628 )
                    {
                      if ( *v661 == *v662 )
                      {
                        v662 += 2;
                        v661 += 2;
                      }
                      v635 = v1585;
                    }
                    if ( v662 < v645 )
                    {
                      if ( *v661 == *v662 )
                        ++v662;
                      v635 = v1585;
                    }
                    v674 = v1627;
                    v659 = v662 - v675;
LABEL_871:
                    v670 += v659;
                  }
                  v678 = v670 + v663;
                  if ( v678 + v700 >= v1057 )
                    v664 = &v635[v700];
                  if ( v678 > v695 )
                  {
LABEL_875:
                    v693 = &matches[v694];
                    if ( v678 > v640 - v700 )
                      v640 = v700 + v678;
                    ++v694;
                    v693->off = v1611 + 2 - v700;
                    v693->len = v678;
                    if ( v678 > 0x1000 )
                      goto LABEL_1840;
                    v679 = v646 + v678;
                    v695 = v678;
                    if ( v646 + v678 == v645 )
                      goto LABEL_1840;
                    goto LABEL_879;
                  }
                }
                v679 = v646 + v678;
LABEL_879:
                v696 = v664[v678];
                v697 = 2 * (v700 & v1062);
                v421 = v696 >= *v679;
                v698 = &v637[v697];
                if ( v421 )
                {
                  *v639 = v700;
                  if ( v700 <= v1639 )
                    goto LABEL_982;
                  v639 = &v637[v697];
                  v642 = v678;
                  if ( !v636 )
                    goto LABEL_1840;
                }
                else
                {
                  *v699 = v700;
                  if ( v700 <= v1639 )
                    goto LABEL_983;
                  v699 = v698 + 1;
                  v641 = v678;
                  ++v698;
                  if ( !v636 )
                    goto LABEL_1840;
                }
                v700 = *v698;
                --v636;
                if ( *v698 < v674 )
                  goto LABEL_1840;
                continue;
              }
            }
          }
          v1264 = 0;
          if ( v1262 - 1 >= v1074 || v1057 + ~v1263 < 3 )
            goto LABEL_1834;
          v1268 = &v1056[v1263];
          if ( v1054 != *v1268 )
          {
            v1264 = 0;
            goto LABEL_1834;
          }
          v1269 = (v1268 + 4);
          if ( &v1053[v1072 - v1269] >= v645 )
            v1270 = v645;
          else
            v1270 = &v1053[v1072 - v1269];
          if ( v1270 - 7 <= v1053 )
          {
            v1274 = v1269;
            v1275 = v1583 + 4;
LABEL_1795:
            if ( v1275 < v1270 - 3 && *v1274 == *v1275 )
            {
              v1275 += 4;
              v1274 += 4;
            }
            if ( v1275 < v1270 - 1 && *v1274 == *v1275 )
            {
              v1275 += 2;
              v1274 += 2;
            }
            if ( v1275 < v1270 && *v1274 == *v1275 )
              ++v1275;
            v645 = v1648;
            v1071 = v1612;
            v646 = v1583;
            v1272 = v1275 - v1053;
          }
          else
          {
            v1271 = *v1053 ^ *v1269;
            if ( v1271 )
            {
              v1272 = __clz(__rbit64(v1271)) >> 3;
            }
            else
            {
              v1275 = v1646;
              v1274 = &v1056[v1263 + 12];
              do
              {
                if ( v1275 >= v1270 - 7 )
                  goto LABEL_1795;
                v1280 = *v1274;
                v1274 += 8;
                v1279 = v1280;
                v1281 = *v1275;
                v1275 += 8;
                v1282 = v1281 ^ v1279;
              }
              while ( !v1282 );
              v1272 = &v1275[(__clz(__rbit64(v1282)) >> 3) - 8] - v1053;
            }
            v645 = v1648;
            v1071 = v1612;
            v646 = v1583;
          }
          if ( &v1269[v1272] != v1072 )
          {
LABEL_1833:
            v1264 = v1272 + 4;
            goto LABEL_1834;
          }
          v1259 = &v1053[v1272];
          if ( v1651 <= &v1053[v1272] )
          {
            v1260 = &v1585[v1057];
            v1261 = &v1053[v1272];
          }
          else
          {
            v1283 = *v1259 ^ *v1618;
            if ( v1283 )
            {
              v1259 = (__clz(__rbit64(v1283)) >> 3);
LABEL_1832:
              LODWORD(v1272) = v1259 + v1272;
              goto LABEL_1833;
            }
            v1254 = 0;
            v1255 = &v1557[v1272];
            while ( 1 )
            {
              v1256 = &v1255[v1254];
              if ( &v1255[v1254 + 12] >= v1651 )
                break;
              v1257 = *(v1067 + v1254);
              v1254 += 8;
              v1258 = *(v1256 + 12) ^ v1257;
              if ( v1258 )
              {
                v1259 = (&v1557[(__clz(__rbit64(v1258)) >> 3) + v1254] - v1583);
                goto LABEL_1831;
              }
            }
            v1260 = (v1067 + v1254);
            v1261 = &v1557[v1272 + 12 + v1254];
          }
          if ( v1261 < v1629 && *v1260 == *v1261 )
          {
            v1261 += 4;
            v1260 += 4;
          }
          if ( v1261 < v1628 && *v1260 == *v1261 )
          {
            v1261 += 2;
            v1260 += 2;
          }
          if ( v1261 < v645 && *v1260 == *v1261 )
            LODWORD(v1261) = v1261 + 1;
          LODWORD(v1259) = v1261 - v1259;
LABEL_1831:
          v1071 = v1612;
          v646 = v1583;
          goto LABEL_1832;
        }
        v958 = v835;
        v1541 = &v1612[v835 + 8];
        v959 = v15->hashTable;
        v960 = &v1612[v835 + 11];
        v1561 = v889 + 9;
        v961 = v15->cParams.chainLog - 1;
        v962 = v1583 + 3;
        v963 = *v1583;
        v964 = v15->window.dictBase;
        v1534 = v15->cParams.searchLog;
        v965 = 1 << v15->cParams.windowLog;
        if ( v15->cParams.targetLength >= 0xFFF )
          v966 = 4095;
        else
          v966 = v15->cParams.targetLength;
        v967 = v15->chainTable;
        v968 = v15->window.dictLimit;
        v1559 = v15->hashTable;
        v833 = (-1640531535 * v963) >> -v15->cParams.hashLog;
        if ( v889 <= ~(-1 << v961) )
          v969 = ~(-1 << v961);
        else
          v969 = v889;
        v970 = v889 - v965;
        v971 = v889 - v15->window.lowLimit > v965 && v15->loadedDictEnd == 0;
        v826 = &v967[2 * (v889 & ~(-1 << v961))];
        v972 = v969 + (-1 << v961) + 1;
        if ( v971 )
          v973 = v970;
        else
          v973 = v15->window.lowLimit;
        v1615 = v972;
        if ( v973 )
          v974 = v973;
        else
          v974 = 1;
        v1647 = &v964[v968];
        v1636 = v974;
        v1622 = ~(-1 << v961);
        v727 = v1612;
        v827 = v959[v833];
        v734 = v1539;
        v975 = 3;
        v694 = 0;
        v976 = v889 - v968;
        v977 = &v1585[v968 + 8];
        v978 = v960;
        v979 = v889 - v973;
        v735 = v1549 != 0;
        if ( v1549 )
          v975 = 4;
        v980 = &v1612[v958];
        v1600 = &v1585[v968];
        v1576 = v967;
        do
        {
          if ( v735 == 3 )
            v709 = *v957 - 1;
          else
            v709 = priceTable[v1590].rep[v735];
          v710 = v1611 - v709;
          if ( v709 - 1 >= v976 )
          {
            v711 = 0;
            if ( v709 - 1 >= v979 || v968 + ~v710 < 3 )
              goto LABEL_962;
            v715 = v710;
            v716 = &v964[v710];
            if ( ((*v716 ^ v963) & 0xFFFFFF) != 0 )
            {
              v711 = 0;
              goto LABEL_962;
            }
            v718 = (v716 + 3);
            if ( &v962[v1647 - v718] >= v645 )
              v719 = v645;
            else
              v719 = &v962[v1647 - v718];
            if ( v719 - 7 <= v962 )
            {
              v725 = v718;
              v726 = v1583 + 3;
LABEL_928:
              if ( v726 < v719 - 3 && *v725 == *v726 )
              {
                v726 += 4;
                v725 += 4;
              }
              if ( v726 < v719 - 1 && *v725 == *v726 )
              {
                v726 += 2;
                v725 += 2;
              }
              if ( v726 < v719 && *v725 == *v726 )
                ++v726;
              v645 = v1648;
              v727 = v1612;
              v721 = v726 - v962;
            }
            else
            {
              v720 = *v962 ^ *v718;
              if ( v720 )
              {
                v721 = __clz(__rbit64(v720)) >> 3;
              }
              else
              {
                v725 = &v964[v715 + 11];
                v726 = v978;
                do
                {
                  if ( v726 >= v719 - 7 )
                    goto LABEL_928;
                  v729 = *v725;
                  v725 += 8;
                  v728 = v729;
                  v730 = *v726;
                  v726 += 8;
                  v731 = v730 ^ v728;
                }
                while ( !v731 );
                v721 = &v726[(__clz(__rbit64(v731)) >> 3) - 8] - v962;
              }
              v645 = v1648;
              v727 = v1612;
            }
            if ( &v718[v721] != v1647 )
            {
LABEL_961:
              v711 = v721 + 3;
              goto LABEL_962;
            }
            v706 = &v962[v721];
            if ( v1651 <= &v962[v721] )
            {
              v707 = &v1585[v968];
              v708 = &v962[v721];
            }
            else
            {
              v732 = *v706 ^ *v1600;
              if ( v732 )
              {
                v706 = (__clz(__rbit64(v732)) >> 3);
LABEL_960:
                LODWORD(v721) = v706 + v721;
                goto LABEL_961;
              }
              v701 = 0;
              v702 = &v980[v721];
              while ( 1 )
              {
                v703 = &v702[v701];
                if ( &v702[v701 + 11] >= v1651 )
                  break;
                v704 = *(v977 + v701);
                v701 += 8;
                v705 = *(v703 + 11) ^ v704;
                if ( v705 )
                {
                  v706 = (&v980[(__clz(__rbit64(v705)) >> 3) + v701] - v1583);
                  goto LABEL_959;
                }
              }
              v707 = (v977 + v701);
              v708 = &v980[v721 + 11 + v701];
            }
            if ( v708 < v1629 && *v707 == *v708 )
            {
              v708 += 4;
              v707 += 4;
            }
            if ( v708 < v1628 && *v707 == *v708 )
            {
              v708 += 2;
              v707 += 2;
            }
            if ( v708 < v645 && *v707 == *v708 )
              LODWORD(v708) = v708 + 1;
            LODWORD(v706) = v708 - v706;
LABEL_959:
            v727 = v1612;
            goto LABEL_960;
          }
          v711 = 0;
          if ( v710 >= v973 && ((*&v1583[-v709] ^ v963) & 0xFFFFFF) == 0 )
          {
            v712 = -v709;
            v713 = &v962[-v709];
            if ( v1651 <= v962 )
            {
              v717 = (v1583 + 3);
            }
            else
            {
              v714 = *v962 ^ *v713;
              if ( v714 )
              {
                v711 = (__clz(__rbit64(v714)) >> 3) + 3;
                goto LABEL_962;
              }
              v717 = v978;
              while ( v717 < v1651 )
              {
                v722 = *(v717 + v712);
                v723 = *v717;
                v717 += 4;
                v724 = v723 ^ v722;
                if ( v724 )
                {
                  v717 = (v717 + (__clz(__rbit64(v724)) >> 3) - 8);
                  goto LABEL_926;
                }
              }
              v713 = v717 + v712;
            }
            if ( v717 < v1629 && *v713 == *v717 )
            {
              v717 += 2;
              v713 += 4;
            }
            if ( v717 < v1628 && *v713 == *v717 )
            {
              ++v717;
              v713 += 2;
            }
            if ( v717 < v645 && *v713 == *v717 )
              LODWORD(v717) = v717 + 1;
LABEL_926:
            v711 = v717 - v1583;
          }
LABEL_962:
          if ( v734 < v711 )
          {
            v733 = &matches[v694++];
            v733->off = v735 - v1565;
            v733->len = v711;
            if ( v711 > v966 || (v734 = v711, &v1583[v711] == v645) )
            {
              v18 = matches;
              v634 = v1657;
              LODWORD(v646) = v1583;
              goto LABEL_1843;
            }
          }
          ++v735;
        }
        while ( v735 < v975 );
        if ( v734 > 2 )
        {
          v634 = v1657;
          v739 = v1585;
          v736 = v1611;
          v744 = v826 + 1;
          v745 = v1576;
          v746 = v1561;
LABEL_1041:
          v1559[v833] = v736;
          if ( v827 < v1636 )
          {
            LODWORD(v646) = v1583;
            goto LABEL_1043;
          }
          v772 = 0;
          v773 = 0;
          v774 = ~(-1 << v1534);
          v1610 = v739 + 7;
          v775 = &v727[v1590];
          v646 = v1583;
          v776 = v736 + 2;
          v777 = &v739[v968 + 8];
          v1589 = v775;
          while ( 1 )
          {
            if ( v772 >= v773 )
              v795 = v773;
            else
              v795 = v772;
            if ( v795 + v827 < v968 )
            {
              v796 = &v964[v827];
              v797 = &v796[v795];
              v798 = v646 + v795;
              v799 = v646 + v968 - v827;
              if ( v799 >= v645 )
                v799 = v645;
              if ( v799 - 7 <= v798 )
              {
                v778 = &v964[v827 + v795];
                v779 = (v646 + v795);
              }
              else
              {
                v800 = *v798 ^ *v797;
                if ( v800 )
                {
                  v801 = __rbit64(v800);
                  v739 = v1585;
                  v802 = __clz(v801) >> 3;
                  goto LABEL_1087;
                }
                v809 = v646;
                v810 = v795 + 1;
                v811 = &v964[v827 + 7];
                while ( 1 )
                {
                  v812 = v809 + v810;
                  if ( v809 + v810 + 7 >= v799 - 7 )
                    break;
                  v813 = *(v811 + v810);
                  v811 += 8;
                  ++v809;
                  v814 = *(v812 + 7) ^ v813;
                  if ( v814 )
                  {
                    v815 = __clz(__rbit64(v814));
                    v645 = v1648;
                    v646 = v1583;
                    v739 = v1585;
                    v802 = v809 + v795 + (v815 >> 3) - v798;
                    goto LABEL_1087;
                  }
                }
                v778 = (v811 + v795 + 1);
                v645 = v1648;
                v646 = v1583;
                v739 = v1585;
                v779 = (v809 + v795 + 8);
              }
              if ( v779 < v799 - 3 )
              {
                if ( *v778 == *v779 )
                {
                  ++v779;
                  v778 += 4;
                }
                v739 = v1585;
              }
              if ( v779 < v799 - 1 )
              {
                if ( *v778 == *v779 )
                {
                  v779 = (v779 + 2);
                  v778 += 2;
                }
                v739 = v1585;
              }
              if ( v779 < v799 )
              {
                v739 = v1585;
                if ( *v778 == *v779 )
                  v779 = (v779 + 1);
              }
              v802 = v779 - v798;
LABEL_1087:
              if ( &v797[v802] == v1647 )
              {
                v806 = &v798[v802];
                if ( v1651 <= v806 )
                {
                  v793 = &v1585[v968];
                  v794 = v806;
                }
                else
                {
                  v807 = *v806 ^ *v1600;
                  if ( v807 )
                  {
                    v808 = __rbit64(v807);
                    v739 = v1585;
                    v791 = __clz(v808) >> 3;
                    goto LABEL_1130;
                  }
                  if ( ~v772 > ~v773 )
                    v782 = ~v772;
                  else
                    v782 = ~v773;
                  v783 = 0;
                  v784 = &v1589[v802 - v782];
                  while ( 1 )
                  {
                    v785 = &v784[v783];
                    if ( &v784[v783 + 7] >= v1651 )
                      break;
                    v786 = *(v777 + v783);
                    v783 += 8;
                    v787 = *(v785 + 7) ^ v786;
                    if ( v787 )
                    {
                      v788 = __rbit64(v787);
                      if ( ~v772 > ~v773 )
                        v789 = ~v772;
                      else
                        v789 = ~v773;
                      v790 = &v1589[v802 - v789 + (__clz(v788) >> 3)];
                      v739 = v1585;
                      v745 = v1576;
                      v791 = v790 + v783 - 1 - v806;
                      goto LABEL_1130;
                    }
                  }
                  if ( ~v772 > ~v773 )
                    v792 = ~v772;
                  else
                    v792 = ~v773;
                  v739 = v1585;
                  v745 = v1576;
                  v793 = (v777 + v783);
                  v794 = &v1589[v802 - v792 + 7 + v783];
                }
                if ( v794 < v1629 )
                {
                  if ( *v793 == *v794 )
                  {
                    v794 += 4;
                    v793 += 4;
                  }
                  v739 = v1585;
                }
                if ( v794 < v1628 )
                {
                  if ( *v793 == *v794 )
                  {
                    v794 += 2;
                    v793 += 2;
                  }
                  v739 = v1585;
                }
                if ( v794 < v645 )
                {
                  if ( *v793 == *v794 )
                    ++v794;
                  v739 = v1585;
                }
                v791 = v794 - v806;
LABEL_1130:
                v802 += v791;
              }
              v822 = v802 + v795;
              v634 = v1657;
              if ( v822 + v827 >= v968 )
                v796 = &v739[v827];
              if ( v822 <= v734 )
                goto LABEL_1115;
              goto LABEL_1134;
            }
            v796 = &v739[v827];
            v803 = v646 + v795;
            v780 = &v796[v795];
            if ( v1651 <= v646 + v795 )
              break;
            v804 = *v803 ^ *v780;
            if ( v804 )
            {
              v805 = __clz(__rbit64(v804)) >> 3;
              goto LABEL_1113;
            }
            v816 = v795 + 1;
            v817 = &v1610[v827];
            v818 = v646;
            do
            {
              v819 = v818 + v816;
              if ( v818 + v816 + 7 >= v1651 )
              {
                v780 = &v817[v795 + 1];
                v739 = v1585;
                v781 = v818 + v795 + 8;
LABEL_1092:
                if ( v781 < v1629 )
                {
                  if ( *v780 == *v781 )
                  {
                    v781 += 4;
                    v780 += 4;
                  }
                  v739 = v1585;
                }
                if ( v781 < v1628 )
                {
                  if ( *v780 == *v781 )
                  {
                    v781 += 2;
                    v780 += 2;
                  }
                  v739 = v1585;
                }
                if ( v781 < v645 )
                {
                  if ( *v780 == *v781 )
                    ++v781;
                  v739 = v1585;
                }
                v634 = v1657;
                v805 = v781 - v803;
                goto LABEL_1114;
              }
              v820 = *&v817[v816];
              v817 += 8;
              ++v818;
              v821 = *(v819 + 7) ^ v820;
            }
            while ( !v821 );
            v805 = v818 + (__clz(__rbit64(v821)) >> 3) - v646;
LABEL_1113:
            v634 = v1657;
            v739 = v1585;
LABEL_1114:
            v822 = v805 + v795;
            if ( v822 <= v734 )
            {
LABEL_1115:
              v823 = v646 + v822;
              goto LABEL_1138;
            }
LABEL_1134:
            v824 = &matches[v694];
            if ( v822 > v746 - v827 )
              v746 = v827 + v822;
            ++v694;
            v824->off = v776 - v827;
            v824->len = v822;
            if ( v822 > 0x1000 )
              goto LABEL_1043;
            v823 = v646 + v822;
            v734 = v822;
            if ( v646 + v822 == v645 )
              goto LABEL_1043;
LABEL_1138:
            v421 = v796[v822] >= *v823;
            v825 = &v745[2 * (v827 & v1622)];
            if ( v421 )
            {
              *v744 = v827;
              if ( v827 <= v1615 )
              {
                v744 = v1659;
                goto LABEL_1043;
              }
              v744 = &v745[2 * (v827 & v1622)];
              v773 = v822;
              if ( !v774 )
                goto LABEL_1043;
            }
            else
            {
              *v826 = v827;
              if ( v827 <= v1615 )
              {
                v826 = v1659;
                goto LABEL_1043;
              }
              v826 = v825 + 1;
              v772 = v822;
              ++v825;
              if ( !v774 )
              {
LABEL_1043:
                v771 = v746 - 8;
                *v744 = 0;
                *v826 = 0;
                goto LABEL_1044;
              }
            }
            v827 = *v825;
            --v774;
            if ( *v825 < v1636 )
              goto LABEL_1043;
          }
          v781 = v646 + v795;
          goto LABEL_1092;
        }
        v736 = v1611;
        v737 = ms->hashLog3;
        v738 = ms->hashTable3;
        v739 = v1585;
        v740 = (900185344 * v963) >> -v737;
        if ( v1535 < v1611 )
        {
          v741 = 32 - v737;
          v742 = v1535;
          do
          {
            v738[(900185344 * *&v1585[v742]) >> v741] = v742;
            ++v742;
          }
          while ( v1611 != v742 );
        }
        v743 = v738[v740];
        v634 = v1657;
        v744 = v826 + 1;
        v745 = v1576;
        v746 = v1561;
        v747 = v1541;
        if ( v743 < v1636 || (v748 = v1611 - v743, (v1611 - v743) >> 18) )
        {
LABEL_1040:
          v1535 = v1611;
          goto LABEL_1041;
        }
        if ( v743 < v968 )
        {
          v749 = &v964[v743];
          v750 = &v1583[v968 - v743];
          if ( v750 >= v645 )
            v750 = v645;
          if ( v750 - 7 <= v1583 )
          {
            v757 = &v964[v743];
            v747 = v1583;
          }
          else
          {
            v751 = *v1583 ^ *v749;
            if ( v751 )
            {
              v752 = __clz(__rbit64(v751)) >> 3;
              goto LABEL_1015;
            }
            v757 = &v964[v743 + 8];
            while ( v747 < (v750 - 7) )
            {
              v759 = *v757;
              v757 += 8;
              v758 = v759;
              v760 = *v747;
              v747 += 4;
              v761 = v760 ^ v758;
              if ( v761 )
              {
                v752 = v747 + (__clz(__rbit64(v761)) >> 3) - 8 - v1583;
LABEL_1015:
                v745 = v1576;
LABEL_1016:
                if ( &v749[v752] == v1647 )
                {
                  v762 = &v1583[v752];
                  if ( v1651 <= &v1583[v752] )
                  {
                    v769 = &v1585[v968];
                    v770 = &v1583[v752];
                  }
                  else
                  {
                    v763 = *v762 ^ *v1600;
                    if ( v763 )
                    {
                      v764 = __clz(__rbit64(v763)) >> 3;
                      goto LABEL_1035;
                    }
                    v828 = v833;
                    v829 = &v727[v752 + v1590];
                    while ( 1 )
                    {
                      v830 = &v829[v763];
                      if ( &v829[v763 + 8] >= v1651 )
                        break;
                      v831 = *&v1585[v968 + 8 + v763];
                      v763 += 8LL;
                      v832 = *(v830 + 1) ^ v831;
                      if ( v832 )
                      {
                        v744 = v826 + 1;
                        v745 = v1576;
                        v764 = &v727[v1590 + (__clz(__rbit64(v832)) >> 3) + v763] - v1583;
                        v833 = v828;
                        goto LABEL_1035;
                      }
                    }
                    v744 = v826 + 1;
                    v769 = &v1585[v968 + 8 + v763];
                    v770 = &v727[v752 + 8 + v1590 + v763];
                    v833 = v828;
                  }
                  if ( v770 < v1629 && *v769 == *v770 )
                  {
                    v770 += 4;
                    v769 += 4;
                  }
                  if ( v770 < v1628 && *v769 == *v770 )
                  {
                    v770 += 2;
                    v769 += 2;
                  }
                  if ( v770 < v645 && *v769 == *v770 )
                    ++v770;
                  v745 = v1576;
                  v764 = v770 - v762;
LABEL_1035:
                  v752 += v764;
                }
                goto LABEL_1036;
              }
            }
            v745 = v1576;
          }
          if ( v747 < (v750 - 3) )
          {
            if ( *v757 == *v747 )
            {
              v747 += 2;
              v757 += 4;
            }
            v745 = v1576;
          }
          if ( v747 < (v750 - 1) )
          {
            if ( *v757 == *v747 )
            {
              ++v747;
              v757 += 2;
            }
            v745 = v1576;
          }
          if ( v747 < v750 && *v757 == *v747 )
            v747 = (v747 + 1);
          v752 = v747 - v1583;
          goto LABEL_1016;
        }
        v755 = &v1585[v743];
        if ( v1651 > v1583 )
        {
          v756 = *v1583 ^ *v755;
          if ( v756 )
          {
            v752 = __clz(__rbit64(v756)) >> 3;
            goto LABEL_1036;
          }
          v755 = &v1585[v743 + 8];
          while ( v747 < v1651 )
          {
            v766 = *v755;
            v755 += 8;
            v765 = v766;
            v767 = *v747;
            v747 += 4;
            v768 = v767 ^ v765;
            if ( v768 )
            {
              v752 = v747 + (__clz(__rbit64(v768)) >> 3) - 8 - v1583;
              goto LABEL_1036;
            }
          }
        }
        else
        {
          v747 = v1583;
        }
        if ( v747 < v1629 && *v755 == *v747 )
        {
          v747 += 2;
          v755 += 4;
        }
        if ( v747 < v1628 && *v755 == *v747 )
        {
          ++v747;
          v755 += 2;
        }
        if ( v747 < v645 && *v755 == *v747 )
          v747 = (v747 + 1);
        v752 = v747 - v1583;
LABEL_1036:
        v1535 = v1611;
        if ( v752 < 3 )
          goto LABEL_1041;
        matches->off = v748 + 2;
        matches->len = v752;
        if ( v752 <= v966 && &v1583[v752] != v645 )
        {
          v694 = 1;
          v734 = v752;
          goto LABEL_1040;
        }
        LODWORD(v646) = v1583;
        v771 = v1611 + 1;
        v694 = 1;
        v1535 = v1611;
LABEL_1044:
        v18 = matches;
        ms->nextToUpdate = v771;
LABEL_1843:
        nbMatches = v694;
        _ZSTD_optLdm_processMatchCandidate(&optLdm, v18, &nbMatches, v646 - v1552, v645 - v646);
        v1285 = nbMatches;
        if ( !nbMatches )
        {
          v595 = seqStore;
          v15 = ms;
          v592 = priceTable;
LABEL_1872:
          v594 = v1547;
LABEL_1873:
          ++v634;
          ++v1564;
          if ( v634 > v633 )
            goto LABEL_1876;
          continue;
        }
        break;
      }
      len = v18[nbMatches - 1].len;
      v595 = seqStore;
      v592 = priceTable;
      if ( len <= v1546 && len + v634 <= 0xFFF )
      {
        v15 = ms;
        v1286 = 0;
        while ( 1 )
        {
          v1287 = &v18[v1286];
          v1288 = v1287->off;
          v1289 = v1287->len;
          v1290 = v1538;
          if ( v1286 )
            v1290 = v18[(v1286 - 1)].len + 1;
          if ( v1289 >= v1290 )
            break;
LABEL_1869:
          if ( ++v1286 == v1285 )
            goto LABEL_1872;
        }
        v1291 = ms->opt.priceType;
        v1292 = __clz(v1288 + 1) ^ 0x1F;
        v1293 = 0;
        v1294 = v1289 + v634;
        v1295 = v1564 + 1 + v1289;
        while ( 2 )
        {
          v1296 = v1289 + v634;
          if ( v1291 == zop_predef )
          {
            v1297 = __clz(v1289 - 2) ^ 0x1F;
            v1298 = (v1292 << 8) + 4096 + ((v1289 - 2) << 8 >> v1297) + (v1297 << 8);
          }
          else
          {
            v1299 = v1289 - 3;
            v1300 = ms->opt.offCodeFreq[v1292] + 1;
            v1301 = __clz(v1300);
            v1302 = v1300 << 8;
            v1303 = v1301 ^ 0x1F;
            v1304 = v1302 >> (v1301 ^ 0x1F);
            if ( v1289 - 3 < 0x80 )
              v1305 = ZSTD_MLcode_ML_Code_0[v1299];
            else
              v1305 = (__clz(v1299) ^ 0x1F) + 36;
            v1306 = 4 * v1305;
            v1307 = *(ML_bits_1 + v1306);
            v1308 = (((v1292 & 0x3F) << 8) | 0x33) + ms->opt.offCodeSumBasePrice - v1304;
            v1309 = *(ms->opt.matchLengthFreq + v1306) + 1;
            LODWORD(v1306) = __clz(v1309);
            v634 = v1657;
            v1298 = v1308
                  + ms->opt.matchLengthSumBasePrice
                  - (v1309 << 8 >> (v1306 ^ 0x1F))
                  + ((v1307 - v1303 - (v1306 ^ 0x1F)) << 8);
          }
          v1310 = v1550 + v1551 + v1298;
          if ( v1296 <= v633 )
          {
            v1318 = &priceTable[v1296];
            if ( v1310 < v1318->price )
            {
              v1317 = v1296;
              goto LABEL_1867;
            }
          }
          else
          {
            v1311 = v633;
            v1312 = v1295 - v1293 - v633;
            if ( v1312 < 2 )
              goto LABEL_1862;
            v1313 = &v1649[v633];
            v1311 = (v1312 & 0xFFFFFFFFFFFFFFFELL) + v633;
            v1314 = (v1294 - v633) & 0xFFFFFFFFFFFFFFFELL;
            do
            {
              v1313[-1].price = 0x40000000;
              v1313->price = 0x40000000;
              v1313 += 2;
              v1314 -= 2LL;
            }
            while ( v1314 );
            v634 = v1657;
            if ( v1312 != (v1312 & 0xFFFFFFFFFFFFFFFELL) )
            {
LABEL_1862:
              v1315 = v1294 - v1311;
              v1316 = &v1650[v1311];
              do
              {
                --v1315;
                v1316->price = 0x40000000;
                ++v1316;
              }
              while ( v1315 );
            }
            v1317 = v1296;
            v1318 = &priceTable[v1296];
            v633 = v1294;
LABEL_1867:
            v1319 = &priceTable[v1317];
            v1319->off = v1288;
            v1319->mlen = v1289;
            v1319->litlen = litlen;
            v1318->price = v1310;
          }
          --v1289;
          --v1294;
          ++v1293;
          if ( v1289 < v1290 )
            goto LABEL_1869;
          continue;
        }
      }
      off = v18[nbMatches - 1].off;
      v15 = ms;
      if ( *v1545 )
        v1341 = 0;
      else
        v1341 = priceTable[v634].litlen;
      v594 = v1547;
      v126 = v1604;
      v1389 = v634 - v1341;
      if ( v1389 <= 0x1000 )
        v606 = v1389;
      else
        v606 = 0;
      if ( !len )
      {
LABEL_2001:
        v1390 = &v592[v606];
        v1391 = v1390->rep[2];
        v1392 = *v1390->rep;
        rep[2] = v1391;
        *rep = v1392;
        goto LABEL_1894;
      }
LABEL_1880:
      v1323 = v592[v606].rep;
      if ( off < 3 )
      {
        if ( litlen )
          v1327 = off;
        else
          v1327 = off + 1;
        if ( v1327 )
        {
          if ( v1327 == 3 )
          {
            v1324 = *v1323;
            v1326 = v1324 - 1;
          }
          else
          {
            v1326 = v592[v606].rep[v1327];
            v1324 = *v1323;
          }
          v219 = v1327 > 1;
          v1328 = 2;
          if ( v219 )
            v1328 = 1;
          v1325 = &v592[v606].rep[v1328];
        }
        else
        {
          v1326 = *v1323;
          v1324 = v592[v606].rep[1];
          v1325 = &v592[v606].rep[2];
        }
      }
      else
      {
        v1324 = *v1323;
        v1325 = &v592[v606].rep[1];
        v1326 = off - 2;
      }
      v1329 = *v1325;
      *rep = v1326 | (v1324 << 32);
      rep[2] = v1329;
LABEL_1894:
      v1330 = v606 + 1;
      v1331 = &v592[v606 + 1];
      v1331->mlen = len;
      v1331->price = v1537;
      v1331->off = off;
      v1331->litlen = litlen;
      v1332 = *maxSymbolValuePtr;
      v1331->rep[2] = v1663;
      v1333 = v606;
      *v1331->rep = v1332;
      if ( v606 )
      {
        do
        {
          v1334 = &v592[v1333];
          mlen = v1334->mlen;
          v1336 = v1334->litlen;
          v1337 = *&v1334->litlen;
          v1338 = *&v1334->price;
          v1339 = &v592[v606];
          v1340 = v1336 + mlen;
          if ( v1333 <= v1340 )
            v1333 = v1340;
          v1333 -= v1340;
          --v606;
          *&v1339->litlen = v1337;
          *&v1339->price = v1338;
        }
        while ( v1333 );
        goto LABEL_2170;
      }
      v606 = 1;
      while ( 2 )
      {
        v1477 = &v592[v606];
        v1479 = v1477->mlen;
        v1478 = v1477->litlen;
        if ( v1479 )
        {
          v1480 = v1477->off;
          if ( v15->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
          {
            if ( v1478 )
            {
              v1481 = v15->opt.litFreq;
              v1482 = v126;
              v1483 = v1478;
              do
              {
                v1484 = *v1482++;
                --v1483;
                v1481[v1484] += 2;
              }
              while ( v1483 );
            }
            v15->opt.litSum += 2 * v1478;
          }
          if ( v1478 < 0x40 )
            v1485 = ZSTD_LLcode_LL_Code_0[v1478];
          else
            v1485 = (__clz(v1478) ^ 0x1F) + 19;
          v1486 = v1480 + 1;
          ++v15->opt.litLengthFreq[v1485];
          v1487 = v15->opt.offCodeFreq;
          v1488 = __clz(v1486);
          ++v15->opt.litLengthSum;
          ++v1487[v1488 ^ 0x1F];
          v1489 = v1479 - 3;
          ++v15->opt.offCodeSum;
          if ( v1479 - 3 < 0x80 )
            v1490 = ZSTD_MLcode_ML_Code_0[v1489];
          else
            v1490 = (__clz(v1489) ^ 0x1F) + 36;
          ++v15->opt.matchLengthFreq[v1490];
          ++v15->opt.matchLengthSum;
          lit = v595->lit;
          v1492 = &v126[v1478];
          if ( &v126[v1478] <= v594 )
          {
            *lit = *v126;
            v1494 = v595->lit;
            if ( v1478 > 0x10 )
            {
              v1495 = v1494 + 16;
              v1496 = &v1494[v1478];
              v1497 = (v126 + 16);
              do
              {
                v1498 = *v1497++;
                *v1495++ = v1498;
              }
              while ( v1495 < v1496 );
              goto LABEL_2165;
            }
            v595->lit = &v1494[v1478];
          }
          else
          {
            if ( v594 >= v126 )
            {
              v1493 = &lit[v594 - v126];
              v1499 = v126;
              do
              {
                v1500 = *v1499;
                v1499 += 16;
                *lit = v1500;
                lit += 16;
              }
              while ( lit < v1493 );
              v1467 = v594;
              if ( v594 >= v1492 )
                goto LABEL_2165;
LABEL_2195:
              v1501 = &v126[v1478 - v1467];
              if ( v1501 >= 0x20 )
              {
                if ( v1493 >= v1492 || v1467 >= &v1493[v1478 - v1467 + v126] )
                {
                  v1465 = (v1467 + 16);
                  v1466 = &v1493[v1501 & 0xFFFFFFFFFFFFFFE0LL];
                  v1467 += v1501 & 0xFFFFFFFFFFFFFFE0LL;
                  v1468 = v1493 + 16;
                  v1469 = v1501 & 0xFFFFFFFFFFFFFFE0LL;
                  do
                  {
                    v1470 = *(v1465 - 1);
                    v1471 = *v1465;
                    v1465 += 2;
                    v1469 -= 32LL;
                    *(v1468 - 1) = v1470;
                    *v1468 = v1471;
                    v1468 += 2;
                  }
                  while ( v1469 );
                  if ( (v1501 & 0xFFFFFFFFFFFFFFE0LL) == v1501 )
                    goto LABEL_2165;
                }
                else
                {
                  v1466 = v1493;
                }
              }
              else
              {
                v1466 = v1493;
              }
              do
              {
                v1472 = *v1467++;
                *v1466++ = v1472;
              }
              while ( v1467 < v1492 );
            }
            else
            {
              v1467 = v126;
              v1493 = v595->lit;
              if ( v126 < v1492 )
                goto LABEL_2195;
            }
LABEL_2165:
            v595->lit += v1478;
            if ( v1478 >= 0x10000 )
            {
              v1473 = (v595->sequences - v595->sequencesStart) >> 3;
              v595->longLengthID = 1;
              v595->longLengthPos = v1473;
            }
          }
          sequences = v595->sequences;
          v1475 = v1479 + v1478;
          sequences->litLength = v1478;
          sequences->offset = v1486;
          if ( v1489 >= 0x10000 )
          {
            v1476 = (sequences - v595->sequencesStart) >> 3;
            v595->longLengthID = 2;
            v595->longLengthPos = v1476;
          }
          v126 += v1475;
          sequences->matchLength = v1489;
          v595->sequences = sequences + 1;
          v1612 = v126;
        }
        else
        {
          v1612 = &v126[v1478];
        }
LABEL_2170:
        if ( ++v606 <= v1330 )
          continue;
        break;
      }
      if ( v15->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
      {
        v1502 = v15->opt.litSum + 1;
        v1503 = __clz(v1502) ^ 0x1F;
        v15->opt.litSumBasePrice = (v1502 << 8 >> v1503) + (v1503 << 8);
      }
      v1504 = v15->opt.litLengthSum + 1;
      v1505 = __clz(v1504);
      v1506 = v15->opt.matchLengthSum + 1;
      v1507 = (v1504 << 8 >> (v1505 ^ 0x1F)) + ((v1505 ^ 0x1F) << 8);
      v1508 = __clz(v1506);
      v1509 = v15->opt.offCodeSum + 1;
      v15->opt.litLengthSumBasePrice = v1507;
      v15->opt.matchLengthSumBasePrice = (v1506 << 8 >> (v1508 ^ 0x1F)) + ((v1508 ^ 0x1F) << 8);
      v1510 = __clz(v1509);
      v14 = v1648;
      v127 = v1612;
      v15->opt.offCodeSumBasePrice = (v1509 << 8 >> (v1510 ^ 0x1F)) + ((v1510 ^ 0x1F) << 8);
LABEL_2204:
      if ( v127 >= v1553 )
      {
        v1552 = v126;
        return v14 - v1552;
      }
    }
  }
  return v14 - v1552;
}
// B7C158: variable 'v1537' is possibly undefined
// BCE494: using guessed type unsigned __int8 ZSTD_LLcode_LL_Code_0[64];
// BCE5A8: using guessed type unsigned __int8 ZSTD_MLcode_ML_Code_0[128];
