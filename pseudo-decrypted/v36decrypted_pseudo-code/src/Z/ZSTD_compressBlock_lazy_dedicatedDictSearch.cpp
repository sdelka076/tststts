//
// Group: ZSTD_compressBlock_lazy_dedicatedDictSearch
// Total functions: 1
//

//----- (0000000000B3A198) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_lazy_dedicatedDictSearch(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const ZSTD_matchState_t *dictMatchState; // x9
  const BYTE *base; // x27
  __int64 dictLimit; // x11
  char *v8; // x8
  const BYTE *nextSrc; // x4
  const BYTE *v10; // x5
  const BYTE *v11; // x22
  U32 v12; // w21
  U32 v13; // w28
  char *v14; // x6
  ZSTD_matchState_t *v15; // x20
  unsigned __int64 v16; // x7
  _QWORD *v17; // x25
  U32 v18; // w2
  __int128 *v19; // x13
  BYTE *v20; // x12
  unsigned __int8 *v21; // x14
  _OWORD *v22; // x11
  unsigned __int64 v23; // x17
  __int128 v24; // q0
  __int128 v25; // q1
  const BYTE *v26; // x12
  char *v27; // x11
  __int64 v28; // x10
  const BYTE *v29; // x9
  char *v30; // x11
  _QWORD *v31; // x12
  char *v32; // x10
  unsigned __int64 v33; // x13
  unsigned __int64 v34; // x14
  unsigned __int64 v35; // x9
  unsigned __int16 *v36; // x14
  unsigned __int16 *v37; // x9
  __int64 v38; // x16
  __int64 v39; // t1
  __int64 v40; // t1
  unsigned __int64 v41; // x16
  char *v42; // x10
  unsigned __int64 v43; // x11
  unsigned __int64 v44; // x10
  char *v45; // x12
  char *v46; // x13
  __int64 v47; // x14
  unsigned __int64 v48; // x13
  unsigned int minMatch; // w9
  const BYTE *v50; // x29
  const ZSTD_matchState_t *v51; // x1
  unsigned int chainLog; // w12
  __int64 v53; // x2
  U32 lowLimit; // w11
  __int64 v55; // x10
  unsigned int v56; // w14
  unsigned int v57; // w16
  U32 *hashTable; // x5
  unsigned __int64 v60; // x15
  U32 *chainTable; // x28
  __int64 nextToUpdate; // x0
  U32 *v68; // x25
  int v69; // w13
  int v70; // w1
  int v71; // w16
  char v72; // w17
  int v73; // w12
  unsigned __int64 v74; // x4
  U32 v75; // w3
  __int64 v76; // x9
  __int64 v77; // x21
  unsigned __int64 v78; // x4
  const ZSTD_matchState_t *v79; // x1
  unsigned int v80; // w12
  __int64 v81; // x2
  U32 v82; // w11
  __int64 v83; // x10
  unsigned int v84; // w16
  U32 *v85; // x5
  bool v86; // zf
  unsigned __int64 v87; // x15
  __int64 v90; // x0
  int v91; // w13
  int v92; // w1
  int v93; // w16
  char v94; // w17
  int v95; // w12
  unsigned __int64 v96; // x4
  U32 v97; // w3
  __int64 v98; // x9
  int v99; // w15
  unsigned int v100; // w16
  const BYTE *v101; // x20
  unsigned __int16 *v102; // x3
  __int64 v103; // x13
  __int64 v104; // t1
  __int64 v105; // t1
  unsigned __int64 v106; // x13
  unsigned __int64 v107; // x13
  unsigned int v108; // w19
  unsigned __int64 v109; // x13
  const BYTE *v110; // x30
  char *v111; // x20
  unsigned int v112; // w17
  int v117; // w11
  unsigned __int64 v120; // x16
  unsigned int v121; // w5
  unsigned __int64 v122; // x10
  char *v125; // x19
  __int64 v126; // x23
  const ZSTD_matchState_t *v127; // x0
  unsigned int v128; // w16
  __int64 v129; // x2
  U32 v130; // w10
  int v131; // w12
  unsigned int v132; // w17
  __int64 v133; // x9
  __int64 v136; // x0
  unsigned int v137; // w13
  int v138; // w15
  int v139; // w1
  char v140; // w11
  __int64 v141; // x17
  U32 v142; // w3
  __int64 v143; // x9
  unsigned __int64 v144; // x22
  char *v145; // x15
  char *v146; // x27
  __int64 v147; // x12
  unsigned __int64 v148; // x13
  unsigned __int64 v149; // x27
  unsigned __int64 v150; // x13
  const BYTE *v151; // x27
  char *v152; // x13
  __int64 v153; // x24
  const BYTE *v154; // x13
  unsigned __int16 *v155; // x3
  char *v156; // x13
  unsigned __int16 *v157; // x27
  unsigned __int64 v158; // x13
  unsigned __int64 v159; // x26
  unsigned __int16 *v160; // x13
  unsigned __int16 *v161; // x26
  __int64 v162; // x15
  __int64 v163; // t1
  __int64 v164; // t1
  unsigned __int64 v165; // x15
  char *v166; // x3
  unsigned __int64 v167; // x27
  unsigned int v168; // w9
  char *v169; // x24
  __int64 v170; // x13
  __int64 v171; // x12
  unsigned int v174; // w16
  char *v175; // x0
  __int64 v176; // x2
  int v177; // w15
  unsigned int v178; // w16
  const BYTE *v179; // x20
  unsigned __int16 *v180; // x3
  __int64 v181; // x13
  __int64 v182; // t1
  __int64 v183; // t1
  unsigned __int64 v184; // x13
  unsigned __int64 v185; // x13
  unsigned int v186; // w19
  unsigned __int64 v187; // x13
  unsigned int v188; // w17
  int v193; // w11
  unsigned __int64 v196; // x16
  unsigned int v197; // w5
  unsigned __int64 v198; // x10
  char *v201; // x19
  __int64 v202; // x23
  unsigned int v203; // w11
  unsigned int v204; // w15
  const BYTE *v205; // x19
  _DWORD *v206; // x3
  __int64 v207; // x13
  __int64 v208; // t1
  __int64 v209; // t1
  unsigned __int64 v210; // x13
  unsigned __int64 v211; // x13
  unsigned int v212; // w5
  unsigned __int64 v213; // x13
  unsigned __int64 v220; // x16
  unsigned int v221; // w5
  unsigned __int64 v222; // x10
  unsigned int v224; // w17
  char *v226; // x19
  __int64 v227; // x24
  char *v228; // x15
  char *v229; // x22
  __int64 v230; // x12
  unsigned __int64 v231; // x13
  unsigned __int64 v232; // x22
  unsigned __int64 v233; // x13
  const BYTE *v234; // x22
  char *v235; // x13
  __int64 v236; // x19
  const BYTE *v237; // x13
  _QWORD *v238; // x3
  char *v239; // x22
  unsigned __int64 v240; // x13
  unsigned __int64 v241; // x20
  const BYTE *v242; // x13
  unsigned __int16 *v243; // x20
  char *v244; // x3
  __int64 v245; // x12
  __int64 v246; // t1
  __int64 v247; // t1
  unsigned __int64 v248; // x15
  char *v249; // x15
  char *v250; // x27
  __int64 v251; // x12
  unsigned __int64 v252; // x13
  unsigned __int64 v253; // x27
  unsigned __int64 v254; // x13
  const BYTE *v255; // x27
  char *v256; // x13
  __int64 v257; // x24
  const BYTE *v258; // x13
  unsigned __int16 *v259; // x3
  char *v260; // x13
  unsigned __int16 *v261; // x27
  unsigned __int64 v262; // x13
  unsigned __int64 v263; // x26
  unsigned __int16 *v264; // x13
  unsigned __int16 *v265; // x26
  __int64 v266; // x15
  __int64 v267; // t1
  __int64 v268; // t1
  unsigned __int64 v269; // x15
  char *v270; // x3
  unsigned int v271; // w9
  __int64 v272; // x13
  __int64 v273; // x12
  unsigned int v276; // w16
  char *v277; // x0
  __int64 v278; // x2
  char *v279; // x15
  char *v280; // x22
  __int64 v281; // x12
  unsigned __int64 v282; // x13
  unsigned __int64 v283; // x22
  unsigned __int64 v284; // x13
  const BYTE *v285; // x22
  char *v286; // x13
  __int64 v287; // x19
  const BYTE *v288; // x13
  _QWORD *v289; // x3
  char *v290; // x22
  unsigned __int64 v291; // x13
  unsigned __int64 v292; // x20
  const BYTE *v293; // x13
  unsigned __int16 *v294; // x20
  char *v295; // x3
  __int64 v296; // x12
  __int64 v297; // t1
  __int64 v298; // t1
  unsigned __int64 v299; // x15
  const BYTE *v300; // x4
  char *v301; // x13
  __int64 v302; // x26
  const BYTE *v303; // x13
  const BYTE *v304; // x4
  char *v305; // x13
  unsigned __int64 v306; // x15
  unsigned __int64 v307; // x27
  const BYTE *v308; // x3
  char *v309; // x27
  __int64 v310; // x15
  __int64 v311; // t1
  __int64 v312; // t1
  unsigned __int64 v313; // x15
  char *v314; // x3
  unsigned __int64 v315; // x13
  unsigned __int64 v316; // x13
  char *v317; // x15
  char *v318; // x4
  __int64 v319; // x0
  unsigned __int64 v320; // x4
  unsigned int v321; // w9
  __int64 v322; // x13
  __int64 v323; // x17
  unsigned int v326; // w16
  char *v327; // x17
  __int64 v328; // x2
  const BYTE *v329; // x4
  char *v330; // x13
  __int64 v331; // x5
  const BYTE *v332; // x13
  const BYTE *v333; // x3
  char *v334; // x13
  unsigned __int64 v335; // x15
  unsigned __int64 v336; // x19
  const BYTE *v337; // x4
  char *v338; // x19
  char *v339; // x3
  unsigned __int64 v340; // x13
  unsigned __int64 v341; // x13
  __int64 v342; // x15
  __int64 v343; // t1
  __int64 v344; // t1
  unsigned __int64 v345; // x15
  char *v346; // x15
  char *v347; // x4
  __int64 v348; // x20
  unsigned __int64 v349; // x4
  unsigned __int64 v350; // x4
  char *v351; // x9
  unsigned __int64 v352; // x19
  __int64 v353; // x13
  unsigned __int64 v354; // x16
  seqStore_t *v355; // x23
  unsigned __int64 v356; // x24
  const BYTE *v357; // x26
  unsigned __int8 *v358; // x17
  unsigned __int8 *v359; // x0
  const BYTE *v360; // x12
  char *v361; // x11
  char *v362; // x3
  __int64 v363; // x9
  const BYTE *v364; // x16
  char *v365; // x12
  char *v366; // x10
  char *v367; // x11
  char *v368; // x9
  unsigned __int64 v369; // x13
  unsigned __int64 v370; // x9
  const BYTE *v371; // x16
  char *v372; // x13
  char *v373; // x10
  unsigned __int64 v374; // x11
  unsigned __int64 v375; // x10
  __int64 v376; // x0
  char *v377; // x15
  __int64 v378; // x13
  unsigned __int64 v379; // x13
  char *v380; // x12
  char *v381; // x13
  __int64 v382; // x15
  unsigned __int64 v383; // x13
  unsigned __int64 v384; // x9
  bool v385; // cc
  char *v386; // x10
  __int64 v387; // x11
  unsigned int v388; // w9
  unsigned int v389; // w2
  __int64 v390; // x22
  __int64 v391; // x10
  U32 v392; // w12
  U32 *v393; // x17
  unsigned int v394; // w9
  unsigned __int64 v395; // x1
  U32 v396; // w0
  unsigned __int64 v397; // x9
  bool v398; // zf
  U32 v400; // w16
  int v402; // w11
  int v403; // w0
  int v404; // w20
  char v405; // w4
  __int64 v406; // x13
  int v407; // w14
  unsigned __int64 v408; // x2
  U32 v409; // w1
  __int64 v410; // x9
  unsigned __int64 v411; // x11
  unsigned int v412; // w2
  __int64 v413; // x24
  __int64 v414; // x10
  U32 *v415; // x17
  unsigned int v416; // w9
  unsigned __int64 v417; // x1
  U32 v418; // w0
  unsigned __int64 v419; // x9
  bool v420; // zf
  U32 v422; // w16
  int v424; // w11
  int v425; // w0
  int v426; // w20
  char v427; // w4
  __int64 v428; // x13
  int v429; // w14
  unsigned __int64 v430; // x2
  U32 v431; // w1
  __int64 v432; // x9
  int v433; // w14
  unsigned int v434; // w0
  const BYTE *v435; // x4
  __int64 v436; // x19
  char *v437; // x15
  char *v438; // x1
  __int64 v439; // x1
  unsigned __int64 v440; // x15
  unsigned __int64 v441; // x1
  const BYTE *v442; // x19
  __int64 v443; // x5
  unsigned __int64 v444; // x13
  const BYTE *v445; // x2
  const BYTE *v446; // x5
  unsigned int v447; // w23
  unsigned __int64 v454; // x16
  U32 *v455; // x10
  unsigned int v456; // w27
  unsigned __int64 v457; // x19
  char *v460; // x1
  int v461; // w14
  __int64 v462; // x0
  unsigned int v463; // w4
  __int64 v464; // x2
  U32 v465; // w10
  int v466; // w11
  unsigned int v467; // w13
  __int64 v468; // x9
  unsigned int v471; // w17
  int v472; // w1
  int v473; // w0
  char v474; // w16
  __int64 v475; // x11
  __int64 v476; // x15
  U32 v477; // w14
  __int64 v478; // x9
  unsigned __int64 v479; // x5
  const BYTE *v480; // x30
  __int64 v481; // x22
  char *v482; // x13
  char *v483; // x15
  __int64 v484; // x24
  unsigned __int64 v485; // x15
  unsigned __int64 v486; // x13
  const BYTE *v487; // x30
  char *v488; // x22
  __int64 v489; // x16
  const BYTE *v490; // x13
  const BYTE *v491; // x26
  char *v492; // x13
  char *v493; // x4
  unsigned __int64 v494; // x13
  unsigned __int64 v495; // x4
  char *v496; // x22
  char *v497; // x26
  unsigned __int64 v498; // x13
  char *v499; // x24
  __int64 v500; // x22
  unsigned __int64 v501; // x22
  unsigned int v502; // w9
  __int64 v503; // x13
  __int64 v504; // x16
  unsigned int v507; // w17
  char *v508; // x22
  const BYTE *v509; // x16
  __int64 v510; // x0
  const BYTE *v511; // x26
  __int64 v512; // x24
  char *v513; // x13
  char *v514; // x15
  __int64 v515; // x26
  unsigned __int64 v516; // x15
  unsigned __int64 v517; // x13
  const BYTE *v518; // x26
  char *v519; // x24
  __int64 v520; // x1
  const BYTE *v521; // x13
  const BYTE *v522; // x23
  char *v523; // x13
  char *v524; // x4
  unsigned __int64 v525; // x13
  unsigned __int64 v526; // x4
  char *v527; // x24
  char *v528; // x23
  unsigned __int64 v529; // x13
  char *v530; // x27
  __int64 v531; // x24
  unsigned __int64 v532; // x24
  int v533; // w14
  unsigned int v534; // w0
  const BYTE *v535; // x4
  __int64 v536; // x19
  char *v537; // x15
  char *v538; // x1
  __int64 v539; // x1
  unsigned __int64 v540; // x15
  unsigned __int64 v541; // x1
  const BYTE *v542; // x19
  __int64 v543; // x5
  unsigned __int64 v544; // x13
  const BYTE *v545; // x2
  const BYTE *v546; // x5
  unsigned __int64 v553; // x14
  U32 *v554; // x10
  unsigned int v555; // w23
  unsigned __int64 v556; // x19
  unsigned int v559; // w14
  char *v560; // x1
  int v561; // w26
  __int64 v562; // x0
  unsigned int v563; // w16
  unsigned int v564; // w17
  __int64 v565; // x14
  char *v566; // x15
  char *v567; // x19
  __int64 v568; // x19
  unsigned __int64 v569; // x15
  unsigned __int64 v570; // x14
  const BYTE *v571; // x20
  __int64 v572; // x4
  unsigned __int64 v573; // x13
  unsigned int v574; // w19
  unsigned __int64 v581; // x17
  int v582; // w16
  unsigned int v583; // w20
  unsigned __int64 v584; // x10
  char *v587; // x22
  const BYTE *v588; // x23
  const BYTE *v589; // x24
  __int64 v590; // x27
  char *v591; // x13
  char *v592; // x15
  __int64 v593; // x24
  unsigned __int64 v594; // x15
  unsigned __int64 v595; // x13
  const BYTE *v596; // x24
  char *v597; // x27
  __int64 v598; // x16
  const BYTE *v599; // x13
  const BYTE *v600; // x22
  char *v601; // x13
  char *v602; // x4
  unsigned __int64 v603; // x13
  unsigned __int64 v604; // x4
  char *v605; // x27
  char *v606; // x22
  unsigned __int64 v607; // x13
  __int64 v608; // x30
  char *v609; // x15
  __int64 v610; // x27
  unsigned __int64 v611; // x15
  char *v612; // x13
  unsigned int v613; // w9
  __int64 v614; // x13
  __int64 v615; // x16
  unsigned int v618; // w14
  char *v619; // x20
  const BYTE *v620; // x0
  __int64 v621; // x1
  const BYTE *v622; // x14
  __int64 v623; // x27
  char *v624; // x13
  char *v625; // x14
  __int64 v626; // x15
  unsigned __int64 v627; // x14
  unsigned __int64 v628; // x13
  const BYTE *v629; // x14
  char *v630; // x27
  __int64 v631; // x24
  const BYTE *v632; // x13
  const BYTE *v633; // x26
  char *v634; // x13
  char *v635; // x4
  unsigned __int64 v636; // x13
  unsigned __int64 v637; // x4
  char *v638; // x27
  char *v639; // x26
  unsigned __int64 v640; // x13
  __int64 v641; // x30
  char *v642; // x15
  __int64 v643; // x27
  unsigned __int64 v644; // x15
  char *v645; // x13
  unsigned int v646; // w9
  __int64 v647; // x13
  __int64 v648; // x17
  int v651; // w16
  unsigned int v652; // w17
  char *v653; // x1
  const BYTE *v654; // x0
  const BYTE *v655; // x26
  __int64 v656; // x24
  char *v657; // x13
  char *v658; // x15
  __int64 v659; // x26
  unsigned __int64 v660; // x15
  unsigned __int64 v661; // x13
  const BYTE *v662; // x26
  char *v663; // x24
  __int64 v664; // x22
  const BYTE *v665; // x13
  const BYTE *v666; // x23
  char *v667; // x13
  char *v668; // x4
  unsigned __int64 v669; // x13
  unsigned __int64 v670; // x4
  char *v671; // x24
  char *v672; // x23
  unsigned __int64 v673; // x13
  __int64 v674; // x27
  char *v675; // x15
  __int64 v676; // x24
  unsigned __int64 v677; // x15
  const BYTE *v678; // x14
  __int64 v679; // x20
  char *v680; // x13
  char *v681; // x14
  __int64 v682; // x15
  unsigned __int64 v683; // x14
  unsigned __int64 v684; // x13
  const BYTE *v685; // x14
  char *v686; // x20
  __int64 v687; // x2
  const BYTE *v688; // x13
  const BYTE *v689; // x19
  char *v690; // x13
  char *v691; // x4
  unsigned __int64 v692; // x13
  unsigned __int64 v693; // x4
  char *v694; // x20
  char *v695; // x19
  unsigned __int64 v696; // x13
  __int64 v697; // x22
  char *v698; // x15
  __int64 v699; // x20
  unsigned __int64 v700; // x15
  const BYTE *v701; // x9
  const BYTE *v702; // x10
  __int64 v703; // x11
  const BYTE *v704; // x10
  char *v705; // x11
  unsigned __int8 *v706; // x12
  BYTE *lit; // x11
  unsigned __int64 v708; // x10
  unsigned __int64 v709; // x9
  int v710; // w3
  BYTE *v711; // x12
  __int128 v712; // t1
  signed __int64 v713; // x15
  BYTE v714; // t1
  BYTE *v715; // x12
  _OWORD *v716; // x11
  unsigned __int64 v717; // x12
  __int128 *v718; // x13
  __int128 v719; // t1
  unsigned __int64 v720; // x11
  seqDef *sequences; // x11
  unsigned __int64 v722; // x10
  seqDef *v723; // x9
  U32 v724; // w0
  U32 v725; // w10
  const BYTE *v726; // x14
  char *v727; // x13
  __int64 v728; // x11
  const BYTE *v729; // x16
  char *v730; // x13
  const BYTE *v731; // x14
  char *v732; // x12
  char *v733; // x15
  unsigned __int64 v734; // x0
  unsigned __int64 v735; // x11
  const BYTE *v736; // x16
  char *v737; // x11
  __int64 v738; // x0
  __int64 v739; // t1
  __int64 v740; // t1
  unsigned __int64 v741; // x0
  char *v742; // x12
  unsigned __int64 v743; // x13
  unsigned __int64 v744; // x12
  char *v745; // x14
  char *v746; // x15
  __int64 v747; // x16
  unsigned __int64 v748; // x15
  unsigned __int64 v749; // x12
  unsigned __int64 v750; // x11
  unsigned __int64 v751; // x13
  U32 *v753; // [xsp+8h] [xbp-178h]
  const BYTE *v754; // [xsp+10h] [xbp-170h]
  const BYTE *v755; // [xsp+18h] [xbp-168h]
  int v757; // [xsp+34h] [xbp-14Ch]
  const BYTE *v758; // [xsp+38h] [xbp-148h]
  const BYTE *v759; // [xsp+40h] [xbp-140h]
  U32 v760; // [xsp+4Ch] [xbp-134h]
  const BYTE *v761; // [xsp+50h] [xbp-130h]
  int v762; // [xsp+5Ch] [xbp-124h]
  int v763; // [xsp+5Ch] [xbp-124h]
  const BYTE *v764; // [xsp+60h] [xbp-120h]
  _QWORD *v765; // [xsp+68h] [xbp-118h]
  __int64 v766; // [xsp+70h] [xbp-110h]
  __int64 v767; // [xsp+70h] [xbp-110h]
  unsigned __int8 *v768; // [xsp+78h] [xbp-108h]
  int v769; // [xsp+80h] [xbp-100h]
  int v770; // [xsp+80h] [xbp-100h]
  const BYTE *v771; // [xsp+88h] [xbp-F8h]
  const BYTE *v772; // [xsp+88h] [xbp-F8h]
  U32 v773; // [xsp+90h] [xbp-F0h]
  const BYTE *v774; // [xsp+98h] [xbp-E8h]
  int v776; // [xsp+ACh] [xbp-D4h]
  const BYTE *v777; // [xsp+B0h] [xbp-D0h]
  char *v778; // [xsp+B8h] [xbp-C8h]
  int v779; // [xsp+C0h] [xbp-C0h]
  char *v780; // [xsp+C0h] [xbp-C0h]
  U32 v781; // [xsp+CCh] [xbp-B4h]
  const BYTE *v782; // [xsp+D0h] [xbp-B0h]
  const BYTE *v783; // [xsp+D0h] [xbp-B0h]
  const BYTE *v784; // [xsp+D0h] [xbp-B0h]
  __int64 v785; // [xsp+D8h] [xbp-A8h]
  const BYTE *v786; // [xsp+E0h] [xbp-A0h]
  const BYTE *v787; // [xsp+E0h] [xbp-A0h]
  const BYTE *v788; // [xsp+E0h] [xbp-A0h]
  unsigned __int64 v789; // [xsp+E0h] [xbp-A0h]
  const ZSTD_matchState_t *v790; // [xsp+E8h] [xbp-98h]
  unsigned __int64 v791; // [xsp+F0h] [xbp-90h]
  const BYTE *v792; // [xsp+F0h] [xbp-90h]
  U32 *v793; // [xsp+F8h] [xbp-88h]
  char *v794; // [xsp+100h] [xbp-80h]
  char *v795; // [xsp+108h] [xbp-78h]
  U32 *v796; // [xsp+110h] [xbp-70h]
  const BYTE *v797; // [xsp+118h] [xbp-68h]

  dictMatchState = ms->dictMatchState;
  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v8 = src + srcSize;
  nextSrc = dictMatchState->window.nextSrc;
  v10 = dictMatchState->window.base;
  v11 = &base[dictLimit];
  v12 = *rep;
  v13 = rep[1];
  if ( src - (base + dictLimit) - (v10 + dictMatchState->window.dictLimit) + dictMatchState->window.nextSrc )
    v14 = src;
  else
    v14 = src + 1;
  if ( v14 < v8 - 8 )
  {
    v753 = rep;
    v754 = &v10[dictMatchState->window.dictLimit];
    v15 = ms;
    v16 = (v8 - 7);
    v795 = v8 - 3;
    v17 = v11 + 8;
    v776 = dictLimit + v10 - nextSrc;
    v18 = ms->window.dictLimit;
    v794 = v8 - 1;
    v755 = &v10[-v776];
    v774 = dictMatchState->window.base;
    v777 = ms->window.base;
    v778 = v8 - 8;
    v773 = v18;
    v761 = dictMatchState->window.nextSrc;
    v758 = &base[dictLimit];
    v765 = v11 + 8;
    while ( 1 )
    {
      v28 = v14 + 1 - (v12 + base);
      v29 = &v10[(v28 - v776)];
      if ( v28 >= v18 )
        v29 = &base[v28];
      if ( v18 + ~v28 < 3 || *v29 != *(v14 + 1) )
      {
        v791 = 0;
        goto LABEL_62;
      }
      if ( v28 >= v18 )
        v30 = v8;
      else
        v30 = nextSrc;
      v31 = v29 + 4;
      v32 = v14 + 5;
      v33 = &v14[v30 - (v29 + 4) + 5];
      if ( v33 >= v8 )
        v33 = v8;
      if ( v33 - 7 <= v32 )
      {
        v36 = (v29 + 4);
        v37 = (v14 + 5);
      }
      else
      {
        v34 = *v32 ^ *v31;
        if ( v34 )
        {
          v35 = __clz(__rbit64(v34)) >> 3;
          goto LABEL_40;
        }
        v36 = (v29 + 12);
        v37 = (v14 + 13);
        while ( v37 < v33 - 7 )
        {
          v39 = *v36;
          v36 += 4;
          v38 = v39;
          v40 = *v37;
          v37 += 4;
          v41 = v40 ^ v38;
          if ( v41 )
          {
            v37 = (v37 + (__clz(__rbit64(v41)) >> 3) - 8);
            goto LABEL_39;
          }
        }
      }
      if ( v37 < v33 - 3 && *v36 == *v37 )
      {
        v37 += 2;
        v36 += 2;
      }
      if ( v37 < v33 - 1 && *v36 == *v37 )
      {
        ++v37;
        ++v36;
      }
      if ( v37 < v33 && *v36 == *v37 )
        v37 = (v37 + 1);
LABEL_39:
      v35 = v37 - v32;
LABEL_40:
      if ( v31 + v35 == v30 )
      {
        v42 = &v32[v35];
        if ( v16 <= v42 )
        {
          v26 = v11;
          v27 = v42;
LABEL_45:
          if ( v27 < v795 && *v26 == *v27 )
          {
            v27 += 4;
            v26 += 4;
          }
          if ( v27 < v794 && *v26 == *v27 )
          {
            v27 += 2;
            v26 += 2;
          }
          if ( v27 < v8 && *v26 == *v27 )
            ++v27;
        }
        else
        {
          v43 = *v42 ^ *v11;
          if ( v43 )
          {
            v44 = __clz(__rbit64(v43)) >> 3;
LABEL_60:
            v35 += v44;
            goto LABEL_61;
          }
          v45 = &v14[v35];
          do
          {
            v46 = &v45[v43];
            if ( &v45[v43 + 13] >= v16 )
            {
              v26 = v17 + v43;
              v27 = &v14[v35 + 13 + v43];
              goto LABEL_45;
            }
            v47 = *(v17 + v43);
            v43 += 8LL;
            v48 = *(v46 + 13) ^ v47;
          }
          while ( !v48 );
          v27 = &v14[v35 + 5 + (__clz(__rbit64(v48)) >> 3) + v43];
        }
        v44 = v27 - v42;
        goto LABEL_60;
      }
LABEL_61:
      v791 = v35 + 4;
LABEL_62:
      minMatch = v15->cParams.minMatch;
      v781 = v12;
      v768 = src;
      v760 = v13;
      if ( minMatch - 6 < 2 )
      {
        v50 = v15->window.base;
        v51 = v15->dictMatchState;
        chainLog = v15->cParams.chainLog;
        v53 = v15->window.dictLimit;
        lowLimit = v15->window.lowLimit;
        v55 = *v14;
        v56 = v14 - v50;
        v57 = 1 << v15->cParams.windowLog;
        v790 = v51;
        hashTable = v51->hashTable;
        _ZF = v14 - v50 - lowLimit > v57 && v15->loadedDictEnd == 0;
        v60 = (0xCF1BBCDCBF9B0000LL * v55) >> (66 - v51->cParams.hashLog);
        _X0 = &hashTable[4 * v60];
        chainTable = v15->chainTable;
        if ( _ZF )
          lowLimit = v56 - v57;
        v796 = v51->hashTable;
        __asm { PRFM            #0, [X0] }
        nextToUpdate = v15->nextToUpdate;
        v68 = v15->hashTable;
        v69 = 1 << chainLog;
        v70 = 1 << v15->cParams.searchLog;
        if ( 1 << chainLog >= v56 )
          v71 = 1 << chainLog;
        else
          v71 = v14 - v50;
        v72 = 64 - v15->cParams.hashLog;
        if ( nextToUpdate < v56 )
        {
          v73 = ~(-1 << chainLog);
          do
          {
            v74 = (0xCF1BBCDCBF9B0000LL * *&v50[nextToUpdate]) >> v72;
            chainTable[nextToUpdate & v73] = v68[v74];
            v68[v74] = nextToUpdate++;
          }
          while ( v14 - v50 != nextToUpdate );
        }
        v15->nextToUpdate = v56;
        v75 = v68[(0xCF1BBCDCBF9B0000LL * v55) >> v72];
        v786 = &v50[v53];
        v76 = 4 * v60;
        if ( v75 < lowLimit )
        {
          v77 = 999999999;
          v78 = 3;
LABEL_116:
          v110 = v790->window.base;
          v111 = v14 + 1;
          v112 = 0;
          _X11 = &v110[hashTable[v76]];
          __asm { PRFM            #0, [X11] }
          _X11 = &v110[*(hashTable + ((4 * v76) | 4))];
          __asm { PRFM            #0, [X11] }
          v797 = v790->window.nextSrc;
          v117 = &v790->window.nextSrc[-v110 - v53];
          _X13 = &v110[*(hashTable + ((4 * v76) | 8))];
          __asm { PRFM            #0, [X13] }
          v120 = *(hashTable + ((4 * v76) | 0xC));
          if ( _CF )
            v121 = 3;
          else
            v121 = v70;
          v122 = v120 >> 8;
          _X13 = &v790->chainTable[v120 >> 8];
          v793 = v790->chainTable;
          __asm { PRFM            #0, [X13] }
          if ( v121 )
          {
            v125 = v14 + 4;
            v126 = &v50[v53 + 8];
            while ( 1 )
            {
              v153 = v796[v76 + v112];
              if ( !v153 )
                goto LABEL_351;
              v154 = &v110[v153];
              if ( *&v110[v153] == *v14 )
                break;
LABEL_178:
              if ( ++v112 >= v121 )
                goto LABEL_179;
            }
            v155 = (v154 + 4);
            v156 = &v14[v797 - v154];
            if ( v156 >= v8 )
              v157 = v8;
            else
              v157 = v156;
            if ( v157 - 7 <= v125 )
            {
              v160 = v155;
              v161 = (v14 + 4);
            }
            else
            {
              v158 = *v125 ^ *v155;
              if ( v158 )
              {
                v159 = __clz(__rbit64(v158)) >> 3;
                goto LABEL_159;
              }
              v161 = (v14 + 12);
              v160 = &v110[v153 + 12];
              while ( v161 < (v157 - 7) )
              {
                v163 = *v160;
                v160 += 4;
                v162 = v163;
                v164 = *v161;
                v161 += 4;
                v165 = v164 ^ v162;
                if ( v165 )
                {
                  v159 = v161 + (__clz(__rbit64(v165)) >> 3) - 8 - v125;
                  goto LABEL_159;
                }
              }
            }
            if ( v161 < (v157 - 3) && *v160 == *v161 )
            {
              v161 += 2;
              v160 += 2;
            }
            if ( v161 < (v157 - 1) && *v160 == *v161 )
            {
              ++v161;
              ++v160;
            }
            if ( v161 < v157 && *v160 == *v161 )
              v161 = (v161 + 1);
            v159 = v161 - v125;
LABEL_159:
            if ( (v155 + v159) != v797 )
              goto LABEL_175;
            v166 = &v125[v159];
            if ( v16 <= &v125[v159] )
            {
              v151 = &v50[v53];
              v152 = &v125[v159];
            }
            else
            {
              v148 = *v166 ^ *v786;
              if ( v148 )
              {
                v150 = __clz(__rbit64(v148)) >> 3;
LABEL_174:
                v159 += v150;
LABEL_175:
                v167 = v159 + 4;
                if ( v159 + 4 > v78 )
                {
                  v77 = v56 + v117 + 2 - v153;
                  if ( &v14[v167] == v8 )
                    goto LABEL_352;
                  v78 = v159 + 4;
                }
                goto LABEL_178;
              }
              v145 = &v14[v159];
              while ( 1 )
              {
                v146 = &v145[v148];
                if ( &v145[v148 + 12] >= v16 )
                  break;
                v147 = *(v126 + v148);
                v148 += 8LL;
                v149 = *(v146 + 12) ^ v147;
                if ( v149 )
                {
                  v150 = (__clz(__rbit64(v149)) >> 3) + v148;
                  goto LABEL_174;
                }
              }
              v151 = (v126 + v148);
              v152 = &v14[v159 + 12 + v148];
            }
            if ( v152 < v795 && *v151 == *v152 )
            {
              v152 += 4;
              v151 += 4;
            }
            if ( v152 < v794 && *v151 == *v152 )
            {
              v152 += 2;
              v151 += 2;
            }
            if ( v152 < v8 && *v151 == *v152 )
              ++v152;
            v150 = v152 - v166;
            goto LABEL_174;
          }
LABEL_179:
          v168 = v120;
          if ( v70 - v112 <= v120 )
            v168 = v70 - v112;
          v169 = v14 + 1;
          if ( v168 )
          {
            v170 = 0;
            do
            {
              v171 = v793[v122 + v170++];
              _X12 = &v110[v171];
              __asm { PRFM            #0, [X12] }
            }
            while ( !_CF );
            v174 = 0;
            v175 = v14 + 4;
            v176 = &v50[v53 + 8];
            while ( 1 )
            {
              v236 = v793[v122];
              v237 = &v110[v236];
              if ( *&v110[v236] == *v14 )
                break;
LABEL_294:
              ++v174;
              ++v122;
              if ( v174 >= v168 )
                goto LABEL_400;
            }
            v238 = v237 + 4;
            if ( &v14[v797 - v237] >= v8 )
              v239 = v8;
            else
              v239 = &v14[v797 - v237];
            if ( v239 - 7 <= v175 )
            {
              v242 = v237 + 4;
              v243 = (v14 + 4);
            }
            else
            {
              v240 = *v175 ^ *v238;
              if ( v240 )
              {
                v241 = __clz(__rbit64(v240)) >> 3;
                goto LABEL_271;
              }
              v242 = &v110[v236 + 12];
              v243 = (v14 + 12);
              while ( v243 < (v239 - 7) )
              {
                v246 = *v242;
                v242 += 8;
                v245 = v246;
                v247 = *v243;
                v243 += 4;
                v248 = v247 ^ v245;
                if ( v247 != v245 )
                {
                  v241 = v243 + (__clz(__rbit64(v248)) >> 3) - 8 - v175;
                  goto LABEL_271;
                }
              }
            }
            if ( v243 < (v239 - 3) && *v242 == *v243 )
            {
              v243 += 2;
              v242 += 4;
            }
            if ( v243 < (v239 - 1) && *v242 == *v243 )
            {
              ++v243;
              v242 += 2;
            }
            if ( v243 < v239 && *v242 == *v243 )
              v243 = (v243 + 1);
            v241 = v243 - v175;
LABEL_271:
            if ( (v238 + v241) != v797 )
              goto LABEL_291;
            v244 = &v175[v241];
            if ( v16 <= &v175[v241] )
            {
              v234 = v786;
              v235 = &v175[v241];
            }
            else
            {
              v231 = *v244 ^ *v786;
              if ( v231 )
              {
                v233 = __clz(__rbit64(v231)) >> 3;
LABEL_290:
                v241 += v233;
LABEL_291:
                v167 = v241 + 4;
                if ( v241 + 4 > v78 )
                {
                  v77 = v56 + v117 + 2 - v236;
                  if ( &v14[v167] == v8 )
                    goto LABEL_506;
                  v78 = v241 + 4;
                }
                goto LABEL_294;
              }
              v228 = &v14[v241];
              while ( 1 )
              {
                v229 = &v228[v231];
                if ( &v228[v231 + 12] >= v16 )
                  break;
                v230 = *(v176 + v231);
                v231 += 8LL;
                v232 = *(v229 + 12) ^ v230;
                if ( v232 )
                {
                  v233 = (__clz(__rbit64(v232)) >> 3) + v231;
                  goto LABEL_290;
                }
              }
              v234 = (v176 + v231);
              v235 = &v14[v241 + 12 + v231];
            }
            if ( v235 < v795 && *v234 == *v235 )
            {
              v235 += 4;
              v234 += 4;
            }
            if ( v235 < v794 && *v234 == *v235 )
            {
              v235 += 2;
              v234 += 2;
            }
            if ( v235 < v8 && *v234 == *v235 )
              ++v235;
            v233 = v235 - v244;
            goto LABEL_290;
          }
LABEL_400:
          v18 = v773;
          v167 = v78;
          goto LABEL_507;
        }
        v99 = v69 - 1;
        v100 = v71 - v69;
        v78 = 3;
        v77 = 999999999;
        while ( 1 )
        {
          v108 = v75;
          v101 = &v50[v75];
          if ( v101[v78] != v14[v78] )
            goto LABEL_113;
          if ( v16 <= v14 )
          {
            v102 = v14;
          }
          else
          {
            v109 = *v101 ^ v55;
            if ( v109 )
            {
              v107 = __clz(__rbit64(v109)) >> 3;
              if ( v107 > v78 )
                goto LABEL_112;
              goto LABEL_113;
            }
            v101 = &v50[v75 + 8];
            v102 = (v14 + 8);
            while ( v102 < v16 )
            {
              v104 = *v101;
              v101 += 8;
              v103 = v104;
              v105 = *v102;
              v102 += 4;
              v106 = v105 ^ v103;
              if ( v106 )
              {
                v107 = v102 + (__clz(__rbit64(v106)) >> 3) - 8 - v14;
                if ( v107 > v78 )
                  goto LABEL_112;
                goto LABEL_113;
              }
            }
          }
          if ( v102 < v795 && *v101 == *v102 )
          {
            v102 += 2;
            v101 += 4;
          }
          if ( v102 < v794 && *v101 == *v102 )
          {
            ++v102;
            v101 += 2;
          }
          if ( v102 < v8 && *v101 == *v102 )
            v102 = (v102 + 1);
          v107 = v102 - v14;
          if ( v102 - v14 > v78 )
          {
LABEL_112:
            v77 = v56 + 2 - v108;
            v78 = v107;
            if ( &v14[v107] == v8 )
              goto LABEL_116;
          }
LABEL_113:
          if ( v108 > v100 )
          {
            if ( --v70 )
            {
              v75 = chainTable[v108 & v99];
              if ( v75 >= lowLimit )
                continue;
            }
          }
          goto LABEL_116;
        }
      }
      if ( minMatch != 5 )
      {
        v127 = v15->dictMatchState;
        v50 = v15->window.base;
        v128 = v15->cParams.chainLog;
        v129 = v15->window.dictLimit;
        v130 = v15->window.lowLimit;
        v131 = *v14;
        v56 = v14 - v50;
        v790 = v127;
        v132 = -1640531535 * *v14;
        v133 = v132 >> (34 - v127->cParams.hashLog);
        _X11 = &v127->hashTable[4 * v133];
        chainTable = v15->chainTable;
        v796 = v127->hashTable;
        __asm { PRFM            #0, [X11] }
        v136 = v15->nextToUpdate;
        v68 = v15->hashTable;
        v137 = 1 << v128;
        if ( _ZF )
          v130 = v14 - v50 - (1 << v15->cParams.windowLog);
        if ( v137 >= v56 )
          v138 = 1 << v128;
        else
          v138 = v14 - v50;
        v139 = 1 << v15->cParams.searchLog;
        v140 = 32 - v15->cParams.hashLog;
        if ( v136 < v56 )
        {
          do
          {
            v141 = (-1640531535 * *&v50[v136]) >> v140;
            chainTable[v136 & ~(-1 << v128)] = v68[v141];
            v68[v141] = v136++;
          }
          while ( v14 - v50 != v136 );
          v131 = *v14;
          v132 = -1640531535 * *v14;
        }
        v15->nextToUpdate = v56;
        v142 = v68[v132 >> v140];
        v143 = 4 * v133;
        v788 = &v50[v129];
        if ( v142 < v130 )
        {
          v77 = 999999999;
          v144 = 3;
LABEL_243:
          v110 = v790->window.base;
          _X11 = &v110[v796[v143]];
          __asm { PRFM            #0, [X11] }
          _X11 = &v110[*(v796 + ((4 * v143) | 4))];
          __asm { PRFM            #0, [X11] }
          v797 = v790->window.nextSrc;
          _X13 = &v110[*(v796 + ((4 * v143) | 8))];
          __asm { PRFM            #0, [X13] }
          v220 = *(v796 + ((4 * v143) | 0xC));
          if ( _CF )
            v221 = 3;
          else
            v221 = v139;
          v222 = v220 >> 8;
          v793 = v790->chainTable;
          _X13 = &v793[v220 >> 8];
          v224 = 0;
          __asm { PRFM            #0, [X13] }
          v779 = &v790->window.nextSrc[-v110 - v129];
          if ( v221 )
          {
            v226 = v14 + 4;
            v227 = &v50[v129 + 8];
            while ( 2 )
            {
              v302 = v796[v143 + v224];
              if ( !v302 )
              {
                v167 = v144;
LABEL_457:
                v18 = v773;
                v169 = v14 + 1;
                goto LABEL_507;
              }
              v303 = &v110[v302];
              if ( *&v110[v302] != v131 )
                goto LABEL_448;
              v304 = v303 + 4;
              v305 = &v14[v797 - v303];
              if ( v305 >= v8 )
                v305 = v8;
              if ( v305 - 7 <= v226 )
              {
                v308 = v304;
                v309 = v14 + 4;
LABEL_410:
                if ( v309 < v305 - 3 && *v308 == *v309 )
                {
                  v309 += 4;
                  v308 += 4;
                }
                if ( v309 < v305 - 1 && *v308 == *v309 )
                {
                  v309 += 2;
                  v308 += 2;
                }
                if ( v309 < v305 && *v308 == *v309 )
                  ++v309;
                v307 = v309 - v226;
              }
              else
              {
                v306 = *v226 ^ *v304;
                if ( v306 )
                {
                  v307 = __clz(__rbit64(v306)) >> 3;
                }
                else
                {
                  v309 = v14 + 12;
                  v308 = &v110[v302 + 12];
                  do
                  {
                    if ( v309 >= v305 - 7 )
                      goto LABEL_410;
                    v311 = *v308;
                    v308 += 8;
                    v310 = v311;
                    v312 = *v309;
                    v309 += 8;
                    v313 = v312 ^ v310;
                  }
                  while ( !v313 );
                  v307 = &v309[(__clz(__rbit64(v313)) >> 3) - 8] - v226;
                }
              }
              if ( &v304[v307] == v797 )
              {
                v314 = &v226[v307];
                if ( v16 <= &v226[v307] )
                {
                  v300 = &v50[v129];
                  v301 = &v226[v307];
                }
                else
                {
                  v315 = *v314 ^ *v788;
                  if ( v315 )
                  {
                    v316 = __clz(__rbit64(v315)) >> 3;
                    goto LABEL_444;
                  }
                  v317 = &v14[v307];
                  while ( 1 )
                  {
                    v318 = &v317[v315];
                    if ( &v317[v315 + 12] >= v16 )
                      break;
                    v319 = *(v227 + v315);
                    v315 += 8LL;
                    v320 = *(v318 + 12) ^ v319;
                    if ( v320 )
                    {
                      v301 = &v14[v307 + 4 + (__clz(__rbit64(v320)) >> 3) + v315];
                      goto LABEL_443;
                    }
                  }
                  v300 = (v227 + v315);
                  v301 = &v14[v307 + 12 + v315];
                }
                if ( v301 < v795 && *v300 == *v301 )
                {
                  v301 += 4;
                  v300 += 4;
                }
                if ( v301 < v794 && *v300 == *v301 )
                {
                  v301 += 2;
                  v300 += 2;
                }
                if ( v301 < v8 && *v300 == *v301 )
                  ++v301;
LABEL_443:
                v316 = v301 - v314;
LABEL_444:
                v307 += v316;
              }
              v167 = v307 + 4;
              if ( v167 > v144 )
              {
                v77 = v56 + v790->window.nextSrc - v110 - v129 + 2 - v302;
                if ( &v14[v167] == v8 )
                  goto LABEL_457;
                v144 = v167;
              }
LABEL_448:
              if ( ++v224 >= v221 )
                break;
              continue;
            }
          }
          v321 = *(v796 + ((4 * v143) | 0xC));
          if ( v139 - v224 <= v220 )
            v321 = v139 - v224;
          v169 = v14 + 1;
          if ( !v321 )
          {
LABEL_505:
            v167 = v144;
LABEL_506:
            v18 = v773;
            goto LABEL_507;
          }
          v322 = 0;
          do
          {
            v323 = v793[v222 + v322++];
            _X17 = &v110[v323];
            __asm { PRFM            #0, [X17] }
          }
          while ( !_CF );
          v326 = 0;
          v327 = v14 + 4;
          v328 = &v50[v129 + 8];
          while ( 2 )
          {
            v331 = v793[v222];
            v332 = &v110[v331];
            if ( *&v110[v331] == v131 )
            {
              v333 = v332 + 4;
              v334 = &v14[v797 - v332];
              if ( v334 >= v8 )
                v334 = v8;
              if ( v334 - 7 <= v327 )
              {
                v337 = v333;
                v338 = v14 + 4;
LABEL_466:
                if ( v338 < v334 - 3 && *v337 == *v338 )
                {
                  v338 += 4;
                  v337 += 4;
                }
                if ( v338 < v334 - 1 && *v337 == *v338 )
                {
                  v338 += 2;
                  v337 += 2;
                }
                if ( v338 < v334 && *v337 == *v338 )
                  ++v338;
                v336 = v338 - v327;
              }
              else
              {
                v335 = *v327 ^ *v333;
                if ( v335 )
                {
                  v336 = __clz(__rbit64(v335)) >> 3;
                }
                else
                {
                  v337 = &v110[v331 + 12];
                  v338 = v14 + 12;
                  do
                  {
                    if ( v338 >= v334 - 7 )
                      goto LABEL_466;
                    v343 = *v337;
                    v337 += 8;
                    v342 = v343;
                    v344 = *v338;
                    v338 += 8;
                    v345 = v344 ^ v342;
                  }
                  while ( !v345 );
                  v336 = &v338[(__clz(__rbit64(v345)) >> 3) - 8] - v327;
                }
              }
              if ( &v333[v336] == v797 )
              {
                v339 = &v327[v336];
                if ( v16 <= &v327[v336] )
                {
                  v329 = v788;
                  v330 = &v327[v336];
                }
                else
                {
                  v340 = *v339 ^ *v788;
                  if ( v340 )
                  {
                    v341 = __clz(__rbit64(v340)) >> 3;
                    goto LABEL_500;
                  }
                  v346 = &v14[v336];
                  while ( 1 )
                  {
                    v347 = &v346[v340];
                    if ( &v346[v340 + 12] >= v16 )
                      break;
                    v348 = *(v328 + v340);
                    v340 += 8LL;
                    v349 = *(v347 + 12) ^ v348;
                    if ( v349 )
                    {
                      v330 = &v14[v336 + 4 + (__clz(__rbit64(v349)) >> 3) + v340];
                      goto LABEL_499;
                    }
                  }
                  v329 = (v328 + v340);
                  v330 = &v14[v336 + 12 + v340];
                }
                if ( v330 < v795 && *v329 == *v330 )
                {
                  v330 += 4;
                  v329 += 4;
                }
                if ( v330 < v794 && *v329 == *v330 )
                {
                  v330 += 2;
                  v329 += 2;
                }
                if ( v330 < v8 && *v329 == *v330 )
                  ++v330;
LABEL_499:
                v341 = v330 - v339;
LABEL_500:
                v336 += v341;
              }
              v167 = v336 + 4;
              if ( v336 + 4 > v144 )
              {
                v77 = v56 + v779 + 2 - v331;
                if ( &v14[v167] == v8 )
                  goto LABEL_506;
                v144 = v336 + 4;
              }
            }
            ++v326;
            ++v222;
            if ( v326 >= v321 )
              goto LABEL_505;
            continue;
          }
        }
        v203 = v137 - 1;
        v204 = v138 - v137;
        v144 = 3;
        v77 = 999999999;
        while ( 2 )
        {
          v212 = v142;
          v205 = &v50[v142];
          if ( v205[v144] == v14[v144] )
          {
            if ( v16 <= v14 )
            {
              v206 = v14;
LABEL_229:
              if ( v206 < v795 && *v205 == *v206 )
              {
                ++v206;
                v205 += 4;
              }
              if ( v206 < v794 && *v205 == *v206 )
              {
                v206 = (v206 + 2);
                v205 += 2;
              }
              if ( v206 < v8 && *v205 == *v206 )
                v206 = (v206 + 1);
              v211 = v206 - v14;
              if ( v206 - v14 > v144 )
                goto LABEL_239;
            }
            else
            {
              v213 = *v14 ^ *v205;
              if ( v213 )
              {
                v211 = __clz(__rbit64(v213)) >> 3;
                if ( v211 <= v144 )
                  goto LABEL_240;
LABEL_239:
                v77 = v56 + 2 - v212;
                v144 = v211;
                if ( &v14[v211] == v8 )
                  goto LABEL_243;
              }
              else
              {
                v205 = &v50[v142 + 8];
                v206 = v14 + 8;
                do
                {
                  if ( v206 >= v16 )
                    goto LABEL_229;
                  v208 = *v205;
                  v205 += 8;
                  v207 = v208;
                  v209 = *v206;
                  v206 += 2;
                  v210 = v209 ^ v207;
                }
                while ( !v210 );
                v211 = v206 + (__clz(__rbit64(v210)) >> 3) - 8 - v14;
                if ( v211 > v144 )
                  goto LABEL_239;
              }
            }
          }
LABEL_240:
          if ( v212 <= v204 )
            goto LABEL_243;
          if ( !--v139 )
            goto LABEL_243;
          v142 = chainTable[v212 & v203];
          if ( v142 < v130 )
            goto LABEL_243;
          continue;
        }
      }
      v50 = v15->window.base;
      v79 = v15->dictMatchState;
      v80 = v15->cParams.chainLog;
      v81 = v15->window.dictLimit;
      v82 = v15->window.lowLimit;
      v83 = *v14;
      v56 = v14 - v50;
      v84 = 1 << v15->cParams.windowLog;
      v790 = v79;
      v85 = v79->hashTable;
      v86 = v14 - v50 - v82 > v84 && v15->loadedDictEnd == 0;
      v87 = (0xCF1BBCDCBB000000LL * v83) >> (66 - v79->cParams.hashLog);
      _X0 = &v85[4 * v87];
      chainTable = v15->chainTable;
      if ( v86 )
        v82 = v56 - v84;
      v796 = v79->hashTable;
      __asm { PRFM            #0, [X0] }
      v90 = v15->nextToUpdate;
      v68 = v15->hashTable;
      v91 = 1 << v80;
      v92 = 1 << v15->cParams.searchLog;
      if ( 1 << v80 >= v56 )
        v93 = 1 << v80;
      else
        v93 = v14 - v50;
      v94 = 64 - v15->cParams.hashLog;
      if ( v90 < v56 )
      {
        v95 = ~(-1 << v80);
        do
        {
          v96 = (0xCF1BBCDCBB000000LL * *&v50[v90]) >> v94;
          chainTable[v90 & v95] = v68[v96];
          v68[v96] = v90++;
        }
        while ( v14 - v50 != v90 );
      }
      v15->nextToUpdate = v56;
      v97 = v68[(0xCF1BBCDCBB000000LL * v83) >> v94];
      v787 = &v50[v81];
      v98 = 4 * v87;
      if ( v97 >= v82 )
      {
        v177 = v91 - 1;
        v178 = v93 - v91;
        v78 = 3;
        v77 = 999999999;
        while ( 1 )
        {
          v186 = v97;
          v179 = &v50[v97];
          if ( v179[v78] != v14[v78] )
            goto LABEL_209;
          if ( v16 <= v14 )
          {
            v180 = v14;
          }
          else
          {
            v187 = *v179 ^ v83;
            if ( v187 )
            {
              v185 = __clz(__rbit64(v187)) >> 3;
              if ( v185 > v78 )
                goto LABEL_208;
              goto LABEL_209;
            }
            v179 = &v50[v97 + 8];
            v180 = (v14 + 8);
            while ( v180 < v16 )
            {
              v182 = *v179;
              v179 += 8;
              v181 = v182;
              v183 = *v180;
              v180 += 4;
              v184 = v183 ^ v181;
              if ( v184 )
              {
                v185 = v180 + (__clz(__rbit64(v184)) >> 3) - 8 - v14;
                if ( v185 > v78 )
                  goto LABEL_208;
                goto LABEL_209;
              }
            }
          }
          if ( v180 < v795 && *v179 == *v180 )
          {
            v180 += 2;
            v179 += 4;
          }
          if ( v180 < v794 && *v179 == *v180 )
          {
            ++v180;
            v179 += 2;
          }
          if ( v180 < v8 && *v179 == *v180 )
            v180 = (v180 + 1);
          v185 = v180 - v14;
          if ( v180 - v14 > v78 )
          {
LABEL_208:
            v77 = v56 + 2 - v186;
            v78 = v185;
            if ( &v14[v185] == v8 )
              goto LABEL_212;
          }
LABEL_209:
          if ( v186 > v178 )
          {
            if ( --v92 )
            {
              v97 = chainTable[v186 & v177];
              if ( v97 >= v82 )
                continue;
            }
          }
          goto LABEL_212;
        }
      }
      v77 = 999999999;
      v78 = 3;
LABEL_212:
      v110 = v790->window.base;
      v111 = v14 + 1;
      v188 = 0;
      _X11 = &v110[v85[v98]];
      __asm { PRFM            #0, [X11] }
      _X11 = &v110[*(v85 + ((4 * v98) | 4))];
      __asm { PRFM            #0, [X11] }
      v797 = v790->window.nextSrc;
      v193 = &v790->window.nextSrc[-v110 - v81];
      _X13 = &v110[*(v85 + ((4 * v98) | 8))];
      __asm { PRFM            #0, [X13] }
      v196 = *(v85 + ((4 * v98) | 0xC));
      if ( _CF )
        v197 = 3;
      else
        v197 = v92;
      v198 = v196 >> 8;
      _X13 = &v790->chainTable[v196 >> 8];
      v793 = v790->chainTable;
      __asm { PRFM            #0, [X13] }
      if ( !v197 )
      {
LABEL_344:
        v271 = v196;
        if ( v92 - v188 <= v196 )
          v271 = v92 - v188;
        v169 = v14 + 1;
        if ( !v271 )
          goto LABEL_400;
        v272 = 0;
        do
        {
          v273 = v793[v198 + v272++];
          _X12 = &v110[v273];
          __asm { PRFM            #0, [X12] }
        }
        while ( !_CF );
        v276 = 0;
        v277 = v14 + 4;
        v278 = &v50[v81 + 8];
        while ( 1 )
        {
          v287 = v793[v198];
          v288 = &v110[v287];
          if ( *&v110[v287] == *v14 )
            break;
LABEL_399:
          ++v276;
          ++v198;
          if ( v276 >= v271 )
            goto LABEL_400;
        }
        v289 = v288 + 4;
        if ( &v14[v797 - v288] >= v8 )
          v290 = v8;
        else
          v290 = &v14[v797 - v288];
        if ( v290 - 7 <= v277 )
        {
          v293 = v288 + 4;
          v294 = (v14 + 4);
        }
        else
        {
          v291 = *v277 ^ *v289;
          if ( v291 )
          {
            v292 = __clz(__rbit64(v291)) >> 3;
            goto LABEL_376;
          }
          v293 = &v110[v287 + 12];
          v294 = (v14 + 12);
          while ( v294 < (v290 - 7) )
          {
            v297 = *v293;
            v293 += 8;
            v296 = v297;
            v298 = *v294;
            v294 += 4;
            v299 = v298 ^ v296;
            if ( v298 != v296 )
            {
              v292 = v294 + (__clz(__rbit64(v299)) >> 3) - 8 - v277;
              goto LABEL_376;
            }
          }
        }
        if ( v294 < (v290 - 3) && *v293 == *v294 )
        {
          v294 += 2;
          v293 += 4;
        }
        if ( v294 < (v290 - 1) && *v293 == *v294 )
        {
          ++v294;
          v293 += 2;
        }
        if ( v294 < v290 && *v293 == *v294 )
          v294 = (v294 + 1);
        v292 = v294 - v277;
LABEL_376:
        if ( (v289 + v292) != v797 )
          goto LABEL_396;
        v295 = &v277[v292];
        if ( v16 <= &v277[v292] )
        {
          v285 = v787;
          v286 = &v277[v292];
        }
        else
        {
          v282 = *v295 ^ *v787;
          if ( v282 )
          {
            v284 = __clz(__rbit64(v282)) >> 3;
LABEL_395:
            v292 += v284;
LABEL_396:
            v167 = v292 + 4;
            if ( v292 + 4 > v78 )
            {
              v77 = v56 + v193 + 2 - v287;
              if ( &v14[v167] == v8 )
                goto LABEL_506;
              v78 = v292 + 4;
            }
            goto LABEL_399;
          }
          v279 = &v14[v292];
          while ( 1 )
          {
            v280 = &v279[v282];
            if ( &v279[v282 + 12] >= v16 )
              break;
            v281 = *(v278 + v282);
            v282 += 8LL;
            v283 = *(v280 + 12) ^ v281;
            if ( v283 )
            {
              v284 = (__clz(__rbit64(v283)) >> 3) + v282;
              goto LABEL_395;
            }
          }
          v285 = (v278 + v282);
          v286 = &v14[v292 + 12 + v282];
        }
        if ( v286 < v795 && *v285 == *v286 )
        {
          v286 += 4;
          v285 += 4;
        }
        if ( v286 < v794 && *v285 == *v286 )
        {
          v286 += 2;
          v285 += 2;
        }
        if ( v286 < v8 && *v285 == *v286 )
          ++v286;
        v284 = v286 - v295;
        goto LABEL_395;
      }
      v201 = v14 + 4;
      v202 = &v50[v81 + 8];
      while ( 1 )
      {
        v257 = v796[v98 + v188];
        if ( !v257 )
          break;
        v258 = &v110[v257];
        if ( *&v110[v257] == *v14 )
        {
          v259 = (v258 + 4);
          v260 = &v14[v797 - v258];
          if ( v260 >= v8 )
            v261 = v8;
          else
            v261 = v260;
          if ( v261 - 7 <= v201 )
          {
            v264 = v259;
            v265 = (v14 + 4);
          }
          else
          {
            v262 = *v201 ^ *v259;
            if ( v262 )
            {
              v263 = __clz(__rbit64(v262)) >> 3;
              goto LABEL_324;
            }
            v265 = (v14 + 12);
            v264 = &v110[v257 + 12];
            while ( v265 < (v261 - 7) )
            {
              v267 = *v264;
              v264 += 4;
              v266 = v267;
              v268 = *v265;
              v265 += 4;
              v269 = v268 ^ v266;
              if ( v269 )
              {
                v263 = v265 + (__clz(__rbit64(v269)) >> 3) - 8 - v201;
                goto LABEL_324;
              }
            }
          }
          if ( v265 < (v261 - 3) && *v264 == *v265 )
          {
            v265 += 2;
            v264 += 2;
          }
          if ( v265 < (v261 - 1) && *v264 == *v265 )
          {
            ++v265;
            ++v264;
          }
          if ( v265 < v261 && *v264 == *v265 )
            v265 = (v265 + 1);
          v263 = v265 - v201;
LABEL_324:
          if ( (v259 + v263) == v797 )
          {
            v270 = &v201[v263];
            if ( v16 <= &v201[v263] )
            {
              v255 = &v50[v81];
              v256 = &v201[v263];
            }
            else
            {
              v252 = *v270 ^ *v787;
              if ( v252 )
              {
                v254 = __clz(__rbit64(v252)) >> 3;
                goto LABEL_339;
              }
              v249 = &v14[v263];
              while ( 1 )
              {
                v250 = &v249[v252];
                if ( &v249[v252 + 12] >= v16 )
                  break;
                v251 = *(v202 + v252);
                v252 += 8LL;
                v253 = *(v250 + 12) ^ v251;
                if ( v253 )
                {
                  v254 = (__clz(__rbit64(v253)) >> 3) + v252;
                  goto LABEL_339;
                }
              }
              v255 = (v202 + v252);
              v256 = &v14[v263 + 12 + v252];
            }
            if ( v256 < v795 && *v255 == *v256 )
            {
              v256 += 4;
              v255 += 4;
            }
            if ( v256 < v794 && *v255 == *v256 )
            {
              v256 += 2;
              v255 += 2;
            }
            if ( v256 < v8 && *v255 == *v256 )
              ++v256;
            v254 = v256 - v270;
LABEL_339:
            v263 += v254;
          }
          v167 = v263 + 4;
          if ( v263 + 4 > v78 )
          {
            v77 = v56 + v193 + 2 - v257;
            if ( &v14[v167] == v8 )
              goto LABEL_352;
            v78 = v263 + 4;
          }
        }
        if ( ++v188 >= v197 )
          goto LABEL_344;
      }
LABEL_351:
      v167 = v78;
LABEL_352:
      v18 = v773;
      v169 = v111;
LABEL_507:
      if ( v167 <= v791 )
        v350 = v791;
      else
        v350 = v167;
      if ( v167 <= v791 )
        v351 = v169;
      else
        v351 = v14;
      if ( v167 <= v791 )
        v77 = 0;
      if ( v350 <= 3 )
      {
        src = v768;
        v10 = v774;
        v15 = ms;
        v12 = v781;
        base = v777;
        v352 = (v8 - 8);
        nextSrc = v761;
        v11 = v758;
        v17 = v765;
        v13 = v760;
        v14 += ((v14 - v768) >> 8) + 1;
        goto LABEL_1135;
      }
      v780 = v351;
      if ( v14 >= v778 )
      {
        LODWORD(v353) = v77;
        v354 = v350;
        if ( v77 )
          goto LABEL_1039;
LABEL_520:
        v10 = v774;
        v15 = ms;
        v12 = v781;
        base = v777;
        v352 = (v8 - 8);
        nextSrc = v761;
        v11 = v758;
        v356 = (v8 - 32);
        v355 = seqStore;
        v17 = v765;
        v357 = v755;
        v358 = v768;
        v13 = v760;
        v359 = v780;
        goto LABEL_1054;
      }
      v757 = v797 - v110;
      v759 = v50 + 8;
      v764 = v110 + 12;
      v792 = v110;
      while ( 2 )
      {
        v362 = v14 + 1;
        v363 = v14 + 1 - v777 - v781;
        if ( v363 >= v18 )
          v364 = &v777[v363];
        else
          v364 = &v774[(v363 - v776)];
        if ( v18 + ~v363 < 3 || *v364 != *v362 )
          goto LABEL_579;
        v365 = (v364 + 4);
        v366 = v14 + 5;
        if ( v363 >= v18 )
          v367 = v8;
        else
          v367 = v761;
        v368 = &v366[v367 - v365];
        if ( v368 >= v8 )
          v368 = v8;
        if ( v368 - 7 <= v366 )
        {
          v371 = v364 + 4;
          v372 = v14 + 5;
        }
        else
        {
          v369 = *v366 ^ *v365;
          if ( v369 )
          {
            v370 = __clz(__rbit64(v369)) >> 3;
            goto LABEL_546;
          }
          v376 = 0;
          while ( 1 )
          {
            v377 = &v14[v376];
            v372 = &v14[v376 + 13];
            if ( v372 >= v368 - 7 )
              break;
            v378 = *&v364[v376 + 12];
            v376 += 8;
            v379 = *(v377 + 13) ^ v378;
            if ( v379 )
            {
              v370 = (__clz(__rbit64(v379)) >> 3) + v376;
              goto LABEL_546;
            }
          }
          v371 = &v364[v376 + 12];
        }
        if ( v372 < v368 - 3 && *v371 == *v372 )
        {
          v372 += 4;
          v371 += 4;
        }
        if ( v372 < v368 - 1 && *v371 == *v372 )
        {
          v372 += 2;
          v371 += 2;
        }
        if ( v372 < v368 && *v371 == *v372 )
          ++v372;
        v370 = v372 - v366;
LABEL_546:
        if ( &v365[v370] == v367 )
        {
          v373 = &v366[v370];
          if ( v16 <= v373 )
          {
            v360 = v758;
            v361 = v373;
LABEL_555:
            if ( v361 < v795 && *v360 == *v361 )
            {
              v361 += 4;
              v360 += 4;
            }
            if ( v361 < v794 && *v360 == *v361 )
            {
              v361 += 2;
              v360 += 2;
            }
            if ( v361 < v8 && *v360 == *v361 )
              ++v361;
          }
          else
          {
            v374 = *v373 ^ *v758;
            if ( v374 )
            {
              v375 = __clz(__rbit64(v374)) >> 3;
              goto LABEL_571;
            }
            v380 = &v14[v370];
            do
            {
              v381 = &v380[v374];
              if ( &v380[v374 + 13] >= v16 )
              {
                v360 = v765 + v374;
                v361 = &v14[v370 + 13 + v374];
                goto LABEL_555;
              }
              v382 = *(v765 + v374);
              v374 += 8LL;
              v383 = *(v381 + 13) ^ v382;
            }
            while ( !v383 );
            v361 = &v14[v370 + 5 + (__clz(__rbit64(v383)) >> 3) + v374];
          }
          v375 = v361 - v373;
LABEL_571:
          v370 += v375;
        }
        v384 = v370 + 4;
        if ( v384 >= 4 )
        {
          v385 = 3 * v384 <= (3 * v350 + 1 - (__clz(v77 + 1) ^ 0x1F));
          v386 = v780;
          if ( v385 )
            v387 = v77;
          else
            v387 = 0;
          if ( !v385 )
          {
            v350 = v384;
            v386 = v14 + 1;
          }
          v780 = v386;
        }
        else
        {
LABEL_579:
          v387 = v77;
        }
        v388 = ms->cParams.minMatch;
        v785 = v387;
        v789 = v350;
        if ( v388 - 6 < 2 )
        {
          v389 = ms->cParams.chainLog;
          v390 = ms->window.dictLimit;
          v391 = *v362;
          v392 = v362 - v50;
          v393 = v790->hashTable;
          v394 = 1 << ms->cParams.windowLog;
          v385 = v362 - v50 - ms->window.lowLimit > v394;
          v395 = 0xCF1BBCDCBF9B0000LL * *v362;
          v396 = v362 - v50 - v394;
          v397 = v395 >> (66 - LOBYTE(v790->cParams.hashLog));
          v398 = v385 && ms->loadedDictEnd == 0;
          _X15 = &v393[4 * v397];
          if ( v398 )
            v400 = v396;
          else
            v400 = ms->window.lowLimit;
          __asm { PRFM            #0, [X15] }
          v402 = 1 << v389;
          if ( 1 << v389 >= v392 )
            v403 = 1 << v389;
          else
            v403 = v362 - v50;
          v404 = 1 << ms->cParams.searchLog;
          v405 = 64 - ms->cParams.hashLog;
          if ( v56 < v392 )
          {
            v406 = v56;
            v407 = ~(-1 << v389);
            do
            {
              v408 = (0xCF1BBCDCBF9B0000LL * *&v50[v406]) >> v405;
              chainTable[v406 & v407] = v68[v408];
              v68[v408] = v406++;
            }
            while ( v362 - v50 != v406 );
          }
          ms->nextToUpdate = v392;
          v409 = v68[v395 >> v405];
          v410 = 4 * v397;
          v782 = &v50[v390];
          if ( v409 < v400 )
          {
            v77 = 999999999;
            v411 = 3;
LABEL_637:
            v445 = v790->window.nextSrc;
            v446 = v790->window.base;
            v447 = 0;
            _X13 = &v446[v393[v410]];
            __asm { PRFM            #0, [X13] }
            _X13 = &v446[*(v393 + ((4 * v410) | 4))];
            __asm { PRFM            #0, [X13] }
            _X13 = &v446[*(v393 + ((4 * v410) | 8))];
            __asm { PRFM            #0, [X13] }
            v454 = *(v393 + ((4 * v410) | 0xC));
            v455 = v790->chainTable;
            if ( _CF )
              v456 = 3;
            else
              v456 = v404;
            v457 = v454 >> 8;
            _X13 = &v455[v454 >> 8];
            v769 = *(v393 + ((4 * v410) | 0xC));
            __asm { PRFM            #0, [X13] }
            v766 = v390;
            v762 = &v790->window.nextSrc[-v446 - v390];
            if ( v456 )
            {
              v460 = v14 + 5;
              v771 = v446 + 12;
              v461 = &v790->window.nextSrc[-v446 - v390 + 2 + v392];
              v462 = &v50[v390 + 8];
              while ( 1 )
              {
                v489 = v393[v410 + v447];
                if ( !v489 )
                  goto LABEL_876;
                v490 = &v446[v489];
                if ( *&v446[v489] == *v362 )
                  break;
LABEL_700:
                if ( ++v447 >= v456 )
                  goto LABEL_701;
              }
              v491 = v490 + 4;
              v492 = &v460[v445 - (v490 + 4)];
              if ( v492 >= v8 )
                v493 = v8;
              else
                v493 = v492;
              if ( v493 - 7 <= v460 )
              {
                v480 = v491;
                v496 = v14 + 5;
LABEL_668:
                if ( v496 < v493 - 3 && *v480 == *v496 )
                {
                  v496 += 4;
                  v480 += 4;
                }
                if ( v496 < v493 - 1 && *v480 == *v496 )
                {
                  v496 += 2;
                  v480 += 2;
                }
                if ( v496 < v493 && *v480 == *v496 )
                  ++v496;
                v110 = v792;
                v495 = v496 - v460;
              }
              else
              {
                v494 = *v460 ^ *v491;
                if ( v494 )
                {
                  v110 = v792;
                  v495 = __clz(__rbit64(v494)) >> 3;
                }
                else
                {
                  do
                  {
                    v499 = &v14[v494];
                    v496 = &v14[v494 + 13];
                    if ( v496 >= v493 - 7 )
                    {
                      v480 = &v771[v489 + v494];
                      goto LABEL_668;
                    }
                    v500 = *&v771[v489 + v494];
                    v494 += 8LL;
                    v501 = *(v499 + 13) ^ v500;
                  }
                  while ( !v501 );
                  v110 = v792;
                  v495 = (__clz(__rbit64(v501)) >> 3) + v494;
                }
              }
              if ( &v491[v495] == v445 )
              {
                v497 = &v460[v495];
                if ( v16 <= &v460[v495] )
                {
                  v487 = v782;
                  v488 = &v460[v495];
                }
                else
                {
                  v498 = *v497 ^ *v782;
                  if ( v498 )
                  {
                    v486 = __clz(__rbit64(v498)) >> 3;
                    goto LABEL_696;
                  }
                  v481 = 0;
                  v482 = &v14[v495];
                  while ( 1 )
                  {
                    v483 = &v482[v481];
                    if ( &v482[v481 + 13] >= v16 )
                      break;
                    v484 = *(v462 + v481);
                    v481 += 8;
                    v485 = *(v483 + 13) ^ v484;
                    if ( v485 )
                    {
                      v486 = (__clz(__rbit64(v485)) >> 3) + v481;
                      goto LABEL_696;
                    }
                  }
                  v487 = (v462 + v481);
                  v488 = &v14[v495 + 13 + v481];
                }
                if ( v488 < v795 && *v487 == *v488 )
                {
                  v488 += 4;
                  v487 += 4;
                }
                if ( v488 < v794 && *v487 == *v488 )
                {
                  v488 += 2;
                  v487 += 2;
                }
                if ( v488 < v8 && *v487 == *v488 )
                  ++v488;
                v110 = v792;
                v486 = v488 - v497;
LABEL_696:
                v495 += v486;
              }
              v350 = v495 + 4;
              if ( v350 > v411 )
              {
                v77 = (v461 - v489);
                if ( &v362[v350] == v8 )
                  goto LABEL_1033;
                v411 = v350;
              }
              goto LABEL_700;
            }
LABEL_701:
            v502 = v769;
            if ( v404 - v447 <= v769 )
              v502 = v404 - v447;
            if ( !v502 )
            {
LABEL_876:
              v56 = v392;
              v350 = v411;
              goto LABEL_877;
            }
            v503 = 0;
            do
            {
              v504 = v455[v457 + v503++];
              _X16 = &v446[v504];
              __asm { PRFM            #0, [X16] }
            }
            while ( !_CF );
            v507 = 0;
            v508 = v14 + 5;
            v509 = v446 + 12;
            v510 = &v50[v766 + 8];
            while ( 2 )
            {
              v520 = v455[v457];
              v521 = &v446[v520];
              if ( *&v446[v520] == *(v14 + 1) )
              {
                v522 = v521 + 4;
                v523 = &v508[v445 - (v521 + 4)];
                if ( v523 >= v8 )
                  v524 = v8;
                else
                  v524 = v523;
                if ( v524 - 7 <= v508 )
                {
                  v511 = v522;
                  v527 = v14 + 5;
LABEL_722:
                  if ( v527 < v524 - 3 && *v511 == *v527 )
                  {
                    v527 += 4;
                    v511 += 4;
                  }
                  if ( v527 < v524 - 1 && *v511 == *v527 )
                  {
                    v527 += 2;
                    v511 += 2;
                  }
                  if ( v527 < v524 && *v511 == *v527 )
                    ++v527;
                  v526 = v527 - v508;
                }
                else
                {
                  v525 = *v508 ^ *v522;
                  if ( v525 )
                  {
                    v526 = __clz(__rbit64(v525)) >> 3;
                  }
                  else
                  {
                    do
                    {
                      v530 = &v14[v525];
                      v527 = &v14[v525 + 13];
                      if ( v527 >= v524 - 7 )
                      {
                        v511 = &v509[v520 + v525];
                        goto LABEL_722;
                      }
                      v531 = *&v509[v520 + v525];
                      v525 += 8LL;
                      v532 = *(v530 + 13) ^ v531;
                    }
                    while ( !v532 );
                    v526 = (__clz(__rbit64(v532)) >> 3) + v525;
                  }
                }
                if ( &v522[v526] == v445 )
                {
                  v528 = &v508[v526];
                  if ( v16 <= &v508[v526] )
                  {
                    v518 = v782;
                    v519 = &v508[v526];
                  }
                  else
                  {
                    v529 = *v528 ^ *v782;
                    if ( v529 )
                    {
                      v517 = __clz(__rbit64(v529)) >> 3;
                      goto LABEL_750;
                    }
                    v512 = 0;
                    v513 = &v14[v526];
                    while ( 1 )
                    {
                      v514 = &v513[v512];
                      if ( &v513[v512 + 13] >= v16 )
                        break;
                      v515 = *(v510 + v512);
                      v512 += 8;
                      v516 = *(v514 + 13) ^ v515;
                      if ( v516 )
                      {
                        v517 = (__clz(__rbit64(v516)) >> 3) + v512;
                        goto LABEL_750;
                      }
                    }
                    v518 = (v510 + v512);
                    v519 = &v14[v526 + 13 + v512];
                  }
                  if ( v519 < v795 && *v518 == *v519 )
                  {
                    v519 += 4;
                    v518 += 4;
                  }
                  if ( v519 < v794 && *v518 == *v519 )
                  {
                    v519 += 2;
                    v518 += 2;
                  }
                  if ( v519 < v8 && *v518 == *v519 )
                    ++v519;
                  v517 = v519 - v528;
LABEL_750:
                  v526 += v517;
                }
                v350 = v526 + 4;
                if ( v350 > v411 )
                {
                  v77 = v392 + v762 + 2 - v520;
                  if ( &v362[v350] == v8 )
                    goto LABEL_1034;
                  v411 = v350;
                }
              }
              ++v507;
              ++v457;
              if ( v507 >= v502 )
                goto LABEL_982;
              continue;
            }
          }
          v433 = v402 - 1;
          v434 = v403 - v402;
          v435 = v50 + 8;
          v411 = 3;
          v77 = 999999999;
          while ( 2 )
          {
            v443 = v409;
            v442 = &v50[v409];
            if ( v442[v411] == v362[v411] )
            {
              if ( v16 <= v362 )
              {
                v438 = v14 + 1;
LABEL_623:
                if ( v438 < v795 && *v442 == *v438 )
                {
                  v438 += 4;
                  v442 += 4;
                }
                if ( v438 < v794 && *v442 == *v438 )
                {
                  v438 += 2;
                  v442 += 2;
                }
                if ( v438 < v8 && *v442 == *v438 )
                  ++v438;
                v441 = v438 - v362;
                if ( v441 > v411 )
                  goto LABEL_633;
              }
              else
              {
                v444 = *v442 ^ v391;
                if ( v444 )
                {
                  v441 = __clz(__rbit64(v444)) >> 3;
                  if ( v441 <= v411 )
                    goto LABEL_634;
LABEL_633:
                  v77 = v392 + 2 - v443;
                  v411 = v441;
                  if ( &v362[v441] == v8 )
                    goto LABEL_637;
                }
                else
                {
                  v436 = 0;
                  do
                  {
                    v437 = &v14[v436];
                    v438 = &v14[v436 + 9];
                    if ( v438 >= v16 )
                    {
                      v442 = &v435[v443 + v436];
                      goto LABEL_623;
                    }
                    v439 = *&v435[v443 + v436];
                    v436 += 8;
                    v440 = *(v437 + 9) ^ v439;
                  }
                  while ( !v440 );
                  v441 = (__clz(__rbit64(v440)) >> 3) + v436;
                  if ( v441 > v411 )
                    goto LABEL_633;
                }
              }
            }
LABEL_634:
            if ( v443 <= v434 )
              goto LABEL_637;
            if ( !--v404 )
              goto LABEL_637;
            v409 = chainTable[v443 & v433];
            if ( v409 < v400 )
              goto LABEL_637;
            continue;
          }
        }
        if ( v388 == 5 )
        {
          v412 = ms->cParams.chainLog;
          v413 = ms->window.dictLimit;
          v414 = *v362;
          v392 = v362 - v50;
          v415 = v790->hashTable;
          v416 = 1 << ms->cParams.windowLog;
          v385 = v362 - v50 - ms->window.lowLimit > v416;
          v417 = 0xCF1BBCDCBB000000LL * *v362;
          v418 = v362 - v50 - v416;
          v419 = v417 >> (66 - LOBYTE(v790->cParams.hashLog));
          v420 = v385 && ms->loadedDictEnd == 0;
          _X15 = &v415[4 * v419];
          if ( v420 )
            v422 = v418;
          else
            v422 = ms->window.lowLimit;
          __asm { PRFM            #0, [X15] }
          v424 = 1 << v412;
          if ( 1 << v412 >= v392 )
            v425 = 1 << v412;
          else
            v425 = v362 - v50;
          v426 = 1 << ms->cParams.searchLog;
          v427 = 64 - ms->cParams.hashLog;
          if ( v56 < v392 )
          {
            v428 = v56;
            v429 = ~(-1 << v412);
            do
            {
              v430 = (0xCF1BBCDCBB000000LL * *&v50[v428]) >> v427;
              chainTable[v428 & v429] = v68[v430];
              v68[v430] = v428++;
            }
            while ( v362 - v50 != v428 );
          }
          ms->nextToUpdate = v392;
          v431 = v68[v417 >> v427];
          v432 = 4 * v419;
          v783 = &v50[v413];
          if ( v431 < v422 )
          {
            v77 = 999999999;
            v411 = 3;
LABEL_783:
            v545 = v790->window.nextSrc;
            v546 = v790->window.base;
            _X13 = &v546[v415[v432]];
            __asm { PRFM            #0, [X13] }
            _X13 = &v546[*(v415 + ((4 * v432) | 4))];
            __asm { PRFM            #0, [X13] }
            _X13 = &v546[*(v415 + ((4 * v432) | 8))];
            __asm { PRFM            #0, [X13] }
            v553 = *(v415 + ((4 * v432) | 0xC));
            v554 = v790->chainTable;
            if ( _CF )
              v555 = 3;
            else
              v555 = v426;
            v556 = v553 >> 8;
            _X13 = &v554[v553 >> 8];
            __asm { PRFM            #0, [X13] }
            v770 = *(v415 + ((4 * v432) | 0xC));
            v559 = 0;
            v767 = v413;
            v763 = &v790->window.nextSrc[-v546 - v413];
            if ( v555 )
            {
              v772 = v546 + 12;
              v560 = v14 + 5;
              v561 = &v790->window.nextSrc[-v546 - v413 + 2 + v392];
              v562 = &v50[v413 + 8];
              while ( 1 )
              {
                v598 = v415[v432 + v559];
                if ( !v598 )
                  goto LABEL_876;
                v599 = &v546[v598];
                if ( *&v546[v598] == *v362 )
                  break;
LABEL_868:
                if ( ++v559 >= v555 )
                  goto LABEL_869;
              }
              v600 = v599 + 4;
              v601 = &v560[v545 - (v599 + 4)];
              if ( v601 >= v8 )
                v602 = v8;
              else
                v602 = v601;
              if ( v602 - 7 <= v560 )
              {
                v589 = v600;
                v605 = v14 + 5;
LABEL_835:
                if ( v605 < v602 - 3 && *v589 == *v605 )
                {
                  v605 += 4;
                  v589 += 4;
                }
                if ( v605 < v602 - 1 && *v589 == *v605 )
                {
                  v605 += 2;
                  v589 += 2;
                }
                if ( v605 < v602 && *v589 == *v605 )
                  ++v605;
                v604 = v605 - v560;
              }
              else
              {
                v603 = *v560 ^ *v600;
                if ( v603 )
                {
                  v604 = __clz(__rbit64(v603)) >> 3;
                }
                else
                {
                  v608 = 0;
                  do
                  {
                    v609 = &v14[v608];
                    v605 = &v14[v608 + 13];
                    if ( v605 >= v602 - 7 )
                    {
                      v589 = &v772[v598 + v608];
                      v110 = v792;
                      goto LABEL_835;
                    }
                    v610 = *&v772[v598 + v608];
                    v608 += 8;
                    v611 = *(v609 + 13) ^ v610;
                  }
                  while ( !v611 );
                  v612 = &v14[(__clz(__rbit64(v611)) >> 3) + v608];
                  v110 = v792;
                  v604 = v612 - v14;
                }
              }
              if ( &v600[v604] == v545 )
              {
                v606 = &v560[v604];
                if ( v16 <= &v560[v604] )
                {
                  v596 = v783;
                  v597 = &v560[v604];
                }
                else
                {
                  v607 = *v606 ^ *v783;
                  if ( v607 )
                  {
                    v595 = __clz(__rbit64(v607)) >> 3;
                    goto LABEL_864;
                  }
                  v590 = 0;
                  v591 = &v14[v604];
                  while ( 1 )
                  {
                    v592 = &v591[v590];
                    if ( &v591[v590 + 13] >= v16 )
                      break;
                    v593 = *(v562 + v590);
                    v590 += 8;
                    v594 = *(v592 + 13) ^ v593;
                    if ( v594 )
                    {
                      v595 = (__clz(__rbit64(v594)) >> 3) + v590;
                      goto LABEL_864;
                    }
                  }
                  v596 = (v562 + v590);
                  v597 = &v14[v604 + 13 + v590];
                }
                if ( v597 < v795 && *v596 == *v597 )
                {
                  v597 += 4;
                  v596 += 4;
                }
                if ( v597 < v794 && *v596 == *v597 )
                {
                  v597 += 2;
                  v596 += 2;
                }
                if ( v597 < v8 && *v596 == *v597 )
                  ++v597;
                v595 = v597 - v606;
LABEL_864:
                v604 += v595;
              }
              v350 = v604 + 4;
              if ( v350 > v411 )
              {
                v77 = (v561 - v598);
                if ( &v362[v350] == v8 )
                  goto LABEL_1033;
                v411 = v350;
              }
              goto LABEL_868;
            }
LABEL_869:
            v613 = v770;
            if ( v426 - v559 <= v770 )
              v613 = v426 - v559;
            if ( !v613 )
            {
LABEL_982:
              v18 = v773;
              v56 = v392;
              v350 = v411;
              goto LABEL_1035;
            }
            v614 = 0;
            do
            {
              v615 = v554[v556 + v614++];
              _X16 = &v546[v615];
              __asm { PRFM            #0, [X16] }
            }
            while ( !_CF );
            v618 = 0;
            v619 = v14 + 5;
            v620 = v546 + 12;
            v621 = &v50[v767 + 8];
            while ( 2 )
            {
              v664 = v554[v556];
              v665 = &v546[v664];
              if ( *&v546[v664] == *(v14 + 1) )
              {
                v666 = v665 + 4;
                v667 = &v619[v545 - (v665 + 4)];
                if ( v667 >= v8 )
                  v668 = v8;
                else
                  v668 = v667;
                if ( v668 - 7 <= v619 )
                {
                  v655 = v666;
                  v671 = v14 + 5;
LABEL_948:
                  if ( v671 < v668 - 3 && *v655 == *v671 )
                  {
                    v671 += 4;
                    v655 += 4;
                  }
                  if ( v671 < v668 - 1 && *v655 == *v671 )
                  {
                    v671 += 2;
                    v655 += 2;
                  }
                  if ( v671 < v668 && *v655 == *v671 )
                    ++v671;
                  v670 = v671 - v619;
                }
                else
                {
                  v669 = *v619 ^ *v666;
                  if ( v669 )
                  {
                    v670 = __clz(__rbit64(v669)) >> 3;
                  }
                  else
                  {
                    v674 = 0;
                    do
                    {
                      v675 = &v14[v674];
                      v671 = &v14[v674 + 13];
                      if ( v671 >= v668 - 7 )
                      {
                        v655 = &v620[v664 + v674];
                        goto LABEL_948;
                      }
                      v676 = *&v620[v664 + v674];
                      v674 += 8;
                      v677 = *(v675 + 13) ^ v676;
                    }
                    while ( !v677 );
                    v670 = (__clz(__rbit64(v677)) >> 3) + v674;
                  }
                }
                if ( &v666[v670] == v545 )
                {
                  v672 = &v619[v670];
                  if ( v16 <= &v619[v670] )
                  {
                    v662 = v783;
                    v663 = &v619[v670];
                  }
                  else
                  {
                    v673 = *v672 ^ *v783;
                    if ( v673 )
                    {
                      v661 = __clz(__rbit64(v673)) >> 3;
                      goto LABEL_977;
                    }
                    v656 = 0;
                    v657 = &v14[v670];
                    while ( 1 )
                    {
                      v658 = &v657[v656];
                      if ( &v657[v656 + 13] >= v16 )
                        break;
                      v659 = *(v621 + v656);
                      v656 += 8;
                      v660 = *(v658 + 13) ^ v659;
                      if ( v660 )
                      {
                        v661 = (__clz(__rbit64(v660)) >> 3) + v656;
                        goto LABEL_977;
                      }
                    }
                    v662 = (v621 + v656);
                    v663 = &v14[v670 + 13 + v656];
                  }
                  if ( v663 < v795 && *v662 == *v663 )
                  {
                    v663 += 4;
                    v662 += 4;
                  }
                  if ( v663 < v794 && *v662 == *v663 )
                  {
                    v663 += 2;
                    v662 += 2;
                  }
                  if ( v663 < v8 && *v662 == *v663 )
                    ++v663;
                  v661 = v663 - v672;
LABEL_977:
                  v670 += v661;
                }
                v350 = v670 + 4;
                if ( v350 > v411 )
                {
                  v77 = v392 + v763 + 2 - v664;
                  if ( &v362[v350] == v8 )
                    goto LABEL_1034;
                  v411 = v350;
                }
              }
              ++v618;
              ++v556;
              if ( v618 >= v613 )
                goto LABEL_982;
              continue;
            }
          }
          v533 = v424 - 1;
          v534 = v425 - v424;
          v535 = v50 + 8;
          v411 = 3;
          v77 = 999999999;
          while ( 2 )
          {
            v543 = v431;
            v542 = &v50[v431];
            if ( v542[v411] == v362[v411] )
            {
              if ( v16 <= v362 )
              {
                v538 = v14 + 1;
LABEL_769:
                if ( v538 < v795 && *v542 == *v538 )
                {
                  v538 += 4;
                  v542 += 4;
                }
                if ( v538 < v794 && *v542 == *v538 )
                {
                  v538 += 2;
                  v542 += 2;
                }
                if ( v538 < v8 && *v542 == *v538 )
                  ++v538;
                v541 = v538 - v362;
                if ( v541 > v411 )
                  goto LABEL_779;
              }
              else
              {
                v544 = *v542 ^ v414;
                if ( v544 )
                {
                  v541 = __clz(__rbit64(v544)) >> 3;
                  if ( v541 <= v411 )
                    goto LABEL_780;
LABEL_779:
                  v77 = v392 + 2 - v543;
                  v411 = v541;
                  if ( &v362[v541] == v8 )
                    goto LABEL_783;
                }
                else
                {
                  v536 = 0;
                  do
                  {
                    v537 = &v14[v536];
                    v538 = &v14[v536 + 9];
                    if ( v538 >= v16 )
                    {
                      v542 = &v535[v543 + v536];
                      goto LABEL_769;
                    }
                    v539 = *&v535[v543 + v536];
                    v536 += 8;
                    v540 = *(v537 + 9) ^ v539;
                  }
                  while ( !v540 );
                  v541 = (__clz(__rbit64(v540)) >> 3) + v536;
                  if ( v541 > v411 )
                    goto LABEL_779;
                }
              }
            }
LABEL_780:
            if ( v543 <= v534 )
              goto LABEL_783;
            if ( !--v426 )
              goto LABEL_783;
            v431 = chainTable[v543 & v533];
            if ( v431 < v422 )
              goto LABEL_783;
            continue;
          }
        }
        v463 = ms->cParams.chainLog;
        v464 = ms->window.dictLimit;
        v465 = ms->window.lowLimit;
        v392 = v362 - v50;
        v466 = *v362;
        v467 = -1640531535 * *v362;
        v468 = v467 >> (34 - v790->cParams.hashLog);
        _X15 = &v796[4 * v468];
        __asm { PRFM            #0, [X15] }
        v471 = 1 << v463;
        if ( _ZF )
          v465 = v362 - v50 - (1 << ms->cParams.windowLog);
        v472 = 1 << ms->cParams.searchLog;
        if ( v471 >= v392 )
          v473 = 1 << v463;
        else
          v473 = v362 - v50;
        v474 = 32 - ms->cParams.hashLog;
        if ( v56 < v392 )
        {
          v475 = v56;
          do
          {
            v476 = (-1640531535 * *&v50[v475]) >> v474;
            chainTable[v475 & ~(-1 << v463)] = v68[v476];
            v68[v476] = v475++;
          }
          while ( v362 - v50 != v475 );
          v466 = *v362;
          v467 = -1640531535 * *v362;
        }
        ms->nextToUpdate = v392;
        v477 = v68[v467 >> v474];
        v478 = 4 * v468;
        v784 = &v50[v464];
        if ( v477 >= v465 )
        {
          v563 = v471 - 1;
          v564 = v473 - v471;
          v479 = 3;
          v77 = 999999999;
          while ( 1 )
          {
            v572 = v477;
            v571 = &v50[v477];
            if ( v571[v479] == v362[v479] )
            {
              if ( v16 <= v362 )
              {
                v567 = v14 + 1;
LABEL_801:
                if ( v567 < v795 && *v571 == *v567 )
                {
                  v567 += 4;
                  v571 += 4;
                }
                if ( v567 < v794 && *v571 == *v567 )
                {
                  v567 += 2;
                  v571 += 2;
                }
                if ( v567 < v8 && *v571 == *v567 )
                  ++v567;
                v570 = v567 - v362;
                if ( v567 - v362 > v479 )
                {
LABEL_811:
                  v77 = v392 + 2 - v572;
                  v479 = v570;
                  if ( &v362[v570] == v8 )
                    goto LABEL_815;
                }
              }
              else
              {
                v573 = *v362 ^ *v571;
                if ( v573 )
                {
                  v570 = __clz(__rbit64(v573)) >> 3;
                  if ( v570 > v479 )
                    goto LABEL_811;
                }
                else
                {
                  v565 = 0;
                  do
                  {
                    v566 = &v14[v565];
                    v567 = &v14[v565 + 9];
                    if ( v567 >= v16 )
                    {
                      v571 = &v759[v572 + v565];
                      goto LABEL_801;
                    }
                    v568 = *&v759[v572 + v565];
                    v565 += 8;
                    v569 = *(v566 + 9) ^ v568;
                  }
                  while ( !v569 );
                  v570 = (__clz(__rbit64(v569)) >> 3) + v565;
                  if ( v570 > v479 )
                    goto LABEL_811;
                }
              }
            }
            if ( v572 > v564 )
            {
              if ( --v472 )
              {
                v477 = chainTable[v572 & v563];
                if ( v477 >= v465 )
                  continue;
              }
            }
            goto LABEL_815;
          }
        }
        v77 = 999999999;
        v479 = 3;
LABEL_815:
        v574 = 0;
        _X13 = &v110[v796[v478]];
        __asm { PRFM            #0, [X13] }
        _X13 = &v110[*(v796 + ((4 * v478) | 4))];
        __asm { PRFM            #0, [X13] }
        _X13 = &v110[*(v796 + ((4 * v478) | 8))];
        __asm { PRFM            #0, [X13] }
        v581 = *(v796 + ((4 * v478) | 0xC));
        v582 = v757 - v464;
        if ( _CF )
          v583 = 3;
        else
          v583 = v472;
        v584 = v581 >> 8;
        _X13 = &v793[v581 >> 8];
        __asm { PRFM            #0, [X13] }
        if ( !v583 )
        {
LABEL_927:
          v646 = *(v796 + ((4 * v478) | 0xC));
          if ( v472 - v574 <= v581 )
            v646 = v472 - v574;
          if ( !v646 )
          {
LABEL_1031:
            v18 = v773;
            v56 = v362 - v50;
            v350 = v479;
            goto LABEL_1035;
          }
          v647 = 0;
          do
          {
            v648 = v793[v584 + v647++];
            _X17 = &v110[v648];
            __asm { PRFM            #0, [X17] }
          }
          while ( !_CF );
          v651 = v392 + v582 + 2;
          v652 = 0;
          v653 = v14 + 5;
          v654 = &v759[v464];
          while ( 2 )
          {
            v687 = v793[v584];
            v688 = &v110[v687];
            if ( *&v110[v687] == v466 )
            {
              v689 = v688 + 4;
              v690 = &v653[v797 - (v688 + 4)];
              if ( v690 >= v8 )
                v691 = v8;
              else
                v691 = v690;
              if ( v691 - 7 <= v653 )
              {
                v678 = v689;
                v694 = v14 + 5;
LABEL_997:
                if ( v694 < v691 - 3 && *v678 == *v694 )
                {
                  v694 += 4;
                  v678 += 4;
                }
                if ( v694 < v691 - 1 && *v678 == *v694 )
                {
                  v694 += 2;
                  v678 += 2;
                }
                if ( v694 < v691 && *v678 == *v694 )
                  ++v694;
                v693 = v694 - v653;
              }
              else
              {
                v692 = *v653 ^ *v689;
                if ( v692 )
                {
                  v693 = __clz(__rbit64(v692)) >> 3;
                }
                else
                {
                  v697 = 0;
                  do
                  {
                    v698 = &v14[v697];
                    v694 = &v14[v697 + 13];
                    if ( v694 >= v691 - 7 )
                    {
                      v678 = &v764[v687 + v697];
                      goto LABEL_997;
                    }
                    v699 = *&v764[v687 + v697];
                    v697 += 8;
                    v700 = *(v698 + 13) ^ v699;
                  }
                  while ( !v700 );
                  v693 = (__clz(__rbit64(v700)) >> 3) + v697;
                }
              }
              if ( &v689[v693] == v797 )
              {
                v695 = &v653[v693];
                if ( v16 <= &v653[v693] )
                {
                  v685 = v784;
                  v686 = &v653[v693];
                }
                else
                {
                  v696 = *v695 ^ *v784;
                  if ( v696 )
                  {
                    v684 = __clz(__rbit64(v696)) >> 3;
                    goto LABEL_1026;
                  }
                  v679 = 0;
                  v680 = &v14[v693];
                  while ( 1 )
                  {
                    v681 = &v680[v679];
                    if ( &v680[v679 + 13] >= v16 )
                      break;
                    v682 = *&v654[v679];
                    v679 += 8;
                    v683 = *(v681 + 13) ^ v682;
                    if ( v683 )
                    {
                      v684 = (__clz(__rbit64(v683)) >> 3) + v679;
                      goto LABEL_1026;
                    }
                  }
                  v685 = &v654[v679];
                  v686 = &v14[v693 + 13 + v679];
                }
                if ( v686 < v795 && *v685 == *v686 )
                {
                  v686 += 4;
                  v685 += 4;
                }
                if ( v686 < v794 && *v685 == *v686 )
                {
                  v686 += 2;
                  v685 += 2;
                }
                if ( v686 < v8 && *v685 == *v686 )
                  ++v686;
                v684 = v686 - v695;
LABEL_1026:
                v693 += v684;
              }
              v350 = v693 + 4;
              if ( v350 > v479 )
              {
                v77 = (v651 - v687);
                if ( &v362[v350] == v8 )
                {
LABEL_1034:
                  v18 = v773;
                  v56 = v392;
                  goto LABEL_1035;
                }
                v479 = v350;
              }
            }
            ++v652;
            ++v584;
            if ( v652 >= v646 )
              goto LABEL_1031;
            continue;
          }
        }
        v587 = v14 + 5;
        v588 = &v759[v464];
        while ( 1 )
        {
          v631 = v796[v478 + v574];
          if ( !v631 )
          {
            v56 = v362 - v50;
            v350 = v479;
            goto LABEL_877;
          }
          v632 = &v110[v631];
          if ( *&v110[v631] == v466 )
            break;
LABEL_926:
          if ( ++v574 >= v583 )
            goto LABEL_927;
        }
        v633 = v632 + 4;
        v634 = &v587[v797 - (v632 + 4)];
        if ( v634 >= v8 )
          v635 = v8;
        else
          v635 = v634;
        if ( v635 - 7 <= v587 )
        {
          v622 = v633;
          v638 = v14 + 5;
LABEL_893:
          if ( v638 < v635 - 3 && *v622 == *v638 )
          {
            v638 += 4;
            v622 += 4;
          }
          if ( v638 < v635 - 1 && *v622 == *v638 )
          {
            v638 += 2;
            v622 += 2;
          }
          if ( v638 < v635 && *v622 == *v638 )
            ++v638;
          v637 = v638 - v587;
        }
        else
        {
          v636 = *v587 ^ *v633;
          if ( v636 )
          {
            v637 = __clz(__rbit64(v636)) >> 3;
          }
          else
          {
            v641 = 0;
            do
            {
              v642 = &v14[v641];
              v638 = &v14[v641 + 13];
              if ( v638 >= v635 - 7 )
              {
                v622 = &v764[v631 + v641];
                v110 = v792;
                goto LABEL_893;
              }
              v643 = *&v764[v631 + v641];
              v641 += 8;
              v644 = *(v642 + 13) ^ v643;
            }
            while ( !v644 );
            v645 = &v14[(__clz(__rbit64(v644)) >> 3) + v641];
            v110 = v792;
            v637 = v645 - v14;
          }
        }
        if ( &v633[v637] != v797 )
          goto LABEL_923;
        v639 = &v587[v637];
        if ( v16 <= &v587[v637] )
        {
          v629 = &v50[v464];
          v630 = &v587[v637];
LABEL_912:
          if ( v630 < v795 && *v629 == *v630 )
          {
            v630 += 4;
            v629 += 4;
          }
          if ( v630 < v794 && *v629 == *v630 )
          {
            v630 += 2;
            v629 += 2;
          }
          if ( v630 < v8 && *v629 == *v630 )
            ++v630;
          v628 = v630 - v639;
          goto LABEL_922;
        }
        v640 = *v639 ^ *v784;
        if ( !v640 )
        {
          v623 = 0;
          v624 = &v14[v637];
          while ( 1 )
          {
            v625 = &v624[v623];
            if ( &v624[v623 + 13] >= v16 )
              break;
            v626 = *&v588[v623];
            v623 += 8;
            v627 = *(v625 + 13) ^ v626;
            if ( v627 )
            {
              v628 = (__clz(__rbit64(v627)) >> 3) + v623;
              goto LABEL_922;
            }
          }
          v629 = &v588[v623];
          v630 = &v14[v637 + 13 + v623];
          goto LABEL_912;
        }
        v628 = __clz(__rbit64(v640)) >> 3;
LABEL_922:
        v637 += v628;
LABEL_923:
        v350 = v637 + 4;
        if ( v350 <= v479 )
          goto LABEL_926;
        v77 = v392 + v582 + 2 - v631;
        if ( &v362[v350] != v8 )
        {
          v479 = v350;
          goto LABEL_926;
        }
LABEL_1033:
        v56 = v392;
LABEL_877:
        v18 = v773;
LABEL_1035:
        v353 = v785;
        v354 = v789;
        if ( v350 >= 4 && (4 * v350 - (__clz(v77 + 1) ^ 0x1F)) > (4 * v789 + 4 - (__clz(v785 + 1) ^ 0x1F)) )
        {
          ++v14;
          v353 = v77;
          v354 = v350;
          v780 = v362;
          if ( v362 < v778 )
            continue;
        }
        break;
      }
      if ( !v353 )
        goto LABEL_520;
LABEL_1039:
      base = v777;
      v359 = v780;
      v701 = v754;
      v357 = v755;
      v11 = v758;
      v358 = v768;
      v15 = ms;
      nextSrc = v761;
      v356 = (v8 - 32);
      v355 = seqStore;
      v17 = v765;
      if ( v18 <= v780 + 2 - (v353 + v777) )
        v702 = v777;
      else
        v702 = v755;
      if ( v18 <= v780 + 2 - (v353 + v777) )
        v701 = v758;
      if ( v780 <= v768 || (v703 = (v780 + 2 - (v353 + v777)), &v702[v703] <= v701) )
      {
        v10 = v774;
        v352 = (v8 - 8);
      }
      else
      {
        v10 = v774;
        v352 = (v8 - 8);
        v704 = &v702[v703 - 1];
        v705 = v780 - 1;
        while ( *v705 == *v704 )
        {
          ++v354;
          v706 = (v705 - 1);
          if ( v704 > v701 )
          {
            v385 = v705 > v768;
            --v704;
            --v705;
            if ( v385 )
              continue;
          }
          v359 = v706 + 1;
          goto LABEL_1053;
        }
        v359 = (v705 + 1);
      }
LABEL_1053:
      v13 = v781;
      v12 = v353 - 2;
LABEL_1054:
      lit = v355->lit;
      v708 = v359 - v358;
      v709 = v354 - 3;
      if ( v359 <= v356 )
      {
        *lit = *v358;
        v715 = v355->lit;
        if ( v708 > 0x10 )
        {
          v710 = v353;
          v716 = v715 + 16;
          v717 = &v715[v708];
          v718 = (v358 + 16);
          do
          {
            v719 = *v718++;
            *v716++ = v719;
          }
          while ( v716 < v717 );
          goto LABEL_1069;
        }
        v355->lit = &v715[v708];
      }
      else
      {
        v710 = v353;
        if ( v356 >= v358 )
        {
          v711 = &lit[v356 - v358];
          do
          {
            v712 = *v358;
            v358 += 16;
            *lit = v712;
            lit += 16;
          }
          while ( lit < v711 );
          v358 = v356;
          lit = v711;
        }
        if ( v358 < v359 )
        {
          v713 = v359 - v358;
          if ( (v359 - v358) < 0x20 || lit < v359 && v358 < &v359[lit - v358] )
          {
            v20 = lit;
            v21 = v358;
            goto LABEL_1064;
          }
          v19 = (v358 + 16);
          v20 = &lit[v713 & 0xFFFFFFFFFFFFFFE0LL];
          v21 = &v358[v713 & 0xFFFFFFFFFFFFFFE0LL];
          v22 = lit + 16;
          v23 = v713 & 0xFFFFFFFFFFFFFFE0LL;
          do
          {
            v24 = *(v19 - 1);
            v25 = *v19;
            v19 += 2;
            v23 -= 32LL;
            *(v22 - 1) = v24;
            *v22 = v25;
            v22 += 2;
          }
          while ( v23 );
          if ( (v713 & 0xFFFFFFFFFFFFFFE0LL) != v713 )
          {
            do
            {
LABEL_1064:
              v714 = *v21++;
              *v20++ = v714;
            }
            while ( v21 < v359 );
          }
        }
LABEL_1069:
        LODWORD(v353) = v710;
        v355->lit += v708;
        if ( v708 >= 0x10000 )
        {
          v720 = (v355->sequences - v355->sequencesStart) >> 3;
          v355->longLengthID = 1;
          v355->longLengthPos = v720;
        }
      }
      sequences = v355->sequences;
      sequences->litLength = v708;
      sequences->offset = v353 + 1;
      if ( v709 >= 0x10000 )
      {
        v722 = (sequences - v355->sequencesStart) >> 3;
        v355->longLengthID = 2;
        v355->longLengthPos = v722;
      }
      src = &v359[v354];
      sequences->matchLength = v709;
      v723 = sequences + 1;
      v355->sequences = sequences + 1;
      if ( &v359[v354] <= v352 )
      {
        v724 = v12;
        v725 = v13;
        while ( 1 )
        {
          v12 = v725;
          v728 = src - base - v725;
          if ( v728 >= v18 )
            v729 = base;
          else
            v729 = v357;
          v725 = v724;
          if ( v18 + ~v728 < 3 || *&v729[v728] != *src )
          {
            v13 = v12;
            v12 = v724;
            break;
          }
          if ( v728 >= v18 )
            v730 = v8;
          else
            v730 = nextSrc;
          v731 = &v729[v728 + 4];
          v732 = src + 4;
          v733 = src + v730 - &v729[v728];
          if ( v733 >= v8 )
            v733 = v8;
          if ( v733 - 7 <= v732 )
          {
            v736 = &v729[v728 + 4];
            v737 = src + 4;
          }
          else
          {
            v734 = *v732 ^ *v731;
            if ( v734 )
            {
              v735 = __clz(__rbit64(v734)) >> 3;
              goto LABEL_1106;
            }
            v736 = &v729[v728 + 12];
            v737 = src + 12;
            while ( v737 < v733 - 7 )
            {
              v739 = *v736;
              v736 += 8;
              v738 = v739;
              v740 = *v737;
              v737 += 8;
              v741 = v740 ^ v738;
              if ( v741 )
              {
                v737 = &v737[(__clz(__rbit64(v741)) >> 3) - 8];
                goto LABEL_1105;
              }
            }
          }
          if ( v737 < v733 - 3 && *v736 == *v737 )
          {
            v737 += 4;
            v736 += 4;
          }
          if ( v737 < v733 - 1 && *v736 == *v737 )
          {
            v737 += 2;
            v736 += 2;
          }
          if ( v737 < v733 && *v736 == *v737 )
            ++v737;
LABEL_1105:
          v735 = v737 - v732;
LABEL_1106:
          if ( &v731[v735] == v730 )
          {
            v742 = &v732[v735];
            if ( v16 <= v742 )
            {
              v726 = v11;
              v727 = v742;
LABEL_1111:
              if ( v727 < v795 && *v726 == *v727 )
              {
                v727 += 4;
                v726 += 4;
              }
              if ( v727 < v794 && *v726 == *v727 )
              {
                v727 += 2;
                v726 += 2;
              }
              if ( v727 < v8 && *v726 == *v727 )
                ++v727;
            }
            else
            {
              v743 = *v742 ^ *v11;
              if ( v743 )
              {
                v744 = __clz(__rbit64(v743)) >> 3;
LABEL_1126:
                v735 += v744;
                goto LABEL_1127;
              }
              v745 = src + v735;
              do
              {
                v746 = &v745[v743];
                if ( &v745[v743 + 12] >= v16 )
                {
                  v726 = v17 + v743;
                  v727 = src + v735 + v743 + 12;
                  goto LABEL_1111;
                }
                v747 = *(v17 + v743);
                v743 += 8LL;
                v748 = *(v746 + 12) ^ v747;
              }
              while ( !v748 );
              v727 = src + v735 + (__clz(__rbit64(v748)) >> 3) + v743 + 4;
            }
            v744 = v727 - v742;
            goto LABEL_1126;
          }
LABEL_1127:
          v749 = v735 + 1;
          if ( src <= v356 )
          {
            *v355->lit = *src;
            v723 = v355->sequences;
          }
          v750 = v735 + 4;
          v723->litLength = 0;
          v723->offset = 1;
          if ( v749 >= 0x10000 )
          {
            v751 = (v723 - v355->sequencesStart) >> 3;
            v355->longLengthID = 2;
            v355->longLengthPos = v751;
          }
          src = src + v750;
          v723->matchLength = v749;
          ++v723;
          v724 = v12;
          v13 = v725;
          v14 = src;
          v355->sequences = v723;
          if ( src > v352 )
            goto LABEL_1135;
        }
      }
      v14 = src;
LABEL_1135:
      if ( v14 >= v352 )
      {
        rep = v753;
        break;
      }
    }
  }
  *rep = v12;
  rep[1] = v13;
  return v8 - src;
}
// B3ACB8: conditional instruction was optimized away because w9.4!=0
// B3B5B4: conditional instruction was optimized away because w9.4!=0
// B3BAD4: conditional instruction was optimized away because w9.4!=0
// B3C894: conditional instruction was optimized away because w9.4!=0
// B3D1E0: conditional instruction was optimized away because w9.4!=0
// B3D4E8: conditional instruction was optimized away because w9.4!=0
