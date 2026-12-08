//
// Group: ZSTD_compressBlock_btultra
// Total functions: 1
//

//----- (0000000000B4FC20) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_btultra(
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
  U32 litLengthSum; // w9
  ZSTD_literalCompressionMode_e literalCompressionMode; // w8
  ZSTD_match_t *v17; // x1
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
  U32 v86; // w10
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
  unsigned int v110; // w9
  unsigned int v111; // w11
  unsigned int v112; // w10
  unsigned int v113; // w8
  unsigned int v114; // w9
  U32 v115; // w8
  unsigned int v116; // w10
  unsigned int v117; // w9
  int v118; // w10
  const BYTE *v119; // x14
  unsigned int v120; // w11
  U32 v121; // w9
  unsigned int v122; // w10
  const BYTE *v123; // x5
  char *v124; // x13
  char *v125; // x19
  char *v126; // x21
  char *v127; // x28
  ZSTD_optimal_t *v128; // x23
  unsigned int off; // w11
  U32 v130; // w8
  unsigned int v131; // w8
  unsigned int v132; // w9
  ZSTD_optimal_t *v133; // x8
  U32 v134; // w12
  __int64 v135; // x8
  U32 v136; // w3
  BYTE *v137; // x3
  const BYTE *v138; // x4
  unsigned __int64 v139; // x10
  U32 v140; // w9
  unsigned __int64 v141; // x2
  U32 v142; // w8
  unsigned __int64 v143; // x6
  unsigned __int64 v144; // x5
  U32 v145; // w10
  int v146; // w11
  const BYTE *v147; // x3
  const BYTE *v148; // x25
  BYTE *v149; // x23
  unsigned __int64 v150; // x28
  __int64 v151; // x26
  __int64 v152; // x8
  unsigned __int64 v153; // x8
  const BYTE *v154; // x26
  unsigned __int64 v155; // x20
  const BYTE *v156; // x25
  BYTE *v157; // x23
  unsigned __int64 v158; // x7
  char *v159; // x20
  const BYTE *v160; // x4
  unsigned __int64 v161; // x8
  unsigned __int64 v162; // x7
  ZSTD_match_t *v163; // x23
  U32 v164; // w12
  unsigned __int8 *v165; // x20
  bool v166; // cf
  unsigned int *v167; // x4
  U32 *v168; // x13
  U32 *v169; // x14
  unsigned int v170; // w1
  __int64 v171; // x8
  __int64 v172; // t1
  __int64 v173; // t1
  unsigned __int64 v174; // x8
  __int64 v175; // x12
  unsigned __int64 v176; // x21
  unsigned int minMatch; // w19
  U32 v178; // w3
  U32 *hashTable; // x13
  unsigned int hashLog; // w9
  const BYTE *v181; // x15
  __int64 v182; // x8
  unsigned int v183; // w10
  unsigned __int64 v184; // x9
  __int64 v185; // x10
  U32 *chainTable; // x0
  U32 lowLimit; // w2
  U32 v188; // w28
  unsigned int searchLog; // w9
  int v190; // w8
  int v191; // w4
  int v192; // w11
  int v193; // w16
  int v194; // w8
  U32 *v195; // x17
  unsigned int v196; // w9
  unsigned int v197; // w5
  unsigned __int64 v198; // x23
  unsigned __int64 v199; // x7
  U32 *v200; // x1
  int v201; // w6
  unsigned __int64 v202; // x3
  unsigned __int64 v203; // x11
  const BYTE *v204; // x30
  char *v205; // x20
  const BYTE *v206; // x10
  unsigned __int64 v207; // x8
  unsigned __int64 v208; // x9
  const BYTE *v209; // x25
  __int64 v210; // x10
  __int64 v211; // x8
  __int64 v212; // x25
  unsigned __int64 v213; // x8
  unsigned __int64 v214; // x10
  U32 *v215; // x9
  unsigned int v216; // w8
  U32 *v217; // x25
  int v218; // w23
  unsigned int v219; // w11
  unsigned int v220; // w6
  unsigned int v221; // w28
  unsigned int v222; // w16
  unsigned int v223; // w10
  int v224; // w8
  U32 *v225; // x15
  unsigned int v226; // w17
  bool v227; // zf
  U32 v228; // w30
  unsigned int v229; // w0
  unsigned __int64 v230; // x4
  unsigned __int64 v231; // x3
  char *v232; // x5
  U32 v233; // w11
  unsigned int v234; // w10
  __int64 v235; // x20
  char *v236; // x10
  unsigned __int64 v237; // x8
  unsigned __int64 v238; // x10
  unsigned __int16 *v239; // x11
  __int64 v240; // x8
  __int64 v241; // t1
  unsigned __int64 v242; // x8
  ZSTD_match_t *v243; // x8
  U32 hashLog3; // w3
  U32 *hashTable3; // x10
  __int64 v246; // x11
  char v247; // w3
  __int64 v248; // x4
  __int64 v249; // x10
  int v250; // w11
  unsigned __int64 v251; // x8
  __int64 v252; // x5
  unsigned int v253; // w11
  unsigned int v254; // w7
  unsigned int v255; // w28
  unsigned int v256; // w16
  unsigned __int64 v257; // x23
  int v258; // w8
  unsigned int v259; // w10
  U32 *v260; // x15
  bool v261; // zf
  U32 v262; // w1
  U32 v263; // w30
  unsigned __int64 v264; // x2
  U32 *v265; // x13
  unsigned int v266; // w0
  U32 v267; // w12
  U32 *v268; // x25
  U32 *v269; // x14
  __int64 v270; // x6
  unsigned __int64 v271; // x3
  char *v272; // x17
  U32 v273; // w11
  unsigned int v274; // w10
  __int64 v275; // x20
  char *v276; // x10
  unsigned __int64 v277; // x8
  unsigned __int64 v278; // x10
  unsigned __int16 *v279; // x11
  __int64 v280; // x8
  __int64 v281; // t1
  unsigned __int64 v282; // x8
  ZSTD_match_t *v283; // x8
  unsigned __int64 v284; // x5
  unsigned __int64 v285; // x4
  int v286; // w11
  const BYTE *v287; // x3
  unsigned __int64 v288; // x6
  char *v289; // x7
  const BYTE *v290; // x17
  const BYTE *v291; // x23
  unsigned __int64 v292; // x8
  unsigned __int64 v293; // x7
  BYTE *v294; // x20
  const BYTE *v295; // x23
  BYTE *v296; // x20
  unsigned __int64 v297; // x25
  __int64 v298; // x26
  __int64 v299; // x8
  unsigned __int64 v300; // x8
  unsigned __int64 v301; // x6
  ZSTD_match_t *v302; // x20
  unsigned __int8 *v303; // x7
  unsigned int v304; // w8
  unsigned int v305; // w17
  unsigned int v306; // w7
  unsigned int *v307; // x17
  __int64 v308; // x5
  unsigned int v309; // w11
  unsigned int v310; // w7
  unsigned int v311; // w28
  unsigned int v312; // w16
  unsigned __int64 v313; // x23
  int v314; // w8
  unsigned int v315; // w10
  U32 *v316; // x15
  bool v317; // zf
  U32 v318; // w1
  U32 v319; // w30
  unsigned __int64 v320; // x2
  unsigned int v321; // w0
  U32 *v322; // x25
  __int64 v323; // x6
  unsigned __int64 v324; // x3
  char *v325; // x17
  U32 v326; // w11
  unsigned int v327; // w10
  __int64 v328; // x20
  char *v329; // x10
  unsigned __int64 v330; // x8
  unsigned __int64 v331; // x10
  unsigned __int16 *v332; // x11
  __int64 v333; // x8
  __int64 v334; // t1
  unsigned __int64 v335; // x8
  ZSTD_match_t *v336; // x8
  unsigned __int64 v337; // x5
  unsigned __int64 v338; // x4
  int v339; // w11
  const BYTE *v340; // x3
  unsigned __int64 v341; // x6
  char *v342; // x7
  const BYTE *v343; // x17
  const BYTE *v344; // x23
  unsigned __int64 v345; // x8
  unsigned __int64 v346; // x7
  BYTE *v347; // x20
  const BYTE *v348; // x23
  BYTE *v349; // x20
  unsigned __int64 v350; // x25
  __int64 v351; // x26
  __int64 v352; // x8
  unsigned __int64 v353; // x8
  unsigned __int64 v354; // x6
  ZSTD_match_t *v355; // x20
  unsigned __int8 *v356; // x7
  unsigned int v357; // w8
  unsigned int v358; // w17
  unsigned int v359; // w7
  unsigned int *v360; // x17
  int v361; // w5
  unsigned int v362; // w11
  unsigned int v363; // w7
  unsigned int v364; // w28
  unsigned int v365; // w16
  __int64 v366; // x23
  int v367; // w8
  unsigned int v368; // w10
  U32 *v369; // x15
  bool v370; // zf
  U32 v371; // w1
  U32 v372; // w30
  unsigned __int64 v373; // x2
  unsigned int v374; // w0
  U32 *v375; // x25
  __int64 v376; // x6
  unsigned __int64 v377; // x3
  char *v378; // x17
  U32 v379; // w11
  unsigned int v380; // w10
  __int64 v381; // x20
  char *v382; // x10
  unsigned __int64 v383; // x8
  unsigned __int64 v384; // x10
  unsigned __int16 *v385; // x11
  __int64 v386; // x8
  __int64 v387; // t1
  unsigned __int64 v388; // x8
  ZSTD_match_t *v389; // x8
  unsigned __int64 v390; // x5
  unsigned __int64 v391; // x4
  int v392; // w11
  const BYTE *v393; // x3
  unsigned __int64 v394; // x6
  char *v395; // x7
  const BYTE *v396; // x17
  const BYTE *v397; // x23
  unsigned __int64 v398; // x8
  unsigned __int64 v399; // x7
  BYTE *v400; // x20
  const BYTE *v401; // x23
  BYTE *v402; // x20
  unsigned __int64 v403; // x25
  __int64 v404; // x26
  __int64 v405; // x8
  unsigned __int64 v406; // x8
  unsigned __int64 v407; // x6
  ZSTD_match_t *v408; // x20
  unsigned __int8 *v409; // x7
  unsigned int v410; // w8
  unsigned int v411; // w17
  unsigned int v412; // w7
  unsigned int *v413; // x17
  __int64 v414; // x8
  U32 v415; // w9
  ZSTD_OptPrice_e priceType; // w9
  unsigned int v417; // w11
  unsigned int v418; // w12
  __int64 v419; // x10
  __int64 v420; // x10
  unsigned int v421; // w11
  unsigned int v422; // w13
  __int64 v423; // x11
  U32 len; // w10
  U32 v425; // w13
  unsigned int v426; // w10
  unsigned int v427; // w13
  ZSTD_optimal_t *v428; // x11
  unsigned __int64 i; // x10
  __int64 v430; // x11
  U32 v431; // w12
  ZSTD_match_t *v432; // x14
  unsigned int v433; // w13
  U32 v434; // w14
  unsigned int v435; // w0
  __int64 v436; // x16
  unsigned int v437; // w1
  int v438; // w1
  unsigned int v439; // w4
  unsigned int v440; // w2
  unsigned int v441; // w3
  unsigned int v442; // w5
  int v443; // w2
  unsigned int v444; // w3
  __int64 v445; // x4
  __int64 v446; // x4
  int v447; // w7
  int v448; // w1
  unsigned int v449; // w3
  ZSTD_optimal_t *v450; // x2
  unsigned int v451; // w28
  unsigned int v452; // w26
  const BYTE *v453; // x30
  U32 v454; // w12
  const BYTE *v455; // x26
  U32 *v456; // x30
  int v457; // w12
  U32 v458; // w13
  unsigned __int64 v459; // x16
  unsigned __int64 v460; // x14
  unsigned __int64 v461; // x1
  const BYTE *v462; // x8
  char *v463; // x4
  const BYTE *v464; // x20
  unsigned __int64 v465; // x7
  unsigned __int64 v466; // x9
  const BYTE *v467; // x7
  unsigned __int64 v468; // x20
  __int64 v469; // x7
  const BYTE *v470; // x9
  const BYTE *v471; // x25
  __int64 v472; // x26
  unsigned __int64 v473; // x25
  unsigned __int64 v474; // x1
  ZSTD_match_t *v475; // x7
  U32 v476; // w17
  U32 v477; // w10
  const BYTE *v478; // x9
  unsigned __int64 v479; // x15
  unsigned int *v480; // x8
  U32 *v481; // x0
  U32 v482; // w6
  unsigned __int16 *v483; // x7
  const BYTE *v484; // x11
  unsigned __int64 v485; // x9
  U32 v486; // w8
  U32 v487; // w11
  unsigned __int64 v488; // x6
  int v489; // w12
  unsigned __int64 v490; // x14
  unsigned __int64 v491; // x0
  const BYTE *v492; // x8
  char *v493; // x3
  const BYTE *v494; // x20
  unsigned __int64 v495; // x7
  unsigned __int64 v496; // x9
  const BYTE *v497; // x7
  __int64 v498; // x7
  unsigned __int64 v499; // x20
  const BYTE *v500; // x9
  const BYTE *v501; // x25
  __int64 v502; // x26
  unsigned __int64 v503; // x25
  unsigned __int64 v504; // x0
  ZSTD_match_t *v505; // x7
  U32 v506; // w16
  const BYTE *v507; // x9
  unsigned __int64 v508; // x15
  unsigned int *v509; // x8
  U32 *v510; // x17
  U32 v511; // w5
  __int64 v512; // x9
  __int64 v513; // t1
  __int64 v514; // t1
  unsigned __int64 v515; // x9
  __int64 v516; // x8
  __int64 v517; // x16
  unsigned int v518; // w9
  int price; // w10
  ZSTD_OptPrice_e v520; // w11
  U32 v521; // w10
  __int64 v522; // x11
  unsigned int v523; // w14
  unsigned int v524; // w12
  int v525; // w10
  int v526; // w12
  unsigned int v527; // w11
  unsigned int v528; // w13
  unsigned int *v529; // x12
  __int64 v530; // x13
  U32 litLengthSumBasePrice; // w11
  unsigned int v532; // w14
  unsigned int v533; // w15
  unsigned int v534; // w14
  U32 v535; // w15
  unsigned int v536; // w13
  __int64 v537; // x13
  __int64 v538; // x13
  unsigned int v539; // w12
  unsigned int v540; // w14
  ZSTD_optimal_t *v541; // x13
  U32 *p_mlen; // x13
  int v543; // w14
  int v544; // t1
  int v545; // w10
  U32 v546; // w15
  unsigned int v547; // w10
  __int64 v548; // x9
  U32 *v549; // x8
  U32 v550; // w8
  U32 *v551; // x11
  unsigned int v552; // w10
  ZSTD_optimal_t *v553; // x12
  ZSTD_optimal_t *v554; // x8
  U32 v555; // w9
  __int64 v556; // x8
  ZSTD_optimal_t *v557; // x10
  int v558; // w9
  unsigned int v559; // w11
  bool v560; // cc
  __int64 v561; // x11
  U32 v562; // w11
  unsigned __int64 v563; // x10
  ZSTD_optimal_t *v564; // x8
  U32 v565; // w8
  unsigned int v566; // w8
  unsigned int v567; // w10
  const BYTE *v568; // x10
  __int64 v569; // x14
  unsigned int v570; // w15
  U32 v571; // w7
  U32 *v572; // x17
  const BYTE *v573; // x26
  unsigned int v574; // w8
  const BYTE *v575; // x1
  __int64 v576; // x9
  unsigned int v577; // w10
  unsigned __int64 v578; // x8
  __int64 v579; // x8
  U32 *v580; // x4
  U32 v581; // w6
  U32 v582; // w11
  unsigned int v583; // w9
  int v584; // w10
  int v585; // w30
  int v586; // w12
  int v587; // w2
  int v588; // w10
  U32 *v589; // x3
  unsigned int v590; // w8
  unsigned __int64 v591; // x8
  unsigned __int64 v592; // x15
  unsigned int v593; // w17
  U32 *v594; // x5
  int v595; // w13
  unsigned __int64 v596; // x7
  __int64 v597; // x9
  const BYTE *v598; // x25
  __int64 v599; // x25
  __int64 v600; // x26
  unsigned __int64 v601; // x25
  unsigned __int64 v602; // x9
  const BYTE *v603; // x9
  unsigned __int64 v604; // x20
  const BYTE *v605; // x12
  char *v606; // x10
  unsigned __int64 v607; // x9
  unsigned __int64 v608; // x9
  U32 *v609; // x10
  U32 *v610; // x14
  U32 v611; // w25
  int v612; // w8
  char *v613; // x13
  unsigned int v614; // w11
  unsigned int v615; // w12
  unsigned int v616; // w6
  U32 *v617; // x1
  unsigned int v618; // w2
  int v619; // w9
  bool v620; // zf
  U32 v621; // w11
  unsigned int v622; // w4
  unsigned __int64 v623; // x30
  unsigned __int64 v624; // x3
  unsigned int v625; // w0
  unsigned int v626; // w12
  unsigned int v627; // w9
  __int64 v628; // x20
  char *v629; // x9
  unsigned __int64 v630; // x9
  unsigned __int64 v631; // x9
  unsigned __int16 *v632; // x12
  __int64 v633; // x9
  __int64 v634; // t1
  unsigned __int64 v635; // x9
  ZSTD_match_t *v636; // x15
  U32 v637; // w11
  U32 *v638; // x9
  __int64 v639; // x8
  char v640; // w11
  __int64 v641; // x12
  __int64 v642; // x9
  int v643; // w8
  unsigned __int64 v644; // x11
  unsigned int v645; // w8
  __int64 v646; // x11
  char *v647; // x13
  unsigned int v648; // w9
  int v649; // w12
  U32 *v650; // x2
  int v651; // w3
  unsigned __int64 v652; // x30
  unsigned int v653; // w0
  int v654; // w12
  bool v655; // zf
  U32 v656; // w6
  U32 v657; // w16
  unsigned __int64 v658; // x15
  unsigned int v659; // w5
  U32 v660; // w12
  __int64 v661; // x7
  unsigned __int64 v662; // x4
  unsigned int v663; // w1
  unsigned int v664; // w12
  unsigned int v665; // w9
  __int64 v666; // x20
  char *v667; // x9
  unsigned __int64 v668; // x9
  unsigned __int64 v669; // x9
  unsigned __int16 *v670; // x12
  __int64 v671; // x9
  __int64 v672; // t1
  unsigned __int64 v673; // x9
  ZSTD_match_t *v674; // x15
  const BYTE *v675; // x26
  int v676; // w12
  U32 v677; // w13
  unsigned __int64 v678; // x16
  unsigned __int64 v679; // x14
  unsigned __int64 v680; // x1
  const BYTE *v681; // x8
  char *v682; // x4
  const BYTE *v683; // x20
  unsigned __int64 v684; // x7
  unsigned __int64 v685; // x9
  const BYTE *v686; // x7
  unsigned __int64 v687; // x20
  __int64 v688; // x7
  const BYTE *v689; // x9
  const BYTE *v690; // x25
  __int64 v691; // x26
  unsigned __int64 v692; // x25
  unsigned __int64 v693; // x1
  ZSTD_match_t *v694; // x7
  const BYTE *v695; // x9
  unsigned int *v696; // x8
  unsigned int v697; // w8
  __int64 v698; // x11
  char *v699; // x13
  unsigned int v700; // w9
  int v701; // w12
  U32 *v702; // x2
  int v703; // w3
  unsigned __int64 v704; // x30
  unsigned int v705; // w0
  int v706; // w12
  bool v707; // zf
  U32 v708; // w6
  U32 v709; // w12
  U32 v710; // w7
  unsigned __int64 v711; // x15
  unsigned int v712; // w5
  __int64 v713; // x16
  unsigned __int64 v714; // x4
  unsigned int v715; // w1
  unsigned int v716; // w12
  unsigned int v717; // w9
  __int64 v718; // x20
  char *v719; // x9
  unsigned __int64 v720; // x9
  unsigned __int64 v721; // x9
  unsigned __int16 *v722; // x12
  __int64 v723; // x9
  __int64 v724; // t1
  unsigned __int64 v725; // x9
  ZSTD_match_t *v726; // x15
  const BYTE *v727; // x26
  int v728; // w12
  U32 v729; // w13
  unsigned __int64 v730; // x16
  unsigned __int64 v731; // x14
  unsigned __int64 v732; // x1
  const BYTE *v733; // x8
  char *v734; // x4
  const BYTE *v735; // x20
  unsigned __int64 v736; // x7
  unsigned __int64 v737; // x9
  const BYTE *v738; // x7
  unsigned __int64 v739; // x20
  __int64 v740; // x7
  const BYTE *v741; // x9
  const BYTE *v742; // x25
  __int64 v743; // x26
  unsigned __int64 v744; // x25
  unsigned __int64 v745; // x1
  ZSTD_match_t *v746; // x7
  const BYTE *v747; // x9
  unsigned int *v748; // x8
  unsigned int v749; // w8
  int v750; // w11
  char *v751; // x13
  unsigned int v752; // w9
  int v753; // w12
  U32 *v754; // x2
  int v755; // w3
  __int64 v756; // x30
  unsigned int v757; // w0
  int v758; // w12
  bool v759; // zf
  U32 v760; // w12
  U32 v761; // w7
  unsigned int v762; // w5
  __int64 v763; // x16
  unsigned __int64 v764; // x4
  unsigned int v765; // w1
  unsigned int v766; // w12
  unsigned int v767; // w9
  __int64 v768; // x20
  char *v769; // x9
  unsigned __int64 v770; // x9
  unsigned __int64 v771; // x9
  unsigned __int16 *v772; // x12
  __int64 v773; // x9
  __int64 v774; // t1
  unsigned __int64 v775; // x9
  ZSTD_match_t *v776; // x15
  ZSTD_match_t *v777; // x20
  __int64 v778; // x8
  __int64 v779; // x9
  ZSTD_match_t *v780; // x13
  U32 v781; // w12
  unsigned int v782; // w13
  unsigned int v783; // w14
  ZSTD_OptPrice_e v784; // w16
  __int64 v785; // x1
  int v786; // w15
  unsigned int v787; // w17
  unsigned int v788; // w3
  unsigned int v789; // w4
  unsigned int v790; // w6
  unsigned int v791; // w5
  unsigned int v792; // w20
  unsigned int v793; // w6
  unsigned int v794; // w7
  unsigned int v795; // w25
  int v796; // w6
  unsigned int v797; // w7
  __int64 v798; // x20
  __int64 v799; // x20
  int v800; // w30
  int v801; // w5
  unsigned int v802; // w7
  signed int v803; // w5
  __int64 v804; // x7
  unsigned __int64 v805; // x20
  ZSTD_optimal_t *v806; // x28
  __int64 v807; // x26
  unsigned __int64 v808; // x30
  __int64 v809; // x6
  ZSTD_optimal_t *v810; // x7
  __int64 v811; // x7
  ZSTD_optimal_t *v812; // x6
  ZSTD_optimal_t *v813; // x4
  ZSTD_optimal_t *v814; // x8
  __int64 v815; // x12
  unsigned int v816; // w9
  U32 *v817; // x8
  U32 v818; // w8
  U32 *v819; // x12
  unsigned int v820; // w13
  unsigned int v821; // w14
  __int64 v822; // x14
  U32 v823; // w12
  unsigned int v824; // w8
  ZSTD_optimal_t *v825; // x12
  __int64 v826; // x11
  unsigned int v827; // w10
  ZSTD_optimal_t *v828; // x11
  U32 v829; // w12
  U32 v830; // w13
  __int128 v831; // q0
  __int128 v832; // q1
  ZSTD_optimal_t *v833; // x11
  unsigned int v834; // w12
  seqStore_t *v835; // x4
  unsigned int v836; // w9
  ZSTD_optimal_t *v837; // x12
  __int64 v838; // x10
  U32 mlen; // w11
  U32 v840; // w12
  unsigned int *v841; // x13
  unsigned __int8 *v842; // x14
  __int64 v843; // x15
  int v844; // t1
  __int64 v845; // x13
  unsigned int v846; // w12
  unsigned int *v847; // x15
  unsigned int v848; // w13
  unsigned int v849; // w13
  __int64 v850; // x14
  BYTE *lit; // x15
  char *v852; // x14
  char *v853; // x16
  BYTE *v854; // x17
  BYTE *v855; // x15
  _OWORD *v856; // x14
  unsigned __int64 v857; // x15
  __int128 *v858; // x16
  __int128 v859; // t1
  const BYTE *v860; // x16
  __int128 v861; // t1
  unsigned __int64 v862; // x0
  BYTE *v863; // x15
  __int128 *v864; // x2
  _OWORD *v865; // x17
  unsigned __int64 v866; // x3
  __int128 v867; // q0
  __int128 v868; // q1
  BYTE v869; // t1
  unsigned __int64 v870; // x14
  seqDef *sequences; // x14
  unsigned int v872; // w11
  unsigned __int64 v873; // x10
  unsigned int v874; // w8
  unsigned int v875; // w9
  unsigned int v876; // w8
  unsigned int v877; // w11
  unsigned int v878; // w9
  U32 v879; // w8
  unsigned int v880; // w11
  unsigned int v881; // w10
  unsigned int v882; // w11
  unsigned int *v884; // x10
  __int64 v885; // x9
  FSE_CTable *v886; // x11
  FSE_CTable v887; // t1
  unsigned int v888; // w14
  int v889; // w14
  __int16 v890; // w9
  __int64 v891; // x11
  unsigned int *v892; // x10
  __int64 v893; // x9
  FSE_CTable *v894; // x11
  FSE_CTable v895; // t1
  unsigned int v896; // w14
  int v897; // w14
  __int16 v898; // w9
  __int64 v899; // x10
  unsigned int *v900; // x11
  __int64 v901; // x9
  FSE_CTable *v902; // x12
  FSE_CTable v903; // t1
  unsigned int v904; // w10
  int v905; // w10
  unsigned int v906; // [xsp+10h] [xbp-1E0h]
  U32 nextToUpdate; // [xsp+14h] [xbp-1DCh]
  __int64 v908; // [xsp+30h] [xbp-1C0h]
  unsigned int v909; // [xsp+30h] [xbp-1C0h]
  unsigned int v910; // [xsp+30h] [xbp-1C0h]
  unsigned int v911; // [xsp+30h] [xbp-1C0h]
  U32 *v912; // [xsp+38h] [xbp-1B8h]
  U32 *v913; // [xsp+38h] [xbp-1B8h]
  U32 *v914; // [xsp+38h] [xbp-1B8h]
  U32 *v915; // [xsp+38h] [xbp-1B8h]
  int v917; // [xsp+4Ch] [xbp-1A4h]
  ZSTD_optimal_t *v918; // [xsp+68h] [xbp-188h]
  unsigned __int16 *v919; // [xsp+68h] [xbp-188h]
  U32 *v920; // [xsp+68h] [xbp-188h]
  U32 v921; // [xsp+74h] [xbp-17Ch]
  U32 *v922; // [xsp+78h] [xbp-178h]
  unsigned int v923; // [xsp+84h] [xbp-16Ch]
  const BYTE *v924; // [xsp+88h] [xbp-168h]
  U32 v925; // [xsp+90h] [xbp-160h]
  int v926; // [xsp+94h] [xbp-15Ch]
  const BYTE *v927; // [xsp+98h] [xbp-158h]
  char *v928; // [xsp+A0h] [xbp-150h]
  U32 *v929; // [xsp+A8h] [xbp-148h]
  unsigned __int16 *v930; // [xsp+A8h] [xbp-148h]
  U32 v931; // [xsp+A8h] [xbp-148h]
  U32 *v932; // [xsp+B0h] [xbp-140h]
  unsigned int v933; // [xsp+B0h] [xbp-140h]
  int v934; // [xsp+B0h] [xbp-140h]
  int v935; // [xsp+B0h] [xbp-140h]
  int v936; // [xsp+B0h] [xbp-140h]
  int v937; // [xsp+B8h] [xbp-138h]
  _BOOL4 v938; // [xsp+BCh] [xbp-134h]
  char v940; // [xsp+D0h] [xbp-120h]
  char v941; // [xsp+D0h] [xbp-120h]
  char v942; // [xsp+D0h] [xbp-120h]
  char v943; // [xsp+D0h] [xbp-120h]
  __int64 v944; // [xsp+D0h] [xbp-120h]
  __int64 v945; // [xsp+D8h] [xbp-118h]
  U32 v946; // [xsp+D8h] [xbp-118h]
  U32 v947; // [xsp+D8h] [xbp-118h]
  U32 v948; // [xsp+D8h] [xbp-118h]
  U32 v949; // [xsp+D8h] [xbp-118h]
  char *v950; // [xsp+E0h] [xbp-110h]
  _BOOL4 v951; // [xsp+E8h] [xbp-108h]
  const BYTE *v952; // [xsp+E8h] [xbp-108h]
  unsigned int v953; // [xsp+F4h] [xbp-FCh]
  BYTE *v954; // [xsp+F8h] [xbp-F8h]
  ZSTD_match_t *matchTable; // [xsp+100h] [xbp-F0h]
  const BYTE *v956; // [xsp+108h] [xbp-E8h]
  const BYTE *v957; // [xsp+108h] [xbp-E8h]
  char *v958; // [xsp+118h] [xbp-D8h]
  U32 v959; // [xsp+120h] [xbp-D0h]
  unsigned int v960; // [xsp+120h] [xbp-D0h]
  unsigned int litlen; // [xsp+128h] [xbp-C8h]
  unsigned __int64 v962; // [xsp+130h] [xbp-C0h]
  _BYTE v963[4]; // [xsp+138h] [xbp-B8h] BYREF
  U32 nbMatches; // [xsp+13Ch] [xbp-B4h] BYREF
  ZSTD_optLdm_t optLdm; // [xsp+140h] [xbp-B0h] BYREF
  unsigned int maxSymbolValuePtr[2]; // [xsp+180h] [xbp-70h] BYREF
  U32 v967; // [xsp+188h] [xbp-68h]
  __int64 v968; // [xsp+190h] [xbp-60h]

  v927 = src;
  v968 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  if ( ms->cParams.targetLength >= 0xFFF )
    targetLength = 4095;
  else
    targetLength = ms->cParams.targetLength;
  v923 = targetLength;
  priceTable = ms->opt.priceTable;
  ldmSeqStore = ms->ldmSeqStore;
  nextToUpdate = ms->nextToUpdate;
  matchTable = ms->opt.matchTable;
  if ( ms->cParams.minMatch == 3 )
    v12 = 3;
  else
    v12 = 4;
  v953 = v12;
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
  v958 = src + srcSize;
  *&optLdm.endPosInBlock = 0;
  optLdm.startPosInBlock = 0;
  _ZSTD_opt_getNextMatchAndUpdateSeqStore(&optLdm, 0, srcSize);
  litLengthSum = ms->opt.litLengthSum;
  literalCompressionMode = ms->opt.literalCompressionMode;
  ms->opt.priceType = zop_dynamic;
  if ( litLengthSum )
  {
    v17 = matchTable;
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
  v17 = matchTable;
  if ( symbolCosts->huf.repeatMode != HUF_repeat_valid )
  {
    if ( literalCompressionMode != ZSTD_lcm_uncompressed )
    {
      maxSymbolValuePtr[0] = 255;
      __HIST_count_simple(ms->opt.litFreq, maxSymbolValuePtr, v927, srcSize);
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
      v17 = matchTable;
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
    v17 = matchTable;
  }
  v93 = symbolCosts->fse.litlengthCTable[0];
  if ( v93 )
    v94 = 1 << (v93 - 1);
  else
    v94 = 1;
  v884 = ms->opt.litLengthFreq;
  v885 = 0;
  v886 = &symbolCosts->fse.litlengthCTable[v94 + 2];
  ms->opt.litLengthSum = 0;
  do
  {
    v887 = *v886;
    v886 += 2;
    v888 = (v887 + 0xFFFF) >> 16;
    v227 = v888 == 0;
    v889 = 1 << (10 - v888);
    if ( v227 )
      v889 = 1;
    v884[v885++] = v889;
    ms->opt.litLengthSum += v889;
  }
  while ( v885 != 36 );
  v890 = symbolCosts->fse.matchlengthCTable[0];
  if ( v890 )
    v891 = 1 << (v890 - 1);
  else
    v891 = 1;
  v892 = ms->opt.matchLengthFreq;
  v893 = 0;
  v894 = &symbolCosts->fse.matchlengthCTable[v891 + 2];
  ms->opt.matchLengthSum = 0;
  do
  {
    v895 = *v894;
    v894 += 2;
    v896 = (v895 + 0xFFFF) >> 16;
    v227 = v896 == 0;
    v897 = 1 << (10 - v896);
    if ( v227 )
      v897 = 1;
    v892[v893++] = v897;
    ms->opt.matchLengthSum += v897;
  }
  while ( v893 != 53 );
  v898 = symbolCosts->fse.offcodeCTable[0];
  if ( v898 )
    v899 = 1 << (v898 - 1);
  else
    v899 = 1;
  v900 = ms->opt.offCodeFreq;
  v901 = 0;
  v902 = &symbolCosts->fse.offcodeCTable[v899 + 2];
  ms->opt.offCodeSum = 0;
  do
  {
    v903 = *v902;
    v902 += 2;
    v904 = (v903 + 0xFFFF) >> 16;
    v227 = v904 == 0;
    v905 = 1 << (10 - v904);
    if ( v227 )
      v905 = 1;
    v900[v901++] = v905;
    v86 = v905 + ms->opt.offCodeSum;
    ms->opt.offCodeSum = v86;
  }
  while ( v901 != 32 );
LABEL_35:
  v928 = v958 - 8;
  if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
  {
    v110 = ms->opt.litSum + 1;
    v111 = __clz(v110) ^ 0x1F;
    ms->opt.litSumBasePrice = (v110 << 8 >> v111) + (v111 << 8);
  }
  v112 = v86 + 1;
  v113 = __clz(v112);
  v114 = ms->opt.litLengthSum + 1;
  v115 = (v112 << 8 >> (v113 ^ 0x1F)) + ((v113 ^ 0x1F) << 8);
  v116 = __clz(v114);
  v117 = v114 << 8;
  v118 = v116 ^ 0x1F;
  if ( &base[dictLimit] == v927 )
    v119 = v927 + 1;
  else
    v119 = v927;
  v120 = ms->opt.matchLengthSum + 1;
  v121 = (v117 >> v118) + (v118 << 8);
  v122 = __clz(v120);
  ms->opt.litLengthSumBasePrice = v121;
  ms->opt.matchLengthSumBasePrice = (v120 << 8 >> (v122 ^ 0x1F)) + ((v122 ^ 0x1F) << 8);
  ms->opt.offCodeSumBasePrice = v115;
  if ( v119 < v928 )
  {
    v123 = v927;
    v124 = v119;
    v962 = (v958 - 7);
    v125 = v958 - 3;
    v126 = v958 - 1;
    v127 = v958 - 32;
    v128 = priceTable + 1;
    v950 = v958 - 1;
    while ( 1 )
    {
      v154 = ms->window.base;
      v175 = ms->nextToUpdate;
      litlen = v124 - v123;
      v951 = v124 == v123;
      v924 = v123;
      v954 = v124;
      if ( &v154[v175] > v124 )
      {
        v140 = 0;
        goto LABEL_513;
      }
      v176 = v125;
      minMatch = ms->cParams.minMatch;
      v178 = v124 - v154;
      v956 = ms->window.base;
      v959 = v124 - v154;
      if ( v175 >= v124 - v154 )
        goto LABEL_179;
      hashTable = ms->hashTable;
      do
      {
        hashLog = ms->cParams.hashLog;
        v181 = &v154[v175];
        switch ( minMatch )
        {
          case 5u:
            v182 = *v181;
            v183 = -1157627904;
            goto LABEL_127;
          case 6u:
            v182 = *v181;
            v183 = -1080360960;
            goto LABEL_127;
          case 7u:
            v182 = *v181;
            v183 = -1079680256;
            goto LABEL_127;
          case 8u:
            v182 = *v181;
            v183 = -1213897629;
LABEL_127:
            v184 = (v182 * (v183 | 0xCF1BBCDC00000000LL)) >> -hashLog;
            break;
          default:
            v184 = (-1640531535 * *v181) >> -hashLog;
            break;
        }
        v185 = v184;
        chainTable = ms->chainTable;
        lowLimit = ms->window.lowLimit;
        v188 = hashTable[v184];
        searchLog = ms->cParams.searchLog;
        v190 = -1 << (ms->cParams.chainLog - 1);
        v191 = ~v190;
        v192 = 2 * (v175 & ~v190);
        v193 = v175 + 9;
        if ( v175 <= ~v190 )
          v194 = ~v190;
        else
          v194 = v175;
        v195 = &chainTable[v192];
        hashTable[v185] = v175;
        if ( v188 < lowLimit )
        {
          v196 = 0;
          *v195 = 0;
          goto LABEL_176;
        }
        v197 = v194 - v191;
        v198 = 0;
        v199 = 0;
        v200 = v195 + 1;
        v201 = ~(-1 << searchLog);
        v202 = 8;
        while ( 1 )
        {
          v203 = v198 >= v199 ? v199 : v198;
          v204 = &v154[v188];
          v205 = &v181[v203];
          v206 = &v204[v203];
          if ( v962 <= &v181[v203] )
          {
            v209 = &v181[v203];
            if ( v205 < v176 )
              goto LABEL_141;
          }
          else
          {
            v207 = *v205 ^ *v206;
            if ( v207 )
            {
              v208 = __clz(__rbit64(v207)) >> 3;
              goto LABEL_155;
            }
            v210 = &v154[v203 + 1];
            while ( 1 )
            {
              v211 = v210 + v175;
              v209 = (v211 + 7);
              if ( v211 + 7 >= v962 )
                break;
              v212 = *(v210 + v188 + 7);
              v210 += 8;
              v213 = *(v211 + 7) ^ v212;
              if ( v213 )
              {
                v154 = v956;
                v208 = v210 + v175 + (__clz(__rbit64(v213)) >> 3) - 1 - v205;
                goto LABEL_155;
              }
            }
            v154 = v956;
            v206 = (v210 + v188 + 7);
            if ( v209 < v176 )
            {
LABEL_141:
              if ( *v206 == *v209 )
              {
                v209 += 4;
                v206 += 4;
              }
            }
          }
          if ( v209 < v950 && *v206 == *v209 )
          {
            v209 += 2;
            v206 += 2;
          }
          if ( v209 < v958 && *v206 == *v209 )
            ++v209;
          v208 = v209 - v205;
LABEL_155:
          v214 = v208 + v203;
          if ( v208 + v203 > v202 )
          {
            v202 = v208 + v203;
            if ( v214 > v193 - v188 )
            {
              v193 = v188 + v214;
              v202 = v208 + v203;
            }
          }
          if ( &v181[v214] == v958 )
            goto LABEL_170;
          v215 = &chainTable[2 * (v188 & v191)];
          if ( v204[v214] < v181[v214] )
            break;
          *v200 = v188;
          if ( v188 <= v197 )
          {
            v200 = v963;
            goto LABEL_170;
          }
          v199 = v214;
          v200 = &chainTable[2 * (v188 & v191)];
          if ( !v201 )
            goto LABEL_170;
LABEL_165:
          v188 = *v215;
          --v201;
          if ( *v215 < lowLimit )
            goto LABEL_170;
        }
        *v195 = v188;
        if ( v188 > v197 )
        {
          v195 = v215 + 1;
          v198 = v214;
          ++v215;
          if ( !v201 )
            goto LABEL_170;
          goto LABEL_165;
        }
        v195 = v963;
LABEL_170:
        *v200 = 0;
        *v195 = 0;
        if ( v202 < 0x181 )
        {
          v196 = 0;
        }
        else if ( (v202 - 384) >= 0xC0 )
        {
          v196 = 192;
        }
        else
        {
          v196 = v202 - 384;
        }
        v178 = v959;
LABEL_176:
        v216 = v193 + -8 - v175;
        if ( v196 > v216 )
          v216 = v196;
        LODWORD(v175) = v216 + v175;
      }
      while ( v175 < v178 );
LABEL_179:
      ms->nextToUpdate = v178;
      if ( minMatch - 6 < 2 )
      {
        v252 = *v954;
        v253 = ms->cParams.chainLog - 1;
        if ( ms->cParams.targetLength >= 0xFFF )
          v254 = 4095;
        else
          v254 = ms->cParams.targetLength;
        v255 = v178 - ms->window.dictLimit;
        v256 = ~(-1 << v253);
        v941 = ms->cParams.searchLog;
        v257 = (0xCF1BBCDCBF9B0000LL * v252) >> -ms->cParams.hashLog;
        if ( v178 <= v256 )
          v258 = ~(-1 << v253);
        else
          v258 = v178;
        v259 = 1 << ms->cParams.windowLog;
        v260 = ms->chainTable;
        v946 = v258 + (-1 << v253) + 1;
        v261 = v178 - ms->window.lowLimit > v259 && ms->loadedDictEnd == 0;
        v262 = ms->hashTable[v257];
        if ( v261 )
          v263 = v178 - v259;
        else
          v263 = ms->window.lowLimit;
        v264 = v953 - 1;
        v125 = v176;
        v126 = v958 - 1;
        v265 = &v260[2 * (v178 & ~(-1 << v253))];
        if ( v263 )
          v266 = v263;
        else
          v266 = 1;
        v140 = 0;
        v267 = v178 + 9;
        v268 = ms->hashTable;
        v269 = v265 + 1;
        v270 = litlen == 0;
        if ( litlen )
          v271 = 3;
        else
          v271 = 4;
        v272 = (v954 + 4);
        while ( 1 )
        {
          if ( v270 == 3 )
            v273 = *rep - 1;
          else
            v273 = rep[v270];
          if ( v273 - 1 >= v255 )
          {
            v274 = 0;
          }
          else
          {
            v274 = 0;
            if ( v959 - v273 >= v263 && *&v954[-v273] == v252 )
            {
              v275 = -v273;
              v276 = &v272[-v273];
              if ( v962 <= v272 )
              {
                v279 = (v954 + 4);
                if ( v272 >= v125 )
                  goto LABEL_279;
              }
              else
              {
                v277 = *v272 ^ *v276;
                if ( v277 )
                {
                  v278 = __clz(__rbit64(v277)) >> 3;
                  goto LABEL_286;
                }
                v279 = (v954 + 12);
                while ( v279 < v962 )
                {
                  v280 = *(v279 + v275);
                  v281 = *v279;
                  v279 += 4;
                  v282 = v281 ^ v280;
                  if ( v282 )
                  {
                    v278 = v279 + (__clz(__rbit64(v282)) >> 3) - 8 - v272;
                    goto LABEL_286;
                  }
                }
                v276 = v279 + v275;
                if ( v279 >= v125 )
                {
LABEL_279:
                  if ( v279 < v950 )
                    goto LABEL_280;
                  goto LABEL_282;
                }
              }
              if ( *v276 != *v279 )
                goto LABEL_279;
              v279 += 2;
              v276 += 4;
              if ( v279 < v950 )
              {
LABEL_280:
                if ( *v276 == *v279 )
                {
                  ++v279;
                  v276 += 2;
                }
              }
LABEL_282:
              if ( v279 < v958 && *v276 == *v279 )
                LODWORD(v279) = v279 + 1;
              LODWORD(v278) = v279 - v272;
LABEL_286:
              v274 = v278 + 4;
            }
          }
          if ( v264 < v274 )
          {
            v283 = &matchTable[v140++];
            v283->off = v270 - v951;
            v283->len = v274;
            if ( v274 > v254 )
              goto LABEL_512;
            v264 = v274;
            if ( &v954[v274] == v958 )
              goto LABEL_512;
          }
          if ( ++v270 >= v271 )
          {
            v268[v257] = v959;
            if ( v262 < v266 )
              goto LABEL_511;
            v284 = 0;
            v285 = 0;
            v286 = ~(-1 << v941);
            v287 = v154 + 7;
            while ( 1 )
            {
              if ( v284 >= v285 )
                v288 = v285;
              else
                v288 = v284;
              v289 = &v954[v288];
              v290 = &v154[v262];
              v291 = &v290[v288];
              if ( v962 <= &v954[v288] )
              {
                v294 = &v954[v288];
                if ( v289 >= v125 )
                  goto LABEL_308;
              }
              else
              {
                v292 = *v289 ^ *v291;
                if ( v292 )
                {
                  v293 = __clz(__rbit64(v292)) >> 3;
                  goto LABEL_315;
                }
                v295 = &v287[v262];
                v296 = v954;
                v297 = v288 + 1;
                while ( &v296[v297 + 7] < v962 )
                {
                  v298 = *&v295[v297];
                  v299 = *&v296[v297 + 7];
                  v295 += 8;
                  v296 += 8;
                  if ( v299 != v298 )
                  {
                    v300 = __clz(__rbit64(v299 ^ v298));
                    v154 = v956;
                    v293 = &v296[v300 >> 3] - v954;
                    goto LABEL_315;
                  }
                }
                v154 = v956;
                v291 = &v295[v288 + 1];
                v294 = &v296[v288 + 8];
                if ( v294 >= v125 )
                  goto LABEL_308;
              }
              if ( *v291 == *v294 )
              {
                v294 += 4;
                v291 += 4;
                if ( v294 < v950 )
                  goto LABEL_309;
                goto LABEL_311;
              }
LABEL_308:
              if ( v294 < v950 )
              {
LABEL_309:
                if ( *v291 == *v294 )
                {
                  v294 += 2;
                  v291 += 2;
                }
              }
LABEL_311:
              if ( v294 < v958 && *v291 == *v294 )
                ++v294;
              v293 = v294 - v289;
LABEL_315:
              v301 = v293 + v288;
              if ( v301 <= v264 )
              {
                v303 = &v954[v301];
              }
              else
              {
                v302 = &matchTable[v140];
                if ( v301 > v267 - v262 )
                  v267 = v262 + v301;
                ++v140;
                v302->off = v959 + 2 - v262;
                v302->len = v301;
                if ( v301 > 0x1000 )
                  goto LABEL_511;
                v264 = v301;
                v303 = &v954[v301];
                if ( &v954[v301] == v958 )
                  goto LABEL_511;
              }
              v304 = v290[v301];
              v305 = *v303;
              v306 = 2 * (v262 & v256);
              v166 = v304 >= v305;
              v307 = &v260[v306];
              if ( v166 )
              {
                *v269 = v262;
                if ( v262 <= v946 )
                {
LABEL_509:
                  v269 = v963;
                  goto LABEL_511;
                }
                v269 = &v260[v306];
                v285 = v301;
                if ( !v286 )
                  goto LABEL_511;
              }
              else
              {
                *v265 = v262;
                if ( v262 <= v946 )
                {
LABEL_510:
                  v265 = v963;
LABEL_511:
                  *v269 = 0;
                  *v265 = 0;
                  ms->nextToUpdate = v267 - 8;
LABEL_512:
                  v17 = matchTable;
                  v127 = v958 - 32;
                  v128 = priceTable + 1;
                  goto LABEL_513;
                }
                v265 = v307 + 1;
                v284 = v301;
                ++v307;
                if ( !v286 )
                  goto LABEL_511;
              }
              v262 = *v307;
              --v286;
              if ( *v307 < v266 )
                goto LABEL_511;
            }
          }
        }
      }
      if ( minMatch == 5 )
      {
        v308 = *v954;
        v309 = ms->cParams.chainLog - 1;
        if ( ms->cParams.targetLength >= 0xFFF )
          v310 = 4095;
        else
          v310 = ms->cParams.targetLength;
        v311 = v178 - ms->window.dictLimit;
        v312 = ~(-1 << v309);
        v942 = ms->cParams.searchLog;
        v313 = (0xCF1BBCDCBB000000LL * v308) >> -ms->cParams.hashLog;
        if ( v178 <= v312 )
          v314 = ~(-1 << v309);
        else
          v314 = v178;
        v315 = 1 << ms->cParams.windowLog;
        v316 = ms->chainTable;
        v947 = v314 + (-1 << v309) + 1;
        v317 = v178 - ms->window.lowLimit > v315 && ms->loadedDictEnd == 0;
        v318 = ms->hashTable[v313];
        if ( v317 )
          v319 = v178 - v315;
        else
          v319 = ms->window.lowLimit;
        v320 = v953 - 1;
        v125 = v176;
        v126 = v958 - 1;
        v265 = &v316[2 * (v178 & ~(-1 << v309))];
        if ( v319 )
          v321 = v319;
        else
          v321 = 1;
        v140 = 0;
        v267 = v178 + 9;
        v322 = ms->hashTable;
        v269 = v265 + 1;
        v323 = litlen == 0;
        if ( litlen )
          v324 = 3;
        else
          v324 = 4;
        v325 = (v954 + 4);
        while ( 1 )
        {
          if ( v323 == 3 )
            v326 = *rep - 1;
          else
            v326 = rep[v323];
          if ( v326 - 1 >= v311 )
          {
            v327 = 0;
          }
          else
          {
            v327 = 0;
            if ( v959 - v326 >= v319 && *&v954[-v326] == v308 )
            {
              v328 = -v326;
              v329 = &v325[-v326];
              if ( v962 <= v325 )
              {
                v332 = (v954 + 4);
                if ( v325 >= v125 )
                  goto LABEL_368;
              }
              else
              {
                v330 = *v325 ^ *v329;
                if ( v330 )
                {
                  v331 = __clz(__rbit64(v330)) >> 3;
                  goto LABEL_375;
                }
                v332 = (v954 + 12);
                while ( v332 < v962 )
                {
                  v333 = *(v332 + v328);
                  v334 = *v332;
                  v332 += 4;
                  v335 = v334 ^ v333;
                  if ( v335 )
                  {
                    v331 = v332 + (__clz(__rbit64(v335)) >> 3) - 8 - v325;
                    goto LABEL_375;
                  }
                }
                v329 = v332 + v328;
                if ( v332 >= v125 )
                {
LABEL_368:
                  if ( v332 < v950 )
                    goto LABEL_369;
                  goto LABEL_371;
                }
              }
              if ( *v329 != *v332 )
                goto LABEL_368;
              v332 += 2;
              v329 += 4;
              if ( v332 < v950 )
              {
LABEL_369:
                if ( *v329 == *v332 )
                {
                  ++v332;
                  v329 += 2;
                }
              }
LABEL_371:
              if ( v332 < v958 && *v329 == *v332 )
                LODWORD(v332) = v332 + 1;
              LODWORD(v331) = v332 - v325;
LABEL_375:
              v327 = v331 + 4;
            }
          }
          if ( v320 < v327 )
          {
            v336 = &matchTable[v140++];
            v336->off = v323 - v951;
            v336->len = v327;
            if ( v327 > v310 )
              goto LABEL_512;
            v320 = v327;
            if ( &v954[v327] == v958 )
              goto LABEL_512;
          }
          if ( ++v323 >= v324 )
          {
            v322[v313] = v959;
            if ( v318 < v321 )
              goto LABEL_511;
            v337 = 0;
            v338 = 0;
            v339 = ~(-1 << v942);
            v340 = v154 + 7;
            while ( 2 )
            {
              if ( v337 >= v338 )
                v341 = v338;
              else
                v341 = v337;
              v342 = &v954[v341];
              v343 = &v154[v318];
              v344 = &v343[v341];
              if ( v962 <= &v954[v341] )
              {
                v347 = &v954[v341];
                if ( v342 >= v125 )
                  goto LABEL_397;
              }
              else
              {
                v345 = *v342 ^ *v344;
                if ( v345 )
                {
                  v346 = __clz(__rbit64(v345)) >> 3;
                  goto LABEL_404;
                }
                v348 = &v340[v318];
                v349 = v954;
                v350 = v341 + 1;
                while ( &v349[v350 + 7] < v962 )
                {
                  v351 = *&v348[v350];
                  v352 = *&v349[v350 + 7];
                  v348 += 8;
                  v349 += 8;
                  if ( v352 != v351 )
                  {
                    v353 = __clz(__rbit64(v352 ^ v351));
                    v154 = v956;
                    v346 = &v349[v353 >> 3] - v954;
                    goto LABEL_404;
                  }
                }
                v154 = v956;
                v344 = &v348[v341 + 1];
                v347 = &v349[v341 + 8];
                if ( v347 >= v125 )
                {
LABEL_397:
                  if ( v347 < v950 )
                    goto LABEL_398;
                  goto LABEL_400;
                }
              }
              if ( *v344 != *v347 )
                goto LABEL_397;
              v347 += 4;
              v344 += 4;
              if ( v347 < v950 )
              {
LABEL_398:
                if ( *v344 == *v347 )
                {
                  v347 += 2;
                  v344 += 2;
                }
              }
LABEL_400:
              if ( v347 < v958 && *v344 == *v347 )
                ++v347;
              v346 = v347 - v342;
LABEL_404:
              v354 = v346 + v341;
              if ( v354 <= v320 )
              {
                v356 = &v954[v354];
              }
              else
              {
                v355 = &matchTable[v140];
                if ( v354 > v267 - v318 )
                  v267 = v318 + v354;
                ++v140;
                v355->off = v959 + 2 - v318;
                v355->len = v354;
                if ( v354 > 0x1000 )
                  goto LABEL_511;
                v320 = v354;
                v356 = &v954[v354];
                if ( &v954[v354] == v958 )
                  goto LABEL_511;
              }
              v357 = v343[v354];
              v358 = *v356;
              v359 = 2 * (v318 & v312);
              v166 = v357 >= v358;
              v360 = &v316[v359];
              if ( v166 )
              {
                *v269 = v318;
                if ( v318 <= v947 )
                  goto LABEL_509;
                v269 = &v316[v359];
                v338 = v354;
                if ( !v339 )
                  goto LABEL_511;
              }
              else
              {
                *v265 = v318;
                if ( v318 <= v947 )
                  goto LABEL_510;
                v265 = v360 + 1;
                v337 = v354;
                ++v360;
                if ( !v339 )
                  goto LABEL_511;
              }
              v318 = *v360;
              --v339;
              if ( *v360 < v321 )
                goto LABEL_511;
              continue;
            }
          }
        }
      }
      if ( minMatch != 3 )
      {
        v361 = *v954;
        v362 = ms->cParams.chainLog - 1;
        if ( ms->cParams.targetLength >= 0xFFF )
          v363 = 4095;
        else
          v363 = ms->cParams.targetLength;
        v364 = v178 - ms->window.dictLimit;
        v365 = ~(-1 << v362);
        v943 = ms->cParams.searchLog;
        v366 = (-1640531535 * v361) >> -ms->cParams.hashLog;
        if ( v178 <= v365 )
          v367 = ~(-1 << v362);
        else
          v367 = v178;
        v368 = 1 << ms->cParams.windowLog;
        v369 = ms->chainTable;
        v948 = v367 + (-1 << v362) + 1;
        v370 = v178 - ms->window.lowLimit > v368 && ms->loadedDictEnd == 0;
        v371 = ms->hashTable[v366];
        if ( v370 )
          v372 = v178 - v368;
        else
          v372 = ms->window.lowLimit;
        v373 = v953 - 1;
        v125 = v176;
        v126 = v958 - 1;
        v265 = &v369[2 * (v178 & ~(-1 << v362))];
        if ( v372 )
          v374 = v372;
        else
          v374 = 1;
        v140 = 0;
        v267 = v178 + 9;
        v375 = ms->hashTable;
        v269 = v265 + 1;
        v376 = litlen == 0;
        if ( litlen )
          v377 = 3;
        else
          v377 = 4;
        v378 = (v954 + 4);
        while ( 1 )
        {
          if ( v376 == 3 )
            v379 = *rep - 1;
          else
            v379 = rep[v376];
          if ( v379 - 1 >= v364 )
          {
            v380 = 0;
          }
          else
          {
            v380 = 0;
            if ( v959 - v379 >= v372 && v361 == *&v954[-v379] )
            {
              v381 = -v379;
              v382 = &v378[-v379];
              if ( v962 <= v378 )
              {
                v385 = (v954 + 4);
                if ( v378 >= v125 )
                  goto LABEL_457;
              }
              else
              {
                v383 = *v378 ^ *v382;
                if ( v383 )
                {
                  v384 = __clz(__rbit64(v383)) >> 3;
                  goto LABEL_464;
                }
                v385 = (v954 + 12);
                while ( v385 < v962 )
                {
                  v386 = *(v385 + v381);
                  v387 = *v385;
                  v385 += 4;
                  v388 = v387 ^ v386;
                  if ( v388 )
                  {
                    v384 = v385 + (__clz(__rbit64(v388)) >> 3) - 8 - v378;
                    goto LABEL_464;
                  }
                }
                v382 = v385 + v381;
                if ( v385 >= v125 )
                {
LABEL_457:
                  if ( v385 < v950 )
                    goto LABEL_458;
                  goto LABEL_460;
                }
              }
              if ( *v382 != *v385 )
                goto LABEL_457;
              v385 += 2;
              v382 += 4;
              if ( v385 < v950 )
              {
LABEL_458:
                if ( *v382 == *v385 )
                {
                  ++v385;
                  v382 += 2;
                }
              }
LABEL_460:
              if ( v385 < v958 && *v382 == *v385 )
                LODWORD(v385) = v385 + 1;
              LODWORD(v384) = v385 - v378;
LABEL_464:
              v380 = v384 + 4;
            }
          }
          if ( v373 < v380 )
          {
            v389 = &matchTable[v140++];
            v389->off = v376 - v951;
            v389->len = v380;
            if ( v380 > v363 )
              goto LABEL_512;
            v373 = v380;
            if ( &v954[v380] == v958 )
              goto LABEL_512;
          }
          if ( ++v376 >= v377 )
          {
            v375[v366] = v959;
            if ( v371 < v374 )
              goto LABEL_511;
            v390 = 0;
            v391 = 0;
            v392 = ~(-1 << v943);
            v393 = v154 + 7;
            while ( 2 )
            {
              if ( v390 >= v391 )
                v394 = v391;
              else
                v394 = v390;
              v395 = &v954[v394];
              v396 = &v154[v371];
              v397 = &v396[v394];
              if ( v962 <= &v954[v394] )
              {
                v400 = &v954[v394];
                if ( v395 >= v125 )
                  goto LABEL_486;
              }
              else
              {
                v398 = *v395 ^ *v397;
                if ( v398 )
                {
                  v399 = __clz(__rbit64(v398)) >> 3;
                  goto LABEL_493;
                }
                v401 = &v393[v371];
                v402 = v954;
                v403 = v394 + 1;
                while ( &v402[v403 + 7] < v962 )
                {
                  v404 = *&v401[v403];
                  v405 = *&v402[v403 + 7];
                  v401 += 8;
                  v402 += 8;
                  if ( v405 != v404 )
                  {
                    v406 = __clz(__rbit64(v405 ^ v404));
                    v154 = v956;
                    v399 = &v402[v406 >> 3] - v954;
                    goto LABEL_493;
                  }
                }
                v154 = v956;
                v397 = &v401[v394 + 1];
                v400 = &v402[v394 + 8];
                if ( v400 >= v125 )
                {
LABEL_486:
                  if ( v400 < v950 )
                    goto LABEL_487;
                  goto LABEL_489;
                }
              }
              if ( *v397 != *v400 )
                goto LABEL_486;
              v400 += 4;
              v397 += 4;
              if ( v400 < v950 )
              {
LABEL_487:
                if ( *v397 == *v400 )
                {
                  v400 += 2;
                  v397 += 2;
                }
              }
LABEL_489:
              if ( v400 < v958 && *v397 == *v400 )
                ++v400;
              v399 = v400 - v395;
LABEL_493:
              v407 = v399 + v394;
              if ( v407 <= v373 )
              {
                v409 = &v954[v407];
              }
              else
              {
                v408 = &matchTable[v140];
                if ( v407 > v267 - v371 )
                  v267 = v371 + v407;
                ++v140;
                v408->off = v959 + 2 - v371;
                v408->len = v407;
                if ( v407 > 0x1000 )
                  goto LABEL_511;
                v373 = v407;
                v409 = &v954[v407];
                if ( &v954[v407] == v958 )
                  goto LABEL_511;
              }
              v410 = v396[v407];
              v411 = *v409;
              v412 = 2 * (v371 & v365);
              v166 = v410 >= v411;
              v413 = &v369[v412];
              if ( v166 )
              {
                *v269 = v371;
                if ( v371 <= v948 )
                  goto LABEL_509;
                v269 = &v369[v412];
                v391 = v407;
                if ( !v392 )
                  goto LABEL_511;
              }
              else
              {
                *v265 = v371;
                if ( v371 <= v948 )
                  goto LABEL_510;
                v265 = v413 + 1;
                v390 = v407;
                ++v413;
                if ( !v392 )
                  goto LABEL_511;
              }
              v371 = *v413;
              --v392;
              if ( *v413 < v374 )
                goto LABEL_511;
              continue;
            }
          }
        }
      }
      v217 = ms->hashTable;
      v218 = *v954;
      v219 = ms->cParams.chainLog - 1;
      if ( ms->cParams.targetLength >= 0xFFF )
        v220 = 4095;
      else
        v220 = ms->cParams.targetLength;
      v221 = v178 - ms->window.dictLimit;
      v222 = ~(-1 << v219);
      v940 = ms->cParams.searchLog;
      v223 = 1 << ms->cParams.windowLog;
      if ( v178 <= v222 )
        v224 = ~(-1 << v219);
      else
        v224 = v178;
      v225 = ms->chainTable;
      v226 = v224 + (-1 << v219) + 1;
      v227 = v178 - ms->window.lowLimit > v223 && ms->loadedDictEnd == 0;
      v945 = (-1640531535 * v218) >> -ms->cParams.hashLog;
      v170 = v217[v945];
      if ( v227 )
        v228 = v178 - v223;
      else
        v228 = ms->window.lowLimit;
      v141 = v953 - 1;
      v125 = v176;
      v126 = v958 - 1;
      v168 = &v225[2 * (v178 & ~(-1 << v219))];
      if ( v228 )
        v229 = v228;
      else
        v229 = 1;
      v140 = 0;
      v164 = v178 + 9;
      v169 = v168 + 1;
      v230 = litlen == 0;
      if ( litlen )
        v231 = 3;
      else
        v231 = 4;
      v232 = (v954 + 3);
      do
      {
        if ( v230 == 3 )
          v233 = *rep - 1;
        else
          v233 = rep[v230];
        if ( v233 - 1 >= v221 )
        {
          v234 = 0;
          goto LABEL_228;
        }
        v234 = 0;
        if ( v959 - v233 >= v228 && ((*&v954[-v233] ^ v218) & 0xFFFFFF) == 0 )
        {
          v235 = -v233;
          v236 = &v232[-v233];
          if ( v962 <= v232 )
          {
            v239 = (v954 + 3);
            if ( v232 >= v125 )
              goto LABEL_220;
          }
          else
          {
            v237 = *v232 ^ *v236;
            if ( v237 )
            {
              v238 = __clz(__rbit64(v237)) >> 3;
              goto LABEL_227;
            }
            v239 = (v954 + 11);
            while ( v239 < v962 )
            {
              v240 = *(v239 + v235);
              v241 = *v239;
              v239 += 4;
              v242 = v241 ^ v240;
              if ( v242 )
              {
                v238 = v239 + (__clz(__rbit64(v242)) >> 3) - 8 - v232;
                goto LABEL_227;
              }
            }
            v236 = v239 + v235;
            if ( v239 >= v125 )
            {
LABEL_220:
              if ( v239 < v950 )
                goto LABEL_221;
              goto LABEL_223;
            }
          }
          if ( *v236 != *v239 )
            goto LABEL_220;
          v239 += 2;
          v236 += 4;
          if ( v239 < v950 )
          {
LABEL_221:
            if ( *v236 == *v239 )
            {
              ++v239;
              v236 += 2;
            }
          }
LABEL_223:
          if ( v239 < v958 && *v236 == *v239 )
            LODWORD(v239) = v239 + 1;
          LODWORD(v238) = v239 - v232;
LABEL_227:
          v234 = v238 + 3;
        }
LABEL_228:
        if ( v141 < v234 )
        {
          v243 = &matchTable[v140++];
          v243->off = v230 - v951;
          v243->len = v234;
          if ( v234 > v220 )
            goto LABEL_512;
          v141 = v234;
          if ( &v954[v234] == v958 )
            goto LABEL_512;
        }
        ++v230;
      }
      while ( v230 < v231 );
      if ( v141 > 2 )
      {
        v127 = v958 - 32;
        v128 = priceTable + 1;
        v136 = v959;
      }
      else
      {
        hashLog3 = ms->hashLog3;
        hashTable3 = ms->hashTable3;
        v246 = (900185344 * v218) >> -hashLog3;
        if ( nextToUpdate < v959 )
        {
          v247 = 32 - hashLog3;
          v248 = nextToUpdate;
          do
          {
            hashTable3[(900185344 * *&v154[v248]) >> v247] = v248;
            ++v248;
          }
          while ( v959 != v248 );
        }
        v249 = hashTable3[v246];
        v127 = v958 - 32;
        v128 = priceTable + 1;
        if ( v249 < v229 )
        {
          v136 = v959;
          goto LABEL_66;
        }
        v136 = v959;
        v250 = v959 - v249;
        if ( (v959 - v249) >> 18 )
        {
LABEL_66:
          nextToUpdate = v136;
        }
        else
        {
          v138 = &v154[v249];
          if ( v962 <= v954 )
          {
            v137 = v954;
LABEL_52:
            if ( v137 < v125 && *v138 == *v137 )
            {
              v137 += 4;
              v138 += 4;
            }
            if ( v137 < v950 && *v138 == *v137 )
            {
              v137 += 2;
              v138 += 2;
            }
            if ( v137 < v958 && *v138 == *v137 )
              ++v137;
            v139 = v137 - v954;
          }
          else
          {
            v251 = *v954 ^ *v138;
            if ( v251 )
            {
              v139 = __clz(__rbit64(v251)) >> 3;
            }
            else
            {
              v138 = &v154[v249 + 8];
              v137 = v954 + 8;
              do
              {
                if ( v137 >= v962 )
                  goto LABEL_52;
                v172 = *v138;
                v138 += 8;
                v171 = v172;
                v173 = *v137;
                v137 += 8;
                v174 = v173 ^ v171;
              }
              while ( !v174 );
              v139 = &v137[(__clz(__rbit64(v174)) >> 3) - 8] - v954;
            }
          }
          v136 = v959;
          nextToUpdate = v959;
          if ( v139 >= 3 )
          {
            matchTable->off = v250 + 2;
            matchTable->len = v139;
            if ( v139 > v220 || &v954[v139] == v958 )
            {
              v142 = v959 + 1;
              v140 = 1;
              nextToUpdate = v959;
              goto LABEL_69;
            }
            v140 = 1;
            v141 = v139;
            goto LABEL_66;
          }
        }
      }
      v217[v945] = v136;
      if ( v170 < v229 )
        goto LABEL_68;
      v143 = 0;
      v144 = 0;
      v145 = v136 + 2;
      v146 = ~(-1 << v940);
      v147 = v154 + 7;
      while ( 2 )
      {
        if ( v143 >= v144 )
          v158 = v144;
        else
          v158 = v143;
        v159 = &v954[v158];
        v160 = &v154[v170];
        v156 = &v160[v158];
        if ( v962 <= &v954[v158] )
        {
          v157 = &v954[v158];
          if ( v159 >= v125 )
            goto LABEL_87;
LABEL_84:
          if ( *v156 == *v157 )
          {
            v157 += 4;
            v156 += 4;
          }
          v154 = v956;
          goto LABEL_87;
        }
        v161 = *v159 ^ *v156;
        if ( v161 )
        {
          v155 = __clz(__rbit64(v161)) >> 3;
          goto LABEL_95;
        }
        v148 = &v147[v170];
        v149 = v954;
        v150 = v158 + 1;
        while ( &v149[v150 + 7] < v962 )
        {
          v151 = *&v148[v150];
          v152 = *&v149[v150 + 7];
          v148 += 8;
          v149 += 8;
          if ( v152 != v151 )
          {
            v153 = __clz(__rbit64(v152 ^ v151));
            v127 = v958 - 32;
            v154 = v956;
            v155 = &v149[v153 >> 3] - v954;
            goto LABEL_95;
          }
        }
        v127 = v958 - 32;
        v154 = v956;
        v156 = &v148[v158 + 1];
        v157 = &v149[v158 + 8];
        if ( v157 < v125 )
          goto LABEL_84;
LABEL_87:
        if ( v157 < v950 )
        {
          if ( *v156 == *v157 )
          {
            v157 += 2;
            v156 += 2;
          }
          v154 = v956;
        }
        if ( v157 < v958 )
        {
          v154 = v956;
          if ( *v156 == *v157 )
            ++v157;
        }
        v155 = v157 - v159;
LABEL_95:
        v162 = v155 + v158;
        if ( v162 <= v141 )
        {
          v128 = priceTable + 1;
          v165 = &v954[v162];
LABEL_102:
          v166 = v160[v162] >= *v165;
          v167 = &v225[2 * (v170 & v222)];
          if ( v166 )
          {
            *v169 = v170;
            if ( v170 <= v226 )
            {
              v169 = v963;
              goto LABEL_68;
            }
            v169 = &v225[2 * (v170 & v222)];
            v144 = v162;
            if ( !v146 )
              goto LABEL_68;
          }
          else
          {
            *v168 = v170;
            if ( v170 <= v226 )
            {
              v168 = v963;
              goto LABEL_68;
            }
            v168 = v167 + 1;
            v143 = v162;
            ++v167;
            if ( !v146 )
              goto LABEL_68;
          }
          v170 = *v167;
          --v146;
          if ( *v167 < v229 )
            goto LABEL_68;
          continue;
        }
        break;
      }
      v163 = &matchTable[v140];
      if ( v162 > v164 - v170 )
        v164 = v170 + v162;
      ++v140;
      v163->off = v145 - v170;
      v163->len = v162;
      if ( v162 <= 0x1000 )
      {
        v128 = priceTable + 1;
        v141 = v162;
        v165 = &v954[v162];
        if ( &v954[v162] == v958 )
          goto LABEL_68;
        goto LABEL_102;
      }
      v128 = priceTable + 1;
LABEL_68:
      v142 = v164 - 8;
      *v169 = 0;
      *v168 = 0;
LABEL_69:
      v17 = matchTable;
      ms->nextToUpdate = v142;
LABEL_513:
      nbMatches = v140;
      _ZSTD_optLdm_processMatchCandidate(&optLdm, v17, &nbMatches, v954 - v927, v958 - v954);
      v414 = nbMatches;
      if ( !nbMatches )
      {
        v17 = matchTable;
        v123 = v924;
        v124 = (v954 + 1);
        goto LABEL_1144;
      }
      priceTable->rep[0] = *rep;
      priceTable->rep[1] = rep[1];
      v415 = rep[2];
      priceTable->mlen = 0;
      priceTable->litlen = litlen;
      priceTable->rep[2] = v415;
      priceType = ms->opt.priceType;
      if ( priceType == zop_predef )
      {
        v417 = __clz(litlen + 1);
        v17 = matchTable;
        v418 = ((litlen + 1) << 8 >> (v417 ^ 0x1F)) + ((v417 ^ 0x1F) << 8);
      }
      else
      {
        if ( litlen < 0x40 )
          v419 = ZSTD_LLcode_LL_Code_0[litlen];
        else
          v419 = (__clz(litlen) ^ 0x1F) + 19;
        v420 = v419;
        v17 = matchTable;
        v421 = ms->opt.litLengthFreq[v420] + 1;
        v422 = __clz(v421);
        v418 = ms->opt.litLengthSumBasePrice - (v421 << 8 >> (v422 ^ 0x1F)) + ((LL_bits_1[v420] - (v422 ^ 0x1F)) << 8);
      }
      v423 = (v414 - 1);
      priceTable->price = v418;
      len = v17[v423].len;
      if ( len > v923 )
      {
        off = v17[v423].off;
        v132 = 0;
        goto LABEL_1079;
      }
      if ( priceType == zop_predef )
      {
        v425 = 256;
      }
      else
      {
        v426 = *ms->opt.litLengthFreq + 1;
        v427 = __clz(v426) ^ 0x1F;
        v425 = ms->opt.litLengthSumBasePrice - (v426 << 8 >> v427) - (v427 << 8);
      }
      v428 = v128;
      for ( i = 1; i < v953; ++i )
      {
        v428->price = 0x40000000;
        ++v428;
      }
      v430 = 0;
      v431 = v425 + v418;
      do
      {
        v432 = &v17[v430];
        v433 = v432->len;
        if ( i <= v433 )
        {
          v434 = v432->off;
          v435 = (i << 8) - 512;
          v436 = __clz(v434 + 1) ^ 0x1F;
          do
          {
            if ( priceType == zop_predef )
            {
              v437 = __clz(i - 2) ^ 0x1F;
              v438 = (v436 << 8) + 4096 + (v435 >> v437) + (v437 << 8);
            }
            else
            {
              v439 = i - 3;
              v440 = ms->opt.offCodeFreq[v436] + 1;
              v441 = __clz(v440);
              v442 = v440 << 8;
              v443 = v441 ^ 0x1F;
              v444 = v442 >> (v441 ^ 0x1F);
              if ( (i - 3) < 0x80 )
                v445 = ZSTD_MLcode_ML_Code_0[v439];
              else
                v445 = (__clz(v439) ^ 0x1F) + 36;
              v446 = 4 * v445;
              v447 = *(ML_bits_1 + v446);
              v448 = (((v436 & 0x3F) << 8) | 0x33) + ms->opt.offCodeSumBasePrice - v444;
              v449 = *(ms->opt.matchLengthFreq + v446) + 1;
              LODWORD(v446) = __clz(v449) ^ 0x1F;
              v438 = v448 + ms->opt.matchLengthSumBasePrice - (v449 << 8 >> v446) + ((v447 - v443 - v446) << 8);
            }
            v450 = &priceTable[i];
            v450->mlen = i;
            v450->litlen = litlen;
            LODWORD(i) = i + 1;
            v435 += 256;
            v450->price = v431 + v438;
            v450->off = v434;
          }
          while ( i <= v433 );
        }
        v17 = matchTable;
        ++v430;
      }
      while ( v430 != v414 );
      v451 = i - 1;
      if ( i == 1 )
        goto LABEL_1075;
      v452 = 1;
      v937 = 0;
      while ( 2 )
      {
        v516 = v452 - 1;
        v517 = v452;
        v952 = &v954[v452];
        if ( priceTable[v516].mlen )
          v518 = 1;
        else
          v518 = priceTable[v516].litlen + 1;
        price = priceTable[v516].price;
        v520 = ms->opt.priceType;
        if ( ms->opt.literalCompressionMode == ZSTD_lcm_uncompressed )
        {
          v521 = price + 2048;
          if ( v520 != zop_predef )
          {
            if ( v518 >= 0x40 )
              goto LABEL_652;
LABEL_657:
            v522 = ZSTD_LLcode_LL_Code_0[v518];
            goto LABEL_658;
          }
LABEL_655:
          v523 = __clz(v518 + 1) ^ 0x1F;
          v524 = __clz(v518) ^ 0x1F;
          v525 = ((v518 + 1) << 8 >> v523) + (v523 << 8) + v521;
          v526 = (v518 << 8 >> v524) + (v524 << 8);
        }
        else
        {
          if ( v520 == zop_predef )
          {
            v521 = price + 1536;
            goto LABEL_655;
          }
          v527 = ms->opt.litFreq[*(v952 - 1)] + 1;
          v528 = __clz(v527);
          v521 = ms->opt.litSumBasePrice + price - (v527 << 8 >> (v528 ^ 0x1F)) - ((v528 ^ 0x1F) << 8);
          if ( v518 < 0x40 )
            goto LABEL_657;
LABEL_652:
          v522 = (__clz(v518) ^ 0x1F) + 19;
LABEL_658:
          v529 = ms->opt.litLengthFreq;
          v530 = v522;
          litLengthSumBasePrice = ms->opt.litLengthSumBasePrice;
          v532 = v529[v530] + 1;
          v533 = __clz(v532) ^ 0x1F;
          v534 = v532 << 8 >> v533;
          v535 = LL_bits_1[v530] - v533;
          v536 = v518 - 1;
          v525 = litLengthSumBasePrice + v521 - v534 + (v535 << 8);
          if ( v518 - 1 < 0x40 )
            v537 = ZSTD_LLcode_LL_Code_0[v536];
          else
            v537 = (__clz(v536) ^ 0x1F) + 19;
          v538 = v537;
          v539 = v529[v538] + 1;
          v540 = __clz(v539) ^ 0x1F;
          v526 = litLengthSumBasePrice - (v539 << 8 >> v540) + ((LL_bits_1[v538] - v540) << 8);
        }
        v541 = &priceTable[v452];
        v544 = v541->price;
        p_mlen = &v541->mlen;
        v543 = v544;
        v545 = v525 - v526;
        if ( v545 <= v544 )
        {
          v553 = &priceTable[v452];
          v543 = v545;
          v553->off = 0;
          v553->mlen = 0;
          v553->litlen = v518;
          v553->price = v545;
LABEL_667:
          v554 = &priceTable[v516];
          v555 = v554->rep[2];
          v556 = *v554->rep;
          v557 = &priceTable[v452];
          v546 = 0;
          v557->rep[2] = v555;
          *v557->rep = v556;
          v558 = 1;
          goto LABEL_680;
        }
        v546 = *p_mlen;
        if ( !*p_mlen )
          goto LABEL_667;
        v547 = priceTable[v452].off;
        v548 = v452 - v546;
        v549 = priceTable[v548].rep;
        if ( v547 < 3 )
        {
          if ( priceTable[v452].litlen )
            v559 = priceTable[v452].off;
          else
            v559 = v547 + 1;
          if ( v559 )
          {
            if ( v559 == 3 )
            {
              v550 = *v549;
              v552 = v550 - 1;
            }
            else
            {
              v552 = priceTable[v548].rep[v559];
              v550 = *v549;
            }
            v560 = v559 > 1;
            v561 = 2;
            if ( v560 )
              v561 = 1;
            v551 = &priceTable[v548].rep[v561];
          }
          else
          {
            v552 = *v549;
            v550 = priceTable[v548].rep[1];
            v551 = &priceTable[v548].rep[2];
          }
        }
        else
        {
          v550 = *v549;
          v551 = &priceTable[v548].rep[1];
          v552 = v547 - 2;
        }
        v562 = *v551;
        v558 = 0;
        v563 = v552 | (v550 << 32);
        v564 = &priceTable[v452];
        *v564->rep = v563;
        v564->rep[2] = v562;
LABEL_680:
        if ( v952 > v928 )
          goto LABEL_1072;
        if ( v452 == v451 )
        {
          v451 = v452;
LABEL_1075:
          v814 = &priceTable[v451];
          len = v814->mlen;
          v815 = *v814->rep;
          litlen = v814->litlen;
          v917 = v814->price;
          off = v814->off;
          v967 = v814->rep[2];
          if ( v451 <= litlen + len )
            v816 = litlen + len;
          else
            v816 = v451;
          v127 = v958 - 32;
          *maxSymbolValuePtr = v815;
          v132 = v816 - (litlen + len);
          if ( !len )
            goto LABEL_49;
          goto LABEL_1079;
        }
        v938 = v546 != 0;
        if ( v558 )
          litlen = priceTable[v452].litlen;
        else
          litlen = 0;
        v922 = p_mlen;
        v926 = v543;
        if ( ms->opt.priceType == zop_predef )
        {
          v565 = 256;
        }
        else
        {
          v566 = *ms->opt.litLengthFreq + 1;
          v567 = __clz(v566) ^ 0x1F;
          v565 = ms->opt.litLengthSumBasePrice - (v566 << 8 >> v567) - (v567 << 8);
        }
        v568 = ms->window.base;
        v569 = ms->nextToUpdate;
        v925 = v565;
        v960 = v452;
        if ( &v568[v569] > v952 )
        {
          v477 = 0;
          LODWORD(v453) = v954 + v452;
          goto LABEL_1043;
        }
        v921 = v546;
        v570 = ms->cParams.minMatch;
        v571 = v952 - v568;
        v918 = &priceTable[v452];
        v957 = ms->window.base;
        v944 = v452;
        v949 = v952 - v568;
        if ( v569 >= v952 - v568 )
          goto LABEL_751;
        v572 = ms->hashTable;
        v573 = ms->window.base;
        v933 = ms->cParams.minMatch;
        v929 = v572;
        while ( 2 )
        {
          v574 = ms->cParams.hashLog;
          v575 = &v573[v569];
          switch ( v570 )
          {
            case 5u:
              v576 = *v575;
              v577 = -1157627904;
              goto LABEL_697;
            case 6u:
              v576 = *v575;
              v577 = -1080360960;
              goto LABEL_697;
            case 7u:
              v576 = *v575;
              v577 = -1079680256;
              goto LABEL_697;
            case 8u:
              v576 = *v575;
              v577 = -1213897629;
LABEL_697:
              v578 = (v576 * (v577 | 0xCF1BBCDC00000000LL)) >> -v574;
              break;
            default:
              v578 = (-1640531535 * *v575) >> -v574;
              break;
          }
          v579 = v578;
          v580 = ms->chainTable;
          v581 = ms->window.lowLimit;
          v582 = v572[v579];
          v583 = ms->cParams.searchLog;
          v584 = -1 << (ms->cParams.chainLog - 1);
          v585 = ~v584;
          v586 = 2 * (v569 & ~v584);
          v587 = v569 + 9;
          if ( v569 <= ~v584 )
            v588 = ~v584;
          else
            v588 = v569;
          v589 = &v580[v586];
          v572[v579] = v569;
          if ( v582 < v581 )
          {
            v590 = 0;
            *v589 = 0;
            goto LABEL_748;
          }
          v591 = 0;
          v592 = 0;
          v593 = v588 - v585;
          v594 = v589 + 1;
          v595 = ~(-1 << v583);
          v596 = 8;
          while ( 2 )
          {
            if ( v591 >= v592 )
              v604 = v592;
            else
              v604 = v591;
            v605 = &v573[v582];
            v606 = &v575[v604];
            v603 = &v605[v604];
            if ( v962 <= &v575[v604] )
            {
              v598 = &v575[v604];
              if ( v606 >= v125 )
                goto LABEL_720;
LABEL_717:
              if ( *v603 == *v598 )
              {
                v598 += 4;
                v603 += 4;
              }
              v573 = v957;
              goto LABEL_720;
            }
            v607 = *v606 ^ *v603;
            if ( v607 )
            {
              v602 = __clz(__rbit64(v607)) >> 3;
              goto LABEL_728;
            }
            v597 = &v573[v604 + 1];
            while ( 1 )
            {
              v598 = (v597 + v569 + 7);
              if ( v598 >= v962 )
                break;
              v599 = *(v597 + v582 + 7);
              v600 = *(v597 + v569 + 7);
              v597 += 8;
              v601 = v600 ^ v599;
              if ( v601 )
              {
                v128 = priceTable + 1;
                v573 = v957;
                v602 = v597 + v569 + (__clz(__rbit64(v601)) >> 3) - 1 - v606;
                goto LABEL_728;
              }
            }
            v128 = priceTable + 1;
            v573 = v957;
            v603 = (v597 + v582 + 7);
            if ( v598 < v125 )
              goto LABEL_717;
LABEL_720:
            if ( v598 < v126 )
            {
              if ( *v603 == *v598 )
              {
                v598 += 2;
                v603 += 2;
              }
              v573 = v957;
            }
            if ( v598 < v958 )
            {
              v573 = v957;
              if ( *v603 == *v598 )
                ++v598;
            }
            v602 = v598 - v606;
LABEL_728:
            v608 = v602 + v604;
            if ( v608 > v596 )
            {
              v596 = v608;
              if ( v608 > v587 - v582 )
              {
                v587 = v582 + v608;
                v596 = v608;
              }
            }
            if ( &v575[v608] == v958 )
              goto LABEL_743;
            v609 = &v580[2 * (v582 & v585)];
            if ( v605[v608] >= v575[v608] )
            {
              *v594 = v582;
              if ( v582 <= v593 )
              {
                v594 = v963;
                goto LABEL_743;
              }
              v592 = v608;
              v594 = &v580[2 * (v582 & v585)];
              if ( !v595 )
                goto LABEL_743;
              goto LABEL_738;
            }
            *v589 = v582;
            if ( v582 > v593 )
            {
              v589 = v609 + 1;
              v591 = v608;
              ++v609;
              if ( !v595 )
                goto LABEL_743;
LABEL_738:
              v582 = *v609;
              --v595;
              if ( *v609 < v581 )
                goto LABEL_743;
              continue;
            }
            break;
          }
          v589 = v963;
LABEL_743:
          v517 = v944;
          v570 = v933;
          *v594 = 0;
          *v589 = 0;
          if ( v596 < 0x181 )
          {
            v590 = 0;
          }
          else
          {
            v590 = v596 - 384;
            if ( (v596 - 384) >= 0xC0 )
              v590 = 192;
          }
          v571 = v949;
          v572 = v929;
LABEL_748:
          if ( v590 <= v587 + -8 - v569 )
            v590 = v587 + -8 - v569;
          LODWORD(v569) = v590 + v569;
          if ( v569 < v571 )
            continue;
          break;
        }
LABEL_751:
        ms->nextToUpdate = v571;
        v930 = &v954[v517 + 12];
        v610 = v918->rep;
        if ( v570 - 6 < 2 )
        {
          v645 = ms->cParams.targetLength;
          v647 = (v952 + 4);
          v646 = *v952;
          v909 = ms->cParams.searchLog;
          v648 = 1 << ms->cParams.windowLog;
          if ( v645 >= 0xFFF )
            v645 = 4095;
          v649 = -1 << (LOBYTE(ms->cParams.chainLog) - 1);
          v650 = ms->chainTable;
          v651 = ~v649;
          v652 = (0xCF1BBCDCBF9B0000LL * v646) >> -ms->cParams.hashLog;
          v653 = 2 * (v571 & ~v649);
          if ( v571 <= ~v649 )
            v654 = ~v649;
          else
            v654 = v571;
          v481 = &v650[v653];
          v934 = v654 - v651;
          v920 = v481 + 1;
          v655 = v571 - ms->window.lowLimit > v648 && ms->loadedDictEnd == 0;
          v656 = ms->hashTable[v652];
          if ( v655 )
            v657 = v571 - v648;
          else
            v657 = ms->window.lowLimit;
          v658 = v953 - 1;
          if ( v657 )
            v659 = v657;
          else
            v659 = 1;
          v660 = v571;
          v477 = 0;
          v476 = v571 + 9;
          v661 = v921 != 0;
          if ( v921 )
            v662 = 4;
          else
            v662 = 3;
          v663 = v660 - ms->window.dictLimit;
          v913 = ms->hashTable;
          while ( 1 )
          {
            if ( v661 == 3 )
              v664 = *v610 - 1;
            else
              v664 = priceTable[v944].rep[v661];
            if ( v664 - 1 >= v663 )
            {
              v665 = 0;
            }
            else
            {
              v665 = 0;
              if ( v949 - v664 >= v657 && *&v952[-v664] == v646 )
              {
                v666 = -v664;
                v667 = &v647[-v664];
                if ( v962 <= v647 )
                {
                  v670 = (v952 + 4);
                  if ( v647 >= v125 )
                    goto LABEL_851;
                }
                else
                {
                  v668 = *v647 ^ *v667;
                  if ( v668 )
                  {
                    v669 = __clz(__rbit64(v668)) >> 3;
                    goto LABEL_858;
                  }
                  v670 = v930;
                  while ( v670 < v962 )
                  {
                    v671 = *(v670 + v666);
                    v672 = *v670;
                    v670 += 4;
                    v673 = v672 ^ v671;
                    if ( v673 )
                    {
                      v669 = v670 + (__clz(__rbit64(v673)) >> 3) - 8 - v647;
                      goto LABEL_858;
                    }
                  }
                  v667 = v670 + v666;
                  if ( v670 >= v125 )
                  {
LABEL_851:
                    if ( v670 < v126 )
                      goto LABEL_852;
                    goto LABEL_854;
                  }
                }
                if ( *v667 != *v670 )
                  goto LABEL_851;
                v670 += 2;
                v667 += 4;
                if ( v670 < v126 )
                {
LABEL_852:
                  if ( *v667 == *v670 )
                  {
                    ++v670;
                    v667 += 2;
                  }
                }
LABEL_854:
                if ( v670 < v958 && *v667 == *v670 )
                  LODWORD(v670) = v670 + 1;
                LODWORD(v669) = v670 - v647;
LABEL_858:
                v665 = v669 + 4;
              }
            }
            if ( v658 < v665 )
            {
              v674 = &matchTable[v477++];
              v674->off = v661 - v938;
              v674->len = v665;
              if ( v665 > v645 )
                goto LABEL_1042;
              v658 = v665;
              if ( &v952[v665] == v958 )
                goto LABEL_1042;
            }
            if ( ++v661 >= v662 )
            {
              v913[v652] = v949;
              if ( v656 < v659 )
                goto LABEL_1040;
              v675 = v952;
              v456 = v481 + 1;
              v676 = ~(-1 << v909);
              v677 = v934;
              v678 = 0;
              v679 = 0;
              while ( 1 )
              {
                if ( v678 >= v679 )
                  v680 = v679;
                else
                  v680 = v678;
                v681 = &v957[v656];
                v682 = &v675[v680];
                v683 = &v681[v680];
                if ( v962 <= &v675[v680] )
                {
                  v686 = &v675[v680];
                  if ( v682 >= v125 )
                    goto LABEL_880;
                }
                else
                {
                  v684 = *v682 ^ *v683;
                  if ( v684 )
                  {
                    v685 = __clz(__rbit64(v684)) >> 3;
                    goto LABEL_887;
                  }
                  v687 = v680 + 1;
                  v688 = &v957[v656 + 7];
                  v689 = v675;
                  while ( 1 )
                  {
                    v690 = &v689[v687];
                    if ( &v689[v687 + 7] >= v962 )
                      break;
                    v691 = *(v688 + v687);
                    v688 += 8;
                    v689 += 8;
                    v692 = *(v690 + 7) ^ v691;
                    if ( v692 )
                    {
                      v675 = v952;
                      v677 = v934;
                      v685 = &v689[v680 + (__clz(__rbit64(v692)) >> 3)] - v682;
                      goto LABEL_887;
                    }
                  }
                  v675 = v952;
                  v677 = v934;
                  v683 = (v688 + v680 + 1);
                  v686 = &v689[v680 + 8];
                  if ( v686 >= v125 )
                    goto LABEL_880;
                }
                if ( *v683 == *v686 )
                {
                  v686 += 4;
                  v683 += 4;
                  if ( v686 < v126 )
                    goto LABEL_881;
                  goto LABEL_883;
                }
LABEL_880:
                if ( v686 < v126 )
                {
LABEL_881:
                  if ( *v683 == *v686 )
                  {
                    v686 += 2;
                    v683 += 2;
                  }
                }
LABEL_883:
                if ( v686 < v958 && *v683 == *v686 )
                  ++v686;
                v685 = v686 - v682;
LABEL_887:
                v693 = v685 + v680;
                if ( v693 <= v658 )
                {
                  v695 = &v675[v693];
                }
                else
                {
                  v694 = &matchTable[v477];
                  if ( v693 > v476 - v656 )
                    v476 = v656 + v693;
                  ++v477;
                  v694->off = v949 + 2 - v656;
                  v694->len = v693;
                  if ( v693 > 0x1000 )
                    goto LABEL_1041;
                  v695 = &v675[v693];
                  v658 = v693;
                  if ( &v675[v693] == v958 )
                    goto LABEL_1041;
                }
                v166 = v681[v693] >= *v695;
                v696 = &v650[2 * (v656 & v651)];
                if ( v166 )
                {
                  *v456 = v656;
                  if ( v656 <= v677 )
                  {
LABEL_580:
                    v456 = v963;
                    goto LABEL_1041;
                  }
                  v456 = &v650[2 * (v656 & v651)];
                  v679 = v693;
                  if ( !v676 )
                    goto LABEL_1041;
                }
                else
                {
                  *v481 = v656;
                  if ( v656 <= v677 )
                  {
LABEL_581:
                    v481 = v963;
                    goto LABEL_1041;
                  }
                  v481 = v696 + 1;
                  v678 = v693;
                  ++v696;
                  if ( !v676 )
                  {
LABEL_1041:
                    *v456 = 0;
                    *v481 = 0;
                    ms->nextToUpdate = v476 - 8;
LABEL_1042:
                    v17 = matchTable;
                    v452 = v960;
                    LODWORD(v453) = v952;
                    goto LABEL_1043;
                  }
                }
                v656 = *v696;
                --v676;
                if ( *v696 < v659 )
                  goto LABEL_1041;
              }
            }
          }
        }
        if ( v570 == 5 )
        {
          v697 = ms->cParams.targetLength;
          v699 = (v952 + 4);
          v698 = *v952;
          v910 = ms->cParams.searchLog;
          v700 = 1 << ms->cParams.windowLog;
          if ( v697 >= 0xFFF )
            v697 = 4095;
          v701 = -1 << (LOBYTE(ms->cParams.chainLog) - 1);
          v702 = ms->chainTable;
          v703 = ~v701;
          v704 = (0xCF1BBCDCBB000000LL * v698) >> -ms->cParams.hashLog;
          v705 = 2 * (v571 & ~v701);
          if ( v571 <= ~v701 )
            v706 = ~v701;
          else
            v706 = v571;
          v481 = &v702[v705];
          v935 = v706 - v703;
          v920 = v481 + 1;
          v707 = v571 - ms->window.lowLimit > v700 && ms->loadedDictEnd == 0;
          v476 = v571 + 9;
          v708 = ms->hashTable[v704];
          v709 = v571;
          if ( v707 )
            v710 = v571 - v700;
          else
            v710 = ms->window.lowLimit;
          v711 = v953 - 1;
          if ( v710 )
            v712 = v710;
          else
            v712 = 1;
          v477 = 0;
          v713 = v921 != 0;
          if ( v921 )
            v714 = 4;
          else
            v714 = 3;
          v715 = v709 - ms->window.dictLimit;
          v914 = ms->hashTable;
          while ( 1 )
          {
            if ( v713 == 3 )
              v716 = *v610 - 1;
            else
              v716 = priceTable[v944].rep[v713];
            if ( v716 - 1 >= v715 )
            {
              v717 = 0;
            }
            else
            {
              v717 = 0;
              if ( v949 - v716 >= v710 && *&v952[-v716] == v698 )
              {
                v718 = -v716;
                v719 = &v699[-v716];
                if ( v962 <= v699 )
                {
                  v722 = (v952 + 4);
                  if ( v699 >= v125 )
                    goto LABEL_939;
                }
                else
                {
                  v720 = *v699 ^ *v719;
                  if ( v720 )
                  {
                    v721 = __clz(__rbit64(v720)) >> 3;
                    goto LABEL_946;
                  }
                  v722 = v930;
                  while ( v722 < v962 )
                  {
                    v723 = *(v722 + v718);
                    v724 = *v722;
                    v722 += 4;
                    v725 = v724 ^ v723;
                    if ( v725 )
                    {
                      v721 = v722 + (__clz(__rbit64(v725)) >> 3) - 8 - v699;
                      goto LABEL_946;
                    }
                  }
                  v719 = v722 + v718;
                  if ( v722 >= v125 )
                  {
LABEL_939:
                    if ( v722 < v126 )
                      goto LABEL_940;
                    goto LABEL_942;
                  }
                }
                if ( *v719 != *v722 )
                  goto LABEL_939;
                v722 += 2;
                v719 += 4;
                if ( v722 < v126 )
                {
LABEL_940:
                  if ( *v719 == *v722 )
                  {
                    ++v722;
                    v719 += 2;
                  }
                }
LABEL_942:
                if ( v722 < v958 && *v719 == *v722 )
                  LODWORD(v722) = v722 + 1;
                LODWORD(v721) = v722 - v699;
LABEL_946:
                v717 = v721 + 4;
              }
            }
            if ( v711 < v717 )
            {
              v726 = &matchTable[v477++];
              v726->off = v713 - v938;
              v726->len = v717;
              if ( v717 > v697 )
                goto LABEL_1042;
              v711 = v717;
              if ( &v952[v717] == v958 )
                goto LABEL_1042;
            }
            if ( ++v713 >= v714 )
            {
              v914[v704] = v949;
              if ( v708 < v712 )
                goto LABEL_1040;
              v727 = v952;
              v456 = v481 + 1;
              v728 = ~(-1 << v910);
              v729 = v935;
              v730 = 0;
              v731 = 0;
              while ( 1 )
              {
                if ( v730 >= v731 )
                  v732 = v731;
                else
                  v732 = v730;
                v733 = &v957[v708];
                v734 = &v727[v732];
                v735 = &v733[v732];
                if ( v962 <= &v727[v732] )
                {
                  v738 = &v727[v732];
                  if ( v734 >= v125 )
                    goto LABEL_968;
                }
                else
                {
                  v736 = *v734 ^ *v735;
                  if ( v736 )
                  {
                    v737 = __clz(__rbit64(v736)) >> 3;
                    goto LABEL_975;
                  }
                  v739 = v732 + 1;
                  v740 = &v957[v708 + 7];
                  v741 = v727;
                  while ( 1 )
                  {
                    v742 = &v741[v739];
                    if ( &v741[v739 + 7] >= v962 )
                      break;
                    v743 = *(v740 + v739);
                    v740 += 8;
                    v741 += 8;
                    v744 = *(v742 + 7) ^ v743;
                    if ( v744 )
                    {
                      v727 = v952;
                      v729 = v935;
                      v737 = &v741[v732 + (__clz(__rbit64(v744)) >> 3)] - v734;
                      goto LABEL_975;
                    }
                  }
                  v727 = v952;
                  v729 = v935;
                  v735 = (v740 + v732 + 1);
                  v738 = &v741[v732 + 8];
                  if ( v738 >= v125 )
                    goto LABEL_968;
                }
                if ( *v735 == *v738 )
                {
                  v738 += 4;
                  v735 += 4;
                  if ( v738 < v126 )
                    goto LABEL_969;
                  goto LABEL_971;
                }
LABEL_968:
                if ( v738 < v126 )
                {
LABEL_969:
                  if ( *v735 == *v738 )
                  {
                    v738 += 2;
                    v735 += 2;
                  }
                }
LABEL_971:
                if ( v738 < v958 && *v735 == *v738 )
                  ++v738;
                v737 = v738 - v734;
LABEL_975:
                v745 = v737 + v732;
                if ( v745 <= v711 )
                {
                  v747 = &v727[v745];
                }
                else
                {
                  v746 = &matchTable[v477];
                  if ( v745 > v476 - v708 )
                    v476 = v708 + v745;
                  ++v477;
                  v746->off = v949 + 2 - v708;
                  v746->len = v745;
                  if ( v745 > 0x1000 )
                    goto LABEL_1041;
                  v747 = &v727[v745];
                  v711 = v745;
                  if ( &v727[v745] == v958 )
                    goto LABEL_1041;
                }
                v166 = v733[v745] >= *v747;
                v748 = &v702[2 * (v708 & v703)];
                if ( v166 )
                {
                  *v456 = v708;
                  if ( v708 <= v729 )
                    goto LABEL_580;
                  v456 = &v702[2 * (v708 & v703)];
                  v731 = v745;
                  if ( !v728 )
                    goto LABEL_1041;
                }
                else
                {
                  *v481 = v708;
                  if ( v708 <= v729 )
                    goto LABEL_581;
                  v481 = v748 + 1;
                  v730 = v745;
                  ++v748;
                  if ( !v728 )
                    goto LABEL_1041;
                }
                v708 = *v748;
                --v728;
                if ( *v748 < v712 )
                  goto LABEL_1041;
              }
            }
          }
        }
        if ( v570 != 3 )
        {
          v749 = ms->cParams.targetLength;
          v751 = (v952 + 4);
          v750 = *v952;
          v911 = ms->cParams.searchLog;
          v752 = 1 << ms->cParams.windowLog;
          if ( v749 >= 0xFFF )
            v749 = 4095;
          v753 = -1 << (LOBYTE(ms->cParams.chainLog) - 1);
          v754 = ms->chainTable;
          v755 = ~v753;
          v756 = (-1640531535 * v750) >> -ms->cParams.hashLog;
          v757 = 2 * (v571 & ~v753);
          if ( v571 <= ~v753 )
            v758 = ~v753;
          else
            v758 = v571;
          v481 = &v754[v757];
          v936 = v758 - v755;
          v920 = v481 + 1;
          v759 = v571 - ms->window.lowLimit > v752 && ms->loadedDictEnd == 0;
          v476 = v571 + 9;
          v482 = ms->hashTable[v756];
          v760 = v571;
          if ( v759 )
            v761 = v571 - v752;
          else
            v761 = ms->window.lowLimit;
          v479 = v953 - 1;
          if ( v761 )
            v762 = v761;
          else
            v762 = 1;
          v477 = 0;
          v763 = v921 != 0;
          if ( v921 )
            v764 = 4;
          else
            v764 = 3;
          v765 = v760 - ms->window.dictLimit;
          v915 = ms->hashTable;
          while ( 1 )
          {
            if ( v763 == 3 )
              v766 = *v610 - 1;
            else
              v766 = priceTable[v944].rep[v763];
            if ( v766 - 1 >= v765 )
            {
              v767 = 0;
            }
            else
            {
              v767 = 0;
              if ( v949 - v766 >= v761 && v750 == *&v952[-v766] )
              {
                v768 = -v766;
                v769 = &v751[-v766];
                if ( v962 <= v751 )
                {
                  v772 = (v952 + 4);
                  if ( v751 >= v125 )
                    goto LABEL_1027;
                }
                else
                {
                  v770 = *v751 ^ *v769;
                  if ( v770 )
                  {
                    v771 = __clz(__rbit64(v770)) >> 3;
                    goto LABEL_1034;
                  }
                  v772 = v930;
                  while ( v772 < v962 )
                  {
                    v773 = *(v772 + v768);
                    v774 = *v772;
                    v772 += 4;
                    v775 = v774 ^ v773;
                    if ( v775 )
                    {
                      v771 = v772 + (__clz(__rbit64(v775)) >> 3) - 8 - v751;
                      goto LABEL_1034;
                    }
                  }
                  v769 = v772 + v768;
                  if ( v772 >= v125 )
                  {
LABEL_1027:
                    if ( v772 < v126 )
                      goto LABEL_1028;
                    goto LABEL_1030;
                  }
                }
                if ( *v769 != *v772 )
                  goto LABEL_1027;
                v772 += 2;
                v769 += 4;
                if ( v772 < v126 )
                {
LABEL_1028:
                  if ( *v769 == *v772 )
                  {
                    ++v772;
                    v769 += 2;
                  }
                }
LABEL_1030:
                if ( v772 < v958 && *v769 == *v772 )
                  LODWORD(v772) = v772 + 1;
                LODWORD(v771) = v772 - v751;
LABEL_1034:
                v767 = v771 + 4;
              }
            }
            if ( v479 < v767 )
            {
              v776 = &matchTable[v477++];
              v776->off = v763 - v938;
              v776->len = v767;
              if ( v767 > v749 )
                goto LABEL_1042;
              v479 = v767;
              if ( &v952[v767] == v958 )
                goto LABEL_1042;
            }
            if ( ++v763 >= v764 )
            {
              v915[v756] = v949;
              if ( v482 < v762 )
              {
LABEL_1040:
                v456 = v920;
                goto LABEL_1041;
              }
              v455 = v952;
              v456 = v481 + 1;
              v457 = ~(-1 << v911);
              v458 = v936;
              v459 = 0;
              v460 = 0;
              while ( 2 )
              {
                if ( v459 >= v460 )
                  v461 = v460;
                else
                  v461 = v459;
                v462 = &v957[v482];
                v463 = &v455[v461];
                v464 = &v462[v461];
                if ( v962 <= &v455[v461] )
                {
                  v467 = &v455[v461];
                  if ( v463 >= v125 )
                    goto LABEL_558;
                }
                else
                {
                  v465 = *v463 ^ *v464;
                  if ( v465 )
                  {
                    v466 = __clz(__rbit64(v465)) >> 3;
                    goto LABEL_565;
                  }
                  v468 = v461 + 1;
                  v469 = &v957[v482 + 7];
                  v470 = v455;
                  while ( 1 )
                  {
                    v471 = &v470[v468];
                    if ( &v470[v468 + 7] >= v962 )
                      break;
                    v472 = *(v469 + v468);
                    v469 += 8;
                    v470 += 8;
                    v473 = *(v471 + 7) ^ v472;
                    if ( v473 )
                    {
                      v455 = v952;
                      v458 = v936;
                      v466 = &v470[v461 + (__clz(__rbit64(v473)) >> 3)] - v463;
                      goto LABEL_565;
                    }
                  }
                  v455 = v952;
                  v458 = v936;
                  v464 = (v469 + v461 + 1);
                  v467 = &v470[v461 + 8];
                  if ( v467 >= v125 )
                  {
LABEL_558:
                    if ( v467 < v126 )
                      goto LABEL_559;
                    goto LABEL_561;
                  }
                }
                if ( *v464 != *v467 )
                  goto LABEL_558;
                v467 += 4;
                v464 += 4;
                if ( v467 < v126 )
                {
LABEL_559:
                  if ( *v464 == *v467 )
                  {
                    v467 += 2;
                    v464 += 2;
                  }
                }
LABEL_561:
                if ( v467 < v958 && *v464 == *v467 )
                  ++v467;
                v466 = v467 - v463;
LABEL_565:
                v474 = v466 + v461;
                if ( v474 <= v479 )
                {
                  v478 = &v455[v474];
                }
                else
                {
                  v475 = &matchTable[v477];
                  if ( v474 > v476 - v482 )
                    v476 = v482 + v474;
                  ++v477;
                  v475->off = v949 + 2 - v482;
                  v475->len = v474;
                  if ( v474 > 0x1000 )
                    goto LABEL_1041;
                  v478 = &v455[v474];
                  v479 = v474;
                  if ( &v455[v474] == v958 )
                    goto LABEL_1041;
                }
                v166 = v462[v474] >= *v478;
                v480 = &v754[2 * (v482 & v755)];
                if ( v166 )
                {
                  *v456 = v482;
                  if ( v482 <= v458 )
                    goto LABEL_580;
                  v456 = &v754[2 * (v482 & v755)];
                  v460 = v474;
                  if ( !v457 )
                    goto LABEL_1041;
                }
                else
                {
                  *v481 = v482;
                  if ( v482 <= v458 )
                    goto LABEL_581;
                  v481 = v480 + 1;
                  v459 = v474;
                  ++v480;
                  if ( !v457 )
                    goto LABEL_1041;
                }
                v482 = *v480;
                --v457;
                if ( *v480 < v762 )
                  goto LABEL_1041;
                continue;
              }
            }
          }
        }
        v611 = v571;
        v483 = &v954[v517 + 8];
        v477 = 0;
        v919 = &v954[v517 + 11];
        v613 = (v952 + 3);
        v612 = *v952;
        v906 = ms->cParams.searchLog;
        v614 = 1 << ms->cParams.windowLog;
        v615 = ms->cParams.chainLog - 1;
        if ( ms->cParams.targetLength >= 0xFFF )
          v616 = 4095;
        else
          v616 = ms->cParams.targetLength;
        v617 = ms->chainTable;
        v618 = ~(-1 << v615);
        if ( v611 <= v618 )
          v619 = ~(-1 << v615);
        else
          v619 = v611;
        v510 = &v617[2 * (v611 & ~(-1 << v615))];
        v931 = v619 + (-1 << v615) + 1;
        v932 = v510 + 1;
        v908 = (-1640531535 * v612) >> -ms->cParams.hashLog;
        v912 = ms->hashTable;
        v620 = v611 - ms->window.lowLimit > v614 && ms->loadedDictEnd == 0;
        v511 = ms->hashTable[(-1640531535 * v612) >> -ms->cParams.hashLog];
        if ( v620 )
          v621 = v611 - v614;
        else
          v621 = ms->window.lowLimit;
        v508 = v953 - 1;
        if ( v621 )
          v622 = v621;
        else
          v622 = 1;
        v506 = v611 + 9;
        v623 = v921 != 0;
        if ( v921 )
          v624 = 4;
        else
          v624 = 3;
        v625 = v611 - ms->window.dictLimit;
        do
        {
          if ( v623 == 3 )
            v626 = *v610 - 1;
          else
            v626 = priceTable[v944].rep[v623];
          if ( v626 - 1 >= v625 )
          {
            v627 = 0;
            goto LABEL_800;
          }
          v627 = 0;
          if ( v949 - v626 >= v621 && ((*&v952[-v626] ^ v612) & 0xFFFFFF) == 0 )
          {
            v628 = -v626;
            v629 = &v613[-v626];
            if ( v962 <= v613 )
            {
              v632 = (v952 + 3);
              if ( v613 >= v125 )
                goto LABEL_792;
            }
            else
            {
              v630 = *v613 ^ *v629;
              if ( v630 )
              {
                v631 = __clz(__rbit64(v630)) >> 3;
                goto LABEL_799;
              }
              v632 = v919;
              while ( v632 < v962 )
              {
                v633 = *(v632 + v628);
                v634 = *v632;
                v632 += 4;
                v635 = v634 ^ v633;
                if ( v635 )
                {
                  v631 = v632 + (__clz(__rbit64(v635)) >> 3) - 8 - v613;
                  goto LABEL_799;
                }
              }
              v629 = v632 + v628;
              if ( v632 >= v125 )
              {
LABEL_792:
                if ( v632 < v126 )
                  goto LABEL_793;
                goto LABEL_795;
              }
            }
            if ( *v629 != *v632 )
              goto LABEL_792;
            v632 += 2;
            v629 += 4;
            if ( v632 < v126 )
            {
LABEL_793:
              if ( *v629 == *v632 )
              {
                ++v632;
                v629 += 2;
              }
            }
LABEL_795:
            if ( v632 < v958 && *v629 == *v632 )
              LODWORD(v632) = v632 + 1;
            LODWORD(v631) = v632 - v613;
LABEL_799:
            v627 = v631 + 3;
          }
LABEL_800:
          if ( v508 < v627 )
          {
            v636 = &matchTable[v477++];
            v636->off = v623 - v938;
            v636->len = v627;
            if ( v627 > v616 )
              goto LABEL_1042;
            v508 = v627;
            if ( &v952[v627] == v958 )
              goto LABEL_1042;
          }
          ++v623;
        }
        while ( v623 < v624 );
        if ( v508 > 2 )
        {
          v452 = v960;
          v453 = v952;
          v454 = v949;
          goto LABEL_595;
        }
        v637 = ms->hashLog3;
        v638 = ms->hashTable3;
        v453 = v952;
        v639 = (900185344 * v612) >> -v637;
        if ( nextToUpdate < v949 )
        {
          v640 = 32 - v637;
          v641 = nextToUpdate;
          do
          {
            v638[(900185344 * *&v957[v641]) >> v640] = v641;
            ++v641;
          }
          while ( v949 != v641 );
        }
        v642 = v638[v639];
        v452 = v960;
        if ( v642 < v622 || (v643 = v949 - v642, (v949 - v642) >> 18) )
        {
          v454 = v949;
LABEL_583:
          nextToUpdate = v454;
          goto LABEL_595;
        }
        v484 = &v957[v642];
        if ( v962 > v952 )
        {
          v644 = *v952 ^ *v484;
          if ( v644 )
          {
            v485 = __clz(__rbit64(v644)) >> 3;
          }
          else
          {
            v484 = &v957[v642 + 8];
            do
            {
              if ( v483 >= v962 )
                goto LABEL_584;
              v513 = *v484;
              v484 += 8;
              v512 = v513;
              v514 = *v483;
              v483 += 4;
              v515 = v514 ^ v512;
            }
            while ( !v515 );
            v485 = v483 + (__clz(__rbit64(v515)) >> 3) - 8 - v952;
          }
        }
        else
        {
          v483 = v952;
LABEL_584:
          if ( v483 < v125 && *v484 == *v483 )
          {
            v483 += 2;
            v484 += 4;
          }
          if ( v483 < v126 && *v484 == *v483 )
          {
            ++v483;
            v484 += 2;
          }
          if ( v483 < v958 && *v484 == *v483 )
            v483 = (v483 + 1);
          v485 = v483 - v952;
        }
        v454 = v949;
        nextToUpdate = v949;
        if ( v485 >= 3 )
        {
          matchTable->off = v643 + 2;
          matchTable->len = v485;
          if ( v485 > v616 || &v952[v485] == v958 )
          {
            v486 = v949 + 1;
            v477 = 1;
            nextToUpdate = v949;
            goto LABEL_597;
          }
          v477 = 1;
          v508 = v485;
          goto LABEL_583;
        }
LABEL_595:
        v912[v908] = v454;
        if ( v511 < v622 )
          goto LABEL_596;
        v487 = v454 + 2;
        v488 = 0;
        v489 = ~(-1 << v906);
        v490 = 0;
        while ( 2 )
        {
          if ( v488 >= v490 )
            v491 = v490;
          else
            v491 = v488;
          v492 = &v957[v511];
          v493 = &v453[v491];
          v494 = &v492[v491];
          if ( v962 <= &v453[v491] )
          {
            v497 = &v453[v491];
            if ( v493 >= v125 )
              goto LABEL_614;
          }
          else
          {
            v495 = *v493 ^ *v494;
            if ( v495 )
            {
              v496 = __clz(__rbit64(v495)) >> 3;
              goto LABEL_621;
            }
            v498 = &v957[v511 + 7];
            v499 = v491 + 1;
            v500 = v453;
            while ( 1 )
            {
              v501 = &v500[v499];
              if ( &v500[v499 + 7] >= v962 )
                break;
              v502 = *(v498 + v499);
              v498 += 8;
              v500 += 8;
              v503 = *(v501 + 7) ^ v502;
              if ( v503 )
              {
                v452 = v960;
                v453 = v952;
                v496 = &v500[v491 + (__clz(__rbit64(v503)) >> 3)] - v493;
                goto LABEL_621;
              }
            }
            v452 = v960;
            v453 = v952;
            v494 = (v498 + v491 + 1);
            v497 = &v500[v491 + 8];
            if ( v497 >= v125 )
            {
LABEL_614:
              if ( v497 < v126 )
                goto LABEL_615;
              goto LABEL_617;
            }
          }
          if ( *v494 != *v497 )
            goto LABEL_614;
          v497 += 4;
          v494 += 4;
          if ( v497 < v126 )
          {
LABEL_615:
            if ( *v494 == *v497 )
            {
              v497 += 2;
              v494 += 2;
            }
          }
LABEL_617:
          if ( v497 < v958 && *v494 == *v497 )
            ++v497;
          v496 = v497 - v493;
LABEL_621:
          v504 = v496 + v491;
          if ( v504 <= v508 )
          {
            v507 = &v453[v504];
          }
          else
          {
            v505 = &matchTable[v477];
            if ( v504 > v506 - v511 )
              v506 = v511 + v504;
            ++v477;
            v505->off = v487 - v511;
            v505->len = v504;
            if ( v504 > 0x1000 )
              goto LABEL_596;
            v507 = &v453[v504];
            v508 = v504;
            if ( &v453[v504] == v958 )
              goto LABEL_596;
          }
          v166 = v492[v504] >= *v507;
          v509 = &v617[2 * (v511 & v618)];
          if ( v166 )
          {
            *v932 = v511;
            if ( v511 <= v931 )
            {
              v932 = v963;
              goto LABEL_596;
            }
            v932 = &v617[2 * (v511 & v618)];
            v490 = v504;
            if ( !v489 )
              goto LABEL_596;
            goto LABEL_635;
          }
          *v510 = v511;
          if ( v511 > v931 )
          {
            v510 = v509 + 1;
            v488 = v504;
            ++v509;
            if ( !v489 )
              goto LABEL_596;
LABEL_635:
            v511 = *v509;
            --v489;
            if ( *v509 < v622 )
              goto LABEL_596;
            continue;
          }
          break;
        }
        v510 = v963;
LABEL_596:
        *v932 = 0;
        v486 = v506 - 8;
        *v510 = 0;
LABEL_597:
        v17 = matchTable;
        ms->nextToUpdate = v486;
LABEL_1043:
        nbMatches = v477;
        v777 = v17;
        _ZSTD_optLdm_processMatchCandidate(&optLdm, v17, &nbMatches, v453 - v927, v958 - v453);
        v778 = nbMatches;
        if ( !nbMatches )
        {
          v17 = v777;
LABEL_1072:
          ++v452;
          ++v937;
          if ( v452 > v451 )
            goto LABEL_1075;
          continue;
        }
        break;
      }
      len = v777[nbMatches - 1].len;
      v17 = v777;
      if ( len <= v923 && len + v452 <= 0xFFF )
      {
        v779 = 0;
        while ( 1 )
        {
          v780 = &v17[v779];
          v781 = v780->off;
          v782 = v780->len;
          v783 = v953;
          if ( v779 )
            v783 = v17[(v779 - 1)].len + 1;
          if ( v782 >= v783 )
            break;
LABEL_1069:
          v17 = matchTable;
          if ( ++v779 == v778 )
            goto LABEL_1072;
        }
        v784 = ms->opt.priceType;
        v785 = __clz(v781 + 1) ^ 0x1F;
        v786 = 0;
        v787 = v782 + v452;
        v788 = v937 + 1 + v782;
        while ( 2 )
        {
          v789 = v782 + v452;
          if ( v784 == zop_predef )
          {
            v790 = __clz(v782 - 2) ^ 0x1F;
            v791 = (v785 << 8) + 4096 + ((v782 - 2) << 8 >> v790) + (v790 << 8);
          }
          else
          {
            v792 = v782 - 3;
            v793 = ms->opt.offCodeFreq[v785] + 1;
            v794 = __clz(v793);
            v795 = v793 << 8;
            v796 = v794 ^ 0x1F;
            v797 = v795 >> (v794 ^ 0x1F);
            if ( v782 - 3 < 0x80 )
              v798 = ZSTD_MLcode_ML_Code_0[v792];
            else
              v798 = (__clz(v792) ^ 0x1F) + 36;
            v799 = 4 * v798;
            v800 = *(ML_bits_1 + v799);
            v801 = (((v785 & 0x3F) << 8) | 0x33) + ms->opt.offCodeSumBasePrice - v797;
            v802 = *(ms->opt.matchLengthFreq + v799) + 1;
            LODWORD(v799) = __clz(v802);
            v452 = v960;
            v791 = v801
                 + ms->opt.matchLengthSumBasePrice
                 - (v802 << 8 >> (v799 ^ 0x1F))
                 + ((v800 - v796 - (v799 ^ 0x1F)) << 8);
          }
          v803 = v925 + v926 + v791;
          if ( v789 <= v451 )
          {
            v812 = &priceTable[v789];
            if ( v803 < v812->price )
            {
              v811 = v789;
              goto LABEL_1067;
            }
          }
          else
          {
            v804 = v451;
            v805 = v788 - v786 - v451;
            if ( v805 < 2 )
              goto LABEL_1062;
            v806 = &priceTable[v451 + 2];
            v807 = v787 - v804;
            v804 += v805 & 0xFFFFFFFFFFFFFFFELL;
            v808 = v807 & 0xFFFFFFFFFFFFFFFELL;
            do
            {
              v806[-1].price = 0x40000000;
              v806->price = 0x40000000;
              v806 += 2;
              v808 -= 2LL;
            }
            while ( v808 );
            v452 = v960;
            if ( v805 != (v805 & 0xFFFFFFFFFFFFFFFELL) )
            {
LABEL_1062:
              v809 = v787 - v804;
              v810 = &v128[v804];
              do
              {
                --v809;
                v810->price = 0x40000000;
                ++v810;
              }
              while ( v809 );
            }
            v811 = v789;
            v812 = &priceTable[v789];
            v451 = v787;
LABEL_1067:
            v813 = &priceTable[v811];
            v813->off = v781;
            v813->mlen = v782;
            v813->litlen = litlen;
            v812->price = v803;
          }
          --v782;
          --v787;
          ++v786;
          if ( v782 < v783 )
            goto LABEL_1069;
          continue;
        }
      }
      off = v777[nbMatches - 1].off;
      if ( *v922 )
        v130 = 0;
      else
        v130 = priceTable[v452].litlen;
      v127 = v958 - 32;
      v131 = v452 - v130;
      if ( v131 <= 0x1000 )
        v132 = v131;
      else
        v132 = 0;
      if ( !len )
      {
LABEL_49:
        v133 = &priceTable[v132];
        v134 = v133->rep[2];
        v135 = *v133->rep;
        rep[2] = v134;
        *rep = v135;
        goto LABEL_1093;
      }
LABEL_1079:
      v817 = priceTable[v132].rep;
      if ( off < 3 )
      {
        if ( litlen )
          v821 = off;
        else
          v821 = off + 1;
        if ( v821 )
        {
          if ( v821 == 3 )
          {
            v818 = *v817;
            v820 = v818 - 1;
          }
          else
          {
            v820 = priceTable[v132].rep[v821];
            v818 = *v817;
          }
          v560 = v821 > 1;
          v822 = 2;
          if ( v560 )
            v822 = 1;
          v819 = &priceTable[v132].rep[v822];
        }
        else
        {
          v820 = *v817;
          v818 = priceTable[v132].rep[1];
          v819 = &priceTable[v132].rep[2];
        }
      }
      else
      {
        v818 = *v817;
        v819 = &priceTable[v132].rep[1];
        v820 = off - 2;
      }
      v823 = *v819;
      *rep = v820 | (v818 << 32);
      rep[2] = v823;
LABEL_1093:
      v824 = v132 + 1;
      v825 = &priceTable[v132 + 1];
      v825->mlen = len;
      v825->price = v917;
      v825->off = off;
      v825->litlen = litlen;
      v826 = *maxSymbolValuePtr;
      v825->rep[2] = v967;
      v827 = v132;
      *v825->rep = v826;
      if ( !v132 )
      {
        v835 = seqStore;
        v836 = 1;
LABEL_1100:
        v123 = v924;
        while ( 2 )
        {
          v837 = &priceTable[v836];
          mlen = v837->mlen;
          v838 = v837->litlen;
          if ( mlen )
          {
            v840 = v837->off;
            if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
            {
              if ( v838 )
              {
                v841 = ms->opt.litFreq;
                v842 = v123;
                v843 = v838;
                do
                {
                  v844 = *v842++;
                  --v843;
                  v841[v844] += 2;
                }
                while ( v843 );
              }
              ms->opt.litSum += 2 * v838;
            }
            if ( v838 < 0x40 )
              v845 = ZSTD_LLcode_LL_Code_0[v838];
            else
              v845 = (__clz(v838) ^ 0x1F) + 19;
            v846 = v840 + 1;
            ++ms->opt.litLengthFreq[v845];
            v847 = ms->opt.offCodeFreq;
            v848 = __clz(v846);
            ++ms->opt.litLengthSum;
            ++v847[v848 ^ 0x1F];
            v849 = mlen - 3;
            ++ms->opt.offCodeSum;
            if ( mlen - 3 < 0x80 )
              v850 = ZSTD_MLcode_ML_Code_0[v849];
            else
              v850 = (__clz(v849) ^ 0x1F) + 36;
            ++ms->opt.matchLengthFreq[v850];
            ++ms->opt.matchLengthSum;
            lit = v835->lit;
            v852 = &v123[v838];
            if ( &v123[v838] <= v127 )
            {
              *lit = *v123;
              v855 = v835->lit;
              if ( v838 > 0x10 )
              {
                v856 = v855 + 16;
                v857 = &v855[v838];
                v858 = (v123 + 16);
                do
                {
                  v859 = *v858++;
                  *v856++ = v859;
                }
                while ( v856 < v857 );
                goto LABEL_1135;
              }
              v835->lit = &v855[v838];
            }
            else
            {
              if ( v127 >= v123 )
              {
                v854 = &lit[v127 - v123];
                v860 = v123;
                do
                {
                  v861 = *v860;
                  v860 += 16;
                  *lit = v861;
                  lit += 16;
                }
                while ( lit < v854 );
                v853 = v127;
                if ( v127 >= v852 )
                  goto LABEL_1135;
              }
              else
              {
                v853 = v123;
                v854 = v835->lit;
                if ( v123 >= v852 )
                  goto LABEL_1135;
              }
              v862 = &v123[v838 - v853];
              if ( v862 >= 0x20 )
              {
                if ( v854 >= v852 || v853 >= &v854[v838 - v853 + v123] )
                {
                  v864 = (v853 + 16);
                  v863 = &v854[v862 & 0xFFFFFFFFFFFFFFE0LL];
                  v853 += v862 & 0xFFFFFFFFFFFFFFE0LL;
                  v865 = v854 + 16;
                  v866 = v862 & 0xFFFFFFFFFFFFFFE0LL;
                  do
                  {
                    v867 = *(v864 - 1);
                    v868 = *v864;
                    v864 += 2;
                    v866 -= 32LL;
                    *(v865 - 1) = v867;
                    *v865 = v868;
                    v865 += 2;
                  }
                  while ( v866 );
                  v17 = matchTable;
                  if ( (v862 & 0xFFFFFFFFFFFFFFE0LL) == v862 )
                    goto LABEL_1135;
                }
                else
                {
                  v863 = v854;
                }
              }
              else
              {
                v863 = v854;
              }
              do
              {
                v869 = *v853++;
                *v863++ = v869;
              }
              while ( v853 < v852 );
LABEL_1135:
              v835->lit += v838;
              if ( v838 >= 0x10000 )
              {
                v870 = (v835->sequences - v835->sequencesStart) >> 3;
                v835->longLengthID = 1;
                v835->longLengthPos = v870;
              }
            }
            sequences = v835->sequences;
            v872 = mlen + v838;
            sequences->litLength = v838;
            sequences->offset = v846;
            if ( v849 >= 0x10000 )
            {
              v873 = (sequences - v835->sequencesStart) >> 3;
              v835->longLengthID = 2;
              v835->longLengthPos = v873;
            }
            v123 += v872;
            sequences->matchLength = v849;
            v835->sequences = sequences + 1;
            v954 = v123;
          }
          else
          {
            v954 = &v123[v838];
          }
          if ( ++v836 > v824 )
            goto LABEL_1141;
          continue;
        }
      }
      do
      {
        v828 = &priceTable[v827];
        v829 = v828->mlen;
        v830 = v828->litlen;
        v831 = *&v828->litlen;
        v832 = *&v828->price;
        v833 = &priceTable[v132];
        v834 = v830 + v829;
        if ( v827 <= v834 )
          v827 = v834;
        v827 -= v834;
        --v132;
        *&v833->litlen = v831;
        *&v833->price = v832;
      }
      while ( v827 );
      v835 = seqStore;
      v836 = v132 + 1;
      if ( v836 <= v824 )
        goto LABEL_1100;
      v123 = v924;
LABEL_1141:
      if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
      {
        v874 = ms->opt.litSum + 1;
        v875 = __clz(v874) ^ 0x1F;
        ms->opt.litSumBasePrice = (v874 << 8 >> v875) + (v875 << 8);
      }
      v876 = ms->opt.litLengthSum + 1;
      v877 = __clz(v876);
      v878 = ms->opt.matchLengthSum + 1;
      v879 = (v876 << 8 >> (v877 ^ 0x1F)) + ((v877 ^ 0x1F) << 8);
      v880 = __clz(v878);
      v881 = ms->opt.offCodeSum + 1;
      ms->opt.litLengthSumBasePrice = v879;
      ms->opt.matchLengthSumBasePrice = (v878 << 8 >> (v880 ^ 0x1F)) + ((v880 ^ 0x1F) << 8);
      v124 = v954;
      v882 = __clz(v881) ^ 0x1F;
      ms->opt.offCodeSumBasePrice = (v881 << 8 >> v882) + (v882 << 8);
LABEL_1144:
      if ( v124 >= v928 )
      {
        v927 = v123;
        return v958 - v927;
      }
    }
  }
  return v958 - v927;
}
// B53D78: variable 'v917' is possibly undefined
// BCE494: using guessed type unsigned __int8 ZSTD_LLcode_LL_Code_0[64];
// BCE5A8: using guessed type unsigned __int8 ZSTD_MLcode_ML_Code_0[128];
