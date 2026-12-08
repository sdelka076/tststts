//
// Group: ZSTD_compressBlock_btopt_extDict
// Total functions: 1
//

//----- (0000000000B6D650) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_btopt_extDict(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *base; // x19
  __int64 dictLimit; // x20
  U32 nextToUpdate; // w21
  unsigned int targetLength; // w9
  const rawSeqStore_t *ldmSeqStore; // x8
  int v11; // w9
  __int128 v12; // q0
  __int128 v13; // q1
  char *v14; // x22
  ZSTD_matchState_t *v15; // x26
  U32 litLengthSum; // w9
  ZSTD_literalCompressionMode_e literalCompressionMode; // w8
  ZSTD_match_t *v18; // x23
  ZSTD_optimal_t *v19; // x16
  unsigned int *litFreq; // x9
  __int64 v21; // x8
  int32x4_t v22; // q0
  int32x4_t v23; // q1
  int32x4_t *v24; // x10
  uint32x4_t v25; // q4
  uint32x4_t v26; // q5
  uint32x4_t v27; // q2
  uint32x4_t v28; // q3
  int32x4_t v29; // q2
  int32x4_t v30; // q3
  unsigned int *litLengthFreq; // x8
  uint32x4_t v32; // q1
  uint32x4_t v33; // q2
  uint32x4_t v34; // q4
  uint32x4_t v35; // q17
  uint32x4_t v36; // q19
  uint32x4_t v37; // q20
  int32x4_t v38; // q1
  uint32x4_t v39; // q5
  uint32x4_t v40; // q16
  int32x4_t v41; // q2
  int32x4_t v42; // q4
  uint32x4_t v43; // q5
  uint32x4_t v44; // q7
  int32x4_t v45; // q17
  int32x4_t v46; // q19
  int32x4_t v47; // q20
  uint32x4_t v48; // q21
  uint32x4_t v49; // q22
  uint32x4_t v50; // q23
  int32x4_t v51; // q21
  int32x4_t v52; // q22
  int32x4_t v53; // q23
  unsigned int *matchLengthFreq; // x8
  uint32x4_t v55; // q3
  uint32x4_t v56; // q6
  uint32x4_t v57; // q18
  int32x4_t v58; // q3
  int32x4_t v59; // q6
  int32x4_t v60; // q18
  int32x4_t v61; // q16
  int32x4_t v62; // q7
  uint32x4_t v63; // q21
  uint32x4_t v64; // q22
  int32x4_t v65; // q5
  int32x4_t v66; // q1
  uint32x4_t v67; // q21
  int32x4_t v68; // q2
  int32x4_t v69; // q4
  uint32x4_t v70; // q19
  uint32x4_t v71; // q22
  unsigned int v72; // w9
  int32x4_t v73; // q17
  int32x4_t v74; // q20
  int32x4_t v75; // q19
  int32x4_t v76; // q22
  int v77; // w9
  uint32x4_t *offCodeFreq; // x8
  int32x4_t v79; // q21
  int32x4_t v80; // q6
  int32x4_t v81; // q18
  int32x4_t v82; // q2
  int32x4_t v83; // q16
  int32x4_t v84; // q7
  int32x4_t v85; // q5
  uint32x4_t v86; // q0
  int32x4_t v87; // q0
  int v88; // w12
  const ZSTD_entropyCTables_t *symbolCosts; // x0
  U32 NbBits; // w0
  unsigned int v91; // w9
  __int64 v92; // x24
  U32 v93; // w0
  int v94; // w8
  __int16 v95; // w9
  __int64 v96; // x11
  __int64 v97; // x8
  int32x4_t v98; // q0
  int32x4_t v99; // q1
  unsigned int *v100; // x9
  int32x4_t *v101; // x10
  uint32x4_t v102; // q4
  uint32x4_t v103; // q5
  uint32x4_t v104; // q2
  uint32x4_t v105; // q3
  int32x4_t v106; // q2
  int32x4_t v107; // q3
  unsigned int *v108; // x8
  __int128 v109; // q0
  unsigned int *v110; // x8
  unsigned int *v111; // x8
  unsigned int v112; // w8
  unsigned int v113; // w9
  unsigned int v114; // w10
  const BYTE *v115; // x13
  const BYTE *v116; // x1
  unsigned __int64 v117; // x27
  char *v118; // x9
  __int64 v119; // x13
  unsigned int v120; // w12
  unsigned int *v121; // x15
  unsigned int v122; // w13
  unsigned int v123; // w13
  __int64 v124; // x14
  BYTE *lit; // x15
  BYTE *v126; // x14
  BYTE *v127; // x16
  BYTE *v128; // x17
  BYTE *v129; // x15
  _OWORD *v130; // x14
  unsigned __int64 v131; // x15
  __int128 *v132; // x16
  __int128 v133; // t1
  const BYTE *v134; // x16
  __int128 v135; // t1
  unsigned __int64 v136; // x0
  BYTE *v137; // x15
  const BYTE *v138; // x10
  __int64 v139; // x12
  unsigned int litlen; // w20
  U32 v141; // w9
  unsigned int minMatch; // w17
  unsigned int v143; // w28
  const BYTE *v144; // x23
  U32 *hashTable; // x2
  unsigned int hashLog; // w8
  const BYTE *v147; // x10
  __int64 v148; // x9
  unsigned int v149; // w11
  unsigned __int64 v150; // x8
  __int64 v151; // x14
  U32 *chainTable; // x1
  unsigned __int64 v153; // x3
  U32 lowLimit; // w5
  U32 v155; // w9
  const BYTE *dictBase; // x7
  unsigned int searchLog; // w8
  int v158; // w11
  int v159; // w6
  int v160; // w13
  U32 *v161; // x0
  unsigned int v162; // w8
  unsigned int v163; // w28
  unsigned __int64 v164; // x11
  unsigned __int64 v165; // x30
  const BYTE *v166; // x20
  U32 *v167; // x4
  int v168; // w8
  unsigned __int64 v169; // x7
  const BYTE *v170; // x27
  char *v171; // x19
  const BYTE *v172; // x13
  unsigned __int64 v173; // x16
  const BYTE *v174; // x16
  const BYTE *v175; // x2
  __int64 v176; // x17
  unsigned __int64 v177; // x13
  unsigned __int64 v178; // x2
  unsigned __int64 v179; // x16
  unsigned __int64 v180; // x17
  char *v181; // x13
  const BYTE *v182; // x23
  unsigned __int64 v183; // x16
  unsigned __int64 v184; // x25
  const BYTE *v185; // x26
  const BYTE *v186; // x23
  char *v187; // x13
  char *v188; // x21
  unsigned __int64 v189; // x16
  unsigned __int64 v190; // x21
  char *v191; // x19
  unsigned __int64 v192; // x13
  unsigned __int64 v193; // x13
  const BYTE *v194; // x21
  unsigned __int64 v195; // x13
  char *v196; // x19
  unsigned __int64 v197; // x13
  unsigned __int64 v198; // x2
  const BYTE *v199; // x27
  const BYTE *v200; // x16
  const BYTE *v201; // x22
  __int64 v202; // x17
  unsigned __int64 v203; // x22
  unsigned __int64 v204; // x17
  __int64 v205; // x13
  __int64 v206; // x16
  __int64 v207; // x2
  unsigned __int64 v208; // x16
  U32 *v209; // x14
  char *v210; // x11
  int v211; // w10
  const BYTE *v212; // x16
  int v213; // w0
  unsigned int v214; // w30
  unsigned __int64 v215; // x17
  unsigned int v216; // w2
  unsigned int v217; // w14
  unsigned int v218; // w5
  int v219; // w19
  bool v220; // zf
  const BYTE *v221; // x4
  U32 *v222; // x15
  unsigned int *v223; // x13
  U32 v224; // w20
  int v225; // w14
  unsigned __int64 v226; // x6
  unsigned int v227; // w12
  char *v228; // x0
  unsigned int v229; // w25
  unsigned int v230; // w1
  unsigned __int64 v231; // x7
  unsigned __int64 v232; // x21
  _QWORD *v233; // x28
  unsigned int v234; // w19
  __int64 v235; // x20
  const BYTE *v236; // x16
  int v237; // w14
  unsigned int v238; // w21
  int v239; // w8
  unsigned int v240; // w13
  int v241; // w2
  int v242; // w14
  int v243; // w8
  U32 *v244; // x15
  unsigned __int64 v245; // x17
  bool v246; // zf
  unsigned int v247; // w5
  U32 v248; // w7
  unsigned __int64 v249; // x6
  unsigned int v250; // w14
  int v251; // w8
  U32 *v252; // x13
  unsigned __int64 v253; // x8
  unsigned int v254; // w12
  char *v255; // x11
  char *v256; // x0
  unsigned int v257; // w25
  U32 *v258; // x14
  unsigned int v259; // w30
  __int64 v260; // x1
  __int64 v261; // x3
  unsigned int v262; // w19
  __int64 v263; // x20
  const BYTE *v264; // x16
  int v265; // w14
  unsigned int v266; // w21
  int v267; // w8
  unsigned int v268; // w13
  int v269; // w2
  int v270; // w14
  int v271; // w8
  U32 *v272; // x15
  unsigned __int64 v273; // x17
  bool v274; // zf
  unsigned int v275; // w5
  U32 v276; // w7
  unsigned __int64 v277; // x6
  unsigned int v278; // w14
  int v279; // w8
  unsigned __int64 v280; // x8
  char *v281; // x11
  char *v282; // x0
  unsigned int v283; // w25
  unsigned int v284; // w30
  __int64 v285; // x1
  __int64 v286; // x3
  int v287; // w20
  const BYTE *v288; // x16
  int v289; // w14
  unsigned int v290; // w13
  unsigned int v291; // w21
  int v292; // w8
  int v293; // w2
  int v294; // w14
  int v295; // w8
  bool v296; // zf
  unsigned int v297; // w5
  U32 v298; // w7
  int v299; // w8
  U32 *v300; // x15
  unsigned __int64 v301; // x17
  unsigned __int64 v302; // x6
  unsigned __int64 v303; // x8
  char *v304; // x11
  char *v305; // x0
  unsigned int v306; // w25
  unsigned int v307; // w30
  __int64 v308; // x1
  __int64 v309; // x3
  __int64 v310; // x26
  char *v311; // x27
  char *v312; // x22
  __int64 v313; // x4
  unsigned __int64 v314; // x22
  _QWORD *v315; // x23
  const BYTE *v316; // x27
  _DWORD *v317; // x26
  U32 v318; // w26
  unsigned int v319; // w23
  unsigned int v320; // w19
  __int64 v321; // x22
  __int64 v322; // x26
  char *v323; // x23
  unsigned __int64 v324; // x19
  unsigned __int16 *v325; // x19
  const BYTE *v326; // x22
  const BYTE *v327; // x28
  char *v328; // x22
  unsigned __int64 v329; // x26
  unsigned __int64 v330; // x22
  const BYTE *v331; // x23
  _DWORD *v332; // x19
  __int64 v333; // x22
  __int64 v334; // t1
  unsigned __int64 v335; // x22
  __int64 v336; // x22
  __int64 v337; // t1
  __int64 v338; // t1
  unsigned __int64 v339; // x22
  unsigned __int64 v340; // x22
  unsigned __int64 v341; // x4
  ZSTD_match_t *v342; // x4
  const BYTE *v343; // x23
  unsigned int v344; // w10
  unsigned int v345; // w28
  unsigned __int64 v346; // x11
  unsigned __int64 v347; // x30
  int v348; // w20
  __int64 v349; // x21
  const BYTE *v350; // x27
  BYTE *v351; // x4
  char *v352; // x26
  const BYTE *v353; // x23
  BYTE *v354; // x1
  unsigned __int64 v355; // x4
  __int64 v356; // x23
  BYTE *v357; // x7
  char *v358; // x22
  __int64 v359; // x4
  unsigned __int64 v360; // x22
  unsigned __int64 v361; // x4
  unsigned __int64 v362; // x7
  unsigned __int64 v363; // x7
  unsigned __int64 v364; // x4
  const BYTE *v365; // x26
  BYTE *v366; // x23
  unsigned __int64 v367; // x8
  const BYTE *v368; // x3
  char *v369; // x23
  char *v370; // x19
  char *v371; // x25
  unsigned __int64 v372; // x7
  unsigned __int64 v373; // x25
  char *v374; // x19
  unsigned __int64 v375; // x7
  unsigned __int64 v376; // x1
  unsigned __int64 v377; // x8
  unsigned __int8 *v378; // x1
  char *v379; // x19
  unsigned __int64 v380; // x7
  BYTE *v381; // x28
  unsigned __int64 v382; // x7
  __int64 v383; // x27
  BYTE *v384; // x22
  __int64 v385; // x4
  unsigned __int64 v386; // x22
  BYTE *v387; // x4
  unsigned __int64 v388; // x25
  __int64 v389; // x23
  BYTE *v390; // x1
  BYTE *v391; // x7
  __int64 v392; // x4
  unsigned __int64 v393; // x7
  ZSTD_match_t *v394; // x7
  bool v395; // cf
  unsigned int *v396; // x1
  __int64 v397; // x26
  char *v398; // x27
  char *v399; // x22
  __int64 v400; // x4
  unsigned __int64 v401; // x22
  _QWORD *v402; // x23
  const BYTE *v403; // x27
  _DWORD *v404; // x26
  U32 v405; // w26
  unsigned int v406; // w23
  unsigned int v407; // w19
  __int64 v408; // x22
  __int64 v409; // x26
  char *v410; // x23
  unsigned __int64 v411; // x19
  unsigned __int16 *v412; // x19
  const BYTE *v413; // x22
  const BYTE *v414; // x28
  char *v415; // x22
  unsigned __int64 v416; // x26
  unsigned __int64 v417; // x22
  const BYTE *v418; // x23
  _DWORD *v419; // x19
  __int64 v420; // x22
  __int64 v421; // t1
  unsigned __int64 v422; // x22
  __int64 v423; // x22
  __int64 v424; // t1
  __int64 v425; // t1
  unsigned __int64 v426; // x22
  unsigned __int64 v427; // x22
  ZSTD_match_t *v428; // x4
  const BYTE *v429; // x23
  unsigned int v430; // w10
  unsigned int v431; // w28
  unsigned __int64 v432; // x11
  unsigned __int64 v433; // x30
  int v434; // w20
  __int64 v435; // x21
  const BYTE *v436; // x27
  BYTE *v437; // x4
  char *v438; // x26
  const BYTE *v439; // x23
  BYTE *v440; // x1
  unsigned __int64 v441; // x4
  __int64 v442; // x23
  BYTE *v443; // x7
  char *v444; // x22
  __int64 v445; // x4
  unsigned __int64 v446; // x22
  unsigned __int64 v447; // x4
  unsigned __int64 v448; // x7
  unsigned __int64 v449; // x7
  unsigned __int64 v450; // x4
  const BYTE *v451; // x26
  BYTE *v452; // x23
  unsigned __int64 v453; // x8
  const BYTE *v454; // x3
  char *v455; // x23
  char *v456; // x19
  char *v457; // x25
  unsigned __int64 v458; // x7
  unsigned __int64 v459; // x25
  char *v460; // x19
  unsigned __int64 v461; // x7
  unsigned __int64 v462; // x1
  unsigned __int64 v463; // x8
  unsigned __int8 *v464; // x1
  char *v465; // x19
  unsigned __int64 v466; // x7
  BYTE *v467; // x28
  unsigned __int64 v468; // x7
  __int64 v469; // x27
  BYTE *v470; // x22
  __int64 v471; // x4
  unsigned __int64 v472; // x22
  BYTE *v473; // x4
  unsigned __int64 v474; // x25
  __int64 v475; // x23
  BYTE *v476; // x1
  BYTE *v477; // x7
  __int64 v478; // x4
  unsigned __int64 v479; // x7
  ZSTD_match_t *v480; // x7
  unsigned int *v481; // x1
  __int64 v482; // x26
  char *v483; // x27
  char *v484; // x22
  __int64 v485; // x4
  unsigned __int64 v486; // x22
  _QWORD *v487; // x23
  const BYTE *v488; // x27
  _DWORD *v489; // x26
  U32 v490; // w26
  unsigned int v491; // w23
  unsigned int v492; // w19
  __int64 v493; // x22
  __int64 v494; // x26
  char *v495; // x23
  unsigned __int64 v496; // x19
  unsigned __int16 *v497; // x19
  const BYTE *v498; // x22
  const BYTE *v499; // x28
  char *v500; // x22
  unsigned __int64 v501; // x26
  unsigned __int64 v502; // x22
  const BYTE *v503; // x23
  _DWORD *v504; // x19
  __int64 v505; // x22
  __int64 v506; // t1
  unsigned __int64 v507; // x22
  __int64 v508; // x22
  __int64 v509; // t1
  __int64 v510; // t1
  unsigned __int64 v511; // x22
  unsigned __int64 v512; // x22
  ZSTD_match_t *v513; // x4
  const BYTE *v514; // x23
  unsigned int v515; // w10
  unsigned int v516; // w28
  unsigned __int64 v517; // x11
  unsigned __int64 v518; // x30
  int v519; // w20
  __int64 v520; // x21
  const BYTE *v521; // x27
  BYTE *v522; // x4
  char *v523; // x26
  const BYTE *v524; // x23
  BYTE *v525; // x1
  unsigned __int64 v526; // x4
  __int64 v527; // x23
  BYTE *v528; // x7
  char *v529; // x22
  __int64 v530; // x4
  unsigned __int64 v531; // x22
  unsigned __int64 v532; // x4
  unsigned __int64 v533; // x7
  unsigned __int64 v534; // x7
  unsigned __int64 v535; // x4
  const BYTE *v536; // x26
  BYTE *v537; // x23
  unsigned __int64 v538; // x8
  const BYTE *v539; // x3
  char *v540; // x23
  char *v541; // x19
  char *v542; // x25
  unsigned __int64 v543; // x7
  unsigned __int64 v544; // x25
  char *v545; // x19
  unsigned __int64 v546; // x7
  unsigned __int64 v547; // x1
  unsigned __int64 v548; // x8
  unsigned __int8 *v549; // x1
  char *v550; // x19
  unsigned __int64 v551; // x7
  BYTE *v552; // x28
  unsigned __int64 v553; // x7
  __int64 v554; // x27
  BYTE *v555; // x22
  __int64 v556; // x4
  unsigned __int64 v557; // x22
  BYTE *v558; // x4
  unsigned __int64 v559; // x25
  __int64 v560; // x23
  BYTE *v561; // x1
  BYTE *v562; // x7
  __int64 v563; // x4
  unsigned __int64 v564; // x7
  ZSTD_match_t *v565; // x7
  unsigned int *v566; // x1
  __int64 v567; // x8
  ZSTD_optimal_t *v568; // x25
  U32 v569; // w9
  seqStore_t *v570; // x22
  char *v571; // x6
  ZSTD_OptPrice_e priceType; // w10
  unsigned int v573; // w12
  __int64 v574; // x9
  __int64 v575; // x11
  U32 len; // w9
  unsigned int off; // w11
  unsigned int v578; // w10
  U32 v579; // w13
  ZSTD_optimal_t *v580; // x11
  unsigned __int64 i; // x9
  __int64 v582; // x11
  U32 v583; // w12
  ZSTD_match_t *v584; // x14
  unsigned int v585; // w13
  U32 v586; // w14
  __int64 v587; // x15
  int v588; // w0
  int v589; // w17
  unsigned int v590; // w0
  unsigned int v591; // w2
  unsigned int v592; // w1
  __int64 v593; // x2
  ZSTD_optimal_t *v594; // x1
  unsigned int v595; // w28
  unsigned int v596; // w16
  U32 v597; // w12
  int v598; // w6
  __int64 v599; // x13
  unsigned __int64 v600; // x17
  unsigned __int64 v601; // x14
  BYTE *v602; // x11
  const BYTE *v603; // x25
  char *v604; // x21
  char *v605; // x22
  char *v606; // x26
  char *v607; // x23
  const BYTE *v608; // x19
  char *v609; // x9
  unsigned __int64 v610; // x21
  char *v611; // x21
  char *v612; // x22
  __int64 v613; // x23
  unsigned __int64 v614; // x20
  unsigned __int64 v615; // x22
  unsigned __int64 v616; // x21
  unsigned __int64 v617; // x22
  unsigned __int64 v618; // x21
  const BYTE *v619; // x23
  unsigned __int64 v620; // x19
  unsigned __int64 v621; // x21
  const BYTE *v622; // x23
  char *v623; // x20
  unsigned __int64 v624; // x8
  const BYTE *v625; // x1
  const BYTE *v626; // x20
  char *v627; // x19
  char *v628; // x7
  unsigned __int64 v629; // x21
  unsigned __int64 v630; // x7
  char *v631; // x7
  unsigned __int64 v632; // x19
  unsigned __int64 v633; // x9
  U32 *v634; // x25
  char *v635; // x19
  unsigned __int64 v636; // x8
  char *v637; // x9
  __int64 v638; // x25
  unsigned __int64 v639; // x21
  char *v640; // x22
  __int64 v641; // x27
  unsigned __int64 v642; // x22
  char *v643; // x7
  unsigned __int64 v644; // x20
  const BYTE *v645; // x19
  char *v646; // x9
  char *v647; // x21
  __int64 v648; // x22
  unsigned __int64 v649; // x21
  ZSTD_match_t *v650; // x19
  unsigned int v651; // w15
  U32 v652; // w10
  unsigned __int64 v653; // x4
  unsigned int v654; // w7
  unsigned int *v655; // x9
  unsigned int *v656; // x16
  unsigned int *v657; // x28
  unsigned int v658; // w30
  U32 v659; // w8
  U32 v660; // w17
  const BYTE *v661; // x13
  __int64 v662; // x8
  __int64 v663; // x4
  unsigned int v664; // w9
  int price; // w10
  ZSTD_OptPrice_e v666; // w11
  unsigned int v667; // w10
  __int64 v668; // x12
  unsigned int v669; // w10
  unsigned int v670; // w11
  unsigned int *v671; // x11
  __int64 v672; // x13
  U32 litLengthSumBasePrice; // w12
  U32 v674; // w14
  unsigned int v675; // w15
  unsigned int v676; // w13
  __int64 v677; // x13
  ZSTD_optimal_t *v678; // x13
  U32 *p_mlen; // x13
  signed int v680; // w14
  signed int v681; // t1
  signed int v682; // w10
  unsigned int v683; // w10
  __int64 v684; // x9
  U32 *v685; // x8
  U32 v686; // w8
  U32 *v687; // x11
  unsigned int v688; // w10
  ZSTD_optimal_t *v689; // x11
  ZSTD_optimal_t *v690; // x8
  U32 v691; // w9
  __int64 v692; // x8
  ZSTD_optimal_t *v693; // x10
  int v694; // w9
  unsigned int v695; // w11
  bool v696; // cc
  __int64 v697; // x11
  U32 v698; // w11
  unsigned __int64 v699; // x10
  ZSTD_optimal_t *v700; // x8
  unsigned int v701; // w11
  const BYTE *v702; // x10
  __int64 v703; // x14
  unsigned int v704; // w17
  unsigned int v705; // w16
  unsigned int v706; // w8
  const BYTE *v707; // x1
  __int64 v708; // x9
  unsigned int v709; // w10
  unsigned __int64 v710; // x8
  __int64 v711; // x10
  U32 *v712; // x5
  unsigned __int64 v713; // x7
  U32 v714; // w15
  U32 v715; // w25
  const BYTE *v716; // x20
  unsigned int v717; // w8
  int v718; // w9
  int v719; // w13
  int v720; // w11
  int v721; // w9
  U32 *v722; // x3
  unsigned int v723; // w9
  unsigned int v724; // w12
  unsigned __int64 v725; // x4
  unsigned __int64 v726; // x11
  const BYTE *v727; // x17
  U32 *v728; // x30
  int v729; // w9
  unsigned __int64 v730; // x8
  const BYTE *v731; // x10
  char *v732; // x23
  const BYTE *v733; // x10
  unsigned __int64 v734; // x2
  const BYTE *v735; // x6
  const BYTE *v736; // x21
  __int64 v737; // x2
  unsigned __int64 v738; // x10
  unsigned __int64 v739; // x21
  unsigned __int64 v740; // x2
  unsigned __int64 v741; // x6
  unsigned __int64 v742; // x10
  const BYTE *v743; // x27
  unsigned __int64 v744; // x2
  char *v745; // x23
  unsigned __int64 v746; // x28
  const BYTE *v747; // x16
  const BYTE *v748; // x20
  char *v749; // x27
  char *v750; // x19
  unsigned __int64 v751; // x6
  unsigned __int64 v752; // x19
  char *v753; // x19
  unsigned __int64 v754; // x10
  unsigned __int64 v755; // x10
  char *v756; // x20
  unsigned __int64 v757; // x19
  char *v758; // x20
  unsigned __int64 v759; // x21
  const BYTE *v760; // x23
  const BYTE *v761; // x6
  const BYTE *v762; // x22
  __int64 v763; // x2
  unsigned __int64 v764; // x22
  unsigned __int64 v765; // x10
  __int64 v766; // x10
  __int64 v767; // x6
  __int64 v768; // x20
  unsigned __int64 v769; // x6
  U32 *v770; // x10
  unsigned int v771; // w8
  unsigned int v772; // w8
  U32 *v773; // x14
  const BYTE *v774; // x2
  unsigned __int64 v775; // x0
  unsigned int v776; // w8
  char *v777; // x12
  int v778; // w9
  unsigned int v779; // w7
  U32 *v780; // x15
  int v781; // w17
  unsigned int v782; // w6
  unsigned int v783; // w5
  int v784; // w21
  bool v785; // zf
  U32 v786; // w25
  int v787; // w17
  char *v788; // x11
  unsigned __int16 *v789; // x3
  __int64 v790; // x17
  unsigned __int64 v791; // x7
  __int64 v792; // x1
  const BYTE *v793; // x2
  unsigned __int64 v794; // x0
  unsigned int v795; // w19
  unsigned int v796; // w12
  unsigned int v797; // w16
  __int64 v798; // x7
  int v799; // w11
  unsigned int v800; // w28
  unsigned int v801; // w30
  unsigned int v802; // w9
  int v803; // w8
  bool v804; // zf
  U32 *v805; // x1
  U32 v806; // w9
  U32 *v807; // x6
  int v808; // w8
  unsigned int v809; // w5
  unsigned __int64 v810; // x4
  U32 *v811; // x1
  U32 *v812; // x16
  unsigned __int64 v813; // x11
  unsigned int v814; // w15
  char *v815; // x12
  unsigned __int16 *v816; // x3
  unsigned int v817; // w25
  unsigned int v818; // w6
  unsigned int *v819; // x17
  unsigned int v820; // w13
  __int64 v821; // x8
  __int64 v822; // x30
  const BYTE *v823; // x2
  unsigned __int64 v824; // x0
  unsigned int v825; // w19
  unsigned int v826; // w12
  unsigned int v827; // w16
  __int64 v828; // x7
  int v829; // w11
  unsigned int v830; // w28
  unsigned int v831; // w30
  unsigned int v832; // w9
  int v833; // w8
  bool v834; // zf
  U32 *v835; // x1
  U32 v836; // w9
  U32 *v837; // x6
  int v838; // w8
  unsigned int v839; // w5
  unsigned __int64 v840; // x4
  U32 *v841; // x1
  unsigned __int64 v842; // x11
  char *v843; // x12
  unsigned __int16 *v844; // x3
  unsigned int v845; // w25
  unsigned int v846; // w6
  unsigned int v847; // w13
  __int64 v848; // x8
  __int64 v849; // x30
  const BYTE *v850; // x2
  unsigned __int64 v851; // x0
  unsigned int v852; // w12
  unsigned int v853; // w16
  int v854; // w7
  int v855; // w11
  unsigned int v856; // w28
  unsigned int v857; // w30
  unsigned int v858; // w9
  int v859; // w8
  bool v860; // zf
  U32 *v861; // x1
  U32 v862; // w9
  U32 *v863; // x6
  int v864; // w8
  unsigned int v865; // w5
  unsigned __int64 v866; // x4
  U32 *v867; // x1
  unsigned __int64 v868; // x11
  char *v869; // x12
  unsigned __int16 *v870; // x3
  unsigned int v871; // w6
  __int64 v872; // x8
  __int64 v873; // x30
  __int64 v874; // x23
  char *v875; // x21
  char *v876; // x22
  __int64 v877; // x26
  unsigned __int64 v878; // x22
  unsigned __int64 v879; // x21
  _QWORD *v880; // x20
  const BYTE *v881; // x26
  char *v882; // x23
  unsigned int v883; // w21
  U32 v884; // w20
  unsigned int v885; // w19
  char *v886; // x20
  unsigned __int64 v887; // x19
  unsigned __int16 *v888; // x19
  __int64 v889; // x19
  const BYTE *v890; // x20
  char *v891; // x20
  char *v892; // x23
  unsigned __int64 v893; // x21
  const BYTE *v894; // x26
  char *v895; // x19
  __int64 v896; // x20
  __int64 v897; // t1
  unsigned __int64 v898; // x20
  __int64 v899; // x21
  __int64 v900; // t1
  __int64 v901; // t1
  unsigned __int64 v902; // x21
  unsigned __int64 v903; // x21
  ZSTD_match_t *v904; // x4
  int v905; // w13
  __int64 v906; // x12
  ZSTD_matchState_t *v907; // x28
  ZSTD_match_t *v908; // x30
  unsigned __int64 v909; // x7
  unsigned __int64 v910; // x14
  BYTE *v911; // x11
  const BYTE *v912; // x27
  char *v913; // x21
  char *v914; // x26
  const BYTE *v915; // x20
  char *v916; // x9
  unsigned __int64 v917; // x21
  __int64 v918; // x23
  char *v919; // x21
  char *v920; // x22
  __int64 v921; // x26
  unsigned __int64 v922; // x22
  unsigned __int64 v923; // x21
  unsigned __int64 v924; // x22
  unsigned __int64 v925; // x21
  unsigned __int64 v926; // x20
  unsigned __int64 v927; // x21
  const BYTE *v928; // x26
  char *v929; // x23
  unsigned __int64 v930; // x8
  const BYTE *v931; // x25
  const BYTE *v932; // x20
  char *v933; // x23
  char *v934; // x19
  unsigned __int64 v935; // x21
  unsigned __int64 v936; // x19
  char *v937; // x19
  unsigned __int64 v938; // x20
  unsigned __int64 v939; // x9
  char *v940; // x20
  unsigned __int64 v941; // x21
  char *v942; // x28
  __int64 v943; // x27
  unsigned __int64 v944; // x21
  char *v945; // x22
  __int64 v946; // x30
  unsigned __int64 v947; // x22
  char *v948; // x19
  unsigned __int64 v949; // x21
  const BYTE *v950; // x20
  char *v951; // x9
  char *v952; // x22
  __int64 v953; // x23
  unsigned __int64 v954; // x22
  unsigned __int64 v955; // x20
  unsigned __int64 v956; // x8
  char *v957; // x9
  ZSTD_match_t *v958; // x20
  unsigned int *v959; // x9
  __int64 v960; // x23
  char *v961; // x21
  char *v962; // x22
  __int64 v963; // x26
  unsigned __int64 v964; // x22
  unsigned __int64 v965; // x21
  _QWORD *v966; // x20
  const BYTE *v967; // x26
  char *v968; // x23
  unsigned int v969; // w21
  U32 v970; // w20
  unsigned int v971; // w19
  char *v972; // x20
  unsigned __int64 v973; // x19
  unsigned __int16 *v974; // x19
  __int64 v975; // x19
  const BYTE *v976; // x20
  char *v977; // x20
  char *v978; // x23
  unsigned __int64 v979; // x21
  const BYTE *v980; // x26
  char *v981; // x19
  __int64 v982; // x20
  __int64 v983; // t1
  unsigned __int64 v984; // x20
  __int64 v985; // x21
  __int64 v986; // t1
  __int64 v987; // t1
  unsigned __int64 v988; // x21
  unsigned __int64 v989; // x21
  ZSTD_match_t *v990; // x4
  int v991; // w13
  __int64 v992; // x12
  ZSTD_match_t *v993; // x30
  unsigned __int64 v994; // x7
  unsigned __int64 v995; // x14
  BYTE *v996; // x11
  const BYTE *v997; // x27
  char *v998; // x21
  char *v999; // x26
  const BYTE *v1000; // x20
  char *v1001; // x9
  unsigned __int64 v1002; // x21
  __int64 v1003; // x23
  char *v1004; // x21
  char *v1005; // x22
  __int64 v1006; // x26
  unsigned __int64 v1007; // x22
  unsigned __int64 v1008; // x21
  unsigned __int64 v1009; // x22
  unsigned __int64 v1010; // x21
  unsigned __int64 v1011; // x20
  unsigned __int64 v1012; // x21
  const BYTE *v1013; // x26
  char *v1014; // x23
  unsigned __int64 v1015; // x8
  const BYTE *v1016; // x25
  const BYTE *v1017; // x20
  char *v1018; // x23
  char *v1019; // x19
  unsigned __int64 v1020; // x21
  unsigned __int64 v1021; // x19
  char *v1022; // x19
  unsigned __int64 v1023; // x20
  unsigned __int64 v1024; // x9
  char *v1025; // x20
  unsigned __int64 v1026; // x21
  char *v1027; // x28
  __int64 v1028; // x27
  unsigned __int64 v1029; // x21
  char *v1030; // x22
  __int64 v1031; // x30
  unsigned __int64 v1032; // x22
  char *v1033; // x19
  unsigned __int64 v1034; // x21
  const BYTE *v1035; // x20
  char *v1036; // x9
  char *v1037; // x22
  __int64 v1038; // x23
  unsigned __int64 v1039; // x22
  unsigned __int64 v1040; // x20
  unsigned __int64 v1041; // x8
  char *v1042; // x9
  ZSTD_match_t *v1043; // x20
  unsigned int *v1044; // x9
  __int64 v1045; // x23
  char *v1046; // x21
  char *v1047; // x22
  __int64 v1048; // x26
  unsigned __int64 v1049; // x22
  unsigned __int64 v1050; // x21
  _QWORD *v1051; // x20
  const BYTE *v1052; // x26
  char *v1053; // x23
  unsigned int v1054; // w21
  U32 v1055; // w20
  unsigned int v1056; // w19
  char *v1057; // x20
  unsigned __int64 v1058; // x19
  unsigned __int16 *v1059; // x19
  __int64 v1060; // x19
  const BYTE *v1061; // x20
  char *v1062; // x20
  char *v1063; // x23
  unsigned __int64 v1064; // x21
  __int64 v1065; // x20
  __int64 v1066; // t1
  unsigned __int64 v1067; // x20
  const BYTE *v1068; // x26
  char *v1069; // x19
  __int64 v1070; // x21
  __int64 v1071; // t1
  __int64 v1072; // t1
  unsigned __int64 v1073; // x21
  unsigned __int64 v1074; // x21
  ZSTD_match_t *v1075; // x4
  U32 v1076; // w11
  U32 *v1077; // x8
  __int64 v1078; // x9
  char v1079; // w11
  __int64 v1080; // x12
  __int64 v1081; // x9
  int v1082; // w8
  const BYTE *v1083; // x11
  char *v1084; // x12
  unsigned __int64 v1085; // x13
  unsigned __int64 v1086; // x9
  __int64 v1087; // x23
  char *v1088; // x21
  char *v1089; // x22
  __int64 v1090; // x26
  unsigned __int64 v1091; // x22
  unsigned __int64 v1092; // x21
  _QWORD *v1093; // x20
  const BYTE *v1094; // x26
  char *v1095; // x23
  unsigned int v1096; // w21
  U32 v1097; // w20
  unsigned int v1098; // w19
  char *v1099; // x20
  unsigned __int64 v1100; // x19
  unsigned __int16 *v1101; // x19
  __int64 v1102; // x19
  const BYTE *v1103; // x20
  char *v1104; // x20
  char *v1105; // x23
  unsigned __int64 v1106; // x21
  const BYTE *v1107; // x26
  char *v1108; // x19
  __int64 v1109; // x20
  __int64 v1110; // t1
  unsigned __int64 v1111; // x20
  __int64 v1112; // x21
  __int64 v1113; // t1
  __int64 v1114; // t1
  unsigned __int64 v1115; // x21
  unsigned __int64 v1116; // x21
  ZSTD_match_t *v1117; // x4
  int v1118; // w13
  __int64 v1119; // x12
  ZSTD_match_t *v1120; // x30
  unsigned __int64 v1121; // x7
  unsigned __int64 v1122; // x14
  BYTE *v1123; // x11
  const BYTE *v1124; // x27
  char *v1125; // x21
  char *v1126; // x26
  const BYTE *v1127; // x20
  char *v1128; // x9
  unsigned __int64 v1129; // x21
  __int64 v1130; // x23
  char *v1131; // x21
  char *v1132; // x22
  __int64 v1133; // x26
  unsigned __int64 v1134; // x22
  unsigned __int64 v1135; // x21
  unsigned __int64 v1136; // x22
  unsigned __int64 v1137; // x21
  unsigned __int64 v1138; // x20
  unsigned __int64 v1139; // x21
  const BYTE *v1140; // x26
  char *v1141; // x23
  unsigned __int64 v1142; // x8
  const BYTE *v1143; // x25
  const BYTE *v1144; // x20
  char *v1145; // x23
  char *v1146; // x19
  unsigned __int64 v1147; // x21
  unsigned __int64 v1148; // x19
  char *v1149; // x19
  unsigned __int64 v1150; // x20
  unsigned __int64 v1151; // x9
  char *v1152; // x20
  unsigned __int64 v1153; // x21
  char *v1154; // x28
  __int64 v1155; // x27
  unsigned __int64 v1156; // x21
  char *v1157; // x22
  __int64 v1158; // x30
  unsigned __int64 v1159; // x22
  char *v1160; // x19
  unsigned __int64 v1161; // x21
  const BYTE *v1162; // x20
  char *v1163; // x9
  char *v1164; // x22
  __int64 v1165; // x23
  unsigned __int64 v1166; // x22
  unsigned __int64 v1167; // x20
  unsigned __int64 v1168; // x8
  char *v1169; // x9
  ZSTD_match_t *v1170; // x20
  unsigned int *v1171; // x9
  const BYTE *v1172; // x11
  unsigned __int64 v1173; // x11
  const BYTE *v1174; // x13
  unsigned __int16 *v1175; // x9
  unsigned __int16 *v1176; // x9
  __int64 v1177; // x17
  __int64 v1178; // t1
  __int64 v1179; // t1
  unsigned __int64 v1180; // x17
  char *v1181; // x11
  unsigned __int64 v1182; // x12
  unsigned __int64 v1183; // x11
  __int64 v1184; // x12
  __int64 v1185; // t1
  __int64 v1186; // t1
  unsigned __int64 v1187; // x12
  char *v1188; // x12
  __int64 v1189; // x13
  char *v1190; // x17
  __int64 v1191; // x12
  unsigned __int64 v1192; // x12
  __int64 v1193; // x8
  unsigned int v1194; // w3
  __int64 v1195; // x9
  ZSTD_match_t *v1196; // x12
  U32 v1197; // w11
  unsigned int v1198; // w12
  unsigned int v1199; // w13
  ZSTD_OptPrice_e v1200; // w15
  __int64 v1201; // x17
  int v1202; // w2
  unsigned int v1203; // w16
  int v1204; // w14
  int v1205; // w1
  unsigned int v1206; // w2
  unsigned int v1207; // w3
  unsigned int v1208; // w4
  unsigned int v1209; // w6
  unsigned int v1210; // w5
  __int64 v1211; // x6
  signed int v1212; // w4
  unsigned __int64 v1213; // x6
  unsigned __int64 v1214; // x7
  ZSTD_optimal_t *v1215; // x20
  unsigned __int64 v1216; // x21
  unsigned __int64 v1217; // x5
  ZSTD_optimal_t *v1218; // x6
  __int64 v1219; // x6
  ZSTD_optimal_t *v1220; // x5
  ZSTD_optimal_t *v1221; // x3
  ZSTD_optimal_t *v1222; // x8
  __int64 v1223; // x12
  unsigned int v1224; // w10
  U32 *v1225; // x8
  U32 v1226; // w8
  U32 *v1227; // x12
  unsigned int v1228; // w13
  unsigned int v1229; // w14
  __int64 v1230; // x14
  U32 v1231; // w12
  unsigned int v1232; // w8
  ZSTD_optimal_t *v1233; // x12
  __int64 v1234; // x11
  unsigned int v1235; // w9
  ZSTD_optimal_t *v1236; // x11
  U32 mlen; // w12
  U32 v1238; // w13
  __int128 v1239; // q0
  __int128 v1240; // q1
  ZSTD_optimal_t *v1241; // x11
  unsigned int v1242; // w12
  unsigned int v1243; // w9
  U32 v1244; // w8
  BYTE *v1245; // x26
  char *v1246; // x22
  __int64 v1247; // x14
  unsigned __int64 v1248; // x3
  unsigned __int64 v1249; // x22
  char *v1250; // x3
  const BYTE *v1251; // x26
  U32 v1252; // w23
  U32 v1253; // w19
  unsigned int v1254; // w3
  __int64 v1255; // x19
  const BYTE *v1256; // x23
  __int64 v1257; // x23
  char *v1258; // x3
  unsigned __int64 v1259; // x3
  const BYTE *v1260; // x3
  unsigned __int16 *v1261; // x19
  char *v1262; // x3
  char *v1263; // x26
  unsigned __int64 v1264; // x22
  unsigned __int64 v1265; // x19
  __int64 v1266; // x3
  __int64 v1267; // t1
  unsigned __int64 v1268; // x3
  const BYTE *v1269; // x23
  char *v1270; // x19
  __int64 v1271; // x22
  __int64 v1272; // t1
  __int64 v1273; // t1
  unsigned __int64 v1274; // x22
  char *v1275; // x23
  ZSTD_match_t *v1276; // x14
  unsigned int v1277; // w25
  U32 hashLog3; // w11
  U32 *hashTable3; // x8
  __int64 v1280; // x10
  char v1281; // w11
  __int64 v1282; // x1
  __int64 v1283; // x10
  unsigned int *v1284; // x28
  int v1285; // w8
  const BYTE *v1286; // x11
  char *v1287; // x1
  unsigned __int64 v1288; // x7
  unsigned __int64 v1289; // x10
  const BYTE *v1290; // x11
  unsigned __int64 v1291; // x11
  unsigned int v1292; // w8
  ZSTD_optimal_t *v1293; // x8
  U32 v1294; // w12
  __int64 v1295; // x8
  const BYTE *v1296; // x7
  char *v1297; // x10
  BYTE *v1298; // x10
  __int64 v1299; // x14
  __int64 v1300; // t1
  __int64 v1301; // t1
  unsigned __int64 v1302; // x19
  char *v1303; // x11
  unsigned __int64 v1304; // x1
  unsigned __int64 v1305; // x11
  __int64 v1306; // x14
  __int64 v1307; // t1
  __int64 v1308; // t1
  unsigned __int64 v1309; // x1
  const BYTE *v1310; // x3
  BYTE *v1311; // x1
  U32 v1312; // w8
  unsigned __int64 v1313; // x11
  unsigned int v1314; // w10
  unsigned __int64 v1315; // x30
  int v1316; // w20
  __int64 v1317; // x21
  const BYTE *v1318; // x27
  BYTE *v1319; // x14
  char *v1320; // x3
  const BYTE *v1321; // x3
  BYTE *v1322; // x1
  unsigned __int64 v1323; // x14
  BYTE *v1324; // x7
  char *v1325; // x22
  __int64 v1326; // x14
  unsigned __int64 v1327; // x3
  unsigned __int64 v1328; // x22
  unsigned __int64 v1329; // x14
  unsigned __int64 v1330; // x7
  unsigned __int64 v1331; // x3
  unsigned __int64 v1332; // x14
  const BYTE *v1333; // x23
  BYTE *v1334; // x3
  unsigned __int64 v1335; // x8
  const BYTE *v1336; // x25
  char *v1337; // x23
  char *v1338; // x19
  char *v1339; // x26
  unsigned __int64 v1340; // x7
  unsigned __int64 v1341; // x26
  char *v1342; // x19
  unsigned __int64 v1343; // x3
  unsigned __int64 v1344; // x1
  unsigned __int64 v1345; // x8
  unsigned __int8 *v1346; // x1
  char *v1347; // x19
  const BYTE *v1348; // x10
  unsigned int *v1349; // x4
  BYTE *v1350; // x28
  __int64 v1351; // x27
  unsigned __int64 v1352; // x7
  BYTE *v1353; // x22
  __int64 v1354; // x14
  unsigned __int64 v1355; // x22
  BYTE *v1356; // x14
  unsigned __int64 v1357; // x23
  const BYTE *v1358; // x3
  BYTE *v1359; // x1
  BYTE *v1360; // x7
  __int64 v1361; // x14
  unsigned __int64 v1362; // x7
  ZSTD_match_t *v1363; // x6
  unsigned int *v1364; // x1
  __int64 v1365; // x14
  __int64 v1366; // t1
  __int64 v1367; // t1
  unsigned __int64 v1368; // x7
  __int128 *v1369; // x2
  _OWORD *v1370; // x17
  unsigned __int64 v1371; // x3
  __int128 v1372; // q0
  __int128 v1373; // q1
  BYTE v1374; // t1
  unsigned __int64 v1375; // x14
  seqDef *sequences; // x14
  unsigned int v1377; // w11
  unsigned __int64 v1378; // x10
  ZSTD_optimal_t *v1379; // x12
  __int64 v1380; // x10
  U32 v1381; // w11
  U32 v1382; // w12
  unsigned int *v1383; // x13
  unsigned __int8 *v1384; // x14
  __int64 v1385; // x15
  int v1386; // t1
  U32 offCodeSum; // w10
  unsigned int v1388; // w9
  unsigned int *v1390; // x10
  __int64 v1391; // x9
  FSE_CTable *v1392; // x11
  FSE_CTable v1393; // t1
  unsigned int v1394; // w14
  int v1395; // w14
  __int16 v1396; // w9
  __int64 v1397; // x11
  unsigned int *v1398; // x10
  __int64 v1399; // x9
  FSE_CTable *v1400; // x11
  FSE_CTable v1401; // t1
  unsigned int v1402; // w14
  int v1403; // w14
  __int16 v1404; // w9
  __int64 v1405; // x11
  unsigned int *v1406; // x10
  __int64 v1407; // x9
  FSE_CTable *v1408; // x11
  FSE_CTable v1409; // t1
  unsigned int v1410; // w12
  int v1411; // w12
  BYTE *v1412; // [xsp+0h] [xbp-230h]
  U32 v1413; // [xsp+14h] [xbp-21Ch]
  _QWORD *v1414; // [xsp+18h] [xbp-218h]
  char *v1415; // [xsp+28h] [xbp-208h]
  int v1416; // [xsp+3Ch] [xbp-1F4h]
  ZSTD_optimal_t *v1417; // [xsp+40h] [xbp-1F0h]
  char v1418; // [xsp+40h] [xbp-1F0h]
  U32 *v1419; // [xsp+48h] [xbp-1E8h]
  char *v1420; // [xsp+50h] [xbp-1E0h]
  ZSTD_optimal_t *v1421; // [xsp+60h] [xbp-1D0h]
  unsigned int v1422; // [xsp+6Ch] [xbp-1C4h]
  unsigned int v1423; // [xsp+70h] [xbp-1C0h]
  signed int v1424; // [xsp+74h] [xbp-1BCh]
  unsigned int v1426; // [xsp+80h] [xbp-1B0h]
  unsigned int v1427; // [xsp+84h] [xbp-1ACh]
  const BYTE *v1428; // [xsp+88h] [xbp-1A8h]
  const BYTE *v1429; // [xsp+90h] [xbp-1A0h]
  char v1430; // [xsp+90h] [xbp-1A0h]
  char v1431; // [xsp+90h] [xbp-1A0h]
  char v1432; // [xsp+90h] [xbp-1A0h]
  unsigned int v1433; // [xsp+98h] [xbp-198h]
  __int64 v1434; // [xsp+98h] [xbp-198h]
  BYTE *v1435; // [xsp+98h] [xbp-198h]
  BYTE *v1436; // [xsp+98h] [xbp-198h]
  BYTE *v1437; // [xsp+98h] [xbp-198h]
  char *v1438; // [xsp+A0h] [xbp-190h]
  U32 v1439; // [xsp+A8h] [xbp-188h]
  _BOOL4 v1440; // [xsp+ACh] [xbp-184h]
  const BYTE *v1441; // [xsp+B0h] [xbp-180h]
  const BYTE *v1442; // [xsp+B0h] [xbp-180h]
  U32 *v1443; // [xsp+B0h] [xbp-180h]
  ZSTD_optimal_t *priceTable; // [xsp+B8h] [xbp-178h]
  U32 *v1445; // [xsp+C0h] [xbp-170h]
  const BYTE *v1446; // [xsp+C0h] [xbp-170h]
  unsigned __int64 v1447; // [xsp+C0h] [xbp-170h]
  unsigned __int64 v1448; // [xsp+C0h] [xbp-170h]
  __int64 v1449; // [xsp+C0h] [xbp-170h]
  unsigned int v1450; // [xsp+C8h] [xbp-168h]
  char v1451; // [xsp+C8h] [xbp-168h]
  unsigned int v1452; // [xsp+C8h] [xbp-168h]
  unsigned int v1453; // [xsp+C8h] [xbp-168h]
  unsigned int v1454; // [xsp+C8h] [xbp-168h]
  U32 *v1455; // [xsp+C8h] [xbp-168h]
  U32 *v1456; // [xsp+C8h] [xbp-168h]
  U32 *v1457; // [xsp+C8h] [xbp-168h]
  U32 *v1458; // [xsp+C8h] [xbp-168h]
  _BOOL4 v1459; // [xsp+D0h] [xbp-160h]
  __int64 v1460; // [xsp+D0h] [xbp-160h]
  const BYTE *v1462; // [xsp+E0h] [xbp-150h]
  const BYTE *v1463; // [xsp+E0h] [xbp-150h]
  const BYTE *v1464; // [xsp+E0h] [xbp-150h]
  char *v1465; // [xsp+E0h] [xbp-150h]
  char *v1466; // [xsp+E0h] [xbp-150h]
  char *v1467; // [xsp+E0h] [xbp-150h]
  const BYTE *v1468; // [xsp+E0h] [xbp-150h]
  const BYTE *v1469; // [xsp+E0h] [xbp-150h]
  const BYTE *v1470; // [xsp+E0h] [xbp-150h]
  unsigned int v1472; // [xsp+F0h] [xbp-140h]
  char *v1473; // [xsp+F0h] [xbp-140h]
  ZSTD_match_t *matches; // [xsp+F8h] [xbp-138h]
  const BYTE *v1475; // [xsp+100h] [xbp-130h]
  __int64 v1476; // [xsp+100h] [xbp-130h]
  unsigned __int64 v1477; // [xsp+100h] [xbp-130h]
  unsigned __int64 v1478; // [xsp+100h] [xbp-130h]
  __int64 v1479; // [xsp+100h] [xbp-130h]
  const BYTE *v1480; // [xsp+100h] [xbp-130h]
  unsigned int v1481; // [xsp+100h] [xbp-130h]
  unsigned int v1482; // [xsp+100h] [xbp-130h]
  unsigned int v1483; // [xsp+100h] [xbp-130h]
  unsigned int v1484; // [xsp+100h] [xbp-130h]
  unsigned int v1485; // [xsp+10Ch] [xbp-124h]
  const BYTE *v1486; // [xsp+110h] [xbp-120h]
  const BYTE *v1487; // [xsp+118h] [xbp-118h]
  U32 *v1488; // [xsp+118h] [xbp-118h]
  U32 *v1489; // [xsp+118h] [xbp-118h]
  U32 *v1490; // [xsp+118h] [xbp-118h]
  U32 *v1491; // [xsp+118h] [xbp-118h]
  const BYTE *v1492; // [xsp+118h] [xbp-118h]
  const BYTE *v1493; // [xsp+118h] [xbp-118h]
  const BYTE *v1494; // [xsp+120h] [xbp-110h]
  int v1495; // [xsp+120h] [xbp-110h]
  int v1496; // [xsp+120h] [xbp-110h]
  int v1497; // [xsp+120h] [xbp-110h]
  int v1498; // [xsp+120h] [xbp-110h]
  const BYTE *v1499; // [xsp+120h] [xbp-110h]
  U32 *v1500; // [xsp+120h] [xbp-110h]
  const BYTE *v1501; // [xsp+120h] [xbp-110h]
  const BYTE *v1502; // [xsp+120h] [xbp-110h]
  const BYTE *v1503; // [xsp+120h] [xbp-110h]
  unsigned __int16 *v1504; // [xsp+128h] [xbp-108h]
  BYTE *v1505; // [xsp+130h] [xbp-100h]
  const BYTE *v1506; // [xsp+138h] [xbp-F8h]
  const BYTE *v1507; // [xsp+138h] [xbp-F8h]
  const BYTE *v1508; // [xsp+138h] [xbp-F8h]
  const BYTE *v1509; // [xsp+138h] [xbp-F8h]
  const BYTE *v1510; // [xsp+138h] [xbp-F8h]
  unsigned int v1511; // [xsp+138h] [xbp-F8h]
  unsigned int v1512; // [xsp+138h] [xbp-F8h]
  unsigned int v1513; // [xsp+138h] [xbp-F8h]
  unsigned int v1514; // [xsp+138h] [xbp-F8h]
  unsigned int v1515; // [xsp+138h] [xbp-F8h]
  char *v1516; // [xsp+140h] [xbp-F0h]
  char *v1517; // [xsp+148h] [xbp-E8h]
  unsigned __int64 v1518; // [xsp+150h] [xbp-E0h]
  const BYTE *v1519; // [xsp+158h] [xbp-D8h]
  int v1520; // [xsp+158h] [xbp-D8h]
  unsigned int v1521; // [xsp+158h] [xbp-D8h]
  unsigned int v1522; // [xsp+158h] [xbp-D8h]
  unsigned int v1523; // [xsp+158h] [xbp-D8h]
  unsigned int v1524; // [xsp+158h] [xbp-D8h]
  ZSTD_optimal_t *v1525; // [xsp+160h] [xbp-D0h]
  unsigned int v1526; // [xsp+168h] [xbp-C8h]
  unsigned int v1527; // [xsp+168h] [xbp-C8h]
  int v1528; // [xsp+174h] [xbp-BCh]
  unsigned int v1529; // [xsp+174h] [xbp-BCh]
  unsigned int v1530; // [xsp+174h] [xbp-BCh]
  unsigned int v1531; // [xsp+174h] [xbp-BCh]
  unsigned int v1532; // [xsp+174h] [xbp-BCh]
  unsigned int v1533; // [xsp+174h] [xbp-BCh]
  _BYTE v1534[4]; // [xsp+178h] [xbp-B8h] BYREF
  U32 nbMatches; // [xsp+17Ch] [xbp-B4h] BYREF
  ZSTD_optLdm_t optLdm; // [xsp+180h] [xbp-B0h] BYREF
  unsigned int maxSymbolValuePtr[2]; // [xsp+1C0h] [xbp-70h] BYREF
  U32 v1538; // [xsp+1C8h] [xbp-68h]
  __int64 v1539; // [xsp+1D0h] [xbp-60h]

  v1428 = src;
  v1539 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  nextToUpdate = ms->nextToUpdate;
  if ( ms->cParams.targetLength >= 0xFFF )
    targetLength = 4095;
  else
    targetLength = ms->cParams.targetLength;
  v1422 = targetLength;
  ldmSeqStore = ms->ldmSeqStore;
  matches = ms->opt.matchTable;
  priceTable = ms->opt.priceTable;
  if ( ms->cParams.minMatch == 3 )
    v11 = 3;
  else
    v11 = 4;
  v1485 = v11;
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
  v14 = src + srcSize;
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
    if ( literalCompressionMode != ZSTD_lcm_uncompressed )
    {
      litFreq = ms->opt.litFreq;
      v21 = 0;
      v22 = 0u;
      v23 = 0u;
      do
      {
        v24 = &litFreq[v21];
        v25 = *&litFreq[v21];
        v26 = *&litFreq[v21 + 4];
        v27.n128_u64[0] = 0x100000001LL;
        v27.n128_u64[1] = 0x100000001LL;
        v28.n128_u64[0] = 0x100000001LL;
        v28.n128_u64[1] = 0x100000001LL;
        v21 += 8;
        v29 = vsraq_n_u32(v27, v25, 5u);
        v30 = vsraq_n_u32(v28, v26, 5u);
        v22 = vaddq_s32(v29, v22);
        v23 = vaddq_s32(v30, v23);
        *v24 = v29;
        v24[1] = v30;
      }
      while ( v21 != 256 );
      ms->opt.litSum = vaddvq_s32(vaddq_s32(v23, v22));
    }
    litLengthFreq = ms->opt.litLengthFreq;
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
    v37.n128_u64[0] = 0x100000001LL;
    v37.n128_u64[1] = 0x100000001LL;
    v38 = vsraq_n_u32(v32, *litLengthFreq, 4u);
    v39 = *(litLengthFreq + 2);
    v40 = *(litLengthFreq + 3);
    v41 = vsraq_n_u32(v33, *(litLengthFreq + 1), 4u);
    *litLengthFreq = v38;
    *(litLengthFreq + 1) = v41;
    v42 = vsraq_n_u32(v34, v39, 4u);
    v44 = *(litLengthFreq + 4);
    v43 = *(litLengthFreq + 5);
    v45 = vsraq_n_u32(v35, v40, 4u);
    *(litLengthFreq + 2) = v42;
    *(litLengthFreq + 3) = v45;
    v46 = vsraq_n_u32(v36, v44, 4u);
    v47 = vsraq_n_u32(v37, v43, 4u);
    v48.n128_u64[0] = 0x100000001LL;
    v48.n128_u64[1] = 0x100000001LL;
    v49.n128_u64[0] = 0x100000001LL;
    v49.n128_u64[1] = 0x100000001LL;
    v50.n128_u64[0] = 0x100000001LL;
    v50.n128_u64[1] = 0x100000001LL;
    v51 = vsraq_n_u32(v48, *(litLengthFreq + 6), 4u);
    v52 = vsraq_n_u32(v49, *(litLengthFreq + 7), 4u);
    v53 = vsraq_n_u32(v50, *(litLengthFreq + 8), 4u);
    *(litLengthFreq + 4) = v46;
    *(litLengthFreq + 5) = v47;
    *(litLengthFreq + 6) = v51;
    *(litLengthFreq + 7) = v52;
    *(litLengthFreq + 8) = v53;
    matchLengthFreq = ms->opt.matchLengthFreq;
    ms->opt.litLengthSum = vaddvq_s32(
                             vaddq_s32(
                               v53,
                               vaddq_s32(
                                 v52,
                                 vaddq_s32(
                                   v51,
                                   vaddq_s32(v47, vaddq_s32(v46, vaddq_s32(v45, vaddq_s32(v42, vaddq_s32(v41, v38)))))))));
    v55.n128_u64[0] = 0x100000001LL;
    v55.n128_u64[1] = 0x100000001LL;
    v56.n128_u64[0] = 0x100000001LL;
    v56.n128_u64[1] = 0x100000001LL;
    v57.n128_u64[0] = 0x100000001LL;
    v57.n128_u64[1] = 0x100000001LL;
    v58 = vsraq_n_u32(v55, *matchLengthFreq, 4u);
    v59 = vsraq_n_u32(v56, *(matchLengthFreq + 1), 4u);
    v40.n128_u64[0] = 0x100000001LL;
    v40.n128_u64[1] = 0x100000001LL;
    v44.n128_u64[0] = 0x100000001LL;
    v44.n128_u64[1] = 0x100000001LL;
    v60 = vsraq_n_u32(v57, *(matchLengthFreq + 2), 4u);
    v61 = vsraq_n_u32(v40, *(matchLengthFreq + 3), 4u);
    v43.n128_u64[0] = 0x100000001LL;
    v43.n128_u64[1] = 0x100000001LL;
    v38.n128_u64[0] = 0x100000001LL;
    v38.n128_u64[1] = 0x100000001LL;
    v62 = vsraq_n_u32(v44, *(matchLengthFreq + 4), 4u);
    v63 = *(matchLengthFreq + 6);
    v64 = *(matchLengthFreq + 7);
    v65 = vsraq_n_u32(v43, *(matchLengthFreq + 5), 4u);
    *matchLengthFreq = v58;
    *(matchLengthFreq + 1) = v59;
    v66 = vsraq_n_u32(v38, v63, 4u);
    v67 = *(matchLengthFreq + 9);
    v41.n128_u64[0] = 0x100000001LL;
    v41.n128_u64[1] = 0x100000001LL;
    v42.n128_u64[0] = 0x100000001LL;
    v42.n128_u64[1] = 0x100000001LL;
    v68 = vsraq_n_u32(v41, v64, 4u);
    v69 = vsraq_n_u32(v42, *(matchLengthFreq + 8), 4u);
    v70 = *(matchLengthFreq + 10);
    v71 = *(matchLengthFreq + 11);
    v45.n128_u64[0] = 0x100000001LL;
    v45.n128_u64[1] = 0x100000001LL;
    v72 = matchLengthFreq[52];
    *(matchLengthFreq + 6) = v66;
    *(matchLengthFreq + 7) = v68;
    v73 = vsraq_n_u32(v45, v67, 4u);
    v47.n128_u64[0] = 0x100000001LL;
    v47.n128_u64[1] = 0x100000001LL;
    v74 = vsraq_n_u32(v47, v70, 4u);
    v70.n128_u64[0] = 0x100000001LL;
    v70.n128_u64[1] = 0x100000001LL;
    v75 = vsraq_n_u32(v70, v71, 4u);
    v71.n128_u64[0] = 0x100000001LL;
    v71.n128_u64[1] = 0x100000001LL;
    v76 = vsraq_n_u32(v71, *(matchLengthFreq + 12), 4u);
    v77 = (v72 >> 4) + 1;
    *(matchLengthFreq + 2) = v60;
    *(matchLengthFreq + 3) = v61;
    *(matchLengthFreq + 4) = v62;
    *(matchLengthFreq + 5) = v65;
    *(matchLengthFreq + 8) = v69;
    *(matchLengthFreq + 9) = v73;
    *(matchLengthFreq + 10) = v74;
    *(matchLengthFreq + 11) = v75;
    *(matchLengthFreq + 12) = v76;
    matchLengthFreq[52] = v77;
    offCodeFreq = ms->opt.offCodeFreq;
    ms->opt.matchLengthSum = v77
                           + vaddvq_s32(
                               vaddq_s32(
                                 v76,
                                 vaddq_s32(
                                   v75,
                                   vaddq_s32(
                                     v74,
                                     vaddq_s32(
                                       v73,
                                       vaddq_s32(
                                         v69,
                                         vaddq_s32(
                                           v68,
                                           vaddq_s32(
                                             v66,
                                             vaddq_s32(
                                               v65,
                                               vaddq_s32(v62, vaddq_s32(v61, vaddq_s32(v60, vaddq_s32(v59, v58)))))))))))));
    v67.n128_u64[0] = 0x100000001LL;
    v67.n128_u64[1] = 0x100000001LL;
    v59.n128_u64[0] = 0x100000001LL;
    v59.n128_u64[1] = 0x100000001LL;
    v79 = vsraq_n_u32(v67, *offCodeFreq, 4u);
    v60.n128_u64[0] = 0x100000001LL;
    v60.n128_u64[1] = 0x100000001LL;
    v68.n128_u64[0] = 0x100000001LL;
    v68.n128_u64[1] = 0x100000001LL;
    v80 = vsraq_n_u32(v59, offCodeFreq[1], 4u);
    v61.n128_u64[0] = 0x100000001LL;
    v61.n128_u64[1] = 0x100000001LL;
    v81 = vsraq_n_u32(v60, offCodeFreq[2], 4u);
    v82 = vsraq_n_u32(v68, offCodeFreq[6], 4u);
    v62.n128_u64[0] = 0x100000001LL;
    v62.n128_u64[1] = 0x100000001LL;
    v83 = vsraq_n_u32(v61, offCodeFreq[3], 4u);
    v65.n128_u64[0] = 0x100000001LL;
    v65.n128_u64[1] = 0x100000001LL;
    v84 = vsraq_n_u32(v62, offCodeFreq[4], 4u);
    v85 = vsraq_n_u32(v65, offCodeFreq[5], 4u);
    v86.n128_u64[0] = 0x100000001LL;
    v86.n128_u64[1] = 0x100000001LL;
    v87 = vsraq_n_u32(v86, offCodeFreq[7], 4u);
    v88 = vaddvq_s32(
            vaddq_s32(
              v87,
              vaddq_s32(v82, vaddq_s32(v85, vaddq_s32(v84, vaddq_s32(v83, vaddq_s32(v81, vaddq_s32(v80, v79))))))));
    *offCodeFreq = v79;
    offCodeFreq[1] = v80;
    offCodeFreq[2] = v81;
    offCodeFreq[3] = v83;
    offCodeFreq[4] = v84;
    offCodeFreq[5] = v85;
    offCodeFreq[6] = v82;
    offCodeFreq[7] = v87;
LABEL_34:
    v15->opt.offCodeSum = v88;
    goto LABEL_35;
  }
  if ( srcSize <= 0x400 )
    ms->opt.priceType = zop_predef;
  symbolCosts = ms->opt.symbolCosts;
  v18 = matches;
  v19 = priceTable;
  if ( symbolCosts->huf.repeatMode != HUF_repeat_valid )
  {
    if ( literalCompressionMode != ZSTD_lcm_uncompressed )
    {
      maxSymbolValuePtr[0] = 255;
      __HIST_count_simple(ms->opt.litFreq, maxSymbolValuePtr, v1428, srcSize);
      v15 = ms;
      v97 = 0;
      v98 = 0u;
      v99 = 0u;
      v100 = ms->opt.litFreq;
      do
      {
        v101 = &v100[v97];
        v102 = *&v100[v97];
        v103 = *&v100[v97 + 4];
        v104.n128_u64[0] = 0x100000001LL;
        v104.n128_u64[1] = 0x100000001LL;
        v105.n128_u64[0] = 0x100000001LL;
        v105.n128_u64[1] = 0x100000001LL;
        v97 += 8;
        v106 = vsraq_n_u32(v104, v102, 5u);
        v107 = vsraq_n_u32(v105, v103, 5u);
        v98 = vaddq_s32(v106, v98);
        v99 = vaddq_s32(v107, v99);
        *v101 = v106;
        v101[1] = v107;
      }
      while ( v97 != 256 );
      v18 = matches;
      v19 = priceTable;
      ms->opt.litSum = vaddvq_s32(vaddq_s32(v99, v98));
    }
    v108 = v15->opt.litLengthFreq;
    *&v109 = 0x100000001LL;
    *(&v109 + 1) = 0x100000001LL;
    v88 = 32;
    *v108 = v109;
    *(v108 + 1) = v109;
    *(v108 + 2) = v109;
    *(v108 + 3) = v109;
    *(v108 + 4) = v109;
    *(v108 + 5) = v109;
    *(v108 + 6) = v109;
    *(v108 + 7) = v109;
    *(v108 + 8) = v109;
    v110 = v15->opt.matchLengthFreq;
    v15->opt.litLengthSum = 36;
    *v110 = v109;
    *(v110 + 1) = v109;
    *(v110 + 2) = v109;
    *(v110 + 3) = v109;
    *(v110 + 4) = v109;
    *(v110 + 5) = v109;
    *(v110 + 6) = v109;
    *(v110 + 7) = v109;
    *(v110 + 8) = v109;
    *(v110 + 9) = v109;
    *(v110 + 10) = v109;
    *(v110 + 11) = v109;
    *(v110 + 12) = v109;
    v110[52] = 1;
    v111 = v15->opt.offCodeFreq;
    v15->opt.matchLengthSum = 53;
    *v111 = v109;
    *(v111 + 1) = v109;
    *(v111 + 2) = v109;
    *(v111 + 3) = v109;
    *(v111 + 4) = v109;
    *(v111 + 5) = v109;
    *(v111 + 6) = v109;
    *(v111 + 7) = v109;
    goto LABEL_34;
  }
  ms->opt.priceType = zop_dynamic;
  if ( literalCompressionMode != ZSTD_lcm_uncompressed )
  {
    ms->opt.litSum = 0;
    NbBits = __HUF_getNbBits(symbolCosts, 0);
    v15 = ms;
    v91 = 1 << (11 - NbBits);
    if ( !NbBits )
      v91 = 1;
    *ms->opt.litFreq = v91;
    v92 = 1;
    ms->opt.litSum += v91;
    do
    {
      v93 = __HUF_getNbBits(v15->opt.symbolCosts, v92);
      v15 = ms;
      v94 = 1 << (11 - v93);
      if ( !v93 )
        v94 = 1;
      ms->opt.litFreq[v92++] = v94;
      ms->opt.litSum += v94;
    }
    while ( v92 != 256 );
    symbolCosts = ms->opt.symbolCosts;
    v18 = matches;
    v19 = priceTable;
  }
  v95 = symbolCosts->fse.litlengthCTable[0];
  if ( v95 )
    v96 = 1 << (v95 - 1);
  else
    v96 = 1;
  v1390 = v15->opt.litLengthFreq;
  v1391 = 0;
  v1392 = &symbolCosts->fse.litlengthCTable[v96 + 2];
  v15->opt.litLengthSum = 0;
  do
  {
    v1393 = *v1392;
    v1392 += 2;
    v1394 = (v1393 + 0xFFFF) >> 16;
    v220 = v1394 == 0;
    v1395 = 1 << (10 - v1394);
    if ( v220 )
      v1395 = 1;
    v1390[v1391++] = v1395;
    v15->opt.litLengthSum += v1395;
  }
  while ( v1391 != 36 );
  v1396 = symbolCosts->fse.matchlengthCTable[0];
  if ( v1396 )
    v1397 = 1 << (v1396 - 1);
  else
    v1397 = 1;
  v1398 = v15->opt.matchLengthFreq;
  v1399 = 0;
  v1400 = &symbolCosts->fse.matchlengthCTable[v1397 + 2];
  v15->opt.matchLengthSum = 0;
  do
  {
    v1401 = *v1400;
    v1400 += 2;
    v1402 = (v1401 + 0xFFFF) >> 16;
    v220 = v1402 == 0;
    v1403 = 1 << (10 - v1402);
    if ( v220 )
      v1403 = 1;
    v1398[v1399++] = v1403;
    v15->opt.matchLengthSum += v1403;
  }
  while ( v1399 != 53 );
  v1404 = symbolCosts->fse.offcodeCTable[0];
  if ( v1404 )
    v1405 = 1 << (v1404 - 1);
  else
    v1405 = 1;
  v1406 = v15->opt.offCodeFreq;
  v1407 = 0;
  v1408 = &symbolCosts->fse.offcodeCTable[v1405 + 2];
  v15->opt.offCodeSum = 0;
  do
  {
    v1409 = *v1408;
    v1408 += 2;
    v1410 = (v1409 + 0xFFFF) >> 16;
    v220 = v1410 == 0;
    v1411 = 1 << (10 - v1410);
    if ( v220 )
      v1411 = 1;
    v1406[v1407++] = v1411;
    v88 = v1411 + v15->opt.offCodeSum;
    v15->opt.offCodeSum = v88;
  }
  while ( v1407 != 32 );
LABEL_35:
  v1438 = v14 - 8;
  if ( v15->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
    v15->opt.litSumBasePrice = (__clz(v15->opt.litSum + 1) << 8) ^ 0x1F00;
  v112 = __clz(v88 + 1);
  v113 = __clz(v15->opt.litLengthSum + 1);
  v114 = __clz(v15->opt.matchLengthSum + 1);
  if ( &base[dictLimit] == v1428 )
    v115 = v1428 + 1;
  else
    v115 = v1428;
  v15->opt.litLengthSumBasePrice = (v113 << 8) ^ 0x1F00;
  v15->opt.matchLengthSumBasePrice = (v114 << 8) ^ 0x1F00;
  v15->opt.offCodeSumBasePrice = (v112 << 8) ^ 0x1F00;
  if ( v115 < v1438 )
  {
    v1517 = v14 - 3;
    v1516 = v14 - 1;
    v116 = v1428;
    v1413 = nextToUpdate;
    v117 = (v14 - 7);
    v1420 = v14 - 32;
    v1421 = v19 + 1;
    v118 = v115;
    v1525 = v19 + 2;
    v1504 = v14;
    v1518 = (v14 - 7);
    while ( 1 )
    {
      v138 = v15->window.base;
      v139 = v15->nextToUpdate;
      litlen = v118 - v116;
      v1459 = v118 == v116;
      v1486 = v116;
      v1505 = v118;
      if ( &v138[v139] > v118 )
      {
        v141 = 0;
        goto LABEL_795;
      }
      minMatch = v15->cParams.minMatch;
      v143 = v118 - v138;
      v144 = v15->window.base;
      v1526 = v118 - v116;
      v1519 = v144;
      v1472 = v118 - v138;
      if ( v139 >= v118 - v138 )
        goto LABEL_183;
      hashTable = v15->hashTable;
      v1441 = v138 + 8;
      v1450 = v15->cParams.minMatch;
      v1445 = hashTable;
      do
      {
        hashLog = v15->cParams.hashLog;
        v147 = &v144[v139];
        switch ( minMatch )
        {
          case 5u:
            v148 = *v147;
            v149 = -1157627904;
            goto LABEL_72;
          case 6u:
            v148 = *v147;
            v149 = -1080360960;
            goto LABEL_72;
          case 7u:
            v148 = *v147;
            v149 = -1079680256;
            goto LABEL_72;
          case 8u:
            v148 = *v147;
            v149 = -1213897629;
LABEL_72:
            v150 = (v148 * (v149 | 0xCF1BBCDC00000000LL)) >> -hashLog;
            break;
          default:
            v150 = (-1640531535 * *v147) >> -hashLog;
            break;
        }
        v151 = v150;
        chainTable = v15->chainTable;
        v153 = v15->window.dictLimit;
        lowLimit = v15->window.lowLimit;
        v155 = hashTable[v150];
        dictBase = v15->window.dictBase;
        v1528 = v139 + 9;
        searchLog = v15->cParams.searchLog;
        v158 = -1 << (v15->cParams.chainLog - 1);
        v159 = ~v158;
        if ( v139 <= ~v158 )
          v160 = ~v158;
        else
          v160 = v139;
        v161 = &chainTable[2 * (v139 & ~v158)];
        hashTable[v151] = v139;
        if ( v155 < lowLimit )
        {
          v162 = 0;
          *v161 = 0;
          goto LABEL_180;
        }
        v163 = v160 + v158 + 1;
        v1475 = dictBase + 7;
        v164 = 0;
        v165 = 0;
        v166 = &dictBase[v153];
        v1487 = &v144[v153];
        v1494 = dictBase;
        v167 = v161 + 1;
        v1506 = &v1441[v153];
        v168 = ~(-1 << searchLog);
        v169 = 8;
        v1462 = &v144[v139];
        while ( 1 )
        {
          if ( v164 >= v165 )
            v184 = v165;
          else
            v184 = v164;
          if ( v184 + v155 < v153 )
          {
            v185 = &v1494[v155];
            v186 = &v185[v184];
            v187 = &v147[v184];
            if ( &v147[v166 - v185] >= v14 )
              v188 = v14;
            else
              v188 = &v147[v166 - &v1494[v155]];
            if ( v188 - 7 <= v187 )
            {
              v170 = &v1494[v155 + v184];
              v171 = &v147[v184];
            }
            else
            {
              v189 = *v187 ^ *v186;
              if ( v189 )
              {
                v190 = __clz(__rbit64(v189)) >> 3;
                goto LABEL_119;
              }
              v198 = v184 + 1;
              v199 = &v1475[v155];
              v200 = v147;
              while ( 1 )
              {
                v201 = &v200[v198];
                if ( &v200[v198 + 7] >= v188 - 7 )
                  break;
                v202 = *&v199[v198];
                v199 += 8;
                v200 += 8;
                v203 = *(v201 + 7) ^ v202;
                if ( v203 )
                {
                  v204 = __clz(__rbit64(v203));
                  v14 = v1504;
                  v117 = v1518;
                  v190 = &v200[v204 >> 3] - v147;
                  goto LABEL_119;
                }
              }
              v14 = v1504;
              v170 = &v199[v184 + 1];
              v171 = &v200[v184 + 8];
            }
            if ( v171 < v188 - 3 && *v170 == *v171 )
            {
              v171 += 4;
              v170 += 4;
            }
            if ( v171 < v188 - 1 && *v170 == *v171 )
            {
              v171 += 2;
              v170 += 2;
            }
            if ( v171 < v188 && *v170 == *v171 )
              ++v171;
            v117 = v1518;
            v190 = v171 - v187;
LABEL_119:
            if ( &v186[v190] != v166 )
            {
              v144 = v1519;
              goto LABEL_158;
            }
            v196 = &v187[v190];
            if ( v117 <= &v187[v190] )
            {
              v182 = v1487;
              v181 = &v187[v190];
            }
            else
            {
              v144 = v1519;
              v177 = *v196 ^ *v1487;
              if ( v177 )
              {
                v197 = __clz(__rbit64(v177)) >> 3;
LABEL_157:
                v190 += v197;
LABEL_158:
                v195 = v190 + v184;
                if ( v190 + v184 + v155 >= v153 )
                  v185 = &v144[v155];
                if ( v195 > v169 )
                  goto LABEL_161;
                goto LABEL_163;
              }
              if ( ~v164 > ~v165 )
                v173 = ~v164;
              else
                v173 = ~v165;
              v174 = &v1462[v190 - v173];
              while ( 1 )
              {
                v175 = &v174[v177];
                if ( &v174[v177 + 7] >= v117 )
                  break;
                v176 = *&v1506[v177];
                v177 += 8LL;
                v178 = *(v175 + 7) ^ v176;
                if ( v178 )
                {
                  v179 = __rbit64(v178);
                  if ( ~v164 > ~v165 )
                    v180 = ~v164;
                  else
                    v180 = ~v165;
                  v181 = &v1462[v190 - v180 - 1 + (__clz(v179) >> 3) + v177];
                  goto LABEL_156;
                }
              }
              v182 = &v1506[v177];
              if ( ~v164 > ~v165 )
                v183 = ~v164;
              else
                v183 = ~v165;
              v181 = &v1462[v190 - v183 + 7 + v177];
            }
            if ( v181 < v1517 && *v182 == *v181 )
            {
              v181 += 4;
              v182 += 4;
            }
            if ( v181 < v1516 && *v182 == *v181 )
            {
              v181 += 2;
              v182 += 2;
            }
            if ( v181 < v14 && *v182 == *v181 )
              ++v181;
            v144 = v1519;
LABEL_156:
            v197 = v181 - v196;
            goto LABEL_157;
          }
          v185 = &v144[v155];
          v191 = &v147[v184];
          v172 = &v185[v184];
          if ( v117 <= &v147[v184] )
          {
            v194 = &v147[v184];
          }
          else
          {
            v192 = *v191 ^ *v172;
            if ( v192 )
            {
              v193 = __clz(__rbit64(v192)) >> 3;
              goto LABEL_132;
            }
            v205 = &v144[v184 + 1];
            while ( 1 )
            {
              v206 = v205 + v139;
              v194 = (v206 + 7);
              if ( v206 + 7 >= v117 )
                break;
              v207 = *(v205 + v155 + 7);
              v205 += 8;
              v208 = *(v206 + 7) ^ v207;
              if ( v208 )
              {
                v193 = v205 + v139 + (__clz(__rbit64(v208)) >> 3) - 1 - v191;
                goto LABEL_132;
              }
            }
            v172 = (v205 + v155 + 7);
          }
          if ( v194 < v1517 && *v172 == *v194 )
          {
            v194 += 4;
            v172 += 4;
          }
          if ( v194 < v1516 && *v172 == *v194 )
          {
            v194 += 2;
            v172 += 2;
          }
          if ( v194 < v14 && *v172 == *v194 )
            ++v194;
          v193 = v194 - v191;
LABEL_132:
          v195 = v193 + v184;
          if ( v195 > v169 )
          {
LABEL_161:
            v169 = v195;
            if ( v195 > v1528 - v155 )
            {
              v169 = v195;
              v1528 = v155 + v195;
            }
          }
LABEL_163:
          if ( &v147[v195] == v14 )
            goto LABEL_175;
          v209 = &chainTable[2 * (v155 & v159)];
          if ( v185[v195] < v147[v195] )
            break;
          *v167 = v155;
          if ( v155 <= v163 )
          {
            v167 = v1534;
            goto LABEL_175;
          }
          v165 = v195;
          v167 = &chainTable[2 * (v155 & v159)];
          if ( !v168 )
            goto LABEL_175;
LABEL_170:
          v155 = *v209;
          --v168;
          if ( *v209 < lowLimit )
            goto LABEL_175;
        }
        *v161 = v155;
        if ( v155 > v163 )
        {
          v161 = v209 + 1;
          v164 = v195;
          ++v209;
          if ( !v168 )
            goto LABEL_175;
          goto LABEL_170;
        }
        v161 = v1534;
LABEL_175:
        litlen = v1526;
        v143 = v1472;
        *v167 = 0;
        *v161 = 0;
        if ( v169 < 0x181 )
        {
          v162 = 0;
        }
        else
        {
          v162 = v169 - 384;
          if ( (v169 - 384) >= 0xC0 )
            v162 = 192;
        }
        v15 = ms;
        minMatch = v1450;
        hashTable = v1445;
LABEL_180:
        if ( v162 <= v1528 + -8 - v139 )
          v162 = v1528 + -8 - v139;
        LODWORD(v139) = v162 + v139;
      }
      while ( v139 < v143 );
LABEL_183:
      v15->nextToUpdate = v143;
      if ( minMatch - 6 < 2 )
      {
        v234 = litlen;
        v235 = *v1505;
        v236 = v15->window.dictBase;
        v237 = v15->cParams.chainLog - 1;
        v1452 = v15->cParams.searchLog;
        if ( v15->cParams.targetLength >= 0xFFF )
          v238 = 4095;
        else
          v238 = v15->cParams.targetLength;
        v239 = -1 << v237;
        v240 = 1 << v15->cParams.windowLog;
        v241 = ~v239;
        v242 = v143 & ~(-1 << v237);
        if ( v143 <= ~v239 )
          v243 = ~v239;
        else
          v243 = v143;
        v244 = v15->chainTable;
        v245 = v15->window.dictLimit;
        v246 = v143 - v15->window.lowLimit > v240 && v15->loadedDictEnd == 0;
        v1489 = v15->hashTable;
        v1477 = (0xCF1BBCDCBF9B0000LL * v235) >> -LOBYTE(v15->cParams.hashLog);
        v247 = v1489[v1477];
        if ( v246 )
          v248 = v143 - v240;
        else
          v248 = v15->window.lowLimit;
        v249 = v1485 - 1;
        v250 = 2 * v242;
        v1496 = v243 - v241;
        if ( v248 )
          v251 = v248;
        else
          v251 = 1;
        v252 = &v244[v250];
        v1530 = v251;
        v253 = 3;
        v141 = 0;
        v254 = v143 + 9;
        v255 = (v1505 + 4);
        v256 = &v236[v245];
        v257 = v143 - v245;
        v258 = v252 + 1;
        v259 = v143 - v248;
        v260 = v234 == 0;
        if ( !v234 )
          v253 = 4;
        v261 = &v144[v245 + 8];
        v1507 = &v144[v245];
        while ( 1 )
        {
          if ( v260 == 3 )
            v318 = *rep - 1;
          else
            v318 = rep[v260];
          v319 = v143 - v318;
          if ( v318 - 1 < v257 )
          {
            v320 = 0;
            if ( v319 < v248 )
              goto LABEL_334;
            v321 = v318;
            if ( *&v1505[-v318] != v235 )
              goto LABEL_334;
            v322 = -v318;
            v323 = &v255[-v321];
            if ( v117 <= v255 )
            {
              v325 = (v1505 + 4);
            }
            else
            {
              v324 = *v255 ^ *v323;
              if ( v324 )
              {
                v325 = (__clz(__rbit64(v324)) >> 3);
                goto LABEL_333;
              }
              v325 = (v1505 + 12);
              while ( v325 < v117 )
              {
                v333 = *(v325 + v322);
                v334 = *v325;
                v325 += 4;
                v335 = v334 ^ v333;
                if ( v335 )
                {
                  v325 = (v325 + (__clz(__rbit64(v335)) >> 3) - 8 - v255);
                  goto LABEL_333;
                }
              }
              v323 = v325 + v322;
            }
            if ( v325 < v1517 && *v323 == *v325 )
            {
              v325 += 2;
              v323 += 4;
            }
            if ( v325 < v1516 && *v323 == *v325 )
            {
              ++v325;
              v323 += 2;
            }
            if ( v325 < v1504 && *v323 == *v325 )
              LODWORD(v325) = v325 + 1;
            LODWORD(v325) = v325 - v255;
            goto LABEL_333;
          }
          v320 = 0;
          if ( v318 - 1 >= v259 || v245 + ~v319 < 3 )
            goto LABEL_334;
          v326 = &v236[v319];
          if ( *v326 == v235 )
            break;
          v320 = 0;
LABEL_334:
          if ( v249 >= v320 )
          {
            v14 = v1504;
          }
          else
          {
            v342 = &matches[v141];
            v342->off = v260 - v1459;
            v342->len = v320;
            v14 = v1504;
            ++v141;
            if ( v320 > v238 )
              goto LABEL_794;
            v249 = v320;
            if ( &v1505[v320] == v1504 )
              goto LABEL_794;
          }
          v343 = v1519;
          if ( ++v260 >= v253 )
          {
            v1489[v1477] = v143;
            if ( v247 < v1530 )
              goto LABEL_793;
            v344 = v143 + 2;
            v345 = v1496;
            v346 = 0;
            v347 = 0;
            v348 = ~(-1 << v1452);
            v349 = &v1519[v245 + 8];
            while ( 1 )
            {
              if ( v346 >= v347 )
                v367 = v347;
              else
                v367 = v346;
              if ( v367 + v247 >= v245 )
              {
                v368 = &v343[v247];
                v353 = &v368[v367];
                v374 = &v1505[v367];
                if ( v117 <= &v1505[v367] )
                {
                  v354 = &v1505[v367];
                }
                else
                {
                  v375 = *v374 ^ *v353;
                  if ( v375 )
                  {
                    v343 = v1519;
                    v376 = __clz(__rbit64(v375)) >> 3;
                    goto LABEL_396;
                  }
                  v388 = v367 + 1;
                  v389 = &v1519[v247 + 7];
                  v390 = v1505;
                  while ( 1 )
                  {
                    v391 = &v390[v388];
                    if ( &v390[v388 + 7] >= v117 )
                      break;
                    v392 = *(v389 + v388);
                    v389 += 8;
                    v390 += 8;
                    v393 = *(v391 + 7) ^ v392;
                    if ( v393 )
                    {
                      v343 = v1519;
                      v354 = &v390[v367 + (__clz(__rbit64(v393)) >> 3)];
                      goto LABEL_395;
                    }
                  }
                  v353 = (v389 + v367 + 1);
                  v354 = &v390[v367 + 8];
                }
                if ( v354 < v1517 && *v353 == *v354 )
                {
                  v354 += 4;
                  v353 += 4;
                }
                if ( v354 < v1516 && *v353 == *v354 )
                {
                  v354 += 2;
                  v353 += 2;
                }
                if ( v354 < v14 )
                {
                  v14 = v1504;
                  if ( *v353 == *v354 )
                    ++v354;
                }
                v343 = v1519;
LABEL_395:
                v376 = v354 - v374;
LABEL_396:
                v377 = v376 + v367;
                if ( v377 <= v249 )
                  goto LABEL_397;
                goto LABEL_425;
              }
              v368 = &v236[v247];
              v369 = &v368[v367];
              v370 = &v1505[v367];
              if ( &v1505[v245 - v247] >= v14 )
                v371 = v14;
              else
                v371 = &v370[v256 - v369];
              if ( v371 - 7 <= v370 )
              {
                v350 = &v236[v247 + v367];
                v352 = &v1505[v367];
              }
              else
              {
                v372 = *v370 ^ *v369;
                if ( v372 )
                {
                  v373 = __clz(__rbit64(v372)) >> 3;
                  goto LABEL_382;
                }
                v381 = v1505;
                v382 = v367 + 1;
                v383 = &v236[v247 + 7];
                while ( 1 )
                {
                  v384 = &v381[v382];
                  if ( &v381[v382 + 7] >= v371 - 7 )
                    break;
                  v385 = *(v383 + v382);
                  v383 += 8;
                  v381 += 8;
                  v386 = *(v384 + 7) ^ v385;
                  if ( v386 )
                  {
                    v387 = &v381[v367 + (__clz(__rbit64(v386)) >> 3)];
                    v14 = v1504;
                    v117 = v1518;
                    v345 = v1496;
                    v373 = v387 - v370;
                    goto LABEL_382;
                  }
                }
                v350 = (v383 + v367 + 1);
                v351 = &v381[v367 + 1];
                v14 = v1504;
                v345 = v1496;
                v352 = (v351 + 7);
              }
              if ( v352 < v371 - 3 && *v350 == *v352 )
              {
                v352 += 4;
                v350 += 4;
              }
              if ( v352 < v371 - 1 && *v350 == *v352 )
              {
                v352 += 2;
                v350 += 2;
              }
              if ( v352 < v371 )
              {
                v14 = v1504;
                if ( *v350 == *v352 )
                  ++v352;
              }
              v117 = v1518;
              v373 = v352 - v370;
LABEL_382:
              if ( &v369[v373] != v256 )
              {
                v343 = v1519;
                goto LABEL_422;
              }
              v379 = &v370[v373];
              if ( v117 <= v379 )
                break;
              v343 = v1519;
              v380 = *v379 ^ *v1507;
              if ( !v380 )
              {
                if ( ~v346 > ~v347 )
                  v355 = ~v346;
                else
                  v355 = ~v347;
                v356 = 0;
                v357 = &v1505[v373 - v355];
                while ( 1 )
                {
                  v358 = &v357[v356];
                  if ( &v357[v356 + 7] >= v117 )
                    break;
                  v359 = *(v349 + v356);
                  v356 += 8;
                  v360 = *(v358 + 7) ^ v359;
                  if ( v360 )
                  {
                    v361 = __rbit64(v360);
                    if ( ~v346 > ~v347 )
                      v362 = ~v346;
                    else
                      v362 = ~v347;
                    v14 = v1504;
                    v363 = &v1505[v373 - v362 - 1 + (__clz(v361) >> 3) + v356] - v379;
                    goto LABEL_420;
                  }
                }
                if ( ~v346 > ~v347 )
                  v364 = ~v346;
                else
                  v364 = ~v347;
                v14 = v1504;
                v365 = (v349 + v356);
                v366 = &v1505[v373 - v364 + 7 + v356];
                goto LABEL_410;
              }
              v363 = __clz(__rbit64(v380)) >> 3;
LABEL_421:
              v373 += v363;
LABEL_422:
              v377 = v373 + v367;
              if ( v377 + v247 >= v245 )
                v368 = &v343[v247];
              if ( v377 <= v249 )
              {
LABEL_397:
                v378 = &v1505[v377];
                goto LABEL_429;
              }
LABEL_425:
              v394 = &matches[v141];
              if ( v377 > v254 - v247 )
                v254 = v247 + v377;
              ++v141;
              v394->off = v344 - v247;
              v394->len = v377;
              if ( v377 > 0x1000 )
                goto LABEL_793;
              v249 = v377;
              v378 = &v1505[v377];
              if ( &v1505[v377] == v14 )
                goto LABEL_793;
LABEL_429:
              v395 = v368[v377] >= *v378;
              v396 = &v244[2 * (v247 & v241)];
              if ( v395 )
              {
                *v258 = v247;
                if ( v247 <= v345 )
                {
LABEL_791:
                  v258 = v1534;
                  goto LABEL_793;
                }
                v258 = &v244[2 * (v247 & v241)];
                v347 = v377;
                if ( !v348 )
                  goto LABEL_793;
              }
              else
              {
                *v252 = v247;
                if ( v247 <= v345 )
                {
LABEL_792:
                  v252 = v1534;
LABEL_793:
                  *v258 = 0;
                  *v252 = 0;
                  ms->nextToUpdate = v254 - 8;
LABEL_794:
                  v18 = matches;
                  litlen = v1526;
                  goto LABEL_795;
                }
                v252 = v396 + 1;
                v346 = v377;
                ++v396;
                if ( !v348 )
                  goto LABEL_793;
              }
              v247 = *v396;
              --v348;
              if ( *v396 < v1530 )
                goto LABEL_793;
            }
            v365 = v1507;
            v366 = v379;
LABEL_410:
            if ( v366 < v1517 && *v365 == *v366 )
            {
              v366 += 4;
              v365 += 4;
            }
            if ( v366 < v1516 && *v365 == *v366 )
            {
              v366 += 2;
              v365 += 2;
            }
            if ( v366 < v14 )
            {
              v14 = v1504;
              if ( *v365 == *v366 )
                ++v366;
            }
            v363 = v366 - v379;
LABEL_420:
            v343 = v1519;
            goto LABEL_421;
          }
        }
        v327 = v326 + 4;
        v328 = &v1505[v256 - v326];
        if ( v328 >= v1504 )
          v329 = v1504;
        else
          v329 = v328;
        if ( v329 - 7 <= v255 )
        {
          v331 = v327;
          v332 = v1505 + 4;
LABEL_295:
          v117 = v1518;
          if ( v332 < v329 - 3 && *v331 == *v332 )
          {
            ++v332;
            v331 += 4;
          }
          if ( v332 < v329 - 1 && *v331 == *v332 )
          {
            v332 = (v332 + 2);
            v331 += 2;
          }
          if ( v332 < v329 && *v331 == *v332 )
            v332 = (v332 + 1);
          v325 = (v332 - v255);
        }
        else
        {
          v330 = *v255 ^ *v327;
          if ( v330 )
          {
            v325 = (__clz(__rbit64(v330)) >> 3);
          }
          else
          {
            v331 = &v236[v319 + 12];
            v332 = v1505 + 12;
            do
            {
              if ( v332 >= v329 - 7 )
                goto LABEL_295;
              v337 = *v331;
              v331 += 8;
              v336 = v337;
              v338 = *v332;
              v332 += 2;
              v339 = v338 ^ v336;
            }
            while ( !v339 );
            v325 = (v332 + (__clz(__rbit64(v339)) >> 3) - 8 - v255);
          }
          v117 = v1518;
        }
        if ( v325 + v327 != v256 )
        {
          v143 = v1472;
LABEL_333:
          v320 = v325 + 4;
          goto LABEL_334;
        }
        v143 = v1472;
        v315 = (v325 + v255);
        if ( v117 <= (v325 + v255) )
        {
          v316 = v1507;
          v317 = (v325 + v255);
        }
        else
        {
          v340 = *v315 ^ *v1507;
          if ( v340 )
          {
            v315 = (__clz(__rbit64(v340)) >> 3);
LABEL_332:
            LODWORD(v325) = v315 + v325;
            goto LABEL_333;
          }
          v310 = 0;
          v311 = v325 + v1505;
          while ( 1 )
          {
            v312 = &v311[v310];
            if ( &v311[v310 + 12] >= v1518 )
              break;
            v313 = *(v261 + v310);
            v310 += 8;
            v314 = *(v312 + 12) ^ v313;
            if ( v314 )
            {
              v117 = v1518;
              v143 = v1472;
              v315 = ((__clz(__rbit64(v314)) >> 3) + v310);
              goto LABEL_332;
            }
          }
          v143 = v1472;
          v316 = (v261 + v310);
          v317 = (v325 + v1505 + v310 + 12);
        }
        if ( v317 < v1517 && *v316 == *v317 )
        {
          ++v317;
          v316 += 4;
        }
        v341 = v1504;
        if ( v317 < v1516 )
        {
          if ( *v316 == *v317 )
          {
            v317 = (v317 + 2);
            v316 += 2;
          }
          v341 = v1504;
        }
        if ( v317 < v341 && *v316 == *v317 )
          LODWORD(v317) = v317 + 1;
        v117 = v1518;
        LODWORD(v315) = v317 - v315;
        goto LABEL_332;
      }
      if ( minMatch == 5 )
      {
        v262 = litlen;
        v263 = *v1505;
        v264 = v15->window.dictBase;
        v265 = v15->cParams.chainLog - 1;
        v1453 = v15->cParams.searchLog;
        if ( v15->cParams.targetLength >= 0xFFF )
          v266 = 4095;
        else
          v266 = v15->cParams.targetLength;
        v267 = -1 << v265;
        v268 = 1 << v15->cParams.windowLog;
        v269 = ~v267;
        v270 = v143 & ~(-1 << v265);
        if ( v143 <= ~v267 )
          v271 = ~v267;
        else
          v271 = v143;
        v272 = v15->chainTable;
        v273 = v15->window.dictLimit;
        v274 = v143 - v15->window.lowLimit > v268 && v15->loadedDictEnd == 0;
        v1490 = v15->hashTable;
        v1478 = (0xCF1BBCDCBB000000LL * v263) >> -LOBYTE(v15->cParams.hashLog);
        v275 = v1490[v1478];
        if ( v274 )
          v276 = v143 - v268;
        else
          v276 = v15->window.lowLimit;
        v277 = v1485 - 1;
        v278 = 2 * v270;
        v1497 = v271 - v269;
        if ( v276 )
          v279 = v276;
        else
          v279 = 1;
        v252 = &v272[v278];
        v1531 = v279;
        v280 = 3;
        v141 = 0;
        v254 = v143 + 9;
        v281 = (v1505 + 4);
        v282 = &v264[v273];
        v283 = v143 - v273;
        v258 = v252 + 1;
        v284 = v143 - v276;
        v285 = v262 == 0;
        if ( !v262 )
          v280 = 4;
        v286 = &v144[v273 + 8];
        v1508 = &v144[v273];
        while ( 1 )
        {
          if ( v285 == 3 )
            v405 = *rep - 1;
          else
            v405 = rep[v285];
          v406 = v143 - v405;
          if ( v405 - 1 < v283 )
          {
            v407 = 0;
            if ( v406 < v276 )
              goto LABEL_511;
            v408 = v405;
            if ( *&v1505[-v405] != v263 )
              goto LABEL_511;
            v409 = -v405;
            v410 = &v281[-v408];
            if ( v117 <= v281 )
            {
              v412 = (v1505 + 4);
            }
            else
            {
              v411 = *v281 ^ *v410;
              if ( v411 )
              {
                v412 = (__clz(__rbit64(v411)) >> 3);
                goto LABEL_510;
              }
              v412 = (v1505 + 12);
              while ( v412 < v117 )
              {
                v420 = *(v412 + v409);
                v421 = *v412;
                v412 += 4;
                v422 = v421 ^ v420;
                if ( v422 )
                {
                  v412 = (v412 + (__clz(__rbit64(v422)) >> 3) - 8 - v281);
                  goto LABEL_510;
                }
              }
              v410 = v412 + v409;
            }
            if ( v412 < v1517 && *v410 == *v412 )
            {
              v412 += 2;
              v410 += 4;
            }
            if ( v412 < v1516 && *v410 == *v412 )
            {
              ++v412;
              v410 += 2;
            }
            if ( v412 < v1504 && *v410 == *v412 )
              LODWORD(v412) = v412 + 1;
            LODWORD(v412) = v412 - v281;
            goto LABEL_510;
          }
          v407 = 0;
          if ( v405 - 1 >= v284 || v273 + ~v406 < 3 )
            goto LABEL_511;
          v413 = &v264[v406];
          if ( *v413 == v263 )
            break;
          v407 = 0;
LABEL_511:
          if ( v277 >= v407 )
          {
            v14 = v1504;
          }
          else
          {
            v428 = &matches[v141];
            v428->off = v285 - v1459;
            v428->len = v407;
            v14 = v1504;
            ++v141;
            if ( v407 > v266 )
              goto LABEL_794;
            v277 = v407;
            if ( &v1505[v407] == v1504 )
              goto LABEL_794;
          }
          v429 = v1519;
          if ( ++v285 >= v280 )
          {
            v1490[v1478] = v143;
            if ( v275 < v1531 )
              goto LABEL_793;
            v430 = v143 + 2;
            v431 = v1497;
            v432 = 0;
            v433 = 0;
            v434 = ~(-1 << v1453);
            v435 = &v1519[v273 + 8];
            while ( 2 )
            {
              if ( v432 >= v433 )
                v453 = v433;
              else
                v453 = v432;
              if ( v453 + v275 < v273 )
              {
                v454 = &v264[v275];
                v455 = &v454[v453];
                v456 = &v1505[v453];
                if ( &v1505[v273 - v275] >= v14 )
                  v457 = v14;
                else
                  v457 = &v456[v282 - v455];
                if ( v457 - 7 <= v456 )
                {
                  v436 = &v264[v275 + v453];
                  v438 = &v1505[v453];
                }
                else
                {
                  v458 = *v456 ^ *v455;
                  if ( v458 )
                  {
                    v459 = __clz(__rbit64(v458)) >> 3;
                    goto LABEL_559;
                  }
                  v467 = v1505;
                  v468 = v453 + 1;
                  v469 = &v264[v275 + 7];
                  while ( 1 )
                  {
                    v470 = &v467[v468];
                    if ( &v467[v468 + 7] >= v457 - 7 )
                      break;
                    v471 = *(v469 + v468);
                    v469 += 8;
                    v467 += 8;
                    v472 = *(v470 + 7) ^ v471;
                    if ( v472 )
                    {
                      v473 = &v467[v453 + (__clz(__rbit64(v472)) >> 3)];
                      v14 = v1504;
                      v117 = v1518;
                      v431 = v1497;
                      v459 = v473 - v456;
                      goto LABEL_559;
                    }
                  }
                  v436 = (v469 + v453 + 1);
                  v437 = &v467[v453 + 1];
                  v14 = v1504;
                  v431 = v1497;
                  v438 = (v437 + 7);
                }
                if ( v438 < v457 - 3 && *v436 == *v438 )
                {
                  v438 += 4;
                  v436 += 4;
                }
                if ( v438 < v457 - 1 && *v436 == *v438 )
                {
                  v438 += 2;
                  v436 += 2;
                }
                if ( v438 < v457 )
                {
                  v14 = v1504;
                  if ( *v436 == *v438 )
                    ++v438;
                }
                v117 = v1518;
                v459 = v438 - v456;
LABEL_559:
                if ( &v455[v459] != v282 )
                {
                  v429 = v1519;
                  goto LABEL_599;
                }
                v465 = &v456[v459];
                if ( v117 <= v465 )
                {
                  v451 = v1508;
                  v452 = v465;
                }
                else
                {
                  v429 = v1519;
                  v466 = *v465 ^ *v1508;
                  if ( v466 )
                  {
                    v449 = __clz(__rbit64(v466)) >> 3;
LABEL_598:
                    v459 += v449;
LABEL_599:
                    v463 = v459 + v453;
                    if ( v463 + v275 >= v273 )
                      v454 = &v429[v275];
                    if ( v463 > v277 )
                    {
LABEL_602:
                      v480 = &matches[v141];
                      if ( v463 > v254 - v275 )
                        v254 = v275 + v463;
                      ++v141;
                      v480->off = v430 - v275;
                      v480->len = v463;
                      if ( v463 > 0x1000 )
                        goto LABEL_793;
                      v277 = v463;
                      v464 = &v1505[v463];
                      if ( &v1505[v463] == v14 )
                        goto LABEL_793;
                      goto LABEL_606;
                    }
LABEL_574:
                    v464 = &v1505[v463];
LABEL_606:
                    v395 = v454[v463] >= *v464;
                    v481 = &v272[2 * (v275 & v269)];
                    if ( v395 )
                    {
                      *v258 = v275;
                      if ( v275 <= v431 )
                        goto LABEL_791;
                      v258 = &v272[2 * (v275 & v269)];
                      v433 = v463;
                      if ( !v434 )
                        goto LABEL_793;
                    }
                    else
                    {
                      *v252 = v275;
                      if ( v275 <= v431 )
                        goto LABEL_792;
                      v252 = v481 + 1;
                      v432 = v463;
                      ++v481;
                      if ( !v434 )
                        goto LABEL_793;
                    }
                    v275 = *v481;
                    --v434;
                    if ( *v481 < v1531 )
                      goto LABEL_793;
                    continue;
                  }
                  if ( ~v432 > ~v433 )
                    v441 = ~v432;
                  else
                    v441 = ~v433;
                  v442 = 0;
                  v443 = &v1505[v459 - v441];
                  while ( 1 )
                  {
                    v444 = &v443[v442];
                    if ( &v443[v442 + 7] >= v117 )
                      break;
                    v445 = *(v435 + v442);
                    v442 += 8;
                    v446 = *(v444 + 7) ^ v445;
                    if ( v446 )
                    {
                      v447 = __rbit64(v446);
                      if ( ~v432 > ~v433 )
                        v448 = ~v432;
                      else
                        v448 = ~v433;
                      v14 = v1504;
                      v449 = &v1505[v459 - v448 - 1 + (__clz(v447) >> 3) + v442] - v465;
                      goto LABEL_597;
                    }
                  }
                  if ( ~v432 > ~v433 )
                    v450 = ~v432;
                  else
                    v450 = ~v433;
                  v14 = v1504;
                  v451 = (v435 + v442);
                  v452 = &v1505[v459 - v450 + 7 + v442];
                }
                if ( v452 < v1517 && *v451 == *v452 )
                {
                  v452 += 4;
                  v451 += 4;
                }
                if ( v452 < v1516 && *v451 == *v452 )
                {
                  v452 += 2;
                  v451 += 2;
                }
                if ( v452 < v14 )
                {
                  v14 = v1504;
                  if ( *v451 == *v452 )
                    ++v452;
                }
                v449 = v452 - v465;
LABEL_597:
                v429 = v1519;
                goto LABEL_598;
              }
              break;
            }
            v454 = &v429[v275];
            v439 = &v454[v453];
            v460 = &v1505[v453];
            if ( v117 <= &v1505[v453] )
            {
              v440 = &v1505[v453];
            }
            else
            {
              v461 = *v460 ^ *v439;
              if ( v461 )
              {
                v429 = v1519;
                v462 = __clz(__rbit64(v461)) >> 3;
                goto LABEL_573;
              }
              v474 = v453 + 1;
              v475 = &v1519[v275 + 7];
              v476 = v1505;
              while ( 1 )
              {
                v477 = &v476[v474];
                if ( &v476[v474 + 7] >= v117 )
                  break;
                v478 = *(v475 + v474);
                v475 += 8;
                v476 += 8;
                v479 = *(v477 + 7) ^ v478;
                if ( v479 )
                {
                  v429 = v1519;
                  v440 = &v476[v453 + (__clz(__rbit64(v479)) >> 3)];
                  goto LABEL_572;
                }
              }
              v439 = (v475 + v453 + 1);
              v440 = &v476[v453 + 8];
            }
            if ( v440 < v1517 && *v439 == *v440 )
            {
              v440 += 4;
              v439 += 4;
            }
            if ( v440 < v1516 && *v439 == *v440 )
            {
              v440 += 2;
              v439 += 2;
            }
            if ( v440 < v14 )
            {
              v14 = v1504;
              if ( *v439 == *v440 )
                ++v440;
            }
            v429 = v1519;
LABEL_572:
            v462 = v440 - v460;
LABEL_573:
            v463 = v462 + v453;
            if ( v463 > v277 )
              goto LABEL_602;
            goto LABEL_574;
          }
        }
        v414 = v413 + 4;
        v415 = &v1505[v282 - v413];
        if ( v415 >= v1504 )
          v416 = v1504;
        else
          v416 = v415;
        if ( v416 - 7 <= v281 )
        {
          v418 = v414;
          v419 = v1505 + 4;
LABEL_473:
          v117 = v1518;
          if ( v419 < v416 - 3 && *v418 == *v419 )
          {
            ++v419;
            v418 += 4;
          }
          if ( v419 < v416 - 1 && *v418 == *v419 )
          {
            v419 = (v419 + 2);
            v418 += 2;
          }
          if ( v419 < v416 && *v418 == *v419 )
            v419 = (v419 + 1);
          v412 = (v419 - v281);
        }
        else
        {
          v417 = *v281 ^ *v414;
          if ( v417 )
          {
            v412 = (__clz(__rbit64(v417)) >> 3);
          }
          else
          {
            v418 = &v264[v406 + 12];
            v419 = v1505 + 12;
            do
            {
              if ( v419 >= v416 - 7 )
                goto LABEL_473;
              v424 = *v418;
              v418 += 8;
              v423 = v424;
              v425 = *v419;
              v419 += 2;
              v426 = v425 ^ v423;
            }
            while ( !v426 );
            v412 = (v419 + (__clz(__rbit64(v426)) >> 3) - 8 - v281);
          }
          v117 = v1518;
        }
        if ( v412 + v414 != v282 )
        {
          v143 = v1472;
LABEL_510:
          v407 = v412 + 4;
          goto LABEL_511;
        }
        v143 = v1472;
        v402 = (v412 + v281);
        if ( v117 <= (v412 + v281) )
        {
          v403 = v1508;
          v404 = (v412 + v281);
        }
        else
        {
          v427 = *v402 ^ *v1508;
          if ( v427 )
          {
            v402 = (__clz(__rbit64(v427)) >> 3);
LABEL_509:
            LODWORD(v412) = v402 + v412;
            goto LABEL_510;
          }
          v397 = 0;
          v398 = v412 + v1505;
          while ( 1 )
          {
            v399 = &v398[v397];
            if ( &v398[v397 + 12] >= v1518 )
              break;
            v400 = *(v286 + v397);
            v397 += 8;
            v401 = *(v399 + 12) ^ v400;
            if ( v401 )
            {
              v117 = v1518;
              v143 = v1472;
              v402 = ((__clz(__rbit64(v401)) >> 3) + v397);
              goto LABEL_509;
            }
          }
          v143 = v1472;
          v403 = (v286 + v397);
          v404 = (v412 + v1505 + v397 + 12);
        }
        if ( v404 < v1517 && *v403 == *v404 )
        {
          ++v404;
          v403 += 4;
        }
        if ( v404 < v1516 && *v403 == *v404 )
        {
          v404 = (v404 + 2);
          v403 += 2;
        }
        if ( v404 < v1504 && *v403 == *v404 )
          LODWORD(v404) = v404 + 1;
        v117 = v1518;
        LODWORD(v402) = v404 - v402;
        goto LABEL_509;
      }
      if ( minMatch != 3 )
      {
        v287 = *v1505;
        v288 = v15->window.dictBase;
        v1454 = v15->cParams.searchLog;
        v289 = v15->cParams.chainLog - 1;
        v290 = 1 << v15->cParams.windowLog;
        if ( v15->cParams.targetLength >= 0xFFF )
          v291 = 4095;
        else
          v291 = v15->cParams.targetLength;
        v292 = -1 << v289;
        v293 = ~v292;
        v294 = v143 & ~(-1 << v289);
        if ( v143 <= ~v292 )
          v295 = ~v292;
        else
          v295 = v143;
        v296 = v143 - v15->window.lowLimit > v290 && v15->loadedDictEnd == 0;
        v1491 = v15->hashTable;
        v1479 = (-1640531535 * v287) >> -LOBYTE(v15->cParams.hashLog);
        v297 = v1491[v1479];
        if ( v296 )
          v298 = v143 - v290;
        else
          v298 = v15->window.lowLimit;
        v1498 = v295 - v293;
        if ( v298 )
          v299 = v298;
        else
          v299 = 1;
        v300 = v15->chainTable;
        v301 = v15->window.dictLimit;
        v1532 = v299;
        v302 = v1485 - 1;
        v252 = &v300[2 * v294];
        v303 = 3;
        v141 = 0;
        v254 = v143 + 9;
        v304 = (v1505 + 4);
        v305 = &v288[v301];
        v306 = v143 - v301;
        v258 = v252 + 1;
        v307 = v143 - v298;
        v308 = v1526 == 0;
        if ( !v1526 )
          v303 = 4;
        v309 = &v144[v301 + 8];
        v1509 = &v144[v301];
        while ( 1 )
        {
          if ( v308 == 3 )
            v490 = *rep - 1;
          else
            v490 = rep[v308];
          v491 = v143 - v490;
          if ( v490 - 1 < v306 )
          {
            v492 = 0;
            if ( v491 < v298 )
              goto LABEL_688;
            v493 = v490;
            if ( v287 != *&v1505[-v490] )
              goto LABEL_688;
            v494 = -v490;
            v495 = &v304[-v493];
            if ( v117 <= v304 )
            {
              v497 = (v1505 + 4);
            }
            else
            {
              v496 = *v304 ^ *v495;
              if ( v496 )
              {
                v497 = (__clz(__rbit64(v496)) >> 3);
                goto LABEL_687;
              }
              v497 = (v1505 + 12);
              while ( v497 < v117 )
              {
                v505 = *(v497 + v494);
                v506 = *v497;
                v497 += 4;
                v507 = v506 ^ v505;
                if ( v507 )
                {
                  v497 = (v497 + (__clz(__rbit64(v507)) >> 3) - 8 - v304);
                  goto LABEL_687;
                }
              }
              v495 = v497 + v494;
            }
            if ( v497 < v1517 && *v495 == *v497 )
            {
              v497 += 2;
              v495 += 4;
            }
            if ( v497 < v1516 && *v495 == *v497 )
            {
              ++v497;
              v495 += 2;
            }
            if ( v497 < v1504 && *v495 == *v497 )
              LODWORD(v497) = v497 + 1;
            LODWORD(v497) = v497 - v304;
            goto LABEL_687;
          }
          v492 = 0;
          if ( v490 - 1 >= v307 || v301 + ~v491 < 3 )
            goto LABEL_688;
          v498 = &v288[v491];
          if ( v287 == *v498 )
            break;
          v492 = 0;
LABEL_688:
          if ( v302 >= v492 )
          {
            v14 = v1504;
          }
          else
          {
            v513 = &matches[v141];
            v513->off = v308 - v1459;
            v513->len = v492;
            v14 = v1504;
            ++v141;
            if ( v492 > v291 )
              goto LABEL_794;
            v302 = v492;
            if ( &v1505[v492] == v1504 )
              goto LABEL_794;
          }
          v514 = v1519;
          if ( ++v308 >= v303 )
          {
            v1491[v1479] = v143;
            if ( v297 < v1532 )
              goto LABEL_793;
            v515 = v143 + 2;
            v516 = v1498;
            v517 = 0;
            v518 = 0;
            v519 = ~(-1 << v1454);
            v520 = &v1519[v301 + 8];
            while ( 2 )
            {
              if ( v517 >= v518 )
                v538 = v518;
              else
                v538 = v517;
              if ( v538 + v297 < v301 )
              {
                v539 = &v288[v297];
                v540 = &v539[v538];
                v541 = &v1505[v538];
                if ( &v1505[v301 - v297] >= v14 )
                  v542 = v14;
                else
                  v542 = &v541[v305 - v540];
                if ( v542 - 7 <= v541 )
                {
                  v521 = &v288[v297 + v538];
                  v523 = &v1505[v538];
                }
                else
                {
                  v543 = *v541 ^ *v540;
                  if ( v543 )
                  {
                    v544 = __clz(__rbit64(v543)) >> 3;
                    goto LABEL_736;
                  }
                  v552 = v1505;
                  v553 = v538 + 1;
                  v554 = &v288[v297 + 7];
                  while ( 1 )
                  {
                    v555 = &v552[v553];
                    if ( &v552[v553 + 7] >= v542 - 7 )
                      break;
                    v556 = *(v554 + v553);
                    v554 += 8;
                    v552 += 8;
                    v557 = *(v555 + 7) ^ v556;
                    if ( v557 )
                    {
                      v558 = &v552[v538 + (__clz(__rbit64(v557)) >> 3)];
                      v14 = v1504;
                      v117 = v1518;
                      v516 = v1498;
                      v544 = v558 - v541;
                      goto LABEL_736;
                    }
                  }
                  v521 = (v554 + v538 + 1);
                  v522 = &v552[v538 + 1];
                  v14 = v1504;
                  v516 = v1498;
                  v523 = (v522 + 7);
                }
                if ( v523 < v542 - 3 && *v521 == *v523 )
                {
                  v523 += 4;
                  v521 += 4;
                }
                if ( v523 < v542 - 1 && *v521 == *v523 )
                {
                  v523 += 2;
                  v521 += 2;
                }
                if ( v523 < v542 )
                {
                  v14 = v1504;
                  if ( *v521 == *v523 )
                    ++v523;
                }
                v117 = v1518;
                v544 = v523 - v541;
LABEL_736:
                if ( &v540[v544] != v305 )
                {
                  v514 = v1519;
                  goto LABEL_776;
                }
                v550 = &v541[v544];
                if ( v117 <= v550 )
                {
                  v536 = v1509;
                  v537 = v550;
                }
                else
                {
                  v514 = v1519;
                  v551 = *v550 ^ *v1509;
                  if ( v551 )
                  {
                    v534 = __clz(__rbit64(v551)) >> 3;
LABEL_775:
                    v544 += v534;
LABEL_776:
                    v548 = v544 + v538;
                    if ( v548 + v297 >= v301 )
                      v539 = &v514[v297];
                    if ( v548 > v302 )
                    {
LABEL_779:
                      v565 = &matches[v141];
                      if ( v548 > v254 - v297 )
                        v254 = v297 + v548;
                      ++v141;
                      v565->off = v515 - v297;
                      v565->len = v548;
                      if ( v548 > 0x1000 )
                        goto LABEL_793;
                      v302 = v548;
                      v549 = &v1505[v548];
                      if ( &v1505[v548] == v14 )
                        goto LABEL_793;
                      goto LABEL_783;
                    }
LABEL_751:
                    v549 = &v1505[v548];
LABEL_783:
                    v395 = v539[v548] >= *v549;
                    v566 = &v300[2 * (v297 & v293)];
                    if ( v395 )
                    {
                      *v258 = v297;
                      if ( v297 <= v516 )
                        goto LABEL_791;
                      v258 = &v300[2 * (v297 & v293)];
                      v518 = v548;
                      if ( !v519 )
                        goto LABEL_793;
                    }
                    else
                    {
                      *v252 = v297;
                      if ( v297 <= v516 )
                        goto LABEL_792;
                      v252 = v566 + 1;
                      v517 = v548;
                      ++v566;
                      if ( !v519 )
                        goto LABEL_793;
                    }
                    v297 = *v566;
                    --v519;
                    if ( *v566 < v1532 )
                      goto LABEL_793;
                    continue;
                  }
                  if ( ~v517 > ~v518 )
                    v526 = ~v517;
                  else
                    v526 = ~v518;
                  v527 = 0;
                  v528 = &v1505[v544 - v526];
                  while ( 1 )
                  {
                    v529 = &v528[v527];
                    if ( &v528[v527 + 7] >= v117 )
                      break;
                    v530 = *(v520 + v527);
                    v527 += 8;
                    v531 = *(v529 + 7) ^ v530;
                    if ( v531 )
                    {
                      v532 = __rbit64(v531);
                      if ( ~v517 > ~v518 )
                        v533 = ~v517;
                      else
                        v533 = ~v518;
                      v14 = v1504;
                      v534 = &v1505[v544 - v533 - 1 + (__clz(v532) >> 3) + v527] - v550;
                      goto LABEL_774;
                    }
                  }
                  if ( ~v517 > ~v518 )
                    v535 = ~v517;
                  else
                    v535 = ~v518;
                  v14 = v1504;
                  v536 = (v520 + v527);
                  v537 = &v1505[v544 - v535 + 7 + v527];
                }
                if ( v537 < v1517 && *v536 == *v537 )
                {
                  v537 += 4;
                  v536 += 4;
                }
                if ( v537 < v1516 && *v536 == *v537 )
                {
                  v537 += 2;
                  v536 += 2;
                }
                if ( v537 < v14 )
                {
                  v14 = v1504;
                  if ( *v536 == *v537 )
                    ++v537;
                }
                v534 = v537 - v550;
LABEL_774:
                v514 = v1519;
                goto LABEL_775;
              }
              break;
            }
            v539 = &v514[v297];
            v524 = &v539[v538];
            v545 = &v1505[v538];
            if ( v117 <= &v1505[v538] )
            {
              v525 = &v1505[v538];
            }
            else
            {
              v546 = *v545 ^ *v524;
              if ( v546 )
              {
                v514 = v1519;
                v547 = __clz(__rbit64(v546)) >> 3;
                goto LABEL_750;
              }
              v559 = v538 + 1;
              v560 = &v1519[v297 + 7];
              v561 = v1505;
              while ( 1 )
              {
                v562 = &v561[v559];
                if ( &v561[v559 + 7] >= v117 )
                  break;
                v563 = *(v560 + v559);
                v560 += 8;
                v561 += 8;
                v564 = *(v562 + 7) ^ v563;
                if ( v564 )
                {
                  v514 = v1519;
                  v525 = &v561[v538 + (__clz(__rbit64(v564)) >> 3)];
                  goto LABEL_749;
                }
              }
              v524 = (v560 + v538 + 1);
              v525 = &v561[v538 + 8];
            }
            if ( v525 < v1517 && *v524 == *v525 )
            {
              v525 += 4;
              v524 += 4;
            }
            if ( v525 < v1516 && *v524 == *v525 )
            {
              v525 += 2;
              v524 += 2;
            }
            if ( v525 < v14 )
            {
              v14 = v1504;
              if ( *v524 == *v525 )
                ++v525;
            }
            v514 = v1519;
LABEL_749:
            v547 = v525 - v545;
LABEL_750:
            v548 = v547 + v538;
            if ( v548 > v302 )
              goto LABEL_779;
            goto LABEL_751;
          }
        }
        v499 = v498 + 4;
        v500 = &v1505[v305 - v498];
        if ( v500 >= v1504 )
          v501 = v1504;
        else
          v501 = v500;
        if ( v501 - 7 <= v304 )
        {
          v503 = v499;
          v504 = v1505 + 4;
LABEL_650:
          v117 = v1518;
          if ( v504 < v501 - 3 && *v503 == *v504 )
          {
            ++v504;
            v503 += 4;
          }
          if ( v504 < v501 - 1 && *v503 == *v504 )
          {
            v504 = (v504 + 2);
            v503 += 2;
          }
          if ( v504 < v501 && *v503 == *v504 )
            v504 = (v504 + 1);
          v497 = (v504 - v304);
        }
        else
        {
          v502 = *v304 ^ *v499;
          if ( v502 )
          {
            v497 = (__clz(__rbit64(v502)) >> 3);
          }
          else
          {
            v503 = &v288[v491 + 12];
            v504 = v1505 + 12;
            do
            {
              if ( v504 >= v501 - 7 )
                goto LABEL_650;
              v509 = *v503;
              v503 += 8;
              v508 = v509;
              v510 = *v504;
              v504 += 2;
              v511 = v510 ^ v508;
            }
            while ( !v511 );
            v497 = (v504 + (__clz(__rbit64(v511)) >> 3) - 8 - v304);
          }
          v117 = v1518;
        }
        if ( v497 + v499 != v305 )
        {
          v143 = v1472;
LABEL_687:
          v492 = v497 + 4;
          goto LABEL_688;
        }
        v143 = v1472;
        v487 = (v497 + v304);
        if ( v117 <= (v497 + v304) )
        {
          v488 = v1509;
          v489 = (v497 + v304);
        }
        else
        {
          v512 = *v487 ^ *v1509;
          if ( v512 )
          {
            v487 = (__clz(__rbit64(v512)) >> 3);
LABEL_686:
            LODWORD(v497) = v487 + v497;
            goto LABEL_687;
          }
          v482 = 0;
          v483 = v497 + v1505;
          while ( 1 )
          {
            v484 = &v483[v482];
            if ( &v483[v482 + 12] >= v1518 )
              break;
            v485 = *(v309 + v482);
            v482 += 8;
            v486 = *(v484 + 12) ^ v485;
            if ( v486 )
            {
              v117 = v1518;
              v143 = v1472;
              v487 = ((__clz(__rbit64(v486)) >> 3) + v482);
              goto LABEL_686;
            }
          }
          v143 = v1472;
          v488 = (v309 + v482);
          v489 = (v497 + v1505 + v482 + 12);
        }
        if ( v489 < v1517 && *v488 == *v489 )
        {
          ++v489;
          v488 += 4;
        }
        if ( v489 < v1516 && *v488 == *v489 )
        {
          v489 = (v489 + 2);
          v488 += 2;
        }
        if ( v489 < v1504 && *v488 == *v489 )
          LODWORD(v489) = v489 + 1;
        v117 = v1518;
        LODWORD(v487) = v489 - v487;
        goto LABEL_686;
      }
      v210 = (v1505 + 3);
      v211 = *v1505;
      v212 = v15->window.dictBase;
      v213 = v15->cParams.chainLog - 1;
      if ( v15->cParams.targetLength >= 0xFFF )
        v214 = 4095;
      else
        v214 = v15->cParams.targetLength;
      v215 = v15->window.dictLimit;
      v216 = ~(-1 << v213);
      v217 = 1 << v15->cParams.windowLog;
      v1488 = v15->hashTable;
      v1476 = (-1640531535 * v211) >> -LOBYTE(v15->cParams.hashLog);
      v218 = v1488[v1476];
      if ( v143 <= v216 )
        v219 = ~(-1 << v213);
      else
        v219 = v143;
      v1451 = v15->cParams.searchLog;
      v220 = v143 - v15->window.lowLimit > v217 && v15->loadedDictEnd == 0;
      v221 = &v144[v215];
      v222 = v15->chainTable;
      v223 = &v222[2 * (v143 & ~(-1 << v213))];
      if ( v220 )
        v224 = v143 - v217;
      else
        v224 = v15->window.lowLimit;
      v1495 = v219 + (-1 << v213) + 1;
      if ( v224 )
        v225 = v224;
      else
        v225 = 1;
      v1529 = v225;
      v226 = v1485 - 1;
      v141 = 0;
      v227 = v143 + 9;
      v228 = &v212[v215];
      v229 = v143 - v215;
      v230 = v143 - v224;
      v231 = v1526 == 0;
      if ( v1526 )
        v232 = 3;
      else
        v232 = 4;
      v233 = v221 + 8;
      do
      {
        if ( v231 == 3 )
          v1252 = *rep - 1;
        else
          v1252 = rep[v231];
        v1253 = v1472 - v1252;
        if ( v1252 - 1 >= v229 )
        {
          v1254 = 0;
          if ( v1252 - 1 >= v230 )
          {
LABEL_1994:
            v1256 = v1519;
            goto LABEL_2050;
          }
          v1256 = v1519;
          if ( v215 + ~v1253 < 3 )
            goto LABEL_2050;
          v1260 = &v212[v1253];
          if ( ((*v1260 ^ v211) & 0xFFFFFF) != 0 )
          {
            v1254 = 0;
            goto LABEL_2050;
          }
          v1262 = (v1260 + 3);
          if ( &v210[v228 - v1262] >= v1504 )
            v1263 = v1504;
          else
            v1263 = &v210[v228 - v1262];
          if ( v1263 - 7 <= v210 )
          {
            v1269 = v1262;
            v1270 = (v1505 + 3);
LABEL_2017:
            v117 = v1518;
            if ( v1270 < v1263 - 3 && *v1269 == *v1270 )
            {
              v1270 += 4;
              v1269 += 4;
            }
            if ( v1270 < v1263 - 1 && *v1269 == *v1270 )
            {
              v1270 += 2;
              v1269 += 2;
            }
            if ( v1270 < v1263 && *v1269 == *v1270 )
              ++v1270;
            v1256 = v1519;
            v1265 = v1270 - v210;
          }
          else
          {
            v1264 = *v210 ^ *v1262;
            if ( v1264 )
            {
              v1265 = __clz(__rbit64(v1264)) >> 3;
            }
            else
            {
              v1269 = &v212[v1253 + 11];
              v1270 = (v1505 + 11);
              do
              {
                if ( v1270 >= v1263 - 7 )
                  goto LABEL_2017;
                v1272 = *v1269;
                v1269 += 8;
                v1271 = v1272;
                v1273 = *v1270;
                v1270 += 8;
                v1274 = v1273 ^ v1271;
              }
              while ( !v1274 );
              v1265 = &v1270[(__clz(__rbit64(v1274)) >> 3) - 8] - v210;
            }
            v117 = v1518;
            v1256 = v1519;
          }
          if ( &v1262[v1265] == v228 )
          {
            v1275 = &v210[v1265];
            if ( v117 <= &v210[v1265] )
            {
              v1251 = v221;
              v1250 = &v210[v1265];
            }
            else
            {
              v1248 = *v1275 ^ *v221;
              if ( v1248 )
              {
                v1250 = (__clz(__rbit64(v1248)) >> 3);
                goto LABEL_2048;
              }
              v1245 = &v1505[v1265];
              while ( 1 )
              {
                v1246 = &v1245[v1248];
                if ( &v1245[v1248 + 11] >= v117 )
                  break;
                v1247 = *(v233 + v1248);
                v1248 += 8LL;
                v1249 = *(v1246 + 11) ^ v1247;
                if ( v1249 )
                {
                  v1250 = ((__clz(__rbit64(v1249)) >> 3) + v1248);
                  goto LABEL_2048;
                }
              }
              v1251 = v233 + v1248;
              v1250 = &v1505[v1265 + 11 + v1248];
            }
            if ( v1250 < v1517 && *v1251 == *v1250 )
            {
              v1250 += 4;
              v1251 += 4;
            }
            if ( v1250 < v1516 && *v1251 == *v1250 )
            {
              v1250 += 2;
              v1251 += 2;
            }
            if ( v1250 < v1504 && *v1251 == *v1250 )
              LODWORD(v1250) = v1250 + 1;
            LODWORD(v1250) = v1250 - v1275;
LABEL_2048:
            v1256 = v1519;
            LODWORD(v1265) = v1250 + v1265;
          }
          v1254 = v1265 + 3;
          goto LABEL_2050;
        }
        v1254 = 0;
        if ( v1253 < v224 )
          goto LABEL_1994;
        v1255 = v1252;
        v1256 = v1519;
        if ( ((*&v1505[-v1255] ^ v211) & 0xFFFFFF) != 0 )
          goto LABEL_2050;
        v1257 = -v1255;
        v1258 = &v210[-v1255];
        if ( v117 <= v210 )
        {
          v1261 = (v1505 + 3);
        }
        else
        {
          v1259 = *v210 ^ *v1258;
          if ( v1259 )
          {
            v1256 = v1519;
            v1254 = (__clz(__rbit64(v1259)) >> 3) + 3;
            goto LABEL_2050;
          }
          v1261 = (v1505 + 11);
          while ( v1261 < v117 )
          {
            v1266 = *(v1261 + v1257);
            v1267 = *v1261;
            v1261 += 4;
            v1268 = v1267 ^ v1266;
            if ( v1268 )
            {
              v1256 = v1519;
              v1254 = v1261 + (__clz(__rbit64(v1268)) >> 3) - 8 - v1505;
              goto LABEL_2050;
            }
          }
          v1258 = v1261 + v1257;
        }
        if ( v1261 < v1517 && *v1258 == *v1261 )
        {
          v1261 += 2;
          v1258 += 4;
        }
        if ( v1261 < v1516 && *v1258 == *v1261 )
        {
          ++v1261;
          v1258 += 2;
        }
        if ( v1261 < v1504 && *v1258 == *v1261 )
          LODWORD(v1261) = v1261 + 1;
        v1256 = v1519;
        v1254 = v1261 - v1505;
LABEL_2050:
        if ( v226 >= v1254 )
        {
          v14 = v1504;
        }
        else
        {
          v1276 = &matches[v141];
          v1276->off = v231 - v1459;
          v1276->len = v1254;
          v14 = v1504;
          ++v141;
          if ( v1254 > v214 )
            goto LABEL_794;
          v226 = v1254;
          if ( &v1505[v1254] == v1504 )
            goto LABEL_794;
        }
        ++v231;
      }
      while ( v231 < v232 );
      if ( v226 > 2 )
      {
        v1277 = v1472;
        v1284 = v223 + 1;
      }
      else
      {
        v1277 = v1472;
        hashLog3 = ms->hashLog3;
        hashTable3 = ms->hashTable3;
        v1280 = (900185344 * v211) >> -hashLog3;
        if ( v1413 < v1472 )
        {
          v1281 = 32 - hashLog3;
          v1282 = v1413;
          do
          {
            hashTable3[(900185344 * *&v1256[v1282]) >> v1281] = v1282;
            ++v1282;
          }
          while ( v1472 != v1282 );
        }
        v1283 = hashTable3[v1280];
        litlen = v1526;
        v1284 = v223 + 1;
        if ( v1283 < v1529 )
          goto LABEL_2131;
        v1285 = v1472 - v1283;
        if ( (v1472 - v1283) >> 18 )
          goto LABEL_2131;
        if ( v1283 < v215 )
        {
          v1286 = &v212[v1283];
          if ( &v1505[v215 - v1283] >= v14 )
            v1287 = v14;
          else
            v1287 = &v1505[v215 - v1283];
          if ( v1287 - 7 <= v1505 )
          {
            v1296 = &v212[v1283];
            v1297 = v1505;
LABEL_2080:
            if ( v1297 < v1287 - 3 && *v1296 == *v1297 )
            {
              v1297 += 4;
              v1296 += 4;
            }
            if ( v1297 < v1287 - 1 && *v1296 == *v1297 )
            {
              v1297 += 2;
              v1296 += 2;
            }
            if ( v1297 < v1287 && *v1296 == *v1297 )
              ++v1297;
          }
          else
          {
            v1288 = *v1505 ^ *v1286;
            if ( v1288 )
            {
              v1289 = __clz(__rbit64(v1288)) >> 3;
LABEL_2106:
              if ( &v1286[v1289] == v228 )
              {
                v1303 = &v1505[v1289];
                if ( v117 <= &v1505[v1289] )
                {
                  v1310 = v221;
                  v1311 = &v1505[v1289];
LABEL_2116:
                  if ( v1311 < v1517 && *v1310 == *v1311 )
                  {
                    v1311 += 4;
                    v1310 += 4;
                  }
                  if ( v1311 < v1516 && *v1310 == *v1311 )
                  {
                    v1311 += 2;
                    v1310 += 2;
                  }
                  if ( v1311 < v14 && *v1310 == *v1311 )
                    ++v1311;
                  v1305 = v1311 - v1303;
                }
                else
                {
                  v1304 = *v1303 ^ *v221;
                  if ( v1304 )
                  {
                    v1305 = __clz(__rbit64(v1304)) >> 3;
                  }
                  else
                  {
                    v1310 = &v1256[v215 + 8];
                    v1311 = &v1505[v1289 + 8];
                    do
                    {
                      if ( v1311 >= v117 )
                        goto LABEL_2116;
                      v1366 = *v1310;
                      v1310 += 8;
                      v1365 = v1366;
                      v1367 = *v1311;
                      v1311 += 8;
                      v1368 = v1367 ^ v1365;
                    }
                    while ( v1367 == v1365 );
                    v1305 = &v1311[(__clz(__rbit64(v1368)) >> 3) - 8] - v1303;
                  }
                }
                v1289 += v1305;
              }
              goto LABEL_2127;
            }
            v1296 = &v212[v1283 + 8];
            v1297 = (v1505 + 8);
            do
            {
              if ( v1297 >= v1287 - 7 )
                goto LABEL_2080;
              v1300 = *v1296;
              v1296 += 8;
              v1299 = v1300;
              v1301 = *v1297;
              v1297 += 8;
              v1302 = v1301 ^ v1299;
            }
            while ( v1301 == v1299 );
            v1297 = &v1297[(__clz(__rbit64(v1302)) >> 3) - 8];
          }
          v1289 = v1297 - v1505;
          goto LABEL_2106;
        }
        v1290 = &v1256[v1283];
        if ( v117 <= v1505 )
        {
          v1298 = v1505;
LABEL_2091:
          if ( v1298 < v1517 && *v1290 == *v1298 )
          {
            v1298 += 4;
            v1290 += 4;
          }
          if ( v1298 < v1516 && *v1290 == *v1298 )
          {
            v1298 += 2;
            v1290 += 2;
          }
          if ( v1298 < v14 && *v1290 == *v1298 )
            ++v1298;
        }
        else
        {
          v1291 = *v1505 ^ *v1290;
          if ( v1291 )
          {
            v1289 = __clz(__rbit64(v1291)) >> 3;
            goto LABEL_2127;
          }
          v1290 = &v1256[v1283 + 8];
          v1298 = v1505 + 8;
          do
          {
            if ( v1298 >= v117 )
              goto LABEL_2091;
            v1307 = *v1290;
            v1290 += 8;
            v1306 = v1307;
            v1308 = *v1298;
            v1298 += 8;
            v1309 = v1308 ^ v1306;
          }
          while ( v1308 == v1306 );
          v1298 = &v1298[(__clz(__rbit64(v1309)) >> 3) - 8];
        }
        v1289 = v1298 - v1505;
LABEL_2127:
        v1413 = v1472;
        if ( v1289 >= 3 )
        {
          v18 = matches;
          matches->off = v1285 + 2;
          matches->len = v1289;
          if ( v1289 > v214 || &v1505[v1289] == v14 )
          {
            v1312 = v1472 + 1;
            v141 = 1;
            v1413 = v1472;
            goto LABEL_2134;
          }
          v1256 = v1519;
          v141 = 1;
          v226 = v1289;
LABEL_2131:
          v1413 = v1472;
        }
      }
      v1488[v1476] = v1277;
      if ( v218 < v1529 )
        goto LABEL_2133;
      v1313 = 0;
      v1515 = v1277 + 2;
      v1493 = v1256 + 7;
      v1314 = v1495;
      v1315 = 0;
      v1316 = ~(-1 << v1451);
      v1317 = &v1256[v215 + 8];
      while ( 2 )
      {
        if ( v1313 >= v1315 )
          v1335 = v1315;
        else
          v1335 = v1313;
        if ( v1335 + v218 >= v215 )
        {
          v1336 = &v1256[v218];
          v1321 = &v1336[v1335];
          v1342 = &v1505[v1335];
          if ( v117 <= &v1505[v1335] )
          {
            v1322 = &v1505[v1335];
          }
          else
          {
            v1343 = *v1342 ^ *v1321;
            if ( v1343 )
            {
              v1344 = __clz(__rbit64(v1343)) >> 3;
              goto LABEL_2189;
            }
            v1357 = v1335 + 1;
            v1358 = &v1493[v218];
            v1359 = v1505;
            while ( 1 )
            {
              v1360 = &v1359[v1357];
              if ( &v1359[v1357 + 7] >= v117 )
                break;
              v1361 = *&v1358[v1357];
              v1358 += 8;
              v1359 += 8;
              v1362 = *(v1360 + 7) ^ v1361;
              if ( v1362 )
              {
                v1256 = v1519;
                v1344 = &v1359[__clz(__rbit64(v1362)) >> 3] - v1505;
                goto LABEL_2189;
              }
            }
            v1256 = v1519;
            v1321 = &v1358[v1335 + 1];
            v1322 = &v1359[v1335 + 8];
          }
          if ( v1322 < v1517 && *v1321 == *v1322 )
          {
            v1322 += 4;
            v1321 += 4;
          }
          if ( v1322 < v1516 && *v1321 == *v1322 )
          {
            v1322 += 2;
            v1321 += 2;
          }
          if ( v1322 < v14 && *v1321 == *v1322 )
            ++v1322;
          v1344 = v1322 - v1342;
LABEL_2189:
          v1345 = v1344 + v1335;
          if ( v1345 > v226 )
            goto LABEL_2217;
LABEL_2190:
          v1346 = &v1505[v1345];
          goto LABEL_2221;
        }
        v1336 = &v212[v218];
        v1337 = &v1336[v1335];
        v1338 = &v1505[v1335];
        if ( &v1505[v215 - v218] >= v14 )
          v1339 = v14;
        else
          v1339 = &v1338[v228 - v1337];
        if ( v1339 - 7 <= v1338 )
        {
          v1318 = &v212[v218 + v1335];
          v1320 = &v1505[v1335];
        }
        else
        {
          v1340 = *v1338 ^ *v1337;
          if ( v1340 )
          {
            v1341 = __clz(__rbit64(v1340)) >> 3;
            goto LABEL_2176;
          }
          v1348 = v221;
          v1349 = v1284;
          v1350 = v1505;
          v1351 = &v212[v218 + 7];
          v1352 = v1335 + 1;
          while ( 1 )
          {
            v1353 = &v1350[v1352];
            if ( &v1350[v1352 + 7] >= v1339 - 7 )
              break;
            v1354 = *(v1351 + v1352);
            v1351 += 8;
            v1350 += 8;
            v1355 = *(v1353 + 7) ^ v1354;
            if ( v1355 )
            {
              v1356 = &v1350[v1335 + (__clz(__rbit64(v1355)) >> 3)];
              v14 = v1504;
              v117 = v1518;
              v1284 = v1349;
              v221 = v1348;
              v1314 = v1495;
              v1341 = v1356 - v1338;
              goto LABEL_2176;
            }
          }
          v1318 = (v1351 + v1335 + 1);
          v1319 = &v1350[v1335 + 1];
          v14 = v1504;
          v1284 = v1349;
          v221 = v1348;
          v1314 = v1495;
          v1320 = (v1319 + 7);
        }
        if ( v1320 < v1339 - 3 && *v1318 == *v1320 )
        {
          v1320 += 4;
          v1318 += 4;
        }
        if ( v1320 < v1339 - 1 && *v1318 == *v1320 )
        {
          v1320 += 2;
          v1318 += 2;
        }
        if ( v1320 < v1339 )
        {
          v14 = v1504;
          if ( *v1318 == *v1320 )
            ++v1320;
        }
        v117 = v1518;
        v1341 = v1320 - v1338;
LABEL_2176:
        if ( &v1337[v1341] == v228 )
        {
          v1347 = &v1338[v1341];
          if ( v117 <= v1347 )
          {
            v1333 = v221;
            v1334 = v1347;
          }
          else
          {
            v1256 = v1519;
            v1327 = *v1347 ^ *v221;
            if ( v1327 )
            {
              v1331 = __clz(__rbit64(v1327)) >> 3;
              goto LABEL_2213;
            }
            if ( ~v1313 > ~v1315 )
              v1323 = ~v1313;
            else
              v1323 = ~v1315;
            v1324 = &v1505[v1341 - v1323];
            while ( 1 )
            {
              v1325 = &v1324[v1327];
              if ( &v1324[v1327 + 7] >= v117 )
                break;
              v1326 = *(v1317 + v1327);
              v1327 += 8LL;
              v1328 = *(v1325 + 7) ^ v1326;
              if ( v1328 )
              {
                v1329 = __rbit64(v1328);
                if ( ~v1313 > ~v1315 )
                  v1330 = ~v1313;
                else
                  v1330 = ~v1315;
                v14 = v1504;
                v1331 = &v1505[v1341 - v1330 - 1 + (__clz(v1329) >> 3) + v1327] - v1347;
                goto LABEL_2213;
              }
            }
            if ( ~v1313 > ~v1315 )
              v1332 = ~v1313;
            else
              v1332 = ~v1315;
            v14 = v1504;
            v1333 = (v1317 + v1327);
            v1334 = &v1505[v1341 - v1332 + 7 + v1327];
          }
          if ( v1334 < v1517 && *v1333 == *v1334 )
          {
            v1334 += 4;
            v1333 += 4;
          }
          if ( v1334 < v1516 && *v1333 == *v1334 )
          {
            v1334 += 2;
            v1333 += 2;
          }
          if ( v1334 < v14 )
          {
            v14 = v1504;
            if ( *v1333 == *v1334 )
              ++v1334;
          }
          v1256 = v1519;
          v1331 = v1334 - v1347;
LABEL_2213:
          v1341 += v1331;
        }
        else
        {
          v1256 = v1519;
        }
        v1345 = v1341 + v1335;
        if ( v1345 + v218 >= v215 )
          v1336 = &v1256[v218];
        if ( v1345 <= v226 )
          goto LABEL_2190;
LABEL_2217:
        v1363 = &matches[v141];
        if ( v1345 > v227 - v218 )
          v227 = v218 + v1345;
        ++v141;
        v1363->off = v1515 - v218;
        v1363->len = v1345;
        if ( v1345 > 0x1000 )
          goto LABEL_2133;
        v226 = v1345;
        v1346 = &v1505[v1345];
        if ( &v1505[v1345] == v14 )
          goto LABEL_2133;
LABEL_2221:
        v395 = v1336[v1345] >= *v1346;
        v1364 = &v222[2 * (v218 & v216)];
        if ( v395 )
        {
          *v1284 = v218;
          if ( v218 <= v1314 )
          {
            v1284 = v1534;
            goto LABEL_2133;
          }
          v1284 = &v222[2 * (v218 & v216)];
          v1315 = v1345;
          if ( !v1316 )
            goto LABEL_2133;
          goto LABEL_2227;
        }
        *v223 = v218;
        if ( v218 > v1314 )
        {
          v223 = v1364 + 1;
          v1313 = v1345;
          ++v1364;
          if ( !v1316 )
            goto LABEL_2133;
LABEL_2227:
          v218 = *v1364;
          --v1316;
          if ( *v1364 < v1529 )
            goto LABEL_2133;
          continue;
        }
        break;
      }
      v223 = v1534;
LABEL_2133:
      v18 = matches;
      litlen = v1526;
      v1312 = v227 - 8;
      *v1284 = 0;
      *v223 = 0;
LABEL_2134:
      ms->nextToUpdate = v1312;
LABEL_795:
      nbMatches = v141;
      _ZSTD_optLdm_processMatchCandidate(&optLdm, v18, &nbMatches, v1505 - v1428, v14 - v1505);
      v567 = nbMatches;
      if ( !nbMatches )
      {
        v15 = ms;
        v18 = matches;
        v116 = v1486;
        v118 = (v1505 + 1);
        goto LABEL_2257;
      }
      v568 = priceTable;
      priceTable->rep[0] = *rep;
      priceTable->rep[1] = rep[1];
      v569 = rep[2];
      priceTable->mlen = 0;
      priceTable->litlen = litlen;
      v15 = ms;
      v570 = seqStore;
      priceTable->rep[2] = v569;
      v571 = v1420;
      priceType = ms->opt.priceType;
      if ( priceType == zop_predef )
      {
        v18 = matches;
        v116 = v1486;
        v573 = (__clz(litlen + 1) << 8) ^ 0x1F00;
      }
      else
      {
        if ( litlen < 0x40 )
          v574 = ZSTD_LLcode_LL_Code_0[litlen];
        else
          v574 = (__clz(litlen) ^ 0x1F) + 19;
        v18 = matches;
        v116 = v1486;
        v573 = ms->opt.litLengthSumBasePrice
             + (LL_bits_1[v574] << 8)
             - ((__clz(ms->opt.litLengthFreq[v574] + 1) << 8) ^ 0x1F00);
      }
      v575 = (v567 - 1);
      priceTable->price = v573;
      len = v18[v575].len;
      if ( len > v1422 )
      {
        off = v18[v575].off;
        v578 = 0;
        goto LABEL_1953;
      }
      if ( priceType == zop_predef )
        v579 = 0;
      else
        v579 = ms->opt.litLengthSumBasePrice - ((__clz(*ms->opt.litLengthFreq + 1) << 8) ^ 0x1F00);
      v580 = v1421;
      for ( i = 1; i < v1485; ++i )
      {
        v580->price = 0x40000000;
        ++v580;
      }
      v582 = 0;
      v583 = v579 + v573;
      do
      {
        v584 = &v18[v582];
        v585 = v584->len;
        if ( i <= v585 )
        {
          v586 = v584->off;
          v587 = __clz(v586 + 1) ^ 0x1F;
          v588 = (v587 << 9) - 9728;
          if ( v587 <= 0x13 )
            v588 = 0;
          v589 = (((v587 & 0x3F) << 8) | 0x33) + v588;
          do
          {
            if ( priceType == zop_predef )
            {
              v590 = (v587 << 8) + 4096 + ((__clz(i - 2) << 8) ^ 0x1F00);
            }
            else
            {
              v591 = i - 3;
              v592 = (__clz(ms->opt.offCodeFreq[v587] + 1) << 8) ^ 0x1F00;
              if ( (i - 3) < 0x80 )
                v593 = ZSTD_MLcode_ML_Code_0[v591];
              else
                v593 = (__clz(v591) ^ 0x1F) + 36;
              v590 = v589
                   + ms->opt.offCodeSumBasePrice
                   - v592
                   + ms->opt.matchLengthSumBasePrice
                   + (ML_bits_1[v593] << 8)
                   - ((__clz(ms->opt.matchLengthFreq[v593] + 1) << 8) ^ 0x1F00);
            }
            v594 = &priceTable[i];
            v594->mlen = i;
            v594->litlen = litlen;
            LODWORD(i) = i + 1;
            v594->price = v583 + v590;
            v594->off = v586;
          }
          while ( i <= v585 );
        }
        ++v582;
      }
      while ( v582 != v567 );
      v595 = i - 1;
      if ( i == 1 )
      {
        v116 = v1486;
        goto LABEL_1949;
      }
      v116 = v1486;
      v596 = 1;
      v1415 = (v1505 + 12);
      v1414 = v1505 + 8;
      while ( 2 )
      {
        v662 = v596 - 1;
        v663 = v596;
        v1473 = &v1505[v596];
        if ( v568[v662].mlen )
          v664 = 1;
        else
          v664 = v568[v662].litlen + 1;
        price = v568[v662].price;
        v666 = v15->opt.priceType;
        if ( v15->opt.literalCompressionMode == ZSTD_lcm_uncompressed )
        {
          v667 = price + 2048;
          if ( v666 != zop_predef )
          {
            if ( v664 >= 0x40 )
              goto LABEL_933;
LABEL_938:
            v668 = ZSTD_LLcode_LL_Code_0[v664];
            goto LABEL_939;
          }
LABEL_936:
          v669 = v667 + ((__clz(v664 + 1) << 8) ^ 0x1F00);
          v670 = (__clz(v664) << 8) ^ 0x1F00;
        }
        else
        {
          if ( v666 == zop_predef )
          {
            v667 = price + 1536;
            goto LABEL_936;
          }
          v667 = v15->opt.litSumBasePrice + price - ((__clz(v15->opt.litFreq[*(v1473 - 1)] + 1) << 8) ^ 0x1F00);
          if ( v664 < 0x40 )
            goto LABEL_938;
LABEL_933:
          v668 = (__clz(v664) ^ 0x1F) + 19;
LABEL_939:
          v671 = v15->opt.litLengthFreq;
          v672 = v668;
          litLengthSumBasePrice = v15->opt.litLengthSumBasePrice;
          v674 = LL_bits_1[v672];
          v675 = v671[v672];
          v676 = v664 - 1;
          v669 = litLengthSumBasePrice + v667 + (v674 << 8) - ((__clz(v675 + 1) << 8) ^ 0x1F00);
          if ( v664 - 1 < 0x40 )
            v677 = ZSTD_LLcode_LL_Code_0[v676];
          else
            v677 = (__clz(v676) ^ 0x1F) + 19;
          v670 = litLengthSumBasePrice + (LL_bits_1[v677] << 8) - ((__clz(v671[v677] + 1) << 8) ^ 0x1F00);
        }
        v678 = &v568[v596];
        v681 = v678->price;
        p_mlen = &v678->mlen;
        v680 = v681;
        v682 = v669 - v670;
        if ( v682 <= v681 )
        {
          v689 = &v568[v596];
          v680 = v682;
          v689->off = 0;
          v689->mlen = 0;
          v689->litlen = v664;
          v689->price = v682;
LABEL_948:
          v690 = &v568[v662];
          v691 = v690->rep[2];
          v692 = *v690->rep;
          v693 = &v568[v596];
          v1439 = 0;
          v693->rep[2] = v691;
          *v693->rep = v692;
          v694 = 1;
          goto LABEL_961;
        }
        if ( !*p_mlen )
          goto LABEL_948;
        v683 = v568[v596].off;
        v1439 = *p_mlen;
        v684 = v596 - *p_mlen;
        v685 = v568[v684].rep;
        if ( v683 < 3 )
        {
          if ( v568[v596].litlen )
            v695 = v568[v596].off;
          else
            v695 = v683 + 1;
          if ( v695 )
          {
            if ( v695 == 3 )
            {
              v686 = *v685;
              v688 = v686 - 1;
            }
            else
            {
              v688 = v568[v684].rep[v695];
              v686 = *v685;
            }
            v696 = v695 > 1;
            v697 = 2;
            if ( v696 )
              v697 = 1;
            v687 = &v568[v684].rep[v697];
          }
          else
          {
            v688 = *v685;
            v686 = v568[v684].rep[1];
            v687 = &v568[v684].rep[2];
          }
        }
        else
        {
          v686 = *v685;
          v687 = &v568[v684].rep[1];
          v688 = v683 - 2;
        }
        v698 = *v687;
        v694 = 0;
        v699 = v688 | (v686 << 32);
        v700 = &v568[v596];
        *v700->rep = v699;
        v700->rep[2] = v698;
LABEL_961:
        if ( v1473 > v1438 )
        {
          v701 = v596 + 1;
          goto LABEL_1946;
        }
        if ( v596 == v595 )
        {
          v595 = v596;
          goto LABEL_1949;
        }
        v701 = v596 + 1;
        if ( v568[v596 + 1].price <= v680 + 128 )
          goto LABEL_1946;
        v1426 = v596 + 1;
        v1440 = v1439 != 0;
        if ( v694 )
          litlen = v568[v596].litlen;
        else
          litlen = 0;
        v605 = v1504;
        v1419 = p_mlen;
        v1424 = v680;
        if ( v15->opt.priceType == zop_predef )
          v1423 = 0;
        else
          v1423 = v15->opt.litLengthSumBasePrice - ((__clz(*v15->opt.litLengthFreq + 1) << 8) ^ 0x1F00);
        v702 = v15->window.base;
        v703 = v15->nextToUpdate;
        v1527 = litlen;
        v1533 = v596;
        v1427 = v595;
        if ( &v702[v703] > v1473 )
        {
          v652 = 0;
          LODWORD(v606) = v1505 + v596;
          goto LABEL_1913;
        }
        v704 = v15->cParams.minMatch;
        v705 = v1473 - v702;
        v619 = v15->window.base;
        v1417 = &v568[v663];
        v1492 = v619;
        v1460 = v663;
        v1481 = v1473 - v702;
        if ( v703 >= v1473 - v702 )
          goto LABEL_1093;
        v1433 = v15->cParams.minMatch;
        v1455 = v15->hashTable;
        v1429 = v702 + 8;
        while ( 2 )
        {
          v706 = v15->cParams.hashLog;
          v707 = &v619[v703];
          switch ( v704 )
          {
            case 5u:
              v708 = *v707;
              v709 = -1157627904;
              goto LABEL_980;
            case 6u:
              v708 = *v707;
              v709 = -1080360960;
              goto LABEL_980;
            case 7u:
              v708 = *v707;
              v709 = -1079680256;
              goto LABEL_980;
            case 8u:
              v708 = *v707;
              v709 = -1213897629;
LABEL_980:
              v710 = (v708 * (v709 | 0xCF1BBCDC00000000LL)) >> -v706;
              break;
            default:
              v710 = (-1640531535 * *v707) >> -v706;
              break;
          }
          v711 = v710;
          v712 = v15->chainTable;
          v713 = v15->window.dictLimit;
          v714 = v15->window.lowLimit;
          v715 = v1455[v710];
          v716 = v15->window.dictBase;
          v1520 = v703 + 9;
          v717 = v15->cParams.searchLog;
          v718 = -1 << (v15->cParams.chainLog - 1);
          v719 = ~v718;
          v720 = 2 * (v703 & ~v718);
          if ( v703 <= ~v718 )
            v721 = ~v718;
          else
            v721 = v703;
          v722 = &v712[v720];
          v1455[v711] = v703;
          if ( v715 < v714 )
          {
            v723 = 0;
            *v722 = 0;
            goto LABEL_1090;
          }
          v724 = v721 - v719;
          v1446 = v716 + 7;
          v725 = 0;
          v726 = 0;
          v727 = &v716[v713];
          v1499 = &v1429[v713];
          v728 = v722 + 1;
          v1442 = &v619[v703];
          v729 = ~(-1 << v717);
          v730 = 8;
          v1463 = &v619[v713];
          v1510 = v716;
          while ( 2 )
          {
            if ( v725 >= v726 )
              v746 = v726;
            else
              v746 = v725;
            if ( v746 + v715 >= v713 )
            {
              v747 = &v619[v715];
              v753 = &v707[v746];
              v733 = &v747[v746];
              if ( v117 <= &v707[v746] )
              {
                v756 = &v707[v746];
LABEL_1031:
                if ( v756 < v1517 && *v733 == *v756 )
                {
                  v756 += 4;
                  v733 += 4;
                }
                if ( v756 < v1516 && *v733 == *v756 )
                {
                  v756 += 2;
                  v733 += 2;
                }
                if ( v756 < v605 && *v733 == *v756 )
                  ++v756;
                v755 = v756 - v753;
              }
              else
              {
                v754 = *v753 ^ *v733;
                if ( v754 )
                {
                  v755 = __clz(__rbit64(v754)) >> 3;
                  goto LABEL_1042;
                }
                v766 = &v619[v746 + 1];
                do
                {
                  v767 = v766 + v703;
                  v756 = (v767 + 7);
                  if ( v767 + 7 >= v117 )
                  {
                    v733 = (v766 + v715 + 7);
                    goto LABEL_1031;
                  }
                  v768 = *(v766 + v715 + 7);
                  v766 += 8;
                  v769 = *(v767 + 7) ^ v768;
                }
                while ( !v769 );
                v755 = v766 + v703 + (__clz(__rbit64(v769)) >> 3) - 1 - v753;
              }
              v716 = v1510;
LABEL_1042:
              v757 = v755 + v746;
              if ( v755 + v746 > v730 )
                goto LABEL_1070;
              goto LABEL_1072;
            }
            v747 = &v716[v715];
            v748 = &v747[v746];
            v749 = &v707[v746];
            if ( &v707[v727 - v747] >= v605 )
              v750 = v605;
            else
              v750 = &v707[v727 - v747];
            if ( v750 - 7 <= v749 )
            {
              v731 = &v747[v746];
              v732 = &v707[v746];
LABEL_1017:
              if ( v732 < v750 - 3 && *v731 == *v732 )
              {
                v732 += 4;
                v731 += 4;
              }
              if ( v732 < v750 - 1 && *v731 == *v732 )
              {
                v732 += 2;
                v731 += 2;
              }
              if ( v732 < v750 && *v731 == *v732 )
                ++v732;
              v752 = v732 - v749;
            }
            else
            {
              v751 = *v749 ^ *v748;
              if ( v751 )
              {
                v752 = __clz(__rbit64(v751)) >> 3;
                goto LABEL_1028;
              }
              v759 = v746 + 1;
              v760 = v707;
              v761 = &v1446[v715];
              do
              {
                v762 = &v760[v759];
                if ( &v760[v759 + 7] >= v750 - 7 )
                {
                  v605 = v1504;
                  v731 = &v761[v746 + 1];
                  v732 = &v760[v746 + 8];
                  goto LABEL_1017;
                }
                v763 = *&v761[v759];
                v761 += 8;
                v760 += 8;
                v764 = *(v762 + 7) ^ v763;
              }
              while ( !v764 );
              v765 = __clz(__rbit64(v764));
              v605 = v1504;
              v752 = &v760[v765 >> 3] - v707;
            }
            v619 = v1492;
LABEL_1028:
            if ( &v748[v752] != v727 )
            {
              v117 = v1518;
              goto LABEL_1067;
            }
            v758 = &v749[v752];
            v117 = v1518;
            if ( v1518 <= v758 )
            {
              v743 = v1463;
              v745 = v758;
LABEL_1056:
              if ( v745 < v1517 && *v743 == *v745 )
              {
                v745 += 4;
                v743 += 4;
              }
              if ( v745 < v1516 && *v743 == *v745 )
              {
                v745 += 2;
                v743 += 2;
              }
              if ( v745 < v605 && *v743 == *v745 )
                ++v745;
              v117 = v1518;
              v742 = v745 - v758;
              v619 = v1492;
              goto LABEL_1066;
            }
            v738 = *v758 ^ *v1463;
            if ( !v738 )
            {
              if ( ~v725 > ~v726 )
                v734 = ~v725;
              else
                v734 = ~v726;
              v735 = &v1442[v752 - v734];
              while ( 1 )
              {
                v736 = &v735[v738];
                if ( &v735[v738 + 7] >= v1518 )
                  break;
                v737 = *&v1499[v738];
                v738 += 8LL;
                v739 = *(v736 + 7) ^ v737;
                if ( v739 )
                {
                  v740 = __rbit64(v739);
                  if ( ~v725 > ~v726 )
                    v741 = ~v725;
                  else
                    v741 = ~v726;
                  v742 = &v1442[v752 - v741 - 1 + (__clz(v740) >> 3) + v738] - v758;
                  goto LABEL_1066;
                }
              }
              v743 = &v1499[v738];
              if ( ~v725 > ~v726 )
                v744 = ~v725;
              else
                v744 = ~v726;
              v745 = &v1442[v752 - v744 + 7 + v738];
              goto LABEL_1056;
            }
            v742 = __clz(__rbit64(v738)) >> 3;
LABEL_1066:
            v752 += v742;
LABEL_1067:
            v716 = v1510;
            v757 = v752 + v746;
            if ( v757 + v715 >= v713 )
              v747 = &v619[v715];
            if ( v757 > v730 )
            {
LABEL_1070:
              v730 = v757;
              if ( v757 > v1520 - v715 )
              {
                v1520 = v715 + v757;
                v730 = v757;
              }
            }
LABEL_1072:
            if ( &v707[v757] == v605 )
              goto LABEL_1084;
            v770 = &v712[2 * (v715 & v719)];
            if ( v747[v757] >= v707[v757] )
            {
              *v728 = v715;
              if ( v715 <= v724 )
              {
                v728 = v1534;
                goto LABEL_1084;
              }
              v726 = v757;
              v728 = &v712[2 * (v715 & v719)];
              if ( !v729 )
                goto LABEL_1084;
              goto LABEL_1079;
            }
            *v722 = v715;
            if ( v715 > v724 )
            {
              v722 = v770 + 1;
              v725 = v757;
              ++v770;
              if ( !v729 )
                goto LABEL_1084;
LABEL_1079:
              v715 = *v770;
              --v729;
              if ( *v770 < v714 )
                goto LABEL_1084;
              continue;
            }
            break;
          }
          v722 = v1534;
LABEL_1084:
          v663 = v1460;
          v705 = v1481;
          v704 = v1433;
          *v728 = 0;
          *v722 = 0;
          if ( v730 < 0x181 )
          {
            v723 = 0;
          }
          else
          {
            v771 = v730 - 384;
            if ( v771 >= 0xC0 )
              v723 = 192;
            else
              v723 = v771;
          }
          v15 = ms;
LABEL_1090:
          v772 = v1520 + -8 - v703;
          if ( v723 > v772 )
            v772 = v723;
          LODWORD(v703) = v772 + v703;
          if ( v703 < v705 )
            continue;
          break;
        }
LABEL_1093:
        v15->nextToUpdate = v705;
        v773 = v1417->rep;
        if ( v704 - 6 < 2 )
        {
          v793 = v15->window.dictBase;
          v794 = v15->window.dictLimit;
          v795 = v705;
          v797 = v15->cParams.hashLog;
          v796 = v15->cParams.searchLog;
          v1435 = &v1505[v663];
          v798 = *&v1505[v663];
          v799 = v15->cParams.chainLog - 1;
          if ( v15->cParams.targetLength >= 0xFFF )
            v800 = 4095;
          else
            v800 = v15->cParams.targetLength;
          v1465 = &v1415[v663];
          v801 = ~(-1 << v799);
          v802 = 1 << v15->cParams.windowLog;
          if ( v795 <= v801 )
            v803 = ~(-1 << v799);
          else
            v803 = v795;
          v804 = v795 - v15->window.lowLimit > v802 && v15->loadedDictEnd == 0;
          v805 = v15->hashTable;
          if ( v804 )
            v806 = v795 - v802;
          else
            v806 = v15->window.lowLimit;
          v807 = v15->chainTable;
          v1512 = v803 + (-1 << v799) + 1;
          if ( v806 )
            v808 = v806;
          else
            v808 = 1;
          v1522 = v808;
          v606 = v1473;
          v1447 = (0xCF1BBCDCBF9B0000LL * v798) >> -v797;
          v1456 = v805;
          v809 = v805[v1447];
          v810 = v1485 - 1;
          v811 = v807;
          v812 = &v807[2 * (v795 & ~(-1 << v799))];
          v813 = 3;
          v652 = 0;
          v814 = v795 + 9;
          v1430 = v796;
          v815 = v1473 + 4;
          v816 = &v793[v794];
          v817 = v795 - v794;
          v818 = v801;
          v819 = v812 + 1;
          v820 = v795 - v806;
          v821 = v1439 != 0;
          if ( v1439 )
            v813 = 4;
          v822 = &v619[v794 + 8];
          v1501 = &v619[v794];
          while ( 1 )
          {
            if ( v821 == 3 )
              v883 = *v773 - 1;
            else
              v883 = priceTable[v1460].rep[v821];
            v884 = v1481 - v883;
            if ( v883 - 1 < v817 )
            {
              v885 = 0;
              if ( v884 >= v806 && *&v606[-v883] == v798 )
              {
                v886 = &v815[-v883];
                if ( v117 <= v815 )
                {
                  v888 = (v1473 + 4);
                }
                else
                {
                  v887 = *v815 ^ *v886;
                  if ( v887 )
                  {
                    v619 = v1492;
                    v888 = (__clz(__rbit64(v887)) >> 3);
                    goto LABEL_1251;
                  }
                  v888 = v1465;
                  while ( v888 < v117 )
                  {
                    v896 = *(v888 - v883);
                    v897 = *v888;
                    v888 += 4;
                    v898 = v897 ^ v896;
                    if ( v898 )
                    {
                      v619 = v1492;
                      v888 = (v888 + (__clz(__rbit64(v898)) >> 3) - 8 - v815);
                      goto LABEL_1251;
                    }
                  }
                  v886 = v888 - v883;
                }
                v619 = v1492;
                if ( v888 < v1517 )
                {
                  if ( *v886 == *v888 )
                  {
                    v888 += 2;
                    v886 += 4;
                  }
                  v605 = v1504;
                }
                if ( v888 < v1516 )
                {
                  if ( *v886 == *v888 )
                  {
                    ++v888;
                    v886 += 2;
                  }
                  v605 = v1504;
                }
                if ( v888 < v605 )
                {
                  v605 = v1504;
                  if ( *v886 == *v888 )
                    LODWORD(v888) = v888 + 1;
                }
                LODWORD(v888) = v888 - v815;
                goto LABEL_1251;
              }
              goto LABEL_1252;
            }
            v885 = 0;
            if ( v883 - 1 >= v820 || v794 + ~v884 < 3 )
              goto LABEL_1252;
            v889 = v884;
            v890 = &v793[v884];
            if ( *v890 != v798 )
            {
              v885 = 0;
              goto LABEL_1252;
            }
            v891 = (v890 + 4);
            v892 = &v815[v816 - v891] >= v605 ? v605 : &v815[v816 - v891];
            if ( v892 - 7 <= v815 )
              break;
            v893 = *v815 ^ *v891;
            if ( v893 )
            {
              v605 = v1504;
              v117 = v1518;
              v888 = (__clz(__rbit64(v893)) >> 3);
              goto LABEL_1230;
            }
            v894 = &v793[v889 + 12];
            v895 = v1465;
            do
            {
              if ( v895 >= v892 - 7 )
              {
                v605 = v1504;
LABEL_1208:
                v117 = v1518;
                if ( v895 < v892 - 3 )
                {
                  if ( *v894 == *v895 )
                  {
                    v895 += 4;
                    v894 += 4;
                  }
                  v605 = v1504;
                }
                if ( v895 < v892 - 1 )
                {
                  if ( *v894 == *v895 )
                  {
                    v895 += 2;
                    v894 += 2;
                  }
                  v605 = v1504;
                }
                if ( v895 < v892 )
                {
                  if ( *v894 == *v895 )
                    ++v895;
                  v605 = v1504;
                }
                v606 = v1473;
                v619 = v1492;
                v888 = (v895 - v815);
                goto LABEL_1231;
              }
              v900 = *v894;
              v894 += 8;
              v899 = v900;
              v901 = *v895;
              v895 += 8;
              v902 = v901 ^ v899;
            }
            while ( !v902 );
            v605 = v1504;
            v117 = v1518;
            v606 = v1473;
            v888 = (&v895[(__clz(__rbit64(v902)) >> 3) - 8] - v815);
LABEL_1230:
            v619 = v1492;
LABEL_1231:
            if ( (v888 + v891) == v816 )
            {
              v880 = (v888 + v815);
              if ( v117 <= (v888 + v815) )
              {
                v881 = v1501;
                v882 = v888 + v815;
              }
              else
              {
                v903 = *v880 ^ *v1501;
                if ( v903 )
                {
                  v605 = v1504;
                  v880 = (__clz(__rbit64(v903)) >> 3);
                  goto LABEL_1250;
                }
                v874 = 0;
                v875 = v888 + v1435;
                while ( 1 )
                {
                  v876 = &v875[v874];
                  if ( &v875[v874 + 12] >= v117 )
                    break;
                  v877 = *(v822 + v874);
                  v874 += 8;
                  v878 = *(v876 + 12) ^ v877;
                  if ( v878 )
                  {
                    v879 = __clz(__rbit64(v878));
                    v606 = v1473;
                    v605 = v1504;
                    v880 = (&v1435[(v879 >> 3) + v874] - v1473);
                    goto LABEL_1249;
                  }
                }
                v605 = v1504;
                v881 = (v822 + v874);
                v882 = v888 + v1435 + v874 + 12;
              }
              if ( v882 < v1517 )
              {
                if ( *v881 == *v882 )
                {
                  v882 += 4;
                  v881 += 4;
                }
                v605 = v1504;
              }
              if ( v882 < v1516 )
              {
                if ( *v881 == *v882 )
                {
                  v882 += 2;
                  v881 += 2;
                }
                v605 = v1504;
              }
              if ( v882 < v605 )
              {
                if ( *v881 == *v882 )
                  LODWORD(v882) = v882 + 1;
                v605 = v1504;
              }
              v606 = v1473;
              LODWORD(v880) = v882 - v880;
LABEL_1249:
              v619 = v1492;
LABEL_1250:
              LODWORD(v888) = v880 + v888;
            }
LABEL_1251:
            v885 = v888 + 4;
LABEL_1252:
            if ( v810 >= v885 )
            {
              litlen = v1527;
            }
            else
            {
              v904 = &matches[v652++];
              v904->off = v821 - v1440;
              v904->len = v885;
              if ( v885 > v800 )
              {
LABEL_1738:
                litlen = v1527;
                goto LABEL_1912;
              }
              v810 = v885;
              litlen = v1527;
              if ( &v606[v885] == v605 )
                goto LABEL_1912;
            }
            if ( ++v821 >= v813 )
            {
              v1456[v1447] = v1481;
              if ( v809 < v1522 )
                goto LABEL_1736;
              v1482 = v1481 + 2;
              v1468 = v619 + 7;
              v905 = ~(-1 << v1430);
              v906 = &v619[v794 + 8];
              v907 = ms;
              v908 = matches;
              v909 = 0;
              v910 = 0;
              v911 = &v1505[v1460];
              while ( 1 )
              {
                v930 = v909 >= v910 ? v910 : v909;
                if ( v930 + v809 >= v794 )
                  break;
                v931 = &v793[v809];
                v932 = &v931[v930];
                v933 = &v606[v930];
                v934 = &v606[v794 - v809];
                if ( v934 >= v605 )
                  v934 = v605;
                if ( v934 - 7 <= v933 )
                {
                  v912 = &v793[v809 + v930];
                  v914 = &v606[v930];
                }
                else
                {
                  v935 = *v933 ^ *v932;
                  if ( v935 )
                  {
                    v605 = v1504;
                    v936 = __clz(__rbit64(v935)) >> 3;
                    goto LABEL_1301;
                  }
                  v942 = v1473;
                  v943 = &v793[v809 + 7];
                  v944 = v930 + 1;
                  while ( 1 )
                  {
                    v945 = &v942[v944];
                    if ( &v942[v944 + 7] >= v934 - 7 )
                      break;
                    v946 = *(v943 + v944);
                    v943 += 8;
                    v942 += 8;
                    v947 = *(v945 + 7) ^ v946;
                    if ( v947 )
                    {
                      v948 = &v942[v930 + (__clz(__rbit64(v947)) >> 3)];
                      v907 = ms;
                      v908 = matches;
                      v605 = v1504;
                      v117 = v1518;
                      v936 = v948 - v933;
                      goto LABEL_1301;
                    }
                  }
                  v912 = (v943 + v930 + 1);
                  v913 = &v942[v930 + 1];
                  v907 = ms;
                  v908 = matches;
                  v605 = v1504;
                  v914 = v913 + 7;
                }
                if ( v914 < v934 - 3 )
                {
                  if ( *v912 == *v914 )
                  {
                    v914 += 4;
                    v912 += 4;
                  }
                  v605 = v1504;
                }
                if ( v914 < v934 - 1 )
                {
                  if ( *v912 == *v914 )
                  {
                    v914 += 2;
                    v912 += 2;
                  }
                  v605 = v1504;
                }
                if ( v914 < v934 )
                {
                  v605 = v1504;
                  if ( *v912 == *v914 )
                    ++v914;
                }
                v117 = v1518;
                v936 = v914 - v933;
LABEL_1301:
                v606 = v1473;
                if ( &v932[v936] == v816 )
                {
                  v940 = &v933[v936];
                  if ( v117 <= &v933[v936] )
                  {
                    v928 = v1501;
                    v929 = &v933[v936];
                  }
                  else
                  {
                    v941 = *v940 ^ *v1501;
                    if ( v941 )
                    {
                      v605 = v1504;
                      v926 = __clz(__rbit64(v941)) >> 3;
                      goto LABEL_1343;
                    }
                    if ( ~v909 > ~v910 )
                      v917 = ~v909;
                    else
                      v917 = ~v910;
                    v918 = 0;
                    v919 = &v911[v936 - v917];
                    while ( 1 )
                    {
                      v920 = &v919[v918];
                      if ( &v919[v918 + 7] >= v117 )
                        break;
                      v921 = *(v906 + v918);
                      v918 += 8;
                      v922 = *(v920 + 7) ^ v921;
                      if ( v922 )
                      {
                        v923 = __rbit64(v922);
                        if ( ~v909 > ~v910 )
                          v924 = ~v909;
                        else
                          v924 = ~v910;
                        v925 = &v911[v936 - v924 + (__clz(v923) >> 3)];
                        v605 = v1504;
                        v606 = v1473;
                        v926 = v925 + v918 - 1 - v940;
                        goto LABEL_1343;
                      }
                    }
                    if ( ~v909 > ~v910 )
                      v927 = ~v909;
                    else
                      v927 = ~v910;
                    v605 = v1504;
                    v928 = (v906 + v918);
                    v929 = &v911[v936 - v927 + 7 + v918];
                  }
                  if ( v929 < v1517 )
                  {
                    if ( *v928 == *v929 )
                    {
                      v929 += 4;
                      v928 += 4;
                    }
                    v605 = v1504;
                  }
                  if ( v929 < v1516 )
                  {
                    if ( *v928 == *v929 )
                    {
                      v929 += 2;
                      v928 += 2;
                    }
                    v605 = v1504;
                  }
                  if ( v929 < v605 )
                  {
                    if ( *v928 == *v929 )
                      ++v929;
                    v605 = v1504;
                  }
                  v606 = v1473;
                  v926 = v929 - v940;
LABEL_1343:
                  v936 += v926;
                }
                v619 = v1492;
                v956 = v936 + v930;
                if ( v956 + v809 >= v794 )
                  v931 = &v1492[v809];
                if ( v956 <= v810 )
                {
LABEL_1328:
                  v957 = &v606[v956];
                  goto LABEL_1351;
                }
LABEL_1347:
                v958 = &v908[v652];
                if ( v956 > v814 - v809 )
                  v814 = v809 + v956;
                ++v652;
                v958->off = v1482 - v809;
                v958->len = v956;
                if ( v956 > 0x1000 || (v957 = &v606[v956], v810 = v956, &v606[v956] == v605) )
                {
LABEL_1839:
                  litlen = v1527;
                  goto LABEL_1737;
                }
LABEL_1351:
                v395 = v931[v956] >= *v957;
                v959 = &v811[2 * (v809 & v818)];
                if ( v395 )
                {
                  litlen = v1527;
                  *v819 = v809;
                  if ( v809 <= v1512 )
                  {
LABEL_1840:
                    v819 = v1534;
                    goto LABEL_1737;
                  }
                  v819 = &v811[2 * (v809 & v818)];
                  v910 = v956;
                  if ( !v905 )
                  {
LABEL_1737:
                    *v819 = 0;
                    *v812 = 0;
                    v907->nextToUpdate = v814 - 8;
                    goto LABEL_1912;
                  }
                }
                else
                {
                  litlen = v1527;
                  *v812 = v809;
                  if ( v809 <= v1512 )
                  {
LABEL_1841:
                    v812 = v1534;
                    goto LABEL_1737;
                  }
                  v812 = v959 + 1;
                  v909 = v956;
                  ++v959;
                  if ( !v905 )
                    goto LABEL_1737;
                }
                v809 = *v959;
                --v905;
                if ( *v959 < v1522 )
                  goto LABEL_1737;
              }
              v931 = &v619[v809];
              v937 = &v606[v930];
              v915 = &v931[v930];
              if ( v117 <= &v606[v930] )
              {
                v916 = &v606[v930];
              }
              else
              {
                v938 = *v937 ^ *v915;
                if ( v938 )
                {
                  v939 = __clz(__rbit64(v938)) >> 3;
                  goto LABEL_1327;
                }
                v949 = v930 + 1;
                v950 = &v1468[v809];
                v951 = v606;
                while ( 1 )
                {
                  v952 = &v951[v949];
                  if ( &v951[v949 + 7] >= v117 )
                    break;
                  v953 = *&v950[v949];
                  v950 += 8;
                  v951 += 8;
                  v954 = *(v952 + 7) ^ v953;
                  if ( v954 )
                  {
                    v955 = v930 + (__clz(__rbit64(v954)) >> 3);
                    v605 = v1504;
                    v619 = v1492;
                    v916 = &v951[v955];
                    goto LABEL_1326;
                  }
                }
                v605 = v1504;
                v619 = v1492;
                v915 = &v950[v930 + 1];
                v916 = &v951[v930 + 8];
              }
              if ( v916 < v1517 )
              {
                if ( *v915 == *v916 )
                {
                  v916 += 4;
                  v915 += 4;
                }
                v605 = v1504;
              }
              if ( v916 < v1516 )
              {
                if ( *v915 == *v916 )
                {
                  v916 += 2;
                  v915 += 2;
                }
                v605 = v1504;
              }
              if ( v916 < v605 )
              {
                v605 = v1504;
                if ( *v915 == *v916 )
                  ++v916;
              }
LABEL_1326:
              v939 = v916 - v937;
LABEL_1327:
              v956 = v939 + v930;
              if ( v956 <= v810 )
                goto LABEL_1328;
              goto LABEL_1347;
            }
          }
          v894 = v891;
          v895 = v1473 + 4;
          goto LABEL_1208;
        }
        if ( v704 == 5 )
        {
          v823 = v15->window.dictBase;
          v824 = v15->window.dictLimit;
          v825 = v705;
          v827 = v15->cParams.hashLog;
          v826 = v15->cParams.searchLog;
          v1436 = &v1505[v663];
          v828 = *&v1505[v663];
          v829 = v15->cParams.chainLog - 1;
          if ( v15->cParams.targetLength >= 0xFFF )
            v830 = 4095;
          else
            v830 = v15->cParams.targetLength;
          v1466 = &v1415[v663];
          v831 = ~(-1 << v829);
          v832 = 1 << v15->cParams.windowLog;
          if ( v825 <= v831 )
            v833 = ~(-1 << v829);
          else
            v833 = v825;
          v834 = v825 - v15->window.lowLimit > v832 && v15->loadedDictEnd == 0;
          v835 = v15->hashTable;
          if ( v834 )
            v836 = v825 - v832;
          else
            v836 = v15->window.lowLimit;
          v837 = v15->chainTable;
          v1513 = v833 + (-1 << v829) + 1;
          if ( v836 )
            v838 = v836;
          else
            v838 = 1;
          v1523 = v838;
          v606 = v1473;
          v1448 = (0xCF1BBCDCBB000000LL * v828) >> -v827;
          v1457 = v835;
          v839 = v835[v1448];
          v840 = v1485 - 1;
          v841 = v837;
          v812 = &v837[2 * (v825 & ~(-1 << v829))];
          v842 = 3;
          v652 = 0;
          v814 = v825 + 9;
          v1431 = v826;
          v843 = v1473 + 4;
          v844 = &v823[v824];
          v845 = v825 - v824;
          v846 = v831;
          v819 = v812 + 1;
          v847 = v825 - v836;
          v848 = v1439 != 0;
          if ( v1439 )
            v842 = 4;
          v849 = &v619[v824 + 8];
          v1502 = &v619[v824];
          while ( 1 )
          {
            v1096 = v848 == 3 ? *v773 - 1 : priceTable[v1460].rep[v848];
            v1097 = v1481 - v1096;
            if ( v1096 - 1 < v845 )
              break;
            v1098 = 0;
            if ( v1096 - 1 >= v847 || v824 + ~v1097 < 3 )
              goto LABEL_1729;
            v1102 = v1097;
            v1103 = &v823[v1097];
            if ( *v1103 == v828 )
            {
              v1104 = (v1103 + 4);
              if ( &v843[v844 - v1104] >= v605 )
                v1105 = v605;
              else
                v1105 = &v843[v844 - v1104];
              if ( v1105 - 7 <= v843 )
              {
                v1107 = v1104;
                v1108 = v1473 + 4;
LABEL_1688:
                v117 = v1518;
                if ( v1108 < v1105 - 3 && *v1107 == *v1108 )
                {
                  v1108 += 4;
                  v1107 += 4;
                }
                if ( v1108 < v1105 - 1 && *v1107 == *v1108 )
                {
                  v1108 += 2;
                  v1107 += 2;
                }
                if ( v1108 < v1105 && *v1107 == *v1108 )
                  ++v1108;
                v605 = v1504;
                v606 = v1473;
                v619 = v1492;
                v1101 = (v1108 - v843);
              }
              else
              {
                v1106 = *v843 ^ *v1104;
                if ( v1106 )
                {
                  v605 = v1504;
                  v117 = v1518;
                  v1101 = (__clz(__rbit64(v1106)) >> 3);
                }
                else
                {
                  v1107 = &v823[v1102 + 12];
                  v1108 = v1466;
                  do
                  {
                    if ( v1108 >= v1105 - 7 )
                      goto LABEL_1688;
                    v1113 = *v1107;
                    v1107 += 8;
                    v1112 = v1113;
                    v1114 = *v1108;
                    v1108 += 8;
                    v1115 = v1114 ^ v1112;
                  }
                  while ( !v1115 );
                  v605 = v1504;
                  v117 = v1518;
                  v606 = v1473;
                  v1101 = (&v1108[(__clz(__rbit64(v1115)) >> 3) - 8] - v843);
                }
                v619 = v1492;
              }
              if ( (v1101 + v1104) == v844 )
              {
                v1093 = (v1101 + v843);
                if ( v117 <= (v1101 + v843) )
                {
                  v1094 = v1502;
                  v1095 = v1101 + v843;
                }
                else
                {
                  v1116 = *v1093 ^ *v1502;
                  if ( v1116 )
                  {
                    v605 = v1504;
                    v1093 = (__clz(__rbit64(v1116)) >> 3);
                    goto LABEL_1727;
                  }
                  v1087 = 0;
                  v1088 = v1101 + v1436;
                  while ( 1 )
                  {
                    v1089 = &v1088[v1087];
                    if ( &v1088[v1087 + 12] >= v117 )
                      break;
                    v1090 = *(v849 + v1087);
                    v1087 += 8;
                    v1091 = *(v1089 + 12) ^ v1090;
                    if ( v1091 )
                    {
                      v1092 = __clz(__rbit64(v1091));
                      v606 = v1473;
                      v605 = v1504;
                      v1093 = (&v1436[(v1092 >> 3) + v1087] - v1473);
                      goto LABEL_1726;
                    }
                  }
                  v605 = v1504;
                  v1094 = (v849 + v1087);
                  v1095 = v1101 + v1436 + v1087 + 12;
                }
                if ( v1095 < v1517 )
                {
                  if ( *v1094 == *v1095 )
                  {
                    v1095 += 4;
                    v1094 += 4;
                  }
                  v605 = v1504;
                }
                if ( v1095 < v1516 )
                {
                  if ( *v1094 == *v1095 )
                  {
                    v1095 += 2;
                    v1094 += 2;
                  }
                  v605 = v1504;
                }
                if ( v1095 < v605 )
                {
                  if ( *v1094 == *v1095 )
                    LODWORD(v1095) = v1095 + 1;
                  v605 = v1504;
                }
                v606 = v1473;
                LODWORD(v1093) = v1095 - v1093;
LABEL_1726:
                v619 = v1492;
LABEL_1727:
                LODWORD(v1101) = v1093 + v1101;
              }
LABEL_1728:
              v1098 = v1101 + 4;
              goto LABEL_1729;
            }
            v1098 = 0;
LABEL_1729:
            if ( v840 >= v1098 )
            {
              litlen = v1527;
            }
            else
            {
              v1117 = &matches[v652++];
              v1117->off = v848 - v1440;
              v1117->len = v1098;
              if ( v1098 > v830 )
                goto LABEL_1738;
              v840 = v1098;
              litlen = v1527;
              if ( &v606[v1098] == v605 )
                goto LABEL_1912;
            }
            if ( ++v848 >= v842 )
            {
              v1457[v1448] = v1481;
              if ( v839 < v1523 )
              {
LABEL_1736:
                v907 = ms;
                goto LABEL_1737;
              }
              v1484 = v1481 + 2;
              v1470 = v619 + 7;
              v1118 = ~(-1 << v1431);
              v1119 = &v619[v824 + 8];
              v907 = ms;
              v1120 = matches;
              v1121 = 0;
              v1122 = 0;
              v1123 = &v1505[v1460];
              while ( 2 )
              {
                if ( v1121 >= v1122 )
                  v1142 = v1122;
                else
                  v1142 = v1121;
                if ( v1142 + v839 < v824 )
                {
                  v1143 = &v823[v839];
                  v1144 = &v1143[v1142];
                  v1145 = &v606[v1142];
                  v1146 = &v606[v824 - v839];
                  if ( v1146 >= v605 )
                    v1146 = v605;
                  if ( v1146 - 7 <= v1145 )
                  {
                    v1124 = &v823[v839 + v1142];
                    v1126 = &v606[v1142];
                  }
                  else
                  {
                    v1147 = *v1145 ^ *v1144;
                    if ( v1147 )
                    {
                      v605 = v1504;
                      v1148 = __clz(__rbit64(v1147)) >> 3;
                      goto LABEL_1781;
                    }
                    v1154 = v1473;
                    v1155 = &v823[v839 + 7];
                    v1156 = v1142 + 1;
                    while ( 1 )
                    {
                      v1157 = &v1154[v1156];
                      if ( &v1154[v1156 + 7] >= v1146 - 7 )
                        break;
                      v1158 = *(v1155 + v1156);
                      v1155 += 8;
                      v1154 += 8;
                      v1159 = *(v1157 + 7) ^ v1158;
                      if ( v1159 )
                      {
                        v1160 = &v1154[v1142 + (__clz(__rbit64(v1159)) >> 3)];
                        v907 = ms;
                        v1120 = matches;
                        v605 = v1504;
                        v117 = v1518;
                        v1148 = v1160 - v1145;
                        goto LABEL_1781;
                      }
                    }
                    v1124 = (v1155 + v1142 + 1);
                    v1125 = &v1154[v1142 + 1];
                    v907 = ms;
                    v1120 = matches;
                    v605 = v1504;
                    v1126 = v1125 + 7;
                  }
                  if ( v1126 < v1146 - 3 )
                  {
                    if ( *v1124 == *v1126 )
                    {
                      v1126 += 4;
                      v1124 += 4;
                    }
                    v605 = v1504;
                  }
                  if ( v1126 < v1146 - 1 )
                  {
                    if ( *v1124 == *v1126 )
                    {
                      v1126 += 2;
                      v1124 += 2;
                    }
                    v605 = v1504;
                  }
                  if ( v1126 < v1146 )
                  {
                    v605 = v1504;
                    if ( *v1124 == *v1126 )
                      ++v1126;
                  }
                  v117 = v1518;
                  v1148 = v1126 - v1145;
LABEL_1781:
                  v606 = v1473;
                  if ( &v1144[v1148] == v844 )
                  {
                    v1152 = &v1145[v1148];
                    if ( v117 <= &v1145[v1148] )
                    {
                      v1140 = v1502;
                      v1141 = &v1145[v1148];
                    }
                    else
                    {
                      v1153 = *v1152 ^ *v1502;
                      if ( v1153 )
                      {
                        v605 = v1504;
                        v1138 = __clz(__rbit64(v1153)) >> 3;
                        goto LABEL_1823;
                      }
                      if ( ~v1121 > ~v1122 )
                        v1129 = ~v1121;
                      else
                        v1129 = ~v1122;
                      v1130 = 0;
                      v1131 = &v1123[v1148 - v1129];
                      while ( 1 )
                      {
                        v1132 = &v1131[v1130];
                        if ( &v1131[v1130 + 7] >= v117 )
                          break;
                        v1133 = *(v1119 + v1130);
                        v1130 += 8;
                        v1134 = *(v1132 + 7) ^ v1133;
                        if ( v1134 )
                        {
                          v1135 = __rbit64(v1134);
                          if ( ~v1121 > ~v1122 )
                            v1136 = ~v1121;
                          else
                            v1136 = ~v1122;
                          v1137 = &v1123[v1148 - v1136 + (__clz(v1135) >> 3)];
                          v605 = v1504;
                          v606 = v1473;
                          v1138 = v1137 + v1130 - 1 - v1152;
                          goto LABEL_1823;
                        }
                      }
                      if ( ~v1121 > ~v1122 )
                        v1139 = ~v1121;
                      else
                        v1139 = ~v1122;
                      v605 = v1504;
                      v1140 = (v1119 + v1130);
                      v1141 = &v1123[v1148 - v1139 + 7 + v1130];
                    }
                    if ( v1141 < v1517 )
                    {
                      if ( *v1140 == *v1141 )
                      {
                        v1141 += 4;
                        v1140 += 4;
                      }
                      v605 = v1504;
                    }
                    if ( v1141 < v1516 )
                    {
                      if ( *v1140 == *v1141 )
                      {
                        v1141 += 2;
                        v1140 += 2;
                      }
                      v605 = v1504;
                    }
                    if ( v1141 < v605 )
                    {
                      if ( *v1140 == *v1141 )
                        ++v1141;
                      v605 = v1504;
                    }
                    v606 = v1473;
                    v1138 = v1141 - v1152;
LABEL_1823:
                    v1148 += v1138;
                  }
                  v619 = v1492;
                  v1168 = v1148 + v1142;
                  if ( v1168 + v839 >= v824 )
                    v1143 = &v1492[v839];
                  if ( v1168 > v840 )
                    goto LABEL_1827;
LABEL_1808:
                  v1169 = &v606[v1168];
                  goto LABEL_1831;
                }
                v1143 = &v619[v839];
                v1149 = &v606[v1142];
                v1127 = &v1143[v1142];
                if ( v117 <= &v606[v1142] )
                {
                  v1128 = &v606[v1142];
                }
                else
                {
                  v1150 = *v1149 ^ *v1127;
                  if ( v1150 )
                  {
                    v1151 = __clz(__rbit64(v1150)) >> 3;
LABEL_1807:
                    v1168 = v1151 + v1142;
                    if ( v1168 <= v840 )
                      goto LABEL_1808;
LABEL_1827:
                    v1170 = &v1120[v652];
                    if ( v1168 > v814 - v839 )
                      v814 = v839 + v1168;
                    ++v652;
                    v1170->off = v1484 - v839;
                    v1170->len = v1168;
                    if ( v1168 > 0x1000 )
                      goto LABEL_1839;
                    v1169 = &v606[v1168];
                    v840 = v1168;
                    if ( &v606[v1168] == v605 )
                      goto LABEL_1839;
LABEL_1831:
                    v395 = v1143[v1168] >= *v1169;
                    v1171 = &v841[2 * (v839 & v846)];
                    if ( v395 )
                    {
                      litlen = v1527;
                      *v819 = v839;
                      if ( v839 <= v1513 )
                        goto LABEL_1840;
                      v819 = &v841[2 * (v839 & v846)];
                      v1122 = v1168;
                      if ( !v1118 )
                        goto LABEL_1737;
                    }
                    else
                    {
                      litlen = v1527;
                      *v812 = v839;
                      if ( v839 <= v1513 )
                        goto LABEL_1841;
                      v812 = v1171 + 1;
                      v1121 = v1168;
                      ++v1171;
                      if ( !v1118 )
                        goto LABEL_1737;
                    }
                    v839 = *v1171;
                    --v1118;
                    if ( *v1171 < v1523 )
                      goto LABEL_1737;
                    continue;
                  }
                  v1161 = v1142 + 1;
                  v1162 = &v1470[v839];
                  v1163 = v606;
                  while ( 1 )
                  {
                    v1164 = &v1163[v1161];
                    if ( &v1163[v1161 + 7] >= v117 )
                      break;
                    v1165 = *&v1162[v1161];
                    v1162 += 8;
                    v1163 += 8;
                    v1166 = *(v1164 + 7) ^ v1165;
                    if ( v1166 )
                    {
                      v1167 = v1142 + (__clz(__rbit64(v1166)) >> 3);
                      v605 = v1504;
                      v619 = v1492;
                      v1128 = &v1163[v1167];
                      goto LABEL_1806;
                    }
                  }
                  v605 = v1504;
                  v619 = v1492;
                  v1127 = &v1162[v1142 + 1];
                  v1128 = &v1163[v1142 + 8];
                }
                break;
              }
              if ( v1128 < v1517 )
              {
                if ( *v1127 == *v1128 )
                {
                  v1128 += 4;
                  v1127 += 4;
                }
                v605 = v1504;
              }
              if ( v1128 < v1516 )
              {
                if ( *v1127 == *v1128 )
                {
                  v1128 += 2;
                  v1127 += 2;
                }
                v605 = v1504;
              }
              if ( v1128 < v605 )
              {
                v605 = v1504;
                if ( *v1127 == *v1128 )
                  ++v1128;
              }
LABEL_1806:
              v1151 = v1128 - v1149;
              goto LABEL_1807;
            }
          }
          v1098 = 0;
          if ( v1097 < v836 || *&v606[-v1096] != v828 )
            goto LABEL_1729;
          v1099 = &v843[-v1096];
          if ( v117 <= v843 )
          {
            v1101 = (v1473 + 4);
          }
          else
          {
            v1100 = *v843 ^ *v1099;
            if ( v1100 )
            {
              v619 = v1492;
              v1101 = (__clz(__rbit64(v1100)) >> 3);
              goto LABEL_1728;
            }
            v1101 = v1466;
            while ( v1101 < v117 )
            {
              v1109 = *(v1101 - v1096);
              v1110 = *v1101;
              v1101 += 4;
              v1111 = v1110 ^ v1109;
              if ( v1111 )
              {
                v619 = v1492;
                v1101 = (v1101 + (__clz(__rbit64(v1111)) >> 3) - 8 - v843);
                goto LABEL_1728;
              }
            }
            v1099 = v1101 - v1096;
          }
          v619 = v1492;
          if ( v1101 < v1517 )
          {
            if ( *v1099 == *v1101 )
            {
              v1101 += 2;
              v1099 += 4;
            }
            v605 = v1504;
          }
          if ( v1101 < v1516 )
          {
            if ( *v1099 == *v1101 )
            {
              ++v1101;
              v1099 += 2;
            }
            v605 = v1504;
          }
          if ( v1101 < v605 )
          {
            v605 = v1504;
            if ( *v1099 == *v1101 )
              LODWORD(v1101) = v1101 + 1;
          }
          LODWORD(v1101) = v1101 - v843;
          goto LABEL_1728;
        }
        if ( v704 != 3 )
        {
          v850 = v15->window.dictBase;
          v851 = v15->window.dictLimit;
          v853 = v15->cParams.hashLog;
          v852 = v15->cParams.searchLog;
          v1437 = &v1505[v663];
          v854 = *&v1505[v663];
          v855 = v15->cParams.chainLog - 1;
          if ( v15->cParams.targetLength >= 0xFFF )
            v856 = 4095;
          else
            v856 = v15->cParams.targetLength;
          v1467 = &v1415[v663];
          v857 = ~(-1 << v855);
          v858 = 1 << v15->cParams.windowLog;
          if ( v1481 <= v857 )
            v859 = ~(-1 << v855);
          else
            v859 = v1481;
          v860 = v1481 - v15->window.lowLimit > v858 && v15->loadedDictEnd == 0;
          v861 = v15->hashTable;
          if ( v860 )
            v862 = v1481 - v858;
          else
            v862 = v15->window.lowLimit;
          v863 = v15->chainTable;
          v1514 = v859 + (-1 << v855) + 1;
          if ( v862 )
            v864 = v862;
          else
            v864 = 1;
          v1524 = v864;
          v606 = v1473;
          v1449 = (-1640531535 * v854) >> -v853;
          v1458 = v861;
          v865 = v861[v1449];
          v866 = v1485 - 1;
          v867 = v863;
          v812 = &v863[2 * (v1481 & ~(-1 << v855))];
          v868 = 3;
          v652 = 0;
          v814 = v1481 + 9;
          v1432 = v852;
          v869 = v1473 + 4;
          v870 = &v850[v851];
          v871 = v857;
          v819 = v812 + 1;
          v872 = v1439 != 0;
          if ( v1439 )
            v868 = 4;
          v873 = &v619[v851 + 8];
          v1503 = &v619[v851];
          while ( 1 )
          {
            if ( v872 == 3 )
              v969 = *v773 - 1;
            else
              v969 = priceTable[v1460].rep[v872];
            v970 = v1481 - v969;
            if ( v969 - 1 < v1481 - v851 )
            {
              v971 = 0;
              if ( v970 >= v862 && v854 == *&v606[-v969] )
              {
                v972 = &v869[-v969];
                if ( v117 <= v869 )
                {
                  v974 = (v1473 + 4);
                }
                else
                {
                  v973 = *v869 ^ *v972;
                  if ( v973 )
                  {
                    v619 = v1492;
                    v974 = (__clz(__rbit64(v973)) >> 3);
                    goto LABEL_1441;
                  }
                  v974 = v1467;
                  while ( v974 < v117 )
                  {
                    v982 = *(v974 - v969);
                    v983 = *v974;
                    v974 += 4;
                    v984 = v983 ^ v982;
                    if ( v984 )
                    {
                      v619 = v1492;
                      v974 = (v974 + (__clz(__rbit64(v984)) >> 3) - 8 - v869);
                      goto LABEL_1441;
                    }
                  }
                  v972 = v974 - v969;
                }
                v619 = v1492;
                if ( v974 < v1517 )
                {
                  if ( *v972 == *v974 )
                  {
                    v974 += 2;
                    v972 += 4;
                  }
                  v605 = v1504;
                }
                if ( v974 < v1516 )
                {
                  if ( *v972 == *v974 )
                  {
                    ++v974;
                    v972 += 2;
                  }
                  v605 = v1504;
                }
                if ( v974 < v605 )
                {
                  v605 = v1504;
                  if ( *v972 == *v974 )
                    LODWORD(v974) = v974 + 1;
                }
                LODWORD(v974) = v974 - v869;
                goto LABEL_1441;
              }
              goto LABEL_1442;
            }
            v971 = 0;
            if ( v969 - 1 >= v1481 - v862 || v851 + ~v970 < 3 )
              goto LABEL_1442;
            v975 = v970;
            v976 = &v850[v970];
            if ( v854 != *v976 )
            {
              v971 = 0;
              goto LABEL_1442;
            }
            v977 = (v976 + 4);
            v978 = &v869[v870 - v977] >= v605 ? v605 : &v869[v870 - v977];
            if ( v978 - 7 <= v869 )
              break;
            v979 = *v869 ^ *v977;
            if ( v979 )
            {
              v605 = v1504;
              v117 = v1518;
              v974 = (__clz(__rbit64(v979)) >> 3);
              goto LABEL_1420;
            }
            v980 = &v850[v975 + 12];
            v981 = v1467;
            do
            {
              if ( v981 >= v978 - 7 )
              {
                v605 = v1504;
LABEL_1398:
                v117 = v1518;
                if ( v981 < v978 - 3 )
                {
                  if ( *v980 == *v981 )
                  {
                    v981 += 4;
                    v980 += 4;
                  }
                  v605 = v1504;
                }
                if ( v981 < v978 - 1 )
                {
                  if ( *v980 == *v981 )
                  {
                    v981 += 2;
                    v980 += 2;
                  }
                  v605 = v1504;
                }
                if ( v981 < v978 )
                {
                  if ( *v980 == *v981 )
                    ++v981;
                  v605 = v1504;
                }
                v606 = v1473;
                v619 = v1492;
                v974 = (v981 - v869);
                goto LABEL_1421;
              }
              v986 = *v980;
              v980 += 8;
              v985 = v986;
              v987 = *v981;
              v981 += 8;
              v988 = v987 ^ v985;
            }
            while ( !v988 );
            v605 = v1504;
            v117 = v1518;
            v606 = v1473;
            v974 = (&v981[(__clz(__rbit64(v988)) >> 3) - 8] - v869);
LABEL_1420:
            v619 = v1492;
LABEL_1421:
            if ( (v974 + v977) == v870 )
            {
              v966 = (v974 + v869);
              if ( v117 <= (v974 + v869) )
              {
                v967 = v1503;
                v968 = v974 + v869;
              }
              else
              {
                v989 = *v966 ^ *v1503;
                if ( v989 )
                {
                  v605 = v1504;
                  v966 = (__clz(__rbit64(v989)) >> 3);
                  goto LABEL_1440;
                }
                v960 = 0;
                v961 = v974 + v1437;
                while ( 1 )
                {
                  v962 = &v961[v960];
                  if ( &v961[v960 + 12] >= v117 )
                    break;
                  v963 = *(v873 + v960);
                  v960 += 8;
                  v964 = *(v962 + 12) ^ v963;
                  if ( v964 )
                  {
                    v965 = __clz(__rbit64(v964));
                    v606 = v1473;
                    v605 = v1504;
                    v966 = (&v1437[(v965 >> 3) + v960] - v1473);
                    goto LABEL_1439;
                  }
                }
                v605 = v1504;
                v967 = (v873 + v960);
                v968 = v974 + v1437 + v960 + 12;
              }
              if ( v968 < v1517 )
              {
                if ( *v967 == *v968 )
                {
                  v968 += 4;
                  v967 += 4;
                }
                v605 = v1504;
              }
              if ( v968 < v1516 )
              {
                if ( *v967 == *v968 )
                {
                  v968 += 2;
                  v967 += 2;
                }
                v605 = v1504;
              }
              if ( v968 < v605 )
              {
                if ( *v967 == *v968 )
                  LODWORD(v968) = v968 + 1;
                v605 = v1504;
              }
              v606 = v1473;
              LODWORD(v966) = v968 - v966;
LABEL_1439:
              v619 = v1492;
LABEL_1440:
              LODWORD(v974) = v966 + v974;
            }
LABEL_1441:
            v971 = v974 + 4;
LABEL_1442:
            if ( v866 >= v971 )
            {
              litlen = v1527;
              goto LABEL_1447;
            }
            v990 = &matches[v652++];
            v990->off = v872 - v1440;
            v990->len = v971;
            if ( v971 > v856 )
              goto LABEL_1738;
            v866 = v971;
            litlen = v1527;
            if ( &v606[v971] == v605 )
              goto LABEL_1912;
LABEL_1447:
            if ( ++v872 >= v868 )
            {
              v1458[v1449] = v1481;
              if ( v865 < v1524 )
                goto LABEL_1736;
              v1483 = v1481 + 2;
              v1469 = v619 + 7;
              v991 = ~(-1 << v1432);
              v992 = &v619[v851 + 8];
              v907 = ms;
              v993 = matches;
              v994 = 0;
              v995 = 0;
              v996 = &v1505[v1460];
              while ( 2 )
              {
                if ( v994 >= v995 )
                  v1015 = v995;
                else
                  v1015 = v994;
                if ( v1015 + v865 < v851 )
                {
                  v1016 = &v850[v865];
                  v1017 = &v1016[v1015];
                  v1018 = &v606[v1015];
                  v1019 = &v606[v851 - v865];
                  if ( v1019 >= v605 )
                    v1019 = v605;
                  if ( v1019 - 7 <= v1018 )
                  {
                    v997 = &v850[v865 + v1015];
                    v999 = &v606[v1015];
                  }
                  else
                  {
                    v1020 = *v1018 ^ *v1017;
                    if ( v1020 )
                    {
                      v605 = v1504;
                      v1021 = __clz(__rbit64(v1020)) >> 3;
                      goto LABEL_1491;
                    }
                    v1027 = v1473;
                    v1028 = &v850[v865 + 7];
                    v1029 = v1015 + 1;
                    while ( 1 )
                    {
                      v1030 = &v1027[v1029];
                      if ( &v1027[v1029 + 7] >= v1019 - 7 )
                        break;
                      v1031 = *(v1028 + v1029);
                      v1028 += 8;
                      v1027 += 8;
                      v1032 = *(v1030 + 7) ^ v1031;
                      if ( v1032 )
                      {
                        v1033 = &v1027[v1015 + (__clz(__rbit64(v1032)) >> 3)];
                        v907 = ms;
                        v993 = matches;
                        v605 = v1504;
                        v117 = v1518;
                        v1021 = v1033 - v1018;
                        goto LABEL_1491;
                      }
                    }
                    v997 = (v1028 + v1015 + 1);
                    v998 = &v1027[v1015 + 1];
                    v907 = ms;
                    v993 = matches;
                    v605 = v1504;
                    v999 = v998 + 7;
                  }
                  if ( v999 < v1019 - 3 )
                  {
                    if ( *v997 == *v999 )
                    {
                      v999 += 4;
                      v997 += 4;
                    }
                    v605 = v1504;
                  }
                  if ( v999 < v1019 - 1 )
                  {
                    if ( *v997 == *v999 )
                    {
                      v999 += 2;
                      v997 += 2;
                    }
                    v605 = v1504;
                  }
                  if ( v999 < v1019 )
                  {
                    v605 = v1504;
                    if ( *v997 == *v999 )
                      ++v999;
                  }
                  v117 = v1518;
                  v1021 = v999 - v1018;
LABEL_1491:
                  v606 = v1473;
                  if ( &v1017[v1021] == v870 )
                  {
                    v1025 = &v1018[v1021];
                    if ( v117 <= &v1018[v1021] )
                    {
                      v1013 = v1503;
                      v1014 = &v1018[v1021];
                    }
                    else
                    {
                      v1026 = *v1025 ^ *v1503;
                      if ( v1026 )
                      {
                        v605 = v1504;
                        v1011 = __clz(__rbit64(v1026)) >> 3;
                        goto LABEL_1533;
                      }
                      if ( ~v994 > ~v995 )
                        v1002 = ~v994;
                      else
                        v1002 = ~v995;
                      v1003 = 0;
                      v1004 = &v996[v1021 - v1002];
                      while ( 1 )
                      {
                        v1005 = &v1004[v1003];
                        if ( &v1004[v1003 + 7] >= v117 )
                          break;
                        v1006 = *(v992 + v1003);
                        v1003 += 8;
                        v1007 = *(v1005 + 7) ^ v1006;
                        if ( v1007 )
                        {
                          v1008 = __rbit64(v1007);
                          if ( ~v994 > ~v995 )
                            v1009 = ~v994;
                          else
                            v1009 = ~v995;
                          v1010 = &v996[v1021 - v1009 + (__clz(v1008) >> 3)];
                          v605 = v1504;
                          v606 = v1473;
                          v1011 = v1010 + v1003 - 1 - v1025;
                          goto LABEL_1533;
                        }
                      }
                      if ( ~v994 > ~v995 )
                        v1012 = ~v994;
                      else
                        v1012 = ~v995;
                      v605 = v1504;
                      v1013 = (v992 + v1003);
                      v1014 = &v996[v1021 - v1012 + 7 + v1003];
                    }
                    if ( v1014 < v1517 )
                    {
                      if ( *v1013 == *v1014 )
                      {
                        v1014 += 4;
                        v1013 += 4;
                      }
                      v605 = v1504;
                    }
                    if ( v1014 < v1516 )
                    {
                      if ( *v1013 == *v1014 )
                      {
                        v1014 += 2;
                        v1013 += 2;
                      }
                      v605 = v1504;
                    }
                    if ( v1014 < v605 )
                    {
                      if ( *v1013 == *v1014 )
                        ++v1014;
                      v605 = v1504;
                    }
                    v606 = v1473;
                    v1011 = v1014 - v1025;
LABEL_1533:
                    v1021 += v1011;
                  }
                  v619 = v1492;
                  v1041 = v1021 + v1015;
                  if ( v1041 + v865 >= v851 )
                    v1016 = &v1492[v865];
                  if ( v1041 > v866 )
                    goto LABEL_1537;
LABEL_1518:
                  v1042 = &v606[v1041];
                  goto LABEL_1541;
                }
                v1016 = &v619[v865];
                v1022 = &v606[v1015];
                v1000 = &v1016[v1015];
                if ( v117 <= &v606[v1015] )
                {
                  v1001 = &v606[v1015];
                }
                else
                {
                  v1023 = *v1022 ^ *v1000;
                  if ( v1023 )
                  {
                    v1024 = __clz(__rbit64(v1023)) >> 3;
LABEL_1517:
                    v1041 = v1024 + v1015;
                    if ( v1041 <= v866 )
                      goto LABEL_1518;
LABEL_1537:
                    v1043 = &v993[v652];
                    if ( v1041 > v814 - v865 )
                      v814 = v865 + v1041;
                    ++v652;
                    v1043->off = v1483 - v865;
                    v1043->len = v1041;
                    if ( v1041 > 0x1000 )
                      goto LABEL_1839;
                    v1042 = &v606[v1041];
                    v866 = v1041;
                    if ( &v606[v1041] == v605 )
                      goto LABEL_1839;
LABEL_1541:
                    v395 = v1016[v1041] >= *v1042;
                    v1044 = &v867[2 * (v865 & v871)];
                    if ( v395 )
                    {
                      litlen = v1527;
                      *v819 = v865;
                      if ( v865 <= v1514 )
                        goto LABEL_1840;
                      v819 = &v867[2 * (v865 & v871)];
                      v995 = v1041;
                      if ( !v991 )
                        goto LABEL_1737;
                    }
                    else
                    {
                      litlen = v1527;
                      *v812 = v865;
                      if ( v865 <= v1514 )
                        goto LABEL_1841;
                      v812 = v1044 + 1;
                      v994 = v1041;
                      ++v1044;
                      if ( !v991 )
                        goto LABEL_1737;
                    }
                    v865 = *v1044;
                    --v991;
                    if ( *v1044 < v1524 )
                      goto LABEL_1737;
                    continue;
                  }
                  v1034 = v1015 + 1;
                  v1035 = &v1469[v865];
                  v1036 = v606;
                  while ( 1 )
                  {
                    v1037 = &v1036[v1034];
                    if ( &v1036[v1034 + 7] >= v117 )
                      break;
                    v1038 = *&v1035[v1034];
                    v1035 += 8;
                    v1036 += 8;
                    v1039 = *(v1037 + 7) ^ v1038;
                    if ( v1039 )
                    {
                      v1040 = v1015 + (__clz(__rbit64(v1039)) >> 3);
                      v605 = v1504;
                      v619 = v1492;
                      v1001 = &v1036[v1040];
                      goto LABEL_1516;
                    }
                  }
                  v605 = v1504;
                  v619 = v1492;
                  v1000 = &v1035[v1015 + 1];
                  v1001 = &v1036[v1015 + 8];
                }
                break;
              }
              if ( v1001 < v1517 )
              {
                if ( *v1000 == *v1001 )
                {
                  v1001 += 4;
                  v1000 += 4;
                }
                v605 = v1504;
              }
              if ( v1001 < v1516 )
              {
                if ( *v1000 == *v1001 )
                {
                  v1001 += 2;
                  v1000 += 2;
                }
                v605 = v1504;
              }
              if ( v1001 < v605 )
              {
                v605 = v1504;
                if ( *v1000 == *v1001 )
                  ++v1001;
              }
LABEL_1516:
              v1024 = v1001 - v1022;
              goto LABEL_1517;
            }
          }
          v980 = v977;
          v981 = v1473 + 4;
          goto LABEL_1398;
        }
        v774 = v15->window.dictBase;
        v775 = v15->window.dictLimit;
        v776 = v15->cParams.searchLog;
        v777 = &v1505[v663 + 11];
        v1412 = &v1505[v663];
        v778 = *&v1505[v663];
        v779 = 1 << v15->cParams.windowLog;
        v780 = v15->hashTable;
        v781 = v15->cParams.chainLog - 1;
        if ( v15->cParams.targetLength >= 0xFFF )
          v782 = 4095;
        else
          v782 = v15->cParams.targetLength;
        v783 = ~(-1 << v781);
        v1434 = (-1640531535 * v778) >> -v15->cParams.hashLog;
        v658 = v780[v1434];
        if ( v1481 <= v783 )
          v784 = ~(-1 << v781);
        else
          v784 = v1481;
        v785 = v1481 - v15->window.lowLimit > v779 && v15->loadedDictEnd == 0;
        v1500 = v15->chainTable;
        v656 = &v1500[2 * (v1481 & ~(-1 << v781))];
        if ( v785 )
          v786 = v1481 - v779;
        else
          v786 = v15->window.lowLimit;
        if ( v786 )
          v787 = v786;
        else
          v787 = 1;
        v1521 = v787;
        v606 = v1473;
        v653 = v1485 - 1;
        v1418 = v776;
        v652 = 0;
        v788 = v1473 + 3;
        v789 = &v774[v775];
        v1511 = v784 - v783;
        v790 = v1439 != 0;
        if ( v1439 )
          v791 = 4;
        else
          v791 = 3;
        v792 = &v619[v775 + 8];
        v1443 = v780;
        v1464 = &v619[v775];
        while ( 2 )
        {
          if ( v790 == 3 )
            v1054 = *v773 - 1;
          else
            v1054 = priceTable[v1460].rep[v790];
          v1055 = v1481 - v1054;
          if ( v1054 - 1 >= v1481 - v775 )
          {
            v1056 = 0;
            if ( v1054 - 1 >= v1481 - v786 || v775 + ~v1055 < 3 )
              goto LABEL_1632;
            v1060 = v1055;
            v1061 = &v774[v1055];
            if ( ((*v1061 ^ v778) & 0xFFFFFF) != 0 )
            {
              v1056 = 0;
              goto LABEL_1632;
            }
            v1062 = (v1061 + 3);
            if ( &v788[v789 - v1062] >= v605 )
              v1063 = v605;
            else
              v1063 = &v788[v789 - v1062];
            if ( v1063 - 7 <= v788 )
            {
              v1068 = v1062;
              v1069 = v1473 + 3;
LABEL_1592:
              v117 = v1518;
              if ( v1069 < v1063 - 3 )
              {
                if ( *v1068 == *v1069 )
                {
                  v1069 += 4;
                  v1068 += 4;
                }
                v605 = v1504;
              }
              if ( v1069 < v1063 - 1 )
              {
                if ( *v1068 == *v1069 )
                {
                  v1069 += 2;
                  v1068 += 2;
                }
                v605 = v1504;
              }
              if ( v1069 < v1063 )
              {
                if ( *v1068 == *v1069 )
                  ++v1069;
                v605 = v1504;
              }
              v606 = v1473;
              v619 = v1492;
              v1059 = (v1069 - v788);
            }
            else
            {
              v1064 = *v788 ^ *v1062;
              if ( v1064 )
              {
                v605 = v1504;
                v117 = v1518;
                v1059 = (__clz(__rbit64(v1064)) >> 3);
              }
              else
              {
                v1068 = &v774[v1060 + 11];
                v1069 = v777;
                do
                {
                  if ( v1069 >= v1063 - 7 )
                  {
                    v605 = v1504;
                    goto LABEL_1592;
                  }
                  v1071 = *v1068;
                  v1068 += 8;
                  v1070 = v1071;
                  v1072 = *v1069;
                  v1069 += 8;
                  v1073 = v1072 ^ v1070;
                }
                while ( !v1073 );
                v605 = v1504;
                v117 = v1518;
                v606 = v1473;
                v1059 = (&v1069[(__clz(__rbit64(v1073)) >> 3) - 8] - v788);
              }
              v619 = v1492;
            }
            if ( (v1059 + v1062) != v789 )
              goto LABEL_1631;
            v1051 = (v1059 + v788);
            if ( v117 <= (v1059 + v788) )
            {
              v1052 = v1464;
              v1053 = v1059 + v788;
            }
            else
            {
              v1074 = *v1051 ^ *v1464;
              if ( v1074 )
              {
                v605 = v1504;
                v1051 = (__clz(__rbit64(v1074)) >> 3);
LABEL_1630:
                LODWORD(v1059) = v1051 + v1059;
                goto LABEL_1631;
              }
              v1045 = 0;
              v1046 = v1059 + v1412;
              while ( 1 )
              {
                v1047 = &v1046[v1045];
                if ( &v1046[v1045 + 11] >= v117 )
                  break;
                v1048 = *(v792 + v1045);
                v1045 += 8;
                v1049 = *(v1047 + 11) ^ v1048;
                if ( v1049 )
                {
                  v1050 = __clz(__rbit64(v1049));
                  v606 = v1473;
                  v605 = v1504;
                  v1051 = (&v1412[(v1050 >> 3) + v1045] - v1473);
                  goto LABEL_1629;
                }
              }
              v605 = v1504;
              v1052 = (v792 + v1045);
              v1053 = v1059 + v1412 + v1045 + 11;
            }
            if ( v1053 < v1517 )
            {
              if ( *v1052 == *v1053 )
              {
                v1053 += 4;
                v1052 += 4;
              }
              v605 = v1504;
            }
            if ( v1053 < v1516 )
            {
              if ( *v1052 == *v1053 )
              {
                v1053 += 2;
                v1052 += 2;
              }
              v605 = v1504;
            }
            if ( v1053 < v605 )
            {
              if ( *v1052 == *v1053 )
                LODWORD(v1053) = v1053 + 1;
              v605 = v1504;
            }
            v606 = v1473;
            LODWORD(v1051) = v1053 - v1051;
LABEL_1629:
            v619 = v1492;
            goto LABEL_1630;
          }
          v1056 = 0;
          if ( v1055 >= v786 && ((*&v606[-v1054] ^ v778) & 0xFFFFFF) == 0 )
          {
            v1057 = &v788[-v1054];
            if ( v117 <= v788 )
            {
              v1059 = (v1473 + 3);
            }
            else
            {
              v1058 = *v788 ^ *v1057;
              if ( v1058 )
              {
                v619 = v1492;
                v1059 = (__clz(__rbit64(v1058)) >> 3);
                goto LABEL_1631;
              }
              v1059 = v777;
              while ( v1059 < v117 )
              {
                v1065 = *(v1059 - v1054);
                v1066 = *v1059;
                v1059 += 4;
                v1067 = v1066 ^ v1065;
                if ( v1067 )
                {
                  v619 = v1492;
                  v1059 = (v1059 + (__clz(__rbit64(v1067)) >> 3) - 8 - v788);
                  goto LABEL_1631;
                }
              }
              v1057 = v1059 - v1054;
            }
            v619 = v1492;
            if ( v1059 < v1517 )
            {
              if ( *v1057 == *v1059 )
              {
                v1059 += 2;
                v1057 += 4;
              }
              v605 = v1504;
            }
            if ( v1059 < v1516 )
            {
              if ( *v1057 == *v1059 )
              {
                ++v1059;
                v1057 += 2;
              }
              v605 = v1504;
            }
            if ( v1059 < v605 )
            {
              v605 = v1504;
              if ( *v1057 == *v1059 )
                LODWORD(v1059) = v1059 + 1;
            }
            LODWORD(v1059) = v1059 - v788;
LABEL_1631:
            v1056 = v1059 + 3;
          }
LABEL_1632:
          if ( v653 < v1056 )
          {
            v1075 = &matches[v652++];
            v1075->off = v790 - v1440;
            v1075->len = v1056;
            if ( v1056 > v782 )
            {
              v18 = matches;
              litlen = v1527;
              goto LABEL_1913;
            }
            v653 = v1056;
            if ( &v606[v1056] == v605 )
            {
              v18 = matches;
              litlen = v1527;
              goto LABEL_1913;
            }
          }
          if ( ++v790 < v791 )
            continue;
          break;
        }
        if ( v653 > 2 )
        {
          litlen = v1527;
          v660 = v1481;
          v657 = v656 + 1;
          v634 = v1500;
          v651 = v1481 + 9;
          goto LABEL_1909;
        }
        v1076 = ms->hashLog3;
        v1077 = ms->hashTable3;
        v1078 = (900185344 * v778) >> -v1076;
        if ( v1413 < v1481 )
        {
          v1079 = 32 - v1076;
          v1080 = v1413;
          do
          {
            v1077[(900185344 * *&v619[v1080]) >> v1079] = v1080;
            ++v1080;
          }
          while ( v1481 != v1080 );
        }
        v1081 = v1077[v1078];
        litlen = v1527;
        v657 = v656 + 1;
        v634 = v1500;
        v651 = v1481 + 9;
        if ( v1081 < v1521 )
        {
          v660 = v1481;
          goto LABEL_1908;
        }
        v660 = v1481;
        v1082 = v1481 - v1081;
        if ( (v1481 - v1081) >> 18 )
          goto LABEL_1908;
        if ( v1081 < v775 )
        {
          v1083 = &v774[v1081];
          v1084 = &v606[v775 - v1081];
          if ( v1084 >= v605 )
            v1084 = v605;
          if ( v1084 - 7 <= v606 )
          {
            v1174 = &v774[v1081];
            v1175 = v606;
          }
          else
          {
            v1085 = *v606 ^ *v1083;
            if ( v1085 )
            {
              v1086 = __clz(__rbit64(v1085)) >> 3;
LABEL_1875:
              v660 = v1481;
LABEL_1876:
              if ( &v1083[v1086] == v789 )
              {
                v1181 = &v606[v1086];
                if ( v117 <= &v606[v1086] )
                {
                  v661 = v1464;
                  v1188 = &v606[v1086];
LABEL_1885:
                  if ( v1188 < v1517 )
                  {
                    if ( *v661 == *v1188 )
                    {
                      v1188 += 4;
                      v661 += 4;
                    }
                    v660 = v1481;
                  }
                  if ( v1188 < v1516 )
                  {
                    if ( *v661 == *v1188 )
                    {
                      v1188 += 2;
                      v661 += 2;
                    }
                    v660 = v1481;
                  }
                  if ( v1188 < v605 )
                  {
                    v660 = v1481;
                    if ( *v661 == *v1188 )
                      ++v1188;
                  }
                }
                else
                {
                  v1182 = *v1181 ^ *v1464;
                  if ( v1182 )
                  {
                    v1183 = __clz(__rbit64(v1182)) >> 3;
                    goto LABEL_1903;
                  }
                  v1189 = 0;
                  do
                  {
                    v1190 = &v1181[v1189];
                    v1188 = &v1181[v1189 + 8];
                    if ( v1188 >= v117 )
                    {
                      v660 = v1481;
                      v661 = &v619[v775 + 8 + v1189];
                      goto LABEL_1885;
                    }
                    v1191 = *&v619[v775 + 8 + v1189];
                    v1189 += 8;
                    v1192 = *(v1190 + 1) ^ v1191;
                  }
                  while ( !v1192 );
                  v660 = v1481;
                  v1188 = &v1181[(__clz(__rbit64(v1192)) >> 3) + v1189];
                }
                v1183 = v1188 - v1181;
LABEL_1903:
                v1086 += v1183;
              }
              goto LABEL_1904;
            }
            v1174 = &v774[v1081 + 8];
            v1175 = (v1414 + v1460);
            while ( v1175 < (v1084 - 7) )
            {
              v1178 = *v1174;
              v1174 += 8;
              v1177 = v1178;
              v1179 = *v1175;
              v1175 += 4;
              v1180 = v1179 ^ v1177;
              if ( v1180 )
              {
                v1086 = v1175 + (__clz(__rbit64(v1180)) >> 3) - 8 - v606;
                goto LABEL_1875;
              }
            }
            v660 = v1481;
          }
          if ( v1175 < (v1084 - 3) )
          {
            if ( *v1174 == *v1175 )
            {
              v1175 += 2;
              v1174 += 4;
            }
            v660 = v1481;
          }
          if ( v1175 < (v1084 - 1) )
          {
            if ( *v1174 == *v1175 )
            {
              ++v1175;
              v1174 += 2;
            }
            v660 = v1481;
          }
          if ( v1175 < v1084 && *v1174 == *v1175 )
            v1175 = (v1175 + 1);
          v1086 = v1175 - v606;
          goto LABEL_1876;
        }
        v1172 = &v619[v1081];
        if ( v117 <= v606 )
        {
          v1176 = v606;
        }
        else
        {
          v1173 = *v606 ^ *v1172;
          if ( v1173 )
          {
            v1086 = __clz(__rbit64(v1173)) >> 3;
            goto LABEL_1904;
          }
          v1172 = &v619[v1081 + 8];
          v1176 = (v1414 + v1460);
          while ( v1176 < v117 )
          {
            v1185 = *v1172;
            v1172 += 8;
            v1184 = v1185;
            v1186 = *v1176;
            v1176 += 4;
            v1187 = v1186 ^ v1184;
            if ( v1187 )
            {
              v1086 = v1176 + (__clz(__rbit64(v1187)) >> 3) - 8 - v606;
              goto LABEL_1904;
            }
          }
        }
        if ( v1176 < v1517 && *v1172 == *v1176 )
        {
          v1176 += 2;
          v1172 += 4;
        }
        if ( v1176 < v1516 && *v1172 == *v1176 )
        {
          ++v1176;
          v1172 += 2;
        }
        if ( v1176 < v605 && *v1172 == *v1176 )
          v1176 = (v1176 + 1);
        v1086 = v1176 - v606;
LABEL_1904:
        v1413 = v660;
        if ( v1086 < 3 )
        {
LABEL_1909:
          v1443[v1434] = v660;
          if ( v658 < v1521 )
          {
LABEL_1910:
            v659 = v651 - 8;
            *v657 = 0;
            *v656 = 0;
            goto LABEL_1911;
          }
          v597 = v660 + 2;
          v1480 = v619 + 7;
          v598 = ~(-1 << v1418);
          v599 = &v619[v775 + 8];
          v600 = 0;
          v601 = 0;
          v602 = &v1505[v1460];
          while ( 1 )
          {
            v624 = v600 >= v601 ? v601 : v600;
            if ( v624 + v658 < v775 )
              break;
            v625 = &v619[v658];
            v631 = &v606[v624];
            v608 = &v625[v624];
            if ( v117 <= &v606[v624] )
            {
              v609 = &v606[v624];
LABEL_873:
              if ( v609 < v1517 && *v608 == *v609 )
              {
                v609 += 4;
                v608 += 4;
              }
              if ( v609 < v1516 && *v608 == *v609 )
              {
                v609 += 2;
                v608 += 2;
              }
              if ( v609 < v605 && *v608 == *v609 )
                ++v609;
              litlen = v1527;
              v633 = v609 - v631;
            }
            else
            {
              v632 = *v631 ^ *v608;
              if ( v632 )
              {
                litlen = v1527;
                v633 = __clz(__rbit64(v632)) >> 3;
              }
              else
              {
                v644 = v624 + 1;
                v645 = &v1480[v658];
                v646 = v606;
                do
                {
                  v647 = &v646[v644];
                  if ( &v646[v644 + 7] >= v117 )
                  {
                    v605 = v1504;
                    v608 = &v645[v624 + 1];
                    v609 = &v646[v624 + 8];
                    goto LABEL_873;
                  }
                  v648 = *&v645[v644];
                  v645 += 8;
                  v646 += 8;
                  v649 = *(v647 + 7) ^ v648;
                }
                while ( !v649 );
                v605 = v1504;
                litlen = v1527;
                v633 = &v646[__clz(__rbit64(v649)) >> 3] - v606;
              }
            }
            v636 = v633 + v624;
            if ( v636 <= v653 )
            {
LABEL_884:
              v637 = &v606[v636];
              goto LABEL_915;
            }
LABEL_911:
            v650 = &matches[v652];
            if ( v636 > v651 - v658 )
              v651 = v658 + v636;
            ++v652;
            v650->off = v597 - v658;
            v650->len = v636;
            if ( v636 > 0x1000 )
              goto LABEL_1910;
            v637 = &v606[v636];
            v653 = v636;
            if ( &v606[v636] == v605 )
              goto LABEL_1910;
LABEL_915:
            v654 = 2 * (v658 & v783);
            v395 = v625[v636] >= *v637;
            v655 = &v634[v654];
            if ( v395 )
            {
              *v657 = v658;
              if ( v658 <= v1511 )
              {
                v657 = v1534;
                goto LABEL_1910;
              }
              v657 = &v634[v654];
              v601 = v636;
              if ( !v598 )
                goto LABEL_1910;
            }
            else
            {
              *v656 = v658;
              if ( v658 <= v1511 )
              {
                v656 = v1534;
                goto LABEL_1910;
              }
              v656 = v655 + 1;
              v600 = v636;
              ++v655;
              if ( !v598 )
                goto LABEL_1910;
            }
            v658 = *v655;
            --v598;
            if ( *v655 < v1521 )
              goto LABEL_1910;
          }
          v625 = &v774[v658];
          v626 = &v625[v624];
          v627 = &v606[v624];
          v628 = &v606[v775 - v658];
          if ( v628 >= v605 )
            v628 = v605;
          if ( v628 - 7 <= v627 )
          {
            v603 = &v774[v658 + v624];
            v607 = &v606[v624];
LABEL_856:
            if ( v607 < v628 - 3 )
            {
              if ( *v603 == *v607 )
              {
                v607 += 4;
                v603 += 4;
              }
              v605 = v1504;
            }
            if ( v607 < v628 - 1 )
            {
              if ( *v603 == *v607 )
              {
                v607 += 2;
                v603 += 2;
              }
              v605 = v1504;
            }
            if ( v607 < v628 )
            {
              v605 = v1504;
              if ( *v603 == *v607 )
                ++v607;
            }
            v634 = v1500;
            v630 = v607 - v627;
          }
          else
          {
            v629 = *v627 ^ *v626;
            if ( v629 )
            {
              v605 = v1504;
              v630 = __clz(__rbit64(v629)) >> 3;
            }
            else
            {
              v638 = &v774[v658 + 7];
              v639 = v624 + 1;
              do
              {
                v640 = &v606[v639];
                if ( &v606[v639 + 7] >= v628 - 7 )
                {
                  v603 = (v638 + v624 + 1);
                  v604 = &v606[v624 + 1];
                  v605 = v1504;
                  v117 = v1518;
                  v606 = v1473;
                  v607 = v604 + 7;
                  goto LABEL_856;
                }
                v641 = *(v638 + v639);
                v638 += 8;
                v606 += 8;
                v642 = *(v640 + 7) ^ v641;
              }
              while ( !v642 );
              v643 = &v606[v624 + (__clz(__rbit64(v642)) >> 3)];
              v634 = v1500;
              v605 = v1504;
              v117 = v1518;
              v606 = v1473;
              v630 = v643 - v627;
            }
          }
          v619 = v1492;
          if ( &v626[v630] != v789 )
          {
LABEL_908:
            litlen = v1527;
            v636 = v630 + v624;
            if ( v636 + v658 >= v775 )
              v625 = &v619[v658];
            if ( v636 <= v653 )
              goto LABEL_884;
            goto LABEL_911;
          }
          v635 = &v627[v630];
          if ( v117 <= v635 )
          {
            v622 = v1464;
            v623 = v635;
          }
          else
          {
            v614 = *v635 ^ *v1464;
            if ( v614 )
            {
              v620 = __clz(__rbit64(v614)) >> 3;
LABEL_907:
              v630 += v620;
              goto LABEL_908;
            }
            if ( ~v600 > ~v601 )
              v610 = ~v600;
            else
              v610 = ~v601;
            v611 = &v602[v630 - v610];
            while ( 1 )
            {
              v612 = &v611[v614];
              if ( &v611[v614 + 7] >= v117 )
                break;
              v613 = *(v599 + v614);
              v614 += 8LL;
              v615 = *(v612 + 7) ^ v613;
              if ( v615 )
              {
                v616 = __rbit64(v615);
                if ( ~v600 > ~v601 )
                  v617 = ~v600;
                else
                  v617 = ~v601;
                v618 = &v602[v630 - v617 + (__clz(v616) >> 3)];
                v605 = v1504;
                v619 = v1492;
                v620 = v618 + v614 - 1 - v635;
                goto LABEL_907;
              }
            }
            if ( ~v600 > ~v601 )
              v621 = ~v600;
            else
              v621 = ~v601;
            v605 = v1504;
            v622 = (v599 + v614);
            v623 = &v602[v630 - v621 + 7 + v614];
          }
          if ( v623 < v1517 )
          {
            if ( *v622 == *v623 )
            {
              v623 += 4;
              v622 += 4;
            }
            v605 = v1504;
          }
          if ( v623 < v1516 )
          {
            if ( *v622 == *v623 )
            {
              v623 += 2;
              v622 += 2;
            }
            v605 = v1504;
          }
          if ( v623 < v605 )
          {
            if ( *v622 == *v623 )
              ++v623;
            v605 = v1504;
          }
          v619 = v1492;
          v620 = v623 - v635;
          goto LABEL_907;
        }
        matches->off = v1082 + 2;
        matches->len = v1086;
        if ( v1086 <= v782 && &v606[v1086] != v605 )
        {
          v652 = 1;
          v653 = v1086;
LABEL_1908:
          v1413 = v660;
          goto LABEL_1909;
        }
        v659 = v660 + 1;
        v652 = 1;
        v1413 = v660;
LABEL_1911:
        ms->nextToUpdate = v659;
LABEL_1912:
        v18 = matches;
LABEL_1913:
        nbMatches = v652;
        _ZSTD_optLdm_processMatchCandidate(&optLdm, v18, &nbMatches, v606 - v1428, v605 - v606);
        v1193 = nbMatches;
        if ( !nbMatches )
        {
          v570 = seqStore;
          v15 = ms;
          v568 = priceTable;
          v116 = v1486;
          v595 = v1427;
          goto LABEL_1945;
        }
        len = v18[nbMatches - 1].len;
        v570 = seqStore;
        v568 = priceTable;
        v116 = v1486;
        v1194 = v1533;
        v595 = v1427;
        if ( len <= v1422 && len + v1533 <= 0xFFF )
        {
          v15 = ms;
          v1195 = 0;
          do
          {
            v1196 = &v18[v1195];
            v1197 = v1196->off;
            v1198 = v1196->len;
            v1199 = v1485;
            if ( v1195 )
              v1199 = v18[(v1195 - 1)].len + 1;
            if ( v1198 >= v1199 )
            {
              v1200 = ms->opt.priceType;
              v1201 = __clz(v1197 + 1) ^ 0x1F;
              v1202 = (v1201 << 9) - 9728;
              v1203 = v1198 + v1194;
              if ( v1201 <= 0x13 )
                v1202 = 0;
              v1204 = 0;
              v1205 = (((v1201 & 0x3F) << 8) | 0x33) + v1202;
              v1206 = v1198 + v1194;
              do
              {
                v1207 = v1198 + v1194;
                if ( v1200 == zop_predef )
                {
                  v1208 = (v1201 << 8) + 4096 + ((__clz(v1198 - 2) << 8) ^ 0x1F00);
                }
                else
                {
                  v1209 = v1198 - 3;
                  v1210 = (__clz(ms->opt.offCodeFreq[v1201] + 1) << 8) ^ 0x1F00;
                  if ( v1198 - 3 < 0x80 )
                    v1211 = ZSTD_MLcode_ML_Code_0[v1209];
                  else
                    v1211 = (__clz(v1209) ^ 0x1F) + 36;
                  litlen = v1527;
                  v1208 = v1205
                        + ms->opt.offCodeSumBasePrice
                        - v1210
                        + ms->opt.matchLengthSumBasePrice
                        + (ML_bits_1[v1211] << 8)
                        - ((__clz(ms->opt.matchLengthFreq[v1211] + 1) << 8) ^ 0x1F00);
                }
                v1212 = v1423 + v1424 + v1208;
                if ( v1207 <= v595 )
                {
                  v1220 = &priceTable[v1207];
                  if ( v1212 >= v1220->price )
                  {
                    v1194 = v1533;
                    break;
                  }
                  v1219 = v1207;
                }
                else
                {
                  v1213 = v595;
                  v1214 = v1203 - v1204 - v595;
                  if ( v1214 < 2 )
                    goto LABEL_1934;
                  v1215 = &v1525[v595];
                  v1213 = (v1214 & 0xFFFFFFFFFFFFFFFELL) + v595;
                  v1216 = (v1206 - v595) & 0xFFFFFFFFFFFFFFFELL;
                  do
                  {
                    v1215[-1].price = 0x40000000;
                    v1215->price = 0x40000000;
                    v1215 += 2;
                    v1216 -= 2LL;
                  }
                  while ( v1216 );
                  litlen = v1527;
                  if ( v1214 != (v1214 & 0xFFFFFFFFFFFFFFFELL) )
                  {
LABEL_1934:
                    v1217 = v1206 - v1213;
                    v1218 = &v1421[v1213];
                    do
                    {
                      --v1217;
                      v1218->price = 0x40000000;
                      ++v1218;
                    }
                    while ( v1217 );
                  }
                  v1219 = v1207;
                  v1220 = &priceTable[v1207];
                  v595 = v1206;
                }
                v1221 = &priceTable[v1219];
                v1221->off = v1197;
                v1221->mlen = v1198;
                v1221->litlen = litlen;
                v1194 = v1533;
                --v1198;
                --v1206;
                ++v1204;
                v1220->price = v1212;
              }
              while ( v1198 >= v1199 );
            }
            v116 = v1486;
            ++v1195;
          }
          while ( v1195 != v1193 );
LABEL_1945:
          v701 = v1426;
LABEL_1946:
          v596 = v701;
          if ( v701 > v595 )
          {
LABEL_1949:
            v1222 = &v568[v595];
            len = v1222->mlen;
            litlen = v1222->litlen;
            v1223 = *v1222->rep;
            v571 = v1420;
            v1416 = v1222->price;
            off = v1222->off;
            v1538 = v1222->rep[2];
            if ( v595 <= litlen + len )
              v1224 = litlen + len;
            else
              v1224 = v595;
            v578 = v1224 - (litlen + len);
            *maxSymbolValuePtr = v1223;
            if ( len )
              goto LABEL_1953;
LABEL_2078:
            v1293 = &v568[v578];
            v1294 = v1293->rep[2];
            v1295 = *v1293->rep;
            rep[2] = v1294;
            *rep = v1295;
            goto LABEL_1967;
          }
          continue;
        }
        break;
      }
      off = v18[nbMatches - 1].off;
      v15 = ms;
      if ( *v1419 )
        v1244 = 0;
      else
        v1244 = priceTable[v1533].litlen;
      v571 = v1420;
      v1292 = v1533 - v1244;
      if ( v1292 <= 0x1000 )
        v578 = v1292;
      else
        v578 = 0;
      if ( !len )
        goto LABEL_2078;
LABEL_1953:
      v1225 = v568[v578].rep;
      if ( off < 3 )
      {
        if ( litlen )
          v1229 = off;
        else
          v1229 = off + 1;
        if ( v1229 )
        {
          if ( v1229 == 3 )
          {
            v1226 = *v1225;
            v1228 = v1226 - 1;
          }
          else
          {
            v1228 = v568[v578].rep[v1229];
            v1226 = *v1225;
          }
          v696 = v1229 > 1;
          v1230 = 2;
          if ( v696 )
            v1230 = 1;
          v1227 = &v568[v578].rep[v1230];
        }
        else
        {
          v1228 = *v1225;
          v1226 = v568[v578].rep[1];
          v1227 = &v568[v578].rep[2];
        }
      }
      else
      {
        v1226 = *v1225;
        v1227 = &v568[v578].rep[1];
        v1228 = off - 2;
      }
      v1231 = *v1227;
      *rep = v1228 | (v1226 << 32);
      rep[2] = v1231;
LABEL_1967:
      v1232 = v578 + 1;
      v1233 = &v568[v578 + 1];
      v1233->mlen = len;
      v1233->litlen = litlen;
      v1233->price = v1416;
      v1233->off = off;
      v1234 = *maxSymbolValuePtr;
      v1233->rep[2] = v1538;
      v1235 = v578;
      *v1233->rep = v1234;
      if ( !v578 )
      {
        v1243 = 1;
        goto LABEL_2245;
      }
      do
      {
        v1236 = &v568[v1235];
        mlen = v1236->mlen;
        v1238 = v1236->litlen;
        v1239 = *&v1236->litlen;
        v1240 = *&v1236->price;
        v1241 = &v568[v578];
        v1242 = v1238 + mlen;
        if ( v1235 <= v1242 )
          v1235 = v1242;
        v1235 -= v1242;
        --v578;
        *&v1241->litlen = v1239;
        *&v1241->price = v1240;
      }
      while ( v1235 );
      v1243 = v578 + 1;
      if ( v578 + 1 <= v1232 )
      {
        while ( 1 )
        {
LABEL_2245:
          while ( 1 )
          {
            v1379 = &v568[v1243];
            v1381 = v1379->mlen;
            v1380 = v1379->litlen;
            if ( v1381 )
              break;
            v1505 = &v116[v1380];
            if ( ++v1243 > v1232 )
              goto LABEL_2254;
          }
          v1382 = v1379->off;
          if ( v15->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
          {
            if ( v1380 )
            {
              v1383 = v15->opt.litFreq;
              v1384 = v116;
              v1385 = v1380;
              do
              {
                v1386 = *v1384++;
                --v1385;
                v1383[v1386] += 2;
              }
              while ( v1385 );
            }
            v15->opt.litSum += 2 * v1380;
          }
          v119 = v1380 < 0x40 ? ZSTD_LLcode_LL_Code_0[v1380] : (__clz(v1380) ^ 0x1F) + 19;
          v120 = v1382 + 1;
          ++v15->opt.litLengthFreq[v119];
          v121 = v15->opt.offCodeFreq;
          v122 = __clz(v120);
          ++v15->opt.litLengthSum;
          ++v121[v122 ^ 0x1F];
          v123 = v1381 - 3;
          ++v15->opt.offCodeSum;
          v124 = v1381 - 3 < 0x80 ? ZSTD_MLcode_ML_Code_0[v123] : (__clz(v123) ^ 0x1F) + 36;
          ++v15->opt.matchLengthFreq[v124];
          ++v15->opt.matchLengthSum;
          lit = v570->lit;
          v126 = &v116[v1380];
          if ( &v116[v1380] > v571 )
            break;
          *lit = *v116;
          v129 = v570->lit;
          if ( v1380 > 0x10 )
          {
            v130 = v129 + 16;
            v131 = &v129[v1380];
            v132 = (v116 + 16);
            do
            {
              v133 = *v132++;
              *v130++ = v133;
            }
            while ( v130 < v131 );
LABEL_2240:
            v570->lit += v1380;
            if ( v1380 >= 0x10000 )
            {
              v1375 = (v570->sequences - v570->sequencesStart) >> 3;
              v570->longLengthID = 1;
              v570->longLengthPos = v1375;
            }
            goto LABEL_2242;
          }
          v570->lit = &v129[v1380];
LABEL_2242:
          sequences = v570->sequences;
          v1377 = v1381 + v1380;
          sequences->litLength = v1380;
          sequences->offset = v120;
          if ( v123 >= 0x10000 )
          {
            v1378 = (sequences - v570->sequencesStart) >> 3;
            v570->longLengthID = 2;
            v570->longLengthPos = v1378;
          }
          v116 += v1377;
          sequences->matchLength = v123;
          v570->sequences = sequences + 1;
          v1505 = v116;
          if ( ++v1243 > v1232 )
            goto LABEL_2254;
        }
        if ( v571 >= v116 )
        {
          v128 = &lit[v571 - v116];
          v134 = v116;
          do
          {
            v135 = *v134;
            v134 += 16;
            *lit = v135;
            lit += 16;
          }
          while ( lit < v128 );
          v127 = v571;
          if ( v571 >= v126 )
            goto LABEL_2240;
        }
        else
        {
          v127 = v116;
          v128 = v570->lit;
          if ( v116 >= v126 )
            goto LABEL_2240;
        }
        v136 = &v116[v1380 - v127];
        if ( v136 >= 0x20 )
        {
          if ( v128 >= v126 || v127 >= &v128[v1380 - v127 + v116] )
          {
            v1369 = (v127 + 16);
            v137 = &v128[v136 & 0xFFFFFFFFFFFFFFE0LL];
            v127 += v136 & 0xFFFFFFFFFFFFFFE0LL;
            v1370 = v128 + 16;
            v1371 = v136 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v1372 = *(v1369 - 1);
              v1373 = *v1369;
              v1369 += 2;
              v1371 -= 32LL;
              *(v1370 - 1) = v1372;
              *v1370 = v1373;
              v1370 += 2;
            }
            while ( v1371 );
            if ( (v136 & 0xFFFFFFFFFFFFFFE0LL) == v136 )
              goto LABEL_2240;
          }
          else
          {
            v137 = v128;
          }
        }
        else
        {
          v137 = v128;
        }
        do
        {
          v1374 = *v127++;
          *v137++ = v1374;
        }
        while ( v127 < v126 );
        goto LABEL_2240;
      }
LABEL_2254:
      if ( v15->opt.literalCompressionMode != ZSTD_lcm_uncompressed )
        v15->opt.litSumBasePrice = (__clz(v15->opt.litSum + 1) << 8) ^ 0x1F00;
      offCodeSum = v15->opt.offCodeSum;
      v1388 = __clz(v15->opt.matchLengthSum + 1);
      v15->opt.litLengthSumBasePrice = (__clz(v15->opt.litLengthSum + 1) << 8) ^ 0x1F00;
      v15->opt.matchLengthSumBasePrice = (v1388 << 8) ^ 0x1F00;
      v14 = v1504;
      v118 = v1505;
      v15->opt.offCodeSumBasePrice = (__clz(offCodeSum + 1) << 8) ^ 0x1F00;
LABEL_2257:
      if ( v118 >= v1438 )
      {
        v1428 = v116;
        return v14 - v1428;
      }
    }
  }
  return v14 - v1428;
}
// B7439C: variable 'v1416' is possibly undefined
// BCE494: using guessed type unsigned __int8 ZSTD_LLcode_LL_Code_0[64];
// BCE5A8: using guessed type unsigned __int8 ZSTD_MLcode_ML_Code_0[128];
