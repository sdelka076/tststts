//
// Group: ZSTD_compressBlock_btopt
// Total functions: 1
//

//----- (0000000000B4B724) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_btopt(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *base; // x19
  __int64 dictLimit; // x20
  U32 nextToUpdate; // w26
  unsigned int targetLength; // w9
  const rawSeqStore_t *ldmSeqStore; // x8
  ZSTD_optimal_t *priceTable; // x27
  ZSTD_match_t *matchTable; // x28
  int v14; // w9
  __int128 v15; // q0
  __int128 v16; // q1
  U32 litLengthSum; // w9
  ZSTD_literalCompressionMode_e literalCompressionMode; // w8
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
  U32 v87; // w12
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
  unsigned int v111; // w8
  unsigned int v112; // w9
  unsigned int v113; // w10
  unsigned __int64 v114; // x16
  unsigned __int64 v115; // x24
  unsigned __int64 v116; // x26
  unsigned __int64 v117; // x20
  unsigned int off; // w11
  U32 v119; // w8
  U32 v120; // w3
  _DWORD *v121; // x3
  const BYTE *v122; // x4
  unsigned __int64 v123; // x10
  U32 v124; // w9
  unsigned __int64 v125; // x2
  unsigned __int64 v126; // x6
  unsigned __int64 v127; // x5
  U32 v128; // w10
  int v129; // w11
  const BYTE *v130; // x3
  const BYTE *v131; // x21
  _QWORD *v132; // x20
  unsigned __int64 v133; // x25
  __int64 v134; // x28
  __int64 v135; // x8
  unsigned __int64 v136; // x8
  const BYTE *v137; // x25
  unsigned __int64 v138; // x19
  const BYTE *v139; // x21
  _DWORD *v140; // x20
  unsigned __int64 v141; // x7
  const BYTE *v142; // x4
  char *v143; // x19
  unsigned __int64 v144; // x8
  unsigned __int64 v145; // x7
  ZSTD_match_t *v146; // x20
  U32 v147; // w12
  unsigned __int8 *v148; // x19
  bool v149; // cf
  unsigned int *v150; // x4
  U32 *v151; // x13
  U32 *v152; // x14
  U32 v153; // w1
  unsigned int v154; // w8
  unsigned int v155; // w10
  ZSTD_optimal_t *v156; // x8
  U32 v157; // w12
  __int64 v158; // x8
  __int64 v159; // x8
  __int64 v160; // t1
  __int64 v161; // t1
  unsigned __int64 v162; // x8
  __int64 v163; // x12
  unsigned int litlen; // w24
  unsigned int minMatch; // w28
  U32 v166; // w3
  U32 *hashTable; // x13
  unsigned int hashLog; // w9
  const BYTE *v169; // x15
  __int64 v170; // x8
  unsigned int v171; // w10
  unsigned __int64 v172; // x9
  __int64 v173; // x10
  U32 *chainTable; // x0
  U32 lowLimit; // w2
  U32 v176; // w21
  unsigned int searchLog; // w9
  int v178; // w8
  int v179; // w4
  int v180; // w11
  int v181; // w16
  int v182; // w8
  U32 *v183; // x17
  unsigned int v184; // w9
  unsigned int v185; // w5
  unsigned __int64 v186; // x20
  unsigned __int64 v187; // x7
  U32 *v188; // x1
  int v189; // w6
  unsigned __int64 v190; // x3
  __int64 v191; // x10
  __int64 v192; // x8
  const BYTE *v193; // x25
  __int64 v194; // x25
  unsigned __int64 v195; // x8
  unsigned __int64 v196; // x9
  const BYTE *v197; // x10
  unsigned __int64 v198; // x19
  const BYTE *v199; // x30
  char *v200; // x11
  unsigned __int64 v201; // x8
  unsigned __int64 v202; // x10
  U32 *v203; // x9
  unsigned int v204; // w8
  unsigned int v205; // w13
  int v206; // w20
  unsigned int v207; // w11
  unsigned int v208; // w6
  unsigned int v209; // w21
  unsigned int v210; // w16
  unsigned int v211; // w10
  U32 *v212; // x15
  int v213; // w8
  bool v214; // zf
  U32 v215; // w30
  U32 v216; // w17
  unsigned int v217; // w0
  unsigned __int64 v218; // x4
  unsigned __int64 v219; // x3
  char *v220; // x5
  __int64 v221; // x5
  unsigned int v222; // w11
  unsigned int v223; // w7
  unsigned int v224; // w21
  unsigned int v225; // w16
  unsigned int v226; // w10
  U32 *v227; // x15
  unsigned __int64 v228; // x20
  int v229; // w8
  bool v230; // zf
  U32 v231; // w1
  U32 v232; // w30
  unsigned __int64 v233; // x2
  U32 *v234; // x13
  unsigned int v235; // w0
  U32 v236; // w12
  U32 *v237; // x14
  __int64 v238; // x6
  unsigned __int64 v239; // x3
  char *v240; // x17
  unsigned __int16 *v241; // x11
  __int64 v242; // x8
  __int64 v243; // t1
  unsigned __int64 v244; // x8
  unsigned __int64 v245; // x10
  char *v246; // x10
  U32 v247; // w11
  unsigned int v248; // w10
  __int64 v249; // x19
  unsigned __int64 v250; // x8
  ZSTD_match_t *v251; // x8
  unsigned __int64 v252; // x5
  unsigned __int64 v253; // x4
  int v254; // w11
  const BYTE *v255; // x3
  const BYTE *v256; // x20
  _QWORD *v257; // x19
  unsigned __int64 v258; // x21
  __int64 v259; // x25
  __int64 v260; // x8
  unsigned __int64 v261; // x25
  unsigned __int64 v262; // x8
  unsigned __int64 v263; // x7
  const BYTE *v264; // x20
  _DWORD *v265; // x19
  unsigned __int64 v266; // x6
  const BYTE *v267; // x17
  char *v268; // x7
  unsigned __int64 v269; // x8
  unsigned __int64 v270; // x6
  ZSTD_match_t *v271; // x19
  unsigned __int8 *v272; // x7
  unsigned int v273; // w8
  unsigned int v274; // w17
  unsigned int v275; // w7
  unsigned int *v276; // x17
  unsigned __int16 *v277; // x11
  __int64 v278; // x8
  __int64 v279; // t1
  unsigned __int64 v280; // x8
  unsigned __int64 v281; // x10
  char *v282; // x10
  U32 v283; // w11
  unsigned int v284; // w10
  __int64 v285; // x19
  unsigned __int64 v286; // x8
  ZSTD_match_t *v287; // x8
  U32 hashLog3; // w3
  U32 *hashTable3; // x10
  __int64 v290; // x11
  char v291; // w3
  __int64 v292; // x4
  __int64 v293; // x10
  int v294; // w11
  unsigned __int64 v295; // x8
  __int64 v296; // x5
  unsigned int v297; // w11
  unsigned int v298; // w7
  unsigned int v299; // w21
  unsigned int v300; // w16
  unsigned int v301; // w10
  U32 *v302; // x15
  unsigned __int64 v303; // x20
  int v304; // w8
  bool v305; // zf
  U32 v306; // w1
  U32 v307; // w30
  unsigned __int64 v308; // x2
  unsigned int v309; // w0
  __int64 v310; // x6
  unsigned __int64 v311; // x3
  char *v312; // x17
  unsigned __int16 *v313; // x11
  __int64 v314; // x8
  __int64 v315; // t1
  unsigned __int64 v316; // x8
  unsigned __int64 v317; // x10
  char *v318; // x10
  U32 v319; // w11
  unsigned int v320; // w10
  __int64 v321; // x19
  unsigned __int64 v322; // x8
  ZSTD_match_t *v323; // x8
  unsigned __int64 v324; // x5
  unsigned __int64 v325; // x4
  int v326; // w11
  const BYTE *v327; // x3
  int v328; // w5
  unsigned int v329; // w11
  unsigned int v330; // w7
  unsigned int v331; // w21
  unsigned int v332; // w16
  unsigned int v333; // w10
  U32 *v334; // x15
  __int64 v335; // x20
  int v336; // w8
  bool v337; // zf
  U32 v338; // w1
  U32 v339; // w30
  unsigned __int64 v340; // x2
  unsigned int v341; // w0
  __int64 v342; // x6
  unsigned __int64 v343; // x3
  char *v344; // x17
  unsigned __int16 *v345; // x11
  __int64 v346; // x8
  __int64 v347; // t1
  unsigned __int64 v348; // x8
  unsigned __int64 v349; // x10
  char *v350; // x10
  U32 v351; // w11
  unsigned int v352; // w10
  __int64 v353; // x19
  unsigned __int64 v354; // x8
  ZSTD_match_t *v355; // x8
  unsigned __int64 v356; // x5
  unsigned __int64 v357; // x4
  int v358; // w11
  const BYTE *v359; // x3
  const BYTE *v360; // x20
  _QWORD *v361; // x19
  unsigned __int64 v362; // x21
  __int64 v363; // x25
  __int64 v364; // x8
  unsigned __int64 v365; // x25
  unsigned __int64 v366; // x8
  unsigned __int64 v367; // x7
  const BYTE *v368; // x20
  _DWORD *v369; // x19
  unsigned __int64 v370; // x6
  const BYTE *v371; // x17
  char *v372; // x7
  unsigned __int64 v373; // x8
  unsigned __int64 v374; // x6
  ZSTD_match_t *v375; // x19
  unsigned __int8 *v376; // x7
  unsigned int v377; // w8
  unsigned int v378; // w17
  unsigned int v379; // w7
  unsigned int *v380; // x17
  const BYTE *v381; // x20
  _QWORD *v382; // x19
  unsigned __int64 v383; // x21
  __int64 v384; // x25
  __int64 v385; // x8
  unsigned __int64 v386; // x25
  unsigned __int64 v387; // x8
  unsigned __int64 v388; // x7
  const BYTE *v389; // x20
  _DWORD *v390; // x19
  unsigned __int64 v391; // x6
  const BYTE *v392; // x17
  char *v393; // x7
  unsigned __int64 v394; // x8
  unsigned __int64 v395; // x6
  ZSTD_match_t *v396; // x19
  unsigned __int8 *v397; // x7
  unsigned int v398; // w8
  unsigned int v399; // w17
  unsigned int v400; // w7
  unsigned int *v401; // x17
  unsigned __int64 v402; // x19
  __int64 v403; // x8
  U32 v404; // w9
  ZSTD_OptPrice_e priceType; // w10
  unsigned int v406; // w12
  __int64 v407; // x9
  __int64 v408; // x11
  U32 len; // w9
  U32 v410; // w13
  ZSTD_optimal_t *v411; // x11
  unsigned __int64 i; // x9
  __int64 v413; // x11
  U32 v414; // w12
  ZSTD_match_t *v415; // x14
  unsigned int v416; // w13
  U32 v417; // w14
  __int64 v418; // x15
  int v419; // w0
  int v420; // w17
  unsigned int v421; // w0
  unsigned int v422; // w2
  unsigned int v423; // w1
  __int64 v424; // x2
  ZSTD_optimal_t *v425; // x1
  unsigned int v426; // w21
  char *v427; // x16
  unsigned int v428; // w20
  U32 v429; // w12
  U32 *v430; // x1
  U32 *v431; // x30
  char *v432; // x7
  U32 *v433; // x30
  unsigned __int64 v434; // x6
  unsigned __int64 v435; // x14
  int v436; // w12
  const BYTE *v437; // x13
  const BYTE *v438; // x7
  char *v439; // x9
  unsigned __int64 v440; // x19
  char *v441; // x25
  __int64 v442; // x28
  unsigned __int64 v443; // x25
  unsigned __int64 v444; // x7
  const BYTE *v445; // x25
  unsigned __int64 v446; // x9
  const BYTE *v447; // x19
  char *v448; // x7
  unsigned __int64 v449; // x0
  const BYTE *v450; // x8
  char *v451; // x3
  unsigned __int64 v452; // x7
  unsigned __int64 v453; // x0
  ZSTD_match_t *v454; // x7
  U32 v455; // w16
  U32 v456; // w10
  char *v457; // x9
  unsigned __int64 v458; // x15
  unsigned int *v459; // x8
  U32 *v460; // x17
  unsigned int v461; // w5
  char *v462; // x1
  unsigned __int64 v463; // x6
  unsigned __int64 v464; // x14
  int v465; // w12
  const BYTE *v466; // x13
  const BYTE *v467; // x7
  char *v468; // x9
  unsigned __int64 v469; // x19
  char *v470; // x25
  __int64 v471; // x28
  unsigned __int64 v472; // x25
  unsigned __int64 v473; // x7
  unsigned __int64 v474; // x9
  const BYTE *v475; // x19
  char *v476; // x7
  unsigned __int64 v477; // x0
  const BYTE *v478; // x8
  char *v479; // x3
  unsigned __int64 v480; // x7
  unsigned __int64 v481; // x0
  ZSTD_match_t *v482; // x7
  char *v483; // x9
  unsigned __int64 v484; // x15
  unsigned int *v485; // x8
  U32 v486; // w5
  _DWORD *v487; // x11
  const BYTE *v488; // x12
  unsigned __int64 v489; // x9
  const BYTE *v490; // x7
  unsigned __int64 v491; // x6
  unsigned __int64 v492; // x14
  U32 v493; // w11
  int v494; // w12
  const BYTE *v495; // x13
  const BYTE *v496; // x7
  char *v497; // x9
  unsigned __int64 v498; // x19
  char *v499; // x25
  __int64 v500; // x28
  unsigned __int64 v501; // x25
  unsigned __int64 v502; // x7
  unsigned __int64 v503; // x9
  const BYTE *v504; // x19
  char *v505; // x7
  unsigned __int64 v506; // x0
  const BYTE *v507; // x8
  char *v508; // x3
  unsigned __int64 v509; // x7
  unsigned __int64 v510; // x0
  ZSTD_match_t *v511; // x7
  U32 v512; // w16
  char *v513; // x9
  unsigned __int64 v514; // x15
  unsigned int *v515; // x8
  U32 *v516; // x17
  U32 v517; // w5
  bool v518; // cc
  __int64 v519; // x9
  __int64 v520; // t1
  __int64 v521; // t1
  unsigned __int64 v522; // x9
  __int64 v523; // x8
  unsigned int v524; // w9
  int price; // w10
  ZSTD_OptPrice_e v526; // w11
  U32 v527; // w10
  __int64 v528; // x12
  unsigned int v529; // w10
  unsigned int v530; // w11
  unsigned int *v531; // x11
  __int64 v532; // x13
  U32 litLengthSumBasePrice; // w12
  U32 v534; // w14
  unsigned int v535; // w15
  unsigned int v536; // w13
  __int64 v537; // x13
  ZSTD_optimal_t *v538; // x13
  U32 *p_mlen; // x13
  signed int v540; // w14
  signed int v541; // t1
  signed int v542; // w10
  U32 v543; // w15
  unsigned int v544; // w10
  __int64 v545; // x9
  U32 *v546; // x8
  U32 v547; // w8
  U32 *v548; // x11
  unsigned int v549; // w10
  ZSTD_optimal_t *v550; // x11
  ZSTD_optimal_t *v551; // x8
  U32 v552; // w9
  __int64 v553; // x8
  ZSTD_optimal_t *v554; // x10
  int v555; // w9
  unsigned int v556; // w11
  unsigned int v557; // w11
  __int64 v558; // x11
  U32 v559; // w11
  unsigned __int64 v560; // x10
  ZSTD_optimal_t *v561; // x8
  __int64 v562; // x14
  unsigned int v563; // w16
  U32 v564; // w5
  unsigned int v565; // w8
  const BYTE *v566; // x1
  __int64 v567; // x9
  unsigned int v568; // w10
  unsigned __int64 v569; // x8
  __int64 v570; // x8
  U32 *v571; // x4
  U32 v572; // w6
  U32 v573; // w15
  unsigned int v574; // w9
  int v575; // w10
  int v576; // w30
  int v577; // w11
  int v578; // w2
  int v579; // w10
  U32 *v580; // x3
  unsigned int v581; // w8
  unsigned __int64 v582; // x12
  unsigned __int64 v583; // x8
  unsigned int v584; // w16
  U32 *v585; // x5
  int v586; // w13
  unsigned __int64 v587; // x7
  __int64 v588; // x9
  const BYTE *v589; // x25
  __int64 v590; // x25
  __int64 v591; // x28
  unsigned __int64 v592; // x25
  unsigned __int64 v593; // x9
  const BYTE *v594; // x9
  unsigned __int64 v595; // x11
  const BYTE *v596; // x19
  char *v597; // x10
  unsigned __int64 v598; // x9
  unsigned __int64 v599; // x9
  U32 *v600; // x10
  U32 *v601; // x14
  char *v602; // x8
  int v603; // w12
  unsigned int v604; // w7
  int v605; // w9
  unsigned int v606; // w11
  unsigned int v607; // w13
  int v608; // w2
  int v609; // w17
  int v610; // w9
  U32 v612; // w6
  unsigned int v613; // w4
  unsigned __int64 v614; // x3
  unsigned __int64 v615; // x30
  __int64 v616; // x12
  char *v617; // x13
  unsigned int v618; // w7
  int v619; // w11
  U32 *v620; // x1
  unsigned int v621; // w9
  unsigned int v622; // w8
  int v623; // w2
  unsigned int v624; // w17
  int v625; // w11
  U32 v627; // w6
  unsigned int v628; // w4
  unsigned __int64 v629; // x0
  U32 v630; // w5
  unsigned __int64 v631; // x15
  __int64 v632; // x3
  unsigned __int16 *v633; // x11
  __int64 v634; // x9
  __int64 v635; // t1
  unsigned __int64 v636; // x9
  unsigned __int64 v637; // x9
  char *v638; // x9
  unsigned int v639; // w11
  unsigned int v640; // w9
  __int64 v641; // x19
  unsigned __int64 v642; // x9
  ZSTD_match_t *v643; // x15
  char *v644; // x7
  unsigned __int64 v645; // x6
  unsigned __int64 v646; // x14
  int v647; // w12
  const BYTE *v648; // x13
  const BYTE *v649; // x7
  char *v650; // x9
  unsigned __int64 v651; // x19
  char *v652; // x25
  __int64 v653; // x28
  unsigned __int64 v654; // x25
  unsigned __int64 v655; // x7
  unsigned __int64 v656; // x9
  const BYTE *v657; // x19
  char *v658; // x7
  unsigned __int64 v659; // x0
  const BYTE *v660; // x8
  char *v661; // x3
  unsigned __int64 v662; // x7
  unsigned __int64 v663; // x0
  ZSTD_match_t *v664; // x7
  char *v665; // x9
  unsigned int *v666; // x8
  unsigned __int16 *v667; // x11
  __int64 v668; // x9
  __int64 v669; // t1
  unsigned __int64 v670; // x9
  unsigned __int64 v671; // x9
  char *v672; // x9
  unsigned int v673; // w11
  unsigned int v674; // w9
  __int64 v675; // x19
  unsigned __int64 v676; // x9
  ZSTD_match_t *v677; // x15
  U32 v678; // w11
  U32 *v679; // x8
  __int64 v680; // x9
  char v681; // w11
  __int64 v682; // x12
  __int64 v683; // x9
  int v684; // w8
  unsigned __int64 v685; // x11
  char *v686; // x7
  __int64 v687; // x12
  __int64 v688; // t1
  unsigned int v689; // w13
  int v690; // w11
  U32 *v691; // x1
  unsigned int v692; // w9
  int v693; // w2
  U32 v694; // w6
  unsigned int v695; // w8
  unsigned int v696; // w17
  int v697; // w11
  unsigned __int64 v699; // x30
  unsigned int v700; // w4
  unsigned __int64 v701; // x0
  __int64 v702; // x3
  unsigned __int16 *v703; // x11
  __int64 v704; // x9
  __int64 v705; // t1
  unsigned __int64 v706; // x9
  unsigned __int64 v707; // x9
  char *v708; // x9
  unsigned int v709; // w11
  unsigned int v710; // w9
  __int64 v711; // x19
  unsigned __int64 v712; // x9
  ZSTD_match_t *v713; // x15
  char *v714; // x8
  int v715; // w13
  unsigned int v716; // w7
  int v717; // w9
  U32 *v718; // x30
  unsigned int v719; // w11
  unsigned int v720; // w12
  int v721; // w2
  unsigned int v722; // w17
  int v723; // w9
  U32 v725; // w6
  unsigned int v726; // w4
  unsigned __int64 v727; // x0
  __int64 v728; // x3
  unsigned __int16 *v729; // x11
  __int64 v730; // x9
  __int64 v731; // t1
  unsigned __int64 v732; // x9
  unsigned __int64 v733; // x9
  char *v734; // x9
  unsigned int v735; // w11
  unsigned int v736; // w9
  __int64 v737; // x19
  unsigned __int64 v738; // x9
  ZSTD_match_t *v739; // x15
  __int64 v740; // x8
  __int64 v741; // x9
  ZSTD_match_t *v742; // x12
  U32 v743; // w11
  U32 v744; // w12
  unsigned int v745; // w13
  ZSTD_OptPrice_e v746; // w15
  __int64 v747; // x17
  int v748; // w2
  U32 v749; // w16
  int v750; // w14
  int v751; // w1
  unsigned int v752; // w2
  unsigned int v753; // w3
  unsigned int v754; // w4
  unsigned int v755; // w6
  unsigned int v756; // w5
  __int64 v757; // x6
  signed int v758; // w4
  __int64 v759; // x6
  unsigned __int64 v760; // x7
  unsigned __int64 v761; // x25
  ZSTD_optimal_t *v762; // x21
  __int64 v763; // x5
  ZSTD_optimal_t *v764; // x6
  __int64 v765; // x6
  ZSTD_optimal_t *v766; // x5
  ZSTD_optimal_t *v767; // x3
  ZSTD_optimal_t *v768; // x8
  __int64 v769; // x12
  unsigned int v770; // w10
  U32 *v771; // x8
  U32 v772; // w8
  U32 *v773; // x12
  unsigned int v774; // w13
  unsigned int v775; // w14
  __int64 v776; // x14
  U32 v777; // w12
  unsigned int v778; // w8
  ZSTD_optimal_t *v779; // x12
  __int64 v780; // x11
  unsigned int v781; // w9
  ZSTD_optimal_t *v782; // x11
  U32 mlen; // w12
  U32 v784; // w13
  __int128 v785; // q0
  __int128 v786; // q1
  ZSTD_optimal_t *v787; // x11
  unsigned int v788; // w12
  seqStore_t *v789; // x4
  char *v790; // x6
  char *v791; // x5
  unsigned int v792; // w9
  ZSTD_optimal_t *v793; // x12
  __int64 v794; // x10
  U32 v795; // w11
  U32 v796; // w12
  unsigned int *v797; // x13
  unsigned __int8 *v798; // x14
  __int64 v799; // x15
  int v800; // t1
  __int64 v801; // x13
  unsigned int v802; // w12
  unsigned int *v803; // x15
  unsigned int v804; // w13
  unsigned int v805; // w13
  __int64 v806; // x14
  BYTE *lit; // x15
  char *v808; // x14
  char *v809; // x16
  BYTE *v810; // x17
  BYTE *v811; // x15
  _OWORD *v812; // x14
  unsigned __int64 v813; // x15
  __int128 *v814; // x16
  __int128 v815; // t1
  __int128 *v816; // x16
  __int128 v817; // t1
  unsigned __int64 v818; // x0
  BYTE *v819; // x15
  __int128 *v820; // x2
  _OWORD *v821; // x17
  unsigned __int64 v822; // x3
  __int128 v823; // q0
  __int128 v824; // q1
  BYTE v825; // t1
  unsigned __int64 v826; // x14
  seqDef *sequences; // x14
  unsigned int v828; // w11
  unsigned __int64 v829; // x10
  unsigned int v830; // w9
  unsigned int v831; // w10
  unsigned int *v833; // x10
  __int64 v834; // x9
  FSE_CTable *v835; // x11
  FSE_CTable v836; // t1
  unsigned int v837; // w14
  int v838; // w14
  __int16 v839; // w9
  __int64 v840; // x11
  unsigned int *v841; // x10
  __int64 v842; // x9
  FSE_CTable *v843; // x11
  FSE_CTable v844; // t1
  unsigned int v845; // w14
  int v846; // w14
  __int16 v847; // w9
  __int64 v848; // x11
  unsigned int *v849; // x10
  __int64 v850; // x9
  FSE_CTable *v851; // x11
  FSE_CTable v852; // t1
  unsigned int v853; // w12
  int v854; // w12
  U32 v855; // [xsp+Ch] [xbp-1D4h]
  char v856; // [xsp+1Ch] [xbp-1C4h]
  char v857; // [xsp+1Ch] [xbp-1C4h]
  __int64 v858; // [xsp+28h] [xbp-1B8h]
  unsigned __int64 v859; // [xsp+28h] [xbp-1B8h]
  char v860; // [xsp+28h] [xbp-1B8h]
  char v861; // [xsp+28h] [xbp-1B8h]
  U32 *v862; // [xsp+30h] [xbp-1B0h]
  U32 *v863; // [xsp+30h] [xbp-1B0h]
  U32 *v864; // [xsp+30h] [xbp-1B0h]
  __int64 v865; // [xsp+30h] [xbp-1B0h]
  char *v866; // [xsp+38h] [xbp-1A8h]
  int v868; // [xsp+54h] [xbp-18Ch]
  U32 *v869; // [xsp+58h] [xbp-188h]
  U32 *v870; // [xsp+58h] [xbp-188h]
  U32 *v871; // [xsp+58h] [xbp-188h]
  U32 v872; // [xsp+60h] [xbp-180h]
  U32 *v873; // [xsp+68h] [xbp-178h]
  unsigned int v874; // [xsp+80h] [xbp-160h]
  U32 v875; // [xsp+84h] [xbp-15Ch]
  signed int v876; // [xsp+88h] [xbp-158h]
  _OWORD *v877; // [xsp+90h] [xbp-150h]
  const BYTE *v878; // [xsp+A0h] [xbp-140h]
  unsigned int v879; // [xsp+A8h] [xbp-138h]
  U32 v880; // [xsp+A8h] [xbp-138h]
  char v881; // [xsp+B4h] [xbp-12Ch]
  char v882; // [xsp+B4h] [xbp-12Ch]
  char v883; // [xsp+B4h] [xbp-12Ch]
  char v884; // [xsp+B4h] [xbp-12Ch]
  _BOOL4 v885; // [xsp+B4h] [xbp-12Ch]
  __int64 v886; // [xsp+B8h] [xbp-128h]
  U32 v887; // [xsp+B8h] [xbp-128h]
  U32 v888; // [xsp+B8h] [xbp-128h]
  U32 v889; // [xsp+B8h] [xbp-128h]
  U32 *v890; // [xsp+C0h] [xbp-120h]
  U32 *v891; // [xsp+C0h] [xbp-120h]
  U32 *v892; // [xsp+C0h] [xbp-120h]
  U32 *v893; // [xsp+C0h] [xbp-120h]
  U32 *v894; // [xsp+C0h] [xbp-120h]
  U32 *v895; // [xsp+C0h] [xbp-120h]
  U32 v896; // [xsp+C0h] [xbp-120h]
  U32 v897; // [xsp+C0h] [xbp-120h]
  unsigned int v898; // [xsp+C0h] [xbp-120h]
  U32 v899; // [xsp+C8h] [xbp-118h]
  U32 v901; // [xsp+D8h] [xbp-108h]
  char *v902; // [xsp+D8h] [xbp-108h]
  unsigned int v903; // [xsp+E4h] [xbp-FCh]
  _QWORD *v904; // [xsp+E8h] [xbp-F8h]
  ZSTD_match_t *v905; // [xsp+F0h] [xbp-F0h]
  const BYTE *v906; // [xsp+100h] [xbp-E0h]
  const BYTE *v907; // [xsp+100h] [xbp-E0h]
  char *v908; // [xsp+108h] [xbp-D8h]
  char *v909; // [xsp+110h] [xbp-D0h]
  unsigned __int16 *v910; // [xsp+120h] [xbp-C0h]
  _BYTE v911[4]; // [xsp+128h] [xbp-B8h] BYREF
  U32 nbMatches; // [xsp+12Ch] [xbp-B4h] BYREF
  ZSTD_optLdm_t optLdm; // [xsp+130h] [xbp-B0h] BYREF
  unsigned int maxSymbolValuePtr[2]; // [xsp+170h] [xbp-70h] BYREF
  U32 v915; // [xsp+178h] [xbp-68h]
  __int64 v916; // [xsp+180h] [xbp-60h]

  v878 = src;
  v916 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  nextToUpdate = ms->nextToUpdate;
  if ( ms->cParams.targetLength >= 0xFFF )
    targetLength = 4095;
  else
    targetLength = ms->cParams.targetLength;
  v874 = targetLength;
  ldmSeqStore = ms->ldmSeqStore;
  matchTable = ms->opt.matchTable;
  priceTable = ms->opt.priceTable;
  if ( ms->cParams.minMatch == 3 )
    v14 = 3;
  else
    v14 = 4;
  v903 = v14;
  if ( ldmSeqStore )
  {
    v16 = *&ldmSeqStore->seq;
    v15 = *&ldmSeqStore->posInSequence;
    optLdm.seqStore.capacity = ldmSeqStore->capacity;
    *&optLdm.seqStore.seq = v16;
    *&optLdm.seqStore.posInSequence = v15;
  }
  else
  {
    memset(&optLdm, 0, 40);
  }
  v910 = (src + srcSize);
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
  if ( symbolCosts->huf.repeatMode != HUF_repeat_valid )
  {
    if ( literalCompressionMode != ZSTD_lcm_uncompressed )
    {
      maxSymbolValuePtr[0] = 255;
      __HIST_count_simple(ms->opt.litFreq, maxSymbolValuePtr, v878, srcSize);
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
  }
  v94 = symbolCosts->fse.litlengthCTable[0];
  if ( v94 )
    v95 = 1 << (v94 - 1);
  else
    v95 = 1;
  v833 = ms->opt.litLengthFreq;
  v834 = 0;
  v835 = &symbolCosts->fse.litlengthCTable[v95 + 2];
  ms->opt.litLengthSum = 0;
  do
  {
    v836 = *v835;
    v835 += 2;
    v837 = (v836 + 0xFFFF) >> 16;
    v214 = v837 == 0;
    v838 = 1 << (10 - v837);
    if ( v214 )
      v838 = 1;
    v833[v834++] = v838;
    ms->opt.litLengthSum += v838;
  }
  while ( v834 != 36 );
  v839 = symbolCosts->fse.matchlengthCTable[0];
  if ( v839 )
    v840 = 1 << (v839 - 1);
  else
    v840 = 1;
  v841 = ms->opt.matchLengthFreq;
  v842 = 0;
  v843 = &symbolCosts->fse.matchlengthCTable[v840 + 2];
  ms->opt.matchLengthSum = 0;
  do
  {
    v844 = *v843;
    v843 += 2;
    v845 = (v844 + 0xFFFF) >> 16;
    v214 = v845 == 0;
    v846 = 1 << (10 - v845);
    if ( v214 )
      v846 = 1;
    v841[v842++] = v846;
    ms->opt.matchLengthSum += v846;
  }
  while ( v842 != 53 );
  v847 = symbolCosts->fse.offcodeCTable[0];
  if ( v847 )
    v848 = 1 << (v847 - 1);
  else
    v848 = 1;
  v849 = ms->opt.offCodeFreq;
  v850 = 0;
  v851 = &symbolCosts->fse.offcodeCTable[v848 + 2];
  ms->opt.offCodeSum = 0;
  do
  {
    v852 = *v851;
    v851 += 2;
    v853 = (v852 + 0xFFFF) >> 16;
    v214 = v853 == 0;
    v854 = 1 << (10 - v853);
    if ( v214 )
      v854 = 1;
    v849[v850++] = v854;
    v87 = v854 + ms->opt.offCodeSum;
    ms->opt.offCodeSum = v87;
  }
  while ( v850 != 32 );
LABEL_35:
  if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
    ms->opt.litSumBasePrice = (__clz(ms->opt.litSum + 1) << 8) ^ 0x1F00;
  v111 = __clz(v87 + 1);
  v112 = __clz(ms->opt.litLengthSum + 1);
  v113 = __clz(ms->opt.matchLengthSum + 1);
  if ( &base[dictLimit] == v878 )
    v114 = (v878 + 1);
  else
    v114 = v878;
  ms->opt.litLengthSumBasePrice = (v112 << 8) ^ 0x1F00;
  ms->opt.matchLengthSumBasePrice = (v113 << 8) ^ 0x1F00;
  ms->opt.offCodeSumBasePrice = (v111 << 8) ^ 0x1F00;
  if ( v114 < (v910 - 4) )
  {
    v115 = v878;
    v855 = nextToUpdate;
    v909 = v910 - 3;
    v908 = v910 - 1;
    v116 = v910 - 7;
    v117 = v903;
    v905 = matchTable;
    while ( 1 )
    {
      v137 = ms->window.base;
      v163 = ms->nextToUpdate;
      v877 = v115;
      litlen = v114 - v115;
      v904 = v114;
      if ( &v137[v163] > v114 )
      {
        v124 = 0;
        goto LABEL_515;
      }
      minMatch = ms->cParams.minMatch;
      v166 = v114 - v137;
      v906 = ms->window.base;
      v901 = v114 - v137;
      if ( v163 >= v114 - v137 )
        goto LABEL_180;
      hashTable = ms->hashTable;
      do
      {
        hashLog = ms->cParams.hashLog;
        v169 = &v137[v163];
        switch ( minMatch )
        {
          case 5u:
            v170 = *v169;
            v171 = -1157627904;
            goto LABEL_126;
          case 6u:
            v170 = *v169;
            v171 = -1080360960;
            goto LABEL_126;
          case 7u:
            v170 = *v169;
            v171 = -1079680256;
            goto LABEL_126;
          case 8u:
            v170 = *v169;
            v171 = -1213897629;
LABEL_126:
            v172 = (v170 * (v171 | 0xCF1BBCDC00000000LL)) >> -hashLog;
            break;
          default:
            v172 = (-1640531535 * *v169) >> -hashLog;
            break;
        }
        v173 = v172;
        chainTable = ms->chainTable;
        lowLimit = ms->window.lowLimit;
        v176 = hashTable[v172];
        searchLog = ms->cParams.searchLog;
        v178 = -1 << (ms->cParams.chainLog - 1);
        v179 = ~v178;
        v180 = 2 * (v163 & ~v178);
        v181 = v163 + 9;
        if ( v163 <= ~v178 )
          v182 = ~v178;
        else
          v182 = v163;
        v183 = &chainTable[v180];
        hashTable[v173] = v163;
        if ( v176 < lowLimit )
        {
          v184 = 0;
          *v183 = 0;
          goto LABEL_177;
        }
        v185 = v182 - v179;
        v186 = 0;
        v187 = 0;
        v188 = v183 + 1;
        v189 = ~(-1 << searchLog);
        v190 = 8;
        while ( 1 )
        {
          v198 = v186 >= v187 ? v187 : v186;
          v199 = &v137[v176];
          v200 = &v169[v198];
          v197 = &v199[v198];
          if ( v116 <= &v169[v198] )
          {
            v193 = &v169[v198];
          }
          else
          {
            v201 = *v200 ^ *v197;
            if ( v201 )
            {
              v196 = __clz(__rbit64(v201)) >> 3;
              goto LABEL_156;
            }
            v191 = &v137[v198 + 1];
            while ( 1 )
            {
              v192 = v191 + v163;
              v193 = (v192 + 7);
              if ( v192 + 7 >= v116 )
                break;
              v194 = *(v191 + v176 + 7);
              v191 += 8;
              v195 = *(v192 + 7) ^ v194;
              if ( v195 )
              {
                v196 = v191 + v163 + (__clz(__rbit64(v195)) >> 3) - 1 - v200;
                goto LABEL_155;
              }
            }
            v197 = (v191 + v176 + 7);
          }
          if ( v193 < v909 && *v197 == *v193 )
          {
            v193 += 4;
            v197 += 4;
          }
          if ( v193 < v908 && *v197 == *v193 )
          {
            v193 += 2;
            v197 += 2;
          }
          if ( v193 < v910 && *v197 == *v193 )
            ++v193;
          v196 = v193 - v200;
LABEL_155:
          v137 = v906;
LABEL_156:
          v202 = v196 + v198;
          if ( v196 + v198 > v190 )
          {
            v190 = v196 + v198;
            if ( v202 > v181 - v176 )
            {
              v181 = v176 + v202;
              v190 = v196 + v198;
            }
          }
          if ( &v169[v202] == v910 )
            goto LABEL_171;
          v203 = &chainTable[2 * (v176 & v179)];
          if ( v199[v202] < v169[v202] )
            break;
          *v188 = v176;
          if ( v176 <= v185 )
          {
            v188 = v911;
            goto LABEL_171;
          }
          v187 = v202;
          v188 = &chainTable[2 * (v176 & v179)];
          if ( !v189 )
            goto LABEL_171;
LABEL_166:
          v176 = *v203;
          --v189;
          if ( *v203 < lowLimit )
            goto LABEL_171;
        }
        *v183 = v176;
        if ( v176 > v185 )
        {
          v183 = v203 + 1;
          v186 = v202;
          ++v203;
          if ( !v189 )
            goto LABEL_171;
          goto LABEL_166;
        }
        v183 = v911;
LABEL_171:
        *v188 = 0;
        *v183 = 0;
        if ( v190 < 0x181 )
        {
          v184 = 0;
        }
        else if ( (v190 - 384) >= 0xC0 )
        {
          v184 = 192;
        }
        else
        {
          v184 = v190 - 384;
        }
        v166 = v901;
LABEL_177:
        v204 = v181 + -8 - v163;
        if ( v184 > v204 )
          v204 = v184;
        LODWORD(v163) = v204 + v163;
      }
      while ( v163 < v166 );
LABEL_180:
      ms->nextToUpdate = v166;
      if ( minMatch - 6 < 2 )
      {
        v221 = *v904;
        v222 = ms->cParams.chainLog - 1;
        if ( ms->cParams.targetLength >= 0xFFF )
          v223 = 4095;
        else
          v223 = ms->cParams.targetLength;
        v882 = ms->cParams.searchLog;
        v224 = v166 - ms->window.dictLimit;
        v225 = ~(-1 << v222);
        v226 = 1 << ms->cParams.windowLog;
        v227 = ms->chainTable;
        v228 = (0xCF1BBCDCBF9B0000LL * v221) >> -ms->cParams.hashLog;
        if ( v166 <= v225 )
          v229 = ~(-1 << v222);
        else
          v229 = v166;
        v230 = v166 - ms->window.lowLimit > v226 && ms->loadedDictEnd == 0;
        v231 = ms->hashTable[v228];
        if ( v230 )
          v232 = v166 - v226;
        else
          v232 = ms->window.lowLimit;
        v233 = v903 - 1;
        matchTable = v905;
        v234 = &v227[2 * (v166 & ~(-1 << v222))];
        v887 = v229 + (-1 << v222) + 1;
        if ( v232 )
          v235 = v232;
        else
          v235 = 1;
        v124 = 0;
        v236 = v166 + 9;
        v891 = ms->hashTable;
        v237 = v234 + 1;
        v238 = litlen == 0;
        if ( litlen )
          v239 = 3;
        else
          v239 = 4;
        v240 = v904 + 4;
        while ( 1 )
        {
          if ( v238 == 3 )
            v247 = *rep - 1;
          else
            v247 = rep[v238];
          if ( v247 - 1 >= v224 )
          {
            v248 = 0;
            goto LABEL_248;
          }
          v248 = 0;
          if ( v901 - v247 < v232 || *(v904 - v247) != v221 )
            goto LABEL_248;
          v249 = -v247;
          v246 = &v240[-v247];
          if ( v116 <= v240 )
            break;
          v250 = *v240 ^ *v246;
          if ( !v250 )
          {
            v241 = v904 + 6;
            while ( v241 < v116 )
            {
              v242 = *(v241 + v249);
              v243 = *v241;
              v241 += 4;
              v244 = v243 ^ v242;
              if ( v244 )
              {
                v245 = v241 + (__clz(__rbit64(v244)) >> 3) - 8 - v240;
                goto LABEL_247;
              }
            }
            v246 = v241 + v249;
            goto LABEL_237;
          }
          v245 = __clz(__rbit64(v250)) >> 3;
LABEL_247:
          v248 = v245 + 4;
LABEL_248:
          if ( v233 < v248 )
          {
            v251 = &v905[v124++];
            v251->off = (__PAIR64__(v238, litlen) - 1) >> 32;
            v251->len = v248;
            if ( v248 > v223 )
              goto LABEL_513;
            v233 = v248;
            if ( (v904 + v248) == v910 )
              goto LABEL_513;
          }
          if ( ++v238 >= v239 )
          {
            v891[v228] = v901;
            if ( v231 < v235 )
              goto LABEL_512;
            v252 = 0;
            v253 = 0;
            v254 = ~(-1 << v882);
            v255 = v137 + 7;
            while ( 1 )
            {
              if ( v252 >= v253 )
                v266 = v253;
              else
                v266 = v252;
              v267 = &v137[v231];
              v268 = v904 + v266;
              v264 = &v267[v266];
              if ( v116 <= v904 + v266 )
              {
                v265 = (v904 + v266);
              }
              else
              {
                v269 = *v268 ^ *v264;
                if ( v269 )
                {
                  v263 = __clz(__rbit64(v269)) >> 3;
                  goto LABEL_276;
                }
                v256 = &v255[v231];
                v257 = v904;
                v258 = v266 + 1;
                while ( v257 + v258 + 7 < v116 )
                {
                  v259 = *&v256[v258];
                  v260 = *(v257 + v258 + 7);
                  v256 += 8;
                  ++v257;
                  v261 = v260 ^ v259;
                  if ( v261 )
                  {
                    v262 = __clz(__rbit64(v261));
                    v137 = v906;
                    v263 = v257 + (v262 >> 3) - v904;
                    goto LABEL_276;
                  }
                }
                v137 = v906;
                v264 = &v256[v266 + 1];
                v265 = (v257 + v266 + 8);
              }
              if ( v265 < v909 && *v264 == *v265 )
              {
                ++v265;
                v264 += 4;
              }
              if ( v265 < v908 && *v264 == *v265 )
              {
                v265 = (v265 + 2);
                v264 += 2;
              }
              if ( v265 < v910 && *v264 == *v265 )
                v265 = (v265 + 1);
              v263 = v265 - v268;
LABEL_276:
              v270 = v263 + v266;
              if ( v270 <= v233 )
              {
                v272 = v904 + v270;
              }
              else
              {
                v271 = &v905[v124];
                if ( v270 > v236 - v231 )
                  v236 = v231 + v270;
                ++v124;
                v271->off = v901 + 2 - v231;
                v271->len = v270;
                if ( v270 > 0x1000 )
                  goto LABEL_512;
                v233 = v270;
                v272 = v904 + v270;
                if ( (v904 + v270) == v910 )
                  goto LABEL_512;
              }
              v273 = v267[v270];
              v274 = *v272;
              v275 = 2 * (v231 & v225);
              v149 = v273 >= v274;
              v276 = &v227[v275];
              if ( v149 )
              {
                *v237 = v231;
                if ( v231 <= v887 )
                {
LABEL_510:
                  v237 = v911;
                  goto LABEL_512;
                }
                v237 = &v227[v275];
                v253 = v270;
                if ( !v254 )
                  goto LABEL_512;
              }
              else
              {
                *v234 = v231;
                if ( v231 <= v887 )
                {
LABEL_511:
                  v234 = v911;
LABEL_512:
                  *v237 = 0;
                  *v234 = 0;
                  ms->nextToUpdate = v236 - 8;
LABEL_513:
                  v117 = v903;
                  goto LABEL_514;
                }
                v234 = v276 + 1;
                v252 = v270;
                ++v276;
                if ( !v254 )
                  goto LABEL_512;
              }
              v231 = *v276;
              --v254;
              if ( *v276 < v235 )
                goto LABEL_512;
            }
          }
        }
        v241 = v904 + 2;
LABEL_237:
        if ( v241 < v909 && *v246 == *v241 )
        {
          v241 += 2;
          v246 += 4;
        }
        if ( v241 < v908 && *v246 == *v241 )
        {
          ++v241;
          v246 += 2;
        }
        if ( v241 < v910 && *v246 == *v241 )
          LODWORD(v241) = v241 + 1;
        LODWORD(v245) = v241 - v240;
        goto LABEL_247;
      }
      if ( minMatch == 5 )
      {
        v296 = *v904;
        v297 = ms->cParams.chainLog - 1;
        if ( ms->cParams.targetLength >= 0xFFF )
          v298 = 4095;
        else
          v298 = ms->cParams.targetLength;
        v883 = ms->cParams.searchLog;
        v299 = v166 - ms->window.dictLimit;
        v300 = ~(-1 << v297);
        v301 = 1 << ms->cParams.windowLog;
        v302 = ms->chainTable;
        v303 = (0xCF1BBCDCBB000000LL * v296) >> -ms->cParams.hashLog;
        if ( v166 <= v300 )
          v304 = ~(-1 << v297);
        else
          v304 = v166;
        v305 = v166 - ms->window.lowLimit > v301 && ms->loadedDictEnd == 0;
        v306 = ms->hashTable[v303];
        if ( v305 )
          v307 = v166 - v301;
        else
          v307 = ms->window.lowLimit;
        v308 = v903 - 1;
        matchTable = v905;
        v234 = &v302[2 * (v166 & ~(-1 << v297))];
        v888 = v304 + (-1 << v297) + 1;
        if ( v307 )
          v309 = v307;
        else
          v309 = 1;
        v124 = 0;
        v236 = v166 + 9;
        v892 = ms->hashTable;
        v237 = v234 + 1;
        v310 = litlen == 0;
        if ( litlen )
          v311 = 3;
        else
          v311 = 4;
        v312 = v904 + 4;
        while ( 1 )
        {
          if ( v310 == 3 )
            v319 = *rep - 1;
          else
            v319 = rep[v310];
          if ( v319 - 1 >= v299 )
          {
            v320 = 0;
            goto LABEL_377;
          }
          v320 = 0;
          if ( v901 - v319 < v307 || *(v904 - v319) != v296 )
            goto LABEL_377;
          v321 = -v319;
          v318 = &v312[-v319];
          if ( v116 <= v312 )
            break;
          v322 = *v312 ^ *v318;
          if ( !v322 )
          {
            v313 = v904 + 6;
            while ( v313 < v116 )
            {
              v314 = *(v313 + v321);
              v315 = *v313;
              v313 += 4;
              v316 = v315 ^ v314;
              if ( v316 )
              {
                v317 = v313 + (__clz(__rbit64(v316)) >> 3) - 8 - v312;
                goto LABEL_376;
              }
            }
            v318 = v313 + v321;
            goto LABEL_366;
          }
          v317 = __clz(__rbit64(v322)) >> 3;
LABEL_376:
          v320 = v317 + 4;
LABEL_377:
          if ( v308 < v320 )
          {
            v323 = &v905[v124++];
            v323->off = (__PAIR64__(v310, litlen) - 1) >> 32;
            v323->len = v320;
            if ( v320 > v298 )
              goto LABEL_513;
            v308 = v320;
            if ( (v904 + v320) == v910 )
              goto LABEL_513;
          }
          if ( ++v310 >= v311 )
          {
            v892[v303] = v901;
            if ( v306 < v309 )
              goto LABEL_512;
            v324 = 0;
            v325 = 0;
            v326 = ~(-1 << v883);
            v327 = v137 + 7;
            while ( 2 )
            {
              if ( v324 >= v325 )
                v370 = v325;
              else
                v370 = v324;
              v371 = &v137[v306];
              v372 = v904 + v370;
              v368 = &v371[v370];
              if ( v116 <= v904 + v370 )
              {
                v369 = (v904 + v370);
              }
              else
              {
                v373 = *v372 ^ *v368;
                if ( v373 )
                {
                  v367 = __clz(__rbit64(v373)) >> 3;
LABEL_457:
                  v374 = v367 + v370;
                  if ( v374 <= v308 )
                  {
                    v376 = v904 + v374;
                  }
                  else
                  {
                    v375 = &v905[v124];
                    if ( v374 > v236 - v306 )
                      v236 = v306 + v374;
                    ++v124;
                    v375->off = v901 + 2 - v306;
                    v375->len = v374;
                    if ( v374 > 0x1000 )
                      goto LABEL_512;
                    v308 = v374;
                    v376 = v904 + v374;
                    if ( (v904 + v374) == v910 )
                      goto LABEL_512;
                  }
                  v377 = v371[v374];
                  v378 = *v376;
                  v379 = 2 * (v306 & v300);
                  v149 = v377 >= v378;
                  v380 = &v302[v379];
                  if ( v149 )
                  {
                    *v237 = v306;
                    if ( v306 <= v888 )
                      goto LABEL_510;
                    v237 = &v302[v379];
                    v325 = v374;
                    if ( !v326 )
                      goto LABEL_512;
                  }
                  else
                  {
                    *v234 = v306;
                    if ( v306 <= v888 )
                      goto LABEL_511;
                    v234 = v380 + 1;
                    v324 = v374;
                    ++v380;
                    if ( !v326 )
                      goto LABEL_512;
                  }
                  v306 = *v380;
                  --v326;
                  if ( *v380 < v309 )
                    goto LABEL_512;
                  continue;
                }
                v360 = &v327[v306];
                v361 = v904;
                v362 = v370 + 1;
                while ( v361 + v362 + 7 < v116 )
                {
                  v363 = *&v360[v362];
                  v364 = *(v361 + v362 + 7);
                  v360 += 8;
                  ++v361;
                  v365 = v364 ^ v363;
                  if ( v365 )
                  {
                    v366 = __clz(__rbit64(v365));
                    v137 = v906;
                    v367 = v361 + (v366 >> 3) - v904;
                    goto LABEL_457;
                  }
                }
                v137 = v906;
                v368 = &v360[v370 + 1];
                v369 = (v361 + v370 + 8);
              }
              break;
            }
            if ( v369 < v909 && *v368 == *v369 )
            {
              ++v369;
              v368 += 4;
            }
            if ( v369 < v908 && *v368 == *v369 )
            {
              v369 = (v369 + 2);
              v368 += 2;
            }
            if ( v369 < v910 && *v368 == *v369 )
              v369 = (v369 + 1);
            v367 = v369 - v372;
            goto LABEL_457;
          }
        }
        v313 = v904 + 2;
LABEL_366:
        if ( v313 < v909 && *v318 == *v313 )
        {
          v313 += 2;
          v318 += 4;
        }
        if ( v313 < v908 && *v318 == *v313 )
        {
          ++v313;
          v318 += 2;
        }
        if ( v313 < v910 && *v318 == *v313 )
          LODWORD(v313) = v313 + 1;
        LODWORD(v317) = v313 - v312;
        goto LABEL_376;
      }
      if ( minMatch != 3 )
      {
        v328 = *v904;
        v329 = ms->cParams.chainLog - 1;
        if ( ms->cParams.targetLength >= 0xFFF )
          v330 = 4095;
        else
          v330 = ms->cParams.targetLength;
        v884 = ms->cParams.searchLog;
        v331 = v166 - ms->window.dictLimit;
        v332 = ~(-1 << v329);
        v333 = 1 << ms->cParams.windowLog;
        v334 = ms->chainTable;
        v335 = (-1640531535 * v328) >> -ms->cParams.hashLog;
        if ( v166 <= v332 )
          v336 = ~(-1 << v329);
        else
          v336 = v166;
        v337 = v166 - ms->window.lowLimit > v333 && ms->loadedDictEnd == 0;
        v338 = ms->hashTable[v335];
        if ( v337 )
          v339 = v166 - v333;
        else
          v339 = ms->window.lowLimit;
        v340 = v903 - 1;
        matchTable = v905;
        v234 = &v334[2 * (v166 & ~(-1 << v329))];
        v889 = v336 + (-1 << v329) + 1;
        if ( v339 )
          v341 = v339;
        else
          v341 = 1;
        v124 = 0;
        v236 = v166 + 9;
        v893 = ms->hashTable;
        v237 = v234 + 1;
        v342 = litlen == 0;
        if ( litlen )
          v343 = 3;
        else
          v343 = 4;
        v344 = v904 + 4;
        while ( 1 )
        {
          if ( v342 == 3 )
            v351 = *rep - 1;
          else
            v351 = rep[v342];
          if ( v351 - 1 >= v331 )
          {
            v352 = 0;
            goto LABEL_429;
          }
          v352 = 0;
          if ( v901 - v351 < v339 || v328 != *(v904 - v351) )
            goto LABEL_429;
          v353 = -v351;
          v350 = &v344[-v351];
          if ( v116 <= v344 )
            break;
          v354 = *v344 ^ *v350;
          if ( !v354 )
          {
            v345 = v904 + 6;
            while ( v345 < v116 )
            {
              v346 = *(v345 + v353);
              v347 = *v345;
              v345 += 4;
              v348 = v347 ^ v346;
              if ( v348 )
              {
                v349 = v345 + (__clz(__rbit64(v348)) >> 3) - 8 - v344;
                goto LABEL_428;
              }
            }
            v350 = v345 + v353;
            goto LABEL_418;
          }
          v349 = __clz(__rbit64(v354)) >> 3;
LABEL_428:
          v352 = v349 + 4;
LABEL_429:
          if ( v340 < v352 )
          {
            v355 = &v905[v124++];
            v355->off = (__PAIR64__(v342, litlen) - 1) >> 32;
            v355->len = v352;
            if ( v352 > v330 )
              goto LABEL_513;
            v340 = v352;
            if ( (v904 + v352) == v910 )
              goto LABEL_513;
          }
          if ( ++v342 >= v343 )
          {
            v893[v335] = v901;
            if ( v338 < v341 )
              goto LABEL_512;
            v356 = 0;
            v357 = 0;
            v358 = ~(-1 << v884);
            v359 = v137 + 7;
            while ( 2 )
            {
              if ( v356 >= v357 )
                v391 = v357;
              else
                v391 = v356;
              v392 = &v137[v338];
              v393 = v904 + v391;
              v389 = &v392[v391];
              if ( v116 <= v904 + v391 )
              {
                v390 = (v904 + v391);
              }
              else
              {
                v394 = *v393 ^ *v389;
                if ( v394 )
                {
                  v388 = __clz(__rbit64(v394)) >> 3;
LABEL_494:
                  v395 = v388 + v391;
                  if ( v395 <= v340 )
                  {
                    v397 = v904 + v395;
                  }
                  else
                  {
                    v396 = &v905[v124];
                    if ( v395 > v236 - v338 )
                      v236 = v338 + v395;
                    ++v124;
                    v396->off = v901 + 2 - v338;
                    v396->len = v395;
                    if ( v395 > 0x1000 )
                      goto LABEL_512;
                    v340 = v395;
                    v397 = v904 + v395;
                    if ( (v904 + v395) == v910 )
                      goto LABEL_512;
                  }
                  v398 = v392[v395];
                  v399 = *v397;
                  v400 = 2 * (v338 & v332);
                  v149 = v398 >= v399;
                  v401 = &v334[v400];
                  if ( v149 )
                  {
                    *v237 = v338;
                    if ( v338 <= v889 )
                      goto LABEL_510;
                    v237 = &v334[v400];
                    v357 = v395;
                    if ( !v358 )
                      goto LABEL_512;
                  }
                  else
                  {
                    *v234 = v338;
                    if ( v338 <= v889 )
                      goto LABEL_511;
                    v234 = v401 + 1;
                    v356 = v395;
                    ++v401;
                    if ( !v358 )
                      goto LABEL_512;
                  }
                  v338 = *v401;
                  --v358;
                  if ( *v401 < v341 )
                    goto LABEL_512;
                  continue;
                }
                v381 = &v359[v338];
                v382 = v904;
                v383 = v391 + 1;
                while ( v382 + v383 + 7 < v116 )
                {
                  v384 = *&v381[v383];
                  v385 = *(v382 + v383 + 7);
                  v381 += 8;
                  ++v382;
                  v386 = v385 ^ v384;
                  if ( v386 )
                  {
                    v387 = __clz(__rbit64(v386));
                    v137 = v906;
                    v388 = v382 + (v387 >> 3) - v904;
                    goto LABEL_494;
                  }
                }
                v137 = v906;
                v389 = &v381[v391 + 1];
                v390 = (v382 + v391 + 8);
              }
              break;
            }
            if ( v390 < v909 && *v389 == *v390 )
            {
              ++v390;
              v389 += 4;
            }
            if ( v390 < v908 && *v389 == *v390 )
            {
              v390 = (v390 + 2);
              v389 += 2;
            }
            if ( v390 < v910 && *v389 == *v390 )
              v390 = (v390 + 1);
            v388 = v390 - v393;
            goto LABEL_494;
          }
        }
        v345 = v904 + 2;
LABEL_418:
        if ( v345 < v909 && *v350 == *v345 )
        {
          v345 += 2;
          v350 += 4;
        }
        if ( v345 < v908 && *v350 == *v345 )
        {
          ++v345;
          v350 += 2;
        }
        if ( v345 < v910 && *v350 == *v345 )
          LODWORD(v345) = v345 + 1;
        LODWORD(v349) = v345 - v344;
        goto LABEL_428;
      }
      v205 = ms->cParams.hashLog;
      v206 = *v904;
      v207 = ms->cParams.chainLog - 1;
      if ( ms->cParams.targetLength >= 0xFFF )
        v208 = 4095;
      else
        v208 = ms->cParams.targetLength;
      v881 = ms->cParams.searchLog;
      v209 = v166 - ms->window.dictLimit;
      v210 = ~(-1 << v207);
      v211 = 1 << ms->cParams.windowLog;
      v212 = ms->chainTable;
      if ( v166 <= v210 )
        v213 = ~(-1 << v207);
      else
        v213 = v166;
      v886 = (-1640531535 * v206) >> -v205;
      v890 = ms->hashTable;
      v214 = v166 - ms->window.lowLimit > v211 && ms->loadedDictEnd == 0;
      v153 = ms->hashTable[(-1640531535 * v206) >> -v205];
      if ( v214 )
        v215 = v166 - v211;
      else
        v215 = ms->window.lowLimit;
      v125 = v903 - 1;
      matchTable = v905;
      v151 = &v212[2 * (v166 & ~(-1 << v207))];
      v216 = v213 + (-1 << v207) + 1;
      if ( v215 )
        v217 = v215;
      else
        v217 = 1;
      v124 = 0;
      v147 = v166 + 9;
      v152 = v151 + 1;
      v218 = litlen == 0;
      if ( litlen )
        v219 = 3;
      else
        v219 = 4;
      v220 = v904 + 3;
      do
      {
        if ( v218 == 3 )
          v283 = *rep - 1;
        else
          v283 = rep[v218];
        if ( v283 - 1 >= v209 )
        {
          v284 = 0;
        }
        else
        {
          v284 = 0;
          if ( v901 - v283 >= v215 && ((*(v904 - v283) ^ v206) & 0xFFFFFF) == 0 )
          {
            v285 = -v283;
            v282 = &v220[-v283];
            if ( v116 <= v220 )
            {
              v277 = (v904 + 3);
            }
            else
            {
              v286 = *v220 ^ *v282;
              if ( v286 )
              {
                v281 = __clz(__rbit64(v286)) >> 3;
LABEL_317:
                v284 = v281 + 3;
                goto LABEL_318;
              }
              v277 = (v904 + 11);
              while ( v277 < v116 )
              {
                v278 = *(v277 + v285);
                v279 = *v277;
                v277 += 4;
                v280 = v279 ^ v278;
                if ( v280 )
                {
                  v281 = v277 + (__clz(__rbit64(v280)) >> 3) - 8 - v220;
                  goto LABEL_317;
                }
              }
              v282 = v277 + v285;
            }
            if ( v277 < v909 && *v282 == *v277 )
            {
              v277 += 2;
              v282 += 4;
            }
            if ( v277 < v908 && *v282 == *v277 )
            {
              ++v277;
              v282 += 2;
            }
            if ( v277 < v910 && *v282 == *v277 )
              LODWORD(v277) = v277 + 1;
            LODWORD(v281) = v277 - v220;
            goto LABEL_317;
          }
        }
LABEL_318:
        if ( v125 < v284 )
        {
          v287 = &v905[v124++];
          v287->off = (__PAIR64__(v218, litlen) - 1) >> 32;
          v287->len = v284;
          if ( v284 > v208 )
            goto LABEL_513;
          v125 = v284;
          if ( (v904 + v284) == v910 )
            goto LABEL_513;
        }
        ++v218;
      }
      while ( v218 < v219 );
      if ( v125 > 2 )
      {
        v117 = v903;
        v120 = v901;
      }
      else
      {
        hashLog3 = ms->hashLog3;
        hashTable3 = ms->hashTable3;
        v290 = (900185344 * v206) >> -hashLog3;
        if ( v855 < v901 )
        {
          v291 = 32 - hashLog3;
          v292 = v855;
          do
          {
            hashTable3[(900185344 * *&v137[v292]) >> v291] = v292;
            ++v292;
          }
          while ( v901 != v292 );
        }
        v293 = hashTable3[v290];
        v117 = v903;
        if ( v293 < v217 )
        {
          v120 = v901;
          goto LABEL_60;
        }
        v120 = v901;
        v294 = v901 - v293;
        if ( (v901 - v293) >> 18 )
        {
LABEL_60:
          v855 = v120;
        }
        else
        {
          v122 = &v137[v293];
          if ( v116 <= v904 )
          {
            v121 = v904;
LABEL_46:
            if ( v121 < v909 && *v122 == *v121 )
            {
              ++v121;
              v122 += 4;
            }
            if ( v121 < v908 && *v122 == *v121 )
            {
              v121 = (v121 + 2);
              v122 += 2;
            }
            if ( v121 < v910 && *v122 == *v121 )
              v121 = (v121 + 1);
            v123 = v121 - v904;
          }
          else
          {
            v295 = *v904 ^ *v122;
            if ( v295 )
            {
              v123 = __clz(__rbit64(v295)) >> 3;
            }
            else
            {
              v122 = &v137[v293 + 8];
              v121 = v904 + 1;
              do
              {
                if ( v121 >= v116 )
                  goto LABEL_46;
                v160 = *v122;
                v122 += 8;
                v159 = v160;
                v161 = *v121;
                v121 += 2;
                v162 = v161 ^ v159;
              }
              while ( !v162 );
              v123 = v121 + (__clz(__rbit64(v162)) >> 3) - 8 - v904;
            }
          }
          v120 = v901;
          v855 = v901;
          if ( v123 >= 3 )
          {
            v905->off = v294 + 2;
            v905->len = v123;
            if ( v123 > v208 || (v904 + v123) == v910 )
            {
              v124 = 1;
              v855 = v901;
              ms->nextToUpdate = v901 + 1;
              goto LABEL_514;
            }
            v124 = 1;
            v125 = v123;
            goto LABEL_60;
          }
        }
      }
      v890[v886] = v120;
      if ( v153 < v217 )
        goto LABEL_62;
      v126 = 0;
      v127 = 0;
      v128 = v120 + 2;
      v129 = ~(-1 << v881);
      v130 = v137 + 7;
      while ( 2 )
      {
        if ( v126 >= v127 )
          v141 = v127;
        else
          v141 = v126;
        v142 = &v137[v153];
        v143 = v904 + v141;
        v139 = &v142[v141];
        if ( v116 <= v904 + v141 )
        {
          v140 = (v904 + v141);
        }
        else
        {
          v144 = *v143 ^ *v139;
          if ( v144 )
          {
            v138 = __clz(__rbit64(v144)) >> 3;
            goto LABEL_88;
          }
          v131 = &v130[v153];
          v132 = v904;
          v133 = v141 + 1;
          while ( v132 + v133 + 7 < v116 )
          {
            v134 = *&v131[v133];
            v135 = *(v132 + v133 + 7);
            v131 += 8;
            ++v132;
            if ( v135 != v134 )
            {
              v136 = __clz(__rbit64(v135 ^ v134));
              matchTable = v905;
              v137 = v906;
              v138 = v132 + (v136 >> 3) - v904;
              goto LABEL_88;
            }
          }
          matchTable = v905;
          v137 = v906;
          v139 = &v131[v141 + 1];
          v140 = (v132 + v141 + 8);
        }
        if ( v140 < v909 )
        {
          if ( *v139 == *v140 )
          {
            ++v140;
            v139 += 4;
          }
          v137 = v906;
        }
        if ( v140 < v908 )
        {
          if ( *v139 == *v140 )
          {
            v140 = (v140 + 2);
            v139 += 2;
          }
          v137 = v906;
        }
        if ( v140 < v910 )
        {
          v137 = v906;
          if ( *v139 == *v140 )
            v140 = (v140 + 1);
        }
        v138 = v140 - v143;
LABEL_88:
        v145 = v138 + v141;
        if ( v145 <= v125 )
        {
          v117 = v903;
          v148 = v904 + v145;
LABEL_95:
          v149 = v142[v145] >= *v148;
          v150 = &v212[2 * (v153 & v210)];
          if ( v149 )
          {
            *v152 = v153;
            if ( v153 <= v216 )
            {
              v152 = v911;
              goto LABEL_62;
            }
            v152 = &v212[2 * (v153 & v210)];
            v127 = v145;
            if ( !v129 )
              goto LABEL_62;
          }
          else
          {
            *v151 = v153;
            if ( v153 <= v216 )
            {
              v151 = v911;
              goto LABEL_62;
            }
            v151 = v150 + 1;
            v126 = v145;
            ++v150;
            if ( !v129 )
              goto LABEL_62;
          }
          v153 = *v150;
          --v129;
          if ( *v150 < v217 )
            goto LABEL_62;
          continue;
        }
        break;
      }
      v146 = &matchTable[v124];
      if ( v145 > v147 - v153 )
        v147 = v153 + v145;
      ++v124;
      v146->off = v128 - v153;
      v146->len = v145;
      if ( v145 <= 0x1000 )
      {
        v117 = v903;
        v125 = v145;
        v148 = v904 + v145;
        if ( (v904 + v145) == v910 )
          goto LABEL_62;
        goto LABEL_95;
      }
      v117 = v903;
LABEL_62:
      *v152 = 0;
      *v151 = 0;
      ms->nextToUpdate = v147 - 8;
LABEL_514:
      v114 = v904;
LABEL_515:
      nbMatches = v124;
      v402 = v114;
      _ZSTD_optLdm_processMatchCandidate(&optLdm, matchTable, &nbMatches, v114 - v878, v910 - v114);
      v403 = nbMatches;
      if ( nbMatches )
      {
        priceTable->rep[0] = *rep;
        priceTable->rep[1] = rep[1];
        v404 = rep[2];
        priceTable->mlen = 0;
        priceTable->litlen = litlen;
        priceTable->rep[2] = v404;
        priceType = ms->opt.priceType;
        if ( priceType == zop_predef )
        {
          v114 = v904;
          v406 = (__clz(litlen + 1) << 8) ^ 0x1F00;
        }
        else
        {
          if ( litlen < 0x40 )
            v407 = ZSTD_LLcode_LL_Code_0[litlen];
          else
            v407 = (__clz(litlen) ^ 0x1F) + 19;
          v114 = v904;
          v406 = ms->opt.litLengthSumBasePrice
               + (LL_bits_1[v407] << 8)
               - ((__clz(ms->opt.litLengthFreq[v407] + 1) << 8) ^ 0x1F00);
        }
        v408 = (v403 - 1);
        priceTable->price = v406;
        len = matchTable[v408].len;
        if ( len > v874 )
        {
          off = matchTable[v408].off;
          v155 = 0;
          goto LABEL_1107;
        }
        if ( priceType == zop_predef )
          v410 = 0;
        else
          v410 = ms->opt.litLengthSumBasePrice - ((__clz(*ms->opt.litLengthFreq + 1) << 8) ^ 0x1F00);
        v411 = priceTable + 1;
        for ( i = 1; i < v117; ++i )
        {
          v411->price = 0x40000000;
          ++v411;
        }
        v413 = 0;
        v414 = v410 + v406;
        do
        {
          v415 = &matchTable[v413];
          v416 = v415->len;
          if ( i <= v416 )
          {
            v417 = v415->off;
            v418 = __clz(v417 + 1) ^ 0x1F;
            v419 = (v418 << 9) - 9728;
            if ( v418 <= 0x13 )
              v419 = 0;
            v420 = (((v418 & 0x3F) << 8) | 0x33) + v419;
            do
            {
              if ( priceType == zop_predef )
              {
                v421 = (v418 << 8) + 4096 + ((__clz(i - 2) << 8) ^ 0x1F00);
              }
              else
              {
                v422 = i - 3;
                v423 = (__clz(ms->opt.offCodeFreq[v418] + 1) << 8) ^ 0x1F00;
                if ( (i - 3) < 0x80 )
                  v424 = ZSTD_MLcode_ML_Code_0[v422];
                else
                  v424 = (__clz(v422) ^ 0x1F) + 36;
                v421 = v420
                     + ms->opt.offCodeSumBasePrice
                     - v423
                     + ms->opt.matchLengthSumBasePrice
                     + (ML_bits_1[v424] << 8)
                     - ((__clz(ms->opt.matchLengthFreq[v424] + 1) << 8) ^ 0x1F00);
              }
              v425 = &priceTable[i];
              v425->mlen = i;
              v425->litlen = litlen;
              LODWORD(i) = i + 1;
              v425->price = v414 + v421;
              v425->off = v417;
            }
            while ( i <= v416 );
          }
          ++v413;
        }
        while ( v413 != v403 );
        v426 = i - 1;
        if ( i == 1 )
          goto LABEL_1103;
        v427 = (v910 - 4);
        v428 = 1;
        v866 = v904 + 12;
        while ( 2 )
        {
          v523 = v428 - 1;
          v490 = v904 + v428;
          if ( priceTable[v523].mlen )
            v524 = 1;
          else
            v524 = priceTable[v523].litlen + 1;
          price = priceTable[v523].price;
          v526 = ms->opt.priceType;
          if ( ms->opt.literalCompressionMode == ZSTD_lcm_uncompressed )
          {
            v527 = price + 2048;
            if ( v526 != zop_predef )
            {
              if ( v524 >= 0x40 )
                goto LABEL_704;
LABEL_709:
              v528 = ZSTD_LLcode_LL_Code_0[v524];
              goto LABEL_710;
            }
LABEL_707:
            v529 = v527 + ((__clz(v524 + 1) << 8) ^ 0x1F00);
            v530 = (__clz(v524) << 8) ^ 0x1F00;
          }
          else
          {
            if ( v526 == zop_predef )
            {
              v527 = price + 1536;
              goto LABEL_707;
            }
            v527 = ms->opt.litSumBasePrice + price - ((__clz(ms->opt.litFreq[*(v490 - 1)] + 1) << 8) ^ 0x1F00);
            if ( v524 < 0x40 )
              goto LABEL_709;
LABEL_704:
            v528 = (__clz(v524) ^ 0x1F) + 19;
LABEL_710:
            v531 = ms->opt.litLengthFreq;
            v532 = v528;
            litLengthSumBasePrice = ms->opt.litLengthSumBasePrice;
            v534 = LL_bits_1[v532];
            v535 = v531[v532];
            v536 = v524 - 1;
            v529 = litLengthSumBasePrice + v527 + (v534 << 8) - ((__clz(v535 + 1) << 8) ^ 0x1F00);
            if ( v524 - 1 < 0x40 )
              v537 = ZSTD_LLcode_LL_Code_0[v536];
            else
              v537 = (__clz(v536) ^ 0x1F) + 19;
            v530 = litLengthSumBasePrice + (LL_bits_1[v537] << 8) - ((__clz(v531[v537] + 1) << 8) ^ 0x1F00);
          }
          v538 = &priceTable[v428];
          v541 = v538->price;
          p_mlen = &v538->mlen;
          v540 = v541;
          v542 = v529 - v530;
          if ( v542 <= v541 )
          {
            v550 = &priceTable[v428];
            v540 = v542;
            v550->off = 0;
            v550->mlen = 0;
            v550->litlen = v524;
            v550->price = v542;
LABEL_719:
            v551 = &priceTable[v523];
            v552 = v551->rep[2];
            v553 = *v551->rep;
            v554 = &priceTable[v428];
            v543 = 0;
            v554->rep[2] = v552;
            *v554->rep = v553;
            v555 = 1;
            if ( v490 <= v427 )
              goto LABEL_733;
LABEL_720:
            v556 = v428 + 1;
LABEL_1100:
            v428 = v556;
            if ( v556 > v426 )
              goto LABEL_1103;
            continue;
          }
          break;
        }
        v543 = *p_mlen;
        if ( !*p_mlen )
          goto LABEL_719;
        v544 = priceTable[v428].off;
        v545 = v428 - v543;
        v546 = priceTable[v545].rep;
        if ( v544 < 3 )
        {
          if ( priceTable[v428].litlen )
            v557 = priceTable[v428].off;
          else
            v557 = v544 + 1;
          if ( v557 )
          {
            if ( v557 == 3 )
            {
              v547 = *v546;
              v549 = v547 - 1;
            }
            else
            {
              v549 = priceTable[v545].rep[v557];
              v547 = *v546;
            }
            v518 = v557 > 1;
            v558 = 2;
            if ( v518 )
              v558 = 1;
            v548 = &priceTable[v545].rep[v558];
          }
          else
          {
            v549 = *v546;
            v547 = priceTable[v545].rep[1];
            v548 = &priceTable[v545].rep[2];
          }
        }
        else
        {
          v547 = *v546;
          v548 = &priceTable[v545].rep[1];
          v549 = v544 - 2;
        }
        v559 = *v548;
        v555 = 0;
        v560 = v549 | (v547 << 32);
        v561 = &priceTable[v428];
        *v561->rep = v560;
        v561->rep[2] = v559;
        if ( v490 > v427 )
          goto LABEL_720;
LABEL_733:
        if ( v428 == v426 )
        {
          v426 = v428;
LABEL_1103:
          v768 = &priceTable[v426];
          len = v768->mlen;
          litlen = v768->litlen;
          v769 = *v768->rep;
          v114 = v904;
          v868 = v768->price;
          off = v768->off;
          v915 = v768->rep[2];
          if ( v426 <= litlen + len )
            v770 = litlen + len;
          else
            v770 = v426;
          *maxSymbolValuePtr = v769;
          v155 = v770 - (litlen + len);
          v117 = v903;
          if ( !len )
            goto LABEL_108;
          goto LABEL_1107;
        }
        v556 = v428 + 1;
        if ( priceTable[v428 + 1].price <= v540 + 128 )
          goto LABEL_1100;
        v885 = v543 != 0;
        if ( v555 )
          litlen = priceTable[v428].litlen;
        else
          litlen = 0;
        v873 = p_mlen;
        v876 = v540;
        if ( ms->opt.priceType == zop_predef )
          v875 = 0;
        else
          v875 = ms->opt.litLengthSumBasePrice - ((__clz(*ms->opt.litLengthFreq + 1) << 8) ^ 0x1F00);
        v445 = ms->window.base;
        v562 = ms->nextToUpdate;
        if ( &v445[v562] > v490 )
        {
          v456 = 0;
          goto LABEL_1071;
        }
        v563 = ms->cParams.minMatch;
        v564 = v490 - v445;
        v872 = v543;
        v902 = v904 + v428;
        v907 = ms->window.base;
        v899 = v490 - v445;
        if ( v562 >= v490 - v445 )
          goto LABEL_804;
        v879 = ms->cParams.minMatch;
        v895 = ms->hashTable;
        do
        {
          v565 = ms->cParams.hashLog;
          v566 = &v445[v562];
          switch ( v563 )
          {
            case 5u:
              v567 = *v566;
              v568 = -1157627904;
              goto LABEL_750;
            case 6u:
              v567 = *v566;
              v568 = -1080360960;
              goto LABEL_750;
            case 7u:
              v567 = *v566;
              v568 = -1079680256;
              goto LABEL_750;
            case 8u:
              v567 = *v566;
              v568 = -1213897629;
LABEL_750:
              v569 = (v567 * (v568 | 0xCF1BBCDC00000000LL)) >> -v565;
              break;
            default:
              v569 = (-1640531535 * *v566) >> -v565;
              break;
          }
          v570 = v569;
          v571 = ms->chainTable;
          v572 = ms->window.lowLimit;
          v573 = v895[v570];
          v574 = ms->cParams.searchLog;
          v575 = -1 << (ms->cParams.chainLog - 1);
          v576 = ~v575;
          v577 = 2 * (v562 & ~v575);
          v578 = v562 + 9;
          if ( v562 <= ~v575 )
            v579 = ~v575;
          else
            v579 = v562;
          v580 = &v571[v577];
          v895[v570] = v562;
          if ( v573 < v572 )
          {
            v581 = 0;
            *v580 = 0;
            goto LABEL_801;
          }
          v582 = 0;
          v583 = 0;
          v584 = v579 - v576;
          v585 = v580 + 1;
          v586 = ~(-1 << v574);
          v587 = 8;
          while ( 1 )
          {
            if ( v582 >= v583 )
              v595 = v583;
            else
              v595 = v582;
            v596 = &v445[v573];
            v597 = &v566[v595];
            v594 = &v596[v595];
            if ( v116 <= &v566[v595] )
            {
              v589 = &v566[v595];
            }
            else
            {
              v598 = *v597 ^ *v594;
              if ( v598 )
              {
                v593 = __clz(__rbit64(v598)) >> 3;
                goto LABEL_781;
              }
              v588 = &v907[v595 + 1];
              while ( 1 )
              {
                v589 = (v588 + v562 + 7);
                if ( v589 >= v116 )
                  break;
                v590 = *(v588 + v573 + 7);
                v591 = *(v588 + v562 + 7);
                v588 += 8;
                v592 = v591 ^ v590;
                if ( v592 )
                {
                  matchTable = v905;
                  v593 = v588 + v562 + (__clz(__rbit64(v592)) >> 3) - 1 - v597;
                  goto LABEL_781;
                }
              }
              matchTable = v905;
              v594 = (v588 + v573 + 7);
            }
            if ( v589 < v909 )
            {
              if ( *v594 == *v589 )
              {
                v589 += 4;
                v594 += 4;
              }
              matchTable = v905;
            }
            if ( v589 < v908 )
            {
              if ( *v594 == *v589 )
              {
                v589 += 2;
                v594 += 2;
              }
              matchTable = v905;
            }
            if ( v589 < v910 )
            {
              matchTable = v905;
              if ( *v594 == *v589 )
                ++v589;
            }
            v593 = v589 - v597;
LABEL_781:
            v599 = v593 + v595;
            if ( v599 > v587 )
            {
              v587 = v599;
              if ( v599 > v578 - v573 )
              {
                v578 = v573 + v599;
                v587 = v599;
              }
            }
            v445 = v907;
            if ( &v566[v599] == v910 )
              goto LABEL_796;
            v600 = &v571[2 * (v573 & v576)];
            if ( v596[v599] < v566[v599] )
              break;
            *v585 = v573;
            if ( v573 <= v584 )
            {
              v585 = v911;
              goto LABEL_796;
            }
            v583 = v599;
            v585 = &v571[2 * (v573 & v576)];
            if ( !v586 )
              goto LABEL_796;
LABEL_791:
            v573 = *v600;
            --v586;
            if ( *v600 < v572 )
              goto LABEL_796;
          }
          *v580 = v573;
          if ( v573 > v584 )
          {
            v580 = v600 + 1;
            v582 = v599;
            ++v600;
            if ( !v586 )
              goto LABEL_796;
            goto LABEL_791;
          }
          v580 = v911;
LABEL_796:
          v563 = v879;
          *v585 = 0;
          *v580 = 0;
          if ( v587 < 0x181 )
          {
            v581 = 0;
          }
          else
          {
            v581 = v587 - 384;
            if ( (v587 - 384) >= 0xC0 )
              v581 = 192;
          }
          v490 = v904 + v428;
          v564 = v899;
LABEL_801:
          if ( v581 <= v578 + -8 - v562 )
            v581 = v578 + -8 - v562;
          LODWORD(v562) = v581 + v562;
        }
        while ( v562 < v564 );
LABEL_804:
        ms->nextToUpdate = v564;
        v601 = priceTable[v428].rep;
        if ( v563 - 6 < 2 )
        {
          v617 = (v490 + 4);
          v616 = *v490;
          if ( ms->cParams.targetLength >= 0xFFF )
            v618 = 4095;
          else
            v618 = ms->cParams.targetLength;
          v619 = -1 << (LOBYTE(ms->cParams.chainLog) - 1);
          v857 = ms->cParams.searchLog;
          v620 = ms->chainTable;
          v621 = 1 << ms->cParams.windowLog;
          v455 = v564 + 9;
          v622 = v564 - ms->window.dictLimit;
          v623 = ~v619;
          v624 = 2 * (v564 & ~v619);
          if ( v564 <= ~v619 )
            v625 = ~v619;
          else
            v625 = v564;
          v460 = &v620[v624];
          v897 = v625 - v623;
          v870 = v460 + 1;
          if ( v564 - ms->window.lowLimit > v621 && ms->loadedDictEnd == 0 )
            v627 = v564 - v621;
          else
            v627 = ms->window.lowLimit;
          if ( v627 )
            v628 = v627;
          else
            v628 = 1;
          v859 = (0xCF1BBCDCBF9B0000LL * v616) >> -ms->cParams.hashLog;
          v863 = ms->hashTable;
          if ( v872 )
            v629 = 4;
          else
            v629 = 3;
          v630 = ms->hashTable[(0xCF1BBCDCBF9B0000LL * v616) >> -ms->cParams.hashLog];
          v631 = v903 - 1;
          v456 = 0;
          v632 = v872 != 0;
          while ( 1 )
          {
            if ( v632 == 3 )
              v639 = *v601 - 1;
            else
              v639 = priceTable[v428].rep[v632];
            if ( v639 - 1 >= v622 )
            {
              v640 = 0;
              goto LABEL_874;
            }
            v640 = 0;
            if ( v899 - v639 < v627 || *&v902[-v639] != v616 )
              goto LABEL_874;
            v641 = -v639;
            v638 = &v617[-v639];
            if ( v116 <= v617 )
              break;
            v642 = *v617 ^ *v638;
            if ( !v642 )
            {
              v633 = &v866[v428];
              while ( v633 < v116 )
              {
                v634 = *(v633 + v641);
                v635 = *v633;
                v633 += 4;
                v636 = v635 ^ v634;
                if ( v636 )
                {
                  v445 = v907;
                  v637 = v633 + (__clz(__rbit64(v636)) >> 3) - 8 - v617;
                  goto LABEL_873;
                }
              }
              v445 = v907;
              v638 = v633 + v641;
              goto LABEL_861;
            }
            v637 = __clz(__rbit64(v642)) >> 3;
LABEL_873:
            v640 = v637 + 4;
LABEL_874:
            if ( v631 < v640 )
            {
              v643 = &matchTable[v456++];
              v643->off = v632 - v885;
              v643->len = v640;
              if ( v640 > v618 )
                goto LABEL_1070;
              v631 = v640;
              if ( &v902[v640] == v910 )
                goto LABEL_1070;
            }
            if ( ++v632 >= v629 )
            {
              v863[v859] = v899;
              if ( v630 < v628 )
                goto LABEL_1013;
              v644 = v904 + v428;
              v433 = v460 + 1;
              v645 = 0;
              v646 = 0;
              v647 = ~(-1 << v857);
              v648 = v445 + 7;
              while ( 1 )
              {
                if ( v645 >= v646 )
                  v659 = v646;
                else
                  v659 = v645;
                v660 = &v445[v630];
                v661 = &v644[v659];
                v657 = &v660[v659];
                if ( v116 <= &v644[v659] )
                {
                  v658 = &v644[v659];
                }
                else
                {
                  v662 = *v661 ^ *v657;
                  if ( v662 )
                  {
                    v656 = __clz(__rbit64(v662)) >> 3;
                    goto LABEL_904;
                  }
                  v649 = &v648[v630];
                  v650 = v904 + v428;
                  v651 = v659 + 1;
                  while ( 1 )
                  {
                    v652 = &v650[v651];
                    if ( &v650[v651 + 7] >= v116 )
                      break;
                    v653 = *&v649[v651];
                    v649 += 8;
                    v650 += 8;
                    v654 = *(v652 + 7) ^ v653;
                    if ( v654 )
                    {
                      v655 = __clz(__rbit64(v654));
                      matchTable = v905;
                      v445 = v907;
                      v656 = &v650[v659 + (v655 >> 3)] - v661;
                      goto LABEL_904;
                    }
                  }
                  v657 = &v649[v659 + 1];
                  matchTable = v905;
                  v445 = v907;
                  v658 = &v650[v659 + 8];
                }
                if ( v658 < v909 )
                {
                  if ( *v657 == *v658 )
                  {
                    v658 += 4;
                    v657 += 4;
                  }
                  v445 = v907;
                }
                if ( v658 < v908 )
                {
                  if ( *v657 == *v658 )
                  {
                    v658 += 2;
                    v657 += 2;
                  }
                  v445 = v907;
                }
                if ( v658 < v910 )
                {
                  v445 = v907;
                  if ( *v657 == *v658 )
                    ++v658;
                }
                v656 = v658 - v661;
LABEL_904:
                v663 = v656 + v659;
                if ( v663 <= v631 )
                {
                  v644 = v904 + v428;
                  v665 = &v902[v663];
                }
                else
                {
                  v664 = &matchTable[v456];
                  if ( v663 > v455 - v630 )
                    v455 = v630 + v663;
                  ++v456;
                  v664->off = v899 + 2 - v630;
                  v664->len = v663;
                  if ( v663 > 0x1000 )
                    goto LABEL_1014;
                  v644 = v904 + v428;
                  v665 = &v902[v663];
                  v631 = v663;
                  if ( &v902[v663] == v910 )
                    goto LABEL_1014;
                }
                v149 = v660[v663] >= *v665;
                v666 = &v620[2 * (v630 & v623)];
                if ( v149 )
                {
                  *v433 = v630;
                  if ( v630 <= v897 )
                  {
LABEL_628:
                    v433 = v911;
LABEL_1014:
                    *v433 = 0;
                    goto LABEL_1069;
                  }
                  v433 = &v620[2 * (v630 & v623)];
                  v646 = v663;
                  if ( !v647 )
                    goto LABEL_1014;
                }
                else
                {
                  *v460 = v630;
                  if ( v630 <= v897 )
                  {
LABEL_629:
                    v460 = v911;
                    goto LABEL_1014;
                  }
                  v460 = v666 + 1;
                  v645 = v663;
                  ++v666;
                  if ( !v647 )
                    goto LABEL_1014;
                }
                v630 = *v666;
                --v647;
                if ( *v666 < v628 )
                  goto LABEL_1014;
              }
            }
          }
          v633 = v617;
LABEL_861:
          if ( v633 < v909 )
          {
            if ( *v638 == *v633 )
            {
              v633 += 2;
              v638 += 4;
            }
            v445 = v907;
          }
          if ( v633 < v908 )
          {
            if ( *v638 == *v633 )
            {
              ++v633;
              v638 += 2;
            }
            v445 = v907;
          }
          if ( v633 < v910 )
          {
            v445 = v907;
            if ( *v638 == *v633 )
              LODWORD(v633) = v633 + 1;
          }
          LODWORD(v637) = v633 - v617;
          goto LABEL_873;
        }
        if ( v563 == 5 )
        {
          v688 = *v490;
          v686 = (v490 + 4);
          v687 = v688;
          if ( ms->cParams.targetLength >= 0xFFF )
            v689 = 4095;
          else
            v689 = ms->cParams.targetLength;
          v690 = -1 << (LOBYTE(ms->cParams.chainLog) - 1);
          v691 = ms->chainTable;
          v860 = ms->cParams.searchLog;
          v692 = 1 << ms->cParams.windowLog;
          v693 = ~v690;
          v455 = v564 + 9;
          v694 = v564 - v692;
          v695 = v564 - ms->window.dictLimit;
          v696 = 2 * (v564 & ~v690);
          if ( v564 <= ~v690 )
            v697 = ~v690;
          else
            v697 = v564;
          v460 = &v691[v696];
          v898 = v697 - v693;
          v870 = v460 + 1;
          if ( v564 - ms->window.lowLimit <= v692 || ms->loadedDictEnd != 0 )
            v694 = ms->window.lowLimit;
          v864 = ms->hashTable;
          v461 = v864[(0xCF1BBCDCBB000000LL * v687) >> -LOBYTE(ms->cParams.hashLog)];
          v699 = (0xCF1BBCDCBB000000LL * v687) >> -LOBYTE(ms->cParams.hashLog);
          if ( v694 )
            v700 = v694;
          else
            v700 = 1;
          if ( v872 )
            v701 = 4;
          else
            v701 = 3;
          v458 = v903 - 1;
          v456 = 0;
          v702 = v872 != 0;
          while ( 1 )
          {
            if ( v702 == 3 )
              v709 = *v601 - 1;
            else
              v709 = priceTable[v428].rep[v702];
            if ( v709 - 1 >= v695 )
            {
              v710 = 0;
              goto LABEL_1008;
            }
            v710 = 0;
            if ( v899 - v709 < v694 || *&v902[-v709] != v687 )
              goto LABEL_1008;
            v711 = -v709;
            v708 = &v686[-v709];
            if ( v116 <= v686 )
              break;
            v712 = *v686 ^ *v708;
            if ( !v712 )
            {
              v703 = &v866[v428];
              while ( v703 < v116 )
              {
                v704 = *(v703 + v711);
                v705 = *v703;
                v703 += 4;
                v706 = v705 ^ v704;
                if ( v706 )
                {
                  v445 = v907;
                  v707 = v703 + (__clz(__rbit64(v706)) >> 3) - 8 - v686;
                  goto LABEL_1007;
                }
              }
              v445 = v907;
              v708 = v703 + v711;
              goto LABEL_995;
            }
            v707 = __clz(__rbit64(v712)) >> 3;
LABEL_1007:
            v710 = v707 + 4;
LABEL_1008:
            if ( v458 < v710 )
            {
              v713 = &matchTable[v456++];
              v713->off = v702 - v885;
              v713->len = v710;
              if ( v710 > v689 )
                goto LABEL_1070;
              v458 = v710;
              if ( &v902[v710] == v910 )
                goto LABEL_1070;
            }
            if ( ++v702 >= v701 )
            {
              v864[v699] = v899;
              if ( v461 < v700 )
              {
LABEL_1013:
                v433 = v870;
                goto LABEL_1014;
              }
              v432 = v904 + v428;
              v433 = v460 + 1;
              v434 = 0;
              v435 = 0;
              v436 = ~(-1 << v860);
              v437 = v445 + 7;
              while ( 2 )
              {
                if ( v434 >= v435 )
                  v449 = v435;
                else
                  v449 = v434;
                v450 = &v445[v461];
                v451 = &v432[v449];
                v447 = &v450[v449];
                if ( v116 <= &v432[v449] )
                {
                  v448 = &v432[v449];
                }
                else
                {
                  v452 = *v451 ^ *v447;
                  if ( v452 )
                  {
                    v446 = __clz(__rbit64(v452)) >> 3;
LABEL_572:
                    v453 = v446 + v449;
                    if ( v453 <= v458 )
                    {
                      v432 = v904 + v428;
                      v457 = &v902[v453];
                    }
                    else
                    {
                      v454 = &matchTable[v456];
                      if ( v453 > v455 - v461 )
                        v455 = v461 + v453;
                      ++v456;
                      v454->off = v899 + 2 - v461;
                      v454->len = v453;
                      if ( v453 > 0x1000 )
                        goto LABEL_1014;
                      v432 = v904 + v428;
                      v457 = &v902[v453];
                      v458 = v453;
                      if ( &v902[v453] == v910 )
                        goto LABEL_1014;
                    }
                    v149 = v450[v453] >= *v457;
                    v459 = &v691[2 * (v461 & v693)];
                    if ( v149 )
                    {
                      *v433 = v461;
                      if ( v461 <= v898 )
                        goto LABEL_628;
                      v433 = &v691[2 * (v461 & v693)];
                      v435 = v453;
                      if ( !v436 )
                        goto LABEL_1014;
                    }
                    else
                    {
                      *v460 = v461;
                      if ( v461 <= v898 )
                        goto LABEL_629;
                      v460 = v459 + 1;
                      v434 = v453;
                      ++v459;
                      if ( !v436 )
                        goto LABEL_1014;
                    }
                    v461 = *v459;
                    --v436;
                    if ( *v459 < v700 )
                      goto LABEL_1014;
                    continue;
                  }
                  v438 = &v437[v461];
                  v439 = v904 + v428;
                  v440 = v449 + 1;
                  while ( 1 )
                  {
                    v441 = &v439[v440];
                    if ( &v439[v440 + 7] >= v116 )
                      break;
                    v442 = *&v438[v440];
                    v438 += 8;
                    v439 += 8;
                    v443 = *(v441 + 7) ^ v442;
                    if ( v443 )
                    {
                      v444 = __clz(__rbit64(v443));
                      matchTable = v905;
                      v445 = v907;
                      v446 = &v439[v449 + (v444 >> 3)] - v451;
                      goto LABEL_572;
                    }
                  }
                  v447 = &v438[v449 + 1];
                  matchTable = v905;
                  v445 = v907;
                  v448 = &v439[v449 + 8];
                }
                break;
              }
              if ( v448 < v909 )
              {
                if ( *v447 == *v448 )
                {
                  v448 += 4;
                  v447 += 4;
                }
                v445 = v907;
              }
              if ( v448 < v908 )
              {
                if ( *v447 == *v448 )
                {
                  v448 += 2;
                  v447 += 2;
                }
                v445 = v907;
              }
              if ( v448 < v910 )
              {
                v445 = v907;
                if ( *v447 == *v448 )
                  ++v448;
              }
              v446 = v448 - v451;
              goto LABEL_572;
            }
          }
          v703 = v686;
LABEL_995:
          if ( v703 < v909 )
          {
            if ( *v708 == *v703 )
            {
              v703 += 2;
              v708 += 4;
            }
            v445 = v907;
          }
          if ( v703 < v908 )
          {
            if ( *v708 == *v703 )
            {
              ++v703;
              v708 += 2;
            }
            v445 = v907;
          }
          if ( v703 < v910 )
          {
            v445 = v907;
            if ( *v708 == *v703 )
              LODWORD(v703) = v703 + 1;
          }
          LODWORD(v707) = v703 - v686;
          goto LABEL_1007;
        }
        if ( v563 != 3 )
        {
          v714 = (v490 + 4);
          v715 = *v490;
          if ( ms->cParams.targetLength >= 0xFFF )
            v716 = 4095;
          else
            v716 = ms->cParams.targetLength;
          v861 = ms->cParams.searchLog;
          v717 = -1 << (LOBYTE(ms->cParams.chainLog) - 1);
          v718 = ms->chainTable;
          v719 = 1 << ms->cParams.windowLog;
          v455 = v564 + 9;
          v720 = v564 - ms->window.dictLimit;
          v721 = ~v717;
          v722 = 2 * (v564 & ~v717);
          if ( v564 <= ~v717 )
            v723 = ~v717;
          else
            v723 = v564;
          v460 = &v718[v722];
          v880 = v723 - v721;
          v894 = v460 + 1;
          if ( v564 - ms->window.lowLimit > v719 && ms->loadedDictEnd == 0 )
            v725 = v564 - v719;
          else
            v725 = ms->window.lowLimit;
          if ( v725 )
            v726 = v725;
          else
            v726 = 1;
          if ( v872 )
            v727 = 4;
          else
            v727 = 3;
          v865 = (-1640531535 * v715) >> -ms->cParams.hashLog;
          v486 = ms->hashTable[v865];
          v484 = v903 - 1;
          v456 = 0;
          v728 = v872 != 0;
          v871 = ms->hashTable;
          while ( 1 )
          {
            if ( v728 == 3 )
              v735 = *v601 - 1;
            else
              v735 = priceTable[v428].rep[v728];
            if ( v735 - 1 >= v720 )
            {
              v736 = 0;
              goto LABEL_1063;
            }
            v736 = 0;
            if ( v899 - v735 < v725 || v715 != *&v902[-v735] )
              goto LABEL_1063;
            v737 = -v735;
            v734 = &v714[-v735];
            if ( v116 <= v714 )
              break;
            v738 = *v714 ^ *v734;
            if ( !v738 )
            {
              v729 = &v866[v428];
              while ( v729 < v116 )
              {
                v730 = *(v729 + v737);
                v731 = *v729;
                v729 += 4;
                v732 = v731 ^ v730;
                if ( v732 )
                {
                  v445 = v907;
                  v733 = v729 + (__clz(__rbit64(v732)) >> 3) - 8 - v714;
                  goto LABEL_1062;
                }
              }
              v445 = v907;
              v734 = v729 + v737;
              goto LABEL_1050;
            }
            v733 = __clz(__rbit64(v738)) >> 3;
LABEL_1062:
            v736 = v733 + 4;
LABEL_1063:
            if ( v484 < v736 )
            {
              v739 = &matchTable[v456++];
              v739->off = v728 - v885;
              v739->len = v736;
              if ( v736 > v716 )
                goto LABEL_1070;
              v484 = v736;
              if ( &v902[v736] == v910 )
                goto LABEL_1070;
            }
            if ( ++v728 >= v727 )
            {
              v871[v865] = v899;
              if ( v486 < v726 )
              {
LABEL_1068:
                *v894 = 0;
LABEL_1069:
                *v460 = 0;
                ms->nextToUpdate = v455 - 8;
LABEL_1070:
                LODWORD(v490) = v904 + v428;
                goto LABEL_1071;
              }
              v462 = v904 + v428;
              v463 = 0;
              v464 = 0;
              v465 = ~(-1 << v861);
              v466 = v445 + 7;
              while ( 2 )
              {
                if ( v463 >= v464 )
                  v477 = v464;
                else
                  v477 = v463;
                v478 = &v445[v486];
                v479 = &v462[v477];
                v475 = &v478[v477];
                if ( v116 <= &v462[v477] )
                {
                  v476 = &v462[v477];
                }
                else
                {
                  v480 = *v479 ^ *v475;
                  if ( v480 )
                  {
                    v474 = __clz(__rbit64(v480)) >> 3;
LABEL_612:
                    v481 = v474 + v477;
                    if ( v481 <= v484 )
                    {
                      v462 = v904 + v428;
                      v483 = &v902[v481];
                    }
                    else
                    {
                      v482 = &matchTable[v456];
                      if ( v481 > v455 - v486 )
                        v455 = v486 + v481;
                      ++v456;
                      v482->off = v899 + 2 - v486;
                      v482->len = v481;
                      if ( v481 > 0x1000 )
                        goto LABEL_1068;
                      v462 = v904 + v428;
                      v483 = &v902[v481];
                      v484 = v481;
                      if ( &v902[v481] == v910 )
                        goto LABEL_1068;
                    }
                    v149 = v478[v481] >= *v483;
                    v485 = &v718[2 * (v486 & v721)];
                    if ( v149 )
                    {
                      *v894 = v486;
                      if ( v486 <= v880 )
                      {
                        v894 = v911;
                        goto LABEL_1068;
                      }
                      v894 = &v718[2 * (v486 & v721)];
                      v464 = v481;
                      if ( !v465 )
                        goto LABEL_1068;
                    }
                    else
                    {
                      *v460 = v486;
                      if ( v486 <= v880 )
                      {
                        v460 = v911;
                        goto LABEL_1068;
                      }
                      v460 = v485 + 1;
                      v463 = v481;
                      ++v485;
                      if ( !v465 )
                        goto LABEL_1068;
                    }
                    v486 = *v485;
                    --v465;
                    if ( *v485 < v726 )
                      goto LABEL_1068;
                    continue;
                  }
                  v467 = &v466[v486];
                  v468 = v904 + v428;
                  v469 = v477 + 1;
                  while ( 1 )
                  {
                    v470 = &v468[v469];
                    if ( &v468[v469 + 7] >= v116 )
                      break;
                    v471 = *&v467[v469];
                    v467 += 8;
                    v468 += 8;
                    v472 = *(v470 + 7) ^ v471;
                    if ( v472 )
                    {
                      v473 = __clz(__rbit64(v472));
                      matchTable = v905;
                      v445 = v907;
                      v474 = &v468[v473 >> 3] - v462;
                      goto LABEL_612;
                    }
                  }
                  v475 = &v467[v477 + 1];
                  matchTable = v905;
                  v445 = v907;
                  v476 = &v468[v477 + 8];
                }
                break;
              }
              if ( v476 < v909 )
              {
                if ( *v475 == *v476 )
                {
                  v476 += 4;
                  v475 += 4;
                }
                v445 = v907;
              }
              if ( v476 < v908 )
              {
                if ( *v475 == *v476 )
                {
                  v476 += 2;
                  v475 += 2;
                }
                v445 = v907;
              }
              if ( v476 < v910 )
              {
                v445 = v907;
                if ( *v475 == *v476 )
                  ++v476;
              }
              v474 = v476 - v479;
              goto LABEL_612;
            }
          }
          v729 = v714;
LABEL_1050:
          if ( v729 < v909 )
          {
            if ( *v734 == *v729 )
            {
              v729 += 2;
              v734 += 4;
            }
            v445 = v907;
          }
          if ( v729 < v908 )
          {
            if ( *v734 == *v729 )
            {
              ++v729;
              v734 += 2;
            }
            v445 = v907;
          }
          if ( v729 < v910 )
          {
            v445 = v907;
            if ( *v734 == *v729 )
              LODWORD(v729) = v729 + 1;
          }
          LODWORD(v733) = v729 - v714;
          goto LABEL_1062;
        }
        v602 = (v490 + 3);
        v603 = *v490;
        if ( ms->cParams.targetLength >= 0xFFF )
          v604 = 4095;
        else
          v604 = ms->cParams.targetLength;
        v856 = ms->cParams.searchLog;
        v605 = -1 << (LOBYTE(ms->cParams.chainLog) - 1);
        v606 = 1 << ms->cParams.windowLog;
        v512 = v564 + 9;
        v607 = v564 - ms->window.dictLimit;
        v608 = ~v605;
        v609 = 2 * (v564 & ~v605);
        if ( v564 <= ~v605 )
          v610 = ~v605;
        else
          v610 = v564;
        v516 = &ms->chainTable[v609];
        v896 = v610 - v608;
        if ( v564 - ms->window.lowLimit > v606 && ms->loadedDictEnd == 0 )
          v612 = v564 - v606;
        else
          v612 = ms->window.lowLimit;
        if ( v612 )
          v613 = v612;
        else
          v613 = 1;
        v858 = (-1640531535 * v603) >> -ms->cParams.hashLog;
        v862 = ms->hashTable;
        if ( v872 )
          v614 = 4;
        else
          v614 = 3;
        v517 = ms->hashTable[(-1640531535 * v603) >> -ms->cParams.hashLog];
        v514 = v903 - 1;
        v456 = 0;
        v615 = v872 != 0;
        v869 = ms->chainTable;
        do
        {
          if ( v615 == 3 )
            v673 = *v601 - 1;
          else
            v673 = priceTable[v428].rep[v615];
          if ( v673 - 1 >= v607 )
          {
            v674 = 0;
          }
          else
          {
            v674 = 0;
            if ( v899 - v673 >= v612 && ((*&v902[-v673] ^ v603) & 0xFFFFFF) == 0 )
            {
              v675 = -v673;
              v672 = &v602[-v673];
              if ( v116 <= v602 )
              {
                v667 = v602;
              }
              else
              {
                v676 = *v602 ^ *v672;
                if ( v676 )
                {
                  v671 = __clz(__rbit64(v676)) >> 3;
LABEL_947:
                  v674 = v671 + 3;
                  goto LABEL_948;
                }
                v667 = (v904 + v428 + 11);
                while ( v667 < v116 )
                {
                  v668 = *(v667 + v675);
                  v669 = *v667;
                  v667 += 4;
                  v670 = v669 ^ v668;
                  if ( v670 )
                  {
                    v445 = v907;
                    v671 = v667 + (__clz(__rbit64(v670)) >> 3) - 8 - v602;
                    goto LABEL_947;
                  }
                }
                v445 = v907;
                v672 = v667 + v675;
              }
              if ( v667 < v909 )
              {
                if ( *v672 == *v667 )
                {
                  v667 += 2;
                  v672 += 4;
                }
                v445 = v907;
              }
              if ( v667 < v908 )
              {
                if ( *v672 == *v667 )
                {
                  ++v667;
                  v672 += 2;
                }
                v445 = v907;
              }
              if ( v667 < v910 )
              {
                v445 = v907;
                if ( *v672 == *v667 )
                  LODWORD(v667) = v667 + 1;
              }
              LODWORD(v671) = v667 - v602;
              goto LABEL_947;
            }
          }
LABEL_948:
          if ( v514 < v674 )
          {
            v677 = &matchTable[v456++];
            v677->off = v615 - v885;
            v677->len = v674;
            if ( v674 > v604 )
              goto LABEL_1070;
            v514 = v674;
            if ( &v902[v674] == v910 )
              goto LABEL_1070;
          }
          ++v615;
        }
        while ( v615 < v614 );
        if ( v514 > 2 )
        {
          v429 = v899;
          v430 = v516 + 1;
          v431 = v869;
          goto LABEL_644;
        }
        v678 = ms->hashLog3;
        v679 = ms->hashTable3;
        v680 = (900185344 * v603) >> -v678;
        if ( v855 < v899 )
        {
          v681 = 32 - v678;
          v682 = v855;
          do
          {
            v679[(900185344 * *&v445[v682]) >> v681] = v682;
            ++v682;
          }
          while ( v899 != v682 );
        }
        v683 = v679[v680];
        v430 = v516 + 1;
        v431 = v869;
        if ( v683 < v613 || (v684 = v899 - v683, (v899 - v683) >> 18) )
        {
          v429 = v899;
LABEL_631:
          v855 = v429;
          goto LABEL_644;
        }
        v488 = &v445[v683];
        if ( v116 <= v902 )
        {
          v487 = (v904 + v428);
LABEL_633:
          if ( v487 < v909 && *v488 == *v487 )
          {
            ++v487;
            v488 += 4;
          }
          if ( v487 < v908 && *v488 == *v487 )
          {
            v487 = (v487 + 2);
            v488 += 2;
          }
          if ( v487 < v910 && *v488 == *v487 )
            v487 = (v487 + 1);
          v489 = v487 - v902;
        }
        else
        {
          v685 = *v902 ^ *v488;
          if ( v685 )
          {
            v489 = __clz(__rbit64(v685)) >> 3;
          }
          else
          {
            v488 = &v445[v683 + 8];
            v487 = (v904 + v428 + 8);
            do
            {
              if ( v487 >= v116 )
                goto LABEL_633;
              v520 = *v488;
              v488 += 8;
              v519 = v520;
              v521 = *v487;
              v487 += 2;
              v522 = v521 ^ v519;
            }
            while ( !v522 );
            v489 = v487 + (__clz(__rbit64(v522)) >> 3) - 8 - v902;
          }
        }
        v429 = v899;
        v855 = v899;
        if ( v489 >= 3 )
        {
          matchTable->off = v684 + 2;
          matchTable->len = v489;
          v518 = v489 > v604;
          LODWORD(v490) = v904 + v428;
          if ( v518 || &v902[v489] == v910 )
          {
            v456 = 1;
            v855 = v899;
            ms->nextToUpdate = v899 + 1;
            goto LABEL_1071;
          }
          v429 = v899;
          v456 = 1;
          v514 = v489;
          goto LABEL_631;
        }
LABEL_644:
        v862[v858] = v429;
        if ( v517 < v613 )
        {
LABEL_645:
          LODWORD(v490) = v904 + v428;
          goto LABEL_646;
        }
        v490 = v904 + v428;
        v491 = 0;
        v492 = 0;
        v493 = v429 + 2;
        v494 = ~(-1 << v856);
        v495 = v445 + 7;
        while ( 2 )
        {
          if ( v491 >= v492 )
            v506 = v492;
          else
            v506 = v491;
          v507 = &v445[v517];
          v508 = &v490[v506];
          v504 = &v507[v506];
          if ( v116 <= &v490[v506] )
          {
            v505 = &v490[v506];
          }
          else
          {
            v509 = *v508 ^ *v504;
            if ( v509 )
            {
              v503 = __clz(__rbit64(v509)) >> 3;
              goto LABEL_672;
            }
            v496 = &v495[v517];
            v497 = v904 + v428;
            v498 = v506 + 1;
            while ( 1 )
            {
              v499 = &v497[v498];
              if ( &v497[v498 + 7] >= v116 )
                break;
              v500 = *&v496[v498];
              v496 += 8;
              v497 += 8;
              v501 = *(v499 + 7) ^ v500;
              if ( v501 )
              {
                v502 = __clz(__rbit64(v501));
                matchTable = v905;
                v445 = v907;
                v503 = &v497[v506 + (v502 >> 3)] - v508;
                goto LABEL_672;
              }
            }
            v504 = &v496[v506 + 1];
            matchTable = v905;
            v445 = v907;
            v505 = &v497[v506 + 8];
          }
          if ( v505 < v909 )
          {
            if ( *v504 == *v505 )
            {
              v505 += 4;
              v504 += 4;
            }
            v445 = v907;
          }
          if ( v505 < v908 )
          {
            if ( *v504 == *v505 )
            {
              v505 += 2;
              v504 += 2;
            }
            v445 = v907;
          }
          if ( v505 < v910 )
          {
            v445 = v907;
            if ( *v504 == *v505 )
              ++v505;
          }
          v503 = v505 - v508;
LABEL_672:
          v510 = v503 + v506;
          if ( v510 <= v514 )
          {
            v490 = v904 + v428;
            v513 = &v902[v510];
          }
          else
          {
            v511 = &matchTable[v456];
            if ( v510 > v512 - v517 )
              v512 = v517 + v510;
            ++v456;
            v511->off = v493 - v517;
            v511->len = v510;
            if ( v510 > 0x1000 )
              goto LABEL_645;
            v490 = v904 + v428;
            v513 = &v902[v510];
            v514 = v510;
            if ( &v902[v510] == v910 )
              goto LABEL_646;
          }
          v149 = v507[v510] >= *v513;
          v515 = &v431[2 * (v517 & v608)];
          if ( !v149 )
          {
            *v516 = v517;
            if ( v517 <= v896 )
            {
              v516 = v911;
              goto LABEL_646;
            }
            v516 = v515 + 1;
            v491 = v510;
            ++v515;
            if ( !v494 )
              goto LABEL_646;
            goto LABEL_685;
          }
          *v430 = v517;
          if ( v517 > v896 )
          {
            v430 = &v431[2 * (v517 & v608)];
            v492 = v510;
            if ( !v494 )
              goto LABEL_646;
LABEL_685:
            v517 = *v515;
            --v494;
            if ( *v515 < v613 )
              goto LABEL_646;
            continue;
          }
          break;
        }
        v430 = v911;
LABEL_646:
        *v430 = 0;
        *v516 = 0;
        ms->nextToUpdate = v512 - 8;
LABEL_1071:
        nbMatches = v456;
        _ZSTD_optLdm_processMatchCandidate(&optLdm, matchTable, &nbMatches, v490 - v878, v910 - v490);
        v740 = nbMatches;
        if ( !nbMatches )
        {
LABEL_1099:
          v427 = (v910 - 4);
          v556 = v428 + 1;
          goto LABEL_1100;
        }
        len = matchTable[nbMatches - 1].len;
        if ( len <= v874 && len + v428 <= 0xFFF )
        {
          v741 = 0;
          do
          {
            v742 = &matchTable[v741];
            v743 = v742->off;
            v744 = v742->len;
            v745 = v903;
            if ( v741 )
              v745 = matchTable[(v741 - 1)].len + 1;
            if ( v744 >= v745 )
            {
              v746 = ms->opt.priceType;
              v747 = __clz(v743 + 1) ^ 0x1F;
              v748 = (v747 << 9) - 9728;
              v749 = v744 + v428;
              if ( v747 <= 0x13 )
                v748 = 0;
              v750 = 0;
              v751 = (((v747 & 0x3F) << 8) | 0x33) + v748;
              v752 = v744 + v428;
              do
              {
                v753 = v744 + v428;
                if ( v746 == zop_predef )
                {
                  v754 = (v747 << 8) + 4096 + ((__clz(v744 - 2) << 8) ^ 0x1F00);
                }
                else
                {
                  v755 = v744 - 3;
                  v756 = (__clz(ms->opt.offCodeFreq[v747] + 1) << 8) ^ 0x1F00;
                  if ( v744 - 3 < 0x80 )
                    v757 = ZSTD_MLcode_ML_Code_0[v755];
                  else
                    v757 = (__clz(v755) ^ 0x1F) + 36;
                  v754 = v751
                       + ms->opt.offCodeSumBasePrice
                       - v756
                       + ms->opt.matchLengthSumBasePrice
                       + (ML_bits_1[v757] << 8)
                       - ((__clz(ms->opt.matchLengthFreq[v757] + 1) << 8) ^ 0x1F00);
                }
                v758 = v875 + v876 + v754;
                if ( v753 <= v426 )
                {
                  v766 = &priceTable[v753];
                  if ( v758 >= v766->price )
                    break;
                  v765 = v753;
                }
                else
                {
                  v759 = v426;
                  v760 = v749 - v750 - v426;
                  if ( v760 < 2 )
                    goto LABEL_1092;
                  v761 = (v752 - v426) & 0xFFFFFFFFFFFFFFFELL;
                  v762 = &priceTable[v426 + 2];
                  v759 += v760 & 0xFFFFFFFFFFFFFFFELL;
                  do
                  {
                    v762[-1].price = 0x40000000;
                    v762->price = 0x40000000;
                    v762 += 2;
                    v761 -= 2LL;
                  }
                  while ( v761 );
                  if ( v760 != (v760 & 0xFFFFFFFFFFFFFFFELL) )
                  {
LABEL_1092:
                    v763 = v752 - v759;
                    v764 = &priceTable[v759 + 1];
                    do
                    {
                      --v763;
                      v764->price = 0x40000000;
                      ++v764;
                    }
                    while ( v763 );
                  }
                  v765 = v753;
                  v766 = &priceTable[v753];
                  v426 = v752;
                }
                v767 = &priceTable[v765];
                v767->off = v743;
                v767->mlen = v744--;
                --v752;
                ++v750;
                v767->litlen = litlen;
                v766->price = v758;
              }
              while ( v744 >= v745 );
            }
            ++v741;
          }
          while ( v741 != v740 );
          goto LABEL_1099;
        }
        off = matchTable[nbMatches - 1].off;
        if ( *v873 )
          v119 = 0;
        else
          v119 = priceTable[v428].litlen;
        v114 = v904;
        v154 = v428 - v119;
        if ( v154 <= 0x1000 )
          v155 = v154;
        else
          v155 = 0;
        v117 = v903;
        if ( !len )
        {
LABEL_108:
          v156 = &priceTable[v155];
          v157 = v156->rep[2];
          v158 = *v156->rep;
          rep[2] = v157;
          *rep = v158;
          goto LABEL_1121;
        }
LABEL_1107:
        v771 = priceTable[v155].rep;
        if ( off < 3 )
        {
          if ( litlen )
            v775 = off;
          else
            v775 = off + 1;
          if ( v775 )
          {
            if ( v775 == 3 )
            {
              v772 = *v771;
              v774 = v772 - 1;
            }
            else
            {
              v774 = priceTable[v155].rep[v775];
              v772 = *v771;
            }
            v518 = v775 > 1;
            v776 = 2;
            if ( v518 )
              v776 = 1;
            v773 = &priceTable[v155].rep[v776];
          }
          else
          {
            v774 = *v771;
            v772 = priceTable[v155].rep[1];
            v773 = &priceTable[v155].rep[2];
          }
        }
        else
        {
          v772 = *v771;
          v773 = &priceTable[v155].rep[1];
          v774 = off - 2;
        }
        v777 = *v773;
        *rep = v774 | (v772 << 32);
        rep[2] = v777;
LABEL_1121:
        v778 = v155 + 1;
        v779 = &priceTable[v155 + 1];
        v779->mlen = len;
        v779->litlen = litlen;
        v779->price = v868;
        v779->off = off;
        v780 = *maxSymbolValuePtr;
        v779->rep[2] = v915;
        v781 = v155;
        *v779->rep = v780;
        if ( !v155 )
        {
          v790 = (v910 - 16);
          v789 = seqStore;
          v115 = v877;
          v791 = (v910 - 4);
          v792 = 1;
          goto LABEL_1128;
        }
        do
        {
          v782 = &priceTable[v781];
          mlen = v782->mlen;
          v784 = v782->litlen;
          v785 = *&v782->litlen;
          v786 = *&v782->price;
          v787 = &priceTable[v155];
          v788 = v784 + mlen;
          if ( v781 <= v788 )
            v781 = v788;
          v781 -= v788;
          --v155;
          *&v787->litlen = v785;
          *&v787->price = v786;
        }
        while ( v781 );
        v790 = (v910 - 16);
        v789 = seqStore;
        v115 = v877;
        v791 = (v910 - 4);
        v792 = v155 + 1;
        if ( v155 + 1 <= v778 )
        {
LABEL_1128:
          while ( 1 )
          {
            v793 = &priceTable[v792];
            v795 = v793->mlen;
            v794 = v793->litlen;
            if ( v795 )
              break;
            v114 = v115 + v794;
LABEL_1167:
            if ( ++v792 > v778 )
              goto LABEL_1168;
          }
          v796 = v793->off;
          if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
          {
            if ( v794 )
            {
              v797 = ms->opt.litFreq;
              v798 = v115;
              v799 = v794;
              do
              {
                v800 = *v798++;
                --v799;
                v797[v800] += 2;
              }
              while ( v799 );
            }
            ms->opt.litSum += 2 * v794;
          }
          if ( v794 < 0x40 )
            v801 = ZSTD_LLcode_LL_Code_0[v794];
          else
            v801 = (__clz(v794) ^ 0x1F) + 19;
          v802 = v796 + 1;
          ++ms->opt.litLengthFreq[v801];
          v803 = ms->opt.offCodeFreq;
          v804 = __clz(v802);
          ++ms->opt.litLengthSum;
          ++v803[v804 ^ 0x1F];
          v805 = v795 - 3;
          ++ms->opt.offCodeSum;
          if ( v795 - 3 < 0x80 )
            v806 = ZSTD_MLcode_ML_Code_0[v805];
          else
            v806 = (__clz(v805) ^ 0x1F) + 36;
          ++ms->opt.matchLengthFreq[v806];
          ++ms->opt.matchLengthSum;
          lit = v789->lit;
          v808 = (v115 + v794);
          if ( v115 + v794 <= v790 )
          {
            *lit = *v115;
            v811 = v789->lit;
            if ( v794 <= 0x10 )
            {
              v789->lit = &v811[v794];
LABEL_1164:
              sequences = v789->sequences;
              v828 = v795 + v794;
              sequences->litLength = v794;
              sequences->offset = v802;
              if ( v805 >= 0x10000 )
              {
                v829 = (sequences - v789->sequencesStart) >> 3;
                v789->longLengthID = 2;
                v789->longLengthPos = v829;
              }
              v115 += v828;
              v114 = v115;
              sequences->matchLength = v805;
              v789->sequences = sequences + 1;
              goto LABEL_1167;
            }
            v812 = v811 + 16;
            v813 = &v811[v794];
            v814 = (v115 + 16);
            do
            {
              v815 = *v814++;
              *v812++ = v815;
            }
            while ( v812 < v813 );
          }
          else
          {
            if ( v790 >= v115 )
            {
              v810 = &v790[lit - v115];
              v816 = v115;
              do
              {
                v817 = *v816++;
                *lit = v817;
                lit += 16;
              }
              while ( lit < v810 );
              v809 = v790;
              if ( v790 >= v808 )
                goto LABEL_1162;
            }
            else
            {
              v809 = v115;
              v810 = v789->lit;
              if ( v115 >= v808 )
                goto LABEL_1162;
            }
            v818 = v115 + v794 - v809;
            if ( v818 < 0x20 )
            {
              v819 = v810;
              goto LABEL_1161;
            }
            if ( v810 < v808 && v809 < &v810[v794 - v809 + v115] )
            {
              v819 = v810;
              do
              {
LABEL_1161:
                v825 = *v809++;
                *v819++ = v825;
              }
              while ( v809 < v808 );
              goto LABEL_1162;
            }
            v820 = (v809 + 16);
            v819 = &v810[v818 & 0xFFFFFFFFFFFFFFE0LL];
            v809 += v818 & 0xFFFFFFFFFFFFFFE0LL;
            v821 = v810 + 16;
            v822 = v818 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v823 = *(v820 - 1);
              v824 = *v820;
              v820 += 2;
              v822 -= 32LL;
              *(v821 - 1) = v823;
              *v821 = v824;
              v821 += 2;
            }
            while ( v822 );
            if ( (v818 & 0xFFFFFFFFFFFFFFE0LL) != v818 )
              goto LABEL_1161;
          }
LABEL_1162:
          v789->lit += v794;
          if ( v794 >= 0x10000 )
          {
            v826 = (v789->sequences - v789->sequencesStart) >> 3;
            v789->longLengthID = 1;
            v789->longLengthPos = v826;
          }
          goto LABEL_1164;
        }
LABEL_1168:
        if ( ms->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
          ms->opt.litSumBasePrice = (__clz(ms->opt.litSum + 1) << 8) ^ 0x1F00;
        v830 = __clz(ms->opt.matchLengthSum + 1);
        v831 = __clz(ms->opt.offCodeSum + 1);
        ms->opt.litLengthSumBasePrice = (__clz(ms->opt.litLengthSum + 1) << 8) ^ 0x1F00;
        ms->opt.matchLengthSumBasePrice = (v830 << 8) ^ 0x1F00;
        ms->opt.offCodeSumBasePrice = (v831 << 8) ^ 0x1F00;
        if ( v114 >= v791 )
        {
LABEL_1171:
          v878 = v115;
          return v910 - v878;
        }
      }
      else
      {
        v115 = v877;
        v114 = v402 + 1;
        if ( v402 + 1 >= (v910 - 4) )
          goto LABEL_1171;
      }
    }
  }
  return v910 - v878;
}
// B4F708: variable 'v868' is possibly undefined
// BCE494: using guessed type unsigned __int8 ZSTD_LLcode_LL_Code_0[64];
// BCE5A8: using guessed type unsigned __int8 ZSTD_MLcode_ML_Code_0[128];
