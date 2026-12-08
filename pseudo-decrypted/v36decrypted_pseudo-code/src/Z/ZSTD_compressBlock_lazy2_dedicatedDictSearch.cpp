//
// Group: ZSTD_compressBlock_lazy2_dedicatedDictSearch
// Total functions: 1
//

//----- (0000000000B34BA8) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_lazy2_dedicatedDictSearch(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const ZSTD_matchState_t *dictMatchState; // x9
  unsigned __int8 *v6; // x29
  char *v7; // x8
  const BYTE *base; // x3
  __int64 dictLimit; // x4
  const BYTE *v10; // x5
  U32 v11; // w30
  unsigned __int64 v12; // x6
  unsigned __int64 v13; // x7
  const BYTE *v14; // x19
  const BYTE *v15; // x25
  char *v16; // x5
  __int64 v17; // x2
  const BYTE *v18; // x3
  const BYTE *v19; // x4
  unsigned __int64 v20; // x3
  char *v21; // x5
  unsigned __int64 v22; // x3
  unsigned __int64 v23; // x3
  const BYTE *v24; // x19
  char *v25; // x3
  __int64 v26; // x22
  __int64 v27; // t1
  __int64 v28; // t1
  unsigned __int64 v29; // x22
  char *v30; // x4
  unsigned __int64 v31; // x5
  unsigned __int64 v32; // x4
  const BYTE *v33; // x0
  unsigned __int64 v34; // x19
  unsigned __int64 v35; // x20
  __int64 v36; // x22
  unsigned __int64 v37; // x20
  unsigned __int64 v38; // x3
  __int64 v39; // x23
  unsigned __int64 v40; // x28
  unsigned int v41; // w9
  unsigned __int64 v42; // x21
  const BYTE *v43; // x20
  char *v44; // x19
  __int64 v45; // x17
  const BYTE *v46; // x2
  const BYTE *v47; // x3
  unsigned __int64 v48; // x2
  char *v49; // x19
  unsigned __int64 v50; // x2
  unsigned __int64 v51; // x2
  const BYTE *v52; // x20
  char *v53; // x2
  __int64 v54; // x22
  __int64 v55; // t1
  __int64 v56; // t1
  unsigned __int64 v57; // x22
  char *v58; // x3
  unsigned __int64 v59; // x19
  unsigned __int64 v60; // x3
  unsigned __int64 v61; // x20
  unsigned __int64 v62; // x21
  __int64 v63; // x22
  unsigned __int64 v64; // x21
  unsigned __int64 v65; // x2
  unsigned int v66; // w9
  unsigned __int64 v67; // x26
  const BYTE *v68; // x12
  _DWORD *v69; // x11
  __int64 v70; // x10
  const BYTE *v71; // x9
  char *v72; // x11
  char *v74; // x12
  char *v75; // x10
  char *v76; // x13
  unsigned __int64 v77; // x14
  unsigned __int64 v78; // x9
  _DWORD *v79; // x14
  char *v80; // x9
  __int64 v81; // x16
  __int64 v82; // t1
  __int64 v83; // t1
  unsigned __int64 v84; // x16
  char *v85; // x10
  unsigned __int64 v86; // x11
  unsigned __int64 v87; // x10
  unsigned __int64 v88; // x12
  unsigned __int64 v89; // x13
  __int64 v90; // x14
  unsigned __int64 v91; // x13
  unsigned int minMatch; // w9
  const BYTE *v93; // x13
  unsigned int chainLog; // w3
  __int64 v95; // x2
  const ZSTD_matchState_t *v96; // x9
  U32 v97; // w14
  __int64 v98; // x11
  unsigned int v99; // w12
  U32 *hashTable; // x21
  U32 lowLimit; // w12
  unsigned __int64 v103; // x1
  U32 *chainTable; // x10
  __int64 nextToUpdate; // x20
  U32 *v110; // x5
  int v111; // w16
  int v112; // w4
  int v113; // w17
  char v114; // w19
  int v115; // w3
  unsigned __int64 v116; // x23
  U32 v117; // w5
  __int64 v118; // x22
  const BYTE *v119; // x13
  unsigned int v120; // w3
  __int64 v121; // x2
  const ZSTD_matchState_t *v122; // x9
  U32 v123; // w14
  __int64 v124; // x11
  unsigned int v125; // w12
  U32 *v126; // x21
  U32 v128; // w12
  unsigned __int64 v129; // x1
  U32 *v131; // x10
  __int64 v133; // x20
  U32 *v134; // x5
  int v135; // w16
  int v136; // w4
  int v137; // w17
  char v138; // w19
  int v139; // w3
  unsigned __int64 v140; // x23
  U32 v141; // w5
  __int64 v142; // x22
  int v143; // w15
  unsigned int v144; // w16
  const BYTE *v145; // x20
  unsigned __int64 v146; // x19
  unsigned __int64 v147; // x19
  _DWORD *v148; // x19
  __int64 v149; // x24
  __int64 v150; // t1
  __int64 v151; // t1
  unsigned __int64 v152; // x24
  const BYTE *v153; // x15
  const BYTE *v154; // x16
  int v159; // w17
  unsigned __int64 v162; // x10
  U32 *v163; // x12
  unsigned int v164; // w11
  unsigned __int64 v165; // x26
  unsigned int v168; // w9
  char *v169; // x19
  int v170; // w20
  __int64 v171; // x30
  const BYTE *v172; // x29
  unsigned int v173; // w3
  __int64 v174; // x25
  const ZSTD_matchState_t *v175; // x9
  U32 v176; // w2
  int v177; // w24
  unsigned int v178; // w11
  U32 *v179; // x22
  U32 v181; // w11
  unsigned int v182; // w4
  __int64 v183; // x12
  U32 *v185; // x10
  __int64 v187; // x5
  U32 *v188; // x17
  int v189; // w15
  int v190; // w14
  int v191; // w16
  char v192; // w1
  int v193; // w3
  __int64 v194; // x19
  U32 v195; // w3
  __int64 v196; // x4
  int v197; // w15
  unsigned int v198; // w16
  const BYTE *v199; // x20
  unsigned __int64 v200; // x19
  unsigned __int64 v201; // x19
  _DWORD *v202; // x19
  __int64 v203; // x24
  __int64 v204; // t1
  __int64 v205; // t1
  unsigned __int64 v206; // x24
  const BYTE *v207; // x15
  const BYTE *v208; // x16
  int v213; // w17
  unsigned __int64 v216; // x10
  U32 *v217; // x12
  unsigned int v218; // w11
  unsigned int v221; // w9
  char *v222; // x19
  int v223; // w20
  __int64 v224; // x30
  int v225; // w12
  unsigned int v226; // w15
  const BYTE *v227; // x19
  unsigned __int64 v228; // x5
  unsigned __int64 v229; // x5
  _DWORD *v230; // x5
  __int64 v231; // x20
  __int64 v232; // t1
  __int64 v233; // t1
  unsigned __int64 v234; // x20
  const BYTE *v235; // x15
  const BYTE *v236; // x16
  int v241; // w13
  unsigned __int64 v244; // x10
  U32 *v245; // x12
  unsigned int v246; // w11
  unsigned int v249; // w9
  char *v250; // x19
  int v251; // w17
  __int64 v252; // x30
  const BYTE *v253; // x24
  char *v254; // x1
  __int64 v255; // x17
  const BYTE *v256; // x1
  char *v257; // x24
  unsigned __int64 v258; // x3
  unsigned __int64 v259; // x3
  const BYTE *v260; // x25
  char *v261; // x3
  __int64 v262; // x27
  __int64 v263; // t1
  __int64 v264; // t1
  unsigned __int64 v265; // x27
  char *v266; // x25
  unsigned __int64 v267; // x1
  unsigned __int64 v268; // x1
  unsigned __int64 v269; // x24
  unsigned __int64 v270; // x27
  __int64 v271; // x5
  unsigned __int64 v272; // x27
  unsigned __int64 v273; // x1
  unsigned int v274; // w9
  __int64 v275; // x9
  __int64 v276; // x1
  unsigned int v279; // w9
  char *v280; // x4
  __int64 v281; // x13
  unsigned __int64 v282; // x5
  unsigned __int64 v283; // x20
  __int64 v284; // x13
  unsigned __int64 v285; // x1
  unsigned __int64 v286; // x20
  unsigned __int64 v287; // x1
  const BYTE *v288; // x20
  char *v289; // x1
  __int64 v290; // x3
  const BYTE *v291; // x1
  const BYTE *v292; // x20
  char *v293; // x1
  unsigned __int64 v294; // x25
  unsigned __int64 v295; // x25
  const BYTE *v296; // x26
  char *v297; // x25
  char *v298; // x26
  __int64 v299; // x27
  __int64 v300; // t1
  __int64 v301; // t1
  unsigned __int64 v302; // x27
  unsigned int v303; // w10
  unsigned int v304; // w9
  __int64 v305; // x9
  __int64 v306; // x13
  char *v309; // x11
  const BYTE *v310; // x17
  int v311; // w13
  const BYTE *v312; // x17
  const BYTE *v313; // x20
  char *v314; // x19
  __int64 v315; // x17
  const BYTE *v316; // x2
  const BYTE *v317; // x3
  unsigned __int64 v318; // x2
  char *v319; // x19
  unsigned __int64 v320; // x2
  unsigned __int64 v321; // x2
  const BYTE *v322; // x20
  char *v323; // x2
  __int64 v324; // x22
  __int64 v325; // t1
  __int64 v326; // t1
  unsigned __int64 v327; // x22
  char *v328; // x3
  unsigned __int64 v329; // x19
  unsigned __int64 v330; // x3
  unsigned __int64 v331; // x20
  unsigned __int64 v332; // x21
  __int64 v333; // x22
  unsigned __int64 v334; // x21
  unsigned __int64 v335; // x2
  const BYTE *v336; // x24
  char *v337; // x1
  __int64 v338; // x17
  const BYTE *v339; // x1
  char *v340; // x24
  unsigned __int64 v341; // x3
  unsigned __int64 v342; // x3
  const BYTE *v343; // x25
  char *v344; // x3
  __int64 v345; // x27
  __int64 v346; // t1
  __int64 v347; // t1
  unsigned __int64 v348; // x27
  char *v349; // x25
  unsigned __int64 v350; // x1
  unsigned __int64 v351; // x1
  unsigned __int64 v352; // x24
  unsigned __int64 v353; // x27
  __int64 v354; // x5
  unsigned __int64 v355; // x27
  unsigned int v356; // w9
  __int64 v357; // x9
  __int64 v358; // x1
  char *v361; // x4
  __int64 v362; // x13
  unsigned __int64 v363; // x9
  unsigned __int64 v364; // x1
  __int64 v365; // x21
  char *v366; // x19
  U32 v367; // w11
  unsigned __int64 v368; // x12
  unsigned __int64 v369; // x13
  __int64 v370; // x14
  unsigned __int64 v371; // x11
  unsigned __int64 v372; // x13
  _DWORD *v373; // x11
  unsigned __int64 v374; // x10
  unsigned __int64 v375; // x9
  unsigned __int64 v376; // x9
  unsigned __int64 v377; // x10
  unsigned __int64 v378; // x12
  unsigned __int64 v379; // x13
  __int64 v380; // x14
  unsigned __int64 v381; // x11
  unsigned __int64 v382; // x13
  _DWORD *v383; // x11
  unsigned __int64 v384; // x10
  unsigned __int64 v385; // x9
  unsigned __int64 v386; // x9
  unsigned __int64 v387; // x10
  const BYTE *v388; // x12
  const BYTE *v389; // x12
  char *v390; // x3
  __int64 v391; // x10
  const BYTE *v392; // x9
  char *v393; // x11
  char *v394; // x12
  char *v395; // x10
  char *v396; // x13
  ZSTD_matchState_t *v397; // x27
  unsigned __int64 v398; // x14
  unsigned int v399; // w9
  const BYTE *v400; // x13
  unsigned int v401; // w5
  __int64 v402; // x0
  const ZSTD_matchState_t *v403; // x9
  unsigned int v404; // w14
  __int64 v405; // x11
  unsigned int v406; // w12
  U32 *v407; // x22
  U32 v409; // w12
  unsigned __int64 v410; // x1
  U32 *v412; // x10
  __int64 v414; // x21
  U32 *v415; // x19
  int v416; // w16
  int v417; // w4
  int v418; // w17
  char v419; // w20
  int v420; // w5
  unsigned __int64 v421; // x24
  unsigned int v422; // w19
  __int64 v423; // x30
  __int64 v424; // x29
  unsigned __int64 v425; // x28
  const BYTE *v426; // x13
  unsigned int v427; // w5
  __int64 v428; // x28
  const ZSTD_matchState_t *v429; // x9
  unsigned int v430; // w14
  __int64 v431; // x11
  unsigned int v432; // w12
  U32 *v433; // x22
  U32 v435; // w12
  unsigned __int64 v436; // x1
  U32 *v438; // x10
  __int64 v440; // x21
  U32 *v441; // x19
  int v442; // w16
  int v443; // w4
  int v444; // w17
  char v445; // w20
  int v446; // w5
  unsigned __int64 v447; // x24
  unsigned int v448; // w19
  const BYTE *v449; // x27
  __int64 v450; // x30
  int v451; // w15
  unsigned int v452; // w16
  const BYTE *v453; // x21
  unsigned __int64 v454; // x20
  unsigned __int64 v455; // x20
  _DWORD *v456; // x20
  __int64 v457; // x23
  __int64 v458; // t1
  __int64 v459; // t1
  unsigned __int64 v460; // x23
  const BYTE *v461; // x15
  const BYTE *v462; // x16
  int v467; // w17
  unsigned __int64 v470; // x10
  U32 *v471; // x12
  unsigned int v472; // w11
  unsigned __int64 v473; // x21
  unsigned int v476; // w9
  char *v477; // x19
  int v478; // w23
  __int64 v479; // x17
  const BYTE *v480; // x13
  unsigned int v481; // w5
  __int64 v482; // x25
  const ZSTD_matchState_t *v483; // x11
  unsigned int v484; // w14
  int v485; // w26
  unsigned int v486; // w10
  U32 *v487; // x4
  U32 v489; // w10
  unsigned int v490; // w19
  __int64 v491; // x12
  U32 *v493; // x9
  __int64 v495; // x20
  U32 *v496; // x17
  int v497; // w15
  int v498; // w22
  int v499; // w16
  char v500; // w1
  int v501; // w5
  __int64 v502; // x2
  unsigned int v503; // w19
  __int64 v504; // x5
  _DWORD *v505; // x14
  char *v506; // x9
  int v507; // w15
  unsigned int v508; // w16
  const BYTE *v509; // x21
  unsigned __int64 v510; // x20
  unsigned __int64 v511; // x20
  _DWORD *v512; // x20
  __int64 v513; // x23
  __int64 v514; // t1
  __int64 v515; // t1
  unsigned __int64 v516; // x23
  const BYTE *v517; // x15
  const BYTE *v518; // x16
  unsigned __int64 v525; // x10
  int v526; // w17
  U32 *v527; // x12
  unsigned __int64 v528; // x21
  unsigned int v529; // w11
  unsigned int v532; // w9
  char *v533; // x19
  int v534; // w23
  __int64 v535; // x17
  int v536; // w12
  unsigned int v537; // w15
  const BYTE *v538; // x21
  _DWORD *v539; // x20
  __int64 v540; // x2
  __int64 v541; // t1
  __int64 v542; // t1
  unsigned __int64 v543; // x23
  unsigned __int64 v544; // x20
  unsigned __int64 v545; // x2
  char *v546; // x12
  const BYTE *v547; // x15
  int v552; // w16
  unsigned __int64 v555; // x0
  U32 *v556; // x21
  unsigned int v557; // w19
  unsigned __int64 v558; // x30
  unsigned int v560; // w11
  char *v562; // x1
  int v563; // w17
  __int64 v564; // x24
  const BYTE *v565; // x20
  char *v566; // x1
  __int64 v567; // x24
  const BYTE *v568; // x1
  const BYTE *v569; // x20
  char *v570; // x1
  unsigned __int64 v571; // x5
  unsigned __int64 v572; // x25
  const BYTE *v573; // x26
  char *v574; // x25
  char *v575; // x26
  unsigned __int64 v576; // x1
  unsigned __int64 v577; // x1
  __int64 v578; // x5
  __int64 v579; // t1
  __int64 v580; // t1
  unsigned __int64 v581; // x5
  unsigned __int64 v582; // x20
  unsigned __int64 v583; // x5
  __int64 v584; // x2
  unsigned __int64 v585; // x5
  unsigned __int64 v586; // x1
  unsigned int v587; // w9
  __int64 v588; // x9
  __int64 v589; // x1
  unsigned int v592; // w9
  char *v593; // x4
  __int64 v594; // x13
  unsigned __int64 v595; // x22
  unsigned __int64 v596; // x23
  __int64 v597; // x0
  unsigned __int64 v598; // x20
  unsigned __int64 v599; // x23
  unsigned __int64 v600; // x19
  const BYTE *v601; // x22
  char *v602; // x20
  __int64 v603; // x17
  const BYTE *v604; // x2
  _QWORD *v605; // x19
  char *v606; // x20
  unsigned __int64 v607; // x2
  unsigned __int64 v608; // x2
  const BYTE *v609; // x22
  char *v610; // x2
  char *v611; // x19
  __int64 v612; // x0
  __int64 v613; // t1
  __int64 v614; // t1
  unsigned __int64 v615; // x24
  unsigned __int64 v616; // x2
  unsigned __int64 v617; // x23
  unsigned __int64 v618; // x2
  __int64 v619; // x9
  unsigned __int64 v620; // x10
  unsigned __int64 v621; // x2
  unsigned __int64 v622; // x10
  const BYTE *v623; // x23
  char *v624; // x10
  __int64 v625; // x16
  char *v626; // x10
  char *v627; // x23
  unsigned __int64 v628; // x2
  unsigned __int64 v629; // x20
  const BYTE *v630; // x25
  char *v631; // x20
  char *v632; // x25
  __int64 v633; // x2
  __int64 v634; // t1
  __int64 v635; // t1
  unsigned __int64 v636; // x2
  unsigned int v637; // w4
  __int64 v638; // x9
  __int64 v639; // x16
  unsigned int v642; // w9
  char *v643; // x11
  __int64 v644; // x17
  __int64 v645; // x16
  __int64 v646; // t1
  __int64 v647; // t1
  unsigned __int64 v648; // x16
  char *v649; // x10
  const BYTE *v650; // x20
  char *v651; // x1
  __int64 v652; // x24
  const BYTE *v653; // x1
  unsigned __int16 *v654; // x20
  unsigned __int16 *v655; // x1
  unsigned __int64 v656; // x25
  unsigned __int64 v657; // x26
  unsigned __int16 *v658; // x25
  unsigned __int16 *v659; // x26
  char *v660; // x25
  unsigned __int64 v661; // x1
  unsigned __int64 v662; // x1
  const BYTE *v663; // x0
  __int64 v664; // x27
  __int64 v665; // t1
  __int64 v666; // t1
  unsigned __int64 v667; // x27
  unsigned __int64 v668; // x5
  unsigned __int64 v669; // x20
  __int64 v670; // x2
  unsigned __int64 v671; // x20
  unsigned int v672; // w9
  __int64 v673; // x9
  __int64 v674; // x1
  unsigned int v677; // w9
  char *v678; // x4
  __int64 v679; // x13
  const BYTE *v680; // x19
  char *v681; // x5
  __int64 v682; // x16
  const BYTE *v683; // x1
  const BYTE *v684; // x2
  char *v685; // x1
  char *v686; // x5
  unsigned __int64 v687; // x1
  unsigned __int64 v688; // x1
  const BYTE *v689; // x19
  char *v690; // x1
  __int64 v691; // x22
  __int64 v692; // t1
  __int64 v693; // t1
  unsigned __int64 v694; // x22
  char *v695; // x2
  unsigned __int64 v696; // x5
  unsigned __int64 v697; // x2
  unsigned __int64 v698; // x19
  unsigned __int64 v699; // x20
  __int64 v700; // x22
  unsigned __int64 v701; // x20
  const BYTE *v702; // x22
  char *v703; // x20
  __int64 v704; // x17
  const BYTE *v705; // x2
  const BYTE *v706; // x19
  char *v707; // x2
  char *v708; // x20
  unsigned __int64 v709; // x2
  unsigned __int64 v710; // x2
  const BYTE *v711; // x22
  char *v712; // x2
  __int64 v713; // x24
  __int64 v714; // t1
  __int64 v715; // t1
  unsigned __int64 v716; // x24
  char *v717; // x19
  unsigned __int64 v718; // x20
  unsigned __int64 v719; // x19
  unsigned __int64 v720; // x22
  unsigned __int64 v721; // x23
  __int64 v722; // x24
  unsigned __int64 v723; // x23
  unsigned __int64 v724; // x2
  __int64 v725; // x10
  const BYTE *v726; // x9
  char *v727; // x11
  char *v728; // x12
  char *v729; // x10
  char *v730; // x13
  unsigned __int64 v731; // x14
  ZSTD_matchState_t *v732; // x27
  unsigned int v733; // w9
  const BYTE *v734; // x13
  unsigned int v735; // w5
  __int64 v736; // x2
  const ZSTD_matchState_t *v737; // x9
  unsigned int v738; // w14
  __int64 v739; // x11
  unsigned int v740; // w12
  U32 *v741; // x22
  U32 v743; // w12
  unsigned __int64 v744; // x1
  U32 *v746; // x10
  __int64 v748; // x21
  U32 *v749; // x19
  int v750; // w16
  int v751; // w17
  int v752; // w4
  char v753; // w20
  int v754; // w5
  unsigned __int64 v755; // x0
  unsigned int v756; // w20
  const BYTE *v757; // x30
  __int64 v758; // x5
  const BYTE *v759; // x13
  unsigned int v760; // w5
  __int64 v761; // x2
  const ZSTD_matchState_t *v762; // x9
  unsigned int v763; // w14
  __int64 v764; // x11
  unsigned int v765; // w12
  U32 *v766; // x22
  U32 v768; // w12
  unsigned __int64 v769; // x1
  U32 *v771; // x10
  __int64 v773; // x21
  U32 *v774; // x19
  int v775; // w16
  int v776; // w17
  int v777; // w4
  char v778; // w20
  int v779; // w5
  unsigned __int64 v780; // x0
  unsigned int v781; // w20
  const BYTE *v782; // x30
  __int64 v783; // x5
  int v784; // w15
  unsigned int v785; // w16
  const BYTE *v786; // x23
  _DWORD *v787; // x21
  __int64 v788; // x0
  __int64 v789; // t1
  __int64 v790; // t1
  unsigned __int64 v791; // x24
  unsigned __int64 v792; // x21
  unsigned __int64 v793; // x21
  const BYTE *v794; // x15
  const BYTE *v795; // x16
  int v800; // w17
  unsigned __int64 v803; // x10
  U32 *v804; // x12
  unsigned int v805; // w11
  unsigned __int64 v806; // x21
  unsigned int v809; // w9
  char *v810; // x19
  int v811; // w23
  __int64 v812; // x17
  const BYTE *v813; // x13
  unsigned int v814; // w5
  __int64 v815; // x24
  const ZSTD_matchState_t *v816; // x11
  unsigned int v817; // w14
  int v818; // w26
  unsigned int v819; // w10
  U32 *v820; // x4
  U32 v822; // w10
  unsigned int v823; // w19
  __int64 v824; // x12
  U32 *v826; // x9
  __int64 v828; // x20
  U32 *v829; // x17
  int v830; // w15
  int v831; // w22
  int v832; // w16
  char v833; // w1
  int v834; // w5
  __int64 v835; // x0
  unsigned int v836; // w19
  __int64 v837; // x5
  unsigned __int64 v838; // x20
  unsigned __int64 v839; // x27
  __int64 v840; // x0
  unsigned __int64 v841; // x1
  unsigned __int64 v842; // x27
  unsigned __int64 v843; // x1
  const BYTE *v844; // x20
  char *v845; // x1
  __int64 v846; // x24
  const BYTE *v847; // x1
  unsigned __int16 *v848; // x20
  unsigned __int16 *v849; // x1
  unsigned __int64 v850; // x25
  unsigned __int64 v851; // x25
  unsigned __int16 *v852; // x26
  unsigned __int16 *v853; // x25
  char *v854; // x26
  __int64 v855; // x10
  const BYTE *v856; // x2
  __int64 v857; // x0
  __int64 v858; // t1
  __int64 v859; // t1
  unsigned __int64 v860; // x30
  unsigned __int64 v861; // x1
  unsigned int v862; // w9
  unsigned int v863; // w10
  __int64 v864; // x9
  __int64 v865; // x0
  unsigned int v868; // w9
  char *v869; // x4
  __int64 v870; // x13
  _DWORD *v871; // x14
  char *v872; // x9
  int v873; // w15
  unsigned int v874; // w16
  const BYTE *v875; // x23
  _DWORD *v876; // x21
  __int64 v877; // x0
  __int64 v878; // t1
  __int64 v879; // t1
  unsigned __int64 v880; // x24
  unsigned __int64 v881; // x21
  unsigned __int64 v882; // x21
  const BYTE *v883; // x15
  const BYTE *v884; // x16
  int v889; // w17
  unsigned __int64 v892; // x10
  U32 *v893; // x12
  unsigned int v894; // w11
  unsigned __int64 v895; // x21
  unsigned int v898; // w9
  char *v899; // x19
  int v900; // w23
  __int64 v901; // x17
  int v902; // w12
  unsigned int v903; // w15
  const BYTE *v904; // x21
  _DWORD *v905; // x20
  __int64 v906; // x0
  __int64 v907; // t1
  __int64 v908; // t1
  unsigned __int64 v909; // x23
  unsigned __int64 v910; // x20
  unsigned __int64 v911; // x2
  char *v912; // x12
  const BYTE *v913; // x15
  int v918; // w16
  unsigned __int64 v921; // x9
  U32 *v922; // x21
  unsigned int v923; // w19
  unsigned __int64 v924; // x30
  unsigned int v926; // w11
  char *v928; // x1
  int v929; // w17
  __int64 v930; // x24
  unsigned __int64 v931; // x22
  unsigned __int64 v932; // x23
  __int64 v933; // x0
  unsigned __int64 v934; // x20
  unsigned __int64 v935; // x23
  unsigned __int64 v936; // x19
  const BYTE *v937; // x22
  char *v938; // x20
  __int64 v939; // x17
  const BYTE *v940; // x2
  _QWORD *v941; // x19
  char *v942; // x20
  unsigned __int64 v943; // x2
  unsigned __int64 v944; // x2
  const BYTE *v945; // x22
  char *v946; // x2
  char *v947; // x19
  __int64 v948; // x0
  __int64 v949; // t1
  __int64 v950; // t1
  unsigned __int64 v951; // x24
  unsigned __int64 v952; // x2
  unsigned __int64 v953; // x20
  unsigned __int64 v954; // x27
  __int64 v955; // x0
  unsigned __int64 v956; // x1
  unsigned __int64 v957; // x27
  unsigned __int64 v958; // x1
  const BYTE *v959; // x20
  char *v960; // x1
  __int64 v961; // x24
  const BYTE *v962; // x1
  unsigned __int16 *v963; // x20
  unsigned __int16 *v964; // x1
  unsigned __int64 v965; // x25
  unsigned __int64 v966; // x25
  unsigned __int16 *v967; // x26
  unsigned __int16 *v968; // x25
  char *v969; // x26
  __int64 v970; // x10
  const BYTE *v971; // x2
  __int64 v972; // x0
  __int64 v973; // t1
  __int64 v974; // t1
  unsigned __int64 v975; // x30
  unsigned int v976; // w9
  unsigned int v977; // w10
  __int64 v978; // x9
  __int64 v979; // x0
  unsigned int v982; // w9
  char *v983; // x4
  __int64 v984; // x13
  unsigned __int64 v985; // x22
  unsigned __int64 v986; // x23
  __int64 v987; // x0
  unsigned __int64 v988; // x20
  unsigned __int64 v989; // x23
  unsigned __int64 v990; // x19
  const BYTE *v991; // x22
  char *v992; // x20
  __int64 v993; // x17
  const BYTE *v994; // x2
  _QWORD *v995; // x19
  char *v996; // x20
  unsigned __int64 v997; // x2
  unsigned __int64 v998; // x2
  const BYTE *v999; // x22
  char *v1000; // x2
  char *v1001; // x19
  __int64 v1002; // x0
  __int64 v1003; // t1
  __int64 v1004; // t1
  unsigned __int64 v1005; // x24
  unsigned __int64 v1006; // x2
  __int64 v1007; // x16
  __int64 v1008; // t1
  __int64 v1009; // t1
  unsigned __int64 v1010; // x16
  char *v1011; // x10
  const BYTE *v1012; // x23
  char *v1013; // x10
  __int64 v1014; // x16
  char *v1015; // x10
  char *v1016; // x23
  unsigned __int64 v1017; // x2
  unsigned __int64 v1018; // x25
  const BYTE *v1019; // x20
  char *v1020; // x25
  char *v1021; // x20
  unsigned __int64 v1022; // x10
  unsigned __int64 v1023; // x10
  __int64 v1024; // x0
  __int64 v1025; // t1
  __int64 v1026; // t1
  unsigned __int64 v1027; // x2
  unsigned __int64 v1028; // x23
  unsigned __int64 v1029; // x2
  __int64 v1030; // x0
  unsigned __int64 v1031; // x2
  unsigned int v1032; // w4
  __int64 v1033; // x9
  __int64 v1034; // x16
  unsigned int v1037; // w9
  char *v1038; // x11
  __int64 v1039; // x17
  unsigned __int64 v1040; // x19
  unsigned __int64 v1041; // x20
  __int64 v1042; // x0
  unsigned __int64 v1043; // x5
  unsigned __int64 v1044; // x20
  unsigned __int64 v1045; // x2
  const BYTE *v1046; // x19
  char *v1047; // x5
  __int64 v1048; // x16
  const BYTE *v1049; // x1
  _QWORD *v1050; // x2
  char *v1051; // x5
  unsigned __int64 v1052; // x1
  unsigned __int64 v1053; // x1
  const BYTE *v1054; // x19
  char *v1055; // x1
  char *v1056; // x2
  __int64 v1057; // x0
  __int64 v1058; // t1
  __int64 v1059; // t1
  unsigned __int64 v1060; // x22
  unsigned __int8 *v1061; // x17
  unsigned __int8 *v1062; // x27
  char *v1063; // x14
  seqStore_t *v1064; // x20
  const BYTE *v1065; // x10
  const BYTE *v1066; // x9
  __int64 v1067; // x11
  const BYTE *v1068; // x10
  char *v1069; // x11
  unsigned __int8 *v1070; // x12
  bool v1071; // cc
  BYTE *lit; // x11
  unsigned __int64 v1073; // x10
  unsigned __int64 v1074; // x9
  BYTE *v1075; // x12
  __int128 v1076; // t1
  signed __int64 v1077; // x13
  BYTE *v1078; // x12
  BYTE *v1079; // x12
  _OWORD *v1080; // x11
  unsigned __int64 v1081; // x12
  __int128 *v1082; // x13
  __int128 v1083; // t1
  __int128 *v1084; // x15
  _OWORD *v1085; // x11
  unsigned __int64 v1086; // x16
  __int128 v1087; // q0
  __int128 v1088; // q1
  BYTE v1089; // t1
  unsigned __int64 v1090; // x11
  seqDef *sequences; // x11
  unsigned __int64 v1092; // x10
  seqDef *v1093; // x10
  U32 v1094; // w9
  U32 v1095; // w1
  const BYTE *v1096; // x14
  unsigned __int8 *v1097; // x13
  __int64 v1098; // x11
  const BYTE *v1099; // x16
  char *v1100; // x13
  char *v1101; // x14
  char *v1102; // x12
  char *v1103; // x15
  char *v1104; // x6
  unsigned __int64 v1105; // x1
  unsigned __int64 v1106; // x11
  const BYTE *v1107; // x16
  unsigned __int16 *v1108; // x11
  __int64 v1109; // x2
  __int64 v1110; // t1
  __int64 v1111; // t1
  unsigned __int64 v1112; // x1
  char *v1113; // x12
  unsigned __int64 v1114; // x13
  unsigned __int64 v1115; // x12
  char *v1116; // x14
  char *v1117; // x15
  __int64 v1118; // x16
  unsigned __int64 v1119; // x15
  unsigned __int64 v1120; // x12
  unsigned __int64 v1121; // x11
  unsigned __int64 v1122; // x13
  U32 *v1124; // [xsp+8h] [xbp-138h]
  const BYTE *v1125; // [xsp+10h] [xbp-130h]
  int v1127; // [xsp+24h] [xbp-11Ch]
  int v1128; // [xsp+24h] [xbp-11Ch]
  int v1129; // [xsp+28h] [xbp-118h]
  int v1130; // [xsp+28h] [xbp-118h]
  __int64 v1131; // [xsp+28h] [xbp-118h]
  int v1132; // [xsp+28h] [xbp-118h]
  int v1133; // [xsp+28h] [xbp-118h]
  __int64 v1134; // [xsp+28h] [xbp-118h]
  const BYTE *v1135; // [xsp+30h] [xbp-110h]
  int v1136; // [xsp+38h] [xbp-108h]
  int v1137; // [xsp+38h] [xbp-108h]
  int v1138; // [xsp+38h] [xbp-108h]
  __int64 v1139; // [xsp+40h] [xbp-100h]
  U32 v1140; // [xsp+4Ch] [xbp-F4h]
  const BYTE *v1141; // [xsp+50h] [xbp-F0h]
  const BYTE *nextSrc; // [xsp+60h] [xbp-E0h]
  __int64 v1143; // [xsp+68h] [xbp-D8h]
  const BYTE *v1144; // [xsp+70h] [xbp-D0h]
  __int64 v1145; // [xsp+70h] [xbp-D0h]
  const BYTE *v1146; // [xsp+70h] [xbp-D0h]
  unsigned __int8 v1147; // [xsp+70h] [xbp-D0h]
  const BYTE *v1148; // [xsp+70h] [xbp-D0h]
  unsigned __int8 v1149; // [xsp+70h] [xbp-D0h]
  const BYTE *v1150; // [xsp+78h] [xbp-C8h]
  const BYTE *v1151; // [xsp+78h] [xbp-C8h]
  char *v1152; // [xsp+78h] [xbp-C8h]
  unsigned __int8 *v1153; // [xsp+80h] [xbp-C0h]
  ZSTD_matchState_t *v1154; // [xsp+88h] [xbp-B8h]
  char *v1155; // [xsp+90h] [xbp-B0h]
  const BYTE *v1156; // [xsp+98h] [xbp-A8h]
  int v1157; // [xsp+A4h] [xbp-9Ch]
  U32 v1158; // [xsp+A8h] [xbp-98h]
  const BYTE *v1159; // [xsp+B0h] [xbp-90h]
  U32 v1160; // [xsp+BCh] [xbp-84h]
  unsigned __int64 v1161; // [xsp+C0h] [xbp-80h]
  __int64 v1162; // [xsp+C0h] [xbp-80h]
  __int64 v1163; // [xsp+C0h] [xbp-80h]
  unsigned __int64 v1164; // [xsp+C8h] [xbp-78h]
  unsigned __int64 v1165; // [xsp+C8h] [xbp-78h]
  char *v1166; // [xsp+D0h] [xbp-70h]
  char *v1167; // [xsp+D8h] [xbp-68h]

  dictMatchState = ms->dictMatchState;
  v6 = src;
  v7 = src + srcSize;
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v10 = dictMatchState->window.base;
  v11 = *rep;
  v1140 = rep[1];
  if ( v6 - (base + dictLimit) - (v10 + dictMatchState->window.dictLimit) + dictMatchState->window.nextSrc )
    v12 = v6;
  else
    v12 = (v6 + 1);
  if ( v12 < (v7 - 8) )
  {
    v1124 = rep;
    v1125 = &v10[dictMatchState->window.dictLimit];
    nextSrc = dictMatchState->window.nextSrc;
    v1167 = v7 - 3;
    v13 = (v7 - 7);
    v1166 = v7 - 1;
    v1157 = dictLimit + v10 - dictMatchState->window.nextSrc;
    v1135 = &base[dictLimit];
    v1143 = &base[dictLimit + 8];
    v1141 = &v10[-v1157];
    v1154 = ms;
    v1155 = v7 - 8;
    v1158 = ms->window.dictLimit;
    v1159 = ms->window.base;
    v1156 = dictMatchState->window.base;
    while ( 1 )
    {
      v70 = v12 + 1 - (v11 + base);
      v71 = &v10[(v70 - v1157)];
      if ( v70 >= dictLimit )
        v71 = &base[v70];
      if ( (dictLimit + ~v70) < 3 || *v71 != *(v12 + 1) )
      {
        v1161 = 0;
        goto LABEL_158;
      }
      v72 = nextSrc;
      _CF = v70 >= dictLimit;
      v74 = (v71 + 4);
      v75 = (v12 + 5);
      if ( _CF )
        v72 = v7;
      v76 = &v75[v72 - v74];
      if ( v76 >= v7 )
        v76 = v7;
      if ( v76 - 7 <= v75 )
      {
        v79 = v71 + 4;
        v80 = (v12 + 5);
LABEL_121:
        if ( v80 < v76 - 3 && *v79 == *v80 )
        {
          v80 += 4;
          ++v79;
        }
        if ( v80 < v76 - 1 && *v79 == *v80 )
        {
          v80 += 2;
          v79 = (v79 + 2);
        }
        if ( v80 < v76 && *v79 == *v80 )
          ++v80;
      }
      else
      {
        v77 = *v75 ^ *v74;
        if ( v77 )
        {
          v78 = __clz(__rbit64(v77)) >> 3;
          goto LABEL_136;
        }
        v79 = v71 + 12;
        v80 = (v12 + 13);
        do
        {
          if ( v80 >= v76 - 7 )
            goto LABEL_121;
          v82 = *v79;
          v79 += 2;
          v81 = v82;
          v83 = *v80;
          v80 += 8;
          v84 = v83 ^ v81;
        }
        while ( !v84 );
        v80 = &v80[(__clz(__rbit64(v84)) >> 3) - 8];
      }
      v78 = v80 - v75;
LABEL_136:
      if ( &v74[v78] == v72 )
      {
        v85 = &v75[v78];
        if ( v13 <= v85 )
        {
          v68 = v1135;
          v69 = v85;
        }
        else
        {
          v86 = *v85 ^ *v1135;
          if ( v86 )
          {
            v87 = __clz(__rbit64(v86)) >> 3;
LABEL_156:
            v78 += v87;
            goto LABEL_157;
          }
          v88 = v12 + v78;
          while ( 1 )
          {
            v89 = v88 + v86;
            if ( v88 + v86 + 13 >= v13 )
              break;
            v90 = *(v1143 + v86);
            v86 += 8LL;
            v91 = *(v89 + 13) ^ v90;
            if ( v91 )
            {
              v69 = (v12 + v78 + (__clz(__rbit64(v91)) >> 3) + v86 + 5);
              goto LABEL_155;
            }
          }
          v68 = (v1143 + v86);
          v69 = (v12 + v78 + v86 + 13);
        }
        if ( v69 < v1167 && *v68 == *v69 )
        {
          ++v69;
          v68 += 4;
        }
        if ( v69 < v1166 && *v68 == *v69 )
        {
          v69 = (v69 + 2);
          v68 += 2;
        }
        if ( v69 < v7 && *v68 == *v69 )
          v69 = (v69 + 1);
LABEL_155:
        v87 = v69 - v85;
        goto LABEL_156;
      }
LABEL_157:
      v1161 = v78 + 4;
LABEL_158:
      minMatch = ms->cParams.minMatch;
      v1160 = v11;
      v1153 = v6;
      if ( minMatch - 6 < 2 )
      {
        v93 = ms->window.base;
        chainLog = ms->cParams.chainLog;
        v95 = ms->window.dictLimit;
        v96 = ms->dictMatchState;
        v97 = v12 - v93;
        v98 = *v12;
        v99 = 1 << ms->cParams.windowLog;
        hashTable = v96->hashTable;
        if ( v12 - v93 - ms->window.lowLimit > v99 && ms->loadedDictEnd == 0 )
          lowLimit = v12 - v93 - v99;
        else
          lowLimit = ms->window.lowLimit;
        v103 = (0xCF1BBCDCBF9B0000LL * v98) >> (66 - v96->cParams.hashLog);
        _X5 = &hashTable[4 * v103];
        chainTable = ms->chainTable;
        __asm { PRFM            #0, [X5] }
        nextToUpdate = ms->nextToUpdate;
        v110 = ms->hashTable;
        v111 = 1 << chainLog;
        v112 = 1 << ms->cParams.searchLog;
        if ( 1 << chainLog >= v97 )
          v113 = 1 << chainLog;
        else
          v113 = v12 - v93;
        v114 = 64 - ms->cParams.hashLog;
        if ( nextToUpdate < v97 )
        {
          v115 = ~(-1 << chainLog);
          do
          {
            v116 = (0xCF1BBCDCBF9B0000LL * *&v93[nextToUpdate]) >> v114;
            chainTable[nextToUpdate & v115] = v110[v116];
            v110[v116] = nextToUpdate++;
          }
          while ( v12 - v93 != nextToUpdate );
        }
        ms->nextToUpdate = v97;
        v117 = v110[(0xCF1BBCDCBF9B0000LL * v98) >> v114];
        v118 = 4 * v103;
        v1150 = &v93[v95];
        if ( v117 < lowLimit )
        {
          v39 = 999999999;
          v40 = 3;
LABEL_214:
          v153 = v96->window.nextSrc;
          v154 = v96->window.base;
          _X11 = &v154[hashTable[4 * v103]];
          __asm { PRFM            #0, [X11] }
          _X11 = &v154[*(hashTable + ((16 * v103) | 4))];
          __asm { PRFM            #0, [X11] }
          v159 = &v96->window.nextSrc[-v154 - v95];
          _X11 = &v154[*(hashTable + ((16 * v103) | 8))];
          __asm { PRFM            #0, [X11] }
          v162 = *(hashTable + ((16 * v103) | 0xC));
          v163 = v96->chainTable;
          if ( _CF )
            v164 = 3;
          else
            v164 = v112;
          v165 = v162 >> 8;
          _X9 = &v163[v162 >> 8];
          __asm { PRFM            #0, [X9] }
          v168 = 0;
          v1136 = v159;
          if ( v164 )
          {
            v169 = (v12 + 4);
            v170 = v97 + v159 + 2;
            v171 = &v93[v95 + 8];
            while ( 1 )
            {
              v255 = hashTable[v118 + v168];
              if ( !v255 )
                goto LABEL_515;
              if ( *&v154[v255] == *v12 )
                break;
LABEL_345:
              if ( ++v168 >= v164 )
                goto LABEL_346;
            }
            v256 = &v154[v255 + 4];
            if ( &v169[v153 - v256] >= v7 )
              v257 = v7;
            else
              v257 = &v169[v153 - v256];
            if ( v257 - 7 <= v169 )
            {
              v260 = &v154[v255 + 4];
              v261 = (v12 + 4);
LABEL_306:
              v6 = v1153;
              if ( v261 < v257 - 3 && *v260 == *v261 )
              {
                v261 += 4;
                v260 += 4;
              }
              if ( v261 < v257 - 1 && *v260 == *v261 )
              {
                v261 += 2;
                v260 += 2;
              }
              if ( v261 < v257 && *v260 == *v261 )
                ++v261;
              v259 = v261 - v169;
            }
            else
            {
              v258 = *v169 ^ *v256;
              if ( v258 )
              {
                v259 = __clz(__rbit64(v258)) >> 3;
              }
              else
              {
                v261 = (v12 + 12);
                v260 = &v154[v255 + 12];
                do
                {
                  if ( v261 >= v257 - 7 )
                    goto LABEL_306;
                  v263 = *v260;
                  v260 += 8;
                  v262 = v263;
                  v264 = *v261;
                  v261 += 8;
                  v265 = v264 ^ v262;
                }
                while ( !v265 );
                v259 = &v261[(__clz(__rbit64(v265)) >> 3) - 8] - v169;
              }
              v6 = v1153;
            }
            if ( &v256[v259] != v153 )
            {
LABEL_342:
              v273 = v259 + 4;
              if ( v259 + 4 > v40 )
              {
                v39 = (v170 - v255);
                if ( (v12 + v273) == v7 )
                  goto LABEL_514;
                v40 = v259 + 4;
              }
              goto LABEL_345;
            }
            v266 = &v169[v259];
            if ( v13 <= &v169[v259] )
            {
              v253 = &v93[v95];
              v254 = &v169[v259];
            }
            else
            {
              v267 = *v266 ^ *v1150;
              if ( v267 )
              {
                v268 = __clz(__rbit64(v267)) >> 3;
LABEL_341:
                v259 += v268;
                goto LABEL_342;
              }
              v269 = v12 + v259;
              while ( 1 )
              {
                v270 = v269 + v267;
                if ( v269 + v267 + 12 >= v13 )
                  break;
                v271 = *(v171 + v267);
                v267 += 8LL;
                v272 = *(v270 + 12) ^ v271;
                if ( v272 )
                {
                  v254 = (v12 + v259 + (__clz(__rbit64(v272)) >> 3) + v267 + 4);
                  goto LABEL_340;
                }
              }
              v253 = (v171 + v267);
              v254 = (v12 + v259 + v267 + 12);
            }
            if ( v254 < v1167 && *v253 == *v254 )
            {
              v254 += 4;
              v253 += 4;
            }
            if ( v254 < v1166 && *v253 == *v254 )
            {
              v254 += 2;
              v253 += 2;
            }
            if ( v254 < v7 && *v253 == *v254 )
              ++v254;
LABEL_340:
            v268 = v254 - v266;
            goto LABEL_341;
          }
LABEL_346:
          v11 = v1160;
          LODWORD(v162) = v162;
          v274 = v112 - v168;
          if ( v274 <= v162 )
            LODWORD(v162) = v274;
          if ( !v162 )
            goto LABEL_516;
          v275 = 0;
          do
          {
            v276 = v163[v165 + v275++];
            _X1 = &v154[v276];
            __asm { PRFM            #0, [X1] }
          }
          while ( !_CF );
          v279 = 0;
          v280 = (v12 + 4);
          v281 = &v93[v95 + 8];
          while ( 1 )
          {
            v315 = v163[v165];
            v316 = &v154[v315];
            if ( *&v154[v315] != *v12 )
              goto LABEL_455;
            v317 = v316 + 4;
            v318 = v12 + v153 - v316;
            if ( v318 >= v7 )
              v319 = v7;
            else
              v319 = v318;
            if ( v319 - 7 <= v280 )
            {
              v322 = v317;
              v323 = (v12 + 4);
LABEL_417:
              if ( v323 < v319 - 3 && *v322 == *v323 )
              {
                v323 += 4;
                v322 += 4;
              }
              if ( v323 < v319 - 1 && *v322 == *v323 )
              {
                v323 += 2;
                v322 += 2;
              }
              if ( v323 < v319 && *v322 == *v323 )
                ++v323;
            }
            else
            {
              v320 = *v280 ^ *v317;
              if ( v320 )
              {
                v321 = __clz(__rbit64(v320)) >> 3;
                goto LABEL_432;
              }
              v322 = &v154[v315 + 12];
              v323 = (v12 + 12);
              do
              {
                if ( v323 >= v319 - 7 )
                  goto LABEL_417;
                v325 = *v322;
                v322 += 8;
                v324 = v325;
                v326 = *v323;
                v323 += 8;
                v327 = v326 ^ v324;
              }
              while ( !v327 );
              v323 = &v323[(__clz(__rbit64(v327)) >> 3) - 8];
            }
            v321 = v323 - v280;
LABEL_432:
            if ( &v317[v321] == v153 )
            {
              v328 = &v280[v321];
              if ( v13 <= &v280[v321] )
              {
                v313 = v1150;
                v314 = &v280[v321];
              }
              else
              {
                v329 = *v328 ^ *v1150;
                if ( v329 )
                {
                  v330 = __clz(__rbit64(v329)) >> 3;
LABEL_452:
                  v321 += v330;
                  goto LABEL_453;
                }
                v331 = v12 + v321;
                while ( 1 )
                {
                  v332 = v331 + v329;
                  if ( v331 + v329 + 12 >= v13 )
                    break;
                  v333 = *(v281 + v329);
                  v329 += 8LL;
                  v334 = *(v332 + 12) ^ v333;
                  if ( v334 )
                  {
                    v314 = (v12 + v321 + (__clz(__rbit64(v334)) >> 3) + v329 + 4);
                    goto LABEL_451;
                  }
                }
                v313 = (v281 + v329);
                v314 = (v12 + v321 + v329 + 12);
              }
              if ( v314 < v1167 && *v313 == *v314 )
              {
                v314 += 4;
                v313 += 4;
              }
              if ( v314 < v1166 && *v313 == *v314 )
              {
                v314 += 2;
                v313 += 2;
              }
              if ( v314 < v7 && *v313 == *v314 )
                ++v314;
LABEL_451:
              v330 = v314 - v328;
              goto LABEL_452;
            }
LABEL_453:
            v335 = v321 + 4;
            if ( v335 > v40 )
            {
              v39 = v97 + v1136 + 2 - v315;
              v40 = v335;
              if ( (v12 + v335) == v7 )
                goto LABEL_516;
            }
LABEL_455:
            ++v279;
            ++v165;
            if ( v279 >= v162 )
              goto LABEL_516;
          }
        }
        v143 = v111 - 1;
        v144 = v113 - v111;
        v40 = 3;
        v39 = 999999999;
        while ( 1 )
        {
          v145 = &v93[v117];
          if ( v145[v40] != *(v12 + v40) )
            goto LABEL_211;
          if ( v13 <= v12 )
          {
            v148 = v12;
LABEL_195:
            if ( v148 < v1167 && *v145 == *v148 )
            {
              ++v148;
              v145 += 4;
            }
            if ( v148 < v1166 && *v145 == *v148 )
            {
              v148 = (v148 + 2);
              v145 += 2;
            }
            if ( v148 < v7 && *v145 == *v148 )
              v148 = (v148 + 1);
          }
          else
          {
            v146 = *v145 ^ v98;
            if ( v146 )
            {
              v147 = __clz(__rbit64(v146)) >> 3;
              if ( v147 > v40 )
                goto LABEL_210;
              goto LABEL_211;
            }
            v145 = &v93[v117 + 8];
            v148 = (v12 + 8);
            do
            {
              if ( v148 >= v13 )
                goto LABEL_195;
              v150 = *v145;
              v145 += 8;
              v149 = v150;
              v151 = *v148;
              v148 += 2;
              v152 = v151 ^ v149;
            }
            while ( !v152 );
            v148 = (v148 + (__clz(__rbit64(v152)) >> 3) - 8);
          }
          v147 = v148 - v12;
          if ( v147 > v40 )
          {
LABEL_210:
            v39 = v97 + 2 - v117;
            v40 = v147;
            if ( (v12 + v147) == v7 )
              goto LABEL_214;
          }
LABEL_211:
          if ( v117 > v144 )
          {
            if ( --v112 )
            {
              v117 = chainTable[v117 & v143];
              if ( v117 >= lowLimit )
                continue;
            }
          }
          goto LABEL_214;
        }
      }
      if ( minMatch != 5 )
      {
        v172 = ms->window.base;
        v173 = ms->cParams.chainLog;
        v174 = ms->window.dictLimit;
        v175 = ms->dictMatchState;
        v176 = v12 - v172;
        v177 = *v12;
        v178 = 1 << ms->cParams.windowLog;
        v179 = v175->hashTable;
        if ( v12 - v172 - ms->window.lowLimit > v178 && ms->loadedDictEnd == 0 )
          v181 = v12 - v172 - v178;
        else
          v181 = ms->window.lowLimit;
        v182 = -1640531535 * v177;
        v183 = (-1640531535 * v177) >> (34 - v175->cParams.hashLog);
        _X14 = &v179[4 * v183];
        v185 = ms->chainTable;
        __asm { PRFM            #0, [X14] }
        v187 = ms->nextToUpdate;
        v188 = ms->hashTable;
        v189 = 1 << v173;
        v190 = 1 << ms->cParams.searchLog;
        if ( 1 << v173 >= v176 )
          v191 = 1 << v173;
        else
          v191 = v12 - v172;
        v192 = 32 - ms->cParams.hashLog;
        if ( v187 < v176 )
        {
          v193 = ~(-1 << v173);
          do
          {
            v194 = (-1640531535 * *&v172[v187]) >> v192;
            v185[v187 & v193] = v188[v194];
            v188[v194] = v187++;
          }
          while ( v12 - v172 != v187 );
          v177 = *v12;
          v182 = -1640531535 * *v12;
        }
        ms->nextToUpdate = v176;
        v195 = v188[v182 >> v192];
        v33 = &v172[v174];
        v196 = 4 * v183;
        if ( v195 < v181 )
        {
          v39 = 999999999;
          v40 = 3;
LABEL_291:
          v235 = v175->window.nextSrc;
          v236 = v175->window.base;
          _X11 = &v236[v179[v196]];
          __asm { PRFM            #0, [X11] }
          _X11 = &v236[*(v179 + ((4 * v196) | 4))];
          __asm { PRFM            #0, [X11] }
          v241 = &v175->window.nextSrc[-v236 - v174];
          _X11 = &v236[*(v179 + ((4 * v196) | 8))];
          __asm { PRFM            #0, [X11] }
          v244 = *(v179 + ((4 * v196) | 0xC));
          v245 = v175->chainTable;
          if ( _CF )
            v246 = 3;
          else
            v246 = v190;
          v42 = v244 >> 8;
          _X9 = &v245[v244 >> 8];
          __asm { PRFM            #0, [X9] }
          v249 = 0;
          v1139 = v174;
          v1138 = v241;
          if ( v246 )
          {
            v250 = (v12 + 4);
            v251 = v176 + v241 + 2;
            v252 = &v172[v174 + 8];
            while ( 1 )
            {
              v290 = v179[v196 + v249];
              if ( !v290 )
              {
LABEL_406:
                v11 = v1160;
LABEL_407:
                v6 = v1153;
                goto LABEL_516;
              }
              v291 = &v236[v290];
              if ( *&v236[v290] == v177 )
                break;
LABEL_398:
              if ( ++v249 >= v246 )
                goto LABEL_399;
            }
            v292 = v291 + 4;
            v293 = (v12 + v235 - v291);
            if ( v293 >= v7 )
              v293 = v7;
            if ( v293 - 7 <= v250 )
            {
              v296 = v292;
              v297 = (v12 + 4);
LABEL_366:
              if ( v297 < v293 - 3 && *v296 == *v297 )
              {
                v297 += 4;
                v296 += 4;
              }
              if ( v297 < v293 - 1 && *v296 == *v297 )
              {
                v297 += 2;
                v296 += 2;
              }
              if ( v297 < v293 && *v296 == *v297 )
                ++v297;
              v295 = v297 - v250;
            }
            else
            {
              v294 = *v250 ^ *v292;
              if ( v294 )
              {
                v295 = __clz(__rbit64(v294)) >> 3;
              }
              else
              {
                v297 = (v12 + 12);
                v296 = &v236[v290 + 12];
                do
                {
                  if ( v297 >= v293 - 7 )
                    goto LABEL_366;
                  v300 = *v296;
                  v296 += 8;
                  v299 = v300;
                  v301 = *v297;
                  v297 += 8;
                  v302 = v301 ^ v299;
                }
                while ( !v302 );
                v295 = &v297[(__clz(__rbit64(v302)) >> 3) - 8] - v250;
              }
            }
            if ( &v292[v295] == v235 )
            {
              v298 = &v250[v295];
              if ( v13 <= &v250[v295] )
              {
                v288 = v33;
                v289 = &v250[v295];
              }
              else
              {
                v285 = *v298 ^ *v33;
                if ( v285 )
                {
                  v287 = __clz(__rbit64(v285)) >> 3;
                  goto LABEL_395;
                }
                v282 = v12 + v295;
                while ( 1 )
                {
                  v283 = v282 + v285;
                  if ( v282 + v285 + 12 >= v13 )
                    break;
                  v284 = *(v252 + v285);
                  v285 += 8LL;
                  v286 = *(v283 + 12) ^ v284;
                  if ( v286 )
                  {
                    v287 = (__clz(__rbit64(v286)) >> 3) + v285;
                    goto LABEL_395;
                  }
                }
                v288 = (v252 + v285);
                v289 = (v12 + v295 + v285 + 12);
              }
              if ( v289 < v1167 && *v288 == *v289 )
              {
                v289 += 4;
                v288 += 4;
              }
              if ( v289 < v1166 && *v288 == *v289 )
              {
                v289 += 2;
                v288 += 2;
              }
              if ( v289 < v7 && *v288 == *v289 )
                ++v289;
              v287 = v289 - v298;
LABEL_395:
              v295 += v287;
            }
            if ( v295 + 4 > v40 )
            {
              v39 = (v251 - v290);
              v40 = v295 + 4;
              if ( (v12 + v295 + 4) == v7 )
                goto LABEL_406;
            }
            goto LABEL_398;
          }
LABEL_399:
          v11 = v1160;
          v303 = *(v179 + ((4 * v196) | 0xC));
          v304 = v190 - v249;
          if ( v304 <= v303 )
            v303 = v304;
          if ( !v303 )
            goto LABEL_407;
          v305 = 0;
          do
          {
            v306 = v245[v42 + v305++];
            _X13 = &v236[v306];
            __asm { PRFM            #0, [X13] }
          }
          while ( !_CF );
          v41 = 0;
          v309 = (v12 + 4);
          v310 = &v172[v1139];
          v6 = v1153;
          v311 = v176 + v1138 + 2;
          v312 = v310 + 8;
          while ( 2 )
          {
            v17 = v245[v42];
            v18 = &v236[v17];
            if ( *&v236[v17] != v177 )
              goto LABEL_55;
            v19 = v18 + 4;
            v20 = v12 + v235 - v18;
            if ( v20 >= v7 )
              v21 = v7;
            else
              v21 = v20;
            if ( v21 - 7 <= v309 )
            {
              v24 = v19;
              v25 = (v12 + 4);
LABEL_15:
              if ( v25 < v21 - 3 && *v24 == *v25 )
              {
                v25 += 4;
                v24 += 4;
              }
              if ( v25 < v21 - 1 && *v24 == *v25 )
              {
                v25 += 2;
                v24 += 2;
              }
              if ( v25 < v21 && *v24 == *v25 )
                ++v25;
            }
            else
            {
              v22 = *v309 ^ *v19;
              if ( v22 )
              {
                v23 = __clz(__rbit64(v22)) >> 3;
                goto LABEL_30;
              }
              v24 = &v236[v17 + 12];
              v25 = (v12 + 12);
              do
              {
                if ( v25 >= v21 - 7 )
                  goto LABEL_15;
                v27 = *v24;
                v24 += 8;
                v26 = v27;
                v28 = *v25;
                v25 += 8;
                v29 = v28 ^ v26;
              }
              while ( !v29 );
              v25 = &v25[(__clz(__rbit64(v29)) >> 3) - 8];
            }
            v23 = v25 - v309;
LABEL_30:
            if ( &v19[v23] != v235 )
              goto LABEL_53;
            v30 = &v309[v23];
            if ( v13 <= &v309[v23] )
            {
              v15 = v33;
              v14 = v33;
              v16 = &v309[v23];
            }
            else
            {
              v31 = *v30 ^ *v33;
              if ( v31 )
              {
                v32 = __clz(__rbit64(v31)) >> 3;
                goto LABEL_52;
              }
              v34 = v12 + v23;
              while ( 1 )
              {
                v35 = v34 + v31;
                if ( v34 + v31 + 12 >= v13 )
                  break;
                v36 = *&v312[v31];
                v31 += 8LL;
                v37 = *(v35 + 12) ^ v36;
                if ( v37 )
                {
                  v16 = (v12 + v23 + (__clz(__rbit64(v37)) >> 3) + v31 + 4);
                  goto LABEL_51;
                }
              }
              v14 = &v312[v31];
              v15 = v33;
              v16 = (v12 + v23 + v31 + 12);
            }
            if ( v16 < v1167 && *v14 == *v16 )
            {
              v16 += 4;
              v14 += 4;
            }
            if ( v16 >= v1166 )
            {
              v33 = v15;
            }
            else
            {
              v33 = v15;
              if ( *v14 == *v16 )
              {
                v16 += 2;
                v14 += 2;
                if ( v16 >= v7 )
                {
LABEL_51:
                  v32 = v16 - v30;
LABEL_52:
                  v23 += v32;
LABEL_53:
                  v38 = v23 + 4;
                  if ( v38 > v40 )
                  {
                    v39 = (v311 - v17);
                    v40 = v38;
                    if ( (v12 + v38) == v7 )
                      goto LABEL_516;
                  }
LABEL_55:
                  ++v41;
                  ++v42;
                  if ( v41 >= v303 )
                    goto LABEL_516;
                  continue;
                }
LABEL_44:
                if ( *v14 == *v16 )
                  ++v16;
                goto LABEL_51;
              }
            }
            break;
          }
          if ( v16 >= v7 )
            goto LABEL_51;
          goto LABEL_44;
        }
        v225 = v189 - 1;
        v226 = v191 - v189;
        v40 = 3;
        v39 = 999999999;
        while ( 2 )
        {
          v227 = &v172[v195];
          if ( v227[v40] != *(v12 + v40) )
            goto LABEL_288;
          if ( v13 <= v12 )
          {
            v230 = v12;
LABEL_272:
            if ( v230 < v1167 && *v227 == *v230 )
            {
              ++v230;
              v227 += 4;
            }
            if ( v230 < v1166 && *v227 == *v230 )
            {
              v230 = (v230 + 2);
              v227 += 2;
            }
            if ( v230 < v7 && *v227 == *v230 )
              v230 = (v230 + 1);
          }
          else
          {
            v228 = *v12 ^ *v227;
            if ( v228 )
            {
              v229 = __clz(__rbit64(v228)) >> 3;
              if ( v229 <= v40 )
                goto LABEL_288;
LABEL_287:
              v39 = v176 + 2 - v195;
              v40 = v229;
              if ( (v12 + v229) == v7 )
                goto LABEL_291;
LABEL_288:
              if ( v195 <= v226 )
                goto LABEL_291;
              if ( !--v190 )
                goto LABEL_291;
              v195 = v185[v195 & v225];
              if ( v195 < v181 )
                goto LABEL_291;
              continue;
            }
            v227 = &v172[v195 + 8];
            v230 = (v12 + 8);
            do
            {
              if ( v230 >= v13 )
                goto LABEL_272;
              v232 = *v227;
              v227 += 8;
              v231 = v232;
              v233 = *v230;
              v230 += 2;
              v234 = v233 ^ v231;
            }
            while ( !v234 );
            v230 = (v230 + (__clz(__rbit64(v234)) >> 3) - 8);
          }
          break;
        }
        v229 = v230 - v12;
        if ( v229 > v40 )
          goto LABEL_287;
        goto LABEL_288;
      }
      v119 = ms->window.base;
      v120 = ms->cParams.chainLog;
      v121 = ms->window.dictLimit;
      v122 = ms->dictMatchState;
      v123 = v12 - v119;
      v124 = *v12;
      v125 = 1 << ms->cParams.windowLog;
      v126 = v122->hashTable;
      if ( v12 - v119 - ms->window.lowLimit > v125 && ms->loadedDictEnd == 0 )
        v128 = v12 - v119 - v125;
      else
        v128 = ms->window.lowLimit;
      v129 = (0xCF1BBCDCBB000000LL * v124) >> (66 - v122->cParams.hashLog);
      _X5 = &v126[4 * v129];
      v131 = ms->chainTable;
      __asm { PRFM            #0, [X5] }
      v133 = ms->nextToUpdate;
      v134 = ms->hashTable;
      v135 = 1 << v120;
      v136 = 1 << ms->cParams.searchLog;
      if ( 1 << v120 >= v123 )
        v137 = 1 << v120;
      else
        v137 = v12 - v119;
      v138 = 64 - ms->cParams.hashLog;
      if ( v133 < v123 )
      {
        v139 = ~(-1 << v120);
        do
        {
          v140 = (0xCF1BBCDCBB000000LL * *&v119[v133]) >> v138;
          v131[v133 & v139] = v134[v140];
          v134[v140] = v133++;
        }
        while ( v12 - v119 != v133 );
      }
      ms->nextToUpdate = v123;
      v141 = v134[(0xCF1BBCDCBB000000LL * v124) >> v138];
      v142 = 4 * v129;
      v1151 = &v119[v121];
      if ( v141 >= v128 )
      {
        v197 = v135 - 1;
        v198 = v137 - v135;
        v40 = 3;
        v39 = 999999999;
        while ( 1 )
        {
          v199 = &v119[v141];
          if ( v199[v40] != *(v12 + v40) )
            goto LABEL_257;
          if ( v13 <= v12 )
          {
            v202 = v12;
LABEL_241:
            if ( v202 < v1167 && *v199 == *v202 )
            {
              ++v202;
              v199 += 4;
            }
            if ( v202 < v1166 && *v199 == *v202 )
            {
              v202 = (v202 + 2);
              v199 += 2;
            }
            if ( v202 < v7 && *v199 == *v202 )
              v202 = (v202 + 1);
          }
          else
          {
            v200 = *v199 ^ v124;
            if ( v200 )
            {
              v201 = __clz(__rbit64(v200)) >> 3;
              if ( v201 > v40 )
                goto LABEL_256;
              goto LABEL_257;
            }
            v199 = &v119[v141 + 8];
            v202 = (v12 + 8);
            do
            {
              if ( v202 >= v13 )
                goto LABEL_241;
              v204 = *v199;
              v199 += 8;
              v203 = v204;
              v205 = *v202;
              v202 += 2;
              v206 = v205 ^ v203;
            }
            while ( !v206 );
            v202 = (v202 + (__clz(__rbit64(v206)) >> 3) - 8);
          }
          v201 = v202 - v12;
          if ( v201 > v40 )
          {
LABEL_256:
            v39 = v123 + 2 - v141;
            v40 = v201;
            if ( (v12 + v201) == v7 )
              goto LABEL_260;
          }
LABEL_257:
          if ( v141 > v198 )
          {
            if ( --v136 )
            {
              v141 = v131[v141 & v197];
              if ( v141 >= v128 )
                continue;
            }
          }
          goto LABEL_260;
        }
      }
      v39 = 999999999;
      v40 = 3;
LABEL_260:
      v207 = v122->window.nextSrc;
      v208 = v122->window.base;
      _X11 = &v208[v126[4 * v129]];
      __asm { PRFM            #0, [X11] }
      _X11 = &v208[*(v126 + ((16 * v129) | 4))];
      __asm { PRFM            #0, [X11] }
      v213 = &v122->window.nextSrc[-v208 - v121];
      _X11 = &v208[*(v126 + ((16 * v129) | 8))];
      __asm { PRFM            #0, [X11] }
      v216 = *(v126 + ((16 * v129) | 0xC));
      v217 = v122->chainTable;
      if ( _CF )
        v218 = 3;
      else
        v218 = v136;
      v67 = v216 >> 8;
      _X9 = &v217[v216 >> 8];
      __asm { PRFM            #0, [X9] }
      v221 = 0;
      v1137 = v213;
      if ( !v218 )
      {
LABEL_507:
        v11 = v1160;
        LODWORD(v216) = v216;
        v356 = v136 - v221;
        if ( v356 <= v216 )
          LODWORD(v216) = v356;
        if ( !v216 )
          goto LABEL_516;
        v357 = 0;
        do
        {
          v358 = v217[v67 + v357++];
          _X1 = &v208[v358];
          __asm { PRFM            #0, [X1] }
        }
        while ( !_CF );
        v66 = 0;
        v361 = (v12 + 4);
        v362 = &v119[v121 + 8];
        while ( 2 )
        {
          v45 = v217[v67];
          v46 = &v208[v45];
          if ( *&v208[v45] == *v12 )
          {
            v47 = v46 + 4;
            v48 = v12 + v207 - v46;
            if ( v48 >= v7 )
              v49 = v7;
            else
              v49 = v48;
            if ( v49 - 7 <= v361 )
            {
              v52 = v47;
              v53 = (v12 + 4);
LABEL_66:
              if ( v53 < v49 - 3 && *v52 == *v53 )
              {
                v53 += 4;
                v52 += 4;
              }
              if ( v53 < v49 - 1 && *v52 == *v53 )
              {
                v53 += 2;
                v52 += 2;
              }
              if ( v53 < v49 && *v52 == *v53 )
                ++v53;
            }
            else
            {
              v50 = *v361 ^ *v47;
              if ( v50 )
              {
                v51 = __clz(__rbit64(v50)) >> 3;
                goto LABEL_81;
              }
              v52 = &v208[v45 + 12];
              v53 = (v12 + 12);
              do
              {
                if ( v53 >= v49 - 7 )
                  goto LABEL_66;
                v55 = *v52;
                v52 += 8;
                v54 = v55;
                v56 = *v53;
                v53 += 8;
                v57 = v56 ^ v54;
              }
              while ( !v57 );
              v53 = &v53[(__clz(__rbit64(v57)) >> 3) - 8];
            }
            v51 = v53 - v361;
LABEL_81:
            if ( &v47[v51] == v207 )
            {
              v58 = &v361[v51];
              if ( v13 <= &v361[v51] )
              {
                v43 = v1151;
                v44 = &v361[v51];
              }
              else
              {
                v59 = *v58 ^ *v1151;
                if ( v59 )
                {
                  v60 = __clz(__rbit64(v59)) >> 3;
                  goto LABEL_101;
                }
                v61 = v12 + v51;
                while ( 1 )
                {
                  v62 = v61 + v59;
                  if ( v61 + v59 + 12 >= v13 )
                    break;
                  v63 = *(v362 + v59);
                  v59 += 8LL;
                  v64 = *(v62 + 12) ^ v63;
                  if ( v64 )
                  {
                    v44 = (v12 + v51 + (__clz(__rbit64(v64)) >> 3) + v59 + 4);
                    goto LABEL_100;
                  }
                }
                v43 = (v362 + v59);
                v44 = (v12 + v51 + v59 + 12);
              }
              if ( v44 < v1167 && *v43 == *v44 )
              {
                v44 += 4;
                v43 += 4;
              }
              if ( v44 < v1166 && *v43 == *v44 )
              {
                v44 += 2;
                v43 += 2;
              }
              if ( v44 < v7 && *v43 == *v44 )
                ++v44;
LABEL_100:
              v60 = v44 - v58;
LABEL_101:
              v51 += v60;
            }
            v65 = v51 + 4;
            if ( v65 > v40 )
            {
              v39 = v123 + v1137 + 2 - v45;
              v40 = v65;
              if ( (v12 + v65) == v7 )
                goto LABEL_516;
            }
          }
          ++v66;
          ++v67;
          if ( v66 >= v216 )
            goto LABEL_516;
          continue;
        }
      }
      v222 = (v12 + 4);
      v223 = v123 + v213 + 2;
      v224 = &v119[v121 + 8];
      while ( 1 )
      {
        v338 = v126[v142 + v221];
        if ( !v338 )
          goto LABEL_515;
        if ( *&v208[v338] == *v12 )
          break;
LABEL_506:
        if ( ++v221 >= v218 )
          goto LABEL_507;
      }
      v339 = &v208[v338 + 4];
      if ( &v222[v207 - v339] >= v7 )
        v340 = v7;
      else
        v340 = &v222[v207 - v339];
      if ( v340 - 7 <= v222 )
      {
        v343 = &v208[v338 + 4];
        v344 = (v12 + 4);
LABEL_467:
        v6 = v1153;
        if ( v344 < v340 - 3 && *v343 == *v344 )
        {
          v344 += 4;
          v343 += 4;
        }
        if ( v344 < v340 - 1 && *v343 == *v344 )
        {
          v344 += 2;
          v343 += 2;
        }
        if ( v344 < v340 && *v343 == *v344 )
          ++v344;
        v342 = v344 - v222;
      }
      else
      {
        v341 = *v222 ^ *v339;
        if ( v341 )
        {
          v342 = __clz(__rbit64(v341)) >> 3;
        }
        else
        {
          v344 = (v12 + 12);
          v343 = &v208[v338 + 12];
          do
          {
            if ( v344 >= v340 - 7 )
              goto LABEL_467;
            v346 = *v343;
            v343 += 8;
            v345 = v346;
            v347 = *v344;
            v344 += 8;
            v348 = v347 ^ v345;
          }
          while ( !v348 );
          v342 = &v344[(__clz(__rbit64(v348)) >> 3) - 8] - v222;
        }
        v6 = v1153;
      }
      if ( &v339[v342] != v207 )
        goto LABEL_503;
      v349 = &v222[v342];
      if ( v13 <= &v222[v342] )
      {
        v336 = &v119[v121];
        v337 = &v222[v342];
LABEL_487:
        if ( v337 < v1167 && *v336 == *v337 )
        {
          v337 += 4;
          v336 += 4;
        }
        if ( v337 < v1166 && *v336 == *v337 )
        {
          v337 += 2;
          v336 += 2;
        }
        if ( v337 < v7 && *v336 == *v337 )
          ++v337;
LABEL_501:
        v351 = v337 - v349;
        goto LABEL_502;
      }
      v350 = *v349 ^ *v1151;
      if ( !v350 )
      {
        v352 = v12 + v342;
        while ( 1 )
        {
          v353 = v352 + v350;
          if ( v352 + v350 + 12 >= v13 )
            break;
          v354 = *(v224 + v350);
          v350 += 8LL;
          v355 = *(v353 + 12) ^ v354;
          if ( v355 )
          {
            v337 = (v12 + v342 + (__clz(__rbit64(v355)) >> 3) + v350 + 4);
            goto LABEL_501;
          }
        }
        v336 = (v224 + v350);
        v337 = (v12 + v342 + v350 + 12);
        goto LABEL_487;
      }
      v351 = __clz(__rbit64(v350)) >> 3;
LABEL_502:
      v342 += v351;
LABEL_503:
      v273 = v342 + 4;
      if ( v342 + 4 <= v40 )
        goto LABEL_506;
      v39 = (v223 - v338);
      if ( (v12 + v273) != v7 )
      {
        v40 = v342 + 4;
        goto LABEL_506;
      }
LABEL_514:
      v40 = v273;
LABEL_515:
      v11 = v1160;
LABEL_516:
      v363 = v12 + 1;
      if ( v40 <= v1161 )
        v364 = v1161;
      else
        v364 = v40;
      if ( v40 <= v1161 )
      {
        v365 = 0;
      }
      else
      {
        v363 = v12;
        v365 = v39;
      }
      v1152 = v363;
      if ( v364 <= 3 )
      {
        ms = v1154;
        v366 = v7 - 8;
        LODWORD(dictLimit) = v1158;
        base = v1159;
        v10 = v1156;
        v367 = v1140;
        v12 += ((v12 - v6) >> 8) + 1;
        goto LABEL_1643;
      }
      v366 = v7 - 8;
      if ( v12 >= v1155 )
      {
LABEL_1541:
        if ( !v365 )
          goto LABEL_1557;
        goto LABEL_1542;
      }
      while ( 2 )
      {
        v390 = (v12 + 1);
        v391 = v12 + 1 - v1159 - v1160;
        v392 = &v1156[(v391 - v1157)];
        if ( v391 >= v1158 )
          v392 = &v1159[v391];
        if ( v1158 + ~v391 >= 3 && *v392 == *v390 )
        {
          v393 = nextSrc;
          _CF = v391 >= v1158;
          v394 = (v392 + 4);
          v395 = (v12 + 5);
          if ( _CF )
            v393 = v7;
          v396 = &v395[v393 - v394];
          v397 = v1154;
          if ( v396 >= v7 )
            v396 = v7;
          if ( v396 - 7 <= v395 )
          {
            v505 = v392 + 4;
            v506 = (v12 + 5);
LABEL_638:
            if ( v506 < v396 - 3 && *v505 == *v506 )
            {
              v506 += 4;
              ++v505;
            }
            if ( v506 < v396 - 1 && *v505 == *v506 )
            {
              v506 += 2;
              v505 = (v505 + 2);
            }
            if ( v506 < v396 && *v505 == *v506 )
              ++v506;
          }
          else
          {
            v398 = *v395 ^ *v394;
            if ( v398 )
            {
              v375 = __clz(__rbit64(v398)) >> 3;
              goto LABEL_872;
            }
            v505 = v392 + 12;
            v506 = (v12 + 13);
            do
            {
              if ( v506 >= v396 - 7 )
                goto LABEL_638;
              v646 = *v505;
              v505 += 2;
              v645 = v646;
              v647 = *v506;
              v506 += 8;
              v648 = v647 ^ v645;
            }
            while ( !v648 );
            v506 = &v506[(__clz(__rbit64(v648)) >> 3) - 8];
          }
          v375 = v506 - v395;
LABEL_872:
          if ( &v394[v375] == v393 )
          {
            v649 = &v395[v375];
            if ( v13 <= v649 )
            {
              v388 = v1135;
              v373 = v649;
            }
            else
            {
              v371 = *v649 ^ *v1135;
              if ( v371 )
              {
                v374 = __clz(__rbit64(v371)) >> 3;
                goto LABEL_531;
              }
              v368 = v12 + v375;
              while ( 1 )
              {
                v369 = v368 + v371;
                if ( v368 + v371 + 13 >= v13 )
                  break;
                v370 = *(v1143 + v371);
                v371 += 8LL;
                v372 = *(v369 + 13) ^ v370;
                if ( v372 )
                {
                  v373 = (v12 + v375 + (__clz(__rbit64(v372)) >> 3) + v371 + 5);
                  goto LABEL_530;
                }
              }
              v388 = (v1143 + v371);
              v373 = (v12 + v375 + v371 + 13);
            }
            if ( v373 < v1167 && *v388 == *v373 )
            {
              ++v373;
              v388 += 4;
            }
            if ( v373 < v1166 && *v388 == *v373 )
            {
              v373 = (v373 + 2);
              v388 += 2;
            }
            if ( v373 < v7 && *v388 == *v373 )
              v373 = (v373 + 1);
LABEL_530:
            v374 = v373 - v649;
LABEL_531:
            v375 += v374;
          }
          v376 = v375 + 4;
          if ( v376 >= 4 )
          {
            v377 = v1152;
            if ( 3 * v376 > (3 * v364 + 1 - (__clz(v365 + 1) ^ 0x1F)) )
            {
              v365 = 0;
              v364 = v376;
              v377 = v12 + 1;
            }
            v1152 = v377;
          }
        }
        else
        {
          v397 = v1154;
        }
        v399 = v397->cParams.minMatch;
        v1162 = v365;
        v1164 = v364;
        if ( v399 - 6 >= 2 )
        {
          if ( v399 == 5 )
          {
            v426 = v397->window.base;
            v427 = v397->cParams.chainLog;
            v428 = v397->window.dictLimit;
            v429 = v397->dictMatchState;
            v430 = v390 - v426;
            v431 = *v390;
            v432 = 1 << v397->cParams.windowLog;
            v433 = v429->hashTable;
            if ( v390 - v426 - v397->window.lowLimit > v432 && v397->loadedDictEnd == 0 )
              v435 = v390 - v426 - v432;
            else
              v435 = v397->window.lowLimit;
            v436 = (0xCF1BBCDCBB000000LL * v431) >> (66 - v429->cParams.hashLog);
            _X19 = &v433[4 * v436];
            v438 = v397->chainTable;
            __asm { PRFM            #0, [X19] }
            v440 = v397->nextToUpdate;
            v441 = v397->hashTable;
            v442 = 1 << v427;
            v443 = 1 << v397->cParams.searchLog;
            if ( 1 << v427 >= v430 )
              v444 = 1 << v427;
            else
              v444 = v390 - v426;
            v445 = 64 - v397->cParams.hashLog;
            if ( v440 < v430 )
            {
              v446 = ~(-1 << v427);
              do
              {
                v447 = (0xCF1BBCDCBB000000LL * *&v426[v440]) >> v445;
                v438[v440 & v446] = v441[v447];
                v441[v447] = v440++;
              }
              while ( v390 - v426 != v440 );
            }
            v397->nextToUpdate = v430;
            v448 = v441[(0xCF1BBCDCBB000000LL * v431) >> v445];
            v449 = &v426[v428];
            v450 = 4 * v436;
            v1145 = v428;
            if ( v448 < v435 )
            {
              v424 = 999999999;
              v425 = 3;
LABEL_674:
              v517 = v429->window.nextSrc;
              v518 = v429->window.base;
              _X11 = &v518[v433[4 * v436]];
              __asm { PRFM            #0, [X11] }
              _X11 = &v518[*(v433 + ((16 * v436) | 4))];
              __asm { PRFM            #0, [X11] }
              _X11 = &v518[*(v433 + ((16 * v436) | 8))];
              __asm { PRFM            #0, [X11] }
              v525 = *(v433 + ((16 * v436) | 0xC));
              v526 = &v429->window.nextSrc[-v518 - v1145];
              v527 = v429->chainTable;
              v528 = v525 >> 8;
              if ( _CF )
                v529 = 3;
              else
                v529 = v443;
              _X9 = &v527[v528];
              __asm { PRFM            #0, [X9] }
              v532 = 0;
              v1130 = v526;
              if ( v529 )
              {
                v533 = (v12 + 5);
                v534 = v430 + v526 + 2;
                v535 = &v426[v1145 + 8];
                while ( 1 )
                {
                  v652 = v433[v450 + v532];
                  if ( !v652 )
                    goto LABEL_1042;
                  v653 = &v518[v652];
                  if ( *&v518[v652] == *v390 )
                    break;
LABEL_935:
                  if ( ++v532 >= v529 )
                    goto LABEL_936;
                }
                v654 = (v653 + 4);
                v655 = &v533[v517 - (v653 + 4)];
                if ( v655 >= v7 )
                  v655 = v7;
                if ( v655 - 7 <= v533 )
                {
                  v658 = v654;
                  v659 = (v12 + 5);
                }
                else
                {
                  v656 = *v533 ^ *v654;
                  if ( v656 )
                  {
                    v657 = __clz(__rbit64(v656)) >> 3;
                    goto LABEL_906;
                  }
                  v659 = (v12 + 13);
                  v663 = v449;
                  v658 = &v518[v652 + 12];
                  while ( v659 < (v655 - 7) )
                  {
                    v665 = *v658;
                    v658 += 4;
                    v664 = v665;
                    v666 = *v659;
                    v659 += 4;
                    v667 = v666 ^ v664;
                    if ( v667 )
                    {
                      v657 = v659 + (__clz(__rbit64(v667)) >> 3) - 8 - v533;
                      v449 = v663;
                      goto LABEL_906;
                    }
                  }
                  v449 = v663;
                }
                if ( v659 < (v655 - 3) && *v658 == *v659 )
                {
                  v659 += 2;
                  v658 += 2;
                }
                if ( v659 < (v655 - 1) && *v658 == *v659 )
                {
                  ++v659;
                  ++v658;
                }
                if ( v659 < v655 && *v658 == *v659 )
                  v659 = (v659 + 1);
                v657 = v659 - v533;
LABEL_906:
                if ( (v654 + v657) == v517 )
                {
                  v660 = &v533[v657];
                  if ( v13 <= &v533[v657] )
                  {
                    v650 = v449;
                    v651 = &v533[v657];
                  }
                  else
                  {
                    v661 = *v660 ^ *v449;
                    if ( v661 )
                    {
                      v662 = __clz(__rbit64(v661)) >> 3;
                      goto LABEL_931;
                    }
                    v668 = v12 + v657;
                    while ( 1 )
                    {
                      v669 = v668 + v661;
                      if ( v668 + v661 + 13 >= v13 )
                        break;
                      v670 = *(v535 + v661);
                      v661 += 8LL;
                      v671 = *(v669 + 13) ^ v670;
                      if ( v671 )
                      {
                        v651 = (v12 + v657 + (__clz(__rbit64(v671)) >> 3) + v661 + 5);
                        goto LABEL_930;
                      }
                    }
                    v650 = (v535 + v661);
                    v651 = (v12 + v657 + v661 + 13);
                  }
                  if ( v651 < v1167 && *v650 == *v651 )
                  {
                    v651 += 4;
                    v650 += 4;
                  }
                  if ( v651 < v1166 && *v650 == *v651 )
                  {
                    v651 += 2;
                    v650 += 2;
                  }
                  if ( v651 < v7 && *v650 == *v651 )
                    ++v651;
LABEL_930:
                  v662 = v651 - v660;
LABEL_931:
                  v657 += v662;
                }
                v586 = v657 + 4;
                if ( v657 + 4 > v425 )
                {
                  v424 = (v534 - v652);
                  if ( &v390[v586] == v7 )
                    goto LABEL_993;
                  v425 = v657 + 4;
                }
                goto LABEL_935;
              }
LABEL_936:
              LODWORD(v525) = v525;
              v672 = v443 - v532;
              if ( v672 <= v525 )
                LODWORD(v525) = v672;
              if ( !v525 )
                goto LABEL_1042;
              v673 = 0;
              do
              {
                v674 = v527[v528 + v673++];
                _X1 = &v518[v674];
                __asm { PRFM            #0, [X1] }
              }
              while ( !_CF );
              v677 = 0;
              v678 = (v12 + 5);
              v679 = &v426[v1145 + 8];
              while ( 2 )
              {
                v704 = v527[v528];
                v705 = &v518[v704];
                if ( *&v518[v704] == *(v12 + 1) )
                {
                  v706 = v705 + 4;
                  v707 = &v678[v517 - (v705 + 4)];
                  if ( v707 >= v7 )
                    v708 = v7;
                  else
                    v708 = v707;
                  if ( v708 - 7 <= v678 )
                  {
                    v711 = v706;
                    v712 = (v12 + 5);
LABEL_1003:
                    if ( v712 < v708 - 3 && *v711 == *v712 )
                    {
                      v712 += 4;
                      v711 += 4;
                    }
                    if ( v712 < v708 - 1 && *v711 == *v712 )
                    {
                      v712 += 2;
                      v711 += 2;
                    }
                    if ( v712 < v708 && *v711 == *v712 )
                      ++v712;
                  }
                  else
                  {
                    v709 = *v678 ^ *v706;
                    if ( v709 )
                    {
                      v710 = __clz(__rbit64(v709)) >> 3;
                      goto LABEL_1018;
                    }
                    v711 = &v518[v704 + 12];
                    v712 = (v12 + 13);
                    do
                    {
                      if ( v712 >= v708 - 7 )
                        goto LABEL_1003;
                      v714 = *v711;
                      v711 += 8;
                      v713 = v714;
                      v715 = *v712;
                      v712 += 8;
                      v716 = v715 ^ v713;
                    }
                    while ( !v716 );
                    v712 = &v712[(__clz(__rbit64(v716)) >> 3) - 8];
                  }
                  v710 = v712 - v678;
LABEL_1018:
                  if ( &v706[v710] == v517 )
                  {
                    v717 = &v678[v710];
                    if ( v13 <= &v678[v710] )
                    {
                      v702 = v449;
                      v703 = &v678[v710];
                    }
                    else
                    {
                      v718 = *v717 ^ *v449;
                      if ( v718 )
                      {
                        v719 = __clz(__rbit64(v718)) >> 3;
                        goto LABEL_1038;
                      }
                      v720 = v12 + v710;
                      while ( 1 )
                      {
                        v721 = v720 + v718;
                        if ( v720 + v718 + 13 >= v13 )
                          break;
                        v722 = *(v679 + v718);
                        v718 += 8LL;
                        v723 = *(v721 + 13) ^ v722;
                        if ( v723 )
                        {
                          v703 = (v12 + v710 + (__clz(__rbit64(v723)) >> 3) + v718 + 5);
                          goto LABEL_1037;
                        }
                      }
                      v702 = (v679 + v718);
                      v703 = (v12 + v710 + v718 + 13);
                    }
                    if ( v703 < v1167 && *v702 == *v703 )
                    {
                      v703 += 4;
                      v702 += 4;
                    }
                    if ( v703 < v1166 && *v702 == *v703 )
                    {
                      v703 += 2;
                      v702 += 2;
                    }
                    if ( v703 < v7 && *v702 == *v703 )
                      ++v703;
LABEL_1037:
                    v719 = v703 - v717;
LABEL_1038:
                    v710 += v719;
                  }
                  v724 = v710 + 4;
                  if ( v724 > v425 )
                  {
                    v424 = v430 + v1130 + 2 - v704;
                    v425 = v724;
                    if ( &v390[v724] == v7 )
                      goto LABEL_1042;
                  }
                }
                ++v677;
                ++v528;
                if ( v677 >= v525 )
                  goto LABEL_1042;
                continue;
              }
            }
            v507 = v442 - 1;
            v508 = v444 - v442;
            v425 = 3;
            v424 = 999999999;
            while ( 2 )
            {
              v509 = &v426[v448];
              if ( v509[v425] != v390[v425] )
                goto LABEL_671;
              if ( v13 <= v390 )
              {
                v512 = (v12 + 1);
LABEL_655:
                if ( v512 < v1167 && *v509 == *v512 )
                {
                  ++v512;
                  v509 += 4;
                }
                if ( v512 < v1166 && *v509 == *v512 )
                {
                  v512 = (v512 + 2);
                  v509 += 2;
                }
                if ( v512 < v7 && *v509 == *v512 )
                  v512 = (v512 + 1);
              }
              else
              {
                v510 = *v509 ^ v431;
                if ( v510 )
                {
                  v511 = __clz(__rbit64(v510)) >> 3;
                  if ( v511 <= v425 )
                    goto LABEL_671;
LABEL_670:
                  v424 = v430 + 2 - v448;
                  v425 = v511;
                  if ( &v390[v511] == v7 )
                    goto LABEL_674;
LABEL_671:
                  if ( v448 <= v508 )
                    goto LABEL_674;
                  if ( !--v443 )
                    goto LABEL_674;
                  v448 = v438[v448 & v507];
                  if ( v448 < v435 )
                    goto LABEL_674;
                  continue;
                }
                v509 = &v426[v448 + 8];
                v512 = (v12 + 9);
                do
                {
                  if ( v512 >= v13 )
                    goto LABEL_655;
                  v514 = *v509;
                  v509 += 8;
                  v513 = v514;
                  v515 = *v512;
                  v512 += 2;
                  v516 = v515 ^ v513;
                }
                while ( !v516 );
                v512 = (v512 + (__clz(__rbit64(v516)) >> 3) - 8);
              }
              break;
            }
            v511 = v512 - v390;
            if ( v511 > v425 )
              goto LABEL_670;
            goto LABEL_671;
          }
          v480 = v397->window.base;
          v481 = v397->cParams.chainLog;
          v482 = v397->window.dictLimit;
          v483 = v397->dictMatchState;
          v484 = v390 - v480;
          v485 = *v390;
          v486 = 1 << v397->cParams.windowLog;
          v487 = v483->hashTable;
          if ( v390 - v480 - v397->window.lowLimit > v486 && v397->loadedDictEnd == 0 )
            v489 = v390 - v480 - v486;
          else
            v489 = v397->window.lowLimit;
          v490 = -1640531535 * v485;
          v491 = (-1640531535 * v485) >> (34 - v483->cParams.hashLog);
          _X17 = &v487[4 * v491];
          v493 = v397->chainTable;
          __asm { PRFM            #0, [X17] }
          v495 = v397->nextToUpdate;
          v496 = v397->hashTable;
          v497 = 1 << v481;
          v498 = 1 << v397->cParams.searchLog;
          if ( 1 << v481 >= v484 )
            v499 = 1 << v481;
          else
            v499 = v390 - v480;
          v500 = 32 - v397->cParams.hashLog;
          if ( v495 < v484 )
          {
            v501 = ~(-1 << v481);
            do
            {
              v502 = (-1640531535 * *&v480[v495]) >> v500;
              v493[v495 & v501] = v496[v502];
              v496[v502] = v495++;
            }
            while ( v390 - v480 != v495 );
            v485 = *v390;
            v490 = -1640531535 * *v390;
          }
          v397->nextToUpdate = v484;
          v503 = v496[v490 >> v500];
          v504 = 4 * v491;
          v1146 = &v480[v482];
          if ( v503 < v489 )
          {
            v424 = 999999999;
            v425 = 3;
LABEL_705:
            v546 = v483->window.nextSrc;
            v547 = v483->window.base;
            _X10 = &v547[v487[v504]];
            __asm { PRFM            #0, [X10] }
            _X10 = &v547[*(v487 + ((4 * v504) | 4))];
            __asm { PRFM            #0, [X10] }
            v552 = &v483->window.nextSrc[-v547 - v482];
            _X10 = &v547[*(v487 + ((4 * v504) | 8))];
            __asm { PRFM            #0, [X10] }
            v555 = *(v487 + ((4 * v504) | 0xC));
            v556 = v483->chainTable;
            if ( _CF )
              v557 = 3;
            else
              v557 = v498;
            v558 = v555 >> 8;
            _X10 = &v556[v555 >> 8];
            v560 = 0;
            __asm { PRFM            #0, [X10] }
            v1131 = v482;
            v1127 = v552;
            if ( v557 )
            {
              v562 = (v12 + 5);
              v563 = v484 + v552 + 2;
              v564 = &v480[v482 + 8];
              while ( 1 )
              {
                v625 = v487[v504 + v560];
                if ( !v625 )
                  goto LABEL_1042;
                if ( *&v547[v625] == v485 )
                  break;
LABEL_858:
                if ( ++v560 >= v557 )
                  goto LABEL_859;
              }
              v626 = &v547[v625 + 4];
              if ( &v562[v546 - v626] >= v7 )
                v627 = v7;
              else
                v627 = &v562[v546 - v626];
              if ( v627 - 7 <= v562 )
              {
                v630 = &v547[v625 + 4];
                v631 = (v12 + 5);
LABEL_826:
                if ( v631 < v627 - 3 && *v630 == *v631 )
                {
                  v631 += 4;
                  v630 += 4;
                }
                if ( v631 < v627 - 1 && *v630 == *v631 )
                {
                  v631 += 2;
                  v630 += 2;
                }
                if ( v631 < v627 && *v630 == *v631 )
                  ++v631;
                v629 = v631 - v562;
              }
              else
              {
                v628 = *v562 ^ *v626;
                if ( v628 )
                {
                  v629 = __clz(__rbit64(v628)) >> 3;
                }
                else
                {
                  v631 = (v12 + 13);
                  v630 = &v547[v625 + 12];
                  do
                  {
                    if ( v631 >= v627 - 7 )
                      goto LABEL_826;
                    v634 = *v630;
                    v630 += 8;
                    v633 = v634;
                    v635 = *v631;
                    v631 += 8;
                    v636 = v635 ^ v633;
                  }
                  while ( !v636 );
                  v629 = &v631[(__clz(__rbit64(v636)) >> 3) - 8] - v562;
                }
              }
              if ( &v626[v629] == v546 )
              {
                v632 = &v562[v629];
                if ( v13 <= &v562[v629] )
                {
                  v623 = v1146;
                  v624 = &v562[v629];
                }
                else
                {
                  v620 = *v632 ^ *v1146;
                  if ( v620 )
                  {
                    v622 = __clz(__rbit64(v620)) >> 3;
                    goto LABEL_855;
                  }
                  v617 = v12 + v629;
                  while ( 1 )
                  {
                    v618 = v617 + v620;
                    if ( v617 + v620 + 13 >= v13 )
                      break;
                    v619 = *(v564 + v620);
                    v620 += 8LL;
                    v621 = *(v618 + 13) ^ v619;
                    if ( v621 )
                    {
                      v622 = (__clz(__rbit64(v621)) >> 3) + v620;
                      goto LABEL_855;
                    }
                  }
                  v623 = (v564 + v620);
                  v624 = (v12 + v629 + v620 + 13);
                }
                if ( v624 < v1167 && *v623 == *v624 )
                {
                  v624 += 4;
                  v623 += 4;
                }
                if ( v624 < v1166 && *v623 == *v624 )
                {
                  v624 += 2;
                  v623 += 2;
                }
                if ( v624 < v7 && *v623 == *v624 )
                  ++v624;
                v622 = v624 - v632;
LABEL_855:
                v629 += v622;
              }
              if ( v629 + 4 > v425 )
              {
                v424 = (v563 - v625);
                v425 = v629 + 4;
                if ( &v390[v629 + 4] == v7 )
                  goto LABEL_1042;
              }
              goto LABEL_858;
            }
LABEL_859:
            if ( v498 - v560 <= *(v487 + ((4 * v504) | 0xC)) )
              v637 = v498 - v560;
            else
              v637 = *(v487 + ((4 * v504) | 0xC));
            if ( !v637 )
              goto LABEL_1042;
            v638 = 0;
            do
            {
              v639 = v556[v558 + v638++];
              _X16 = &v547[v639];
              __asm { PRFM            #0, [X16] }
            }
            while ( !_CF );
            v642 = 0;
            v643 = (v12 + 5);
            v644 = &v480[v1131 + 8];
            while ( 2 )
            {
              v682 = v556[v558];
              v683 = &v547[v682];
              if ( *&v547[v682] == v485 )
              {
                v684 = v683 + 4;
                v685 = &v643[v546 - (v683 + 4)];
                if ( v685 >= v7 )
                  v686 = v7;
                else
                  v686 = v685;
                if ( v686 - 7 <= v643 )
                {
                  v689 = v684;
                  v690 = (v12 + 5);
LABEL_952:
                  if ( v690 < v686 - 3 && *v689 == *v690 )
                  {
                    v690 += 4;
                    v689 += 4;
                  }
                  if ( v690 < v686 - 1 && *v689 == *v690 )
                  {
                    v690 += 2;
                    v689 += 2;
                  }
                  if ( v690 < v686 && *v689 == *v690 )
                    ++v690;
                }
                else
                {
                  v687 = *v643 ^ *v684;
                  if ( v687 )
                  {
                    v688 = __clz(__rbit64(v687)) >> 3;
                    goto LABEL_967;
                  }
                  v689 = &v547[v682 + 12];
                  v690 = (v12 + 13);
                  do
                  {
                    if ( v690 >= v686 - 7 )
                      goto LABEL_952;
                    v692 = *v689;
                    v689 += 8;
                    v691 = v692;
                    v693 = *v690;
                    v690 += 8;
                    v694 = v693 ^ v691;
                  }
                  while ( !v694 );
                  v690 = &v690[(__clz(__rbit64(v694)) >> 3) - 8];
                }
                v688 = v690 - v643;
LABEL_967:
                if ( &v684[v688] == v546 )
                {
                  v695 = &v643[v688];
                  if ( v13 <= &v643[v688] )
                  {
                    v680 = v1146;
                    v681 = &v643[v688];
                  }
                  else
                  {
                    v696 = *v695 ^ *v1146;
                    if ( v696 )
                    {
                      v697 = __clz(__rbit64(v696)) >> 3;
                      goto LABEL_987;
                    }
                    v698 = v12 + v688;
                    while ( 1 )
                    {
                      v699 = v698 + v696;
                      if ( v698 + v696 + 13 >= v13 )
                        break;
                      v700 = *(v644 + v696);
                      v696 += 8LL;
                      v701 = *(v699 + 13) ^ v700;
                      if ( v701 )
                      {
                        v681 = (v12 + v688 + (__clz(__rbit64(v701)) >> 3) + v696 + 5);
                        goto LABEL_986;
                      }
                    }
                    v680 = (v644 + v696);
                    v681 = (v12 + v688 + v696 + 13);
                  }
                  if ( v681 < v1167 && *v680 == *v681 )
                  {
                    v681 += 4;
                    v680 += 4;
                  }
                  if ( v681 < v1166 && *v680 == *v681 )
                  {
                    v681 += 2;
                    v680 += 2;
                  }
                  if ( v681 < v7 && *v680 == *v681 )
                    ++v681;
LABEL_986:
                  v697 = v681 - v695;
LABEL_987:
                  v688 += v697;
                }
                v586 = v688 + 4;
                if ( v586 > v425 )
                {
                  v424 = v484 + v1127 + 2 - v682;
                  if ( &v390[v586] == v7 )
                  {
LABEL_993:
                    v425 = v586;
                    goto LABEL_1042;
                  }
                  v425 = v586;
                }
              }
              ++v642;
              ++v558;
              if ( v642 >= v637 )
                goto LABEL_1042;
              continue;
            }
          }
          v536 = v497 - 1;
          v537 = v499 - v497;
          v425 = 3;
          v424 = 999999999;
          while ( 2 )
          {
            v538 = &v480[v503];
            if ( v538[v425] == v390[v425] )
            {
              if ( v13 <= v390 )
              {
                v539 = (v12 + 1);
LABEL_691:
                if ( v539 < v1167 && *v538 == *v539 )
                {
                  ++v539;
                  v538 += 4;
                }
                if ( v539 < v1166 && *v538 == *v539 )
                {
                  v539 = (v539 + 2);
                  v538 += 2;
                }
                if ( v539 < v7 && *v538 == *v539 )
                  v539 = (v539 + 1);
                v544 = v539 - v390;
                if ( v544 > v425 )
                  goto LABEL_701;
              }
              else
              {
                v545 = *v390 ^ *v538;
                if ( v545 )
                {
                  v544 = __clz(__rbit64(v545)) >> 3;
                  if ( v544 <= v425 )
                    goto LABEL_702;
LABEL_701:
                  v424 = v484 + 2 - v503;
                  v425 = v544;
                  if ( &v390[v544] == v7 )
                    goto LABEL_705;
                }
                else
                {
                  v538 = &v480[v503 + 8];
                  v539 = (v12 + 9);
                  do
                  {
                    if ( v539 >= v13 )
                      goto LABEL_691;
                    v541 = *v538;
                    v538 += 8;
                    v540 = v541;
                    v542 = *v539;
                    v539 += 2;
                    v543 = v542 ^ v540;
                  }
                  while ( v542 == v540 );
                  v544 = v539 + (__clz(__rbit64(v543)) >> 3) - 8 - v390;
                  if ( v544 > v425 )
                    goto LABEL_701;
                }
              }
            }
LABEL_702:
            if ( v503 <= v537 )
              goto LABEL_705;
            if ( !--v498 )
              goto LABEL_705;
            v503 = v493[v503 & v536];
            if ( v503 < v489 )
              goto LABEL_705;
            continue;
          }
        }
        v400 = v397->window.base;
        v401 = v397->cParams.chainLog;
        v402 = v397->window.dictLimit;
        v403 = v397->dictMatchState;
        v404 = v390 - v400;
        v405 = *v390;
        v406 = 1 << v397->cParams.windowLog;
        v407 = v403->hashTable;
        if ( v390 - v400 - v397->window.lowLimit > v406 && v397->loadedDictEnd == 0 )
          v409 = v390 - v400 - v406;
        else
          v409 = v397->window.lowLimit;
        v410 = (0xCF1BBCDCBF9B0000LL * v405) >> (66 - v403->cParams.hashLog);
        _X19 = &v407[4 * v410];
        v412 = v397->chainTable;
        __asm { PRFM            #0, [X19] }
        v414 = v397->nextToUpdate;
        v415 = v397->hashTable;
        v416 = 1 << v401;
        v417 = 1 << v397->cParams.searchLog;
        if ( 1 << v401 >= v404 )
          v418 = 1 << v401;
        else
          v418 = v390 - v400;
        v419 = 64 - v397->cParams.hashLog;
        if ( v414 < v404 )
        {
          v420 = ~(-1 << v401);
          do
          {
            v421 = (0xCF1BBCDCBF9B0000LL * *&v400[v414]) >> v419;
            v412[v414 & v420] = v415[v421];
            v415[v421] = v414++;
          }
          while ( v390 - v400 != v414 );
        }
        v397->nextToUpdate = v404;
        v422 = v415[(0xCF1BBCDCBF9B0000LL * v405) >> v419];
        v423 = 4 * v410;
        v1144 = &v400[v402];
        if ( v422 >= v409 )
        {
          v451 = v416 - 1;
          v452 = v418 - v416;
          v425 = 3;
          v424 = 999999999;
          while ( 1 )
          {
            v453 = &v400[v422];
            if ( v453[v425] != v390[v425] )
              goto LABEL_614;
            if ( v13 <= v390 )
            {
              v456 = (v12 + 1);
LABEL_598:
              if ( v456 < v1167 && *v453 == *v456 )
              {
                ++v456;
                v453 += 4;
              }
              if ( v456 < v1166 && *v453 == *v456 )
              {
                v456 = (v456 + 2);
                v453 += 2;
              }
              if ( v456 < v7 && *v453 == *v456 )
                v456 = (v456 + 1);
            }
            else
            {
              v454 = *v453 ^ v405;
              if ( v454 )
              {
                v455 = __clz(__rbit64(v454)) >> 3;
                if ( v455 > v425 )
                  goto LABEL_613;
                goto LABEL_614;
              }
              v453 = &v400[v422 + 8];
              v456 = (v12 + 9);
              do
              {
                if ( v456 >= v13 )
                  goto LABEL_598;
                v458 = *v453;
                v453 += 8;
                v457 = v458;
                v459 = *v456;
                v456 += 2;
                v460 = v459 ^ v457;
              }
              while ( !v460 );
              v456 = (v456 + (__clz(__rbit64(v460)) >> 3) - 8);
            }
            v455 = v456 - v390;
            if ( v455 > v425 )
            {
LABEL_613:
              v424 = v404 + 2 - v422;
              v425 = v455;
              if ( &v390[v455] == v7 )
                goto LABEL_617;
            }
LABEL_614:
            if ( v422 > v452 )
            {
              if ( --v417 )
              {
                v422 = v412[v422 & v451];
                if ( v422 >= v409 )
                  continue;
              }
            }
            goto LABEL_617;
          }
        }
        v424 = 999999999;
        v425 = 3;
LABEL_617:
        v461 = v403->window.nextSrc;
        v462 = v403->window.base;
        _X11 = &v462[v407[4 * v410]];
        __asm { PRFM            #0, [X11] }
        _X11 = &v462[*(v407 + ((16 * v410) | 4))];
        __asm { PRFM            #0, [X11] }
        v467 = &v403->window.nextSrc[-v462 - v402];
        _X11 = &v462[*(v407 + ((16 * v410) | 8))];
        __asm { PRFM            #0, [X11] }
        v470 = *(v407 + ((16 * v410) | 0xC));
        v471 = v403->chainTable;
        if ( _CF )
          v472 = 3;
        else
          v472 = v417;
        v473 = v470 >> 8;
        _X9 = &v471[v470 >> 8];
        __asm { PRFM            #0, [X9] }
        v476 = 0;
        v1129 = v467;
        if ( v472 )
        {
          v477 = (v12 + 5);
          v478 = v404 + v467 + 2;
          v479 = &v400[v402 + 8];
          while ( 1 )
          {
            v567 = v407[v423 + v476];
            if ( !v567 )
              goto LABEL_1042;
            v568 = &v462[v567];
            if ( *&v462[v567] == *v390 )
              break;
LABEL_757:
            if ( ++v476 >= v472 )
              goto LABEL_758;
          }
          v569 = v568 + 4;
          v570 = &v477[v461 - (v568 + 4)];
          if ( v570 >= v7 )
            v570 = v7;
          if ( v570 - 7 <= v477 )
          {
            v573 = v569;
            v574 = (v12 + 5);
LABEL_719:
            if ( v574 < v570 - 3 && *v573 == *v574 )
            {
              v574 += 4;
              v573 += 4;
            }
            if ( v574 < v570 - 1 && *v573 == *v574 )
            {
              v574 += 2;
              v573 += 2;
            }
            if ( v574 < v570 && *v573 == *v574 )
              ++v574;
            v572 = v574 - v477;
          }
          else
          {
            v571 = *v477 ^ *v569;
            if ( v571 )
            {
              v572 = __clz(__rbit64(v571)) >> 3;
            }
            else
            {
              v574 = (v12 + 13);
              v573 = &v462[v567 + 12];
              do
              {
                if ( v574 >= v570 - 7 )
                  goto LABEL_719;
                v579 = *v573;
                v573 += 8;
                v578 = v579;
                v580 = *v574;
                v574 += 8;
                v581 = v580 ^ v578;
              }
              while ( !v581 );
              v572 = &v574[(__clz(__rbit64(v581)) >> 3) - 8] - v477;
            }
          }
          if ( &v569[v572] == v461 )
          {
            v575 = &v477[v572];
            if ( v13 <= &v477[v572] )
            {
              v565 = &v400[v402];
              v566 = &v477[v572];
            }
            else
            {
              v576 = *v575 ^ *v1144;
              if ( v576 )
              {
                v577 = __clz(__rbit64(v576)) >> 3;
                goto LABEL_753;
              }
              v582 = v12 + v572;
              while ( 1 )
              {
                v583 = v582 + v576;
                if ( v582 + v576 + 13 >= v13 )
                  break;
                v584 = *(v479 + v576);
                v576 += 8LL;
                v585 = *(v583 + 13) ^ v584;
                if ( v585 )
                {
                  v566 = (v12 + v572 + (__clz(__rbit64(v585)) >> 3) + v576 + 5);
                  goto LABEL_752;
                }
              }
              v565 = (v479 + v576);
              v566 = (v12 + v572 + v576 + 13);
            }
            if ( v566 < v1167 && *v565 == *v566 )
            {
              v566 += 4;
              v565 += 4;
            }
            if ( v566 < v1166 && *v565 == *v566 )
            {
              v566 += 2;
              v565 += 2;
            }
            if ( v566 < v7 && *v565 == *v566 )
              ++v566;
LABEL_752:
            v577 = v566 - v575;
LABEL_753:
            v572 += v577;
          }
          v586 = v572 + 4;
          if ( v572 + 4 > v425 )
          {
            v424 = (v478 - v567);
            if ( &v390[v586] == v7 )
              goto LABEL_993;
            v425 = v572 + 4;
          }
          goto LABEL_757;
        }
LABEL_758:
        LODWORD(v470) = v470;
        v587 = v417 - v476;
        if ( v587 <= v470 )
          LODWORD(v470) = v587;
        if ( v470 )
        {
          v588 = 0;
          do
          {
            v589 = v471[v473 + v588++];
            _X1 = &v462[v589];
            __asm { PRFM            #0, [X1] }
          }
          while ( !_CF );
          v592 = 0;
          v593 = (v12 + 5);
          v594 = &v400[v402 + 8];
          while ( 2 )
          {
            v603 = v471[v473];
            v604 = &v462[v603];
            if ( *&v462[v603] != *(v12 + 1) )
              goto LABEL_810;
            v605 = v604 + 4;
            if ( &v593[v461 - (v604 + 4)] >= v7 )
              v606 = v7;
            else
              v606 = &v593[v461 - (v604 + 4)];
            if ( v606 - 7 <= v593 )
            {
              v609 = v604 + 4;
              v610 = (v12 + 5);
LABEL_778:
              if ( v610 < v606 - 3 && *v609 == *v610 )
              {
                v610 += 4;
                v609 += 4;
              }
              if ( v610 < v606 - 1 && *v609 == *v610 )
              {
                v610 += 2;
                v609 += 2;
              }
              if ( v610 < v606 && *v609 == *v610 )
                ++v610;
              v608 = v610 - v593;
            }
            else
            {
              v607 = *v593 ^ *v605;
              if ( v607 )
              {
                v608 = __clz(__rbit64(v607)) >> 3;
              }
              else
              {
                v609 = &v462[v603 + 12];
                v610 = (v12 + 13);
                do
                {
                  if ( v610 >= v606 - 7 )
                    goto LABEL_778;
                  v613 = *v609;
                  v609 += 8;
                  v612 = v613;
                  v614 = *v610;
                  v610 += 8;
                  v615 = v614 ^ v612;
                }
                while ( v614 == v612 );
                v608 = &v610[(__clz(__rbit64(v615)) >> 3) - 8] - v593;
              }
            }
            if ( (v605 + v608) == v461 )
            {
              v611 = &v593[v608];
              if ( v13 <= &v593[v608] )
              {
                v601 = v1144;
                v602 = &v593[v608];
              }
              else
              {
                v598 = *v611 ^ *v1144;
                if ( v598 )
                {
                  v600 = __clz(__rbit64(v598)) >> 3;
                  goto LABEL_807;
                }
                v595 = v12 + v608;
                while ( 1 )
                {
                  v596 = v595 + v598;
                  if ( v595 + v598 + 13 >= v13 )
                    break;
                  v597 = *(v594 + v598);
                  v598 += 8LL;
                  v599 = *(v596 + 13) ^ v597;
                  if ( v599 )
                  {
                    v600 = (__clz(__rbit64(v599)) >> 3) + v598;
                    goto LABEL_807;
                  }
                }
                v601 = (v594 + v598);
                v602 = (v12 + v608 + v598 + 13);
              }
              if ( v602 < v1167 && *v601 == *v602 )
              {
                v602 += 4;
                v601 += 4;
              }
              if ( v602 < v1166 && *v601 == *v602 )
              {
                v602 += 2;
                v601 += 2;
              }
              if ( v602 < v7 && *v601 == *v602 )
                ++v602;
              v600 = v602 - v611;
LABEL_807:
              v608 += v600;
            }
            v616 = v608 + 4;
            if ( v616 > v425 )
            {
              v424 = v404 + v1129 + 2 - v603;
              v425 = v616;
              if ( &v390[v616] == v7 )
                break;
            }
LABEL_810:
            ++v592;
            ++v473;
            if ( v592 >= v470 )
              break;
            continue;
          }
        }
LABEL_1042:
        v11 = v1160;
        v366 = v7 - 8;
        v365 = v1162;
        v364 = v1164;
        if ( v425 >= 4 && (4 * v425 - (__clz(v424 + 1) ^ 0x1F)) > (4 * v1164 + 4 - (__clz(v1162 + 1) ^ 0x1F)) )
          goto LABEL_1540;
        if ( v390 >= v1155 )
          goto LABEL_1541;
        v390 = (v12 + 2);
        v725 = v12 + 2 - v1159 - v1160;
        v726 = &v1156[(v725 - v1157)];
        if ( v725 >= v1158 )
          v726 = &v1159[v725];
        if ( v1158 + ~v725 >= 3 && *v726 == *v390 )
        {
          v727 = nextSrc;
          _CF = v725 >= v1158;
          v728 = (v726 + 4);
          v729 = (v12 + 6);
          if ( _CF )
            v727 = v7;
          v730 = &v729[v727 - v728];
          if ( v730 >= v7 )
            v730 = v7;
          if ( v730 - 7 <= v729 )
          {
            v871 = v726 + 4;
            v872 = (v12 + 6);
LABEL_1191:
            if ( v872 < v730 - 3 && *v871 == *v872 )
            {
              v872 += 4;
              ++v871;
            }
            v732 = v1154;
            if ( v872 < v730 - 1 && *v871 == *v872 )
            {
              v872 += 2;
              v871 = (v871 + 2);
            }
            if ( v872 < v730 && *v871 == *v872 )
              ++v872;
            v385 = v872 - v729;
          }
          else
          {
            v731 = *v729 ^ *v728;
            if ( v731 )
            {
              v385 = __clz(__rbit64(v731)) >> 3;
            }
            else
            {
              v871 = v726 + 12;
              v872 = (v12 + 14);
              do
              {
                if ( v872 >= v730 - 7 )
                  goto LABEL_1191;
                v1008 = *v871;
                v871 += 2;
                v1007 = v1008;
                v1009 = *v872;
                v872 += 8;
                v1010 = v1009 ^ v1007;
              }
              while ( !v1010 );
              v385 = &v872[(__clz(__rbit64(v1010)) >> 3) - 8] - v729;
            }
            v732 = v1154;
          }
          if ( &v728[v385] == v727 )
          {
            v1011 = &v729[v385];
            if ( v13 <= v1011 )
            {
              v389 = v1135;
              v383 = v1011;
            }
            else
            {
              v381 = *v1011 ^ *v1135;
              if ( v381 )
              {
                v384 = __clz(__rbit64(v381)) >> 3;
                goto LABEL_541;
              }
              v378 = v12 + v385;
              while ( 1 )
              {
                v379 = v378 + v381;
                if ( v378 + v381 + 14 >= v13 )
                  break;
                v380 = *(v1143 + v381);
                v381 += 8LL;
                v382 = *(v379 + 14) ^ v380;
                if ( v382 )
                {
                  v383 = (v12 + v385 + (__clz(__rbit64(v382)) >> 3) + v381 + 6);
                  goto LABEL_540;
                }
              }
              v389 = (v1143 + v381);
              v383 = (v12 + v385 + v381 + 14);
            }
            if ( v383 < v1167 && *v389 == *v383 )
            {
              ++v383;
              v389 += 4;
            }
            if ( v383 < v1166 && *v389 == *v383 )
            {
              v383 = (v383 + 2);
              v389 += 2;
            }
            if ( v383 < v7 && *v389 == *v383 )
              v383 = (v383 + 1);
LABEL_540:
            v384 = v383 - v1011;
LABEL_541:
            v385 += v384;
          }
          v386 = v385 + 4;
          if ( v386 >= 4 )
          {
            v387 = v1152;
            if ( 4 * v386 > (((4 * v1164) | 1) - (__clz(v1162 + 1) ^ 0x1F)) )
            {
              v365 = 0;
              v364 = v386;
              v387 = v12 + 2;
            }
            v1152 = v387;
          }
        }
        else
        {
          v732 = v1154;
        }
        v733 = v732->cParams.minMatch;
        v1163 = v365;
        v1165 = v364;
        if ( v733 - 6 >= 2 )
        {
          if ( v733 == 5 )
          {
            v759 = v732->window.base;
            v760 = v732->cParams.chainLog;
            v761 = v732->window.dictLimit;
            v762 = v732->dictMatchState;
            v763 = v390 - v759;
            v764 = *v390;
            v765 = 1 << v732->cParams.windowLog;
            v766 = v762->hashTable;
            if ( v390 - v759 - v732->window.lowLimit > v765 && v732->loadedDictEnd == 0 )
              v768 = v390 - v759 - v765;
            else
              v768 = v732->window.lowLimit;
            v769 = (0xCF1BBCDCBB000000LL * v764) >> (66 - v762->cParams.hashLog);
            _X0 = &v766[4 * v769];
            v771 = v732->chainTable;
            __asm { PRFM            #0, [X0] }
            v773 = v732->nextToUpdate;
            v774 = v732->hashTable;
            v775 = 1 << v760;
            if ( 1 << v760 >= v763 )
              v776 = 1 << v760;
            else
              v776 = v390 - v759;
            v777 = 1 << v732->cParams.searchLog;
            v778 = 64 - v732->cParams.hashLog;
            if ( v773 < v763 )
            {
              v779 = ~(-1 << v760);
              do
              {
                v780 = (0xCF1BBCDCBB000000LL * *&v759[v773]) >> v778;
                v771[v773 & v779] = v774[v780];
                v774[v780] = v773++;
              }
              while ( v390 - v759 != v773 );
            }
            v732->nextToUpdate = v763;
            v781 = v774[(0xCF1BBCDCBB000000LL * v764) >> v778];
            v782 = &v759[v761];
            v783 = 4 * v769;
            if ( v781 < v768 )
            {
              v424 = 999999999;
              v425 = 3;
LABEL_1227:
              v883 = v762->window.nextSrc;
              v884 = v762->window.base;
              _X11 = &v884[v766[4 * v769]];
              __asm { PRFM            #0, [X11] }
              _X11 = &v884[*(v766 + ((16 * v769) | 4))];
              __asm { PRFM            #0, [X11] }
              v889 = &v762->window.nextSrc[-v884 - v761];
              _X11 = &v884[*(v766 + ((16 * v769) | 8))];
              __asm { PRFM            #0, [X11] }
              v892 = *(v766 + ((16 * v769) | 0xC));
              v893 = v762->chainTable;
              if ( _CF )
                v894 = 3;
              else
                v894 = v777;
              v895 = v892 >> 8;
              _X9 = &v893[v892 >> 8];
              __asm { PRFM            #0, [X9] }
              v898 = 0;
              v1133 = v889;
              v1149 = *(v766 + ((16 * v769) | 0xC));
              if ( v894 )
              {
                v899 = (v12 + 6);
                v900 = v763 + v889 + 2;
                v901 = &v759[v761 + 8];
                while ( 1 )
                {
                  v961 = v766[v783 + v898];
                  if ( !v961 )
                    goto LABEL_1538;
                  v962 = &v884[v961];
                  if ( *&v884[v961] == *v390 )
                    break;
LABEL_1358:
                  if ( ++v898 >= v894 )
                    goto LABEL_1359;
                }
                v963 = (v962 + 4);
                if ( &v899[v883 - (v962 + 4)] >= v7 )
                  v964 = v7;
                else
                  v964 = &v899[v883 - (v962 + 4)];
                if ( v964 - 7 <= v899 )
                {
                  v967 = v963;
                  v968 = (v12 + 6);
                }
                else
                {
                  v965 = *v899 ^ *v963;
                  if ( v965 )
                  {
                    v966 = __clz(__rbit64(v965)) >> 3;
                    goto LABEL_1335;
                  }
                  v968 = (v12 + 14);
                  v970 = v761;
                  v971 = v782;
                  v967 = &v884[v961 + 12];
                  while ( v968 < (v964 - 7) )
                  {
                    v973 = *v967;
                    v967 += 4;
                    v972 = v973;
                    v974 = *v968;
                    v968 += 4;
                    v975 = v974 ^ v972;
                    if ( v974 != v972 )
                    {
                      v966 = v968 + (__clz(__rbit64(v975)) >> 3) - 8 - v899;
                      v782 = v971;
                      v761 = v970;
                      goto LABEL_1335;
                    }
                  }
                  v782 = v971;
                  v761 = v970;
                }
                if ( v968 < (v964 - 3) && *v967 == *v968 )
                {
                  v968 += 2;
                  v967 += 2;
                }
                if ( v968 < (v964 - 1) && *v967 == *v968 )
                {
                  ++v968;
                  ++v967;
                }
                if ( v968 < v964 && *v967 == *v968 )
                  v968 = (v968 + 1);
                v966 = v968 - v899;
LABEL_1335:
                if ( (v963 + v966) != v883 )
                {
LABEL_1355:
                  v861 = v966 + 4;
                  if ( v966 + 4 > v425 )
                  {
                    v424 = (v900 - v961);
                    if ( &v390[v861] == v7 )
                      goto LABEL_1537;
                    v425 = v966 + 4;
                  }
                  goto LABEL_1358;
                }
                v969 = &v899[v966];
                if ( v13 <= &v899[v966] )
                {
                  v959 = v782;
                  v960 = &v899[v966];
                }
                else
                {
                  v956 = *v969 ^ *v782;
                  if ( v956 )
                  {
                    v958 = __clz(__rbit64(v956)) >> 3;
LABEL_1354:
                    v966 += v958;
                    goto LABEL_1355;
                  }
                  v953 = v12 + v966;
                  while ( 1 )
                  {
                    v954 = v953 + v956;
                    if ( v953 + v956 + 14 >= v13 )
                      break;
                    v955 = *(v901 + v956);
                    v956 += 8LL;
                    v957 = *(v954 + 14) ^ v955;
                    if ( v957 )
                    {
                      v958 = (__clz(__rbit64(v957)) >> 3) + v956;
                      goto LABEL_1354;
                    }
                  }
                  v959 = (v901 + v956);
                  v960 = (v12 + v966 + v956 + 14);
                }
                if ( v960 < v1167 && *v959 == *v960 )
                {
                  v960 += 4;
                  v959 += 4;
                }
                if ( v960 < v1166 && *v959 == *v960 )
                {
                  v960 += 2;
                  v959 += 2;
                }
                if ( v960 < v7 && *v959 == *v960 )
                  ++v960;
                v958 = v960 - v969;
                goto LABEL_1354;
              }
LABEL_1359:
              v976 = v777 - v898;
              v977 = v1149;
              if ( v976 <= v1149 )
                v977 = v976;
              if ( !v977 )
                goto LABEL_1538;
              v978 = 0;
              do
              {
                v979 = v893[v895 + v978++];
                _X0 = &v884[v979];
                __asm { PRFM            #0, [X0] }
              }
              while ( !_CF );
              v982 = 0;
              v983 = (v12 + 6);
              v984 = &v759[v761 + 8];
              while ( 1 )
              {
                v993 = v893[v895];
                v994 = &v884[v993];
                if ( *&v884[v993] != *(v12 + 2) )
                  goto LABEL_1411;
                v995 = v994 + 4;
                v996 = &v983[v883 - (v994 + 4)] >= v7 ? v7 : &v983[v883 - (v994 + 4)];
                if ( v996 - 7 <= v983 )
                {
                  v999 = v994 + 4;
                  v1000 = (v12 + 6);
LABEL_1379:
                  if ( v1000 < v996 - 3 && *v999 == *v1000 )
                  {
                    v1000 += 4;
                    v999 += 4;
                  }
                  if ( v1000 < v996 - 1 && *v999 == *v1000 )
                  {
                    v1000 += 2;
                    v999 += 2;
                  }
                  if ( v1000 < v996 && *v999 == *v1000 )
                    ++v1000;
                  v998 = v1000 - v983;
                }
                else
                {
                  v997 = *v983 ^ *v995;
                  if ( v997 )
                  {
                    v998 = __clz(__rbit64(v997)) >> 3;
                  }
                  else
                  {
                    v999 = &v884[v993 + 12];
                    v1000 = (v12 + 14);
                    do
                    {
                      if ( v1000 >= v996 - 7 )
                        goto LABEL_1379;
                      v1003 = *v999;
                      v999 += 8;
                      v1002 = v1003;
                      v1004 = *v1000;
                      v1000 += 8;
                      v1005 = v1004 ^ v1002;
                    }
                    while ( v1004 == v1002 );
                    v998 = &v1000[(__clz(__rbit64(v1005)) >> 3) - 8] - v983;
                  }
                }
                if ( (v995 + v998) == v883 )
                  break;
LABEL_1409:
                v1006 = v998 + 4;
                if ( v1006 > v425 )
                {
                  v424 = v763 + v1133 + 2 - v993;
                  v425 = v1006;
                  if ( &v390[v1006] == v7 )
                    goto LABEL_1538;
                }
LABEL_1411:
                ++v982;
                ++v895;
                if ( v982 >= v977 )
                  goto LABEL_1538;
              }
              v1001 = &v983[v998];
              if ( v13 <= &v983[v998] )
              {
                v991 = v782;
                v992 = &v983[v998];
              }
              else
              {
                v988 = *v1001 ^ *v782;
                if ( v988 )
                {
                  v990 = __clz(__rbit64(v988)) >> 3;
LABEL_1408:
                  v998 += v990;
                  goto LABEL_1409;
                }
                v985 = v12 + v998;
                while ( 1 )
                {
                  v986 = v985 + v988;
                  if ( v985 + v988 + 14 >= v13 )
                    break;
                  v987 = *(v984 + v988);
                  v988 += 8LL;
                  v989 = *(v986 + 14) ^ v987;
                  if ( v989 )
                  {
                    v990 = (__clz(__rbit64(v989)) >> 3) + v988;
                    goto LABEL_1408;
                  }
                }
                v991 = (v984 + v988);
                v992 = (v12 + v998 + v988 + 14);
              }
              if ( v992 < v1167 && *v991 == *v992 )
              {
                v992 += 4;
                v991 += 4;
              }
              if ( v992 < v1166 && *v991 == *v992 )
              {
                v992 += 2;
                v991 += 2;
              }
              if ( v992 < v7 && *v991 == *v992 )
                ++v992;
              v990 = v992 - v1001;
              goto LABEL_1408;
            }
            v873 = v775 - 1;
            v874 = v776 - v775;
            v425 = 3;
            v424 = 999999999;
            while ( 1 )
            {
              v875 = &v759[v781];
              if ( v875[v425] == v390[v425] )
              {
                if ( v13 <= v390 )
                {
                  v876 = (v12 + 2);
LABEL_1213:
                  if ( v876 < v1167 && *v875 == *v876 )
                  {
                    ++v876;
                    v875 += 4;
                  }
                  if ( v876 < v1166 && *v875 == *v876 )
                  {
                    v876 = (v876 + 2);
                    v875 += 2;
                  }
                  if ( v876 < v7 && *v875 == *v876 )
                    v876 = (v876 + 1);
                  v881 = v876 - v390;
                  if ( v881 > v425 )
                    goto LABEL_1223;
                }
                else
                {
                  v882 = *v875 ^ v764;
                  if ( v882 )
                  {
                    v881 = __clz(__rbit64(v882)) >> 3;
                    if ( v881 > v425 )
                      goto LABEL_1223;
                  }
                  else
                  {
                    v875 = &v759[v781 + 8];
                    v876 = (v12 + 10);
                    do
                    {
                      if ( v876 >= v13 )
                        goto LABEL_1213;
                      v878 = *v875;
                      v875 += 8;
                      v877 = v878;
                      v879 = *v876;
                      v876 += 2;
                      v880 = v879 ^ v877;
                    }
                    while ( v879 == v877 );
                    v881 = v876 + (__clz(__rbit64(v880)) >> 3) - 8 - v390;
                    if ( v881 > v425 )
                    {
LABEL_1223:
                      v424 = v763 + 2 - v781;
                      v425 = v881;
                      if ( &v390[v881] == v7 )
                        goto LABEL_1227;
                    }
                  }
                }
              }
              if ( v781 > v874 )
              {
                if ( --v777 )
                {
                  v781 = v771[v781 & v873];
                  if ( v781 >= v768 )
                    continue;
                }
              }
              goto LABEL_1227;
            }
          }
          v813 = v732->window.base;
          v814 = v732->cParams.chainLog;
          v815 = v732->window.dictLimit;
          v816 = v732->dictMatchState;
          v817 = v390 - v813;
          v818 = *v390;
          v819 = 1 << v732->cParams.windowLog;
          v820 = v816->hashTable;
          if ( v390 - v813 - v732->window.lowLimit > v819 && v732->loadedDictEnd == 0 )
            v822 = v390 - v813 - v819;
          else
            v822 = v732->window.lowLimit;
          v823 = -1640531535 * v818;
          v824 = (-1640531535 * v818) >> (34 - v816->cParams.hashLog);
          _X17 = &v820[4 * v824];
          v826 = v732->chainTable;
          __asm { PRFM            #0, [X17] }
          v828 = v732->nextToUpdate;
          v829 = v732->hashTable;
          v830 = 1 << v814;
          v831 = 1 << v732->cParams.searchLog;
          if ( 1 << v814 >= v817 )
            v832 = 1 << v814;
          else
            v832 = v390 - v813;
          v833 = 32 - v732->cParams.hashLog;
          if ( v828 < v817 )
          {
            v834 = ~(-1 << v814);
            do
            {
              v835 = (-1640531535 * *&v813[v828]) >> v833;
              v826[v828 & v834] = v829[v835];
              v829[v835] = v828++;
            }
            while ( v390 - v813 != v828 );
            v818 = *v390;
            v823 = -1640531535 * *v390;
          }
          v732->nextToUpdate = v817;
          v836 = v829[v823 >> v833];
          v837 = 4 * v824;
          v1148 = &v813[v815];
          if ( v836 < v822 )
          {
            v424 = 999999999;
            v425 = 3;
LABEL_1258:
            v912 = v816->window.nextSrc;
            v913 = v816->window.base;
            _X10 = &v913[v820[v837]];
            __asm { PRFM            #0, [X10] }
            _X10 = &v913[*(v820 + ((4 * v837) | 4))];
            __asm { PRFM            #0, [X10] }
            v918 = &v816->window.nextSrc[-v913 - v815];
            _X10 = &v913[*(v820 + ((4 * v837) | 8))];
            __asm { PRFM            #0, [X10] }
            v921 = *(v820 + ((4 * v837) | 0xC));
            v922 = v816->chainTable;
            if ( _CF )
              v923 = 3;
            else
              v923 = v831;
            v924 = v921 >> 8;
            _X10 = &v922[v921 >> 8];
            v926 = 0;
            __asm { PRFM            #0, [X10] }
            v1134 = v815;
            v1128 = v918;
            if ( v923 )
            {
              v928 = (v12 + 6);
              v929 = v817 + v918 + 2;
              v930 = &v813[v815 + 8];
              while ( 1 )
              {
                v1014 = v820[v837 + v926];
                if ( !v1014 )
                  goto LABEL_1538;
                if ( *&v913[v1014] != v818 )
                  goto LABEL_1480;
                v1015 = &v913[v1014 + 4];
                v1016 = &v928[v912 - v1015] >= v7 ? v7 : &v928[v912 - v1015];
                if ( v1016 - 7 <= v928 )
                {
                  v1019 = &v913[v1014 + 4];
                  v1020 = (v12 + 6);
LABEL_1443:
                  if ( v1020 < v1016 - 3 && *v1019 == *v1020 )
                  {
                    v1020 += 4;
                    v1019 += 4;
                  }
                  if ( v1020 < v1016 - 1 && *v1019 == *v1020 )
                  {
                    v1020 += 2;
                    v1019 += 2;
                  }
                  if ( v1020 < v1016 && *v1019 == *v1020 )
                    ++v1020;
                  v1018 = v1020 - v928;
                }
                else
                {
                  v1017 = *v928 ^ *v1015;
                  if ( v1017 )
                  {
                    v1018 = __clz(__rbit64(v1017)) >> 3;
                  }
                  else
                  {
                    v1020 = (v12 + 14);
                    v1019 = &v913[v1014 + 12];
                    do
                    {
                      if ( v1020 >= v1016 - 7 )
                        goto LABEL_1443;
                      v1025 = *v1019;
                      v1019 += 8;
                      v1024 = v1025;
                      v1026 = *v1020;
                      v1020 += 8;
                      v1027 = v1026 ^ v1024;
                    }
                    while ( v1026 == v1024 );
                    v1018 = &v1020[(__clz(__rbit64(v1027)) >> 3) - 8] - v928;
                  }
                }
                if ( &v1015[v1018] == v912 )
                  break;
LABEL_1478:
                if ( v1018 + 4 > v425 )
                {
                  v424 = (v929 - v1014);
                  v425 = v1018 + 4;
                  if ( &v390[v1018 + 4] == v7 )
                    goto LABEL_1538;
                }
LABEL_1480:
                if ( ++v926 >= v923 )
                  goto LABEL_1481;
              }
              v1021 = &v928[v1018];
              if ( v13 <= &v928[v1018] )
              {
                v1012 = v1148;
                v1013 = &v928[v1018];
              }
              else
              {
                v1022 = *v1021 ^ *v1148;
                if ( v1022 )
                {
                  v1023 = __clz(__rbit64(v1022)) >> 3;
LABEL_1477:
                  v1018 += v1023;
                  goto LABEL_1478;
                }
                v1028 = v12 + v1018;
                while ( 1 )
                {
                  v1029 = v1028 + v1022;
                  if ( v1028 + v1022 + 14 >= v13 )
                    break;
                  v1030 = *(v930 + v1022);
                  v1022 += 8LL;
                  v1031 = *(v1029 + 14) ^ v1030;
                  if ( v1031 )
                  {
                    v1013 = (v12 + v1018 + (__clz(__rbit64(v1031)) >> 3) + v1022 + 6);
                    goto LABEL_1476;
                  }
                }
                v1012 = (v930 + v1022);
                v1013 = (v12 + v1018 + v1022 + 14);
              }
              if ( v1013 < v1167 && *v1012 == *v1013 )
              {
                v1013 += 4;
                v1012 += 4;
              }
              if ( v1013 < v1166 && *v1012 == *v1013 )
              {
                v1013 += 2;
                v1012 += 2;
              }
              if ( v1013 < v7 && *v1012 == *v1013 )
                ++v1013;
LABEL_1476:
              v1023 = v1013 - v1021;
              goto LABEL_1477;
            }
LABEL_1481:
            if ( v831 - v926 <= *(v820 + ((4 * v837) | 0xC)) )
              v1032 = v831 - v926;
            else
              v1032 = *(v820 + ((4 * v837) | 0xC));
            if ( !v1032 )
              goto LABEL_1538;
            v1033 = 0;
            do
            {
              v1034 = v922[v924 + v1033++];
              _X16 = &v913[v1034];
              __asm { PRFM            #0, [X16] }
            }
            while ( !_CF );
            v1037 = 0;
            v1038 = (v12 + 6);
            v1039 = &v813[v1134 + 8];
            while ( 1 )
            {
              v1048 = v922[v924];
              v1049 = &v913[v1048];
              if ( *&v913[v1048] != v818 )
                goto LABEL_1535;
              v1050 = v1049 + 4;
              v1051 = &v1038[v912 - (v1049 + 4)] >= v7 ? v7 : &v1038[v912 - (v1049 + 4)];
              if ( v1051 - 7 <= v1038 )
              {
                v1054 = v1049 + 4;
                v1055 = (v12 + 6);
LABEL_1502:
                if ( v1055 < v1051 - 3 && *v1054 == *v1055 )
                {
                  v1055 += 4;
                  v1054 += 4;
                }
                if ( v1055 < v1051 - 1 && *v1054 == *v1055 )
                {
                  v1055 += 2;
                  v1054 += 2;
                }
                if ( v1055 < v1051 && *v1054 == *v1055 )
                  ++v1055;
                v1053 = v1055 - v1038;
              }
              else
              {
                v1052 = *v1038 ^ *v1050;
                if ( v1052 )
                {
                  v1053 = __clz(__rbit64(v1052)) >> 3;
                }
                else
                {
                  v1054 = &v913[v1048 + 12];
                  v1055 = (v12 + 14);
                  do
                  {
                    if ( v1055 >= v1051 - 7 )
                      goto LABEL_1502;
                    v1058 = *v1054;
                    v1054 += 8;
                    v1057 = v1058;
                    v1059 = *v1055;
                    v1055 += 8;
                    v1060 = v1059 ^ v1057;
                  }
                  while ( v1059 == v1057 );
                  v1053 = &v1055[(__clz(__rbit64(v1060)) >> 3) - 8] - v1038;
                }
              }
              if ( v1050 + v1053 == v912 )
                break;
LABEL_1532:
              v861 = v1053 + 4;
              if ( v861 > v425 )
              {
                v424 = v817 + v1128 + 2 - v1048;
                if ( &v390[v861] == v7 )
                {
LABEL_1537:
                  v425 = v861;
                  goto LABEL_1538;
                }
                v425 = v861;
              }
LABEL_1535:
              ++v1037;
              ++v924;
              if ( v1037 >= v1032 )
                goto LABEL_1538;
            }
            v1056 = &v1038[v1053];
            if ( v13 <= &v1038[v1053] )
            {
              v1046 = v1148;
              v1047 = &v1038[v1053];
            }
            else
            {
              v1043 = *v1056 ^ *v1148;
              if ( v1043 )
              {
                v1045 = __clz(__rbit64(v1043)) >> 3;
LABEL_1531:
                v1053 += v1045;
                goto LABEL_1532;
              }
              v1040 = v12 + v1053;
              while ( 1 )
              {
                v1041 = v1040 + v1043;
                if ( v1040 + v1043 + 14 >= v13 )
                  break;
                v1042 = *(v1039 + v1043);
                v1043 += 8LL;
                v1044 = *(v1041 + 14) ^ v1042;
                if ( v1044 )
                {
                  v1045 = (__clz(__rbit64(v1044)) >> 3) + v1043;
                  goto LABEL_1531;
                }
              }
              v1046 = (v1039 + v1043);
              v1047 = (v12 + v1053 + v1043 + 14);
            }
            if ( v1047 < v1167 && *v1046 == *v1047 )
            {
              v1047 += 4;
              v1046 += 4;
            }
            if ( v1047 < v1166 && *v1046 == *v1047 )
            {
              v1047 += 2;
              v1046 += 2;
            }
            if ( v1047 < v7 && *v1046 == *v1047 )
              ++v1047;
            v1045 = v1047 - v1056;
            goto LABEL_1531;
          }
          v902 = v830 - 1;
          v903 = v832 - v830;
          v425 = 3;
          v424 = 999999999;
          while ( 1 )
          {
            v904 = &v813[v836];
            if ( v904[v425] == v390[v425] )
            {
              if ( v13 <= v390 )
              {
                v905 = (v12 + 2);
LABEL_1244:
                if ( v905 < v1167 && *v904 == *v905 )
                {
                  ++v905;
                  v904 += 4;
                }
                if ( v905 < v1166 && *v904 == *v905 )
                {
                  v905 = (v905 + 2);
                  v904 += 2;
                }
                if ( v905 < v7 && *v904 == *v905 )
                  v905 = (v905 + 1);
                v910 = v905 - v390;
                if ( v910 > v425 )
                  goto LABEL_1254;
              }
              else
              {
                v911 = *v390 ^ *v904;
                if ( v911 )
                {
                  v910 = __clz(__rbit64(v911)) >> 3;
                  if ( v910 > v425 )
                    goto LABEL_1254;
                }
                else
                {
                  v904 = &v813[v836 + 8];
                  v905 = (v12 + 10);
                  do
                  {
                    if ( v905 >= v13 )
                      goto LABEL_1244;
                    v907 = *v904;
                    v904 += 8;
                    v906 = v907;
                    v908 = *v905;
                    v905 += 2;
                    v909 = v908 ^ v906;
                  }
                  while ( v908 == v906 );
                  v910 = v905 + (__clz(__rbit64(v909)) >> 3) - 8 - v390;
                  if ( v910 > v425 )
                  {
LABEL_1254:
                    v424 = v817 + 2 - v836;
                    v425 = v910;
                    if ( &v390[v910] == v7 )
                      goto LABEL_1258;
                  }
                }
              }
            }
            if ( v836 > v903 )
            {
              if ( --v831 )
              {
                v836 = v826[v836 & v902];
                if ( v836 >= v822 )
                  continue;
              }
            }
            goto LABEL_1258;
          }
        }
        v734 = v732->window.base;
        v735 = v732->cParams.chainLog;
        v736 = v732->window.dictLimit;
        v737 = v732->dictMatchState;
        v738 = v390 - v734;
        v739 = *v390;
        v740 = 1 << v732->cParams.windowLog;
        v741 = v737->hashTable;
        if ( v390 - v734 - v732->window.lowLimit > v740 && v732->loadedDictEnd == 0 )
          v743 = v390 - v734 - v740;
        else
          v743 = v732->window.lowLimit;
        v744 = (0xCF1BBCDCBF9B0000LL * v739) >> (66 - v737->cParams.hashLog);
        _X0 = &v741[4 * v744];
        v746 = v732->chainTable;
        __asm { PRFM            #0, [X0] }
        v748 = v732->nextToUpdate;
        v749 = v732->hashTable;
        v750 = 1 << v735;
        if ( 1 << v735 >= v738 )
          v751 = 1 << v735;
        else
          v751 = v390 - v734;
        v752 = 1 << v732->cParams.searchLog;
        v753 = 64 - v732->cParams.hashLog;
        if ( v748 < v738 )
        {
          v754 = ~(-1 << v735);
          do
          {
            v755 = (0xCF1BBCDCBF9B0000LL * *&v734[v748]) >> v753;
            v746[v748 & v754] = v749[v755];
            v749[v755] = v748++;
          }
          while ( v390 - v734 != v748 );
        }
        v732->nextToUpdate = v738;
        v756 = v749[(0xCF1BBCDCBF9B0000LL * v739) >> v753];
        v757 = &v734[v736];
        v758 = 4 * v744;
        if ( v756 >= v743 )
        {
          v784 = v750 - 1;
          v785 = v751 - v750;
          v425 = 3;
          v424 = 999999999;
          while ( 1 )
          {
            v786 = &v734[v756];
            if ( v786[v425] == v390[v425] )
            {
              if ( v13 <= v390 )
              {
                v787 = (v12 + 2);
LABEL_1100:
                if ( v787 < v1167 && *v786 == *v787 )
                {
                  ++v787;
                  v786 += 4;
                }
                if ( v787 < v1166 && *v786 == *v787 )
                {
                  v787 = (v787 + 2);
                  v786 += 2;
                }
                if ( v787 < v7 && *v786 == *v787 )
                  v787 = (v787 + 1);
                v792 = v787 - v390;
                if ( v792 > v425 )
                  goto LABEL_1110;
              }
              else
              {
                v793 = *v786 ^ v739;
                if ( v793 )
                {
                  v792 = __clz(__rbit64(v793)) >> 3;
                  if ( v792 > v425 )
                    goto LABEL_1110;
                }
                else
                {
                  v786 = &v734[v756 + 8];
                  v787 = (v12 + 10);
                  do
                  {
                    if ( v787 >= v13 )
                      goto LABEL_1100;
                    v789 = *v786;
                    v786 += 8;
                    v788 = v789;
                    v790 = *v787;
                    v787 += 2;
                    v791 = v790 ^ v788;
                  }
                  while ( v790 == v788 );
                  v792 = v787 + (__clz(__rbit64(v791)) >> 3) - 8 - v390;
                  if ( v792 > v425 )
                  {
LABEL_1110:
                    v424 = v738 + 2 - v756;
                    v425 = v792;
                    if ( &v390[v792] == v7 )
                      goto LABEL_1114;
                  }
                }
              }
            }
            if ( v756 > v785 )
            {
              if ( --v752 )
              {
                v756 = v746[v756 & v784];
                if ( v756 >= v743 )
                  continue;
              }
            }
            goto LABEL_1114;
          }
        }
        v424 = 999999999;
        v425 = 3;
LABEL_1114:
        v794 = v737->window.nextSrc;
        v795 = v737->window.base;
        _X11 = &v795[v741[4 * v744]];
        __asm { PRFM            #0, [X11] }
        _X11 = &v795[*(v741 + ((16 * v744) | 4))];
        __asm { PRFM            #0, [X11] }
        v800 = &v737->window.nextSrc[-v795 - v736];
        _X11 = &v795[*(v741 + ((16 * v744) | 8))];
        __asm { PRFM            #0, [X11] }
        v803 = *(v741 + ((16 * v744) | 0xC));
        v804 = v737->chainTable;
        if ( _CF )
          v805 = 3;
        else
          v805 = v752;
        v806 = v803 >> 8;
        _X9 = &v804[v803 >> 8];
        __asm { PRFM            #0, [X9] }
        v809 = 0;
        v1132 = v800;
        v1147 = *(v741 + ((16 * v744) | 0xC));
        if ( v805 )
        {
          v810 = (v12 + 6);
          v811 = v738 + v800 + 2;
          v812 = &v734[v736 + 8];
          while ( 1 )
          {
            v846 = v741[v758 + v809];
            if ( !v846 )
              goto LABEL_1538;
            v847 = &v795[v846];
            if ( *&v795[v846] == *v390 )
              break;
LABEL_1182:
            if ( ++v809 >= v805 )
              goto LABEL_1183;
          }
          v848 = (v847 + 4);
          if ( &v810[v794 - (v847 + 4)] >= v7 )
            v849 = v7;
          else
            v849 = &v810[v794 - (v847 + 4)];
          if ( v849 - 7 <= v810 )
          {
            v852 = v848;
            v853 = (v12 + 6);
          }
          else
          {
            v850 = *v810 ^ *v848;
            if ( v850 )
            {
              v851 = __clz(__rbit64(v850)) >> 3;
              goto LABEL_1159;
            }
            v853 = (v12 + 14);
            v855 = v736;
            v856 = v757;
            v852 = &v795[v846 + 12];
            while ( v853 < (v849 - 7) )
            {
              v858 = *v852;
              v852 += 4;
              v857 = v858;
              v859 = *v853;
              v853 += 4;
              v860 = v859 ^ v857;
              if ( v859 != v857 )
              {
                v851 = v853 + (__clz(__rbit64(v860)) >> 3) - 8 - v810;
                v757 = v856;
                v736 = v855;
                goto LABEL_1159;
              }
            }
            v757 = v856;
            v736 = v855;
          }
          if ( v853 < (v849 - 3) && *v852 == *v853 )
          {
            v853 += 2;
            v852 += 2;
          }
          if ( v853 < (v849 - 1) && *v852 == *v853 )
          {
            ++v853;
            ++v852;
          }
          if ( v853 < v849 && *v852 == *v853 )
            v853 = (v853 + 1);
          v851 = v853 - v810;
LABEL_1159:
          if ( (v848 + v851) == v794 )
          {
            v854 = &v810[v851];
            if ( v13 <= &v810[v851] )
            {
              v844 = v757;
              v845 = &v810[v851];
            }
            else
            {
              v841 = *v854 ^ *v757;
              if ( v841 )
              {
                v843 = __clz(__rbit64(v841)) >> 3;
                goto LABEL_1178;
              }
              v838 = v12 + v851;
              while ( 1 )
              {
                v839 = v838 + v841;
                if ( v838 + v841 + 14 >= v13 )
                  break;
                v840 = *(v812 + v841);
                v841 += 8LL;
                v842 = *(v839 + 14) ^ v840;
                if ( v842 )
                {
                  v843 = (__clz(__rbit64(v842)) >> 3) + v841;
                  goto LABEL_1178;
                }
              }
              v844 = (v812 + v841);
              v845 = (v12 + v851 + v841 + 14);
            }
            if ( v845 < v1167 && *v844 == *v845 )
            {
              v845 += 4;
              v844 += 4;
            }
            if ( v845 < v1166 && *v844 == *v845 )
            {
              v845 += 2;
              v844 += 2;
            }
            if ( v845 < v7 && *v844 == *v845 )
              ++v845;
            v843 = v845 - v854;
LABEL_1178:
            v851 += v843;
          }
          v861 = v851 + 4;
          if ( v851 + 4 > v425 )
          {
            v424 = (v811 - v846);
            if ( &v390[v861] == v7 )
              goto LABEL_1537;
            v425 = v851 + 4;
          }
          goto LABEL_1182;
        }
LABEL_1183:
        v862 = v752 - v809;
        v863 = v1147;
        if ( v862 <= v1147 )
          v863 = v862;
        if ( v863 )
        {
          v864 = 0;
          do
          {
            v865 = v804[v806 + v864++];
            _X0 = &v795[v865];
            __asm { PRFM            #0, [X0] }
          }
          while ( !_CF );
          v868 = 0;
          v869 = (v12 + 6);
          v870 = &v734[v736 + 8];
          while ( 2 )
          {
            v939 = v804[v806];
            v940 = &v795[v939];
            if ( *&v795[v939] != *(v12 + 2) )
              goto LABEL_1308;
            v941 = v940 + 4;
            if ( &v869[v794 - (v940 + 4)] >= v7 )
              v942 = v7;
            else
              v942 = &v869[v794 - (v940 + 4)];
            if ( v942 - 7 <= v869 )
            {
              v945 = v940 + 4;
              v946 = (v12 + 6);
LABEL_1276:
              if ( v946 < v942 - 3 && *v945 == *v946 )
              {
                v946 += 4;
                v945 += 4;
              }
              if ( v946 < v942 - 1 && *v945 == *v946 )
              {
                v946 += 2;
                v945 += 2;
              }
              if ( v946 < v942 && *v945 == *v946 )
                ++v946;
              v944 = v946 - v869;
            }
            else
            {
              v943 = *v869 ^ *v941;
              if ( v943 )
              {
                v944 = __clz(__rbit64(v943)) >> 3;
              }
              else
              {
                v945 = &v795[v939 + 12];
                v946 = (v12 + 14);
                do
                {
                  if ( v946 >= v942 - 7 )
                    goto LABEL_1276;
                  v949 = *v945;
                  v945 += 8;
                  v948 = v949;
                  v950 = *v946;
                  v946 += 8;
                  v951 = v950 ^ v948;
                }
                while ( v950 == v948 );
                v944 = &v946[(__clz(__rbit64(v951)) >> 3) - 8] - v869;
              }
            }
            if ( (v941 + v944) == v794 )
            {
              v947 = &v869[v944];
              if ( v13 <= &v869[v944] )
              {
                v937 = v757;
                v938 = &v869[v944];
              }
              else
              {
                v934 = *v947 ^ *v757;
                if ( v934 )
                {
                  v936 = __clz(__rbit64(v934)) >> 3;
                  goto LABEL_1305;
                }
                v931 = v12 + v944;
                while ( 1 )
                {
                  v932 = v931 + v934;
                  if ( v931 + v934 + 14 >= v13 )
                    break;
                  v933 = *(v870 + v934);
                  v934 += 8LL;
                  v935 = *(v932 + 14) ^ v933;
                  if ( v935 )
                  {
                    v936 = (__clz(__rbit64(v935)) >> 3) + v934;
                    goto LABEL_1305;
                  }
                }
                v937 = (v870 + v934);
                v938 = (v12 + v944 + v934 + 14);
              }
              if ( v938 < v1167 && *v937 == *v938 )
              {
                v938 += 4;
                v937 += 4;
              }
              if ( v938 < v1166 && *v937 == *v938 )
              {
                v938 += 2;
                v937 += 2;
              }
              if ( v938 < v7 && *v937 == *v938 )
                ++v938;
              v936 = v938 - v947;
LABEL_1305:
              v944 += v936;
            }
            v952 = v944 + 4;
            if ( v952 > v425 )
            {
              v424 = v738 + v1132 + 2 - v939;
              v425 = v952;
              if ( &v390[v952] == v7 )
                break;
            }
LABEL_1308:
            ++v868;
            ++v806;
            if ( v868 >= v863 )
              break;
            continue;
          }
        }
LABEL_1538:
        if ( v425 >= 4 )
        {
          v365 = v1163;
          v364 = v1165;
          v11 = v1160;
          v366 = v7 - 8;
          if ( (4 * v425 - (__clz(v424 + 1) ^ 0x1F)) <= (4 * v1165 + 7 - (__clz(v1163 + 1) ^ 0x1F)) )
            goto LABEL_1541;
LABEL_1540:
          v12 = v390;
          v364 = v425;
          v365 = v424;
          v1152 = v390;
          if ( v390 >= v366 )
            goto LABEL_1541;
          continue;
        }
        break;
      }
      v11 = v1160;
      v366 = v7 - 8;
      LODWORD(v365) = v1163;
      v364 = v1165;
      if ( !v1163 )
      {
LABEL_1557:
        LODWORD(dictLimit) = v1158;
        base = v1159;
        v1064 = seqStore;
        v1063 = v7 - 32;
        v1061 = v1152;
        v1062 = v1153;
        goto LABEL_1558;
      }
LABEL_1542:
      LODWORD(dictLimit) = v1158;
      base = v1159;
      v1061 = v1152;
      v1062 = v1153;
      v1063 = v7 - 32;
      v1064 = seqStore;
      if ( v1158 <= v1152 + 2 - (v365 + v1159) )
        v1065 = v1159;
      else
        v1065 = v1141;
      v1066 = v1135;
      if ( v1158 > v1152 + 2 - (v365 + v1159) )
        v1066 = v1125;
      if ( v1152 > v1153 )
      {
        v1067 = (v1152 + 2 - (v365 + v1159));
        if ( &v1065[v1067] > v1066 )
        {
          v1068 = &v1065[v1067 - 1];
          v1069 = v1152 - 1;
          while ( *v1069 == *v1068 )
          {
            ++v364;
            v1070 = (v1069 - 1);
            if ( v1068 > v1066 )
            {
              v1071 = v1069 > v1153;
              --v1068;
              --v1069;
              if ( v1071 )
                continue;
            }
            v1061 = v1070 + 1;
            goto LABEL_1555;
          }
          v1061 = (v1069 + 1);
        }
      }
LABEL_1555:
      v1140 = v1160;
      v11 = v365 - 2;
LABEL_1558:
      lit = v1064->lit;
      v1073 = v1061 - v1062;
      v1074 = v364 - 3;
      if ( v1061 <= v1063 )
      {
        ms = v1154;
        v10 = v1156;
        *lit = *v1062;
        v1079 = v1064->lit;
        if ( v1073 > 0x10 )
        {
          v1080 = v1079 + 16;
          v1081 = &v1079[v1073];
          v1082 = (v1062 + 16);
          do
          {
            v1083 = *v1082++;
            *v1080++ = v1083;
          }
          while ( v1080 < v1081 );
          goto LABEL_1578;
        }
        v1064->lit = &v1079[v1073];
      }
      else
      {
        ms = v1154;
        v10 = v1156;
        if ( v1063 >= v1062 )
        {
          v1075 = &lit[v1063 - v1062];
          do
          {
            v1076 = *v1062;
            v1062 += 16;
            *lit = v1076;
            lit += 16;
          }
          while ( lit < v1075 );
          v1062 = v1063;
          lit = v1075;
        }
        if ( v1062 < v1061 )
        {
          v1077 = v1061 - v1062;
          if ( (v1061 - v1062) < 0x20 )
          {
            v1078 = lit;
            goto LABEL_1577;
          }
          if ( lit < v1061 && v1062 < &v1061[lit - v1062] )
          {
            v1078 = lit;
            goto LABEL_1577;
          }
          v1084 = (v1062 + 16);
          v1078 = &lit[v1077 & 0xFFFFFFFFFFFFFFE0LL];
          v1062 += v1077 & 0xFFFFFFFFFFFFFFE0LL;
          v1085 = lit + 16;
          v1086 = v1077 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v1087 = *(v1084 - 1);
            v1088 = *v1084;
            v1084 += 2;
            v1086 -= 32LL;
            *(v1085 - 1) = v1087;
            *v1085 = v1088;
            v1085 += 2;
          }
          while ( v1086 );
          if ( (v1077 & 0xFFFFFFFFFFFFFFE0LL) != v1077 )
          {
            do
            {
LABEL_1577:
              v1089 = *v1062++;
              *v1078++ = v1089;
            }
            while ( v1062 < v1061 );
          }
        }
LABEL_1578:
        v1064->lit += v1073;
        if ( v1073 >= 0x10000 )
        {
          v1090 = (v1064->sequences - v1064->sequencesStart) >> 3;
          v1064->longLengthID = 1;
          v1064->longLengthPos = v1090;
        }
      }
      sequences = v1064->sequences;
      sequences->litLength = v1073;
      sequences->offset = v365 + 1;
      if ( v1074 >= 0x10000 )
      {
        v1092 = (sequences - v1064->sequencesStart) >> 3;
        v1064->longLengthID = 2;
        v1064->longLengthPos = v1092;
      }
      v6 = &v1061[v364];
      v1093 = sequences + 1;
      sequences->matchLength = v1074;
      v1064->sequences = sequences + 1;
      if ( &v1061[v364] > v366 )
      {
        v367 = v1140;
        goto LABEL_1642;
      }
      v1094 = v1140;
      v1095 = v11;
      while ( 2 )
      {
        v11 = v1094;
        v1098 = v6 - base - v1094;
        if ( v1098 >= dictLimit )
          v1099 = base;
        else
          v1099 = v1141;
        v1094 = v1095;
        if ( (dictLimit + ~v1098) >= 3 && *&v1099[v1098] == *v6 )
        {
          v1100 = nextSrc;
          v1101 = &v1099[v1098 + 4];
          v1102 = (v6 + 4);
          if ( v1098 >= dictLimit )
            v1100 = v7;
          v1103 = &v1102[v1100 - v1101];
          if ( v1103 >= v7 )
            v1103 = v7;
          if ( v1103 - 7 <= v1102 )
          {
            v1104 = v7 - 32;
            v1107 = &v1099[v1098 + 4];
            v1108 = (v6 + 4);
          }
          else
          {
            v1104 = v7 - 32;
            v1105 = *v1102 ^ *v1101;
            if ( v1105 )
            {
              v1106 = __clz(__rbit64(v1105)) >> 3;
              goto LABEL_1614;
            }
            v1107 = &v1099[v1098 + 12];
            v1108 = (v6 + 12);
            while ( v1108 < (v1103 - 7) )
            {
              v1110 = *v1107;
              v1107 += 8;
              v1109 = v1110;
              v1111 = *v1108;
              v1108 += 4;
              v1112 = v1111 ^ v1109;
              if ( v1111 != v1109 )
              {
                v1108 = (v1108 + (__clz(__rbit64(v1112)) >> 3) - 8);
                goto LABEL_1613;
              }
            }
          }
          if ( v1108 < (v1103 - 3) && *v1107 == *v1108 )
          {
            v1108 += 2;
            v1107 += 4;
          }
          if ( v1108 < (v1103 - 1) && *v1107 == *v1108 )
          {
            ++v1108;
            v1107 += 2;
          }
          if ( v1108 < v1103 && *v1107 == *v1108 )
            v1108 = (v1108 + 1);
LABEL_1613:
          v1106 = v1108 - v1102;
LABEL_1614:
          if ( &v1101[v1106] == v1100 )
          {
            v1113 = &v1102[v1106];
            if ( v13 <= v1113 )
            {
              v1096 = v1135;
              v1097 = v1113;
LABEL_1619:
              if ( v1097 < v1167 && *v1096 == *v1097 )
              {
                v1097 += 4;
                v1096 += 4;
              }
              if ( v1097 < v1166 && *v1096 == *v1097 )
              {
                v1097 += 2;
                v1096 += 2;
              }
              if ( v1097 < v7 && *v1096 == *v1097 )
                ++v1097;
            }
            else
            {
              v1114 = *v1113 ^ *v1135;
              if ( v1114 )
              {
                v1115 = __clz(__rbit64(v1114)) >> 3;
                goto LABEL_1634;
              }
              v1116 = &v6[v1106];
              do
              {
                v1117 = &v1116[v1114];
                if ( &v1116[v1114 + 12] >= v13 )
                {
                  v1096 = (v1143 + v1114);
                  v1097 = &v6[v1106 + 12 + v1114];
                  goto LABEL_1619;
                }
                v1118 = *(v1143 + v1114);
                v1114 += 8LL;
                v1119 = *(v1117 + 12) ^ v1118;
              }
              while ( !v1119 );
              v1097 = &v6[v1106 + 4 + (__clz(__rbit64(v1119)) >> 3) + v1114];
            }
            v1115 = v1097 - v1113;
LABEL_1634:
            v1106 += v1115;
          }
          v1120 = v1106 + 1;
          if ( v6 <= v1104 )
          {
            *v1064->lit = *v6;
            v1093 = v1064->sequences;
          }
          v1121 = v1106 + 4;
          v1093->litLength = 0;
          v1093->offset = 1;
          if ( v1120 >= 0x10000 )
          {
            v1122 = (v1093 - v1064->sequencesStart) >> 3;
            v1064->longLengthID = 2;
            v1064->longLengthPos = v1122;
          }
          v6 += v1121;
          v1093->matchLength = v1120;
          ++v1093;
          v1095 = v11;
          v367 = v1094;
          v12 = v6;
          v1064->sequences = v1093;
          if ( v6 > v366 )
            goto LABEL_1643;
          continue;
        }
        break;
      }
      v367 = v11;
      v11 = v1095;
LABEL_1642:
      v12 = v6;
LABEL_1643:
      v1140 = v367;
      if ( v12 >= v366 )
      {
        rep = v1124;
        break;
      }
    }
  }
  *rep = v11;
  rep[1] = v1140;
  return v7 - v6;
}
// B35E74: conditional instruction was optimized away because w10.4!=0
// B36118: conditional instruction was optimized away because w10.4!=0
// B36610: conditional instruction was optimized away because w10.4!=0
// B3746C: conditional instruction was optimized away because w10.4!=0
// B3794C: conditional instruction was optimized away because w4.4!=0
// B37CDC: conditional instruction was optimized away because w10.4!=0
// B38A08: conditional instruction was optimized away because w10.4!=0
// B39368: conditional instruction was optimized away because w10.4!=0
// B39940: conditional instruction was optimized away because w4.4!=0
