//
// Group: ZSTD_compressBlock_lazy2_dictMatchState
// Total functions: 1
//

//----- (0000000000B2C900) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_lazy2_dictMatchState(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const ZSTD_matchState_t *dictMatchState; // x9
  const BYTE *base; // x19
  __int64 dictLimit; // x20
  unsigned __int8 *v8; // x21
  char *v9; // x8
  const BYTE *nextSrc; // x3
  const BYTE *v11; // x24
  const BYTE *v12; // x5
  U32 v13; // w4
  U32 v14; // w12
  unsigned __int64 v15; // x6
  unsigned __int64 v16; // x7
  U32 v17; // w2
  const BYTE *v18; // x13
  _DWORD *v19; // x11
  __int64 v20; // x10
  const BYTE *v21; // x9
  char *v22; // x11
  _QWORD *v23; // x13
  char *v24; // x10
  unsigned __int64 v25; // x14
  unsigned __int64 v26; // x12
  unsigned __int64 v27; // x9
  unsigned __int16 *v28; // x15
  unsigned __int16 *v29; // x9
  __int64 v30; // x12
  __int64 v31; // t1
  __int64 v32; // t1
  unsigned __int64 v33; // x17
  char *v34; // x10
  unsigned __int64 v35; // x11
  unsigned __int64 v36; // x10
  unsigned __int64 v37; // x13
  unsigned __int64 v38; // x12
  __int64 v39; // x14
  unsigned __int64 v40; // x12
  unsigned int minMatch; // w9
  const BYTE *v42; // x2
  unsigned int chainLog; // w9
  __int64 v44; // x11
  unsigned __int64 v45; // x3
  U32 v46; // w5
  unsigned int v47; // w10
  __int64 nextToUpdate; // x14
  U32 *chainTable; // x16
  U32 *hashTable; // x23
  U32 lowLimit; // w10
  bool v52; // zf
  unsigned int v53; // w13
  int v54; // w27
  int v55; // w15
  char v56; // w17
  int v57; // w9
  unsigned __int64 v58; // x12
  __int64 v59; // x29
  unsigned __int64 v60; // x9
  U32 v61; // w19
  __int64 v62; // x13
  unsigned __int64 v63; // x28
  unsigned int v64; // w9
  __int64 v65; // x11
  unsigned int v66; // w10
  __int64 v67; // x14
  U32 v68; // w10
  bool v69; // zf
  unsigned int v70; // w13
  int v71; // w27
  int v72; // w15
  char v73; // w17
  int v74; // w9
  unsigned __int64 v75; // x12
  __int64 v76; // x29
  unsigned __int64 v77; // x9
  U32 v78; // w19
  unsigned __int64 v79; // x28
  unsigned int v80; // w14
  unsigned int v81; // w15
  const BYTE *v82; // x22
  unsigned __int16 *v83; // x20
  __int64 v84; // x12
  __int64 v85; // t1
  __int64 v86; // t1
  unsigned __int64 v87; // x24
  unsigned __int64 v88; // x20
  unsigned __int64 v89; // x12
  unsigned int v90; // w10
  unsigned int v91; // w17
  int v92; // w4
  U32 v93; // w14
  U32 v94; // w20
  const BYTE *v95; // x15
  const BYTE *v96; // x0
  unsigned int v97; // w1
  unsigned int v98; // w4
  char *v99; // x10
  int v100; // w11
  const BYTE *v101; // x17
  unsigned int v102; // w9
  __int64 v103; // x11
  unsigned int v104; // w10
  __int64 v105; // x17
  U32 v106; // w10
  bool v107; // zf
  unsigned int v108; // w13
  int v109; // w27
  int v110; // w15
  char v111; // w14
  int v112; // w9
  __int64 v113; // x12
  unsigned int v114; // w9
  U32 v115; // w19
  __int64 v116; // x25
  unsigned __int64 v117; // x26
  __int64 v118; // x12
  __int64 v119; // x0
  unsigned __int64 v120; // x12
  unsigned __int64 v121; // x24
  const BYTE *v122; // x26
  char *v123; // x25
  const BYTE *v124; // x12
  const BYTE *v125; // x24
  unsigned __int64 v126; // x12
  unsigned __int16 *v127; // x25
  unsigned __int64 v128; // x12
  unsigned __int64 v129; // x22
  const BYTE *v130; // x26
  unsigned __int16 *v131; // x22
  char *v132; // x24
  unsigned __int64 v133; // x12
  __int64 v134; // x12
  __int64 v135; // t1
  __int64 v136; // t1
  unsigned __int64 v137; // x12
  unsigned __int64 v138; // x22
  unsigned __int64 v139; // x25
  unsigned int v140; // w14
  unsigned int v141; // w15
  const BYTE *v142; // x22
  unsigned __int16 *v143; // x20
  __int64 v144; // x12
  __int64 v145; // t1
  __int64 v146; // t1
  unsigned __int64 v147; // x24
  unsigned __int64 v148; // x20
  unsigned __int64 v149; // x12
  unsigned int v150; // w10
  unsigned int v151; // w17
  int v152; // w4
  U32 v153; // w14
  U32 v154; // w20
  const BYTE *v155; // x15
  const BYTE *v156; // x0
  unsigned int v157; // w1
  unsigned int v158; // w4
  char *v159; // x10
  int v160; // w11
  const BYTE *v161; // x17
  unsigned int v162; // w14
  unsigned int v163; // w15
  const BYTE *v164; // x22
  unsigned __int16 *v165; // x20
  __int64 v166; // x12
  __int64 v167; // t1
  __int64 v168; // t1
  unsigned __int64 v169; // x12
  unsigned __int64 v170; // x20
  unsigned __int64 v171; // x12
  unsigned int v172; // w10
  unsigned int v173; // w17
  int v174; // w4
  U32 v175; // w14
  U32 v176; // w20
  const BYTE *v177; // x15
  const BYTE *v178; // x0
  unsigned int v179; // w1
  unsigned int v180; // w4
  char *v181; // x10
  int v182; // w11
  const BYTE *v183; // x17
  __int64 v184; // x25
  unsigned __int64 v185; // x26
  __int64 v186; // x12
  __int64 v187; // x0
  unsigned __int64 v188; // x12
  unsigned __int64 v189; // x24
  const BYTE *v190; // x26
  char *v191; // x25
  const BYTE *v192; // x12
  const BYTE *v193; // x24
  unsigned __int64 v194; // x12
  unsigned __int16 *v195; // x25
  unsigned __int64 v196; // x12
  unsigned __int64 v197; // x22
  const BYTE *v198; // x26
  unsigned __int16 *v199; // x22
  char *v200; // x24
  unsigned __int64 v201; // x12
  __int64 v202; // x12
  __int64 v203; // t1
  __int64 v204; // t1
  unsigned __int64 v205; // x19
  __int64 v206; // x25
  unsigned __int64 v207; // x26
  __int64 v208; // x12
  __int64 v209; // x0
  unsigned __int64 v210; // x12
  unsigned __int64 v211; // x24
  const BYTE *v212; // x26
  char *v213; // x25
  const BYTE *v214; // x12
  const BYTE *v215; // x24
  unsigned __int64 v216; // x12
  unsigned __int16 *v217; // x25
  unsigned __int64 v218; // x12
  unsigned __int64 v219; // x22
  const BYTE *v220; // x26
  unsigned __int16 *v221; // x22
  char *v222; // x24
  unsigned __int64 v223; // x12
  __int64 v224; // x12
  __int64 v225; // t1
  __int64 v226; // t1
  unsigned __int64 v227; // x12
  unsigned __int64 v228; // x1
  unsigned __int64 v229; // x9
  __int64 v230; // x27
  unsigned __int64 v231; // x12
  unsigned __int64 v232; // x13
  __int64 v233; // x14
  unsigned __int64 v234; // x11
  unsigned __int64 v235; // x13
  _DWORD *v236; // x11
  unsigned __int64 v237; // x10
  unsigned __int64 v238; // x9
  unsigned __int64 v239; // x9
  unsigned __int64 v240; // x10
  unsigned __int64 v241; // x12
  unsigned __int64 v242; // x13
  __int64 v243; // x14
  unsigned __int64 v244; // x11
  unsigned __int64 v245; // x13
  _DWORD *v246; // x11
  unsigned __int64 v247; // x10
  unsigned __int64 v248; // x9
  unsigned __int64 v249; // x9
  unsigned __int64 v250; // x13
  __int64 v251; // x14
  bool v252; // cc
  unsigned __int64 v253; // x10
  const BYTE *v254; // x12
  const BYTE *v255; // x12
  char *v256; // x3
  __int64 v257; // x10
  const BYTE *v258; // x9
  char *v259; // x11
  bool v260; // cf
  char *v261; // x12
  char *v262; // x10
  char *v263; // x13
  unsigned int *v264; // x19
  unsigned __int64 v265; // x14
  unsigned int v266; // w9
  unsigned int v267; // w9
  __int64 v268; // x12
  signed __int64 v269; // x27
  unsigned int v270; // w10
  bool v271; // zf
  unsigned int v272; // w13
  unsigned int v273; // w10
  int v274; // w30
  int v275; // w14
  char v276; // w11
  int v277; // w15
  __int64 v278; // x9
  int v279; // w15
  unsigned __int64 v280; // x0
  __int64 v281; // x4
  unsigned __int64 v282; // x9
  U32 v283; // w1
  __int64 v284; // x29
  unsigned __int64 v285; // x5
  unsigned int v286; // w9
  __int64 v287; // x12
  unsigned int v288; // w10
  bool v289; // zf
  unsigned int v290; // w13
  unsigned int v291; // w10
  int v292; // w30
  int v293; // w14
  char v294; // w11
  int v295; // w15
  __int64 v296; // x9
  int v297; // w15
  unsigned __int64 v298; // x0
  __int64 v299; // x4
  unsigned __int64 v300; // x9
  U32 v301; // w1
  unsigned int v302; // w11
  unsigned int v303; // w13
  const BYTE *v304; // x20
  unsigned __int16 *v305; // x19
  __int64 v306; // x0
  __int64 v307; // t1
  __int64 v308; // t1
  unsigned __int64 v309; // x22
  unsigned __int64 v310; // x19
  unsigned __int64 v311; // x0
  const ZSTD_matchState_t *v312; // x17
  const BYTE *v313; // x22
  const BYTE *v314; // x25
  unsigned int v315; // w10
  unsigned int v316; // w11
  int v317; // w13
  U32 v318; // w1
  U32 v319; // w9
  unsigned int v320; // w20
  unsigned int v321; // w10
  int v322; // w17
  char *v323; // x24
  __int64 v324; // x13
  unsigned int v325; // w9
  __int64 v326; // x12
  unsigned int v327; // w10
  bool v328; // zf
  unsigned int v329; // w13
  unsigned int v330; // w10
  int v331; // w30
  int v332; // w14
  char v333; // w11
  int v334; // w15
  __int64 v335; // x9
  int v336; // w15
  __int64 v337; // x0
  unsigned int v338; // w9
  U32 v339; // w1
  unsigned __int16 *v340; // x14
  unsigned __int16 *v341; // x9
  unsigned int v342; // w11
  unsigned int v343; // w13
  const BYTE *v344; // x20
  unsigned __int16 *v345; // x19
  __int64 v346; // x0
  __int64 v347; // t1
  __int64 v348; // t1
  unsigned __int64 v349; // x22
  unsigned __int64 v350; // x19
  unsigned __int64 v351; // x0
  const BYTE *v352; // x22
  const BYTE *v353; // x25
  unsigned int v354; // w10
  unsigned int v355; // w11
  int v356; // w13
  U32 v357; // w1
  U32 v358; // w9
  U32 *v359; // x19
  unsigned int v360; // w20
  unsigned int v361; // w10
  const BYTE *v362; // x28
  char *v363; // x24
  int v364; // w11
  __int64 v365; // x17
  unsigned int v366; // w11
  unsigned int v367; // w13
  const BYTE *v368; // x20
  unsigned __int16 *v369; // x19
  __int64 v370; // x0
  __int64 v371; // t1
  __int64 v372; // t1
  unsigned __int64 v373; // x0
  unsigned __int64 v374; // x19
  unsigned __int64 v375; // x0
  const BYTE *v376; // x22
  const BYTE *v377; // x25
  unsigned int v378; // w10
  unsigned int v379; // w11
  int v380; // w13
  U32 v381; // w1
  U32 v382; // w9
  unsigned int v383; // w20
  unsigned int v384; // w10
  char *v385; // x24
  int v386; // w11
  __int64 v387; // x17
  unsigned __int64 v388; // x14
  const BYTE *v389; // x26
  char *v390; // x11
  __int64 v391; // x12
  const BYTE *v392; // x9
  const BYTE *v393; // x11
  char *v394; // x9
  unsigned __int16 *v395; // x26
  unsigned __int64 v396; // x9
  unsigned __int64 v397; // x14
  const BYTE *v398; // x9
  unsigned __int16 *v399; // x14
  char *v400; // x9
  unsigned __int64 v401; // x11
  unsigned __int64 v402; // x9
  __int64 v403; // x15
  __int64 v404; // t1
  __int64 v405; // t1
  unsigned __int64 v406; // x15
  unsigned __int64 v407; // x26
  unsigned __int64 v408; // x15
  __int64 v409; // x0
  unsigned __int64 v410; // x15
  __int64 v411; // x17
  __int64 v412; // t1
  __int64 v413; // t1
  unsigned __int64 v414; // x17
  char *v415; // x10
  const BYTE *v416; // x26
  char *v417; // x9
  __int64 v418; // x13
  const BYTE *v419; // x9
  const BYTE *v420; // x14
  char *v421; // x9
  unsigned __int64 v422; // x12
  unsigned __int64 v423; // x12
  const BYTE *v424; // x26
  unsigned __int16 *v425; // x12
  char *v426; // x14
  unsigned __int64 v427; // x9
  unsigned __int64 v428; // x9
  unsigned int v429; // w7
  unsigned int v430; // w10
  U32 *v431; // x20
  __int64 v432; // x19
  char *v433; // x4
  signed __int64 v434; // x8
  unsigned __int64 v435; // x27
  unsigned __int8 *v436; // x6
  int v437; // w21
  const BYTE *v438; // x11
  __int64 v439; // x0
  __int64 v440; // t1
  __int64 v441; // t1
  unsigned __int64 v442; // x28
  unsigned __int64 v443; // x9
  unsigned __int64 v444; // x15
  unsigned __int64 v445; // x0
  __int64 v446; // x26
  unsigned __int64 v447; // x0
  const BYTE *v448; // x26
  char *v449; // x9
  __int64 v450; // x13
  const BYTE *v451; // x9
  const BYTE *v452; // x9
  char *v453; // x26
  unsigned __int64 v454; // x12
  unsigned __int64 v455; // x12
  const BYTE *v456; // x14
  unsigned __int16 *v457; // x12
  __int64 v458; // x0
  __int64 v459; // t1
  __int64 v460; // t1
  unsigned __int64 v461; // x0
  char *v462; // x14
  unsigned __int64 v463; // x9
  unsigned __int64 v464; // x9
  unsigned __int64 v465; // x26
  unsigned __int64 v466; // x0
  __int64 v467; // x15
  unsigned __int64 v468; // x0
  __int64 v469; // x10
  const BYTE *v470; // x9
  char *v471; // x12
  char *v472; // x11
  char *v473; // x10
  char *v474; // x13
  unsigned __int64 v475; // x14
  unsigned int *v476; // x19
  unsigned int v477; // w9
  unsigned int v478; // w9
  __int64 v479; // x12
  unsigned int v480; // w10
  bool v481; // zf
  unsigned int v482; // w13
  U32 v483; // w10
  int v484; // w30
  int v485; // w14
  char v486; // w11
  int v487; // w15
  __int64 v488; // x9
  int v489; // w15
  unsigned __int64 v490; // x0
  __int64 v491; // x4
  unsigned __int64 v492; // x9
  U32 v493; // w1
  unsigned __int64 v494; // x27
  unsigned int v495; // w9
  __int64 v496; // x12
  unsigned int v497; // w10
  bool v498; // zf
  unsigned int v499; // w13
  U32 v500; // w10
  int v501; // w30
  int v502; // w14
  char v503; // w11
  int v504; // w15
  __int64 v505; // x9
  int v506; // w15
  unsigned __int64 v507; // x0
  __int64 v508; // x4
  unsigned __int64 v509; // x9
  U32 v510; // w1
  unsigned int v511; // w11
  unsigned int v512; // w13
  const BYTE *v513; // x20
  unsigned __int16 *v514; // x19
  __int64 v515; // x0
  __int64 v516; // t1
  __int64 v517; // t1
  unsigned __int64 v518; // x0
  unsigned __int64 v519; // x19
  unsigned __int64 v520; // x0
  const BYTE *v521; // x22
  const BYTE *v522; // x25
  unsigned int v523; // w10
  unsigned int v524; // w11
  int v525; // w13
  U32 v526; // w1
  U32 v527; // w9
  unsigned int v528; // w20
  unsigned int v529; // w10
  int v530; // w17
  char *v531; // x24
  __int64 v532; // x13
  unsigned int v533; // w9
  __int64 v534; // x12
  unsigned int v535; // w10
  bool v536; // zf
  unsigned int v537; // w13
  U32 v538; // w10
  int v539; // w30
  int v540; // w14
  char v541; // w11
  int v542; // w15
  __int64 v543; // x9
  int v544; // w15
  __int64 v545; // x0
  unsigned int v546; // w9
  U32 v547; // w17
  const ZSTD_matchState_t *v548; // x19
  _DWORD *v549; // x14
  char *v550; // x9
  unsigned int v551; // w11
  unsigned int v552; // w13
  const BYTE *v553; // x20
  unsigned __int16 *v554; // x19
  __int64 v555; // x0
  __int64 v556; // t1
  __int64 v557; // t1
  unsigned __int64 v558; // x0
  unsigned __int64 v559; // x19
  unsigned __int64 v560; // x0
  const BYTE *v561; // x22
  const BYTE *v562; // x25
  unsigned int v563; // w10
  unsigned int v564; // w11
  int v565; // w13
  U32 v566; // w1
  U32 v567; // w9
  unsigned int v568; // w20
  unsigned int v569; // w10
  int v570; // w17
  char *v571; // x24
  __int64 v572; // x13
  unsigned int v573; // w11
  unsigned int v574; // w13
  const BYTE *v575; // x19
  unsigned __int64 v576; // x0
  unsigned __int64 v577; // x1
  unsigned __int16 *v578; // x1
  __int64 v579; // x0
  __int64 v580; // t1
  __int64 v581; // t1
  unsigned __int64 v582; // x0
  unsigned int v583; // w11
  int v584; // w13
  U32 v585; // w1
  U32 v586; // w14
  unsigned int v587; // w19
  unsigned int v588; // w10
  int v589; // w11
  const BYTE *v590; // x15
  char *v591; // x20
  const BYTE *v592; // x13
  const BYTE *v593; // x26
  char *v594; // x11
  __int64 v595; // x12
  const BYTE *v596; // x9
  const BYTE *v597; // x11
  char *v598; // x9
  unsigned __int16 *v599; // x26
  unsigned __int64 v600; // x9
  unsigned __int64 v601; // x14
  const BYTE *v602; // x9
  unsigned __int16 *v603; // x14
  char *v604; // x9
  unsigned __int64 v605; // x11
  unsigned __int64 v606; // x9
  __int64 v607; // x0
  __int64 v608; // t1
  __int64 v609; // t1
  unsigned __int64 v610; // x0
  unsigned __int64 v611; // x26
  unsigned __int64 v612; // x0
  __int64 v613; // x15
  unsigned __int64 v614; // x0
  __int64 v615; // x22
  unsigned __int64 v616; // x24
  __int64 v617; // x0
  __int64 v618; // x25
  unsigned __int64 v619; // x0
  unsigned __int64 v620; // x17
  const BYTE *v621; // x24
  char *v622; // x22
  __int64 v623; // x12
  const BYTE *v624; // x14
  const BYTE *v625; // x17
  char *v626; // x14
  unsigned __int16 *v627; // x22
  unsigned __int64 v628; // x14
  unsigned __int64 v629; // x14
  const BYTE *v630; // x24
  unsigned __int16 *v631; // x14
  __int64 v632; // x0
  __int64 v633; // t1
  __int64 v634; // t1
  unsigned __int64 v635; // x0
  char *v636; // x17
  unsigned __int64 v637; // x0
  __int64 v638; // x17
  __int64 v639; // t1
  __int64 v640; // t1
  unsigned __int64 v641; // x17
  char *v642; // x10
  const BYTE *v643; // x26
  char *v644; // x11
  __int64 v645; // x12
  const BYTE *v646; // x9
  const BYTE *v647; // x11
  char *v648; // x9
  unsigned __int16 *v649; // x26
  unsigned __int64 v650; // x9
  unsigned __int64 v651; // x14
  const BYTE *v652; // x9
  unsigned __int16 *v653; // x14
  char *v654; // x9
  unsigned __int64 v655; // x11
  unsigned __int64 v656; // x9
  __int64 v657; // x0
  __int64 v658; // t1
  __int64 v659; // t1
  unsigned __int64 v660; // x0
  unsigned __int64 v661; // x26
  unsigned __int64 v662; // x0
  __int64 v663; // x15
  unsigned __int64 v664; // x0
  unsigned __int8 *v665; // x17
  const BYTE *v666; // x10
  const BYTE *v667; // x9
  seqStore_t *v668; // x22
  unsigned __int8 *v669; // x23
  __int64 v670; // x11
  const BYTE *v671; // x10
  char *v672; // x11
  unsigned __int8 *v673; // x12
  BYTE *lit; // x11
  unsigned __int64 v675; // x10
  unsigned __int64 v676; // x9
  BYTE *v677; // x12
  __int128 v678; // t1
  signed __int64 v679; // x13
  BYTE *v680; // x12
  BYTE *v681; // x12
  _OWORD *v682; // x11
  unsigned __int64 v683; // x12
  __int128 *v684; // x13
  __int128 v685; // t1
  __int128 *v686; // x15
  _OWORD *v687; // x11
  unsigned __int64 v688; // x16
  __int128 v689; // q0
  __int128 v690; // q1
  BYTE v691; // t1
  unsigned __int64 v692; // x11
  seqDef *sequences; // x11
  unsigned __int64 v694; // x10
  seqDef *v695; // x13
  U32 v696; // w1
  U32 v697; // w12
  const BYTE *v698; // x14
  unsigned __int8 *v699; // x11
  __int64 v700; // x9
  const BYTE *v701; // x16
  char *v702; // x11
  const BYTE *v703; // x14
  char *v704; // x10
  unsigned __int16 *v705; // x15
  unsigned __int64 v706; // x1
  unsigned __int64 v707; // x9
  const BYTE *v708; // x16
  unsigned __int16 *v709; // x9
  __int64 v710; // x2
  __int64 v711; // t1
  __int64 v712; // t1
  unsigned __int64 v713; // x1
  char *v714; // x10
  unsigned __int64 v715; // x11
  unsigned __int64 v716; // x10
  unsigned __int8 *v717; // x14
  unsigned __int8 *v718; // x15
  __int64 v719; // x16
  unsigned __int64 v720; // x15
  unsigned __int64 v721; // x10
  unsigned __int64 v722; // x9
  unsigned __int64 v723; // x11
  U32 *v725; // [xsp+8h] [xbp-168h]
  const BYTE *v726; // [xsp+10h] [xbp-160h]
  char *v727; // [xsp+18h] [xbp-158h]
  char *v728; // [xsp+20h] [xbp-150h]
  const BYTE *v730; // [xsp+38h] [xbp-138h]
  unsigned int v731; // [xsp+44h] [xbp-12Ch]
  U32 *v732; // [xsp+48h] [xbp-128h]
  const BYTE *v733; // [xsp+50h] [xbp-120h]
  unsigned __int16 *v734; // [xsp+60h] [xbp-110h]
  U32 v735; // [xsp+6Ch] [xbp-104h]
  const BYTE *v736; // [xsp+70h] [xbp-100h]
  const BYTE *v737; // [xsp+78h] [xbp-F8h]
  const BYTE *v738; // [xsp+78h] [xbp-F8h]
  const BYTE *v739; // [xsp+78h] [xbp-F8h]
  const BYTE *v740; // [xsp+78h] [xbp-F8h]
  const BYTE *v741; // [xsp+80h] [xbp-F0h]
  _QWORD *v742; // [xsp+88h] [xbp-E8h]
  char *v743; // [xsp+90h] [xbp-E0h]
  const BYTE *v744; // [xsp+98h] [xbp-D8h]
  const BYTE *v745; // [xsp+A0h] [xbp-D0h]
  int v746; // [xsp+ACh] [xbp-C4h]
  char *v747; // [xsp+B0h] [xbp-C0h]
  U32 v748; // [xsp+B8h] [xbp-B8h]
  ZSTD_matchState_t *v749; // [xsp+C0h] [xbp-B0h]
  __int64 v750; // [xsp+C8h] [xbp-A8h]
  unsigned __int64 v751; // [xsp+D0h] [xbp-A0h]
  unsigned __int64 v752; // [xsp+D0h] [xbp-A0h]
  U32 v753; // [xsp+DCh] [xbp-94h]
  U32 *v754; // [xsp+E0h] [xbp-90h]
  const BYTE *v755; // [xsp+E8h] [xbp-88h]
  const BYTE *v756; // [xsp+F0h] [xbp-80h]
  const ZSTD_matchState_t *v757; // [xsp+F8h] [xbp-78h]
  char *v758; // [xsp+100h] [xbp-70h]
  char *v759; // [xsp+108h] [xbp-68h]

  dictMatchState = ms->dictMatchState;
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v8 = src;
  v9 = src + srcSize;
  nextSrc = dictMatchState->window.nextSrc;
  v11 = dictMatchState->window.base;
  v12 = &base[dictLimit];
  v13 = *rep;
  v14 = rep[1];
  if ( v8 - (base + dictLimit) - (v11 + dictMatchState->window.dictLimit) + dictMatchState->window.nextSrc )
    v15 = v8;
  else
    v15 = (v8 + 1);
  if ( v15 >= (v9 - 8) )
    goto LABEL_1171;
  v725 = rep;
  v726 = &v11[dictMatchState->window.dictLimit];
  v728 = v9 - 32;
  v759 = v9 - 3;
  v16 = (v9 - 7);
  v758 = v9 - 1;
  v746 = dictLimit + v11 - nextSrc;
  v17 = rep[1];
  v741 = &v11[-v746];
  v742 = v12 + 8;
  v748 = ms->window.dictLimit;
  v749 = ms;
  v744 = dictMatchState->window.base;
  v745 = ms->window.base;
  v736 = dictMatchState->window.nextSrc;
  v747 = v9 - 8;
  v733 = &base[dictLimit];
  v727 = v9 - 7;
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          v20 = v15 + 1 - (v13 + base);
          v21 = &v11[(v20 - v746)];
          if ( v20 >= dictLimit )
            v21 = &base[v20];
          if ( (dictLimit + ~v20) < 3 || *v21 != *(v15 + 1) )
          {
            v751 = 0;
            goto LABEL_61;
          }
          if ( v20 >= dictLimit )
            v22 = v9;
          else
            v22 = nextSrc;
          v23 = v21 + 4;
          v24 = (v15 + 5);
          if ( v15 + 5 + v22 - (v21 + 4) >= v9 )
            v25 = v9;
          else
            v25 = v15 + 5 + v22 - (v21 + 4);
          if ( v25 - 7 <= v24 )
          {
            v28 = (v21 + 4);
            v29 = (v15 + 5);
          }
          else
          {
            v26 = *v24 ^ *v23;
            if ( v26 )
            {
              v27 = __clz(__rbit64(v26)) >> 3;
              goto LABEL_39;
            }
            v28 = (v21 + 12);
            v29 = (v15 + 13);
            while ( v29 < v25 - 7 )
            {
              v31 = *v28;
              v28 += 4;
              v30 = v31;
              v32 = *v29;
              v29 += 4;
              v33 = v32 ^ v30;
              if ( v32 != v30 )
              {
                v29 = (v29 + (__clz(__rbit64(v33)) >> 3) - 8);
                goto LABEL_38;
              }
            }
          }
          if ( v29 < v25 - 3 && *v28 == *v29 )
          {
            v29 += 2;
            v28 += 2;
          }
          if ( v29 < v25 - 1 && *v28 == *v29 )
          {
            ++v29;
            ++v28;
          }
          if ( v29 < v25 && *v28 == *v29 )
            v29 = (v29 + 1);
LABEL_38:
          v27 = v29 - v24;
LABEL_39:
          if ( v23 + v27 == v22 )
          {
            v34 = &v24[v27];
            if ( v16 <= v34 )
            {
              v18 = v12;
              v19 = v34;
LABEL_44:
              if ( v19 < v759 && *v18 == *v19 )
              {
                ++v19;
                v18 += 4;
              }
              if ( v19 < v758 && *v18 == *v19 )
              {
                v19 = (v19 + 2);
                v18 += 2;
              }
              if ( v19 < v9 && *v18 == *v19 )
                v19 = (v19 + 1);
            }
            else
            {
              v35 = *v34 ^ *v12;
              if ( v35 )
              {
                v36 = __clz(__rbit64(v35)) >> 3;
LABEL_59:
                v27 += v36;
                goto LABEL_60;
              }
              v37 = v15 + v27;
              do
              {
                v38 = v37 + v35;
                if ( v37 + v35 + 13 >= v16 )
                {
                  v18 = v742 + v35;
                  v19 = (v15 + v27 + v35 + 13);
                  goto LABEL_44;
                }
                v39 = *(v742 + v35);
                v35 += 8LL;
                v40 = *(v38 + 13) ^ v39;
              }
              while ( !v40 );
              v19 = (v15 + v27 + (__clz(__rbit64(v40)) >> 3) + v35 + 5);
            }
            v36 = v19 - v34;
            goto LABEL_59;
          }
LABEL_60:
          v751 = v27 + 4;
LABEL_61:
          minMatch = ms->cParams.minMatch;
          v753 = v13;
          v735 = v17;
          if ( minMatch - 6 < 2 )
          {
            v42 = ms->window.base;
            chainLog = ms->cParams.chainLog;
            v44 = ms->window.dictLimit;
            v45 = v15 + 1;
            v46 = v15 - v42;
            v757 = ms->dictMatchState;
            v47 = 1 << ms->cParams.windowLog;
            v252 = v15 - v42 - ms->window.lowLimit > v47;
            nextToUpdate = ms->nextToUpdate;
            chainTable = ms->chainTable;
            hashTable = ms->hashTable;
            lowLimit = v15 - v42 - v47;
            v52 = v252 && ms->loadedDictEnd == 0;
            v53 = 1 << chainLog;
            if ( !v52 )
              lowLimit = ms->window.lowLimit;
            v54 = 1 << ms->cParams.searchLog;
            if ( v53 >= v46 )
              v55 = 1 << chainLog;
            else
              v55 = v15 - v42;
            v56 = 64 - ms->cParams.hashLog;
            if ( nextToUpdate < v46 )
            {
              v57 = ~(-1 << chainLog);
              do
              {
                v58 = (0xCF1BBCDCBF9B0000LL * *&v42[nextToUpdate]) >> v56;
                chainTable[nextToUpdate & v57] = hashTable[v58];
                hashTable[v58] = nextToUpdate++;
              }
              while ( v15 - v42 != nextToUpdate );
            }
            ms->nextToUpdate = v46;
            v59 = *v15;
            v60 = 0xCF1BBCDCBF9B0000LL * *v15;
            v61 = hashTable[v60 >> v56];
            if ( v61 < lowLimit )
            {
              v62 = 999999999;
              v63 = 3;
LABEL_115:
              v756 = v757->window.base;
              v754 = v757->chainTable;
              v755 = v757->window.nextSrc;
              v90 = 1 << v757->cParams.chainLog;
              v91 = &v757->window.nextSrc[-v756];
              if ( v90 >= v91 )
                v92 = 1 << v757->cParams.chainLog;
              else
                v92 = &v757->window.nextSrc[-v756];
              v732 = v757->hashTable;
              if ( v54 )
              {
                v93 = v757->window.dictLimit;
                v94 = v757->hashTable[v60 >> -v757->cParams.hashLog];
                if ( v94 >= v93 )
                {
                  v95 = &v42[v44];
                  v96 = &v42[v44];
                  v97 = v90 - 1;
                  v98 = v92 - v90;
                  v99 = (v15 + 4);
                  v100 = 2 - v44 + v46 + v91;
                  v101 = v96 + 8;
                  while ( 1 )
                  {
                    v124 = &v756[v94];
                    if ( *v124 == v59 )
                      break;
LABEL_180:
                    if ( v94 > v98 )
                    {
                      if ( --v54 )
                      {
                        v94 = v754[v94 & v97];
                        if ( v94 >= v93 )
                          continue;
                      }
                    }
                    goto LABEL_183;
                  }
                  v125 = v124 + 4;
                  v126 = v15 + v755 - v124;
                  if ( v126 >= v9 )
                    v127 = v9;
                  else
                    v127 = v126;
                  if ( v127 - 7 <= v99 )
                  {
                    v130 = v125;
                    v131 = (v15 + 4);
                  }
                  else
                  {
                    v128 = *v99 ^ *v125;
                    if ( v128 )
                    {
                      v129 = __clz(__rbit64(v128)) >> 3;
                      goto LABEL_157;
                    }
                    v130 = &v756[v94 + 12];
                    v131 = (v15 + 12);
                    while ( v131 < (v127 - 7) )
                    {
                      v135 = *v130;
                      v130 += 8;
                      v134 = v135;
                      v136 = *v131;
                      v131 += 4;
                      v137 = v136 ^ v134;
                      if ( v137 )
                      {
                        v129 = v131 + (__clz(__rbit64(v137)) >> 3) - 8 - v99;
                        goto LABEL_157;
                      }
                    }
                  }
                  if ( v131 < (v127 - 3) && *v130 == *v131 )
                  {
                    v131 += 2;
                    v130 += 4;
                  }
                  if ( v131 < (v127 - 1) && *v130 == *v131 )
                  {
                    ++v131;
                    v130 += 2;
                  }
                  if ( v131 < v127 && *v130 == *v131 )
                    v131 = (v131 + 1);
                  v129 = v131 - v99;
LABEL_157:
                  if ( &v125[v129] != v755 )
                    goto LABEL_177;
                  v132 = &v99[v129];
                  if ( v16 <= &v99[v129] )
                  {
                    v122 = v95;
                    v123 = &v99[v129];
                  }
                  else
                  {
                    v133 = *v132 ^ *v95;
                    if ( v133 )
                    {
                      v121 = __clz(__rbit64(v133)) >> 3;
LABEL_176:
                      v129 += v121;
LABEL_177:
                      v138 = v129 + 4;
                      if ( v138 > v63 )
                      {
                        v62 = v100 - v94;
                        if ( (v15 + v138) == v9 )
                          goto LABEL_184;
                        v63 = v138;
                      }
                      goto LABEL_180;
                    }
                    v116 = 0;
                    v117 = v15 + v129;
                    while ( 1 )
                    {
                      v118 = v117 + v116;
                      if ( v117 + v116 + 12 >= v16 )
                        break;
                      v119 = *&v101[v116];
                      v116 += 8;
                      v120 = *(v118 + 12) ^ v119;
                      if ( v120 )
                      {
                        v121 = (__clz(__rbit64(v120)) >> 3) + v116;
                        goto LABEL_176;
                      }
                    }
                    v122 = &v101[v116];
                    v123 = (v15 + v129 + v116 + 12);
                  }
                  if ( v123 < v759 && *v122 == *v123 )
                  {
                    v123 += 4;
                    v122 += 4;
                  }
                  if ( v123 < v758 && *v122 == *v123 )
                  {
                    v123 += 2;
                    v122 += 2;
                  }
                  if ( v123 < v9 && *v122 == *v123 )
                    ++v123;
                  v121 = v123 - v132;
                  goto LABEL_176;
                }
              }
LABEL_183:
              v138 = v63;
LABEL_184:
              LODWORD(dictLimit) = v748;
              ms = v749;
              v13 = v753;
              v11 = v744;
              base = v745;
              v139 = v747;
              goto LABEL_350;
            }
            v80 = v53 - 1;
            v81 = v55 - v53;
            v63 = 3;
            v62 = 999999999;
            while ( 1 )
            {
              v82 = &v42[v61];
              if ( v82[v63] != *(v15 + v63) )
                goto LABEL_112;
              if ( v16 <= v15 )
              {
                v83 = v15;
              }
              else
              {
                v89 = *v82 ^ v59;
                if ( v89 )
                {
                  v88 = __clz(__rbit64(v89)) >> 3;
                  if ( v88 > v63 )
                    goto LABEL_111;
                  goto LABEL_112;
                }
                v82 = &v42[v61 + 8];
                v83 = (v15 + 8);
                while ( v83 < v16 )
                {
                  v85 = *v82;
                  v82 += 8;
                  v84 = v85;
                  v86 = *v83;
                  v83 += 4;
                  v87 = v86 ^ v84;
                  if ( v86 != v84 )
                  {
                    v88 = v83 + (__clz(__rbit64(v87)) >> 3) - v15 - 8;
                    if ( v88 > v63 )
                      goto LABEL_111;
                    goto LABEL_112;
                  }
                }
              }
              if ( v83 < v759 && *v82 == *v83 )
              {
                v83 += 2;
                v82 += 4;
              }
              if ( v83 < v758 && *v82 == *v83 )
              {
                ++v83;
                v82 += 2;
              }
              if ( v83 < v9 && *v82 == *v83 )
                v83 = (v83 + 1);
              v88 = v83 - v15;
              if ( v88 > v63 )
              {
LABEL_111:
                v62 = v46 + 2 - v61;
                v63 = v88;
                if ( (v15 + v88) == v9 )
                  goto LABEL_115;
              }
LABEL_112:
              if ( v61 > v81 )
              {
                if ( --v54 )
                {
                  v61 = chainTable[v61 & v80];
                  if ( v61 >= lowLimit )
                    continue;
                }
              }
              goto LABEL_115;
            }
          }
          if ( minMatch != 5 )
          {
            v42 = ms->window.base;
            v102 = ms->cParams.chainLog;
            v103 = ms->window.dictLimit;
            v46 = v15 - v42;
            v757 = ms->dictMatchState;
            v104 = 1 << ms->cParams.windowLog;
            v252 = v15 - v42 - ms->window.lowLimit > v104;
            v105 = ms->nextToUpdate;
            chainTable = ms->chainTable;
            hashTable = ms->hashTable;
            v106 = v15 - v42 - v104;
            v107 = v252 && ms->loadedDictEnd == 0;
            v108 = 1 << v102;
            if ( !v107 )
              v106 = ms->window.lowLimit;
            v109 = 1 << ms->cParams.searchLog;
            if ( v108 >= v46 )
              v110 = 1 << v102;
            else
              v110 = v15 - v42;
            v111 = 32 - ms->cParams.hashLog;
            if ( v105 < v46 )
            {
              v112 = ~(-1 << v102);
              do
              {
                v113 = (-1640531535 * *&v42[v105]) >> v111;
                chainTable[v105 & v112] = hashTable[v113];
                hashTable[v113] = v105++;
              }
              while ( v15 - v42 != v105 );
            }
            ms->nextToUpdate = v46;
            v114 = -1640531535 * *v15;
            v115 = hashTable[v114 >> v111];
            if ( v115 < v106 )
            {
              v62 = 999999999;
              v79 = 3;
LABEL_243:
              v756 = v757->window.base;
              v754 = v757->chainTable;
              v755 = v757->window.nextSrc;
              v172 = 1 << v757->cParams.chainLog;
              v173 = &v757->window.nextSrc[-v756];
              if ( v172 >= v173 )
                v174 = 1 << v757->cParams.chainLog;
              else
                v174 = &v757->window.nextSrc[-v756];
              v732 = v757->hashTable;
              if ( !v109 )
                goto LABEL_348;
              v175 = v757->window.dictLimit;
              v176 = v757->hashTable[v114 >> -v757->cParams.hashLog];
              if ( v176 < v175 )
                goto LABEL_348;
              v177 = &v42[v103];
              v178 = &v42[v103];
              v179 = v172 - 1;
              v180 = v174 - v172;
              v181 = (v15 + 4);
              v182 = 2 - v103 + v46 + v173;
              v183 = v178 + 8;
              while ( 1 )
              {
                v214 = &v756[v176];
                if ( *v214 == *v15 )
                  break;
LABEL_345:
                if ( v176 > v180 )
                {
                  if ( --v109 )
                  {
                    v176 = v754[v176 & v179];
                    if ( v176 >= v175 )
                      continue;
                  }
                }
                goto LABEL_348;
              }
              v215 = v214 + 4;
              v216 = v15 + v755 - v214;
              if ( v216 >= v9 )
                v217 = v9;
              else
                v217 = v216;
              if ( v217 - 7 <= v181 )
              {
                v220 = v215;
                v221 = (v15 + 4);
              }
              else
              {
                v218 = *v181 ^ *v215;
                if ( v218 )
                {
                  v219 = __clz(__rbit64(v218)) >> 3;
                  goto LABEL_322;
                }
                v220 = &v756[v176 + 12];
                v221 = (v15 + 12);
                while ( v221 < (v217 - 7) )
                {
                  v225 = *v220;
                  v220 += 8;
                  v224 = v225;
                  v226 = *v221;
                  v221 += 4;
                  v227 = v226 ^ v224;
                  if ( v227 )
                  {
                    v219 = v221 + (__clz(__rbit64(v227)) >> 3) - 8 - v181;
                    goto LABEL_322;
                  }
                }
              }
              if ( v221 < (v217 - 3) && *v220 == *v221 )
              {
                v221 += 2;
                v220 += 4;
              }
              if ( v221 < (v217 - 1) && *v220 == *v221 )
              {
                ++v221;
                v220 += 2;
              }
              if ( v221 < v217 && *v220 == *v221 )
                v221 = (v221 + 1);
              v219 = v221 - v181;
LABEL_322:
              if ( &v215[v219] != v755 )
                goto LABEL_342;
              v222 = &v181[v219];
              if ( v16 <= &v181[v219] )
              {
                v212 = v177;
                v213 = &v181[v219];
              }
              else
              {
                v223 = *v222 ^ *v177;
                if ( v223 )
                {
                  v211 = __clz(__rbit64(v223)) >> 3;
LABEL_341:
                  v219 += v211;
LABEL_342:
                  v138 = v219 + 4;
                  if ( v138 > v79 )
                  {
                    v62 = v182 - v176;
                    if ( (v15 + v138) == v9 )
                      goto LABEL_349;
                    v79 = v138;
                  }
                  goto LABEL_345;
                }
                v206 = 0;
                v207 = v15 + v219;
                while ( 1 )
                {
                  v208 = v207 + v206;
                  if ( v207 + v206 + 12 >= v16 )
                    break;
                  v209 = *&v183[v206];
                  v206 += 8;
                  v210 = *(v208 + 12) ^ v209;
                  if ( v210 )
                  {
                    v211 = (__clz(__rbit64(v210)) >> 3) + v206;
                    goto LABEL_341;
                  }
                }
                v212 = &v183[v206];
                v213 = (v15 + v219 + v206 + 12);
              }
              if ( v213 < v759 && *v212 == *v213 )
              {
                v213 += 4;
                v212 += 4;
              }
              if ( v213 < v758 && *v212 == *v213 )
              {
                v213 += 2;
                v212 += 2;
              }
              if ( v213 < v9 && *v212 == *v213 )
                ++v213;
              v211 = v213 - v222;
              goto LABEL_341;
            }
            v162 = v108 - 1;
            v163 = v110 - v108;
            v79 = 3;
            v62 = 999999999;
            while ( 1 )
            {
              v164 = &v42[v115];
              if ( v164[v79] != *(v15 + v79) )
                goto LABEL_240;
              if ( v16 <= v15 )
              {
                v165 = v15;
              }
              else
              {
                v171 = *v15 ^ *v164;
                if ( v171 )
                {
                  v170 = __clz(__rbit64(v171)) >> 3;
                  if ( v170 > v79 )
                    goto LABEL_239;
                  goto LABEL_240;
                }
                v164 = &v42[v115 + 8];
                v165 = (v15 + 8);
                while ( v165 < v16 )
                {
                  v167 = *v164;
                  v164 += 8;
                  v166 = v167;
                  v168 = *v165;
                  v165 += 4;
                  v169 = v168 ^ v166;
                  if ( v169 )
                  {
                    v170 = v165 + (__clz(__rbit64(v169)) >> 3) - v15 - 8;
                    if ( v170 > v79 )
                      goto LABEL_239;
                    goto LABEL_240;
                  }
                }
              }
              if ( v165 < v759 && *v164 == *v165 )
              {
                v165 += 2;
                v164 += 4;
              }
              if ( v165 < v758 && *v164 == *v165 )
              {
                ++v165;
                v164 += 2;
              }
              if ( v165 < v9 && *v164 == *v165 )
                v165 = (v165 + 1);
              v170 = v165 - v15;
              if ( v170 > v79 )
              {
LABEL_239:
                v62 = v46 + 2 - v115;
                v79 = v170;
                if ( (v15 + v170) == v9 )
                  goto LABEL_243;
              }
LABEL_240:
              if ( v115 > v163 )
              {
                if ( --v109 )
                {
                  v115 = chainTable[v115 & v162];
                  if ( v115 >= v106 )
                    continue;
                }
              }
              goto LABEL_243;
            }
          }
          v42 = ms->window.base;
          v64 = ms->cParams.chainLog;
          v65 = ms->window.dictLimit;
          v46 = v15 - v42;
          v757 = ms->dictMatchState;
          v66 = 1 << ms->cParams.windowLog;
          v252 = v15 - v42 - ms->window.lowLimit > v66;
          v67 = ms->nextToUpdate;
          chainTable = ms->chainTable;
          hashTable = ms->hashTable;
          v68 = v15 - v42 - v66;
          v69 = v252 && ms->loadedDictEnd == 0;
          v70 = 1 << v64;
          if ( !v69 )
            v68 = ms->window.lowLimit;
          v71 = 1 << ms->cParams.searchLog;
          if ( v70 >= v46 )
            v72 = 1 << v64;
          else
            v72 = v15 - v42;
          v73 = 64 - ms->cParams.hashLog;
          if ( v67 < v46 )
          {
            v74 = ~(-1 << v64);
            do
            {
              v75 = (0xCF1BBCDCBB000000LL * *&v42[v67]) >> v73;
              chainTable[v67 & v74] = hashTable[v75];
              hashTable[v75] = v67++;
            }
            while ( v15 - v42 != v67 );
          }
          ms->nextToUpdate = v46;
          v76 = *v15;
          v77 = 0xCF1BBCDCBB000000LL * *v15;
          v78 = hashTable[v77 >> v73];
          if ( v78 >= v68 )
          {
            v140 = v70 - 1;
            v141 = v72 - v70;
            v79 = 3;
            v62 = 999999999;
            while ( 1 )
            {
              v142 = &v42[v78];
              if ( v142[v79] != *(v15 + v79) )
                goto LABEL_208;
              if ( v16 <= v15 )
              {
                v143 = v15;
              }
              else
              {
                v149 = *v142 ^ v76;
                if ( v149 )
                {
                  v148 = __clz(__rbit64(v149)) >> 3;
                  if ( v148 > v79 )
                    goto LABEL_207;
                  goto LABEL_208;
                }
                v142 = &v42[v78 + 8];
                v143 = (v15 + 8);
                while ( v143 < v16 )
                {
                  v145 = *v142;
                  v142 += 8;
                  v144 = v145;
                  v146 = *v143;
                  v143 += 4;
                  v147 = v146 ^ v144;
                  if ( v146 != v144 )
                  {
                    v148 = v143 + (__clz(__rbit64(v147)) >> 3) - v15 - 8;
                    if ( v148 > v79 )
                      goto LABEL_207;
                    goto LABEL_208;
                  }
                }
              }
              if ( v143 < v759 && *v142 == *v143 )
              {
                v143 += 2;
                v142 += 4;
              }
              if ( v143 < v758 && *v142 == *v143 )
              {
                ++v143;
                v142 += 2;
              }
              if ( v143 < v9 && *v142 == *v143 )
                v143 = (v143 + 1);
              v148 = v143 - v15;
              if ( v148 > v79 )
              {
LABEL_207:
                v62 = v46 + 2 - v78;
                v79 = v148;
                if ( (v15 + v148) == v9 )
                  goto LABEL_211;
              }
LABEL_208:
              if ( v78 > v141 )
              {
                if ( --v71 )
                {
                  v78 = chainTable[v78 & v140];
                  if ( v78 >= v68 )
                    continue;
                }
              }
              goto LABEL_211;
            }
          }
          v62 = 999999999;
          v79 = 3;
LABEL_211:
          v756 = v757->window.base;
          v754 = v757->chainTable;
          v755 = v757->window.nextSrc;
          v150 = 1 << v757->cParams.chainLog;
          v151 = &v757->window.nextSrc[-v756];
          if ( v150 >= v151 )
            v152 = 1 << v757->cParams.chainLog;
          else
            v152 = &v757->window.nextSrc[-v756];
          v732 = v757->hashTable;
          if ( v71 )
          {
            v153 = v757->window.dictLimit;
            v154 = v757->hashTable[v77 >> -v757->cParams.hashLog];
            if ( v154 >= v153 )
            {
              v155 = &v42[v65];
              v156 = &v42[v65];
              v157 = v150 - 1;
              v158 = v152 - v150;
              v159 = (v15 + 4);
              v160 = 2 - v65 + v46 + v151;
              v161 = v156 + 8;
              while ( 1 )
              {
                v192 = &v756[v154];
                if ( *v192 == v76 )
                  break;
LABEL_295:
                if ( v154 > v158 )
                {
                  if ( --v71 )
                  {
                    v154 = v754[v154 & v157];
                    if ( v154 >= v153 )
                      continue;
                  }
                }
                goto LABEL_348;
              }
              v193 = v192 + 4;
              v194 = v15 + v755 - v192;
              if ( v194 >= v9 )
                v195 = v9;
              else
                v195 = v194;
              if ( v195 - 7 <= v159 )
              {
                v198 = v193;
                v199 = (v15 + 4);
              }
              else
              {
                v196 = *v159 ^ *v193;
                if ( v196 )
                {
                  v197 = __clz(__rbit64(v196)) >> 3;
                  goto LABEL_272;
                }
                v198 = &v756[v154 + 12];
                v199 = (v15 + 12);
                while ( v199 < (v195 - 7) )
                {
                  v203 = *v198;
                  v198 += 8;
                  v202 = v203;
                  v204 = *v199;
                  v199 += 4;
                  v205 = v204 ^ v202;
                  if ( v204 != v202 )
                  {
                    v197 = v199 + (__clz(__rbit64(v205)) >> 3) - 8 - v159;
                    goto LABEL_272;
                  }
                }
              }
              if ( v199 < (v195 - 3) && *v198 == *v199 )
              {
                v199 += 2;
                v198 += 4;
              }
              if ( v199 < (v195 - 1) && *v198 == *v199 )
              {
                ++v199;
                v198 += 2;
              }
              if ( v199 < v195 && *v198 == *v199 )
                v199 = (v199 + 1);
              v197 = v199 - v159;
LABEL_272:
              if ( &v193[v197] != v755 )
                goto LABEL_292;
              v200 = &v159[v197];
              if ( v16 <= &v159[v197] )
              {
                v190 = v155;
                v191 = &v159[v197];
              }
              else
              {
                v201 = *v200 ^ *v155;
                if ( v201 )
                {
                  v189 = __clz(__rbit64(v201)) >> 3;
LABEL_291:
                  v197 += v189;
LABEL_292:
                  v138 = v197 + 4;
                  if ( v138 > v79 )
                  {
                    v62 = v160 - v154;
                    if ( (v15 + v138) == v9 )
                      goto LABEL_349;
                    v79 = v138;
                  }
                  goto LABEL_295;
                }
                v184 = 0;
                v185 = v15 + v197;
                while ( 1 )
                {
                  v186 = v185 + v184;
                  if ( v185 + v184 + 12 >= v16 )
                    break;
                  v187 = *&v161[v184];
                  v184 += 8;
                  v188 = *(v186 + 12) ^ v187;
                  if ( v188 )
                  {
                    v189 = (__clz(__rbit64(v188)) >> 3) + v184;
                    goto LABEL_291;
                  }
                }
                v190 = &v161[v184];
                v191 = (v15 + v197 + v184 + 12);
              }
              if ( v191 < v759 && *v190 == *v191 )
              {
                v191 += 4;
                v190 += 4;
              }
              if ( v191 < v758 && *v190 == *v191 )
              {
                v191 += 2;
                v190 += 2;
              }
              if ( v191 < v9 && *v190 == *v191 )
                ++v191;
              v189 = v191 - v200;
              goto LABEL_291;
            }
          }
LABEL_348:
          v138 = v79;
LABEL_349:
          LODWORD(dictLimit) = v748;
          ms = v749;
          v13 = v753;
          v11 = v744;
          base = v745;
          v139 = v747;
          v45 = v15 + 1;
LABEL_350:
          if ( v138 <= v751 )
            v228 = v751;
          else
            v228 = v138;
          if ( v138 <= v751 )
            v229 = v45;
          else
            v229 = v15;
          if ( v138 <= v751 )
            v230 = 0;
          else
            v230 = v62;
          v743 = v229;
          if ( v228 <= 3 )
          {
            nextSrc = v736;
            v12 = v733;
            v17 = v735;
            v15 += ((v15 - v8) >> 8) + 1;
            if ( v15 >= v139 )
              goto LABEL_1170;
            continue;
          }
          break;
        }
        if ( v15 >= v139 )
        {
LABEL_1068:
          if ( !v230 )
            goto LABEL_1084;
          goto LABEL_1069;
        }
        v731 = v755 - v756;
        v730 = v42 + 8;
        while ( 1 )
        {
          v256 = (v15 + 1);
          v257 = v15 + 1 - base - v13;
          v258 = &v11[(v257 - v746)];
          if ( v257 >= dictLimit )
            v258 = &base[v257];
          if ( (dictLimit + ~v257) < 3 || *v258 != *v256 )
          {
            v264 = v749;
            goto LABEL_401;
          }
          v259 = v736;
          v260 = v257 >= dictLimit;
          v261 = (v258 + 4);
          v262 = (v15 + 5);
          if ( v260 )
            v259 = v9;
          v263 = &v262[v259 - v261];
          v264 = v749;
          if ( v263 >= v9 )
            v263 = v9;
          if ( v263 - 7 <= v262 )
          {
            v340 = (v258 + 4);
            v341 = (v15 + 5);
          }
          else
          {
            v265 = *v262 ^ *v261;
            if ( v265 )
            {
              v238 = __clz(__rbit64(v265)) >> 3;
              goto LABEL_606;
            }
            v340 = (v258 + 12);
            v341 = (v15 + 13);
            while ( v341 < (v263 - 7) )
            {
              v412 = *v340;
              v340 += 4;
              v411 = v412;
              v413 = *v341;
              v341 += 4;
              v414 = v413 ^ v411;
              if ( v414 )
              {
                v341 = (v341 + (__clz(__rbit64(v414)) >> 3) - 8);
                goto LABEL_605;
              }
            }
          }
          if ( v341 < (v263 - 3) && *v340 == *v341 )
          {
            v341 += 2;
            v340 += 2;
          }
          if ( v341 < (v263 - 1) && *v340 == *v341 )
          {
            ++v341;
            ++v340;
          }
          if ( v341 < v263 && *v340 == *v341 )
            v341 = (v341 + 1);
LABEL_605:
          v238 = v341 - v262;
LABEL_606:
          if ( &v261[v238] == v259 )
          {
            v415 = &v262[v238];
            if ( v16 <= v415 )
            {
              v254 = v733;
              v236 = v415;
            }
            else
            {
              v234 = *v415 ^ *v733;
              if ( v234 )
              {
                v237 = __clz(__rbit64(v234)) >> 3;
LABEL_369:
                v238 += v237;
                goto LABEL_370;
              }
              v231 = v15 + v238;
              while ( 1 )
              {
                v232 = v231 + v234;
                if ( v231 + v234 + 13 >= v16 )
                  break;
                v233 = *(v742 + v234);
                v234 += 8LL;
                v235 = *(v232 + 13) ^ v233;
                if ( v235 )
                {
                  v236 = (v15 + v238 + (__clz(__rbit64(v235)) >> 3) + v234 + 5);
                  goto LABEL_368;
                }
              }
              v254 = v742 + v234;
              v236 = (v15 + v238 + v234 + 13);
            }
            if ( v236 < v759 && *v254 == *v236 )
            {
              ++v236;
              v254 += 4;
            }
            if ( v236 < v758 && *v254 == *v236 )
            {
              v236 = (v236 + 2);
              v254 += 2;
            }
            if ( v236 < v9 && *v254 == *v236 )
              v236 = (v236 + 1);
LABEL_368:
            v237 = v236 - v415;
            goto LABEL_369;
          }
LABEL_370:
          v239 = v238 + 4;
          if ( v239 >= 4 )
          {
            v240 = v743;
            if ( 3 * v239 > (3 * v228 + 1 - (__clz(v230 + 1) ^ 0x1F)) )
            {
              v230 = 0;
              v228 = v239;
              v240 = v15 + 1;
            }
            v743 = v240;
          }
LABEL_401:
          v266 = v264[52];
          v750 = v230;
          v752 = v228;
          if ( v266 - 6 < 2 )
          {
            v267 = v264[49];
            v268 = v264[6];
            LODWORD(v269) = v256 - v42;
            v270 = 1 << v264[48];
            v271 = v256 - v42 - v264[7] > v270 && v264[8] == 0;
            v272 = 1 << v267;
            v273 = v269 - v270;
            if ( !v271 )
              v273 = v264[7];
            v274 = 1 << v264[51];
            if ( v272 >= v269 )
              v275 = 1 << v267;
            else
              v275 = v256 - v42;
            v276 = 64 - v264[50];
            if ( v46 < v269 )
            {
              v277 = -1 << v267;
              v278 = v46;
              v279 = ~v277;
              do
              {
                v280 = (0xCF1BBCDCBF9B0000LL * *&v42[v278]) >> v276;
                chainTable[v278 & v279] = hashTable[v280];
                hashTable[v280] = v278++;
              }
              while ( v256 - v42 != v278 );
            }
            v264[9] = v269;
            v281 = *v256;
            v282 = 0xCF1BBCDCBF9B0000LL * *v256;
            v283 = hashTable[v282 >> v276];
            if ( v283 < v273 )
            {
              v284 = 999999999;
              v285 = 3;
LABEL_455:
              v312 = v757;
              v313 = v757->window.nextSrc;
              v314 = v757->window.base;
              v315 = 1 << v757->cParams.chainLog;
              v316 = &v757->window.nextSrc[-v314];
              if ( v315 >= v316 )
                v317 = 1 << v757->cParams.chainLog;
              else
                v317 = &v757->window.nextSrc[-v314];
              if ( v274 )
              {
                v318 = v757->window.dictLimit;
                v319 = v757->hashTable[v282 >> -LOBYTE(v757->cParams.hashLog)];
                if ( v319 >= v318 )
                {
                  v320 = v315 - 1;
                  v321 = v317 - v315;
                  v737 = &v42[v268];
                  v322 = 2 - v268 + v269 + v316;
                  v323 = (v15 + 5);
                  v324 = &v42[v268 + 8];
                  while ( 1 )
                  {
                    v391 = v319;
                    v392 = &v314[v319];
                    if ( *v392 == v281 )
                      break;
LABEL_597:
                    if ( v391 > v321 )
                    {
                      if ( --v274 )
                      {
                        v319 = v757->chainTable[v391 & v320];
                        if ( v319 >= v318 )
                          continue;
                      }
                    }
                    goto LABEL_723;
                  }
                  v393 = v392 + 4;
                  v394 = &v323[v313 - (v392 + 4)];
                  if ( v394 >= v9 )
                    v395 = v9;
                  else
                    v395 = v394;
                  if ( v395 - 7 <= v323 )
                  {
                    v398 = v393;
                    v399 = (v15 + 5);
                  }
                  else
                  {
                    v396 = *v323 ^ *v393;
                    if ( v396 )
                    {
                      v397 = __clz(__rbit64(v396)) >> 3;
                      goto LABEL_569;
                    }
                    v399 = (v15 + 13);
                    v398 = &v314[v391 + 12];
                    while ( v399 < (v395 - 7) )
                    {
                      v404 = *v398;
                      v398 += 8;
                      v403 = v404;
                      v405 = *v399;
                      v399 += 4;
                      v406 = v405 ^ v403;
                      if ( v406 )
                      {
                        v397 = v399 + (__clz(__rbit64(v406)) >> 3) - 8 - v323;
                        goto LABEL_569;
                      }
                    }
                  }
                  if ( v399 < (v395 - 3) && *v398 == *v399 )
                  {
                    v399 += 2;
                    v398 += 4;
                  }
                  if ( v399 < (v395 - 1) && *v398 == *v399 )
                  {
                    ++v399;
                    v398 += 2;
                  }
                  if ( v399 < v395 && *v398 == *v399 )
                    v399 = (v399 + 1);
                  v397 = v399 - v323;
LABEL_569:
                  if ( &v393[v397] != v313 )
                    goto LABEL_594;
                  v400 = &v323[v397];
                  if ( v16 <= &v323[v397] )
                  {
                    v389 = v737;
                    v390 = &v323[v397];
LABEL_578:
                    if ( v390 < v759 && *v389 == *v390 )
                    {
                      v390 += 4;
                      v389 += 4;
                    }
                    if ( v390 < v758 && *v389 == *v390 )
                    {
                      v390 += 2;
                      v389 += 2;
                    }
                    if ( v390 < v9 && *v389 == *v390 )
                      ++v390;
                  }
                  else
                  {
                    v401 = *v400 ^ *v737;
                    if ( v401 )
                    {
                      v402 = __clz(__rbit64(v401)) >> 3;
LABEL_593:
                      v397 += v402;
LABEL_594:
                      v388 = v397 + 4;
                      if ( v388 > v285 )
                      {
                        v284 = (v322 - v391);
                        if ( &v256[v388] == v9 )
                          goto LABEL_724;
                        v285 = v388;
                      }
                      goto LABEL_597;
                    }
                    v407 = v15 + v397;
                    do
                    {
                      v408 = v407 + v401;
                      if ( v407 + v401 + 13 >= v16 )
                      {
                        v389 = (v324 + v401);
                        v390 = (v15 + v397 + v401 + 13);
                        goto LABEL_578;
                      }
                      v409 = *(v324 + v401);
                      v401 += 8LL;
                      v410 = *(v408 + 13) ^ v409;
                    }
                    while ( !v410 );
                    v390 = (v15 + v397 + (__clz(__rbit64(v410)) >> 3) + v401 + 5);
                  }
                  v402 = v390 - v400;
                  goto LABEL_593;
                }
              }
LABEL_549:
              v13 = v753;
              v388 = v285;
              goto LABEL_725;
            }
            v302 = v272 - 1;
            v303 = v275 - v272;
            v285 = 3;
            v284 = 999999999;
            while ( 1 )
            {
              v304 = &v42[v283];
              if ( v304[v285] != v256[v285] )
                goto LABEL_452;
              if ( v16 <= v256 )
              {
                v305 = (v15 + 1);
              }
              else
              {
                v311 = *v304 ^ v281;
                if ( v311 )
                {
                  v310 = __clz(__rbit64(v311)) >> 3;
                  if ( v310 > v285 )
                    goto LABEL_451;
                  goto LABEL_452;
                }
                v304 = &v42[v283 + 8];
                v305 = (v15 + 9);
                while ( v305 < v16 )
                {
                  v307 = *v304;
                  v304 += 8;
                  v306 = v307;
                  v308 = *v305;
                  v305 += 4;
                  v309 = v308 ^ v306;
                  if ( v308 != v306 )
                  {
                    v310 = v305 + (__clz(__rbit64(v309)) >> 3) - 8 - v256;
                    if ( v310 > v285 )
                      goto LABEL_451;
                    goto LABEL_452;
                  }
                }
              }
              if ( v305 < v759 && *v304 == *v305 )
              {
                v305 += 2;
                v304 += 4;
              }
              if ( v305 < v758 && *v304 == *v305 )
              {
                ++v305;
                v304 += 2;
              }
              if ( v305 < v9 && *v304 == *v305 )
                v305 = (v305 + 1);
              v310 = v305 - v256;
              if ( v310 > v285 )
              {
LABEL_451:
                v284 = v269 + 2 - v283;
                v285 = v310;
                if ( &v256[v310] == v9 )
                  goto LABEL_455;
              }
LABEL_452:
              if ( v283 > v303 )
              {
                if ( --v274 )
                {
                  v283 = chainTable[v283 & v302];
                  if ( v283 >= v273 )
                    continue;
                }
              }
              goto LABEL_455;
            }
          }
          if ( v266 == 5 )
          {
            v286 = v264[49];
            v287 = v264[6];
            v269 = v256 - v42;
            v288 = 1 << v264[48];
            v289 = v256 - v42 - v264[7] > v288 && v264[8] == 0;
            v290 = 1 << v286;
            v291 = v269 - v288;
            if ( !v289 )
              v291 = v264[7];
            v292 = 1 << v264[51];
            if ( v290 >= v269 )
              v293 = 1 << v286;
            else
              v293 = v256 - v42;
            v294 = 64 - v264[50];
            if ( v46 < v269 )
            {
              v295 = -1 << v286;
              v296 = v46;
              v297 = ~v295;
              do
              {
                v298 = (0xCF1BBCDCBB000000LL * *&v42[v296]) >> v294;
                chainTable[v296 & v297] = hashTable[v298];
                hashTable[v298] = v296++;
              }
              while ( v256 - v42 != v296 );
            }
            v264[9] = v269;
            v299 = *v256;
            v300 = 0xCF1BBCDCBB000000LL * *v256;
            v301 = hashTable[v300 >> v294];
            if ( v301 < v291 )
            {
              v284 = 999999999;
              v285 = 3;
LABEL_511:
              v312 = v757;
              v352 = v757->window.nextSrc;
              v353 = v757->window.base;
              v354 = 1 << v757->cParams.chainLog;
              v355 = &v757->window.nextSrc[-v353];
              if ( v354 >= v355 )
                v356 = 1 << v757->cParams.chainLog;
              else
                v356 = &v757->window.nextSrc[-v353];
              if ( !v292 )
                goto LABEL_549;
              v357 = v757->window.dictLimit;
              v358 = v757->hashTable[v300 >> -LOBYTE(v757->cParams.hashLog)];
              if ( v358 < v357 )
                goto LABEL_549;
              v359 = v757->chainTable;
              v360 = v354 - 1;
              v361 = v356 - v354;
              v362 = &v42[v287];
              v363 = (v15 + 5);
              v364 = 2 - v287 + v269 + v355;
              v365 = &v42[v287 + 8];
              v734 = (v15 + 13);
              while ( 2 )
              {
                v418 = v358;
                v419 = &v353[v358];
                if ( *v419 == v299 )
                {
                  v420 = v419 + 4;
                  v421 = &v363[v352 - (v419 + 4)];
                  if ( v421 >= v9 )
                    v421 = v9;
                  if ( v421 - 7 <= v363 )
                  {
                    v424 = v420;
                    v425 = v363;
                  }
                  else
                  {
                    v422 = *v363 ^ *v420;
                    if ( v422 )
                    {
                      v423 = __clz(__rbit64(v422)) >> 3;
                      goto LABEL_639;
                    }
                    v429 = v361;
                    v430 = v360;
                    v431 = v359;
                    v424 = &v353[v418 + 12];
                    v425 = v734;
                    v432 = v299;
                    v433 = v9;
                    v434 = v269;
                    v435 = v15;
                    v436 = v8;
                    v437 = v364;
                    v438 = v362;
                    while ( v425 < (v421 - 7) )
                    {
                      v440 = *v424;
                      v424 += 8;
                      v439 = v440;
                      v441 = *v425;
                      v425 += 4;
                      v442 = v441 ^ v439;
                      if ( v441 != v439 )
                      {
                        v443 = __clz(__rbit64(v442));
                        v362 = v438;
                        v364 = v437;
                        v8 = v436;
                        v15 = v435;
                        v269 = v434;
                        v9 = v433;
                        v299 = v432;
                        v359 = v431;
                        v360 = v430;
                        v361 = v429;
                        v16 = v727;
                        v423 = v425 + (v443 >> 3) - 8 - v363;
                        goto LABEL_639;
                      }
                    }
                    v362 = v438;
                    v364 = v437;
                    v8 = v436;
                    v15 = v435;
                    v269 = v434;
                    v9 = v433;
                    v299 = v432;
                    v359 = v431;
                    v360 = v430;
                    v361 = v429;
                    v16 = v727;
                  }
                  if ( v425 < (v421 - 3) && *v424 == *v425 )
                  {
                    v425 += 2;
                    v424 += 4;
                  }
                  if ( v425 < (v421 - 1) && *v424 == *v425 )
                  {
                    ++v425;
                    v424 += 2;
                  }
                  if ( v425 < v421 && *v424 == *v425 )
                    v425 = (v425 + 1);
                  v423 = v425 - v363;
LABEL_639:
                  if ( &v420[v423] == v352 )
                  {
                    v426 = &v363[v423];
                    if ( v16 <= &v363[v423] )
                    {
                      v416 = v362;
                      v417 = &v363[v423];
LABEL_648:
                      if ( v417 < v759 && *v416 == *v417 )
                      {
                        v417 += 4;
                        v416 += 4;
                      }
                      if ( v417 < v758 && *v416 == *v417 )
                      {
                        v417 += 2;
                        v416 += 2;
                      }
                      if ( v417 < v9 && *v416 == *v417 )
                        ++v417;
                    }
                    else
                    {
                      v427 = *v426 ^ *v362;
                      if ( v427 )
                      {
                        v428 = __clz(__rbit64(v427)) >> 3;
                        goto LABEL_664;
                      }
                      v444 = v15 + v423;
                      do
                      {
                        v445 = v444 + v427;
                        if ( v444 + v427 + 13 >= v16 )
                        {
                          v416 = (v365 + v427);
                          v417 = (v15 + v423 + v427 + 13);
                          goto LABEL_648;
                        }
                        v446 = *(v365 + v427);
                        v427 += 8LL;
                        v447 = *(v445 + 13) ^ v446;
                      }
                      while ( !v447 );
                      v417 = (v15 + v423 + (__clz(__rbit64(v447)) >> 3) + v427 + 5);
                    }
                    v428 = v417 - v426;
LABEL_664:
                    v423 += v428;
                  }
                  v388 = v423 + 4;
                  if ( v423 + 4 > v285 )
                  {
                    v284 = (v364 - v418);
                    if ( &v256[v388] == v9 )
                      goto LABEL_724;
                    v285 = v423 + 4;
                  }
                }
                if ( v418 <= v361 )
                  goto LABEL_723;
                if ( !--v292 )
                  goto LABEL_723;
                v358 = v359[v418 & v360];
                if ( v358 < v357 )
                  goto LABEL_723;
                continue;
              }
            }
            v342 = v290 - 1;
            v343 = v293 - v290;
            v285 = 3;
            v284 = 999999999;
            while ( 2 )
            {
              v344 = &v42[v301];
              if ( v344[v285] != v256[v285] )
                goto LABEL_508;
              if ( v16 <= v256 )
              {
                v345 = (v15 + 1);
              }
              else
              {
                v351 = *v344 ^ v299;
                if ( v351 )
                {
                  v350 = __clz(__rbit64(v351)) >> 3;
                  if ( v350 <= v285 )
                    goto LABEL_508;
LABEL_507:
                  v284 = v269 + 2 - v301;
                  v285 = v350;
                  if ( &v256[v350] == v9 )
                    goto LABEL_511;
LABEL_508:
                  if ( v301 <= v343 )
                    goto LABEL_511;
                  if ( !--v292 )
                    goto LABEL_511;
                  v301 = chainTable[v301 & v342];
                  if ( v301 < v291 )
                    goto LABEL_511;
                  continue;
                }
                v344 = &v42[v301 + 8];
                v345 = (v15 + 9);
                while ( v345 < v16 )
                {
                  v347 = *v344;
                  v344 += 8;
                  v346 = v347;
                  v348 = *v345;
                  v345 += 4;
                  v349 = v348 ^ v346;
                  if ( v348 != v346 )
                  {
                    v350 = v345 + (__clz(__rbit64(v349)) >> 3) - 8 - v256;
                    if ( v350 > v285 )
                      goto LABEL_507;
                    goto LABEL_508;
                  }
                }
              }
              break;
            }
            if ( v345 < v759 && *v344 == *v345 )
            {
              v345 += 2;
              v344 += 4;
            }
            if ( v345 < v758 && *v344 == *v345 )
            {
              ++v345;
              v344 += 2;
            }
            if ( v345 < v9 && *v344 == *v345 )
              v345 = (v345 + 1);
            v350 = v345 - v256;
            if ( v350 > v285 )
              goto LABEL_507;
            goto LABEL_508;
          }
          v325 = v264[49];
          v326 = v264[6];
          LODWORD(v269) = v256 - v42;
          v327 = 1 << v264[48];
          v328 = v256 - v42 - v264[7] > v327 && v264[8] == 0;
          v329 = 1 << v325;
          v330 = v269 - v327;
          if ( !v328 )
            v330 = v264[7];
          v331 = 1 << v264[51];
          if ( v329 >= v269 )
            v332 = 1 << v325;
          else
            v332 = v256 - v42;
          v333 = 32 - v264[50];
          if ( v46 < v269 )
          {
            v334 = -1 << v325;
            v335 = v46;
            v336 = ~v334;
            do
            {
              v337 = (-1640531535 * *&v42[v335]) >> v333;
              chainTable[v335 & v336] = hashTable[v337];
              hashTable[v337] = v335++;
            }
            while ( v256 - v42 != v335 );
          }
          v264[9] = v269;
          v338 = -1640531535 * *v256;
          v339 = hashTable[v338 >> v333];
          if ( v339 >= v330 )
          {
            v366 = v329 - 1;
            v367 = v332 - v329;
            v285 = 3;
            v284 = 999999999;
            while ( 1 )
            {
              v368 = &v42[v339];
              if ( v368[v285] != v256[v285] )
                goto LABEL_540;
              if ( v16 <= v256 )
              {
                v369 = (v15 + 1);
              }
              else
              {
                v375 = *v256 ^ *v368;
                if ( v375 )
                {
                  v374 = __clz(__rbit64(v375)) >> 3;
                  if ( v374 > v285 )
                    goto LABEL_539;
                  goto LABEL_540;
                }
                v368 = &v42[v339 + 8];
                v369 = (v15 + 9);
                while ( v369 < v16 )
                {
                  v371 = *v368;
                  v368 += 8;
                  v370 = v371;
                  v372 = *v369;
                  v369 += 4;
                  v373 = v372 ^ v370;
                  if ( v373 )
                  {
                    v374 = v369 + (__clz(__rbit64(v373)) >> 3) - 8 - v256;
                    if ( v374 > v285 )
                      goto LABEL_539;
                    goto LABEL_540;
                  }
                }
              }
              if ( v369 < v759 && *v368 == *v369 )
              {
                v369 += 2;
                v368 += 4;
              }
              if ( v369 < v758 && *v368 == *v369 )
              {
                ++v369;
                v368 += 2;
              }
              if ( v369 < v9 && *v368 == *v369 )
                v369 = (v369 + 1);
              v374 = v369 - v256;
              if ( v374 > v285 )
              {
LABEL_539:
                v284 = v269 + 2 - v339;
                v285 = v374;
                if ( &v256[v374] == v9 )
                  goto LABEL_543;
              }
LABEL_540:
              if ( v339 > v367 )
              {
                if ( --v331 )
                {
                  v339 = chainTable[v339 & v366];
                  if ( v339 >= v330 )
                    continue;
                }
              }
              goto LABEL_543;
            }
          }
          v284 = 999999999;
          v285 = 3;
LABEL_543:
          v312 = v757;
          v376 = v757->window.nextSrc;
          v377 = v757->window.base;
          v378 = 1 << v757->cParams.chainLog;
          v379 = &v757->window.nextSrc[-v377];
          if ( v378 >= v379 )
            v380 = 1 << v757->cParams.chainLog;
          else
            v380 = &v757->window.nextSrc[-v377];
          if ( !v331 )
            goto LABEL_549;
          v381 = v757->window.dictLimit;
          v382 = v757->hashTable[v338 >> -LOBYTE(v757->cParams.hashLog)];
          if ( v382 < v381 )
            goto LABEL_549;
          v383 = v378 - 1;
          v384 = v380 - v378;
          v738 = &v42[v326];
          v385 = (v15 + 5);
          v386 = 2 - v326 + v269 + v379;
          v387 = &v42[v326 + 8];
          do
          {
            v450 = v382;
            v451 = &v377[v382];
            if ( *v451 != *v256 )
              goto LABEL_720;
            v452 = v451 + 4;
            if ( &v385[v376 - v452] >= v9 )
              v453 = v9;
            else
              v453 = &v385[v376 - v452];
            if ( v453 - 7 <= v385 )
            {
              v456 = v452;
              v457 = (v15 + 5);
            }
            else
            {
              v454 = *v385 ^ *v452;
              if ( v454 )
              {
                v455 = __clz(__rbit64(v454)) >> 3;
                goto LABEL_696;
              }
              v456 = &v377[v450 + 12];
              v457 = (v15 + 13);
              while ( v457 < (v453 - 7) )
              {
                v459 = *v456;
                v456 += 8;
                v458 = v459;
                v460 = *v457;
                v457 += 4;
                v461 = v460 ^ v458;
                if ( v461 )
                {
                  v457 = (v457 + (__clz(__rbit64(v461)) >> 3) - 8);
                  goto LABEL_695;
                }
              }
            }
            if ( v457 < (v453 - 3) && *v456 == *v457 )
            {
              v457 += 2;
              v456 += 4;
            }
            if ( v457 < (v453 - 1) && *v456 == *v457 )
            {
              ++v457;
              v456 += 2;
            }
            if ( v457 < v453 && *v456 == *v457 )
              v457 = (v457 + 1);
LABEL_695:
            v455 = v457 - v385;
LABEL_696:
            if ( &v452[v455] != v376 )
              goto LABEL_717;
            v462 = &v385[v455];
            if ( v16 <= &v385[v455] )
            {
              v448 = v738;
              v449 = &v385[v455];
LABEL_701:
              if ( v449 < v759 && *v448 == *v449 )
              {
                v449 += 4;
                v448 += 4;
              }
              if ( v449 < v758 && *v448 == *v449 )
              {
                v449 += 2;
                v448 += 2;
              }
              if ( v449 < v9 && *v448 == *v449 )
                ++v449;
LABEL_715:
              v464 = v449 - v462;
              goto LABEL_716;
            }
            v463 = *v462 ^ *v738;
            if ( !v463 )
            {
              v465 = v15 + v455;
              do
              {
                v466 = v465 + v463;
                if ( v465 + v463 + 13 >= v16 )
                {
                  v448 = (v387 + v463);
                  v449 = (v15 + v455 + v463 + 13);
                  goto LABEL_701;
                }
                v467 = *(v387 + v463);
                v463 += 8LL;
                v468 = *(v466 + 13) ^ v467;
              }
              while ( !v468 );
              v449 = (v15 + v455 + (__clz(__rbit64(v468)) >> 3) + v463 + 5);
              goto LABEL_715;
            }
            v464 = __clz(__rbit64(v463)) >> 3;
LABEL_716:
            v455 += v464;
LABEL_717:
            v388 = v455 + 4;
            if ( v455 + 4 > v285 )
            {
              v284 = (v386 - v450);
              if ( &v256[v388] == v9 )
                goto LABEL_724;
              v285 = v455 + 4;
            }
LABEL_720:
            if ( v450 <= v384 )
              break;
            if ( !--v331 )
              break;
            v382 = v757->chainTable[v450 & v383];
          }
          while ( v382 >= v381 );
LABEL_723:
          v388 = v285;
LABEL_724:
          v13 = v753;
          v312 = v757;
LABEL_725:
          v757 = v312;
          if ( v388 >= 4 && (4 * v388 - (__clz(v284 + 1) ^ 0x1F)) > (4 * v752 + 4 - (__clz(v750 + 1) ^ 0x1F)) )
          {
            v11 = v744;
            base = v745;
            v139 = v747;
            LODWORD(dictLimit) = v748;
            v46 = v269;
            goto LABEL_1067;
          }
          if ( v256 >= v747 )
            break;
          v256 = (v15 + 2);
          v469 = v15 + 2 - v745 - v13;
          v470 = &v744[(v469 - v746)];
          if ( v469 >= v748 )
            v470 = &v745[v469];
          if ( v748 + ~v469 < 3 || *v470 != *v256 )
          {
            v476 = v749;
            goto LABEL_742;
          }
          v471 = (v470 + 4);
          v260 = v469 >= v748;
          v472 = v736;
          v473 = (v15 + 6);
          if ( v260 )
            v472 = v9;
          v474 = &v473[v472 - v471];
          if ( v474 >= v9 )
            v474 = v9;
          if ( v474 - 7 <= v473 )
          {
            v549 = v470 + 4;
            v550 = (v15 + 6);
LABEL_816:
            if ( v550 < v474 - 3 && *v549 == *v550 )
            {
              v550 += 4;
              ++v549;
            }
            v476 = v749;
            if ( v550 < v474 - 1 && *v549 == *v550 )
            {
              v550 += 2;
              v549 = (v549 + 2);
            }
            if ( v550 < v474 && *v549 == *v550 )
              ++v550;
            v248 = v550 - v473;
            goto LABEL_999;
          }
          v475 = *v473 ^ *v471;
          if ( !v475 )
          {
            v549 = v470 + 12;
            v550 = (v15 + 14);
            while ( v550 < v474 - 7 )
            {
              v639 = *v549;
              v549 += 2;
              v638 = v639;
              v640 = *v550;
              v550 += 8;
              v641 = v640 ^ v638;
              if ( v641 )
              {
                v248 = &v550[(__clz(__rbit64(v641)) >> 3) - 8] - v473;
                goto LABEL_998;
              }
            }
            goto LABEL_816;
          }
          v248 = __clz(__rbit64(v475)) >> 3;
LABEL_998:
          v476 = v749;
LABEL_999:
          if ( &v471[v248] == v472 )
          {
            v642 = &v473[v248];
            if ( v16 <= v642 )
            {
              v255 = v733;
              v246 = v642;
            }
            else
            {
              v244 = *v642 ^ *v733;
              if ( v244 )
              {
                v247 = __clz(__rbit64(v244)) >> 3;
                goto LABEL_379;
              }
              v241 = v15 + v248;
              while ( 1 )
              {
                v242 = v241 + v244;
                if ( v241 + v244 + 14 >= v16 )
                  break;
                v243 = *(v742 + v244);
                v244 += 8LL;
                v245 = *(v242 + 14) ^ v243;
                if ( v245 )
                {
                  v246 = (v15 + v248 + (__clz(__rbit64(v245)) >> 3) + v244 + 6);
                  goto LABEL_378;
                }
              }
              v255 = v742 + v244;
              v246 = (v15 + v248 + v244 + 14);
            }
            if ( v246 < v759 && *v255 == *v246 )
            {
              ++v246;
              v255 += 4;
            }
            if ( v246 < v758 && *v255 == *v246 )
            {
              v246 = (v246 + 2);
              v255 += 2;
            }
            if ( v246 < v9 && *v255 == *v246 )
              v246 = (v246 + 1);
LABEL_378:
            v247 = v246 - v642;
LABEL_379:
            v248 += v247;
          }
          v249 = v248 + 4;
          if ( v249 >= 4 )
          {
            v251 = v750;
            v250 = v752;
            v252 = 4 * v249 <= (((4 * v752) | 1) - (__clz(v750 + 1) ^ 0x1F));
            v253 = v743;
            if ( !v252 )
            {
              v251 = 0;
              v250 = v249;
            }
            v750 = v251;
            v752 = v250;
            if ( !v252 )
              v253 = v15 + 2;
            v743 = v253;
          }
LABEL_742:
          v477 = v476[52];
          if ( v477 - 6 >= 2 )
          {
            if ( v477 == 5 )
            {
              v495 = v476[49];
              v496 = v476[6];
              v46 = v256 - v42;
              v497 = 1 << v476[48];
              v498 = v256 - v42 - v476[7] > v497 && v476[8] == 0;
              v499 = 1 << v495;
              v500 = v46 - v497;
              if ( !v498 )
                v500 = v476[7];
              v501 = 1 << v476[51];
              if ( v499 >= v46 )
                v502 = 1 << v495;
              else
                v502 = v256 - v42;
              v503 = 64 - v476[50];
              if ( v269 < v46 )
              {
                v504 = -1 << v495;
                v505 = v269;
                v506 = ~v504;
                do
                {
                  v507 = (0xCF1BBCDCBB000000LL * *&v42[v505]) >> v503;
                  chainTable[v505 & v506] = hashTable[v507];
                  hashTable[v507] = v505++;
                }
                while ( v256 - v42 != v505 );
              }
              v476[9] = v46;
              v508 = *v256;
              v509 = 0xCF1BBCDCBB000000LL * *v256;
              v510 = hashTable[v509 >> v503];
              if ( v510 < v500 )
              {
                v284 = 999999999;
                v494 = 3;
LABEL_852:
                v561 = v757->window.nextSrc;
                v562 = v757->window.base;
                v563 = 1 << v757->cParams.chainLog;
                v564 = &v757->window.nextSrc[-v562];
                if ( v563 >= v564 )
                  v565 = 1 << v757->cParams.chainLog;
                else
                  v565 = &v757->window.nextSrc[-v562];
                if ( !v501 )
                  goto LABEL_1064;
                v566 = v757->window.dictLimit;
                v567 = v757->hashTable[v509 >> -LOBYTE(v757->cParams.hashLog)];
                if ( v567 < v566 )
                  goto LABEL_1064;
                v568 = v563 - 1;
                v569 = v565 - v563;
                v740 = &v42[v496];
                v570 = 2 - v496 + v46 + v564;
                v571 = (v15 + 6);
                v572 = &v42[v496 + 8];
                while ( 1 )
                {
                  v645 = v567;
                  v646 = &v562[v567];
                  if ( *v646 == v508 )
                    break;
LABEL_1061:
                  if ( v645 > v569 )
                  {
                    if ( --v501 )
                    {
                      v567 = v757->chainTable[v645 & v568];
                      if ( v567 >= v566 )
                        continue;
                    }
                  }
                  goto LABEL_1064;
                }
                v647 = v646 + 4;
                v648 = &v571[v561 - (v646 + 4)];
                if ( v648 >= v9 )
                  v649 = v9;
                else
                  v649 = v648;
                if ( v649 - 7 <= v571 )
                {
                  v652 = v647;
                  v653 = (v15 + 6);
                }
                else
                {
                  v650 = *v571 ^ *v647;
                  if ( v650 )
                  {
                    v651 = __clz(__rbit64(v650)) >> 3;
                    goto LABEL_1033;
                  }
                  v653 = (v15 + 14);
                  v652 = &v562[v645 + 12];
                  while ( v653 < (v649 - 7) )
                  {
                    v658 = *v652;
                    v652 += 8;
                    v657 = v658;
                    v659 = *v653;
                    v653 += 4;
                    v660 = v659 ^ v657;
                    if ( v660 )
                    {
                      v651 = v653 + (__clz(__rbit64(v660)) >> 3) - 8 - v571;
                      goto LABEL_1033;
                    }
                  }
                }
                if ( v653 < (v649 - 3) && *v652 == *v653 )
                {
                  v653 += 2;
                  v652 += 4;
                }
                if ( v653 < (v649 - 1) && *v652 == *v653 )
                {
                  ++v653;
                  v652 += 2;
                }
                if ( v653 < v649 && *v652 == *v653 )
                  v653 = (v653 + 1);
                v651 = v653 - v571;
LABEL_1033:
                if ( &v647[v651] != v561 )
                  goto LABEL_1058;
                v654 = &v571[v651];
                if ( v16 <= &v571[v651] )
                {
                  v643 = v740;
                  v644 = &v571[v651];
LABEL_1042:
                  if ( v644 < v759 && *v643 == *v644 )
                  {
                    v644 += 4;
                    v643 += 4;
                  }
                  if ( v644 < v758 && *v643 == *v644 )
                  {
                    v644 += 2;
                    v643 += 2;
                  }
                  if ( v644 < v9 && *v643 == *v644 )
                    ++v644;
                }
                else
                {
                  v655 = *v654 ^ *v740;
                  if ( v655 )
                  {
                    v656 = __clz(__rbit64(v655)) >> 3;
LABEL_1057:
                    v651 += v656;
LABEL_1058:
                    v388 = v651 + 4;
                    if ( v388 > v494 )
                    {
                      v284 = (v570 - v645);
                      if ( &v256[v388] == v9 )
                        goto LABEL_1065;
                      v494 = v388;
                    }
                    goto LABEL_1061;
                  }
                  v661 = v15 + v651;
                  do
                  {
                    v662 = v661 + v655;
                    if ( v661 + v655 + 14 >= v16 )
                    {
                      v643 = (v572 + v655);
                      v644 = (v15 + v651 + v655 + 14);
                      goto LABEL_1042;
                    }
                    v663 = *(v572 + v655);
                    v655 += 8LL;
                    v664 = *(v662 + 14) ^ v663;
                  }
                  while ( !v664 );
                  v644 = (v15 + v651 + (__clz(__rbit64(v664)) >> 3) + v655 + 6);
                }
                v656 = v644 - v654;
                goto LABEL_1057;
              }
              v551 = v499 - 1;
              v552 = v502 - v499;
              v494 = 3;
              v284 = 999999999;
              while ( 1 )
              {
                v553 = &v42[v510];
                if ( v553[v494] != v256[v494] )
                  goto LABEL_849;
                if ( v16 <= v256 )
                {
                  v554 = (v15 + 2);
                }
                else
                {
                  v560 = *v553 ^ v508;
                  if ( v560 )
                  {
                    v559 = __clz(__rbit64(v560)) >> 3;
                    if ( v559 > v494 )
                      goto LABEL_848;
                    goto LABEL_849;
                  }
                  v553 = &v42[v510 + 8];
                  v554 = (v15 + 10);
                  while ( v554 < v16 )
                  {
                    v556 = *v553;
                    v553 += 8;
                    v555 = v556;
                    v557 = *v554;
                    v554 += 4;
                    v558 = v557 ^ v555;
                    if ( v558 )
                    {
                      v559 = v554 + (__clz(__rbit64(v558)) >> 3) - 8 - v256;
                      if ( v559 > v494 )
                        goto LABEL_848;
                      goto LABEL_849;
                    }
                  }
                }
                if ( v554 < v759 && *v553 == *v554 )
                {
                  v554 += 2;
                  v553 += 4;
                }
                if ( v554 < v758 && *v553 == *v554 )
                {
                  ++v554;
                  v553 += 2;
                }
                if ( v554 < v9 && *v553 == *v554 )
                  v554 = (v554 + 1);
                v559 = v554 - v256;
                if ( v559 > v494 )
                {
LABEL_848:
                  v284 = v46 + 2 - v510;
                  v494 = v559;
                  if ( &v256[v559] == v9 )
                    goto LABEL_852;
                }
LABEL_849:
                if ( v510 > v552 )
                {
                  if ( --v501 )
                  {
                    v510 = chainTable[v510 & v551];
                    if ( v510 >= v500 )
                      continue;
                  }
                }
                goto LABEL_852;
              }
            }
            v533 = v476[49];
            v534 = v476[6];
            v46 = v256 - v42;
            v535 = 1 << v476[48];
            v536 = v256 - v42 - v476[7] > v535 && v476[8] == 0;
            v537 = 1 << v533;
            v538 = v46 - v535;
            if ( !v536 )
              v538 = v476[7];
            v539 = 1 << v476[51];
            if ( v537 >= v46 )
              v540 = 1 << v533;
            else
              v540 = v256 - v42;
            v541 = 32 - v476[50];
            if ( v269 < v46 )
            {
              v542 = -1 << v533;
              v543 = v269;
              v544 = ~v542;
              do
              {
                v545 = (-1640531535 * *&v42[v543]) >> v541;
                chainTable[v543 & v544] = hashTable[v545];
                hashTable[v545] = v543++;
              }
              while ( v256 - v42 != v543 );
            }
            v476[9] = v46;
            v546 = -1640531535 * *v256;
            v547 = hashTable[v546 >> v541];
            if ( v547 < v538 )
            {
              v548 = v757;
              v284 = 999999999;
              v494 = 3;
LABEL_886:
              v583 = 1 << v548->cParams.chainLog;
              if ( v583 >= v731 )
                v584 = 1 << v548->cParams.chainLog;
              else
                v584 = v755 - v756;
              if ( !v539 )
                goto LABEL_1064;
              v585 = v548->window.dictLimit;
              v586 = v732[v546 >> -LOBYTE(v548->cParams.hashLog)];
              if ( v586 < v585 )
                goto LABEL_1064;
              v587 = v584 - v583;
              v588 = v583 - 1;
              v589 = 2 - v534 + v46 + v731;
              v590 = &v42[v534];
              v591 = (v15 + 6);
              v592 = &v730[v534];
              while ( 1 )
              {
                v623 = v586;
                v624 = &v756[v586];
                if ( *v624 == *v256 )
                  break;
LABEL_990:
                if ( v623 > v587 )
                {
                  if ( --v539 )
                  {
                    v586 = v754[v623 & v588];
                    if ( v586 >= v585 )
                      continue;
                  }
                }
                goto LABEL_1064;
              }
              v625 = v624 + 4;
              v626 = &v591[v755 - (v624 + 4)];
              if ( v626 >= v9 )
                v627 = v9;
              else
                v627 = v626;
              if ( v627 - 7 <= v591 )
              {
                v630 = v625;
                v631 = (v15 + 6);
              }
              else
              {
                v628 = *v591 ^ *v625;
                if ( v628 )
                {
                  v629 = __clz(__rbit64(v628)) >> 3;
                  goto LABEL_971;
                }
                v630 = &v756[v623 + 12];
                v631 = (v15 + 14);
                while ( v631 < (v627 - 7) )
                {
                  v633 = *v630;
                  v630 += 8;
                  v632 = v633;
                  v634 = *v631;
                  v631 += 4;
                  v635 = v634 ^ v632;
                  if ( v635 )
                  {
                    v631 = (v631 + (__clz(__rbit64(v635)) >> 3) - 8);
                    goto LABEL_970;
                  }
                }
              }
              if ( v631 < (v627 - 3) && *v630 == *v631 )
              {
                v631 += 2;
                v630 += 4;
              }
              if ( v631 < (v627 - 1) && *v630 == *v631 )
              {
                ++v631;
                v630 += 2;
              }
              if ( v631 < v627 && *v630 == *v631 )
                v631 = (v631 + 1);
LABEL_970:
              v629 = v631 - v591;
LABEL_971:
              if ( &v625[v629] != v755 )
                goto LABEL_987;
              v636 = &v591[v629];
              if ( v16 <= &v591[v629] )
              {
                v621 = v590;
                v622 = &v591[v629];
              }
              else
              {
                v637 = *v636 ^ *v590;
                if ( v637 )
                {
                  v620 = __clz(__rbit64(v637)) >> 3;
LABEL_986:
                  v629 += v620;
LABEL_987:
                  v388 = v629 + 4;
                  if ( v388 > v494 )
                  {
                    v284 = (v589 - v623);
                    if ( &v256[v388] == v9 )
                      goto LABEL_1065;
                    v494 = v388;
                  }
                  goto LABEL_990;
                }
                v615 = 0;
                v616 = v15 + v629;
                while ( 1 )
                {
                  v617 = v616 + v615;
                  if ( v616 + v615 + 14 >= v16 )
                    break;
                  v618 = *&v592[v615];
                  v615 += 8;
                  v619 = *(v617 + 14) ^ v618;
                  if ( v619 )
                  {
                    v620 = (__clz(__rbit64(v619)) >> 3) + v615;
                    goto LABEL_986;
                  }
                }
                v621 = &v592[v615];
                v622 = (v15 + v629 + v615 + 14);
              }
              if ( v622 < v759 && *v621 == *v622 )
              {
                v622 += 4;
                v621 += 4;
              }
              if ( v622 < v758 && *v621 == *v622 )
              {
                v622 += 2;
                v621 += 2;
              }
              if ( v622 < v9 && *v621 == *v622 )
                ++v622;
              v620 = v622 - v636;
              goto LABEL_986;
            }
            v573 = v537 - 1;
            v574 = v540 - v537;
            v494 = 3;
            v284 = 999999999;
            while ( 1 )
            {
              v575 = &v42[v547];
              if ( v575[v494] == v256[v494] )
                break;
              v548 = v757;
              if ( v547 <= v574 )
                goto LABEL_886;
LABEL_864:
              if ( --v539 )
              {
                v547 = chainTable[v547 & v573];
                if ( v547 >= v538 )
                  continue;
              }
              goto LABEL_886;
            }
            if ( v16 <= v256 )
            {
              v578 = (v15 + 2);
            }
            else
            {
              v576 = *v256 ^ *v575;
              if ( v576 )
              {
                v577 = __clz(__rbit64(v576)) >> 3;
LABEL_883:
                v548 = v757;
                if ( v577 <= v494 )
                  goto LABEL_885;
                goto LABEL_884;
              }
              v578 = (v15 + 10);
              v575 = &v730[v547];
              while ( v578 < v16 )
              {
                v580 = *v575;
                v575 += 8;
                v579 = v580;
                v581 = *v578;
                v578 += 4;
                v582 = v581 ^ v579;
                if ( v582 )
                {
                  v577 = v578 + (__clz(__rbit64(v582)) >> 3) - 8 - v256;
                  goto LABEL_883;
                }
              }
            }
            if ( v578 < v759 && *v575 == *v578 )
            {
              v578 += 2;
              v575 += 4;
            }
            if ( v578 < v758 && *v575 == *v578 )
            {
              ++v578;
              v575 += 2;
            }
            if ( v578 < v9 && *v575 == *v578 )
              v578 = (v578 + 1);
            v548 = v757;
            v577 = v578 - v256;
            if ( v577 <= v494 )
              goto LABEL_885;
LABEL_884:
            v284 = v46 + 2 - v547;
            v494 = v577;
            if ( &v256[v577] == v9 )
              goto LABEL_886;
LABEL_885:
            if ( v547 <= v574 )
              goto LABEL_886;
            goto LABEL_864;
          }
          v478 = v476[49];
          v479 = v476[6];
          v46 = v256 - v42;
          v480 = 1 << v476[48];
          v481 = v256 - v42 - v476[7] > v480 && v476[8] == 0;
          v482 = 1 << v478;
          v483 = v46 - v480;
          if ( !v481 )
            v483 = v476[7];
          v484 = 1 << v476[51];
          if ( v482 >= v46 )
            v485 = 1 << v478;
          else
            v485 = v256 - v42;
          v486 = 64 - v476[50];
          if ( v269 < v46 )
          {
            v487 = -1 << v478;
            v488 = v269;
            v489 = ~v487;
            do
            {
              v490 = (0xCF1BBCDCBF9B0000LL * *&v42[v488]) >> v486;
              chainTable[v488 & v489] = hashTable[v490];
              hashTable[v490] = v488++;
            }
            while ( v256 - v42 != v488 );
          }
          v476[9] = v46;
          v491 = *v256;
          v492 = 0xCF1BBCDCBF9B0000LL * *v256;
          v493 = hashTable[v492 >> v486];
          if ( v493 >= v483 )
          {
            v511 = v482 - 1;
            v512 = v485 - v482;
            v494 = 3;
            v284 = 999999999;
            while ( 1 )
            {
              v513 = &v42[v493];
              if ( v513[v494] != v256[v494] )
                goto LABEL_793;
              if ( v16 <= v256 )
              {
                v514 = (v15 + 2);
              }
              else
              {
                v520 = *v513 ^ v491;
                if ( v520 )
                {
                  v519 = __clz(__rbit64(v520)) >> 3;
                  if ( v519 > v494 )
                    goto LABEL_792;
                  goto LABEL_793;
                }
                v513 = &v42[v493 + 8];
                v514 = (v15 + 10);
                while ( v514 < v16 )
                {
                  v516 = *v513;
                  v513 += 8;
                  v515 = v516;
                  v517 = *v514;
                  v514 += 4;
                  v518 = v517 ^ v515;
                  if ( v518 )
                  {
                    v519 = v514 + (__clz(__rbit64(v518)) >> 3) - 8 - v256;
                    if ( v519 > v494 )
                      goto LABEL_792;
                    goto LABEL_793;
                  }
                }
              }
              if ( v514 < v759 && *v513 == *v514 )
              {
                v514 += 2;
                v513 += 4;
              }
              if ( v514 < v758 && *v513 == *v514 )
              {
                ++v514;
                v513 += 2;
              }
              if ( v514 < v9 && *v513 == *v514 )
                v514 = (v514 + 1);
              v519 = v514 - v256;
              if ( v519 > v494 )
              {
LABEL_792:
                v284 = v46 + 2 - v493;
                v494 = v519;
                if ( &v256[v519] == v9 )
                  goto LABEL_796;
              }
LABEL_793:
              if ( v493 > v512 )
              {
                if ( --v484 )
                {
                  v493 = chainTable[v493 & v511];
                  if ( v493 >= v483 )
                    continue;
                }
              }
              goto LABEL_796;
            }
          }
          v284 = 999999999;
          v494 = 3;
LABEL_796:
          v521 = v757->window.nextSrc;
          v522 = v757->window.base;
          v523 = 1 << v757->cParams.chainLog;
          v524 = &v757->window.nextSrc[-v522];
          if ( v523 >= v524 )
            v525 = 1 << v757->cParams.chainLog;
          else
            v525 = &v757->window.nextSrc[-v522];
          if ( v484 )
          {
            v526 = v757->window.dictLimit;
            v527 = v757->hashTable[v492 >> -LOBYTE(v757->cParams.hashLog)];
            if ( v527 >= v526 )
            {
              v528 = v523 - 1;
              v529 = v525 - v523;
              v739 = &v42[v479];
              v530 = 2 - v479 + v46 + v524;
              v531 = (v15 + 6);
              v532 = &v42[v479 + 8];
              while ( 1 )
              {
                v595 = v527;
                v596 = &v522[v527];
                if ( *v596 == v491 )
                  break;
LABEL_939:
                if ( v595 > v529 )
                {
                  if ( --v484 )
                  {
                    v527 = v757->chainTable[v595 & v528];
                    if ( v527 >= v526 )
                      continue;
                  }
                }
                goto LABEL_1064;
              }
              v597 = v596 + 4;
              v598 = &v531[v521 - (v596 + 4)];
              if ( v598 >= v9 )
                v599 = v9;
              else
                v599 = v598;
              if ( v599 - 7 <= v531 )
              {
                v602 = v597;
                v603 = (v15 + 6);
              }
              else
              {
                v600 = *v531 ^ *v597;
                if ( v600 )
                {
                  v601 = __clz(__rbit64(v600)) >> 3;
                  goto LABEL_911;
                }
                v603 = (v15 + 14);
                v602 = &v522[v595 + 12];
                while ( v603 < (v599 - 7) )
                {
                  v608 = *v602;
                  v602 += 8;
                  v607 = v608;
                  v609 = *v603;
                  v603 += 4;
                  v610 = v609 ^ v607;
                  if ( v610 )
                  {
                    v601 = v603 + (__clz(__rbit64(v610)) >> 3) - 8 - v531;
                    goto LABEL_911;
                  }
                }
              }
              if ( v603 < (v599 - 3) && *v602 == *v603 )
              {
                v603 += 2;
                v602 += 4;
              }
              if ( v603 < (v599 - 1) && *v602 == *v603 )
              {
                ++v603;
                v602 += 2;
              }
              if ( v603 < v599 && *v602 == *v603 )
                v603 = (v603 + 1);
              v601 = v603 - v531;
LABEL_911:
              if ( &v597[v601] == v521 )
              {
                v604 = &v531[v601];
                if ( v16 <= &v531[v601] )
                {
                  v593 = v739;
                  v594 = &v531[v601];
LABEL_920:
                  if ( v594 < v759 && *v593 == *v594 )
                  {
                    v594 += 4;
                    v593 += 4;
                  }
                  if ( v594 < v758 && *v593 == *v594 )
                  {
                    v594 += 2;
                    v593 += 2;
                  }
                  if ( v594 < v9 && *v593 == *v594 )
                    ++v594;
                }
                else
                {
                  v605 = *v604 ^ *v739;
                  if ( v605 )
                  {
                    v606 = __clz(__rbit64(v605)) >> 3;
                    goto LABEL_935;
                  }
                  v611 = v15 + v601;
                  do
                  {
                    v612 = v611 + v605;
                    if ( v611 + v605 + 14 >= v16 )
                    {
                      v593 = (v532 + v605);
                      v594 = (v15 + v601 + v605 + 14);
                      goto LABEL_920;
                    }
                    v613 = *(v532 + v605);
                    v605 += 8LL;
                    v614 = *(v612 + 14) ^ v613;
                  }
                  while ( !v614 );
                  v594 = (v15 + v601 + (__clz(__rbit64(v614)) >> 3) + v605 + 6);
                }
                v606 = v594 - v604;
LABEL_935:
                v601 += v606;
              }
              v388 = v601 + 4;
              if ( v388 > v494 )
              {
                v284 = (v530 - v595);
                if ( &v256[v388] == v9 )
                  goto LABEL_1065;
                v494 = v388;
              }
              goto LABEL_939;
            }
          }
LABEL_1064:
          v388 = v494;
LABEL_1065:
          v13 = v753;
          v11 = v744;
          base = v745;
          v139 = v747;
          LODWORD(dictLimit) = v748;
          v230 = v750;
          v228 = v752;
          if ( v388 < 4 || (4 * v388 - (__clz(v284 + 1) ^ 0x1F)) <= (4 * v752 + 7 - (__clz(v750 + 1) ^ 0x1F)) )
            goto LABEL_1068;
LABEL_1067:
          v15 = v256;
          v228 = v388;
          v230 = v284;
          v743 = v256;
          if ( v256 >= v139 )
            goto LABEL_1068;
        }
        v11 = v744;
        base = v745;
        v139 = v747;
        LODWORD(dictLimit) = v748;
        LODWORD(v230) = v750;
        v228 = v752;
        if ( !v750 )
        {
LABEL_1084:
          nextSrc = v736;
          v12 = v733;
          v669 = v728;
          v668 = seqStore;
          v17 = v735;
          v665 = v743;
          goto LABEL_1085;
        }
LABEL_1069:
        v665 = v743;
        v12 = v733;
        nextSrc = v736;
        if ( dictLimit <= v743 + 2 - (v230 + base) )
          v666 = base;
        else
          v666 = v741;
        v667 = v726;
        v669 = v728;
        v668 = seqStore;
        if ( dictLimit <= v743 + 2 - (v230 + base) )
          v667 = v733;
        if ( v743 > v8 )
        {
          v670 = (v743 + 2 - (v230 + base));
          if ( &v666[v670] > v667 )
          {
            v671 = &v666[v670 - 1];
            v672 = v743 - 1;
            while ( *v672 == *v671 )
            {
              ++v228;
              v673 = (v672 - 1);
              if ( v671 > v667 )
              {
                v252 = v672 > v8;
                --v671;
                --v672;
                if ( v252 )
                  continue;
              }
              v665 = v673 + 1;
              goto LABEL_1082;
            }
            v665 = (v672 + 1);
          }
        }
LABEL_1082:
        v17 = v13;
        v13 = v230 - 2;
LABEL_1085:
        lit = v668->lit;
        v675 = v665 - v8;
        v676 = v228 - 3;
        if ( v665 <= v669 )
        {
          ms = v749;
          *lit = *v8;
          v681 = v668->lit;
          if ( v675 > 0x10 )
          {
            v682 = v681 + 16;
            v683 = &v681[v675];
            v684 = (v8 + 16);
            do
            {
              v685 = *v684++;
              *v682++ = v685;
            }
            while ( v682 < v683 );
            goto LABEL_1105;
          }
          v668->lit = &v681[v675];
        }
        else
        {
          ms = v749;
          if ( v669 >= v8 )
          {
            v677 = &lit[v669 - v8];
            do
            {
              v678 = *v8;
              v8 += 16;
              *lit = v678;
              lit += 16;
            }
            while ( lit < v677 );
            v8 = v669;
            lit = v677;
          }
          if ( v8 < v665 )
          {
            v679 = v665 - v8;
            if ( (v665 - v8) < 0x20 )
            {
              v680 = lit;
              goto LABEL_1104;
            }
            if ( lit < v665 && v8 < &v665[lit - v8] )
            {
              v680 = lit;
              goto LABEL_1104;
            }
            v686 = (v8 + 16);
            v680 = &lit[v679 & 0xFFFFFFFFFFFFFFE0LL];
            v8 += v679 & 0xFFFFFFFFFFFFFFE0LL;
            v687 = lit + 16;
            v688 = v679 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v689 = *(v686 - 1);
              v690 = *v686;
              v686 += 2;
              v688 -= 32LL;
              *(v687 - 1) = v689;
              *v687 = v690;
              v687 += 2;
            }
            while ( v688 );
            if ( (v679 & 0xFFFFFFFFFFFFFFE0LL) != v679 )
            {
              do
              {
LABEL_1104:
                v691 = *v8++;
                *v680++ = v691;
              }
              while ( v8 < v665 );
            }
          }
LABEL_1105:
          v668->lit += v675;
          if ( v675 >= 0x10000 )
          {
            v692 = (v668->sequences - v668->sequencesStart) >> 3;
            v668->longLengthID = 1;
            v668->longLengthPos = v692;
          }
        }
        sequences = v668->sequences;
        sequences->litLength = v675;
        sequences->offset = v230 + 1;
        if ( v676 >= 0x10000 )
        {
          v694 = (sequences - v668->sequencesStart) >> 3;
          v668->longLengthID = 2;
          v668->longLengthPos = v694;
        }
        v8 = &v665[v228];
        v695 = sequences + 1;
        sequences->matchLength = v676;
        v668->sequences = sequences + 1;
        if ( &v665[v228] > v139 )
        {
          v15 = &v665[v228];
          if ( v8 >= v139 )
            goto LABEL_1170;
          continue;
        }
        break;
      }
      v696 = v13;
      v697 = v17;
LABEL_1114:
      v700 = v8 - base - v697;
      v13 = v697;
      if ( v700 >= dictLimit )
        v701 = base;
      else
        v701 = v741;
      v697 = v696;
      if ( (dictLimit + ~v700) < 3 || *&v701[v700] != *v8 )
      {
        v17 = v13;
        v13 = v696;
        v15 = v8;
        if ( v8 < v139 )
          continue;
        goto LABEL_1170;
      }
      break;
    }
    if ( v700 >= dictLimit )
      v702 = v9;
    else
      v702 = nextSrc;
    v703 = &v701[v700 + 4];
    v704 = (v8 + 4);
    v705 = &v8[v702 - &v701[v700]];
    if ( v705 >= v9 )
      v705 = v9;
    if ( v705 - 7 <= v704 )
    {
      v708 = &v701[v700 + 4];
      v709 = (v8 + 4);
    }
    else
    {
      v706 = *v704 ^ *v703;
      if ( v706 )
      {
        v707 = __clz(__rbit64(v706)) >> 3;
        goto LABEL_1143;
      }
      v708 = &v701[v700 + 12];
      v709 = (v8 + 12);
      while ( v709 < (v705 - 7) )
      {
        v711 = *v708;
        v708 += 8;
        v710 = v711;
        v712 = *v709;
        v709 += 4;
        v713 = v712 ^ v710;
        if ( v712 != v710 )
        {
          v709 = (v709 + (__clz(__rbit64(v713)) >> 3) - 8);
          goto LABEL_1142;
        }
      }
    }
    if ( v709 < (v705 - 3) && *v708 == *v709 )
    {
      v709 += 2;
      v708 += 4;
    }
    if ( v709 < (v705 - 1) && *v708 == *v709 )
    {
      ++v709;
      v708 += 2;
    }
    if ( v709 < v705 && *v708 == *v709 )
      v709 = (v709 + 1);
LABEL_1142:
    v707 = v709 - v704;
LABEL_1143:
    if ( &v703[v707] == v702 )
    {
      v714 = &v704[v707];
      if ( v16 <= v714 )
      {
        v698 = v12;
        v699 = v714;
LABEL_1148:
        if ( v699 < v759 && *v698 == *v699 )
        {
          v699 += 4;
          v698 += 4;
        }
        if ( v699 < v758 && *v698 == *v699 )
        {
          v699 += 2;
          v698 += 2;
        }
        if ( v699 < v9 && *v698 == *v699 )
          ++v699;
      }
      else
      {
        v715 = *v714 ^ *v12;
        if ( v715 )
        {
          v716 = __clz(__rbit64(v715)) >> 3;
          goto LABEL_1163;
        }
        v717 = &v8[v707];
        do
        {
          v718 = &v717[v715];
          if ( &v717[v715 + 12] >= v16 )
          {
            v698 = v742 + v715;
            v699 = &v8[v707 + 12 + v715];
            goto LABEL_1148;
          }
          v719 = *(v742 + v715);
          v715 += 8LL;
          v720 = *(v718 + 12) ^ v719;
        }
        while ( !v720 );
        v699 = &v8[v707 + 4 + (__clz(__rbit64(v720)) >> 3) + v715];
      }
      v716 = v699 - v714;
LABEL_1163:
      v707 += v716;
    }
    v721 = v707 + 1;
    if ( v8 <= v669 )
    {
      *v668->lit = *v8;
      v695 = v668->sequences;
    }
    v722 = v707 + 4;
    v695->litLength = 0;
    v695->offset = 1;
    if ( v721 >= 0x10000 )
    {
      v723 = (v695 - v668->sequencesStart) >> 3;
      v668->longLengthID = 2;
      v668->longLengthPos = v723;
    }
    v8 += v722;
    v695->matchLength = v721;
    ++v695;
    v696 = v13;
    v17 = v697;
    v15 = v8;
    v668->sequences = v695;
    if ( v8 <= v139 )
      goto LABEL_1114;
    if ( v8 < v139 )
      continue;
    break;
  }
LABEL_1170:
  v14 = v17;
  rep = v725;
LABEL_1171:
  *rep = v13;
  rep[1] = v14;
  return v9 - v8;
}
