//
// Group: ZSTD_compressBlock_fast_dictMatchState
// Total functions: 1
//

//----- (0000000000B20F6C) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_fast_dictMatchState(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  unsigned int minMatch; // w8
  const ZSTD_matchState_t *v6; // x12
  const BYTE *v7; // x9
  __int64 v8; // x10
  U32 v9; // w11
  U32 v10; // w26
  const BYTE *v11; // x13
  const BYTE *v12; // x29
  const BYTE *v13; // x28
  char *v14; // x8
  char *v15; // x15
  char *v16; // x6
  unsigned int v17; // w14
  unsigned int v18; // w5
  U32 *v19; // x4
  int v20; // w0
  unsigned __int64 v21; // x19
  unsigned __int64 v22; // x20
  _QWORD *v23; // x24
  const BYTE *v24; // x30
  char v25; // w23
  __int64 v26; // x12
  const BYTE *v27; // x21
  char *v28; // x17
  __int64 v29; // x12
  int v30; // w7
  __int64 v31; // x14
  const BYTE *v32; // x22
  unsigned __int64 v33; // x17
  __int64 v34; // x25
  __int64 v35; // x21
  unsigned __int64 v36; // x5
  char *v37; // x21
  _QWORD *v38; // x27
  char *v39; // x12
  unsigned __int64 v40; // x17
  const BYTE *v41; // x2
  unsigned __int64 v42; // x14
  unsigned __int64 v43; // x25
  const BYTE *v44; // x25
  char *v45; // x11
  const BYTE *v46; // x17
  unsigned __int64 v47; // x12
  unsigned __int64 v48; // x11
  __int64 v49; // x5
  const BYTE *v50; // x14
  _QWORD *v51; // x21
  char *v52; // x12
  char *v53; // x22
  unsigned __int64 v54; // x11
  unsigned __int64 v55; // x11
  unsigned __int16 *v56; // x22
  unsigned __int16 *v57; // x25
  unsigned __int16 *v58; // x12
  __int64 v59; // x14
  __int64 v60; // t1
  __int64 v61; // t1
  unsigned __int64 v62; // x14
  char *v63; // x12
  unsigned __int64 v64; // x14
  unsigned __int64 v65; // x12
  const BYTE *v66; // x17
  unsigned __int16 *v67; // x11
  const BYTE *v68; // x21
  char *v69; // x17
  BYTE *v70; // x22
  unsigned __int64 v71; // x12
  unsigned __int64 v72; // x21
  unsigned __int64 v73; // x25
  char *v74; // x27
  BYTE *v75; // x17
  BYTE *v76; // x17
  BYTE *v77; // x14
  BYTE *v78; // x17
  __int128 *v79; // x2
  __int128 v80; // t1
  __int128 *v81; // x14
  __int128 v82; // t1
  char *v83; // x14
  unsigned __int64 v84; // x22
  char *v85; // x14
  BYTE *v86; // x3
  char *v87; // x14
  BYTE v88; // t1
  unsigned __int64 v89; // x14
  seqDef *v90; // x17
  unsigned __int64 v91; // x14
  __int64 v92; // x14
  __int64 v93; // t1
  __int64 v94; // t1
  unsigned __int64 v95; // x14
  char *v96; // x14
  unsigned __int8 *v97; // x11
  unsigned __int8 *v98; // x17
  bool v99; // cc
  BYTE *v100; // x17
  U32 v101; // w2
  unsigned __int64 v102; // x11
  BYTE *v103; // x14
  __int128 v104; // t1
  unsigned __int64 v105; // x22
  BYTE *v106; // x21
  BYTE *v107; // x17
  BYTE *v108; // x14
  BYTE *v109; // x17
  __int128 *v110; // x3
  __int128 v111; // t1
  __int64 v112; // x14
  __int64 v113; // t1
  __int64 v114; // t1
  unsigned __int64 v115; // x14
  char *v116; // x12
  unsigned __int64 v117; // x14
  unsigned __int64 v118; // x12
  unsigned __int64 v119; // x17
  char *v120; // x14
  char *v121; // x21
  __int64 v122; // x22
  unsigned __int64 v123; // x21
  int v124; // w17
  char *v125; // x14
  unsigned __int8 *v126; // x11
  unsigned __int8 *v127; // x2
  U32 v128; // w21
  BYTE *v129; // x17
  unsigned __int64 v130; // x11
  BYTE *v131; // x14
  __int128 v132; // t1
  __int64 v133; // x22
  BYTE *v134; // x2
  BYTE *v135; // x17
  BYTE *v136; // x14
  BYTE *v137; // x17
  __int128 *v138; // x2
  __int128 v139; // t1
  __int128 *v140; // x14
  _OWORD *v141; // x17
  unsigned __int64 v142; // x29
  __int128 v143; // q0
  __int128 v144; // q1
  __int128 *v145; // x14
  _OWORD *v146; // x17
  unsigned __int64 v147; // x28
  __int128 v148; // q0
  __int128 v149; // q1
  BYTE v150; // t1
  unsigned __int64 v151; // x14
  unsigned __int64 v152; // x11
  unsigned __int64 v153; // x17
  char *v154; // x14
  char *v155; // x21
  __int64 v156; // x22
  unsigned __int64 v157; // x21
  __int128 *v158; // x14
  _OWORD *v159; // x17
  unsigned __int64 v160; // x28
  __int128 v161; // q0
  __int128 v162; // q1
  BYTE v163; // t1
  unsigned __int64 v164; // x14
  unsigned __int64 v165; // x11
  seqDef *v166; // x25
  U32 v167; // w5
  U32 v168; // w12
  unsigned __int64 v169; // x17
  char *v170; // x14
  char *v171; // x7
  __int64 v172; // x21
  unsigned __int64 v173; // x7
  unsigned __int64 v174; // x14
  const BYTE *v175; // x7
  _DWORD *v176; // x17
  int v177; // w11
  __int64 v178; // x17
  const BYTE *v179; // x2
  const BYTE *v180; // x14
  char *v181; // x7
  const BYTE *v182; // x21
  char *v183; // x5
  char *v184; // x14
  char *v185; // x22
  unsigned __int64 v186; // x14
  unsigned __int64 v187; // x2
  const BYTE *v188; // x17
  char *v189; // x2
  __int64 v190; // x14
  __int64 v191; // t1
  __int64 v192; // t1
  unsigned __int64 v193; // x14
  char *v194; // x5
  unsigned __int64 v195; // x14
  unsigned __int64 v196; // x17
  unsigned __int64 v197; // x14
  unsigned __int64 v198; // x2
  __int64 v199; // x17
  const ZSTD_matchState_t *dictMatchState; // x12
  const BYTE *base; // x9
  __int64 dictLimit; // x10
  const BYTE *nextSrc; // x13
  const BYTE *v204; // x29
  unsigned __int8 *v205; // x16
  char *v206; // x15
  char *v207; // x5
  unsigned int targetLength; // w14
  unsigned int hashLog; // w2
  U32 *hashTable; // x4
  int v211; // w0
  unsigned __int64 v212; // x19
  unsigned __int64 v213; // x20
  _QWORD *v214; // x24
  const BYTE *v215; // x30
  char v216; // w23
  __int64 v217; // x12
  const ZSTD_matchState_t *v218; // x12
  const BYTE *v219; // x9
  __int64 v220; // x10
  const BYTE *v221; // x13
  const BYTE *v222; // x29
  const BYTE *v223; // x28
  char *v224; // x15
  char *v225; // x6
  unsigned int v226; // w14
  unsigned int v227; // w5
  U32 *v228; // x4
  int v229; // w0
  unsigned __int64 v230; // x19
  unsigned __int64 v231; // x20
  _QWORD *v232; // x24
  const BYTE *v233; // x30
  char v234; // w23
  __int64 v235; // x12
  const ZSTD_matchState_t *v236; // x12
  const BYTE *v237; // x9
  __int64 v238; // x10
  const BYTE *v239; // x13
  const BYTE *v240; // x29
  const BYTE *v241; // x28
  char *v242; // x15
  char *v243; // x6
  unsigned int v244; // w14
  unsigned int v245; // w5
  U32 *v246; // x4
  int v247; // w0
  unsigned __int64 v248; // x19
  unsigned __int64 v249; // x20
  _QWORD *v250; // x24
  const BYTE *v251; // x30
  char v252; // w23
  __int64 v253; // x12
  const BYTE *v254; // x21
  char *v255; // x17
  int v256; // w7
  __int64 v257; // x12
  __int64 v258; // x21
  const BYTE *v259; // x22
  unsigned __int64 v260; // x5
  char *v261; // x21
  _QWORD *v262; // x27
  char *v263; // x12
  unsigned __int64 v264; // x17
  const BYTE *v265; // x2
  unsigned __int64 v266; // x14
  unsigned __int64 v267; // x25
  const BYTE *v268; // x25
  char *v269; // x11
  const BYTE *v270; // x17
  unsigned __int64 v271; // x12
  unsigned __int64 v272; // x11
  __int64 v273; // x5
  const BYTE *v274; // x14
  _QWORD *v275; // x21
  char *v276; // x12
  char *v277; // x22
  unsigned __int64 v278; // x11
  unsigned __int64 v279; // x11
  _DWORD *v280; // x22
  _DWORD *v281; // x25
  _DWORD *v282; // x12
  __int64 v283; // x14
  __int64 v284; // t1
  __int64 v285; // t1
  unsigned __int64 v286; // x14
  char *v287; // x12
  unsigned __int64 v288; // x14
  unsigned __int64 v289; // x12
  const BYTE *v290; // x17
  char *v291; // x11
  const BYTE *v292; // x21
  char *v293; // x17
  BYTE *v294; // x22
  unsigned __int64 v295; // x12
  unsigned __int64 v296; // x21
  unsigned __int64 v297; // x25
  char *v298; // x27
  BYTE *v299; // x17
  BYTE *v300; // x17
  BYTE *v301; // x14
  BYTE *v302; // x17
  __int128 *v303; // x2
  __int128 v304; // t1
  __int128 *v305; // x14
  __int128 v306; // t1
  char *v307; // x14
  unsigned __int64 v308; // x22
  char *v309; // x14
  BYTE *v310; // x3
  char *v311; // x14
  BYTE v312; // t1
  unsigned __int64 v313; // x14
  seqDef *v314; // x17
  unsigned __int64 v315; // x14
  __int64 v316; // x14
  __int64 v317; // t1
  __int64 v318; // t1
  unsigned __int64 v319; // x14
  char *v320; // x14
  unsigned __int8 *v321; // x11
  unsigned __int8 *v322; // x17
  BYTE *v323; // x17
  U32 v324; // w2
  unsigned __int64 v325; // x11
  BYTE *v326; // x14
  __int128 v327; // t1
  unsigned __int64 v328; // x22
  BYTE *v329; // x21
  BYTE *v330; // x17
  BYTE *v331; // x14
  BYTE *v332; // x17
  __int128 *v333; // x3
  __int128 v334; // t1
  __int64 v335; // x14
  __int64 v336; // t1
  __int64 v337; // t1
  unsigned __int64 v338; // x14
  char *v339; // x12
  unsigned __int64 v340; // x14
  unsigned __int64 v341; // x12
  unsigned __int64 v342; // x17
  char *v343; // x14
  char *v344; // x21
  __int64 v345; // x22
  unsigned __int64 v346; // x21
  int v347; // w17
  char *v348; // x14
  unsigned __int8 *v349; // x11
  unsigned __int8 *v350; // x2
  U32 v351; // w21
  BYTE *v352; // x17
  unsigned __int64 v353; // x11
  BYTE *v354; // x14
  __int128 v355; // t1
  signed __int64 v356; // x22
  BYTE *v357; // x2
  BYTE *v358; // x17
  BYTE *v359; // x14
  BYTE *v360; // x17
  __int128 *v361; // x2
  __int128 v362; // t1
  __int128 *v363; // x14
  _OWORD *v364; // x17
  unsigned __int64 v365; // x29
  __int128 v366; // q0
  __int128 v367; // q1
  __int128 *v368; // x14
  _OWORD *v369; // x17
  unsigned __int64 v370; // x28
  __int128 v371; // q0
  __int128 v372; // q1
  BYTE v373; // t1
  unsigned __int64 v374; // x14
  unsigned __int64 v375; // x11
  unsigned __int64 v376; // x17
  char *v377; // x14
  char *v378; // x21
  __int64 v379; // x22
  unsigned __int64 v380; // x21
  __int128 *v381; // x14
  _OWORD *v382; // x17
  unsigned __int64 v383; // x28
  __int128 v384; // q0
  __int128 v385; // q1
  BYTE v386; // t1
  unsigned __int64 v387; // x14
  unsigned __int64 v388; // x11
  seqDef *v389; // x25
  U32 v390; // w5
  U32 v391; // w12
  unsigned __int64 v392; // x17
  char *v393; // x14
  char *v394; // x7
  __int64 v395; // x21
  unsigned __int64 v396; // x7
  unsigned __int64 v397; // x14
  const BYTE *v398; // x7
  _DWORD *v399; // x17
  int v400; // w11
  __int64 v401; // x17
  const BYTE *v402; // x2
  const BYTE *v403; // x14
  char *v404; // x7
  const BYTE *v405; // x21
  char *v406; // x5
  char *v407; // x14
  char *v408; // x22
  unsigned __int64 v409; // x14
  unsigned __int64 v410; // x2
  const BYTE *v411; // x17
  char *v412; // x2
  __int64 v413; // x14
  __int64 v414; // t1
  __int64 v415; // t1
  unsigned __int64 v416; // x14
  char *v417; // x5
  unsigned __int64 v418; // x14
  unsigned __int64 v419; // x17
  unsigned __int64 v420; // x14
  unsigned __int64 v421; // x2
  int v422; // w17
  const BYTE *v423; // x21
  char *v424; // x17
  __int64 v425; // x12
  int v426; // w7
  __int64 v427; // x14
  const BYTE *v428; // x22
  unsigned __int64 v429; // x17
  __int64 v430; // x25
  __int64 v431; // x21
  unsigned __int64 v432; // x2
  char *v433; // x21
  _QWORD *v434; // x27
  char *v435; // x12
  char *v436; // x17
  const BYTE *v437; // x6
  unsigned __int64 v438; // x14
  unsigned __int64 v439; // x25
  const BYTE *v440; // x25
  char *v441; // x11
  const BYTE *v442; // x17
  unsigned __int64 v443; // x12
  unsigned __int64 v444; // x11
  __int64 v445; // x2
  const BYTE *v446; // x14
  _QWORD *v447; // x21
  char *v448; // x12
  char *v449; // x22
  unsigned __int64 v450; // x11
  unsigned __int64 v451; // x11
  _DWORD *v452; // x22
  char *v453; // x25
  _DWORD *v454; // x12
  __int64 v455; // x14
  __int64 v456; // t1
  __int64 v457; // t1
  unsigned __int64 v458; // x14
  char *v459; // x12
  unsigned __int64 v460; // x14
  unsigned __int64 v461; // x12
  const BYTE *v462; // x17
  char *v463; // x11
  unsigned __int64 v464; // x6
  const BYTE *v465; // x21
  char *v466; // x17
  BYTE *v467; // x22
  unsigned __int64 v468; // x12
  unsigned __int64 v469; // x21
  unsigned __int64 v470; // x25
  char *v471; // x27
  BYTE *v472; // x17
  BYTE *v473; // x17
  BYTE *v474; // x14
  BYTE *v475; // x17
  __int128 *v476; // x3
  __int128 v477; // t1
  __int128 *v478; // x14
  __int128 v479; // t1
  char *v480; // x14
  unsigned __int64 v481; // x22
  char *v482; // x14
  BYTE *v483; // x3
  char *v484; // x14
  BYTE v485; // t1
  unsigned __int64 v486; // x14
  seqDef *sequences; // x17
  unsigned __int64 v488; // x14
  __int64 v489; // x14
  __int64 v490; // t1
  __int64 v491; // t1
  unsigned __int64 v492; // x14
  char *v493; // x14
  unsigned __int8 *v494; // x11
  unsigned __int8 *v495; // x17
  BYTE *v496; // x17
  U32 v497; // w5
  unsigned __int64 v498; // x11
  BYTE *v499; // x14
  __int128 v500; // t1
  unsigned __int64 v501; // x22
  BYTE *v502; // x21
  BYTE *v503; // x17
  BYTE *v504; // x14
  BYTE *v505; // x17
  __int128 *v506; // x3
  __int128 v507; // t1
  __int64 v508; // x14
  __int64 v509; // t1
  __int64 v510; // t1
  unsigned __int64 v511; // x14
  char *v512; // x12
  unsigned __int64 v513; // x14
  unsigned __int64 v514; // x12
  unsigned __int64 v515; // x17
  char *v516; // x14
  char *v517; // x21
  __int64 v518; // x22
  unsigned __int64 v519; // x21
  int v520; // w17
  char *v521; // x14
  unsigned __int8 *v522; // x11
  unsigned __int8 *v523; // x2
  U32 v524; // w21
  BYTE *lit; // x17
  unsigned __int64 v526; // x11
  BYTE *v527; // x14
  __int128 v528; // t1
  unsigned __int64 v529; // x22
  BYTE *v530; // x5
  BYTE *v531; // x17
  BYTE *v532; // x14
  BYTE *v533; // x17
  __int128 *v534; // x3
  __int128 v535; // t1
  __int128 *v536; // x14
  _OWORD *v537; // x17
  unsigned __int64 v538; // x29
  __int128 v539; // q0
  __int128 v540; // q1
  __int128 *v541; // x14
  _OWORD *v542; // x17
  unsigned __int64 v543; // x28
  __int128 v544; // q0
  __int128 v545; // q1
  BYTE v546; // t1
  unsigned __int64 v547; // x14
  unsigned __int64 v548; // x11
  unsigned __int64 v549; // x17
  char *v550; // x14
  char *v551; // x21
  __int64 v552; // x22
  unsigned __int64 v553; // x21
  __int128 *v554; // x14
  _OWORD *v555; // x17
  unsigned __int64 v556; // x28
  __int128 v557; // q0
  __int128 v558; // q1
  BYTE v559; // t1
  unsigned __int64 v560; // x14
  unsigned __int64 v561; // x11
  seqDef *v562; // x25
  U32 v563; // w14
  __int64 v564; // x12
  U32 v565; // w7
  U32 v566; // w12
  unsigned __int64 v567; // x17
  char *v568; // x14
  char *v569; // x7
  __int64 v570; // x21
  unsigned __int64 v571; // x7
  unsigned __int64 v572; // x14
  const BYTE *v573; // x7
  _DWORD *v574; // x17
  int v575; // w11
  __int64 v576; // x17
  const BYTE *v577; // x2
  const BYTE *v578; // x14
  char *v579; // x7
  const BYTE *v580; // x21
  char *v581; // x5
  char *v582; // x14
  char *v583; // x22
  unsigned __int64 v584; // x14
  unsigned __int64 v585; // x2
  const BYTE *v586; // x17
  char *v587; // x2
  char *v588; // x5
  unsigned __int64 v589; // x14
  __int64 v590; // x14
  __int64 v591; // t1
  __int64 v592; // t1
  unsigned __int64 v593; // x14
  unsigned __int64 v594; // x17
  unsigned __int64 v595; // x14
  unsigned __int64 v596; // x2
  __int64 v597; // x17
  const BYTE *v598; // x21
  char *v599; // x17
  __int64 v600; // x12
  int v601; // w7
  __int64 v602; // x14
  const BYTE *v603; // x22
  unsigned __int64 v604; // x17
  __int64 v605; // x25
  __int64 v606; // x21
  unsigned __int64 v607; // x5
  char *v608; // x21
  _QWORD *v609; // x27
  char *v610; // x12
  unsigned __int64 v611; // x17
  const BYTE *v612; // x2
  unsigned __int64 v613; // x14
  unsigned __int64 v614; // x25
  const BYTE *v615; // x25
  char *v616; // x11
  const BYTE *v617; // x17
  unsigned __int64 v618; // x12
  unsigned __int64 v619; // x11
  __int64 v620; // x5
  const BYTE *v621; // x14
  _QWORD *v622; // x21
  char *v623; // x12
  char *v624; // x22
  unsigned __int64 v625; // x11
  unsigned __int64 v626; // x11
  _DWORD *v627; // x22
  _DWORD *v628; // x25
  _DWORD *v629; // x12
  __int64 v630; // x14
  __int64 v631; // t1
  __int64 v632; // t1
  unsigned __int64 v633; // x14
  char *v634; // x12
  unsigned __int64 v635; // x14
  unsigned __int64 v636; // x12
  const BYTE *v637; // x17
  char *v638; // x11
  const BYTE *v639; // x21
  char *v640; // x17
  BYTE *v641; // x22
  unsigned __int64 v642; // x12
  unsigned __int64 v643; // x21
  unsigned __int64 v644; // x25
  char *v645; // x27
  BYTE *v646; // x17
  BYTE *v647; // x17
  BYTE *v648; // x14
  BYTE *v649; // x17
  __int128 *v650; // x2
  __int128 v651; // t1
  __int128 *v652; // x14
  __int128 v653; // t1
  char *v654; // x14
  unsigned __int64 v655; // x22
  char *v656; // x14
  BYTE *v657; // x3
  char *v658; // x14
  BYTE v659; // t1
  unsigned __int64 v660; // x14
  seqDef *v661; // x17
  unsigned __int64 v662; // x14
  __int64 v663; // x14
  __int64 v664; // t1
  __int64 v665; // t1
  unsigned __int64 v666; // x14
  char *v667; // x14
  unsigned __int8 *v668; // x11
  unsigned __int8 *v669; // x17
  BYTE *v670; // x17
  U32 v671; // w2
  unsigned __int64 v672; // x11
  BYTE *v673; // x14
  __int128 v674; // t1
  unsigned __int64 v675; // x22
  BYTE *v676; // x21
  BYTE *v677; // x17
  BYTE *v678; // x14
  BYTE *v679; // x17
  __int128 *v680; // x3
  __int128 v681; // t1
  __int64 v682; // x14
  __int64 v683; // t1
  __int64 v684; // t1
  unsigned __int64 v685; // x14
  char *v686; // x12
  unsigned __int64 v687; // x14
  unsigned __int64 v688; // x12
  unsigned __int64 v689; // x17
  char *v690; // x14
  char *v691; // x21
  __int64 v692; // x22
  unsigned __int64 v693; // x21
  int v694; // w17
  char *v695; // x14
  unsigned __int8 *v696; // x11
  unsigned __int8 *v697; // x2
  U32 v698; // w21
  BYTE *v699; // x17
  unsigned __int64 v700; // x11
  BYTE *v701; // x14
  __int128 v702; // t1
  __int64 v703; // x22
  BYTE *v704; // x2
  BYTE *v705; // x17
  BYTE *v706; // x14
  BYTE *v707; // x17
  __int128 *v708; // x2
  __int128 v709; // t1
  __int128 *v710; // x14
  _OWORD *v711; // x17
  unsigned __int64 v712; // x29
  __int128 v713; // q0
  __int128 v714; // q1
  __int128 *v715; // x14
  _OWORD *v716; // x17
  unsigned __int64 v717; // x28
  __int128 v718; // q0
  __int128 v719; // q1
  BYTE v720; // t1
  unsigned __int64 v721; // x14
  unsigned __int64 v722; // x11
  unsigned __int64 v723; // x17
  char *v724; // x14
  char *v725; // x21
  __int64 v726; // x22
  unsigned __int64 v727; // x21
  __int128 *v728; // x14
  _OWORD *v729; // x17
  unsigned __int64 v730; // x28
  __int128 v731; // q0
  __int128 v732; // q1
  BYTE v733; // t1
  unsigned __int64 v734; // x14
  unsigned __int64 v735; // x11
  seqDef *v736; // x25
  U32 v737; // w5
  U32 v738; // w12
  unsigned __int64 v739; // x17
  char *v740; // x14
  char *v741; // x7
  __int64 v742; // x21
  unsigned __int64 v743; // x7
  unsigned __int64 v744; // x14
  const BYTE *v745; // x7
  _DWORD *v746; // x17
  int v747; // w11
  __int64 v748; // x17
  const BYTE *v749; // x2
  const BYTE *v750; // x14
  char *v751; // x7
  const BYTE *v752; // x21
  char *v753; // x5
  char *v754; // x14
  char *v755; // x22
  unsigned __int64 v756; // x14
  unsigned __int64 v757; // x2
  const BYTE *v758; // x17
  char *v759; // x2
  __int64 v760; // x14
  __int64 v761; // t1
  __int64 v762; // t1
  unsigned __int64 v763; // x14
  char *v764; // x5
  unsigned __int64 v765; // x14
  unsigned __int64 v766; // x17
  unsigned __int64 v767; // x14
  unsigned __int64 v768; // x2
  __int64 v769; // x17
  const BYTE *v771; // [xsp+8h] [xbp-D8h]
  const BYTE *v772; // [xsp+8h] [xbp-D8h]
  const BYTE *v773; // [xsp+8h] [xbp-D8h]
  const BYTE *v774; // [xsp+10h] [xbp-D0h]
  const BYTE *v775; // [xsp+18h] [xbp-C8h]
  const BYTE *v776; // [xsp+18h] [xbp-C8h]
  const BYTE *v777; // [xsp+18h] [xbp-C8h]
  unsigned __int64 v778; // [xsp+20h] [xbp-C0h]
  const BYTE *v779; // [xsp+20h] [xbp-C0h]
  unsigned __int64 v780; // [xsp+20h] [xbp-C0h]
  unsigned __int64 v781; // [xsp+20h] [xbp-C0h]
  U32 *v782; // [xsp+30h] [xbp-B0h]
  const BYTE *v783; // [xsp+38h] [xbp-A8h]
  int v784; // [xsp+40h] [xbp-A0h]
  int v785; // [xsp+40h] [xbp-A0h]
  int v786; // [xsp+40h] [xbp-A0h]
  U32 *v787; // [xsp+48h] [xbp-98h]
  int v788; // [xsp+48h] [xbp-98h]
  U32 *v789; // [xsp+48h] [xbp-98h]
  U32 *v790; // [xsp+48h] [xbp-98h]
  __int64 v791; // [xsp+50h] [xbp-90h]
  U32 *v792; // [xsp+50h] [xbp-90h]
  __int64 v793; // [xsp+50h] [xbp-90h]
  __int64 v794; // [xsp+50h] [xbp-90h]
  __int64 v795; // [xsp+58h] [xbp-88h]
  __int64 v796; // [xsp+58h] [xbp-88h]
  __int64 v797; // [xsp+58h] [xbp-88h]
  __int64 v798; // [xsp+58h] [xbp-88h]
  char *v799; // [xsp+60h] [xbp-80h]
  __int64 v800; // [xsp+60h] [xbp-80h]
  char *v801; // [xsp+60h] [xbp-80h]
  char *v802; // [xsp+60h] [xbp-80h]
  char *v803; // [xsp+68h] [xbp-78h]
  char *v804; // [xsp+68h] [xbp-78h]
  char *v805; // [xsp+68h] [xbp-78h]
  char *v806; // [xsp+68h] [xbp-78h]
  int v807; // [xsp+70h] [xbp-70h]
  char *v808; // [xsp+70h] [xbp-70h]
  int v809; // [xsp+70h] [xbp-70h]
  int v810; // [xsp+70h] [xbp-70h]
  int v811; // [xsp+78h] [xbp-68h]

  minMatch = ms->cParams.minMatch;
  if ( minMatch == 5 )
  {
    dictMatchState = ms->dictMatchState;
    base = ms->window.base;
    dictLimit = ms->window.dictLimit;
    v10 = *rep;
    v9 = rep[1];
    nextSrc = dictMatchState->window.nextSrc;
    v204 = dictMatchState->window.base;
    v205 = &base[dictLimit];
    v796 = dictMatchState->window.dictLimit;
    v14 = src + srcSize;
    v206 = src + srcSize - 8;
    if ( dictMatchState->window.nextSrc + src - (base + dictLimit) == v204 + v796 )
      v207 = src + 1;
    else
      v207 = src;
    if ( v207 >= v206 )
      goto LABEL_1171;
    v782 = rep;
    v783 = &v204[v796];
    targetLength = ms->cParams.targetLength;
    hashLog = ms->cParams.hashLog;
    v808 = v14 - 3;
    hashTable = ms->hashTable;
    v804 = v14 - 1;
    v792 = dictMatchState->hashTable;
    v774 = v204 + 12;
    v779 = v204 - 1;
    v211 = dictLimit - 1;
    v212 = (v14 - 7);
    v213 = (v14 - 32);
    v214 = v205 + 8;
    v215 = &v204[-(dictLimit + v204 - nextSrc)];
    v216 = 64 - hashLog;
    v788 = 64 - dictMatchState->cParams.hashLog;
    if ( targetLength )
      v217 = targetLength;
    else
      v217 = 1;
    v811 = dictLimit + v204 - nextSrc;
    v800 = v217;
    while ( 1 )
    {
      v425 = *v207;
      v426 = v207 - base;
      v427 = 1 - v10 + v207 - base;
      v428 = &v204[(v427 - v811)];
      v429 = 0xCF1BBCDCBB000000LL * *v207;
      v430 = v429 >> v216;
      v431 = hashTable[v430];
      if ( v427 >= dictLimit )
        v428 = &base[v427];
      hashTable[v430] = v426;
      if ( (v211 - v427) < 3 || (v432 = (v207 + 1), *v428 != *(v207 + 1)) )
      {
        if ( v431 <= dictLimit )
        {
          v445 = v792[v429 >> v788];
          if ( v445 <= v796 || (v446 = &v204[v445], *&v204[v445] != v425) )
          {
LABEL_633:
            v207 += v800 + ((v207 - src) >> 8);
            goto LABEL_886;
          }
          v447 = v446 + 4;
          v448 = v207 + 4;
          if ( &v207[nextSrc - v446] >= v14 )
            v449 = v14;
          else
            v449 = &v207[nextSrc - v446];
          if ( v449 - 7 <= v448 )
          {
            v462 = v446 + 4;
            v463 = v207 + 4;
LABEL_665:
            if ( v463 < v449 - 3 && *v462 == *v463 )
            {
              v463 += 4;
              v462 += 4;
            }
            v464 = v783;
            if ( v463 < v449 - 1 )
            {
              if ( *v462 == *v463 )
              {
                v463 += 2;
                v462 += 2;
              }
              v464 = v783;
            }
            if ( v463 < v449 && *v462 == *v463 )
              ++v463;
            v451 = v463 - v448;
          }
          else
          {
            v450 = *v448 ^ *v447;
            if ( v450 )
            {
              v451 = __clz(__rbit64(v450)) >> 3;
            }
            else
            {
              v462 = &v774[v445];
              v463 = v207 + 12;
              do
              {
                if ( v463 >= v449 - 7 )
                  goto LABEL_665;
                v509 = *v462;
                v462 += 8;
                v508 = v509;
                v510 = *v463;
                v463 += 8;
                v511 = v510 ^ v508;
              }
              while ( !v511 );
              v451 = &v463[(__clz(__rbit64(v511)) >> 3) - 8] - v448;
            }
            v464 = v783;
          }
          if ( (v447 + v451) == nextSrc )
          {
            v512 = &v448[v451];
            if ( v212 <= v512 )
            {
              v423 = &base[dictLimit];
              v424 = v512;
            }
            else
            {
              v513 = *v512 ^ *v205;
              if ( v513 )
              {
                v514 = __clz(__rbit64(v513)) >> 3;
                goto LABEL_773;
              }
              v549 = 0;
              v550 = &v207[v451];
              while ( 1 )
              {
                v551 = &v550[v549];
                if ( &v550[v549 + 12] >= v212 )
                  break;
                v552 = v214[v549 / 8];
                v549 += 8LL;
                v553 = *(v551 + 12) ^ v552;
                if ( v553 )
                {
                  v514 = &v207[v451 + 4 + (__clz(__rbit64(v553)) >> 3) + v549] - v512;
                  goto LABEL_773;
                }
              }
              v423 = &v214[v549 / 8];
              v424 = &v207[v451 + 12 + v549];
            }
            if ( v424 < v808 && *v423 == *v424 )
            {
              v424 += 4;
              v423 += 4;
            }
            if ( v424 < v804 && *v423 == *v424 )
            {
              v424 += 2;
              v423 += 2;
            }
            if ( v424 < v14 && *v423 == *v424 )
              ++v424;
            v514 = v424 - v512;
LABEL_773:
            v451 += v514;
          }
          v520 = v426 - v445;
          v468 = v451 + 4;
          if ( v207 <= src )
          {
            v432 = v207;
          }
          else
          {
            v521 = v207 - 1;
            v522 = &v779[v445];
            while ( *v521 == *v522 )
            {
              ++v468;
              v523 = (v521 - 1);
              if ( v521 > src )
              {
                v99 = v522-- > v464;
                --v521;
                if ( v99 )
                  continue;
              }
              v207 = (v523 + 1);
              goto LABEL_782;
            }
            v207 = v521 + 1;
LABEL_782:
            v432 = v207;
          }
          v470 = v468 - 3;
          v524 = v520 - v811;
          lit = seqStore->lit;
          v526 = v207 - src;
          if ( v432 <= v213 )
          {
            *lit = *src;
            v531 = seqStore->lit;
            if ( v526 > 0x10 )
            {
              v532 = v531 + 16;
              v533 = &v531[v526];
              v534 = (src + 16);
              do
              {
                v535 = *v534++;
                *v532 = v535;
                v532 += 16;
              }
              while ( v532 < v533 );
              goto LABEL_821;
            }
            seqStore->lit = &v531[v526];
          }
          else
          {
            if ( v213 >= src )
            {
              v527 = &lit[v213 - src];
              do
              {
                v528 = *src;
                src = src + 16;
                *lit = v528;
                lit += 16;
              }
              while ( lit < v527 );
              src = v14 - 32;
              lit = v527;
            }
            if ( src < v432 )
            {
              v529 = v432 - src;
              if ( v432 - src < 0x20 )
              {
                v530 = lit;
                goto LABEL_820;
              }
              if ( lit < v432 && src < v432 + lit - src )
              {
                v530 = lit;
                goto LABEL_820;
              }
              v554 = (src + 16);
              v530 = &lit[v529 & 0xFFFFFFFFFFFFFFE0LL];
              src = src + (v529 & 0xFFFFFFFFFFFFFFE0LL);
              v555 = lit + 16;
              v556 = v529 & 0xFFFFFFFFFFFFFFE0LL;
              do
              {
                v557 = *(v554 - 1);
                v558 = *v554;
                v554 += 2;
                v556 -= 32LL;
                *(v555 - 1) = v557;
                *v555 = v558;
                v555 += 2;
              }
              while ( v556 );
              if ( (v529 & 0xFFFFFFFFFFFFFFE0LL) != v529 )
              {
                do
                {
LABEL_820:
                  v559 = *src;
                  src = src + 1;
                  *v530++ = v559;
                }
                while ( src < v432 );
              }
            }
LABEL_821:
            seqStore->lit += v526;
            if ( v526 >= 0x10000 )
            {
              v560 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 1;
              seqStore->longLengthPos = v560;
            }
          }
          sequences = seqStore->sequences;
          sequences->litLength = v526;
          sequences->offset = v524 + 3;
          if ( v470 >= 0x10000 )
          {
            v561 = (sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 2;
            seqStore->longLengthPos = v561;
          }
          v9 = v10;
          v10 = v524;
          goto LABEL_826;
        }
        v440 = &base[v431];
        if ( *&base[v431] != *v207 )
          goto LABEL_633;
        v441 = v207 + 4;
        v442 = v440 + 4;
        if ( v212 <= (v207 + 4) )
        {
          v454 = v207 + 4;
LABEL_646:
          if ( v454 < v808 && *v442 == *v454 )
          {
            ++v454;
            v442 += 4;
          }
          if ( v454 < v804 && *v442 == *v454 )
          {
            v454 = (v454 + 2);
            v442 += 2;
          }
          if ( v454 < v14 && *v442 == *v454 )
            v454 = (v454 + 1);
        }
        else
        {
          v443 = *v441 ^ *v442;
          if ( v443 )
          {
            v444 = __clz(__rbit64(v443)) >> 3;
            goto LABEL_725;
          }
          v442 = &base[v431 + 12];
          v454 = v207 + 12;
          do
          {
            if ( v454 >= v212 )
              goto LABEL_646;
            v490 = *v442;
            v442 += 8;
            v489 = v490;
            v491 = *v454;
            v454 += 2;
            v492 = v491 ^ v489;
          }
          while ( !v492 );
          v454 = (v454 + (__clz(__rbit64(v492)) >> 3) - 8);
        }
        v444 = v454 - v441;
LABEL_725:
        v468 = v444 + 4;
        if ( v207 <= src )
        {
          v432 = v207;
        }
        else
        {
          v493 = v207 - 1;
          v494 = &base[v431 - 1];
          while ( *v493 == *v494 )
          {
            ++v468;
            v495 = (v493 - 1);
            if ( v493 > src )
            {
              v99 = v494-- > v205;
              --v493;
              if ( v99 )
                continue;
            }
            v432 = (v495 + 1);
            goto LABEL_733;
          }
          v432 = (v493 + 1);
        }
LABEL_733:
        v496 = seqStore->lit;
        v497 = v207 - v440;
        v498 = v432 - src;
        v470 = v468 - 3;
        if ( v432 <= v213 )
        {
          *v496 = *src;
          v503 = seqStore->lit;
          if ( v498 > 0x10 )
          {
            v504 = v503 + 16;
            v505 = &v503[v498];
            v506 = (src + 16);
            do
            {
              v507 = *v506++;
              *v504 = v507;
              v504 += 16;
            }
            while ( v504 < v505 );
            goto LABEL_804;
          }
          seqStore->lit = &v503[v498];
        }
        else
        {
          if ( v213 >= src )
          {
            v499 = &v496[v213 - src];
            do
            {
              v500 = *src;
              src = src + 16;
              *v496 = v500;
              v496 += 16;
            }
            while ( v496 < v499 );
            src = v14 - 32;
            v496 = v499;
          }
          if ( src < v432 )
          {
            v501 = v432 - src;
            if ( v432 - src < 0x20 )
            {
              v502 = v496;
              goto LABEL_803;
            }
            if ( v496 < v432 && src < v432 + v496 - src )
            {
              v502 = v496;
              goto LABEL_803;
            }
            v541 = (src + 16);
            v502 = &v496[v501 & 0xFFFFFFFFFFFFFFE0LL];
            src = src + (v501 & 0xFFFFFFFFFFFFFFE0LL);
            v542 = v496 + 16;
            v543 = v501 & 0xFFFFFFFFFFFFFFE0LL;
            do
            {
              v544 = *(v541 - 1);
              v545 = *v541;
              v541 += 2;
              v543 -= 32LL;
              *(v542 - 1) = v544;
              *v542 = v545;
              v542 += 2;
            }
            while ( v543 );
            if ( (v501 & 0xFFFFFFFFFFFFFFE0LL) != v501 )
            {
              do
              {
LABEL_803:
                v546 = *src;
                src = src + 1;
                *v502++ = v546;
              }
              while ( src < v432 );
            }
          }
LABEL_804:
          seqStore->lit += v498;
          if ( v498 >= 0x10000 )
          {
            v547 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 1;
            seqStore->longLengthPos = v547;
          }
        }
        sequences = seqStore->sequences;
        sequences->litLength = v498;
        sequences->offset = v497 + 3;
        if ( v470 >= 0x10000 )
        {
          v548 = (sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 2;
          seqStore->longLengthPos = v548;
        }
        v9 = v10;
        v10 = v497;
        goto LABEL_826;
      }
      v433 = v427 >= dictLimit ? v14 : nextSrc;
      v434 = v428 + 4;
      v435 = v207 + 5;
      v436 = &v207[v433 - (v428 + 4) + 5] >= v14 ? v14 : &v207[v433 - (v428 + 4) + 5];
      v437 = v204;
      if ( v436 - 7 <= v435 )
      {
        v452 = v428 + 4;
        v453 = v207 + 5;
LABEL_635:
        if ( v453 < v436 - 3 && *v452 == *v453 )
        {
          v453 += 4;
          ++v452;
        }
        if ( v453 < v436 - 1 && *v452 == *v453 )
        {
          v453 += 2;
          v452 = (v452 + 2);
        }
        if ( v453 < v436 && *v452 == *v453 )
          ++v453;
        v439 = v453 - v435;
      }
      else
      {
        v438 = *v435 ^ *v434;
        if ( v438 )
        {
          v439 = __clz(__rbit64(v438)) >> 3;
        }
        else
        {
          v452 = v428 + 12;
          v453 = v207 + 13;
          do
          {
            if ( v453 >= v436 - 7 )
              goto LABEL_635;
            v456 = *v452;
            v452 += 2;
            v455 = v456;
            v457 = *v453;
            v453 += 8;
            v458 = v457 ^ v455;
          }
          while ( !v458 );
          v439 = &v453[(__clz(__rbit64(v458)) >> 3) - 8] - v435;
        }
      }
      if ( v434 + v439 == v433 )
      {
        v459 = &v435[v439];
        if ( v212 <= v459 )
        {
          v465 = &base[dictLimit];
          v466 = v459;
        }
        else
        {
          v460 = *v459 ^ *v205;
          if ( v460 )
          {
            v461 = __clz(__rbit64(v460)) >> 3;
            goto LABEL_687;
          }
          v515 = 0;
          v516 = &v207[v439];
          while ( 1 )
          {
            v517 = &v516[v515];
            if ( &v516[v515 + 13] >= v212 )
              break;
            v518 = v214[v515 / 8];
            v515 += 8LL;
            v519 = *(v517 + 13) ^ v518;
            if ( v519 )
            {
              v461 = &v207[v439 + 5 + (__clz(__rbit64(v519)) >> 3) + v515] - v459;
              goto LABEL_687;
            }
          }
          v465 = &v214[v515 / 8];
          v466 = &v207[v439 + 13 + v515];
        }
        if ( v466 < v808 && *v465 == *v466 )
        {
          v466 += 4;
          v465 += 4;
        }
        if ( v466 < v804 && *v465 == *v466 )
        {
          v466 += 2;
          v465 += 2;
        }
        if ( v466 < v14 && *v465 == *v466 )
          ++v466;
        v461 = v466 - v459;
LABEL_687:
        v439 += v461;
      }
      v467 = seqStore->lit;
      v468 = v439 + 4;
      v469 = v432 - src;
      v470 = v439 + 1;
      if ( v432 > v213 )
        break;
      *v467 = *src;
      v473 = seqStore->lit;
      if ( v469 > 0x10 )
      {
        v474 = v473 + 16;
        v475 = &v473[v469];
        v476 = (src + 16);
        do
        {
          v477 = *v476++;
          *v474 = v477;
          v474 += 16;
        }
        while ( v474 < v475 );
LABEL_715:
        seqStore->lit += v469;
        if ( v469 >= 0x10000 )
        {
          v486 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 1;
          seqStore->longLengthPos = v486;
        }
        goto LABEL_718;
      }
      seqStore->lit = &v473[v469];
LABEL_718:
      sequences = seqStore->sequences;
      sequences->litLength = v469;
      sequences->offset = 1;
      if ( v470 >= 0x10000 )
      {
        v488 = (sequences - seqStore->sequencesStart) >> 3;
        seqStore->longLengthID = 2;
        seqStore->longLengthPos = v488;
      }
LABEL_826:
      src = (v432 + v468);
      sequences->matchLength = v470;
      v562 = sequences + 1;
      seqStore->sequences = sequences + 1;
      if ( v432 + v468 > v206 )
        goto LABEL_885;
      v563 = v426 + 2;
      v564 = *&base[v426 + 2];
      v565 = v10;
      hashTable[(0xCF1BBCDCBB000000LL * v564) >> v216] = v563;
      hashTable[(0xCF1BBCDCBB000000LL * *(src - 2)) >> v216] = src - 2 - base;
      v566 = v9;
      while ( 1 )
      {
        v575 = src - base;
        v576 = src - base - v566;
        v10 = v566;
        v577 = v576 >= dictLimit ? base : v215;
        v566 = v565;
        if ( (v211 - v576) < 3 )
          break;
        v578 = &v577[v576];
        if ( *&v577[v576] != *src )
          break;
        if ( v576 >= dictLimit )
          v579 = v14;
        else
          v579 = nextSrc;
        v580 = v578 + 4;
        v581 = src + 4;
        v582 = src + v579 - v578;
        if ( v582 >= v14 )
          v583 = v14;
        else
          v583 = v582;
        if ( v583 - 7 <= v581 )
        {
          v586 = v580;
          v587 = src + 4;
LABEL_848:
          if ( v587 < v583 - 3 && *v586 == *v587 )
          {
            v587 += 4;
            v586 += 4;
          }
          if ( v587 < v583 - 1 && *v586 == *v587 )
          {
            v587 += 2;
            v586 += 2;
          }
          if ( v587 < v583 && *v586 == *v587 )
            ++v587;
          v585 = v587 - v581;
        }
        else
        {
          v584 = *v581 ^ *v580;
          if ( v584 )
          {
            v585 = __clz(__rbit64(v584)) >> 3;
          }
          else
          {
            v586 = &v577[v576 + 12];
            v587 = src + 12;
            do
            {
              if ( v587 >= v583 - 7 )
                goto LABEL_848;
              v591 = *v586;
              v586 += 8;
              v590 = v591;
              v592 = *v587;
              v587 += 8;
              v593 = v592 ^ v590;
            }
            while ( !v593 );
            v585 = &v587[(__clz(__rbit64(v593)) >> 3) - 8] - v581;
          }
        }
        if ( &v580[v585] != v579 )
          goto LABEL_878;
        v588 = &v581[v585];
        if ( v212 <= v588 )
        {
          v573 = &base[dictLimit];
          v574 = v588;
LABEL_867:
          if ( v574 < v808 && *v573 == *v574 )
          {
            ++v574;
            v573 += 4;
          }
          if ( v574 < v804 && *v573 == *v574 )
          {
            v574 = (v574 + 2);
            v573 += 2;
          }
          if ( v574 < v14 && *v573 == *v574 )
            v574 = (v574 + 1);
          v572 = v574 - v588;
          goto LABEL_877;
        }
        v589 = *v588 ^ *v205;
        if ( !v589 )
        {
          v567 = 0;
          v568 = src + v585;
          while ( 1 )
          {
            v569 = &v568[v567];
            if ( &v568[v567 + 12] >= v212 )
              break;
            v570 = v214[v567 / 8];
            v567 += 8LL;
            v571 = *(v569 + 12) ^ v570;
            if ( v571 )
            {
              v572 = src + v585 + (__clz(__rbit64(v571)) >> 3) + v567 + 4 - v588;
              goto LABEL_877;
            }
          }
          v573 = &v214[v567 / 8];
          v574 = src + v585 + v567 + 12;
          goto LABEL_867;
        }
        v572 = __clz(__rbit64(v589)) >> 3;
LABEL_877:
        v585 += v572;
LABEL_878:
        v594 = v585 + 1;
        if ( src <= v213 )
        {
          *seqStore->lit = *src;
          v562 = seqStore->sequences;
        }
        v595 = v585 + 4;
        v562->litLength = 0;
        v562->offset = 1;
        if ( v594 >= 0x10000 )
        {
          v596 = (v562 - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 2;
          seqStore->longLengthPos = v596;
        }
        v562->matchLength = v594;
        seqStore->sequences = ++v562;
        v597 = *src;
        src = src + v595;
        v565 = v10;
        hashTable[(0xCF1BBCDCBB000000LL * v597) >> v216] = v575;
        v9 = v566;
        v207 = src;
        if ( src > v206 )
          goto LABEL_886;
      }
      v9 = v10;
      v10 = v565;
LABEL_885:
      v207 = src;
LABEL_886:
      if ( v207 >= v206 )
        goto LABEL_1170;
    }
    if ( v213 >= src )
    {
      v472 = &v467[v213 - src];
      v478 = src;
      do
      {
        v479 = *v478++;
        *v467 = v479;
        v467 += 16;
      }
      while ( v467 < v472 );
      v471 = v14 - 32;
      if ( v213 >= v432 )
        goto LABEL_715;
    }
    else
    {
      v471 = src;
      v472 = seqStore->lit;
      if ( src >= v432 )
        goto LABEL_715;
    }
    if ( v207 <= src )
      v480 = src;
    else
      v480 = v207;
    if ( v480 <= v213 )
      v480 = v14 - 32;
    v481 = v480 - v471 + 1;
    if ( v481 < 0x20 )
      goto LABEL_712;
    if ( v207 <= src )
      v482 = src;
    else
      v482 = v207;
    if ( v482 <= v213 )
      v482 = v14 - 32;
    if ( v472 >= v482 + 1 || v471 >= (&v482[v472 + 1] - v471) )
    {
      v536 = (v471 + 16);
      v483 = &v472[v481 & 0xFFFFFFFFFFFFFFE0LL];
      v471 += v481 & 0xFFFFFFFFFFFFFFE0LL;
      v537 = v472 + 16;
      v538 = v481 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v539 = *(v536 - 1);
        v540 = *v536;
        v536 += 2;
        v538 -= 32LL;
        *(v537 - 1) = v539;
        *v537 = v540;
        v537 += 2;
      }
      while ( v538 );
      v204 = v437;
      if ( (v481 & 0xFFFFFFFFFFFFFFE0LL) == v481 )
        goto LABEL_715;
    }
    else
    {
LABEL_712:
      v483 = v472;
    }
    v484 = v471 - 1;
    do
    {
      v485 = *++v484;
      *v483++ = v485;
    }
    while ( v484 < v207 );
    goto LABEL_715;
  }
  if ( minMatch == 6 )
  {
    v218 = ms->dictMatchState;
    v219 = ms->window.base;
    v220 = ms->window.dictLimit;
    v10 = *rep;
    v9 = rep[1];
    v221 = v218->window.nextSrc;
    v222 = v218->window.base;
    v223 = &v219[v220];
    v793 = v218->window.dictLimit;
    v14 = src + srcSize;
    v224 = src + srcSize - 8;
    if ( v218->window.nextSrc + src - (v219 + v220) == v222 + v793 )
      v225 = src + 1;
    else
      v225 = src;
    v780 = &v222[v793];
    if ( v225 >= v224 )
      goto LABEL_1171;
    v782 = rep;
    v226 = ms->cParams.targetLength;
    v227 = ms->cParams.hashLog;
    v805 = v14 - 3;
    v228 = ms->hashTable;
    v801 = v14 - 1;
    v789 = v218->hashTable;
    v772 = v222 + 12;
    v776 = v222 - 1;
    v229 = v220 - 1;
    v230 = (v14 - 7);
    v231 = (v14 - 32);
    v232 = v223 + 8;
    v233 = &v222[-(v220 + v222 - v221)];
    v234 = 64 - v227;
    v785 = 64 - v218->cParams.hashLog;
    if ( v226 )
      v235 = v226;
    else
      v235 = 1;
    v809 = v220 + v222 - v221;
    v797 = v235;
LABEL_889:
    v600 = *v225;
    v601 = v225 - v219;
    v602 = 1 - v10 + v225 - v219;
    v603 = &v222[(v602 - v809)];
    v604 = 0xCF1BBCDCBF9B0000LL * *v225;
    v605 = v604 >> v234;
    v606 = v228[v605];
    if ( v602 >= v220 )
      v603 = &v219[v602];
    v228[v605] = v601;
    if ( (v229 - v602) >= 3 )
    {
      v607 = (v225 + 1);
      if ( *v603 == *(v225 + 1) )
      {
        if ( v602 >= v220 )
          v608 = v14;
        else
          v608 = v221;
        v609 = v603 + 4;
        v610 = v225 + 5;
        if ( &v225[v608 - (v603 + 4) + 5] >= v14 )
          v611 = v14;
        else
          v611 = &v225[v608 - (v603 + 4) + 5];
        v612 = v222;
        if ( v611 - 7 <= v610 )
        {
          v627 = v603 + 4;
          v628 = v225 + 5;
LABEL_917:
          if ( v628 < v611 - 3 )
          {
            if ( *v627 == *v628 )
            {
              ++v628;
              ++v627;
            }
            v223 = &v219[v220];
          }
          if ( v628 < v611 - 1 )
          {
            if ( *v627 == *v628 )
            {
              v628 = (v628 + 2);
              v627 = (v627 + 2);
            }
            v223 = &v219[v220];
          }
          if ( v628 < v611 && *v627 == *v628 )
            v628 = (v628 + 1);
          v614 = v628 - v610;
        }
        else
        {
          v613 = *v610 ^ *v609;
          if ( v613 )
          {
            v614 = __clz(__rbit64(v613)) >> 3;
          }
          else
          {
            v627 = v603 + 12;
            v628 = v225 + 13;
            do
            {
              if ( v628 >= v611 - 7 )
                goto LABEL_917;
              v631 = *v627;
              v627 += 2;
              v630 = v631;
              v632 = *v628;
              v628 += 2;
              v633 = v632 ^ v630;
              v223 = &v219[v220];
            }
            while ( !v633 );
            v614 = v628 + (__clz(__rbit64(v633)) >> 3) - 8 - v610;
          }
        }
        if ( v609 + v614 == v608 )
        {
          v634 = &v610[v614];
          if ( v230 <= v634 )
          {
            v639 = v223;
            v640 = v634;
          }
          else
          {
            v635 = *v634 ^ *v223;
            if ( v635 )
            {
              v636 = __clz(__rbit64(v635)) >> 3;
              goto LABEL_970;
            }
            v689 = 0;
            v690 = &v225[v614];
            while ( 1 )
            {
              v691 = &v690[v689];
              if ( &v690[v689 + 13] >= v230 )
                break;
              v692 = v232[v689 / 8];
              v689 += 8LL;
              v693 = *(v691 + 13) ^ v692;
              if ( v693 )
              {
                v636 = &v225[v614 + 5 + (__clz(__rbit64(v693)) >> 3) + v689] - v634;
                goto LABEL_970;
              }
            }
            v639 = &v232[v689 / 8];
            v640 = &v225[v614 + 13 + v689];
          }
          if ( v640 < v805 && *v639 == *v640 )
          {
            v640 += 4;
            v639 += 4;
          }
          if ( v640 < v801 && *v639 == *v640 )
          {
            v640 += 2;
            v639 += 2;
          }
          if ( v640 < v14 && *v639 == *v640 )
            ++v640;
          v636 = v640 - v634;
LABEL_970:
          v614 += v636;
        }
        v641 = seqStore->lit;
        v642 = v614 + 4;
        v643 = v607 - src;
        v644 = v614 + 1;
        if ( v607 <= v231 )
        {
          *v641 = *src;
          v647 = seqStore->lit;
          if ( v643 <= 0x10 )
          {
            seqStore->lit = &v647[v643];
LABEL_1001:
            v661 = seqStore->sequences;
            v661->litLength = v643;
            v661->offset = 1;
            if ( v644 >= 0x10000 )
            {
              v662 = (v661 - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v662;
            }
            goto LABEL_1107;
          }
          v648 = v647 + 16;
          v649 = &v647[v643];
          v650 = (src + 16);
          do
          {
            v651 = *v650++;
            *v648 = v651;
            v648 += 16;
          }
          while ( v648 < v649 );
        }
        else
        {
          if ( v231 >= src )
          {
            v646 = &v641[v231 - src];
            v652 = src;
            do
            {
              v653 = *v652++;
              *v641 = v653;
              v641 += 16;
            }
            while ( v641 < v646 );
            v645 = v14 - 32;
            if ( v231 >= v607 )
              goto LABEL_998;
          }
          else
          {
            v645 = src;
            v646 = seqStore->lit;
            if ( src >= v607 )
              goto LABEL_998;
          }
          if ( v225 <= src )
            v654 = src;
          else
            v654 = v225;
          if ( v654 <= v231 )
            v654 = v14 - 32;
          v655 = v654 - v645 + 1;
          if ( v655 < 0x20 )
            goto LABEL_995;
          if ( v225 <= src )
            v656 = src;
          else
            v656 = v225;
          if ( v656 <= v231 )
            v656 = v14 - 32;
          if ( v646 < v656 + 1 && v645 < (&v656[v646 + 1] - v645) )
          {
LABEL_995:
            v657 = v646;
LABEL_996:
            v658 = v645 - 1;
            do
            {
              v659 = *++v658;
              *v657++ = v659;
            }
            while ( v658 < v225 );
            goto LABEL_998;
          }
          v710 = (v645 + 16);
          v657 = &v646[v655 & 0xFFFFFFFFFFFFFFE0LL];
          v645 += v655 & 0xFFFFFFFFFFFFFFE0LL;
          v711 = v646 + 16;
          v712 = v655 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v713 = *(v710 - 1);
            v714 = *v710;
            v710 += 2;
            v712 -= 32LL;
            *(v711 - 1) = v713;
            *v711 = v714;
            v711 += 2;
          }
          while ( v712 );
          v223 = &v219[v220];
          v222 = v612;
          if ( (v655 & 0xFFFFFFFFFFFFFFE0LL) != v655 )
            goto LABEL_996;
        }
LABEL_998:
        seqStore->lit += v643;
        if ( v643 >= 0x10000 )
        {
          v660 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 1;
          seqStore->longLengthPos = v660;
        }
        goto LABEL_1001;
      }
    }
    if ( v606 > v220 )
    {
      v615 = &v219[v606];
      if ( *&v219[v606] == *v225 )
      {
        v616 = v225 + 4;
        v617 = v615 + 4;
        if ( v230 <= (v225 + 4) )
        {
          v629 = v225 + 4;
LABEL_930:
          if ( v629 < v805 && *v617 == *v629 )
          {
            ++v629;
            v617 += 4;
          }
          if ( v629 < v801 && *v617 == *v629 )
          {
            v629 = (v629 + 2);
            v617 += 2;
          }
          if ( v629 < v14 && *v617 == *v629 )
            v629 = (v629 + 1);
        }
        else
        {
          v618 = *v616 ^ *v617;
          if ( v618 )
          {
            v619 = __clz(__rbit64(v618)) >> 3;
            goto LABEL_1008;
          }
          v617 = &v219[v606 + 12];
          v629 = v225 + 12;
          do
          {
            if ( v629 >= v230 )
              goto LABEL_930;
            v664 = *v617;
            v617 += 8;
            v663 = v664;
            v665 = *v629;
            v629 += 2;
            v666 = v665 ^ v663;
          }
          while ( !v666 );
          v629 = (v629 + (__clz(__rbit64(v666)) >> 3) - 8);
        }
        v619 = v629 - v616;
LABEL_1008:
        v642 = v619 + 4;
        if ( v225 <= src )
        {
          v607 = v225;
        }
        else
        {
          v667 = v225 - 1;
          v668 = &v219[v606 - 1];
          while ( *v667 == *v668 )
          {
            ++v642;
            v669 = (v667 - 1);
            if ( v667 > src )
            {
              v99 = v668-- > v223;
              --v667;
              if ( v99 )
                continue;
            }
            v607 = (v669 + 1);
            goto LABEL_1016;
          }
          v607 = (v667 + 1);
        }
LABEL_1016:
        v670 = seqStore->lit;
        v671 = v225 - v615;
        v672 = v607 - src;
        v644 = v642 - 3;
        if ( v607 <= v231 )
        {
          *v670 = *src;
          v677 = seqStore->lit;
          if ( v672 <= 0x10 )
          {
            seqStore->lit = &v677[v672];
LABEL_1087:
            v661 = seqStore->sequences;
            v661->litLength = v672;
            v661->offset = v671 + 3;
            if ( v644 >= 0x10000 )
            {
              v722 = (v661 - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v722;
            }
            v9 = v10;
            v10 = v671;
            goto LABEL_1107;
          }
          v678 = v677 + 16;
          v679 = &v677[v672];
          v680 = (src + 16);
          do
          {
            v681 = *v680++;
            *v678 = v681;
            v678 += 16;
          }
          while ( v678 < v679 );
        }
        else
        {
          if ( v231 >= src )
          {
            v673 = &v670[v231 - src];
            do
            {
              v674 = *src;
              src = src + 16;
              *v670 = v674;
              v670 += 16;
            }
            while ( v670 < v673 );
            src = v14 - 32;
            v670 = v673;
          }
          if ( src >= v607 )
            goto LABEL_1085;
          v675 = v607 - src;
          if ( v607 - src < 0x20 )
          {
            v676 = v670;
            goto LABEL_1084;
          }
          if ( v670 < v607 && src < v607 + v670 - src )
          {
            v676 = v670;
            do
            {
LABEL_1084:
              v720 = *src;
              src = src + 1;
              *v676++ = v720;
            }
            while ( src < v607 );
            goto LABEL_1085;
          }
          v715 = (src + 16);
          v676 = &v670[v675 & 0xFFFFFFFFFFFFFFE0LL];
          src = src + (v675 & 0xFFFFFFFFFFFFFFE0LL);
          v716 = v670 + 16;
          v717 = v675 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v718 = *(v715 - 1);
            v719 = *v715;
            v715 += 2;
            v717 -= 32LL;
            *(v716 - 1) = v718;
            *v716 = v719;
            v716 += 2;
          }
          while ( v717 );
          v223 = &v219[v220];
          if ( (v675 & 0xFFFFFFFFFFFFFFE0LL) != v675 )
            goto LABEL_1084;
        }
LABEL_1085:
        seqStore->lit += v672;
        if ( v672 >= 0x10000 )
        {
          v721 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 1;
          seqStore->longLengthPos = v721;
        }
        goto LABEL_1087;
      }
LABEL_915:
      v225 += v797 + ((v225 - src) >> 8);
      goto LABEL_1169;
    }
    v620 = v789[v604 >> v785];
    if ( v620 <= v793 )
      goto LABEL_915;
    v621 = &v222[v620];
    if ( *&v222[v620] != v600 )
      goto LABEL_915;
    v622 = v621 + 4;
    v623 = v225 + 4;
    if ( &v225[v221 - v621] >= v14 )
      v624 = v14;
    else
      v624 = &v225[v221 - v621];
    if ( v624 - 7 <= v623 )
    {
      v637 = v621 + 4;
      v638 = v225 + 4;
LABEL_949:
      if ( v638 < v624 - 3 && *v637 == *v638 )
      {
        v638 += 4;
        v637 += 4;
      }
      if ( v638 < v624 - 1 && *v637 == *v638 )
      {
        v638 += 2;
        v637 += 2;
      }
      if ( v638 < v624 && *v637 == *v638 )
        ++v638;
    }
    else
    {
      v625 = *v623 ^ *v622;
      if ( v625 )
      {
        v626 = __clz(__rbit64(v625)) >> 3;
        goto LABEL_1037;
      }
      v637 = &v772[v620];
      v638 = v225 + 12;
      do
      {
        if ( v638 >= v624 - 7 )
          goto LABEL_949;
        v683 = *v637;
        v637 += 8;
        v682 = v683;
        v684 = *v638;
        v638 += 8;
        v685 = v684 ^ v682;
      }
      while ( !v685 );
      v638 = &v638[(__clz(__rbit64(v685)) >> 3) - 8];
    }
    v626 = v638 - v623;
LABEL_1037:
    if ( (v622 + v626) == v221 )
    {
      v686 = &v623[v626];
      if ( v230 <= v686 )
      {
        v598 = v223;
        v599 = v686;
      }
      else
      {
        v687 = *v686 ^ *v223;
        if ( v687 )
        {
          v688 = __clz(__rbit64(v687)) >> 3;
          goto LABEL_1056;
        }
        v723 = 0;
        v724 = &v225[v626];
        while ( 1 )
        {
          v725 = &v724[v723];
          if ( &v724[v723 + 12] >= v230 )
            break;
          v726 = v232[v723 / 8];
          v723 += 8LL;
          v727 = *(v725 + 12) ^ v726;
          if ( v727 )
          {
            v688 = &v225[v626 + 4 + (__clz(__rbit64(v727)) >> 3) + v723] - v686;
            goto LABEL_1056;
          }
        }
        v598 = &v232[v723 / 8];
        v599 = &v225[v626 + 12 + v723];
      }
      if ( v599 < v805 && *v598 == *v599 )
      {
        v599 += 4;
        v598 += 4;
      }
      if ( v599 < v801 && *v598 == *v599 )
      {
        v599 += 2;
        v598 += 2;
      }
      if ( v599 < v14 && *v598 == *v599 )
        ++v599;
      v688 = v599 - v686;
LABEL_1056:
      v626 += v688;
    }
    v694 = v601 - v620;
    v642 = v626 + 4;
    if ( v225 <= src )
      goto LABEL_1064;
    v695 = v225 - 1;
    v696 = &v776[v620];
    while ( *v695 == *v696 )
    {
      ++v642;
      v697 = (v695 - 1);
      if ( v695 > src )
      {
        v99 = v696-- > v780;
        --v695;
        if ( v99 )
          continue;
      }
      v225 = (v697 + 1);
      goto LABEL_1064;
    }
    v225 = v695 + 1;
LABEL_1064:
    v607 = v225;
    v644 = v642 - 3;
    v698 = v694 - v809;
    v699 = seqStore->lit;
    v700 = v225 - src;
    if ( v225 <= v231 )
    {
      *v699 = *src;
      v705 = seqStore->lit;
      if ( v700 <= 0x10 )
      {
        seqStore->lit = &v705[v700];
LABEL_1104:
        v661 = seqStore->sequences;
        v661->litLength = v700;
        v661->offset = v698 + 3;
        if ( v644 >= 0x10000 )
        {
          v735 = (v661 - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 2;
          seqStore->longLengthPos = v735;
        }
        v9 = v10;
        v10 = v698;
LABEL_1107:
        src = (v607 + v642);
        v661->matchLength = v644;
        v736 = v661 + 1;
        seqStore->sequences = v661 + 1;
        if ( v607 + v642 <= v224 )
        {
          v228[(0xCF1BBCDCBF9B0000LL * *&v219[v601 + 2]) >> v234] = v601 + 2;
          v737 = v10;
          v228[(0xCF1BBCDCBF9B0000LL * *(src - 2)) >> v234] = src - 2 - v219;
          v738 = v9;
          while ( 1 )
          {
            v747 = src - v219;
            v748 = src - v219 - v738;
            v10 = v738;
            v749 = v748 >= v220 ? v219 : v233;
            v738 = v737;
            if ( (v229 - v748) < 3 )
              break;
            v750 = &v749[v748];
            if ( *&v749[v748] != *src )
              break;
            if ( v748 >= v220 )
              v751 = v14;
            else
              v751 = v221;
            v752 = v750 + 4;
            v753 = src + 4;
            v754 = src + v751 - v750;
            if ( v754 >= v14 )
              v755 = v14;
            else
              v755 = v754;
            if ( v755 - 7 <= v753 )
            {
              v758 = v752;
              v759 = src + 4;
LABEL_1130:
              if ( v759 < v755 - 3 && *v758 == *v759 )
              {
                v759 += 4;
                v758 += 4;
              }
              if ( v759 < v755 - 1 && *v758 == *v759 )
              {
                v759 += 2;
                v758 += 2;
              }
              if ( v759 < v755 && *v758 == *v759 )
                ++v759;
              v757 = v759 - v753;
              goto LABEL_1145;
            }
            v756 = *v753 ^ *v752;
            if ( v756 )
            {
              v757 = __clz(__rbit64(v756)) >> 3;
              goto LABEL_1144;
            }
            v758 = &v749[v748 + 12];
            v759 = src + 12;
            do
            {
              if ( v759 >= v755 - 7 )
              {
                v223 = &v219[v220];
                goto LABEL_1130;
              }
              v761 = *v758;
              v758 += 8;
              v760 = v761;
              v762 = *v759;
              v759 += 8;
              v763 = v762 ^ v760;
            }
            while ( !v763 );
            v757 = &v759[(__clz(__rbit64(v763)) >> 3) - 8] - v753;
LABEL_1144:
            v223 = &v219[v220];
LABEL_1145:
            if ( &v752[v757] == v751 )
            {
              v764 = &v753[v757];
              if ( v230 <= v764 )
              {
                v745 = v223;
                v746 = v764;
              }
              else
              {
                v765 = *v764 ^ *v223;
                if ( v765 )
                {
                  v744 = __clz(__rbit64(v765)) >> 3;
                  goto LABEL_1160;
                }
                v739 = 0;
                v740 = src + v757;
                while ( 1 )
                {
                  v741 = &v740[v739];
                  if ( &v740[v739 + 12] >= v230 )
                    break;
                  v742 = v232[v739 / 8];
                  v739 += 8LL;
                  v743 = *(v741 + 12) ^ v742;
                  if ( v743 )
                  {
                    v744 = src + v757 + (__clz(__rbit64(v743)) >> 3) + v739 + 4 - v764;
                    goto LABEL_1160;
                  }
                }
                v745 = &v232[v739 / 8];
                v746 = src + v757 + v739 + 12;
              }
              if ( v746 < v805 && *v745 == *v746 )
              {
                ++v746;
                v745 += 4;
              }
              if ( v746 < v801 && *v745 == *v746 )
              {
                v746 = (v746 + 2);
                v745 += 2;
              }
              if ( v746 < v14 && *v745 == *v746 )
                v746 = (v746 + 1);
              v744 = v746 - v764;
LABEL_1160:
              v757 += v744;
            }
            v766 = v757 + 1;
            if ( src <= v231 )
            {
              *seqStore->lit = *src;
              v736 = seqStore->sequences;
            }
            v767 = v757 + 4;
            v736->litLength = 0;
            v736->offset = 1;
            if ( v766 >= 0x10000 )
            {
              v768 = (v736 - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v768;
            }
            v736->matchLength = v766;
            seqStore->sequences = ++v736;
            v769 = *src;
            src = src + v767;
            v737 = v10;
            v228[(0xCF1BBCDCBF9B0000LL * v769) >> v234] = v747;
            v9 = v738;
            v225 = src;
            if ( src > v224 )
            {
LABEL_1169:
              if ( v225 >= v224 )
                goto LABEL_1170;
              goto LABEL_889;
            }
          }
          v9 = v10;
          v10 = v737;
        }
        v225 = src;
        goto LABEL_1169;
      }
      v706 = v705 + 16;
      v707 = &v705[v700];
      v708 = (src + 16);
      do
      {
        v709 = *v708++;
        *v706 = v709;
        v706 += 16;
      }
      while ( v706 < v707 );
    }
    else
    {
      if ( v231 >= src )
      {
        v701 = &v699[v231 - src];
        do
        {
          v702 = *src;
          src = src + 16;
          *v699 = v702;
          v699 += 16;
        }
        while ( v699 < v701 );
        src = v14 - 32;
        v699 = v701;
      }
      if ( src >= v225 )
        goto LABEL_1102;
      v703 = v225 - src;
      if ( (v225 - src) < 0x20 )
      {
        v704 = v699;
        goto LABEL_1101;
      }
      if ( v699 < v225 && src < &v225[v699 - src] )
      {
        v704 = v699;
        do
        {
LABEL_1101:
          v733 = *src;
          src = src + 1;
          *v704++ = v733;
        }
        while ( src < v225 );
        goto LABEL_1102;
      }
      v728 = (src + 16);
      v704 = &v699[v703 & 0xFFFFFFFFFFFFFFE0LL];
      src = src + (v703 & 0xFFFFFFFFFFFFFFE0LL);
      v729 = v699 + 16;
      v730 = v703 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v731 = *(v728 - 1);
        v732 = *v728;
        v728 += 2;
        v730 -= 32LL;
        *(v729 - 1) = v731;
        *v729 = v732;
        v729 += 2;
      }
      while ( v730 );
      v223 = &v219[v220];
      if ( (v703 & 0xFFFFFFFFFFFFFFE0LL) != v703 )
        goto LABEL_1101;
    }
LABEL_1102:
    seqStore->lit += v700;
    if ( v700 >= 0x10000 )
    {
      v734 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 1;
      seqStore->longLengthPos = v734;
    }
    goto LABEL_1104;
  }
  if ( minMatch != 7 )
  {
    v236 = ms->dictMatchState;
    v237 = ms->window.base;
    v238 = ms->window.dictLimit;
    v10 = *rep;
    v9 = rep[1];
    v239 = v236->window.nextSrc;
    v240 = v236->window.base;
    v241 = &v237[v238];
    v794 = v236->window.dictLimit;
    v14 = src + srcSize;
    v242 = src + srcSize - 8;
    if ( v236->window.nextSrc + src - (v237 + v238) == v240 + v794 )
      v243 = src + 1;
    else
      v243 = src;
    v781 = &v240[v794];
    if ( v243 >= v242 )
      goto LABEL_1171;
    v782 = rep;
    v244 = ms->cParams.targetLength;
    v245 = ms->cParams.hashLog;
    v806 = v14 - 3;
    v246 = ms->hashTable;
    v802 = v14 - 1;
    v790 = v236->hashTable;
    v773 = v240 + 12;
    v777 = v240 - 1;
    v247 = v238 - 1;
    v248 = (v14 - 7);
    v249 = (v14 - 32);
    v250 = v241 + 8;
    v251 = &v240[-(v238 + v240 - v239)];
    v252 = 32 - v245;
    v786 = 32 - v236->cParams.hashLog;
    if ( v244 )
      v253 = v244;
    else
      v253 = 1;
    v810 = v238 + v240 - v239;
    v798 = v253;
LABEL_325:
    while ( 2 )
    {
      while ( 2 )
      {
        v256 = v243 - v237;
        v257 = 1 - v10 + v243 - v237;
        v258 = v246[(-1640531535 * *v243) >> v252];
        if ( v257 >= v238 )
          v259 = &v237[v257];
        else
          v259 = &v240[(v257 - v810)];
        v246[(-1640531535 * *v243) >> v252] = v256;
        if ( (v247 - v257) >= 3 )
        {
          v260 = (v243 + 1);
          if ( *v259 == *(v243 + 1) )
          {
            if ( v257 >= v238 )
              v261 = v14;
            else
              v261 = v239;
            v262 = v259 + 4;
            v263 = v243 + 5;
            if ( &v243[v261 - (v259 + 4) + 5] >= v14 )
              v264 = v14;
            else
              v264 = &v243[v261 - (v259 + 4) + 5];
            v265 = v240;
            if ( v264 - 7 <= v263 )
            {
              v280 = v259 + 4;
              v281 = v243 + 5;
LABEL_355:
              if ( v281 < v264 - 3 )
              {
                if ( *v280 == *v281 )
                {
                  ++v281;
                  ++v280;
                }
                v241 = &v237[v238];
              }
              if ( v281 < v264 - 1 )
              {
                if ( *v280 == *v281 )
                {
                  v281 = (v281 + 2);
                  v280 = (v280 + 2);
                }
                v241 = &v237[v238];
              }
              if ( v281 < v264 && *v280 == *v281 )
                v281 = (v281 + 1);
              v267 = v281 - v263;
            }
            else
            {
              v266 = *v263 ^ *v262;
              if ( v266 )
              {
                v267 = __clz(__rbit64(v266)) >> 3;
              }
              else
              {
                v280 = v259 + 12;
                v281 = v243 + 13;
                do
                {
                  if ( v281 >= v264 - 7 )
                    goto LABEL_355;
                  v284 = *v280;
                  v280 += 2;
                  v283 = v284;
                  v285 = *v281;
                  v281 += 2;
                  v286 = v285 ^ v283;
                  v241 = &v237[v238];
                }
                while ( !v286 );
                v267 = v281 + (__clz(__rbit64(v286)) >> 3) - 8 - v263;
              }
            }
            if ( v262 + v267 == v261 )
            {
              v287 = &v263[v267];
              if ( v248 <= v287 )
              {
                v292 = v241;
                v293 = v287;
              }
              else
              {
                v288 = *v287 ^ *v241;
                if ( v288 )
                {
                  v289 = __clz(__rbit64(v288)) >> 3;
                  goto LABEL_408;
                }
                v342 = 0;
                v343 = &v243[v267];
                while ( 1 )
                {
                  v344 = &v343[v342];
                  if ( &v343[v342 + 13] >= v248 )
                    break;
                  v345 = v250[v342 / 8];
                  v342 += 8LL;
                  v346 = *(v344 + 13) ^ v345;
                  if ( v346 )
                  {
                    v289 = &v243[v267 + 5 + (__clz(__rbit64(v346)) >> 3) + v342] - v287;
                    goto LABEL_408;
                  }
                }
                v292 = &v250[v342 / 8];
                v293 = &v243[v267 + 13 + v342];
              }
              if ( v293 < v806 && *v292 == *v293 )
              {
                v293 += 4;
                v292 += 4;
              }
              if ( v293 < v802 && *v292 == *v293 )
              {
                v293 += 2;
                v292 += 2;
              }
              if ( v293 < v14 && *v292 == *v293 )
                ++v293;
              v289 = v293 - v287;
LABEL_408:
              v267 += v289;
            }
            v294 = seqStore->lit;
            v295 = v267 + 4;
            v296 = v260 - src;
            v297 = v267 + 1;
            if ( v260 <= v249 )
            {
              *v294 = *src;
              v300 = seqStore->lit;
              if ( v296 <= 0x10 )
              {
                seqStore->lit = &v300[v296];
LABEL_439:
                v314 = seqStore->sequences;
                v314->litLength = v296;
                v314->offset = 1;
                if ( v297 >= 0x10000 )
                {
                  v315 = (v314 - seqStore->sequencesStart) >> 3;
                  seqStore->longLengthID = 2;
                  seqStore->longLengthPos = v315;
                }
                goto LABEL_545;
              }
              v301 = v300 + 16;
              v302 = &v300[v296];
              v303 = (src + 16);
              do
              {
                v304 = *v303++;
                *v301 = v304;
                v301 += 16;
              }
              while ( v301 < v302 );
            }
            else
            {
              if ( v249 >= src )
              {
                v299 = &v294[v249 - src];
                v305 = src;
                do
                {
                  v306 = *v305++;
                  *v294 = v306;
                  v294 += 16;
                }
                while ( v294 < v299 );
                v298 = v14 - 32;
                if ( v249 >= v260 )
                  goto LABEL_436;
              }
              else
              {
                v298 = src;
                v299 = seqStore->lit;
                if ( src >= v260 )
                  goto LABEL_436;
              }
              if ( v243 <= src )
                v307 = src;
              else
                v307 = v243;
              if ( v307 <= v249 )
                v307 = v14 - 32;
              v308 = v307 - v298 + 1;
              if ( v308 < 0x20 )
                goto LABEL_433;
              if ( v243 <= src )
                v309 = src;
              else
                v309 = v243;
              if ( v309 <= v249 )
                v309 = v14 - 32;
              if ( v299 < v309 + 1 && v298 < (&v309[v299 + 1] - v298) )
              {
LABEL_433:
                v310 = v299;
LABEL_434:
                v311 = v298 - 1;
                do
                {
                  v312 = *++v311;
                  *v310++ = v312;
                }
                while ( v311 < v243 );
                goto LABEL_436;
              }
              v363 = (v298 + 16);
              v310 = &v299[v308 & 0xFFFFFFFFFFFFFFE0LL];
              v298 += v308 & 0xFFFFFFFFFFFFFFE0LL;
              v364 = v299 + 16;
              v365 = v308 & 0xFFFFFFFFFFFFFFE0LL;
              do
              {
                v366 = *(v363 - 1);
                v367 = *v363;
                v363 += 2;
                v365 -= 32LL;
                *(v364 - 1) = v366;
                *v364 = v367;
                v364 += 2;
              }
              while ( v365 );
              v241 = &v237[v238];
              v240 = v265;
              if ( (v308 & 0xFFFFFFFFFFFFFFE0LL) != v308 )
                goto LABEL_434;
            }
LABEL_436:
            seqStore->lit += v296;
            if ( v296 >= 0x10000 )
            {
              v313 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 1;
              seqStore->longLengthPos = v313;
            }
            goto LABEL_439;
          }
        }
        if ( v258 > v238 )
        {
          v268 = &v237[v258];
          if ( *&v237[v258] == *v243 )
          {
            v269 = v243 + 4;
            v270 = v268 + 4;
            if ( v248 <= (v243 + 4) )
            {
              v282 = v243 + 4;
LABEL_368:
              if ( v282 < v806 && *v270 == *v282 )
              {
                ++v282;
                v270 += 4;
              }
              if ( v282 < v802 && *v270 == *v282 )
              {
                v282 = (v282 + 2);
                v270 += 2;
              }
              if ( v282 < v14 && *v270 == *v282 )
                v282 = (v282 + 1);
            }
            else
            {
              v271 = *v269 ^ *v270;
              if ( v271 )
              {
                v272 = __clz(__rbit64(v271)) >> 3;
                goto LABEL_446;
              }
              v270 = &v237[v258 + 12];
              v282 = v243 + 12;
              do
              {
                if ( v282 >= v248 )
                  goto LABEL_368;
                v317 = *v270;
                v270 += 8;
                v316 = v317;
                v318 = *v282;
                v282 += 2;
                v319 = v318 ^ v316;
              }
              while ( !v319 );
              v282 = (v282 + (__clz(__rbit64(v319)) >> 3) - 8);
            }
            v272 = v282 - v269;
LABEL_446:
            v295 = v272 + 4;
            if ( v243 <= src )
            {
              v260 = v243;
            }
            else
            {
              v320 = v243 - 1;
              v321 = &v237[v258 - 1];
              while ( *v320 == *v321 )
              {
                ++v295;
                v322 = (v320 - 1);
                if ( v320 > src )
                {
                  v99 = v321-- > v241;
                  --v320;
                  if ( v99 )
                    continue;
                }
                v260 = (v322 + 1);
                goto LABEL_454;
              }
              v260 = (v320 + 1);
            }
LABEL_454:
            v323 = seqStore->lit;
            v324 = v243 - v268;
            v325 = v260 - src;
            v297 = v295 - 3;
            if ( v260 <= v249 )
            {
              *v323 = *src;
              v330 = seqStore->lit;
              if ( v325 <= 0x10 )
              {
                seqStore->lit = &v330[v325];
LABEL_525:
                v314 = seqStore->sequences;
                v314->litLength = v325;
                v314->offset = v324 + 3;
                if ( v297 >= 0x10000 )
                {
                  v375 = (v314 - seqStore->sequencesStart) >> 3;
                  seqStore->longLengthID = 2;
                  seqStore->longLengthPos = v375;
                }
                v9 = v10;
                v10 = v324;
                goto LABEL_545;
              }
              v331 = v330 + 16;
              v332 = &v330[v325];
              v333 = (src + 16);
              do
              {
                v334 = *v333++;
                *v331 = v334;
                v331 += 16;
              }
              while ( v331 < v332 );
            }
            else
            {
              if ( v249 >= src )
              {
                v326 = &v323[v249 - src];
                do
                {
                  v327 = *src;
                  src = src + 16;
                  *v323 = v327;
                  v323 += 16;
                }
                while ( v323 < v326 );
                src = v14 - 32;
                v323 = v326;
              }
              if ( src >= v260 )
                goto LABEL_523;
              v328 = v260 - src;
              if ( v260 - src < 0x20 )
              {
                v329 = v323;
                goto LABEL_522;
              }
              if ( v323 < v260 && src < v260 + v323 - src )
              {
                v329 = v323;
                do
                {
LABEL_522:
                  v373 = *src;
                  src = src + 1;
                  *v329++ = v373;
                }
                while ( src < v260 );
                goto LABEL_523;
              }
              v368 = (src + 16);
              v329 = &v323[v328 & 0xFFFFFFFFFFFFFFE0LL];
              src = src + (v328 & 0xFFFFFFFFFFFFFFE0LL);
              v369 = v323 + 16;
              v370 = v328 & 0xFFFFFFFFFFFFFFE0LL;
              do
              {
                v371 = *(v368 - 1);
                v372 = *v368;
                v368 += 2;
                v370 -= 32LL;
                *(v369 - 1) = v371;
                *v369 = v372;
                v369 += 2;
              }
              while ( v370 );
              v241 = &v237[v238];
              if ( (v328 & 0xFFFFFFFFFFFFFFE0LL) != v328 )
                goto LABEL_522;
            }
LABEL_523:
            seqStore->lit += v325;
            if ( v325 >= 0x10000 )
            {
              v374 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 1;
              seqStore->longLengthPos = v374;
            }
            goto LABEL_525;
          }
LABEL_352:
          v243 += v798 + ((v243 - src) >> 8);
          if ( v243 >= v242 )
            goto LABEL_1170;
          continue;
        }
        break;
      }
      v273 = v790[(-1640531535 * *v243) >> v786];
      if ( v273 <= v794 )
        goto LABEL_352;
      v274 = &v240[v273];
      if ( *&v240[v273] != *v243 )
        goto LABEL_352;
      v275 = v274 + 4;
      v276 = v243 + 4;
      if ( &v243[v239 - v274] >= v14 )
        v277 = v14;
      else
        v277 = &v243[v239 - v274];
      if ( v277 - 7 <= v276 )
      {
        v290 = v274 + 4;
        v291 = v243 + 4;
LABEL_387:
        if ( v291 < v277 - 3 && *v290 == *v291 )
        {
          v291 += 4;
          v290 += 4;
        }
        if ( v291 < v277 - 1 && *v290 == *v291 )
        {
          v291 += 2;
          v290 += 2;
        }
        if ( v291 < v277 && *v290 == *v291 )
          ++v291;
      }
      else
      {
        v278 = *v276 ^ *v275;
        if ( v278 )
        {
          v279 = __clz(__rbit64(v278)) >> 3;
          goto LABEL_475;
        }
        v290 = &v773[v273];
        v291 = v243 + 12;
        do
        {
          if ( v291 >= v277 - 7 )
            goto LABEL_387;
          v336 = *v290;
          v290 += 8;
          v335 = v336;
          v337 = *v291;
          v291 += 8;
          v338 = v337 ^ v335;
        }
        while ( !v338 );
        v291 = &v291[(__clz(__rbit64(v338)) >> 3) - 8];
      }
      v279 = v291 - v276;
LABEL_475:
      if ( (v275 + v279) == v239 )
      {
        v339 = &v276[v279];
        if ( v248 <= v339 )
        {
          v254 = v241;
          v255 = v339;
        }
        else
        {
          v340 = *v339 ^ *v241;
          if ( v340 )
          {
            v341 = __clz(__rbit64(v340)) >> 3;
            goto LABEL_494;
          }
          v376 = 0;
          v377 = &v243[v279];
          while ( 1 )
          {
            v378 = &v377[v376];
            if ( &v377[v376 + 12] >= v248 )
              break;
            v379 = v250[v376 / 8];
            v376 += 8LL;
            v380 = *(v378 + 12) ^ v379;
            if ( v380 )
            {
              v341 = &v243[v279 + 4 + (__clz(__rbit64(v380)) >> 3) + v376] - v339;
              goto LABEL_494;
            }
          }
          v254 = &v250[v376 / 8];
          v255 = &v243[v279 + 12 + v376];
        }
        if ( v255 < v806 && *v254 == *v255 )
        {
          v255 += 4;
          v254 += 4;
        }
        if ( v255 < v802 && *v254 == *v255 )
        {
          v255 += 2;
          v254 += 2;
        }
        if ( v255 < v14 && *v254 == *v255 )
          ++v255;
        v341 = v255 - v339;
LABEL_494:
        v279 += v341;
      }
      v347 = v256 - v273;
      v295 = v279 + 4;
      if ( v243 <= src )
        goto LABEL_502;
      v348 = v243 - 1;
      v349 = &v777[v273];
      while ( *v348 == *v349 )
      {
        ++v295;
        v350 = (v348 - 1);
        if ( v348 > src )
        {
          v99 = v349-- > v781;
          --v348;
          if ( v99 )
            continue;
        }
        v243 = (v350 + 1);
        goto LABEL_502;
      }
      v243 = v348 + 1;
LABEL_502:
      v260 = v243;
      v297 = v295 - 3;
      v351 = v347 - v810;
      v352 = seqStore->lit;
      v353 = v243 - src;
      if ( v243 <= v249 )
      {
        *v352 = *src;
        v358 = seqStore->lit;
        if ( v353 <= 0x10 )
        {
          seqStore->lit = &v358[v353];
LABEL_542:
          v314 = seqStore->sequences;
          v314->litLength = v353;
          v314->offset = v351 + 3;
          if ( v297 >= 0x10000 )
          {
            v388 = (v314 - seqStore->sequencesStart) >> 3;
            seqStore->longLengthID = 2;
            seqStore->longLengthPos = v388;
          }
          v9 = v10;
          v10 = v351;
LABEL_545:
          src = (v260 + v295);
          v314->matchLength = v297;
          v389 = v314 + 1;
          seqStore->sequences = v314 + 1;
          if ( v260 + v295 <= v242 )
          {
            v246[(-1640531535 * *&v237[v256 + 2]) >> v252] = v256 + 2;
            v390 = v10;
            v246[(-1640531535 * *(src - 2)) >> v252] = src - 2 - v237;
            v391 = v9;
            while ( 1 )
            {
              v400 = src - v237;
              v401 = src - v237 - v391;
              v10 = v391;
              v402 = v401 >= v238 ? v237 : v251;
              v391 = v390;
              if ( (v247 - v401) < 3 )
                break;
              v403 = &v402[v401];
              if ( *&v402[v401] != *src )
                break;
              if ( v401 >= v238 )
                v404 = v14;
              else
                v404 = v239;
              v405 = v403 + 4;
              v406 = src + 4;
              v407 = src + v404 - v403;
              if ( v407 >= v14 )
                v408 = v14;
              else
                v408 = v407;
              if ( v408 - 7 <= v406 )
              {
                v411 = v405;
                v412 = src + 4;
LABEL_568:
                if ( v412 < v408 - 3 && *v411 == *v412 )
                {
                  v412 += 4;
                  v411 += 4;
                }
                if ( v412 < v408 - 1 && *v411 == *v412 )
                {
                  v412 += 2;
                  v411 += 2;
                }
                if ( v412 < v408 && *v411 == *v412 )
                  ++v412;
                v410 = v412 - v406;
                goto LABEL_583;
              }
              v409 = *v406 ^ *v405;
              if ( v409 )
              {
                v410 = __clz(__rbit64(v409)) >> 3;
                goto LABEL_582;
              }
              v411 = &v402[v401 + 12];
              v412 = src + 12;
              do
              {
                if ( v412 >= v408 - 7 )
                {
                  v241 = &v237[v238];
                  goto LABEL_568;
                }
                v414 = *v411;
                v411 += 8;
                v413 = v414;
                v415 = *v412;
                v412 += 8;
                v416 = v415 ^ v413;
              }
              while ( !v416 );
              v410 = &v412[(__clz(__rbit64(v416)) >> 3) - 8] - v406;
LABEL_582:
              v241 = &v237[v238];
LABEL_583:
              if ( &v405[v410] == v404 )
              {
                v417 = &v406[v410];
                if ( v248 <= v417 )
                {
                  v398 = v241;
                  v399 = v417;
                }
                else
                {
                  v418 = *v417 ^ *v241;
                  if ( v418 )
                  {
                    v397 = __clz(__rbit64(v418)) >> 3;
                    goto LABEL_598;
                  }
                  v392 = 0;
                  v393 = src + v410;
                  while ( 1 )
                  {
                    v394 = &v393[v392];
                    if ( &v393[v392 + 12] >= v248 )
                      break;
                    v395 = v250[v392 / 8];
                    v392 += 8LL;
                    v396 = *(v394 + 12) ^ v395;
                    if ( v396 )
                    {
                      v397 = src + v410 + (__clz(__rbit64(v396)) >> 3) + v392 + 4 - v417;
                      goto LABEL_598;
                    }
                  }
                  v398 = &v250[v392 / 8];
                  v399 = src + v410 + v392 + 12;
                }
                if ( v399 < v806 && *v398 == *v399 )
                {
                  ++v399;
                  v398 += 4;
                }
                if ( v399 < v802 && *v398 == *v399 )
                {
                  v399 = (v399 + 2);
                  v398 += 2;
                }
                if ( v399 < v14 && *v398 == *v399 )
                  v399 = (v399 + 1);
                v397 = v399 - v417;
LABEL_598:
                v410 += v397;
              }
              v419 = v410 + 1;
              if ( src <= v249 )
              {
                *seqStore->lit = *src;
                v389 = seqStore->sequences;
              }
              v420 = v410 + 4;
              v389->litLength = 0;
              v389->offset = 1;
              if ( v419 >= 0x10000 )
              {
                v421 = (v389 - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 2;
                seqStore->longLengthPos = v421;
              }
              v389->matchLength = v419;
              seqStore->sequences = ++v389;
              v422 = *src;
              src = src + v420;
              v390 = v10;
              v246[(-1640531535 * v422) >> v252] = v400;
              v9 = v391;
              v243 = src;
              if ( src > v242 )
              {
                if ( src >= v242 )
                  goto LABEL_1170;
                goto LABEL_325;
              }
            }
            v9 = v10;
            v10 = v390;
          }
          v243 = src;
          if ( src >= v242 )
            goto LABEL_1170;
          continue;
        }
        v359 = v358 + 16;
        v360 = &v358[v353];
        v361 = (src + 16);
        do
        {
          v362 = *v361++;
          *v359 = v362;
          v359 += 16;
        }
        while ( v359 < v360 );
      }
      else
      {
        if ( v249 >= src )
        {
          v354 = &v352[v249 - src];
          do
          {
            v355 = *src;
            src = src + 16;
            *v352 = v355;
            v352 += 16;
          }
          while ( v352 < v354 );
          src = v14 - 32;
          v352 = v354;
        }
        if ( src >= v243 )
          break;
        v356 = v243 - src;
        if ( (v243 - src) < 0x20 )
        {
          v357 = v352;
          goto LABEL_539;
        }
        if ( v352 < v243 && src < &v243[v352 - src] )
        {
          v357 = v352;
          do
          {
LABEL_539:
            v386 = *src;
            src = src + 1;
            *v357++ = v386;
          }
          while ( src < v243 );
          break;
        }
        v381 = (src + 16);
        v357 = &v352[v356 & 0xFFFFFFFFFFFFFFE0LL];
        src = src + (v356 & 0xFFFFFFFFFFFFFFE0LL);
        v382 = v352 + 16;
        v383 = v356 & 0xFFFFFFFFFFFFFFE0LL;
        do
        {
          v384 = *(v381 - 1);
          v385 = *v381;
          v381 += 2;
          v383 -= 32LL;
          *(v382 - 1) = v384;
          *v382 = v385;
          v382 += 2;
        }
        while ( v383 );
        v241 = &v237[v238];
        if ( (v356 & 0xFFFFFFFFFFFFFFE0LL) != v356 )
          goto LABEL_539;
      }
      break;
    }
    seqStore->lit += v353;
    if ( v353 >= 0x10000 )
    {
      v387 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 1;
      seqStore->longLengthPos = v387;
    }
    goto LABEL_542;
  }
  v6 = ms->dictMatchState;
  v7 = ms->window.base;
  v8 = ms->window.dictLimit;
  v10 = *rep;
  v9 = rep[1];
  v11 = v6->window.nextSrc;
  v12 = v6->window.base;
  v13 = &v7[v8];
  v791 = v6->window.dictLimit;
  v14 = src + srcSize;
  v15 = src + srcSize - 8;
  if ( v6->window.nextSrc + src - (v7 + v8) == v12 + v791 )
    v16 = src + 1;
  else
    v16 = src;
  v778 = &v12[v791];
  if ( v16 >= v15 )
    goto LABEL_1171;
  v782 = rep;
  v17 = ms->cParams.targetLength;
  v18 = ms->cParams.hashLog;
  v803 = v14 - 3;
  v19 = ms->hashTable;
  v799 = v14 - 1;
  v787 = v6->hashTable;
  v771 = v12 + 12;
  v775 = v12 - 1;
  v20 = v8 - 1;
  v21 = (v14 - 7);
  v22 = (v14 - 32);
  v23 = v13 + 8;
  v24 = &v12[-(v8 + v12 - v11)];
  v25 = 64 - v18;
  v784 = 64 - v6->cParams.hashLog;
  if ( v17 )
    v26 = v17;
  else
    v26 = 1;
  v807 = v8 + v12 - v11;
  v795 = v26;
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_15:
      v29 = *v16;
      v30 = v16 - v7;
      v31 = 1 - v10 + v16 - v7;
      v32 = &v12[(v31 - v807)];
      v33 = 0xCF1BBCDCBFA56300LL * *v16;
      v34 = v33 >> v25;
      v35 = v19[v34];
      if ( v31 >= v8 )
        v32 = &v7[v31];
      v19[v34] = v30;
      if ( (v20 - v31) >= 3 )
      {
        v36 = (v16 + 1);
        if ( *v32 == *(v16 + 1) )
        {
          if ( v31 >= v8 )
            v37 = v14;
          else
            v37 = v11;
          v38 = v32 + 4;
          v39 = v16 + 5;
          if ( &v16[v37 - (v32 + 4) + 5] >= v14 )
            v40 = v14;
          else
            v40 = &v16[v37 - (v32 + 4) + 5];
          v41 = v12;
          if ( v40 - 7 <= v39 )
          {
            v56 = (v32 + 4);
            v57 = (v16 + 5);
          }
          else
          {
            v42 = *v39 ^ *v38;
            if ( v42 )
            {
              v43 = __clz(__rbit64(v42)) >> 3;
              goto LABEL_71;
            }
            v56 = (v32 + 12);
            v57 = (v16 + 13);
            while ( v57 < v40 - 7 )
            {
              v60 = *v56;
              v56 += 4;
              v59 = v60;
              v61 = *v57;
              v57 += 4;
              v62 = v61 ^ v59;
              v13 = &v7[v8];
              if ( v62 )
              {
                v43 = v57 + (__clz(__rbit64(v62)) >> 3) - 8 - v39;
                goto LABEL_71;
              }
            }
          }
          if ( v57 < v40 - 3 )
          {
            if ( *v56 == *v57 )
            {
              v57 += 2;
              v56 += 2;
            }
            v13 = &v7[v8];
          }
          if ( v57 < v40 - 1 )
          {
            if ( *v56 == *v57 )
            {
              ++v57;
              ++v56;
            }
            v13 = &v7[v8];
          }
          if ( v57 < v40 && *v56 == *v57 )
            v57 = (v57 + 1);
          v43 = v57 - v39;
LABEL_71:
          if ( v38 + v43 != v37 )
            goto LABEL_98;
          v63 = &v39[v43];
          if ( v21 <= v63 )
          {
            v68 = v13;
            v69 = v63;
          }
          else
          {
            v64 = *v63 ^ *v13;
            if ( v64 )
            {
              v65 = __clz(__rbit64(v64)) >> 3;
LABEL_97:
              v43 += v65;
LABEL_98:
              v70 = seqStore->lit;
              v71 = v43 + 4;
              v72 = v36 - src;
              v73 = v43 + 1;
              if ( v36 <= v22 )
              {
                *v70 = *src;
                v76 = seqStore->lit;
                if ( v72 <= 0x10 )
                {
                  seqStore->lit = &v76[v72];
LABEL_128:
                  v90 = seqStore->sequences;
                  v90->litLength = v72;
                  v90->offset = 1;
                  if ( v73 >= 0x10000 )
                  {
                    v91 = (v90 - seqStore->sequencesStart) >> 3;
                    seqStore->longLengthID = 2;
                    seqStore->longLengthPos = v91;
                  }
                  goto LABEL_234;
                }
                v77 = v76 + 16;
                v78 = &v76[v72];
                v79 = (src + 16);
                do
                {
                  v80 = *v79++;
                  *v77 = v80;
                  v77 += 16;
                }
                while ( v77 < v78 );
              }
              else
              {
                if ( v22 >= src )
                {
                  v75 = &v70[v22 - src];
                  v81 = src;
                  do
                  {
                    v82 = *v81++;
                    *v70 = v82;
                    v70 += 16;
                  }
                  while ( v70 < v75 );
                  v74 = v14 - 32;
                  if ( v22 >= v36 )
                    goto LABEL_125;
                }
                else
                {
                  v74 = src;
                  v75 = seqStore->lit;
                  if ( src >= v36 )
                    goto LABEL_125;
                }
                if ( v16 <= src )
                  v83 = src;
                else
                  v83 = v16;
                if ( v83 <= v22 )
                  v83 = v14 - 32;
                v84 = v83 - v74 + 1;
                if ( v84 < 0x20 )
                  goto LABEL_122;
                if ( v16 <= src )
                  v85 = src;
                else
                  v85 = v16;
                if ( v85 <= v22 )
                  v85 = v14 - 32;
                if ( v75 < v85 + 1 && v74 < (&v85[v75 + 1] - v74) )
                {
LABEL_122:
                  v86 = v75;
LABEL_123:
                  v87 = v74 - 1;
                  do
                  {
                    v88 = *++v87;
                    *v86++ = v88;
                  }
                  while ( v87 < v16 );
                  goto LABEL_125;
                }
                v140 = (v74 + 16);
                v86 = &v75[v84 & 0xFFFFFFFFFFFFFFE0LL];
                v74 += v84 & 0xFFFFFFFFFFFFFFE0LL;
                v141 = v75 + 16;
                v142 = v84 & 0xFFFFFFFFFFFFFFE0LL;
                do
                {
                  v143 = *(v140 - 1);
                  v144 = *v140;
                  v140 += 2;
                  v142 -= 32LL;
                  *(v141 - 1) = v143;
                  *v141 = v144;
                  v141 += 2;
                }
                while ( v142 );
                v13 = &v7[v8];
                v12 = v41;
                if ( (v84 & 0xFFFFFFFFFFFFFFE0LL) != v84 )
                  goto LABEL_123;
              }
LABEL_125:
              seqStore->lit += v72;
              if ( v72 >= 0x10000 )
              {
                v89 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
                seqStore->longLengthID = 1;
                seqStore->longLengthPos = v89;
              }
              goto LABEL_128;
            }
            v119 = 0;
            v120 = &v16[v43];
            while ( 1 )
            {
              v121 = &v120[v119];
              if ( &v120[v119 + 13] >= v21 )
                break;
              v122 = v23[v119 / 8];
              v119 += 8LL;
              v123 = *(v121 + 13) ^ v122;
              if ( v123 )
              {
                v65 = &v16[v43 + 5 + (__clz(__rbit64(v123)) >> 3) + v119] - v63;
                goto LABEL_97;
              }
            }
            v68 = &v23[v119 / 8];
            v69 = &v16[v43 + 13 + v119];
          }
          if ( v69 < v803 && *v68 == *v69 )
          {
            v69 += 4;
            v68 += 4;
          }
          if ( v69 < v799 && *v68 == *v69 )
          {
            v69 += 2;
            v68 += 2;
          }
          if ( v69 < v14 && *v68 == *v69 )
            ++v69;
          v65 = v69 - v63;
          goto LABEL_97;
        }
      }
      if ( v35 <= v8 )
        break;
      v44 = &v7[v35];
      if ( *&v7[v35] == *v16 )
      {
        v45 = v16 + 4;
        v46 = v44 + 4;
        if ( v21 <= (v16 + 4) )
        {
          v58 = (v16 + 4);
        }
        else
        {
          v47 = *v45 ^ *v46;
          if ( v47 )
          {
            v48 = __clz(__rbit64(v47)) >> 3;
            goto LABEL_135;
          }
          v46 = &v7[v35 + 12];
          v58 = (v16 + 12);
          while ( v58 < v21 )
          {
            v93 = *v46;
            v46 += 8;
            v92 = v93;
            v94 = *v58;
            v58 += 4;
            v95 = v94 ^ v92;
            if ( v95 )
            {
              v58 = (v58 + (__clz(__rbit64(v95)) >> 3) - 8);
              goto LABEL_134;
            }
          }
        }
        if ( v58 < v803 && *v46 == *v58 )
        {
          v58 += 2;
          v46 += 4;
        }
        if ( v58 < v799 && *v46 == *v58 )
        {
          ++v58;
          v46 += 2;
        }
        if ( v58 < v14 && *v46 == *v58 )
          v58 = (v58 + 1);
LABEL_134:
        v48 = v58 - v45;
LABEL_135:
        v71 = v48 + 4;
        if ( v16 <= src )
        {
          v36 = v16;
        }
        else
        {
          v96 = v16 - 1;
          v97 = &v7[v35 - 1];
          while ( *v96 == *v97 )
          {
            ++v71;
            v98 = (v96 - 1);
            if ( v96 > src )
            {
              v99 = v97-- > v13;
              --v96;
              if ( v99 )
                continue;
            }
            v36 = (v98 + 1);
            goto LABEL_143;
          }
          v36 = (v96 + 1);
        }
LABEL_143:
        v100 = seqStore->lit;
        v101 = v16 - v44;
        v102 = v36 - src;
        v73 = v71 - 3;
        if ( v36 <= v22 )
        {
          *v100 = *src;
          v107 = seqStore->lit;
          if ( v102 <= 0x10 )
          {
            seqStore->lit = &v107[v102];
LABEL_214:
            v90 = seqStore->sequences;
            v90->litLength = v102;
            v90->offset = v101 + 3;
            if ( v73 >= 0x10000 )
            {
              v152 = (v90 - seqStore->sequencesStart) >> 3;
              seqStore->longLengthID = 2;
              seqStore->longLengthPos = v152;
            }
            v9 = v10;
            v10 = v101;
            goto LABEL_234;
          }
          v108 = v107 + 16;
          v109 = &v107[v102];
          v110 = (src + 16);
          do
          {
            v111 = *v110++;
            *v108 = v111;
            v108 += 16;
          }
          while ( v108 < v109 );
        }
        else
        {
          if ( v22 >= src )
          {
            v103 = &v100[v22 - src];
            do
            {
              v104 = *src;
              src = src + 16;
              *v100 = v104;
              v100 += 16;
            }
            while ( v100 < v103 );
            src = v14 - 32;
            v100 = v103;
          }
          if ( src >= v36 )
            goto LABEL_212;
          v105 = v36 - src;
          if ( v36 - src < 0x20 )
          {
            v106 = v100;
            goto LABEL_211;
          }
          if ( v100 < v36 && src < v36 + v100 - src )
          {
            v106 = v100;
            do
            {
LABEL_211:
              v150 = *src;
              src = src + 1;
              *v106++ = v150;
            }
            while ( src < v36 );
            goto LABEL_212;
          }
          v145 = (src + 16);
          v106 = &v100[v105 & 0xFFFFFFFFFFFFFFE0LL];
          src = src + (v105 & 0xFFFFFFFFFFFFFFE0LL);
          v146 = v100 + 16;
          v147 = v105 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v148 = *(v145 - 1);
            v149 = *v145;
            v145 += 2;
            v147 -= 32LL;
            *(v146 - 1) = v148;
            *v146 = v149;
            v146 += 2;
          }
          while ( v147 );
          v13 = &v7[v8];
          if ( (v105 & 0xFFFFFFFFFFFFFFE0LL) != v105 )
            goto LABEL_211;
        }
LABEL_212:
        seqStore->lit += v102;
        if ( v102 >= 0x10000 )
        {
          v151 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
          seqStore->longLengthID = 1;
          seqStore->longLengthPos = v151;
        }
        goto LABEL_214;
      }
LABEL_41:
      v16 += v795 + ((v16 - src) >> 8);
      if ( v16 >= v15 )
        goto LABEL_1170;
    }
    v49 = v787[v33 >> v784];
    if ( v49 <= v791 )
      goto LABEL_41;
    v50 = &v12[v49];
    if ( *&v12[v49] != v29 )
      goto LABEL_41;
    v51 = v50 + 4;
    v52 = v16 + 4;
    v53 = &v16[v11 - v50] >= v14 ? v14 : &v16[v11 - v50];
    if ( v53 - 7 <= v52 )
    {
      v66 = v50 + 4;
      v67 = (v16 + 4);
    }
    else
    {
      v54 = *v52 ^ *v51;
      if ( v54 )
      {
        v55 = __clz(__rbit64(v54)) >> 3;
        goto LABEL_164;
      }
      v66 = &v771[v49];
      v67 = (v16 + 12);
      while ( v67 < (v53 - 7) )
      {
        v113 = *v66;
        v66 += 8;
        v112 = v113;
        v114 = *v67;
        v67 += 4;
        v115 = v114 ^ v112;
        if ( v115 )
        {
          v67 = (v67 + (__clz(__rbit64(v115)) >> 3) - 8);
          goto LABEL_163;
        }
      }
    }
    if ( v67 < (v53 - 3) && *v66 == *v67 )
    {
      v67 += 2;
      v66 += 4;
    }
    if ( v67 < (v53 - 1) && *v66 == *v67 )
    {
      ++v67;
      v66 += 2;
    }
    if ( v67 < v53 && *v66 == *v67 )
      v67 = (v67 + 1);
LABEL_163:
    v55 = v67 - v52;
LABEL_164:
    if ( (v51 + v55) == v11 )
    {
      v116 = &v52[v55];
      if ( v21 <= v116 )
      {
        v27 = v13;
        v28 = v116;
LABEL_173:
        if ( v28 < v803 && *v27 == *v28 )
        {
          v28 += 4;
          v27 += 4;
        }
        if ( v28 < v799 && *v27 == *v28 )
        {
          v28 += 2;
          v27 += 2;
        }
        if ( v28 < v14 && *v27 == *v28 )
          ++v28;
        v118 = v28 - v116;
      }
      else
      {
        v117 = *v116 ^ *v13;
        if ( v117 )
        {
          v118 = __clz(__rbit64(v117)) >> 3;
        }
        else
        {
          v153 = 0;
          v154 = &v16[v55];
          do
          {
            v155 = &v154[v153];
            if ( &v154[v153 + 12] >= v21 )
            {
              v27 = &v23[v153 / 8];
              v28 = &v16[v55 + 12 + v153];
              goto LABEL_173;
            }
            v156 = v23[v153 / 8];
            v153 += 8LL;
            v157 = *(v155 + 12) ^ v156;
          }
          while ( !v157 );
          v118 = &v16[v55 + 4 + (__clz(__rbit64(v157)) >> 3) + v153] - v116;
        }
      }
      v55 += v118;
    }
    v124 = v30 - v49;
    v71 = v55 + 4;
    if ( v16 > src )
    {
      v125 = v16 - 1;
      v126 = &v775[v49];
      while ( *v125 == *v126 )
      {
        ++v71;
        v127 = (v125 - 1);
        if ( v125 > src )
        {
          v99 = v126-- > v778;
          --v125;
          if ( v99 )
            continue;
        }
        v16 = (v127 + 1);
        goto LABEL_191;
      }
      v16 = v125 + 1;
    }
LABEL_191:
    v36 = v16;
    v73 = v71 - 3;
    v128 = v124 - v807;
    v129 = seqStore->lit;
    v130 = v16 - src;
    if ( v16 > v22 )
    {
      if ( v22 >= src )
      {
        v131 = &v129[v22 - src];
        do
        {
          v132 = *src;
          src = src + 16;
          *v129 = v132;
          v129 += 16;
        }
        while ( v129 < v131 );
        src = v14 - 32;
        v129 = v131;
      }
      if ( src >= v16 )
        goto LABEL_229;
      v133 = v16 - src;
      if ( (v16 - src) < 0x20 )
      {
        v134 = v129;
        goto LABEL_228;
      }
      if ( v129 < v16 && src < &v16[v129 - src] )
      {
        v134 = v129;
        do
        {
LABEL_228:
          v163 = *src;
          src = src + 1;
          *v134++ = v163;
        }
        while ( src < v16 );
        goto LABEL_229;
      }
      v158 = (src + 16);
      v134 = &v129[v133 & 0xFFFFFFFFFFFFFFE0LL];
      src = src + (v133 & 0xFFFFFFFFFFFFFFE0LL);
      v159 = v129 + 16;
      v160 = v133 & 0xFFFFFFFFFFFFFFE0LL;
      do
      {
        v161 = *(v158 - 1);
        v162 = *v158;
        v158 += 2;
        v160 -= 32LL;
        *(v159 - 1) = v161;
        *v159 = v162;
        v159 += 2;
      }
      while ( v160 );
      v13 = &v7[v8];
      if ( (v133 & 0xFFFFFFFFFFFFFFE0LL) != v133 )
        goto LABEL_228;
LABEL_229:
      seqStore->lit += v130;
      if ( v130 >= 0x10000 )
      {
        v164 = (seqStore->sequences - seqStore->sequencesStart) >> 3;
        seqStore->longLengthID = 1;
        seqStore->longLengthPos = v164;
      }
      goto LABEL_231;
    }
    *v129 = *src;
    v135 = seqStore->lit;
    if ( v130 > 0x10 )
    {
      v136 = v135 + 16;
      v137 = &v135[v130];
      v138 = (src + 16);
      do
      {
        v139 = *v138++;
        *v136 = v139;
        v136 += 16;
      }
      while ( v136 < v137 );
      goto LABEL_229;
    }
    seqStore->lit = &v135[v130];
LABEL_231:
    v90 = seqStore->sequences;
    v90->litLength = v130;
    v90->offset = v128 + 3;
    if ( v73 >= 0x10000 )
    {
      v165 = (v90 - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v165;
    }
    v9 = v10;
    v10 = v128;
LABEL_234:
    src = (v36 + v71);
    v90->matchLength = v73;
    v166 = v90 + 1;
    seqStore->sequences = v90 + 1;
    if ( v36 + v71 <= v15 )
      break;
    v16 = (v36 + v71);
    if ( src >= v15 )
      goto LABEL_1170;
  }
  v19[(0xCF1BBCDCBFA56300LL * *&v7[v30 + 2]) >> v25] = v30 + 2;
  v19[(0xCF1BBCDCBFA56300LL * *(src - 2)) >> v25] = src - 2 - v7;
  v167 = v10;
  v168 = v9;
  do
  {
    v177 = src - v7;
    v178 = src - v7 - v168;
    v10 = v168;
    if ( v178 >= v8 )
      v179 = v7;
    else
      v179 = v24;
    v168 = v167;
    if ( (v20 - v178) < 3 || (v180 = &v179[v178], *&v179[v178] != *src) )
    {
      v9 = v10;
      v10 = v167;
      v16 = src;
      if ( src < v15 )
        goto LABEL_15;
      goto LABEL_1170;
    }
    if ( v178 >= v8 )
      v181 = v14;
    else
      v181 = v11;
    v182 = v180 + 4;
    v183 = src + 4;
    v184 = src + v181 - v180;
    if ( v184 >= v14 )
      v185 = v14;
    else
      v185 = v184;
    if ( v185 - 7 <= v183 )
    {
      v188 = v182;
      v189 = src + 4;
LABEL_259:
      if ( v189 < v185 - 3 && *v188 == *v189 )
      {
        v189 += 4;
        v188 += 4;
      }
      if ( v189 < v185 - 1 && *v188 == *v189 )
      {
        v189 += 2;
        v188 += 2;
      }
      if ( v189 < v185 && *v188 == *v189 )
        ++v189;
      v187 = v189 - v183;
    }
    else
    {
      v186 = *v183 ^ *v182;
      if ( v186 )
      {
        v187 = __clz(__rbit64(v186)) >> 3;
      }
      else
      {
        v188 = &v179[v178 + 12];
        v189 = src + 12;
        do
        {
          if ( v189 >= v185 - 7 )
          {
            v13 = &v7[v8];
            goto LABEL_259;
          }
          v191 = *v188;
          v188 += 8;
          v190 = v191;
          v192 = *v189;
          v189 += 8;
          v193 = v192 ^ v190;
        }
        while ( !v193 );
        v187 = &v189[(__clz(__rbit64(v193)) >> 3) - 8] - v183;
      }
      v13 = &v7[v8];
    }
    if ( &v182[v187] == v181 )
    {
      v194 = &v183[v187];
      if ( v21 <= v194 )
      {
        v175 = v13;
        v176 = v194;
      }
      else
      {
        v195 = *v194 ^ *v13;
        if ( v195 )
        {
          v174 = __clz(__rbit64(v195)) >> 3;
LABEL_289:
          v187 += v174;
          goto LABEL_290;
        }
        v169 = 0;
        v170 = src + v187;
        while ( 1 )
        {
          v171 = &v170[v169];
          if ( &v170[v169 + 12] >= v21 )
            break;
          v172 = v23[v169 / 8];
          v169 += 8LL;
          v173 = *(v171 + 12) ^ v172;
          if ( v173 )
          {
            v174 = src + v187 + (__clz(__rbit64(v173)) >> 3) + v169 + 4 - v194;
            goto LABEL_289;
          }
        }
        v175 = &v23[v169 / 8];
        v176 = src + v187 + v169 + 12;
      }
      if ( v176 < v803 && *v175 == *v176 )
      {
        ++v176;
        v175 += 4;
      }
      if ( v176 < v799 && *v175 == *v176 )
      {
        v176 = (v176 + 2);
        v175 += 2;
      }
      if ( v176 < v14 && *v175 == *v176 )
        v176 = (v176 + 1);
      v174 = v176 - v194;
      goto LABEL_289;
    }
LABEL_290:
    v196 = v187 + 1;
    if ( src <= v22 )
    {
      *seqStore->lit = *src;
      v166 = seqStore->sequences;
    }
    v197 = v187 + 4;
    v166->litLength = 0;
    v166->offset = 1;
    if ( v196 >= 0x10000 )
    {
      v198 = (v166 - seqStore->sequencesStart) >> 3;
      seqStore->longLengthID = 2;
      seqStore->longLengthPos = v198;
    }
    v166->matchLength = v196;
    seqStore->sequences = ++v166;
    v199 = *src;
    src = src + v197;
    v167 = v10;
    v19[(0xCF1BBCDCBFA56300LL * v199) >> v25] = v177;
    v9 = v168;
    v16 = src;
  }
  while ( src <= v15 );
  if ( src < v15 )
    goto LABEL_15;
LABEL_1170:
  rep = v782;
LABEL_1171:
  *rep = v10;
  rep[1] = v9;
  return v14 - src;
}
