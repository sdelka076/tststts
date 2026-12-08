//
// Group: LogicResources
// Total functions: 2
//

//----- (0000000000421B04) ----------------------------------------------------
unsigned __int64 *LogicResources::createDataTableResourcesArray()
{
  unsigned __int64 *v0; // x19
  __int64 v1; // x20
  int *v2; // x23
  int v3; // w24
  int v4; // w25
  __int64 v5; // x0
  unsigned __int64 v6; // x0
  __int64 *v7; // x8
  __int64 v8; // x9
  unsigned __int64 v9; // x21
  __int64 v10; // x11
  int v11; // w9
  _QWORD *v12; // x10
  __int64 v13; // x9
  bool v14; // cc
  __int64 v15; // x10
  _OWORD *v16; // x14
  __int64 *v17; // x13
  __int128 *v18; // x8
  __int64 v19; // x15
  __int128 v20; // q0
  __int128 v21; // q1
  __int64 v22; // t1
  unsigned __int64 v23; // x8
  __int64 v24; // x20
  int v25; // w24
  int v26; // w25
  __int64 v27; // x0
  unsigned __int64 v28; // x0
  __int64 *v29; // x8
  __int64 v30; // x9
  unsigned __int64 v31; // x21
  __int64 v32; // x11
  int v33; // w9
  _QWORD *v34; // x10
  __int64 v35; // x9
  __int64 v36; // x10
  _OWORD *v37; // x14
  __int64 *v38; // x13
  __int128 *v39; // x8
  __int64 v40; // x15
  __int128 v41; // q0
  __int128 v42; // q1
  __int64 v43; // t1
  unsigned __int64 v44; // x8
  __int64 v45; // x20
  int v46; // w24
  int v47; // w25
  __int64 v48; // x0
  unsigned __int64 v49; // x0
  __int64 *v50; // x8
  __int64 v51; // x9
  unsigned __int64 v52; // x21
  __int64 v53; // x11
  int v54; // w9
  _QWORD *v55; // x10
  __int64 v56; // x9
  __int64 v57; // x10
  _OWORD *v58; // x14
  __int64 *v59; // x13
  __int128 *v60; // x8
  __int64 v61; // x15
  __int128 v62; // q0
  __int128 v63; // q1
  __int64 v64; // t1
  unsigned __int64 v65; // x8
  __int64 v66; // x20
  int v67; // w24
  int v68; // w25
  __int64 v69; // x0
  unsigned __int64 v70; // x0
  __int64 *v71; // x8
  __int64 v72; // x9
  unsigned __int64 v73; // x21
  __int64 v74; // x11
  int v75; // w9
  _QWORD *v76; // x10
  __int64 v77; // x9
  __int64 v78; // x10
  _OWORD *v79; // x14
  __int64 *v80; // x13
  __int128 *v81; // x8
  __int64 v82; // x15
  __int128 v83; // q0
  __int128 v84; // q1
  __int64 v85; // t1
  unsigned __int64 v86; // x8
  __int64 v87; // x20
  int v88; // w24
  int v89; // w25
  __int64 v90; // x0
  unsigned __int64 v91; // x0
  __int64 *v92; // x8
  __int64 v93; // x9
  unsigned __int64 v94; // x21
  __int64 v95; // x11
  int v96; // w9
  _QWORD *v97; // x10
  __int64 v98; // x9
  __int64 v99; // x10
  _OWORD *v100; // x14
  __int64 *v101; // x13
  __int128 *v102; // x8
  __int64 v103; // x15
  __int128 v104; // q0
  __int128 v105; // q1
  __int64 v106; // t1
  unsigned __int64 v107; // x8
  __int64 v108; // x20
  int v109; // w24
  int v110; // w25
  __int64 v111; // x0
  unsigned __int64 v112; // x0
  __int64 *v113; // x8
  __int64 v114; // x9
  unsigned __int64 v115; // x21
  __int64 v116; // x11
  int v117; // w9
  _QWORD *v118; // x10
  __int64 v119; // x9
  __int64 v120; // x10
  _OWORD *v121; // x14
  __int64 *v122; // x13
  __int128 *v123; // x8
  __int64 v124; // x15
  __int128 v125; // q0
  __int128 v126; // q1
  __int64 v127; // t1
  unsigned __int64 v128; // x8
  __int64 v129; // x20
  int v130; // w24
  int v131; // w25
  __int64 v132; // x0
  unsigned __int64 v133; // x0
  __int64 *v134; // x8
  __int64 v135; // x9
  unsigned __int64 v136; // x21
  __int64 v137; // x11
  int v138; // w9
  _QWORD *v139; // x10
  __int64 v140; // x9
  __int64 v141; // x10
  _OWORD *v142; // x14
  __int64 *v143; // x13
  __int128 *v144; // x8
  __int64 v145; // x15
  __int128 v146; // q0
  __int128 v147; // q1
  __int64 v148; // t1
  unsigned __int64 v149; // x8
  __int64 v150; // x20
  int v151; // w24
  int v152; // w25
  __int64 v153; // x0
  unsigned __int64 v154; // x0
  __int64 *v155; // x8
  __int64 v156; // x9
  unsigned __int64 v157; // x21
  __int64 v158; // x11
  int v159; // w9
  _QWORD *v160; // x10
  __int64 v161; // x9
  __int64 v162; // x10
  _OWORD *v163; // x14
  __int64 *v164; // x13
  __int128 *v165; // x8
  __int64 v166; // x15
  __int128 v167; // q0
  __int128 v168; // q1
  __int64 v169; // t1
  unsigned __int64 v170; // x8
  __int64 v171; // x20
  int v172; // w24
  int v173; // w25
  __int64 v174; // x0
  unsigned __int64 v175; // x0
  __int64 *v176; // x8
  __int64 v177; // x9
  unsigned __int64 v178; // x21
  __int64 v179; // x11
  int v180; // w9
  _QWORD *v181; // x10
  __int64 v182; // x9
  __int64 v183; // x10
  _OWORD *v184; // x14
  __int64 *v185; // x13
  __int128 *v186; // x8
  __int64 v187; // x15
  __int128 v188; // q0
  __int128 v189; // q1
  __int64 v190; // t1
  unsigned __int64 v191; // x8
  __int64 v192; // x20
  int v193; // w24
  int v194; // w25
  __int64 v195; // x0
  unsigned __int64 v196; // x0
  __int64 *v197; // x8
  __int64 v198; // x9
  unsigned __int64 v199; // x21
  __int64 v200; // x11
  int v201; // w9
  _QWORD *v202; // x10
  __int64 v203; // x9
  __int64 v204; // x10
  _OWORD *v205; // x14
  __int64 *v206; // x13
  __int128 *v207; // x8
  __int64 v208; // x15
  __int128 v209; // q0
  __int128 v210; // q1
  __int64 v211; // t1
  unsigned __int64 v212; // x8
  __int64 v213; // x20
  int v214; // w24
  int v215; // w25
  __int64 v216; // x0
  unsigned __int64 v217; // x0
  __int64 *v218; // x8
  __int64 v219; // x9
  unsigned __int64 v220; // x21
  __int64 v221; // x11
  int v222; // w9
  _QWORD *v223; // x10
  __int64 v224; // x9
  __int64 v225; // x10
  _OWORD *v226; // x14
  __int64 *v227; // x13
  __int128 *v228; // x8
  __int64 v229; // x15
  __int128 v230; // q0
  __int128 v231; // q1
  __int64 v232; // t1
  unsigned __int64 v233; // x8
  __int64 v234; // x20
  int v235; // w24
  int v236; // w25
  __int64 v237; // x0
  unsigned __int64 v238; // x0
  __int64 *v239; // x8
  __int64 v240; // x9
  unsigned __int64 v241; // x21
  __int64 v242; // x11
  int v243; // w9
  _QWORD *v244; // x10
  __int64 v245; // x9
  __int64 v246; // x10
  _OWORD *v247; // x14
  __int64 *v248; // x13
  __int128 *v249; // x8
  __int64 v250; // x15
  __int128 v251; // q0
  __int128 v252; // q1
  __int64 v253; // t1
  unsigned __int64 v254; // x8
  __int64 v255; // x20
  int v256; // w24
  int v257; // w25
  __int64 v258; // x0
  unsigned __int64 v259; // x0
  __int64 *v260; // x8
  __int64 v261; // x9
  unsigned __int64 v262; // x21
  __int64 v263; // x11
  int v264; // w9
  _QWORD *v265; // x10
  __int64 v266; // x9
  __int64 v267; // x10
  _OWORD *v268; // x14
  __int64 *v269; // x13
  __int128 *v270; // x8
  __int64 v271; // x15
  __int128 v272; // q0
  __int128 v273; // q1
  __int64 v274; // t1
  unsigned __int64 v275; // x8
  __int64 v276; // x20
  int v277; // w24
  int v278; // w25
  __int64 v279; // x0
  unsigned __int64 v280; // x0
  __int64 *v281; // x8
  __int64 v282; // x9
  unsigned __int64 v283; // x21
  __int64 v284; // x11
  int v285; // w9
  _QWORD *v286; // x10
  __int64 v287; // x9
  __int64 v288; // x10
  _OWORD *v289; // x14
  __int64 *v290; // x13
  __int128 *v291; // x8
  __int64 v292; // x15
  __int128 v293; // q0
  __int128 v294; // q1
  __int64 v295; // t1
  unsigned __int64 v296; // x8
  __int64 v297; // x20
  int v298; // w24
  int v299; // w25
  __int64 v300; // x0
  unsigned __int64 v301; // x0
  __int64 *v302; // x8
  __int64 v303; // x9
  unsigned __int64 v304; // x21
  __int64 v305; // x11
  int v306; // w9
  _QWORD *v307; // x10
  __int64 v308; // x9
  __int64 v309; // x10
  _OWORD *v310; // x14
  __int64 *v311; // x13
  __int128 *v312; // x8
  __int64 v313; // x15
  __int128 v314; // q0
  __int128 v315; // q1
  __int64 v316; // t1
  unsigned __int64 v317; // x8
  __int64 v318; // x20
  int v319; // w24
  int v320; // w25
  __int64 v321; // x0
  unsigned __int64 v322; // x0
  __int64 *v323; // x8
  __int64 v324; // x9
  unsigned __int64 v325; // x21
  __int64 v326; // x11
  int v327; // w9
  _QWORD *v328; // x10
  __int64 v329; // x9
  __int64 v330; // x10
  _OWORD *v331; // x14
  __int64 *v332; // x13
  __int128 *v333; // x8
  __int64 v334; // x15
  __int128 v335; // q0
  __int128 v336; // q1
  __int64 v337; // t1
  unsigned __int64 v338; // x8
  __int64 v339; // x20
  int v340; // w24
  int v341; // w25
  __int64 v342; // x0
  unsigned __int64 v343; // x0
  __int64 *v344; // x8
  __int64 v345; // x9
  unsigned __int64 v346; // x21
  __int64 v347; // x11
  int v348; // w9
  _QWORD *v349; // x10
  __int64 v350; // x9
  __int64 v351; // x10
  _OWORD *v352; // x14
  __int64 *v353; // x13
  __int128 *v354; // x8
  __int64 v355; // x15
  __int128 v356; // q0
  __int128 v357; // q1
  __int64 v358; // t1
  unsigned __int64 v359; // x8
  __int64 v360; // x20
  int v361; // w24
  int v362; // w25
  __int64 v363; // x0
  unsigned __int64 v364; // x0
  __int64 *v365; // x8
  __int64 v366; // x9
  unsigned __int64 v367; // x21
  __int64 v368; // x11
  int v369; // w9
  _QWORD *v370; // x10
  __int64 v371; // x9
  __int64 v372; // x10
  _OWORD *v373; // x14
  __int64 *v374; // x13
  __int128 *v375; // x8
  __int64 v376; // x15
  __int128 v377; // q0
  __int128 v378; // q1
  __int64 v379; // t1
  unsigned __int64 v380; // x8
  __int64 v381; // x20
  int v382; // w24
  int v383; // w25
  __int64 v384; // x0
  unsigned __int64 v385; // x0
  __int64 *v386; // x8
  __int64 v387; // x9
  unsigned __int64 v388; // x21
  __int64 v389; // x11
  int v390; // w9
  _QWORD *v391; // x10
  __int64 v392; // x9
  __int64 v393; // x10
  _OWORD *v394; // x14
  __int64 *v395; // x13
  __int128 *v396; // x8
  __int64 v397; // x15
  __int128 v398; // q0
  __int128 v399; // q1
  __int64 v400; // t1
  unsigned __int64 v401; // x8
  __int64 v402; // x20
  int v403; // w24
  int v404; // w25
  __int64 v405; // x0
  unsigned __int64 v406; // x0
  __int64 *v407; // x8
  __int64 v408; // x9
  unsigned __int64 v409; // x21
  __int64 v410; // x11
  int v411; // w9
  _QWORD *v412; // x10
  __int64 v413; // x9
  __int64 v414; // x10
  _OWORD *v415; // x14
  __int64 *v416; // x13
  __int128 *v417; // x8
  __int64 v418; // x15
  __int128 v419; // q0
  __int128 v420; // q1
  __int64 v421; // t1
  unsigned __int64 v422; // x8
  __int64 v423; // x20
  int v424; // w24
  int v425; // w25
  __int64 v426; // x0
  unsigned __int64 v427; // x0
  __int64 *v428; // x8
  __int64 v429; // x9
  unsigned __int64 v430; // x21
  __int64 v431; // x11
  int v432; // w9
  _QWORD *v433; // x10
  __int64 v434; // x9
  __int64 v435; // x10
  _OWORD *v436; // x14
  __int64 *v437; // x13
  __int128 *v438; // x8
  __int64 v439; // x15
  __int128 v440; // q0
  __int128 v441; // q1
  __int64 v442; // t1
  unsigned __int64 v443; // x8
  __int64 v444; // x20
  int v445; // w24
  int v446; // w25
  __int64 v447; // x0
  unsigned __int64 v448; // x0
  __int64 *v449; // x8
  __int64 v450; // x9
  unsigned __int64 v451; // x21
  __int64 v452; // x11
  int v453; // w9
  _QWORD *v454; // x10
  __int64 v455; // x9
  __int64 v456; // x10
  _OWORD *v457; // x14
  __int64 *v458; // x13
  __int128 *v459; // x8
  __int64 v460; // x15
  __int128 v461; // q0
  __int128 v462; // q1
  __int64 v463; // t1
  unsigned __int64 v464; // x8
  __int64 v465; // x20
  int v466; // w24
  int v467; // w25
  __int64 v468; // x0
  unsigned __int64 v469; // x0
  __int64 *v470; // x8
  __int64 v471; // x9
  unsigned __int64 v472; // x21
  __int64 v473; // x11
  int v474; // w9
  _QWORD *v475; // x10
  __int64 v476; // x9
  __int64 v477; // x10
  _OWORD *v478; // x14
  __int64 *v479; // x13
  __int128 *v480; // x8
  __int64 v481; // x15
  __int128 v482; // q0
  __int128 v483; // q1
  __int64 v484; // t1
  unsigned __int64 v485; // x8
  __int64 v486; // x20
  int v487; // w24
  int v488; // w25
  __int64 v489; // x0
  unsigned __int64 v490; // x0
  __int64 *v491; // x8
  __int64 v492; // x9
  unsigned __int64 v493; // x21
  __int64 v494; // x11
  int v495; // w9
  _QWORD *v496; // x10
  __int64 v497; // x9
  __int64 v498; // x10
  _OWORD *v499; // x14
  __int64 *v500; // x13
  __int128 *v501; // x8
  __int64 v502; // x15
  __int128 v503; // q0
  __int128 v504; // q1
  __int64 v505; // t1
  unsigned __int64 v506; // x8
  __int64 v507; // x20
  int v508; // w24
  int v509; // w25
  __int64 v510; // x0
  unsigned __int64 v511; // x0
  __int64 *v512; // x8
  __int64 v513; // x9
  unsigned __int64 v514; // x21
  __int64 v515; // x11
  int v516; // w9
  _QWORD *v517; // x10
  __int64 v518; // x9
  __int64 v519; // x10
  _OWORD *v520; // x14
  __int64 *v521; // x13
  __int128 *v522; // x8
  __int64 v523; // x15
  __int128 v524; // q0
  __int128 v525; // q1
  __int64 v526; // t1
  unsigned __int64 v527; // x8
  __int64 v528; // x20
  int v529; // w24
  int v530; // w25
  __int64 v531; // x0
  unsigned __int64 v532; // x0
  __int64 *v533; // x8
  __int64 v534; // x9
  unsigned __int64 v535; // x21
  __int64 v536; // x11
  int v537; // w9
  _QWORD *v538; // x10
  __int64 v539; // x9
  __int64 v540; // x10
  _OWORD *v541; // x14
  __int64 *v542; // x13
  __int128 *v543; // x8
  __int64 v544; // x15
  __int128 v545; // q0
  __int128 v546; // q1
  __int64 v547; // t1
  unsigned __int64 v548; // x8
  __int64 v549; // x20
  int v550; // w24
  int v551; // w25
  __int64 v552; // x0
  unsigned __int64 v553; // x0
  __int64 *v554; // x8
  __int64 v555; // x9
  unsigned __int64 v556; // x21
  __int64 v557; // x11
  int v558; // w9
  _QWORD *v559; // x10
  __int64 v560; // x9
  __int64 v561; // x10
  _OWORD *v562; // x14
  __int64 *v563; // x13
  __int128 *v564; // x8
  __int64 v565; // x15
  __int128 v566; // q0
  __int128 v567; // q1
  __int64 v568; // t1
  unsigned __int64 v569; // x8
  __int64 v570; // x20
  int v571; // w24
  int v572; // w25
  __int64 v573; // x0
  unsigned __int64 v574; // x0
  __int64 *v575; // x8
  __int64 v576; // x9
  unsigned __int64 v577; // x21
  __int64 v578; // x11
  int v579; // w9
  _QWORD *v580; // x10
  __int64 v581; // x9
  __int64 v582; // x10
  _OWORD *v583; // x14
  __int64 *v584; // x13
  __int128 *v585; // x8
  __int64 v586; // x15
  __int128 v587; // q0
  __int128 v588; // q1
  __int64 v589; // t1
  unsigned __int64 v590; // x8
  __int64 v591; // x20
  int v592; // w24
  int v593; // w25
  __int64 v594; // x0
  unsigned __int64 v595; // x0
  __int64 *v596; // x8
  __int64 v597; // x9
  unsigned __int64 v598; // x21
  __int64 v599; // x11
  int v600; // w9
  _QWORD *v601; // x10
  __int64 v602; // x9
  __int64 v603; // x10
  _OWORD *v604; // x14
  __int64 *v605; // x13
  __int128 *v606; // x8
  __int64 v607; // x15
  __int128 v608; // q0
  __int128 v609; // q1
  __int64 v610; // t1
  unsigned __int64 v611; // x8
  __int64 v612; // x20
  int v613; // w24
  int v614; // w25
  __int64 v615; // x0
  unsigned __int64 v616; // x0
  __int64 *v617; // x8
  __int64 v618; // x9
  unsigned __int64 v619; // x21
  __int64 v620; // x11
  int v621; // w9
  _QWORD *v622; // x10
  __int64 v623; // x9
  __int64 v624; // x10
  _OWORD *v625; // x14
  __int64 *v626; // x13
  __int128 *v627; // x8
  __int64 v628; // x15
  __int128 v629; // q0
  __int128 v630; // q1
  __int64 v631; // t1
  unsigned __int64 v632; // x8
  __int64 v633; // x20
  int v634; // w24
  int v635; // w25
  __int64 v636; // x0
  unsigned __int64 v637; // x0
  __int64 *v638; // x8
  __int64 v639; // x9
  unsigned __int64 v640; // x21
  __int64 v641; // x11
  int v642; // w9
  _QWORD *v643; // x10
  __int64 v644; // x9
  __int64 v645; // x10
  _OWORD *v646; // x14
  __int64 *v647; // x13
  __int128 *v648; // x8
  __int64 v649; // x15
  __int128 v650; // q0
  __int128 v651; // q1
  __int64 v652; // t1
  unsigned __int64 v653; // x8
  __int64 v654; // x20
  int v655; // w24
  int v656; // w25
  __int64 v657; // x0
  unsigned __int64 v658; // x0
  __int64 *v659; // x8
  __int64 v660; // x9
  unsigned __int64 v661; // x21
  __int64 v662; // x11
  int v663; // w9
  _QWORD *v664; // x10
  __int64 v665; // x9
  __int64 v666; // x10
  _OWORD *v667; // x14
  __int64 *v668; // x13
  __int128 *v669; // x8
  __int64 v670; // x15
  __int128 v671; // q0
  __int128 v672; // q1
  __int64 v673; // t1
  unsigned __int64 v674; // x8
  __int64 v675; // x20
  int v676; // w24
  int v677; // w25
  __int64 v678; // x0
  unsigned __int64 v679; // x0
  __int64 *v680; // x8
  __int64 v681; // x9
  unsigned __int64 v682; // x21
  __int64 v683; // x11
  int v684; // w9
  _QWORD *v685; // x10
  __int64 v686; // x9
  __int64 v687; // x10
  _OWORD *v688; // x14
  __int64 *v689; // x13
  __int128 *v690; // x8
  __int64 v691; // x15
  __int128 v692; // q0
  __int128 v693; // q1
  __int64 v694; // t1
  unsigned __int64 v695; // x8
  __int64 v696; // x20
  int v697; // w24
  int v698; // w25
  __int64 v699; // x0
  unsigned __int64 v700; // x0
  __int64 *v701; // x8
  __int64 v702; // x9
  unsigned __int64 v703; // x21
  __int64 v704; // x11
  int v705; // w9
  _QWORD *v706; // x10
  __int64 v707; // x9
  __int64 v708; // x10
  _OWORD *v709; // x14
  __int64 *v710; // x13
  __int128 *v711; // x8
  __int64 v712; // x15
  __int128 v713; // q0
  __int128 v714; // q1
  __int64 v715; // t1
  unsigned __int64 v716; // x8
  __int64 v717; // x20
  int v718; // w24
  int v719; // w25
  __int64 v720; // x0
  unsigned __int64 v721; // x0
  __int64 *v722; // x8
  __int64 v723; // x9
  unsigned __int64 v724; // x21
  __int64 v725; // x11
  int v726; // w9
  _QWORD *v727; // x10
  __int64 v728; // x9
  __int64 v729; // x10
  _OWORD *v730; // x14
  __int64 *v731; // x13
  __int128 *v732; // x8
  __int64 v733; // x15
  __int128 v734; // q0
  __int128 v735; // q1
  __int64 v736; // t1
  unsigned __int64 v737; // x8
  __int64 v738; // x20
  int v739; // w24
  int v740; // w25
  __int64 v741; // x0
  unsigned __int64 v742; // x0
  __int64 *v743; // x8
  __int64 v744; // x9
  unsigned __int64 v745; // x21
  __int64 v746; // x11
  int v747; // w9
  _QWORD *v748; // x10
  __int64 v749; // x9
  __int64 v750; // x10
  _OWORD *v751; // x14
  __int64 *v752; // x13
  __int128 *v753; // x8
  __int64 v754; // x15
  __int128 v755; // q0
  __int128 v756; // q1
  __int64 v757; // t1
  unsigned __int64 v758; // x8
  __int64 v759; // x20
  int v760; // w24
  int v761; // w25
  __int64 v762; // x0
  unsigned __int64 v763; // x0
  __int64 *v764; // x8
  __int64 v765; // x9
  unsigned __int64 v766; // x21
  __int64 v767; // x11
  int v768; // w9
  _QWORD *v769; // x10
  __int64 v770; // x9
  __int64 v771; // x10
  _OWORD *v772; // x14
  __int64 *v773; // x13
  __int128 *v774; // x8
  __int64 v775; // x15
  __int128 v776; // q0
  __int128 v777; // q1
  __int64 v778; // t1
  unsigned __int64 v779; // x8
  __int64 v780; // x20
  int v781; // w24
  int v782; // w25
  __int64 v783; // x0
  unsigned __int64 v784; // x0
  __int64 *v785; // x8
  __int64 v786; // x9
  unsigned __int64 v787; // x21
  __int64 v788; // x11
  int v789; // w9
  _QWORD *v790; // x10
  __int64 v791; // x9
  __int64 v792; // x10
  _OWORD *v793; // x14
  __int64 *v794; // x13
  __int128 *v795; // x8
  __int64 v796; // x15
  __int128 v797; // q0
  __int128 v798; // q1
  __int64 v799; // t1
  unsigned __int64 v800; // x8
  __int64 v801; // x20
  int v802; // w24
  int v803; // w25
  __int64 v804; // x0
  unsigned __int64 v805; // x0
  __int64 *v806; // x8
  __int64 v807; // x9
  unsigned __int64 v808; // x21
  __int64 v809; // x11
  int v810; // w9
  _QWORD *v811; // x10
  __int64 v812; // x9
  __int64 v813; // x10
  _OWORD *v814; // x14
  __int64 *v815; // x13
  __int128 *v816; // x8
  __int64 v817; // x15
  __int128 v818; // q0
  __int128 v819; // q1
  __int64 v820; // t1
  unsigned __int64 v821; // x8
  __int64 v822; // x20
  int v823; // w24
  int v824; // w25
  __int64 v825; // x0
  unsigned __int64 v826; // x0
  __int64 *v827; // x8
  __int64 v828; // x9
  unsigned __int64 v829; // x21
  __int64 v830; // x11
  int v831; // w9
  _QWORD *v832; // x10
  __int64 v833; // x9
  __int64 v834; // x10
  _OWORD *v835; // x14
  __int64 *v836; // x13
  __int128 *v837; // x8
  __int64 v838; // x15
  __int128 v839; // q0
  __int128 v840; // q1
  __int64 v841; // t1
  unsigned __int64 v842; // x8
  __int64 v843; // x20
  int v844; // w24
  int v845; // w25
  __int64 v846; // x0
  unsigned __int64 v847; // x0
  __int64 *v848; // x8
  __int64 v849; // x9
  unsigned __int64 v850; // x21
  __int64 v851; // x11
  int v852; // w9
  _QWORD *v853; // x10
  __int64 v854; // x9
  __int64 v855; // x10
  _OWORD *v856; // x14
  __int64 *v857; // x13
  __int128 *v858; // x8
  __int64 v859; // x15
  __int128 v860; // q0
  __int128 v861; // q1
  __int64 v862; // t1
  unsigned __int64 v863; // x8
  __int64 v864; // x20
  int v865; // w24
  int v866; // w25
  __int64 v867; // x0
  unsigned __int64 v868; // x0
  __int64 *v869; // x8
  __int64 v870; // x9
  unsigned __int64 v871; // x21
  __int64 v872; // x11
  int v873; // w9
  _QWORD *v874; // x10
  __int64 v875; // x9
  __int64 v876; // x10
  _OWORD *v877; // x14
  __int64 *v878; // x13
  __int128 *v879; // x8
  __int64 v880; // x15
  __int128 v881; // q0
  __int128 v882; // q1
  __int64 v883; // t1
  unsigned __int64 v884; // x8
  __int64 v885; // x20
  int v886; // w24
  int v887; // w25
  __int64 v888; // x0
  unsigned __int64 v889; // x0
  __int64 *v890; // x8
  __int64 v891; // x9
  unsigned __int64 v892; // x21
  __int64 v893; // x11
  int v894; // w9
  _QWORD *v895; // x10
  __int64 v896; // x9
  __int64 v897; // x10
  _OWORD *v898; // x14
  __int64 *v899; // x13
  __int128 *v900; // x8
  __int64 v901; // x15
  __int128 v902; // q0
  __int128 v903; // q1
  __int64 v904; // t1
  unsigned __int64 v905; // x8
  __int64 v906; // x20
  int v907; // w24
  int v908; // w25
  __int64 v909; // x0
  unsigned __int64 v910; // x0
  __int64 *v911; // x8
  __int64 v912; // x9
  unsigned __int64 v913; // x21
  __int64 v914; // x11
  int v915; // w9
  _QWORD *v916; // x10
  __int64 v917; // x9
  __int64 v918; // x10
  _OWORD *v919; // x14
  __int64 *v920; // x13
  __int128 *v921; // x8
  __int64 v922; // x15
  __int128 v923; // q0
  __int128 v924; // q1
  __int64 v925; // t1
  unsigned __int64 v926; // x8
  __int64 v927; // x20
  int v928; // w24
  int v929; // w25
  __int64 v930; // x0
  unsigned __int64 v931; // x0
  __int64 *v932; // x8
  __int64 v933; // x9
  unsigned __int64 v934; // x21
  __int64 v935; // x11
  int v936; // w9
  _QWORD *v937; // x10
  __int64 v938; // x9
  __int64 v939; // x10
  _OWORD *v940; // x14
  __int64 *v941; // x13
  __int128 *v942; // x8
  __int64 v943; // x15
  __int128 v944; // q0
  __int128 v945; // q1
  __int64 v946; // t1
  unsigned __int64 v947; // x8
  __int64 v948; // x20
  int v949; // w24
  int v950; // w25
  __int64 v951; // x0
  unsigned __int64 v952; // x0
  __int64 *v953; // x8
  __int64 v954; // x9
  unsigned __int64 v955; // x21
  __int64 v956; // x11
  int v957; // w9
  _QWORD *v958; // x10
  __int64 v959; // x9
  __int64 v960; // x10
  _OWORD *v961; // x14
  __int64 *v962; // x13
  __int128 *v963; // x8
  __int64 v964; // x15
  __int128 v965; // q0
  __int128 v966; // q1
  __int64 v967; // t1
  unsigned __int64 v968; // x8
  __int64 v969; // x20
  int v970; // w24
  int v971; // w25
  __int64 v972; // x0
  unsigned __int64 v973; // x0
  __int64 *v974; // x8
  __int64 v975; // x9
  unsigned __int64 v976; // x21
  __int64 v977; // x11
  int v978; // w9
  _QWORD *v979; // x10
  __int64 v980; // x9
  __int64 v981; // x10
  _OWORD *v982; // x14
  __int64 *v983; // x13
  __int128 *v984; // x8
  __int64 v985; // x15
  __int128 v986; // q0
  __int128 v987; // q1
  __int64 v988; // t1
  unsigned __int64 v989; // x8
  __int64 v990; // x20
  int v991; // w24
  int v992; // w25
  __int64 v993; // x0
  unsigned __int64 v994; // x0
  __int64 *v995; // x8
  __int64 v996; // x9
  unsigned __int64 v997; // x21
  __int64 v998; // x11
  int v999; // w9
  _QWORD *v1000; // x10
  __int64 v1001; // x9
  __int64 v1002; // x10
  _OWORD *v1003; // x14
  __int64 *v1004; // x13
  __int128 *v1005; // x8
  __int64 v1006; // x15
  __int128 v1007; // q0
  __int128 v1008; // q1
  __int64 v1009; // t1
  unsigned __int64 v1010; // x8
  __int64 v1011; // x20
  int v1012; // w24
  int v1013; // w25
  __int64 v1014; // x0
  unsigned __int64 v1015; // x0
  __int64 *v1016; // x8
  __int64 v1017; // x9
  unsigned __int64 v1018; // x21
  __int64 v1019; // x11
  int v1020; // w9
  _QWORD *v1021; // x10
  __int64 v1022; // x9
  __int64 v1023; // x10
  _OWORD *v1024; // x14
  __int64 *v1025; // x13
  __int128 *v1026; // x8
  __int64 v1027; // x15
  __int128 v1028; // q0
  __int128 v1029; // q1
  __int64 v1030; // t1
  unsigned __int64 v1031; // x8
  __int64 v1032; // x20
  int v1033; // w24
  int v1034; // w25
  __int64 v1035; // x0
  unsigned __int64 v1036; // x0
  __int64 *v1037; // x8
  __int64 v1038; // x9
  unsigned __int64 v1039; // x21
  __int64 v1040; // x11
  int v1041; // w9
  _QWORD *v1042; // x10
  __int64 v1043; // x9
  __int64 v1044; // x10
  _OWORD *v1045; // x14
  __int64 *v1046; // x13
  __int128 *v1047; // x8
  __int64 v1048; // x15
  __int128 v1049; // q0
  __int128 v1050; // q1
  __int64 v1051; // t1
  unsigned __int64 v1052; // x8
  __int64 v1053; // x20
  int v1054; // w24
  int v1055; // w25
  __int64 v1056; // x0
  unsigned __int64 v1057; // x0
  __int64 *v1058; // x8
  __int64 v1059; // x9
  unsigned __int64 v1060; // x21
  __int64 v1061; // x11
  int v1062; // w9
  _QWORD *v1063; // x10
  __int64 v1064; // x9
  __int64 v1065; // x10
  _OWORD *v1066; // x14
  __int64 *v1067; // x13
  __int128 *v1068; // x8
  __int64 v1069; // x15
  __int128 v1070; // q0
  __int128 v1071; // q1
  __int64 v1072; // t1
  unsigned __int64 v1073; // x8
  __int64 v1074; // x20
  int v1075; // w24
  int v1076; // w25
  __int64 v1077; // x0
  unsigned __int64 v1078; // x0
  __int64 *v1079; // x8
  __int64 v1080; // x9
  unsigned __int64 v1081; // x21
  __int64 v1082; // x11
  int v1083; // w9
  _QWORD *v1084; // x10
  __int64 v1085; // x9
  __int64 v1086; // x10
  _OWORD *v1087; // x14
  __int64 *v1088; // x13
  __int128 *v1089; // x8
  __int64 v1090; // x15
  __int128 v1091; // q0
  __int128 v1092; // q1
  __int64 v1093; // t1
  unsigned __int64 v1094; // x8
  __int64 v1095; // x20
  int v1096; // w24
  int v1097; // w25
  __int64 v1098; // x0
  unsigned __int64 v1099; // x0
  __int64 *v1100; // x8
  __int64 v1101; // x9
  unsigned __int64 v1102; // x21
  __int64 v1103; // x11
  int v1104; // w9
  _QWORD *v1105; // x10
  __int64 v1106; // x9
  __int64 v1107; // x10
  _OWORD *v1108; // x14
  __int64 *v1109; // x13
  __int128 *v1110; // x8
  __int64 v1111; // x15
  __int128 v1112; // q0
  __int128 v1113; // q1
  __int64 v1114; // t1
  unsigned __int64 v1115; // x8
  __int64 v1116; // x20
  int v1117; // w24
  int v1118; // w25
  __int64 v1119; // x0
  unsigned __int64 v1120; // x0
  __int64 *v1121; // x8
  __int64 v1122; // x9
  unsigned __int64 v1123; // x21
  __int64 v1124; // x11
  int v1125; // w9
  _QWORD *v1126; // x10
  __int64 v1127; // x9
  __int64 v1128; // x10
  _OWORD *v1129; // x14
  __int64 *v1130; // x13
  __int128 *v1131; // x8
  __int64 v1132; // x15
  __int128 v1133; // q0
  __int128 v1134; // q1
  __int64 v1135; // t1
  unsigned __int64 v1136; // x8
  __int64 v1137; // x20
  int v1138; // w24
  int v1139; // w25
  __int64 v1140; // x0
  unsigned __int64 v1141; // x0
  __int64 *v1142; // x8
  __int64 v1143; // x9
  unsigned __int64 v1144; // x21
  __int64 v1145; // x11
  int v1146; // w9
  _QWORD *v1147; // x10
  __int64 v1148; // x9
  __int64 v1149; // x10
  _OWORD *v1150; // x14
  __int64 *v1151; // x13
  __int128 *v1152; // x8
  __int64 v1153; // x15
  __int128 v1154; // q0
  __int128 v1155; // q1
  __int64 v1156; // t1
  unsigned __int64 v1157; // x8
  __int64 v1158; // x20
  int v1159; // w24
  int v1160; // w25
  __int64 v1161; // x0
  unsigned __int64 v1162; // x0
  __int64 *v1163; // x8
  __int64 v1164; // x9
  unsigned __int64 v1165; // x21
  __int64 v1166; // x11
  int v1167; // w9
  _QWORD *v1168; // x10
  __int64 v1169; // x9
  __int64 v1170; // x10
  _OWORD *v1171; // x14
  __int64 *v1172; // x13
  __int128 *v1173; // x8
  __int64 v1174; // x15
  __int128 v1175; // q0
  __int128 v1176; // q1
  __int64 v1177; // t1
  unsigned __int64 v1178; // x8
  _BYTE v1180[16]; // [xsp+8h] [xbp-3B8h] BYREF
  _BYTE v1181[16]; // [xsp+18h] [xbp-3A8h] BYREF
  _BYTE v1182[16]; // [xsp+28h] [xbp-398h] BYREF
  _BYTE v1183[16]; // [xsp+38h] [xbp-388h] BYREF
  _BYTE v1184[16]; // [xsp+48h] [xbp-378h] BYREF
  _BYTE v1185[16]; // [xsp+58h] [xbp-368h] BYREF
  _BYTE v1186[16]; // [xsp+68h] [xbp-358h] BYREF
  _BYTE v1187[16]; // [xsp+78h] [xbp-348h] BYREF
  _BYTE v1188[16]; // [xsp+88h] [xbp-338h] BYREF
  _BYTE v1189[16]; // [xsp+98h] [xbp-328h] BYREF
  _BYTE v1190[16]; // [xsp+A8h] [xbp-318h] BYREF
  _BYTE v1191[16]; // [xsp+B8h] [xbp-308h] BYREF
  _BYTE v1192[16]; // [xsp+C8h] [xbp-2F8h] BYREF
  _BYTE v1193[16]; // [xsp+D8h] [xbp-2E8h] BYREF
  _BYTE v1194[16]; // [xsp+E8h] [xbp-2D8h] BYREF
  _BYTE v1195[16]; // [xsp+F8h] [xbp-2C8h] BYREF
  _BYTE v1196[16]; // [xsp+108h] [xbp-2B8h] BYREF
  _BYTE v1197[16]; // [xsp+118h] [xbp-2A8h] BYREF
  _BYTE v1198[16]; // [xsp+128h] [xbp-298h] BYREF
  _BYTE v1199[16]; // [xsp+138h] [xbp-288h] BYREF
  _BYTE v1200[16]; // [xsp+148h] [xbp-278h] BYREF
  _BYTE v1201[16]; // [xsp+158h] [xbp-268h] BYREF
  _BYTE v1202[16]; // [xsp+168h] [xbp-258h] BYREF
  _BYTE v1203[16]; // [xsp+178h] [xbp-248h] BYREF
  _BYTE v1204[16]; // [xsp+188h] [xbp-238h] BYREF
  _BYTE v1205[16]; // [xsp+198h] [xbp-228h] BYREF
  _BYTE v1206[16]; // [xsp+1A8h] [xbp-218h] BYREF
  _BYTE v1207[16]; // [xsp+1B8h] [xbp-208h] BYREF
  _BYTE v1208[16]; // [xsp+1C8h] [xbp-1F8h] BYREF
  _BYTE v1209[16]; // [xsp+1D8h] [xbp-1E8h] BYREF
  _BYTE v1210[16]; // [xsp+1E8h] [xbp-1D8h] BYREF
  _BYTE v1211[16]; // [xsp+1F8h] [xbp-1C8h] BYREF
  _BYTE v1212[16]; // [xsp+208h] [xbp-1B8h] BYREF
  _BYTE v1213[16]; // [xsp+218h] [xbp-1A8h] BYREF
  _BYTE v1214[16]; // [xsp+228h] [xbp-198h] BYREF
  _BYTE v1215[16]; // [xsp+238h] [xbp-188h] BYREF
  _BYTE v1216[16]; // [xsp+248h] [xbp-178h] BYREF
  _BYTE v1217[16]; // [xsp+258h] [xbp-168h] BYREF
  _BYTE v1218[16]; // [xsp+268h] [xbp-158h] BYREF
  _BYTE v1219[16]; // [xsp+278h] [xbp-148h] BYREF
  _BYTE v1220[16]; // [xsp+288h] [xbp-138h] BYREF
  _BYTE v1221[16]; // [xsp+298h] [xbp-128h] BYREF
  _BYTE v1222[16]; // [xsp+2A8h] [xbp-118h] BYREF
  _BYTE v1223[16]; // [xsp+2B8h] [xbp-108h] BYREF
  _BYTE v1224[16]; // [xsp+2C8h] [xbp-F8h] BYREF
  _BYTE v1225[16]; // [xsp+2D8h] [xbp-E8h] BYREF
  _BYTE v1226[16]; // [xsp+2E8h] [xbp-D8h] BYREF
  _BYTE v1227[16]; // [xsp+2F8h] [xbp-C8h] BYREF
  _BYTE v1228[16]; // [xsp+308h] [xbp-B8h] BYREF
  _BYTE v1229[16]; // [xsp+318h] [xbp-A8h] BYREF
  _BYTE v1230[16]; // [xsp+328h] [xbp-98h] BYREF
  _BYTE v1231[16]; // [xsp+338h] [xbp-88h] BYREF
  _BYTE v1232[16]; // [xsp+348h] [xbp-78h] BYREF
  _BYTE v1233[16]; // [xsp+358h] [xbp-68h] BYREF
  _BYTE v1234[16]; // [xsp+368h] [xbp-58h] BYREF
  __int64 v1235; // [xsp+378h] [xbp-48h]

  v1235 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v0 = ___Znwm(0x10u);
  *v0 = 0;
  v0[1] = 65;
  *v0 = ___Znam(520);
  v1 = ___Znwm(0x20u);
  String::String(v1234, "csv_logic/locales.csv");
  LogicDataTableResource::LogicDataTableResource(v1, v1234, 1, 0);
  v2 = v0 + 3;
  v3 = *(v0 + 3);
  if ( v3 != *(v0 + 2) )
    goto LABEL_22;
  v4 = 2 * v3 ? 2 * v3 : 5;
  if ( v3 >= v4 )
    goto LABEL_22;
  if ( v4 >> 61 )
    v5 = -1;
  else
    v5 = 8LL * v4;
  v6 = ___Znam(v5);
  v7 = *v0;
  v8 = (v3 - 1);
  v9 = v6;
  if ( v3 >= 1 )
  {
    v10 = v8 + 1;
    if ( (v8 + 1) >= 4 )
    {
      v13 = 8 * v8 + 8;
      if ( v6 >= v7 + v13 || (v14 = v6 + v13 > v7, v11 = v3, v12 = v6, !v14) )
      {
        v15 = v10 & 0x1FFFFFFFCLL;
        v16 = (v6 + 16);
        v11 = v3 - (v10 & 0xFFFFFFFC);
        v17 = &v7[v15];
        v12 = (v6 + v15 * 8);
        v18 = (v7 + 2);
        v19 = v10 & 0x1FFFFFFFCLL;
        do
        {
          v20 = *(v18 - 1);
          v21 = *v18;
          v19 -= 4;
          v18 += 2;
          *(v16 - 1) = v20;
          *v16 = v21;
          v16 += 2;
        }
        while ( v19 );
        v7 = v17;
        if ( v10 == (v10 & 0x1FFFFFFFCLL) )
          goto LABEL_18;
      }
    }
    else
    {
      v11 = v3;
      v12 = v6;
    }
    do
    {
      v22 = *v7++;
      --v11;
      *v12++ = v22;
    }
    while ( v11 > 0 );
LABEL_18:
    v7 = *v0;
  }
  if ( v7 )
  {
    ___ZdaPv(v7);
    v3 = *v2;
  }
  *v0 = v9;
  *(v0 + 2) = v4;
LABEL_22:
  v23 = *v0;
  *(v0 + 3) = v3 + 1;
  *(v23 + 8LL * v3) = v1;
  String::~String(v1234);
  v24 = ___Znwm(0x20u);
  String::String(v1233, "csv_logic/globals.csv");
  LogicDataTableResource::LogicDataTableResource(v24, v1233, 3, 0);
  v25 = *(v0 + 3);
  if ( v25 != *(v0 + 2) )
    goto LABEL_43;
  v26 = 2 * v25 ? 2 * v25 : 5;
  if ( v25 >= v26 )
    goto LABEL_43;
  if ( v26 >> 61 )
    v27 = -1;
  else
    v27 = 8LL * v26;
  v28 = ___Znam(v27);
  v29 = *v0;
  v30 = (v25 - 1);
  v31 = v28;
  if ( v25 >= 1 )
  {
    v32 = v30 + 1;
    if ( (v30 + 1) >= 4 )
    {
      v35 = 8 * v30 + 8;
      if ( v28 >= v29 + v35 || (v14 = v28 + v35 > v29, v33 = v25, v34 = v28, !v14) )
      {
        v36 = v32 & 0x1FFFFFFFCLL;
        v37 = (v28 + 16);
        v33 = v25 - (v32 & 0xFFFFFFFC);
        v38 = &v29[v36];
        v34 = (v28 + v36 * 8);
        v39 = (v29 + 2);
        v40 = v32 & 0x1FFFFFFFCLL;
        do
        {
          v41 = *(v39 - 1);
          v42 = *v39;
          v40 -= 4;
          v39 += 2;
          *(v37 - 1) = v41;
          *v37 = v42;
          v37 += 2;
        }
        while ( v40 );
        v29 = v38;
        if ( v32 == (v32 & 0x1FFFFFFFCLL) )
          goto LABEL_39;
      }
    }
    else
    {
      v33 = v25;
      v34 = v28;
    }
    do
    {
      v43 = *v29++;
      --v33;
      *v34++ = v43;
    }
    while ( v33 > 0 );
LABEL_39:
    v29 = *v0;
  }
  if ( v29 )
  {
    ___ZdaPv(v29);
    v25 = *v2;
  }
  *v0 = v31;
  *(v0 + 2) = v26;
LABEL_43:
  v44 = *v0;
  *(v0 + 3) = v25 + 1;
  *(v44 + 8LL * v25) = v24;
  String::~String(v1233);
  v45 = ___Znwm(0x20u);
  String::String(v1232, "csv_logic/resources.csv");
  LogicDataTableResource::LogicDataTableResource(v45, v1232, 5, 0);
  v46 = *(v0 + 3);
  if ( v46 != *(v0 + 2) )
    goto LABEL_64;
  v47 = 2 * v46 ? 2 * v46 : 5;
  if ( v46 >= v47 )
    goto LABEL_64;
  if ( v47 >> 61 )
    v48 = -1;
  else
    v48 = 8LL * v47;
  v49 = ___Znam(v48);
  v50 = *v0;
  v51 = (v46 - 1);
  v52 = v49;
  if ( v46 >= 1 )
  {
    v53 = v51 + 1;
    if ( (v51 + 1) >= 4 )
    {
      v56 = 8 * v51 + 8;
      if ( v49 >= v50 + v56 || (v14 = v49 + v56 > v50, v54 = v46, v55 = v49, !v14) )
      {
        v57 = v53 & 0x1FFFFFFFCLL;
        v58 = (v49 + 16);
        v54 = v46 - (v53 & 0xFFFFFFFC);
        v59 = &v50[v57];
        v55 = (v49 + v57 * 8);
        v60 = (v50 + 2);
        v61 = v53 & 0x1FFFFFFFCLL;
        do
        {
          v62 = *(v60 - 1);
          v63 = *v60;
          v61 -= 4;
          v60 += 2;
          *(v58 - 1) = v62;
          *v58 = v63;
          v58 += 2;
        }
        while ( v61 );
        v50 = v59;
        if ( v53 == (v53 & 0x1FFFFFFFCLL) )
          goto LABEL_60;
      }
    }
    else
    {
      v54 = v46;
      v55 = v49;
    }
    do
    {
      v64 = *v50++;
      --v54;
      *v55++ = v64;
    }
    while ( v54 > 0 );
LABEL_60:
    v50 = *v0;
  }
  if ( v50 )
  {
    ___ZdaPv(v50);
    v46 = *v2;
  }
  *v0 = v52;
  *(v0 + 2) = v47;
LABEL_64:
  v65 = *v0;
  *(v0 + 3) = v46 + 1;
  *(v65 + 8LL * v46) = v45;
  String::~String(v1232);
  v66 = ___Znwm(0x20u);
  String::String(v1231, "csv_logic/projectiles.csv");
  LogicDataTableResource::LogicDataTableResource(v66, v1231, 6, 0);
  v67 = *(v0 + 3);
  if ( v67 != *(v0 + 2) )
    goto LABEL_85;
  v68 = 2 * v67 ? 2 * v67 : 5;
  if ( v67 >= v68 )
    goto LABEL_85;
  if ( v68 >> 61 )
    v69 = -1;
  else
    v69 = 8LL * v68;
  v70 = ___Znam(v69);
  v71 = *v0;
  v72 = (v67 - 1);
  v73 = v70;
  if ( v67 >= 1 )
  {
    v74 = v72 + 1;
    if ( (v72 + 1) >= 4 )
    {
      v77 = 8 * v72 + 8;
      if ( v70 >= v71 + v77 || (v14 = v70 + v77 > v71, v75 = v67, v76 = v70, !v14) )
      {
        v78 = v74 & 0x1FFFFFFFCLL;
        v79 = (v70 + 16);
        v75 = v67 - (v74 & 0xFFFFFFFC);
        v80 = &v71[v78];
        v76 = (v70 + v78 * 8);
        v81 = (v71 + 2);
        v82 = v74 & 0x1FFFFFFFCLL;
        do
        {
          v83 = *(v81 - 1);
          v84 = *v81;
          v82 -= 4;
          v81 += 2;
          *(v79 - 1) = v83;
          *v79 = v84;
          v79 += 2;
        }
        while ( v82 );
        v71 = v80;
        if ( v74 == (v74 & 0x1FFFFFFFCLL) )
          goto LABEL_81;
      }
    }
    else
    {
      v75 = v67;
      v76 = v70;
    }
    do
    {
      v85 = *v71++;
      --v75;
      *v76++ = v85;
    }
    while ( v75 > 0 );
LABEL_81:
    v71 = *v0;
  }
  if ( v71 )
  {
    ___ZdaPv(v71);
    v67 = *v2;
  }
  *v0 = v73;
  *(v0 + 2) = v68;
LABEL_85:
  v86 = *v0;
  *(v0 + 3) = v67 + 1;
  *(v86 + 8LL * v67) = v66;
  String::~String(v1231);
  v87 = ___Znwm(0x20u);
  String::String(v1230, "csv_logic/regions.csv");
  LogicDataTableResource::LogicDataTableResource(v87, v1230, 14, 0);
  v88 = *(v0 + 3);
  if ( v88 != *(v0 + 2) )
    goto LABEL_106;
  v89 = 2 * v88 ? 2 * v88 : 5;
  if ( v88 >= v89 )
    goto LABEL_106;
  if ( v89 >> 61 )
    v90 = -1;
  else
    v90 = 8LL * v89;
  v91 = ___Znam(v90);
  v92 = *v0;
  v93 = (v88 - 1);
  v94 = v91;
  if ( v88 >= 1 )
  {
    v95 = v93 + 1;
    if ( (v93 + 1) >= 4 )
    {
      v98 = 8 * v93 + 8;
      if ( v91 >= v92 + v98 || (v14 = v91 + v98 > v92, v96 = v88, v97 = v91, !v14) )
      {
        v99 = v95 & 0x1FFFFFFFCLL;
        v100 = (v91 + 16);
        v96 = v88 - (v95 & 0xFFFFFFFC);
        v101 = &v92[v99];
        v97 = (v91 + v99 * 8);
        v102 = (v92 + 2);
        v103 = v95 & 0x1FFFFFFFCLL;
        do
        {
          v104 = *(v102 - 1);
          v105 = *v102;
          v103 -= 4;
          v102 += 2;
          *(v100 - 1) = v104;
          *v100 = v105;
          v100 += 2;
        }
        while ( v103 );
        v92 = v101;
        if ( v95 == (v95 & 0x1FFFFFFFCLL) )
          goto LABEL_102;
      }
    }
    else
    {
      v96 = v88;
      v97 = v91;
    }
    do
    {
      v106 = *v92++;
      --v96;
      *v97++ = v106;
    }
    while ( v96 > 0 );
LABEL_102:
    v92 = *v0;
  }
  if ( v92 )
  {
    ___ZdaPv(v92);
    v88 = *v2;
  }
  *v0 = v94;
  *(v0 + 2) = v89;
LABEL_106:
  v107 = *v0;
  *(v0 + 3) = v88 + 1;
  *(v107 + 8LL * v88) = v87;
  String::~String(v1230);
  v108 = ___Znwm(0x20u);
  String::String(v1229, "csv_logic/locations.csv");
  LogicDataTableResource::LogicDataTableResource(v108, v1229, 15, 0);
  v109 = *(v0 + 3);
  if ( v109 != *(v0 + 2) )
    goto LABEL_127;
  v110 = 2 * v109 ? 2 * v109 : 5;
  if ( v109 >= v110 )
    goto LABEL_127;
  if ( v110 >> 61 )
    v111 = -1;
  else
    v111 = 8LL * v110;
  v112 = ___Znam(v111);
  v113 = *v0;
  v114 = (v109 - 1);
  v115 = v112;
  if ( v109 >= 1 )
  {
    v116 = v114 + 1;
    if ( (v114 + 1) >= 4 )
    {
      v119 = 8 * v114 + 8;
      if ( v112 >= v113 + v119 || (v14 = v112 + v119 > v113, v117 = v109, v118 = v112, !v14) )
      {
        v120 = v116 & 0x1FFFFFFFCLL;
        v121 = (v112 + 16);
        v117 = v109 - (v116 & 0xFFFFFFFC);
        v122 = &v113[v120];
        v118 = (v112 + v120 * 8);
        v123 = (v113 + 2);
        v124 = v116 & 0x1FFFFFFFCLL;
        do
        {
          v125 = *(v123 - 1);
          v126 = *v123;
          v124 -= 4;
          v123 += 2;
          *(v121 - 1) = v125;
          *v121 = v126;
          v121 += 2;
        }
        while ( v124 );
        v113 = v122;
        if ( v116 == (v116 & 0x1FFFFFFFCLL) )
          goto LABEL_123;
      }
    }
    else
    {
      v117 = v109;
      v118 = v112;
    }
    do
    {
      v127 = *v113++;
      --v117;
      *v118++ = v127;
    }
    while ( v117 > 0 );
LABEL_123:
    v113 = *v0;
  }
  if ( v113 )
  {
    ___ZdaPv(v113);
    v109 = *v2;
  }
  *v0 = v115;
  *(v0 + 2) = v110;
LABEL_127:
  v128 = *v0;
  *(v0 + 3) = v109 + 1;
  *(v128 + 8LL * v109) = v108;
  String::~String(v1229);
  v129 = ___Znwm(0x20u);
  String::String(v1228, "csv_client/music.csv");
  LogicDataTableResource::LogicDataTableResource(v129, v1228, 12, 0);
  v130 = *(v0 + 3);
  if ( v130 != *(v0 + 2) )
    goto LABEL_148;
  v131 = 2 * v130 ? 2 * v130 : 5;
  if ( v130 >= v131 )
    goto LABEL_148;
  if ( v131 >> 61 )
    v132 = -1;
  else
    v132 = 8LL * v131;
  v133 = ___Znam(v132);
  v134 = *v0;
  v135 = (v130 - 1);
  v136 = v133;
  if ( v130 >= 1 )
  {
    v137 = v135 + 1;
    if ( (v135 + 1) >= 4 )
    {
      v140 = 8 * v135 + 8;
      if ( v133 >= v134 + v140 || (v14 = v133 + v140 > v134, v138 = v130, v139 = v133, !v14) )
      {
        v141 = v137 & 0x1FFFFFFFCLL;
        v142 = (v133 + 16);
        v138 = v130 - (v137 & 0xFFFFFFFC);
        v143 = &v134[v141];
        v139 = (v133 + v141 * 8);
        v144 = (v134 + 2);
        v145 = v137 & 0x1FFFFFFFCLL;
        do
        {
          v146 = *(v144 - 1);
          v147 = *v144;
          v145 -= 4;
          v144 += 2;
          *(v142 - 1) = v146;
          *v142 = v147;
          v142 += 2;
        }
        while ( v145 );
        v134 = v143;
        if ( v137 == (v137 & 0x1FFFFFFFCLL) )
          goto LABEL_144;
      }
    }
    else
    {
      v138 = v130;
      v139 = v133;
    }
    do
    {
      v148 = *v134++;
      --v138;
      *v139++ = v148;
    }
    while ( v138 > 0 );
LABEL_144:
    v134 = *v0;
  }
  if ( v134 )
  {
    ___ZdaPv(v134);
    v130 = *v2;
  }
  *v0 = v136;
  *(v0 + 2) = v131;
LABEL_148:
  v149 = *v0;
  *(v0 + 3) = v130 + 1;
  *(v149 + 8LL * v130) = v129;
  String::~String(v1228);
  v150 = ___Znwm(0x20u);
  String::String(v1227, "csv_client/billing_packages.csv");
  LogicDataTableResource::LogicDataTableResource(v150, v1227, 2, 0);
  v151 = *(v0 + 3);
  if ( v151 != *(v0 + 2) )
    goto LABEL_169;
  v152 = 2 * v151 ? 2 * v151 : 5;
  if ( v151 >= v152 )
    goto LABEL_169;
  if ( v152 >> 61 )
    v153 = -1;
  else
    v153 = 8LL * v152;
  v154 = ___Znam(v153);
  v155 = *v0;
  v156 = (v151 - 1);
  v157 = v154;
  if ( v151 >= 1 )
  {
    v158 = v156 + 1;
    if ( (v156 + 1) >= 4 )
    {
      v161 = 8 * v156 + 8;
      if ( v154 >= v155 + v161 || (v14 = v154 + v161 > v155, v159 = v151, v160 = v154, !v14) )
      {
        v162 = v158 & 0x1FFFFFFFCLL;
        v163 = (v154 + 16);
        v159 = v151 - (v158 & 0xFFFFFFFC);
        v164 = &v155[v162];
        v160 = (v154 + v162 * 8);
        v165 = (v155 + 2);
        v166 = v158 & 0x1FFFFFFFCLL;
        do
        {
          v167 = *(v165 - 1);
          v168 = *v165;
          v166 -= 4;
          v165 += 2;
          *(v163 - 1) = v167;
          *v163 = v168;
          v163 += 2;
        }
        while ( v166 );
        v155 = v164;
        if ( v158 == (v158 & 0x1FFFFFFFCLL) )
          goto LABEL_165;
      }
    }
    else
    {
      v159 = v151;
      v160 = v154;
    }
    do
    {
      v169 = *v155++;
      --v159;
      *v160++ = v169;
    }
    while ( v159 > 0 );
LABEL_165:
    v155 = *v0;
  }
  if ( v155 )
  {
    ___ZdaPv(v155);
    v151 = *v2;
  }
  *v0 = v157;
  *(v0 + 2) = v152;
LABEL_169:
  v170 = *v0;
  *(v0 + 3) = v151 + 1;
  *(v170 + 8LL * v151) = v150;
  String::~String(v1227);
  v171 = ___Znwm(0x20u);
  String::String(v1226, "csv_client/sounds.csv");
  LogicDataTableResource::LogicDataTableResource(v171, v1226, 4, 0);
  v172 = *(v0 + 3);
  if ( v172 != *(v0 + 2) )
    goto LABEL_190;
  v173 = 2 * v172 ? 2 * v172 : 5;
  if ( v172 >= v173 )
    goto LABEL_190;
  if ( v173 >> 61 )
    v174 = -1;
  else
    v174 = 8LL * v173;
  v175 = ___Znam(v174);
  v176 = *v0;
  v177 = (v172 - 1);
  v178 = v175;
  if ( v172 >= 1 )
  {
    v179 = v177 + 1;
    if ( (v177 + 1) >= 4 )
    {
      v182 = 8 * v177 + 8;
      if ( v175 >= v176 + v182 || (v14 = v175 + v182 > v176, v180 = v172, v181 = v175, !v14) )
      {
        v183 = v179 & 0x1FFFFFFFCLL;
        v184 = (v175 + 16);
        v180 = v172 - (v179 & 0xFFFFFFFC);
        v185 = &v176[v183];
        v181 = (v175 + v183 * 8);
        v186 = (v176 + 2);
        v187 = v179 & 0x1FFFFFFFCLL;
        do
        {
          v188 = *(v186 - 1);
          v189 = *v186;
          v187 -= 4;
          v186 += 2;
          *(v184 - 1) = v188;
          *v184 = v189;
          v184 += 2;
        }
        while ( v187 );
        v176 = v185;
        if ( v179 == (v179 & 0x1FFFFFFFCLL) )
          goto LABEL_186;
      }
    }
    else
    {
      v180 = v172;
      v181 = v175;
    }
    do
    {
      v190 = *v176++;
      --v180;
      *v181++ = v190;
    }
    while ( v180 > 0 );
LABEL_186:
    v176 = *v0;
  }
  if ( v176 )
  {
    ___ZdaPv(v176);
    v172 = *v2;
  }
  *v0 = v178;
  *(v0 + 2) = v173;
LABEL_190:
  v191 = *v0;
  *(v0 + 3) = v172 + 1;
  *(v191 + 8LL * v172) = v171;
  String::~String(v1226);
  v192 = ___Znwm(0x20u);
  String::String(v1225, "csv_client/effects.csv");
  LogicDataTableResource::LogicDataTableResource(v192, v1225, 7, 0);
  v193 = *(v0 + 3);
  if ( v193 != *(v0 + 2) )
    goto LABEL_211;
  v194 = 2 * v193 ? 2 * v193 : 5;
  if ( v193 >= v194 )
    goto LABEL_211;
  if ( v194 >> 61 )
    v195 = -1;
  else
    v195 = 8LL * v194;
  v196 = ___Znam(v195);
  v197 = *v0;
  v198 = (v193 - 1);
  v199 = v196;
  if ( v193 >= 1 )
  {
    v200 = v198 + 1;
    if ( (v198 + 1) >= 4 )
    {
      v203 = 8 * v198 + 8;
      if ( v196 >= v197 + v203 || (v14 = v196 + v203 > v197, v201 = v193, v202 = v196, !v14) )
      {
        v204 = v200 & 0x1FFFFFFFCLL;
        v205 = (v196 + 16);
        v201 = v193 - (v200 & 0xFFFFFFFC);
        v206 = &v197[v204];
        v202 = (v196 + v204 * 8);
        v207 = (v197 + 2);
        v208 = v200 & 0x1FFFFFFFCLL;
        do
        {
          v209 = *(v207 - 1);
          v210 = *v207;
          v208 -= 4;
          v207 += 2;
          *(v205 - 1) = v209;
          *v205 = v210;
          v205 += 2;
        }
        while ( v208 );
        v197 = v206;
        if ( v200 == (v200 & 0x1FFFFFFFCLL) )
          goto LABEL_207;
      }
    }
    else
    {
      v201 = v193;
      v202 = v196;
    }
    do
    {
      v211 = *v197++;
      --v201;
      *v202++ = v211;
    }
    while ( v201 > 0 );
LABEL_207:
    v197 = *v0;
  }
  if ( v197 )
  {
    ___ZdaPv(v197);
    v193 = *v2;
  }
  *v0 = v199;
  *(v0 + 2) = v194;
LABEL_211:
  v212 = *v0;
  *(v0 + 3) = v193 + 1;
  *(v212 + 8LL * v193) = v192;
  String::~String(v1225);
  v213 = ___Znwm(0x20u);
  String::String(v1224, "csv_client/particle_emitters.csv");
  LogicDataTableResource::LogicDataTableResource(v213, v1224, 10, 0);
  v214 = *(v0 + 3);
  if ( v214 != *(v0 + 2) )
    goto LABEL_232;
  v215 = 2 * v214 ? 2 * v214 : 5;
  if ( v214 >= v215 )
    goto LABEL_232;
  if ( v215 >> 61 )
    v216 = -1;
  else
    v216 = 8LL * v215;
  v217 = ___Znam(v216);
  v218 = *v0;
  v219 = (v214 - 1);
  v220 = v217;
  if ( v214 >= 1 )
  {
    v221 = v219 + 1;
    if ( (v219 + 1) >= 4 )
    {
      v224 = 8 * v219 + 8;
      if ( v217 >= v218 + v224 || (v14 = v217 + v224 > v218, v222 = v214, v223 = v217, !v14) )
      {
        v225 = v221 & 0x1FFFFFFFCLL;
        v226 = (v217 + 16);
        v222 = v214 - (v221 & 0xFFFFFFFC);
        v227 = &v218[v225];
        v223 = (v217 + v225 * 8);
        v228 = (v218 + 2);
        v229 = v221 & 0x1FFFFFFFCLL;
        do
        {
          v230 = *(v228 - 1);
          v231 = *v228;
          v229 -= 4;
          v228 += 2;
          *(v226 - 1) = v230;
          *v226 = v231;
          v226 += 2;
        }
        while ( v229 );
        v218 = v227;
        if ( v221 == (v221 & 0x1FFFFFFFCLL) )
          goto LABEL_228;
      }
    }
    else
    {
      v222 = v214;
      v223 = v217;
    }
    do
    {
      v232 = *v218++;
      --v222;
      *v223++ = v232;
    }
    while ( v222 > 0 );
LABEL_228:
    v218 = *v0;
  }
  if ( v218 )
  {
    ___ZdaPv(v218);
    v214 = *v2;
  }
  *v0 = v220;
  *(v0 + 2) = v215;
LABEL_232:
  v233 = *v0;
  *(v0 + 3) = v214 + 1;
  *(v233 + 8LL * v214) = v213;
  String::~String(v1224);
  v234 = ___Znwm(0x20u);
  String::String(v1223, "csv_client/health_bars.csv");
  LogicDataTableResource::LogicDataTableResource(v234, v1223, 11, 0);
  v235 = *(v0 + 3);
  if ( v235 != *(v0 + 2) )
    goto LABEL_253;
  v236 = 2 * v235 ? 2 * v235 : 5;
  if ( v235 >= v236 )
    goto LABEL_253;
  if ( v236 >> 61 )
    v237 = -1;
  else
    v237 = 8LL * v236;
  v238 = ___Znam(v237);
  v239 = *v0;
  v240 = (v235 - 1);
  v241 = v238;
  if ( v235 >= 1 )
  {
    v242 = v240 + 1;
    if ( (v240 + 1) >= 4 )
    {
      v245 = 8 * v240 + 8;
      if ( v238 >= v239 + v245 || (v14 = v238 + v245 > v239, v243 = v235, v244 = v238, !v14) )
      {
        v246 = v242 & 0x1FFFFFFFCLL;
        v247 = (v238 + 16);
        v243 = v235 - (v242 & 0xFFFFFFFC);
        v248 = &v239[v246];
        v244 = (v238 + v246 * 8);
        v249 = (v239 + 2);
        v250 = v242 & 0x1FFFFFFFCLL;
        do
        {
          v251 = *(v249 - 1);
          v252 = *v249;
          v250 -= 4;
          v249 += 2;
          *(v247 - 1) = v251;
          *v247 = v252;
          v247 += 2;
        }
        while ( v250 );
        v239 = v248;
        if ( v242 == (v242 & 0x1FFFFFFFCLL) )
          goto LABEL_249;
      }
    }
    else
    {
      v243 = v235;
      v244 = v238;
    }
    do
    {
      v253 = *v239++;
      --v243;
      *v244++ = v253;
    }
    while ( v243 > 0 );
LABEL_249:
    v239 = *v0;
  }
  if ( v239 )
  {
    ___ZdaPv(v239);
    v235 = *v2;
  }
  *v0 = v241;
  *(v0 + 2) = v236;
LABEL_253:
  v254 = *v0;
  *(v0 + 3) = v235 + 1;
  *(v254 + 8LL * v235) = v234;
  String::~String(v1223);
  v255 = ___Znwm(0x20u);
  String::String(v1222, "csv_client/client_globals.csv");
  LogicDataTableResource::LogicDataTableResource(v255, v1222, 9, 0);
  v256 = *(v0 + 3);
  if ( v256 != *(v0 + 2) )
    goto LABEL_274;
  v257 = 2 * v256 ? 2 * v256 : 5;
  if ( v256 >= v257 )
    goto LABEL_274;
  if ( v257 >> 61 )
    v258 = -1;
  else
    v258 = 8LL * v257;
  v259 = ___Znam(v258);
  v260 = *v0;
  v261 = (v256 - 1);
  v262 = v259;
  if ( v256 >= 1 )
  {
    v263 = v261 + 1;
    if ( (v261 + 1) >= 4 )
    {
      v266 = 8 * v261 + 8;
      if ( v259 >= v260 + v266 || (v14 = v259 + v266 > v260, v264 = v256, v265 = v259, !v14) )
      {
        v267 = v263 & 0x1FFFFFFFCLL;
        v268 = (v259 + 16);
        v264 = v256 - (v263 & 0xFFFFFFFC);
        v269 = &v260[v267];
        v265 = (v259 + v267 * 8);
        v270 = (v260 + 2);
        v271 = v263 & 0x1FFFFFFFCLL;
        do
        {
          v272 = *(v270 - 1);
          v273 = *v270;
          v271 -= 4;
          v270 += 2;
          *(v268 - 1) = v272;
          *v268 = v273;
          v268 += 2;
        }
        while ( v271 );
        v260 = v269;
        if ( v263 == (v263 & 0x1FFFFFFFCLL) )
          goto LABEL_270;
      }
    }
    else
    {
      v264 = v256;
      v265 = v259;
    }
    do
    {
      v274 = *v260++;
      --v264;
      *v265++ = v274;
    }
    while ( v264 > 0 );
LABEL_270:
    v260 = *v0;
  }
  if ( v260 )
  {
    ___ZdaPv(v260);
    v256 = *v2;
  }
  *v0 = v262;
  *(v0 + 2) = v257;
LABEL_274:
  v275 = *v0;
  *(v0 + 3) = v256 + 1;
  *(v275 + 8LL * v256) = v255;
  String::~String(v1222);
  v276 = ___Znwm(0x20u);
  String::String(v1221, "csv_client/credits.csv");
  LogicDataTableResource::LogicDataTableResource(v276, v1221, 13, 0);
  v277 = *(v0 + 3);
  if ( v277 != *(v0 + 2) )
    goto LABEL_295;
  v278 = 2 * v277 ? 2 * v277 : 5;
  if ( v277 >= v278 )
    goto LABEL_295;
  if ( v278 >> 61 )
    v279 = -1;
  else
    v279 = 8LL * v278;
  v280 = ___Znam(v279);
  v281 = *v0;
  v282 = (v277 - 1);
  v283 = v280;
  if ( v277 >= 1 )
  {
    v284 = v282 + 1;
    if ( (v282 + 1) >= 4 )
    {
      v287 = 8 * v282 + 8;
      if ( v280 >= v281 + v287 || (v14 = v280 + v287 > v281, v285 = v277, v286 = v280, !v14) )
      {
        v288 = v284 & 0x1FFFFFFFCLL;
        v289 = (v280 + 16);
        v285 = v277 - (v284 & 0xFFFFFFFC);
        v290 = &v281[v288];
        v286 = (v280 + v288 * 8);
        v291 = (v281 + 2);
        v292 = v284 & 0x1FFFFFFFCLL;
        do
        {
          v293 = *(v291 - 1);
          v294 = *v291;
          v292 -= 4;
          v291 += 2;
          *(v289 - 1) = v293;
          *v289 = v294;
          v289 += 2;
        }
        while ( v292 );
        v281 = v290;
        if ( v284 == (v284 & 0x1FFFFFFFCLL) )
          goto LABEL_291;
      }
    }
    else
    {
      v285 = v277;
      v286 = v280;
    }
    do
    {
      v295 = *v281++;
      --v285;
      *v286++ = v295;
    }
    while ( v285 > 0 );
LABEL_291:
    v281 = *v0;
  }
  if ( v281 )
  {
    ___ZdaPv(v281);
    v277 = *v2;
  }
  *v0 = v283;
  *(v0 + 2) = v278;
LABEL_295:
  v296 = *v0;
  *(v0 + 3) = v277 + 1;
  *(v296 + 8LL * v277) = v276;
  String::~String(v1221);
  v297 = ___Znwm(0x20u);
  String::String(v1220, "csv_logic/characters.csv");
  LogicDataTableResource::LogicDataTableResource(v297, v1220, 16, 0);
  v298 = *(v0 + 3);
  if ( v298 != *(v0 + 2) )
    goto LABEL_316;
  v299 = 2 * v298 ? 2 * v298 : 5;
  if ( v298 >= v299 )
    goto LABEL_316;
  if ( v299 >> 61 )
    v300 = -1;
  else
    v300 = 8LL * v299;
  v301 = ___Znam(v300);
  v302 = *v0;
  v303 = (v298 - 1);
  v304 = v301;
  if ( v298 >= 1 )
  {
    v305 = v303 + 1;
    if ( (v303 + 1) >= 4 )
    {
      v308 = 8 * v303 + 8;
      if ( v301 >= v302 + v308 || (v14 = v301 + v308 > v302, v306 = v298, v307 = v301, !v14) )
      {
        v309 = v305 & 0x1FFFFFFFCLL;
        v310 = (v301 + 16);
        v306 = v298 - (v305 & 0xFFFFFFFC);
        v311 = &v302[v309];
        v307 = (v301 + v309 * 8);
        v312 = (v302 + 2);
        v313 = v305 & 0x1FFFFFFFCLL;
        do
        {
          v314 = *(v312 - 1);
          v315 = *v312;
          v313 -= 4;
          v312 += 2;
          *(v310 - 1) = v314;
          *v310 = v315;
          v310 += 2;
        }
        while ( v313 );
        v302 = v311;
        if ( v305 == (v305 & 0x1FFFFFFFCLL) )
          goto LABEL_312;
      }
    }
    else
    {
      v306 = v298;
      v307 = v301;
    }
    do
    {
      v316 = *v302++;
      --v306;
      *v307++ = v316;
    }
    while ( v306 > 0 );
LABEL_312:
    v302 = *v0;
  }
  if ( v302 )
  {
    ___ZdaPv(v302);
    v298 = *v2;
  }
  *v0 = v304;
  *(v0 + 2) = v299;
LABEL_316:
  v317 = *v0;
  *(v0 + 3) = v298 + 1;
  *(v317 + 8LL * v298) = v297;
  String::~String(v1220);
  v318 = ___Znwm(0x20u);
  String::String(v1219, "csv_logic/area_effects.csv");
  LogicDataTableResource::LogicDataTableResource(v318, v1219, 17, 0);
  v319 = *(v0 + 3);
  if ( v319 != *(v0 + 2) )
    goto LABEL_337;
  v320 = 2 * v319 ? 2 * v319 : 5;
  if ( v319 >= v320 )
    goto LABEL_337;
  if ( v320 >> 61 )
    v321 = -1;
  else
    v321 = 8LL * v320;
  v322 = ___Znam(v321);
  v323 = *v0;
  v324 = (v319 - 1);
  v325 = v322;
  if ( v319 >= 1 )
  {
    v326 = v324 + 1;
    if ( (v324 + 1) >= 4 )
    {
      v329 = 8 * v324 + 8;
      if ( v322 >= v323 + v329 || (v14 = v322 + v329 > v323, v327 = v319, v328 = v322, !v14) )
      {
        v330 = v326 & 0x1FFFFFFFCLL;
        v331 = (v322 + 16);
        v327 = v319 - (v326 & 0xFFFFFFFC);
        v332 = &v323[v330];
        v328 = (v322 + v330 * 8);
        v333 = (v323 + 2);
        v334 = v326 & 0x1FFFFFFFCLL;
        do
        {
          v335 = *(v333 - 1);
          v336 = *v333;
          v334 -= 4;
          v333 += 2;
          *(v331 - 1) = v335;
          *v331 = v336;
          v331 += 2;
        }
        while ( v334 );
        v323 = v332;
        if ( v326 == (v326 & 0x1FFFFFFFCLL) )
          goto LABEL_333;
      }
    }
    else
    {
      v327 = v319;
      v328 = v322;
    }
    do
    {
      v337 = *v323++;
      --v327;
      *v328++ = v337;
    }
    while ( v327 > 0 );
LABEL_333:
    v323 = *v0;
  }
  if ( v323 )
  {
    ___ZdaPv(v323);
    v319 = *v2;
  }
  *v0 = v325;
  *(v0 + 2) = v320;
LABEL_337:
  v338 = *v0;
  *(v0 + 3) = v319 + 1;
  *(v338 + 8LL * v319) = v318;
  String::~String(v1219);
  v339 = ___Znwm(0x20u);
  String::String(v1218, "csv_logic/items.csv");
  LogicDataTableResource::LogicDataTableResource(v339, v1218, 18, 0);
  v340 = *(v0 + 3);
  if ( v340 != *(v0 + 2) )
    goto LABEL_358;
  v341 = 2 * v340 ? 2 * v340 : 5;
  if ( v340 >= v341 )
    goto LABEL_358;
  if ( v341 >> 61 )
    v342 = -1;
  else
    v342 = 8LL * v341;
  v343 = ___Znam(v342);
  v344 = *v0;
  v345 = (v340 - 1);
  v346 = v343;
  if ( v340 >= 1 )
  {
    v347 = v345 + 1;
    if ( (v345 + 1) >= 4 )
    {
      v350 = 8 * v345 + 8;
      if ( v343 >= v344 + v350 || (v14 = v343 + v350 > v344, v348 = v340, v349 = v343, !v14) )
      {
        v351 = v347 & 0x1FFFFFFFCLL;
        v352 = (v343 + 16);
        v348 = v340 - (v347 & 0xFFFFFFFC);
        v353 = &v344[v351];
        v349 = (v343 + v351 * 8);
        v354 = (v344 + 2);
        v355 = v347 & 0x1FFFFFFFCLL;
        do
        {
          v356 = *(v354 - 1);
          v357 = *v354;
          v355 -= 4;
          v354 += 2;
          *(v352 - 1) = v356;
          *v352 = v357;
          v352 += 2;
        }
        while ( v355 );
        v344 = v353;
        if ( v347 == (v347 & 0x1FFFFFFFCLL) )
          goto LABEL_354;
      }
    }
    else
    {
      v348 = v340;
      v349 = v343;
    }
    do
    {
      v358 = *v344++;
      --v348;
      *v349++ = v358;
    }
    while ( v348 > 0 );
LABEL_354:
    v344 = *v0;
  }
  if ( v344 )
  {
    ___ZdaPv(v344);
    v340 = *v2;
  }
  *v0 = v346;
  *(v0 + 2) = v341;
LABEL_358:
  v359 = *v0;
  *(v0 + 3) = v340 + 1;
  *(v359 + 8LL * v340) = v339;
  String::~String(v1218);
  v360 = ___Znwm(0x20u);
  String::String(v1217, "csv_logic/maps.csv");
  LogicDataTableResource::LogicDataTableResource(v360, v1217, 19, 0);
  v361 = *(v0 + 3);
  if ( v361 != *(v0 + 2) )
    goto LABEL_379;
  v362 = 2 * v361 ? 2 * v361 : 5;
  if ( v361 >= v362 )
    goto LABEL_379;
  if ( v362 >> 61 )
    v363 = -1;
  else
    v363 = 8LL * v362;
  v364 = ___Znam(v363);
  v365 = *v0;
  v366 = (v361 - 1);
  v367 = v364;
  if ( v361 >= 1 )
  {
    v368 = v366 + 1;
    if ( (v366 + 1) >= 4 )
    {
      v371 = 8 * v366 + 8;
      if ( v364 >= v365 + v371 || (v14 = v364 + v371 > v365, v369 = v361, v370 = v364, !v14) )
      {
        v372 = v368 & 0x1FFFFFFFCLL;
        v373 = (v364 + 16);
        v369 = v361 - (v368 & 0xFFFFFFFC);
        v374 = &v365[v372];
        v370 = (v364 + v372 * 8);
        v375 = (v365 + 2);
        v376 = v368 & 0x1FFFFFFFCLL;
        do
        {
          v377 = *(v375 - 1);
          v378 = *v375;
          v376 -= 4;
          v375 += 2;
          *(v373 - 1) = v377;
          *v373 = v378;
          v373 += 2;
        }
        while ( v376 );
        v365 = v374;
        if ( v368 == (v368 & 0x1FFFFFFFCLL) )
          goto LABEL_375;
      }
    }
    else
    {
      v369 = v361;
      v370 = v364;
    }
    do
    {
      v379 = *v365++;
      --v369;
      *v370++ = v379;
    }
    while ( v369 > 0 );
LABEL_375:
    v365 = *v0;
  }
  if ( v365 )
  {
    ___ZdaPv(v365);
    v361 = *v2;
  }
  *v0 = v367;
  *(v0 + 2) = v362;
LABEL_379:
  v380 = *v0;
  *(v0 + 3) = v361 + 1;
  *(v380 + 8LL * v361) = v360;
  String::~String(v1217);
  v381 = ___Znwm(0x20u);
  String::String(v1216, "csv_logic/skills.csv");
  LogicDataTableResource::LogicDataTableResource(v381, v1216, 20, 0);
  v382 = *(v0 + 3);
  if ( v382 != *(v0 + 2) )
    goto LABEL_400;
  v383 = 2 * v382 ? 2 * v382 : 5;
  if ( v382 >= v383 )
    goto LABEL_400;
  if ( v383 >> 61 )
    v384 = -1;
  else
    v384 = 8LL * v383;
  v385 = ___Znam(v384);
  v386 = *v0;
  v387 = (v382 - 1);
  v388 = v385;
  if ( v382 >= 1 )
  {
    v389 = v387 + 1;
    if ( (v387 + 1) >= 4 )
    {
      v392 = 8 * v387 + 8;
      if ( v385 >= v386 + v392 || (v14 = v385 + v392 > v386, v390 = v382, v391 = v385, !v14) )
      {
        v393 = v389 & 0x1FFFFFFFCLL;
        v394 = (v385 + 16);
        v390 = v382 - (v389 & 0xFFFFFFFC);
        v395 = &v386[v393];
        v391 = (v385 + v393 * 8);
        v396 = (v386 + 2);
        v397 = v389 & 0x1FFFFFFFCLL;
        do
        {
          v398 = *(v396 - 1);
          v399 = *v396;
          v397 -= 4;
          v396 += 2;
          *(v394 - 1) = v398;
          *v394 = v399;
          v394 += 2;
        }
        while ( v397 );
        v386 = v395;
        if ( v389 == (v389 & 0x1FFFFFFFCLL) )
          goto LABEL_396;
      }
    }
    else
    {
      v390 = v382;
      v391 = v385;
    }
    do
    {
      v400 = *v386++;
      --v390;
      *v391++ = v400;
    }
    while ( v390 > 0 );
LABEL_396:
    v386 = *v0;
  }
  if ( v386 )
  {
    ___ZdaPv(v386);
    v382 = *v2;
  }
  *v0 = v388;
  *(v0 + 2) = v383;
LABEL_400:
  v401 = *v0;
  *(v0 + 3) = v382 + 1;
  *(v401 + 8LL * v382) = v381;
  String::~String(v1216);
  v402 = ___Znwm(0x20u);
  String::String(v1215, "csv_logic/campaign.csv");
  LogicDataTableResource::LogicDataTableResource(v402, v1215, 21, 0);
  v403 = *(v0 + 3);
  if ( v403 != *(v0 + 2) )
    goto LABEL_421;
  v404 = 2 * v403 ? 2 * v403 : 5;
  if ( v403 >= v404 )
    goto LABEL_421;
  if ( v404 >> 61 )
    v405 = -1;
  else
    v405 = 8LL * v404;
  v406 = ___Znam(v405);
  v407 = *v0;
  v408 = (v403 - 1);
  v409 = v406;
  if ( v403 >= 1 )
  {
    v410 = v408 + 1;
    if ( (v408 + 1) >= 4 )
    {
      v413 = 8 * v408 + 8;
      if ( v406 >= v407 + v413 || (v14 = v406 + v413 > v407, v411 = v403, v412 = v406, !v14) )
      {
        v414 = v410 & 0x1FFFFFFFCLL;
        v415 = (v406 + 16);
        v411 = v403 - (v410 & 0xFFFFFFFC);
        v416 = &v407[v414];
        v412 = (v406 + v414 * 8);
        v417 = (v407 + 2);
        v418 = v410 & 0x1FFFFFFFCLL;
        do
        {
          v419 = *(v417 - 1);
          v420 = *v417;
          v418 -= 4;
          v417 += 2;
          *(v415 - 1) = v419;
          *v415 = v420;
          v415 += 2;
        }
        while ( v418 );
        v407 = v416;
        if ( v410 == (v410 & 0x1FFFFFFFCLL) )
          goto LABEL_417;
      }
    }
    else
    {
      v411 = v403;
      v412 = v406;
    }
    do
    {
      v421 = *v407++;
      --v411;
      *v412++ = v421;
    }
    while ( v411 > 0 );
LABEL_417:
    v407 = *v0;
  }
  if ( v407 )
  {
    ___ZdaPv(v407);
    v403 = *v2;
  }
  *v0 = v409;
  *(v0 + 2) = v404;
LABEL_421:
  v422 = *v0;
  *(v0 + 3) = v403 + 1;
  *(v422 + 8LL * v403) = v402;
  String::~String(v1215);
  v423 = ___Znwm(0x20u);
  String::String(v1214, "csv_logic/bosses.csv");
  LogicDataTableResource::LogicDataTableResource(v423, v1214, 22, 0);
  v424 = *(v0 + 3);
  if ( v424 != *(v0 + 2) )
    goto LABEL_442;
  v425 = 2 * v424 ? 2 * v424 : 5;
  if ( v424 >= v425 )
    goto LABEL_442;
  if ( v425 >> 61 )
    v426 = -1;
  else
    v426 = 8LL * v425;
  v427 = ___Znam(v426);
  v428 = *v0;
  v429 = (v424 - 1);
  v430 = v427;
  if ( v424 >= 1 )
  {
    v431 = v429 + 1;
    if ( (v429 + 1) >= 4 )
    {
      v434 = 8 * v429 + 8;
      if ( v427 >= v428 + v434 || (v14 = v427 + v434 > v428, v432 = v424, v433 = v427, !v14) )
      {
        v435 = v431 & 0x1FFFFFFFCLL;
        v436 = (v427 + 16);
        v432 = v424 - (v431 & 0xFFFFFFFC);
        v437 = &v428[v435];
        v433 = (v427 + v435 * 8);
        v438 = (v428 + 2);
        v439 = v431 & 0x1FFFFFFFCLL;
        do
        {
          v440 = *(v438 - 1);
          v441 = *v438;
          v439 -= 4;
          v438 += 2;
          *(v436 - 1) = v440;
          *v436 = v441;
          v436 += 2;
        }
        while ( v439 );
        v428 = v437;
        if ( v431 == (v431 & 0x1FFFFFFFCLL) )
          goto LABEL_438;
      }
    }
    else
    {
      v432 = v424;
      v433 = v427;
    }
    do
    {
      v442 = *v428++;
      --v432;
      *v433++ = v442;
    }
    while ( v432 > 0 );
LABEL_438:
    v428 = *v0;
  }
  if ( v428 )
  {
    ___ZdaPv(v428);
    v424 = *v2;
  }
  *v0 = v430;
  *(v0 + 2) = v425;
LABEL_442:
  v443 = *v0;
  *(v0 + 3) = v424 + 1;
  *(v443 + 8LL * v424) = v423;
  String::~String(v1214);
  v444 = ___Znwm(0x20u);
  String::String(v1213, "csv_logic/cards.csv");
  LogicDataTableResource::LogicDataTableResource(v444, v1213, 23, 0);
  v445 = *(v0 + 3);
  if ( v445 != *(v0 + 2) )
    goto LABEL_463;
  v446 = 2 * v445 ? 2 * v445 : 5;
  if ( v445 >= v446 )
    goto LABEL_463;
  if ( v446 >> 61 )
    v447 = -1;
  else
    v447 = 8LL * v446;
  v448 = ___Znam(v447);
  v449 = *v0;
  v450 = (v445 - 1);
  v451 = v448;
  if ( v445 >= 1 )
  {
    v452 = v450 + 1;
    if ( (v450 + 1) >= 4 )
    {
      v455 = 8 * v450 + 8;
      if ( v448 >= v449 + v455 || (v14 = v448 + v455 > v449, v453 = v445, v454 = v448, !v14) )
      {
        v456 = v452 & 0x1FFFFFFFCLL;
        v457 = (v448 + 16);
        v453 = v445 - (v452 & 0xFFFFFFFC);
        v458 = &v449[v456];
        v454 = (v448 + v456 * 8);
        v459 = (v449 + 2);
        v460 = v452 & 0x1FFFFFFFCLL;
        do
        {
          v461 = *(v459 - 1);
          v462 = *v459;
          v460 -= 4;
          v459 += 2;
          *(v457 - 1) = v461;
          *v457 = v462;
          v457 += 2;
        }
        while ( v460 );
        v449 = v458;
        if ( v452 == (v452 & 0x1FFFFFFFCLL) )
          goto LABEL_459;
      }
    }
    else
    {
      v453 = v445;
      v454 = v448;
    }
    do
    {
      v463 = *v449++;
      --v453;
      *v454++ = v463;
    }
    while ( v453 > 0 );
LABEL_459:
    v449 = *v0;
  }
  if ( v449 )
  {
    ___ZdaPv(v449);
    v445 = *v2;
  }
  *v0 = v451;
  *(v0 + 2) = v446;
LABEL_463:
  v464 = *v0;
  *(v0 + 3) = v445 + 1;
  *(v464 + 8LL * v445) = v444;
  String::~String(v1213);
  v465 = ___Znwm(0x20u);
  String::String(v1212, "csv_client/animations.csv");
  LogicDataTableResource::LogicDataTableResource(v465, v1212, 24, 0);
  v466 = *(v0 + 3);
  if ( v466 != *(v0 + 2) )
    goto LABEL_484;
  v467 = 2 * v466 ? 2 * v466 : 5;
  if ( v466 >= v467 )
    goto LABEL_484;
  if ( v467 >> 61 )
    v468 = -1;
  else
    v468 = 8LL * v467;
  v469 = ___Znam(v468);
  v470 = *v0;
  v471 = (v466 - 1);
  v472 = v469;
  if ( v466 >= 1 )
  {
    v473 = v471 + 1;
    if ( (v471 + 1) >= 4 )
    {
      v476 = 8 * v471 + 8;
      if ( v469 >= v470 + v476 || (v14 = v469 + v476 > v470, v474 = v466, v475 = v469, !v14) )
      {
        v477 = v473 & 0x1FFFFFFFCLL;
        v478 = (v469 + 16);
        v474 = v466 - (v473 & 0xFFFFFFFC);
        v479 = &v470[v477];
        v475 = (v469 + v477 * 8);
        v480 = (v470 + 2);
        v481 = v473 & 0x1FFFFFFFCLL;
        do
        {
          v482 = *(v480 - 1);
          v483 = *v480;
          v481 -= 4;
          v480 += 2;
          *(v478 - 1) = v482;
          *v478 = v483;
          v478 += 2;
        }
        while ( v481 );
        v470 = v479;
        if ( v473 == (v473 & 0x1FFFFFFFCLL) )
          goto LABEL_480;
      }
    }
    else
    {
      v474 = v466;
      v475 = v469;
    }
    do
    {
      v484 = *v470++;
      --v474;
      *v475++ = v484;
    }
    while ( v474 > 0 );
LABEL_480:
    v470 = *v0;
  }
  if ( v470 )
  {
    ___ZdaPv(v470);
    v466 = *v2;
  }
  *v0 = v472;
  *(v0 + 2) = v467;
LABEL_484:
  v485 = *v0;
  *(v0 + 3) = v466 + 1;
  *(v485 + 8LL * v466) = v465;
  String::~String(v1212);
  v486 = ___Znwm(0x20u);
  String::String(v1211, "csv_client/faces.csv");
  LogicDataTableResource::LogicDataTableResource(v486, v1211, 30, 0);
  v487 = *(v0 + 3);
  if ( v487 != *(v0 + 2) )
    goto LABEL_505;
  v488 = 2 * v487 ? 2 * v487 : 5;
  if ( v487 >= v488 )
    goto LABEL_505;
  if ( v488 >> 61 )
    v489 = -1;
  else
    v489 = 8LL * v488;
  v490 = ___Znam(v489);
  v491 = *v0;
  v492 = (v487 - 1);
  v493 = v490;
  if ( v487 >= 1 )
  {
    v494 = v492 + 1;
    if ( (v492 + 1) >= 4 )
    {
      v497 = 8 * v492 + 8;
      if ( v490 >= v491 + v497 || (v14 = v490 + v497 > v491, v495 = v487, v496 = v490, !v14) )
      {
        v498 = v494 & 0x1FFFFFFFCLL;
        v499 = (v490 + 16);
        v495 = v487 - (v494 & 0xFFFFFFFC);
        v500 = &v491[v498];
        v496 = (v490 + v498 * 8);
        v501 = (v491 + 2);
        v502 = v494 & 0x1FFFFFFFCLL;
        do
        {
          v503 = *(v501 - 1);
          v504 = *v501;
          v502 -= 4;
          v501 += 2;
          *(v499 - 1) = v503;
          *v499 = v504;
          v499 += 2;
        }
        while ( v502 );
        v491 = v500;
        if ( v494 == (v494 & 0x1FFFFFFFCLL) )
          goto LABEL_501;
      }
    }
    else
    {
      v495 = v487;
      v496 = v490;
    }
    do
    {
      v505 = *v491++;
      --v495;
      *v496++ = v505;
    }
    while ( v495 > 0 );
LABEL_501:
    v491 = *v0;
  }
  if ( v491 )
  {
    ___ZdaPv(v491);
    v487 = *v2;
  }
  *v0 = v493;
  *(v0 + 2) = v488;
LABEL_505:
  v506 = *v0;
  *(v0 + 3) = v487 + 1;
  *(v506 + 8LL * v487) = v486;
  String::~String(v1211);
  v507 = ___Znwm(0x20u);
  String::String(v1210, "csv_logic/alliance_roles.csv");
  LogicDataTableResource::LogicDataTableResource(v507, v1210, 25, 0);
  v508 = *(v0 + 3);
  if ( v508 != *(v0 + 2) )
    goto LABEL_526;
  v509 = 2 * v508 ? 2 * v508 : 5;
  if ( v508 >= v509 )
    goto LABEL_526;
  if ( v509 >> 61 )
    v510 = -1;
  else
    v510 = 8LL * v509;
  v511 = ___Znam(v510);
  v512 = *v0;
  v513 = (v508 - 1);
  v514 = v511;
  if ( v508 >= 1 )
  {
    v515 = v513 + 1;
    if ( (v513 + 1) >= 4 )
    {
      v518 = 8 * v513 + 8;
      if ( v511 >= v512 + v518 || (v14 = v511 + v518 > v512, v516 = v508, v517 = v511, !v14) )
      {
        v519 = v515 & 0x1FFFFFFFCLL;
        v520 = (v511 + 16);
        v516 = v508 - (v515 & 0xFFFFFFFC);
        v521 = &v512[v519];
        v517 = (v511 + v519 * 8);
        v522 = (v512 + 2);
        v523 = v515 & 0x1FFFFFFFCLL;
        do
        {
          v524 = *(v522 - 1);
          v525 = *v522;
          v523 -= 4;
          v522 += 2;
          *(v520 - 1) = v524;
          *v520 = v525;
          v520 += 2;
        }
        while ( v523 );
        v512 = v521;
        if ( v515 == (v515 & 0x1FFFFFFFCLL) )
          goto LABEL_522;
      }
    }
    else
    {
      v516 = v508;
      v517 = v511;
    }
    do
    {
      v526 = *v512++;
      --v516;
      *v517++ = v526;
    }
    while ( v516 > 0 );
LABEL_522:
    v512 = *v0;
  }
  if ( v512 )
  {
    ___ZdaPv(v512);
    v508 = *v2;
  }
  *v0 = v514;
  *(v0 + 2) = v509;
LABEL_526:
  v527 = *v0;
  *(v0 + 3) = v508 + 1;
  *(v527 + 8LL * v508) = v507;
  String::~String(v1210);
  v528 = ___Znwm(0x20u);
  String::String(v1209, "csv_logic/alliance_badges.csv");
  LogicDataTableResource::LogicDataTableResource(v528, v1209, 8, 0);
  v529 = *(v0 + 3);
  if ( v529 != *(v0 + 2) )
    goto LABEL_547;
  v530 = 2 * v529 ? 2 * v529 : 5;
  if ( v529 >= v530 )
    goto LABEL_547;
  if ( v530 >> 61 )
    v531 = -1;
  else
    v531 = 8LL * v530;
  v532 = ___Znam(v531);
  v533 = *v0;
  v534 = (v529 - 1);
  v535 = v532;
  if ( v529 >= 1 )
  {
    v536 = v534 + 1;
    if ( (v534 + 1) >= 4 )
    {
      v539 = 8 * v534 + 8;
      if ( v532 >= v533 + v539 || (v14 = v532 + v539 > v533, v537 = v529, v538 = v532, !v14) )
      {
        v540 = v536 & 0x1FFFFFFFCLL;
        v541 = (v532 + 16);
        v537 = v529 - (v536 & 0xFFFFFFFC);
        v542 = &v533[v540];
        v538 = (v532 + v540 * 8);
        v543 = (v533 + 2);
        v544 = v536 & 0x1FFFFFFFCLL;
        do
        {
          v545 = *(v543 - 1);
          v546 = *v543;
          v544 -= 4;
          v543 += 2;
          *(v541 - 1) = v545;
          *v541 = v546;
          v541 += 2;
        }
        while ( v544 );
        v533 = v542;
        if ( v536 == (v536 & 0x1FFFFFFFCLL) )
          goto LABEL_543;
      }
    }
    else
    {
      v537 = v529;
      v538 = v532;
    }
    do
    {
      v547 = *v533++;
      --v537;
      *v538++ = v547;
    }
    while ( v537 > 0 );
LABEL_543:
    v533 = *v0;
  }
  if ( v533 )
  {
    ___ZdaPv(v533);
    v529 = *v2;
  }
  *v0 = v535;
  *(v0 + 2) = v530;
LABEL_547:
  v548 = *v0;
  *(v0 + 3) = v529 + 1;
  *(v548 + 8LL * v529) = v528;
  String::~String(v1209);
  v549 = ___Znwm(0x20u);
  String::String(v1208, "csv_client/tutorial.csv");
  LogicDataTableResource::LogicDataTableResource(v549, v1208, 26, 0);
  v550 = *(v0 + 3);
  if ( v550 != *(v0 + 2) )
    goto LABEL_568;
  v551 = 2 * v550 ? 2 * v550 : 5;
  if ( v550 >= v551 )
    goto LABEL_568;
  if ( v551 >> 61 )
    v552 = -1;
  else
    v552 = 8LL * v551;
  v553 = ___Znam(v552);
  v554 = *v0;
  v555 = (v550 - 1);
  v556 = v553;
  if ( v550 >= 1 )
  {
    v557 = v555 + 1;
    if ( (v555 + 1) >= 4 )
    {
      v560 = 8 * v555 + 8;
      if ( v553 >= v554 + v560 || (v14 = v553 + v560 > v554, v558 = v550, v559 = v553, !v14) )
      {
        v561 = v557 & 0x1FFFFFFFCLL;
        v562 = (v553 + 16);
        v558 = v550 - (v557 & 0xFFFFFFFC);
        v563 = &v554[v561];
        v559 = (v553 + v561 * 8);
        v564 = (v554 + 2);
        v565 = v557 & 0x1FFFFFFFCLL;
        do
        {
          v566 = *(v564 - 1);
          v567 = *v564;
          v565 -= 4;
          v564 += 2;
          *(v562 - 1) = v566;
          *v562 = v567;
          v562 += 2;
        }
        while ( v565 );
        v554 = v563;
        if ( v557 == (v557 & 0x1FFFFFFFCLL) )
          goto LABEL_564;
      }
    }
    else
    {
      v558 = v550;
      v559 = v553;
    }
    do
    {
      v568 = *v554++;
      --v558;
      *v559++ = v568;
    }
    while ( v558 > 0 );
LABEL_564:
    v554 = *v0;
  }
  if ( v554 )
  {
    ___ZdaPv(v554);
    v550 = *v2;
  }
  *v0 = v556;
  *(v0 + 2) = v551;
LABEL_568:
  v569 = *v0;
  *(v0 + 3) = v550 + 1;
  *(v569 + 8LL * v550) = v549;
  String::~String(v1208);
  v570 = ___Znwm(0x20u);
  String::String(v1207, "csv_logic/tiles.csv");
  LogicDataTableResource::LogicDataTableResource(v570, v1207, 27, 0);
  v571 = *(v0 + 3);
  if ( v571 != *(v0 + 2) )
    goto LABEL_589;
  v572 = 2 * v571 ? 2 * v571 : 5;
  if ( v571 >= v572 )
    goto LABEL_589;
  if ( v572 >> 61 )
    v573 = -1;
  else
    v573 = 8LL * v572;
  v574 = ___Znam(v573);
  v575 = *v0;
  v576 = (v571 - 1);
  v577 = v574;
  if ( v571 >= 1 )
  {
    v578 = v576 + 1;
    if ( (v576 + 1) >= 4 )
    {
      v581 = 8 * v576 + 8;
      if ( v574 >= v575 + v581 || (v14 = v574 + v581 > v575, v579 = v571, v580 = v574, !v14) )
      {
        v582 = v578 & 0x1FFFFFFFCLL;
        v583 = (v574 + 16);
        v579 = v571 - (v578 & 0xFFFFFFFC);
        v584 = &v575[v582];
        v580 = (v574 + v582 * 8);
        v585 = (v575 + 2);
        v586 = v578 & 0x1FFFFFFFCLL;
        do
        {
          v587 = *(v585 - 1);
          v588 = *v585;
          v586 -= 4;
          v585 += 2;
          *(v583 - 1) = v587;
          *v583 = v588;
          v583 += 2;
        }
        while ( v586 );
        v575 = v584;
        if ( v578 == (v578 & 0x1FFFFFFFCLL) )
          goto LABEL_585;
      }
    }
    else
    {
      v579 = v571;
      v580 = v574;
    }
    do
    {
      v589 = *v575++;
      --v579;
      *v580++ = v589;
    }
    while ( v579 > 0 );
LABEL_585:
    v575 = *v0;
  }
  if ( v575 )
  {
    ___ZdaPv(v575);
    v571 = *v2;
  }
  *v0 = v577;
  *(v0 + 2) = v572;
LABEL_589:
  v590 = *v0;
  *(v0 + 3) = v571 + 1;
  *(v590 + 8LL * v571) = v570;
  String::~String(v1207);
  v591 = ___Znwm(0x20u);
  String::String(v1206, "csv_logic/player_thumbnails.csv");
  LogicDataTableResource::LogicDataTableResource(v591, v1206, 28, 0);
  v592 = *(v0 + 3);
  if ( v592 != *(v0 + 2) )
    goto LABEL_610;
  v593 = 2 * v592 ? 2 * v592 : 5;
  if ( v592 >= v593 )
    goto LABEL_610;
  if ( v593 >> 61 )
    v594 = -1;
  else
    v594 = 8LL * v593;
  v595 = ___Znam(v594);
  v596 = *v0;
  v597 = (v592 - 1);
  v598 = v595;
  if ( v592 >= 1 )
  {
    v599 = v597 + 1;
    if ( (v597 + 1) >= 4 )
    {
      v602 = 8 * v597 + 8;
      if ( v595 >= v596 + v602 || (v14 = v595 + v602 > v596, v600 = v592, v601 = v595, !v14) )
      {
        v603 = v599 & 0x1FFFFFFFCLL;
        v604 = (v595 + 16);
        v600 = v592 - (v599 & 0xFFFFFFFC);
        v605 = &v596[v603];
        v601 = (v595 + v603 * 8);
        v606 = (v596 + 2);
        v607 = v599 & 0x1FFFFFFFCLL;
        do
        {
          v608 = *(v606 - 1);
          v609 = *v606;
          v607 -= 4;
          v606 += 2;
          *(v604 - 1) = v608;
          *v604 = v609;
          v604 += 2;
        }
        while ( v607 );
        v596 = v605;
        if ( v599 == (v599 & 0x1FFFFFFFCLL) )
          goto LABEL_606;
      }
    }
    else
    {
      v600 = v592;
      v601 = v595;
    }
    do
    {
      v610 = *v596++;
      --v600;
      *v601++ = v610;
    }
    while ( v600 > 0 );
LABEL_606:
    v596 = *v0;
  }
  if ( v596 )
  {
    ___ZdaPv(v596);
    v592 = *v2;
  }
  *v0 = v598;
  *(v0 + 2) = v593;
LABEL_610:
  v611 = *v0;
  *(v0 + 3) = v592 + 1;
  *(v611 + 8LL * v592) = v591;
  String::~String(v1206);
  v612 = ___Znwm(0x20u);
  String::String(v1205, "csv_logic/pins.csv");
  LogicDataTableResource::LogicDataTableResource(v612, v1205, 35, 0);
  v613 = *(v0 + 3);
  if ( v613 != *(v0 + 2) )
    goto LABEL_631;
  v614 = 2 * v613 ? 2 * v613 : 5;
  if ( v613 >= v614 )
    goto LABEL_631;
  if ( v614 >> 61 )
    v615 = -1;
  else
    v615 = 8LL * v614;
  v616 = ___Znam(v615);
  v617 = *v0;
  v618 = (v613 - 1);
  v619 = v616;
  if ( v613 >= 1 )
  {
    v620 = v618 + 1;
    if ( (v618 + 1) >= 4 )
    {
      v623 = 8 * v618 + 8;
      if ( v616 >= v617 + v623 || (v14 = v616 + v623 > v617, v621 = v613, v622 = v616, !v14) )
      {
        v624 = v620 & 0x1FFFFFFFCLL;
        v625 = (v616 + 16);
        v621 = v613 - (v620 & 0xFFFFFFFC);
        v626 = &v617[v624];
        v622 = (v616 + v624 * 8);
        v627 = (v617 + 2);
        v628 = v620 & 0x1FFFFFFFCLL;
        do
        {
          v629 = *(v627 - 1);
          v630 = *v627;
          v628 -= 4;
          v627 += 2;
          *(v625 - 1) = v629;
          *v625 = v630;
          v625 += 2;
        }
        while ( v628 );
        v617 = v626;
        if ( v620 == (v620 & 0x1FFFFFFFCLL) )
          goto LABEL_627;
      }
    }
    else
    {
      v621 = v613;
      v622 = v616;
    }
    do
    {
      v631 = *v617++;
      --v621;
      *v622++ = v631;
    }
    while ( v621 > 0 );
LABEL_627:
    v617 = *v0;
  }
  if ( v617 )
  {
    ___ZdaPv(v617);
    v613 = *v2;
  }
  *v0 = v619;
  *(v0 + 2) = v614;
LABEL_631:
  v632 = *v0;
  *(v0 + 3) = v613 + 1;
  *(v632 + 8LL * v613) = v612;
  String::~String(v1205);
  v633 = ___Znwm(0x20u);
  String::String(v1204, "csv_logic/skin_confs.csv");
  LogicDataTableResource::LogicDataTableResource(v633, v1204, 44, 0);
  v634 = *(v0 + 3);
  if ( v634 != *(v0 + 2) )
    goto LABEL_652;
  v635 = 2 * v634 ? 2 * v634 : 5;
  if ( v634 >= v635 )
    goto LABEL_652;
  if ( v635 >> 61 )
    v636 = -1;
  else
    v636 = 8LL * v635;
  v637 = ___Znam(v636);
  v638 = *v0;
  v639 = (v634 - 1);
  v640 = v637;
  if ( v634 >= 1 )
  {
    v641 = v639 + 1;
    if ( (v639 + 1) >= 4 )
    {
      v644 = 8 * v639 + 8;
      if ( v637 >= v638 + v644 || (v14 = v637 + v644 > v638, v642 = v634, v643 = v637, !v14) )
      {
        v645 = v641 & 0x1FFFFFFFCLL;
        v646 = (v637 + 16);
        v642 = v634 - (v641 & 0xFFFFFFFC);
        v647 = &v638[v645];
        v643 = (v637 + v645 * 8);
        v648 = (v638 + 2);
        v649 = v641 & 0x1FFFFFFFCLL;
        do
        {
          v650 = *(v648 - 1);
          v651 = *v648;
          v649 -= 4;
          v648 += 2;
          *(v646 - 1) = v650;
          *v646 = v651;
          v646 += 2;
        }
        while ( v649 );
        v638 = v647;
        if ( v641 == (v641 & 0x1FFFFFFFCLL) )
          goto LABEL_648;
      }
    }
    else
    {
      v642 = v634;
      v643 = v637;
    }
    do
    {
      v652 = *v638++;
      --v642;
      *v643++ = v652;
    }
    while ( v642 > 0 );
LABEL_648:
    v638 = *v0;
  }
  if ( v638 )
  {
    ___ZdaPv(v638);
    v634 = *v2;
  }
  *v0 = v640;
  *(v0 + 2) = v635;
LABEL_652:
  v653 = *v0;
  *(v0 + 3) = v634 + 1;
  *(v653 + 8LL * v634) = v633;
  String::~String(v1204);
  v654 = ___Znwm(0x20u);
  String::String(v1203, "csv_logic/skins.csv");
  LogicDataTableResource::LogicDataTableResource(v654, v1203, 29, 0);
  v655 = *(v0 + 3);
  if ( v655 != *(v0 + 2) )
    goto LABEL_673;
  v656 = 2 * v655 ? 2 * v655 : 5;
  if ( v655 >= v656 )
    goto LABEL_673;
  if ( v656 >> 61 )
    v657 = -1;
  else
    v657 = 8LL * v656;
  v658 = ___Znam(v657);
  v659 = *v0;
  v660 = (v655 - 1);
  v661 = v658;
  if ( v655 >= 1 )
  {
    v662 = v660 + 1;
    if ( (v660 + 1) >= 4 )
    {
      v665 = 8 * v660 + 8;
      if ( v658 >= v659 + v665 || (v14 = v658 + v665 > v659, v663 = v655, v664 = v658, !v14) )
      {
        v666 = v662 & 0x1FFFFFFFCLL;
        v667 = (v658 + 16);
        v663 = v655 - (v662 & 0xFFFFFFFC);
        v668 = &v659[v666];
        v664 = (v658 + v666 * 8);
        v669 = (v659 + 2);
        v670 = v662 & 0x1FFFFFFFCLL;
        do
        {
          v671 = *(v669 - 1);
          v672 = *v669;
          v670 -= 4;
          v669 += 2;
          *(v667 - 1) = v671;
          *v667 = v672;
          v667 += 2;
        }
        while ( v670 );
        v659 = v668;
        if ( v662 == (v662 & 0x1FFFFFFFCLL) )
          goto LABEL_669;
      }
    }
    else
    {
      v663 = v655;
      v664 = v658;
    }
    do
    {
      v673 = *v659++;
      --v663;
      *v664++ = v673;
    }
    while ( v663 > 0 );
LABEL_669:
    v659 = *v0;
  }
  if ( v659 )
  {
    ___ZdaPv(v659);
    v655 = *v2;
  }
  *v0 = v661;
  *(v0 + 2) = v656;
LABEL_673:
  v674 = *v0;
  *(v0 + 3) = v655 + 1;
  *(v674 + 8LL * v655) = v654;
  String::~String(v1203);
  v675 = ___Znwm(0x20u);
  String::String(v1202, "csv_client/hints.csv");
  LogicDataTableResource::LogicDataTableResource(v675, v1202, 36, 0);
  v676 = *(v0 + 3);
  if ( v676 != *(v0 + 2) )
    goto LABEL_694;
  v677 = 2 * v676 ? 2 * v676 : 5;
  if ( v676 >= v677 )
    goto LABEL_694;
  if ( v677 >> 61 )
    v678 = -1;
  else
    v678 = 8LL * v677;
  v679 = ___Znam(v678);
  v680 = *v0;
  v681 = (v676 - 1);
  v682 = v679;
  if ( v676 >= 1 )
  {
    v683 = v681 + 1;
    if ( (v681 + 1) >= 4 )
    {
      v686 = 8 * v681 + 8;
      if ( v679 >= v680 + v686 || (v14 = v679 + v686 > v680, v684 = v676, v685 = v679, !v14) )
      {
        v687 = v683 & 0x1FFFFFFFCLL;
        v688 = (v679 + 16);
        v684 = v676 - (v683 & 0xFFFFFFFC);
        v689 = &v680[v687];
        v685 = (v679 + v687 * 8);
        v690 = (v680 + 2);
        v691 = v683 & 0x1FFFFFFFCLL;
        do
        {
          v692 = *(v690 - 1);
          v693 = *v690;
          v691 -= 4;
          v690 += 2;
          *(v688 - 1) = v692;
          *v688 = v693;
          v688 += 2;
        }
        while ( v691 );
        v680 = v689;
        if ( v683 == (v683 & 0x1FFFFFFFCLL) )
          goto LABEL_690;
      }
    }
    else
    {
      v684 = v676;
      v685 = v679;
    }
    do
    {
      v694 = *v680++;
      --v684;
      *v685++ = v694;
    }
    while ( v684 > 0 );
LABEL_690:
    v680 = *v0;
  }
  if ( v680 )
  {
    ___ZdaPv(v680);
    v676 = *v2;
  }
  *v0 = v682;
  *(v0 + 2) = v677;
LABEL_694:
  v695 = *v0;
  *(v0 + 3) = v676 + 1;
  *(v695 + 8LL * v676) = v675;
  String::~String(v1202);
  v696 = ___Znwm(0x20u);
  String::String(v1201, "csv_logic/skinsrarity.csv");
  LogicDataTableResource::LogicDataTableResource(v696, v1201, 38, 0);
  v697 = *(v0 + 3);
  if ( v697 != *(v0 + 2) )
    goto LABEL_715;
  v698 = 2 * v697 ? 2 * v697 : 5;
  if ( v697 >= v698 )
    goto LABEL_715;
  if ( v698 >> 61 )
    v699 = -1;
  else
    v699 = 8LL * v698;
  v700 = ___Znam(v699);
  v701 = *v0;
  v702 = (v697 - 1);
  v703 = v700;
  if ( v697 >= 1 )
  {
    v704 = v702 + 1;
    if ( (v702 + 1) >= 4 )
    {
      v707 = 8 * v702 + 8;
      if ( v700 >= v701 + v707 || (v14 = v700 + v707 > v701, v705 = v697, v706 = v700, !v14) )
      {
        v708 = v704 & 0x1FFFFFFFCLL;
        v709 = (v700 + 16);
        v705 = v697 - (v704 & 0xFFFFFFFC);
        v710 = &v701[v708];
        v706 = (v700 + v708 * 8);
        v711 = (v701 + 2);
        v712 = v704 & 0x1FFFFFFFCLL;
        do
        {
          v713 = *(v711 - 1);
          v714 = *v711;
          v712 -= 4;
          v711 += 2;
          *(v709 - 1) = v713;
          *v709 = v714;
          v709 += 2;
        }
        while ( v712 );
        v701 = v710;
        if ( v704 == (v704 & 0x1FFFFFFFCLL) )
          goto LABEL_711;
      }
    }
    else
    {
      v705 = v697;
      v706 = v700;
    }
    do
    {
      v715 = *v701++;
      --v705;
      *v706++ = v715;
    }
    while ( v705 > 0 );
LABEL_711:
    v701 = *v0;
  }
  if ( v701 )
  {
    ___ZdaPv(v701);
    v697 = *v2;
  }
  *v0 = v703;
  *(v0 + 2) = v698;
LABEL_715:
  v716 = *v0;
  *(v0 + 3) = v697 + 1;
  *(v716 + 8LL * v697) = v696;
  String::~String(v1201);
  v717 = ___Znwm(0x20u);
  String::String(v1200, "csv_logic/milestones.csv");
  LogicDataTableResource::LogicDataTableResource(v717, v1200, 39, 0);
  v718 = *(v0 + 3);
  if ( v718 != *(v0 + 2) )
    goto LABEL_736;
  v719 = 2 * v718 ? 2 * v718 : 5;
  if ( v718 >= v719 )
    goto LABEL_736;
  if ( v719 >> 61 )
    v720 = -1;
  else
    v720 = 8LL * v719;
  v721 = ___Znam(v720);
  v722 = *v0;
  v723 = (v718 - 1);
  v724 = v721;
  if ( v718 >= 1 )
  {
    v725 = v723 + 1;
    if ( (v723 + 1) >= 4 )
    {
      v728 = 8 * v723 + 8;
      if ( v721 >= v722 + v728 || (v14 = v721 + v728 > v722, v726 = v718, v727 = v721, !v14) )
      {
        v729 = v725 & 0x1FFFFFFFCLL;
        v730 = (v721 + 16);
        v726 = v718 - (v725 & 0xFFFFFFFC);
        v731 = &v722[v729];
        v727 = (v721 + v729 * 8);
        v732 = (v722 + 2);
        v733 = v725 & 0x1FFFFFFFCLL;
        do
        {
          v734 = *(v732 - 1);
          v735 = *v732;
          v733 -= 4;
          v732 += 2;
          *(v730 - 1) = v734;
          *v730 = v735;
          v730 += 2;
        }
        while ( v733 );
        v722 = v731;
        if ( v725 == (v725 & 0x1FFFFFFFCLL) )
          goto LABEL_732;
      }
    }
    else
    {
      v726 = v718;
      v727 = v721;
    }
    do
    {
      v736 = *v722++;
      --v726;
      *v727++ = v736;
    }
    while ( v726 > 0 );
LABEL_732:
    v722 = *v0;
  }
  if ( v722 )
  {
    ___ZdaPv(v722);
    v718 = *v2;
  }
  *v0 = v724;
  *(v0 + 2) = v719;
LABEL_736:
  v737 = *v0;
  *(v0 + 3) = v718 + 1;
  *(v737 + 8LL * v718) = v717;
  String::~String(v1200);
  v738 = ___Znwm(0x20u);
  String::String(v1199, "csv_logic/messages.csv");
  LogicDataTableResource::LogicDataTableResource(v738, v1199, 40, 0);
  v739 = *(v0 + 3);
  if ( v739 != *(v0 + 2) )
    goto LABEL_757;
  v740 = 2 * v739 ? 2 * v739 : 5;
  if ( v739 >= v740 )
    goto LABEL_757;
  if ( v740 >> 61 )
    v741 = -1;
  else
    v741 = 8LL * v740;
  v742 = ___Znam(v741);
  v743 = *v0;
  v744 = (v739 - 1);
  v745 = v742;
  if ( v739 >= 1 )
  {
    v746 = v744 + 1;
    if ( (v744 + 1) >= 4 )
    {
      v749 = 8 * v744 + 8;
      if ( v742 >= v743 + v749 || (v14 = v742 + v749 > v743, v747 = v739, v748 = v742, !v14) )
      {
        v750 = v746 & 0x1FFFFFFFCLL;
        v751 = (v742 + 16);
        v747 = v739 - (v746 & 0xFFFFFFFC);
        v752 = &v743[v750];
        v748 = (v742 + v750 * 8);
        v753 = (v743 + 2);
        v754 = v746 & 0x1FFFFFFFCLL;
        do
        {
          v755 = *(v753 - 1);
          v756 = *v753;
          v754 -= 4;
          v753 += 2;
          *(v751 - 1) = v755;
          *v751 = v756;
          v751 += 2;
        }
        while ( v754 );
        v743 = v752;
        if ( v746 == (v746 & 0x1FFFFFFFCLL) )
          goto LABEL_753;
      }
    }
    else
    {
      v747 = v739;
      v748 = v742;
    }
    do
    {
      v757 = *v743++;
      --v747;
      *v748++ = v757;
    }
    while ( v747 > 0 );
LABEL_753:
    v743 = *v0;
  }
  if ( v743 )
  {
    ___ZdaPv(v743);
    v739 = *v2;
  }
  *v0 = v745;
  *(v0 + 2) = v740;
LABEL_757:
  v758 = *v0;
  *(v0 + 3) = v739 + 1;
  *(v758 + 8LL * v739) = v738;
  String::~String(v1199);
  v759 = ___Znwm(0x20u);
  String::String(v1198, "csv_logic/themes.csv");
  LogicDataTableResource::LogicDataTableResource(v759, v1198, 41, 0);
  v760 = *(v0 + 3);
  if ( v760 != *(v0 + 2) )
    goto LABEL_778;
  v761 = 2 * v760 ? 2 * v760 : 5;
  if ( v760 >= v761 )
    goto LABEL_778;
  if ( v761 >> 61 )
    v762 = -1;
  else
    v762 = 8LL * v761;
  v763 = ___Znam(v762);
  v764 = *v0;
  v765 = (v760 - 1);
  v766 = v763;
  if ( v760 >= 1 )
  {
    v767 = v765 + 1;
    if ( (v765 + 1) >= 4 )
    {
      v770 = 8 * v765 + 8;
      if ( v763 >= v764 + v770 || (v14 = v763 + v770 > v764, v768 = v760, v769 = v763, !v14) )
      {
        v771 = v767 & 0x1FFFFFFFCLL;
        v772 = (v763 + 16);
        v768 = v760 - (v767 & 0xFFFFFFFC);
        v773 = &v764[v771];
        v769 = (v763 + v771 * 8);
        v774 = (v764 + 2);
        v775 = v767 & 0x1FFFFFFFCLL;
        do
        {
          v776 = *(v774 - 1);
          v777 = *v774;
          v775 -= 4;
          v774 += 2;
          *(v772 - 1) = v776;
          *v772 = v777;
          v772 += 2;
        }
        while ( v775 );
        v764 = v773;
        if ( v767 == (v767 & 0x1FFFFFFFCLL) )
          goto LABEL_774;
      }
    }
    else
    {
      v768 = v760;
      v769 = v763;
    }
    do
    {
      v778 = *v764++;
      --v768;
      *v769++ = v778;
    }
    while ( v768 > 0 );
LABEL_774:
    v764 = *v0;
  }
  if ( v764 )
  {
    ___ZdaPv(v764);
    v760 = *v2;
  }
  *v0 = v766;
  *(v0 + 2) = v761;
LABEL_778:
  v779 = *v0;
  *(v0 + 3) = v760 + 1;
  *(v779 + 8LL * v760) = v759;
  String::~String(v1198);
  v780 = ___Znwm(0x20u);
  String::String(v1197, "csv_client/links.csv");
  LogicDataTableResource::LogicDataTableResource(v780, v1197, 42, 0);
  v781 = *(v0 + 3);
  if ( v781 != *(v0 + 2) )
    goto LABEL_799;
  v782 = 2 * v781 ? 2 * v781 : 5;
  if ( v781 >= v782 )
    goto LABEL_799;
  if ( v782 >> 61 )
    v783 = -1;
  else
    v783 = 8LL * v782;
  v784 = ___Znam(v783);
  v785 = *v0;
  v786 = (v781 - 1);
  v787 = v784;
  if ( v781 >= 1 )
  {
    v788 = v786 + 1;
    if ( (v786 + 1) >= 4 )
    {
      v791 = 8 * v786 + 8;
      if ( v784 >= v785 + v791 || (v14 = v784 + v791 > v785, v789 = v781, v790 = v784, !v14) )
      {
        v792 = v788 & 0x1FFFFFFFCLL;
        v793 = (v784 + 16);
        v789 = v781 - (v788 & 0xFFFFFFFC);
        v794 = &v785[v792];
        v790 = (v784 + v792 * 8);
        v795 = (v785 + 2);
        v796 = v788 & 0x1FFFFFFFCLL;
        do
        {
          v797 = *(v795 - 1);
          v798 = *v795;
          v796 -= 4;
          v795 += 2;
          *(v793 - 1) = v797;
          *v793 = v798;
          v793 += 2;
        }
        while ( v796 );
        v785 = v794;
        if ( v788 == (v788 & 0x1FFFFFFFCLL) )
          goto LABEL_795;
      }
    }
    else
    {
      v789 = v781;
      v790 = v784;
    }
    do
    {
      v799 = *v785++;
      --v789;
      *v790++ = v799;
    }
    while ( v789 > 0 );
LABEL_795:
    v785 = *v0;
  }
  if ( v785 )
  {
    ___ZdaPv(v785);
    v781 = *v2;
  }
  *v0 = v787;
  *(v0 + 2) = v782;
LABEL_799:
  v800 = *v0;
  *(v0 + 3) = v781 + 1;
  *(v800 + 8LL * v781) = v780;
  String::~String(v1197);
  v801 = ___Znwm(0x20u);
  String::String(v1196, "csv_logic/name_colors.csv");
  LogicDataTableResource::LogicDataTableResource(v801, v1196, 43, 0);
  v802 = *(v0 + 3);
  if ( v802 != *(v0 + 2) )
    goto LABEL_820;
  v803 = 2 * v802 ? 2 * v802 : 5;
  if ( v802 >= v803 )
    goto LABEL_820;
  if ( v803 >> 61 )
    v804 = -1;
  else
    v804 = 8LL * v803;
  v805 = ___Znam(v804);
  v806 = *v0;
  v807 = (v802 - 1);
  v808 = v805;
  if ( v802 >= 1 )
  {
    v809 = v807 + 1;
    if ( (v807 + 1) >= 4 )
    {
      v812 = 8 * v807 + 8;
      if ( v805 >= v806 + v812 || (v14 = v805 + v812 > v806, v810 = v802, v811 = v805, !v14) )
      {
        v813 = v809 & 0x1FFFFFFFCLL;
        v814 = (v805 + 16);
        v810 = v802 - (v809 & 0xFFFFFFFC);
        v815 = &v806[v813];
        v811 = (v805 + v813 * 8);
        v816 = (v806 + 2);
        v817 = v809 & 0x1FFFFFFFCLL;
        do
        {
          v818 = *(v816 - 1);
          v819 = *v816;
          v817 -= 4;
          v816 += 2;
          *(v814 - 1) = v818;
          *v814 = v819;
          v814 += 2;
        }
        while ( v817 );
        v806 = v815;
        if ( v809 == (v809 & 0x1FFFFFFFCLL) )
          goto LABEL_816;
      }
    }
    else
    {
      v810 = v802;
      v811 = v805;
    }
    do
    {
      v820 = *v806++;
      --v810;
      *v811++ = v820;
    }
    while ( v810 > 0 );
LABEL_816:
    v806 = *v0;
  }
  if ( v806 )
  {
    ___ZdaPv(v806);
    v802 = *v2;
  }
  *v0 = v808;
  *(v0 + 2) = v803;
LABEL_820:
  v821 = *v0;
  *(v0 + 3) = v802 + 1;
  *(v821 + 8LL * v802) = v801;
  String::~String(v1196);
  v822 = ___Znwm(0x20u);
  String::String(v1195, "csv_client/shop_items.csv");
  LogicDataTableResource::LogicDataTableResource(v822, v1195, 45, 0);
  v823 = *(v0 + 3);
  if ( v823 != *(v0 + 2) )
    goto LABEL_841;
  v824 = 2 * v823 ? 2 * v823 : 5;
  if ( v823 >= v824 )
    goto LABEL_841;
  if ( v824 >> 61 )
    v825 = -1;
  else
    v825 = 8LL * v824;
  v826 = ___Znam(v825);
  v827 = *v0;
  v828 = (v823 - 1);
  v829 = v826;
  if ( v823 >= 1 )
  {
    v830 = v828 + 1;
    if ( (v828 + 1) >= 4 )
    {
      v833 = 8 * v828 + 8;
      if ( v826 >= v827 + v833 || (v14 = v826 + v833 > v827, v831 = v823, v832 = v826, !v14) )
      {
        v834 = v830 & 0x1FFFFFFFCLL;
        v835 = (v826 + 16);
        v831 = v823 - (v830 & 0xFFFFFFFC);
        v836 = &v827[v834];
        v832 = (v826 + v834 * 8);
        v837 = (v827 + 2);
        v838 = v830 & 0x1FFFFFFFCLL;
        do
        {
          v839 = *(v837 - 1);
          v840 = *v837;
          v838 -= 4;
          v837 += 2;
          *(v835 - 1) = v839;
          *v835 = v840;
          v835 += 2;
        }
        while ( v838 );
        v827 = v836;
        if ( v830 == (v830 & 0x1FFFFFFFCLL) )
          goto LABEL_837;
      }
    }
    else
    {
      v831 = v823;
      v832 = v826;
    }
    do
    {
      v841 = *v827++;
      --v831;
      *v832++ = v841;
    }
    while ( v831 > 0 );
LABEL_837:
    v827 = *v0;
  }
  if ( v827 )
  {
    ___ZdaPv(v827);
    v823 = *v2;
  }
  *v0 = v829;
  *(v0 + 2) = v824;
LABEL_841:
  v842 = *v0;
  *(v0 + 3) = v823 + 1;
  *(v842 + 8LL * v823) = v822;
  String::~String(v1195);
  v843 = ___Znwm(0x20u);
  String::String(v1194, "csv_client/color_gradients.csv");
  LogicDataTableResource::LogicDataTableResource(v843, v1194, 46, 0);
  v844 = *(v0 + 3);
  if ( v844 != *(v0 + 2) )
    goto LABEL_862;
  v845 = 2 * v844 ? 2 * v844 : 5;
  if ( v844 >= v845 )
    goto LABEL_862;
  if ( v845 >> 61 )
    v846 = -1;
  else
    v846 = 8LL * v845;
  v847 = ___Znam(v846);
  v848 = *v0;
  v849 = (v844 - 1);
  v850 = v847;
  if ( v844 >= 1 )
  {
    v851 = v849 + 1;
    if ( (v849 + 1) >= 4 )
    {
      v854 = 8 * v849 + 8;
      if ( v847 >= v848 + v854 || (v14 = v847 + v854 > v848, v852 = v844, v853 = v847, !v14) )
      {
        v855 = v851 & 0x1FFFFFFFCLL;
        v856 = (v847 + 16);
        v852 = v844 - (v851 & 0xFFFFFFFC);
        v857 = &v848[v855];
        v853 = (v847 + v855 * 8);
        v858 = (v848 + 2);
        v859 = v851 & 0x1FFFFFFFCLL;
        do
        {
          v860 = *(v858 - 1);
          v861 = *v858;
          v859 -= 4;
          v858 += 2;
          *(v856 - 1) = v860;
          *v856 = v861;
          v856 += 2;
        }
        while ( v859 );
        v848 = v857;
        if ( v851 == (v851 & 0x1FFFFFFFCLL) )
          goto LABEL_858;
      }
    }
    else
    {
      v852 = v844;
      v853 = v847;
    }
    do
    {
      v862 = *v848++;
      --v852;
      *v853++ = v862;
    }
    while ( v852 > 0 );
LABEL_858:
    v848 = *v0;
  }
  if ( v848 )
  {
    ___ZdaPv(v848);
    v844 = *v2;
  }
  *v0 = v850;
  *(v0 + 2) = v845;
LABEL_862:
  v863 = *v0;
  *(v0 + 3) = v844 + 1;
  *(v863 + 8LL * v844) = v843;
  String::~String(v1194);
  v864 = ___Znwm(0x20u);
  String::String(v1193, "csv_logic/location_themes.csv");
  LogicDataTableResource::LogicDataTableResource(v864, v1193, 47, 0);
  v865 = *(v0 + 3);
  if ( v865 != *(v0 + 2) )
    goto LABEL_883;
  v866 = 2 * v865 ? 2 * v865 : 5;
  if ( v865 >= v866 )
    goto LABEL_883;
  if ( v866 >> 61 )
    v867 = -1;
  else
    v867 = 8LL * v866;
  v868 = ___Znam(v867);
  v869 = *v0;
  v870 = (v865 - 1);
  v871 = v868;
  if ( v865 >= 1 )
  {
    v872 = v870 + 1;
    if ( (v870 + 1) >= 4 )
    {
      v875 = 8 * v870 + 8;
      if ( v868 >= v869 + v875 || (v14 = v868 + v875 > v869, v873 = v865, v874 = v868, !v14) )
      {
        v876 = v872 & 0x1FFFFFFFCLL;
        v877 = (v868 + 16);
        v873 = v865 - (v872 & 0xFFFFFFFC);
        v878 = &v869[v876];
        v874 = (v868 + v876 * 8);
        v879 = (v869 + 2);
        v880 = v872 & 0x1FFFFFFFCLL;
        do
        {
          v881 = *(v879 - 1);
          v882 = *v879;
          v880 -= 4;
          v879 += 2;
          *(v877 - 1) = v881;
          *v877 = v882;
          v877 += 2;
        }
        while ( v880 );
        v869 = v878;
        if ( v872 == (v872 & 0x1FFFFFFFCLL) )
          goto LABEL_879;
      }
    }
    else
    {
      v873 = v865;
      v874 = v868;
    }
    do
    {
      v883 = *v869++;
      --v873;
      *v874++ = v883;
    }
    while ( v873 > 0 );
LABEL_879:
    v869 = *v0;
  }
  if ( v869 )
  {
    ___ZdaPv(v869);
    v865 = *v2;
  }
  *v0 = v871;
  *(v0 + 2) = v866;
LABEL_883:
  v884 = *v0;
  *(v0 + 3) = v865 + 1;
  *(v884 + 8LL * v865) = v864;
  String::~String(v1193);
  v885 = ___Znwm(0x20u);
  String::String(v1192, "csv_logic/game_mode_variations.csv");
  LogicDataTableResource::LogicDataTableResource(v885, v1192, 48, 0);
  v886 = *(v0 + 3);
  if ( v886 != *(v0 + 2) )
    goto LABEL_904;
  v887 = 2 * v886 ? 2 * v886 : 5;
  if ( v886 >= v887 )
    goto LABEL_904;
  if ( v887 >> 61 )
    v888 = -1;
  else
    v888 = 8LL * v887;
  v889 = ___Znam(v888);
  v890 = *v0;
  v891 = (v886 - 1);
  v892 = v889;
  if ( v886 >= 1 )
  {
    v893 = v891 + 1;
    if ( (v891 + 1) >= 4 )
    {
      v896 = 8 * v891 + 8;
      if ( v889 >= v890 + v896 || (v14 = v889 + v896 > v890, v894 = v886, v895 = v889, !v14) )
      {
        v897 = v893 & 0x1FFFFFFFCLL;
        v898 = (v889 + 16);
        v894 = v886 - (v893 & 0xFFFFFFFC);
        v899 = &v890[v897];
        v895 = (v889 + v897 * 8);
        v900 = (v890 + 2);
        v901 = v893 & 0x1FFFFFFFCLL;
        do
        {
          v902 = *(v900 - 1);
          v903 = *v900;
          v901 -= 4;
          v900 += 2;
          *(v898 - 1) = v902;
          *v898 = v903;
          v898 += 2;
        }
        while ( v901 );
        v890 = v899;
        if ( v893 == (v893 & 0x1FFFFFFFCLL) )
          goto LABEL_900;
      }
    }
    else
    {
      v894 = v886;
      v895 = v889;
    }
    do
    {
      v904 = *v890++;
      --v894;
      *v895++ = v904;
    }
    while ( v894 > 0 );
LABEL_900:
    v890 = *v0;
  }
  if ( v890 )
  {
    ___ZdaPv(v890);
    v886 = *v2;
  }
  *v0 = v892;
  *(v0 + 2) = v887;
LABEL_904:
  v905 = *v0;
  *(v0 + 3) = v886 + 1;
  *(v905 + 8LL * v886) = v885;
  String::~String(v1192);
  v906 = ___Znwm(0x20u);
  String::String(v1191, "csv_logic/challenges.csv");
  LogicDataTableResource::LogicDataTableResource(v906, v1191, 49, 0);
  v907 = *(v0 + 3);
  if ( v907 != *(v0 + 2) )
    goto LABEL_925;
  v908 = 2 * v907 ? 2 * v907 : 5;
  if ( v907 >= v908 )
    goto LABEL_925;
  if ( v908 >> 61 )
    v909 = -1;
  else
    v909 = 8LL * v908;
  v910 = ___Znam(v909);
  v911 = *v0;
  v912 = (v907 - 1);
  v913 = v910;
  if ( v907 >= 1 )
  {
    v914 = v912 + 1;
    if ( (v912 + 1) >= 4 )
    {
      v917 = 8 * v912 + 8;
      if ( v910 >= v911 + v917 || (v14 = v910 + v917 > v911, v915 = v907, v916 = v910, !v14) )
      {
        v918 = v914 & 0x1FFFFFFFCLL;
        v919 = (v910 + 16);
        v915 = v907 - (v914 & 0xFFFFFFFC);
        v920 = &v911[v918];
        v916 = (v910 + v918 * 8);
        v921 = (v911 + 2);
        v922 = v914 & 0x1FFFFFFFCLL;
        do
        {
          v923 = *(v921 - 1);
          v924 = *v921;
          v922 -= 4;
          v921 += 2;
          *(v919 - 1) = v923;
          *v919 = v924;
          v919 += 2;
        }
        while ( v922 );
        v911 = v920;
        if ( v914 == (v914 & 0x1FFFFFFFCLL) )
          goto LABEL_921;
      }
    }
    else
    {
      v915 = v907;
      v916 = v910;
    }
    do
    {
      v925 = *v911++;
      --v915;
      *v916++ = v925;
    }
    while ( v915 > 0 );
LABEL_921:
    v911 = *v0;
  }
  if ( v911 )
  {
    ___ZdaPv(v911);
    v907 = *v2;
  }
  *v0 = v913;
  *(v0 + 2) = v908;
LABEL_925:
  v926 = *v0;
  *(v0 + 3) = v907 + 1;
  *(v926 + 8LL * v907) = v906;
  String::~String(v1191);
  v927 = ___Znwm(0x20u);
  String::String(v1190, "csv_logic/accessories.csv");
  LogicDataTableResource::LogicDataTableResource(v927, v1190, 50, 0);
  v928 = *(v0 + 3);
  if ( v928 != *(v0 + 2) )
    goto LABEL_946;
  v929 = 2 * v928 ? 2 * v928 : 5;
  if ( v928 >= v929 )
    goto LABEL_946;
  if ( v929 >> 61 )
    v930 = -1;
  else
    v930 = 8LL * v929;
  v931 = ___Znam(v930);
  v932 = *v0;
  v933 = (v928 - 1);
  v934 = v931;
  if ( v928 >= 1 )
  {
    v935 = v933 + 1;
    if ( (v933 + 1) >= 4 )
    {
      v938 = 8 * v933 + 8;
      if ( v931 >= v932 + v938 || (v14 = v931 + v938 > v932, v936 = v928, v937 = v931, !v14) )
      {
        v939 = v935 & 0x1FFFFFFFCLL;
        v940 = (v931 + 16);
        v936 = v928 - (v935 & 0xFFFFFFFC);
        v941 = &v932[v939];
        v937 = (v931 + v939 * 8);
        v942 = (v932 + 2);
        v943 = v935 & 0x1FFFFFFFCLL;
        do
        {
          v944 = *(v942 - 1);
          v945 = *v942;
          v943 -= 4;
          v942 += 2;
          *(v940 - 1) = v944;
          *v940 = v945;
          v940 += 2;
        }
        while ( v943 );
        v932 = v941;
        if ( v935 == (v935 & 0x1FFFFFFFCLL) )
          goto LABEL_942;
      }
    }
    else
    {
      v936 = v928;
      v937 = v931;
    }
    do
    {
      v946 = *v932++;
      --v936;
      *v937++ = v946;
    }
    while ( v936 > 0 );
LABEL_942:
    v932 = *v0;
  }
  if ( v932 )
  {
    ___ZdaPv(v932);
    v928 = *v2;
  }
  *v0 = v934;
  *(v0 + 2) = v929;
LABEL_946:
  v947 = *v0;
  *(v0 + 3) = v928 + 1;
  *(v947 + 8LL * v928) = v927;
  String::~String(v1190);
  v948 = ___Znwm(0x20u);
  String::String(v1189, "csv_client/local_notifications.csv");
  LogicDataTableResource::LogicDataTableResource(v948, v1189, 51, 0);
  v949 = *(v0 + 3);
  if ( v949 != *(v0 + 2) )
    goto LABEL_967;
  v950 = 2 * v949 ? 2 * v949 : 5;
  if ( v949 >= v950 )
    goto LABEL_967;
  if ( v950 >> 61 )
    v951 = -1;
  else
    v951 = 8LL * v950;
  v952 = ___Znam(v951);
  v953 = *v0;
  v954 = (v949 - 1);
  v955 = v952;
  if ( v949 >= 1 )
  {
    v956 = v954 + 1;
    if ( (v954 + 1) >= 4 )
    {
      v959 = 8 * v954 + 8;
      if ( v952 >= v953 + v959 || (v14 = v952 + v959 > v953, v957 = v949, v958 = v952, !v14) )
      {
        v960 = v956 & 0x1FFFFFFFCLL;
        v961 = (v952 + 16);
        v957 = v949 - (v956 & 0xFFFFFFFC);
        v962 = &v953[v960];
        v958 = (v952 + v960 * 8);
        v963 = (v953 + 2);
        v964 = v956 & 0x1FFFFFFFCLL;
        do
        {
          v965 = *(v963 - 1);
          v966 = *v963;
          v964 -= 4;
          v963 += 2;
          *(v961 - 1) = v965;
          *v961 = v966;
          v961 += 2;
        }
        while ( v964 );
        v953 = v962;
        if ( v956 == (v956 & 0x1FFFFFFFCLL) )
          goto LABEL_963;
      }
    }
    else
    {
      v957 = v949;
      v958 = v952;
    }
    do
    {
      v967 = *v953++;
      --v957;
      *v958++ = v967;
    }
    while ( v957 > 0 );
LABEL_963:
    v953 = *v0;
  }
  if ( v953 )
  {
    ___ZdaPv(v953);
    v949 = *v2;
  }
  *v0 = v955;
  *(v0 + 2) = v950;
LABEL_967:
  v968 = *v0;
  *(v0 + 3) = v949 + 1;
  *(v968 + 8LL * v949) = v948;
  String::~String(v1189);
  v969 = ___Znwm(0x20u);
  String::String(v1188, "csv_logic/emotes.csv");
  LogicDataTableResource::LogicDataTableResource(v969, v1188, 52, 0);
  v970 = *(v0 + 3);
  if ( v970 != *(v0 + 2) )
    goto LABEL_988;
  v971 = 2 * v970 ? 2 * v970 : 5;
  if ( v970 >= v971 )
    goto LABEL_988;
  if ( v971 >> 61 )
    v972 = -1;
  else
    v972 = 8LL * v971;
  v973 = ___Znam(v972);
  v974 = *v0;
  v975 = (v970 - 1);
  v976 = v973;
  if ( v970 >= 1 )
  {
    v977 = v975 + 1;
    if ( (v975 + 1) >= 4 )
    {
      v980 = 8 * v975 + 8;
      if ( v973 >= v974 + v980 || (v14 = v973 + v980 > v974, v978 = v970, v979 = v973, !v14) )
      {
        v981 = v977 & 0x1FFFFFFFCLL;
        v982 = (v973 + 16);
        v978 = v970 - (v977 & 0xFFFFFFFC);
        v983 = &v974[v981];
        v979 = (v973 + v981 * 8);
        v984 = (v974 + 2);
        v985 = v977 & 0x1FFFFFFFCLL;
        do
        {
          v986 = *(v984 - 1);
          v987 = *v984;
          v985 -= 4;
          v984 += 2;
          *(v982 - 1) = v986;
          *v982 = v987;
          v982 += 2;
        }
        while ( v985 );
        v974 = v983;
        if ( v977 == (v977 & 0x1FFFFFFFCLL) )
          goto LABEL_984;
      }
    }
    else
    {
      v978 = v970;
      v979 = v973;
    }
    do
    {
      v988 = *v974++;
      --v978;
      *v979++ = v988;
    }
    while ( v978 > 0 );
LABEL_984:
    v974 = *v0;
  }
  if ( v974 )
  {
    ___ZdaPv(v974);
    v970 = *v2;
  }
  *v0 = v976;
  *(v0 + 2) = v971;
LABEL_988:
  v989 = *v0;
  *(v0 + 3) = v970 + 1;
  *(v989 + 8LL * v970) = v969;
  String::~String(v1188);
  v990 = ___Znwm(0x20u);
  String::String(v1187, "csv_logic/emote_bundles.csv");
  LogicDataTableResource::LogicDataTableResource(v990, v1187, 53, 0);
  v991 = *(v0 + 3);
  if ( v991 != *(v0 + 2) )
    goto LABEL_1009;
  v992 = 2 * v991 ? 2 * v991 : 5;
  if ( v991 >= v992 )
    goto LABEL_1009;
  if ( v992 >> 61 )
    v993 = -1;
  else
    v993 = 8LL * v992;
  v994 = ___Znam(v993);
  v995 = *v0;
  v996 = (v991 - 1);
  v997 = v994;
  if ( v991 >= 1 )
  {
    v998 = v996 + 1;
    if ( (v996 + 1) >= 4 )
    {
      v1001 = 8 * v996 + 8;
      if ( v994 >= v995 + v1001 || (v14 = v994 + v1001 > v995, v999 = v991, v1000 = v994, !v14) )
      {
        v1002 = v998 & 0x1FFFFFFFCLL;
        v1003 = (v994 + 16);
        v999 = v991 - (v998 & 0xFFFFFFFC);
        v1004 = &v995[v1002];
        v1000 = (v994 + v1002 * 8);
        v1005 = (v995 + 2);
        v1006 = v998 & 0x1FFFFFFFCLL;
        do
        {
          v1007 = *(v1005 - 1);
          v1008 = *v1005;
          v1006 -= 4;
          v1005 += 2;
          *(v1003 - 1) = v1007;
          *v1003 = v1008;
          v1003 += 2;
        }
        while ( v1006 );
        v995 = v1004;
        if ( v998 == (v998 & 0x1FFFFFFFCLL) )
          goto LABEL_1005;
      }
    }
    else
    {
      v999 = v991;
      v1000 = v994;
    }
    do
    {
      v1009 = *v995++;
      --v999;
      *v1000++ = v1009;
    }
    while ( v999 > 0 );
LABEL_1005:
    v995 = *v0;
  }
  if ( v995 )
  {
    ___ZdaPv(v995);
    v991 = *v2;
  }
  *v0 = v997;
  *(v0 + 2) = v992;
LABEL_1009:
  v1010 = *v0;
  *(v0 + 3) = v991 + 1;
  *(v1010 + 8LL * v991) = v990;
  String::~String(v1187);
  v1011 = ___Znwm(0x20u);
  String::String(v1186, "csv_logic/player_map_environments.csv");
  LogicDataTableResource::LogicDataTableResource(v1011, v1186, 54, 0);
  v1012 = *(v0 + 3);
  if ( v1012 != *(v0 + 2) )
    goto LABEL_1030;
  v1013 = 2 * v1012 ? 2 * v1012 : 5;
  if ( v1012 >= v1013 )
    goto LABEL_1030;
  if ( v1013 >> 61 )
    v1014 = -1;
  else
    v1014 = 8LL * v1013;
  v1015 = ___Znam(v1014);
  v1016 = *v0;
  v1017 = (v1012 - 1);
  v1018 = v1015;
  if ( v1012 >= 1 )
  {
    v1019 = v1017 + 1;
    if ( (v1017 + 1) >= 4 )
    {
      v1022 = 8 * v1017 + 8;
      if ( v1015 >= v1016 + v1022 || (v14 = v1015 + v1022 > v1016, v1020 = v1012, v1021 = v1015, !v14) )
      {
        v1023 = v1019 & 0x1FFFFFFFCLL;
        v1024 = (v1015 + 16);
        v1020 = v1012 - (v1019 & 0xFFFFFFFC);
        v1025 = &v1016[v1023];
        v1021 = (v1015 + v1023 * 8);
        v1026 = (v1016 + 2);
        v1027 = v1019 & 0x1FFFFFFFCLL;
        do
        {
          v1028 = *(v1026 - 1);
          v1029 = *v1026;
          v1027 -= 4;
          v1026 += 2;
          *(v1024 - 1) = v1028;
          *v1024 = v1029;
          v1024 += 2;
        }
        while ( v1027 );
        v1016 = v1025;
        if ( v1019 == (v1019 & 0x1FFFFFFFCLL) )
          goto LABEL_1026;
      }
    }
    else
    {
      v1020 = v1012;
      v1021 = v1015;
    }
    do
    {
      v1030 = *v1016++;
      --v1020;
      *v1021++ = v1030;
    }
    while ( v1020 > 0 );
LABEL_1026:
    v1016 = *v0;
  }
  if ( v1016 )
  {
    ___ZdaPv(v1016);
    v1012 = *v2;
  }
  *v0 = v1018;
  *(v0 + 2) = v1013;
LABEL_1030:
  v1031 = *v0;
  *(v0 + 3) = v1012 + 1;
  *(v1031 + 8LL * v1012) = v1011;
  String::~String(v1186);
  v1032 = ___Znwm(0x20u);
  String::String(v1185, "csv_logic/map_templates.csv");
  LogicDataTableResource::LogicDataTableResource(v1032, v1185, 55, 0);
  v1033 = *(v0 + 3);
  if ( v1033 != *(v0 + 2) )
    goto LABEL_1051;
  v1034 = 2 * v1033 ? 2 * v1033 : 5;
  if ( v1033 >= v1034 )
    goto LABEL_1051;
  if ( v1034 >> 61 )
    v1035 = -1;
  else
    v1035 = 8LL * v1034;
  v1036 = ___Znam(v1035);
  v1037 = *v0;
  v1038 = (v1033 - 1);
  v1039 = v1036;
  if ( v1033 >= 1 )
  {
    v1040 = v1038 + 1;
    if ( (v1038 + 1) >= 4 )
    {
      v1043 = 8 * v1038 + 8;
      if ( v1036 >= v1037 + v1043 || (v14 = v1036 + v1043 > v1037, v1041 = v1033, v1042 = v1036, !v14) )
      {
        v1044 = v1040 & 0x1FFFFFFFCLL;
        v1045 = (v1036 + 16);
        v1041 = v1033 - (v1040 & 0xFFFFFFFC);
        v1046 = &v1037[v1044];
        v1042 = (v1036 + v1044 * 8);
        v1047 = (v1037 + 2);
        v1048 = v1040 & 0x1FFFFFFFCLL;
        do
        {
          v1049 = *(v1047 - 1);
          v1050 = *v1047;
          v1048 -= 4;
          v1047 += 2;
          *(v1045 - 1) = v1049;
          *v1045 = v1050;
          v1045 += 2;
        }
        while ( v1048 );
        v1037 = v1046;
        if ( v1040 == (v1040 & 0x1FFFFFFFCLL) )
          goto LABEL_1047;
      }
    }
    else
    {
      v1041 = v1033;
      v1042 = v1036;
    }
    do
    {
      v1051 = *v1037++;
      --v1041;
      *v1042++ = v1051;
    }
    while ( v1041 > 0 );
LABEL_1047:
    v1037 = *v0;
  }
  if ( v1037 )
  {
    ___ZdaPv(v1037);
    v1033 = *v2;
  }
  *v0 = v1039;
  *(v0 + 2) = v1034;
LABEL_1051:
  v1052 = *v0;
  *(v0 + 3) = v1033 + 1;
  *(v1052 + 8LL * v1033) = v1032;
  String::~String(v1185);
  v1053 = ___Znwm(0x20u);
  String::String(v1184, "csv_logic/seasonal_skin_sections.csv");
  LogicDataTableResource::LogicDataTableResource(v1053, v1184, 56, 0);
  v1054 = *(v0 + 3);
  if ( v1054 != *(v0 + 2) )
    goto LABEL_1072;
  v1055 = 2 * v1054 ? 2 * v1054 : 5;
  if ( v1054 >= v1055 )
    goto LABEL_1072;
  if ( v1055 >> 61 )
    v1056 = -1;
  else
    v1056 = 8LL * v1055;
  v1057 = ___Znam(v1056);
  v1058 = *v0;
  v1059 = (v1054 - 1);
  v1060 = v1057;
  if ( v1054 >= 1 )
  {
    v1061 = v1059 + 1;
    if ( (v1059 + 1) >= 4 )
    {
      v1064 = 8 * v1059 + 8;
      if ( v1057 >= v1058 + v1064 || (v14 = v1057 + v1064 > v1058, v1062 = v1054, v1063 = v1057, !v14) )
      {
        v1065 = v1061 & 0x1FFFFFFFCLL;
        v1066 = (v1057 + 16);
        v1062 = v1054 - (v1061 & 0xFFFFFFFC);
        v1067 = &v1058[v1065];
        v1063 = (v1057 + v1065 * 8);
        v1068 = (v1058 + 2);
        v1069 = v1061 & 0x1FFFFFFFCLL;
        do
        {
          v1070 = *(v1068 - 1);
          v1071 = *v1068;
          v1069 -= 4;
          v1068 += 2;
          *(v1066 - 1) = v1070;
          *v1066 = v1071;
          v1066 += 2;
        }
        while ( v1069 );
        v1058 = v1067;
        if ( v1061 == (v1061 & 0x1FFFFFFFCLL) )
          goto LABEL_1068;
      }
    }
    else
    {
      v1062 = v1054;
      v1063 = v1057;
    }
    do
    {
      v1072 = *v1058++;
      --v1062;
      *v1063++ = v1072;
    }
    while ( v1062 > 0 );
LABEL_1068:
    v1058 = *v0;
  }
  if ( v1058 )
  {
    ___ZdaPv(v1058);
    v1054 = *v2;
  }
  *v0 = v1060;
  *(v0 + 2) = v1055;
LABEL_1072:
  v1073 = *v0;
  *(v0 + 3) = v1054 + 1;
  *(v1073 + 8LL * v1054) = v1053;
  String::~String(v1184);
  v1074 = ___Znwm(0x20u);
  String::String(v1183, "csv_logic/skin_campaigns.csv");
  LogicDataTableResource::LogicDataTableResource(v1074, v1183, 57, 0);
  v1075 = *(v0 + 3);
  if ( v1075 != *(v0 + 2) )
    goto LABEL_1093;
  v1076 = 2 * v1075 ? 2 * v1075 : 5;
  if ( v1075 >= v1076 )
    goto LABEL_1093;
  if ( v1076 >> 61 )
    v1077 = -1;
  else
    v1077 = 8LL * v1076;
  v1078 = ___Znam(v1077);
  v1079 = *v0;
  v1080 = (v1075 - 1);
  v1081 = v1078;
  if ( v1075 >= 1 )
  {
    v1082 = v1080 + 1;
    if ( (v1080 + 1) >= 4 )
    {
      v1085 = 8 * v1080 + 8;
      if ( v1078 >= v1079 + v1085 || (v14 = v1078 + v1085 > v1079, v1083 = v1075, v1084 = v1078, !v14) )
      {
        v1086 = v1082 & 0x1FFFFFFFCLL;
        v1087 = (v1078 + 16);
        v1083 = v1075 - (v1082 & 0xFFFFFFFC);
        v1088 = &v1079[v1086];
        v1084 = (v1078 + v1086 * 8);
        v1089 = (v1079 + 2);
        v1090 = v1082 & 0x1FFFFFFFCLL;
        do
        {
          v1091 = *(v1089 - 1);
          v1092 = *v1089;
          v1090 -= 4;
          v1089 += 2;
          *(v1087 - 1) = v1091;
          *v1087 = v1092;
          v1087 += 2;
        }
        while ( v1090 );
        v1079 = v1088;
        if ( v1082 == (v1082 & 0x1FFFFFFFCLL) )
          goto LABEL_1089;
      }
    }
    else
    {
      v1083 = v1075;
      v1084 = v1078;
    }
    do
    {
      v1093 = *v1079++;
      --v1083;
      *v1084++ = v1093;
    }
    while ( v1083 > 0 );
LABEL_1089:
    v1079 = *v0;
  }
  if ( v1079 )
  {
    ___ZdaPv(v1079);
    v1075 = *v2;
  }
  *v0 = v1081;
  *(v0 + 2) = v1076;
LABEL_1093:
  v1094 = *v0;
  *(v0 + 3) = v1075 + 1;
  *(v1094 + 8LL * v1075) = v1074;
  String::~String(v1183);
  v1095 = ___Znwm(0x20u);
  String::String(v1182, "csv_logic/ranked_ranks.csv");
  LogicDataTableResource::LogicDataTableResource(v1095, v1182, 58, 0);
  v1096 = *(v0 + 3);
  if ( v1096 != *(v0 + 2) )
    goto LABEL_1114;
  v1097 = 2 * v1096 ? 2 * v1096 : 5;
  if ( v1096 >= v1097 )
    goto LABEL_1114;
  if ( v1097 >> 61 )
    v1098 = -1;
  else
    v1098 = 8LL * v1097;
  v1099 = ___Znam(v1098);
  v1100 = *v0;
  v1101 = (v1096 - 1);
  v1102 = v1099;
  if ( v1096 >= 1 )
  {
    v1103 = v1101 + 1;
    if ( (v1101 + 1) >= 4 )
    {
      v1106 = 8 * v1101 + 8;
      if ( v1099 >= v1100 + v1106 || (v14 = v1099 + v1106 > v1100, v1104 = v1096, v1105 = v1099, !v14) )
      {
        v1107 = v1103 & 0x1FFFFFFFCLL;
        v1108 = (v1099 + 16);
        v1104 = v1096 - (v1103 & 0xFFFFFFFC);
        v1109 = &v1100[v1107];
        v1105 = (v1099 + v1107 * 8);
        v1110 = (v1100 + 2);
        v1111 = v1103 & 0x1FFFFFFFCLL;
        do
        {
          v1112 = *(v1110 - 1);
          v1113 = *v1110;
          v1111 -= 4;
          v1110 += 2;
          *(v1108 - 1) = v1112;
          *v1108 = v1113;
          v1108 += 2;
        }
        while ( v1111 );
        v1100 = v1109;
        if ( v1103 == (v1103 & 0x1FFFFFFFCLL) )
          goto LABEL_1110;
      }
    }
    else
    {
      v1104 = v1096;
      v1105 = v1099;
    }
    do
    {
      v1114 = *v1100++;
      --v1104;
      *v1105++ = v1114;
    }
    while ( v1104 > 0 );
LABEL_1110:
    v1100 = *v0;
  }
  if ( v1100 )
  {
    ___ZdaPv(v1100);
    v1096 = *v2;
  }
  *v0 = v1102;
  *(v0 + 2) = v1097;
LABEL_1114:
  v1115 = *v0;
  *(v0 + 3) = v1096 + 1;
  *(v1115 + 8LL * v1096) = v1095;
  String::~String(v1182);
  v1116 = ___Znwm(0x20u);
  String::String(v1181, "csv_logic/ranked_locations.csv");
  LogicDataTableResource::LogicDataTableResource(v1116, v1181, 59, 0);
  v1117 = *(v0 + 3);
  if ( v1117 != *(v0 + 2) )
    goto LABEL_1135;
  v1118 = 2 * v1117 ? 2 * v1117 : 5;
  if ( v1117 >= v1118 )
    goto LABEL_1135;
  if ( v1118 >> 61 )
    v1119 = -1;
  else
    v1119 = 8LL * v1118;
  v1120 = ___Znam(v1119);
  v1121 = *v0;
  v1122 = (v1117 - 1);
  v1123 = v1120;
  if ( v1117 >= 1 )
  {
    v1124 = v1122 + 1;
    if ( (v1122 + 1) >= 4 )
    {
      v1127 = 8 * v1122 + 8;
      if ( v1120 >= v1121 + v1127 || (v14 = v1120 + v1127 > v1121, v1125 = v1117, v1126 = v1120, !v14) )
      {
        v1128 = v1124 & 0x1FFFFFFFCLL;
        v1129 = (v1120 + 16);
        v1125 = v1117 - (v1124 & 0xFFFFFFFC);
        v1130 = &v1121[v1128];
        v1126 = (v1120 + v1128 * 8);
        v1131 = (v1121 + 2);
        v1132 = v1124 & 0x1FFFFFFFCLL;
        do
        {
          v1133 = *(v1131 - 1);
          v1134 = *v1131;
          v1132 -= 4;
          v1131 += 2;
          *(v1129 - 1) = v1133;
          *v1129 = v1134;
          v1129 += 2;
        }
        while ( v1132 );
        v1121 = v1130;
        if ( v1124 == (v1124 & 0x1FFFFFFFCLL) )
          goto LABEL_1131;
      }
    }
    else
    {
      v1125 = v1117;
      v1126 = v1120;
    }
    do
    {
      v1135 = *v1121++;
      --v1125;
      *v1126++ = v1135;
    }
    while ( v1125 > 0 );
LABEL_1131:
    v1121 = *v0;
  }
  if ( v1121 )
  {
    ___ZdaPv(v1121);
    v1117 = *v2;
  }
  *v0 = v1123;
  *(v0 + 2) = v1118;
LABEL_1135:
  v1136 = *v0;
  *(v0 + 3) = v1117 + 1;
  *(v1136 + 8LL * v1117) = v1116;
  String::~String(v1181);
  v1137 = ___Znwm(0x20u);
  String::String(v1180, "csv_logic/carryables.csv");
  LogicDataTableResource::LogicDataTableResource(v1137, v1180, 60, 0);
  v1138 = *(v0 + 3);
  if ( v1138 != *(v0 + 2) )
    goto LABEL_1156;
  v1139 = 2 * v1138 ? 2 * v1138 : 5;
  if ( v1138 >= v1139 )
    goto LABEL_1156;
  if ( v1139 >> 61 )
    v1140 = -1;
  else
    v1140 = 8LL * v1139;
  v1141 = ___Znam(v1140);
  v1142 = *v0;
  v1143 = (v1138 - 1);
  v1144 = v1141;
  if ( v1138 >= 1 )
  {
    v1145 = v1143 + 1;
    if ( (v1143 + 1) >= 4 )
    {
      v1148 = 8 * v1143 + 8;
      if ( v1141 >= v1142 + v1148 || (v14 = v1141 + v1148 > v1142, v1146 = v1138, v1147 = v1141, !v14) )
      {
        v1149 = v1145 & 0x1FFFFFFFCLL;
        v1150 = (v1141 + 16);
        v1146 = v1138 - (v1145 & 0xFFFFFFFC);
        v1151 = &v1142[v1149];
        v1147 = (v1141 + v1149 * 8);
        v1152 = (v1142 + 2);
        v1153 = v1145 & 0x1FFFFFFFCLL;
        do
        {
          v1154 = *(v1152 - 1);
          v1155 = *v1152;
          v1153 -= 4;
          v1152 += 2;
          *(v1150 - 1) = v1154;
          *v1150 = v1155;
          v1150 += 2;
        }
        while ( v1153 );
        v1142 = v1151;
        if ( v1145 == (v1145 & 0x1FFFFFFFCLL) )
          goto LABEL_1152;
      }
    }
    else
    {
      v1146 = v1138;
      v1147 = v1141;
    }
    do
    {
      v1156 = *v1142++;
      --v1146;
      *v1147++ = v1156;
    }
    while ( v1146 > 0 );
LABEL_1152:
    v1142 = *v0;
  }
  if ( v1142 )
  {
    ___ZdaPv(v1142);
    v1138 = *v2;
  }
  *v0 = v1144;
  *(v0 + 2) = v1139;
LABEL_1156:
  v1157 = *v0;
  *(v0 + 3) = v1138 + 1;
  *(v1157 + 8LL * v1138) = v1137;
  String::~String(v1180);
  v1158 = ___Znwm(0x20u);
  LogicDataTableResource::LogicDataTableResource(v1158, LogicResources::TEXTS_PATCH, 0, 1);
  v1159 = *(v0 + 3);
  if ( v1159 != *(v0 + 2) )
    goto LABEL_1177;
  v1160 = 2 * v1159 ? 2 * v1159 : 5;
  if ( v1159 >= v1160 )
    goto LABEL_1177;
  if ( v1160 >> 61 )
    v1161 = -1;
  else
    v1161 = 8LL * v1160;
  v1162 = ___Znam(v1161);
  v1163 = *v0;
  v1164 = (v1159 - 1);
  v1165 = v1162;
  if ( v1159 >= 1 )
  {
    v1166 = v1164 + 1;
    if ( (v1164 + 1) >= 4 )
    {
      v1169 = 8 * v1164 + 8;
      if ( v1162 >= v1163 + v1169 || (v14 = v1162 + v1169 > v1163, v1167 = v1159, v1168 = v1162, !v14) )
      {
        v1170 = v1166 & 0x1FFFFFFFCLL;
        v1171 = (v1162 + 16);
        v1167 = v1159 - (v1166 & 0xFFFFFFFC);
        v1172 = &v1163[v1170];
        v1168 = (v1162 + v1170 * 8);
        v1173 = (v1163 + 2);
        v1174 = v1166 & 0x1FFFFFFFCLL;
        do
        {
          v1175 = *(v1173 - 1);
          v1176 = *v1173;
          v1174 -= 4;
          v1173 += 2;
          *(v1171 - 1) = v1175;
          *v1171 = v1176;
          v1171 += 2;
        }
        while ( v1174 );
        v1163 = v1172;
        if ( v1166 == (v1166 & 0x1FFFFFFFCLL) )
          goto LABEL_1173;
      }
    }
    else
    {
      v1167 = v1159;
      v1168 = v1162;
    }
    do
    {
      v1177 = *v1163++;
      --v1167;
      *v1168++ = v1177;
    }
    while ( v1167 > 0 );
LABEL_1173:
    v1163 = *v0;
  }
  if ( v1163 )
  {
    ___ZdaPv(v1163);
    v1159 = *v2;
  }
  *v0 = v1165;
  *(v0 + 2) = v1160;
LABEL_1177:
  v1178 = *v0;
  *(v0 + 3) = v1159 + 1;
  *(v1178 + 8LL * v1159) = v1158;
  return v0;
}
// 17FEB0: using guessed type __int64 __fastcall ___Znam(_QWORD);
// 11F2E48: using guessed type _DWORD LogicResources::TEXTS_PATCH[4];

//----- (00000000004402FC) ----------------------------------------------------
void __fastcall LogicResources::load(__int64 a1, int a2, __int64 a3, __int64 a4, char a5)
{
  __int64 v8; // x22
  int Type; // w0
  unsigned int TableIndex; // w22
  __int64 v11; // x23
  __int64 v12; // x0
  __int64 *Instance; // x22
  __int64 Table; // x0
  __int64 v15; // x0
  int v16; // [xsp+0h] [xbp-50h]
  _QWORD v17[3]; // [xsp+8h] [xbp-48h] BYREF

  v17[2] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a2 && (a5 & 1) == 0 )
    LogicDataTables::destructInstance();
  v8 = *(*a1 + 8LL * a2);
  Type = LogicDataTableResource::getType(v8);
  if ( Type == 1 )
  {
    Instance = LogicLocalization::getInstance();
    Table = CSVNode::getTable(a3);
    LogicLocalization::setPatchTable(Instance, Table);
  }
  else if ( Type )
  {
    String::format(v17, "LogicResources::Invalid resource type %d", v16);
    Debugger::error(v17);
    String::~String(v17);
  }
  else
  {
    TableIndex = LogicDataTableResource::getTableIndex(v8);
    if ( TableIndex == 1 )
    {
      if ( LogicLocalization::getInstance() )
      {
        v11 = LogicLocalization::getInstance();
        v12 = CSVNode::getTable(a3);
        LogicLocalization::setCSVTable(v11, v12);
      }
      else
      {
        v15 = CSVNode::getTable(a3);
        LogicLocalization::constructInstance(v15);
      }
    }
    LogicDataTables::initDataTable(a3, TableIndex);
  }
  if ( *(a1 + 12) - 1 == a2 )
    LogicDataTables::createReferences();
}
// 4403C0: variable 'v16' is possibly undefined
