//
// Group: ZSTD_compressBlock_btultra2
// Total functions: 1
//

//----- (0000000000B542C0) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_btultra2(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *base; // x19
  U32 dictLimit; // w8
  ZSTD_optimal_t *priceTable; // x26
  unsigned int targetLength; // w10
  __int64 v11; // x20
  const rawSeqStore_t *ldmSeqStore; // x8
  int v13; // w9
  __int128 v14; // q0
  __int128 v15; // q1
  U32 litLengthSum; // w9
  ZSTD_literalCompressionMode_e literalCompressionMode; // w8
  ZSTD_match_t *v18; // x1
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
  const BYTE *v120; // x14
  unsigned int v121; // w11
  U32 v122; // w9
  unsigned int v123; // w10
  const BYTE *v124; // x5
  const BYTE *v125; // x13
  unsigned __int64 v126; // x19
  unsigned __int64 v127; // x22
  const BYTE *v128; // x28
  ZSTD_optimal_t *v129; // x23
  unsigned int off; // w11
  U32 v131; // w8
  unsigned int v132; // w8
  unsigned int v133; // w9
  ZSTD_optimal_t *v134; // x8
  U32 v135; // w12
  __int64 v136; // x8
  U32 v137; // w3
  const BYTE *v138; // x3
  const BYTE *v139; // x4
  unsigned __int64 v140; // x10
  U32 v141; // w9
  unsigned __int64 v142; // x2
  U32 v143; // w8
  unsigned __int64 v144; // x6
  unsigned __int64 v145; // x5
  U32 v146; // w10
  int v147; // w11
  const BYTE *v148; // x3
  const BYTE *v149; // x25
  const BYTE *v150; // x23
  unsigned __int64 v151; // x28
  __int64 v152; // x27
  __int64 v153; // x8
  unsigned __int64 v154; // x8
  const BYTE *v155; // x27
  unsigned __int64 v156; // x20
  const BYTE *v157; // x25
  const BYTE *v158; // x23
  unsigned __int64 v159; // x7
  char *v160; // x20
  const BYTE *v161; // x4
  unsigned __int64 v162; // x8
  unsigned __int64 v163; // x7
  ZSTD_match_t *v164; // x23
  U32 v165; // w12
  unsigned __int8 *v166; // x20
  bool v167; // cf
  unsigned int *v168; // x4
  U32 *v169; // x13
  U32 *v170; // x14
  unsigned int v171; // w1
  __int64 v172; // x8
  __int64 v173; // t1
  __int64 v174; // t1
  unsigned __int64 v175; // x8
  __int64 v176; // x12
  unsigned __int64 v177; // x22
  unsigned int minMatch; // w19
  U32 v179; // w3
  U32 *hashTable; // x13
  unsigned int hashLog; // w9
  const BYTE *v182; // x15
  __int64 v183; // x8
  unsigned int v184; // w10
  unsigned __int64 v185; // x9
  __int64 v186; // x10
  U32 *chainTable; // x0
  U32 lowLimit; // w2
  U32 v189; // w28
  unsigned int searchLog; // w9
  int v191; // w8
  int v192; // w4
  int v193; // w11
  int v194; // w16
  int v195; // w8
  U32 *v196; // x17
  unsigned int v197; // w9
  unsigned int v198; // w5
  unsigned __int64 v199; // x23
  unsigned __int64 v200; // x7
  U32 *v201; // x1
  int v202; // w6
  unsigned __int64 v203; // x3
  unsigned __int64 v204; // x11
  const BYTE *v205; // x30
  char *v206; // x20
  const BYTE *v207; // x10
  unsigned __int64 v208; // x8
  unsigned __int64 v209; // x9
  const BYTE *v210; // x25
  __int64 v211; // x10
  __int64 v212; // x8
  __int64 v213; // x25
  unsigned __int64 v214; // x8
  unsigned __int64 v215; // x10
  U32 *v216; // x9
  unsigned int v217; // w8
  U32 *v218; // x25
  int v219; // w23
  unsigned int v220; // w11
  unsigned int v221; // w6
  unsigned int v222; // w28
  unsigned int v223; // w16
  unsigned int v224; // w10
  int v225; // w8
  U32 *v226; // x15
  unsigned int v227; // w17
  bool v228; // zf
  U32 v229; // w30
  unsigned int v230; // w0
  unsigned __int64 v231; // x4
  unsigned __int64 v232; // x3
  char *v233; // x5
  U32 v234; // w11
  unsigned int v235; // w10
  __int64 v236; // x20
  char *v237; // x10
  unsigned __int64 v238; // x8
  unsigned __int64 v239; // x10
  unsigned __int16 *v240; // x11
  __int64 v241; // x8
  __int64 v242; // t1
  unsigned __int64 v243; // x8
  ZSTD_match_t *v244; // x8
  U32 hashLog3; // w3
  U32 *hashTable3; // x10
  __int64 v247; // x11
  char v248; // w3
  __int64 v249; // x4
  __int64 v250; // x10
  int v251; // w11
  unsigned __int64 v252; // x8
  __int64 v253; // x5
  unsigned int v254; // w11
  unsigned int v255; // w7
  unsigned int v256; // w28
  unsigned int v257; // w16
  unsigned __int64 v258; // x23
  int v259; // w8
  unsigned int v260; // w10
  U32 *v261; // x15
  bool v262; // zf
  U32 v263; // w1
  U32 v264; // w30
  unsigned __int64 v265; // x2
  U32 *v266; // x13
  unsigned int v267; // w0
  U32 v268; // w12
  U32 *v269; // x25
  U32 *v270; // x14
  __int64 v271; // x6
  unsigned __int64 v272; // x3
  char *v273; // x17
  U32 v274; // w11
  unsigned int v275; // w10
  __int64 v276; // x20
  char *v277; // x10
  unsigned __int64 v278; // x8
  unsigned __int64 v279; // x10
  unsigned __int16 *v280; // x11
  __int64 v281; // x8
  __int64 v282; // t1
  unsigned __int64 v283; // x8
  ZSTD_match_t *v284; // x8
  unsigned __int64 v285; // x5
  unsigned __int64 v286; // x4
  int v287; // w11
  const BYTE *v288; // x3
  unsigned __int64 v289; // x6
  char *v290; // x7
  const BYTE *v291; // x17
  const BYTE *v292; // x23
  unsigned __int64 v293; // x8
  unsigned __int64 v294; // x7
  const BYTE *v295; // x20
  const BYTE *v296; // x23
  const BYTE *v297; // x20
  unsigned __int64 v298; // x25
  __int64 v299; // x27
  __int64 v300; // x8
  unsigned __int64 v301; // x8
  unsigned __int64 v302; // x6
  ZSTD_match_t *v303; // x20
  unsigned __int8 *v304; // x7
  unsigned int v305; // w8
  unsigned int v306; // w17
  unsigned int v307; // w7
  unsigned int *v308; // x17
  __int64 v309; // x5
  unsigned int v310; // w11
  unsigned int v311; // w7
  unsigned int v312; // w28
  unsigned int v313; // w16
  unsigned __int64 v314; // x23
  int v315; // w8
  unsigned int v316; // w10
  U32 *v317; // x15
  bool v318; // zf
  U32 v319; // w1
  U32 v320; // w30
  unsigned __int64 v321; // x2
  unsigned int v322; // w0
  U32 *v323; // x25
  __int64 v324; // x6
  unsigned __int64 v325; // x3
  char *v326; // x17
  U32 v327; // w11
  unsigned int v328; // w10
  __int64 v329; // x20
  char *v330; // x10
  unsigned __int64 v331; // x8
  unsigned __int64 v332; // x10
  unsigned __int16 *v333; // x11
  __int64 v334; // x8
  __int64 v335; // t1
  unsigned __int64 v336; // x8
  ZSTD_match_t *v337; // x8
  unsigned __int64 v338; // x5
  unsigned __int64 v339; // x4
  int v340; // w11
  const BYTE *v341; // x3
  unsigned __int64 v342; // x6
  char *v343; // x7
  const BYTE *v344; // x17
  const BYTE *v345; // x23
  unsigned __int64 v346; // x8
  unsigned __int64 v347; // x7
  const BYTE *v348; // x20
  const BYTE *v349; // x23
  const BYTE *v350; // x20
  unsigned __int64 v351; // x25
  __int64 v352; // x27
  __int64 v353; // x8
  unsigned __int64 v354; // x8
  unsigned __int64 v355; // x6
  ZSTD_match_t *v356; // x20
  unsigned __int8 *v357; // x7
  unsigned int v358; // w8
  unsigned int v359; // w17
  unsigned int v360; // w7
  unsigned int *v361; // x17
  int v362; // w5
  unsigned int v363; // w11
  unsigned int v364; // w7
  unsigned int v365; // w28
  unsigned int v366; // w16
  __int64 v367; // x23
  int v368; // w8
  unsigned int v369; // w10
  U32 *v370; // x15
  bool v371; // zf
  U32 v372; // w1
  U32 v373; // w30
  unsigned __int64 v374; // x2
  unsigned int v375; // w0
  U32 *v376; // x25
  __int64 v377; // x6
  unsigned __int64 v378; // x3
  char *v379; // x17
  U32 v380; // w11
  unsigned int v381; // w10
  __int64 v382; // x20
  char *v383; // x10
  unsigned __int64 v384; // x8
  unsigned __int64 v385; // x10
  unsigned __int16 *v386; // x11
  __int64 v387; // x8
  __int64 v388; // t1
  unsigned __int64 v389; // x8
  ZSTD_match_t *v390; // x8
  unsigned __int64 v391; // x5
  unsigned __int64 v392; // x4
  int v393; // w11
  const BYTE *v394; // x3
  unsigned __int64 v395; // x6
  char *v396; // x7
  const BYTE *v397; // x17
  const BYTE *v398; // x23
  unsigned __int64 v399; // x8
  unsigned __int64 v400; // x7
  const BYTE *v401; // x20
  const BYTE *v402; // x23
  const BYTE *v403; // x20
  unsigned __int64 v404; // x25
  __int64 v405; // x27
  __int64 v406; // x8
  unsigned __int64 v407; // x8
  unsigned __int64 v408; // x6
  ZSTD_match_t *v409; // x20
  unsigned __int8 *v410; // x7
  unsigned int v411; // w8
  unsigned int v412; // w17
  unsigned int v413; // w7
  unsigned int *v414; // x17
  __int64 v415; // x8
  U32 v416; // w9
  ZSTD_OptPrice_e priceType; // w9
  unsigned int v418; // w11
  unsigned int v419; // w12
  __int64 v420; // x10
  __int64 v421; // x10
  unsigned int v422; // w11
  unsigned int v423; // w13
  __int64 v424; // x11
  U32 len; // w10
  U32 v426; // w13
  unsigned int v427; // w10
  unsigned int v428; // w13
  ZSTD_optimal_t *v429; // x11
  unsigned __int64 i; // x10
  __int64 v431; // x11
  U32 v432; // w12
  ZSTD_match_t *v433; // x14
  unsigned int v434; // w13
  U32 v435; // w14
  unsigned int v436; // w0
  __int64 v437; // x16
  unsigned int v438; // w1
  int v439; // w1
  unsigned int v440; // w4
  unsigned int v441; // w2
  unsigned int v442; // w3
  unsigned int v443; // w5
  int v444; // w2
  unsigned int v445; // w3
  __int64 v446; // x4
  __int64 v447; // x4
  int v448; // w7
  int v449; // w1
  unsigned int v450; // w3
  ZSTD_optimal_t *v451; // x2
  unsigned int v452; // w28
  unsigned int v453; // w27
  BYTE *v454; // x30
  U32 v455; // w12
  BYTE *v456; // x27
  U32 *v457; // x30
  int v458; // w12
  U32 v459; // w13
  unsigned __int64 v460; // x16
  unsigned __int64 v461; // x14
  unsigned __int64 v462; // x1
  const BYTE *v463; // x8
  char *v464; // x4
  const BYTE *v465; // x20
  unsigned __int64 v466; // x7
  unsigned __int64 v467; // x9
  const BYTE *v468; // x7
  unsigned __int64 v469; // x20
  __int64 v470; // x7
  BYTE *v471; // x9
  BYTE *v472; // x25
  __int64 v473; // x27
  unsigned __int64 v474; // x25
  unsigned __int64 v475; // x1
  ZSTD_match_t *v476; // x7
  U32 v477; // w17
  U32 v478; // w10
  unsigned __int8 *v479; // x9
  unsigned __int64 v480; // x15
  unsigned int *v481; // x8
  U32 *v482; // x0
  U32 v483; // w6
  unsigned __int16 *v484; // x7
  const BYTE *v485; // x11
  unsigned __int64 v486; // x9
  U32 v487; // w8
  U32 v488; // w11
  unsigned __int64 v489; // x6
  int v490; // w12
  unsigned __int64 v491; // x14
  unsigned __int64 v492; // x0
  const BYTE *v493; // x8
  char *v494; // x3
  const BYTE *v495; // x20
  unsigned __int64 v496; // x7
  unsigned __int64 v497; // x9
  const BYTE *v498; // x7
  __int64 v499; // x7
  unsigned __int64 v500; // x20
  BYTE *v501; // x9
  BYTE *v502; // x25
  __int64 v503; // x27
  unsigned __int64 v504; // x25
  unsigned __int64 v505; // x0
  ZSTD_match_t *v506; // x7
  U32 v507; // w16
  unsigned __int8 *v508; // x9
  unsigned __int64 v509; // x15
  unsigned int *v510; // x8
  U32 *v511; // x17
  U32 v512; // w5
  __int64 v513; // x9
  __int64 v514; // t1
  __int64 v515; // t1
  unsigned __int64 v516; // x9
  __int64 v517; // x8
  __int64 v518; // x16
  unsigned int v519; // w9
  int price; // w10
  ZSTD_OptPrice_e v521; // w11
  U32 v522; // w10
  __int64 v523; // x11
  unsigned int v524; // w14
  unsigned int v525; // w12
  int v526; // w10
  int v527; // w12
  unsigned int v528; // w11
  unsigned int v529; // w13
  unsigned int *v530; // x12
  __int64 v531; // x13
  U32 litLengthSumBasePrice; // w11
  unsigned int v533; // w14
  unsigned int v534; // w15
  unsigned int v535; // w14
  U32 v536; // w15
  unsigned int v537; // w13
  __int64 v538; // x13
  __int64 v539; // x13
  unsigned int v540; // w12
  unsigned int v541; // w14
  ZSTD_optimal_t *v542; // x13
  U32 *p_mlen; // x13
  int v544; // w14
  int v545; // t1
  int v546; // w10
  U32 v547; // w15
  unsigned int v548; // w10
  __int64 v549; // x9
  U32 *v550; // x8
  U32 v551; // w8
  U32 *v552; // x11
  unsigned int v553; // w10
  ZSTD_optimal_t *v554; // x12
  ZSTD_optimal_t *v555; // x8
  U32 v556; // w9
  __int64 v557; // x8
  ZSTD_optimal_t *v558; // x10
  int v559; // w9
  unsigned int v560; // w11
  bool v561; // cc
  __int64 v562; // x11
  U32 v563; // w11
  unsigned __int64 v564; // x10
  ZSTD_optimal_t *v565; // x8
  U32 v566; // w8
  unsigned int v567; // w8
  unsigned int v568; // w10
  const BYTE *v569; // x10
  __int64 v570; // x14
  unsigned int v571; // w15
  U32 v572; // w7
  U32 *v573; // x17
  const BYTE *v574; // x27
  unsigned int v575; // w8
  const BYTE *v576; // x1
  __int64 v577; // x9
  unsigned int v578; // w10
  unsigned __int64 v579; // x8
  __int64 v580; // x8
  U32 *v581; // x4
  U32 v582; // w6
  U32 v583; // w11
  unsigned int v584; // w9
  int v585; // w10
  int v586; // w30
  int v587; // w12
  int v588; // w2
  int v589; // w10
  U32 *v590; // x3
  unsigned int v591; // w8
  unsigned __int64 v592; // x8
  unsigned __int64 v593; // x15
  unsigned int v594; // w17
  U32 *v595; // x5
  int v596; // w13
  unsigned __int64 v597; // x7
  __int64 v598; // x9
  const BYTE *v599; // x25
  __int64 v600; // x25
  __int64 v601; // x27
  unsigned __int64 v602; // x25
  unsigned __int64 v603; // x9
  const BYTE *v604; // x9
  unsigned __int64 v605; // x20
  const BYTE *v606; // x12
  char *v607; // x10
  unsigned __int64 v608; // x9
  unsigned __int64 v609; // x9
  U32 *v610; // x10
  U32 *v611; // x14
  U32 v612; // w25
  int v613; // w8
  char *v614; // x13
  unsigned int v615; // w11
  unsigned int v616; // w12
  unsigned int v617; // w6
  U32 *v618; // x1
  unsigned int v619; // w2
  int v620; // w9
  bool v621; // zf
  U32 v622; // w11
  unsigned int v623; // w4
  unsigned __int64 v624; // x30
  unsigned __int64 v625; // x3
  unsigned int v626; // w0
  unsigned int v627; // w12
  unsigned int v628; // w9
  __int64 v629; // x20
  char *v630; // x9
  unsigned __int64 v631; // x9
  unsigned __int64 v632; // x9
  unsigned __int16 *v633; // x12
  __int64 v634; // x9
  __int64 v635; // t1
  unsigned __int64 v636; // x9
  ZSTD_match_t *v637; // x15
  U32 v638; // w11
  U32 *v639; // x9
  __int64 v640; // x8
  char v641; // w11
  __int64 v642; // x12
  __int64 v643; // x9
  int v644; // w8
  unsigned __int64 v645; // x11
  unsigned int v646; // w8
  __int64 v647; // x11
  char *v648; // x13
  unsigned int v649; // w9
  int v650; // w12
  U32 *v651; // x2
  int v652; // w3
  unsigned __int64 v653; // x30
  unsigned int v654; // w0
  int v655; // w12
  bool v656; // zf
  U32 v657; // w6
  U32 v658; // w16
  unsigned __int64 v659; // x15
  unsigned int v660; // w5
  U32 v661; // w12
  __int64 v662; // x7
  unsigned __int64 v663; // x4
  unsigned int v664; // w1
  unsigned int v665; // w12
  unsigned int v666; // w9
  __int64 v667; // x20
  char *v668; // x9
  unsigned __int64 v669; // x9
  unsigned __int64 v670; // x9
  unsigned __int16 *v671; // x12
  __int64 v672; // x9
  __int64 v673; // t1
  unsigned __int64 v674; // x9
  ZSTD_match_t *v675; // x15
  BYTE *v676; // x27
  int v677; // w12
  U32 v678; // w13
  unsigned __int64 v679; // x16
  unsigned __int64 v680; // x14
  unsigned __int64 v681; // x1
  const BYTE *v682; // x8
  char *v683; // x4
  const BYTE *v684; // x20
  unsigned __int64 v685; // x7
  unsigned __int64 v686; // x9
  const BYTE *v687; // x7
  unsigned __int64 v688; // x20
  __int64 v689; // x7
  BYTE *v690; // x9
  BYTE *v691; // x25
  __int64 v692; // x27
  unsigned __int64 v693; // x25
  unsigned __int64 v694; // x1
  ZSTD_match_t *v695; // x7
  unsigned __int8 *v696; // x9
  unsigned int *v697; // x8
  unsigned int v698; // w8
  __int64 v699; // x11
  char *v700; // x13
  unsigned int v701; // w9
  int v702; // w12
  U32 *v703; // x2
  int v704; // w3
  unsigned __int64 v705; // x30
  unsigned int v706; // w0
  int v707; // w12
  bool v708; // zf
  U32 v709; // w6
  U32 v710; // w12
  U32 v711; // w7
  unsigned __int64 v712; // x15
  unsigned int v713; // w5
  __int64 v714; // x16
  unsigned __int64 v715; // x4
  unsigned int v716; // w1
  unsigned int v717; // w12
  unsigned int v718; // w9
  __int64 v719; // x20
  char *v720; // x9
  unsigned __int64 v721; // x9
  unsigned __int64 v722; // x9
  unsigned __int16 *v723; // x12
  __int64 v724; // x9
  __int64 v725; // t1
  unsigned __int64 v726; // x9
  ZSTD_match_t *v727; // x15
  BYTE *v728; // x27
  int v729; // w12
  U32 v730; // w13
  unsigned __int64 v731; // x16
  unsigned __int64 v732; // x14
  unsigned __int64 v733; // x1
  const BYTE *v734; // x8
  char *v735; // x4
  const BYTE *v736; // x20
  unsigned __int64 v737; // x7
  unsigned __int64 v738; // x9
  const BYTE *v739; // x7
  unsigned __int64 v740; // x20
  __int64 v741; // x7
  BYTE *v742; // x9
  BYTE *v743; // x25
  __int64 v744; // x27
  unsigned __int64 v745; // x25
  unsigned __int64 v746; // x1
  ZSTD_match_t *v747; // x7
  unsigned __int8 *v748; // x9
  unsigned int *v749; // x8
  unsigned int v750; // w8
  int v751; // w11
  char *v752; // x13
  unsigned int v753; // w9
  int v754; // w12
  U32 *v755; // x2
  int v756; // w3
  __int64 v757; // x30
  unsigned int v758; // w0
  int v759; // w12
  bool v760; // zf
  U32 v761; // w12
  U32 v762; // w7
  unsigned int v763; // w5
  __int64 v764; // x16
  unsigned __int64 v765; // x4
  unsigned int v766; // w1
  unsigned int v767; // w12
  unsigned int v768; // w9
  __int64 v769; // x20
  char *v770; // x9
  unsigned __int64 v771; // x9
  unsigned __int64 v772; // x9
  unsigned __int16 *v773; // x12
  __int64 v774; // x9
  __int64 v775; // t1
  unsigned __int64 v776; // x9
  ZSTD_match_t *v777; // x15
  ZSTD_match_t *v778; // x20
  __int64 v779; // x8
  __int64 v780; // x9
  ZSTD_match_t *v781; // x13
  U32 v782; // w12
  unsigned int v783; // w13
  unsigned int v784; // w14
  ZSTD_OptPrice_e v785; // w16
  __int64 v786; // x1
  int v787; // w15
  unsigned int v788; // w17
  unsigned int v789; // w3
  unsigned int v790; // w4
  unsigned int v791; // w6
  unsigned int v792; // w5
  unsigned int v793; // w20
  unsigned int v794; // w6
  unsigned int v795; // w7
  unsigned int v796; // w25
  int v797; // w6
  unsigned int v798; // w7
  __int64 v799; // x20
  __int64 v800; // x20
  int v801; // w30
  int v802; // w5
  unsigned int v803; // w7
  signed int v804; // w5
  __int64 v805; // x7
  unsigned __int64 v806; // x20
  ZSTD_optimal_t *v807; // x28
  __int64 v808; // x27
  unsigned __int64 v809; // x30
  __int64 v810; // x6
  ZSTD_optimal_t *v811; // x7
  __int64 v812; // x7
  ZSTD_optimal_t *v813; // x6
  ZSTD_optimal_t *v814; // x4
  ZSTD_optimal_t *v815; // x8
  __int64 v816; // x12
  unsigned int v817; // w9
  U32 *v818; // x8
  U32 v819; // w8
  U32 *v820; // x12
  unsigned int v821; // w13
  unsigned int v822; // w14
  __int64 v823; // x14
  U32 v824; // w12
  unsigned int v825; // w8
  ZSTD_optimal_t *v826; // x12
  __int64 v827; // x11
  unsigned int v828; // w10
  ZSTD_optimal_t *v829; // x11
  U32 v830; // w12
  U32 v831; // w13
  __int128 v832; // q0
  __int128 v833; // q1
  ZSTD_optimal_t *v834; // x11
  unsigned int v835; // w12
  seqStore_t *v836; // x4
  unsigned int v837; // w9
  ZSTD_optimal_t *v838; // x12
  __int64 v839; // x10
  U32 mlen; // w11
  U32 v841; // w12
  unsigned int *v842; // x13
  unsigned __int8 *v843; // x14
  __int64 v844; // x15
  int v845; // t1
  __int64 v846; // x13
  unsigned int v847; // w12
  unsigned int *v848; // x15
  unsigned int v849; // w13
  unsigned int v850; // w13
  __int64 v851; // x14
  BYTE *lit; // x15
  BYTE *v853; // x14
  BYTE *v854; // x16
  BYTE *v855; // x17
  BYTE *v856; // x15
  _OWORD *v857; // x14
  unsigned __int64 v858; // x15
  __int128 *v859; // x16
  __int128 v860; // t1
  const BYTE *v861; // x16
  __int128 v862; // t1
  unsigned __int64 v863; // x0
  BYTE *v864; // x15
  __int128 *v865; // x2
  _OWORD *v866; // x17
  unsigned __int64 v867; // x3
  __int128 v868; // q0
  __int128 v869; // q1
  BYTE v870; // t1
  unsigned __int64 v871; // x14
  seqDef *sequences; // x14
  unsigned int v873; // w11
  unsigned __int64 v874; // x10
  unsigned int v875; // w8
  unsigned int v876; // w9
  unsigned int v877; // w8
  unsigned int v878; // w11
  unsigned int v879; // w9
  U32 v880; // w8
  unsigned int v881; // w11
  unsigned int v882; // w10
  unsigned int v883; // w11
  unsigned int *v885; // x10
  __int64 v886; // x9
  FSE_CTable *v887; // x11
  FSE_CTable v888; // t1
  unsigned int v889; // w14
  int v890; // w14
  __int16 v891; // w9
  __int64 v892; // x11
  unsigned int *v893; // x10
  __int64 v894; // x9
  FSE_CTable *v895; // x11
  FSE_CTable v896; // t1
  unsigned int v897; // w14
  int v898; // w14
  __int16 v899; // w9
  __int64 v900; // x10
  unsigned int *v901; // x11
  __int64 v902; // x9
  FSE_CTable *v903; // x12
  FSE_CTable v904; // t1
  unsigned int v905; // w10
  int v906; // w10
  unsigned int v907; // [xsp+10h] [xbp-1E0h]
  U32 nextToUpdate; // [xsp+14h] [xbp-1DCh]
  __int64 v909; // [xsp+30h] [xbp-1C0h]
  unsigned int v910; // [xsp+30h] [xbp-1C0h]
  unsigned int v911; // [xsp+30h] [xbp-1C0h]
  unsigned int v912; // [xsp+30h] [xbp-1C0h]
  U32 *v913; // [xsp+38h] [xbp-1B8h]
  U32 *v914; // [xsp+38h] [xbp-1B8h]
  U32 *v915; // [xsp+38h] [xbp-1B8h]
  U32 *v916; // [xsp+38h] [xbp-1B8h]
  int v918; // [xsp+4Ch] [xbp-1A4h]
  ZSTD_optimal_t *v919; // [xsp+68h] [xbp-188h]
  unsigned __int16 *v920; // [xsp+68h] [xbp-188h]
  U32 *v921; // [xsp+68h] [xbp-188h]
  U32 v922; // [xsp+74h] [xbp-17Ch]
  U32 *v923; // [xsp+78h] [xbp-178h]
  unsigned int v924; // [xsp+84h] [xbp-16Ch]
  const BYTE *v925; // [xsp+88h] [xbp-168h]
  U32 v926; // [xsp+90h] [xbp-160h]
  int v927; // [xsp+94h] [xbp-15Ch]
  const BYTE *v928; // [xsp+98h] [xbp-158h]
  unsigned __int64 v929; // [xsp+A0h] [xbp-150h]
  U32 *v930; // [xsp+A8h] [xbp-148h]
  unsigned __int16 *v931; // [xsp+A8h] [xbp-148h]
  U32 v932; // [xsp+A8h] [xbp-148h]
  U32 *v933; // [xsp+B0h] [xbp-140h]
  unsigned int v934; // [xsp+B0h] [xbp-140h]
  int v935; // [xsp+B0h] [xbp-140h]
  int v936; // [xsp+B0h] [xbp-140h]
  int v937; // [xsp+B0h] [xbp-140h]
  int v938; // [xsp+B8h] [xbp-138h]
  _BOOL4 v939; // [xsp+BCh] [xbp-134h]
  char v941; // [xsp+D0h] [xbp-120h]
  char v942; // [xsp+D0h] [xbp-120h]
  char v943; // [xsp+D0h] [xbp-120h]
  char v944; // [xsp+D0h] [xbp-120h]
  __int64 v945; // [xsp+D0h] [xbp-120h]
  __int64 v946; // [xsp+D8h] [xbp-118h]
  U32 v947; // [xsp+D8h] [xbp-118h]
  U32 v948; // [xsp+D8h] [xbp-118h]
  U32 v949; // [xsp+D8h] [xbp-118h]
  U32 v950; // [xsp+D8h] [xbp-118h]
  unsigned __int64 v951; // [xsp+E0h] [xbp-110h]
  _BOOL4 v952; // [xsp+E8h] [xbp-108h]
  BYTE *v953; // [xsp+E8h] [xbp-108h]
  unsigned int v954; // [xsp+F4h] [xbp-FCh]
  const BYTE *v955; // [xsp+F8h] [xbp-F8h]
  ZSTD_match_t *matchTable; // [xsp+100h] [xbp-F0h]
  const BYTE *v957; // [xsp+108h] [xbp-E8h]
  const BYTE *v958; // [xsp+108h] [xbp-E8h]
  const BYTE *v959; // [xsp+118h] [xbp-D8h]
  U32 v960; // [xsp+120h] [xbp-D0h]
  unsigned int v961; // [xsp+120h] [xbp-D0h]
  unsigned int litlen; // [xsp+128h] [xbp-C8h]
  unsigned __int64 v963; // [xsp+130h] [xbp-C0h]
  _BYTE v964[4]; // [xsp+138h] [xbp-B8h] BYREF
  U32 nbMatches; // [xsp+13Ch] [xbp-B4h] BYREF
  ZSTD_optLdm_t optLdm; // [xsp+140h] [xbp-B0h] BYREF
  unsigned int maxSymbolValuePtr[2]; // [xsp+180h] [xbp-70h] BYREF
  U32 v968; // [xsp+188h] [xbp-68h]
  __int64 v969; // [xsp+190h] [xbp-60h]

  v928 = src;
  v969 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  base = ms->window.base;
  if ( !ms->opt.litLengthSum && seqStore->sequences == seqStore->sequencesStart )
  {
    dictLimit = ms->window.dictLimit;
    if ( dictLimit == ms->window.lowLimit && srcSize >= 0x401 && dictLimit == src - base )
    {
      _ZSTD_initStats_ultra(ms, seqStore, rep, src, srcSize);
      base = ms->window.base;
    }
  }
  priceTable = ms->opt.priceTable;
  targetLength = ms->cParams.targetLength;
  v11 = ms->window.dictLimit;
  matchTable = ms->opt.matchTable;
  ldmSeqStore = ms->ldmSeqStore;
  if ( targetLength >= 0xFFF )
    targetLength = 4095;
  if ( ms->cParams.minMatch == 3 )
    v13 = 3;
  else
    v13 = 4;
  v924 = targetLength;
  v954 = v13;
  nextToUpdate = ms->nextToUpdate;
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
  v959 = &v928[srcSize];
  *&optLdm.endPosInBlock = 0;
  optLdm.startPosInBlock = 0;
  _ZSTD_opt_getNextMatchAndUpdateSeqStore(&optLdm, 0, srcSize);
  litLengthSum = ms->opt.litLengthSum;
  literalCompressionMode = ms->opt.literalCompressionMode;
  ms->opt.priceType = zop_dynamic;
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
LABEL_39:
    ms->opt.offCodeSum = v87;
    goto LABEL_40;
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
      __HIST_count_simple(ms->opt.litFreq, maxSymbolValuePtr, v928, srcSize);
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
    goto LABEL_39;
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
  v885 = ms->opt.litLengthFreq;
  v886 = 0;
  v887 = &symbolCosts->fse.litlengthCTable[v95 + 2];
  ms->opt.litLengthSum = 0;
  do
  {
    v888 = *v887;
    v887 += 2;
    v889 = (v888 + 0xFFFF) >> 16;
    v228 = v889 == 0;
    v890 = 1 << (10 - v889);
    if ( v228 )
      v890 = 1;
    v885[v886++] = v890;
    ms->opt.litLengthSum += v890;
  }
  while ( v886 != 36 );
  v891 = symbolCosts->fse.matchlengthCTable[0];
  if ( v891 )
    v892 = 1 << (v891 - 1);
  else
    v892 = 1;
  v893 = ms->opt.matchLengthFreq;
  v894 = 0;
  v895 = &symbolCosts->fse.matchlengthCTable[v892 + 2];
  ms->opt.matchLengthSum = 0;
  do
  {
    v896 = *v895;
    v895 += 2;
    v897 = (v896 + 0xFFFF) >> 16;
    v228 = v897 == 0;
    v898 = 1 << (10 - v897);
    if ( v228 )
      v898 = 1;
    v893[v894++] = v898;
    ms->opt.matchLengthSum += v898;
  }
  while ( v894 != 53 );
  v899 = symbolCosts->fse.offcodeCTable[0];
  if ( v899 )
    v900 = 1 << (v899 - 1);
  else
    v900 = 1;
  v901 = ms->opt.offCodeFreq;
  v902 = 0;
  v903 = &symbolCosts->fse.offcodeCTable[v900 + 2];
  ms->opt.offCodeSum = 0;
  do
  {
    v904 = *v903;
    v903 += 2;
    v905 = (v904 + 0xFFFF) >> 16;
    v228 = v905 == 0;
    v906 = 1 << (10 - v905);
    if ( v228 )
      v906 = 1;
    v901[v902++] = v906;
    v87 = v906 + ms->opt.offCodeSum;
    ms->opt.offCodeSum = v87;
  }
  while ( v902 != 32 );
LABEL_40:
  v929 = (v959 - 8);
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
  if ( &base[v11] == v928 )
    v120 = v928 + 1;
  else
    v120 = v928;
  v121 = ms->opt.matchLengthSum + 1;
  v122 = (v118 >> v119) + (v119 << 8);
  v123 = __clz(v121);
  ms->opt.litLengthSumBasePrice = v122;
  ms->opt.matchLengthSumBasePrice = (v121 << 8 >> (v123 ^ 0x1F)) + ((v123 ^ 0x1F) << 8);
  ms->opt.offCodeSumBasePrice = v116;
  if ( v120 < v929 )
  {
    v124 = v928;
    v125 = v120;
    v963 = (v959 - 7);
    v126 = (v959 - 3);
    v127 = (v959 - 1);
    v128 = v959 - 32;
    v129 = priceTable + 1;
    v951 = (v959 - 1);
    while ( 1 )
    {
      v155 = ms->window.base;
      v176 = ms->nextToUpdate;
      litlen = v125 - v124;
      v952 = v125 == v124;
      v925 = v124;
      v955 = v125;
      if ( &v155[v176] > v125 )
      {
        v141 = 0;
        goto LABEL_518;
      }
      v177 = v126;
      minMatch = ms->cParams.minMatch;
      v179 = v125 - v155;
      v957 = ms->window.base;
      v960 = v125 - v155;
      if ( v176 >= v125 - v155 )
        goto LABEL_184;
      hashTable = ms->hashTable;
      do
      {
        hashLog = ms->cParams.hashLog;
        v182 = &v155[v176];
        switch ( minMatch )
        {
          case 5u:
            v183 = *v182;
            v184 = -1157627904;
            goto LABEL_132;
          case 6u:
            v183 = *v182;
            v184 = -1080360960;
            goto LABEL_132;
          case 7u:
            v183 = *v182;
            v184 = -1079680256;
            goto LABEL_132;
          case 8u:
            v183 = *v182;
            v184 = -1213897629;
LABEL_132:
            v185 = (v183 * (v184 | 0xCF1BBCDC00000000LL)) >> -hashLog;
            break;
          default:
            v185 = (-1640531535 * *v182) >> -hashLog;
            break;
        }
        v186 = v185;
        chainTable = ms->chainTable;
        lowLimit = ms->window.lowLimit;
        v189 = hashTable[v185];
        searchLog = ms->cParams.searchLog;
        v191 = -1 << (ms->cParams.chainLog - 1);
        v192 = ~v191;
        v193 = 2 * (v176 & ~v191);
        v194 = v176 + 9;
        if ( v176 <= ~v191 )
          v195 = ~v191;
        else
          v195 = v176;
        v196 = &chainTable[v193];
        hashTable[v186] = v176;
        if ( v189 < lowLimit )
        {
          v197 = 0;
          *v196 = 0;
          goto LABEL_181;
        }
        v198 = v195 - v192;
        v199 = 0;
        v200 = 0;
        v201 = v196 + 1;
        v202 = ~(-1 << searchLog);
        v203 = 8;
        while ( 1 )
        {
          v204 = v199 >= v200 ? v200 : v199;
          v205 = &v155[v189];
          v206 = &v182[v204];
          v207 = &v205[v204];
          if ( v963 <= &v182[v204] )
          {
            v210 = &v182[v204];
            if ( v206 < v177 )
              goto LABEL_146;
          }
          else
          {
            v208 = *v206 ^ *v207;
            if ( v208 )
            {
              v209 = __clz(__rbit64(v208)) >> 3;
              goto LABEL_160;
            }
            v211 = &v155[v204 + 1];
            while ( 1 )
            {
              v212 = v211 + v176;
              v210 = (v212 + 7);
              if ( v212 + 7 >= v963 )
                break;
              v213 = *(v211 + v189 + 7);
              v211 += 8;
              v214 = *(v212 + 7) ^ v213;
              if ( v214 )
              {
                v155 = v957;
                v209 = v211 + v176 + (__clz(__rbit64(v214)) >> 3) - 1 - v206;
                goto LABEL_160;
              }
            }
            v155 = v957;
            v207 = (v211 + v189 + 7);
            if ( v210 < v177 )
            {
LABEL_146:
              if ( *v207 == *v210 )
              {
                v210 += 4;
                v207 += 4;
              }
            }
          }
          if ( v210 < v951 && *v207 == *v210 )
          {
            v210 += 2;
            v207 += 2;
          }
          if ( v210 < v959 && *v207 == *v210 )
            ++v210;
          v209 = v210 - v206;
LABEL_160:
          v215 = v209 + v204;
          if ( v209 + v204 > v203 )
          {
            v203 = v209 + v204;
            if ( v215 > v194 - v189 )
            {
              v194 = v189 + v215;
              v203 = v209 + v204;
            }
          }
          if ( &v182[v215] == v959 )
            goto LABEL_175;
          v216 = &chainTable[2 * (v189 & v192)];
          if ( v205[v215] < v182[v215] )
            break;
          *v201 = v189;
          if ( v189 <= v198 )
          {
            v201 = v964;
            goto LABEL_175;
          }
          v200 = v215;
          v201 = &chainTable[2 * (v189 & v192)];
          if ( !v202 )
            goto LABEL_175;
LABEL_170:
          v189 = *v216;
          --v202;
          if ( *v216 < lowLimit )
            goto LABEL_175;
        }
        *v196 = v189;
        if ( v189 > v198 )
        {
          v196 = v216 + 1;
          v199 = v215;
          ++v216;
          if ( !v202 )
            goto LABEL_175;
          goto LABEL_170;
        }
        v196 = v964;
LABEL_175:
        *v201 = 0;
        *v196 = 0;
        if ( v203 < 0x181 )
        {
          v197 = 0;
        }
        else if ( (v203 - 384) >= 0xC0 )
        {
          v197 = 192;
        }
        else
        {
          v197 = v203 - 384;
        }
        v179 = v960;
LABEL_181:
        v217 = v194 + -8 - v176;
        if ( v197 > v217 )
          v217 = v197;
        LODWORD(v176) = v217 + v176;
      }
      while ( v176 < v179 );
LABEL_184:
      ms->nextToUpdate = v179;
      if ( minMatch - 6 < 2 )
      {
        v253 = *v955;
        v254 = ms->cParams.chainLog - 1;
        if ( ms->cParams.targetLength >= 0xFFF )
          v255 = 4095;
        else
          v255 = ms->cParams.targetLength;
        v256 = v179 - ms->window.dictLimit;
        v257 = ~(-1 << v254);
        v942 = ms->cParams.searchLog;
        v258 = (0xCF1BBCDCBF9B0000LL * v253) >> -ms->cParams.hashLog;
        if ( v179 <= v257 )
          v259 = ~(-1 << v254);
        else
          v259 = v179;
        v260 = 1 << ms->cParams.windowLog;
        v261 = ms->chainTable;
        v947 = v259 + (-1 << v254) + 1;
        v262 = v179 - ms->window.lowLimit > v260 && ms->loadedDictEnd == 0;
        v263 = ms->hashTable[v258];
        if ( v262 )
          v264 = v179 - v260;
        else
          v264 = ms->window.lowLimit;
        v265 = v954 - 1;
        v126 = v177;
        v127 = (v959 - 1);
        v266 = &v261[2 * (v179 & ~(-1 << v254))];
        if ( v264 )
          v267 = v264;
        else
          v267 = 1;
        v141 = 0;
        v268 = v179 + 9;
        v269 = ms->hashTable;
        v270 = v266 + 1;
        v271 = litlen == 0;
        if ( litlen )
          v272 = 3;
        else
          v272 = 4;
        v273 = (v955 + 4);
        while ( 1 )
        {
          if ( v271 == 3 )
            v274 = *rep - 1;
          else
            v274 = rep[v271];
          if ( v274 - 1 >= v256 )
          {
            v275 = 0;
          }
          else
          {
            v275 = 0;
            if ( v960 - v274 >= v264 && *&v955[-v274] == v253 )
            {
              v276 = -v274;
              v277 = &v273[-v274];
              if ( v963 <= v273 )
              {
                v280 = (v955 + 4);
                if ( v273 >= v126 )
                  goto LABEL_284;
              }
              else
              {
                v278 = *v273 ^ *v277;
                if ( v278 )
                {
                  v279 = __clz(__rbit64(v278)) >> 3;
                  goto LABEL_291;
                }
                v280 = (v955 + 12);
                while ( v280 < v963 )
                {
                  v281 = *(v280 + v276);
                  v282 = *v280;
                  v280 += 4;
                  v283 = v282 ^ v281;
                  if ( v283 )
                  {
                    v279 = v280 + (__clz(__rbit64(v283)) >> 3) - 8 - v273;
                    goto LABEL_291;
                  }
                }
                v277 = v280 + v276;
                if ( v280 >= v126 )
                {
LABEL_284:
                  if ( v280 < v951 )
                    goto LABEL_285;
                  goto LABEL_287;
                }
              }
              if ( *v277 != *v280 )
                goto LABEL_284;
              v280 += 2;
              v277 += 4;
              if ( v280 < v951 )
              {
LABEL_285:
                if ( *v277 == *v280 )
                {
                  ++v280;
                  v277 += 2;
                }
              }
LABEL_287:
              if ( v280 < v959 && *v277 == *v280 )
                LODWORD(v280) = v280 + 1;
              LODWORD(v279) = v280 - v273;
LABEL_291:
              v275 = v279 + 4;
            }
          }
          if ( v265 < v275 )
          {
            v284 = &matchTable[v141++];
            v284->off = v271 - v952;
            v284->len = v275;
            if ( v275 > v255 )
              goto LABEL_517;
            v265 = v275;
            if ( &v955[v275] == v959 )
              goto LABEL_517;
          }
          if ( ++v271 >= v272 )
          {
            v269[v258] = v960;
            if ( v263 < v267 )
              goto LABEL_516;
            v285 = 0;
            v286 = 0;
            v287 = ~(-1 << v942);
            v288 = v155 + 7;
            while ( 1 )
            {
              if ( v285 >= v286 )
                v289 = v286;
              else
                v289 = v285;
              v290 = &v955[v289];
              v291 = &v155[v263];
              v292 = &v291[v289];
              if ( v963 <= &v955[v289] )
              {
                v295 = &v955[v289];
                if ( v290 >= v126 )
                  goto LABEL_313;
              }
              else
              {
                v293 = *v290 ^ *v292;
                if ( v293 )
                {
                  v294 = __clz(__rbit64(v293)) >> 3;
                  goto LABEL_320;
                }
                v296 = &v288[v263];
                v297 = v955;
                v298 = v289 + 1;
                while ( &v297[v298 + 7] < v963 )
                {
                  v299 = *&v296[v298];
                  v300 = *&v297[v298 + 7];
                  v296 += 8;
                  v297 += 8;
                  if ( v300 != v299 )
                  {
                    v301 = __clz(__rbit64(v300 ^ v299));
                    v155 = v957;
                    v294 = &v297[v301 >> 3] - v955;
                    goto LABEL_320;
                  }
                }
                v155 = v957;
                v292 = &v296[v289 + 1];
                v295 = &v297[v289 + 8];
                if ( v295 >= v126 )
                  goto LABEL_313;
              }
              if ( *v292 == *v295 )
              {
                v295 += 4;
                v292 += 4;
                if ( v295 < v951 )
                  goto LABEL_314;
                goto LABEL_316;
              }
LABEL_313:
              if ( v295 < v951 )
              {
LABEL_314:
                if ( *v292 == *v295 )
                {
                  v295 += 2;
                  v292 += 2;
                }
              }
LABEL_316:
              if ( v295 < v959 && *v292 == *v295 )
                ++v295;
              v294 = v295 - v290;
LABEL_320:
              v302 = v294 + v289;
              if ( v302 <= v265 )
              {
                v304 = &v955[v302];
              }
              else
              {
                v303 = &matchTable[v141];
                if ( v302 > v268 - v263 )
                  v268 = v263 + v302;
                ++v141;
                v303->off = v960 + 2 - v263;
                v303->len = v302;
                if ( v302 > 0x1000 )
                  goto LABEL_516;
                v265 = v302;
                v304 = &v955[v302];
                if ( &v955[v302] == v959 )
                  goto LABEL_516;
              }
              v305 = v291[v302];
              v306 = *v304;
              v307 = 2 * (v263 & v257);
              v167 = v305 >= v306;
              v308 = &v261[v307];
              if ( v167 )
              {
                *v270 = v263;
                if ( v263 <= v947 )
                {
LABEL_514:
                  v270 = v964;
                  goto LABEL_516;
                }
                v270 = &v261[v307];
                v286 = v302;
                if ( !v287 )
                  goto LABEL_516;
              }
              else
              {
                *v266 = v263;
                if ( v263 <= v947 )
                {
LABEL_515:
                  v266 = v964;
LABEL_516:
                  *v270 = 0;
                  *v266 = 0;
                  ms->nextToUpdate = v268 - 8;
LABEL_517:
                  v18 = matchTable;
                  v128 = v959 - 32;
                  v129 = priceTable + 1;
                  goto LABEL_518;
                }
                v266 = v308 + 1;
                v285 = v302;
                ++v308;
                if ( !v287 )
                  goto LABEL_516;
              }
              v263 = *v308;
              --v287;
              if ( *v308 < v267 )
                goto LABEL_516;
            }
          }
        }
      }
      if ( minMatch == 5 )
      {
        v309 = *v955;
        v310 = ms->cParams.chainLog - 1;
        if ( ms->cParams.targetLength >= 0xFFF )
          v311 = 4095;
        else
          v311 = ms->cParams.targetLength;
        v312 = v179 - ms->window.dictLimit;
        v313 = ~(-1 << v310);
        v943 = ms->cParams.searchLog;
        v314 = (0xCF1BBCDCBB000000LL * v309) >> -ms->cParams.hashLog;
        if ( v179 <= v313 )
          v315 = ~(-1 << v310);
        else
          v315 = v179;
        v316 = 1 << ms->cParams.windowLog;
        v317 = ms->chainTable;
        v948 = v315 + (-1 << v310) + 1;
        v318 = v179 - ms->window.lowLimit > v316 && ms->loadedDictEnd == 0;
        v319 = ms->hashTable[v314];
        if ( v318 )
          v320 = v179 - v316;
        else
          v320 = ms->window.lowLimit;
        v321 = v954 - 1;
        v126 = v177;
        v127 = (v959 - 1);
        v266 = &v317[2 * (v179 & ~(-1 << v310))];
        if ( v320 )
          v322 = v320;
        else
          v322 = 1;
        v141 = 0;
        v268 = v179 + 9;
        v323 = ms->hashTable;
        v270 = v266 + 1;
        v324 = litlen == 0;
        if ( litlen )
          v325 = 3;
        else
          v325 = 4;
        v326 = (v955 + 4);
        while ( 1 )
        {
          if ( v324 == 3 )
            v327 = *rep - 1;
          else
            v327 = rep[v324];
          if ( v327 - 1 >= v312 )
          {
            v328 = 0;
          }
          else
          {
            v328 = 0;
            if ( v960 - v327 >= v320 && *&v955[-v327] == v309 )
            {
              v329 = -v327;
              v330 = &v326[-v327];
              if ( v963 <= v326 )
              {
                v333 = (v955 + 4);
                if ( v326 >= v126 )
                  goto LABEL_373;
              }
              else
              {
                v331 = *v326 ^ *v330;
                if ( v331 )
                {
                  v332 = __clz(__rbit64(v331)) >> 3;
                  goto LABEL_380;
                }
                v333 = (v955 + 12);
                while ( v333 < v963 )
                {
                  v334 = *(v333 + v329);
                  v335 = *v333;
                  v333 += 4;
                  v336 = v335 ^ v334;
                  if ( v336 )
                  {
                    v332 = v333 + (__clz(__rbit64(v336)) >> 3) - 8 - v326;
                    goto LABEL_380;
                  }
                }
                v330 = v333 + v329;
                if ( v333 >= v126 )
                {
LABEL_373:
                  if ( v333 < v951 )
                    goto LABEL_374;
                  goto LABEL_376;
                }
              }
              if ( *v330 != *v333 )
                goto LABEL_373;
              v333 += 2;
              v330 += 4;
              if ( v333 < v951 )
              {
LABEL_374:
                if ( *v330 == *v333 )
                {
                  ++v333;
                  v330 += 2;
                }
              }
LABEL_376:
              if ( v333 < v959 && *v330 == *v333 )
                LODWORD(v333) = v333 + 1;
              LODWORD(v332) = v333 - v326;
LABEL_380:
              v328 = v332 + 4;
            }
          }
          if ( v321 < v328 )
          {
            v337 = &matchTable[v141++];
            v337->off = v324 - v952;
            v337->len = v328;
            if ( v328 > v311 )
              goto LABEL_517;
            v321 = v328;
            if ( &v955[v328] == v959 )
              goto LABEL_517;
          }
          if ( ++v324 >= v325 )
          {
            v323[v314] = v960;
            if ( v319 < v322 )
              goto LABEL_516;
            v338 = 0;
            v339 = 0;
            v340 = ~(-1 << v943);
            v341 = v155 + 7;
            while ( 2 )
            {
              if ( v338 >= v339 )
                v342 = v339;
              else
                v342 = v338;
              v343 = &v955[v342];
              v344 = &v155[v319];
              v345 = &v344[v342];
              if ( v963 <= &v955[v342] )
              {
                v348 = &v955[v342];
                if ( v343 >= v126 )
                  goto LABEL_402;
              }
              else
              {
                v346 = *v343 ^ *v345;
                if ( v346 )
                {
                  v347 = __clz(__rbit64(v346)) >> 3;
                  goto LABEL_409;
                }
                v349 = &v341[v319];
                v350 = v955;
                v351 = v342 + 1;
                while ( &v350[v351 + 7] < v963 )
                {
                  v352 = *&v349[v351];
                  v353 = *&v350[v351 + 7];
                  v349 += 8;
                  v350 += 8;
                  if ( v353 != v352 )
                  {
                    v354 = __clz(__rbit64(v353 ^ v352));
                    v155 = v957;
                    v347 = &v350[v354 >> 3] - v955;
                    goto LABEL_409;
                  }
                }
                v155 = v957;
                v345 = &v349[v342 + 1];
                v348 = &v350[v342 + 8];
                if ( v348 >= v126 )
                {
LABEL_402:
                  if ( v348 < v951 )
                    goto LABEL_403;
                  goto LABEL_405;
                }
              }
              if ( *v345 != *v348 )
                goto LABEL_402;
              v348 += 4;
              v345 += 4;
              if ( v348 < v951 )
              {
LABEL_403:
                if ( *v345 == *v348 )
                {
                  v348 += 2;
                  v345 += 2;
                }
              }
LABEL_405:
              if ( v348 < v959 && *v345 == *v348 )
                ++v348;
              v347 = v348 - v343;
LABEL_409:
              v355 = v347 + v342;
              if ( v355 <= v321 )
              {
                v357 = &v955[v355];
              }
              else
              {
                v356 = &matchTable[v141];
                if ( v355 > v268 - v319 )
                  v268 = v319 + v355;
                ++v141;
                v356->off = v960 + 2 - v319;
                v356->len = v355;
                if ( v355 > 0x1000 )
                  goto LABEL_516;
                v321 = v355;
                v357 = &v955[v355];
                if ( &v955[v355] == v959 )
                  goto LABEL_516;
              }
              v358 = v344[v355];
              v359 = *v357;
              v360 = 2 * (v319 & v313);
              v167 = v358 >= v359;
              v361 = &v317[v360];
              if ( v167 )
              {
                *v270 = v319;
                if ( v319 <= v948 )
                  goto LABEL_514;
                v270 = &v317[v360];
                v339 = v355;
                if ( !v340 )
                  goto LABEL_516;
              }
              else
              {
                *v266 = v319;
                if ( v319 <= v948 )
                  goto LABEL_515;
                v266 = v361 + 1;
                v338 = v355;
                ++v361;
                if ( !v340 )
                  goto LABEL_516;
              }
              v319 = *v361;
              --v340;
              if ( *v361 < v322 )
                goto LABEL_516;
              continue;
            }
          }
        }
      }
      if ( minMatch != 3 )
      {
        v362 = *v955;
        v363 = ms->cParams.chainLog - 1;
        if ( ms->cParams.targetLength >= 0xFFF )
          v364 = 4095;
        else
          v364 = ms->cParams.targetLength;
        v365 = v179 - ms->window.dictLimit;
        v366 = ~(-1 << v363);
        v944 = ms->cParams.searchLog;
        v367 = (-1640531535 * v362) >> -ms->cParams.hashLog;
        if ( v179 <= v366 )
          v368 = ~(-1 << v363);
        else
          v368 = v179;
        v369 = 1 << ms->cParams.windowLog;
        v370 = ms->chainTable;
        v949 = v368 + (-1 << v363) + 1;
        v371 = v179 - ms->window.lowLimit > v369 && ms->loadedDictEnd == 0;
        v372 = ms->hashTable[v367];
        if ( v371 )
          v373 = v179 - v369;
        else
          v373 = ms->window.lowLimit;
        v374 = v954 - 1;
        v126 = v177;
        v127 = (v959 - 1);
        v266 = &v370[2 * (v179 & ~(-1 << v363))];
        if ( v373 )
          v375 = v373;
        else
          v375 = 1;
        v141 = 0;
        v268 = v179 + 9;
        v376 = ms->hashTable;
        v270 = v266 + 1;
        v377 = litlen == 0;
        if ( litlen )
          v378 = 3;
        else
          v378 = 4;
        v379 = (v955 + 4);
        while ( 1 )
        {
          if ( v377 == 3 )
            v380 = *rep - 1;
          else
            v380 = rep[v377];
          if ( v380 - 1 >= v365 )
          {
            v381 = 0;
          }
          else
          {
            v381 = 0;
            if ( v960 - v380 >= v373 && v362 == *&v955[-v380] )
            {
              v382 = -v380;
              v383 = &v379[-v380];
              if ( v963 <= v379 )
              {
                v386 = (v955 + 4);
                if ( v379 >= v126 )
                  goto LABEL_462;
              }
              else
              {
                v384 = *v379 ^ *v383;
                if ( v384 )
                {
                  v385 = __clz(__rbit64(v384)) >> 3;
                  goto LABEL_469;
                }
                v386 = (v955 + 12);
                while ( v386 < v963 )
                {
                  v387 = *(v386 + v382);
                  v388 = *v386;
                  v386 += 4;
                  v389 = v388 ^ v387;
                  if ( v389 )
                  {
                    v385 = v386 + (__clz(__rbit64(v389)) >> 3) - 8 - v379;
                    goto LABEL_469;
                  }
                }
                v383 = v386 + v382;
                if ( v386 >= v126 )
                {
LABEL_462:
                  if ( v386 < v951 )
                    goto LABEL_463;
                  goto LABEL_465;
                }
              }
              if ( *v383 != *v386 )
                goto LABEL_462;
              v386 += 2;
              v383 += 4;
              if ( v386 < v951 )
              {
LABEL_463:
                if ( *v383 == *v386 )
                {
                  ++v386;
                  v383 += 2;
                }
              }
LABEL_465:
              if ( v386 < v959 && *v383 == *v386 )
                LODWORD(v386) = v386 + 1;
              LODWORD(v385) = v386 - v379;
LABEL_469:
              v381 = v385 + 4;
            }
          }
          if ( v374 < v381 )
          {
            v390 = &matchTable[v141++];
            v390->off = v377 - v952;
            v390->len = v381;
            if ( v381 > v364 )
              goto LABEL_517;
            v374 = v381;
            if ( &v955[v381] == v959 )
              goto LABEL_517;
          }
          if ( ++v377 >= v378 )
          {
            v376[v367] = v960;
            if ( v372 < v375 )
              goto LABEL_516;
            v391 = 0;
            v392 = 0;
            v393 = ~(-1 << v944);
            v394 = v155 + 7;
            while ( 2 )
            {
              if ( v391 >= v392 )
                v395 = v392;
              else
                v395 = v391;
              v396 = &v955[v395];
              v397 = &v155[v372];
              v398 = &v397[v395];
              if ( v963 <= &v955[v395] )
              {
                v401 = &v955[v395];
                if ( v396 >= v126 )
                  goto LABEL_491;
              }
              else
              {
                v399 = *v396 ^ *v398;
                if ( v399 )
                {
                  v400 = __clz(__rbit64(v399)) >> 3;
                  goto LABEL_498;
                }
                v402 = &v394[v372];
                v403 = v955;
                v404 = v395 + 1;
                while ( &v403[v404 + 7] < v963 )
                {
                  v405 = *&v402[v404];
                  v406 = *&v403[v404 + 7];
                  v402 += 8;
                  v403 += 8;
                  if ( v406 != v405 )
                  {
                    v407 = __clz(__rbit64(v406 ^ v405));
                    v155 = v957;
                    v400 = &v403[v407 >> 3] - v955;
                    goto LABEL_498;
                  }
                }
                v155 = v957;
                v398 = &v402[v395 + 1];
                v401 = &v403[v395 + 8];
                if ( v401 >= v126 )
                {
LABEL_491:
                  if ( v401 < v951 )
                    goto LABEL_492;
                  goto LABEL_494;
                }
              }
              if ( *v398 != *v401 )
                goto LABEL_491;
              v401 += 4;
              v398 += 4;
              if ( v401 < v951 )
              {
LABEL_492:
                if ( *v398 == *v401 )
                {
                  v401 += 2;
                  v398 += 2;
                }
              }
LABEL_494:
              if ( v401 < v959 && *v398 == *v401 )
                ++v401;
              v400 = v401 - v396;
LABEL_498:
              v408 = v400 + v395;
              if ( v408 <= v374 )
              {
                v410 = &v955[v408];
              }
              else
              {
                v409 = &matchTable[v141];
                if ( v408 > v268 - v372 )
                  v268 = v372 + v408;
                ++v141;
                v409->off = v960 + 2 - v372;
                v409->len = v408;
                if ( v408 > 0x1000 )
                  goto LABEL_516;
                v374 = v408;
                v410 = &v955[v408];
                if ( &v955[v408] == v959 )
                  goto LABEL_516;
              }
              v411 = v397[v408];
              v412 = *v410;
              v413 = 2 * (v372 & v366);
              v167 = v411 >= v412;
              v414 = &v370[v413];
              if ( v167 )
              {
                *v270 = v372;
                if ( v372 <= v949 )
                  goto LABEL_514;
                v270 = &v370[v413];
                v392 = v408;
                if ( !v393 )
                  goto LABEL_516;
              }
              else
              {
                *v266 = v372;
                if ( v372 <= v949 )
                  goto LABEL_515;
                v266 = v414 + 1;
                v391 = v408;
                ++v414;
                if ( !v393 )
                  goto LABEL_516;
              }
              v372 = *v414;
              --v393;
              if ( *v414 < v375 )
                goto LABEL_516;
              continue;
            }
          }
        }
      }
      v218 = ms->hashTable;
      v219 = *v955;
      v220 = ms->cParams.chainLog - 1;
      if ( ms->cParams.targetLength >= 0xFFF )
        v221 = 4095;
      else
        v221 = ms->cParams.targetLength;
      v222 = v179 - ms->window.dictLimit;
      v223 = ~(-1 << v220);
      v941 = ms->cParams.searchLog;
      v224 = 1 << ms->cParams.windowLog;
      if ( v179 <= v223 )
        v225 = ~(-1 << v220);
      else
        v225 = v179;
      v226 = ms->chainTable;
      v227 = v225 + (-1 << v220) + 1;
      v228 = v179 - ms->window.lowLimit > v224 && ms->loadedDictEnd == 0;
      v946 = (-1640531535 * v219) >> -ms->cParams.hashLog;
      v171 = v218[v946];
      if ( v228 )
        v229 = v179 - v224;
      else
        v229 = ms->window.lowLimit;
      v142 = v954 - 1;
      v126 = v177;
      v127 = (v959 - 1);
      v169 = &v226[2 * (v179 & ~(-1 << v220))];
      if ( v229 )
        v230 = v229;
      else
        v230 = 1;
      v141 = 0;
      v165 = v179 + 9;
      v170 = v169 + 1;
      v231 = litlen == 0;
      if ( litlen )
        v232 = 3;
      else
        v232 = 4;
      v233 = (v955 + 3);
      do
      {
        if ( v231 == 3 )
          v234 = *rep - 1;
        else
          v234 = rep[v231];
        if ( v234 - 1 >= v222 )
        {
          v235 = 0;
          goto LABEL_233;
        }
        v235 = 0;
        if ( v960 - v234 >= v229 && ((*&v955[-v234] ^ v219) & 0xFFFFFF) == 0 )
        {
          v236 = -v234;
          v237 = &v233[-v234];
          if ( v963 <= v233 )
          {
            v240 = (v955 + 3);
            if ( v233 >= v126 )
              goto LABEL_225;
          }
          else
          {
            v238 = *v233 ^ *v237;
            if ( v238 )
            {
              v239 = __clz(__rbit64(v238)) >> 3;
              goto LABEL_232;
            }
            v240 = (v955 + 11);
            while ( v240 < v963 )
            {
              v241 = *(v240 + v236);
              v242 = *v240;
              v240 += 4;
              v243 = v242 ^ v241;
              if ( v243 )
              {
                v239 = v240 + (__clz(__rbit64(v243)) >> 3) - 8 - v233;
                goto LABEL_232;
              }
            }
            v237 = v240 + v236;
            if ( v240 >= v126 )
            {
LABEL_225:
              if ( v240 < v951 )
                goto LABEL_226;
              goto LABEL_228;
            }
          }
          if ( *v237 != *v240 )
            goto LABEL_225;
          v240 += 2;
          v237 += 4;
          if ( v240 < v951 )
          {
LABEL_226:
            if ( *v237 == *v240 )
            {
              ++v240;
              v237 += 2;
            }
          }
LABEL_228:
          if ( v240 < v959 && *v237 == *v240 )
            LODWORD(v240) = v240 + 1;
          LODWORD(v239) = v240 - v233;
LABEL_232:
          v235 = v239 + 3;
        }
LABEL_233:
        if ( v142 < v235 )
        {
          v244 = &matchTable[v141++];
          v244->off = v231 - v952;
          v244->len = v235;
          if ( v235 > v221 )
            goto LABEL_517;
          v142 = v235;
          if ( &v955[v235] == v959 )
            goto LABEL_517;
        }
        ++v231;
      }
      while ( v231 < v232 );
      if ( v142 > 2 )
      {
        v128 = v959 - 32;
        v129 = priceTable + 1;
        v137 = v960;
      }
      else
      {
        hashLog3 = ms->hashLog3;
        hashTable3 = ms->hashTable3;
        v247 = (900185344 * v219) >> -hashLog3;
        if ( nextToUpdate < v960 )
        {
          v248 = 32 - hashLog3;
          v249 = nextToUpdate;
          do
          {
            hashTable3[(900185344 * *&v155[v249]) >> v248] = v249;
            ++v249;
          }
          while ( v960 != v249 );
        }
        v250 = hashTable3[v247];
        v128 = v959 - 32;
        v129 = priceTable + 1;
        if ( v250 < v230 )
        {
          v137 = v960;
          goto LABEL_71;
        }
        v137 = v960;
        v251 = v960 - v250;
        if ( (v960 - v250) >> 18 )
        {
LABEL_71:
          nextToUpdate = v137;
        }
        else
        {
          v139 = &v155[v250];
          if ( v963 <= v955 )
          {
            v138 = v955;
LABEL_57:
            if ( v138 < v126 && *v139 == *v138 )
            {
              v138 += 4;
              v139 += 4;
            }
            if ( v138 < v951 && *v139 == *v138 )
            {
              v138 += 2;
              v139 += 2;
            }
            if ( v138 < v959 && *v139 == *v138 )
              ++v138;
            v140 = v138 - v955;
          }
          else
          {
            v252 = *v955 ^ *v139;
            if ( v252 )
            {
              v140 = __clz(__rbit64(v252)) >> 3;
            }
            else
            {
              v139 = &v155[v250 + 8];
              v138 = v955 + 8;
              do
              {
                if ( v138 >= v963 )
                  goto LABEL_57;
                v173 = *v139;
                v139 += 8;
                v172 = v173;
                v174 = *v138;
                v138 += 8;
                v175 = v174 ^ v172;
              }
              while ( !v175 );
              v140 = &v138[(__clz(__rbit64(v175)) >> 3) - 8] - v955;
            }
          }
          v137 = v960;
          nextToUpdate = v960;
          if ( v140 >= 3 )
          {
            matchTable->off = v251 + 2;
            matchTable->len = v140;
            if ( v140 > v221 || &v955[v140] == v959 )
            {
              v143 = v960 + 1;
              v141 = 1;
              nextToUpdate = v960;
              goto LABEL_74;
            }
            v141 = 1;
            v142 = v140;
            goto LABEL_71;
          }
        }
      }
      v218[v946] = v137;
      if ( v171 < v230 )
        goto LABEL_73;
      v144 = 0;
      v145 = 0;
      v146 = v137 + 2;
      v147 = ~(-1 << v941);
      v148 = v155 + 7;
      while ( 2 )
      {
        if ( v144 >= v145 )
          v159 = v145;
        else
          v159 = v144;
        v160 = &v955[v159];
        v161 = &v155[v171];
        v157 = &v161[v159];
        if ( v963 <= &v955[v159] )
        {
          v158 = &v955[v159];
          if ( v160 >= v126 )
            goto LABEL_92;
LABEL_89:
          if ( *v157 == *v158 )
          {
            v158 += 4;
            v157 += 4;
          }
          v155 = v957;
          goto LABEL_92;
        }
        v162 = *v160 ^ *v157;
        if ( v162 )
        {
          v156 = __clz(__rbit64(v162)) >> 3;
          goto LABEL_100;
        }
        v149 = &v148[v171];
        v150 = v955;
        v151 = v159 + 1;
        while ( &v150[v151 + 7] < v963 )
        {
          v152 = *&v149[v151];
          v153 = *&v150[v151 + 7];
          v149 += 8;
          v150 += 8;
          if ( v153 != v152 )
          {
            v154 = __clz(__rbit64(v153 ^ v152));
            v128 = v959 - 32;
            v155 = v957;
            v156 = &v150[v154 >> 3] - v955;
            goto LABEL_100;
          }
        }
        v128 = v959 - 32;
        v155 = v957;
        v157 = &v149[v159 + 1];
        v158 = &v150[v159 + 8];
        if ( v158 < v126 )
          goto LABEL_89;
LABEL_92:
        if ( v158 < v951 )
        {
          if ( *v157 == *v158 )
          {
            v158 += 2;
            v157 += 2;
          }
          v155 = v957;
        }
        if ( v158 < v959 )
        {
          v155 = v957;
          if ( *v157 == *v158 )
            ++v158;
        }
        v156 = v158 - v160;
LABEL_100:
        v163 = v156 + v159;
        if ( v163 <= v142 )
        {
          v129 = priceTable + 1;
          v166 = &v955[v163];
LABEL_107:
          v167 = v161[v163] >= *v166;
          v168 = &v226[2 * (v171 & v223)];
          if ( v167 )
          {
            *v170 = v171;
            if ( v171 <= v227 )
            {
              v170 = v964;
              goto LABEL_73;
            }
            v170 = &v226[2 * (v171 & v223)];
            v145 = v163;
            if ( !v147 )
              goto LABEL_73;
          }
          else
          {
            *v169 = v171;
            if ( v171 <= v227 )
            {
              v169 = v964;
              goto LABEL_73;
            }
            v169 = v168 + 1;
            v144 = v163;
            ++v168;
            if ( !v147 )
              goto LABEL_73;
          }
          v171 = *v168;
          --v147;
          if ( *v168 < v230 )
            goto LABEL_73;
          continue;
        }
        break;
      }
      v164 = &matchTable[v141];
      if ( v163 > v165 - v171 )
        v165 = v171 + v163;
      ++v141;
      v164->off = v146 - v171;
      v164->len = v163;
      if ( v163 <= 0x1000 )
      {
        v129 = priceTable + 1;
        v142 = v163;
        v166 = &v955[v163];
        if ( &v955[v163] == v959 )
          goto LABEL_73;
        goto LABEL_107;
      }
      v129 = priceTable + 1;
LABEL_73:
      v143 = v165 - 8;
      *v170 = 0;
      *v169 = 0;
LABEL_74:
      v18 = matchTable;
      ms->nextToUpdate = v143;
LABEL_518:
      nbMatches = v141;
      _ZSTD_optLdm_processMatchCandidate(&optLdm, v18, &nbMatches, v955 - v928, v959 - v955);
      v415 = nbMatches;
      if ( !nbMatches )
      {
        v18 = matchTable;
        v124 = v925;
        v125 = v955 + 1;
        goto LABEL_1149;
      }
      priceTable->rep[0] = *rep;
      priceTable->rep[1] = rep[1];
      v416 = rep[2];
      priceTable->mlen = 0;
      priceTable->litlen = litlen;
      priceTable->rep[2] = v416;
      priceType = ms->opt.priceType;
      if ( priceType == zop_predef )
      {
        v418 = __clz(litlen + 1);
        v18 = matchTable;
        v419 = ((litlen + 1) << 8 >> (v418 ^ 0x1F)) + ((v418 ^ 0x1F) << 8);
      }
      else
      {
        if ( litlen < 0x40 )
          v420 = ZSTD_LLcode_LL_Code_0[litlen];
        else
          v420 = (__clz(litlen) ^ 0x1F) + 19;
        v421 = v420;
        v18 = matchTable;
        v422 = ms->opt.litLengthFreq[v421] + 1;
        v423 = __clz(v422);
        v419 = ms->opt.litLengthSumBasePrice - (v422 << 8 >> (v423 ^ 0x1F)) + ((LL_bits_1[v421] - (v423 ^ 0x1F)) << 8);
      }
      v424 = (v415 - 1);
      priceTable->price = v419;
      len = v18[v424].len;
      if ( len > v924 )
      {
        off = v18[v424].off;
        v133 = 0;
        goto LABEL_1084;
      }
      if ( priceType == zop_predef )
      {
        v426 = 256;
      }
      else
      {
        v427 = *ms->opt.litLengthFreq + 1;
        v428 = __clz(v427) ^ 0x1F;
        v426 = ms->opt.litLengthSumBasePrice - (v427 << 8 >> v428) - (v428 << 8);
      }
      v429 = v129;
      for ( i = 1; i < v954; ++i )
      {
        v429->price = 0x40000000;
        ++v429;
      }
      v431 = 0;
      v432 = v426 + v419;
      do
      {
        v433 = &v18[v431];
        v434 = v433->len;
        if ( i <= v434 )
        {
          v435 = v433->off;
          v436 = (i << 8) - 512;
          v437 = __clz(v435 + 1) ^ 0x1F;
          do
          {
            if ( priceType == zop_predef )
            {
              v438 = __clz(i - 2) ^ 0x1F;
              v439 = (v437 << 8) + 4096 + (v436 >> v438) + (v438 << 8);
            }
            else
            {
              v440 = i - 3;
              v441 = ms->opt.offCodeFreq[v437] + 1;
              v442 = __clz(v441);
              v443 = v441 << 8;
              v444 = v442 ^ 0x1F;
              v445 = v443 >> (v442 ^ 0x1F);
              if ( (i - 3) < 0x80 )
                v446 = ZSTD_MLcode_ML_Code_0[v440];
              else
                v446 = (__clz(v440) ^ 0x1F) + 36;
              v447 = 4 * v446;
              v448 = *(ML_bits_1 + v447);
              v449 = (((v437 & 0x3F) << 8) | 0x33) + ms->opt.offCodeSumBasePrice - v445;
              v450 = *(ms->opt.matchLengthFreq + v447) + 1;
              LODWORD(v447) = __clz(v450) ^ 0x1F;
              v439 = v449 + ms->opt.matchLengthSumBasePrice - (v450 << 8 >> v447) + ((v448 - v444 - v447) << 8);
            }
            v451 = &priceTable[i];
            v451->mlen = i;
            v451->litlen = litlen;
            LODWORD(i) = i + 1;
            v436 += 256;
            v451->price = v432 + v439;
            v451->off = v435;
          }
          while ( i <= v434 );
        }
        v18 = matchTable;
        ++v431;
      }
      while ( v431 != v415 );
      v452 = i - 1;
      if ( i == 1 )
        goto LABEL_1080;
      v453 = 1;
      v938 = 0;
      while ( 2 )
      {
        v517 = v453 - 1;
        v518 = v453;
        v953 = &v955[v453];
        if ( priceTable[v517].mlen )
          v519 = 1;
        else
          v519 = priceTable[v517].litlen + 1;
        price = priceTable[v517].price;
        v521 = ms->opt.priceType;
        if ( ms->opt.literalCompressionMode == ZSTD_lcm_uncompressed )
        {
          v522 = price + 2048;
          if ( v521 != zop_predef )
          {
            if ( v519 >= 0x40 )
              goto LABEL_657;
LABEL_662:
            v523 = ZSTD_LLcode_LL_Code_0[v519];
            goto LABEL_663;
          }
LABEL_660:
          v524 = __clz(v519 + 1) ^ 0x1F;
          v525 = __clz(v519) ^ 0x1F;
          v526 = ((v519 + 1) << 8 >> v524) + (v524 << 8) + v522;
          v527 = (v519 << 8 >> v525) + (v525 << 8);
        }
        else
        {
          if ( v521 == zop_predef )
          {
            v522 = price + 1536;
            goto LABEL_660;
          }
          v528 = ms->opt.litFreq[*(v953 - 1)] + 1;
          v529 = __clz(v528);
          v522 = ms->opt.litSumBasePrice + price - (v528 << 8 >> (v529 ^ 0x1F)) - ((v529 ^ 0x1F) << 8);
          if ( v519 < 0x40 )
            goto LABEL_662;
LABEL_657:
          v523 = (__clz(v519) ^ 0x1F) + 19;
LABEL_663:
          v530 = ms->opt.litLengthFreq;
          v531 = v523;
          litLengthSumBasePrice = ms->opt.litLengthSumBasePrice;
          v533 = v530[v531] + 1;
          v534 = __clz(v533) ^ 0x1F;
          v535 = v533 << 8 >> v534;
          v536 = LL_bits_1[v531] - v534;
          v537 = v519 - 1;
          v526 = litLengthSumBasePrice + v522 - v535 + (v536 << 8);
          if ( v519 - 1 < 0x40 )
            v538 = ZSTD_LLcode_LL_Code_0[v537];
          else
            v538 = (__clz(v537) ^ 0x1F) + 19;
          v539 = v538;
          v540 = v530[v539] + 1;
          v541 = __clz(v540) ^ 0x1F;
          v527 = litLengthSumBasePrice - (v540 << 8 >> v541) + ((LL_bits_1[v539] - v541) << 8);
        }
        v542 = &priceTable[v453];
        v545 = v542->price;
        p_mlen = &v542->mlen;
        v544 = v545;
        v546 = v526 - v527;
        if ( v546 <= v545 )
        {
          v554 = &priceTable[v453];
          v544 = v546;
          v554->off = 0;
          v554->mlen = 0;
          v554->litlen = v519;
          v554->price = v546;
LABEL_672:
          v555 = &priceTable[v517];
          v556 = v555->rep[2];
          v557 = *v555->rep;
          v558 = &priceTable[v453];
          v547 = 0;
          v558->rep[2] = v556;
          *v558->rep = v557;
          v559 = 1;
          goto LABEL_685;
        }
        v547 = *p_mlen;
        if ( !*p_mlen )
          goto LABEL_672;
        v548 = priceTable[v453].off;
        v549 = v453 - v547;
        v550 = priceTable[v549].rep;
        if ( v548 < 3 )
        {
          if ( priceTable[v453].litlen )
            v560 = priceTable[v453].off;
          else
            v560 = v548 + 1;
          if ( v560 )
          {
            if ( v560 == 3 )
            {
              v551 = *v550;
              v553 = v551 - 1;
            }
            else
            {
              v553 = priceTable[v549].rep[v560];
              v551 = *v550;
            }
            v561 = v560 > 1;
            v562 = 2;
            if ( v561 )
              v562 = 1;
            v552 = &priceTable[v549].rep[v562];
          }
          else
          {
            v553 = *v550;
            v551 = priceTable[v549].rep[1];
            v552 = &priceTable[v549].rep[2];
          }
        }
        else
        {
          v551 = *v550;
          v552 = &priceTable[v549].rep[1];
          v553 = v548 - 2;
        }
        v563 = *v552;
        v559 = 0;
        v564 = v553 | (v551 << 32);
        v565 = &priceTable[v453];
        *v565->rep = v564;
        v565->rep[2] = v563;
LABEL_685:
        if ( v953 > v929 )
          goto LABEL_1077;
        if ( v453 == v452 )
        {
          v452 = v453;
LABEL_1080:
          v815 = &priceTable[v452];
          len = v815->mlen;
          v816 = *v815->rep;
          litlen = v815->litlen;
          v918 = v815->price;
          off = v815->off;
          v968 = v815->rep[2];
          if ( v452 <= litlen + len )
            v817 = litlen + len;
          else
            v817 = v452;
          v128 = v959 - 32;
          *maxSymbolValuePtr = v816;
          v133 = v817 - (litlen + len);
          if ( !len )
            goto LABEL_54;
          goto LABEL_1084;
        }
        v939 = v547 != 0;
        if ( v559 )
          litlen = priceTable[v453].litlen;
        else
          litlen = 0;
        v923 = p_mlen;
        v927 = v544;
        if ( ms->opt.priceType == zop_predef )
        {
          v566 = 256;
        }
        else
        {
          v567 = *ms->opt.litLengthFreq + 1;
          v568 = __clz(v567) ^ 0x1F;
          v566 = ms->opt.litLengthSumBasePrice - (v567 << 8 >> v568) - (v568 << 8);
        }
        v569 = ms->window.base;
        v570 = ms->nextToUpdate;
        v926 = v566;
        v961 = v453;
        if ( &v569[v570] > v953 )
        {
          v478 = 0;
          LODWORD(v454) = v955 + v453;
          goto LABEL_1048;
        }
        v922 = v547;
        v571 = ms->cParams.minMatch;
        v572 = v953 - v569;
        v919 = &priceTable[v453];
        v958 = ms->window.base;
        v945 = v453;
        v950 = v953 - v569;
        if ( v570 >= v953 - v569 )
          goto LABEL_756;
        v573 = ms->hashTable;
        v574 = ms->window.base;
        v934 = ms->cParams.minMatch;
        v930 = v573;
        while ( 2 )
        {
          v575 = ms->cParams.hashLog;
          v576 = &v574[v570];
          switch ( v571 )
          {
            case 5u:
              v577 = *v576;
              v578 = -1157627904;
              goto LABEL_702;
            case 6u:
              v577 = *v576;
              v578 = -1080360960;
              goto LABEL_702;
            case 7u:
              v577 = *v576;
              v578 = -1079680256;
              goto LABEL_702;
            case 8u:
              v577 = *v576;
              v578 = -1213897629;
LABEL_702:
              v579 = (v577 * (v578 | 0xCF1BBCDC00000000LL)) >> -v575;
              break;
            default:
              v579 = (-1640531535 * *v576) >> -v575;
              break;
          }
          v580 = v579;
          v581 = ms->chainTable;
          v582 = ms->window.lowLimit;
          v583 = v573[v580];
          v584 = ms->cParams.searchLog;
          v585 = -1 << (ms->cParams.chainLog - 1);
          v586 = ~v585;
          v587 = 2 * (v570 & ~v585);
          v588 = v570 + 9;
          if ( v570 <= ~v585 )
            v589 = ~v585;
          else
            v589 = v570;
          v590 = &v581[v587];
          v573[v580] = v570;
          if ( v583 < v582 )
          {
            v591 = 0;
            *v590 = 0;
            goto LABEL_753;
          }
          v592 = 0;
          v593 = 0;
          v594 = v589 - v586;
          v595 = v590 + 1;
          v596 = ~(-1 << v584);
          v597 = 8;
          while ( 2 )
          {
            if ( v592 >= v593 )
              v605 = v593;
            else
              v605 = v592;
            v606 = &v574[v583];
            v607 = &v576[v605];
            v604 = &v606[v605];
            if ( v963 <= &v576[v605] )
            {
              v599 = &v576[v605];
              if ( v607 >= v126 )
                goto LABEL_725;
LABEL_722:
              if ( *v604 == *v599 )
              {
                v599 += 4;
                v604 += 4;
              }
              v574 = v958;
              goto LABEL_725;
            }
            v608 = *v607 ^ *v604;
            if ( v608 )
            {
              v603 = __clz(__rbit64(v608)) >> 3;
              goto LABEL_733;
            }
            v598 = &v574[v605 + 1];
            while ( 1 )
            {
              v599 = (v598 + v570 + 7);
              if ( v599 >= v963 )
                break;
              v600 = *(v598 + v583 + 7);
              v601 = *(v598 + v570 + 7);
              v598 += 8;
              v602 = v601 ^ v600;
              if ( v602 )
              {
                v129 = priceTable + 1;
                v574 = v958;
                v603 = v598 + v570 + (__clz(__rbit64(v602)) >> 3) - 1 - v607;
                goto LABEL_733;
              }
            }
            v129 = priceTable + 1;
            v574 = v958;
            v604 = (v598 + v583 + 7);
            if ( v599 < v126 )
              goto LABEL_722;
LABEL_725:
            if ( v599 < v127 )
            {
              if ( *v604 == *v599 )
              {
                v599 += 2;
                v604 += 2;
              }
              v574 = v958;
            }
            if ( v599 < v959 )
            {
              v574 = v958;
              if ( *v604 == *v599 )
                ++v599;
            }
            v603 = v599 - v607;
LABEL_733:
            v609 = v603 + v605;
            if ( v609 > v597 )
            {
              v597 = v609;
              if ( v609 > v588 - v583 )
              {
                v588 = v583 + v609;
                v597 = v609;
              }
            }
            if ( &v576[v609] == v959 )
              goto LABEL_748;
            v610 = &v581[2 * (v583 & v586)];
            if ( v606[v609] >= v576[v609] )
            {
              *v595 = v583;
              if ( v583 <= v594 )
              {
                v595 = v964;
                goto LABEL_748;
              }
              v593 = v609;
              v595 = &v581[2 * (v583 & v586)];
              if ( !v596 )
                goto LABEL_748;
              goto LABEL_743;
            }
            *v590 = v583;
            if ( v583 > v594 )
            {
              v590 = v610 + 1;
              v592 = v609;
              ++v610;
              if ( !v596 )
                goto LABEL_748;
LABEL_743:
              v583 = *v610;
              --v596;
              if ( *v610 < v582 )
                goto LABEL_748;
              continue;
            }
            break;
          }
          v590 = v964;
LABEL_748:
          v518 = v945;
          v571 = v934;
          *v595 = 0;
          *v590 = 0;
          if ( v597 < 0x181 )
          {
            v591 = 0;
          }
          else
          {
            v591 = v597 - 384;
            if ( (v597 - 384) >= 0xC0 )
              v591 = 192;
          }
          v572 = v950;
          v573 = v930;
LABEL_753:
          if ( v591 <= v588 + -8 - v570 )
            v591 = v588 + -8 - v570;
          LODWORD(v570) = v591 + v570;
          if ( v570 < v572 )
            continue;
          break;
        }
LABEL_756:
        ms->nextToUpdate = v572;
        v931 = &v955[v518 + 12];
        v611 = v919->rep;
        if ( v571 - 6 < 2 )
        {
          v646 = ms->cParams.targetLength;
          v648 = (v953 + 4);
          v647 = *v953;
          v910 = ms->cParams.searchLog;
          v649 = 1 << ms->cParams.windowLog;
          if ( v646 >= 0xFFF )
            v646 = 4095;
          v650 = -1 << (LOBYTE(ms->cParams.chainLog) - 1);
          v651 = ms->chainTable;
          v652 = ~v650;
          v653 = (0xCF1BBCDCBF9B0000LL * v647) >> -ms->cParams.hashLog;
          v654 = 2 * (v572 & ~v650);
          if ( v572 <= ~v650 )
            v655 = ~v650;
          else
            v655 = v572;
          v482 = &v651[v654];
          v935 = v655 - v652;
          v921 = v482 + 1;
          v656 = v572 - ms->window.lowLimit > v649 && ms->loadedDictEnd == 0;
          v657 = ms->hashTable[v653];
          if ( v656 )
            v658 = v572 - v649;
          else
            v658 = ms->window.lowLimit;
          v659 = v954 - 1;
          if ( v658 )
            v660 = v658;
          else
            v660 = 1;
          v661 = v572;
          v478 = 0;
          v477 = v572 + 9;
          v662 = v922 != 0;
          if ( v922 )
            v663 = 4;
          else
            v663 = 3;
          v664 = v661 - ms->window.dictLimit;
          v914 = ms->hashTable;
          while ( 1 )
          {
            if ( v662 == 3 )
              v665 = *v611 - 1;
            else
              v665 = priceTable[v945].rep[v662];
            if ( v665 - 1 >= v664 )
            {
              v666 = 0;
            }
            else
            {
              v666 = 0;
              if ( v950 - v665 >= v658 && *&v953[-v665] == v647 )
              {
                v667 = -v665;
                v668 = &v648[-v665];
                if ( v963 <= v648 )
                {
                  v671 = (v953 + 4);
                  if ( v648 >= v126 )
                    goto LABEL_856;
                }
                else
                {
                  v669 = *v648 ^ *v668;
                  if ( v669 )
                  {
                    v670 = __clz(__rbit64(v669)) >> 3;
                    goto LABEL_863;
                  }
                  v671 = v931;
                  while ( v671 < v963 )
                  {
                    v672 = *(v671 + v667);
                    v673 = *v671;
                    v671 += 4;
                    v674 = v673 ^ v672;
                    if ( v674 )
                    {
                      v670 = v671 + (__clz(__rbit64(v674)) >> 3) - 8 - v648;
                      goto LABEL_863;
                    }
                  }
                  v668 = v671 + v667;
                  if ( v671 >= v126 )
                  {
LABEL_856:
                    if ( v671 < v127 )
                      goto LABEL_857;
                    goto LABEL_859;
                  }
                }
                if ( *v668 != *v671 )
                  goto LABEL_856;
                v671 += 2;
                v668 += 4;
                if ( v671 < v127 )
                {
LABEL_857:
                  if ( *v668 == *v671 )
                  {
                    ++v671;
                    v668 += 2;
                  }
                }
LABEL_859:
                if ( v671 < v959 && *v668 == *v671 )
                  LODWORD(v671) = v671 + 1;
                LODWORD(v670) = v671 - v648;
LABEL_863:
                v666 = v670 + 4;
              }
            }
            if ( v659 < v666 )
            {
              v675 = &matchTable[v478++];
              v675->off = v662 - v939;
              v675->len = v666;
              if ( v666 > v646 )
                goto LABEL_1047;
              v659 = v666;
              if ( &v953[v666] == v959 )
                goto LABEL_1047;
            }
            if ( ++v662 >= v663 )
            {
              v914[v653] = v950;
              if ( v657 < v660 )
                goto LABEL_1045;
              v676 = v953;
              v457 = v482 + 1;
              v677 = ~(-1 << v910);
              v678 = v935;
              v679 = 0;
              v680 = 0;
              while ( 1 )
              {
                if ( v679 >= v680 )
                  v681 = v680;
                else
                  v681 = v679;
                v682 = &v958[v657];
                v683 = &v676[v681];
                v684 = &v682[v681];
                if ( v963 <= &v676[v681] )
                {
                  v687 = &v676[v681];
                  if ( v683 >= v126 )
                    goto LABEL_885;
                }
                else
                {
                  v685 = *v683 ^ *v684;
                  if ( v685 )
                  {
                    v686 = __clz(__rbit64(v685)) >> 3;
                    goto LABEL_892;
                  }
                  v688 = v681 + 1;
                  v689 = &v958[v657 + 7];
                  v690 = v676;
                  while ( 1 )
                  {
                    v691 = &v690[v688];
                    if ( &v690[v688 + 7] >= v963 )
                      break;
                    v692 = *(v689 + v688);
                    v689 += 8;
                    v690 += 8;
                    v693 = *(v691 + 7) ^ v692;
                    if ( v693 )
                    {
                      v676 = v953;
                      v678 = v935;
                      v686 = &v690[v681 + (__clz(__rbit64(v693)) >> 3)] - v683;
                      goto LABEL_892;
                    }
                  }
                  v676 = v953;
                  v678 = v935;
                  v684 = (v689 + v681 + 1);
                  v687 = &v690[v681 + 8];
                  if ( v687 >= v126 )
                    goto LABEL_885;
                }
                if ( *v684 == *v687 )
                {
                  v687 += 4;
                  v684 += 4;
                  if ( v687 < v127 )
                    goto LABEL_886;
                  goto LABEL_888;
                }
LABEL_885:
                if ( v687 < v127 )
                {
LABEL_886:
                  if ( *v684 == *v687 )
                  {
                    v687 += 2;
                    v684 += 2;
                  }
                }
LABEL_888:
                if ( v687 < v959 && *v684 == *v687 )
                  ++v687;
                v686 = v687 - v683;
LABEL_892:
                v694 = v686 + v681;
                if ( v694 <= v659 )
                {
                  v696 = &v676[v694];
                }
                else
                {
                  v695 = &matchTable[v478];
                  if ( v694 > v477 - v657 )
                    v477 = v657 + v694;
                  ++v478;
                  v695->off = v950 + 2 - v657;
                  v695->len = v694;
                  if ( v694 > 0x1000 )
                    goto LABEL_1046;
                  v696 = &v676[v694];
                  v659 = v694;
                  if ( &v676[v694] == v959 )
                    goto LABEL_1046;
                }
                v167 = v682[v694] >= *v696;
                v697 = &v651[2 * (v657 & v652)];
                if ( v167 )
                {
                  *v457 = v657;
                  if ( v657 <= v678 )
                  {
LABEL_585:
                    v457 = v964;
                    goto LABEL_1046;
                  }
                  v457 = &v651[2 * (v657 & v652)];
                  v680 = v694;
                  if ( !v677 )
                    goto LABEL_1046;
                }
                else
                {
                  *v482 = v657;
                  if ( v657 <= v678 )
                  {
LABEL_586:
                    v482 = v964;
                    goto LABEL_1046;
                  }
                  v482 = v697 + 1;
                  v679 = v694;
                  ++v697;
                  if ( !v677 )
                  {
LABEL_1046:
                    *v457 = 0;
                    *v482 = 0;
                    ms->nextToUpdate = v477 - 8;
LABEL_1047:
                    v18 = matchTable;
                    v453 = v961;
                    LODWORD(v454) = v953;
                    goto LABEL_1048;
                  }
                }
                v657 = *v697;
                --v677;
                if ( *v697 < v660 )
                  goto LABEL_1046;
              }
            }
          }
        }
        if ( v571 == 5 )
        {
          v698 = ms->cParams.targetLength;
          v700 = (v953 + 4);
          v699 = *v953;
          v911 = ms->cParams.searchLog;
          v701 = 1 << ms->cParams.windowLog;
          if ( v698 >= 0xFFF )
            v698 = 4095;
          v702 = -1 << (LOBYTE(ms->cParams.chainLog) - 1);
          v703 = ms->chainTable;
          v704 = ~v702;
          v705 = (0xCF1BBCDCBB000000LL * v699) >> -ms->cParams.hashLog;
          v706 = 2 * (v572 & ~v702);
          if ( v572 <= ~v702 )
            v707 = ~v702;
          else
            v707 = v572;
          v482 = &v703[v706];
          v936 = v707 - v704;
          v921 = v482 + 1;
          v708 = v572 - ms->window.lowLimit > v701 && ms->loadedDictEnd == 0;
          v477 = v572 + 9;
          v709 = ms->hashTable[v705];
          v710 = v572;
          if ( v708 )
            v711 = v572 - v701;
          else
            v711 = ms->window.lowLimit;
          v712 = v954 - 1;
          if ( v711 )
            v713 = v711;
          else
            v713 = 1;
          v478 = 0;
          v714 = v922 != 0;
          if ( v922 )
            v715 = 4;
          else
            v715 = 3;
          v716 = v710 - ms->window.dictLimit;
          v915 = ms->hashTable;
          while ( 1 )
          {
            if ( v714 == 3 )
              v717 = *v611 - 1;
            else
              v717 = priceTable[v945].rep[v714];
            if ( v717 - 1 >= v716 )
            {
              v718 = 0;
            }
            else
            {
              v718 = 0;
              if ( v950 - v717 >= v711 && *&v953[-v717] == v699 )
              {
                v719 = -v717;
                v720 = &v700[-v717];
                if ( v963 <= v700 )
                {
                  v723 = (v953 + 4);
                  if ( v700 >= v126 )
                    goto LABEL_944;
                }
                else
                {
                  v721 = *v700 ^ *v720;
                  if ( v721 )
                  {
                    v722 = __clz(__rbit64(v721)) >> 3;
                    goto LABEL_951;
                  }
                  v723 = v931;
                  while ( v723 < v963 )
                  {
                    v724 = *(v723 + v719);
                    v725 = *v723;
                    v723 += 4;
                    v726 = v725 ^ v724;
                    if ( v726 )
                    {
                      v722 = v723 + (__clz(__rbit64(v726)) >> 3) - 8 - v700;
                      goto LABEL_951;
                    }
                  }
                  v720 = v723 + v719;
                  if ( v723 >= v126 )
                  {
LABEL_944:
                    if ( v723 < v127 )
                      goto LABEL_945;
                    goto LABEL_947;
                  }
                }
                if ( *v720 != *v723 )
                  goto LABEL_944;
                v723 += 2;
                v720 += 4;
                if ( v723 < v127 )
                {
LABEL_945:
                  if ( *v720 == *v723 )
                  {
                    ++v723;
                    v720 += 2;
                  }
                }
LABEL_947:
                if ( v723 < v959 && *v720 == *v723 )
                  LODWORD(v723) = v723 + 1;
                LODWORD(v722) = v723 - v700;
LABEL_951:
                v718 = v722 + 4;
              }
            }
            if ( v712 < v718 )
            {
              v727 = &matchTable[v478++];
              v727->off = v714 - v939;
              v727->len = v718;
              if ( v718 > v698 )
                goto LABEL_1047;
              v712 = v718;
              if ( &v953[v718] == v959 )
                goto LABEL_1047;
            }
            if ( ++v714 >= v715 )
            {
              v915[v705] = v950;
              if ( v709 < v713 )
                goto LABEL_1045;
              v728 = v953;
              v457 = v482 + 1;
              v729 = ~(-1 << v911);
              v730 = v936;
              v731 = 0;
              v732 = 0;
              while ( 1 )
              {
                if ( v731 >= v732 )
                  v733 = v732;
                else
                  v733 = v731;
                v734 = &v958[v709];
                v735 = &v728[v733];
                v736 = &v734[v733];
                if ( v963 <= &v728[v733] )
                {
                  v739 = &v728[v733];
                  if ( v735 >= v126 )
                    goto LABEL_973;
                }
                else
                {
                  v737 = *v735 ^ *v736;
                  if ( v737 )
                  {
                    v738 = __clz(__rbit64(v737)) >> 3;
                    goto LABEL_980;
                  }
                  v740 = v733 + 1;
                  v741 = &v958[v709 + 7];
                  v742 = v728;
                  while ( 1 )
                  {
                    v743 = &v742[v740];
                    if ( &v742[v740 + 7] >= v963 )
                      break;
                    v744 = *(v741 + v740);
                    v741 += 8;
                    v742 += 8;
                    v745 = *(v743 + 7) ^ v744;
                    if ( v745 )
                    {
                      v728 = v953;
                      v730 = v936;
                      v738 = &v742[v733 + (__clz(__rbit64(v745)) >> 3)] - v735;
                      goto LABEL_980;
                    }
                  }
                  v728 = v953;
                  v730 = v936;
                  v736 = (v741 + v733 + 1);
                  v739 = &v742[v733 + 8];
                  if ( v739 >= v126 )
                    goto LABEL_973;
                }
                if ( *v736 == *v739 )
                {
                  v739 += 4;
                  v736 += 4;
                  if ( v739 < v127 )
                    goto LABEL_974;
                  goto LABEL_976;
                }
LABEL_973:
                if ( v739 < v127 )
                {
LABEL_974:
                  if ( *v736 == *v739 )
                  {
                    v739 += 2;
                    v736 += 2;
                  }
                }
LABEL_976:
                if ( v739 < v959 && *v736 == *v739 )
                  ++v739;
                v738 = v739 - v735;
LABEL_980:
                v746 = v738 + v733;
                if ( v746 <= v712 )
                {
                  v748 = &v728[v746];
                }
                else
                {
                  v747 = &matchTable[v478];
                  if ( v746 > v477 - v709 )
                    v477 = v709 + v746;
                  ++v478;
                  v747->off = v950 + 2 - v709;
                  v747->len = v746;
                  if ( v746 > 0x1000 )
                    goto LABEL_1046;
                  v748 = &v728[v746];
                  v712 = v746;
                  if ( &v728[v746] == v959 )
                    goto LABEL_1046;
                }
                v167 = v734[v746] >= *v748;
                v749 = &v703[2 * (v709 & v704)];
                if ( v167 )
                {
                  *v457 = v709;
                  if ( v709 <= v730 )
                    goto LABEL_585;
                  v457 = &v703[2 * (v709 & v704)];
                  v732 = v746;
                  if ( !v729 )
                    goto LABEL_1046;
                }
                else
                {
                  *v482 = v709;
                  if ( v709 <= v730 )
                    goto LABEL_586;
                  v482 = v749 + 1;
                  v731 = v746;
                  ++v749;
                  if ( !v729 )
                    goto LABEL_1046;
                }
                v709 = *v749;
                --v729;
                if ( *v749 < v713 )
                  goto LABEL_1046;
              }
            }
          }
        }
        if ( v571 != 3 )
        {
          v750 = ms->cParams.targetLength;
          v752 = (v953 + 4);
          v751 = *v953;
          v912 = ms->cParams.searchLog;
          v753 = 1 << ms->cParams.windowLog;
          if ( v750 >= 0xFFF )
            v750 = 4095;
          v754 = -1 << (LOBYTE(ms->cParams.chainLog) - 1);
          v755 = ms->chainTable;
          v756 = ~v754;
          v757 = (-1640531535 * v751) >> -ms->cParams.hashLog;
          v758 = 2 * (v572 & ~v754);
          if ( v572 <= ~v754 )
            v759 = ~v754;
          else
            v759 = v572;
          v482 = &v755[v758];
          v937 = v759 - v756;
          v921 = v482 + 1;
          v760 = v572 - ms->window.lowLimit > v753 && ms->loadedDictEnd == 0;
          v477 = v572 + 9;
          v483 = ms->hashTable[v757];
          v761 = v572;
          if ( v760 )
            v762 = v572 - v753;
          else
            v762 = ms->window.lowLimit;
          v480 = v954 - 1;
          if ( v762 )
            v763 = v762;
          else
            v763 = 1;
          v478 = 0;
          v764 = v922 != 0;
          if ( v922 )
            v765 = 4;
          else
            v765 = 3;
          v766 = v761 - ms->window.dictLimit;
          v916 = ms->hashTable;
          while ( 1 )
          {
            if ( v764 == 3 )
              v767 = *v611 - 1;
            else
              v767 = priceTable[v945].rep[v764];
            if ( v767 - 1 >= v766 )
            {
              v768 = 0;
            }
            else
            {
              v768 = 0;
              if ( v950 - v767 >= v762 && v751 == *&v953[-v767] )
              {
                v769 = -v767;
                v770 = &v752[-v767];
                if ( v963 <= v752 )
                {
                  v773 = (v953 + 4);
                  if ( v752 >= v126 )
                    goto LABEL_1032;
                }
                else
                {
                  v771 = *v752 ^ *v770;
                  if ( v771 )
                  {
                    v772 = __clz(__rbit64(v771)) >> 3;
                    goto LABEL_1039;
                  }
                  v773 = v931;
                  while ( v773 < v963 )
                  {
                    v774 = *(v773 + v769);
                    v775 = *v773;
                    v773 += 4;
                    v776 = v775 ^ v774;
                    if ( v776 )
                    {
                      v772 = v773 + (__clz(__rbit64(v776)) >> 3) - 8 - v752;
                      goto LABEL_1039;
                    }
                  }
                  v770 = v773 + v769;
                  if ( v773 >= v126 )
                  {
LABEL_1032:
                    if ( v773 < v127 )
                      goto LABEL_1033;
                    goto LABEL_1035;
                  }
                }
                if ( *v770 != *v773 )
                  goto LABEL_1032;
                v773 += 2;
                v770 += 4;
                if ( v773 < v127 )
                {
LABEL_1033:
                  if ( *v770 == *v773 )
                  {
                    ++v773;
                    v770 += 2;
                  }
                }
LABEL_1035:
                if ( v773 < v959 && *v770 == *v773 )
                  LODWORD(v773) = v773 + 1;
                LODWORD(v772) = v773 - v752;
LABEL_1039:
                v768 = v772 + 4;
              }
            }
            if ( v480 < v768 )
            {
              v777 = &matchTable[v478++];
              v777->off = v764 - v939;
              v777->len = v768;
              if ( v768 > v750 )
                goto LABEL_1047;
              v480 = v768;
              if ( &v953[v768] == v959 )
                goto LABEL_1047;
            }
            if ( ++v764 >= v765 )
            {
              v916[v757] = v950;
              if ( v483 < v763 )
              {
LABEL_1045:
                v457 = v921;
                goto LABEL_1046;
              }
              v456 = v953;
              v457 = v482 + 1;
              v458 = ~(-1 << v912);
              v459 = v937;
              v460 = 0;
              v461 = 0;
              while ( 2 )
              {
                if ( v460 >= v461 )
                  v462 = v461;
                else
                  v462 = v460;
                v463 = &v958[v483];
                v464 = &v456[v462];
                v465 = &v463[v462];
                if ( v963 <= &v456[v462] )
                {
                  v468 = &v456[v462];
                  if ( v464 >= v126 )
                    goto LABEL_563;
                }
                else
                {
                  v466 = *v464 ^ *v465;
                  if ( v466 )
                  {
                    v467 = __clz(__rbit64(v466)) >> 3;
                    goto LABEL_570;
                  }
                  v469 = v462 + 1;
                  v470 = &v958[v483 + 7];
                  v471 = v456;
                  while ( 1 )
                  {
                    v472 = &v471[v469];
                    if ( &v471[v469 + 7] >= v963 )
                      break;
                    v473 = *(v470 + v469);
                    v470 += 8;
                    v471 += 8;
                    v474 = *(v472 + 7) ^ v473;
                    if ( v474 )
                    {
                      v456 = v953;
                      v459 = v937;
                      v467 = &v471[v462 + (__clz(__rbit64(v474)) >> 3)] - v464;
                      goto LABEL_570;
                    }
                  }
                  v456 = v953;
                  v459 = v937;
                  v465 = (v470 + v462 + 1);
                  v468 = &v471[v462 + 8];
                  if ( v468 >= v126 )
                  {
LABEL_563:
                    if ( v468 < v127 )
                      goto LABEL_564;
                    goto LABEL_566;
                  }
                }
                if ( *v465 != *v468 )
                  goto LABEL_563;
                v468 += 4;
                v465 += 4;
                if ( v468 < v127 )
                {
LABEL_564:
                  if ( *v465 == *v468 )
                  {
                    v468 += 2;
                    v465 += 2;
                  }
                }
LABEL_566:
                if ( v468 < v959 && *v465 == *v468 )
                  ++v468;
                v467 = v468 - v464;
LABEL_570:
                v475 = v467 + v462;
                if ( v475 <= v480 )
                {
                  v479 = &v456[v475];
                }
                else
                {
                  v476 = &matchTable[v478];
                  if ( v475 > v477 - v483 )
                    v477 = v483 + v475;
                  ++v478;
                  v476->off = v950 + 2 - v483;
                  v476->len = v475;
                  if ( v475 > 0x1000 )
                    goto LABEL_1046;
                  v479 = &v456[v475];
                  v480 = v475;
                  if ( &v456[v475] == v959 )
                    goto LABEL_1046;
                }
                v167 = v463[v475] >= *v479;
                v481 = &v755[2 * (v483 & v756)];
                if ( v167 )
                {
                  *v457 = v483;
                  if ( v483 <= v459 )
                    goto LABEL_585;
                  v457 = &v755[2 * (v483 & v756)];
                  v461 = v475;
                  if ( !v458 )
                    goto LABEL_1046;
                }
                else
                {
                  *v482 = v483;
                  if ( v483 <= v459 )
                    goto LABEL_586;
                  v482 = v481 + 1;
                  v460 = v475;
                  ++v481;
                  if ( !v458 )
                    goto LABEL_1046;
                }
                v483 = *v481;
                --v458;
                if ( *v481 < v763 )
                  goto LABEL_1046;
                continue;
              }
            }
          }
        }
        v612 = v572;
        v484 = &v955[v518 + 8];
        v478 = 0;
        v920 = &v955[v518 + 11];
        v614 = (v953 + 3);
        v613 = *v953;
        v907 = ms->cParams.searchLog;
        v615 = 1 << ms->cParams.windowLog;
        v616 = ms->cParams.chainLog - 1;
        if ( ms->cParams.targetLength >= 0xFFF )
          v617 = 4095;
        else
          v617 = ms->cParams.targetLength;
        v618 = ms->chainTable;
        v619 = ~(-1 << v616);
        if ( v612 <= v619 )
          v620 = ~(-1 << v616);
        else
          v620 = v612;
        v511 = &v618[2 * (v612 & ~(-1 << v616))];
        v932 = v620 + (-1 << v616) + 1;
        v933 = v511 + 1;
        v909 = (-1640531535 * v613) >> -ms->cParams.hashLog;
        v913 = ms->hashTable;
        v621 = v612 - ms->window.lowLimit > v615 && ms->loadedDictEnd == 0;
        v512 = ms->hashTable[(-1640531535 * v613) >> -ms->cParams.hashLog];
        if ( v621 )
          v622 = v612 - v615;
        else
          v622 = ms->window.lowLimit;
        v509 = v954 - 1;
        if ( v622 )
          v623 = v622;
        else
          v623 = 1;
        v507 = v612 + 9;
        v624 = v922 != 0;
        if ( v922 )
          v625 = 4;
        else
          v625 = 3;
        v626 = v612 - ms->window.dictLimit;
        do
        {
          if ( v624 == 3 )
            v627 = *v611 - 1;
          else
            v627 = priceTable[v945].rep[v624];
          if ( v627 - 1 >= v626 )
          {
            v628 = 0;
            goto LABEL_805;
          }
          v628 = 0;
          if ( v950 - v627 >= v622 && ((*&v953[-v627] ^ v613) & 0xFFFFFF) == 0 )
          {
            v629 = -v627;
            v630 = &v614[-v627];
            if ( v963 <= v614 )
            {
              v633 = (v953 + 3);
              if ( v614 >= v126 )
                goto LABEL_797;
            }
            else
            {
              v631 = *v614 ^ *v630;
              if ( v631 )
              {
                v632 = __clz(__rbit64(v631)) >> 3;
                goto LABEL_804;
              }
              v633 = v920;
              while ( v633 < v963 )
              {
                v634 = *(v633 + v629);
                v635 = *v633;
                v633 += 4;
                v636 = v635 ^ v634;
                if ( v636 )
                {
                  v632 = v633 + (__clz(__rbit64(v636)) >> 3) - 8 - v614;
                  goto LABEL_804;
                }
              }
              v630 = v633 + v629;
              if ( v633 >= v126 )
              {
LABEL_797:
                if ( v633 < v127 )
                  goto LABEL_798;
                goto LABEL_800;
              }
            }
            if ( *v630 != *v633 )
              goto LABEL_797;
            v633 += 2;
            v630 += 4;
            if ( v633 < v127 )
            {
LABEL_798:
              if ( *v630 == *v633 )
              {
                ++v633;
                v630 += 2;
              }
            }
LABEL_800:
            if ( v633 < v959 && *v630 == *v633 )
              LODWORD(v633) = v633 + 1;
            LODWORD(v632) = v633 - v614;
LABEL_804:
            v628 = v632 + 3;
          }
LABEL_805:
          if ( v509 < v628 )
          {
            v637 = &matchTable[v478++];
            v637->off = v624 - v939;
            v637->len = v628;
            if ( v628 > v617 )
              goto LABEL_1047;
            v509 = v628;
            if ( &v953[v628] == v959 )
              goto LABEL_1047;
          }
          ++v624;
        }
        while ( v624 < v625 );
        if ( v509 > 2 )
        {
          v453 = v961;
          v454 = v953;
          v455 = v950;
          goto LABEL_600;
        }
        v638 = ms->hashLog3;
        v639 = ms->hashTable3;
        v454 = v953;
        v640 = (900185344 * v613) >> -v638;
        if ( nextToUpdate < v950 )
        {
          v641 = 32 - v638;
          v642 = nextToUpdate;
          do
          {
            v639[(900185344 * *&v958[v642]) >> v641] = v642;
            ++v642;
          }
          while ( v950 != v642 );
        }
        v643 = v639[v640];
        v453 = v961;
        if ( v643 < v623 || (v644 = v950 - v643, (v950 - v643) >> 18) )
        {
          v455 = v950;
LABEL_588:
          nextToUpdate = v455;
          goto LABEL_600;
        }
        v485 = &v958[v643];
        if ( v963 > v953 )
        {
          v645 = *v953 ^ *v485;
          if ( v645 )
          {
            v486 = __clz(__rbit64(v645)) >> 3;
          }
          else
          {
            v485 = &v958[v643 + 8];
            do
            {
              if ( v484 >= v963 )
                goto LABEL_589;
              v514 = *v485;
              v485 += 8;
              v513 = v514;
              v515 = *v484;
              v484 += 4;
              v516 = v515 ^ v513;
            }
            while ( !v516 );
            v486 = v484 + (__clz(__rbit64(v516)) >> 3) - 8 - v953;
          }
        }
        else
        {
          v484 = v953;
LABEL_589:
          if ( v484 < v126 && *v485 == *v484 )
          {
            v484 += 2;
            v485 += 4;
          }
          if ( v484 < v127 && *v485 == *v484 )
          {
            ++v484;
            v485 += 2;
          }
          if ( v484 < v959 && *v485 == *v484 )
            v484 = (v484 + 1);
          v486 = v484 - v953;
        }
        v455 = v950;
        nextToUpdate = v950;
        if ( v486 >= 3 )
        {
          matchTable->off = v644 + 2;
          matchTable->len = v486;
          if ( v486 > v617 || &v953[v486] == v959 )
          {
            v487 = v950 + 1;
            v478 = 1;
            nextToUpdate = v950;
            goto LABEL_602;
          }
          v478 = 1;
          v509 = v486;
          goto LABEL_588;
        }
LABEL_600:
        v913[v909] = v455;
        if ( v512 < v623 )
          goto LABEL_601;
        v488 = v455 + 2;
        v489 = 0;
        v490 = ~(-1 << v907);
        v491 = 0;
        while ( 2 )
        {
          if ( v489 >= v491 )
            v492 = v491;
          else
            v492 = v489;
          v493 = &v958[v512];
          v494 = &v454[v492];
          v495 = &v493[v492];
          if ( v963 <= &v454[v492] )
          {
            v498 = &v454[v492];
            if ( v494 >= v126 )
              goto LABEL_619;
          }
          else
          {
            v496 = *v494 ^ *v495;
            if ( v496 )
            {
              v497 = __clz(__rbit64(v496)) >> 3;
              goto LABEL_626;
            }
            v499 = &v958[v512 + 7];
            v500 = v492 + 1;
            v501 = v454;
            while ( 1 )
            {
              v502 = &v501[v500];
              if ( &v501[v500 + 7] >= v963 )
                break;
              v503 = *(v499 + v500);
              v499 += 8;
              v501 += 8;
              v504 = *(v502 + 7) ^ v503;
              if ( v504 )
              {
                v453 = v961;
                v454 = v953;
                v497 = &v501[v492 + (__clz(__rbit64(v504)) >> 3)] - v494;
                goto LABEL_626;
              }
            }
            v453 = v961;
            v454 = v953;
            v495 = (v499 + v492 + 1);
            v498 = &v501[v492 + 8];
            if ( v498 >= v126 )
            {
LABEL_619:
              if ( v498 < v127 )
                goto LABEL_620;
              goto LABEL_622;
            }
          }
          if ( *v495 != *v498 )
            goto LABEL_619;
          v498 += 4;
          v495 += 4;
          if ( v498 < v127 )
          {
LABEL_620:
            if ( *v495 == *v498 )
            {
              v498 += 2;
              v495 += 2;
            }
          }
LABEL_622:
          if ( v498 < v959 && *v495 == *v498 )
            ++v498;
          v497 = v498 - v494;
LABEL_626:
          v505 = v497 + v492;
          if ( v505 <= v509 )
          {
            v508 = &v454[v505];
          }
          else
          {
            v506 = &matchTable[v478];
            if ( v505 > v507 - v512 )
              v507 = v512 + v505;
            ++v478;
            v506->off = v488 - v512;
            v506->len = v505;
            if ( v505 > 0x1000 )
              goto LABEL_601;
            v508 = &v454[v505];
            v509 = v505;
            if ( &v454[v505] == v959 )
              goto LABEL_601;
          }
          v167 = v493[v505] >= *v508;
          v510 = &v618[2 * (v512 & v619)];
          if ( v167 )
          {
            *v933 = v512;
            if ( v512 <= v932 )
            {
              v933 = v964;
              goto LABEL_601;
            }
            v933 = &v618[2 * (v512 & v619)];
            v491 = v505;
            if ( !v490 )
              goto LABEL_601;
            goto LABEL_640;
          }
          *v511 = v512;
          if ( v512 > v932 )
          {
            v511 = v510 + 1;
            v489 = v505;
            ++v510;
            if ( !v490 )
              goto LABEL_601;
LABEL_640:
            v512 = *v510;
            --v490;
            if ( *v510 < v623 )
              goto LABEL_601;
            continue;
          }
          break;
        }
        v511 = v964;
LABEL_601:
        *v933 = 0;
        v487 = v507 - 8;
        *v511 = 0;
LABEL_602:
        v18 = matchTable;
        ms->nextToUpdate = v487;
LABEL_1048:
        nbMatches = v478;
        v778 = v18;
        _ZSTD_optLdm_processMatchCandidate(&optLdm, v18, &nbMatches, v454 - v928, v959 - v454);
        v779 = nbMatches;
        if ( !nbMatches )
        {
          v18 = v778;
LABEL_1077:
          ++v453;
          ++v938;
          if ( v453 > v452 )
            goto LABEL_1080;
          continue;
        }
        break;
      }
      len = v778[nbMatches - 1].len;
      v18 = v778;
      if ( len <= v924 && len + v453 <= 0xFFF )
      {
        v780 = 0;
        while ( 1 )
        {
          v781 = &v18[v780];
          v782 = v781->off;
          v783 = v781->len;
          v784 = v954;
          if ( v780 )
            v784 = v18[(v780 - 1)].len + 1;
          if ( v783 >= v784 )
            break;
LABEL_1074:
          v18 = matchTable;
          if ( ++v780 == v779 )
            goto LABEL_1077;
        }
        v785 = ms->opt.priceType;
        v786 = __clz(v782 + 1) ^ 0x1F;
        v787 = 0;
        v788 = v783 + v453;
        v789 = v938 + 1 + v783;
        while ( 2 )
        {
          v790 = v783 + v453;
          if ( v785 == zop_predef )
          {
            v791 = __clz(v783 - 2) ^ 0x1F;
            v792 = (v786 << 8) + 4096 + ((v783 - 2) << 8 >> v791) + (v791 << 8);
          }
          else
          {
            v793 = v783 - 3;
            v794 = ms->opt.offCodeFreq[v786] + 1;
            v795 = __clz(v794);
            v796 = v794 << 8;
            v797 = v795 ^ 0x1F;
            v798 = v796 >> (v795 ^ 0x1F);
            if ( v783 - 3 < 0x80 )
              v799 = ZSTD_MLcode_ML_Code_0[v793];
            else
              v799 = (__clz(v793) ^ 0x1F) + 36;
            v800 = 4 * v799;
            v801 = *(ML_bits_1 + v800);
            v802 = (((v786 & 0x3F) << 8) | 0x33) + ms->opt.offCodeSumBasePrice - v798;
            v803 = *(ms->opt.matchLengthFreq + v800) + 1;
            LODWORD(v800) = __clz(v803);
            v453 = v961;
            v792 = v802
                 + ms->opt.matchLengthSumBasePrice
                 - (v803 << 8 >> (v800 ^ 0x1F))
                 + ((v801 - v797 - (v800 ^ 0x1F)) << 8);
          }
          v804 = v926 + v927 + v792;
          if ( v790 <= v452 )
          {
            v813 = &priceTable[v790];
            if ( v804 < v813->price )
            {
              v812 = v790;
              goto LABEL_1072;
            }
          }
          else
          {
            v805 = v452;
            v806 = v789 - v787 - v452;
            if ( v806 < 2 )
              goto LABEL_1067;
            v807 = &priceTable[v452 + 2];
            v808 = v788 - v805;
            v805 += v806 & 0xFFFFFFFFFFFFFFFELL;
            v809 = v808 & 0xFFFFFFFFFFFFFFFELL;
            do
            {
              v807[-1].price = 0x40000000;
              v807->price = 0x40000000;
              v807 += 2;
              v809 -= 2LL;
            }
            while ( v809 );
            v453 = v961;
            if ( v806 != (v806 & 0xFFFFFFFFFFFFFFFELL) )
            {
LABEL_1067:
              v810 = v788 - v805;
              v811 = &v129[v805];
              do
              {
                --v810;
                v811->price = 0x40000000;
                ++v811;
              }
              while ( v810 );
            }
            v812 = v790;
            v813 = &priceTable[v790];
            v452 = v788;
LABEL_1072:
            v814 = &priceTable[v812];
            v814->off = v782;
            v814->mlen = v783;
            v814->litlen = litlen;
            v813->price = v804;
          }
          --v783;
          --v788;
          ++v787;
          if ( v783 < v784 )
            goto LABEL_1074;
          continue;
        }
      }
      off = v778[nbMatches - 1].off;
      if ( *v923 )
        v131 = 0;
      else
        v131 = priceTable[v453].litlen;
      v128 = v959 - 32;
      v132 = v453 - v131;
      if ( v132 <= 0x1000 )
        v133 = v132;
      else
        v133 = 0;
      if ( !len )
      {
LABEL_54:
        v134 = &priceTable[v133];
        v135 = v134->rep[2];
        v136 = *v134->rep;
        rep[2] = v135;
        *rep = v136;
        goto LABEL_1098;
      }
LABEL_1084:
      v818 = priceTable[v133].rep;
      if ( off < 3 )
      {
        if ( litlen )
          v822 = off;
        else
          v822 = off + 1;
        if ( v822 )
        {
          if ( v822 == 3 )
          {
            v819 = *v818;
            v821 = v819 - 1;
          }
          else
          {
            v821 = priceTable[v133].rep[v822];
            v819 = *v818;
          }
          v561 = v822 > 1;
          v823 = 2;
          if ( v561 )
            v823 = 1;
          v820 = &priceTable[v133].rep[v823];
        }
        else
        {
          v821 = *v818;
          v819 = priceTable[v133].rep[1];
          v820 = &priceTable[v133].rep[2];
        }
      }
      else
      {
        v819 = *v818;
        v820 = &priceTable[v133].rep[1];
        v821 = off - 2;
      }
      v824 = *v820;
      *rep = v821 | (v819 << 32);
      rep[2] = v824;
LABEL_1098:
      v825 = v133 + 1;
      v826 = &priceTable[v133 + 1];
      v826->mlen = len;
      v826->price = v918;
      v826->off = off;
      v826->litlen = litlen;
      v827 = *maxSymbolValuePtr;
      v826->rep[2] = v968;
      v828 = v133;
      *v826->rep = v827;
      if ( !v133 )
      {
        v836 = seqStore;
        v837 = 1;
LABEL_1105:
        v124 = v925;
        while ( 2 )
        {
          v838 = &priceTable[v837];
          mlen = v838->mlen;
          v839 = v838->litlen;
          if ( mlen )
          {
            v841 = v838->off;
            if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
            {
              if ( v839 )
              {
                v842 = ms->opt.litFreq;
                v843 = v124;
                v844 = v839;
                do
                {
                  v845 = *v843++;
                  --v844;
                  v842[v845] += 2;
                }
                while ( v844 );
              }
              ms->opt.litSum += 2 * v839;
            }
            if ( v839 < 0x40 )
              v846 = ZSTD_LLcode_LL_Code_0[v839];
            else
              v846 = (__clz(v839) ^ 0x1F) + 19;
            v847 = v841 + 1;
            ++ms->opt.litLengthFreq[v846];
            v848 = ms->opt.offCodeFreq;
            v849 = __clz(v847);
            ++ms->opt.litLengthSum;
            ++v848[v849 ^ 0x1F];
            v850 = mlen - 3;
            ++ms->opt.offCodeSum;
            if ( mlen - 3 < 0x80 )
              v851 = ZSTD_MLcode_ML_Code_0[v850];
            else
              v851 = (__clz(v850) ^ 0x1F) + 36;
            ++ms->opt.matchLengthFreq[v851];
            ++ms->opt.matchLengthSum;
            lit = v836->lit;
            v853 = &v124[v839];
            if ( &v124[v839] <= v128 )
            {
              *lit = *v124;
              v856 = v836->lit;
              if ( v839 > 0x10 )
              {
                v857 = v856 + 16;
                v858 = &v856[v839];
                v859 = (v124 + 16);
                do
                {
                  v860 = *v859++;
                  *v857++ = v860;
                }
                while ( v857 < v858 );
                goto LABEL_1140;
              }
              v836->lit = &v856[v839];
            }
            else
            {
              if ( v128 >= v124 )
              {
                v855 = &lit[v128 - v124];
                v861 = v124;
                do
                {
                  v862 = *v861;
                  v861 += 16;
                  *lit = v862;
                  lit += 16;
                }
                while ( lit < v855 );
                v854 = v128;
                if ( v128 >= v853 )
                  goto LABEL_1140;
              }
              else
              {
                v854 = v124;
                v855 = v836->lit;
                if ( v124 >= v853 )
                  goto LABEL_1140;
              }
              v863 = &v124[v839 - v854];
              if ( v863 >= 0x20 )
              {
                if ( v855 >= v853 || v854 >= &v855[v839 - v854 + v124] )
                {
                  v865 = (v854 + 16);
                  v864 = &v855[v863 & 0xFFFFFFFFFFFFFFE0LL];
                  v854 += v863 & 0xFFFFFFFFFFFFFFE0LL;
                  v866 = v855 + 16;
                  v867 = v863 & 0xFFFFFFFFFFFFFFE0LL;
                  do
                  {
                    v868 = *(v865 - 1);
                    v869 = *v865;
                    v865 += 2;
                    v867 -= 32LL;
                    *(v866 - 1) = v868;
                    *v866 = v869;
                    v866 += 2;
                  }
                  while ( v867 );
                  v18 = matchTable;
                  if ( (v863 & 0xFFFFFFFFFFFFFFE0LL) == v863 )
                    goto LABEL_1140;
                }
                else
                {
                  v864 = v855;
                }
              }
              else
              {
                v864 = v855;
              }
              do
              {
                v870 = *v854++;
                *v864++ = v870;
              }
              while ( v854 < v853 );
LABEL_1140:
              v836->lit += v839;
              if ( v839 >= 0x10000 )
              {
                v871 = (v836->sequences - v836->sequencesStart) >> 3;
                v836->longLengthID = 1;
                v836->longLengthPos = v871;
              }
            }
            sequences = v836->sequences;
            v873 = mlen + v839;
            sequences->litLength = v839;
            sequences->offset = v847;
            if ( v850 >= 0x10000 )
            {
              v874 = (sequences - v836->sequencesStart) >> 3;
              v836->longLengthID = 2;
              v836->longLengthPos = v874;
            }
            v124 += v873;
            sequences->matchLength = v850;
            v836->sequences = sequences + 1;
            v955 = v124;
          }
          else
          {
            v955 = &v124[v839];
          }
          if ( ++v837 > v825 )
            goto LABEL_1146;
          continue;
        }
      }
      do
      {
        v829 = &priceTable[v828];
        v830 = v829->mlen;
        v831 = v829->litlen;
        v832 = *&v829->litlen;
        v833 = *&v829->price;
        v834 = &priceTable[v133];
        v835 = v831 + v830;
        if ( v828 <= v835 )
          v828 = v835;
        v828 -= v835;
        --v133;
        *&v834->litlen = v832;
        *&v834->price = v833;
      }
      while ( v828 );
      v836 = seqStore;
      v837 = v133 + 1;
      if ( v837 <= v825 )
        goto LABEL_1105;
      v124 = v925;
LABEL_1146:
      if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
      {
        v875 = ms->opt.litSum + 1;
        v876 = __clz(v875) ^ 0x1F;
        ms->opt.litSumBasePrice = (v875 << 8 >> v876) + (v876 << 8);
      }
      v877 = ms->opt.litLengthSum + 1;
      v878 = __clz(v877);
      v879 = ms->opt.matchLengthSum + 1;
      v880 = (v877 << 8 >> (v878 ^ 0x1F)) + ((v878 ^ 0x1F) << 8);
      v881 = __clz(v879);
      v882 = ms->opt.offCodeSum + 1;
      ms->opt.litLengthSumBasePrice = v880;
      ms->opt.matchLengthSumBasePrice = (v879 << 8 >> (v881 ^ 0x1F)) + ((v881 ^ 0x1F) << 8);
      v125 = v955;
      v883 = __clz(v882) ^ 0x1F;
      ms->opt.offCodeSumBasePrice = (v882 << 8 >> v883) + (v883 << 8);
LABEL_1149:
      if ( v125 >= v929 )
      {
        v928 = v124;
        return v959 - v928;
      }
    }
  }
  return v959 - v928;
}
// B58470: variable 'v918' is possibly undefined
// BCE494: using guessed type unsigned __int8 ZSTD_LLcode_LL_Code_0[64];
// BCE5A8: using guessed type unsigned __int8 ZSTD_MLcode_ML_Code_0[128];
