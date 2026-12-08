//
// Group: ZSTD_compressBlock_lazy2_extDict
// Total functions: 1
//

//----- (0000000000B4401C) ----------------------------------------------------
size_t __fastcall _ZSTD_compressBlock_lazy2_extDict(
        ZSTD_matchState_t *ms,
        seqStore_t *seqStore,
        U32 *rep,
        const void *src,
        size_t srcSize)
{
  const BYTE *base; // x20
  __int64 dictLimit; // x6
  U32 v7; // w27
  U32 v8; // w30
  unsigned __int16 *v9; // x8
  const BYTE *v10; // x21
  char *v11; // x25
  const BYTE *dictBase; // x12
  __int64 lowLimit; // x9
  unsigned __int64 v14; // x7
  _QWORD *v15; // x24
  const BYTE *v16; // x29
  int v17; // w11
  U32 loadedDictEnd; // w10
  unsigned int v19; // w13
  __int64 v20; // x11
  unsigned int v22; // w12
  const BYTE *v23; // x13
  unsigned __int64 v24; // x5
  char *v25; // x14
  char *v26; // x15
  char *v27; // x12
  unsigned __int64 v28; // x16
  unsigned __int64 v29; // x17
  unsigned __int64 v30; // x11
  const BYTE *v31; // x17
  unsigned __int16 *v32; // x11
  __int64 v33; // x13
  __int64 v34; // t1
  __int64 v35; // t1
  unsigned __int64 v36; // x13
  char *v37; // x12
  unsigned __int64 v38; // x13
  unsigned __int64 v39; // x12
  const BYTE *v40; // x14
  char *v41; // x13
  char *v42; // x14
  char *v43; // x15
  __int64 v44; // x16
  unsigned __int64 v45; // x15
  unsigned int minMatch; // w11
  const BYTE *v47; // x2
  unsigned int chainLog; // w14
  U32 *chainTable; // x26
  signed __int64 v50; // x4
  unsigned int v51; // w13
  unsigned int searchLog; // w11
  __int64 nextToUpdate; // x15
  __int64 v54; // x12
  U32 *hashTable; // x28
  bool v56; // zf
  unsigned int v57; // w10
  unsigned int v58; // w13
  unsigned int v59; // w6
  int v60; // w13
  char v61; // w9
  int v62; // w14
  unsigned __int64 v63; // x17
  __int64 v64; // x22
  unsigned int v65; // w9
  int v66; // w17
  unsigned int v67; // w11
  unsigned int v68; // w19
  const BYTE *v69; // x20
  char *v70; // x10
  unsigned __int64 v71; // x15
  const BYTE *v72; // x30
  __int64 v73; // x14
  unsigned int v74; // w14
  unsigned int v75; // w13
  unsigned int v76; // w11
  __int64 v77; // x15
  __int64 v78; // x12
  bool v79; // zf
  unsigned int v80; // w10
  unsigned int v81; // w13
  unsigned int v82; // w6
  int v83; // w13
  char v84; // w9
  int v85; // w14
  unsigned __int64 v86; // x17
  __int64 v87; // x22
  unsigned int v88; // w9
  int v89; // w17
  unsigned int v90; // w11
  unsigned int v91; // w19
  const BYTE *v92; // x20
  char *v93; // x10
  const BYTE *v94; // x30
  unsigned int v95; // w14
  unsigned int v96; // w13
  unsigned int v97; // w11
  __int64 v98; // x15
  __int64 v99; // x12
  bool v100; // zf
  unsigned int v101; // w10
  unsigned int v102; // w13
  unsigned int v103; // w6
  int v104; // w13
  char v105; // w9
  int v106; // w14
  __int64 v107; // x17
  int v108; // w22
  unsigned int v109; // w9
  unsigned __int64 v110; // x19
  unsigned __int64 v111; // x23
  int v112; // w17
  unsigned int v113; // w11
  const BYTE *v114; // x20
  const BYTE *v115; // x27
  const BYTE *v116; // x29
  unsigned int v117; // w19
  char *v118; // x10
  char *v119; // x15
  unsigned __int64 v120; // x30
  const BYTE *v121; // x23
  char *v122; // x13
  const BYTE *v123; // x13
  unsigned __int16 *v124; // x29
  unsigned __int64 v125; // x1
  unsigned __int64 v126; // x29
  const BYTE *v127; // x23
  unsigned __int64 v128; // x13
  const BYTE *v129; // x23
  unsigned __int16 *v130; // x21
  char *v131; // x21
  unsigned __int64 v132; // x13
  unsigned __int64 v133; // x13
  unsigned __int16 *v134; // x21
  __int64 v135; // x1
  __int64 v136; // t1
  __int64 v137; // t1
  unsigned __int64 v138; // x1
  __int64 v139; // x13
  __int64 v140; // t1
  __int64 v141; // t1
  unsigned __int64 v142; // x13
  char *v143; // x16
  char *v144; // x1
  __int64 v145; // x23
  unsigned __int64 v146; // x1
  const BYTE *v147; // x16
  char *v148; // x13
  const BYTE *v149; // x13
  const BYTE *v150; // x16
  char *v151; // x13
  unsigned __int16 *v152; // x29
  unsigned __int64 v153; // x1
  unsigned __int64 v154; // x29
  const BYTE *v155; // x23
  unsigned __int64 v156; // x13
  const BYTE *v157; // x23
  unsigned __int16 *v158; // x21
  char *v159; // x21
  unsigned __int64 v160; // x13
  unsigned __int64 v161; // x13
  unsigned __int16 *v162; // x21
  __int64 v163; // x1
  __int64 v164; // t1
  __int64 v165; // t1
  unsigned __int64 v166; // x1
  __int64 v167; // x13
  __int64 v168; // t1
  __int64 v169; // t1
  unsigned __int64 v170; // x13
  char *v171; // x16
  char *v172; // x1
  __int64 v173; // x23
  unsigned __int64 v174; // x1
  const BYTE *v175; // x16
  char *v176; // x13
  const BYTE *v177; // x13
  const BYTE *v178; // x16
  char *v179; // x13
  unsigned __int16 *v180; // x21
  unsigned __int64 v181; // x1
  unsigned __int64 v182; // x1
  const BYTE *v183; // x21
  unsigned __int64 v184; // x13
  const BYTE *v185; // x23
  unsigned __int16 *v186; // x1
  char *v187; // x21
  unsigned __int64 v188; // x13
  unsigned __int64 v189; // x13
  unsigned __int16 *v190; // x1
  unsigned __int64 v191; // x22
  char *v192; // x5
  const BYTE *v193; // x15
  const BYTE *v194; // x27
  __int64 v195; // x24
  __int64 v196; // t1
  __int64 v197; // t1
  unsigned __int64 v198; // x29
  unsigned __int64 v199; // x13
  __int64 v200; // x13
  __int64 v201; // t1
  __int64 v202; // t1
  unsigned __int64 v203; // x13
  char *v204; // x16
  char *v205; // x23
  __int64 v206; // x24
  unsigned __int64 v207; // x23
  char *v208; // x9
  __int64 v209; // x1
  unsigned __int64 v210; // x9
  int v211; // w5
  const BYTE *v212; // x14
  unsigned __int16 *v213; // x9
  __int64 v214; // x16
  __int64 v215; // t1
  __int64 v216; // t1
  unsigned __int64 v217; // x16
  unsigned __int64 v218; // x9
  char *v219; // x10
  unsigned __int64 v220; // x11
  unsigned __int64 v221; // x10
  const BYTE *v222; // x12
  char *v223; // x11
  char *v224; // x12
  char *v225; // x13
  __int64 v226; // x14
  unsigned __int64 v227; // x11
  unsigned __int64 v228; // x13
  char *v229; // x11
  unsigned __int64 v230; // x10
  unsigned __int64 v231; // x9
  unsigned __int64 v232; // x9
  unsigned __int64 v233; // x13
  bool v234; // cc
  char *v235; // x10
  char *v236; // x12
  char *v237; // x13
  __int64 v238; // x14
  unsigned __int64 v239; // x13
  unsigned __int64 v240; // x9
  __int64 v241; // x14
  unsigned __int64 v242; // x13
  bool v243; // cc
  char *v244; // x10
  const BYTE *v245; // x12
  char *v246; // x30
  int v247; // w16
  __int64 v248; // x9
  U32 v249; // w10
  const BYTE *v251; // x14
  char *v252; // x11
  char *v253; // x12
  char *v254; // x10
  char *v255; // x13
  unsigned __int64 v256; // x16
  unsigned int v257; // w9
  unsigned int v258; // w14
  __int64 v259; // x12
  U32 v260; // w5
  unsigned int v261; // w15
  unsigned int v262; // w11
  bool v263; // zf
  unsigned int v264; // w9
  U32 v265; // w29
  int v266; // w10
  char v267; // w13
  int v268; // w15
  __int64 v269; // x14
  int v270; // w15
  unsigned __int64 v271; // x17
  __int64 v272; // x4
  unsigned int v273; // w13
  int v274; // w19
  unsigned int v275; // w20
  unsigned int v276; // w10
  const BYTE *v277; // x11
  char *v278; // x27
  unsigned __int64 v279; // x9
  const BYTE *v280; // x6
  __int64 v281; // x23
  unsigned int v282; // w14
  __int64 v283; // x12
  unsigned int v284; // w15
  unsigned int v285; // w11
  bool v286; // zf
  unsigned int v287; // w9
  U32 v288; // w29
  int v289; // w10
  char v290; // w13
  int v291; // w15
  __int64 v292; // x14
  int v293; // w15
  unsigned __int64 v294; // x17
  __int64 v295; // x4
  unsigned int v296; // w13
  int v297; // w17
  unsigned int v298; // w19
  unsigned int v299; // w11
  const BYTE *v300; // x20
  char *v301; // x10
  unsigned __int64 v302; // x9
  const BYTE *v303; // x6
  unsigned int v304; // w14
  __int64 v305; // x12
  unsigned int v306; // w9
  unsigned int v307; // w11
  bool v308; // zf
  unsigned int v309; // w10
  U32 v310; // w9
  U32 v311; // w29
  int v312; // w13
  char v313; // w9
  int v314; // w15
  __int64 v315; // x14
  int v316; // w15
  __int64 v317; // x17
  unsigned int v318; // w9
  int v319; // w17
  unsigned int v320; // w19
  unsigned int v321; // w10
  const BYTE *v322; // x11
  char *v323; // x20
  unsigned __int64 v324; // x6
  const BYTE *v325; // x15
  const BYTE *v326; // x14
  unsigned __int16 *v327; // x9
  const BYTE *v328; // x21
  char *v329; // x14
  __int64 v330; // x15
  const BYTE *v331; // x13
  const BYTE *v332; // x21
  char *v333; // x13
  unsigned __int16 *v334; // x16
  unsigned __int64 v335; // x13
  unsigned __int64 v336; // x16
  const BYTE *v337; // x16
  unsigned __int64 v338; // x13
  unsigned __int64 v339; // x16
  const BYTE *v340; // x14
  unsigned __int16 *v341; // x13
  unsigned __int16 *v342; // x13
  __int64 v343; // x17
  __int64 v344; // t1
  __int64 v345; // t1
  unsigned __int64 v346; // x17
  char *v347; // x13
  unsigned __int64 v348; // x14
  unsigned __int64 v349; // x13
  __int64 v350; // x14
  __int64 v351; // t1
  __int64 v352; // t1
  unsigned __int64 v353; // x14
  char *v354; // x1
  char *v355; // x17
  __int64 v356; // x21
  unsigned __int64 v357; // x17
  __int64 v358; // x16
  __int64 v359; // t1
  __int64 v360; // t1
  unsigned __int64 v361; // x16
  char *v362; // x10
  const BYTE *v363; // x1
  char *v364; // x14
  __int64 v365; // x15
  const BYTE *v366; // x13
  const BYTE *v367; // x1
  char *v368; // x13
  unsigned __int16 *v369; // x16
  unsigned __int64 v370; // x13
  unsigned __int64 v371; // x16
  const BYTE *v372; // x16
  unsigned __int64 v373; // x13
  const BYTE *v374; // x14
  unsigned __int16 *v375; // x13
  _DWORD *v376; // x13
  __int64 v377; // x24
  __int64 v378; // t1
  __int64 v379; // t1
  unsigned __int64 v380; // x27
  unsigned __int64 v381; // x14
  char *v382; // x13
  unsigned __int64 v383; // x14
  unsigned __int64 v384; // x13
  __int64 v385; // x14
  __int64 v386; // t1
  __int64 v387; // t1
  unsigned __int64 v388; // x14
  char *v389; // x1
  char *v390; // x21
  __int64 v391; // x24
  unsigned __int64 v392; // x21
  const BYTE *v393; // x1
  char *v394; // x14
  const BYTE *v395; // x13
  const BYTE *v396; // x1
  char *v397; // x13
  unsigned __int16 *v398; // x16
  unsigned __int64 v399; // x13
  unsigned __int64 v400; // x16
  const BYTE *v401; // x16
  unsigned __int64 v402; // x13
  const BYTE *v403; // x14
  unsigned __int16 *v404; // x13
  _DWORD *v405; // x13
  __int64 v406; // x24
  __int64 v407; // t1
  __int64 v408; // t1
  unsigned __int64 v409; // x27
  unsigned __int64 v410; // x14
  char *v411; // x13
  unsigned __int64 v412; // x14
  unsigned __int64 v413; // x13
  __int64 v414; // x14
  __int64 v415; // t1
  __int64 v416; // t1
  unsigned __int64 v417; // x14
  char *v418; // x1
  char *v419; // x21
  __int64 v420; // x24
  unsigned __int64 v421; // x21
  int v422; // w23
  __int64 v423; // x9
  U32 v424; // w10
  const BYTE *v426; // x14
  char *v427; // x11
  char *v428; // x12
  char *v429; // x10
  char *v430; // x13
  unsigned __int64 v431; // x16
  unsigned int v432; // w9
  unsigned int v433; // w14
  __int64 v434; // x12
  unsigned int v435; // w15
  unsigned int v436; // w11
  bool v437; // zf
  unsigned int v438; // w9
  U32 v439; // w21
  int v440; // w10
  char v441; // w13
  int v442; // w15
  __int64 v443; // x14
  int v444; // w15
  unsigned __int64 v445; // x17
  __int64 v446; // x5
  unsigned int v447; // w13
  int v448; // w19
  unsigned int v449; // w20
  unsigned int v450; // w10
  const BYTE *v451; // x11
  char *v452; // x27
  unsigned __int64 v453; // x9
  const BYTE *v454; // x15
  unsigned int v455; // w14
  __int64 v456; // x12
  unsigned int v457; // w15
  unsigned int v458; // w11
  bool v459; // zf
  unsigned int v460; // w9
  U32 v461; // w21
  int v462; // w10
  char v463; // w13
  int v464; // w15
  __int64 v465; // x14
  int v466; // w15
  unsigned __int64 v467; // x17
  __int64 v468; // x5
  unsigned int v469; // w13
  int v470; // w19
  unsigned int v471; // w20
  unsigned int v472; // w10
  const BYTE *v473; // x11
  char *v474; // x27
  const BYTE *v475; // x6
  unsigned int v476; // w13
  __int64 v477; // x12
  unsigned int v478; // w15
  unsigned int v479; // w10
  bool v480; // zf
  unsigned int v481; // w9
  U32 v482; // w21
  int v483; // w14
  char v484; // w11
  int v485; // w15
  __int64 v486; // x13
  int v487; // w15
  __int64 v488; // x17
  unsigned int v489; // w13
  int v490; // w19
  unsigned int v491; // w11
  unsigned int v492; // w20
  const BYTE *v493; // x24
  const BYTE *v494; // x10
  char *v495; // x27
  int v496; // w15
  unsigned __int64 v497; // x6
  char *v498; // x17
  char *v499; // x24
  __int64 v500; // x22
  unsigned __int64 v501; // x14
  unsigned __int64 v502; // x24
  unsigned __int64 v503; // x13
  const BYTE *v504; // x17
  char *v505; // x14
  __int64 v506; // x6
  const BYTE *v507; // x13
  const BYTE *v508; // x17
  char *v509; // x13
  unsigned __int16 *v510; // x14
  unsigned __int64 v511; // x13
  unsigned __int64 v512; // x16
  const BYTE *v513; // x16
  unsigned __int64 v514; // x13
  const BYTE *v515; // x13
  unsigned __int16 *v516; // x16
  char *v517; // x13
  unsigned __int16 *v518; // x13
  __int64 v519; // x24
  __int64 v520; // t1
  __int64 v521; // t1
  unsigned __int64 v522; // x24
  __int64 v523; // x14
  __int64 v524; // t1
  __int64 v525; // t1
  unsigned __int64 v526; // x14
  const BYTE *v527; // x17
  char *v528; // x14
  __int64 v529; // x15
  const BYTE *v530; // x13
  const BYTE *v531; // x17
  char *v532; // x13
  unsigned __int16 *v533; // x16
  unsigned __int64 v534; // x13
  unsigned __int64 v535; // x16
  const BYTE *v536; // x16
  unsigned __int64 v537; // x13
  const BYTE *v538; // x14
  unsigned __int16 *v539; // x13
  unsigned __int16 *v540; // x13
  __int64 v541; // x1
  __int64 v542; // t1
  __int64 v543; // t1
  unsigned __int64 v544; // x1
  char *v545; // x13
  unsigned __int64 v546; // x14
  unsigned __int64 v547; // x13
  __int64 v548; // x14
  __int64 v549; // t1
  __int64 v550; // t1
  unsigned __int64 v551; // x14
  char *v552; // x17
  char *v553; // x1
  __int64 v554; // x24
  unsigned __int64 v555; // x1
  const BYTE *v556; // x14
  char *v557; // x13
  __int64 v558; // x29
  const BYTE *v559; // x9
  unsigned __int16 *v560; // x14
  unsigned __int64 v561; // x13
  unsigned __int64 v562; // x16
  const BYTE *v563; // x13
  unsigned __int64 v564; // x9
  const BYTE *v565; // x16
  unsigned __int16 *v566; // x13
  char *v567; // x9
  unsigned __int64 v568; // x13
  unsigned __int64 v569; // x9
  _DWORD *v570; // x9
  char *v571; // x22
  unsigned __int16 *v572; // x25
  const BYTE *v573; // x8
  signed __int64 v574; // x10
  int v575; // w4
  const BYTE *v576; // x15
  __int64 v577; // x24
  __int64 v578; // t1
  __int64 v579; // t1
  unsigned __int64 v580; // x24
  unsigned __int64 v581; // x14
  __int64 v582; // x14
  __int64 v583; // t1
  __int64 v584; // t1
  unsigned __int64 v585; // x14
  char *v586; // x14
  char *v587; // x17
  __int64 v588; // x1
  unsigned __int64 v589; // x17
  unsigned __int64 v590; // x25
  seqStore_t *v591; // x4
  char *v592; // x5
  unsigned int v593; // w11
  int v594; // w2
  const BYTE *v595; // x10
  const BYTE *v596; // x9
  unsigned __int64 v597; // x17
  unsigned __int8 *v598; // x11
  const BYTE *v599; // x10
  unsigned __int8 *v600; // x12
  BYTE *lit; // x11
  unsigned __int64 v602; // x10
  unsigned __int64 v603; // x9
  BYTE *v604; // x12
  __int128 v605; // t1
  unsigned __int64 v606; // x13
  BYTE *v607; // x12
  BYTE *v608; // x12
  _OWORD *v609; // x11
  unsigned __int64 v610; // x12
  __int128 *v611; // x13
  __int128 v612; // t1
  __int128 *v613; // x15
  _OWORD *v614; // x11
  unsigned __int64 v615; // x16
  __int128 v616; // q0
  __int128 v617; // q1
  BYTE v618; // t1
  unsigned __int64 v619; // x11
  seqDef *sequences; // x11
  unsigned __int64 v621; // x10
  seqDef *v622; // x9
  U32 v623; // w1
  U32 v624; // w10
  const BYTE *v625; // x14
  char *v626; // x13
  U32 v627; // w12
  __int64 v628; // x11
  const BYTE *v630; // x16
  char *v631; // x13
  const BYTE *v632; // x14
  char *v633; // x12
  char *v634; // x15
  unsigned __int64 v635; // x1
  unsigned __int64 v636; // x11
  const BYTE *v637; // x16
  char *v638; // x11
  __int64 v639; // x1
  __int64 v640; // t1
  __int64 v641; // t1
  unsigned __int64 v642; // x1
  char *v643; // x12
  unsigned __int64 v644; // x13
  unsigned __int64 v645; // x12
  char *v646; // x14
  char *v647; // x15
  __int64 v648; // x16
  unsigned __int64 v649; // x15
  unsigned __int64 v650; // x12
  unsigned __int64 v651; // x11
  unsigned __int64 v652; // x13
  U32 *v654; // [xsp+8h] [xbp-158h]
  const BYTE *v655; // [xsp+10h] [xbp-150h]
  char *v656; // [xsp+20h] [xbp-140h]
  const BYTE *v658; // [xsp+40h] [xbp-120h]
  const BYTE *v659; // [xsp+48h] [xbp-118h]
  char *v660; // [xsp+60h] [xbp-100h]
  const BYTE *v661; // [xsp+68h] [xbp-F8h]
  _QWORD *v662; // [xsp+70h] [xbp-F0h]
  U32 v663; // [xsp+7Ch] [xbp-E4h]
  int v664; // [xsp+80h] [xbp-E0h]
  char *v665; // [xsp+80h] [xbp-E0h]
  const BYTE *v666; // [xsp+88h] [xbp-D8h]
  U32 v667; // [xsp+90h] [xbp-D0h]
  char *v668; // [xsp+98h] [xbp-C8h]
  unsigned __int64 v669; // [xsp+A0h] [xbp-C0h]
  U32 v670; // [xsp+ACh] [xbp-B4h]
  ZSTD_matchState_t *v671; // [xsp+B0h] [xbp-B0h]
  int v672; // [xsp+B8h] [xbp-A8h]
  int v673; // [xsp+B8h] [xbp-A8h]
  const BYTE *v674; // [xsp+B8h] [xbp-A8h]
  int v675; // [xsp+C0h] [xbp-A0h]
  const BYTE *v676; // [xsp+C8h] [xbp-98h]
  unsigned __int64 v677; // [xsp+C8h] [xbp-98h]
  unsigned int v678; // [xsp+D0h] [xbp-90h]
  int v679; // [xsp+D4h] [xbp-8Ch]
  const BYTE *v680; // [xsp+D8h] [xbp-88h]
  __int64 v681; // [xsp+E0h] [xbp-80h]
  char *v682; // [xsp+E8h] [xbp-78h]
  char *v683; // [xsp+F0h] [xbp-70h]
  const BYTE *v684; // [xsp+F8h] [xbp-68h]

  base = ms->window.base;
  dictLimit = ms->window.dictLimit;
  v7 = *rep;
  v8 = rep[1];
  v9 = (src + srcSize);
  v10 = &base[dictLimit];
  if ( &base[dictLimit] == src )
    v11 = src + 1;
  else
    v11 = src;
  if ( v11 >= src + srcSize - 8 )
    goto LABEL_1139;
  dictBase = ms->window.dictBase;
  lowLimit = ms->window.lowLimit;
  v679 = dictLimit - 1;
  v656 = (v9 - 16);
  v14 = v9 - 7;
  v683 = v9 - 3;
  v15 = v10 + 8;
  v16 = &dictBase[dictLimit];
  v680 = dictBase;
  v654 = rep;
  v682 = v9 - 1;
  v655 = &dictBase[lowLimit];
  v678 = 1 << ms->cParams.windowLog;
  v666 = ms->window.base;
  v667 = ms->window.dictLimit;
  v668 = src + srcSize - 8;
  v659 = &base[dictLimit];
  v661 = &dictBase[dictLimit];
  v662 = v10 + 8;
  v671 = ms;
  while ( 2 )
  {
    v672 = v11 - base;
    v17 = v11 - base + 1;
    loadedDictEnd = ms->loadedDictEnd;
    v234 = v17 - lowLimit > v678;
    v19 = v17 - v678;
    v20 = v17 - v7;
    if ( v234 && loadedDictEnd == 0 )
      v22 = v19;
    else
      v22 = lowLimit;
    v23 = v680;
    v24 = 0;
    if ( v20 >= dictLimit )
      v23 = base;
    if ( (v679 - v20) < 3 || v20 <= v22 )
      goto LABEL_65;
    if ( *(v11 + 1) == *&v23[v20] )
    {
      if ( v20 >= dictLimit )
        v25 = v9;
      else
        v25 = v16;
      v26 = &v23[v20 + 4];
      v27 = v11 + 5;
      v28 = &v11[v25 - v26 + 5];
      if ( v28 >= v9 )
        v28 = v9;
      if ( v28 - 7 <= v27 )
      {
        v31 = &v23[v20 + 4];
        v32 = (v11 + 5);
      }
      else
      {
        v29 = *v27 ^ *v26;
        if ( v29 )
        {
          v30 = __clz(__rbit64(v29)) >> 3;
          goto LABEL_43;
        }
        v31 = &v23[v20 + 12];
        v32 = (v11 + 13);
        while ( v32 < v28 - 7 )
        {
          v34 = *v31;
          v31 += 8;
          v33 = v34;
          v35 = *v32;
          v32 += 4;
          v36 = v35 ^ v33;
          if ( v36 )
          {
            v32 = (v32 + (__clz(__rbit64(v36)) >> 3) - 8);
            goto LABEL_42;
          }
        }
      }
      if ( v32 < v28 - 3 && *v31 == *v32 )
      {
        v32 += 2;
        v31 += 4;
      }
      if ( v32 < v28 - 1 && *v31 == *v32 )
      {
        ++v32;
        v31 += 2;
      }
      if ( v32 < v28 && *v31 == *v32 )
        v32 = (v32 + 1);
LABEL_42:
      v30 = v32 - v27;
LABEL_43:
      if ( &v26[v30] != v25 )
      {
LABEL_64:
        v24 = v30 + 4;
        goto LABEL_65;
      }
      v37 = &v27[v30];
      if ( v14 <= v37 )
      {
        v40 = v10;
        v41 = v37;
      }
      else
      {
        v38 = *v37 ^ *v10;
        if ( v38 )
        {
          v39 = __clz(__rbit64(v38)) >> 3;
LABEL_63:
          v30 += v39;
          goto LABEL_64;
        }
        v42 = &v11[v30];
        while ( 1 )
        {
          v43 = &v42[v38];
          if ( &v42[v38 + 13] >= v14 )
            break;
          v44 = *(v15 + v38);
          v38 += 8LL;
          v45 = *(v43 + 13) ^ v44;
          if ( v45 )
          {
            v41 = &v11[v30 + 5 + (__clz(__rbit64(v45)) >> 3) + v38];
            goto LABEL_62;
          }
        }
        v40 = v15 + v38;
        v41 = &v11[v30 + 13 + v38];
      }
      if ( v41 < v683 && *v40 == *v41 )
      {
        v41 += 4;
        v40 += 4;
      }
      if ( v41 < v682 && *v40 == *v41 )
      {
        v41 += 2;
        v40 += 2;
      }
      if ( v41 < v9 && *v40 == *v41 )
        ++v41;
LABEL_62:
      v39 = v41 - v37;
      goto LABEL_63;
    }
    v24 = 0;
LABEL_65:
    minMatch = ms->cParams.minMatch;
    v670 = v7;
    v663 = v8;
    if ( minMatch - 6 < 2 )
    {
      v47 = ms->window.base;
      chainLog = ms->cParams.chainLog;
      chainTable = ms->chainTable;
      LODWORD(v50) = v11 - v47;
      v684 = ms->window.dictBase;
      v51 = 1 << ms->cParams.windowLog;
      searchLog = ms->cParams.searchLog;
      nextToUpdate = ms->nextToUpdate;
      v54 = ms->window.dictLimit;
      hashTable = ms->hashTable;
      v56 = v11 - v47 - lowLimit > v51 && loadedDictEnd == 0;
      v57 = 1 << chainLog;
      v58 = v50 - v51;
      if ( v56 )
        v59 = v58;
      else
        v59 = lowLimit;
      if ( v57 >= v50 )
        v60 = 1 << chainLog;
      else
        v60 = v11 - v47;
      v61 = 64 - ms->cParams.hashLog;
      if ( nextToUpdate < v50 )
      {
        v62 = ~(-1 << chainLog);
        do
        {
          v63 = (0xCF1BBCDCBF9B0000LL * *&v47[nextToUpdate]) >> v61;
          chainTable[nextToUpdate & v62] = hashTable[v63];
          hashTable[v63] = nextToUpdate++;
        }
        while ( v11 - v47 != nextToUpdate );
      }
      ms->nextToUpdate = v50;
      v64 = *v11;
      v65 = hashTable[(0xCF1BBCDCBF9B0000LL * *v11) >> v61];
      if ( v65 >= v59 )
      {
        v66 = 1 << searchLog;
        v67 = v60 - v57;
        v68 = v57 - 1;
        v69 = &v684[v54];
        v70 = v11 + 4;
        v71 = 3;
        v72 = &v47[v54 + 8];
        v73 = 999999999;
        while ( v65 >= v54 )
        {
          v127 = &v47[v65];
          if ( v127[v71] != v11[v71] )
            goto LABEL_180;
          if ( v14 <= v11 )
          {
            v134 = v11;
          }
          else
          {
            v128 = *v127 ^ v64;
            if ( v128 )
            {
              v111 = __clz(__rbit64(v128)) >> 3;
              if ( v111 > v71 )
                goto LABEL_178;
              goto LABEL_180;
            }
            v134 = (v11 + 8);
            v127 = &v47[v65 + 8];
            while ( v134 < v14 )
            {
              v140 = *v127;
              v127 += 8;
              v139 = v140;
              v141 = *v134;
              v134 += 4;
              v142 = v141 ^ v139;
              if ( v142 )
              {
                v111 = v134 + (__clz(__rbit64(v142)) >> 3) - 8 - v11;
                if ( v111 > v71 )
                  goto LABEL_178;
                goto LABEL_180;
              }
            }
          }
          if ( v134 < v683 && *v127 == *v134 )
          {
            v134 += 2;
            v127 += 4;
          }
          if ( v134 < v682 && *v127 == *v134 )
          {
            ++v134;
            v127 += 2;
          }
          if ( v134 < v9 && *v127 == *v134 )
            v134 = (v134 + 1);
          v111 = v134 - v11;
          if ( v134 - v11 > v71 )
          {
LABEL_178:
            v73 = v50 + 2 - v65;
            if ( &v11[v111] == v9 )
              goto LABEL_333;
            v71 = v111;
          }
LABEL_180:
          if ( v65 > v67 )
          {
            if ( --v66 )
            {
              v65 = chainTable[v65 & v68];
              if ( v65 >= v59 )
                continue;
            }
          }
          goto LABEL_257;
        }
        if ( *&v684[v65] != v64 )
          goto LABEL_180;
        v123 = &v684[v65 + 4];
        if ( &v70[v69 - v123] >= v9 )
          v124 = v9;
        else
          v124 = &v70[v69 - v123];
        if ( v124 - 7 <= v70 )
        {
          v129 = &v684[v65 + 4];
          v130 = (v11 + 4);
        }
        else
        {
          v125 = *v70 ^ *v123;
          if ( v125 )
          {
            v126 = __clz(__rbit64(v125)) >> 3;
            goto LABEL_135;
          }
          v130 = (v11 + 12);
          v129 = &v684[v65 + 12];
          while ( v130 < (v124 - 7) )
          {
            v136 = *v129;
            v129 += 8;
            v135 = v136;
            v137 = *v130;
            v130 += 4;
            v138 = v137 ^ v135;
            if ( v138 )
            {
              v126 = v130 + (__clz(__rbit64(v138)) >> 3) - 8 - v70;
              goto LABEL_135;
            }
          }
        }
        if ( v130 < (v124 - 3) && *v129 == *v130 )
        {
          v130 += 2;
          v129 += 4;
        }
        if ( v130 < (v124 - 1) && *v129 == *v130 )
        {
          ++v130;
          v129 += 2;
        }
        if ( v130 < v124 && *v129 == *v130 )
          v130 = (v130 + 1);
        v126 = v130 - v70;
LABEL_135:
        if ( &v123[v126] != v69 )
          goto LABEL_177;
        v131 = &v70[v126];
        if ( v14 <= &v70[v126] )
        {
          v121 = &v47[v54];
          v122 = &v70[v126];
LABEL_161:
          if ( v122 < v683 && *v121 == *v122 )
          {
            v122 += 4;
            v121 += 4;
          }
          if ( v122 < v682 && *v121 == *v122 )
          {
            v122 += 2;
            v121 += 2;
          }
          if ( v122 < v9 && *v121 == *v122 )
            ++v122;
        }
        else
        {
          v132 = *v131 ^ *&v47[v54];
          if ( v132 )
          {
            v133 = __clz(__rbit64(v132)) >> 3;
LABEL_176:
            v126 += v133;
LABEL_177:
            v111 = v126 + 4;
            if ( v126 + 4 > v71 )
              goto LABEL_178;
            goto LABEL_180;
          }
          v143 = &v11[v126];
          do
          {
            v144 = &v143[v132];
            if ( &v143[v132 + 12] >= v14 )
            {
              v121 = &v72[v132];
              v122 = &v11[v126 + 12 + v132];
              goto LABEL_161;
            }
            v145 = *&v72[v132];
            v132 += 8LL;
            v146 = *(v144 + 12) ^ v145;
          }
          while ( !v146 );
          v122 = &v11[v126 + 4 + (__clz(__rbit64(v146)) >> 3) + v132];
        }
        v133 = v122 - v131;
        goto LABEL_176;
      }
LABEL_108:
      LODWORD(dictLimit) = v667;
      v110 = v668;
      v73 = 999999999;
      v111 = 3;
      goto LABEL_334;
    }
    if ( minMatch == 5 )
    {
      v47 = ms->window.base;
      v74 = ms->cParams.chainLog;
      chainTable = ms->chainTable;
      LODWORD(v50) = v11 - v47;
      v684 = ms->window.dictBase;
      v75 = 1 << ms->cParams.windowLog;
      v76 = ms->cParams.searchLog;
      v77 = ms->nextToUpdate;
      v78 = ms->window.dictLimit;
      hashTable = ms->hashTable;
      v79 = v11 - v47 - lowLimit > v75 && loadedDictEnd == 0;
      v80 = 1 << v74;
      v81 = v50 - v75;
      if ( v79 )
        v82 = v81;
      else
        v82 = lowLimit;
      if ( v80 >= v50 )
        v83 = 1 << v74;
      else
        v83 = v11 - v47;
      v84 = 64 - ms->cParams.hashLog;
      if ( v77 < v50 )
      {
        v85 = ~(-1 << v74);
        do
        {
          v86 = (0xCF1BBCDCBB000000LL * *&v47[v77]) >> v84;
          chainTable[v77 & v85] = hashTable[v86];
          hashTable[v86] = v77++;
        }
        while ( v11 - v47 != v77 );
      }
      ms->nextToUpdate = v50;
      v87 = *v11;
      v88 = hashTable[(0xCF1BBCDCBB000000LL * *v11) >> v84];
      if ( v88 < v82 )
        goto LABEL_108;
      v89 = 1 << v76;
      v90 = v83 - v80;
      v91 = v80 - 1;
      v92 = &v684[v78];
      v93 = v11 + 4;
      v71 = 3;
      v94 = &v47[v78 + 8];
      v73 = 999999999;
      while ( 2 )
      {
        if ( v88 >= v78 )
        {
          v155 = &v47[v88];
          if ( v155[v71] != v11[v71] )
            goto LABEL_254;
          if ( v14 <= v11 )
          {
            v162 = v11;
          }
          else
          {
            v156 = *v155 ^ v87;
            if ( v156 )
            {
              v111 = __clz(__rbit64(v156)) >> 3;
              if ( v111 > v71 )
                goto LABEL_252;
              goto LABEL_254;
            }
            v162 = (v11 + 8);
            v155 = &v47[v88 + 8];
            while ( v162 < v14 )
            {
              v168 = *v155;
              v155 += 8;
              v167 = v168;
              v169 = *v162;
              v162 += 4;
              v170 = v169 ^ v167;
              if ( v170 )
              {
                v111 = v162 + (__clz(__rbit64(v170)) >> 3) - 8 - v11;
                if ( v111 > v71 )
                  goto LABEL_252;
                goto LABEL_254;
              }
            }
          }
          if ( v162 < v683 && *v155 == *v162 )
          {
            v162 += 2;
            v155 += 4;
          }
          if ( v162 < v682 && *v155 == *v162 )
          {
            ++v162;
            v155 += 2;
          }
          if ( v162 < v9 && *v155 == *v162 )
            v162 = (v162 + 1);
          v111 = v162 - v11;
          if ( v162 - v11 > v71 )
            goto LABEL_252;
        }
        else
        {
          v149 = &v684[v88];
          if ( *v149 == v87 )
          {
            v150 = v149 + 4;
            v151 = &v11[v92 - v149];
            if ( v151 >= v9 )
              v152 = v9;
            else
              v152 = v151;
            if ( v152 - 7 <= v93 )
            {
              v157 = v150;
              v158 = (v11 + 4);
            }
            else
            {
              v153 = *v93 ^ *v150;
              if ( v153 )
              {
                v154 = __clz(__rbit64(v153)) >> 3;
                goto LABEL_209;
              }
              v158 = (v11 + 12);
              v157 = &v684[v88 + 12];
              while ( v158 < (v152 - 7) )
              {
                v164 = *v157;
                v157 += 8;
                v163 = v164;
                v165 = *v158;
                v158 += 4;
                v166 = v165 ^ v163;
                if ( v166 )
                {
                  v154 = v158 + (__clz(__rbit64(v166)) >> 3) - 8 - v93;
                  goto LABEL_209;
                }
              }
            }
            if ( v158 < (v152 - 3) && *v157 == *v158 )
            {
              v158 += 2;
              v157 += 4;
            }
            if ( v158 < (v152 - 1) && *v157 == *v158 )
            {
              ++v158;
              v157 += 2;
            }
            if ( v158 < v152 && *v157 == *v158 )
              v158 = (v158 + 1);
            v154 = v158 - v93;
LABEL_209:
            if ( &v150[v154] == v92 )
            {
              v159 = &v93[v154];
              if ( v14 <= &v93[v154] )
              {
                v147 = &v47[v78];
                v148 = &v93[v154];
LABEL_235:
                if ( v148 < v683 && *v147 == *v148 )
                {
                  v148 += 4;
                  v147 += 4;
                }
                if ( v148 < v682 && *v147 == *v148 )
                {
                  v148 += 2;
                  v147 += 2;
                }
                if ( v148 < v9 && *v147 == *v148 )
                  ++v148;
              }
              else
              {
                v160 = *v159 ^ *&v47[v78];
                if ( v160 )
                {
                  v161 = __clz(__rbit64(v160)) >> 3;
                  goto LABEL_250;
                }
                v171 = &v11[v154];
                do
                {
                  v172 = &v171[v160];
                  if ( &v171[v160 + 12] >= v14 )
                  {
                    v147 = &v94[v160];
                    v148 = &v11[v154 + 12 + v160];
                    goto LABEL_235;
                  }
                  v173 = *&v94[v160];
                  v160 += 8LL;
                  v174 = *(v172 + 12) ^ v173;
                }
                while ( !v174 );
                v148 = &v11[v154 + 4 + (__clz(__rbit64(v174)) >> 3) + v160];
              }
              v161 = v148 - v159;
LABEL_250:
              v154 += v161;
            }
            v111 = v154 + 4;
            if ( v154 + 4 > v71 )
            {
LABEL_252:
              v73 = v50 + 2 - v88;
              if ( &v11[v111] == v9 )
                goto LABEL_333;
              v71 = v111;
            }
          }
        }
LABEL_254:
        if ( v88 <= v90 || (--v89, !v89) || (v88 = chainTable[v88 & v91], v88 < v82) )
        {
LABEL_257:
          v111 = v71;
          goto LABEL_333;
        }
        continue;
      }
    }
    v47 = ms->window.base;
    v95 = ms->cParams.chainLog;
    chainTable = ms->chainTable;
    LODWORD(v50) = v11 - v47;
    v684 = ms->window.dictBase;
    v96 = 1 << ms->cParams.windowLog;
    v97 = ms->cParams.searchLog;
    v98 = ms->nextToUpdate;
    v99 = ms->window.dictLimit;
    hashTable = ms->hashTable;
    v100 = v11 - v47 - lowLimit > v96 && loadedDictEnd == 0;
    v101 = 1 << v95;
    v102 = v50 - v96;
    if ( v100 )
      v103 = v102;
    else
      v103 = lowLimit;
    if ( v101 >= v50 )
      v104 = 1 << v95;
    else
      v104 = v11 - v47;
    v105 = 32 - ms->cParams.hashLog;
    if ( v98 < v50 )
    {
      v106 = ~(-1 << v95);
      do
      {
        v107 = (-1640531535 * *&v47[v98]) >> v105;
        chainTable[v98 & v106] = hashTable[v107];
        hashTable[v107] = v98++;
      }
      while ( v11 - v47 != v98 );
    }
    ms->nextToUpdate = v50;
    v108 = *v11;
    v109 = hashTable[(-1640531535 * *v11) >> v105];
    if ( v109 < v103 )
      goto LABEL_108;
    v112 = 1 << v97;
    v113 = v104 - v101;
    v114 = &v684[v99];
    v115 = v47 + 8;
    v116 = &v47[v99];
    v117 = v101 - 1;
    v118 = v11 + 4;
    v119 = v11 + 8;
    v120 = 3;
    v73 = 999999999;
    v676 = &v47[v99 + 8];
    do
    {
      if ( v109 < v99 )
      {
        v177 = &v684[v109];
        if ( *v177 != v108 )
          goto LABEL_329;
        v178 = v177 + 4;
        v179 = &v11[v114 - v177];
        if ( v179 >= v9 )
          v180 = v9;
        else
          v180 = v179;
        if ( v180 - 7 <= v118 )
        {
          v185 = v178;
          v186 = (v11 + 4);
        }
        else
        {
          v181 = *v118 ^ *v178;
          if ( v181 )
          {
            v182 = __clz(__rbit64(v181)) >> 3;
            goto LABEL_283;
          }
          v186 = (v11 + 12);
          v664 = v108;
          v191 = v24;
          v192 = v119;
          v193 = v115;
          v194 = v116;
          v185 = &v684[v109 + 12];
          while ( v186 < (v180 - 7) )
          {
            v196 = *v185;
            v185 += 8;
            v195 = v196;
            v197 = *v186;
            v186 += 4;
            v198 = v197 ^ v195;
            if ( v197 != v195 )
            {
              v199 = __clz(__rbit64(v198));
              v116 = v194;
              v115 = v193;
              v119 = v192;
              v24 = v191;
              v108 = v664;
              v182 = v186 + (v199 >> 3) - 8 - v118;
              goto LABEL_283;
            }
          }
          v116 = v194;
          v115 = v193;
          v119 = v192;
          v24 = v191;
          v108 = v664;
        }
        if ( v186 < (v180 - 3) && *v185 == *v186 )
        {
          v186 += 2;
          v185 += 4;
        }
        if ( v186 < (v180 - 1) && *v185 == *v186 )
        {
          ++v186;
          v185 += 2;
        }
        if ( v186 < v180 && *v185 == *v186 )
          v186 = (v186 + 1);
        v182 = v186 - v118;
LABEL_283:
        if ( &v178[v182] != v114 )
          goto LABEL_326;
        v187 = &v118[v182];
        if ( v14 <= &v118[v182] )
        {
          v175 = v116;
          v176 = &v118[v182];
LABEL_309:
          if ( v176 < v683 && *v175 == *v176 )
          {
            v176 += 4;
            v175 += 4;
          }
          if ( v176 < v682 && *v175 == *v176 )
          {
            v176 += 2;
            v175 += 2;
          }
          if ( v176 < v9 && *v175 == *v176 )
            ++v176;
        }
        else
        {
          v188 = *v187 ^ *v116;
          if ( v188 )
          {
            v189 = __clz(__rbit64(v188)) >> 3;
LABEL_325:
            v182 += v189;
LABEL_326:
            v111 = v182 + 4;
            if ( v182 + 4 <= v120 )
              goto LABEL_329;
            goto LABEL_327;
          }
          v204 = &v11[v182];
          do
          {
            v205 = &v204[v188];
            if ( &v204[v188 + 12] >= v14 )
            {
              v175 = &v676[v188];
              v176 = &v11[v182 + 12 + v188];
              goto LABEL_309;
            }
            v206 = *&v676[v188];
            v188 += 8LL;
            v207 = *(v205 + 12) ^ v206;
          }
          while ( !v207 );
          v176 = &v11[v182 + 4 + (__clz(__rbit64(v207)) >> 3) + v188];
        }
        v189 = v176 - v187;
        goto LABEL_325;
      }
      v183 = &v47[v109];
      if ( v183[v120] != v11[v120] )
        goto LABEL_329;
      if ( v14 <= v11 )
      {
        v190 = v11;
        goto LABEL_288;
      }
      v184 = *v11 ^ *v183;
      if ( !v184 )
      {
        v183 = &v115[v109];
        v190 = v119;
        while ( v190 < v14 )
        {
          v201 = *v183;
          v183 += 8;
          v200 = v201;
          v202 = *v190;
          v190 += 4;
          v203 = v202 ^ v200;
          if ( v203 )
          {
            v111 = v190 + (__clz(__rbit64(v203)) >> 3) - 8 - v11;
            if ( v111 > v120 )
              goto LABEL_327;
            goto LABEL_329;
          }
        }
LABEL_288:
        if ( v190 < v683 && *v183 == *v190 )
        {
          v190 += 2;
          v183 += 4;
        }
        if ( v190 < v682 && *v183 == *v190 )
        {
          ++v190;
          v183 += 2;
        }
        if ( v190 < v9 && *v183 == *v190 )
          v190 = (v190 + 1);
        v111 = v190 - v11;
        if ( v190 - v11 <= v120 )
          goto LABEL_329;
        goto LABEL_327;
      }
      v111 = __clz(__rbit64(v184)) >> 3;
      if ( v111 <= v120 )
        goto LABEL_329;
LABEL_327:
      v73 = v50 + 2 - v109;
      if ( &v11[v111] == v9 )
        goto LABEL_333;
      v120 = v111;
LABEL_329:
      if ( v109 <= v113 )
        break;
      if ( !--v112 )
        break;
      v109 = chainTable[v109 & v117];
    }
    while ( v109 >= v103 );
    v111 = v120;
LABEL_333:
    v7 = v670;
    base = v666;
    LODWORD(dictLimit) = v667;
    v110 = v668;
    v10 = v659;
    v16 = v661;
    v15 = v662;
    v8 = v663;
LABEL_334:
    v208 = v11 + 1;
    ms = v671;
    if ( v111 <= v24 )
      v209 = 0;
    else
      v209 = v73;
    if ( v111 > v24 )
      v208 = v11;
    v669 = v208;
    if ( v111 <= v24 )
      v210 = v24;
    else
      v210 = v111;
    v677 = v210;
    if ( v210 <= 3 )
    {
      v11 += ((v11 - src) >> 8) + 1;
      if ( v11 >= v110 )
        goto LABEL_1138;
      goto LABEL_6;
    }
    if ( v11 >= v110 )
      goto LABEL_1022;
    v658 = v47 + 8;
    v211 = v672;
    while ( 2 )
    {
      v246 = v11 + 1;
      v247 = v211 + 1;
      v675 = v211 + 1;
      if ( v209 )
      {
        v248 = v247 - v7;
        v249 = v247 - v678;
        if ( v247 - ms->window.lowLimit <= v678 || ms->loadedDictEnd != 0 )
          v249 = ms->window.lowLimit;
        v251 = v248 >= dictLimit ? base : v680;
        if ( (v679 - v248) >= 3 && v248 > v249 && *v246 == *&v251[v248] )
        {
          v252 = v661;
          v253 = &v251[v248 + 4];
          v254 = v11 + 5;
          if ( v248 >= dictLimit )
            v252 = v9;
          v255 = &v254[v252 - v253];
          if ( v255 >= v9 )
            v255 = v9;
          if ( v255 - 7 <= v254 )
          {
            v326 = &v251[v248 + 4];
            v327 = (v11 + 5);
          }
          else
          {
            v256 = *v254 ^ *v253;
            if ( v256 )
            {
              v231 = __clz(__rbit64(v256)) >> 3;
              goto LABEL_548;
            }
            v326 = &v251[v248 + 12];
            v327 = (v11 + 13);
            while ( v327 < (v255 - 7) )
            {
              v359 = *v326;
              v326 += 8;
              v358 = v359;
              v360 = *v327;
              v327 += 4;
              v361 = v360 ^ v358;
              if ( v361 )
              {
                v327 = (v327 + (__clz(__rbit64(v361)) >> 3) - 8);
                goto LABEL_547;
              }
            }
          }
          if ( v327 < (v255 - 3) && *v326 == *v327 )
          {
            v327 += 2;
            v326 += 4;
          }
          if ( v327 < (v255 - 1) && *v326 == *v327 )
          {
            ++v327;
            v326 += 2;
          }
          if ( v327 < v255 && *v326 == *v327 )
            v327 = (v327 + 1);
LABEL_547:
          v231 = v327 - v254;
LABEL_548:
          if ( &v253[v231] == v252 )
          {
            v362 = &v254[v231];
            if ( v14 <= v362 )
            {
              v245 = v659;
              v229 = v362;
            }
            else
            {
              v227 = *v362 ^ *v659;
              if ( v227 )
              {
                v230 = __clz(__rbit64(v227)) >> 3;
                goto LABEL_372;
              }
              v224 = &v11[v231];
              while ( 1 )
              {
                v225 = &v224[v227];
                if ( &v224[v227 + 13] >= v14 )
                  break;
                v226 = *(v662 + v227);
                v227 += 8LL;
                v228 = *(v225 + 13) ^ v226;
                if ( v228 )
                {
                  v229 = &v11[v231 + 5 + (__clz(__rbit64(v228)) >> 3) + v227];
                  goto LABEL_371;
                }
              }
              v245 = v662 + v227;
              v229 = &v11[v231 + 13 + v227];
            }
            if ( v229 < v683 && *v245 == *v229 )
            {
              v229 += 4;
              v245 += 4;
            }
            if ( v229 < v682 && *v245 == *v229 )
            {
              v229 += 2;
              v245 += 2;
            }
            if ( v229 < v9 && *v245 == *v229 )
              ++v229;
LABEL_371:
            v230 = v229 - v362;
LABEL_372:
            v231 += v230;
          }
          v232 = v231 + 4;
          if ( v232 >= 4 )
          {
            v233 = v677;
            v234 = 3 * v232 <= (3 * v677 + 1 - (__clz(v209 + 1) ^ 0x1F));
            v235 = v669;
            if ( !v234 )
            {
              v209 = 0;
              v233 = v232;
            }
            v677 = v233;
            if ( !v234 )
              v235 = v11 + 1;
            v669 = v235;
          }
        }
      }
      v257 = ms->cParams.minMatch;
      v681 = v209;
      v673 = v211;
      if ( v257 - 6 >= 2 )
      {
        if ( v257 == 5 )
        {
          v282 = ms->cParams.chainLog;
          v283 = ms->window.dictLimit;
          v260 = v246 - v47;
          v284 = 1 << ms->cParams.windowLog;
          v285 = ms->cParams.searchLog;
          v286 = v246 - v47 - ms->window.lowLimit > v284 && ms->loadedDictEnd == 0;
          v287 = 1 << v282;
          if ( v286 )
            v288 = v260 - v284;
          else
            v288 = ms->window.lowLimit;
          if ( v287 >= v260 )
            v289 = 1 << v282;
          else
            v289 = v246 - v47;
          v290 = 64 - ms->cParams.hashLog;
          if ( v50 < v260 )
          {
            v291 = -1 << v282;
            v292 = v50;
            v293 = ~v291;
            do
            {
              v294 = (0xCF1BBCDCBB000000LL * *&v47[v292]) >> v290;
              chainTable[v292 & v293] = hashTable[v294];
              hashTable[v294] = v292++;
            }
            while ( v246 - v47 != v292 );
          }
          ms->nextToUpdate = v260;
          v295 = *v246;
          v296 = hashTable[(0xCF1BBCDCBB000000LL * *v246) >> v290];
          if ( v296 < v288 )
            goto LABEL_718;
          v297 = 1 << v285;
          v298 = v287 - 1;
          v299 = v289 - v287;
          v300 = &v684[v283];
          v301 = v11 + 5;
          v302 = 3;
          v303 = &v47[v283 + 8];
          v281 = 999999999;
          while ( 1 )
          {
            v365 = v296;
            if ( v296 < v283 )
              break;
            v372 = &v47[v296];
            if ( v372[v302] != v246[v302] )
              goto LABEL_635;
            if ( v14 <= v246 )
            {
              v376 = v11 + 1;
LABEL_589:
              if ( v376 < v683 && *v372 == *v376 )
              {
                ++v376;
                v372 += 4;
              }
              if ( v376 < v682 && *v372 == *v376 )
              {
                v376 = (v376 + 2);
                v372 += 2;
              }
              if ( v376 < v9 && *v372 == *v376 )
                v376 = (v376 + 1);
            }
            else
            {
              v373 = *v372 ^ v295;
              if ( v373 )
              {
                v339 = __clz(__rbit64(v373)) >> 3;
                if ( v339 > v302 )
                  goto LABEL_633;
                goto LABEL_635;
              }
              v372 = &v47[v365 + 8];
              v376 = v11 + 9;
              do
              {
                if ( v376 >= v14 )
                  goto LABEL_589;
                v386 = *v372;
                v372 += 8;
                v385 = v386;
                v387 = *v376;
                v376 += 2;
                v388 = v387 ^ v385;
              }
              while ( !v388 );
              v376 = (v376 + (__clz(__rbit64(v388)) >> 3) - 8);
            }
            v339 = v376 - v246;
            if ( v376 - v246 > v302 )
              goto LABEL_633;
LABEL_635:
            if ( v365 > v299 )
            {
              if ( --v297 )
              {
                v296 = chainTable[v365 & v298];
                if ( v296 >= v288 )
                  continue;
              }
            }
            v339 = v302;
            goto LABEL_715;
          }
          v366 = &v684[v296];
          if ( *&v684[v365] != v295 )
            goto LABEL_635;
          v367 = v366 + 4;
          v368 = &v301[v300 - (v366 + 4)];
          if ( v368 >= v9 )
            v369 = v9;
          else
            v369 = v368;
          if ( v369 - 7 <= v301 )
          {
            v374 = v367;
            v375 = (v11 + 5);
          }
          else
          {
            v370 = *v301 ^ *v367;
            if ( v370 )
            {
              v371 = __clz(__rbit64(v370)) >> 3;
              goto LABEL_604;
            }
            v374 = &v684[v365 + 12];
            v375 = (v11 + 13);
            while ( v375 < (v369 - 7) )
            {
              v378 = *v374;
              v374 += 8;
              v377 = v378;
              v379 = *v375;
              v375 += 4;
              v380 = v379 ^ v377;
              if ( v379 != v377 )
              {
                v381 = __clz(__rbit64(v380));
                v7 = v670;
                v375 = (v375 + (v381 >> 3) - 8);
                goto LABEL_603;
              }
            }
            v7 = v670;
          }
          if ( v375 < (v369 - 3) && *v374 == *v375 )
          {
            v375 += 2;
            v374 += 4;
          }
          if ( v375 < (v369 - 1) && *v374 == *v375 )
          {
            ++v375;
            v374 += 2;
          }
          if ( v375 < v369 && *v374 == *v375 )
            v375 = (v375 + 1);
LABEL_603:
          v371 = v375 - v301;
LABEL_604:
          if ( &v367[v371] != v300 )
            goto LABEL_632;
          v382 = &v301[v371];
          if ( v14 <= &v301[v371] )
          {
            v363 = &v47[v283];
            v364 = &v301[v371];
          }
          else
          {
            v383 = *v382 ^ *&v47[v283];
            if ( v383 )
            {
              v384 = __clz(__rbit64(v383)) >> 3;
LABEL_631:
              v371 += v384;
LABEL_632:
              v339 = v371 + 4;
              if ( v339 > v302 )
              {
LABEL_633:
                v281 = v260 + 2 - v365;
                if ( &v246[v339] == v9 )
                  goto LABEL_715;
                v302 = v339;
                goto LABEL_635;
              }
              goto LABEL_635;
            }
            v389 = &v11[v371];
            while ( 1 )
            {
              v390 = &v389[v383];
              if ( &v389[v383 + 13] >= v14 )
                break;
              v391 = *&v303[v383];
              v383 += 8LL;
              v392 = *(v390 + 13) ^ v391;
              if ( v392 )
              {
                v364 = &v11[v371 + 5 + (__clz(__rbit64(v392)) >> 3) + v383];
                goto LABEL_630;
              }
            }
            v363 = &v303[v383];
            v364 = &v11[v371 + 13 + v383];
          }
          if ( v364 < v683 && *v363 == *v364 )
          {
            v364 += 4;
            v363 += 4;
          }
          if ( v364 < v682 && *v363 == *v364 )
          {
            v364 += 2;
            v363 += 2;
          }
          if ( v364 < v9 && *v363 == *v364 )
            ++v364;
LABEL_630:
          v384 = v364 - v382;
          goto LABEL_631;
        }
        v304 = ms->cParams.chainLog;
        v305 = ms->window.dictLimit;
        v260 = v246 - v47;
        v306 = 1 << ms->cParams.windowLog;
        v307 = ms->cParams.searchLog;
        v308 = v246 - v47 - ms->window.lowLimit > v306 && ms->loadedDictEnd == 0;
        v309 = 1 << v304;
        v310 = v260 - v306;
        if ( v308 )
          v311 = v310;
        else
          v311 = ms->window.lowLimit;
        if ( v309 >= v260 )
          v312 = 1 << v304;
        else
          v312 = v246 - v47;
        v313 = 32 - ms->cParams.hashLog;
        if ( v50 < v260 )
        {
          v314 = -1 << v304;
          v315 = v50;
          v316 = ~v314;
          do
          {
            v317 = (-1640531535 * *&v47[v315]) >> v313;
            chainTable[v315 & v316] = hashTable[v317];
            hashTable[v317] = v315++;
          }
          while ( v246 - v47 != v315 );
        }
        ms->nextToUpdate = v260;
        v318 = hashTable[(-1640531535 * *v246) >> v313];
        if ( v318 < v311 )
          goto LABEL_718;
        v319 = 1 << v307;
        v320 = v309 - 1;
        v321 = v312 - v309;
        v322 = &v684[v305];
        v323 = v11 + 5;
        v324 = 3;
        v325 = &v47[v305 + 8];
        v281 = 999999999;
        while ( v318 >= v305 )
        {
          v401 = &v47[v318];
          if ( v401[v324] != v246[v324] )
            goto LABEL_711;
          if ( v14 <= v246 )
          {
            v405 = v11 + 1;
LABEL_665:
            if ( v405 < v683 && *v401 == *v405 )
            {
              ++v405;
              v401 += 4;
            }
            if ( v405 < v682 && *v401 == *v405 )
            {
              v405 = (v405 + 2);
              v401 += 2;
            }
            if ( v405 < v9 && *v401 == *v405 )
              v405 = (v405 + 1);
          }
          else
          {
            v402 = *v246 ^ *v401;
            if ( v402 )
            {
              v339 = __clz(__rbit64(v402)) >> 3;
              if ( v339 > v324 )
                goto LABEL_709;
              goto LABEL_711;
            }
            v401 = &v47[v318 + 8];
            v405 = v11 + 9;
            do
            {
              if ( v405 >= v14 )
                goto LABEL_665;
              v415 = *v401;
              v401 += 8;
              v414 = v415;
              v416 = *v405;
              v405 += 2;
              v417 = v416 ^ v414;
            }
            while ( !v417 );
            v405 = (v405 + (__clz(__rbit64(v417)) >> 3) - 8);
          }
          v339 = v405 - v246;
          if ( v405 - v246 > v324 )
            goto LABEL_709;
LABEL_711:
          if ( v318 > v321 )
          {
            if ( --v319 )
            {
              v318 = chainTable[v318 & v320];
              if ( v318 >= v311 )
                continue;
            }
          }
          v339 = v324;
          goto LABEL_715;
        }
        v395 = &v684[v318];
        if ( *v395 != *v246 )
          goto LABEL_711;
        v396 = v395 + 4;
        v397 = &v323[v322 - (v395 + 4)];
        if ( v397 >= v9 )
          v398 = v9;
        else
          v398 = v397;
        if ( v398 - 7 <= v323 )
        {
          v403 = v396;
          v404 = (v11 + 5);
        }
        else
        {
          v399 = *v323 ^ *v396;
          if ( v399 )
          {
            v400 = __clz(__rbit64(v399)) >> 3;
            goto LABEL_680;
          }
          v403 = &v684[v318 + 12];
          v404 = (v11 + 13);
          while ( v404 < (v398 - 7) )
          {
            v407 = *v403;
            v403 += 8;
            v406 = v407;
            v408 = *v404;
            v404 += 4;
            v409 = v408 ^ v406;
            if ( v408 != v406 )
            {
              v410 = __clz(__rbit64(v409));
              v7 = v670;
              v404 = (v404 + (v410 >> 3) - 8);
              goto LABEL_679;
            }
          }
          v7 = v670;
        }
        if ( v404 < (v398 - 3) && *v403 == *v404 )
        {
          v404 += 2;
          v403 += 4;
        }
        if ( v404 < (v398 - 1) && *v403 == *v404 )
        {
          ++v404;
          v403 += 2;
        }
        if ( v404 < v398 && *v403 == *v404 )
          v404 = (v404 + 1);
LABEL_679:
        v400 = v404 - v323;
LABEL_680:
        if ( &v396[v400] != v322 )
          goto LABEL_708;
        v411 = &v323[v400];
        if ( v14 <= &v323[v400] )
        {
          v393 = &v47[v305];
          v394 = &v323[v400];
        }
        else
        {
          v412 = *v411 ^ *&v47[v305];
          if ( v412 )
          {
            v413 = __clz(__rbit64(v412)) >> 3;
LABEL_707:
            v400 += v413;
LABEL_708:
            v339 = v400 + 4;
            if ( v339 > v324 )
            {
LABEL_709:
              v281 = v260 + 2 - v318;
              if ( &v246[v339] == v9 )
                goto LABEL_715;
              v324 = v339;
              goto LABEL_711;
            }
            goto LABEL_711;
          }
          v418 = &v11[v400];
          while ( 1 )
          {
            v419 = &v418[v412];
            if ( &v418[v412 + 13] >= v14 )
              break;
            v420 = *&v325[v412];
            v412 += 8LL;
            v421 = *(v419 + 13) ^ v420;
            if ( v421 )
            {
              v394 = &v11[v400 + 5 + (__clz(__rbit64(v421)) >> 3) + v412];
              goto LABEL_706;
            }
          }
          v393 = &v325[v412];
          v394 = &v11[v400 + 13 + v412];
        }
        if ( v394 < v683 && *v393 == *v394 )
        {
          v394 += 4;
          v393 += 4;
        }
        if ( v394 < v682 && *v393 == *v394 )
        {
          v394 += 2;
          v393 += 2;
        }
        if ( v394 < v9 && *v393 == *v394 )
          ++v394;
LABEL_706:
        v413 = v394 - v411;
        goto LABEL_707;
      }
      v258 = ms->cParams.chainLog;
      v259 = ms->window.dictLimit;
      v260 = v246 - v47;
      v261 = 1 << ms->cParams.windowLog;
      v262 = ms->cParams.searchLog;
      v263 = v246 - v47 - ms->window.lowLimit > v261 && ms->loadedDictEnd == 0;
      v264 = 1 << v258;
      if ( v263 )
        v265 = v260 - v261;
      else
        v265 = ms->window.lowLimit;
      if ( v264 >= v260 )
        v266 = 1 << v258;
      else
        v266 = v246 - v47;
      v267 = 64 - ms->cParams.hashLog;
      if ( v50 < v260 )
      {
        v268 = -1 << v258;
        v269 = v50;
        v270 = ~v268;
        do
        {
          v271 = (0xCF1BBCDCBF9B0000LL * *&v47[v269]) >> v267;
          chainTable[v269 & v270] = hashTable[v271];
          hashTable[v271] = v269++;
        }
        while ( v246 - v47 != v269 );
      }
      ms->nextToUpdate = v260;
      v272 = *v246;
      v273 = hashTable[(0xCF1BBCDCBF9B0000LL * *v246) >> v267];
      if ( v273 < v265 )
        goto LABEL_718;
      v274 = 1 << v262;
      v275 = v264 - 1;
      v276 = v266 - v264;
      v277 = &v684[v259];
      v278 = v11 + 5;
      v279 = 3;
      v280 = &v47[v259 + 8];
      v281 = 999999999;
      while ( 2 )
      {
        v330 = v273;
        if ( v273 >= v259 )
        {
          v337 = &v47[v273];
          if ( v337[v279] != v246[v279] )
            goto LABEL_538;
          if ( v14 <= v246 )
          {
            v342 = (v11 + 1);
          }
          else
          {
            v338 = *v337 ^ v272;
            if ( v338 )
            {
              v339 = __clz(__rbit64(v338)) >> 3;
              if ( v339 > v279 )
                goto LABEL_536;
              goto LABEL_538;
            }
            v337 = &v47[v330 + 8];
            v342 = (v11 + 9);
            while ( v342 < v14 )
            {
              v351 = *v337;
              v337 += 8;
              v350 = v351;
              v352 = *v342;
              v342 += 4;
              v353 = v352 ^ v350;
              if ( v353 )
              {
                v342 = (v342 + (__clz(__rbit64(v353)) >> 3) - 8);
                goto LABEL_516;
              }
            }
          }
          if ( v342 < v683 && *v337 == *v342 )
          {
            v342 += 2;
            v337 += 4;
          }
          if ( v342 < v682 && *v337 == *v342 )
          {
            ++v342;
            v337 += 2;
          }
          if ( v342 < v9 && *v337 == *v342 )
            v342 = (v342 + 1);
LABEL_516:
          v339 = v342 - v246;
          if ( v342 - v246 > v279 )
            goto LABEL_536;
        }
        else
        {
          v331 = &v684[v273];
          if ( *&v684[v330] == v272 )
          {
            v332 = v331 + 4;
            v333 = &v278[v277 - (v331 + 4)];
            if ( v333 >= v9 )
              v334 = v9;
            else
              v334 = v333;
            if ( v334 - 7 <= v278 )
            {
              v340 = v332;
              v341 = (v11 + 5);
            }
            else
            {
              v335 = *v278 ^ *v332;
              if ( v335 )
              {
                v336 = __clz(__rbit64(v335)) >> 3;
                goto LABEL_508;
              }
              v340 = &v684[v330 + 12];
              v341 = (v11 + 13);
              while ( v341 < (v334 - 7) )
              {
                v344 = *v340;
                v340 += 8;
                v343 = v344;
                v345 = *v341;
                v341 += 4;
                v346 = v345 ^ v343;
                if ( v346 )
                {
                  v341 = (v341 + (__clz(__rbit64(v346)) >> 3) - 8);
                  goto LABEL_507;
                }
              }
            }
            if ( v341 < (v334 - 3) && *v340 == *v341 )
            {
              v341 += 2;
              v340 += 4;
            }
            if ( v341 < (v334 - 1) && *v340 == *v341 )
            {
              ++v341;
              v340 += 2;
            }
            if ( v341 < v334 && *v340 == *v341 )
              v341 = (v341 + 1);
LABEL_507:
            v336 = v341 - v278;
LABEL_508:
            if ( &v332[v336] == v277 )
            {
              v347 = &v278[v336];
              if ( v14 <= &v278[v336] )
              {
                v328 = &v47[v259];
                v329 = &v278[v336];
LABEL_519:
                if ( v329 < v683 && *v328 == *v329 )
                {
                  v329 += 4;
                  v328 += 4;
                }
                if ( v329 < v682 && *v328 == *v329 )
                {
                  v329 += 2;
                  v328 += 2;
                }
                if ( v329 < v9 && *v328 == *v329 )
                  ++v329;
              }
              else
              {
                v348 = *v347 ^ *&v47[v259];
                if ( v348 )
                {
                  v349 = __clz(__rbit64(v348)) >> 3;
                  goto LABEL_534;
                }
                v354 = &v11[v336];
                do
                {
                  v355 = &v354[v348];
                  if ( &v354[v348 + 13] >= v14 )
                  {
                    v328 = &v280[v348];
                    v329 = &v11[v336 + 13 + v348];
                    goto LABEL_519;
                  }
                  v356 = *&v280[v348];
                  v348 += 8LL;
                  v357 = *(v355 + 13) ^ v356;
                }
                while ( !v357 );
                v329 = &v11[v336 + 5 + (__clz(__rbit64(v357)) >> 3) + v348];
              }
              v349 = v329 - v347;
LABEL_534:
              v336 += v349;
            }
            v339 = v336 + 4;
            if ( v339 > v279 )
            {
LABEL_536:
              v281 = v260 + 2 - v330;
              if ( &v246[v339] == v9 )
                goto LABEL_542;
              v279 = v339;
            }
          }
        }
LABEL_538:
        if ( v330 > v276 )
        {
          if ( --v274 )
          {
            v273 = chainTable[v330 & v275];
            if ( v273 >= v265 )
              continue;
          }
        }
        break;
      }
      v339 = v279;
LABEL_542:
      v7 = v670;
LABEL_715:
      base = v666;
      LODWORD(dictLimit) = v667;
      v110 = v668;
      if ( v339 >= 4 && (4 * v339 - (__clz(v281 + 1) ^ 0x1F)) > (4 * v677 + 4 - (__clz(v681 + 1) ^ 0x1F)) )
      {
        LODWORD(v50) = v260;
        goto LABEL_1021;
      }
LABEL_718:
      if ( v246 >= v110 )
      {
        LODWORD(v209) = v681;
        if ( v681 )
          goto LABEL_1023;
        goto LABEL_1039;
      }
      v246 = v11 + 2;
      v422 = v673 + 2;
      if ( v681 )
      {
        v423 = v422 - v7;
        v424 = v422 - v678;
        if ( v422 - ms->window.lowLimit <= v678 || ms->loadedDictEnd != 0 )
          v424 = ms->window.lowLimit;
        if ( v423 >= dictLimit )
          v426 = base;
        else
          v426 = v680;
        if ( (v679 - v423) >= 3 && v423 > v424 && *v246 == *&v426[v423] )
        {
          v427 = v661;
          v428 = &v426[v423 + 4];
          v429 = v11 + 6;
          if ( v423 >= dictLimit )
            v427 = v9;
          v430 = &v429[v427 - v428];
          if ( v430 >= v9 )
            v430 = v9;
          if ( v430 - 7 <= v429 )
          {
            v212 = &v426[v423 + 4];
            v213 = (v11 + 6);
          }
          else
          {
            v431 = *v429 ^ *v428;
            if ( v431 )
            {
              v218 = __clz(__rbit64(v431)) >> 3;
              goto LABEL_352;
            }
            v212 = &v426[v423 + 12];
            v213 = (v11 + 14);
            while ( v213 < (v430 - 7) )
            {
              v215 = *v212;
              v212 += 8;
              v214 = v215;
              v216 = *v213;
              v213 += 4;
              v217 = v216 ^ v214;
              if ( v217 )
              {
                v213 = (v213 + (__clz(__rbit64(v217)) >> 3) - 8);
                goto LABEL_351;
              }
            }
          }
          if ( v213 < (v430 - 3) && *v212 == *v213 )
          {
            v213 += 2;
            v212 += 4;
          }
          if ( v213 < (v430 - 1) && *v212 == *v213 )
          {
            ++v213;
            v212 += 2;
          }
          if ( v213 < v430 && *v212 == *v213 )
            v213 = (v213 + 1);
LABEL_351:
          v218 = v213 - v429;
LABEL_352:
          if ( &v428[v218] == v427 )
          {
            v219 = &v429[v218];
            if ( v14 <= v219 )
            {
              v222 = v659;
              v223 = v219;
            }
            else
            {
              v220 = *v219 ^ *v659;
              if ( v220 )
              {
                v221 = __clz(__rbit64(v220)) >> 3;
                goto LABEL_384;
              }
              v236 = &v11[v218];
              while ( 1 )
              {
                v237 = &v236[v220];
                if ( &v236[v220 + 14] >= v14 )
                  break;
                v238 = *(v662 + v220);
                v220 += 8LL;
                v239 = *(v237 + 14) ^ v238;
                if ( v239 )
                {
                  v223 = &v11[v218 + 6 + (__clz(__rbit64(v239)) >> 3) + v220];
                  goto LABEL_383;
                }
              }
              v222 = v662 + v220;
              v223 = &v11[v218 + 14 + v220];
            }
            if ( v223 < v683 && *v222 == *v223 )
            {
              v223 += 4;
              v222 += 4;
            }
            if ( v223 < v682 && *v222 == *v223 )
            {
              v223 += 2;
              v222 += 2;
            }
            if ( v223 < v9 && *v222 == *v223 )
              ++v223;
LABEL_383:
            v221 = v223 - v219;
LABEL_384:
            v218 += v221;
          }
          v240 = v218 + 4;
          if ( v240 >= 4 )
          {
            v241 = v681;
            v242 = v677;
            v243 = 4 * v240 <= (((4 * v677) | 1) - (__clz(v681 + 1) ^ 0x1F));
            v244 = v669;
            if ( !v243 )
            {
              v241 = 0;
              v242 = v240;
            }
            v681 = v241;
            if ( !v243 )
              v244 = v11 + 2;
            v669 = v244;
            v677 = v242;
          }
        }
      }
      else
      {
        v681 = 0;
      }
      v432 = ms->cParams.minMatch;
      v675 = v673 + 2;
      if ( v432 - 6 < 2 )
      {
        v433 = ms->cParams.chainLog;
        v434 = ms->window.dictLimit;
        LODWORD(v50) = v246 - v47;
        v435 = 1 << ms->cParams.windowLog;
        v436 = ms->cParams.searchLog;
        v437 = v246 - v47 - ms->window.lowLimit > v435 && ms->loadedDictEnd == 0;
        v438 = 1 << v433;
        if ( v437 )
          v439 = v50 - v435;
        else
          v439 = ms->window.lowLimit;
        if ( v438 >= v50 )
          v440 = 1 << v433;
        else
          v440 = v246 - v47;
        v441 = 64 - ms->cParams.hashLog;
        if ( v260 < v50 )
        {
          v442 = -1 << v433;
          v443 = v260;
          v444 = ~v442;
          do
          {
            v445 = (0xCF1BBCDCBF9B0000LL * *&v47[v443]) >> v441;
            chainTable[v443 & v444] = hashTable[v445];
            hashTable[v445] = v443++;
          }
          while ( v246 - v47 != v443 );
        }
        ms->nextToUpdate = v50;
        v446 = *v246;
        v447 = hashTable[(0xCF1BBCDCBF9B0000LL * *v246) >> v441];
        if ( v447 >= v439 )
        {
          v448 = 1 << v436;
          v449 = v438 - 1;
          v450 = v440 - v438;
          v451 = &v684[v434];
          v452 = v11 + 6;
          v453 = 3;
          v454 = &v47[v434 + 8];
          v281 = 999999999;
          while ( 1 )
          {
            v506 = v447;
            if ( v447 < v434 )
              break;
            v513 = &v47[v447];
            if ( v513[v453] != v246[v453] )
              goto LABEL_854;
            if ( v14 <= v246 )
            {
              v518 = (v11 + 2);
            }
            else
            {
              v514 = *v513 ^ v446;
              if ( v514 )
              {
                v339 = __clz(__rbit64(v514)) >> 3;
                if ( v339 > v453 )
                  goto LABEL_852;
                goto LABEL_854;
              }
              v513 = &v47[v506 + 8];
              v518 = (v11 + 10);
              while ( v518 < v14 )
              {
                v524 = *v513;
                v513 += 8;
                v523 = v524;
                v525 = *v518;
                v518 += 4;
                v526 = v525 ^ v523;
                if ( v526 )
                {
                  v518 = (v518 + (__clz(__rbit64(v526)) >> 3) - 8);
                  goto LABEL_835;
                }
              }
            }
            if ( v518 < v683 && *v513 == *v518 )
            {
              v518 += 2;
              v513 += 4;
            }
            if ( v518 < v682 && *v513 == *v518 )
            {
              ++v518;
              v513 += 2;
            }
            if ( v518 < v9 && *v513 == *v518 )
              v518 = (v518 + 1);
LABEL_835:
            v339 = v518 - v246;
            if ( v518 - v246 > v453 )
            {
LABEL_852:
              v281 = (v50 + 2 - v506);
              if ( &v246[v339] == v9 )
                goto LABEL_1019;
              v453 = v339;
            }
LABEL_854:
            if ( v506 > v450 )
            {
              if ( --v448 )
              {
                v447 = chainTable[v506 & v449];
                if ( v447 >= v439 )
                  continue;
              }
            }
            goto LABEL_943;
          }
          v507 = &v684[v447];
          if ( *&v684[v506] != v446 )
            goto LABEL_854;
          v508 = v507 + 4;
          v509 = &v452[v451 - (v507 + 4)];
          if ( v509 >= v9 )
            v510 = v9;
          else
            v510 = v509;
          if ( v510 - 7 <= v452 )
          {
            v515 = v508;
            v516 = (v11 + 6);
          }
          else
          {
            v511 = *v452 ^ *v508;
            if ( v511 )
            {
              v512 = __clz(__rbit64(v511)) >> 3;
              goto LABEL_812;
            }
            v516 = (v11 + 14);
            v515 = &v684[v506 + 12];
            while ( v516 < (v510 - 7) )
            {
              v520 = *v515;
              v515 += 8;
              v519 = v520;
              v521 = *v516;
              v516 += 4;
              v522 = v521 ^ v519;
              if ( v522 )
              {
                ms = v671;
                v512 = v516 + (__clz(__rbit64(v522)) >> 3) - 8 - v452;
                goto LABEL_812;
              }
            }
          }
          if ( v516 < (v510 - 3) && *v515 == *v516 )
          {
            v516 += 2;
            v515 += 4;
          }
          if ( v516 < (v510 - 1) && *v515 == *v516 )
          {
            ++v516;
            v515 += 2;
          }
          if ( v516 < v510 && *v515 == *v516 )
            v516 = (v516 + 1);
          ms = v671;
          v512 = v516 - v452;
LABEL_812:
          if ( &v508[v512] == v451 )
          {
            v517 = &v452[v512];
            if ( v14 <= &v452[v512] )
            {
              v504 = &v47[v434];
              v505 = &v452[v512];
            }
            else
            {
              v501 = *v517 ^ *&v47[v434];
              if ( v501 )
              {
                v503 = __clz(__rbit64(v501)) >> 3;
                goto LABEL_850;
              }
              v498 = &v11[v512];
              while ( 1 )
              {
                v499 = &v498[v501];
                if ( &v498[v501 + 14] >= v14 )
                  break;
                v500 = *&v454[v501];
                v501 += 8LL;
                v502 = *(v499 + 14) ^ v500;
                if ( v502 )
                {
                  ms = v671;
                  v503 = (__clz(__rbit64(v502)) >> 3) + v501;
                  goto LABEL_850;
                }
              }
              ms = v671;
              v504 = &v454[v501];
              v505 = &v11[v512 + 14 + v501];
            }
            if ( v505 < v683 )
            {
              if ( *v504 == *v505 )
              {
                v505 += 4;
                v504 += 4;
              }
              ms = v671;
            }
            if ( v505 < v682 )
            {
              if ( *v504 == *v505 )
              {
                v505 += 2;
                v504 += 2;
              }
              ms = v671;
            }
            if ( v505 < v9 )
            {
              ms = v671;
              if ( *v504 == *v505 )
                ++v505;
            }
            v503 = v505 - v517;
LABEL_850:
            v512 += v503;
          }
          v339 = v512 + 4;
          if ( v339 > v453 )
            goto LABEL_852;
          goto LABEL_854;
        }
        v7 = v670;
        base = v666;
LABEL_1135:
        v110 = v668;
        LODWORD(v209) = v681;
        if ( v681 )
          goto LABEL_1023;
LABEL_1039:
        v10 = v659;
        v592 = v656;
        v591 = seqStore;
        v8 = v663;
        v597 = v677;
        v590 = v669;
        v594 = 0;
        goto LABEL_1040;
      }
      if ( v432 != 5 )
      {
        v476 = ms->cParams.chainLog;
        v477 = ms->window.dictLimit;
        v50 = v246 - v47;
        v478 = 1 << ms->cParams.windowLog;
        v479 = ms->cParams.searchLog;
        v480 = v246 - v47 - ms->window.lowLimit > v478 && ms->loadedDictEnd == 0;
        v481 = 1 << v476;
        if ( v480 )
          v482 = v50 - v478;
        else
          v482 = ms->window.lowLimit;
        if ( v481 >= v50 )
          v483 = 1 << v476;
        else
          v483 = v246 - v47;
        v484 = 32 - ms->cParams.hashLog;
        if ( v260 < v50 )
        {
          v485 = -1 << v476;
          v486 = v260;
          v487 = ~v485;
          do
          {
            v488 = (-1640531535 * *&v47[v486]) >> v484;
            chainTable[v486 & v487] = hashTable[v488];
            hashTable[v488] = v486++;
          }
          while ( v246 - v47 != v486 );
        }
        ms->nextToUpdate = v50;
        v489 = hashTable[(-1640531535 * *v246) >> v484];
        if ( v489 < v482 )
        {
LABEL_1134:
          v7 = v670;
          base = v666;
          LODWORD(dictLimit) = v667;
          goto LABEL_1135;
        }
        v490 = 1 << v479;
        v491 = v481 - 1;
        v492 = v483 - v481;
        v665 = v11 + 10;
        v660 = v11 + 14;
        v493 = &v47[v477];
        v494 = &v684[v477];
        v495 = v11 + 6;
        v496 = v50 + 2;
        v497 = 3;
        v281 = 999999999;
        v674 = &v658[v477];
        while ( 1 )
        {
          v558 = v489;
          if ( v489 < v477 )
            break;
          v563 = &v47[v489];
          if ( v47[v558 + v497] != v246[v497] )
            goto LABEL_1015;
          if ( v14 <= v246 )
          {
            v570 = v246;
LABEL_974:
            if ( v570 < v683 && *v563 == *v570 )
            {
              ++v570;
              v563 += 4;
            }
            if ( v570 < v682 && *v563 == *v570 )
            {
              v570 = (v570 + 2);
              v563 += 2;
            }
            if ( v570 < v9 && *v563 == *v570 )
              v570 = (v570 + 1);
            goto LABEL_992;
          }
          v564 = *v246 ^ *v563;
          if ( !v564 )
          {
            v563 = &v658[v558];
            v570 = v665;
            do
            {
              if ( v570 >= v14 )
                goto LABEL_974;
              v583 = *v563;
              v563 += 8;
              v582 = v583;
              v584 = *v570;
              v570 += 2;
              v585 = v584 ^ v582;
            }
            while ( !v585 );
            v570 = (v570 + (__clz(__rbit64(v585)) >> 3) - 8);
LABEL_992:
            v339 = v570 - v246;
            if ( v570 - v246 <= v497 )
              goto LABEL_1015;
            goto LABEL_1013;
          }
          v339 = __clz(__rbit64(v564)) >> 3;
          if ( v339 <= v497 )
            goto LABEL_1015;
LABEL_1013:
          v281 = (v496 - v558);
          if ( &v246[v339] == v9 )
            goto LABEL_1019;
          v497 = v339;
LABEL_1015:
          if ( v558 > v492 )
          {
            if ( --v490 )
            {
              v489 = chainTable[v558 & v491];
              if ( v489 >= v482 )
                continue;
            }
          }
          v339 = v497;
          goto LABEL_1019;
        }
        if ( *&v684[v489] != *v246 )
          goto LABEL_1015;
        v559 = &v684[v489 + 4];
        if ( &v495[v494 - v559] >= v9 )
          v560 = v9;
        else
          v560 = &v495[v494 - v559];
        if ( v560 - 7 <= v495 )
        {
          v565 = &v684[v489 + 4];
          v566 = v495;
        }
        else
        {
          v561 = *v495 ^ *v559;
          if ( v561 )
          {
            v562 = __clz(__rbit64(v561)) >> 3;
            goto LABEL_969;
          }
          v571 = v11;
          v572 = v9;
          v573 = v494;
          v565 = &v684[v558 + 12];
          v566 = v660;
          v574 = v50;
          v575 = v496;
          v576 = v493;
          while ( v566 < (v560 - 7) )
          {
            v578 = *v565;
            v565 += 8;
            v577 = v578;
            v579 = *v566;
            v566 += 4;
            v580 = v579 ^ v577;
            if ( v580 )
            {
              v581 = __clz(__rbit64(v580));
              ms = v671;
              v493 = v576;
              v496 = v575;
              v50 = v574;
              v494 = v573;
              v9 = v572;
              v11 = v571;
              v562 = v566 + (v581 >> 3) - 8 - v495;
              goto LABEL_969;
            }
          }
          ms = v671;
          v493 = v576;
          v496 = v575;
          v50 = v574;
          v494 = v573;
          v9 = v572;
          v11 = v571;
        }
        if ( v566 < (v560 - 3) && *v565 == *v566 )
        {
          v566 += 2;
          v565 += 4;
        }
        if ( v566 < (v560 - 1) && *v565 == *v566 )
        {
          ++v566;
          v565 += 2;
        }
        if ( v566 < v560 && *v565 == *v566 )
          v566 = (v566 + 1);
        v562 = v566 - v495;
LABEL_969:
        if ( &v559[v562] != v494 )
        {
LABEL_1012:
          v339 = v562 + 4;
          if ( v339 <= v497 )
            goto LABEL_1015;
          goto LABEL_1013;
        }
        v567 = &v495[v562];
        if ( v14 <= &v495[v562] )
        {
          v556 = v493;
          v557 = &v495[v562];
        }
        else
        {
          v568 = *v567 ^ *v493;
          if ( v568 )
          {
            v569 = __clz(__rbit64(v568)) >> 3;
LABEL_1011:
            v562 += v569;
            goto LABEL_1012;
          }
          v586 = &v11[v562];
          while ( 1 )
          {
            v587 = &v586[v568];
            if ( &v586[v568 + 14] >= v14 )
              break;
            v588 = *&v674[v568];
            v568 += 8LL;
            v589 = *(v587 + 14) ^ v588;
            if ( v589 )
            {
              v557 = &v11[v562 + 6 + (__clz(__rbit64(v589)) >> 3) + v568];
              goto LABEL_1010;
            }
          }
          v556 = &v674[v568];
          v557 = &v11[v562 + 14 + v568];
        }
        if ( v557 < v683 && *v556 == *v557 )
        {
          v557 += 4;
          v556 += 4;
        }
        if ( v557 < v682 && *v556 == *v557 )
        {
          v557 += 2;
          v556 += 2;
        }
        if ( v557 < v9 && *v556 == *v557 )
          ++v557;
LABEL_1010:
        v569 = v557 - v567;
        goto LABEL_1011;
      }
      v455 = ms->cParams.chainLog;
      v456 = ms->window.dictLimit;
      LODWORD(v50) = v246 - v47;
      v457 = 1 << ms->cParams.windowLog;
      v458 = ms->cParams.searchLog;
      v459 = v246 - v47 - ms->window.lowLimit > v457 && ms->loadedDictEnd == 0;
      v460 = 1 << v455;
      if ( v459 )
        v461 = v50 - v457;
      else
        v461 = ms->window.lowLimit;
      if ( v460 >= v50 )
        v462 = 1 << v455;
      else
        v462 = v246 - v47;
      v463 = 64 - ms->cParams.hashLog;
      if ( v260 < v50 )
      {
        v464 = -1 << v455;
        v465 = v260;
        v466 = ~v464;
        do
        {
          v467 = (0xCF1BBCDCBB000000LL * *&v47[v465]) >> v463;
          chainTable[v465 & v466] = hashTable[v467];
          hashTable[v467] = v465++;
        }
        while ( v246 - v47 != v465 );
      }
      ms->nextToUpdate = v50;
      v468 = *v246;
      v469 = hashTable[(0xCF1BBCDCBB000000LL * *v246) >> v463];
      if ( v469 < v461 )
        goto LABEL_1134;
      v470 = 1 << v458;
      v471 = v460 - 1;
      v472 = v462 - v460;
      v473 = &v684[v456];
      v474 = v11 + 6;
      v453 = 3;
      v475 = &v47[v456 + 8];
      v281 = 999999999;
      while ( 2 )
      {
        v529 = v469;
        if ( v469 >= v456 )
        {
          v536 = &v47[v469];
          if ( v536[v453] != v246[v453] )
            goto LABEL_940;
          if ( v14 <= v246 )
          {
            v540 = (v11 + 2);
          }
          else
          {
            v537 = *v536 ^ v468;
            if ( v537 )
            {
              v339 = __clz(__rbit64(v537)) >> 3;
              if ( v339 > v453 )
                goto LABEL_938;
              goto LABEL_940;
            }
            v536 = &v47[v529 + 8];
            v540 = (v11 + 10);
            while ( v540 < v14 )
            {
              v549 = *v536;
              v536 += 8;
              v548 = v549;
              v550 = *v540;
              v540 += 4;
              v551 = v550 ^ v548;
              if ( v551 )
              {
                v540 = (v540 + (__clz(__rbit64(v551)) >> 3) - 8);
                goto LABEL_918;
              }
            }
          }
          if ( v540 < v683 && *v536 == *v540 )
          {
            v540 += 2;
            v536 += 4;
          }
          if ( v540 < v682 && *v536 == *v540 )
          {
            ++v540;
            v536 += 2;
          }
          if ( v540 < v9 && *v536 == *v540 )
            v540 = (v540 + 1);
LABEL_918:
          v339 = v540 - v246;
          if ( v540 - v246 > v453 )
            goto LABEL_938;
        }
        else
        {
          v530 = &v684[v469];
          if ( *&v684[v529] == v468 )
          {
            v531 = v530 + 4;
            v532 = &v474[v473 - (v530 + 4)];
            if ( v532 >= v9 )
              v533 = v9;
            else
              v533 = v532;
            if ( v533 - 7 <= v474 )
            {
              v538 = v531;
              v539 = (v11 + 6);
            }
            else
            {
              v534 = *v474 ^ *v531;
              if ( v534 )
              {
                v535 = __clz(__rbit64(v534)) >> 3;
                goto LABEL_910;
              }
              v538 = &v684[v529 + 12];
              v539 = (v11 + 14);
              while ( v539 < (v533 - 7) )
              {
                v542 = *v538;
                v538 += 8;
                v541 = v542;
                v543 = *v539;
                v539 += 4;
                v544 = v543 ^ v541;
                if ( v544 )
                {
                  v539 = (v539 + (__clz(__rbit64(v544)) >> 3) - 8);
                  goto LABEL_909;
                }
              }
            }
            if ( v539 < (v533 - 3) && *v538 == *v539 )
            {
              v539 += 2;
              v538 += 4;
            }
            if ( v539 < (v533 - 1) && *v538 == *v539 )
            {
              ++v539;
              v538 += 2;
            }
            if ( v539 < v533 && *v538 == *v539 )
              v539 = (v539 + 1);
LABEL_909:
            v535 = v539 - v474;
LABEL_910:
            if ( &v531[v535] == v473 )
            {
              v545 = &v474[v535];
              if ( v14 <= &v474[v535] )
              {
                v527 = &v47[v456];
                v528 = &v474[v535];
LABEL_921:
                if ( v528 < v683 && *v527 == *v528 )
                {
                  v528 += 4;
                  v527 += 4;
                }
                if ( v528 < v682 && *v527 == *v528 )
                {
                  v528 += 2;
                  v527 += 2;
                }
                if ( v528 < v9 && *v527 == *v528 )
                  ++v528;
              }
              else
              {
                v546 = *v545 ^ *&v47[v456];
                if ( v546 )
                {
                  v547 = __clz(__rbit64(v546)) >> 3;
                  goto LABEL_936;
                }
                v552 = &v11[v535];
                do
                {
                  v553 = &v552[v546];
                  if ( &v552[v546 + 14] >= v14 )
                  {
                    v527 = &v475[v546];
                    v528 = &v11[v535 + 14 + v546];
                    goto LABEL_921;
                  }
                  v554 = *&v475[v546];
                  v546 += 8LL;
                  v555 = *(v553 + 14) ^ v554;
                }
                while ( !v555 );
                v528 = &v11[v535 + 6 + (__clz(__rbit64(v555)) >> 3) + v546];
              }
              v547 = v528 - v545;
LABEL_936:
              v535 += v547;
            }
            v339 = v535 + 4;
            if ( v339 > v453 )
            {
LABEL_938:
              v281 = (v50 + 2 - v529);
              if ( &v246[v339] == v9 )
                goto LABEL_1019;
              v453 = v339;
            }
          }
        }
LABEL_940:
        if ( v529 > v472 )
        {
          if ( --v470 )
          {
            v469 = chainTable[v529 & v471];
            if ( v469 >= v461 )
              continue;
          }
        }
        break;
      }
LABEL_943:
      v339 = v453;
LABEL_1019:
      v7 = v670;
      base = v666;
      LODWORD(dictLimit) = v667;
      v110 = v668;
      v209 = v681;
      if ( v339 >= 4 && (4 * v339 - (__clz(v281 + 1) ^ 0x1F)) > (4 * v677 + 7 - (__clz(v681 + 1) ^ 0x1F)) )
      {
LABEL_1021:
        v211 = v675;
        v11 = v246;
        v209 = v281;
        v677 = v339;
        v669 = v246;
        if ( v246 >= v110 )
          break;
        continue;
      }
      break;
    }
LABEL_1022:
    if ( !v209 )
      goto LABEL_1039;
LABEL_1023:
    v590 = v669;
    v10 = v659;
    v592 = v656;
    v591 = seqStore;
    v593 = v669 + 2 - (base + v209);
    v594 = v209;
    if ( dictLimit <= v593 )
      v595 = base;
    else
      v595 = v680;
    v596 = v655;
    if ( dictLimit <= v593 )
      v596 = v659;
    if ( v669 <= src )
    {
      v597 = v677;
    }
    else
    {
      v597 = v677;
      if ( &v595[(v669 + 2 - (base + v209))] > v596 )
      {
        v598 = (v669 - 1);
        v599 = &v595[(v669 + 2 - (base + v209)) - 1];
        while ( *v598 == *v599 )
        {
          ++v597;
          v600 = v598 - 1;
          if ( v598 > src )
          {
            v234 = v599-- > v596;
            --v598;
            if ( v234 )
              continue;
          }
          v590 = (v600 + 1);
          goto LABEL_1037;
        }
        v590 = (v598 + 1);
      }
    }
LABEL_1037:
    v8 = v7;
    v7 = v209 - 2;
LABEL_1040:
    lit = v591->lit;
    v602 = v590 - src;
    v603 = v597 - 3;
    if ( v590 <= v592 )
    {
      *lit = *src;
      v608 = v591->lit;
      v16 = v661;
      v15 = v662;
      if ( v602 > 0x10 )
      {
        v609 = v608 + 16;
        v610 = &v608[v602];
        v611 = (src + 16);
        do
        {
          v612 = *v611++;
          *v609++ = v612;
        }
        while ( v609 < v610 );
        goto LABEL_1060;
      }
      v591->lit = &v608[v602];
    }
    else
    {
      v16 = v661;
      v15 = v662;
      if ( v592 >= src )
      {
        v604 = &lit[v592 - src];
        do
        {
          v605 = *src;
          src = src + 16;
          *lit = v605;
          lit += 16;
        }
        while ( lit < v604 );
        src = v592;
        lit = v604;
      }
      if ( src < v590 )
      {
        v606 = v590 - src;
        if ( v590 - src < 0x20 )
        {
          v607 = lit;
          goto LABEL_1059;
        }
        if ( lit < v590 && src < v590 + lit - src )
        {
          v607 = lit;
          goto LABEL_1059;
        }
        v613 = (src + 16);
        v607 = &lit[v606 & 0xFFFFFFFFFFFFFFE0LL];
        src = src + (v606 & 0xFFFFFFFFFFFFFFE0LL);
        v614 = lit + 16;
        v615 = v606 & 0xFFFFFFFFFFFFFFE0LL;
        do
        {
          v616 = *(v613 - 1);
          v617 = *v613;
          v613 += 2;
          v615 -= 32LL;
          *(v614 - 1) = v616;
          *v614 = v617;
          v614 += 2;
        }
        while ( v615 );
        if ( (v606 & 0xFFFFFFFFFFFFFFE0LL) != v606 )
        {
          do
          {
LABEL_1059:
            v618 = *src;
            src = src + 1;
            *v607++ = v618;
          }
          while ( src < v590 );
        }
      }
LABEL_1060:
      v591->lit += v602;
      if ( v602 >= 0x10000 )
      {
        v619 = (v591->sequences - v591->sequencesStart) >> 3;
        v591->longLengthID = 1;
        v591->longLengthPos = v619;
      }
    }
    sequences = v591->sequences;
    sequences->litLength = v602;
    sequences->offset = v594 + 1;
    if ( v603 >= 0x10000 )
    {
      v621 = (sequences - v591->sequencesStart) >> 3;
      v591->longLengthID = 2;
      v591->longLengthPos = v621;
    }
    src = (v590 + v597);
    sequences->matchLength = v603;
    v622 = sequences + 1;
    v591->sequences = sequences + 1;
    if ( v590 + v597 > v110 )
    {
LABEL_1131:
      v11 = src;
      if ( src >= v110 )
        goto LABEL_1138;
LABEL_6:
      LODWORD(lowLimit) = ms->window.lowLimit;
      continue;
    }
    break;
  }
  v623 = v7;
  v624 = v8;
  while ( 2 )
  {
    v627 = ms->window.lowLimit;
    v7 = v624;
    v628 = src - base - v624;
    if ( src - base - v627 > v678 && ms->loadedDictEnd == 0 )
      v627 = src - base - v678;
    if ( v628 >= dictLimit )
      v630 = base;
    else
      v630 = v680;
    v624 = v623;
    if ( (v679 - v628) < 3 || v628 <= v627 || *src != *&v630[v628] )
    {
      v8 = v7;
      v7 = v623;
      goto LABEL_1131;
    }
    if ( v628 >= dictLimit )
      v631 = v9;
    else
      v631 = v16;
    v632 = &v630[v628 + 4];
    v633 = src + 4;
    v634 = src + v631 - &v630[v628];
    if ( v634 >= v9 )
      v634 = v9;
    if ( v634 - 7 <= v633 )
    {
      v637 = &v630[v628 + 4];
      v638 = src + 4;
    }
    else
    {
      v635 = *v633 ^ *v632;
      if ( v635 )
      {
        v636 = __clz(__rbit64(v635)) >> 3;
        goto LABEL_1102;
      }
      v637 = &v630[v628 + 12];
      v638 = src + 12;
      while ( v638 < v634 - 7 )
      {
        v640 = *v637;
        v637 += 8;
        v639 = v640;
        v641 = *v638;
        v638 += 8;
        v642 = v641 ^ v639;
        if ( v642 )
        {
          v638 = &v638[(__clz(__rbit64(v642)) >> 3) - 8];
          goto LABEL_1101;
        }
      }
    }
    if ( v638 < v634 - 3 && *v637 == *v638 )
    {
      v638 += 4;
      v637 += 4;
    }
    if ( v638 < v634 - 1 && *v637 == *v638 )
    {
      v638 += 2;
      v637 += 2;
    }
    if ( v638 < v634 && *v637 == *v638 )
      ++v638;
LABEL_1101:
    v636 = v638 - v633;
LABEL_1102:
    if ( &v632[v636] == v631 )
    {
      v643 = &v633[v636];
      if ( v14 <= v643 )
      {
        v625 = v10;
        v626 = v643;
LABEL_1107:
        if ( v626 < v683 && *v625 == *v626 )
        {
          v626 += 4;
          v625 += 4;
        }
        if ( v626 < v682 && *v625 == *v626 )
        {
          v626 += 2;
          v625 += 2;
        }
        if ( v626 < v9 && *v625 == *v626 )
          ++v626;
      }
      else
      {
        v644 = *v643 ^ *v10;
        if ( v644 )
        {
          v645 = __clz(__rbit64(v644)) >> 3;
          goto LABEL_1122;
        }
        v646 = src + v636;
        do
        {
          v647 = &v646[v644];
          if ( &v646[v644 + 12] >= v14 )
          {
            v625 = v15 + v644;
            v626 = src + v636 + v644 + 12;
            goto LABEL_1107;
          }
          v648 = *(v15 + v644);
          v644 += 8LL;
          v649 = *(v647 + 12) ^ v648;
        }
        while ( !v649 );
        v626 = src + v636 + (__clz(__rbit64(v649)) >> 3) + v644 + 4;
      }
      v645 = v626 - v643;
LABEL_1122:
      v636 += v645;
    }
    v650 = v636 + 1;
    if ( src <= v592 )
    {
      *v591->lit = *src;
      v622 = v591->sequences;
    }
    v651 = v636 + 4;
    v622->litLength = 0;
    v622->offset = 1;
    if ( v650 >= 0x10000 )
    {
      v652 = (v622 - v591->sequencesStart) >> 3;
      v591->longLengthID = 2;
      v591->longLengthPos = v652;
    }
    src = src + v651;
    v622->matchLength = v650;
    ++v622;
    v623 = v7;
    v8 = v624;
    v11 = src;
    v591->sequences = v622;
    if ( src <= v110 )
      continue;
    break;
  }
  if ( src < v110 )
    goto LABEL_6;
LABEL_1138:
  rep = v654;
LABEL_1139:
  *rep = v7;
  rep[1] = v8;
  return v9 - src;
}
