//
// Group: stbi_load_main
// Total functions: 1
//

//----- (0000000000675EE4) ----------------------------------------------------
char *__fastcall stbi_load_main(__int64 a1, int *a2, _DWORD *a3, _DWORD *a4, unsigned int a5, _BYTE *a6)
{
  __int64 v10; // x25
  int v12; // w0
  unsigned __int8 *v13; // x8
  unsigned __int8 **v14; // x22
  int v15; // w8
  unsigned __int64 *v16; // x27
  unsigned int *v17; // x26
  __int64 (__fastcall **v18)(_QWORD, __int64, _QWORD); // x24
  __int64 v19; // x23
  int v20; // w0
  __int64 v21; // x20
  unsigned __int8 *v22; // x19
  int v23; // w0
  unsigned __int8 *v24; // x9
  unsigned __int8 *v25; // x9
  int v26; // w0
  unsigned __int64 v27; // x8
  unsigned __int8 *v28; // x8
  int v29; // w0
  __int64 v30; // x8
  __int64 v31; // x20
  unsigned __int8 *v32; // x19
  int v33; // w0
  __int64 v34; // x8
  _DWORD *v35; // x23
  __int64 v36; // x19
  unsigned __int64 v37; // x8
  unsigned __int8 *v38; // x22
  int v39; // w0
  int v40; // w23
  __int64 v41; // x8
  int v42; // w0
  int *v43; // x25
  int v44; // w21
  __int64 v45; // x8
  __int64 v46; // x20
  unsigned __int8 *v47; // x19
  int v48; // w0
  __int64 v49; // x8
  int v50; // w8
  __int64 v51; // x20
  __int64 i; // x22
  unsigned __int8 *v53; // x19
  __int64 v54; // x21
  int v55; // w0
  int v56; // w23
  __int64 v57; // x8
  unsigned __int8 *v58; // x8
  unsigned int v59; // w8
  unsigned __int8 *v60; // x19
  int v61; // w0
  __int64 v62; // x8
  __int64 v63; // x10
  _DWORD *v64; // x11
  __int64 j; // x9
  unsigned int v66; // w8
  __int64 v67; // x20
  unsigned __int64 v68; // x8
  _BYTE *v69; // x22
  __int64 v70; // x19
  int v71; // w0
  __int64 v72; // x8
  int v73; // w0
  __int64 v74; // x8
  int v75; // w8
  int v76; // w22
  __int64 *v77; // x8
  int v78; // w9
  int v79; // w12
  int v80; // w8
  __int64 *v81; // x9
  int *v82; // x28
  int *v83; // x27
  int *v84; // x26
  int v85; // w25
  int *v86; // x24
  int v87; // w9
  int v88; // w10
  int v89; // w9
  __int64 v90; // x12
  __int64 v91; // x4
  __int64 *v92; // x8
  int v93; // w28
  __int64 *v94; // x8
  int *v95; // x19
  int v96; // w23
  _QWORD *v97; // x27
  int *v98; // x25
  int v99; // w20
  int *v100; // x21
  int v101; // w24
  __int64 v102; // x26
  bool v103; // vf
  int v104; // w8
  __int64 v105; // x20
  unsigned __int8 *v106; // x19
  int v107; // w0
  __int64 v108; // x8
  __int64 v109; // x20
  unsigned __int8 *v110; // x19
  int v111; // w0
  __int64 v112; // x8
  __int64 v113; // x20
  int v114; // w8
  __int64 v115; // x21
  unsigned __int8 *v116; // x19
  int v117; // w0
  __int64 v118; // x8
  __int64 v119; // x21
  unsigned __int8 *v120; // x19
  int v121; // w0
  __int64 v122; // x8
  int v123; // w8
  _BYTE *v124; // x19
  int v125; // w0
  __int64 v126; // x19
  __int64 v127; // x20
  __int64 v128; // x8
  __int64 v129; // x20
  unsigned __int8 *v130; // x19
  int v131; // w0
  __int64 v132; // x8
  __int64 v133; // x20
  unsigned __int8 *v134; // x19
  int v135; // w0
  __int64 v136; // x8
  __int64 v137; // x20
  unsigned __int8 *v138; // x19
  int v139; // w0
  __int64 v140; // x8
  const char *v141; // x8
  __int64 v142; // x19
  void **v143; // x20
  unsigned int *v144; // x26
  int v145; // w8
  int v146; // w9
  bool v147; // zf
  __int64 v148; // x19
  int v149; // w12
  int v150; // w21
  int v151; // w22
  int8x16_t *(__fastcall **v152)(int8x16_t *, uint8x8_t *, uint8x16_t *, unsigned int); // x23
  _BYTE *v153; // x27
  int8x16_t *(__fastcall *v154)(int8x16_t *, uint8x8_t *, uint8x16_t *, unsigned int); // x9
  void *v155; // x0
  unsigned int v156; // w9
  int v157; // w8
  int8x16_t *(__fastcall *v158)(int8x16_t *, uint8x8_t *, uint8x16_t *, unsigned int); // x10
  unsigned __int8 *v159; // x9
  unsigned __int8 *v160; // x9
  int v161; // w0
  int v162; // w21
  unsigned int v163; // w19
  char *v164; // x0
  char *v165; // x20
  int v166; // w19
  int v167; // w11
  int v168; // w22
  int v169; // w25
  __int64 *v170; // x26
  __int64 v171; // x19
  int *v172; // x21
  void **v173; // x25
  int v174; // w20
  int v175; // w22
  __int64 v176; // x9
  __int64 v177; // x10
  int v178; // w10
  __int64 v179; // x8
  int v180; // w9
  unsigned __int8 *v181; // x1
  __int64 v182; // x8
  unsigned __int8 *v183; // x9
  unsigned __int8 *v184; // x10
  char *v185; // x11
  unsigned __int8 v186; // w12
  unsigned __int8 v187; // t1
  int v188; // w14
  int v189; // t1
  int v190; // t1
  int v191; // w13
  int v192; // w15
  int v193; // w12
  int v194; // w13
  int v195; // w12
  unsigned int v196; // w14
  char v197; // w17
  unsigned int v198; // w15
  char v199; // w12
  unsigned int v200; // w16
  char v201; // w13
  char v202; // w12
  size_t v203; // x2
  char *v204; // x0
  unsigned __int64 v205; // x8
  char *v206; // x9
  char v207; // w10
  unsigned __int64 v208; // x8
  char v209; // w9
  __int64 v210; // x19
  void **v211; // x20
  char *v212; // x21
  __int64 v213; // x19
  void **v214; // x20
  __int64 v215; // x19
  void **v216; // x20
  unsigned __int64 v217; // x8
  unsigned __int8 *v218; // x8
  int v219; // w0
  unsigned __int8 *v220; // x9
  unsigned __int8 *v221; // x9
  int v222; // w0
  unsigned __int64 v223; // x8
  unsigned __int8 *v224; // x8
  int v225; // w0
  unsigned __int8 *v226; // x9
  unsigned __int8 *v227; // x9
  int v228; // w0
  unsigned __int64 v229; // x8
  int v230; // w0
  char *v231; // x8
  int *v232; // x19
  int v233; // w1
  unsigned __int8 *v234; // x8
  unsigned __int64 v235; // x9
  int v236; // w0
  unsigned __int8 *v237; // x9
  unsigned __int8 *v238; // x10
  int v239; // w0
  unsigned __int8 *v240; // x9
  unsigned __int8 *v241; // x9
  unsigned __int64 v242; // x8
  int v243; // w0
  unsigned __int8 *v244; // x9
  unsigned __int8 *v245; // x9
  int v246; // w0
  unsigned __int8 *v247; // x9
  int v248; // w0
  unsigned __int8 *v249; // x9
  int v250; // w0
  unsigned __int8 *v251; // x9
  int v252; // w0
  unsigned __int8 *v253; // x9
  int v254; // w0
  unsigned __int8 *v255; // x9
  int v256; // w0
  unsigned __int8 *v257; // x9
  int v258; // w0
  unsigned __int8 *v259; // x9
  int v260; // w0
  unsigned __int8 *v261; // x9
  int v262; // w0
  unsigned __int8 *v263; // x9
  int v264; // w0
  unsigned __int8 *v265; // x9
  int v266; // w0
  unsigned __int8 *v267; // x9
  int v268; // w0
  unsigned __int8 v269; // w19
  unsigned __int8 *v270; // x9
  int v271; // w0
  unsigned __int8 v272; // w21
  unsigned __int8 *v273; // x9
  int v274; // w0
  unsigned __int8 v275; // w24
  unsigned __int8 *v276; // x9
  unsigned __int16 v277; // w19
  unsigned int v278; // w8
  int v279; // w0
  unsigned __int64 v280; // x8
  unsigned int v281; // w19
  unsigned __int64 v282; // x8
  unsigned __int8 *v283; // x9
  int v284; // w0
  unsigned __int64 v285; // x8
  unsigned __int8 *v286; // x8
  int v287; // w0
  unsigned __int8 *v288; // x9
  unsigned __int8 *v289; // x9
  int v290; // w0
  unsigned __int64 v291; // x8
  unsigned __int8 *v292; // x10
  int v293; // w0
  unsigned __int8 *v294; // x9
  unsigned __int8 *v295; // x8
  int v296; // w0
  unsigned __int8 *v297; // x9
  unsigned __int8 *v298; // x9
  int v299; // w10
  unsigned __int8 *v300; // x8
  int v301; // w0
  unsigned __int8 *v302; // x10
  unsigned __int64 v303; // x8
  int v304; // w0
  int v305; // w11
  unsigned __int8 *v306; // x9
  unsigned __int8 *v307; // x9
  int v308; // w19
  unsigned int v309; // w10
  int v310; // w0
  unsigned __int8 *v311; // x9
  int v312; // w19
  unsigned int v313; // w10
  int v314; // w0
  unsigned __int8 *v315; // x9
  int v316; // w24
  unsigned int v317; // w8
  int v318; // w0
  unsigned __int64 v319; // x8
  unsigned __int8 *v320; // x10
  unsigned __int64 v321; // x9
  int v322; // w0
  unsigned __int8 *v323; // x8
  int v324; // w19
  unsigned __int8 *v325; // x9
  int v326; // w0
  _BOOL4 v327; // w0
  unsigned __int8 *v328; // x8
  unsigned __int64 v329; // x9
  int v330; // w19
  int v331; // w0
  unsigned __int8 *v332; // x9
  int v333; // w0
  __int64 v334; // x19
  unsigned int v335; // w9
  int v336; // w0
  unsigned __int8 *v337; // x9
  float *v338; // x0
  int v339; // w8
  int v340; // w9
  float *v341; // x24
  unsigned int v342; // w19
  char *v343; // x0
  int32x2_t v344; // d1
  int32x2_t v345; // d2
  unsigned int v346; // w22
  int v347; // w14
  __int64 v348; // x23
  float32x4_t v349; // q3
  int32x4_t v350; // q0
  char *v351; // x26
  __int64 v352; // x25
  float v353; // s8
  unsigned __int64 v354; // kr10_8
  float32x4_t *v355; // x27
  _DWORD *v356; // x20
  unsigned int v357; // w8
  float v358; // s3
  float v359; // s0
  int v360; // w21
  __int64 v361; // x19
  __int64 v362; // x24
  __int64 v363; // x22
  float32x4_t *v364; // x19
  _DWORD *v365; // x25
  float32x4_t v366; // t1
  float32x4_t v367; // q0
  float32x4_t v368; // q1
  float v369; // s0
  float32x4_t v370; // q1
  float v371; // s0
  float32x4_t v372; // q2
  float32x4_t v373; // q0
  int16x8_t v374; // q0
  float v375; // s0
  unsigned __int64 v376; // x8
  unsigned __int8 *v377; // x10
  int v378; // w0
  int v379; // w11
  unsigned __int8 *v380; // x8
  unsigned __int64 v381; // x8
  int v382; // w21
  unsigned int v383; // w10
  int v384; // w0
  unsigned __int8 *v385; // x9
  int v386; // w21
  unsigned int v387; // w10
  int v388; // w0
  unsigned __int8 *v389; // x9
  int v390; // w21
  unsigned int v391; // w24
  unsigned int v392; // w9
  int v393; // w0
  unsigned __int8 *v394; // x9
  unsigned __int64 v395; // x9
  __int64 (__fastcall **v396)(_QWORD, __int64, _QWORD); // x21
  unsigned int v397; // w10
  int v398; // w0
  int v399; // w19
  unsigned __int8 *v400; // x9
  unsigned int v401; // w19
  unsigned int v402; // w9
  int v403; // w0
  unsigned __int8 *v404; // x9
  int v405; // w10
  void (__fastcall *v406)(__int64, _QWORD); // x8
  __int64 v407; // x0
  unsigned __int8 *v408; // x8
  unsigned __int64 v409; // x9
  unsigned int v410; // w10
  int v411; // w0
  unsigned __int8 *v412; // x9
  int v413; // w0
  int v414; // w21
  unsigned __int8 *v415; // x9
  int v416; // w0
  int v417; // w24
  unsigned __int8 *v418; // x9
  int v419; // w0
  unsigned int v420; // w25
  unsigned __int8 *v421; // x9
  int v422; // w9
  unsigned int v423; // w24
  unsigned __int64 v424; // x21
  unsigned __int8 *v425; // x8
  unsigned __int64 v426; // x9
  __int64 (__fastcall **v427)(_QWORD, __int64, _QWORD); // x19
  int v428; // w0
  __int64 v429; // x8
  float32x4_t v430; // q0
  float32x4_t *v431; // x11
  char *v432; // x12
  __int64 v433; // x13
  float32x4_t v434; // q2
  float32x4_t v435; // q3
  int16x8_t v436; // q2
  __int64 v437; // x9
  __int64 v438; // x8
  __int64 v439; // x27
  float v440; // s8
  unsigned __int64 v441; // kr18_8
  float32x4_t *v442; // x25
  _DWORD *v443; // x28
  __int64 m; // x20
  __int64 v445; // x24
  float32x4_t *v446; // x21
  _DWORD *v447; // x20
  float32x4_t v448; // t1
  float32x4_t v449; // q0
  float32x4_t v450; // q1
  float v451; // s0
  float32x4_t v452; // q1
  float v453; // s0
  float32x4_t v454; // q2
  float32x4_t v455; // q0
  int16x8_t v456; // q0
  float v457; // s0
  float *v458; // x0
  unsigned __int8 *v459; // x9
  int v460; // w0
  unsigned __int8 *v461; // x9
  int v462; // w0
  unsigned __int8 *v463; // x9
  unsigned int v464; // w19
  unsigned int v465; // w9
  int v466; // w0
  unsigned __int8 *v467; // x9
  unsigned __int64 v468; // x9
  int v469; // w0
  unsigned __int8 *v470; // x9
  unsigned __int8 *v471; // x8
  unsigned int v472; // w9
  unsigned __int64 v473; // x9
  int v474; // w0
  unsigned __int8 *v475; // x8
  unsigned __int8 *v476; // x9
  int v477; // w0
  unsigned __int8 *v478; // x9
  int v479; // w0
  unsigned __int8 *v480; // x9
  int v481; // w0
  unsigned __int8 *v482; // x9
  int v483; // w0
  unsigned __int8 *v484; // x9
  int v485; // w0
  unsigned __int8 *v486; // x9
  int v487; // w0
  unsigned __int8 *v488; // x9
  int v489; // w0
  unsigned __int8 *v490; // x9
  int v491; // w0
  unsigned __int8 *v492; // x9
  unsigned int v493; // w10
  int v494; // w0
  unsigned __int8 *v495; // x9
  int v496; // w19
  unsigned int v497; // w9
  int v498; // w0
  unsigned __int8 *v499; // x9
  unsigned __int64 v500; // x9
  unsigned int v501; // w10
  int v502; // w0
  unsigned __int8 *v503; // x9
  int v504; // w0
  unsigned __int8 *v505; // x9
  int v506; // w0
  unsigned __int8 *v507; // x9
  int v508; // w0
  unsigned __int8 *v509; // x9
  int v510; // w0
  unsigned __int8 *v511; // x9
  int v512; // w0
  int v513; // w0
  __int64 v514; // x24
  int v515; // w25
  unsigned __int8 *v516; // x9
  int v517; // w0
  int v518; // w28
  unsigned __int8 *v519; // x9
  unsigned __int8 *v520; // x9
  unsigned int v521; // w10
  int v522; // w0
  unsigned __int8 *v523; // x9
  unsigned int v524; // w19
  unsigned int v525; // w9
  int v526; // w0
  unsigned __int8 *v527; // x9
  unsigned __int64 v528; // x9
  unsigned int v529; // w10
  int v530; // w0
  unsigned __int8 *v531; // x9
  int v532; // w0
  unsigned __int8 *v533; // x9
  int v534; // w0
  unsigned __int8 *v535; // x9
  int v536; // w0
  unsigned __int8 *v537; // x9
  int v538; // w0
  unsigned __int8 *v539; // x9
  int v540; // w0
  unsigned __int8 *v541; // x9
  int v542; // w0
  unsigned __int8 *v543; // x9
  int v544; // w0
  unsigned __int8 *v545; // x9
  __int64 v546; // x25
  char v547; // w19
  _BYTE *v548; // x28
  unsigned __int8 *v549; // x8
  unsigned __int64 v550; // x9
  int *v551; // x26
  __int64 (__fastcall **v552)(_QWORD, __int64, _QWORD); // x24
  int v553; // w0
  int v554; // w21
  unsigned __int8 *v555; // x9
  int v556; // w0
  int v557; // w24
  unsigned __int8 *v558; // x9
  int v559; // w10
  int v560; // w0
  unsigned __int8 *v561; // x9
  int v562; // w0
  char v563; // w26
  unsigned __int8 *v564; // x9
  int v565; // w8
  __int64 v566; // x9
  __int64 v567; // x10
  int v568; // w8
  char *v569; // x28
  int v570; // w26
  unsigned __int8 *v571; // x8
  _QWORD *v572; // x24
  int v573; // w0
  int v574; // w21
  unsigned __int8 *v575; // x9
  int v576; // w21
  int v577; // w24
  char v578; // w19
  unsigned __int8 *v579; // x8
  unsigned __int64 v580; // x9
  int v581; // w10
  int v582; // w0
  unsigned __int8 *v583; // x9
  int v584; // w19
  int v585; // w8
  int v586; // w0
  unsigned __int8 *v587; // x9
  char v588; // w19
  int v589; // w8
  char *v590; // x28
  int v591; // w21
  char v592; // w19
  char *v593; // x24
  int v594; // w21
  char *v595; // x19
  unsigned __int8 *v596; // x8
  _DWORD *v597; // x28
  int v598; // w0
  int v599; // w26
  unsigned __int8 *v600; // x9
  char v601; // w28
  unsigned __int8 v602; // w8
  int v603; // w9
  char v604; // w10
  void *v605; // x0
  int v606; // w2
  int v607; // w4
  unsigned __int8 *v608; // x9
  int v609; // w19
  unsigned int v610; // w9
  int v611; // w0
  unsigned __int8 *v612; // x9
  unsigned int v613; // w8
  int v614; // w0
  unsigned __int8 *v615; // x9
  unsigned int v616; // w19
  unsigned int v617; // w9
  int v618; // w0
  unsigned __int8 *v619; // x9
  unsigned __int64 v620; // x9
  unsigned int v621; // w10
  int v622; // w0
  unsigned __int8 *v623; // x9
  unsigned __int8 *v624; // x9
  unsigned __int64 v625; // t2
  unsigned __int64 v626; // x8
  __int64 v627; // x10
  int v628; // w0
  unsigned __int8 *v629; // x28
  unsigned __int8 *v630; // x9
  unsigned int v631; // w19
  unsigned int v632; // w10
  int v633; // w0
  unsigned __int8 *v634; // x9
  int v635; // w19
  unsigned int v636; // w10
  int v637; // w0
  unsigned __int8 *v638; // x9
  int v639; // w19
  unsigned int v640; // w21
  unsigned int v641; // w9
  int v642; // w0
  unsigned __int8 *v643; // x9
  int v644; // w10
  int v645; // w11
  void (__fastcall *v646)(__int64, _QWORD); // x8
  __int64 v647; // x0
  unsigned __int8 *v648; // x8
  unsigned __int64 v649; // x9
  unsigned int v650; // w10
  int v651; // w0
  unsigned __int8 *v652; // x9
  unsigned int v653; // w19
  unsigned int v654; // w10
  int v655; // w0
  unsigned __int8 *v656; // x9
  int v657; // w19
  unsigned int v658; // w10
  int v659; // w0
  unsigned __int8 *v660; // x9
  int v661; // w19
  unsigned int v662; // w21
  unsigned int v663; // w9
  int v664; // w0
  unsigned __int8 *v665; // x9
  int v666; // w10
  int v667; // w11
  void (__fastcall *v668)(__int64, _QWORD); // x8
  __int64 v669; // x0
  unsigned __int8 *v670; // x8
  unsigned __int64 v671; // x9
  unsigned int v672; // w10
  int v673; // w0
  unsigned __int8 *v674; // x9
  unsigned int v675; // w19
  unsigned int v676; // w10
  int v677; // w0
  unsigned __int8 *v678; // x9
  int v679; // w19
  unsigned int v680; // w10
  int v681; // w0
  unsigned __int8 *v682; // x9
  int v683; // w19
  unsigned int v684; // w21
  unsigned int v685; // w9
  int v686; // w0
  unsigned __int8 *v687; // x9
  int v688; // w10
  int v689; // w11
  void (__fastcall *v690)(__int64, _QWORD); // x8
  __int64 v691; // x0
  unsigned __int8 *v692; // x21
  unsigned __int64 v693; // x8
  unsigned int v694; // w9
  int v695; // w0
  unsigned __int8 *v696; // x9
  unsigned int v697; // w19
  unsigned int v698; // w8
  int v699; // w0
  unsigned __int8 *v700; // x9
  unsigned int v701; // w19
  int v702; // w9
  unsigned int v703; // w25
  int v704; // w28
  int v705; // w8
  int v706; // w9
  __int64 v707; // x25
  int v708; // w10
  __int64 v709; // x1
  void (__fastcall *v710)(__int64, __int64); // x9
  __int64 v711; // x0
  __int64 (__fastcall **v712)(_QWORD, __int64, _QWORD); // x12
  char *v713; // x10
  char *v714; // x28
  int v715; // w19
  int v716; // w21
  unsigned __int8 *v717; // x8
  int v718; // w0
  __int64 v719; // x19
  __int64 v720; // x24
  unsigned __int8 *v721; // x9
  unsigned __int8 *v722; // x9
  int v723; // w25
  int v724; // w0
  unsigned __int8 *v725; // x9
  unsigned __int8 *v726; // x8
  int v727; // w0
  unsigned __int64 v728; // x8
  __int64 v729; // x11
  char *v730; // x10
  _BYTE *v731; // x13
  __int64 v732; // x14
  int v733; // w11
  bool v734; // cf
  char v735; // w8
  unsigned int v736; // w9
  __int64 v737; // x10
  char *v738; // x9
  unsigned int v739; // w9
  __int64 v740; // x19
  int *v741; // x28
  int v742; // w26
  char *v743; // x25
  int n; // w24
  int v745; // w8
  int v746; // w0
  unsigned __int8 *v747; // x9
  char *v748; // x9
  unsigned __int64 v749; // x8
  int v750; // w8
  signed int v751; // w19
  char *v752; // x0
  unsigned int *v753; // x8
  char *v754; // x9
  char v755; // w12
  char *v756; // x10
  char *v757; // x11
  char v758; // w13
  char v759; // w14
  char *v760; // x8
  char v761; // w15
  char v762; // t1
  int v763; // w14
  int v764; // w15
  char v765; // w13
  char v766; // w16
  __int64 v767; // x12
  char *v768; // x13
  __int64 v769; // x14
  unsigned __int8 *v770; // x10
  int v771; // w0
  unsigned __int8 *v772; // x9
  unsigned __int8 *v773; // x8
  int v774; // w9
  int v775; // w0
  unsigned __int8 *v776; // x9
  unsigned __int8 *v777; // x9
  int v778; // w0
  __int64 v779; // x10
  unsigned __int8 *v780; // x9
  unsigned __int8 *v781; // x9
  unsigned __int64 v782; // x10
  unsigned __int8 *v783; // x8
  int v784; // w11
  void (__fastcall *v785)(__int64, _QWORD); // x8
  __int64 v786; // x0
  int v787; // w0
  int v788; // w11
  unsigned __int64 v789; // x8
  int v790; // w0
  unsigned __int64 v791; // x8
  int v792; // w0
  unsigned __int64 v793; // x8
  unsigned int v794; // w8
  int v795; // w0
  unsigned __int64 v796; // x8
  int v797; // w0
  unsigned __int8 *v798; // x9
  unsigned __int8 *v799; // x9
  __int64 v800; // x8
  int v801; // w11
  __int64 v802; // x1
  void (__fastcall *v803)(__int64, __int64); // x8
  __int64 v804; // x0
  unsigned __int64 v805; // x9
  unsigned __int8 *v806; // x10
  unsigned __int8 *v807; // x9
  int v808; // w0
  unsigned __int8 *v809; // x9
  int v810; // w10
  int v811; // w0
  unsigned __int8 *v812; // x9
  unsigned int v813; // w10
  int v814; // w0
  int v815; // w19
  unsigned __int8 *v816; // x9
  int v817; // w0
  unsigned __int8 v818; // w21
  unsigned __int8 *v819; // x9
  int v820; // w0
  unsigned __int8 *v821; // x9
  int v822; // w10
  int v823; // w0
  unsigned __int8 *v824; // x9
  unsigned __int8 v825; // w10
  int v826; // w0
  unsigned __int8 *v827; // x9
  unsigned int v828; // w10
  int v829; // w0
  unsigned __int8 *v830; // x9
  int v831; // w0
  unsigned __int8 *v832; // x9
  int v833; // w0
  unsigned __int8 *v834; // x9
  int v835; // w0
  unsigned __int8 *v836; // x9
  int v837; // w0
  unsigned __int8 *v838; // x9
  int v839; // w10
  int v840; // w0
  unsigned __int8 v841; // w19
  unsigned __int8 *v842; // x9
  int v843; // w0
  int v844; // w25
  unsigned __int8 *v845; // x9
  int v846; // w0
  unsigned __int8 v847; // w21
  unsigned __int8 *v848; // x9
  int v849; // w0
  unsigned int v850; // w24
  unsigned __int8 *v851; // x9
  int v852; // w0
  int v853; // w10
  unsigned __int8 *v854; // x9
  char v855; // w9
  unsigned int v856; // w8
  unsigned int v857; // w25
  unsigned int v858; // w21
  __int64 v859; // x11
  unsigned int v860; // w11
  unsigned int *v861; // x8
  unsigned int v862; // w9
  __int64 (__fastcall **v863)(_QWORD, __int64, _QWORD); // x24
  int v864; // w9
  __int64 v865; // x1
  void (__fastcall *v866)(__int64, __int64); // x9
  __int64 v867; // x0
  __int64 v869; // x11
  unsigned __int8 *v870; // x8
  int v871; // w10
  void (__fastcall *v872)(__int64, _QWORD); // x8
  __int64 v873; // x0
  _BYTE *v874; // x21
  int v875; // w24
  _DWORD *v876; // x26
  unsigned __int8 *v877; // x9
  unsigned __int8 *v878; // x8
  int v879; // w0
  char *v880; // x0
  unsigned __int64 v881; // t2
  int v882; // w9
  __int64 v883; // x8
  __int64 v884; // x28
  int v885; // w19
  int v886; // w25
  int v887; // w21
  int v888; // w8
  char *v889; // x9
  __int64 v890; // x8
  char *v891; // x9
  char *v892; // x12
  unsigned __int8 *v893; // x8
  unsigned int v894; // w8
  int v895; // w0
  unsigned __int8 *v896; // x9
  unsigned __int8 *v897; // x8
  unsigned int v898; // w8
  int v899; // w0
  int v900; // w25
  unsigned __int8 *v901; // x8
  unsigned __int64 v902; // x24
  unsigned __int8 *v903; // x21
  unsigned int v904; // w9
  int v905; // w0
  unsigned __int8 *v906; // x9
  unsigned __int8 *v907; // x9
  char v908; // w8
  char v909; // w9
  char v910; // w8
  int v911; // w8
  unsigned __int64 v912; // x10
  __int64 v913; // x13
  int v914; // w16
  int v915; // w9
  char *v916; // x12
  char *v917; // x15
  int v918; // w17
  __int64 v919; // x0
  __int64 v920; // x1
  int v921; // w2
  __int64 v922; // x0
  __int64 v923; // x1
  char *v924; // x2
  char *v925; // x3
  __int64 v926; // x4
  __int128 v927; // q0
  __int128 v928; // q3
  __int128 v929; // q2
  char *v930; // x0
  char *v931; // x1
  char v932; // w4
  char *v933; // x0
  __int64 v934; // x9
  __int64 v935; // x8
  int v936; // w0
  __int64 v937; // x11
  _BYTE *v938; // x10
  int v939; // w8
  _BYTE *v940; // x21
  __int64 v941; // x9
  __int64 v942; // x8
  int v943; // w24
  unsigned __int8 *v944; // x9
  unsigned __int8 *v945; // x8
  int v946; // w0
  __int64 v947; // x11
  _BYTE *v948; // x10
  int v949; // w8
  _BYTE *v950; // x21
  __int64 v951; // x9
  __int64 v952; // x8
  unsigned __int8 *v953; // x9
  unsigned __int8 *v954; // x8
  int v955; // w0
  _BYTE *v956; // x10
  __int64 v957; // x12
  int v958; // w8
  int v959; // w20
  int v960; // w19
  char *v961; // x0
  int *v962; // x8
  int *v963; // x9
  int *v964; // x10
  int v965; // w19
  unsigned __int8 *v966; // x9
  int v967; // w0
  unsigned __int8 v968; // w21
  unsigned __int8 *v969; // x9
  int v970; // w0
  int v971; // w11
  unsigned __int8 *v972; // x9
  int v973; // w0
  unsigned __int8 *v974; // x9
  int v975; // w0
  int v976; // w28
  unsigned __int8 *v977; // x9
  int v978; // w0
  unsigned __int8 v979; // w25
  unsigned __int8 *v980; // x9
  int v981; // w0
  int v982; // w24
  unsigned __int8 *v983; // x9
  unsigned int v984; // w19
  unsigned int v985; // w28
  int v986; // w9
  int v987; // w0
  unsigned __int8 *v988; // x9
  unsigned int v989; // w24
  unsigned int v990; // w12
  unsigned int v991; // w21
  int v992; // w9
  int v993; // w0
  int v994; // w10
  unsigned __int64 v995; // x8
  __int64 k; // x9
  char *v997; // x12
  _BYTE *v998; // x9
  unsigned int v999; // w9
  char v1000; // w19
  __int64 v1001; // x21
  char *v1002; // x25
  int v1003; // w9
  unsigned __int64 v1004; // x9
  int v1005; // w10
  int v1006; // w0
  unsigned __int8 *v1007; // x9
  int v1008; // w10
  int v1009; // w0
  unsigned __int8 *v1010; // x9
  int v1011; // w0
  unsigned __int8 *v1012; // x9
  int v1013; // w0
  unsigned __int8 *v1014; // x9
  __int64 v1015; // x8
  unsigned __int64 v1016; // x10
  __int64 v1017; // x9
  __int64 v1018; // x11
  _BYTE *v1019; // x12
  char v1020; // w14
  _BYTE *v1021; // x10
  int v1022; // w21
  int v1023; // w25
  int v1024; // w19
  int v1025; // w28
  int v1026; // w24
  unsigned __int8 *v1027; // x8
  int v1028; // w8
  int v1029; // w0
  unsigned __int8 *v1030; // x9
  int v1031; // w0
  unsigned __int8 *v1032; // x9
  int v1033; // w9
  int v1034; // w10
  _BYTE *v1035; // x11
  char v1036; // w10
  unsigned __int8 *v1037; // x8
  int v1038; // w10
  __int64 v1039; // x1
  void (__fastcall *v1040)(__int64, __int64); // x8
  __int64 v1041; // x0
  unsigned __int8 *v1042; // x9
  int v1043; // w0
  unsigned __int64 v1044; // x8
  unsigned __int8 *v1045; // x8
  __int64 v1046; // x9
  int v1047; // w11
  int v1048; // [xsp+0h] [xbp-B9D0h]
  int v1049; // [xsp+4h] [xbp-B9CCh]
  size_t v1050; // [xsp+10h] [xbp-B9C0h]
  unsigned int v1051; // [xsp+1Ch] [xbp-B9B4h]
  unsigned __int8 v1052; // [xsp+20h] [xbp-B9B0h]
  char *v1053; // [xsp+20h] [xbp-B9B0h]
  __int64 v1054; // [xsp+28h] [xbp-B9A8h]
  int v1055; // [xsp+28h] [xbp-B9A8h]
  unsigned __int8 v1056; // [xsp+28h] [xbp-B9A8h]
  unsigned int v1057; // [xsp+28h] [xbp-B9A8h]
  int v1058; // [xsp+28h] [xbp-B9A8h]
  int v1059; // [xsp+30h] [xbp-B9A0h]
  int v1060; // [xsp+30h] [xbp-B9A0h]
  int v1061; // [xsp+30h] [xbp-B9A0h]
  char *v1062; // [xsp+38h] [xbp-B998h]
  __int64 v1063; // [xsp+38h] [xbp-B998h]
  int v1064; // [xsp+38h] [xbp-B998h]
  char *v1065; // [xsp+40h] [xbp-B990h]
  int v1066; // [xsp+40h] [xbp-B990h]
  char *v1067; // [xsp+40h] [xbp-B990h]
  unsigned int v1068; // [xsp+40h] [xbp-B990h]
  __int64 v1069; // [xsp+40h] [xbp-B990h]
  char *v1070; // [xsp+48h] [xbp-B988h]
  unsigned int v1071; // [xsp+48h] [xbp-B988h]
  int v1072; // [xsp+48h] [xbp-B988h]
  __int64 v1073; // [xsp+48h] [xbp-B988h]
  unsigned __int64 v1074; // [xsp+48h] [xbp-B988h]
  __int64 v1075; // [xsp+48h] [xbp-B988h]
  int v1076; // [xsp+48h] [xbp-B988h]
  __int64 v1077; // [xsp+50h] [xbp-B980h]
  float *v1078; // [xsp+50h] [xbp-B980h]
  int v1079; // [xsp+50h] [xbp-B980h]
  int v1080; // [xsp+50h] [xbp-B980h]
  char *v1081; // [xsp+50h] [xbp-B980h]
  int v1082; // [xsp+50h] [xbp-B980h]
  unsigned int v1083; // [xsp+50h] [xbp-B980h]
  int v1084; // [xsp+50h] [xbp-B980h]
  int *v1085; // [xsp+58h] [xbp-B978h]
  __int64 v1086; // [xsp+58h] [xbp-B978h]
  int *v1087; // [xsp+58h] [xbp-B978h]
  int *v1088; // [xsp+58h] [xbp-B978h]
  unsigned int *v1089; // [xsp+58h] [xbp-B978h]
  int *v1090; // [xsp+58h] [xbp-B978h]
  int v1091; // [xsp+58h] [xbp-B978h]
  int v1092; // [xsp+60h] [xbp-B970h]
  __int64 v1093; // [xsp+60h] [xbp-B970h]
  int v1094; // [xsp+60h] [xbp-B970h]
  unsigned int v1095; // [xsp+60h] [xbp-B970h]
  int v1096; // [xsp+60h] [xbp-B970h]
  char v1097; // [xsp+60h] [xbp-B970h]
  int *p; // [xsp+68h] [xbp-B968h]
  char *pa; // [xsp+68h] [xbp-B968h]
  int pb; // [xsp+68h] [xbp-B968h]
  char *pc; // [xsp+68h] [xbp-B968h]
  char *pd; // [xsp+68h] [xbp-B968h]
  int pe; // [xsp+68h] [xbp-B968h]
  unsigned int pf; // [xsp+68h] [xbp-B968h]
  int pg; // [xsp+68h] [xbp-B968h]
  int v1106; // [xsp+70h] [xbp-B960h]
  int *v1107; // [xsp+70h] [xbp-B960h]
  int v1108; // [xsp+70h] [xbp-B960h]
  float32x4_t v1109; // [xsp+70h] [xbp-B960h]
  float32x4_t v1110; // [xsp+70h] [xbp-B960h]
  unsigned __int64 v1111; // [xsp+70h] [xbp-B960h]
  int v1112; // [xsp+70h] [xbp-B960h]
  int v1113; // [xsp+70h] [xbp-B960h]
  int v1114; // [xsp+70h] [xbp-B960h]
  int v1115; // [xsp+70h] [xbp-B960h]
  __int64 y; // [xsp+80h] [xbp-B950h]
  int ya; // [xsp+80h] [xbp-B950h]
  int yb; // [xsp+80h] [xbp-B950h]
  float yc; // [xsp+80h] [xbp-B950h]
  int yd; // [xsp+80h] [xbp-B950h]
  int *ye; // [xsp+80h] [xbp-B950h]
  int yf; // [xsp+80h] [xbp-B950h]
  int *yg; // [xsp+80h] [xbp-B950h]
  unsigned int yh; // [xsp+80h] [xbp-B950h]
  int *v1125; // [xsp+90h] [xbp-B940h]
  _DWORD *v1126; // [xsp+90h] [xbp-B940h]
  float32x4_t v1127; // [xsp+90h] [xbp-B940h]
  unsigned int v1128; // [xsp+90h] [xbp-B940h]
  int v1129; // [xsp+90h] [xbp-B940h]
  int *v1130; // [xsp+A0h] [xbp-B930h]
  _DWORD *v1131; // [xsp+A0h] [xbp-B930h]
  int v1132; // [xsp+A0h] [xbp-B930h]
  unsigned __int8 v1133; // [xsp+A0h] [xbp-B930h]
  _QWORD *v1134; // [xsp+B0h] [xbp-B920h]
  int v1135; // [xsp+B0h] [xbp-B920h]
  int v1136; // [xsp+B0h] [xbp-B920h]
  __int64 (__fastcall **v1137)(_QWORD, __int64, _QWORD); // [xsp+B0h] [xbp-B920h]
  int v1138; // [xsp+B0h] [xbp-B920h]
  unsigned int *v1139; // [xsp+C0h] [xbp-B910h]
  int v1140; // [xsp+C0h] [xbp-B910h]
  float v1141; // [xsp+C0h] [xbp-B910h]
  float32x4_t v1142; // [xsp+C0h] [xbp-B910h]
  float32x4_t v1143; // [xsp+C0h] [xbp-B910h]
  float v1144; // [xsp+C0h] [xbp-B910h]
  float32x4_t v1145; // [xsp+C0h] [xbp-B910h]
  float32x4_t v1146; // [xsp+C0h] [xbp-B910h]
  _QWORD *x; // [xsp+D0h] [xbp-B900h]
  int xa; // [xsp+D0h] [xbp-B900h]
  int xb; // [xsp+D0h] [xbp-B900h]
  float32x4_t xc; // [xsp+D0h] [xbp-B900h]
  float32x4_t xd; // [xsp+D0h] [xbp-B900h]
  __int64 v1152[1758]; // [xsp+E0h] [xbp-B8F0h] BYREF
  __int64 v1153[1713]; // [xsp+37D0h] [xbp-8200h] BYREF
  int v1154; // [xsp+6D58h] [xbp-4C78h]
  int v1155; // [xsp+6D5Ch] [xbp-4C74h]
  int v1156; // [xsp+6D60h] [xbp-4C70h]
  int v1157; // [xsp+6D64h] [xbp-4C6Ch]
  _BYTE v1158[24]; // [xsp+6D70h] [xbp-4C60h] BYREF
  int v1159; // [xsp+6D88h] [xbp-4C48h]
  __int64 v1160; // [xsp+6D90h] [xbp-4C40h] BYREF
  __int64 v1161; // [xsp+6DA0h] [xbp-4C30h]
  _BYTE v1162[32]; // [xsp+6DB0h] [xbp-4C20h] BYREF
  int v1163; // [xsp+6DD0h] [xbp-4C00h]
  int v1164; // [xsp+6E18h] [xbp-4BB8h]
  __int64 v1165; // [xsp+6E90h] [xbp-4B40h]
  unsigned __int8 v1166; // [xsp+6E98h] [xbp-4B38h]
  int v1167; // [xsp+6E9Ch] [xbp-4B34h]
  int v1168; // [xsp+6EA0h] [xbp-4B30h]
  _DWORD v1169[4]; // [xsp+6EA4h] [xbp-4B2Ch]
  int v1170; // [xsp+6EB4h] [xbp-4B1Ch]
  int v1171; // [xsp+6EB8h] [xbp-4B18h]
  __int64 v1172; // [xsp+6EC0h] [xbp-4B10h] BYREF
  __int64 v1173; // [xsp+6EE8h] [xbp-4AE8h] BYREF
  void *v1174[2]; // [xsp+6F80h] [xbp-4A50h] BYREF
  __int128 v1175; // [xsp+6F90h] [xbp-4A40h]
  _OWORD v1176[8]; // [xsp+6FA0h] [xbp-4A30h] BYREF
  _OWORD v1177[8]; // [xsp+7020h] [xbp-49B0h] BYREF
  int *v1178; // [xsp+70A0h] [xbp-4930h] BYREF
  void *v1179; // [xsp+70A8h] [xbp-4928h]
  void *v1180; // [xsp+70B0h] [xbp-4920h]
  void *v1181; // [xsp+70B8h] [xbp-4918h]
  int v1182; // [xsp+70C0h] [xbp-4910h] BYREF
  int v1183; // [xsp+70C4h] [xbp-490Ch]
  char *v1184; // [xsp+70C8h] [xbp-4908h]
  char v1185; // [xsp+70D0h] [xbp-4900h]
  int v1186; // [xsp+70D4h] [xbp-48FCh]
  unsigned int v1187; // [xsp+70DCh] [xbp-48F4h]
  int v1188; // [xsp+70E0h] [xbp-48F0h]
  _BYTE v1189[1024]; // [xsp+70E4h] [xbp-48ECh] BYREF
  _BYTE v1190[1031]; // [xsp+74E4h] [xbp-44ECh] BYREF
  _BYTE v1191[16389]; // [xsp+78EBh] [xbp-40E5h] BYREF
  int v1192; // [xsp+B8F0h] [xbp-E0h]
  unsigned int v1193; // [xsp+B8F4h] [xbp-DCh]
  int v1194; // [xsp+B8F8h] [xbp-D8h]
  int v1195; // [xsp+B8FCh] [xbp-D4h]
  unsigned int v1196; // [xsp+B900h] [xbp-D0h]
  int v1197; // [xsp+B904h] [xbp-CCh]
  unsigned int v1198; // [xsp+B908h] [xbp-C8h]
  int v1199; // [xsp+B90Ch] [xbp-C4h]
  unsigned int v1200; // [xsp+B910h] [xbp-C0h]
  unsigned int v1201; // [xsp+B914h] [xbp-BCh]
  _BYTE v1202[4]; // [xsp+B918h] [xbp-B8h] BYREF
  unsigned __int8 v1203; // [xsp+B91Ch] [xbp-B4h] BYREF
  char v1204; // [xsp+B91Dh] [xbp-B3h]
  unsigned __int8 v1205; // [xsp+B91Eh] [xbp-B2h]
  char v1206; // [xsp+B91Fh] [xbp-B1h]
  _BYTE v1207[2]; // [xsp+B920h] [xbp-B0h] BYREF
  _BYTE v1208[6]; // [xsp+B922h] [xbp-AEh] BYREF
  char *v1209; // [xsp+B958h] [xbp-78h]

  *a6 = 0;
  v1152[0] = a1;
  v10 = a5;
  v12 = decode_jpeg_header(v1152, 1, a6);
  v13 = *(a1 + 200);
  *(a1 + 184) = v13;
  v14 = (a1 + 184);
  if ( v12 )
  {
    v1153[0] = a1;
    if ( v10 > 4 )
      return 0;
    v1092 = v10;
    *(a1 + 8) = 0;
    v1170 = 0;
    if ( !decode_jpeg_header(v1153, 0, a6) )
      goto LABEL_223;
    LOBYTE(v15) = v1166;
    if ( v1166 != 255 )
    {
      v1166 = -1;
LABEL_35:
      v1131 = a3;
      while ( 1 )
      {
LABEL_36:
        while ( v15 != 218 )
        {
          if ( v15 == 217 )
          {
            v144 = v1153[0];
            v145 = *(v1153[0] + 8);
            v1175 = 0u;
            if ( v1092 )
              v146 = v1092;
            else
              v146 = v145;
            v147 = v146 < 3 && v145 == 3;
            if ( v147 )
              v145 = 1;
            yb = v146;
            *v1174 = 0u;
            v1108 = v145;
            if ( v145 > 0 )
            {
              v148 = v145;
              v149 = *v1153[0];
              v150 = v1154;
              v151 = v1155;
              v152 = &v1172;
              v153 = &v1158[4];
              while ( 1 )
              {
                v155 = __malloc((v149 + 3));
                *(v153 + 60) = v155;
                if ( !v155 )
                  break;
                v156 = v150 / *v153;
                v157 = v151 / *(v153 + 1);
                *(v152 + 6) = v156;
                *(v152 + 7) = v157;
                *(v152 + 9) = v157 >> 1;
                v149 = *v144;
                v158 = *(v153 + 44);
                *(v152 + 10) = 0;
                *(v152 + 8) = (v156 + v149 - 1) / v156;
                v152[1] = v158;
                v152[2] = v158;
                if ( v156 == 2 )
                {
                  if ( v157 == 2 )
                    v154 = resample_row_hv_2;
                  else
                    v154 = resample_row_generic;
                  if ( v157 == 1 )
                    v154 = resample_row_h_2;
                }
                else
                {
                  v147 = v156 == 1;
                  v154 = resample_row_generic;
                  if ( v147 )
                  {
                    v154 = v157 == 2 ? resample_row_v_2 : resample_row_generic;
                    if ( v157 == 1 )
                      v154 = resample_row_1;
                  }
                }
                *v152 = v154;
                v152 += 6;
                --v148;
                v153 += 72;
                if ( !v148 )
                  goto LABEL_266;
              }
              if ( v144[2] >= 1 )
              {
                v213 = 0;
                v214 = v1162;
                if ( v1161 )
                  goto LABEL_332;
                while ( 1 )
                {
                  if ( *v214 )
                  {
                    __free(*v214);
                    *v214 = 0;
                  }
                  ++v213;
                  v214 += 9;
                  if ( v213 >= *(v1153[0] + 8) )
                    break;
                  if ( *(v214 - 2) )
                  {
LABEL_332:
                    __free(*(v214 - 1));
                    *(v214 - 2) = 0;
                  }
                }
              }
              return 0;
            }
            v149 = *v1153[0];
LABEL_266:
            v162 = yb;
            v163 = v144[1];
            xa = v149;
            v164 = __malloc(v149 * yb * v163 + 1);
            if ( !v164 )
            {
              if ( v144[2] >= 1 )
              {
                v215 = 0;
                v216 = v1162;
                if ( v1161 )
                  goto LABEL_340;
                while ( 1 )
                {
                  if ( *v216 )
                  {
                    __free(*v216);
                    *v216 = 0;
                  }
                  ++v215;
                  v216 += 9;
                  if ( v215 >= *(v1153[0] + 8) )
                    break;
                  if ( *(v216 - 2) )
                  {
LABEL_340:
                    __free(*(v216 - 1));
                    *(v216 - 2) = 0;
                  }
                }
              }
              return 0;
            }
            v165 = v164;
            v1209 = v164;
            if ( v163 )
            {
              v166 = v1108;
              v1070 = v164 + 3;
              v1065 = v164 + 1;
              v167 = xa;
              v168 = 0;
              v169 = 0;
              if ( v1108 >= 1 )
                goto LABEL_271;
              while ( 1 )
              {
                v181 = v1174[0];
                if ( v162 < 3 )
                {
                  v203 = *v144;
                  v204 = &v165[v167 * v162 * v169];
                  if ( v162 == 1 )
                  {
                    if ( v203 )
                      __memcpy(v204, v1174[0], v203);
                  }
                  else if ( v203 )
                  {
                    v208 = 0;
                    do
                    {
                      v209 = v181[v208];
                      v144 = v1153[0];
                      v204[1] = -1;
                      ++v208;
                      *v204 = v209;
                      v204 += 2;
                    }
                    while ( v208 < *v144 );
                  }
                }
                else if ( v144[2] == 3 )
                {
                  v182 = *v144;
                  if ( v182 >= 1 )
                  {
                    v183 = v1175;
                    v184 = v1174[1];
                    v185 = &v1065[v167 * v168];
                    do
                    {
                      v187 = *v181++;
                      v186 = v187;
                      v189 = *v183++;
                      v188 = v189;
                      v190 = *v184++;
                      v191 = (v186 << 16) | 0x8000;
                      v192 = v191 + 91881 * (v188 - 128);
                      v193 = v191 - 46802 * (v188 - 128);
                      v194 = v191 + 116130 * (v190 - 128);
                      v195 = v193 - 22554 * (v190 - 128);
                      v196 = v192 >> 16;
                      if ( v192 >= 0 )
                        v197 = -1;
                      else
                        v197 = 0;
                      v198 = v195 >> 16;
                      if ( v196 > 0xFF )
                        LOBYTE(v196) = v197;
                      if ( v195 >= 0 )
                        v199 = -1;
                      else
                        v199 = 0;
                      v200 = v194 >> 16;
                      if ( v198 <= 0xFF )
                        v199 = v198;
                      if ( v194 >= 0 )
                        v201 = -1;
                      else
                        v201 = 0;
                      *v185 = v199;
                      if ( v200 <= 0xFF )
                        v202 = v200;
                      else
                        v202 = v201;
                      v185[2] = -1;
                      *(v185 - 1) = v196;
                      --v182;
                      v185[1] = v202;
                      v185 += yb;
                    }
                    while ( v182 );
                    v144 = v1153[0];
                  }
                }
                else if ( *v144 )
                {
                  v205 = 0;
                  v206 = &v1070[v167 * v168];
                  do
                  {
                    v207 = v181[v205];
                    v144 = v1153[0];
                    *v206 = -1;
                    ++v205;
                    *(v206 - 1) = v207;
                    *(v206 - 2) = v207;
                    *(v206 - 3) = v207;
                    v206 += yb;
                  }
                  while ( v205 < *v144 );
                }
                if ( ++v169 >= v144[1] )
                  break;
                v167 = *v144;
                v168 += v162;
                if ( v166 >= 1 )
                {
LABEL_271:
                  v170 = &v1160;
                  v172 = &v1173;
                  v171 = v1108;
                  v1136 = v169;
                  v173 = v1174;
                  xb = v167;
                  v1140 = v168;
                  do
                  {
                    v174 = *(v172 - 1);
                    v175 = *(v172 - 3);
                    if ( v174 < v175 >> 1 )
                      v176 = 0x3FFFFFFFFFFFFFF8LL;
                    else
                      v176 = 0x3FFFFFFFFFFFFFFALL;
                    if ( v174 < v175 >> 1 )
                      v177 = 0x3FFFFFFFFFFFFFFALL;
                    else
                      v177 = 0x3FFFFFFFFFFFFFF8LL;
                    *v173 = (*(v172 - 5))(v170[4], *&v172[v176], *&v172[v177], *(v172 - 2), *(v172 - 4));
                    *(v172 - 1) = v174 + 1;
                    if ( v174 + 1 >= v175 )
                    {
                      v178 = *v170;
                      v179 = *(v172 - 3);
                      v180 = *v172 + 1;
                      *(v172 - 4) = v179;
                      *(v172 - 1) = 0;
                      *v172 = v180;
                      if ( v180 < v178 )
                        *(v172 - 3) = v179 + *(v170 + 1);
                    }
                    --v171;
                    v172 += 12;
                    v170 += 9;
                    ++v173;
                  }
                  while ( v171 );
                  v144 = v1153[0];
                  v165 = v1209;
                  v162 = yb;
                  v166 = v1108;
                  v168 = v1140;
                  v169 = v1136;
                  v167 = xb;
                }
              }
            }
            if ( v144[2] >= 1 )
            {
              v210 = 0;
              v211 = v1162;
              if ( v1161 )
                goto LABEL_321;
              while ( 1 )
              {
                if ( *v211 )
                {
                  __free(*v211);
                  *v211 = 0;
                }
                v144 = v1153[0];
                ++v210;
                v211 += 9;
                if ( v210 >= *(v1153[0] + 8) )
                  break;
                if ( *(v211 - 2) )
                {
LABEL_321:
                  __free(*(v211 - 1));
                  *(v211 - 2) = 0;
                }
              }
            }
            *a2 = *v144;
            *v1131 = v144[1];
            if ( a4 )
              *a4 = v144[2];
            return v1209;
          }
          v35 = a3;
          if ( !process_marker(v1153, v15) )
            goto LABEL_223;
LABEL_39:
          LOBYTE(v15) = v1166;
          a3 = v35;
          if ( v1166 == 255 )
            goto LABEL_207;
LABEL_40:
          v1166 = -1;
        }
        v36 = v1153[0];
        v38 = *(v1153[0] + 184);
        v37 = *(v1153[0] + 192);
        if ( v38 >= v37 )
        {
          if ( !*(v1153[0] + 48) )
          {
            v40 = 0;
            if ( v38 < v37 )
              goto LABEL_54;
            goto LABEL_49;
          }
          v38 = (v1153[0] + 56);
          v39 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
          if ( v39 )
          {
            v37 = v36 + v39 + 56;
            *(v36 + 184) = v38;
            *(v36 + 192) = v37;
          }
          else
          {
            v41 = *(v36 + 192);
            *(v36 + 48) = 0;
            *(v36 + 184) = v41 - 1;
            *(v41 - 1) = 0;
            v38 = *(v36 + 184);
            v37 = *(v36 + 192);
          }
        }
        *(v36 + 184) = v38 + 1;
        v40 = *v38++;
        if ( v38 < v37 )
          goto LABEL_54;
LABEL_49:
        if ( *(v36 + 48) )
        {
          v38 = (v36 + 56);
          v42 = (*(v36 + 16))(*(v36 + 40), v36 + 56, *(v36 + 52));
          if ( v42 )
          {
            *(v36 + 184) = v38;
            *(v36 + 192) = v36 + v42 + 56;
          }
          else
          {
            v45 = *(v36 + 192);
            *(v36 + 48) = 0;
            *(v36 + 184) = v45 - 1;
            *(v45 - 1) = 0;
            v38 = *(v36 + 184);
          }
LABEL_54:
          *(v36 + 184) = v38 + 1;
          v44 = *v38;
          v43 = a2;
          goto LABEL_55;
        }
        v43 = a2;
        v44 = 0;
LABEL_55:
        v46 = v1153[0];
        v47 = *(v1153[0] + 184);
        if ( v47 >= *(v1153[0] + 192) )
        {
          if ( !*(v1153[0] + 48) )
          {
            v1168 = 0;
LABEL_344:
            failure_reason = "bad SOS component count";
            goto LABEL_223;
          }
          v47 = (v1153[0] + 56);
          v48 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
          if ( v48 )
          {
            *(v46 + 184) = v47;
            *(v46 + 192) = v46 + v48 + 56;
          }
          else
          {
            v49 = *(v46 + 192);
            *(v46 + 48) = 0;
            *(v46 + 184) = v49 - 1;
            *(v49 - 1) = 0;
            v47 = *(v46 + 184);
          }
        }
        *(v46 + 184) = v47 + 1;
        v50 = *v47;
        v1168 = v50;
        if ( (v50 - 1) > 3 )
          goto LABEL_344;
        v51 = v1153[0];
        if ( *(v1153[0] + 8) < v50 )
          goto LABEL_344;
        if ( ((v40 << 8) | v44) != 2 * v50 + 6 )
        {
          v141 = "bad SOS len";
LABEL_222:
          failure_reason = v141;
          goto LABEL_223;
        }
        for ( i = 0; ; ++i )
        {
          v53 = *(v51 + 184);
          v54 = v50;
          if ( v53 < *(v51 + 192) )
            goto LABEL_71;
          if ( *(v51 + 48) )
            break;
          v56 = 0;
          if ( i >= v50 )
            goto LABEL_89;
LABEL_72:
          v51 = v1153[0];
          v58 = *(v1153[0] + 184);
          if ( v58 >= *(v1153[0] + 192) )
          {
            v59 = *(v1153[0] + 48);
            if ( v59 )
            {
              v60 = (v1153[0] + 56);
              v61 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
              if ( v61 )
              {
                *(v51 + 184) = v60;
                *(v51 + 192) = v51 + v61 + 56;
              }
              else
              {
                v62 = *(v51 + 192);
                *(v51 + 48) = 0;
                *(v51 + 184) = v62 - 1;
                *(v62 - 1) = 0;
                v60 = *(v51 + 184);
              }
              *(v51 + 184) = v60 + 1;
              v59 = *v60;
              v51 = v1153[0];
            }
          }
          else
          {
            *(v1153[0] + 184) = v58 + 1;
            v59 = *v58;
          }
          v63 = *(v51 + 8);
          if ( v63 < 1 )
          {
            LODWORD(j) = 0;
          }
          else
          {
            v64 = v1158;
            for ( j = 0; j != v63; ++j )
            {
              if ( *v64 == v56 )
                break;
              v64 += 18;
            }
          }
          if ( j == v63 )
            goto LABEL_223;
          *&v1158[72 * j + 16] = v59 >> 4;
          if ( v59 >= 0x40 )
          {
            v141 = "bad DC huff";
            goto LABEL_222;
          }
          v66 = v59 & 0xF;
          *&v1158[72 * j + 20] = v66;
          if ( v66 >= 4 )
          {
            v141 = "bad AC huff";
            goto LABEL_222;
          }
          v1169[i] = j;
          v50 = v1168;
        }
        v53 = (v51 + 56);
        v55 = (*(v51 + 16))(*(v51 + 40), v51 + 56, *(v51 + 52));
        if ( v55 )
        {
          *(v51 + 184) = v53;
          *(v51 + 192) = v51 + v55 + 56;
        }
        else
        {
          v57 = *(v51 + 192);
          *(v51 + 48) = 0;
          *(v51 + 184) = v57 - 1;
          *(v57 - 1) = 0;
          v53 = *(v51 + 184);
        }
LABEL_71:
        *(v51 + 184) = v53 + 1;
        v56 = *v53;
        if ( i < v54 )
          goto LABEL_72;
LABEL_89:
        if ( v56 )
          goto LABEL_351;
        v67 = v1153[0];
        v69 = *(v1153[0] + 184);
        v68 = *(v1153[0] + 192);
        if ( v69 < v68 )
        {
          *(v1153[0] + 184) = ++v69;
          if ( v69 < v68 )
            goto LABEL_103;
LABEL_99:
          if ( *(v67 + 48) )
          {
            v69 = (v67 + 56);
            v73 = (*(v67 + 16))(*(v67 + 40), v67 + 56, *(v67 + 52));
            if ( v73 )
            {
              *(v67 + 184) = v69;
              *(v67 + 192) = v67 + v73 + 56;
            }
            else
            {
              v74 = *(v67 + 192);
              *(v67 + 48) = 0;
              *(v67 + 184) = v74 - 1;
              *(v74 - 1) = 0;
              v69 = *(v67 + 184);
            }
            goto LABEL_103;
          }
          goto LABEL_104;
        }
        if ( *(v1153[0] + 48) )
        {
          v70 = v1153[0] + 56;
          v71 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
          if ( v71 )
          {
            *(v67 + 184) = v70;
            *(v67 + 192) = v67 + v71 + 56;
          }
          else
          {
            v72 = *(v67 + 192);
            *(v67 + 48) = 0;
            *(v67 + 184) = v72 - 1;
            *(v72 - 1) = 0;
            v70 = *(v67 + 184);
          }
          *(v67 + 184) = v70 + 1;
          v67 = v1153[0];
          v69 = *(v1153[0] + 184);
          v68 = *(v1153[0] + 192);
        }
        if ( v69 >= v68 )
          goto LABEL_99;
LABEL_103:
        *(v67 + 184) = v69 + 1;
        if ( *v69 )
        {
LABEL_351:
          v141 = "bad SOS";
          goto LABEL_222;
        }
LABEL_104:
        v1165 = 0;
        v1167 = 0;
        v1164 = 0;
        v1163 = 0;
        v1159 = 0;
        v1166 = -1;
        v75 = v1170;
        v1126 = a4;
        if ( !v1170 )
          v75 = 0x7FFFFFFF;
        v1085 = v43;
        v1171 = v75;
        if ( v1168 == 1 )
        {
          v76 = v1169[0];
          v77 = &v1153[9 * v1169[0]];
          v78 = *(v77 + 3440);
          if ( v78 < 1 )
            goto LABEL_186;
          v79 = *(v77 + 3439);
          v80 = (v78 + 7) >> 3;
          v81 = &v1153[9 * v1169[0]];
          LODWORD(v1209) = v80;
          v82 = (v81 + 1718);
          v83 = v81 + 3437;
          v1134 = v81 + 1722;
          v84 = v81 + 3441;
          v85 = 0;
          v86 = v81 + 3435;
          v1106 = v79;
          y = (v79 + 7) >> 3;
          while ( v1106 < 1 )
          {
LABEL_155:
            if ( ++v85 >= v1209 )
              goto LABEL_186;
          }
          v113 = 0;
          while ( 2 )
          {
            if ( decode_block(v1153, v1177, &v1153[210 * *v82 + 1], &v1153[210 * *v83 + 841], v76) )
            {
              idct_block(*v1134 + 8 * v85 * *v84 + 8 * v113, *v84, v1177, &v1153[8 * *v86 + 1681]);
              v103 = __OFSUB__(v1171--, 1);
              if ( !((v1171 < 0) ^ v103 | (v1171 == 0)) )
              {
LABEL_158:
                if ( ++v113 >= y )
                  goto LABEL_155;
                continue;
              }
              if ( SHIDWORD(v1165) > 23 )
              {
LABEL_182:
                if ( (v1166 & 0xF8) != 0xD0 )
                  goto LABEL_186;
                v1165 = 0;
                v1167 = 0;
                v1164 = 0;
                v1163 = 0;
                v1159 = 0;
                v1166 = -1;
                v123 = v1170;
                if ( !v1170 )
                  v123 = 0x7FFFFFFF;
                v1171 = v123;
                goto LABEL_158;
              }
              while ( 2 )
              {
                if ( v1167 )
                {
                  v114 = 0;
                }
                else
                {
                  v115 = v1153[0];
                  v116 = *(v1153[0] + 184);
                  if ( v116 < *(v1153[0] + 192) )
                    goto LABEL_172;
                  v114 = *(v1153[0] + 48);
                  if ( v114 )
                  {
                    v116 = (v1153[0] + 56);
                    v117 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
                    if ( v117 )
                    {
                      *(v115 + 184) = v116;
                      *(v115 + 192) = v115 + v117 + 56;
                    }
                    else
                    {
                      v118 = *(v115 + 192);
                      *(v115 + 48) = 0;
                      *(v115 + 184) = v118 - 1;
                      *(v118 - 1) = 0;
                      v116 = *(v115 + 184);
                    }
LABEL_172:
                    *(v115 + 184) = v116 + 1;
                    v114 = *v116;
                    if ( v114 == 255 )
                    {
                      v119 = v1153[0];
                      v120 = *(v1153[0] + 184);
                      if ( v120 < *(v1153[0] + 192) )
                      {
LABEL_178:
                        *(v119 + 184) = v120 + 1;
                        if ( *v120 )
                        {
                          v1166 = *v120;
                          v1167 = 1;
                          goto LABEL_182;
                        }
                      }
                      else if ( *(v1153[0] + 48) )
                      {
                        v120 = (v1153[0] + 56);
                        v121 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
                        if ( v121 )
                        {
                          *(v119 + 184) = v120;
                          *(v119 + 192) = v119 + v121 + 56;
                        }
                        else
                        {
                          v122 = *(v119 + 192);
                          *(v119 + 48) = 0;
                          *(v119 + 184) = v122 - 1;
                          *(v122 - 1) = 0;
                          v120 = *(v119 + 184);
                        }
                        goto LABEL_178;
                      }
                      v114 = 255;
                    }
                  }
                }
                LODWORD(v1165) = (v114 << (24 - BYTE4(v1165))) | v1165;
                HIDWORD(v1165) += 8;
                if ( SHIDWORD(v1165) >= 25 )
                  goto LABEL_182;
                continue;
              }
            }
            break;
          }
LABEL_223:
          if ( *(v1153[0] + 8) >= 1 )
          {
            v142 = 0;
            v143 = v1162;
            if ( v1161 )
              goto LABEL_228;
            while ( 1 )
            {
              if ( *v143 )
              {
                __free(*v143);
                *v143 = 0;
              }
              ++v142;
              v143 += 9;
              if ( v142 >= *(v1153[0] + 8) )
                break;
              if ( *(v143 - 2) )
              {
LABEL_228:
                __free(*(v143 - 1));
                *(v143 - 2) = 0;
              }
            }
          }
          return 0;
        }
        v87 = v1157;
        if ( v1157 < 1 )
          goto LABEL_186;
        v88 = v1156;
        v1135 = 0;
        do
        {
          if ( v88 < 1 )
            goto LABEL_153;
          ya = 0;
          do
          {
            v89 = v1168;
            if ( v1168 < 1 )
              goto LABEL_126;
            v90 = 0;
            do
            {
              v91 = v1169[v90];
              v92 = &v1153[9 * v91];
              v93 = *(v92 + 3434);
              if ( v93 >= 1 )
              {
                v1209 = (v92 + 1717);
                v94 = &v1153[9 * v91];
                p = v94 + 3433;
                v1107 = (v94 + 1718);
                v95 = v94 + 3437;
                v96 = *(v94 + 3433);
                v97 = v94 + 1722;
                v98 = v94 + 3441;
                v99 = 0;
                v100 = v94 + 3435;
                v1077 = v90;
                if ( v96 >= 1 )
                {
LABEL_119:
                  v101 = 0;
                  do
                  {
                    v102 = v91;
                    if ( !decode_block(v1153, v1176, &v1153[210 * *v1107 + 1], &v1153[210 * *v95 + 841], v91) )
                      goto LABEL_223;
                    idct_block(
                      *v97 + 8 * (v99 + v93 * v1135) * *v98 + 8 * (v101 + ya * v96),
                      *v98,
                      v1176,
                      &v1153[8 * *v100 + 1681]);
                    ++v101;
                    v91 = v102;
                    v96 = *p;
                    v93 = *v1209;
                  }
                  while ( v101 < *p );
                }
                while ( ++v99 < v93 )
                {
                  if ( v96 >= 1 )
                    goto LABEL_119;
                }
                v89 = v1168;
                v90 = v1077;
              }
              ++v90;
            }
            while ( v90 < v89 );
            v75 = v1171;
LABEL_126:
            v103 = __OFSUB__(v75--, 1);
            v1171 = v75;
            if ( (v75 < 0) ^ v103 | (v75 == 0) )
            {
              if ( SHIDWORD(v1165) > 23 )
              {
LABEL_147:
                if ( (v1166 & 0xF8) == 0xD0 )
                {
                  v1165 = 0;
                  v1167 = 0;
                  v1164 = 0;
                  v1163 = 0;
                  v1159 = 0;
                  v1166 = -1;
                  v75 = v1170;
                  if ( !v1170 )
                    v75 = 0x7FFFFFFF;
                  v1171 = v75;
                  goto LABEL_151;
                }
                goto LABEL_186;
              }
              while ( 2 )
              {
                if ( v1167 )
                {
                  v104 = 0;
                }
                else
                {
                  v105 = v1153[0];
                  v106 = *(v1153[0] + 184);
                  if ( v106 < *(v1153[0] + 192) )
                    goto LABEL_138;
                  v104 = *(v1153[0] + 48);
                  if ( v104 )
                  {
                    v106 = (v1153[0] + 56);
                    v107 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
                    if ( v107 )
                    {
                      *(v105 + 184) = v106;
                      *(v105 + 192) = v105 + v107 + 56;
                    }
                    else
                    {
                      v108 = *(v105 + 192);
                      *(v105 + 48) = 0;
                      *(v105 + 184) = v108 - 1;
                      *(v108 - 1) = 0;
                      v106 = *(v105 + 184);
                    }
LABEL_138:
                    *(v105 + 184) = v106 + 1;
                    v104 = *v106;
                    if ( v104 == 255 )
                    {
                      v109 = v1153[0];
                      v110 = *(v1153[0] + 184);
                      if ( v110 < *(v1153[0] + 192) )
                      {
LABEL_144:
                        *(v109 + 184) = v110 + 1;
                        if ( *v110 )
                        {
                          v1166 = *v110;
                          v1167 = 1;
                          goto LABEL_147;
                        }
                      }
                      else if ( *(v1153[0] + 48) )
                      {
                        v110 = (v1153[0] + 56);
                        v111 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
                        if ( v111 )
                        {
                          *(v109 + 184) = v110;
                          *(v109 + 192) = v109 + v111 + 56;
                        }
                        else
                        {
                          v112 = *(v109 + 192);
                          *(v109 + 48) = 0;
                          *(v109 + 184) = v112 - 1;
                          *(v112 - 1) = 0;
                          v110 = *(v109 + 184);
                        }
                        goto LABEL_144;
                      }
                      v104 = 255;
                    }
                  }
                }
                LODWORD(v1165) = (v104 << (24 - BYTE4(v1165))) | v1165;
                HIDWORD(v1165) += 8;
                if ( SHIDWORD(v1165) >= 25 )
                  goto LABEL_147;
                continue;
              }
            }
LABEL_151:
            v88 = v1156;
            ++ya;
          }
          while ( ya < v1156 );
          v87 = v1157;
LABEL_153:
          ++v1135;
        }
        while ( v1135 < v87 );
LABEL_186:
        a3 = v1131;
        a2 = v1085;
        a4 = v1126;
        LOBYTE(v15) = v1166;
        if ( v1166 != 255 )
          goto LABEL_40;
        while ( 2 )
        {
          while ( 2 )
          {
            v126 = v1153[0];
            v35 = v1131;
            if ( *(v1153[0] + 16) )
            {
              if ( (*(v1153[0] + 32))(*(v1153[0] + 40)) )
              {
                if ( !*(v126 + 48) )
                  goto LABEL_39;
                goto LABEL_194;
              }
            }
            else
            {
LABEL_194:
              if ( *(v126 + 184) >= *(v126 + 192) )
                goto LABEL_39;
            }
            v127 = v1153[0];
            v124 = *(v1153[0] + 184);
            if ( v124 < *(v1153[0] + 192) )
              goto LABEL_190;
            if ( !*(v1153[0] + 48) )
              continue;
            break;
          }
          v124 = (v1153[0] + 56);
          v125 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
          if ( v125 )
          {
            *(v127 + 184) = v124;
            *(v127 + 192) = v127 + v125 + 56;
          }
          else
          {
            v128 = *(v127 + 192);
            *(v127 + 48) = 0;
            *(v127 + 184) = v128 - 1;
            *(v128 - 1) = 0;
            v124 = *(v127 + 184);
          }
LABEL_190:
          *(v127 + 184) = v124 + 1;
          if ( !*v124 )
            continue;
          break;
        }
        if ( *v124 != 255 )
          goto LABEL_223;
        v129 = v1153[0];
        v130 = *(v1153[0] + 184);
        if ( v130 < *(v1153[0] + 192) )
          goto LABEL_205;
        v15 = *(v1153[0] + 48);
        if ( v15 )
        {
          v130 = (v1153[0] + 56);
          v131 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
          if ( v131 )
          {
            *(v129 + 184) = v130;
            *(v129 + 192) = v129 + v131 + 56;
          }
          else
          {
            v132 = *(v129 + 192);
            *(v129 + 48) = 0;
            *(v129 + 184) = v132 - 1;
            *(v132 - 1) = 0;
            v130 = *(v129 + 184);
          }
LABEL_205:
          *(v129 + 184) = v130 + 1;
          v15 = *v130;
        }
        v1166 = v15;
        if ( v15 != 255 )
          goto LABEL_40;
LABEL_207:
        v133 = v1153[0];
        v134 = *(v1153[0] + 184);
        if ( v134 < *(v1153[0] + 192) )
        {
LABEL_212:
          *(v133 + 184) = v134 + 1;
          LOBYTE(v15) = -1;
          if ( *v134 == 255 )
          {
            while ( 1 )
            {
              v137 = v1153[0];
              v138 = *(v1153[0] + 184);
              if ( v138 >= *(v1153[0] + 192) )
              {
                v15 = *(v1153[0] + 48);
                if ( !v15 )
                  goto LABEL_36;
                v138 = (v1153[0] + 56);
                v139 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
                if ( v139 )
                {
                  *(v137 + 184) = v138;
                  *(v137 + 192) = v137 + v139 + 56;
                }
                else
                {
                  v140 = *(v137 + 192);
                  *(v137 + 48) = 0;
                  *(v137 + 184) = v140 - 1;
                  *(v140 - 1) = 0;
                  v138 = *(v137 + 184);
                }
              }
              *(v137 + 184) = v138 + 1;
              v15 = *v138;
              if ( v15 != 255 )
                goto LABEL_36;
            }
          }
        }
        else
        {
          LOBYTE(v15) = -1;
          if ( *(v1153[0] + 48) )
          {
            v134 = (v1153[0] + 56);
            v135 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
            if ( v135 )
            {
              *(v133 + 184) = v134;
              *(v133 + 192) = v133 + v135 + 56;
            }
            else
            {
              v136 = *(v133 + 192);
              *(v133 + 48) = 0;
              *(v133 + 184) = v136 - 1;
              *(v136 - 1) = 0;
              v134 = *(v133 + 184);
            }
            goto LABEL_212;
          }
        }
      }
    }
    v21 = v1153[0];
    v22 = *(v1153[0] + 184);
    if ( v22 >= *(v1153[0] + 192) )
    {
      if ( !*(v1153[0] + 48) )
      {
LABEL_28:
        LOBYTE(v15) = -1;
        goto LABEL_35;
      }
      v22 = (v1153[0] + 56);
      v23 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
      if ( v23 )
      {
        *(v21 + 184) = v22;
        *(v21 + 192) = v21 + v23 + 56;
      }
      else
      {
        v30 = *(v21 + 192);
        *(v21 + 48) = 0;
        *(v21 + 184) = v30 - 1;
        *(v30 - 1) = 0;
        v22 = *(v21 + 184);
      }
    }
    *(v21 + 184) = v22 + 1;
    if ( *v22 == 255 )
    {
      while ( 1 )
      {
        v31 = v1153[0];
        v32 = *(v1153[0] + 184);
        if ( v32 >= *(v1153[0] + 192) )
        {
          v15 = *(v1153[0] + 48);
          if ( !v15 )
            goto LABEL_35;
          v32 = (v1153[0] + 56);
          v33 = (*(v1153[0] + 16))(*(v1153[0] + 40), v1153[0] + 56, *(v1153[0] + 52));
          if ( v33 )
          {
            *(v31 + 184) = v32;
            *(v31 + 192) = v31 + v33 + 56;
          }
          else
          {
            v34 = *(v31 + 192);
            *(v31 + 48) = 0;
            *(v31 + 184) = v34 - 1;
            *(v34 - 1) = 0;
            v32 = *(v31 + 184);
          }
        }
        *(v31 + 184) = v32 + 1;
        v15 = *v32;
        if ( v15 != 255 )
          goto LABEL_35;
      }
    }
    goto LABEL_28;
  }
  v1130 = a3;
  v1125 = a4;
  v16 = (a1 + 192);
  v17 = (a1 + 48);
  v18 = (a1 + 16);
  v19 = a1 + 56;
  x = (a1 + 40);
  v1139 = (a1 + 52);
  if ( *(a1 + 192) <= v13 )
  {
    if ( !*v17 )
      goto LABEL_377;
    v20 = (*v18)(*x, a1 + 56, *v1139);
    if ( v20 )
    {
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v20 + 56;
      v13 = (a1 + 56);
    }
    else
    {
      *v17 = 0;
      v24 = (*v16 - 1);
      *v14 = v24;
      *v24 = 0;
      v13 = *v14;
    }
  }
  v25 = v13 + 1;
  *v14 = v13 + 1;
  if ( *v13 == 137 )
  {
    if ( v25 >= *v16 )
    {
      if ( !*v17 )
        goto LABEL_377;
      v26 = (*v18)(*x, a1 + 56, *v1139);
      if ( v26 )
      {
        *(a1 + 184) = v19;
        *(a1 + 192) = a1 + v26 + 56;
        v25 = (a1 + 56);
      }
      else
      {
        *v17 = 0;
        v27 = *v16;
        *v14 = (*v16 - 1);
        *(v27 - 1) = 0;
        v25 = *v14;
      }
    }
    v28 = v25 + 1;
    *v14 = v25 + 1;
    if ( *v25 == 80 )
    {
      if ( v28 >= *v16 )
      {
        if ( !*v17 )
          goto LABEL_377;
        v29 = (*v18)(*x, a1 + 56, *v1139);
        if ( v29 )
        {
          *(a1 + 184) = v19;
          *(a1 + 192) = a1 + v29 + 56;
          v28 = (a1 + 56);
        }
        else
        {
          *v17 = 0;
          v159 = (*v16 - 1);
          *v14 = v159;
          *v159 = 0;
          v28 = *v14;
        }
      }
      v160 = v28 + 1;
      *v14 = v28 + 1;
      if ( *v28 == 78 )
      {
        if ( v160 >= *v16 )
        {
          if ( !*v17 )
            goto LABEL_377;
          v161 = (*v18)(*x, a1 + 56, *v1139);
          if ( v161 )
          {
            *(a1 + 184) = v19;
            *(a1 + 192) = a1 + v161 + 56;
            v160 = (a1 + 56);
          }
          else
          {
            *v17 = 0;
            v217 = *v16;
            *v14 = (*v16 - 1);
            *(v217 - 1) = 0;
            v160 = *v14;
          }
        }
        v218 = v160 + 1;
        *v14 = v160 + 1;
        if ( *v160 == 71 )
        {
          if ( v218 >= *v16 )
          {
            if ( !*v17 )
              goto LABEL_377;
            v219 = (*v18)(*x, a1 + 56, *v1139);
            if ( v219 )
            {
              *(a1 + 184) = v19;
              *(a1 + 192) = a1 + v219 + 56;
              v218 = (a1 + 56);
            }
            else
            {
              *v17 = 0;
              v220 = (*v16 - 1);
              *v14 = v220;
              *v220 = 0;
              v218 = *v14;
            }
          }
          v221 = v218 + 1;
          *v14 = v218 + 1;
          if ( *v218 == 13 )
          {
            if ( v221 >= *v16 )
            {
              if ( !*v17 )
                goto LABEL_377;
              v222 = (*v18)(*x, a1 + 56, *v1139);
              if ( v222 )
              {
                *(a1 + 184) = v19;
                *(a1 + 192) = a1 + v222 + 56;
                v221 = (a1 + 56);
              }
              else
              {
                *v17 = 0;
                v223 = *v16;
                *v14 = (*v16 - 1);
                *(v223 - 1) = 0;
                v221 = *v14;
              }
            }
            v224 = v221 + 1;
            *v14 = v221 + 1;
            if ( *v221 == 10 )
            {
              if ( v224 >= *v16 )
              {
                if ( !*v17 )
                  goto LABEL_377;
                v225 = (*v18)(*x, a1 + 56, *v1139);
                if ( v225 )
                {
                  *(a1 + 184) = v19;
                  *(a1 + 192) = a1 + v225 + 56;
                  v224 = (a1 + 56);
                }
                else
                {
                  *v17 = 0;
                  v226 = (*v16 - 1);
                  *v14 = v226;
                  *v226 = 0;
                  v224 = *v14;
                }
              }
              v227 = v224 + 1;
              *v14 = v224 + 1;
              if ( *v224 == 26 )
              {
                if ( v227 < *v16 )
                  goto LABEL_371;
                if ( *v17 )
                {
                  v228 = (*v18)(*x, a1 + 56, *v1139);
                  if ( v228 )
                  {
                    *(a1 + 184) = v19;
                    *(a1 + 192) = a1 + v228 + 56;
                    v227 = (a1 + 56);
                  }
                  else
                  {
                    *v17 = 0;
                    v229 = *v16;
                    *v14 = (*v16 - 1);
                    *(v229 - 1) = 0;
                    v227 = *v14;
                  }
LABEL_371:
                  *v14 = v227 + 1;
                  if ( *v227 == 10 )
                  {
                    *(a1 + 184) = *(a1 + 200);
                    v1178 = a1;
                    if ( v10 > 4 )
                      return 0;
                    v230 = parse_png_file(&v1178, 0, v10);
                    v231 = v1181;
                    if ( v230 )
                    {
                      v232 = v1178;
                      v1181 = 0;
                      if ( v10 && (v233 = v1178[3], v233 != v10) )
                      {
                        v212 = convert_format(v231, v233, v10, *v1178, v1178[1]);
                        v232[3] = v10;
                        if ( !v212 )
                          return v212;
                      }
                      else
                      {
                        v212 = v231;
                      }
                      *a2 = *v232;
                      *v1130 = v232[1];
                      v231 = 0;
                      if ( v1125 )
                        *v1125 = v232[2];
                    }
                    else
                    {
                      v212 = 0;
                    }
                    __free(v231);
                    v1181 = 0;
                    __free(v1180);
                    v1180 = 0;
                    __free(v1179);
                    v1179 = 0;
                    return v212;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_377:
  failure_reason = "bad png sig";
  v235 = *(a1 + 192);
  v234 = *(a1 + 200);
  v1137 = (a1 + 16);
  *(a1 + 184) = v234;
  if ( v235 <= v234 )
  {
    if ( !*v17 )
      goto LABEL_494;
    v236 = (*v18)(*x, a1 + 56, *v1139);
    if ( v236 )
    {
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v236 + 56;
      v234 = (a1 + 56);
    }
    else
    {
      *v17 = 0;
      v237 = (*v16 - 1);
      *v14 = v237;
      *v237 = 0;
      v234 = *v14;
    }
  }
  v238 = v234 + 1;
  *v14 = v234 + 1;
  if ( *v234 == 66 )
  {
    if ( v238 >= *v16 )
    {
      if ( !*v17 )
        goto LABEL_494;
      v239 = (*v18)(*x, a1 + 56, *v1139);
      if ( v239 )
      {
        v238 = (a1 + 56);
        *(a1 + 184) = v19;
        *(a1 + 192) = a1 + v239 + 56;
      }
      else
      {
        *v17 = 0;
        v240 = (*v16 - 1);
        *v14 = v240;
        *v240 = 0;
        v238 = *v14;
      }
    }
    v241 = v238 + 1;
    *v14 = v238 + 1;
    if ( *v238 == 77 )
    {
      v242 = *v16;
      if ( v241 >= *v16 )
      {
        if ( !*v17 )
          goto LABEL_397;
        v243 = (*v18)(*x, a1 + 56, *v1139);
        if ( v243 )
        {
          v242 = a1 + v243 + 56;
          v244 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v245 = (*v16 - 1);
          *v14 = v245;
          *v245 = 0;
          v244 = *v14;
          v242 = *v16;
        }
        v241 = v244 + 1;
      }
      else
      {
        v241 = v238 + 2;
      }
      *v14 = v241;
LABEL_397:
      if ( v241 >= v242 )
      {
        if ( !*v17 )
          goto LABEL_403;
        v246 = (*v18)(*x, a1 + 56, *v1139);
        if ( v246 )
        {
          v242 = a1 + v246 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v247 = (*v16 - 1);
          *v14 = v247;
          *v247 = 0;
          v241 = *v14;
          v242 = *v16;
        }
      }
      *v14 = ++v241;
LABEL_403:
      if ( v241 >= v242 )
      {
        if ( !*v17 )
          goto LABEL_409;
        v248 = (*v18)(*x, a1 + 56, *v1139);
        if ( v248 )
        {
          v242 = a1 + v248 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v249 = (*v16 - 1);
          *v14 = v249;
          *v249 = 0;
          v241 = *v14;
          v242 = *v16;
        }
      }
      *v14 = ++v241;
LABEL_409:
      if ( v241 >= v242 )
      {
        if ( !*v17 )
          goto LABEL_415;
        v250 = (*v18)(*x, a1 + 56, *v1139);
        if ( v250 )
        {
          v242 = a1 + v250 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v251 = (*v16 - 1);
          *v14 = v251;
          *v251 = 0;
          v241 = *v14;
          v242 = *v16;
        }
      }
      *v14 = ++v241;
LABEL_415:
      if ( v241 >= v242 )
      {
        if ( !*v17 )
          goto LABEL_421;
        v252 = (*v18)(*x, a1 + 56, *v1139);
        if ( v252 )
        {
          v242 = a1 + v252 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v253 = (*v16 - 1);
          *v14 = v253;
          *v253 = 0;
          v241 = *v14;
          v242 = *v16;
        }
      }
      *v14 = ++v241;
LABEL_421:
      if ( v241 >= v242 )
      {
        if ( !*v17 )
          goto LABEL_427;
        v254 = (*v18)(*x, a1 + 56, *v1139);
        if ( v254 )
        {
          v242 = a1 + v254 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v255 = (*v16 - 1);
          *v14 = v255;
          *v255 = 0;
          v241 = *v14;
          v242 = *v16;
        }
      }
      *v14 = ++v241;
LABEL_427:
      if ( v241 >= v242 )
      {
        if ( !*v17 )
          goto LABEL_433;
        v256 = (*v18)(*x, a1 + 56, *v1139);
        if ( v256 )
        {
          v242 = a1 + v256 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v257 = (*v16 - 1);
          *v14 = v257;
          *v257 = 0;
          v241 = *v14;
          v242 = *v16;
        }
      }
      *v14 = ++v241;
LABEL_433:
      if ( v241 >= v242 )
      {
        if ( !*v17 )
          goto LABEL_439;
        v258 = (*v18)(*x, a1 + 56, *v1139);
        if ( v258 )
        {
          v242 = a1 + v258 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v259 = (*v16 - 1);
          *v14 = v259;
          *v259 = 0;
          v241 = *v14;
          v242 = *v16;
        }
      }
      *v14 = ++v241;
LABEL_439:
      if ( v241 >= v242 )
      {
        if ( !*v17 )
          goto LABEL_445;
        v260 = (*v18)(*x, a1 + 56, *v1139);
        if ( v260 )
        {
          v242 = a1 + v260 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v261 = (*v16 - 1);
          *v14 = v261;
          *v261 = 0;
          v241 = *v14;
          v242 = *v16;
        }
      }
      *v14 = ++v241;
LABEL_445:
      if ( v241 >= v242 )
      {
        if ( !*v17 )
          goto LABEL_451;
        v262 = (*v18)(*x, a1 + 56, *v1139);
        if ( v262 )
        {
          v242 = a1 + v262 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v263 = (*v16 - 1);
          *v14 = v263;
          *v263 = 0;
          v241 = *v14;
          v242 = *v16;
        }
      }
      *v14 = ++v241;
LABEL_451:
      if ( v241 >= v242 )
      {
        if ( !*v17 )
          goto LABEL_457;
        v264 = (*v18)(*x, a1 + 56, *v1139);
        if ( v264 )
        {
          v242 = a1 + v264 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v265 = (*v16 - 1);
          *v14 = v265;
          *v265 = 0;
          v241 = *v14;
          v242 = *v16;
        }
      }
      *v14 = ++v241;
LABEL_457:
      if ( v241 >= v242 )
      {
        if ( !*v17 )
          goto LABEL_463;
        v266 = (*v18)(*x, a1 + 56, *v1139);
        if ( v266 )
        {
          v242 = a1 + v266 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v267 = (*v16 - 1);
          *v14 = v267;
          *v267 = 0;
          v241 = *v14;
          v242 = *v16;
        }
      }
      *v14 = ++v241;
LABEL_463:
      if ( v241 >= v242 )
      {
        if ( !*v17 )
        {
          v269 = 0;
          if ( v241 < v242 )
            goto LABEL_477;
          goto LABEL_471;
        }
        v268 = (*v18)(*x, a1 + 56, *v1139);
        if ( v268 )
        {
          v242 = a1 + v268 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v270 = (*v16 - 1);
          *v14 = v270;
          *v270 = 0;
          v241 = *v14;
          v242 = *v16;
        }
      }
      *v14 = v241 + 1;
      v269 = *v241++;
      if ( v241 < v242 )
        goto LABEL_477;
LABEL_471:
      if ( !*v17 )
      {
        v272 = 0;
        if ( v241 < v242 )
          goto LABEL_483;
LABEL_478:
        if ( !*v17 )
        {
          v275 = 0;
          goto LABEL_484;
        }
        v274 = (*v18)(*x, a1 + 56, *v1139);
        if ( v274 )
        {
          v242 = a1 + v274 + 56;
          v241 = (a1 + 56);
          *(a1 + 184) = v19;
          *(a1 + 192) = v242;
        }
        else
        {
          *v17 = 0;
          v276 = (*v16 - 1);
          *v14 = v276;
          *v276 = 0;
          v241 = *v14;
          v242 = *v16;
        }
LABEL_483:
        *v14 = v241 + 1;
        v275 = *v241++;
LABEL_484:
        v277 = v269 | (v272 << 8);
        if ( v241 >= v242 )
        {
          v278 = *v17;
          if ( !*v17 )
            goto LABEL_490;
          v279 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v279 )
          {
            v241 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = a1 + v279 + 56;
          }
          else
          {
            *v17 = 0;
            v280 = *v16;
            *v14 = (*v16 - 1);
            *(v280 - 1) = 0;
            v241 = *v14;
          }
        }
        *v14 = v241 + 1;
        LOBYTE(v278) = *v241;
LABEL_490:
        v281 = v277 | ((v275 | (v278 << 8)) << 16);
        v18 = (a1 + 16);
        if ( v281 <= 0x38 && ((1LL << v281) & 0x100010000001000LL) != 0 || v281 == 108 )
        {
          *(a1 + 184) = *(a1 + 200);
          return bmp_load(a1, a2, v1130, v1125, v10);
        }
        goto LABEL_494;
      }
      v271 = (*v18)(*x, a1 + 56, *v1139);
      if ( v271 )
      {
        v242 = a1 + v271 + 56;
        v241 = (a1 + 56);
        *(a1 + 184) = v19;
        *(a1 + 192) = v242;
      }
      else
      {
        *v17 = 0;
        v273 = (*v16 - 1);
        *v14 = v273;
        *v273 = 0;
        v241 = *v14;
        v242 = *v16;
      }
LABEL_477:
      *v14 = v241 + 1;
      v272 = *v241++;
      if ( v241 < v242 )
        goto LABEL_483;
      goto LABEL_478;
    }
  }
LABEL_494:
  v282 = *(a1 + 192);
  v283 = *(a1 + 200);
  *(a1 + 184) = v283;
  if ( v282 <= v283 )
  {
    if ( !*v17 )
      goto LABEL_530;
    v284 = (*v18)(*x, a1 + 56, *v1139);
    if ( v284 )
    {
      v283 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v284 + 56;
    }
    else
    {
      *v17 = 0;
      v285 = *v16;
      *v14 = (*v16 - 1);
      *(v285 - 1) = 0;
      v283 = *v14;
    }
  }
  v286 = v283 + 1;
  *v14 = v283 + 1;
  if ( *v283 != 71 )
    goto LABEL_530;
  if ( v286 >= *v16 )
  {
    if ( !*v17 )
      goto LABEL_530;
    v287 = (*v18)(*x, a1 + 56, *v1139);
    if ( v287 )
    {
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v287 + 56;
      v286 = (a1 + 56);
    }
    else
    {
      *v17 = 0;
      v288 = (*v16 - 1);
      *v14 = v288;
      *v288 = 0;
      v286 = *v14;
    }
  }
  v289 = v286 + 1;
  *v14 = v286 + 1;
  if ( *v286 != 73 )
    goto LABEL_530;
  if ( v289 >= *v16 )
  {
    if ( !*v17 )
      goto LABEL_530;
    v290 = (*v18)(*x, a1 + 56, *v1139);
    if ( v290 )
    {
      v289 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v290 + 56;
    }
    else
    {
      *v17 = 0;
      v291 = *v16;
      *v14 = (*v16 - 1);
      *(v291 - 1) = 0;
      v289 = *v14;
    }
  }
  v292 = v289 + 1;
  *v14 = v289 + 1;
  if ( *v289 != 70 )
    goto LABEL_530;
  if ( v292 >= *v16 )
  {
    if ( !*v17 )
      goto LABEL_530;
    v293 = (*v18)(*x, a1 + 56, *v1139);
    if ( v293 )
    {
      v292 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v293 + 56;
    }
    else
    {
      *v17 = 0;
      v294 = (*v16 - 1);
      *v14 = v294;
      *v294 = 0;
      v292 = *v14;
    }
  }
  v295 = v292 + 1;
  *v14 = v292 + 1;
  if ( *v292 != 56 )
    goto LABEL_530;
  if ( v295 >= *v16 )
  {
    if ( !*v17 )
      goto LABEL_530;
    v296 = (*v18)(*x, a1 + 56, *v1139);
    if ( v296 )
    {
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v296 + 56;
      v295 = (a1 + 56);
    }
    else
    {
      *v17 = 0;
      v297 = (*v16 - 1);
      *v14 = v297;
      *v297 = 0;
      v295 = *v14;
    }
  }
  v298 = v295 + 1;
  *v14 = v295 + 1;
  v299 = *v295;
  if ( v299 != 57 && v299 != 55 )
    goto LABEL_530;
  if ( v298 < *v16 )
  {
    v300 = v295 + 2;
    goto LABEL_1277;
  }
  if ( !*v17 )
  {
LABEL_530:
    v302 = *(a1 + 200);
    *(a1 + 184) = v302;
    goto LABEL_531;
  }
  v301 = (*v18)(*x, a1 + 56, *v1139);
  if ( v301 )
  {
    v298 = (a1 + 56);
    *(a1 + 184) = v19;
    *(a1 + 192) = a1 + v301 + 56;
  }
  else
  {
    *v17 = 0;
    v749 = *v16;
    *v14 = (*v16 - 1);
    *(v749 - 1) = 0;
    v298 = *v14;
  }
  v300 = v298 + 1;
LABEL_1277:
  *(a1 + 184) = v300;
  v750 = *v298;
  v302 = *(a1 + 200);
  *(a1 + 184) = v302;
  if ( v750 == 97 )
  {
    v1090 = a2;
    __memset(&v1182, 0, 0x4858u);
    if ( !stbi_gif_header(a1, &v1182, v1125, 0) )
      goto LABEL_1692;
    v751 = 4 * v1182 * v1183;
    v752 = __malloc(v751);
    v1184 = v752;
    if ( !v752 )
      goto LABEL_1693;
    if ( v751 >= 1 )
    {
      v753 = (&v1182 + v1186);
      v754 = v753 + 38;
      v755 = *(v753 + 38);
      v756 = (v753 + 9);
      *v752 = v755;
      v757 = v753 + 37;
      v758 = *(v753 + 37);
      v759 = *(v753 + 36);
      v752[1] = v758;
      v752[2] = v759;
      v762 = *(v753 + 39);
      v760 = v753 + 39;
      v761 = v762;
      v752[3] = v762;
      if ( v751 >= 5 )
      {
        v752[4] = v755;
        v752[5] = v758;
        v752[6] = v759;
        v752[7] = v761;
        if ( v751 >= 9 )
        {
          v752[8] = v755;
          v763 = v1182;
          v764 = v1183;
          v765 = *v756;
          v766 = *v760;
          v752[9] = *v757;
          v752[10] = v765;
          v752[11] = v766;
          if ( 4 * v763 * v764 >= 13 )
          {
            v767 = 0;
            do
            {
              v768 = &v1184[v767];
              v768[12] = *v754;
              v768[13] = *v757;
              v768[14] = *v756;
              v768[15] = *v760;
              v769 = v767 + 16;
              v767 += 4;
            }
            while ( v769 < 4 * v1182 * v1183 );
          }
        }
      }
    }
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_1288:
          v770 = *v14;
          if ( *v14 >= *v16 )
          {
            if ( !*v17 )
              goto LABEL_1692;
            v771 = (*v18)(*x, a1 + 56, *v1139);
            if ( v771 )
            {
              v770 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = a1 + v771 + 56;
            }
            else
            {
              *v17 = 0;
              v772 = (*v16 - 1);
              *v14 = v772;
              *v772 = 0;
              v770 = *v14;
            }
          }
          v773 = v770 + 1;
          *v14 = v770 + 1;
          v774 = *v770;
          if ( v774 != 33 )
          {
            if ( v774 == 59 )
            {
              v752 = (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
              goto LABEL_1693;
            }
            if ( v774 != 44 )
              goto LABEL_1692;
            v805 = *v16;
            yg = (a1 + 48);
            v1096 = v10;
            if ( v773 < *v16 )
            {
              v806 = v770 + 2;
              goto LABEL_1642;
            }
            if ( *yg )
            {
              v936 = (*v18)(*x, a1 + 56, *v1139);
              if ( v936 )
              {
                v805 = a1 + v936 + 56;
                v773 = (a1 + 56);
                *(a1 + 184) = v19;
                *(a1 + 192) = v805;
              }
              else
              {
                *yg = 0;
                v966 = (*v16 - 1);
                *v14 = v966;
                *v966 = 0;
                v773 = *v14;
                v805 = *v16;
              }
              v806 = v773 + 1;
LABEL_1642:
              *v14 = v806;
              v965 = *v773;
              v773 = v806;
              if ( v806 >= v805 )
              {
LABEL_1643:
                if ( *yg )
                {
                  v967 = (*v1137)(*x, a1 + 56, *v1139);
                  if ( v967 )
                  {
                    v805 = a1 + v967 + 56;
                    v773 = (a1 + 56);
                    *(a1 + 184) = v19;
                    *(a1 + 192) = v805;
                  }
                  else
                  {
                    *yg = 0;
                    v969 = (*v16 - 1);
                    *v14 = v969;
                    *v969 = 0;
                    v773 = *v14;
                    v805 = *v16;
                  }
                  goto LABEL_1649;
                }
                v968 = 0;
                if ( v773 < v805 )
                {
LABEL_1655:
                  *v14 = v773 + 1;
                  v971 = *v773++;
                  goto LABEL_1656;
                }
LABEL_1650:
                if ( *yg )
                {
                  v970 = (*v1137)(*x, a1 + 56, *v1139);
                  if ( v970 )
                  {
                    v805 = a1 + v970 + 56;
                    v773 = (a1 + 56);
                    *(a1 + 184) = v19;
                    *(a1 + 192) = v805;
                  }
                  else
                  {
                    *yg = 0;
                    v972 = (*v16 - 1);
                    *v14 = v972;
                    *v972 = 0;
                    v773 = *v14;
                    v805 = *v16;
                  }
                  goto LABEL_1655;
                }
                v971 = 0;
LABEL_1656:
                v1114 = v971;
                if ( v773 < v805 )
                {
LABEL_1663:
                  *v14 = v773 + 1;
                  LODWORD(v1209) = *v773++;
                  if ( v773 < v805 )
                    goto LABEL_1670;
                }
                else
                {
                  if ( *yg )
                  {
                    v973 = (*v1137)(*x, a1 + 56, *v1139);
                    if ( v973 )
                    {
                      v805 = a1 + v973 + 56;
                      v773 = (a1 + 56);
                      *(a1 + 184) = v19;
                      *(a1 + 192) = v805;
                    }
                    else
                    {
                      *yg = 0;
                      v974 = (*v16 - 1);
                      *v14 = v974;
                      *v974 = 0;
                      v773 = *v14;
                      v805 = *v16;
                    }
                    goto LABEL_1663;
                  }
                  LODWORD(v1209) = 0;
                  if ( v773 < v805 )
                  {
LABEL_1670:
                    *v14 = v773 + 1;
                    v976 = *v773++;
                    if ( v773 >= v805 )
                      goto LABEL_1671;
LABEL_1677:
                    *v14 = v773 + 1;
                    v979 = *v773++;
                    if ( v773 >= v805 )
                      goto LABEL_1678;
LABEL_1683:
                    *v14 = v773 + 1;
                    v982 = *v773++;
                    goto LABEL_1684;
                  }
                }
                if ( *yg )
                {
                  v975 = (*v1137)(*x, a1 + 56, *v1139);
                  if ( v975 )
                  {
                    v805 = a1 + v975 + 56;
                    v773 = (a1 + 56);
                    *(a1 + 184) = v19;
                    *(a1 + 192) = v805;
                  }
                  else
                  {
                    *yg = 0;
                    v977 = (*v16 - 1);
                    *v14 = v977;
                    *v977 = 0;
                    v773 = *v14;
                    v805 = *v16;
                  }
                  goto LABEL_1670;
                }
                v976 = 0;
                if ( v773 < v805 )
                  goto LABEL_1677;
LABEL_1671:
                if ( *yg )
                {
                  v978 = (*v1137)(*x, a1 + 56, *v1139);
                  if ( v978 )
                  {
                    v805 = a1 + v978 + 56;
                    v773 = (a1 + 56);
                    *(a1 + 184) = v19;
                    *(a1 + 192) = v805;
                  }
                  else
                  {
                    *yg = 0;
                    v980 = (*v16 - 1);
                    *v14 = v980;
                    *v980 = 0;
                    v773 = *v14;
                    v805 = *v16;
                  }
                  goto LABEL_1677;
                }
                v979 = 0;
                if ( v773 < v805 )
                  goto LABEL_1683;
LABEL_1678:
                if ( *yg )
                {
                  v981 = (*v1137)(*x, a1 + 56, *v1139);
                  if ( v981 )
                  {
                    v805 = a1 + v981 + 56;
                    v773 = (a1 + 56);
                    *(a1 + 184) = v19;
                    *(a1 + 192) = v805;
                  }
                  else
                  {
                    *yg = 0;
                    v983 = (*v16 - 1);
                    *v14 = v983;
                    *v983 = 0;
                    v773 = *v14;
                    v805 = *v16;
                  }
                  goto LABEL_1683;
                }
                v982 = 0;
LABEL_1684:
                v984 = v965 & 0xFFFF00FF | (v968 << 8);
                v985 = v976 & 0xFFFF00FF | (v979 << 8);
                if ( v773 < v805 )
                {
LABEL_1689:
                  *v14 = v773 + 1;
                  LOBYTE(v986) = *v773++;
                }
                else
                {
                  v986 = *yg;
                  if ( *yg )
                  {
                    v987 = (*v1137)(*x, a1 + 56, *v1139);
                    if ( v987 )
                    {
                      *(a1 + 184) = v19;
                      *(a1 + 192) = a1 + v987 + 56;
                      v773 = (a1 + 56);
                    }
                    else
                    {
                      *yg = 0;
                      v988 = (*v16 - 1);
                      *v14 = v988;
                      *v988 = 0;
                      v773 = *v14;
                    }
                    goto LABEL_1689;
                  }
                }
                if ( (v985 + v984) > v1182
                  || (v989 = v982 & 0xFFFF00FF | (v986 << 8),
                      v990 = v1114 & 0xFFFF00FF | (v1209 << 8),
                      (v989 + v990) > v1183) )
                {
LABEL_1692:
                  v752 = 0;
                  goto LABEL_1693;
                }
                v991 = 4 * v1182;
                v1195 = 4 * v984;
                v1196 = 4 * v1182 * v990;
                v1197 = 4 * v984 + 4 * v985;
                v1198 = v1196 + v989 * 4 * v1182;
                v1199 = 4 * v984;
                v1200 = v1196;
                v1201 = 4 * v1182;
                if ( v773 < *v16 )
                {
LABEL_1704:
                  *v14 = v773 + 1;
                  v992 = *v773;
                  v1194 = v992;
                  if ( (v992 & 0x40) != 0 )
                    v991 *= 8;
                  v994 = (v992 << 25 >> 31) & 3;
                  ++v773;
                }
                else
                {
                  v992 = *yg;
                  if ( *yg )
                  {
                    v993 = (*v1137)(*x, a1 + 56, *v1139);
                    if ( v993 )
                    {
                      *(a1 + 184) = v19;
                      *(a1 + 192) = a1 + v993 + 56;
                      v773 = (a1 + 56);
                    }
                    else
                    {
                      *yg = 0;
                      v995 = *v16;
                      *v14 = (*v16 - 1);
                      *(v995 - 1) = 0;
                      v773 = *v14;
                      v991 = v1201;
                    }
                    goto LABEL_1704;
                  }
                  v994 = 0;
                  v1194 = 0;
                }
                v1192 = v994;
                v1193 = v991;
                if ( (v992 & 0x80) == 0 )
                {
                  if ( (v1185 & 0x80) == 0 )
                    goto LABEL_1692;
                  for ( k = 0; k != 1024; k += 8 )
                  {
                    v997 = &v1182 + k;
                    v997[39] = -1;
                    v997[43] = -1;
                  }
                  if ( (v1187 & 0x80000000) == 0 && (v1188 & 1) != 0 )
                    v1189[4 * v1187 + 3] = 0;
                  v998 = v1189;
LABEL_1741:
                  *&v1191[16381] = v998;
                  if ( v773 < *v16 )
                  {
LABEL_1747:
                    *v14 = v773 + 1;
                    v1015 = *v773;
                    pg = 1 << v1015;
                    v1061 = v1015 + 1;
                    v1058 = (2 << v1015) - 1;
                    if ( v1015 != 31 )
                      goto LABEL_1748;
                  }
                  else
                  {
                    if ( *yg )
                    {
                      v1013 = (*v1137)(*x, a1 + 56, *v1139);
                      if ( v1013 )
                      {
                        *(a1 + 184) = v19;
                        *(a1 + 192) = a1 + v1013 + 56;
                        v773 = (a1 + 56);
                      }
                      else
                      {
                        *yg = 0;
                        v1014 = (*v16 - 1);
                        *v14 = v1014;
                        *v1014 = 0;
                        v773 = *v14;
                      }
                      goto LABEL_1747;
                    }
                    v1058 = 1;
                    v1061 = 1;
                    pg = 1;
LABEL_1748:
                    if ( pg <= 1LL )
                      v1016 = 1;
                    else
                      v1016 = pg;
                    if ( v1016 < 2 )
                    {
                      v1017 = 0;
                      goto LABEL_1756;
                    }
                    v1018 = 0;
                    v1017 = v1016 & 0x7FFFFFFFFFFFFFFELL;
                    v1019 = v1191;
                    do
                    {
                      v1020 = v1018 | 1;
                      *(v1019 - 5) = v1018;
                      *(v1019 - 4) = v1018;
                      v1018 += 2;
                      *(v1019 - 7) = -1;
                      *(v1019 - 3) = -1;
                      *(v1019 - 1) = v1020;
                      *v1019 = v1020;
                      v1019 += 8;
                    }
                    while ( v1017 != v1018 );
                    if ( v1016 != v1017 )
                    {
LABEL_1756:
                      v1021 = &v1190[4 * v1017 + 1027];
                      do
                      {
                        *(v1021 - 3) = -1;
                        *(v1021 - 1) = v1017;
                        *v1021 = v1017;
                        v1021 += 4;
                        ++v1017;
                      }
                      while ( v1017 < pg );
                    }
                  }
                  v1022 = v1061;
                  v1023 = 0;
                  v1084 = 1;
                  v1024 = 0;
                  v1025 = 0;
                  v1115 = pg + 2;
                  v1076 = v1058;
                  LODWORD(v1209) = -1;
                  while ( 2 )
                  {
                    v1026 = v1024 - v1022;
                    if ( v1024 < v1022 )
                      goto LABEL_1765;
LABEL_1777:
                    v1033 = v1023 & v1076;
                    v1023 >>= v1022;
                    v1129 = v1033;
                    if ( v1033 == pg )
                    {
                      v1129 = -1;
                      v1022 = v1061;
                      v1076 = v1058;
                      v1115 = pg + 2;
                      goto LABEL_1791;
                    }
                    if ( v1033 == pg + 1 )
                    {
                      if ( *v1137 )
                      {
                        v1037 = *v14;
                        v1038 = *v16 - *v14;
                        v1039 = (v1025 - v1038);
                        if ( v1025 > v1038 )
                          goto LABEL_1794;
                      }
                      else
                      {
                        v1037 = *v14;
                      }
                      *v14 = &v1037[v1025];
                      while ( 2 )
                      {
                        v1042 = *v14;
                        if ( *v14 < *v16 )
                        {
LABEL_1803:
                          v1045 = v1042 + 1;
                          *v14 = v1042 + 1;
                          v1046 = *v1042;
                          if ( v1046 )
                          {
                            if ( *v1137 && (v1047 = *v16 - v1045, v1039 = (v1046 - v1047), v1046 > v1047) )
                            {
LABEL_1794:
                              v1040 = *(a1 + 24);
                              v1041 = *(a1 + 40);
                              *(a1 + 184) = *v16;
                              v1040(v1041, v1039);
                            }
                            else
                            {
                              *v14 = &v1045[v1046];
                            }
                            continue;
                          }
                        }
                        else if ( *yg )
                        {
                          v1043 = (*v1137)(*x, a1 + 56, *v1139);
                          if ( v1043 )
                          {
                            v1042 = (a1 + 56);
                            *(a1 + 184) = v19;
                            *(a1 + 192) = a1 + v1043 + 56;
                          }
                          else
                          {
                            *yg = 0;
                            v1044 = *v16;
                            *v14 = (*v16 - 1);
                            *(v1044 - 1) = 0;
                            v1042 = *v14;
                          }
                          goto LABEL_1803;
                        }
                        break;
                      }
LABEL_1807:
                      v752 = v1184;
                      if ( v1184 && (v1096 & 0xFFFFFFFB) != 0 )
                        v752 = convert_format(v1184, 4, v1096, v1182, v1183);
LABEL_1693:
                      if ( v752 == &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1 )
                        v212 = 0;
                      else
                        v212 = v752;
                      if ( v212 )
                      {
                        *v1090 = v1182;
                        *v1130 = v1183;
                      }
                      return v212;
                    }
                    v752 = 0;
                    if ( v1084 || v1033 > v1115 )
                      goto LABEL_1693;
                    if ( (v1209 & 0x80000000) != 0 )
                    {
                      if ( v1033 == v1115 )
                        goto LABEL_1692;
                    }
                    else
                    {
                      if ( v1115 > 4095 )
                        goto LABEL_1692;
                      v1034 = v1209;
                      v1035 = &v1190[4 * v1115 + 1024];
                      *v1035 = v1209;
                      v1036 = v1190[4 * v1034 + 1026];
                      v1035[2] = v1036;
                      if ( v1033 != v1115 + 1 )
                        v1036 = v1190[4 * v1033 + 1026];
                      v1190[4 * v1115++ + 1027] = v1036;
                    }
                    v1024 -= v1022;
                    stbi_out_gif_code(&v1182, v1033);
                    v1084 = 0;
                    LODWORD(v1209) = v1129;
                    if ( v1115 <= 4095 )
                    {
                      LODWORD(v1209) = v1129;
                      if ( (v1115 & v1076) == 0 )
                      {
                        v1076 = ~(-1 << ++v1022);
LABEL_1791:
                        v1084 = 0;
                        v1024 = v1026;
                        LODWORD(v1209) = v1129;
                        continue;
                      }
                    }
                    break;
                  }
                  while ( 2 )
                  {
                    v1026 = v1024 - v1022;
                    if ( v1024 >= v1022 )
                      goto LABEL_1777;
LABEL_1765:
                    v1027 = *v14;
                    if ( !v1025 )
                    {
                      if ( v1027 >= *v16 )
                      {
                        if ( !*yg )
                          goto LABEL_1807;
                        v1029 = (*v1137)(*x, a1 + 56, *v1139);
                        if ( v1029 )
                        {
                          *(a1 + 184) = v19;
                          *(a1 + 192) = a1 + v1029 + 56;
                          v1027 = (a1 + 56);
                        }
                        else
                        {
                          *yg = 0;
                          v1030 = (*v16 - 1);
                          *v14 = v1030;
                          *v1030 = 0;
                          v1027 = *v14;
                        }
                      }
                      *v14 = v1027 + 1;
                      v1025 = *v1027;
                      if ( !*v1027 )
                        goto LABEL_1807;
                      ++v1027;
                    }
                    --v1025;
                    if ( v1027 < *v16 )
                    {
LABEL_1762:
                      *v14 = v1027 + 1;
                      v1028 = *v1027;
                    }
                    else
                    {
                      v1028 = *yg;
                      if ( *yg )
                      {
                        v1031 = (*v1137)(*x, a1 + 56, *v1139);
                        if ( v1031 )
                        {
                          *(a1 + 184) = v19;
                          *(a1 + 192) = a1 + v1031 + 56;
                          v1027 = (a1 + 56);
                        }
                        else
                        {
                          *yg = 0;
                          v1032 = (*v16 - 1);
                          *v14 = v1032;
                          *v1032 = 0;
                          v1027 = *v14;
                        }
                        goto LABEL_1762;
                      }
                    }
                    v1023 |= v1028 << v1024;
                    v1024 += 8;
                    continue;
                  }
                }
                v999 = 2 << (v992 & 7);
                if ( (v1188 & 1) != 0 )
                {
                  if ( v1187 )
                    v1000 = 0;
                  else
                    v1000 = -1;
                }
                else
                {
                  v1000 = 0;
                }
                v1001 = v999;
                v1002 = &v1190[3];
                while ( 2 )
                {
                  v1004 = *v16;
                  if ( v773 < *v16 )
                  {
LABEL_1729:
                    *v14 = v773 + 1;
                    LOBYTE(v1005) = *v773++;
                  }
                  else
                  {
                    v1005 = *yg;
                    if ( *yg )
                    {
                      v1006 = (*v1137)(*x, a1 + 56, *v1139);
                      if ( v1006 )
                      {
                        v1004 = a1 + v1006 + 56;
                        v773 = (a1 + 56);
                        *(a1 + 184) = v19;
                        *(a1 + 192) = v1004;
                      }
                      else
                      {
                        *yg = 0;
                        v1007 = (*v16 - 1);
                        *v14 = v1007;
                        *v1007 = 0;
                        v773 = *v14;
                        v1004 = *v16;
                      }
                      goto LABEL_1729;
                    }
                  }
                  *(v1002 - 1) = v1005;
                  if ( v773 < v1004 )
                  {
LABEL_1735:
                    *v14 = v773 + 1;
                    LOBYTE(v1008) = *v773++;
                  }
                  else
                  {
                    v1008 = *yg;
                    if ( *yg )
                    {
                      v1009 = (*v1137)(*x, a1 + 56, *v1139);
                      if ( v1009 )
                      {
                        v1004 = a1 + v1009 + 56;
                        v773 = (a1 + 56);
                        *(a1 + 184) = v19;
                        *(a1 + 192) = v1004;
                      }
                      else
                      {
                        *yg = 0;
                        v1010 = (*v16 - 1);
                        *v14 = v1010;
                        *v1010 = 0;
                        v773 = *v14;
                        v1004 = *v16;
                      }
                      goto LABEL_1735;
                    }
                  }
                  *(v1002 - 2) = v1008;
                  if ( v773 < v1004 )
                  {
LABEL_1722:
                    *v14 = v773 + 1;
                    LOBYTE(v1003) = *v773++;
                  }
                  else
                  {
                    v1003 = *yg;
                    if ( *yg )
                    {
                      v1011 = (*v1137)(*x, a1 + 56, *v1139);
                      if ( v1011 )
                      {
                        *(a1 + 184) = v19;
                        *(a1 + 192) = a1 + v1011 + 56;
                        v773 = (a1 + 56);
                      }
                      else
                      {
                        *yg = 0;
                        v1012 = (*v16 - 1);
                        *v14 = v1012;
                        *v1012 = 0;
                        v773 = *v14;
                      }
                      goto LABEL_1722;
                    }
                  }
                  *(v1002 - 3) = v1003;
                  *v1002 = v1000;
                  v1002 += 4;
                  if ( !--v1001 )
                  {
                    v998 = v1190;
                    goto LABEL_1741;
                  }
                  continue;
                }
              }
            }
            else
            {
              v965 = 0;
              if ( v773 >= v805 )
                goto LABEL_1643;
            }
LABEL_1649:
            *v14 = v773 + 1;
            v968 = *v773++;
            if ( v773 < v805 )
              goto LABEL_1655;
            goto LABEL_1650;
          }
          if ( v773 >= *v16 )
          {
            if ( !*v17 )
              goto LABEL_1340;
            v775 = (*v18)(*x, a1 + 56, *v1139);
            if ( v775 )
            {
              *(a1 + 184) = v19;
              *(a1 + 192) = a1 + v775 + 56;
              v773 = (a1 + 56);
            }
            else
            {
              *v17 = 0;
              v776 = (*v16 - 1);
              *v14 = v776;
              *v776 = 0;
              v773 = *v14;
            }
          }
          v777 = v773++;
          *v14 = v773;
          if ( *v777 == 249 )
            break;
          while ( 1 )
          {
LABEL_1340:
            if ( v773 >= *v16 )
            {
              if ( !*v17 )
                goto LABEL_1288;
              v797 = (*v18)(*x, a1 + 56, *v1139);
              if ( v797 )
              {
                *(a1 + 184) = v19;
                *(a1 + 192) = a1 + v797 + 56;
                v773 = (a1 + 56);
              }
              else
              {
                *v17 = 0;
                v798 = (*v16 - 1);
                *v14 = v798;
                *v798 = 0;
                v773 = *v14;
              }
            }
            v799 = v773 + 1;
            *v14 = v773 + 1;
            v800 = *v773;
            if ( !v800 )
              break;
            if ( *v18 && (v801 = *v16 - v799, v802 = (v800 - v801), v800 > v801) )
            {
              v803 = *(a1 + 24);
              v804 = *(a1 + 40);
              *(a1 + 184) = *v16;
              v803(v804, v802);
              v773 = *(a1 + 184);
            }
            else
            {
              v773 = &v799[v800];
              *v14 = v773;
            }
          }
        }
        if ( v773 >= *v16 )
          break;
LABEL_1307:
        v781 = v773 + 1;
        *v14 = v773 + 1;
        v779 = *v773;
        if ( v779 == 4 )
        {
          v782 = *v16;
          if ( v781 < *v16 )
          {
            v783 = v773 + 2;
            goto LABEL_1319;
          }
          if ( *v17 )
          {
            v787 = (*v18)(*x, a1 + 56, *v1139);
            if ( v787 )
            {
              v782 = a1 + v787 + 56;
              v781 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v782;
            }
            else
            {
              *v17 = 0;
              v789 = *v16;
              *v14 = (*v16 - 1);
              *(v789 - 1) = 0;
              v781 = *v14;
              v782 = *v16;
            }
            v783 = v781 + 1;
LABEL_1319:
            *v14 = v783;
            v788 = *v781;
            v781 = v783;
          }
          else
          {
            v788 = 0;
          }
          v1188 = v788;
          if ( v781 < v782 )
          {
LABEL_1325:
            *v14 = ++v781;
          }
          else if ( *v17 )
          {
            v790 = (*v18)(*x, a1 + 56, *v1139);
            if ( v790 )
            {
              v782 = a1 + v790 + 56;
              v781 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v782;
            }
            else
            {
              *v17 = 0;
              v791 = *v16;
              *v14 = (*v16 - 1);
              *(v791 - 1) = 0;
              v781 = *v14;
              v782 = *v16;
            }
            goto LABEL_1325;
          }
          if ( v781 < v782 )
          {
LABEL_1331:
            *v14 = ++v781;
          }
          else if ( *v17 )
          {
            v792 = (*v18)(*x, a1 + 56, *v1139);
            if ( v792 )
            {
              v782 = a1 + v792 + 56;
              v781 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v782;
            }
            else
            {
              *v17 = 0;
              v793 = *v16;
              *v14 = (*v16 - 1);
              *(v793 - 1) = 0;
              v781 = *v14;
              v782 = *v16;
            }
            goto LABEL_1331;
          }
          if ( v781 < v782 )
          {
LABEL_1337:
            *v14 = v781 + 1;
            v794 = *v781++;
          }
          else
          {
            v794 = *v17;
            if ( *v17 )
            {
              v795 = (*v18)(*x, a1 + 56, *v1139);
              if ( v795 )
              {
                v781 = (a1 + 56);
                *(a1 + 184) = v19;
                *(a1 + 192) = a1 + v795 + 56;
              }
              else
              {
                *v17 = 0;
                v796 = *v16;
                *v14 = (*v16 - 1);
                *(v796 - 1) = 0;
                v781 = *v14;
              }
              goto LABEL_1337;
            }
          }
          v1187 = v794;
          v773 = v781;
          goto LABEL_1340;
        }
        ++v773;
        if ( !*v18 )
          goto LABEL_1287;
LABEL_1311:
        v784 = *v16 - v773;
        if ( v779 <= v784 )
          goto LABEL_1287;
        v785 = *(a1 + 24);
        v786 = *(a1 + 40);
        *(a1 + 184) = *v16;
        v785(v786, (v779 - v784));
      }
      if ( *v17 )
      {
        v778 = (*v18)(*x, a1 + 56, *v1139);
        if ( v778 )
        {
          *(a1 + 184) = v19;
          *(a1 + 192) = a1 + v778 + 56;
          v773 = (a1 + 56);
        }
        else
        {
          *v17 = 0;
          v780 = (*v16 - 1);
          *v14 = v780;
          *v780 = 0;
          v773 = *v14;
        }
        goto LABEL_1307;
      }
      v779 = 0;
      if ( *v18 )
        goto LABEL_1311;
LABEL_1287:
      *v14 = &v773[v779];
    }
  }
LABEL_531:
  v303 = *v16;
  if ( *v16 <= v302 )
  {
    if ( !*v17 )
    {
      v305 = 0;
      v306 = v302;
      goto LABEL_538;
    }
    v304 = (*v18)(*x, a1 + 56, *v1139);
    if ( v304 )
    {
      v303 = a1 + v304 + 56;
      v302 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v303;
    }
    else
    {
      *v17 = 0;
      v307 = (*v16 - 1);
      *v14 = v307;
      *v307 = 0;
      v302 = *v14;
      v303 = *v16;
    }
  }
  v306 = v302 + 1;
  *v14 = v302 + 1;
  v305 = *v302;
LABEL_538:
  v308 = v305 << 8;
  if ( v306 >= v303 )
  {
    v309 = *v17;
    if ( !*v17 )
      goto LABEL_544;
    v310 = (*v18)(*x, a1 + 56, *v1139);
    if ( v310 )
    {
      v303 = a1 + v310 + 56;
      v306 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v303;
    }
    else
    {
      *v17 = 0;
      v311 = (*v16 - 1);
      *v14 = v311;
      *v311 = 0;
      v306 = *v14;
      v303 = *v16;
    }
  }
  *v14 = v306 + 1;
  v309 = *v306++;
LABEL_544:
  v312 = v308 | v309;
  if ( v306 >= v303 )
  {
    v313 = *v17;
    if ( !*v17 )
      goto LABEL_550;
    v314 = (*v18)(*x, a1 + 56, *v1139);
    if ( v314 )
    {
      v303 = a1 + v314 + 56;
      v306 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v303;
    }
    else
    {
      *v17 = 0;
      v315 = (*v16 - 1);
      *v14 = v315;
      *v315 = 0;
      v306 = *v14;
      v303 = *v16;
    }
  }
  *v14 = v306 + 1;
  v313 = *v306++;
LABEL_550:
  v316 = v313 << 8;
  if ( v306 >= v303 )
  {
    v317 = *v17;
    if ( !*v17 )
      goto LABEL_556;
    v318 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v318 )
    {
      v306 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v318 + 56;
    }
    else
    {
      *v17 = 0;
      v319 = *v16;
      *v14 = (*v16 - 1);
      *(v319 - 1) = 0;
      v306 = *v14;
    }
  }
  *v14 = v306 + 1;
  v317 = *v306;
LABEL_556:
  v320 = *(a1 + 200);
  *(a1 + 184) = v320;
  if ( (v316 | (v312 << 16) | v317) != 0x38425053 )
  {
    if ( !pic_is4(a1, str_97_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15443) )
    {
      v328 = *(a1 + 200);
      *(a1 + 184) = v328;
      goto LABEL_585;
    }
    v323 = *v14;
    v324 = 84;
    while ( 1 )
    {
      if ( v323 >= *v16 )
      {
        if ( !*v17 )
          goto LABEL_565;
        v326 = (*v1137)(*x, a1 + 56, *v1139);
        if ( v326 )
        {
          *(a1 + 184) = v19;
          *(a1 + 192) = a1 + v326 + 56;
          v323 = (a1 + 56);
        }
        else
        {
          *v17 = 0;
          v325 = (*v16 - 1);
          *v14 = v325;
          *v325 = 0;
          v323 = *v14;
        }
      }
      *v14 = ++v323;
LABEL_565:
      if ( !--v324 )
      {
        v327 = pic_is4(a1, "PICT");
        v328 = *(a1 + 200);
        *(a1 + 184) = v328;
        if ( v327 )
        {
          v329 = *v16;
          v330 = 92;
          if ( *v16 <= v328 )
            goto LABEL_577;
LABEL_574:
          *v14 = ++v328;
          while ( --v330 )
          {
            if ( v328 < v329 )
              goto LABEL_574;
LABEL_577:
            if ( *v17 )
            {
              v331 = (*v1137)(*x, a1 + 56, *v1139);
              if ( v331 )
              {
                v329 = a1 + v331 + 56;
                v328 = (a1 + 56);
                *(a1 + 184) = v19;
                *(a1 + 192) = v329;
              }
              else
              {
                *v17 = 0;
                v332 = (*v16 - 1);
                *v14 = v332;
                *v332 = 0;
                v328 = *v14;
                v329 = *v16;
              }
              goto LABEL_574;
            }
          }
          if ( v328 < v329 )
          {
LABEL_660:
            *v14 = v328 + 1;
            v399 = *v328++;
            if ( v328 < v329 )
              goto LABEL_667;
          }
          else
          {
            if ( *v17 )
            {
              v333 = (*v1137)(*x, a1 + 56, *v1139);
              if ( v333 )
              {
                v329 = a1 + v333 + 56;
                v328 = (a1 + 56);
                *(a1 + 184) = v19;
                *(a1 + 192) = v329;
              }
              else
              {
                *v17 = 0;
                v412 = (*v16 - 1);
                *v14 = v412;
                *v412 = 0;
                v328 = *v14;
                v329 = *v16;
              }
              goto LABEL_660;
            }
            v399 = 0;
            if ( v328 < v329 )
            {
LABEL_667:
              *v14 = v328 + 1;
              v414 = *v328++;
              if ( v328 >= v329 )
                goto LABEL_668;
LABEL_673:
              *v14 = v328 + 1;
              v417 = *v328++;
              goto LABEL_674;
            }
          }
          if ( *v17 )
          {
            v413 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v413 )
            {
              v329 = a1 + v413 + 56;
              v328 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v329;
            }
            else
            {
              *v17 = 0;
              v415 = (*v16 - 1);
              *v14 = v415;
              *v415 = 0;
              v328 = *v14;
              v329 = *v16;
            }
            goto LABEL_667;
          }
          v414 = 0;
          if ( v328 < v329 )
            goto LABEL_673;
LABEL_668:
          if ( *v17 )
          {
            v416 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v416 )
            {
              v329 = a1 + v416 + 56;
              v328 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v329;
            }
            else
            {
              *v17 = 0;
              v418 = (*v16 - 1);
              *v14 = v418;
              *v418 = 0;
              v328 = *v14;
              v329 = *v16;
            }
            goto LABEL_673;
          }
          v417 = 0;
LABEL_674:
          v1094 = v10;
          if ( v328 < v329 )
          {
LABEL_680:
            *v14 = v328 + 1;
            v420 = *v328++;
          }
          else
          {
            if ( *v17 )
            {
              v419 = (*v1137)(*x, a1 + 56, *v1139);
              if ( v419 )
              {
                *(a1 + 184) = v19;
                *(a1 + 192) = a1 + v419 + 56;
                v328 = (a1 + 56);
              }
              else
              {
                *v17 = 0;
                v421 = (*v16 - 1);
                *v14 = v421;
                *v421 = 0;
                v328 = *v14;
              }
              goto LABEL_680;
            }
            v420 = 0;
          }
          if ( *v1137 )
          {
            if ( (*(a1 + 32))(*(a1 + 40)) )
            {
              if ( !*v17 )
                return 0;
              v328 = *v14;
              goto LABEL_685;
            }
          }
          else
          {
LABEL_685:
            if ( v328 >= *v16 )
              return 0;
          }
          v422 = v417 << 8;
          v423 = (v399 << 8) | v414;
          v424 = v422 | v420;
          if ( (0x10000000 / v423) < v424 )
            return 0;
          v425 = *v14;
          v426 = *v16;
          if ( *v14 < *v16 )
          {
            v427 = (a1 + 16);
            goto LABEL_885;
          }
          v427 = (a1 + 16);
          if ( *v17 )
          {
            v428 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v428 )
            {
              v426 = a1 + v428 + 56;
              v425 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v426;
            }
            else
            {
              *v17 = 0;
              v531 = (*v16 - 1);
              *v14 = v531;
              *v531 = 0;
              v425 = *v14;
              v426 = *v16;
            }
LABEL_885:
            *v14 = ++v425;
          }
          if ( v425 < v426 )
          {
LABEL_891:
            *v14 = ++v425;
          }
          else if ( *v17 )
          {
            v532 = (*v427)(*x, a1 + 56, *v1139);
            if ( v532 )
            {
              v426 = a1 + v532 + 56;
              v425 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v426;
            }
            else
            {
              *v17 = 0;
              v533 = (*v16 - 1);
              *v14 = v533;
              *v533 = 0;
              v425 = *v14;
              v426 = *v16;
            }
            goto LABEL_891;
          }
          if ( v425 < v426 )
          {
LABEL_897:
            *v14 = ++v425;
          }
          else if ( *v17 )
          {
            v534 = (*v427)(*x, a1 + 56, *v1139);
            if ( v534 )
            {
              v426 = a1 + v534 + 56;
              v425 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v426;
            }
            else
            {
              *v17 = 0;
              v535 = (*v16 - 1);
              *v14 = v535;
              *v535 = 0;
              v425 = *v14;
              v426 = *v16;
            }
            goto LABEL_897;
          }
          if ( v425 < v426 )
          {
LABEL_903:
            *v14 = ++v425;
          }
          else if ( *v17 )
          {
            v536 = (*v427)(*x, a1 + 56, *v1139);
            if ( v536 )
            {
              v426 = a1 + v536 + 56;
              v425 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v426;
            }
            else
            {
              *v17 = 0;
              v537 = (*v16 - 1);
              *v14 = v537;
              *v537 = 0;
              v425 = *v14;
              v426 = *v16;
            }
            goto LABEL_903;
          }
          if ( v425 < v426 )
          {
LABEL_909:
            *v14 = ++v425;
          }
          else if ( *v17 )
          {
            v538 = (*v427)(*x, a1 + 56, *v1139);
            if ( v538 )
            {
              v426 = a1 + v538 + 56;
              v425 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v426;
            }
            else
            {
              *v17 = 0;
              v539 = (*v16 - 1);
              *v14 = v539;
              *v539 = 0;
              v425 = *v14;
              v426 = *v16;
            }
            goto LABEL_909;
          }
          if ( v425 < v426 )
          {
LABEL_915:
            *v14 = ++v425;
          }
          else if ( *v17 )
          {
            v540 = (*v427)(*x, a1 + 56, *v1139);
            if ( v540 )
            {
              v426 = a1 + v540 + 56;
              v425 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v426;
            }
            else
            {
              *v17 = 0;
              v541 = (*v16 - 1);
              *v14 = v541;
              *v541 = 0;
              v425 = *v14;
              v426 = *v16;
            }
            goto LABEL_915;
          }
          if ( v425 < v426 )
          {
LABEL_921:
            *v14 = ++v425;
          }
          else if ( *v17 )
          {
            v542 = (*v427)(*x, a1 + 56, *v1139);
            if ( v542 )
            {
              v426 = a1 + v542 + 56;
              v425 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v426;
            }
            else
            {
              *v17 = 0;
              v543 = (*v16 - 1);
              *v14 = v543;
              *v543 = 0;
              v425 = *v14;
              v426 = *v16;
            }
            goto LABEL_921;
          }
          if ( v425 < v426 )
          {
LABEL_927:
            *v14 = v425 + 1;
          }
          else if ( *v17 )
          {
            v544 = (*v427)(*x, a1 + 56, *v1139);
            if ( v544 )
            {
              *(a1 + 184) = v19;
              *(a1 + 192) = a1 + v544 + 56;
              v425 = (a1 + 56);
            }
            else
            {
              *v17 = 0;
              v545 = (*v16 - 1);
              *v14 = v545;
              *v545 = 0;
              v425 = *v14;
            }
            goto LABEL_927;
          }
          ye = (a1 + 48);
          v1088 = a2;
          v1112 = v423;
          v1209 = v424;
          v1080 = 4 * v423;
          pc = __malloc(v424 * 4 * v423);
          __memset(pc, 255, v424 * 4 * v423);
          v546 = 0;
          v547 = 0;
          v548 = v1208;
          while ( 2 )
          {
            v549 = *v14;
            v550 = *v16;
            if ( *v14 < *v16 )
            {
              v551 = (a1 + 48);
              v552 = (a1 + 16);
              goto LABEL_940;
            }
            v551 = (a1 + 48);
            v552 = (a1 + 16);
            if ( *ye )
            {
              v553 = (*v1137)(*x, a1 + 56, *v1139);
              if ( v553 )
              {
                v550 = a1 + v553 + 56;
                v549 = (a1 + 56);
                *(a1 + 184) = v19;
                *(a1 + 192) = v550;
              }
              else
              {
                *ye = 0;
                v555 = (*v16 - 1);
                *v14 = v555;
                *v555 = 0;
                v549 = *v14;
                v550 = *v16;
              }
LABEL_940:
              *v14 = v549 + 1;
              v554 = *v549++;
              if ( v549 >= v550 )
              {
LABEL_941:
                if ( *v551 )
                {
                  v556 = (*v552)(*x, a1 + 56, *v1139);
                  if ( v556 )
                  {
                    v550 = a1 + v556 + 56;
                    v549 = (a1 + 56);
                    *(a1 + 184) = v19;
                    *(a1 + 192) = v550;
                  }
                  else
                  {
                    *v551 = 0;
                    v558 = (*v16 - 1);
                    *v14 = v558;
                    *v558 = 0;
                    v549 = *v14;
                    v550 = *v16;
                  }
                  break;
                }
                v557 = 0;
LABEL_947:
                *(v548 - 2) = v557;
                if ( v549 < v550 )
                {
LABEL_952:
                  *v14 = v549 + 1;
                  LOBYTE(v559) = *v549++;
                }
                else
                {
                  v559 = *v551;
                  if ( *v551 )
                  {
                    v560 = (*v1137)(*x, a1 + 56, *v1139);
                    if ( v560 )
                    {
                      v550 = a1 + v560 + 56;
                      v549 = (a1 + 56);
                      *(a1 + 184) = v19;
                      *(a1 + 192) = v550;
                    }
                    else
                    {
                      *v551 = 0;
                      v561 = (*v16 - 1);
                      *v14 = v561;
                      *v561 = 0;
                      v549 = *v14;
                      v550 = *v16;
                    }
                    goto LABEL_952;
                  }
                }
                *(v548 - 1) = v559;
                if ( v549 < v550 )
                {
LABEL_959:
                  *v14 = v549 + 1;
                  v563 = *v549++;
                }
                else
                {
                  if ( *v551 )
                  {
                    v562 = (*v1137)(*x, a1 + 56, *v1139);
                    if ( v562 )
                    {
                      *(a1 + 184) = v19;
                      *(a1 + 192) = a1 + v562 + 56;
                      v549 = (a1 + 56);
                    }
                    else
                    {
                      *v551 = 0;
                      v564 = (*v16 - 1);
                      *v14 = v564;
                      *v564 = 0;
                      v549 = *v14;
                    }
                    goto LABEL_959;
                  }
                  v563 = 0;
                }
                *v548 = v563;
                if ( *v1137 )
                {
                  if ( (*(a1 + 32))(*(a1 + 40)) )
                  {
                    if ( !*ye )
                      goto LABEL_1071;
                    v549 = *v14;
                    goto LABEL_964;
                  }
                  if ( v557 != 8 )
                    goto LABEL_1071;
                }
                else
                {
LABEL_964:
                  if ( v557 != 8 || v549 >= *v16 )
                    goto LABEL_1071;
                }
                ++v546;
                v547 |= v563;
                v548 += 3;
                if ( v554 )
                {
                  if ( v546 == 10 )
                    goto LABEL_1071;
                  continue;
                }
                if ( (v547 & 0x10) != 0 )
                  v565 = 4;
                else
                  v565 = 3;
                *v1125 = v565;
                if ( !v1209 )
                {
LABEL_1069:
                  v605 = pc;
                  if ( pc )
                  {
LABEL_1073:
                    v606 = v1094;
                    v607 = v1209;
                    *v1088 = v1112;
                    *v1130 = v607;
                    if ( !v1094 )
                      v606 = *v1125;
                    return convert_format(v605, 4, v606, v1112, v607);
                  }
LABEL_1072:
                  __free(v605);
                  v605 = 0;
                  goto LABEL_1073;
                }
                v566 = 0;
                while ( 2 )
                {
                  v1054 = v566;
                  v567 = 0;
                  v1067 = &pc[v1080 * v566];
LABEL_974:
                  v568 = v1207[3 * v567 + 1];
                  v1073 = v567;
                  if ( !v1207[3 * v567 + 1] )
                  {
                    if ( v1112 )
                    {
                      v590 = v1067;
                      v591 = v1112;
                      v592 = v1207[3 * v567 + 2];
                      while ( pic_readval(a1, v592, v590) )
                      {
                        --v591;
                        v590 += 4;
                        if ( !v591 )
                          goto LABEL_973;
                      }
                      goto LABEL_1071;
                    }
                    goto LABEL_973;
                  }
                  if ( v568 != 1 )
                  {
                    if ( v568 != 2 )
                      goto LABEL_1071;
                    if ( v1112 )
                    {
                      v569 = v1067;
                      v570 = v1112;
                      v1062 = &v1207[3 * v567 + 2];
                      do
                      {
                        v571 = *v14;
                        if ( *v14 >= *v16 )
                        {
                          v572 = (a1 + 16);
                          if ( !*ye )
                          {
                            v574 = 0;
                            if ( !*v1137 )
                              goto LABEL_991;
                            goto LABEL_988;
                          }
                          v573 = (*v1137)(*x, a1 + 56, *v1139);
                          if ( v573 )
                          {
                            *(a1 + 184) = v19;
                            *(a1 + 192) = a1 + v573 + 56;
                            v571 = (a1 + 56);
                          }
                          else
                          {
                            *ye = 0;
                            v575 = (*v16 - 1);
                            *v14 = v575;
                            *v575 = 0;
                            v571 = *v14;
                          }
                        }
                        else
                        {
                          v572 = (a1 + 16);
                        }
                        *v14 = v571 + 1;
                        v574 = *v571++;
                        if ( !*v572 )
                          goto LABEL_991;
LABEL_988:
                        if ( !(*(a1 + 32))(*(a1 + 40)) )
                          goto LABEL_992;
                        if ( !*ye )
                          goto LABEL_1071;
                        v571 = *v14;
LABEL_991:
                        if ( v571 >= *v16 )
                          goto LABEL_1071;
LABEL_992:
                        if ( (v574 & 0x80000000) == 0 )
                        {
                          if ( v570 > v574 )
                          {
                            v576 = v574 + 1;
                            v577 = v576;
                            v578 = *v1062;
                            while ( pic_readval(a1, v578, v569) )
                            {
                              --v577;
                              v569 += 4;
                              if ( !v577 )
                                goto LABEL_1027;
                            }
                          }
                          goto LABEL_1071;
                        }
                        if ( v574 == 128 )
                        {
                          v579 = *v14;
                          v580 = *v16;
                          if ( *v14 < *v16 )
                            goto LABEL_1005;
                          v581 = *ye;
                          if ( *ye )
                          {
                            v582 = (*v1137)(*x, a1 + 56, *v1139);
                            if ( v582 )
                            {
                              v580 = a1 + v582 + 56;
                              v579 = (a1 + 56);
                              *(a1 + 184) = v19;
                              *(a1 + 192) = v580;
                            }
                            else
                            {
                              *ye = 0;
                              v583 = (*v16 - 1);
                              *v14 = v583;
                              *v583 = 0;
                              v579 = *v14;
                              v580 = *v16;
                            }
LABEL_1005:
                            *v14 = v579 + 1;
                            v581 = *v579++;
                          }
                          v584 = v581 << 8;
                          if ( v579 < v580 )
                          {
LABEL_1011:
                            *v14 = v579 + 1;
                            v585 = *v579;
                          }
                          else
                          {
                            v585 = *ye;
                            if ( *ye )
                            {
                              v586 = (*v1137)(*x, a1 + 56, *v1139);
                              if ( v586 )
                              {
                                *(a1 + 184) = v19;
                                *(a1 + 192) = a1 + v586 + 56;
                                v579 = (a1 + 56);
                              }
                              else
                              {
                                *ye = 0;
                                v587 = (*v16 - 1);
                                *v14 = v587;
                                *v587 = 0;
                                v579 = *v14;
                              }
                              goto LABEL_1011;
                            }
                          }
                          v576 = v584 | v585;
                          goto LABEL_1013;
                        }
                        v576 = v574 - 127;
LABEL_1013:
                        if ( v576 > v570 || (v588 = *v1062, !pic_readval(a1, *v1062, v1202)) )
                        {
LABEL_1071:
                          v605 = pc;
                          goto LABEL_1072;
                        }
                        v589 = v576 - 1;
                        if ( v576 >= 1 )
                        {
                          while ( 1 )
                          {
                            v569 += 4;
                            if ( v588 < 0 )
                            {
                              *(v569 - 4) = v1202[0];
                              if ( (v588 & 0x40) == 0 )
                              {
LABEL_1018:
                                if ( (v588 & 0x20) == 0 )
                                  goto LABEL_1019;
                                goto LABEL_1024;
                              }
                            }
                            else if ( (v588 & 0x40) == 0 )
                            {
                              goto LABEL_1018;
                            }
                            *(v569 - 3) = v1202[1];
                            if ( (v588 & 0x20) == 0 )
                            {
LABEL_1019:
                              if ( (v588 & 0x10) == 0 )
                                goto LABEL_1020;
                              goto LABEL_1025;
                            }
LABEL_1024:
                            *(v569 - 2) = v1202[2];
                            if ( (v588 & 0x10) == 0 )
                            {
LABEL_1020:
                              if ( !v589 )
                                break;
                              goto LABEL_1026;
                            }
LABEL_1025:
                            *(v569 - 1) = v1202[3];
                            if ( !v589 )
                              break;
LABEL_1026:
                            v588 = *v1062;
                            --v589;
                          }
                        }
LABEL_1027:
                        v570 -= v576;
                      }
                      while ( v570 > 0 );
                    }
LABEL_973:
                    v567 = v1073 + 1;
                    if ( v546 == v1073 + 1 )
                    {
                      v566 = v1054 + 1;
                      if ( (v1054 + 1) == v1209 )
                        goto LABEL_1069;
                      continue;
                    }
                    goto LABEL_974;
                  }
                  break;
                }
                if ( !v1112 )
                  goto LABEL_973;
                v593 = v1067;
                v594 = v1112;
                v595 = &v1207[3 * v567 + 2];
                while ( 2 )
                {
                  v596 = *v14;
                  if ( *v14 < *v16 )
                  {
                    v597 = (a1 + 48);
                    goto LABEL_1044;
                  }
                  v597 = (a1 + 48);
                  if ( *ye )
                  {
                    v598 = (*v1137)(*x, a1 + 56, *v1139);
                    if ( v598 )
                    {
                      *(a1 + 184) = v19;
                      *(a1 + 192) = a1 + v598 + 56;
                      v596 = (a1 + 56);
                    }
                    else
                    {
                      *ye = 0;
                      v600 = (*v16 - 1);
                      *v14 = v600;
                      *v600 = 0;
                      v596 = *v14;
                    }
LABEL_1044:
                    *v14 = v596 + 1;
                    v599 = *v596++;
                  }
                  else
                  {
                    v599 = 0;
                  }
                  if ( *v1137 )
                  {
                    if ( (*(a1 + 32))(*(a1 + 40)) )
                    {
                      if ( !*v597 )
                        goto LABEL_1071;
                      v596 = *v14;
                      goto LABEL_1049;
                    }
                  }
                  else
                  {
LABEL_1049:
                    if ( v596 >= *v16 )
                      goto LABEL_1071;
                  }
                  v601 = *v595;
                  if ( !pic_readval(a1, *v595, &v1203) )
                    goto LABEL_1071;
                  if ( v594 >= v599 )
                    v602 = v599;
                  else
                    v602 = v594;
                  if ( v602 )
                  {
                    v603 = v602 - 1;
                    v593 += 4;
                    v604 = v601;
                    if ( (v601 & 0x80) == 0 )
                      goto LABEL_1063;
LABEL_1058:
                    *(v593 - 4) = v1203;
                    if ( (v604 & 0x40) != 0 )
                    {
LABEL_1059:
                      *(v593 - 3) = v1204;
                      if ( (v604 & 0x20) == 0 )
                        goto LABEL_1065;
                    }
                    else
                    {
                      while ( (v604 & 0x20) == 0 )
                      {
LABEL_1065:
                        if ( (v604 & 0x10) != 0 )
                          goto LABEL_1061;
LABEL_1066:
                        if ( !v603 )
                          goto LABEL_1036;
LABEL_1057:
                        --v603;
                        v593 += 4;
                        v604 = *v595;
                        if ( *v595 < 0 )
                          goto LABEL_1058;
LABEL_1063:
                        if ( (v604 & 0x40) != 0 )
                          goto LABEL_1059;
                      }
                    }
                    *(v593 - 2) = v1205;
                    if ( (v604 & 0x10) == 0 )
                      goto LABEL_1066;
LABEL_1061:
                    *(v593 - 1) = v1206;
                    if ( v603 )
                      goto LABEL_1057;
                  }
LABEL_1036:
                  v594 -= v602;
                  if ( v594 <= 0 )
                    goto LABEL_973;
                  continue;
                }
              }
            }
            else
            {
              v554 = 0;
              if ( v549 >= v550 )
                goto LABEL_941;
            }
            break;
          }
          *v14 = v549 + 1;
          v557 = *v549++;
          goto LABEL_947;
        }
LABEL_585:
        v334 = 0;
        while ( 2 )
        {
          if ( v328 < *v16 )
          {
LABEL_591:
            *v14 = v328 + 1;
            v335 = *v328++;
          }
          else
          {
            v335 = *v17;
            if ( *v17 )
            {
              v336 = (*v1137)(*x, a1 + 56, *v1139);
              if ( v336 )
              {
                *(a1 + 184) = v19;
                *(a1 + 192) = a1 + v336 + 56;
                v328 = (a1 + 56);
              }
              else
              {
                *v17 = 0;
                v337 = (*v16 - 1);
                *v14 = v337;
                *v337 = 0;
                v328 = *v14;
              }
              goto LABEL_591;
            }
          }
          if ( v335 == str_119_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15445[v334] )
          {
            if ( ++v334 != 11 )
              continue;
            *(a1 + 184) = *(a1 + 200);
            v338 = stbi_hdr_load(a1, a2, v1130, v1125, v10);
            v339 = *a2;
            v340 = *v1130;
            v341 = v338;
            if ( !v10 )
              LODWORD(v10) = *v1125;
            v342 = v340 * v339;
            v343 = __malloc(v10 * v340 * v339);
            v212 = v343;
            if ( v343 && v342 >= 1 )
            {
              v346 = v10 + (v10 & 1) - 1;
              v347 = v10;
              pa = v342;
              if ( v346 <= 0 )
              {
                if ( v10 >= 1 )
                {
                  v429 = 0;
                  if ( v342 < 4 )
                    goto LABEL_698;
                  if ( v10 != 1 )
                    goto LABEL_698;
                  v429 = v342 & 0xFFFFFFFC;
                  v430 = vdupq_n_s32(0x437F0000u);
                  v431 = v341;
                  v432 = v343;
                  v433 = v429;
                  do
                  {
                    v434 = *v431;
                    v435.n128_u64[0] = 0x3F0000003F000000LL;
                    v435.n128_u64[1] = 0x3F0000003F000000LL;
                    v433 -= 4;
                    ++v431;
                    v436 = vcvtq_s32_f32(vminnmq_f32(vmaxnmq_f32(vmlaq_f32(v435, v430, v434), 0LL), v430));
                    v436.n128_u64[0] = vmovn_s32(v436).n64_u64[0];
                    *v432 = vmovn_s16(v436).n64_u32[0];
                    v432 += 4;
                  }
                  while ( v433 );
                  if ( v429 != v342 )
                  {
LABEL_698:
                    v437 = v342 - v429;
                    v438 = v429 * v10;
                    do
                    {
                      --v437;
                      v343[v438] = fminf(fmaxf((v341[v438] * 255.0) + 0.5, 0.0), 255.0);
                      v438 += v10;
                    }
                    while ( v437 );
                  }
                }
              }
              else
              {
                v345.n64_u32[0] = h2l_scale_i;
                v344.n64_u32[0] = h2l_gamma_i;
                v348 = v346;
                v349 = vdupq_lane_s32(v345, 0);
                v350 = vdupq_lane_s32(v344, 0);
                v351 = 0;
                v1086 = v346 & 0xFFFFFFFC;
                v1209 = v343;
                v1078 = v341;
                v1093 = v10;
                v1132 = h2l_gamma_i;
                v1138 = h2l_scale_i;
                yc = v350.n128_f32[0];
                v1127 = v349;
                if ( v346 < v10 )
                {
                  v352 = 4LL * v10;
                  v353 = v350.n128_f32[1];
                  v354 = v350.n128_u64[1];
                  v355 = v341;
                  v356 = v343;
                  v1109 = vdupq_n_s32(0x437F0000u);
                  v1071 = v346;
                  while ( 1 )
                  {
                    v360 = v351 * v347;
                    if ( v346 >= 4 )
                    {
                      v362 = v1086;
                      v363 = v352;
                      v364 = v355;
                      v365 = v356;
                      do
                      {
                        v366 = *v364++;
                        xc = vmulq_f32(v366, v349);
                        v1141 = __powf(xc.n128_f32[1], v353);
                        v367.n128_f32[0] = __powf(xc.n128_f32[0], yc);
                        v368 = v367;
                        v368.n128_f32[1] = v1141;
                        v1142 = v368;
                        v369 = __powf(xc.n128_f32[2], *&v354);
                        v370 = v1142;
                        v370.n128_f32[2] = v369;
                        v1143 = v370;
                        v371 = __powf(xc.n128_f32[3], *(&v354 + 1));
                        v372 = v1143;
                        v349 = v1127;
                        v362 -= 4;
                        v372.n128_f32[3] = v371;
                        v373.n128_u64[0] = 0x3F0000003F000000LL;
                        v373.n128_u64[1] = 0x3F0000003F000000LL;
                        v374 = vcvtq_s32_f32(vminnmq_f32(vmaxnmq_f32(vmlaq_f32(v373, v1109, v372), 0), v1109));
                        v374.n128_u64[0] = vmovn_s32(v374).n64_u64[0];
                        *v365++ = vmovn_s16(v374).n64_u32[0];
                      }
                      while ( v362 );
                      v341 = v1078;
                      v361 = v1086;
                      v344.n64_u32[0] = v1132;
                      v345.n64_u32[0] = v1138;
                      v352 = v363;
                      v346 = v1071;
                      if ( v1086 == v348 )
                        goto LABEL_601;
                    }
                    else
                    {
                      v361 = 0;
                    }
                    do
                    {
                      v375 = __powf(v355->n128_f32[v361] * v345.n64_f32[0], v344.n64_f32[0]);
                      v344.n64_u32[0] = v1132;
                      v345.n64_u32[0] = v1138;
                      *(v356 + v361++) = fminf(fmaxf((v375 * 255.0) + 0.5, 0.0), 255.0);
                    }
                    while ( v348 != v361 );
LABEL_601:
                    v357 = v346 + v360;
                    v358 = v341[v346 + v360];
                    v347 = v1093;
                    v212 = v1209;
                    v359 = fminf(fmaxf((v358 * 255.0) + 0.5, 0.0), 255.0);
                    v349 = v1127;
                    ++v351;
                    v356 = (v356 + v1093);
                    v355 = (v355 + v352);
                    v1209[v357] = v359;
                    if ( v351 == pa )
                      goto LABEL_711;
                  }
                }
                v439 = 4LL * v10;
                v440 = v350.n128_f32[1];
                v441 = v350.n128_u64[1];
                v442 = v341;
                v443 = v343;
                v1110 = vdupq_n_s32(0x437F0000u);
                if ( v346 >= 4 )
                  goto LABEL_706;
LABEL_705:
                for ( m = 0; m != v346; *(v443 + m++) = fminf(fmaxf((v457 * 255.0) + 0.5, 0.0), 255.0) )
                {
LABEL_709:
                  v457 = __powf(v442->n128_f32[m] * v345.n64_f32[0], v344.n64_f32[0]);
                  v344.n64_u32[0] = v1132;
                  v345.n64_u32[0] = v1138;
                }
                while ( 1 )
                {
                  ++v351;
                  v442 = (v442 + v439);
                  v443 = (v443 + v1093);
                  if ( v351 == v342 )
                    break;
                  if ( v346 < 4 )
                    goto LABEL_705;
LABEL_706:
                  v445 = v346 & 0xFFFFFFFC;
                  v446 = v442;
                  v447 = v443;
                  do
                  {
                    v448 = *v446++;
                    xd = vmulq_f32(v448, v1127);
                    v1144 = __powf(xd.n128_f32[1], v440);
                    v449.n128_f32[0] = __powf(xd.n128_f32[0], yc);
                    v450 = v449;
                    v450.n128_f32[1] = v1144;
                    v1145 = v450;
                    v451 = __powf(xd.n128_f32[2], *&v441);
                    v452 = v1145;
                    v452.n128_f32[2] = v451;
                    v1146 = v452;
                    v453 = __powf(xd.n128_f32[3], *(&v441 + 1));
                    v454 = v1146;
                    v445 -= 4;
                    v454.n128_f32[3] = v453;
                    v455.n128_u64[0] = 0x3F0000003F000000LL;
                    v455.n128_u64[1] = 0x3F0000003F000000LL;
                    v456 = vcvtq_s32_f32(vminnmq_f32(vmaxnmq_f32(vmlaq_f32(v455, v1110, v454), 0), v1110));
                    v456.n128_u64[0] = vmovn_s32(v456).n64_u64[0];
                    *v447++ = vmovn_s16(v456).n64_u32[0];
                  }
                  while ( v445 );
                  v341 = v1078;
                  m = v346 & 0xFFFFFFFC;
                  v212 = v1209;
                  v344.n64_u32[0] = v1132;
                  v345.n64_u32[0] = v1138;
                  if ( v1086 != v346 )
                    goto LABEL_709;
                }
              }
            }
LABEL_711:
            v458 = v341;
LABEL_712:
            __free(v458);
            return v212;
          }
          break;
        }
        v376 = *(a1 + 192);
        v377 = *(a1 + 200);
        *(a1 + 184) = v377;
        if ( v376 > v377 )
        {
LABEL_714:
          *v14 = ++v377;
        }
        else if ( *v17 )
        {
          v378 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v378 )
          {
            v376 = a1 + v378 + 56;
            v377 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v376;
          }
          else
          {
            *v17 = 0;
            v459 = (*v16 - 1);
            *v14 = v459;
            *v459 = 0;
            v377 = *v14;
            v376 = *v16;
          }
          goto LABEL_714;
        }
        if ( v377 < v376 )
        {
LABEL_720:
          *v14 = v377 + 1;
          if ( *v377 <= 1u )
          {
            v376 = *v16;
            ++v377;
            goto LABEL_722;
          }
          goto LABEL_1089;
        }
        if ( *v17 )
        {
          v460 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v460 )
          {
            v377 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = a1 + v460 + 56;
          }
          else
          {
            *v17 = 0;
            v461 = (*v16 - 1);
            *v14 = v461;
            *v461 = 0;
            v377 = *v14;
          }
          goto LABEL_720;
        }
LABEL_722:
        if ( v377 >= v376 )
        {
          if ( *v17 )
          {
            v462 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v462 )
            {
              v377 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = a1 + v462 + 56;
            }
            else
            {
              *v17 = 0;
              v470 = (*v16 - 1);
              *v14 = v470;
              *v470 = 0;
              v377 = *v14;
            }
            goto LABEL_742;
          }
LABEL_1089:
          v212 = 0;
          *(a1 + 184) = *(a1 + 200);
          return v212;
        }
LABEL_742:
        v471 = v377 + 1;
        *v14 = v377 + 1;
        v472 = *v377;
        if ( v472 > 0xB || ((1 << v472) & 0xE0E) == 0 )
          goto LABEL_1089;
        v473 = *v16;
        if ( v471 < *v16 )
        {
          v471 = v377 + 2;
          goto LABEL_751;
        }
        if ( *v17 )
        {
          v474 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v474 )
          {
            v473 = a1 + v474 + 56;
            v475 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v473;
          }
          else
          {
            *v17 = 0;
            v476 = (*v16 - 1);
            *v14 = v476;
            *v476 = 0;
            v475 = *v14;
            v473 = *v16;
          }
          v471 = v475 + 1;
LABEL_751:
          *v14 = v471;
        }
        if ( v471 < v473 )
        {
LABEL_757:
          *v14 = ++v471;
        }
        else if ( *v17 )
        {
          v477 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v477 )
          {
            v473 = a1 + v477 + 56;
            v471 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v473;
          }
          else
          {
            *v17 = 0;
            v478 = (*v16 - 1);
            *v14 = v478;
            *v478 = 0;
            v471 = *v14;
            v473 = *v16;
          }
          goto LABEL_757;
        }
        if ( v471 < v473 )
        {
LABEL_763:
          *v14 = ++v471;
        }
        else if ( *v17 )
        {
          v479 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v479 )
          {
            v473 = a1 + v479 + 56;
            v471 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v473;
          }
          else
          {
            *v17 = 0;
            v480 = (*v16 - 1);
            *v14 = v480;
            *v480 = 0;
            v471 = *v14;
            v473 = *v16;
          }
          goto LABEL_763;
        }
        if ( v471 < v473 )
        {
LABEL_769:
          *v14 = ++v471;
        }
        else if ( *v17 )
        {
          v481 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v481 )
          {
            v473 = a1 + v481 + 56;
            v471 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v473;
          }
          else
          {
            *v17 = 0;
            v482 = (*v16 - 1);
            *v14 = v482;
            *v482 = 0;
            v471 = *v14;
            v473 = *v16;
          }
          goto LABEL_769;
        }
        if ( v471 < v473 )
        {
LABEL_775:
          *v14 = ++v471;
        }
        else if ( *v17 )
        {
          v483 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v483 )
          {
            v473 = a1 + v483 + 56;
            v471 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v473;
          }
          else
          {
            *v17 = 0;
            v484 = (*v16 - 1);
            *v14 = v484;
            *v484 = 0;
            v471 = *v14;
            v473 = *v16;
          }
          goto LABEL_775;
        }
        if ( v471 < v473 )
        {
LABEL_781:
          *v14 = ++v471;
        }
        else if ( *v17 )
        {
          v485 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v485 )
          {
            v473 = a1 + v485 + 56;
            v471 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v473;
          }
          else
          {
            *v17 = 0;
            v486 = (*v16 - 1);
            *v14 = v486;
            *v486 = 0;
            v471 = *v14;
            v473 = *v16;
          }
          goto LABEL_781;
        }
        if ( v471 < v473 )
        {
LABEL_787:
          *v14 = ++v471;
        }
        else if ( *v17 )
        {
          v487 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v487 )
          {
            v473 = a1 + v487 + 56;
            v471 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v473;
          }
          else
          {
            *v17 = 0;
            v488 = (*v16 - 1);
            *v14 = v488;
            *v488 = 0;
            v471 = *v14;
            v473 = *v16;
          }
          goto LABEL_787;
        }
        if ( v471 < v473 )
        {
LABEL_793:
          *v14 = ++v471;
        }
        else if ( *v17 )
        {
          v489 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v489 )
          {
            v473 = a1 + v489 + 56;
            v471 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v473;
          }
          else
          {
            *v17 = 0;
            v490 = (*v16 - 1);
            *v14 = v490;
            *v490 = 0;
            v471 = *v14;
            v473 = *v16;
          }
          goto LABEL_793;
        }
        if ( v471 < v473 )
        {
LABEL_799:
          *v14 = ++v471;
        }
        else if ( *v17 )
        {
          v491 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v491 )
          {
            v473 = a1 + v491 + 56;
            v471 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v473;
          }
          else
          {
            *v17 = 0;
            v492 = (*v16 - 1);
            *v14 = v492;
            *v492 = 0;
            v471 = *v14;
            v473 = *v16;
          }
          goto LABEL_799;
        }
        if ( v471 < v473 )
        {
LABEL_805:
          *v14 = v471 + 1;
          v493 = *v471++;
        }
        else
        {
          v493 = *v17;
          if ( *v17 )
          {
            v494 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v494 )
            {
              v473 = a1 + v494 + 56;
              v471 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v473;
            }
            else
            {
              *v17 = 0;
              v495 = (*v16 - 1);
              *v14 = v495;
              *v495 = 0;
              v471 = *v14;
              v473 = *v16;
            }
            goto LABEL_805;
          }
        }
        v496 = v493 << 8;
        if ( v471 < v473 )
        {
LABEL_811:
          *v14 = v471 + 1;
          v497 = *v471++;
        }
        else
        {
          v497 = *v17;
          if ( *v17 )
          {
            v498 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v498 )
            {
              *(a1 + 184) = v19;
              *(a1 + 192) = a1 + v498 + 56;
              v471 = (a1 + 56);
            }
            else
            {
              *v17 = 0;
              v499 = (*v16 - 1);
              *v14 = v499;
              *v499 = 0;
              v471 = *v14;
            }
            goto LABEL_811;
          }
        }
        if ( !(v496 | v497) )
          goto LABEL_1089;
        v500 = *v16;
        if ( v471 < *v16 )
        {
LABEL_1077:
          *v14 = v471 + 1;
          v501 = *v471++;
        }
        else
        {
          v501 = *v17;
          if ( *v17 )
          {
            v502 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v502 )
            {
              v500 = a1 + v502 + 56;
              v471 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v500;
            }
            else
            {
              *v17 = 0;
              v608 = (*v16 - 1);
              *v14 = v608;
              *v608 = 0;
              v471 = *v14;
              v500 = *v16;
            }
            goto LABEL_1077;
          }
        }
        v609 = v501 << 8;
        if ( v471 < v500 )
        {
LABEL_1083:
          *v14 = v471 + 1;
          v610 = *v471++;
        }
        else
        {
          v610 = *v17;
          if ( *v17 )
          {
            v611 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v611 )
            {
              *(a1 + 184) = v19;
              *(a1 + 192) = a1 + v611 + 56;
              v471 = (a1 + 56);
            }
            else
            {
              *v17 = 0;
              v612 = (*v16 - 1);
              *v14 = v612;
              *v612 = 0;
              v471 = *v14;
            }
            goto LABEL_1083;
          }
        }
        if ( !(v609 | v610) )
          goto LABEL_1089;
        if ( v471 < *v16 )
        {
LABEL_1104:
          *v14 = v471 + 1;
          v613 = *v471;
        }
        else
        {
          v613 = *v17;
          if ( *v17 )
          {
            v614 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v614 )
            {
              *(a1 + 184) = v19;
              *(a1 + 192) = a1 + v614 + 56;
              v471 = (a1 + 56);
            }
            else
            {
              *v17 = 0;
              v623 = (*v16 - 1);
              *v14 = v623;
              *v623 = 0;
              v471 = *v14;
            }
            goto LABEL_1104;
          }
        }
        v624 = *(a1 + 200);
        HIDWORD(v625) = v613 - 8;
        LODWORD(v625) = v613 - 8;
        *(a1 + 184) = v624;
        if ( (v625 >> 3) > 3 )
          return 0;
        v626 = *v16;
        v1089 = a2;
        v1095 = v10;
        if ( *v16 > v624 )
        {
LABEL_1354:
          v629 = v624 + 1;
          *v14 = v624 + 1;
          v627 = *v624;
        }
        else
        {
          v627 = *v17;
          if ( v627 )
          {
            v628 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v628 )
            {
              v626 = a1 + v628 + 56;
              v624 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v626;
            }
            else
            {
              *v17 = 0;
              v807 = (*v16 - 1);
              *v14 = v807;
              *v807 = 0;
              v624 = *v14;
              v626 = *v16;
            }
            goto LABEL_1354;
          }
          v629 = v624;
        }
        v1063 = v627;
        if ( v629 < v626 )
        {
LABEL_1362:
          *v14 = v629 + 1;
          v810 = *v629++;
          v1113 = v810;
          if ( v629 < v626 )
            goto LABEL_1369;
        }
        else
        {
          if ( *v17 )
          {
            v808 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v808 )
            {
              v626 = a1 + v808 + 56;
              v629 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v626;
            }
            else
            {
              *v17 = 0;
              v809 = (*v16 - 1);
              *v14 = v809;
              *v809 = 0;
              v629 = *v14;
              v626 = *v16;
            }
            goto LABEL_1362;
          }
          v1113 = 0;
          if ( v629 < v626 )
          {
LABEL_1369:
            *v14 = v629 + 1;
            v813 = *v629++;
            yh = v813;
            if ( v629 >= v626 )
              goto LABEL_1370;
LABEL_1376:
            *v14 = v629 + 1;
            v815 = *v629++;
            if ( v629 >= v626 )
              goto LABEL_1377;
LABEL_1383:
            *v14 = v629 + 1;
            v818 = *v629++;
            if ( v629 >= v626 )
              goto LABEL_1384;
LABEL_1390:
            *v14 = v629 + 1;
            v822 = *v629++;
            v1082 = v822;
            if ( v629 >= v626 )
              goto LABEL_1391;
LABEL_1397:
            *v14 = v629 + 1;
            v825 = *v629++;
            v1056 = v825;
            if ( v629 >= v626 )
              goto LABEL_1398;
LABEL_1404:
            *v14 = v629 + 1;
            v828 = *v629++;
            v1068 = v828;
            if ( v629 >= v626 )
              goto LABEL_1405;
LABEL_1409:
            *v14 = ++v629;
            goto LABEL_1410;
          }
        }
        if ( *v17 )
        {
          v811 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v811 )
          {
            v626 = a1 + v811 + 56;
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v626;
          }
          else
          {
            *v17 = 0;
            v812 = (*v16 - 1);
            *v14 = v812;
            *v812 = 0;
            v629 = *v14;
            v626 = *v16;
          }
          goto LABEL_1369;
        }
        yh = 0;
        if ( v629 < v626 )
          goto LABEL_1376;
LABEL_1370:
        if ( *v17 )
        {
          v814 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v814 )
          {
            v626 = a1 + v814 + 56;
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v626;
          }
          else
          {
            *v17 = 0;
            v816 = (*v16 - 1);
            *v14 = v816;
            *v816 = 0;
            v629 = *v14;
            v626 = *v16;
          }
          goto LABEL_1376;
        }
        v815 = 0;
        if ( v629 < v626 )
          goto LABEL_1383;
LABEL_1377:
        if ( *v17 )
        {
          v817 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v817 )
          {
            v626 = a1 + v817 + 56;
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v626;
          }
          else
          {
            *v17 = 0;
            v819 = (*v16 - 1);
            *v14 = v819;
            *v819 = 0;
            v629 = *v14;
            v626 = *v16;
          }
          goto LABEL_1383;
        }
        v818 = 0;
        if ( v629 < v626 )
          goto LABEL_1390;
LABEL_1384:
        if ( *v17 )
        {
          v820 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v820 )
          {
            v626 = a1 + v820 + 56;
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v626;
          }
          else
          {
            *v17 = 0;
            v821 = (*v16 - 1);
            *v14 = v821;
            *v821 = 0;
            v629 = *v14;
            v626 = *v16;
          }
          goto LABEL_1390;
        }
        v1082 = 0;
        if ( v629 < v626 )
          goto LABEL_1397;
LABEL_1391:
        if ( *v17 )
        {
          v823 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v823 )
          {
            v626 = a1 + v823 + 56;
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v626;
          }
          else
          {
            *v17 = 0;
            v824 = (*v16 - 1);
            *v14 = v824;
            *v824 = 0;
            v629 = *v14;
            v626 = *v16;
          }
          goto LABEL_1397;
        }
        v1056 = 0;
        if ( v629 < v626 )
          goto LABEL_1404;
LABEL_1398:
        if ( *v17 )
        {
          v826 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v826 )
          {
            v626 = a1 + v826 + 56;
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v626;
          }
          else
          {
            *v17 = 0;
            v827 = (*v16 - 1);
            *v14 = v827;
            *v827 = 0;
            v629 = *v14;
            v626 = *v16;
          }
          goto LABEL_1404;
        }
        v1068 = 0;
        if ( v629 < v626 )
          goto LABEL_1409;
LABEL_1405:
        if ( *v17 )
        {
          v829 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v829 )
          {
            v626 = a1 + v829 + 56;
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v626;
          }
          else
          {
            *v17 = 0;
            v830 = (*v16 - 1);
            *v14 = v830;
            *v830 = 0;
            v629 = *v14;
            v626 = *v16;
          }
          goto LABEL_1409;
        }
LABEL_1410:
        if ( v629 < v626 )
        {
LABEL_1415:
          *v14 = ++v629;
        }
        else if ( *v17 )
        {
          v831 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v831 )
          {
            v626 = a1 + v831 + 56;
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v626;
          }
          else
          {
            *v17 = 0;
            v832 = (*v16 - 1);
            *v14 = v832;
            *v832 = 0;
            v629 = *v14;
            v626 = *v16;
          }
          goto LABEL_1415;
        }
        if ( v629 < v626 )
        {
LABEL_1421:
          *v14 = ++v629;
        }
        else if ( *v17 )
        {
          v833 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v833 )
          {
            v626 = a1 + v833 + 56;
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v626;
          }
          else
          {
            *v17 = 0;
            v834 = (*v16 - 1);
            *v14 = v834;
            *v834 = 0;
            v629 = *v14;
            v626 = *v16;
          }
          goto LABEL_1421;
        }
        if ( v629 < v626 )
        {
LABEL_1427:
          *v14 = ++v629;
        }
        else if ( *v17 )
        {
          v835 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v835 )
          {
            v626 = a1 + v835 + 56;
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v626;
          }
          else
          {
            *v17 = 0;
            v836 = (*v16 - 1);
            *v14 = v836;
            *v836 = 0;
            v629 = *v14;
            v626 = *v16;
          }
          goto LABEL_1427;
        }
        if ( v629 < v626 )
        {
LABEL_1434:
          *v14 = v629 + 1;
          v839 = *v629++;
          pe = v839;
        }
        else
        {
          if ( *v17 )
          {
            v837 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v837 )
            {
              v626 = a1 + v837 + 56;
              v629 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v626;
            }
            else
            {
              *v17 = 0;
              v838 = (*v16 - 1);
              *v14 = v838;
              *v838 = 0;
              v629 = *v14;
              v626 = *v16;
            }
            goto LABEL_1434;
          }
          pe = 0;
        }
        v1060 = v815;
        if ( v629 < v626 )
        {
LABEL_1442:
          *v14 = v629 + 1;
          v841 = *v629++;
          if ( v629 < v626 )
            goto LABEL_1448;
        }
        else
        {
          if ( *v17 )
          {
            v840 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v840 )
            {
              v626 = a1 + v840 + 56;
              v629 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v626;
            }
            else
            {
              *v17 = 0;
              v842 = (*v16 - 1);
              *v14 = v842;
              *v842 = 0;
              v629 = *v14;
              v626 = *v16;
            }
            goto LABEL_1442;
          }
          v841 = 0;
          if ( v629 < v626 )
          {
LABEL_1448:
            *v14 = v629 + 1;
            v844 = *v629++;
            goto LABEL_1449;
          }
        }
        if ( *v17 )
        {
          v843 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v843 )
          {
            v626 = a1 + v843 + 56;
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v626;
          }
          else
          {
            *v17 = 0;
            v845 = (*v16 - 1);
            *v14 = v845;
            *v845 = 0;
            v629 = *v14;
            v626 = *v16;
          }
          goto LABEL_1448;
        }
        v844 = 0;
LABEL_1449:
        v1052 = v818;
        if ( v629 < v626 )
        {
LABEL_1456:
          *v14 = v629 + 1;
          v847 = *v629++;
          if ( v629 < v626 )
            goto LABEL_1463;
        }
        else
        {
          if ( *v17 )
          {
            v846 = (*v1137)(*x, a1 + 56, *v1139);
            if ( v846 )
            {
              v626 = a1 + v846 + 56;
              v629 = (a1 + 56);
              *(a1 + 184) = v19;
              *(a1 + 192) = v626;
            }
            else
            {
              *v17 = 0;
              v848 = (*v16 - 1);
              *v14 = v848;
              *v848 = 0;
              v629 = *v14;
              v626 = *v16;
            }
            goto LABEL_1456;
          }
          v847 = 0;
          if ( v629 < v626 )
          {
LABEL_1463:
            *v14 = v629 + 1;
            v850 = *v629++;
            if ( v629 >= v626 )
              goto LABEL_1464;
LABEL_1469:
            *v14 = v629 + 1;
            v855 = *v629++;
            v853 = v855 & 0x20;
            goto LABEL_1470;
          }
        }
        if ( *v17 )
        {
          v849 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v849 )
          {
            v626 = a1 + v849 + 56;
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = v626;
          }
          else
          {
            *v17 = 0;
            v851 = (*v16 - 1);
            *v14 = v851;
            *v851 = 0;
            v629 = *v14;
            v626 = *v16;
          }
          goto LABEL_1463;
        }
        v850 = 0;
        if ( v629 < v626 )
          goto LABEL_1469;
LABEL_1464:
        if ( *v17 )
        {
          v852 = (*v1137)(*x, a1 + 56, *v1139);
          if ( v852 )
          {
            v629 = (a1 + 56);
            *(a1 + 184) = v19;
            *(a1 + 192) = a1 + v852 + 56;
          }
          else
          {
            *v17 = 0;
            v854 = (*v16 - 1);
            *v14 = v854;
            *v854 = 0;
            v629 = *v14;
          }
          goto LABEL_1469;
        }
        v853 = 0;
LABEL_1470:
        v856 = yh - 8;
        if ( yh <= 7 )
          v856 = yh;
        if ( v856 - 1 > 2 )
          return 0;
        pf = pe & 0xFFFF00FF | (v841 << 8);
        if ( !pf )
          return 0;
        v857 = v844 & 0xFFFF00FF | (v847 << 8);
        v212 = 0;
        if ( !v857 )
          return v212;
        if ( ((32 * (v850 - 8)) | ((v850 - 8) >> 3)) > 3u )
          return 0;
        v1049 = v853;
        v858 = v857 * pf;
        v859 = v1113 ? v1068 : v850;
        v1075 = v859;
        *v1089 = pf;
        v860 = v859 >> 3;
        v1051 = v860;
        *v1130 = v857;
        v861 = v1125;
        v862 = v1095 - 1 <= 3 ? v1095 : v860;
        v1128 = v862;
        *v861 = v860;
        v1209 = __malloc((v862 * v858));
        if ( !v1209 )
          return 0;
        v863 = (a1 + 16);
        if ( *v1137 && (v864 = *v16 - v629, v865 = (v1063 - v864), v1063 > v864) )
        {
          v866 = *(a1 + 24);
          v867 = *(a1 + 40);
          *(a1 + 184) = *v16;
          v866(v867, v865);
        }
        else
        {
          *v14 = &v629[v1063];
        }
        v1083 = v1082 & 0xFFFF00FF | (v1056 << 8);
        if ( v1113 )
        {
          v869 = v1060 & 0xFFFF00FF | (v1052 << 8);
          if ( *v1137 )
          {
            v870 = *v14;
            v871 = *v16 - *v14;
            if ( v869 > v871 )
            {
              v872 = *(a1 + 24);
              v873 = *(a1 + 40);
              *(a1 + 184) = *v16;
              v872(v873, (v869 - v871));
              goto LABEL_1508;
            }
          }
          else
          {
            v870 = *v14;
          }
          *v14 = &v870[v869];
LABEL_1508:
          v880 = __malloc((v1083 * v1068) >> 3);
          if ( v880 )
          {
            v1048 = v857;
            v1053 = v880;
            if ( getn(a1, v880, (v1083 * v1068) >> 3) )
            {
              if ( v858 )
              {
LABEL_1511:
                HIDWORD(v881) = v1075 - 8;
                LODWORD(v881) = v1075 - 8;
                v1064 = v881 >> 3;
                if ( v1075 <= 8 )
                  v882 = 8;
                else
                  v882 = v1075;
                v883 = v858;
                v884 = 0;
                v885 = 0;
                v886 = 0;
                v887 = 0;
                v1069 = v883;
                v888 = 1;
                v1057 = 0;
                v1133 = 0;
                v1097 = 0;
                v1050 = ((v882 - 1) >> 3) + 1;
                while ( 1 )
                {
                  if ( yh < 8 )
                    goto LABEL_1532;
                  if ( !v885 )
                    break;
                  if ( !v1057 )
                  {
                    v1057 = 0;
                    goto LABEL_1532;
                  }
                  v892 = v1209;
                  if ( v888 )
                    goto LABEL_1532;
LABEL_1561:
                  switch ( v1128 )
                  {
                    case 1u:
                      LODWORD(v891) = (29 * v887 + 150 * v1133 + 77 * v886) >> 8;
                      v890 = v884 * v1128;
                      goto LABEL_1517;
                    case 2u:
                      v892[v884 * v1128] = (29 * v887 + 150 * v1133 + 77 * v886) >> 8;
                      v890 = v884 * v1128 + 1;
                      goto LABEL_1516;
                    case 3u:
                      v891 = &v892[v884 * v1128];
                      *v891 = v886;
                      v891[1] = v1133;
                      v890 = v884 * v1128 + 2;
                      LOBYTE(v891) = v887;
                      goto LABEL_1517;
                    case 4u:
                      v889 = &v892[v884 * v1128];
                      v890 = v884 * v1128 + 3;
                      *v889 = v886;
                      v889[1] = v1133;
                      v889[2] = v887;
LABEL_1516:
                      LOBYTE(v891) = v1097;
LABEL_1517:
                      v892[v890] = v891;
                      break;
                    default:
                      break;
                  }
                  ++v884;
                  v888 = 0;
                  --v885;
                  if ( v884 == v1069 )
                    goto LABEL_1565;
                }
                v893 = *v14;
                if ( *v14 < *v16 )
                {
LABEL_1530:
                  *v14 = v893 + 1;
                  v894 = *v893;
                }
                else
                {
                  v894 = *v17;
                  if ( *v17 )
                  {
                    v895 = (*v863)(*x, a1 + 56, *v1139);
                    if ( v895 )
                    {
                      *(a1 + 184) = v19;
                      *(a1 + 192) = a1 + v895 + 56;
                      v893 = (a1 + 56);
                    }
                    else
                    {
                      *v17 = 0;
                      v896 = (*v16 - 1);
                      *v14 = v896;
                      *v896 = 0;
                      v893 = *v14;
                    }
                    goto LABEL_1530;
                  }
                }
                v885 = (v894 & 0x7F) + 1;
                v1057 = v894 >> 7;
LABEL_1532:
                v1091 = v886;
                if ( v1113 )
                {
                  v897 = *v14;
                  if ( *v14 < *v16 )
                    goto LABEL_1547;
                  v898 = *v17;
                  if ( *v17 )
                  {
                    v899 = (*v863)(*x, a1 + 56, *v1139);
                    if ( v899 )
                    {
                      *(a1 + 184) = v19;
                      *(a1 + 192) = a1 + v899 + 56;
                      v897 = (a1 + 56);
                    }
                    else
                    {
                      *v17 = 0;
                      v907 = (*v16 - 1);
                      *v14 = v907;
                      *v907 = 0;
                      v897 = *v14;
                    }
LABEL_1547:
                    *v14 = v897 + 1;
                    v898 = *v897;
                  }
                  v900 = v887;
                  if ( v1075 )
                  {
                    if ( v1083 <= v898 )
                      v898 = 0;
                    __memcpy(&v1203, &v1053[v898 * v1051], v1050);
                  }
LABEL_1552:
                  v892 = v1209;
                  switch ( v1064 )
                  {
                    case 0:
                      v887 = v1203;
                      v908 = -1;
                      goto LABEL_1556;
                    case 1:
                      v887 = v1203;
                      v908 = v1204;
LABEL_1556:
                      v1097 = v908;
                      v1133 = v887;
                      v886 = v887;
                      goto LABEL_1560;
                    case 2:
                      v909 = v1204;
                      v886 = v1205;
                      v887 = v1203;
                      v910 = -1;
                      goto LABEL_1559;
                    case 3:
                      v886 = v1205;
                      v909 = v1204;
                      v887 = v1203;
                      v910 = v1206;
LABEL_1559:
                      v1133 = v909;
                      v1097 = v910;
LABEL_1560:
                      v863 = (a1 + 16);
                      break;
                    default:
                      v863 = (a1 + 16);
                      v892 = v1209;
                      v887 = v900;
                      v886 = v1091;
                      break;
                  }
                  goto LABEL_1561;
                }
                v900 = v887;
                if ( !v1075 )
                  goto LABEL_1552;
                v901 = *v14;
                v902 = ((v1075 - 1) >> 3) + 1;
                v903 = &v1203;
                while ( 2 )
                {
                  if ( v901 < *v16 )
                  {
LABEL_1540:
                    *v14 = v901 + 1;
                    LOBYTE(v904) = *v901++;
                  }
                  else
                  {
                    v904 = *v17;
                    if ( *v17 )
                    {
                      v905 = (*v1137)(*x, a1 + 56, *v1139);
                      if ( v905 )
                      {
                        *(a1 + 184) = v19;
                        *(a1 + 192) = a1 + v905 + 56;
                        v901 = (a1 + 56);
                      }
                      else
                      {
                        *v17 = 0;
                        v906 = (*v16 - 1);
                        *v14 = v906;
                        *v906 = 0;
                        v901 = *v14;
                      }
                      goto LABEL_1540;
                    }
                  }
                  --v902;
                  *v903++ = v904;
                  if ( !v902 )
                    goto LABEL_1552;
                  continue;
                }
              }
LABEL_1565:
              v212 = v1209;
              if ( !v1049 )
              {
                v911 = v1128 * pf;
                if ( (v1128 * pf) >= 1 )
                {
                  v912 = (v911 - 1) + 1LL;
                  v913 = v912 & 0x1FFFFFFE0LL;
                  v914 = 0;
                  v915 = 0;
                  v916 = &v1209[v912];
                  v917 = v1209 + 16;
                  v918 = v911 * (v1048 - 1);
                  do
                  {
                    v919 = v914;
                    v920 = v918;
                    v921 = v1128 * pf;
                    if ( v912 < 0x20 )
                      goto LABEL_1576;
                    v922 = v911 * v915;
                    v923 = v911 * (v1048 - 1) - v911 * v915;
                    if ( &v212[v922] < &v916[v923] )
                    {
                      v734 = &v212[v923] >= &v916[v922];
                      v919 = v914;
                      v920 = v918;
                      v921 = v1128 * pf;
                      if ( !v734 )
                        goto LABEL_1576;
                    }
                    v924 = &v917[v918];
                    v925 = &v917[v914];
                    v919 = v913 + v914;
                    v920 = v913 + v918;
                    v926 = v912 & 0x1FFFFFFE0LL;
                    do
                    {
                      v927 = *(v925 - 1);
                      v928 = *v925;
                      v929 = *v924;
                      v926 -= 32;
                      *(v925 - 1) = *(v924 - 1);
                      *v925 = v929;
                      *(v924 - 1) = v927;
                      *v924 = v928;
                      v924 += 32;
                      v925 += 32;
                    }
                    while ( v926 );
                    v921 = v911 - (v911 & 0xFFFFFFE0);
                    if ( v912 != v913 )
                    {
LABEL_1576:
                      v930 = &v212[v919];
                      v931 = &v212[v920];
                      do
                      {
                        v932 = *v930;
                        --v921;
                        *v930++ = *v931;
                        *v931++ = v932;
                      }
                      while ( v921 > 0 );
                    }
                    ++v915;
                    v918 -= v911;
                    v914 += v911;
                  }
                  while ( v1048 > 2 * v915 );
                }
              }
              v458 = v1053;
              if ( !v1053 )
                return v212;
              goto LABEL_712;
            }
            __free(v1209);
            v933 = v1053;
          }
          else
          {
            v933 = v1209;
          }
          __free(v933);
          return 0;
        }
        v1048 = v857;
        v1053 = 0;
        if ( v858 )
          goto LABEL_1511;
        goto LABEL_1565;
      }
    }
  }
  v321 = *v16;
  if ( *v16 <= v320 )
  {
    if ( !*v17 )
    {
      v379 = 0;
      v380 = v320;
      goto LABEL_616;
    }
    v322 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v322 )
    {
      v321 = a1 + v322 + 56;
      v320 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v321;
    }
    else
    {
      *v17 = 0;
      v381 = *v16;
      *v14 = (*v16 - 1);
      *(v381 - 1) = 0;
      v320 = *v14;
      v321 = *v16;
    }
  }
  v380 = v320 + 1;
  *v14 = v320 + 1;
  v379 = *v320;
LABEL_616:
  v382 = v379 << 8;
  if ( v380 >= v321 )
  {
    v383 = *v17;
    if ( !*v17 )
      goto LABEL_622;
    v384 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v384 )
    {
      v321 = a1 + v384 + 56;
      v380 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v321;
    }
    else
    {
      *v17 = 0;
      v385 = (*v16 - 1);
      *v14 = v385;
      *v385 = 0;
      v380 = *v14;
      v321 = *v16;
    }
  }
  *v14 = v380 + 1;
  v383 = *v380++;
LABEL_622:
  v386 = v382 | v383;
  if ( v380 >= v321 )
  {
    v387 = *v17;
    if ( !*v17 )
      goto LABEL_628;
    v388 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v388 )
    {
      v321 = a1 + v388 + 56;
      v380 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v321;
    }
    else
    {
      *v17 = 0;
      v389 = (*v16 - 1);
      *v14 = v389;
      *v389 = 0;
      v380 = *v14;
      v321 = *v16;
    }
  }
  *v14 = v380 + 1;
  v387 = *v380++;
LABEL_628:
  v390 = v386 << 16;
  v391 = v387 << 8;
  if ( v380 >= v321 )
  {
    v392 = *v17;
    if ( !*v17 )
      goto LABEL_634;
    v393 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v393 )
    {
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v393 + 56;
      v380 = (a1 + 56);
    }
    else
    {
      *v17 = 0;
      v394 = (*v16 - 1);
      *v14 = v394;
      *v394 = 0;
      v380 = *v14;
    }
  }
  *v14 = v380 + 1;
  v392 = *v380++;
LABEL_634:
  if ( (v391 | v390 | v392) != 0x38425053 )
    return 0;
  v395 = *v16;
  if ( v380 >= *v16 )
  {
    v397 = *v17;
    v396 = (a1 + 16);
    if ( !*v17 )
      goto LABEL_644;
    v398 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v398 )
    {
      v395 = a1 + v398 + 56;
      v380 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v395;
    }
    else
    {
      *v17 = 0;
      v400 = (*v16 - 1);
      *v14 = v400;
      *v400 = 0;
      v380 = *v14;
      v395 = *v16;
    }
  }
  else
  {
    v396 = (a1 + 16);
  }
  *v14 = v380 + 1;
  v397 = *v380++;
LABEL_644:
  v401 = v397 << 8;
  if ( v380 >= v395 )
  {
    v402 = *v17;
    if ( !*v17 )
      goto LABEL_650;
    v403 = (*v396)(*x, a1 + 56, *v1139);
    if ( v403 )
    {
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v403 + 56;
      v380 = (a1 + 56);
    }
    else
    {
      *v17 = 0;
      v404 = (*v16 - 1);
      *v14 = v404;
      *v404 = 0;
      v380 = *v14;
    }
  }
  *v14 = v380 + 1;
  v402 = *v380++;
LABEL_650:
  if ( (v401 | v402) != 1 )
    return 0;
  if ( *v396 && (v405 = *v16 - v380, v405 <= 5) )
  {
    v406 = *(a1 + 24);
    v407 = *(a1 + 40);
    *(a1 + 184) = *v16;
    v406(v407, (6 - v405));
    v408 = *(a1 + 184);
  }
  else
  {
    v408 = v380 + 6;
    *v14 = v408;
  }
  v409 = *v16;
  if ( v408 >= *v16 )
  {
    v410 = *v17;
    if ( !*v17 )
      goto LABEL_728;
    v411 = (*v396)(*x, a1 + 56, *v1139);
    if ( v411 )
    {
      v409 = a1 + v411 + 56;
      v408 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v409;
    }
    else
    {
      *v17 = 0;
      v463 = (*v16 - 1);
      *v14 = v463;
      *v463 = 0;
      v408 = *v14;
      v409 = *v16;
    }
  }
  *v14 = v408 + 1;
  v410 = *v408++;
LABEL_728:
  v464 = v410 << 8;
  if ( v408 >= v409 )
  {
    v465 = *v17;
    if ( !*v17 )
      goto LABEL_734;
    v466 = (*v396)(*x, a1 + 56, *v1139);
    if ( v466 )
    {
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v466 + 56;
      v408 = (a1 + 56);
    }
    else
    {
      *v17 = 0;
      v467 = (*v16 - 1);
      *v14 = v467;
      *v467 = 0;
      v408 = *v14;
    }
  }
  *v14 = v408 + 1;
  v465 = *v408++;
LABEL_734:
  v1111 = v464 | v465;
  if ( v1111 > 0x10 )
    return 0;
  v468 = *v16;
  if ( v408 < *v16 )
  {
LABEL_818:
    *v14 = v408 + 1;
    yd = *v408++;
    if ( v408 < v468 )
      goto LABEL_825;
    goto LABEL_819;
  }
  if ( *v17 )
  {
    v469 = (*v396)(*x, a1 + 56, *v1139);
    if ( v469 )
    {
      v468 = a1 + v469 + 56;
      v408 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v468;
    }
    else
    {
      *v17 = 0;
      v503 = (*v16 - 1);
      *v14 = v503;
      *v503 = 0;
      v408 = *v14;
      v468 = *v16;
    }
    goto LABEL_818;
  }
  yd = 0;
  if ( v408 < v468 )
    goto LABEL_825;
LABEL_819:
  if ( *v17 )
  {
    v504 = (*v396)(*x, a1 + 56, *v1139);
    if ( v504 )
    {
      v468 = a1 + v504 + 56;
      v408 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v468;
    }
    else
    {
      *v17 = 0;
      v505 = (*v16 - 1);
      *v14 = v505;
      *v505 = 0;
      v408 = *v14;
      v468 = *v16;
    }
LABEL_825:
    *v14 = v408 + 1;
    LODWORD(v1209) = *v408++;
    if ( v408 < v468 )
      goto LABEL_832;
    goto LABEL_826;
  }
  LODWORD(v1209) = 0;
  if ( v408 < v468 )
    goto LABEL_832;
LABEL_826:
  if ( *v17 )
  {
    v506 = (*v396)(*x, a1 + 56, *v1139);
    if ( v506 )
    {
      v468 = a1 + v506 + 56;
      v408 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v468;
    }
    else
    {
      *v17 = 0;
      v507 = (*v16 - 1);
      *v14 = v507;
      *v507 = 0;
      v408 = *v14;
      v468 = *v16;
    }
LABEL_832:
    *v14 = v408 + 1;
    pb = *v408++;
    if ( v408 < v468 )
      goto LABEL_839;
    goto LABEL_833;
  }
  pb = 0;
  if ( v408 < v468 )
    goto LABEL_839;
LABEL_833:
  if ( *v17 )
  {
    v508 = (*v396)(*x, a1 + 56, *v1139);
    if ( v508 )
    {
      v468 = a1 + v508 + 56;
      v408 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v468;
    }
    else
    {
      *v17 = 0;
      v509 = (*v16 - 1);
      *v14 = v509;
      *v509 = 0;
      v408 = *v14;
      v468 = *v16;
    }
LABEL_839:
    *v14 = v408 + 1;
    v1079 = *v408++;
    if ( v408 < v468 )
      goto LABEL_846;
    goto LABEL_840;
  }
  v1079 = 0;
  if ( v408 < v468 )
    goto LABEL_846;
LABEL_840:
  if ( *v17 )
  {
    v510 = (*v396)(*x, a1 + 56, *v1139);
    if ( v510 )
    {
      v468 = a1 + v510 + 56;
      v408 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v468;
    }
    else
    {
      *v17 = 0;
      v511 = (*v16 - 1);
      *v14 = v511;
      *v511 = 0;
      v408 = *v14;
      v468 = *v16;
    }
LABEL_846:
    *v14 = v408 + 1;
    v1072 = *v408++;
    if ( v408 < v468 )
      goto LABEL_856;
    goto LABEL_847;
  }
  v1072 = 0;
  if ( v408 < v468 )
    goto LABEL_856;
LABEL_847:
  if ( *v17 )
  {
    v512 = (*v396)(*x, a1 + 56, *v1139);
    if ( v512 )
    {
      v468 = a1 + v512 + 56;
      v408 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v468;
    }
    else
    {
      *v17 = 0;
      v516 = (*v16 - 1);
      *v14 = v516;
      *v516 = 0;
      v408 = *v14;
      v468 = *v16;
    }
LABEL_856:
    *v14 = v408 + 1;
    v1066 = *v408++;
    if ( v408 < v468 )
      goto LABEL_857;
    goto LABEL_851;
  }
  v1066 = 0;
  if ( v408 < v468 )
  {
LABEL_857:
    v514 = v10;
    goto LABEL_858;
  }
LABEL_851:
  if ( !*v17 )
  {
    v514 = v10;
    v515 = 0;
    goto LABEL_859;
  }
  v513 = (*v396)(*x, a1 + 56, *v1139);
  v514 = v10;
  if ( v513 )
  {
    v468 = a1 + v513 + 56;
    v408 = (a1 + 56);
    *(a1 + 184) = v19;
    *(a1 + 192) = v468;
  }
  else
  {
    *v17 = 0;
    v519 = (*v16 - 1);
    *v14 = v519;
    *v519 = 0;
    v408 = *v14;
    v468 = *v16;
  }
LABEL_858:
  *v14 = v408 + 1;
  v515 = *v408++;
LABEL_859:
  v1087 = a2;
  if ( v408 < v468 )
    goto LABEL_867;
  if ( *v17 )
  {
    v517 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v517 )
    {
      v468 = a1 + v517 + 56;
      v408 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v468;
    }
    else
    {
      *v17 = 0;
      v520 = (*v16 - 1);
      *v14 = v520;
      *v520 = 0;
      v408 = *v14;
      v468 = *v16;
    }
LABEL_867:
    *v14 = v408 + 1;
    v518 = *v408++;
    if ( v408 < v468 )
      goto LABEL_872;
    goto LABEL_868;
  }
  v518 = 0;
  if ( v408 < v468 )
    goto LABEL_872;
LABEL_868:
  v521 = *v17;
  if ( !*v17 )
    goto LABEL_873;
  v522 = (*v1137)(*x, a1 + 56, *v1139);
  if ( v522 )
  {
    v468 = a1 + v522 + 56;
    v408 = (a1 + 56);
    *(a1 + 184) = v19;
    *(a1 + 192) = v468;
  }
  else
  {
    *v17 = 0;
    v523 = (*v16 - 1);
    *v14 = v523;
    *v523 = 0;
    v408 = *v14;
    v468 = *v16;
  }
LABEL_872:
  *v14 = v408 + 1;
  v521 = *v408++;
LABEL_873:
  v524 = v521 << 8;
  if ( v408 >= v468 )
  {
    v525 = *v17;
    if ( !*v17 )
      goto LABEL_879;
    v526 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v526 )
    {
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v526 + 56;
      v408 = (a1 + 56);
    }
    else
    {
      *v17 = 0;
      v527 = (*v16 - 1);
      *v14 = v527;
      *v527 = 0;
      v408 = *v14;
    }
  }
  *v14 = v408 + 1;
  v525 = *v408++;
LABEL_879:
  if ( (v524 | v525) != 8 )
    return 0;
  v528 = *v16;
  if ( v408 >= *v16 )
  {
    v529 = *v17;
    if ( !*v17 )
      goto LABEL_1092;
    v530 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v530 )
    {
      v528 = a1 + v530 + 56;
      v408 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v528;
    }
    else
    {
      *v17 = 0;
      v615 = (*v16 - 1);
      *v14 = v615;
      *v615 = 0;
      v408 = *v14;
      v528 = *v16;
    }
  }
  *v14 = v408 + 1;
  v529 = *v408++;
LABEL_1092:
  v616 = v529 << 8;
  if ( v408 >= v528 )
  {
    v617 = *v17;
    if ( !*v17 )
      goto LABEL_1098;
    v618 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v618 )
    {
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v618 + 56;
      v408 = (a1 + 56);
    }
    else
    {
      *v17 = 0;
      v619 = (*v16 - 1);
      *v14 = v619;
      *v619 = 0;
      v408 = *v14;
    }
  }
  *v14 = v408 + 1;
  v617 = *v408++;
LABEL_1098:
  if ( (v616 | v617) != 3 )
    return 0;
  v620 = *v16;
  if ( v408 >= *v16 )
  {
    v621 = *v17;
    if ( !*v17 )
      goto LABEL_1113;
    v622 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v622 )
    {
      v620 = a1 + v622 + 56;
      v408 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v620;
    }
    else
    {
      *v17 = 0;
      v630 = (*v16 - 1);
      *v14 = v630;
      *v630 = 0;
      v408 = *v14;
      v620 = *v16;
    }
  }
  *v14 = v408 + 1;
  v621 = *v408++;
LABEL_1113:
  v631 = v621 << 8;
  if ( v408 >= v620 )
  {
    v632 = *v17;
    if ( !*v17 )
      goto LABEL_1119;
    v633 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v633 )
    {
      v620 = a1 + v633 + 56;
      v408 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v620;
    }
    else
    {
      *v17 = 0;
      v634 = (*v16 - 1);
      *v14 = v634;
      *v634 = 0;
      v408 = *v14;
      v620 = *v16;
    }
  }
  *v14 = v408 + 1;
  v632 = *v408++;
LABEL_1119:
  v635 = v631 | v632;
  if ( v408 >= v620 )
  {
    v636 = *v17;
    if ( !*v17 )
      goto LABEL_1125;
    v637 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v637 )
    {
      v620 = a1 + v637 + 56;
      v408 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v620;
    }
    else
    {
      *v17 = 0;
      v638 = (*v16 - 1);
      *v14 = v638;
      *v638 = 0;
      v408 = *v14;
      v620 = *v16;
    }
  }
  *v14 = v408 + 1;
  v636 = *v408++;
LABEL_1125:
  v639 = v635 << 16;
  v640 = v636 << 8;
  if ( v408 < v620 )
  {
LABEL_1130:
    *v14 = v408 + 1;
    v641 = *v408++;
    goto LABEL_1131;
  }
  v641 = *v17;
  if ( *v17 )
  {
    v642 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v642 )
    {
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v642 + 56;
      v408 = (a1 + 56);
    }
    else
    {
      *v17 = 0;
      v643 = (*v16 - 1);
      *v14 = v643;
      *v643 = 0;
      v408 = *v14;
    }
    goto LABEL_1130;
  }
LABEL_1131:
  v644 = v640 | v639 | v641;
  if ( *v1137 && (v645 = *v16 - v408, v644 > v645) )
  {
    v646 = *(a1 + 24);
    v647 = *(a1 + 40);
    *(a1 + 184) = *v16;
    v646(v647, (v644 - v645));
    v648 = *(a1 + 184);
  }
  else
  {
    v648 = &v408[v644];
    *v14 = v648;
  }
  v649 = *v16;
  if ( v648 >= *v16 )
  {
    v650 = *v17;
    if ( !*v17 )
      goto LABEL_1141;
    v651 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v651 )
    {
      v649 = a1 + v651 + 56;
      v648 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v649;
    }
    else
    {
      *v17 = 0;
      v652 = (*v16 - 1);
      *v14 = v652;
      *v652 = 0;
      v648 = *v14;
      v649 = *v16;
    }
  }
  *v14 = v648 + 1;
  v650 = *v648++;
LABEL_1141:
  v653 = v650 << 8;
  if ( v648 >= v649 )
  {
    v654 = *v17;
    if ( !*v17 )
      goto LABEL_1147;
    v655 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v655 )
    {
      v649 = a1 + v655 + 56;
      v648 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v649;
    }
    else
    {
      *v17 = 0;
      v656 = (*v16 - 1);
      *v14 = v656;
      *v656 = 0;
      v648 = *v14;
      v649 = *v16;
    }
  }
  *v14 = v648 + 1;
  v654 = *v648++;
LABEL_1147:
  v657 = v653 | v654;
  if ( v648 >= v649 )
  {
    v658 = *v17;
    if ( !*v17 )
      goto LABEL_1153;
    v659 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v659 )
    {
      v649 = a1 + v659 + 56;
      v648 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v649;
    }
    else
    {
      *v17 = 0;
      v660 = (*v16 - 1);
      *v14 = v660;
      *v660 = 0;
      v648 = *v14;
      v649 = *v16;
    }
  }
  *v14 = v648 + 1;
  v658 = *v648++;
LABEL_1153:
  v661 = v657 << 16;
  v662 = v658 << 8;
  if ( v648 < v649 )
  {
LABEL_1158:
    *v14 = v648 + 1;
    v663 = *v648++;
    goto LABEL_1159;
  }
  v663 = *v17;
  if ( *v17 )
  {
    v664 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v664 )
    {
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v664 + 56;
      v648 = (a1 + 56);
    }
    else
    {
      *v17 = 0;
      v665 = (*v16 - 1);
      *v14 = v665;
      *v665 = 0;
      v648 = *v14;
    }
    goto LABEL_1158;
  }
LABEL_1159:
  v666 = v662 | v661 | v663;
  if ( *v1137 && (v667 = *v16 - v648, v666 > v667) )
  {
    v668 = *(a1 + 24);
    v669 = *(a1 + 40);
    *(a1 + 184) = *v16;
    v668(v669, (v666 - v667));
    v670 = *(a1 + 184);
  }
  else
  {
    v670 = &v648[v666];
    *v14 = v670;
  }
  v671 = *v16;
  if ( v670 >= *v16 )
  {
    v672 = *v17;
    if ( !*v17 )
      goto LABEL_1169;
    v673 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v673 )
    {
      v671 = a1 + v673 + 56;
      v670 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v671;
    }
    else
    {
      *v17 = 0;
      v674 = (*v16 - 1);
      *v14 = v674;
      *v674 = 0;
      v670 = *v14;
      v671 = *v16;
    }
  }
  *v14 = v670 + 1;
  v672 = *v670++;
LABEL_1169:
  v675 = v672 << 8;
  if ( v670 >= v671 )
  {
    v676 = *v17;
    if ( !*v17 )
      goto LABEL_1175;
    v677 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v677 )
    {
      v671 = a1 + v677 + 56;
      v670 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v671;
    }
    else
    {
      *v17 = 0;
      v678 = (*v16 - 1);
      *v14 = v678;
      *v678 = 0;
      v670 = *v14;
      v671 = *v16;
    }
  }
  *v14 = v670 + 1;
  v676 = *v670++;
LABEL_1175:
  v679 = v675 | v676;
  if ( v670 >= v671 )
  {
    v680 = *v17;
    if ( !*v17 )
      goto LABEL_1181;
    v681 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v681 )
    {
      v671 = a1 + v681 + 56;
      v670 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v671;
    }
    else
    {
      *v17 = 0;
      v682 = (*v16 - 1);
      *v14 = v682;
      *v682 = 0;
      v670 = *v14;
      v671 = *v16;
    }
  }
  *v14 = v670 + 1;
  v680 = *v670++;
LABEL_1181:
  v683 = v679 << 16;
  v684 = v680 << 8;
  if ( v670 < v671 )
  {
LABEL_1186:
    *v14 = v670 + 1;
    v685 = *v670++;
    goto LABEL_1187;
  }
  v685 = *v17;
  if ( *v17 )
  {
    v686 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v686 )
    {
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v686 + 56;
      v670 = (a1 + 56);
    }
    else
    {
      *v17 = 0;
      v687 = (*v16 - 1);
      *v14 = v687;
      *v687 = 0;
      v670 = *v14;
    }
    goto LABEL_1186;
  }
LABEL_1187:
  v688 = v684 | v683 | v685;
  if ( *v1137 && (v689 = *v16 - v670, v688 > v689) )
  {
    v690 = *(a1 + 24);
    v691 = *(a1 + 40);
    *(a1 + 184) = *v16;
    v690(v691, (v688 - v689));
    v692 = *(a1 + 184);
  }
  else
  {
    v692 = &v670[v688];
    *v14 = v692;
  }
  v693 = *v16;
  if ( v692 >= *v16 )
  {
    v694 = *v17;
    if ( !*v17 )
      goto LABEL_1197;
    v695 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v695 )
    {
      v693 = a1 + v695 + 56;
      v692 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = v693;
    }
    else
    {
      *v17 = 0;
      v696 = (*v16 - 1);
      *v14 = v696;
      *v696 = 0;
      v692 = *v14;
      v693 = *v16;
    }
  }
  *v14 = v692 + 1;
  v694 = *v692++;
LABEL_1197:
  v697 = v694 << 8;
  if ( v692 >= v693 )
  {
    v698 = *v17;
    if ( !*v17 )
      goto LABEL_1203;
    v699 = (*v1137)(*x, a1 + 56, *v1139);
    if ( v699 )
    {
      v692 = (a1 + 56);
      *(a1 + 184) = v19;
      *(a1 + 192) = a1 + v699 + 56;
    }
    else
    {
      *v17 = 0;
      v700 = (*v16 - 1);
      *v14 = v700;
      *v700 = 0;
      v692 = *v14;
    }
  }
  *v14 = v692 + 1;
  v698 = *v692++;
LABEL_1203:
  v701 = v697 | v698;
  if ( v701 > 1 )
    return 0;
  v702 = (v515 << 8) | (((v1072 << 8) | v1066) << 16);
  v703 = (pb << 8) | (((yd << 8) | v1209) << 16) | v1079;
  v704 = v702 | v518;
  v1209 = __malloc((4 * v703 * v704));
  if ( !v1209 )
    return 0;
  v705 = v704 * v703;
  yf = v704 * v703;
  v1059 = v703;
  v1055 = v704;
  if ( v701 )
  {
    v706 = 2 * v1111 * v703;
    v707 = v514;
    if ( *v1137 && (v708 = *v16 - v692, v709 = (v706 - v708), v706 > v708) )
    {
      v710 = *(a1 + 24);
      v711 = *(a1 + 40);
      *(a1 + 184) = *v16;
      v710(v711, v709);
    }
    else
    {
      *v14 = &v692[v706];
    }
    v712 = (a1 + 16);
    v713 = 0;
    v1074 = (yf - 1) + 1LL;
    v1081 = v1209 + 4;
    while ( 1 )
    {
      pd = v713;
      v714 = &v713[v1209];
      if ( v713 >= v1111 )
      {
        if ( yf >= 1 )
        {
          if ( v713 == &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 3 )
            v735 = -1;
          else
            v735 = 0;
          if ( v1074 > 1 )
          {
            v737 = v1074 & 0x1FFFFFFFELL;
            v714 += 4 * (v1074 & 0x1FFFFFFFELL);
            v738 = v1081;
            do
            {
              *(v738 - 4) = v735;
              *v738 = v735;
              v738 += 8;
              v737 -= 2;
            }
            while ( v737 );
            v736 = yf & 0xFFFFFFFE;
            if ( v1074 == (v1074 & 0x1FFFFFFFELL) )
              goto LABEL_1211;
          }
          else
          {
            v736 = 0;
          }
          v739 = yf - v736;
          do
          {
            --v739;
            *v714 = v735;
            v714 += 4;
          }
          while ( v739 );
        }
      }
      else
      {
        v715 = yf;
        if ( yf >= 1 )
        {
          v716 = 0;
          do
          {
            while ( 1 )
            {
              v717 = *v14;
              if ( *v14 >= *v16 )
                break;
LABEL_1222:
              v722 = v717 + 1;
              *v14 = v717 + 1;
              v720 = *v717;
              if ( v720 == 128 )
              {
                v712 = (a1 + 16);
                if ( v716 >= v715 )
                  goto LABEL_1211;
              }
              else
              {
                if ( (v720 & 0x80000000) == 0 )
                {
                  v719 = v707;
                  ++v717;
                  goto LABEL_1227;
                }
                if ( v722 >= *v16 )
                {
                  LODWORD(v726) = *v17;
                  if ( !*v17 )
                    goto LABEL_1244;
                  v727 = (*v1137)(*x, a1 + 56, *v1139);
                  if ( v727 )
                  {
                    v722 = (a1 + 56);
                    *(a1 + 184) = v19;
                    *(a1 + 192) = a1 + v727 + 56;
                  }
                  else
                  {
                    *v17 = 0;
                    v728 = *v16;
                    *v14 = (*v16 - 1);
                    *(v728 - 1) = 0;
                    v722 = *v14;
                  }
                  v726 = v722 + 1;
                }
                else
                {
                  v726 = v717 + 2;
                }
                *v14 = v726;
                LOBYTE(v726) = *v722;
LABEL_1244:
                v729 = (257 - v720) & 0x1FE;
                v730 = &v714[4 * v729];
                v731 = v714 + 4;
                v732 = v729;
                do
                {
                  *(v731 - 4) = v726;
                  *v731 = v726;
                  v731 += 8;
                  v732 -= 2;
                }
                while ( v732 );
                if ( v729 == 257 - v720 )
                {
                  v712 = (a1 + 16);
                }
                else
                {
                  v712 = (a1 + 16);
                  v733 = v729 + v720 - 257;
                  do
                  {
                    v734 = __CFADD__(v733++, 1);
                    *v730 = v726;
                    v730 += 4;
                  }
                  while ( !v734 );
                }
                v716 += 257 - v720;
                v714 = v730;
                if ( v716 >= v715 )
                  goto LABEL_1211;
              }
            }
            if ( *v17 )
            {
              v718 = (*v712)(*x, a1 + 56, *v1139);
              if ( v718 )
              {
                *(a1 + 184) = v19;
                *(a1 + 192) = a1 + v718 + 56;
                v717 = (a1 + 56);
              }
              else
              {
                *v17 = 0;
                v721 = (*v16 - 1);
                *v14 = v721;
                *v721 = 0;
                v717 = *v14;
              }
              goto LABEL_1222;
            }
            v719 = v707;
            LODWORD(v720) = 0;
LABEL_1227:
            v723 = v720 + 1;
            for ( v714 += 4; ; v714 += 4 )
            {
              if ( v717 >= *v16 )
              {
                LODWORD(v717) = *v17;
                if ( !*v17 )
                  goto LABEL_1234;
                v724 = (*v1137)(*x, a1 + 56, *v1139);
                if ( v724 )
                {
                  *(a1 + 184) = v19;
                  *(a1 + 192) = a1 + v724 + 56;
                  v717 = (a1 + 56);
                }
                else
                {
                  *v17 = 0;
                  v725 = (*v16 - 1);
                  *v14 = v725;
                  *v725 = 0;
                  v717 = *v14;
                }
              }
              *v14 = v717 + 1;
              LOBYTE(v717) = *v717;
LABEL_1234:
              *(v714 - 4) = v717;
              if ( !v720 )
                break;
              v717 = *v14;
              LODWORD(v720) = v720 - 1;
            }
            v716 += v723;
            v707 = v719;
            v712 = (a1 + 16);
            v715 = yf;
          }
          while ( v716 < yf );
        }
      }
LABEL_1211:
      v713 = pd + 1;
      ++v1081;
      if ( pd == &PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 3 )
        goto LABEL_1626;
    }
  }
  v740 = (v705 - 1);
  LODWORD(v707) = v514;
  if ( v705 < 1 )
    goto LABEL_1626;
  v741 = (a1 + 48);
  v742 = v514;
  v743 = v1209;
  for ( n = v705 - 1; ; --n )
  {
    if ( v692 >= *v16 )
    {
      v745 = *v741;
      if ( !*v741 )
        goto LABEL_1273;
      v746 = (*v1137)(*x, a1 + 56, *v1139);
      if ( v746 )
      {
        *(a1 + 184) = v19;
        *(a1 + 192) = a1 + v746 + 56;
        v692 = (a1 + 56);
      }
      else
      {
        *v741 = 0;
        v747 = (*v16 - 1);
        *v14 = v747;
        *v747 = 0;
        v692 = *v14;
      }
    }
    *v14 = v692 + 1;
    LOBYTE(v745) = *v692;
LABEL_1273:
    v748 = v1209;
    *v743 = v745;
    if ( !n )
      break;
    v692 = *v14;
    v743 += 4;
  }
  v874 = v748 + 1;
  if ( v1111 )
  {
    v875 = yf;
    LODWORD(v707) = v742;
    v876 = (a1 + 48);
    while ( 1 )
    {
      v878 = *v14;
      if ( *v14 >= *v16 )
      {
        LODWORD(v878) = *v741;
        if ( !*v741 )
          goto LABEL_1498;
        v879 = (*v1137)(*x, a1 + 56, *v1139);
        if ( v879 )
        {
          *(a1 + 184) = v19;
          *(a1 + 192) = a1 + v879 + 56;
          v878 = (a1 + 56);
        }
        else
        {
          *v741 = 0;
          v877 = (*v16 - 1);
          *v14 = v877;
          *v877 = 0;
          v878 = *v14;
        }
      }
      *v14 = v878 + 1;
      LOBYTE(v878) = *v878;
LABEL_1498:
      --v875;
      *v874 = v878;
      v874 += 4;
      if ( !v875 )
        goto LABEL_1594;
    }
  }
  v934 = v740 + 1;
  LODWORD(v707) = v742;
  if ( (v740 + 1) <= 1 )
  {
    LODWORD(v935) = 0;
    v876 = (a1 + 48);
    goto LABEL_1592;
  }
  v935 = v934 & 0x1FFFFFFFELL;
  v874 += 4 * (v934 & 0x1FFFFFFFELL);
  v937 = v934 & 0x1FFFFFFFELL;
  v938 = v1209 + 5;
  do
  {
    *(v938 - 4) = 0;
    *v938 = 0;
    v938 += 8;
    v937 -= 2;
  }
  while ( v937 );
  v876 = (a1 + 48);
  if ( v934 != v935 )
  {
LABEL_1592:
    v939 = yf - v935;
    do
    {
      --v939;
      *v874 = 0;
      v874 += 4;
    }
    while ( v939 );
  }
LABEL_1594:
  v940 = v1209 + 2;
  if ( v1111 >= 2 )
  {
    v943 = yf;
    while ( 1 )
    {
      v945 = *v14;
      if ( *v14 >= *v16 )
      {
        LODWORD(v945) = *v876;
        if ( !*v876 )
          goto LABEL_1600;
        v946 = (*v1137)(*x, a1 + 56, *v1139);
        if ( v946 )
        {
          *(a1 + 184) = v19;
          *(a1 + 192) = a1 + v946 + 56;
          v945 = (a1 + 56);
        }
        else
        {
          *v876 = 0;
          v944 = (*v16 - 1);
          *v14 = v944;
          *v944 = 0;
          v945 = *v14;
        }
      }
      *v14 = v945 + 1;
      LOBYTE(v945) = *v945;
LABEL_1600:
      --v943;
      *v940 = v945;
      v940 += 4;
      if ( !v943 )
        goto LABEL_1610;
    }
  }
  v941 = v740 + 1;
  if ( (v740 + 1) <= 1 )
  {
    LODWORD(v942) = 0;
    goto LABEL_1608;
  }
  v942 = v941 & 0x1FFFFFFFELL;
  v940 += 4 * (v941 & 0x1FFFFFFFELL);
  v947 = v941 & 0x1FFFFFFFELL;
  v948 = v1209 + 6;
  do
  {
    *(v948 - 4) = 0;
    *v948 = 0;
    v948 += 8;
    v947 -= 2;
  }
  while ( v947 );
  if ( v941 != v942 )
  {
LABEL_1608:
    v949 = yf - v942;
    do
    {
      --v949;
      *v940 = 0;
      v940 += 4;
    }
    while ( v949 );
  }
LABEL_1610:
  v950 = v1209 + 3;
  if ( v1111 >= 3 )
  {
    while ( 1 )
    {
      v954 = *v14;
      if ( *v14 >= *v16 )
      {
        LODWORD(v954) = *v876;
        if ( !*v876 )
          goto LABEL_1616;
        v955 = (*v1137)(*x, a1 + 56, *v1139);
        if ( v955 )
        {
          *(a1 + 184) = v19;
          *(a1 + 192) = a1 + v955 + 56;
          v954 = (a1 + 56);
        }
        else
        {
          *v876 = 0;
          v953 = (*v16 - 1);
          *v14 = v953;
          *v953 = 0;
          v954 = *v14;
        }
      }
      *v14 = v954 + 1;
      LOBYTE(v954) = *v954;
LABEL_1616:
      *v950 = v954;
      v950 += 4;
      if ( !--yf )
        goto LABEL_1626;
    }
  }
  v951 = v740 + 1;
  if ( (v740 + 1) <= 1 )
  {
    LODWORD(v952) = 0;
    goto LABEL_1624;
  }
  v952 = v951 & 0x1FFFFFFFELL;
  v950 += 4 * (v951 & 0x1FFFFFFFELL);
  v956 = v1209 + 7;
  v957 = v951 & 0x1FFFFFFFELL;
  do
  {
    *(v956 - 4) = -1;
    *v956 = -1;
    v956 += 8;
    v957 -= 2;
  }
  while ( v957 );
  if ( v951 != v952 )
  {
LABEL_1624:
    v958 = yf - v952;
    do
    {
      --v958;
      *v950 = -1;
      v950 += 4;
    }
    while ( v958 );
  }
LABEL_1626:
  if ( (v707 & 0xFFFFFFFB) != 0 )
  {
    v959 = v1055;
    v960 = v1059;
    v961 = convert_format(v1209, 4, v707, v1055, v1059);
    v962 = v1087;
    v963 = v1125;
    v964 = v1130;
    v212 = v961;
    if ( !v961 )
      return v212;
  }
  else
  {
    v962 = v1087;
    v963 = v1125;
    v964 = v1130;
    v212 = v1209;
    v960 = v1059;
    v959 = v1055;
  }
  if ( v963 )
    *v963 = v1111;
  *v964 = v960;
  *v962 = v959;
  return v212;
}
// 678844: variable 'v345' is possibly undefined
// 678848: variable 'v344' is possibly undefined
// 678930: variable 'v367' is possibly undefined
// 679124: variable 'v449' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// DD9D24: using guessed type int h2l_scale_i;
// E1CD14: using guessed type int h2l_gamma_i;
// 11EF110: using guessed type __int64 failure_reason;
