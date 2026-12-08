//
// Group: lzhamlzham_decompressor
// Total functions: 9
//

//----- (00000000004537B8) ----------------------------------------------------
lzham *__fastcall lzham::lzham_decompressor::init(__int64 a1)
{
  lzham::CLZDecompBase::init_position_slots((a1 + 4), *(a1 + 276));
  *(a1 + 208) = 1;
  *a1 = 0;
  *(a1 + 312) = 0;
  *(a1 + 248) = 0;
  *(a1 + 1568) = 0;
  *(a1 + 216) = 0u;
  *(a1 + 232) = 0u;
  *(a1 + 256) = 0u;
  *(a1 + 1488) = 0u;
  *(a1 + 1504) = 0u;
  *(a1 + 1628) = 0x100000000LL;
  *(a1 + 1520) = 0u;
  *(a1 + 1536) = 0;
  *(a1 + 1552) = 0u;
  *(a1 + 1604) = 0;
  *(a1 + 1572) = 0u;
  *(a1 + 1588) = 0u;
  *(a1 + 1636) = 0u;
  *(a1 + 1652) = 0;
  return lzham::symbol_codec::clear(a1 + 16);
}

//----- (000000000052409C) ----------------------------------------------------
__int64 __fastcall lzham::lzham_decompressor::reset_huffman_table_update_rates(__int64 a1)
{
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 320);
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 448);
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 576);
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 704);
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 832);
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 960);
  lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 1088);
  return lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 1216);
}

//----- (00000000005F3364) ----------------------------------------------------
__int64 __fastcall lzham::lzham_decompressor::reset_huff_tables(__int64 a1)
{
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 320);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 448);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 576);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 704);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 832);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 960);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 1088);
  return lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 1216);
}

//----- (0000000000693F84) ----------------------------------------------------
double __fastcall lzham::lzham_decompressor::reset_arith_tables(__int64 a1)
{
  __int128 v1; // q0

  *&v1 = 0x400040004000400LL;
  *(&v1 + 1) = 0x400040004000400LL;
  *(a1 + 1344) = v1;
  *(a1 + 1360) = 0x400040004000400LL;
  *(a1 + 1368) = 0x400040004000400LL;
  *(a1 + 1392) = 0x400040004000400LL;
  *(a1 + 1416) = 0x400040004000400LL;
  *(a1 + 1440) = 0x400040004000400LL;
  *(a1 + 1464) = 0x400040004000400LL;
  *(a1 + 1400) = 67109888;
  *(a1 + 1424) = 1024;
  *(a1 + 1448) = 1024;
  *(a1 + 1472) = 1024;
  *(a1 + 1426) = 67109888;
  *(a1 + 1450) = 67109888;
  *(a1 + 1474) = 67109888;
  *(a1 + 1404) = 1024;
  *(a1 + 1376) = 0x400040004000400LL;
  *(a1 + 1430) = 1024;
  *(a1 + 1454) = 1024;
  *(a1 + 1478) = 1024;
  *(a1 + 1384) = 0x400040004000400LL;
  *(a1 + 1432) = 0x400040004000400LL;
  *(a1 + 1456) = 0x400040004000400LL;
  *(a1 + 1480) = 0x400040004000400LL;
  *(a1 + 1406) = 0x400040004000400LL;
  *(a1 + 1414) = 1024;
  return 2.0542726e-289;
}

//----- (00000000008C6C50) ----------------------------------------------------
double __fastcall lzham::lzham_decompressor::reset_all_tables(__int64 a1)
{
  __int128 v2; // q0

  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 320);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 448);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 576);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 704);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 832);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 960);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 1088);
  lzham::raw_quasi_adaptive_huffman_data_model::reset(a1 + 1216);
  *&v2 = 0x400040004000400LL;
  *(&v2 + 1) = 0x400040004000400LL;
  *(a1 + 1344) = v2;
  *(a1 + 1360) = 0x400040004000400LL;
  *(a1 + 1368) = 0x400040004000400LL;
  *(a1 + 1392) = 0x400040004000400LL;
  *(a1 + 1416) = 0x400040004000400LL;
  *(a1 + 1440) = 0x400040004000400LL;
  *(a1 + 1464) = 0x400040004000400LL;
  *(a1 + 1400) = 67109888;
  *(a1 + 1424) = 1024;
  *(a1 + 1448) = 1024;
  *(a1 + 1472) = 1024;
  *(a1 + 1426) = 67109888;
  *(a1 + 1450) = 67109888;
  *(a1 + 1474) = 67109888;
  *(a1 + 1404) = 1024;
  *(a1 + 1376) = 0x400040004000400LL;
  *(a1 + 1430) = 1024;
  *(a1 + 1454) = 1024;
  *(a1 + 1478) = 1024;
  *(a1 + 1384) = 0x400040004000400LL;
  *(a1 + 1432) = 0x400040004000400LL;
  *(a1 + 1456) = 0x400040004000400LL;
  *(a1 + 1480) = 0x400040004000400LL;
  *(a1 + 1406) = 0x400040004000400LL;
  *(a1 + 1414) = 1024;
  return 2.0542726e-289;
}

//----- (000000000098718C) ----------------------------------------------------
__int64 __fastcall lzham::lzham_decompressor::decompress<true>(__int64 a1)
{
  unsigned __int64 *v1; // x8
  char *v2; // x20
  int v3; // w9
  unsigned __int64 v4; // x2
  __int64 *v6; // x21
  int v7; // w8
  __int64 *v8; // x9
  unsigned __int8 *v9; // x12
  int v10; // w11
  __int64 v11; // x10
  unsigned __int8 *v12; // x10
  unsigned __int8 *v13; // x11
  unsigned __int8 *v14; // x10
  int v15; // w11
  __int64 result; // x0
  int v17; // w8
  unsigned __int8 *v18; // x9
  unsigned __int8 **v19; // x10
  int v20; // w12
  unsigned __int8 *v21; // x11
  unsigned __int8 *v22; // x13
  unsigned __int64 v23; // x9
  unsigned __int8 *v24; // x9
  unsigned __int8 *v25; // x11
  unsigned __int8 *v26; // x12
  int v27; // w11
  __int64 v28; // x10
  unsigned __int8 *v29; // x11
  unsigned __int8 *v30; // x10
  unsigned __int8 *v31; // x12
  int v32; // w11
  __int64 v33; // x10
  unsigned __int8 *v34; // x10
  unsigned __int8 *v35; // x11
  unsigned __int8 *v36; // x14
  __int64 v37; // x11
  __int64 v38; // x12
  __int64 v39; // x13
  __int64 v40; // x9
  char *v41; // x1
  size_t v42; // x9
  size_t v43; // x8
  char v44; // w10
  size_t v45; // x2
  unsigned __int8 *v46; // x10
  __int64 *v47; // x11
  int v48; // w13
  __int64 v49; // x12
  unsigned __int8 *v50; // x9
  unsigned __int8 *v51; // x14
  unsigned __int8 *v52; // x12
  int v53; // w11
  __int64 v54; // x10
  unsigned __int8 *v55; // x10
  unsigned __int8 *v56; // x11
  unsigned __int8 *v57; // x12
  int v58; // w11
  __int64 v59; // x10
  unsigned __int8 *v60; // x10
  unsigned __int8 *v61; // x11
  unsigned __int8 *v62; // x12
  int v63; // w11
  __int64 v64; // x10
  unsigned __int8 *v65; // x10
  unsigned __int8 *v66; // x11
  unsigned __int8 *v67; // x12
  int v68; // w11
  __int64 v69; // x10
  unsigned __int8 *v70; // x10
  unsigned __int8 *v71; // x11
  unsigned __int8 *v72; // x9
  __int64 v73; // x12
  __int64 v74; // x13
  __int64 v75; // x14
  __int64 v76; // x10
  char *v77; // x1
  size_t v78; // x10
  size_t v79; // x8
  char v80; // w9
  size_t v81; // x2
  unsigned __int8 *v82; // x12
  int v83; // w11
  __int64 v84; // x10
  unsigned __int8 *v85; // x10
  unsigned __int8 *v86; // x11
  unsigned __int8 *v87; // x9
  __int64 v88; // x12
  __int64 v89; // x13
  __int64 v90; // x14
  __int64 v91; // x10
  char *v92; // x1
  size_t v93; // x10
  size_t v94; // x8
  char v95; // w9
  size_t v96; // x2
  unsigned __int8 *v97; // x12
  int v98; // w11
  __int64 v99; // x10
  unsigned __int8 *v100; // x10
  unsigned __int8 *v101; // x11
  unsigned __int8 *v102; // x12
  int v103; // w11
  __int64 v104; // x10
  unsigned __int8 *v105; // x10
  unsigned __int8 *v106; // x11
  unsigned __int8 *v107; // x12
  int v108; // w11
  __int64 v109; // x10
  unsigned __int8 *v110; // x10
  unsigned __int8 *v111; // x11
  char v112; // w11
  unsigned int v113; // w23
  unsigned int v114; // w24
  __int64 v115; // x17
  unsigned __int64 *v116; // x8
  __int64 v117; // x9
  unsigned int v118; // w27
  unsigned __int8 *v119; // x25
  unsigned __int64 v120; // x10
  unsigned int v121; // w1
  unsigned __int64 v122; // x9
  unsigned __int8 *v123; // x12
  int v124; // w11
  __int64 v125; // x10
  unsigned __int8 *v126; // x10
  unsigned __int8 *v127; // x11
  unsigned int v128; // w23
  unsigned __int64 v129; // x28
  char v130; // w10
  __int64 v131; // x9
  unsigned __int8 *v132; // x21
  unsigned __int8 *v133; // x12
  int v134; // w10
  __int64 v135; // x11
  unsigned __int8 *v136; // x10
  unsigned __int8 *v137; // x11
  unsigned __int8 *v138; // x9
  __int64 v139; // x12
  __int64 v140; // x13
  __int64 v141; // x14
  __int64 v142; // x10
  char *v143; // x1
  size_t v144; // x10
  size_t v145; // x8
  char v146; // w9
  size_t v147; // x2
  unsigned __int8 *v148; // x12
  int v149; // w11
  __int64 v150; // x10
  unsigned __int8 *v151; // x10
  unsigned __int8 *v152; // x11
  unsigned __int8 *v153; // x12
  int v154; // w11
  __int64 v155; // x10
  unsigned __int8 *v156; // x10
  unsigned __int8 *v157; // x11
  unsigned __int8 *v158; // x9
  __int64 v159; // x12
  __int64 v160; // x13
  __int64 v161; // x14
  __int64 v162; // x10
  char *v163; // x1
  size_t v164; // x10
  size_t v165; // x8
  char v166; // w9
  size_t v167; // x2
  unsigned __int8 *v168; // x12
  int v169; // w11
  __int64 v170; // x10
  unsigned __int8 *v171; // x10
  unsigned __int8 *v172; // x11
  unsigned int v173; // w15
  unsigned __int64 v174; // x26
  int v175; // w24
  unsigned int v176; // w23
  int v177; // w28
  __int64 v178; // x14
  unsigned __int8 *v179; // x12
  int v180; // w11
  __int64 v181; // x10
  unsigned __int8 *v182; // x11
  unsigned __int8 *v183; // x10
  __int64 v184; // x8
  unsigned __int8 *v185; // x9
  __int64 v186; // x8
  unsigned __int8 *v187; // x9
  __int64 v188; // x8
  unsigned int v189; // t1
  __int64 v190; // x8
  int v191; // w8
  unsigned __int8 *v192; // x9
  int jj; // w9
  unsigned __int64 v194; // x8
  __int64 v195; // x10
  unsigned int v196; // t1
  __int64 v197; // x10
  char v198; // w12
  int v199; // w10
  unsigned int v200; // w22
  int v201; // w0
  int v202; // w8
  __int64 v203; // x8
  unsigned int v204; // t1
  __int64 v205; // x8
  unsigned __int8 *v206; // x12
  int v207; // w11
  __int64 v208; // x10
  unsigned __int8 *v209; // x10
  unsigned __int8 *v210; // x11
  unsigned __int8 *v211; // x12
  int v212; // w11
  __int64 v213; // x10
  unsigned __int8 *v214; // x10
  unsigned __int8 *v215; // x11
  unsigned __int8 *v216; // x9
  unsigned __int8 **v217; // x10
  int v218; // w12
  unsigned __int8 *v219; // x11
  unsigned __int8 *v220; // x13
  unsigned __int64 v221; // x9
  unsigned __int8 *v222; // x9
  unsigned __int8 *v223; // x11
  unsigned __int8 *v224; // x12
  int v225; // w11
  __int64 v226; // x10
  unsigned __int8 *v227; // x10
  unsigned __int8 *v228; // x11
  unsigned __int8 *v229; // x9
  unsigned __int8 **v230; // x10
  int v231; // w12
  unsigned __int8 *v232; // x11
  unsigned __int8 *v233; // x13
  unsigned __int64 v234; // x9
  unsigned __int8 *v235; // x9
  unsigned __int8 *v236; // x11
  unsigned __int8 *v237; // x12
  int v238; // w11
  __int64 v239; // x10
  unsigned __int8 *v240; // x10
  unsigned __int8 *v241; // x11
  unsigned __int8 *v242; // x9
  unsigned __int8 **v243; // x10
  int v244; // w12
  unsigned __int8 *v245; // x11
  unsigned __int8 *v246; // x13
  unsigned __int64 v247; // x9
  unsigned __int8 *v248; // x9
  unsigned __int8 *v249; // x11
  unsigned __int8 *v250; // x9
  __int64 v251; // x12
  __int64 v252; // x13
  __int64 v253; // x14
  __int64 v254; // x10
  char *v255; // x1
  size_t v256; // x10
  size_t v257; // x8
  char v258; // w9
  size_t v259; // x2
  unsigned __int8 *v260; // x12
  int v261; // w10
  __int64 v262; // x11
  unsigned __int8 *v263; // x10
  unsigned __int8 *v264; // x11
  unsigned __int8 *v265; // x9
  unsigned __int8 **v266; // x10
  int v267; // w12
  unsigned __int8 *v268; // x11
  unsigned __int8 *v269; // x13
  unsigned __int64 v270; // x9
  unsigned __int8 *v271; // x9
  unsigned __int8 *v272; // x11
  unsigned __int8 *v273; // x12
  int v274; // w11
  __int64 v275; // x10
  unsigned __int8 *v276; // x10
  unsigned __int8 *v277; // x11
  unsigned __int8 *v278; // x9
  unsigned __int8 **v279; // x10
  int v280; // w12
  unsigned __int8 *v281; // x11
  unsigned __int8 *v282; // x13
  unsigned __int64 v283; // x9
  unsigned __int8 *v284; // x9
  unsigned __int8 *v285; // x11
  unsigned __int8 *v286; // x12
  int v287; // w11
  __int64 v288; // x10
  unsigned __int8 *v289; // x10
  unsigned __int8 *v290; // x11
  unsigned __int8 *v291; // x12
  int v292; // w10
  __int64 v293; // x11
  unsigned __int8 *v294; // x10
  unsigned __int8 *v295; // x11
  unsigned __int8 *v296; // x12
  int v297; // w11
  __int64 v298; // x10
  unsigned __int8 *v299; // x10
  unsigned __int8 *v300; // x11
  __int64 *v301; // x10
  unsigned __int8 *v302; // x12
  int v303; // w11
  __int64 v304; // x9
  unsigned __int8 *v305; // x9
  unsigned __int8 *v306; // x11
  unsigned __int8 *v307; // x9
  __int64 *v308; // x10
  unsigned __int8 *v309; // x12
  int v310; // w11
  __int64 v311; // x9
  unsigned __int8 *v312; // x9
  unsigned __int8 *v313; // x11
  unsigned __int8 *v314; // x9
  unsigned __int8 *v315; // x12
  int v316; // w11
  __int64 v317; // x10
  unsigned __int8 *v318; // x10
  unsigned __int8 *v319; // x11
  unsigned __int8 *v320; // x12
  int v321; // w10
  __int64 v322; // x11
  unsigned __int8 *v323; // x10
  unsigned __int8 *v324; // x11
  unsigned __int8 *v325; // x9
  unsigned __int8 **v326; // x10
  int v327; // w12
  unsigned __int8 *v328; // x11
  unsigned __int8 *v329; // x13
  unsigned __int64 v330; // x9
  unsigned __int8 *v331; // x9
  unsigned __int8 *v332; // x11
  int v333; // w8
  int v334; // w8
  int v335; // w11
  char *v336; // x9
  __int64 v337; // x8
  char v338; // w12
  char v339; // t1
  __int64 v340; // x13
  unsigned __int64 v341; // x21
  char *v342; // x0
  size_t v343; // x20
  int v344; // w0
  __int64 v345; // x8
  int v346; // w9
  unsigned __int8 *v347; // x9
  __int64 v348; // x8
  __int64 v349; // x8
  unsigned __int8 *v350; // x9
  __int64 v351; // x8
  __int64 v352; // x8
  unsigned __int64 v353; // x22
  int v354; // w24
  __int64 v355; // x23
  unsigned int v356; // w25
  unsigned __int64 v357; // x26
  unsigned int v358; // w8
  unsigned __int8 *v359; // x10
  __int64 v360; // x9
  __int64 v361; // x9
  unsigned __int64 v362; // x10
  unsigned __int64 v363; // x8
  int kk; // w9
  unsigned __int64 v365; // x11
  unsigned __int64 v366; // x8
  int v367; // w9
  int v368; // w10
  __int64 v369; // x11
  bool v370; // vf
  __int64 v371; // x8
  unsigned __int8 *v372; // x9
  __int64 v373; // x8
  __int64 v374; // x8
  unsigned __int64 v375; // x8
  int v376; // w9
  unsigned __int64 v377; // x9
  int v378; // w8
  _QWORD *v379; // x9
  int v380; // w8
  _QWORD *v381; // x9
  __int64 v382; // x8
  unsigned __int8 *v383; // x11
  __int64 v384; // x10
  __int64 v385; // x10
  int v386; // w10
  __int64 v387; // x11
  __int64 v388; // x11
  unsigned __int8 *v389; // x9
  __int64 v390; // x8
  __int64 v391; // x8
  unsigned __int8 *v392; // x11
  __int64 v393; // x10
  __int64 v394; // x10
  unsigned __int8 *v395; // x10
  __int64 v396; // x9
  __int64 v397; // x9
  unsigned __int8 *v398; // x9
  __int64 v399; // x8
  __int64 v400; // x8
  unsigned __int64 v401; // x8
  _WORD *v402; // x9
  __int64 v403; // x11
  unsigned __int8 *v404; // x9
  __int64 v405; // x8
  int v406; // w8
  int j; // w9
  unsigned __int64 v408; // x8
  __int64 v409; // x10
  unsigned int v410; // t1
  __int64 v411; // x8
  unsigned int v412; // t1
  __int64 v413; // x22
  unsigned int v414; // w25
  __int64 v415; // x12
  unsigned int v416; // t1
  __int64 v417; // x12
  unsigned __int64 v418; // x12
  unsigned int v419; // w13
  unsigned __int64 v420; // x21
  char *v421; // x0
  size_t v422; // x20
  int v423; // w0
  _QWORD *v424; // x9
  unsigned __int8 *v425; // x11
  unsigned int v426; // w8
  int v427; // w25
  int v428; // w8
  unsigned int v429; // w28
  unsigned int v430; // w23
  unsigned int v431; // w9
  unsigned int v432; // w22
  unsigned __int8 *v433; // x11
  __int64 v434; // x10
  __int64 v435; // x10
  _WORD *v436; // x10
  int v437; // w11
  int v438; // w12
  unsigned int v439; // w11
  int v440; // w9
  int v441; // w9
  unsigned int v442; // w0
  unsigned int v443; // w27
  unsigned __int8 *v444; // x9
  __int64 v445; // x8
  __int64 v446; // x8
  _WORD *m; // x8
  int v448; // w9
  __int64 v449; // x0
  __int64 v450; // x8
  __int64 v451; // x10
  unsigned int v452; // w8
  unsigned __int8 *v453; // x10
  __int64 v454; // x9
  __int64 v455; // x9
  _WORD *ii; // x9
  unsigned __int64 v457; // x10
  int v458; // w11
  unsigned int v459; // w12
  unsigned __int64 v460; // x9
  unsigned __int64 v461; // x9
  __int64 v462; // x0
  __int64 v463; // x8
  __int64 v464; // x10
  unsigned int v465; // w8
  unsigned __int8 *v466; // x10
  __int64 v467; // x9
  __int64 v468; // x9
  _WORD *v469; // x9
  unsigned __int64 v470; // x10
  int v471; // w10
  int v472; // w8
  __int64 v473; // x0
  __int64 v474; // x25
  unsigned int v475; // w23
  unsigned int v476; // w22
  __int64 v477; // x8
  __int64 v478; // x10
  unsigned int v479; // w8
  unsigned __int64 v480; // x10
  int v481; // w9
  __int64 v482; // x11
  __int64 v483; // x11
  int v484; // w8
  __int64 v485; // x0
  __int64 v486; // x8
  __int64 v487; // x10
  int v488; // w11
  unsigned int v489; // w8
  unsigned __int8 *v490; // x10
  __int64 v491; // x9
  __int64 v492; // x9
  _WORD *k; // x9
  int v494; // w10
  int v495; // w10
  unsigned __int64 v496; // x9
  __int64 v497; // x8
  __int64 v498; // x0
  unsigned __int64 v499; // x9
  int v500; // w8
  __int64 v501; // x10
  unsigned int v502; // w8
  int v503; // w9
  unsigned __int8 *v504; // x11
  unsigned __int64 v505; // x10
  __int64 v506; // x11
  __int64 v507; // x11
  unsigned __int8 *v508; // x11
  int v509; // w23
  unsigned int v510; // w8
  unsigned __int8 *v511; // x10
  __int64 v512; // x9
  __int64 v513; // x9
  unsigned __int8 *v514; // x10
  __int64 v515; // x9
  __int64 v516; // x9
  int v517; // w9
  unsigned __int64 v518; // x10
  int v519; // w8
  unsigned int v520; // w8
  int v521; // w9
  unsigned __int8 *v522; // x11
  unsigned __int64 v523; // x10
  __int64 v524; // x11
  __int64 v525; // x11
  __int64 v526; // x0
  int v527; // w27
  unsigned int v528; // w22
  __int64 v529; // x8
  __int64 v530; // x10
  __int64 v531; // x0
  int v532; // w25
  __int64 v533; // x8
  __int64 v534; // x10
  unsigned __int64 v535; // x21
  char *v536; // x0
  size_t v537; // x20
  int v538; // w0
  unsigned __int64 v539; // x21
  char *v540; // x0
  size_t v541; // x20
  int v542; // w0
  unsigned __int64 v543; // x21
  char *v544; // x0
  size_t v545; // x20
  int v546; // w0
  unsigned __int64 v547; // x21
  char *v548; // x0
  size_t v549; // x20
  int v550; // w0
  __int64 v551; // x10
  int v552; // w11
  unsigned int v553; // w25
  __int64 v554; // x23
  unsigned int v555; // w28
  unsigned int v556; // w8
  unsigned __int16 *v557; // x8
  char v558; // w0
  __int64 v559; // x8
  unsigned __int8 *i; // x14
  __int64 v561; // x11
  unsigned int v562; // t1
  __int64 v563; // x10
  int v564; // w10
  unsigned __int64 v565; // x13
  unsigned int v566; // w11
  __int64 v567; // x10
  __int64 v568; // x10
  __int64 v569; // x10
  int v570; // w10
  unsigned int v571; // w8
  __int64 v572; // x22
  int v573; // w8
  int v574; // w9
  int v575; // w9
  unsigned int v576; // w11
  int v577; // w10
  __int64 v578; // x8
  unsigned int v579; // w10
  unsigned int v580; // w25
  unsigned __int64 v581; // x27
  __int64 v582; // x23
  int v583; // w12
  unsigned __int64 v584; // x22
  __int64 v585; // x8
  __int64 v586; // x10
  unsigned __int8 *v587; // x1
  char *v588; // x0
  __int64 v589; // x11
  __int64 v590; // x9
  char *v591; // x12
  char *v592; // x8
  _OWORD *v593; // x10
  __int64 v594; // x12
  __int128 v595; // q0
  __int128 v596; // q1
  char v597; // t1
  unsigned int v598; // w8
  unsigned __int64 v599; // x9
  unsigned int v600; // w11
  int v601; // w10
  unsigned int v602; // w12
  unsigned __int64 v603; // x9
  _QWORD *v604; // x9
  int v605; // w1
  unsigned __int64 v606; // x23
  size_t v607; // x2
  unsigned __int64 v608; // x28
  __int64 v609; // x23
  _QWORD *v610; // x9
  __int64 v611; // x8
  unsigned __int64 v612; // x9
  int v613; // w12
  int v614; // w12
  unsigned int v615; // w8
  __int64 v616; // x25
  int v617; // w8
  int v618; // w9
  int v619; // w9
  unsigned int v620; // w11
  int v621; // w10
  __int64 v622; // x8
  unsigned int v623; // w10
  int v624; // w23
  unsigned int v625; // w10
  int v626; // w9
  int v627; // w8
  unsigned __int8 *v628; // x28
  unsigned int v629; // w8
  __int64 v630; // x21
  int v631; // w8
  int v632; // w9
  unsigned int v633; // w8
  int v634; // w9
  unsigned int v635; // w11
  int v636; // w10
  __int64 v637; // x8
  unsigned int v638; // w10
  unsigned __int64 v639; // x9
  int v640; // w12
  unsigned __int64 v641; // x8
  unsigned __int64 v642; // x25
  unsigned int v643; // w23
  __int64 v644; // x22
  size_t v645; // x22
  unsigned __int64 v646; // x21
  __int64 v647; // x23
  __int64 v648; // x8
  char v649; // w11
  __int64 v650; // x9
  unsigned __int64 v651; // x9
  unsigned int v652; // w8
  int v653; // w8
  int v654; // w9
  unsigned __int64 v655; // x28
  __int64 v656; // x23
  int v657; // w9
  unsigned int v658; // w11
  int v659; // w10
  __int64 v660; // x8
  unsigned int v661; // w10
  unsigned int v662; // w8
  __int64 v663; // x22
  int v664; // w8
  int v665; // w9
  unsigned int v666; // w8
  unsigned __int64 v667; // x9
  int v668; // w9
  unsigned int v669; // w11
  int v670; // w10
  __int64 v671; // x8
  unsigned int v672; // w10
  unsigned int v673; // w25
  unsigned __int64 v674; // x28
  __int64 v675; // x23
  unsigned __int64 v676; // x9
  unsigned __int8 *v677; // x27
  unsigned int v678; // w8
  __int64 v679; // x21
  int v680; // w8
  int v681; // w9
  int v682; // w9
  unsigned int v683; // w11
  int v684; // w10
  __int64 v685; // x8
  unsigned int v686; // w10
  __int64 v687; // x28
  __int64 v688; // x10
  unsigned __int8 *v689; // x9
  __int64 v690; // x10
  unsigned __int8 *v691; // x9
  __int64 v692; // x10
  unsigned __int8 *v693; // x9
  __int64 v694; // x10
  unsigned __int8 *v695; // x9
  __int64 v696; // x10
  unsigned __int8 *v697; // x9
  unsigned int v698; // w22
  unsigned int v699; // w8
  __int64 v700; // x27
  int v701; // w8
  int v702; // w9
  int v703; // w9
  unsigned int v704; // w11
  int v705; // w10
  __int64 v706; // x8
  unsigned int v707; // w10
  int v708; // w28
  __int64 v709; // x10
  unsigned __int8 *v710; // x9
  __int64 v711; // x10
  unsigned __int8 *v712; // x9
  unsigned int v713; // [xsp+4h] [xbp-7Ch]
  unsigned int v714; // [xsp+4h] [xbp-7Ch]
  unsigned int v715; // [xsp+4h] [xbp-7Ch]
  unsigned int v716; // [xsp+4h] [xbp-7Ch]
  unsigned int v717; // [xsp+4h] [xbp-7Ch]
  unsigned int v718; // [xsp+4h] [xbp-7Ch]
  __int64 *v719; // [xsp+8h] [xbp-78h]
  unsigned __int64 v720; // [xsp+10h] [xbp-70h]
  int v721; // [xsp+18h] [xbp-68h]
  int v722; // [xsp+18h] [xbp-68h]
  unsigned int v723; // [xsp+20h] [xbp-60h]
  int n; // [xsp+24h] [xbp-5Ch]
  int v725; // [xsp+28h] [xbp-58h]
  unsigned int v726; // [xsp+2Ch] [xbp-54h]

  v2 = *(a1 + 232);
  v1 = *(a1 + 240);
  v3 = *a1;
  v4 = *v1;
  v6 = (a1 + 16);
  v720 = *v1;
  if ( *a1 > 704 )
  {
    if ( v3 <= 975 )
    {
      switch ( v3 )
      {
        case 705:
          goto LABEL_4;
        case 706:
        case 707:
        case 708:
        case 709:
        case 710:
        case 712:
        case 713:
        case 714:
        case 715:
        case 716:
        case 717:
        case 718:
        case 719:
        case 720:
        case 721:
        case 722:
        case 723:
        case 724:
        case 725:
        case 726:
        case 727:
        case 728:
        case 729:
        case 730:
        case 731:
        case 732:
        case 733:
        case 734:
        case 735:
        case 736:
        case 738:
        case 739:
        case 740:
        case 741:
        case 742:
        case 743:
        case 744:
        case 745:
        case 746:
        case 747:
        case 748:
        case 749:
        case 750:
        case 751:
        case 752:
        case 753:
        case 754:
        case 755:
        case 756:
        case 758:
        case 759:
        case 760:
        case 761:
        case 762:
        case 763:
        case 764:
        case 765:
        case 766:
        case 767:
        case 768:
        case 769:
        case 770:
        case 771:
        case 772:
        case 773:
        case 775:
        case 776:
        case 778:
        case 779:
        case 781:
        case 782:
        case 783:
        case 784:
        case 785:
        case 786:
        case 788:
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 797:
        case 798:
        case 799:
        case 800:
        case 802:
        case 803:
        case 804:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 816:
        case 817:
        case 818:
        case 820:
        case 821:
        case 822:
        case 823:
        case 825:
        case 826:
        case 827:
        case 829:
        case 830:
        case 831:
        case 832:
        case 833:
        case 834:
        case 835:
        case 836:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
        case 848:
        case 849:
        case 850:
        case 851:
        case 852:
        case 853:
        case 854:
        case 855:
        case 856:
        case 857:
        case 858:
        case 859:
        case 860:
        case 861:
        case 862:
        case 863:
          return *(a1 + 312);
        case 711:
          v265 = *(a1 + 216);
          v266 = *(a1 + 224);
          v267 = *(a1 + 248);
          v268 = *v266;
          *(a1 + 16) = v265;
          *(a1 + 24) = v265;
          v269 = v265;
          *(a1 + 48) = v267;
          v270 = &v268[v265];
          *(a1 + 32) = v270;
          *(a1 + 40) = v268;
          if ( !v267 && !v268 )
          {
            v271 = v269;
            v272 = v269;
            goto LABEL_921;
          }
          v484 = *(a1 + 1516);
          v719 = (a1 + 16);
          v485 = *(a1 + 160);
          v115 = *(a1 + 1512);
          v725 = v484;
          v118 = *(a1 + 1528);
          v121 = *(a1 + 1488);
          v174 = *(a1 + 72);
          n = *(a1 + 1520);
          v175 = *(a1 + 80);
          v132 = v269;
          v721 = *(a1 + 1524);
          v476 = *(a1 + 148);
          v726 = *(a1 + 144);
          v486 = *(v485 + 64);
          if ( v269 >= v270 )
            goto LABEL_455;
          goto LABEL_918;
        case 737:
          v242 = *(a1 + 216);
          v243 = *(a1 + 224);
          v244 = *(a1 + 248);
          v245 = *v243;
          *(a1 + 16) = v242;
          *(a1 + 24) = v242;
          v246 = v242;
          *(a1 + 48) = v244;
          v247 = &v245[v242];
          *(a1 + 32) = v247;
          *(a1 + 40) = v245;
          if ( !v244 && !v245 )
          {
            v248 = v246;
            v249 = v246;
            goto LABEL_928;
          }
          v472 = *(a1 + 1516);
          v719 = (a1 + 16);
          v473 = *(a1 + 160);
          LODWORD(v474) = *(a1 + 1576);
          v725 = v472;
          v115 = *(a1 + 1512);
          v475 = *(a1 + 1528);
          v121 = *(a1 + 1488);
          n = *(a1 + 1520);
          v174 = *(a1 + 72);
          v175 = *(a1 + 80);
          v132 = v246;
          v721 = *(a1 + 1524);
          v476 = *(a1 + 148);
          v726 = *(a1 + 144);
          v477 = *(v473 + 64);
          if ( v246 >= v247 )
            goto LABEL_450;
          goto LABEL_925;
        case 757:
          v250 = *(a1 + 216);
          v251 = *(a1 + 1560);
          v252 = *(a1 + 1544);
          v253 = **(a1 + 224);
          v254 = *(a1 + 1552);
          *(a1 + 48) = *(a1 + 248);
          v255 = (v252 + v251);
          v256 = v254 - v251;
          *(a1 + 16) = v250;
          *(a1 + 24) = v250;
          *(a1 + 1544) = v252 + v251;
          *(a1 + 32) = &v250[v253];
          *(a1 + 40) = v253;
          *(a1 + 1552) = v256;
          if ( !v256 )
          {
            v115 = *(a1 + 1512);
            v719 = (a1 + 16);
            v121 = 0;
            n = *(a1 + 1520);
            v725 = *(a1 + 1516);
            v118 = *(a1 + 1528);
            v174 = *(a1 + 72);
            v726 = *(a1 + 144);
            v175 = *(a1 + 80);
            v132 = v250;
            v721 = *(a1 + 1524);
            v723 = *(a1 + 148);
            goto LABEL_729;
          }
          v257 = *v1;
          v258 = *(a1 + 284);
          if ( v256 >= v257 )
            v259 = v257;
          else
            v259 = v256;
          *(a1 + 1560) = v259;
          if ( (v258 & 2) != 0 )
          {
            if ( v259 )
            {
              v547 = 0;
              while ( 1 )
              {
                v548 = &v2[v547];
                v549 = v259 - v547 >= 0x2000 ? 0x2000LL : v259 - v547;
                __memcpy(v548, &v255[v547], v549);
                v550 = lzham::adler32((*(a1 + 1544) + v547), v549, *(a1 + 208));
                v259 = *(a1 + 1560);
                v547 += v549;
                *(a1 + 208) = v550;
                if ( v259 <= v547 )
                  break;
                v2 = *(a1 + 232);
                v255 = *(a1 + 1544);
              }
            }
          }
          else
          {
            __memcpy(v2, v255, v259);
          }
          **(a1 + 224) = *(a1 + 24) - *(a1 + 16);
          **(a1 + 240) = *(a1 + 1560);
          v345 = *(a1 + 1560);
          v346 = 757;
          goto LABEL_535;
        case 774:
          v237 = *(a1 + 216);
          v8 = *(a1 + 224);
          v238 = *(a1 + 248);
          v239 = *v8;
          *(a1 + 16) = v237;
          *(a1 + 24) = v237;
          *(a1 + 48) = v238;
          *(a1 + 32) = &v237[v239];
          *(a1 + 40) = v239;
          if ( !v238 && !v239 )
          {
            v240 = v237;
            v241 = v237;
            goto LABEL_191;
          }
          v427 = *(a1 + 1580);
          v115 = *(a1 + 1512);
          v118 = *(a1 + 1528);
          v725 = *(a1 + 1516);
          v121 = *(a1 + 1488);
          v174 = *(a1 + 72);
          v175 = *(a1 + 80);
          n = *(a1 + 1520);
          v719 = (a1 + 16);
          v721 = *(a1 + 1524);
          v726 = *(a1 + 144);
          v465 = *(a1 + 148);
          if ( v239 >= 1 )
          {
            v466 = v237;
            goto LABEL_446;
          }
          v467 = 0;
          v132 = v237;
          goto LABEL_447;
        case 777:
          v273 = *(a1 + 216);
          v8 = *(a1 + 224);
          v274 = *(a1 + 248);
          v275 = *v8;
          *(a1 + 16) = v273;
          *(a1 + 24) = v273;
          *(a1 + 48) = v274;
          *(a1 + 32) = &v273[v275];
          *(a1 + 40) = v275;
          if ( !v274 && !v275 )
          {
            v276 = v273;
            v277 = v273;
            goto LABEL_211;
          }
          v719 = (a1 + 16);
          v427 = *(a1 + 1580);
          v115 = *(a1 + 1512);
          v725 = *(a1 + 1516);
          v488 = *(a1 + 1524);
          v118 = *(a1 + 1528);
          v121 = *(a1 + 1488);
          n = *(a1 + 1520);
          v432 = *(a1 + 144);
          v489 = *(a1 + 148);
          v174 = *(a1 + 72);
          v175 = *(a1 + 80);
          if ( v275 >= 1 )
          {
            v490 = v273;
            goto LABEL_458;
          }
          v491 = 0;
          v132 = v273;
          goto LABEL_459;
        case 780:
          v224 = *(a1 + 216);
          v8 = *(a1 + 224);
          v225 = *(a1 + 248);
          v226 = *v8;
          *(a1 + 16) = v224;
          *(a1 + 24) = v224;
          *(a1 + 48) = v225;
          *(a1 + 32) = &v224[v226];
          *(a1 + 40) = v226;
          if ( !v225 && !v226 )
          {
            v227 = v224;
            v228 = v224;
            goto LABEL_184;
          }
          v427 = *(a1 + 1580);
          v115 = *(a1 + 1512);
          v429 = *(a1 + 1528);
          v725 = *(a1 + 1516);
          v121 = *(a1 + 1488);
          v174 = *(a1 + 72);
          v175 = *(a1 + 80);
          n = *(a1 + 1520);
          v719 = (a1 + 16);
          v721 = *(a1 + 1524);
          v726 = *(a1 + 144);
          v452 = *(a1 + 148);
          if ( v226 >= 1 )
          {
            v453 = v224;
            goto LABEL_431;
          }
          v454 = 0;
          v132 = v224;
          goto LABEL_432;
        case 787:
          v216 = *(a1 + 216);
          v217 = *(a1 + 224);
          v218 = *(a1 + 248);
          v219 = *v217;
          *(a1 + 16) = v216;
          *(a1 + 24) = v216;
          v220 = v216;
          *(a1 + 48) = v218;
          v221 = &v219[v216];
          *(a1 + 32) = v221;
          *(a1 + 40) = v219;
          if ( !v218 && !v219 )
          {
            v222 = v220;
            v223 = v220;
            goto LABEL_935;
          }
          v449 = *(a1 + 160);
          v427 = *(a1 + 1580);
          v115 = *(a1 + 1512);
          v725 = *(a1 + 1516);
          v429 = *(a1 + 1528);
          v121 = *(a1 + 1488);
          v174 = *(a1 + 72);
          n = *(a1 + 1520);
          v175 = *(a1 + 80);
          v719 = v6;
          v132 = v220;
          v721 = *(a1 + 1524);
          v726 = *(a1 + 144);
          v723 = *(a1 + 148);
          v450 = *(v449 + 64);
          if ( v220 >= v221 )
            goto LABEL_428;
          goto LABEL_932;
        case 796:
          v286 = *(a1 + 216);
          v8 = *(a1 + 224);
          v287 = *(a1 + 248);
          v288 = *v8;
          *(a1 + 16) = v286;
          *(a1 + 24) = v286;
          *(a1 + 48) = v287;
          *(a1 + 32) = &v286[v288];
          *(a1 + 40) = v288;
          if ( !v287 && !v288 )
          {
            v289 = v286;
            v290 = v286;
            goto LABEL_218;
          }
          v502 = *(a1 + 1580);
          v115 = *(a1 + 1512);
          v429 = *(a1 + 1528);
          v725 = *(a1 + 1516);
          v121 = *(a1 + 1488);
          v174 = *(a1 + 72);
          n = *(a1 + 1520);
          v719 = (a1 + 16);
          v721 = *(a1 + 1524);
          v726 = *(a1 + 144);
          v723 = *(a1 + 148);
          v503 = *(a1 + 80);
          if ( v288 >= 1 )
          {
            v504 = v286;
            goto LABEL_705;
          }
          v567 = 0;
          v132 = v286;
          goto LABEL_706;
        case 801:
          v291 = *(a1 + 216);
          v8 = *(a1 + 224);
          v292 = *(a1 + 248);
          v293 = *v8;
          *(a1 + 16) = v291;
          *(a1 + 24) = v291;
          *(a1 + 48) = v292;
          *(a1 + 32) = &v291[v293];
          *(a1 + 40) = v293;
          if ( !v292 && !v293 )
          {
            v294 = v291;
            v295 = v291;
            goto LABEL_222;
          }
          v502 = *(a1 + 1580);
          v115 = *(a1 + 1512);
          v429 = *(a1 + 1528);
          v725 = *(a1 + 1516);
          v121 = *(a1 + 1488);
          v505 = *(a1 + 72);
          n = *(a1 + 1520);
          v719 = (a1 + 16);
          v721 = *(a1 + 1524);
          v726 = *(a1 + 144);
          v723 = *(a1 + 148);
          v503 = *(a1 + 80);
          if ( v293 >= 1 )
            goto LABEL_474;
          v506 = 0;
          v132 = v291;
          goto LABEL_475;
        case 810:
          v278 = *(a1 + 216);
          v279 = *(a1 + 224);
          v280 = *(a1 + 248);
          v281 = *v279;
          *(a1 + 16) = v278;
          *(a1 + 24) = v278;
          v282 = v278;
          *(a1 + 48) = v280;
          v283 = &v281[v278];
          *(a1 + 32) = v283;
          *(a1 + 40) = v281;
          if ( !v280 && !v281 )
          {
            v284 = v282;
            v285 = v282;
            goto LABEL_942;
          }
          v500 = *(a1 + 1516);
          v498 = *(a1 + 160);
          v719 = v6;
          v427 = *(a1 + 1580);
          v725 = v500;
          LODWORD(v115) = *(a1 + 1512);
          v429 = *(a1 + 1528);
          v121 = *(a1 + 1488);
          n = *(a1 + 1520);
          v174 = *(a1 + 72);
          v175 = *(a1 + 80);
          v132 = v282;
          v721 = *(a1 + 1524);
          v432 = *(a1 + 144);
          v443 = *(a1 + 148);
          v497 = *(v498 + 64);
          if ( v282 >= v283 )
            goto LABEL_470;
          goto LABEL_939;
        case 819:
          v296 = *(a1 + 216);
          v8 = *(a1 + 224);
          v297 = *(a1 + 248);
          v298 = *v8;
          *(a1 + 16) = v296;
          *(a1 + 24) = v296;
          *(a1 + 48) = v297;
          *(a1 + 32) = &v296[v298];
          *(a1 + 40) = v298;
          if ( !v297 && !v298 )
          {
            v299 = v296;
            v300 = v296;
            goto LABEL_226;
          }
          v719 = (a1 + 16);
          v479 = *(a1 + 1580);
          LODWORD(v115) = *(a1 + 1512);
          v725 = *(a1 + 1516);
          v429 = *(a1 + 1528);
          v121 = *(a1 + 1488);
          v174 = *(a1 + 72);
          n = *(a1 + 1520);
          v721 = *(a1 + 1524);
          v432 = *(a1 + 144);
          v443 = *(a1 + 148);
          v481 = *(a1 + 80);
          if ( v298 >= 1 )
          {
            v508 = v296;
            goto LABEL_804;
          }
          v568 = 0;
          v132 = v296;
          goto LABEL_805;
        case 824:
          v260 = *(a1 + 216);
          v8 = *(a1 + 224);
          v261 = *(a1 + 248);
          v262 = *v8;
          *(a1 + 16) = v260;
          *(a1 + 24) = v260;
          *(a1 + 48) = v261;
          *(a1 + 32) = &v260[v262];
          *(a1 + 40) = v262;
          if ( !v261 && !v262 )
          {
            v263 = v260;
            v264 = v260;
            goto LABEL_204;
          }
          v719 = (a1 + 16);
          v479 = *(a1 + 1580);
          LODWORD(v115) = *(a1 + 1512);
          v725 = *(a1 + 1516);
          v429 = *(a1 + 1528);
          v121 = *(a1 + 1488);
          v480 = *(a1 + 72);
          n = *(a1 + 1520);
          v721 = *(a1 + 1524);
          v432 = *(a1 + 144);
          v443 = *(a1 + 148);
          v481 = *(a1 + 80);
          if ( v262 >= 1 )
            goto LABEL_452;
          v482 = 0;
          v132 = v260;
          goto LABEL_453;
        case 828:
          v211 = *(a1 + 216);
          v8 = *(a1 + 224);
          v212 = *(a1 + 248);
          v213 = *v8;
          *(a1 + 16) = v211;
          *(a1 + 24) = v211;
          *(a1 + 48) = v212;
          *(a1 + 32) = &v211[v213];
          *(a1 + 40) = v213;
          if ( !v212 && !v213 )
          {
            v214 = v211;
            v215 = v211;
            goto LABEL_177;
          }
          v719 = (a1 + 16);
          v427 = *(a1 + 1580);
          LODWORD(v115) = *(a1 + 1512);
          v725 = *(a1 + 1516);
          v429 = *(a1 + 1528);
          v430 = *(a1 + 1488);
          v174 = *(a1 + 72);
          n = *(a1 + 1520);
          v175 = *(a1 + 80);
          v721 = *(a1 + 1524);
          v432 = *(a1 + 144);
          v443 = *(a1 + 148);
          if ( v213 >= 1 )
          {
            v444 = v211;
            goto LABEL_421;
          }
          v445 = 0;
          v132 = v211;
          goto LABEL_422;
        case 837:
          v206 = *(a1 + 216);
          v8 = *(a1 + 224);
          v207 = *(a1 + 248);
          v208 = *v8;
          *(a1 + 16) = v206;
          *(a1 + 24) = v206;
          *(a1 + 48) = v207;
          *(a1 + 32) = &v206[v208];
          *(a1 + 40) = v208;
          if ( !v207 && !v208 )
          {
            v209 = v206;
            v210 = v206;
            goto LABEL_173;
          }
          v719 = (a1 + 16);
          v427 = *(a1 + 1580);
          n = *(a1 + 1516);
          v721 = *(a1 + 1524);
          LODWORD(v115) = *(a1 + 1512);
          v428 = *(a1 + 1520);
          v429 = *(a1 + 1528);
          v430 = *(a1 + 1488);
          v432 = *(a1 + 144);
          v431 = *(a1 + 148);
          v174 = *(a1 + 72);
          v175 = *(a1 + 80);
          if ( v208 >= 1 )
          {
            v433 = v206;
            goto LABEL_406;
          }
          v434 = 0;
          v132 = v206;
          goto LABEL_407;
        case 864:
          v229 = *(a1 + 216);
          v230 = *(a1 + 224);
          v231 = *(a1 + 248);
          v232 = *v230;
          *(a1 + 16) = v229;
          *(a1 + 24) = v229;
          v233 = v229;
          *(a1 + 48) = v231;
          v234 = &v232[v229];
          *(a1 + 32) = v234;
          *(a1 + 40) = v232;
          if ( !v231 && !v232 )
          {
            v235 = v233;
            v236 = v233;
            goto LABEL_949;
          }
          v462 = *(a1 + 160);
          v427 = *(a1 + 1580);
          v725 = *(a1 + 1516);
          v115 = *(a1 + 1512);
          v118 = *(a1 + 1528);
          v174 = *(a1 + 72);
          n = *(a1 + 1520);
          v175 = *(a1 + 80);
          v719 = v6;
          v121 = *(a1 + 1488);
          v721 = *(a1 + 1524);
          v132 = v233;
          v726 = *(a1 + 144);
          v723 = *(a1 + 148);
          v463 = *(v462 + 64);
          if ( v233 >= v234 )
            goto LABEL_443;
          goto LABEL_946;
        default:
          switch ( v3 )
          {
            case 898:
              v18 = *(a1 + 216);
              v19 = *(a1 + 224);
              v20 = *(a1 + 248);
              v21 = *v19;
              *(a1 + 16) = v18;
              *(a1 + 24) = v18;
              v22 = v18;
              *(a1 + 48) = v20;
              v23 = &v21[v18];
              *(a1 + 32) = v23;
              *(a1 + 40) = v21;
              if ( !v20 && !v21 )
              {
                v24 = v22;
                v25 = v22;
                goto LABEL_980;
              }
              v531 = *(a1 + 160);
              v532 = *(a1 + 1580);
              v725 = *(a1 + 1516);
              v509 = *(a1 + 1584);
              LODWORD(v115) = *(a1 + 1512);
              v118 = *(a1 + 1528);
              n = *(a1 + 1520);
              v174 = *(a1 + 72);
              v175 = *(a1 + 80);
              v719 = v6;
              v721 = *(a1 + 1524);
              v121 = *(a1 + 1488);
              v132 = v22;
              v726 = *(a1 + 144);
              v723 = *(a1 + 148);
              v533 = *(v531 + 64);
              if ( v22 >= v23 )
                goto LABEL_499;
              goto LABEL_977;
            case 907:
              v315 = *(a1 + 216);
              v8 = *(a1 + 224);
              v316 = *(a1 + 248);
              v317 = *v8;
              *(a1 + 16) = v315;
              *(a1 + 24) = v315;
              *(a1 + 48) = v316;
              *(a1 + 32) = &v315[v317];
              *(a1 + 40) = v317;
              if ( !v316 && !v317 )
              {
                v318 = v315;
                v319 = v315;
                goto LABEL_238;
              }
              v520 = *(a1 + 1580);
              v509 = *(a1 + 1584);
              LODWORD(v115) = *(a1 + 1512);
              v725 = *(a1 + 1516);
              v118 = *(a1 + 1528);
              v121 = *(a1 + 1488);
              v174 = *(a1 + 72);
              n = *(a1 + 1520);
              v719 = (a1 + 16);
              v721 = *(a1 + 1524);
              v726 = *(a1 + 144);
              v723 = *(a1 + 148);
              v521 = *(a1 + 80);
              if ( v317 >= 1 )
              {
                v522 = v315;
                goto LABEL_969;
              }
              v569 = 0;
              v132 = v315;
              goto LABEL_970;
            case 912:
              v320 = *(a1 + 216);
              v8 = *(a1 + 224);
              v321 = *(a1 + 248);
              v322 = *v8;
              *(a1 + 16) = v320;
              *(a1 + 24) = v320;
              *(a1 + 48) = v321;
              *(a1 + 32) = &v320[v322];
              *(a1 + 40) = v322;
              if ( !v321 && !v322 )
              {
                v323 = v320;
                v324 = v320;
                goto LABEL_242;
              }
              v520 = *(a1 + 1580);
              v509 = *(a1 + 1584);
              LODWORD(v115) = *(a1 + 1512);
              v725 = *(a1 + 1516);
              v118 = *(a1 + 1528);
              v121 = *(a1 + 1488);
              v523 = *(a1 + 72);
              n = *(a1 + 1520);
              v719 = (a1 + 16);
              v721 = *(a1 + 1524);
              v726 = *(a1 + 144);
              v723 = *(a1 + 148);
              v521 = *(a1 + 80);
              if ( v322 >= 1 )
                goto LABEL_494;
              v524 = 0;
              v132 = v320;
              goto LABEL_495;
            case 929:
              v309 = *(a1 + 216);
              v308 = *(a1 + 224);
              v310 = *(a1 + 248);
              v311 = *v308;
              *(a1 + 16) = v309;
              *(a1 + 24) = v309;
              *(a1 + 48) = v310;
              *(a1 + 32) = &v309[v311];
              *(a1 + 40) = v311;
              if ( !v310 && !v311 )
              {
                v312 = v309;
                v313 = v309;
                goto LABEL_234;
              }
              v427 = *(a1 + 1580);
              v509 = *(a1 + 1584);
              v510 = *(a1 + 1592);
              v725 = *(a1 + 1516);
              LODWORD(v115) = *(a1 + 1512);
              v118 = *(a1 + 1528);
              v121 = *(a1 + 1488);
              n = *(a1 + 1520);
              v174 = *(a1 + 72);
              v175 = *(a1 + 80);
              v721 = *(a1 + 1524);
              v719 = (a1 + 16);
              v726 = *(a1 + 144);
              v723 = *(a1 + 148);
              if ( v311 >= 1 )
              {
                v514 = v309;
                goto LABEL_484;
              }
              v515 = 0;
              v132 = v309;
              goto LABEL_485;
            case 936:
              v302 = *(a1 + 216);
              v301 = *(a1 + 224);
              v303 = *(a1 + 248);
              v304 = *v301;
              *(a1 + 16) = v302;
              *(a1 + 24) = v302;
              *(a1 + 48) = v303;
              *(a1 + 32) = &v302[v304];
              *(a1 + 40) = v304;
              if ( !v303 && !v304 )
              {
                v305 = v302;
                v306 = v302;
                goto LABEL_230;
              }
              v427 = *(a1 + 1580);
              v509 = *(a1 + 1584);
              v510 = *(a1 + 1592);
              v725 = *(a1 + 1516);
              LODWORD(v115) = *(a1 + 1512);
              v118 = *(a1 + 1528);
              v121 = *(a1 + 1488);
              n = *(a1 + 1520);
              v174 = *(a1 + 72);
              v175 = *(a1 + 80);
              v721 = *(a1 + 1524);
              v719 = (a1 + 16);
              v726 = *(a1 + 144);
              v723 = *(a1 + 148);
              if ( v304 >= 1 )
              {
                v511 = v302;
                goto LABEL_480;
              }
              v512 = 0;
              v132 = v302;
              goto LABEL_481;
            case 945:
              v325 = *(a1 + 216);
              v326 = *(a1 + 224);
              v327 = *(a1 + 248);
              v328 = *v326;
              *(a1 + 16) = v325;
              *(a1 + 24) = v325;
              v329 = v325;
              *(a1 + 48) = v327;
              v330 = &v328[v325];
              *(a1 + 32) = v330;
              *(a1 + 40) = v328;
              if ( !v327 && !v328 )
              {
                v331 = v329;
                v332 = v329;
                goto LABEL_987;
              }
              v526 = *(a1 + 160);
              v427 = *(a1 + 1580);
              v725 = *(a1 + 1516);
              v509 = *(a1 + 1584);
              v527 = *(a1 + 1588);
              LODWORD(v115) = *(a1 + 1512);
              n = *(a1 + 1520);
              v528 = *(a1 + 1528);
              v174 = *(a1 + 72);
              v175 = *(a1 + 80);
              v721 = *(a1 + 1524);
              v719 = v6;
              v121 = *(a1 + 1488);
              v132 = v329;
              v726 = *(a1 + 144);
              v723 = *(a1 + 148);
              v529 = *(v526 + 64);
              if ( v329 >= v330 )
                goto LABEL_497;
              goto LABEL_984;
            default:
              return *(a1 + 312);
          }
      }
    }
    switch ( v3 )
    {
      case 1054:
        v57 = *(a1 + 216);
        v8 = *(a1 + 224);
        v58 = *(a1 + 248);
        v59 = *v8;
        *(a1 + 16) = v57;
        *(a1 + 24) = v57;
        *(a1 + 48) = v58;
        *(a1 + 32) = &v57[v59];
        *(a1 + 40) = v59;
        if ( !v58 && !v59 )
        {
          v60 = v57;
          v61 = v57;
          goto LABEL_54;
        }
        v115 = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v121 = *(a1 + 1488);
        v725 = *(a1 + 1516);
        v174 = *(a1 + 72);
        v175 = *(a1 + 80);
        n = *(a1 + 1520);
        v719 = (a1 + 16);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        if ( v59 >= 1 )
        {
          v185 = v57 + 1;
          v184 = *v57;
          goto LABEL_137;
        }
        v184 = 0;
        v132 = v57;
        goto LABEL_138;
      case 1055:
      case 1056:
      case 1057:
      case 1058:
      case 1059:
      case 1060:
      case 1061:
      case 1062:
      case 1063:
      case 1064:
      case 1065:
      case 1066:
      case 1067:
      case 1068:
      case 1069:
      case 1070:
      case 1071:
      case 1072:
      case 1073:
      case 1075:
      case 1076:
      case 1077:
      case 1078:
      case 1079:
      case 1081:
      case 1084:
      case 1085:
      case 1086:
      case 1087:
      case 1088:
      case 1089:
      case 1090:
      case 1091:
      case 1092:
      case 1093:
      case 1094:
      case 1095:
      case 1096:
      case 1097:
      case 1098:
      case 1099:
      case 1100:
      case 1101:
      case 1102:
      case 1103:
      case 1104:
      case 1105:
      case 1106:
      case 1107:
      case 1108:
      case 1109:
      case 1111:
      case 1112:
      case 1113:
      case 1114:
      case 1115:
        return *(a1 + 312);
      case 1074:
        v72 = *(a1 + 216);
        v73 = *(a1 + 1560);
        v74 = *(a1 + 1544);
        v75 = **(a1 + 224);
        v76 = *(a1 + 1552);
        *(a1 + 48) = *(a1 + 248);
        v77 = (v74 + v73);
        v78 = v76 - v73;
        *(a1 + 16) = v72;
        *(a1 + 24) = v72;
        *(a1 + 1544) = v74 + v73;
        *(a1 + 32) = &v72[v75];
        *(a1 + 40) = v75;
        *(a1 + 1552) = v78;
        if ( !v78 )
        {
          LODWORD(v115) = *(a1 + 1512);
          v118 = *(a1 + 1528);
          v725 = *(a1 + 1516);
          v726 = *(a1 + 144);
          v719 = (a1 + 16);
          v132 = v72;
          v121 = *(a1 + 1488);
          v723 = *(a1 + 148);
          n = *(a1 + 1520);
          v174 = *(a1 + 72);
          v175 = *(a1 + 80);
          v333 = *(a1 + 312);
          v721 = *(a1 + 1524);
          goto LABEL_326;
        }
        v79 = *v1;
        v80 = *(a1 + 284);
        if ( v78 >= v79 )
          v81 = v79;
        else
          v81 = v78;
        *(a1 + 1560) = v81;
        if ( (v80 & 2) != 0 )
        {
          if ( v81 )
          {
            v341 = 0;
            while ( 1 )
            {
              v342 = &v2[v341];
              v343 = v81 - v341 >= 0x2000 ? 0x2000LL : v81 - v341;
              __memcpy(v342, &v77[v341], v343);
              v344 = lzham::adler32((*(a1 + 1544) + v341), v343, *(a1 + 208));
              v81 = *(a1 + 1560);
              v341 += v343;
              *(a1 + 208) = v344;
              if ( v81 <= v341 )
                break;
              v2 = *(a1 + 232);
              v77 = *(a1 + 1544);
            }
          }
        }
        else
        {
          __memcpy(v2, v77, v81);
        }
        **(a1 + 224) = *(a1 + 24) - *(a1 + 16);
        **(a1 + 240) = *(a1 + 1560);
        v345 = *(a1 + 1560);
        v346 = 1074;
        goto LABEL_535;
      case 1080:
        v62 = *(a1 + 216);
        v8 = *(a1 + 224);
        v63 = *(a1 + 248);
        v64 = *v8;
        *(a1 + 16) = v62;
        *(a1 + 24) = v62;
        *(a1 + 48) = v63;
        *(a1 + 32) = &v62[v64];
        *(a1 + 40) = v64;
        if ( !v63 && !v64 )
        {
          v65 = v62;
          v66 = v62;
          goto LABEL_58;
        }
        LODWORD(v115) = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v121 = *(a1 + 1488);
        v725 = *(a1 + 1516);
        v174 = *(a1 + 72);
        v175 = *(a1 + 80);
        n = *(a1 + 1520);
        v719 = (a1 + 16);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        if ( v64 >= 1 )
        {
          v187 = v62;
          goto LABEL_143;
        }
        v188 = 0;
        v132 = v62;
        goto LABEL_145;
      case 1082:
        v82 = *(a1 + 216);
        v8 = *(a1 + 224);
        v83 = *(a1 + 248);
        v84 = *v8;
        *(a1 + 16) = v82;
        *(a1 + 24) = v82;
        *(a1 + 48) = v83;
        *(a1 + 32) = &v82[v84];
        *(a1 + 40) = v84;
        if ( !v83 && !v84 )
        {
          v85 = v82;
          v86 = v82;
          goto LABEL_72;
        }
        LODWORD(v115) = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v121 = *(a1 + 1488);
        v725 = *(a1 + 1516);
        v174 = *(a1 + 72);
        v175 = *(a1 + 80);
        n = *(a1 + 1520);
        v719 = (a1 + 16);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        if ( v84 >= 1 )
        {
          v192 = v82;
          goto LABEL_162;
        }
        v203 = 0;
        v132 = v82;
        goto LABEL_164;
      case 1083:
        v67 = *(a1 + 216);
        v8 = *(a1 + 224);
        v68 = *(a1 + 248);
        v69 = *v8;
        *(a1 + 16) = v67;
        *(a1 + 24) = v67;
        *(a1 + 48) = v68;
        *(a1 + 32) = &v67[v69];
        *(a1 + 40) = v69;
        if ( !v68 && !v69 )
        {
          v70 = v67;
          v71 = v67;
          goto LABEL_62;
        }
        LODWORD(v115) = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v121 = *(a1 + 1488);
        v725 = *(a1 + 1516);
        jj = *(a1 + 80);
        v719 = (a1 + 16);
        n = *(a1 + 1520);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        v194 = *(a1 + 72);
        if ( v69 >= 1 )
        {
          v71 = v67;
          goto LABEL_153;
        }
        v195 = 0;
        v132 = v67;
        goto LABEL_155;
      case 1110:
      case 1116:
        **(a1 + 224) = 0;
        *v1 = 0;
        result = *(a1 + 312);
        v17 = 1116;
        goto LABEL_331;
      default:
        if ( v3 == 976 )
          goto LABEL_748;
        if ( v3 != 1002 )
          return *(a1 + 312);
        v36 = *(a1 + 216);
        v37 = *(a1 + 1560);
        v38 = *(a1 + 1544);
        v39 = **(a1 + 224);
        v40 = *(a1 + 1552);
        *(a1 + 48) = *(a1 + 248);
        v41 = (v38 + v37);
        v42 = v40 - v37;
        *(a1 + 16) = v36;
        *(a1 + 24) = v36;
        *(a1 + 1544) = v38 + v37;
        *(a1 + 32) = &v36[v39];
        *(a1 + 40) = v39;
        *(a1 + 1552) = v42;
        if ( v42 )
        {
          v43 = *v1;
          v44 = *(a1 + 284);
          if ( v42 >= v43 )
            v45 = v43;
          else
            v45 = v42;
          *(a1 + 1560) = v45;
          if ( (v44 & 2) != 0 )
          {
            if ( v45 )
            {
              v420 = 0;
              while ( 1 )
              {
                v421 = &v2[v420];
                v422 = v45 - v420 >= 0x2000 ? 0x2000LL : v45 - v420;
                __memcpy(v421, &v41[v420], v422);
                v423 = lzham::adler32((*(a1 + 1544) + v420), v422, *(a1 + 208));
                v45 = *(a1 + 1560);
                v420 += v422;
                *(a1 + 208) = v423;
                if ( v45 <= v420 )
                  break;
                v2 = *(a1 + 232);
                v41 = *(a1 + 1544);
              }
            }
          }
          else
          {
            __memcpy(v2, v41, v45);
          }
          **(a1 + 224) = *(a1 + 24) - *(a1 + 16);
          **(a1 + 240) = *(a1 + 1560);
          v345 = *(a1 + 1560);
          v346 = 1002;
          goto LABEL_535;
        }
        v334 = *(a1 + 1580);
        v115 = *(a1 + 1512);
        v725 = *(a1 + 1516);
        v118 = *(a1 + 1528);
        v174 = *(a1 + 72);
        v175 = *(a1 + 80);
        n = *(a1 + 1520);
        v335 = v334 - 1;
        v719 = (a1 + 16);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        if ( v334 == 1 )
        {
          v121 = 0;
          v132 = v36;
        }
        else
        {
          v336 = *(a1 + 1600);
          v337 = 0;
          do
          {
            v339 = *v336++;
            v338 = v339;
            v340 = v337++;
            if ( v336 == &v2[v4] )
              v336 = v2;
            v2[v340] = v338;
          }
          while ( v335 != v337 );
          v121 = v337;
          v132 = v36;
        }
        break;
    }
    goto LABEL_729;
  }
  if ( v3 <= 430 )
  {
    if ( v3 > 369 )
    {
      if ( v3 == 370 )
      {
        v179 = *(a1 + 216);
        v8 = *(a1 + 224);
        v180 = *(a1 + 248);
        v181 = *v8;
        *(a1 + 16) = v179;
        *(a1 + 24) = v179;
        *(a1 + 48) = v180;
        *(a1 + 32) = &v179[v181];
        *(a1 + 40) = v181;
        if ( v180 || v181 )
        {
          v719 = (a1 + 16);
          v178 = *(a1 + 1512);
          v177 = *(a1 + 1524);
          v725 = *(a1 + 1516);
          v118 = *(a1 + 1528);
          v176 = *(a1 + 1488);
          j = *(a1 + 80);
          n = *(a1 + 1520);
          v173 = *(a1 + 148);
          v726 = *(a1 + 144);
          v408 = *(a1 + 72);
          if ( v181 < 1 )
          {
            v409 = 0;
            v132 = v179;
            goto LABEL_570;
          }
          v132 = v179;
          goto LABEL_372;
        }
        v182 = v179;
        v183 = v179;
LABEL_134:
        v14 = (v182 - v183);
        v15 = 370;
        goto LABEL_243;
      }
      if ( v3 == 381 )
      {
        v46 = *(a1 + 216);
        v47 = *(a1 + 224);
        v48 = *(a1 + 248);
        v49 = *v47;
        *(a1 + 16) = v46;
        *(a1 + 24) = v46;
        *(a1 + 48) = v48;
        v50 = &v46[v49];
        *(a1 + 32) = &v46[v49];
        *(a1 + 40) = v49;
        if ( v48 || (v51 = v46, v49) )
        {
          v719 = (a1 + 16);
          v413 = *(a1 + 1512);
          v177 = *(a1 + 1524);
          v725 = *(a1 + 1516);
          v118 = *(a1 + 1528);
          v176 = *(a1 + 1488);
          v174 = *(a1 + 72);
          n = *(a1 + 1520);
          v414 = *(a1 + 148);
          v175 = *(a1 + 80);
          v726 = *(a1 + 144);
          if ( v48 == 1 )
          {
            while ( v46 >= v50 )
            {
              v561 = 0;
              for ( i = v46; ; ++i )
              {
                v563 = v561 << (56 - v175);
                v175 += 8;
                v174 |= v563;
                while ( 1 )
                {
                  v564 = v175 - 8;
                  if ( v175 < 8 )
                    break;
                  v565 = HIBYTE(v174);
                  v174 <<= 8;
                  v566 = *(a1 + 1652) + 1;
                  v175 -= 8;
                  *(a1 + 1648) = v565 | (*(a1 + 1648) << 8);
                  *(a1 + 1652) = v566;
                  if ( v566 >= 4 )
                  {
                    v175 = v564;
                    v132 = i;
LABEL_383:
                    if ( lzham::adler32(*(a1 + 296), *(a1 + 288), 1u) != *(a1 + 1648) )
                      return 13;
                    v178 = v413;
                    v173 = v414;
LABEL_575:
                    v553 = *(a1 + 304);
                    v713 = v176;
                    v554 = v178;
                    v723 = v173;
                    v721 = v177;
                    if ( *(a1 + 304) )
                    {
                      v555 = *(a1 + 308);
                    }
                    else
                    {
                      v556 = *(a1 + 280);
                      if ( !v556 )
                        v556 = 8;
                      if ( v556 >= 0x14 )
                        v556 = 20;
                      v557 = (&lzham::g_table_update_settings + 4 * v556 - 4);
                      v553 = *v557;
                      v555 = v557[1];
                    }
                    if ( (lzham::raw_quasi_adaptive_huffman_data_model::init2(a1 + 320, 0, 256, v553, v555, 0) & 1) != 0
                      && (lzham::raw_quasi_adaptive_huffman_data_model::assign(a1 + 448, a1 + 320) & 1) != 0
                      && (lzham::raw_quasi_adaptive_huffman_data_model::init2(
                            a1 + 576,
                            0,
                            (8 * *(a1 + 12) - 6),
                            v553,
                            v555,
                            0)
                        & 1) != 0
                      && (lzham::raw_quasi_adaptive_huffman_data_model::init2(a1 + 704, 0, 257, v553, v555, 0) & 1) != 0
                      && (lzham::raw_quasi_adaptive_huffman_data_model::assign(a1 + 832, a1 + 704) & 1) != 0
                      && (lzham::raw_quasi_adaptive_huffman_data_model::init2(a1 + 960, 0, 250, v553, v555, 0) & 1) != 0
                      && (lzham::raw_quasi_adaptive_huffman_data_model::assign(a1 + 1088, a1 + 960) & 1) != 0 )
                    {
                      v558 = lzham::raw_quasi_adaptive_huffman_data_model::init2(a1 + 1216, 0, 16, v553, v555, 0);
                      v121 = v713;
                      v4 = v720;
                      v115 = v554;
                      if ( (v558 & 1) != 0 )
                        goto LABEL_311;
                    }
                    return 4;
                  }
                }
                v46 = v50;
                if ( i == v50 )
                  break;
LABEL_602:
                v562 = *i;
                v561 = v562;
              }
            }
            i = v46;
            goto LABEL_602;
          }
          if ( v49 < 1 )
          {
            v415 = 0;
            v132 = v46;
            goto LABEL_380;
          }
          v132 = v46;
          do
          {
            v416 = *v132++;
            v415 = v416;
LABEL_380:
            v417 = v415 << (56 - v175);
            v175 += 8;
            v174 |= v417;
            while ( v175 > 7 )
            {
              v418 = HIBYTE(v174);
              v174 <<= 8;
              v419 = *(a1 + 1652) + 1;
              v175 -= 8;
              *(a1 + 1648) = v418 | (*(a1 + 1648) << 8);
              *(a1 + 1652) = v419;
              if ( v419 >= 4 )
                goto LABEL_383;
            }
          }
          while ( v132 != v50 );
          v51 = v50;
          *(a1 + 72) = v174;
          *(a1 + 80) = v175;
          *(a1 + 24) = v50;
        }
        *v47 = v51 - v46;
        *v1 = 0;
        *a1 = 381;
        return 2;
      }
    }
    else
    {
      if ( !v3 )
      {
        if ( (lzham::symbol_codec::start_decoding(a1 + 16, *(a1 + 216), **(a1 + 224), *(a1 + 248), 0, 0) & 1) != 0 )
        {
          v719 = v6;
          n = 0;
          v725 = 0;
          v173 = *(a1 + 148);
          v174 = *(a1 + 72);
          v175 = *(a1 + 80);
          v132 = *(a1 + 24);
          v726 = *(a1 + 144);
          v176 = 0;
          v118 = 0;
          v177 = 0;
          v178 = 0;
          if ( (*(a1 + 284) & 4) != 0 )
            goto LABEL_594;
          goto LABEL_575;
        }
        return 4;
      }
      if ( v3 == 369 )
      {
        v26 = *(a1 + 216);
        v8 = *(a1 + 224);
        v27 = *(a1 + 248);
        v28 = *v8;
        *(a1 + 16) = v26;
        *(a1 + 24) = v26;
        *(a1 + 48) = v27;
        *(a1 + 32) = &v26[v28];
        *(a1 + 40) = v28;
        if ( !v27 && !v28 )
        {
          v29 = v26;
          v30 = v26;
LABEL_24:
          v14 = (v29 - v30);
          v15 = 369;
          goto LABEL_243;
        }
        v719 = (a1 + 16);
        v178 = *(a1 + 1512);
        v177 = *(a1 + 1524);
        v725 = *(a1 + 1516);
        v118 = *(a1 + 1528);
        v176 = *(a1 + 1488);
        v174 = *(a1 + 72);
        n = *(a1 + 1520);
        v173 = *(a1 + 148);
        v175 = *(a1 + 80);
        v726 = *(a1 + 144);
        if ( v28 < 1 )
        {
          v411 = 0;
          v132 = v26;
          goto LABEL_593;
        }
        v132 = v26;
LABEL_375:
        v412 = *v132++;
        v411 = v412;
LABEL_593:
        while ( 1 )
        {
          v559 = v411 << (56 - v175);
          v175 += 8;
          v174 |= v559;
LABEL_594:
          if ( v175 > 7 )
            break;
          v29 = v132;
          if ( v132 != *(a1 + 32) )
            goto LABEL_375;
          if ( *(a1 + 48) != 1 )
          {
            v30 = *(a1 + 16);
            v8 = *(a1 + 224);
            *(a1 + 72) = v174;
            *(a1 + 144) = v726;
            *(a1 + 148) = v173;
            *(a1 + 80) = v175;
            *(a1 + 24) = v132;
            *(a1 + 1512) = v178;
            *(a1 + 1516) = v725;
            *(a1 + 1524) = v177;
            *(a1 + 1528) = v118;
            *(a1 + 1488) = v176;
            *(a1 + 1520) = n;
            v1 = *(a1 + 240);
            goto LABEL_24;
          }
          v411 = 0;
        }
        v408 = v174 << 8;
        *(a1 + 1640) = HIBYTE(v174);
        for ( j = v175 - 8; j <= 7; v408 |= v551 )
        {
          v182 = v132;
          if ( v132 == *(a1 + 32) )
          {
            if ( *(a1 + 48) != 1 )
            {
              *(a1 + 72) = v408;
              *(a1 + 80) = j;
              v8 = *(a1 + 224);
              *(a1 + 144) = v726;
              *(a1 + 148) = v173;
              v183 = *(a1 + 16);
              *(a1 + 24) = v132;
              *(a1 + 1512) = v178;
              *(a1 + 1516) = v725;
              *(a1 + 1524) = v177;
              *(a1 + 1528) = v118;
              *(a1 + 1488) = v176;
              *(a1 + 1520) = n;
              v1 = *(a1 + 240);
              goto LABEL_134;
            }
            v409 = 0;
          }
          else
          {
LABEL_372:
            v410 = *v132++;
            v409 = v410;
          }
LABEL_570:
          v551 = v409 << (56 - j);
          j += 8;
        }
        v552 = *(a1 + 1640);
        result = 11;
        *(a1 + 1644) = HIBYTE(v408);
        if ( (v552 & 0xF) != 0xE || (HIBYTE(v408) | (v552 << 8)) % 0x1F )
          return result;
        if ( (v408 & 0x2000000000000000LL) != 0 )
          return 12;
        v175 = j - 8;
        v174 = v408 << 8;
        goto LABEL_575;
      }
    }
    return *(a1 + 312);
  }
  if ( v3 <= 624 )
  {
    switch ( v3 )
    {
      case 431:
        v9 = *(a1 + 216);
        v8 = *(a1 + 224);
        v10 = *(a1 + 248);
        v11 = *v8;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v10;
        *(a1 + 32) = &v9[v11];
        *(a1 + 40) = v11;
        if ( !v10 && !v11 )
        {
          v12 = v9;
          v13 = v9;
          goto LABEL_11;
        }
        v115 = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v121 = *(a1 + 1488);
        v725 = *(a1 + 1516);
        v174 = *(a1 + 72);
        v175 = *(a1 + 80);
        n = *(a1 + 1520);
        v719 = (a1 + 16);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        if ( v11 >= 1 )
        {
          v347 = v9;
          goto LABEL_265;
        }
        v348 = 0;
        v132 = v9;
        goto LABEL_266;
      case 437:
        v97 = *(a1 + 216);
        v8 = *(a1 + 224);
        v98 = *(a1 + 248);
        v99 = *v8;
        *(a1 + 16) = v97;
        *(a1 + 24) = v97;
        *(a1 + 48) = v98;
        *(a1 + 32) = &v97[v99];
        *(a1 + 40) = v99;
        if ( !v98 && !v99 )
        {
          v100 = v97;
          v101 = v97;
          goto LABEL_83;
        }
        v115 = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v121 = *(a1 + 1488);
        v725 = *(a1 + 1516);
        v174 = *(a1 + 72);
        v175 = *(a1 + 80);
        n = *(a1 + 1520);
        v719 = (a1 + 16);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        if ( v99 >= 1 )
        {
          v350 = v97;
          goto LABEL_271;
        }
        v351 = 0;
        v132 = v97;
        goto LABEL_272;
      case 445:
        v107 = *(a1 + 216);
        v8 = *(a1 + 224);
        v108 = *(a1 + 248);
        v109 = *v8;
        *(a1 + 16) = v107;
        *(a1 + 24) = v107;
        *(a1 + 48) = v108;
        *(a1 + 32) = &v107[v109];
        *(a1 + 40) = v109;
        if ( !v108 && !v109 )
        {
          v110 = v107;
          v111 = v107;
          goto LABEL_91;
        }
        v115 = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v121 = *(a1 + 1488);
        v725 = *(a1 + 1516);
        v353 = *(a1 + 72);
        v354 = *(a1 + 80);
        n = *(a1 + 1520);
        v719 = (a1 + 16);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        if ( v109 >= 1 )
        {
          v372 = v107;
          goto LABEL_299;
        }
        v373 = 0;
        v132 = v107;
        goto LABEL_300;
      case 447:
        v148 = *(a1 + 216);
        v8 = *(a1 + 224);
        v149 = *(a1 + 248);
        v150 = *v8;
        *(a1 + 16) = v148;
        *(a1 + 24) = v148;
        *(a1 + 48) = v149;
        *(a1 + 32) = &v148[v150];
        *(a1 + 40) = v150;
        if ( !v149 && !v150 )
        {
          v151 = v148;
          v152 = v148;
          goto LABEL_113;
        }
        v115 = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v121 = *(a1 + 1488);
        v725 = *(a1 + 1516);
        v353 = *(a1 + 72);
        v354 = *(a1 + 80);
        n = *(a1 + 1520);
        v719 = (a1 + 16);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        if ( v150 >= 1 )
        {
          v389 = v148;
          goto LABEL_347;
        }
        v390 = 0;
        v132 = v148;
        goto LABEL_348;
      case 453:
        goto LABEL_324;
      case 456:
        v153 = *(a1 + 216);
        v8 = *(a1 + 224);
        v154 = *(a1 + 248);
        v155 = *v8;
        *(a1 + 16) = v153;
        *(a1 + 24) = v153;
        *(a1 + 48) = v154;
        *(a1 + 32) = &v153[v155];
        *(a1 + 40) = v155;
        if ( !v154 && !v155 )
        {
          v156 = v153;
          v157 = v153;
          goto LABEL_117;
        }
        v115 = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v121 = *(a1 + 1488);
        v725 = *(a1 + 1516);
        v376 = *(a1 + 80);
        v719 = (a1 + 16);
        n = *(a1 + 1520);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        v375 = *(a1 + 72);
        if ( v155 >= 1 )
        {
          v392 = v153;
          goto LABEL_353;
        }
        v393 = 0;
        v132 = v153;
        goto LABEL_354;
      case 462:
        goto LABEL_319;
      case 473:
        v138 = *(a1 + 216);
        v139 = *(a1 + 1560);
        v140 = *(a1 + 1544);
        v141 = **(a1 + 224);
        v142 = *(a1 + 1552);
        *(a1 + 48) = *(a1 + 248);
        v143 = (v140 + v139);
        v144 = v142 - v139;
        *(a1 + 16) = v138;
        *(a1 + 24) = v138;
        *(a1 + 1544) = v140 + v139;
        *(a1 + 32) = &v138[v141];
        *(a1 + 40) = v141;
        *(a1 + 1552) = v144;
        if ( v144 )
        {
          v145 = *v1;
          v146 = *(a1 + 284);
          if ( v144 >= v145 )
            v147 = v145;
          else
            v147 = v144;
          *(a1 + 1560) = v147;
          if ( (v146 & 2) != 0 )
          {
            if ( v147 )
            {
              v539 = 0;
              while ( 1 )
              {
                v540 = &v2[v539];
                v541 = v147 - v539 >= 0x2000 ? 0x2000LL : v147 - v539;
                __memcpy(v540, &v143[v539], v541);
                v542 = lzham::adler32((*(a1 + 1544) + v539), v541, *(a1 + 208));
                v147 = *(a1 + 1560);
                v539 += v541;
                *(a1 + 208) = v542;
                if ( v147 <= v539 )
                  break;
                v2 = *(a1 + 232);
                v143 = *(a1 + 1544);
              }
            }
          }
          else
          {
            __memcpy(v2, v143, v147);
          }
          **(a1 + 224) = *(a1 + 24) - *(a1 + 16);
          **(a1 + 240) = *(a1 + 1560);
          v345 = *(a1 + 1560);
          v346 = 473;
          goto LABEL_535;
        }
        v115 = *(a1 + 1512);
        v128 = *(a1 + 1488);
        v118 = *(a1 + 1528);
        v725 = *(a1 + 1516);
        v129 = v4;
        v719 = (a1 + 16);
        v132 = v138;
        n = *(a1 + 1520);
        v721 = *(a1 + 1524);
LABEL_401:
        v426 = *(a1 + 144);
        v174 = *(a1 + 72);
        v175 = *(a1 + 80);
        v121 = v128;
        goto LABEL_399;
      case 496:
        v719 = (a1 + 16);
        v115 = *(a1 + 1512);
        v725 = *(a1 + 1516);
        v118 = *(a1 + 1528);
        v128 = *(a1 + 1488);
        v129 = *v1;
        n = *(a1 + 1520);
        v721 = *(a1 + 1524);
        v130 = *(a1 + 248);
        v131 = **(a1 + 224);
        v132 = *(a1 + 216);
        *(a1 + 16) = v132;
        *(a1 + 24) = v132;
        *(a1 + 48) = v130;
        *(a1 + 32) = &v132[v131];
        *(a1 + 40) = v131;
        goto LABEL_401;
      case 517:
        v102 = *(a1 + 216);
        v8 = *(a1 + 224);
        v103 = *(a1 + 248);
        v104 = *v8;
        *(a1 + 16) = v102;
        *(a1 + 24) = v102;
        *(a1 + 48) = v103;
        *(a1 + 32) = &v102[v104];
        *(a1 + 40) = v104;
        if ( !v103 && !v104 )
        {
          v105 = v102;
          v106 = v102;
          goto LABEL_87;
        }
        v358 = *(a1 + 1608);
        v115 = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v725 = *(a1 + 1516);
        v121 = *(a1 + 1488);
        v174 = *(a1 + 72);
        v175 = *(a1 + 80);
        n = *(a1 + 1520);
        v719 = (a1 + 16);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        if ( v104 >= 1 )
        {
          v359 = v102;
          goto LABEL_283;
        }
        v360 = 0;
        v132 = v102;
        goto LABEL_284;
      case 520:
        v133 = *(a1 + 216);
        v8 = *(a1 + 224);
        v134 = *(a1 + 248);
        v135 = *v8;
        *(a1 + 16) = v133;
        *(a1 + 24) = v133;
        *(a1 + 48) = v134;
        *(a1 + 32) = &v133[v135];
        *(a1 + 40) = v135;
        if ( !v134 && !v135 )
        {
          v136 = v133;
          v137 = v133;
          goto LABEL_103;
        }
        LODWORD(v362) = *(a1 + 1608);
        v115 = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v725 = *(a1 + 1516);
        v121 = *(a1 + 1488);
        kk = *(a1 + 80);
        n = *(a1 + 1520);
        v719 = (a1 + 16);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        v363 = *(a1 + 72);
        if ( v135 >= 1 )
          goto LABEL_341;
        v387 = 0;
        v132 = v133;
        goto LABEL_342;
      case 530:
        goto LABEL_296;
      case 536:
        v123 = *(a1 + 216);
        v8 = *(a1 + 224);
        v124 = *(a1 + 248);
        v125 = *v8;
        *(a1 + 16) = v123;
        *(a1 + 24) = v123;
        *(a1 + 48) = v124;
        *(a1 + 32) = &v123[v125];
        *(a1 + 40) = v125;
        if ( !v124 && !v125 )
        {
          v126 = v123;
          v127 = v123;
          goto LABEL_98;
        }
        v114 = *(a1 + 1608);
        v115 = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v725 = *(a1 + 1516);
        v121 = *(a1 + 1488);
        v367 = *(a1 + 80);
        n = *(a1 + 1520);
        v719 = (a1 + 16);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        v366 = *(a1 + 72);
        if ( v125 >= 1 )
        {
          v383 = v123;
          goto LABEL_334;
        }
        v384 = 0;
        v132 = v123;
        goto LABEL_335;
      case 551:
        goto LABEL_394;
      case 559:
        v87 = *(a1 + 216);
        v88 = *(a1 + 1560);
        v89 = *(a1 + 1544);
        v90 = **(a1 + 224);
        v91 = *(a1 + 1552);
        *(a1 + 48) = *(a1 + 248);
        v92 = (v89 + v88);
        v93 = v91 - v88;
        *(a1 + 16) = v87;
        *(a1 + 24) = v87;
        *(a1 + 1544) = v89 + v88;
        *(a1 + 32) = &v87[v90];
        *(a1 + 40) = v90;
        *(a1 + 1552) = v93;
        if ( v93 )
        {
          v94 = *v1;
          v95 = *(a1 + 284);
          if ( v93 >= v94 )
            v96 = v94;
          else
            v96 = v93;
          *(a1 + 1560) = v96;
          if ( (v95 & 2) != 0 )
          {
            if ( v96 )
            {
              v535 = 0;
              while ( 1 )
              {
                v536 = &v2[v535];
                v537 = v96 - v535 >= 0x2000 ? 0x2000LL : v96 - v535;
                __memcpy(v536, &v92[v535], v537);
                v538 = lzham::adler32((*(a1 + 1544) + v535), v537, *(a1 + 208));
                v96 = *(a1 + 1560);
                v535 += v537;
                *(a1 + 208) = v538;
                if ( v96 <= v535 )
                  break;
                v2 = *(a1 + 232);
                v92 = *(a1 + 1544);
              }
            }
          }
          else
          {
            __memcpy(v2, v92, v96);
          }
          **(a1 + 224) = *(a1 + 24) - *(a1 + 16);
          **(a1 + 240) = *(a1 + 1560);
          v345 = *(a1 + 1560);
          v346 = 559;
          goto LABEL_535;
        }
        v115 = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v725 = *(a1 + 1516);
        v369 = *(a1 + 72);
        v368 = *(a1 + 80);
        v719 = (a1 + 16);
        n = *(a1 + 1520);
        v121 = 0;
        v132 = v87;
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v723 = *(a1 + 148);
        v114 = *(a1 + 1608) - 1;
        if ( *(a1 + 1608) != 1 )
          goto LABEL_292;
        break;
      case 584:
        goto LABEL_94;
      case 588:
        v719 = (a1 + 16);
        v112 = *(a1 + 248);
        v725 = *(a1 + 1516);
        v113 = *(a1 + 1488);
        v114 = *(a1 + 1608);
        v115 = *(a1 + 1512);
        n = *(a1 + 1520);
        v117 = *(a1 + 216);
        v116 = *(a1 + 224);
        v721 = *(a1 + 1524);
        v118 = *(a1 + 1528);
        v119 = 0;
        v120 = *v116;
        *(a1 + 16) = v117;
        *(a1 + 24) = v117;
        *(a1 + 48) = v112;
        v121 = v113;
        *(a1 + 32) = v117 + v120;
        *(a1 + 40) = v120;
        v122 = *v116;
        if ( !*v116 )
          goto LABEL_93;
        goto LABEL_859;
      case 608:
        goto LABEL_866;
      default:
        return *(a1 + 312);
    }
LABEL_396:
    v129 = v4;
    goto LABEL_397;
  }
  if ( v3 <= 650 )
  {
    if ( v3 == 625 )
    {
      v158 = *(a1 + 216);
      v159 = *(a1 + 1560);
      v160 = *(a1 + 1544);
      v161 = **(a1 + 224);
      v162 = *(a1 + 1552);
      *(a1 + 48) = *(a1 + 248);
      v163 = (v160 + v159);
      v164 = v162 - v159;
      *(a1 + 16) = v158;
      *(a1 + 24) = v158;
      *(a1 + 1544) = v160 + v159;
      *(a1 + 32) = &v158[v161];
      *(a1 + 40) = v161;
      *(a1 + 1552) = v164;
      if ( v164 )
      {
        v165 = *v1;
        v166 = *(a1 + 284);
        if ( v164 >= v165 )
          v167 = v165;
        else
          v167 = v164;
        *(a1 + 1560) = v167;
        if ( (v166 & 2) != 0 )
        {
          if ( v167 )
          {
            v543 = 0;
            while ( 1 )
            {
              v544 = &v2[v543];
              v545 = v167 - v543 >= 0x2000 ? 0x2000LL : v167 - v543;
              __memcpy(v544, &v163[v543], v545);
              v546 = lzham::adler32((*(a1 + 1544) + v543), v545, *(a1 + 208));
              v167 = *(a1 + 1560);
              v543 += v545;
              *(a1 + 208) = v546;
              if ( v167 <= v543 )
                break;
              v2 = *(a1 + 232);
              v163 = *(a1 + 1544);
            }
          }
        }
        else
        {
          __memcpy(v2, v163, v167);
        }
        **(a1 + 224) = *(a1 + 24) - *(a1 + 16);
        **(a1 + 240) = *(a1 + 1560);
        v345 = *(a1 + 1560);
        v346 = 625;
LABEL_535:
        *a1 = v346;
        return v345 == 0;
      }
      v114 = *(a1 + 1608);
      v115 = *(a1 + 1512);
      v118 = *(a1 + 1528);
      v725 = *(a1 + 1516);
      v129 = v4;
      v719 = (a1 + 16);
      v121 = 0;
      n = *(a1 + 1520);
      v425 = v158;
      v721 = *(a1 + 1524);
      if ( !v114 )
        goto LABEL_398;
      while ( 1 )
      {
LABEL_858:
        v116 = *(a1 + 224);
        v4 = v129;
        v119 = &v425[-*(a1 + 16)];
        v122 = *v116 - v119;
        if ( !v122 )
        {
LABEL_93:
          *v116 = v119;
          **(a1 + 240) = 0;
          if ( *(a1 + 248) )
          {
LABEL_94:
            *a1 = 584;
            return 6;
          }
          else
          {
            *(a1 + 1608) = v114;
            *(a1 + 1512) = v115;
            *(a1 + 1528) = v118;
            *(a1 + 1516) = v725;
            *(a1 + 1488) = v121;
            *(a1 + 1520) = n;
            *(a1 + 1524) = v721;
            *a1 = 588;
            return 2;
          }
        }
LABEL_859:
        v645 = v122 <= v114 ? v122 : v114;
        v646 = v121 + v645;
        if ( v4 < v646 )
          break;
        v129 = v4;
        v647 = v115;
        __memcpy(&v2[v121], &v119[*(a1 + 216)], v645);
        v648 = *(a1 + 216);
        v649 = *(a1 + 248);
        v115 = v647;
        v650 = **(a1 + 224);
        *(a1 + 16) = v648;
        *(a1 + 24) = &v119[v645 + v648];
        v114 -= v645;
        *(a1 + 32) = v648 + v650;
        *(a1 + 40) = v650;
        *(a1 + 48) = v649;
        v425 = &v119[v645 + v648];
        v121 = v646;
        if ( !v114 )
          goto LABEL_398;
      }
      *v116 = v119;
      **(a1 + 240) = 0;
LABEL_866:
      v7 = 608;
LABEL_669:
      *a1 = v7;
      return 5;
    }
    if ( v3 == 640 )
    {
      v31 = *(a1 + 216);
      v8 = *(a1 + 224);
      v32 = *(a1 + 248);
      v33 = *v8;
      *(a1 + 16) = v31;
      *(a1 + 24) = v31;
      *(a1 + 48) = v32;
      *(a1 + 32) = &v31[v33];
      *(a1 + 40) = v33;
      if ( v32 || v33 )
      {
        LODWORD(v115) = *(a1 + 1512);
        v118 = *(a1 + 1528);
        v121 = *(a1 + 1488);
        v725 = *(a1 + 1516);
        v174 = *(a1 + 72);
        v175 = *(a1 + 80);
        n = *(a1 + 1520);
        v719 = (a1 + 16);
        v721 = *(a1 + 1524);
        v726 = *(a1 + 144);
        v358 = *(a1 + 148);
        if ( v33 < 1 )
        {
          v396 = 0;
          v132 = v31;
          goto LABEL_360;
        }
        v395 = v31;
        goto LABEL_359;
      }
      v34 = v31;
      v35 = v31;
LABEL_31:
      v14 = (v35 - v34);
      v15 = 640;
      goto LABEL_243;
    }
    return *(a1 + 312);
  }
  if ( v3 == 651 )
  {
    v168 = *(a1 + 216);
    v8 = *(a1 + 224);
    v169 = *(a1 + 248);
    v170 = *v8;
    *(a1 + 16) = v168;
    *(a1 + 24) = v168;
    *(a1 + 48) = v169;
    *(a1 + 32) = &v168[v170];
    *(a1 + 40) = v170;
    if ( v169 || v170 )
    {
      v403 = *(a1 + 1512);
      v118 = *(a1 + 1528);
      v121 = *(a1 + 1488);
      v725 = *(a1 + 1516);
      v174 = *(a1 + 72);
      v175 = *(a1 + 80);
      n = *(a1 + 1520);
      v719 = (a1 + 16);
      v721 = *(a1 + 1524);
      v726 = *(a1 + 144);
      v723 = *(a1 + 148);
      if ( v170 < 1 )
      {
        v405 = 0;
        v132 = v168;
        goto LABEL_369;
      }
      v404 = v168;
      goto LABEL_368;
    }
    v171 = v168;
    v172 = v168;
LABEL_127:
    v14 = (v172 - v171);
    v15 = 651;
    goto LABEL_243;
  }
  if ( v3 != 682 )
    return *(a1 + 312);
  v52 = *(a1 + 216);
  v8 = *(a1 + 224);
  v53 = *(a1 + 248);
  v54 = *v8;
  *(a1 + 16) = v52;
  *(a1 + 24) = v52;
  *(a1 + 48) = v53;
  *(a1 + 32) = &v52[v54];
  *(a1 + 40) = v54;
  if ( !v53 && !v54 )
  {
    v55 = v52;
    v56 = v52;
    goto LABEL_50;
  }
  v115 = *(a1 + 1512);
  v118 = *(a1 + 1528);
  v121 = *(a1 + 1488);
  v725 = *(a1 + 1516);
  v174 = *(a1 + 72);
  v175 = *(a1 + 80);
  n = *(a1 + 1520);
  v719 = (a1 + 16);
  v721 = *(a1 + 1524);
  v726 = *(a1 + 144);
  v723 = *(a1 + 148);
  if ( v54 >= 1 )
  {
    v398 = v52;
LABEL_363:
    v399 = *v398;
    v132 = v398 + 1;
    goto LABEL_364;
  }
  v399 = 0;
  v132 = v52;
LABEL_364:
  while ( 1 )
  {
    v400 = v399 << (56 - v175);
    v175 += 8;
    v174 |= v400;
    if ( v175 > 7 )
      break;
LABEL_760:
    if ( v132 != *(a1 + 32) )
    {
      v398 = v132;
      goto LABEL_363;
    }
    if ( *(a1 + 48) != 1 )
    {
      v55 = *(a1 + 16);
      v8 = *(a1 + 224);
      v56 = v132;
      *(a1 + 144) = v726;
      *(a1 + 72) = v174;
      *(a1 + 80) = v175;
      *(a1 + 24) = v132;
      *(a1 + 148) = v723;
      *(a1 + 1512) = v115;
      *(a1 + 1524) = v721;
      *(a1 + 1528) = v118;
      *(a1 + 1516) = v725;
      *(a1 + 1488) = v121;
      *(a1 + 1520) = n;
      v1 = *(a1 + 240);
LABEL_50:
      v14 = (v56 - v55);
      v15 = 682;
LABEL_243:
      *v8 = v14;
      goto LABEL_244;
    }
    v4 = v720;
    v399 = 0;
  }
LABEL_365:
  v401 = HIBYTE(v174);
  v402 = *(a1 + 168);
  v174 <<= 8;
  v175 -= 8;
  v726 = v401 | (v726 << 8);
  v723 <<= 8;
  while ( 1 )
  {
    if ( !HIBYTE(v723) )
    {
      *(a1 + 168) = v402;
      if ( v175 <= 7 )
        goto LABEL_760;
      goto LABEL_365;
    }
    v598 = *v402;
    v476 = (v723 >> 11) * v598;
    v471 = v726 - v476;
    if ( v726 >= v476 )
      break;
    *v402 = v598 + ((2048 - v598) >> 5);
    if ( v4 <= v121 )
    {
      v610 = *(a1 + 224);
      *(a1 + 72) = v174;
      *(a1 + 80) = v175;
      *(a1 + 144) = v726;
      *(a1 + 148) = v476;
      v611 = *(a1 + 16);
      *(a1 + 24) = v132;
      *v610 = &v132[-v611];
      **(a1 + 240) = 0;
LABEL_4:
      v7 = 705;
      goto LABEL_669;
    }
    if ( v118 > 6 )
    {
      LODWORD(v474) = v2[v121 - v115];
      v477 = *(a1 + 512);
      v475 = v118;
      v473 = a1 + 448;
      if ( v175 <= 23 )
      {
        v247 = *(a1 + 32);
        if ( (v132 + 4) >= v247 )
        {
          v4 = v720;
          while ( v175 <= 23 )
          {
            if ( !*(a1 + 48) )
            {
              v248 = *(a1 + 16);
              v243 = *(a1 + 224);
              *(a1 + 160) = v473;
              *(a1 + 144) = v726;
              *(a1 + 148) = v476;
              *(a1 + 72) = v174;
              *(a1 + 80) = v175;
              *(a1 + 1516) = v725;
              *(a1 + 1524) = v721;
              v249 = v132;
              *(a1 + 24) = v132;
              *(a1 + 1520) = n;
              v1 = *(a1 + 240);
              *(a1 + 1576) = v474;
              *(a1 + 1512) = v115;
              *(a1 + 1528) = v475;
              *(a1 + 1488) = v121;
LABEL_928:
              v691 = (v249 - v248);
              v15 = 737;
              *v243 = v691;
              goto LABEL_244;
            }
            if ( v132 >= v247 )
LABEL_450:
              v478 = 0;
            else
LABEL_925:
              v478 = *v132++;
            v690 = v478 << (56 - v175);
            v175 += 8;
            v174 |= v690;
          }
        }
        else
        {
          v4 = v720;
          v612 = ((*v132 << 24) | (v132[1] << 16) | (v132[2] << 8) | v132[3]) << (32 - v175);
          v175 += 32;
          v174 |= v612;
          v132 += 4;
        }
      }
      v677 = v132;
      if ( *(v477 + 16) <= HIWORD(v174) )
      {
        v682 = *(v477 + 20) - 65;
        do
        {
          v683 = *(v477 + 4LL * (v682 + 64) + 28);
          ++v682;
        }
        while ( v683 <= HIWORD(v174) );
        v684 = *(v477 + 4LL * (v682 + 63) + 96);
        v685 = *(v477 + 184);
        v686 = v684 + (v174 >> -v682);
        if ( v686 >= *(v473 + 72) )
          v686 = 0;
        v679 = *(v685 + 2LL * v686);
        v680 = v682 + 64;
      }
      else
      {
        v678 = *(*(v477 + 168) + 4 * (v174 >> -*(v477 + 8)));
        v679 = v678;
        v680 = HIWORD(v678);
      }
      v174 <<= v680;
      v175 -= v680;
      ++*(*(v473 + 16) + 2 * v679);
      v681 = *(v473 + 84);
      *(v473 + 84) = v681 - 1;
      if ( v681 == 1 )
      {
        v717 = v121;
        v687 = v115;
        lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v473, 0xFFFFFFFF, 0);
        v4 = v720;
        v121 = v717;
        v115 = v687;
      }
      LOBYTE(v474) = v679 ^ v474;
      v132 = v677;
      v118 = v475;
    }
    else
    {
      v486 = *(a1 + 384);
      v485 = a1 + 320;
      if ( v175 <= 23 )
      {
        v270 = *(a1 + 32);
        if ( (v132 + 4) >= v270 )
        {
          while ( v175 <= 23 )
          {
            if ( !*(a1 + 48) )
            {
              v271 = *(a1 + 16);
              v266 = *(a1 + 224);
              *(a1 + 160) = v485;
              *(a1 + 144) = v726;
              *(a1 + 148) = v476;
              *(a1 + 72) = v174;
              *(a1 + 80) = v175;
              *(a1 + 1516) = v725;
              *(a1 + 1524) = v721;
              v272 = v132;
              *(a1 + 24) = v132;
              *(a1 + 1520) = n;
              v1 = *(a1 + 240);
              *(a1 + 1512) = v115;
              *(a1 + 1528) = v118;
              *(a1 + 1488) = v121;
LABEL_921:
              v689 = (v272 - v271);
              v15 = 711;
              *v266 = v689;
              goto LABEL_244;
            }
            if ( v132 >= v270 )
LABEL_455:
              v487 = 0;
            else
LABEL_918:
              v487 = *v132++;
            v688 = v487 << (56 - v175);
            v175 += 8;
            v174 |= v688;
          }
        }
        else
        {
          v599 = ((*v132 << 24) | (v132[1] << 16) | (v132[2] << 8) | v132[3]) << (32 - v175);
          v175 += 32;
          v174 |= v599;
          v132 += 4;
        }
      }
      if ( *(v486 + 16) <= HIWORD(v174) )
      {
        v657 = *(v486 + 20) - 65;
        do
        {
          v658 = *(v486 + 4LL * (v657 + 64) + 28);
          ++v657;
        }
        while ( v658 <= HIWORD(v174) );
        v659 = *(v486 + 4LL * (v657 + 63) + 96);
        v660 = *(v486 + 184);
        v661 = v659 + (v174 >> -v657);
        if ( v661 >= *(v485 + 72) )
          v661 = 0;
        v474 = *(v660 + 2LL * v661);
        v653 = v657 + 64;
      }
      else
      {
        v652 = *(*(v486 + 168) + 4 * (v174 >> -*(v486 + 8)));
        v474 = v652;
        v653 = HIWORD(v652);
      }
      v174 <<= v653;
      v175 -= v653;
      ++*(*(v485 + 16) + 2 * v474);
      v654 = *(v485 + 84);
      *(v485 + 84) = v654 - 1;
      if ( v654 == 1 )
      {
        v716 = v121;
        v655 = v4;
        v656 = v115;
        lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v485, 0xFFFFFFFF, 0);
        v121 = v716;
        v4 = v655;
        v115 = v656;
      }
    }
    v2[v121] = v474;
    v118 = lzham::s_literal_next_state[v118];
    ++v121;
    v723 = v476;
LABEL_729:
    v402 = (a1 + 2LL * v118 + 1344);
  }
  v600 = v598 - (v598 >> 5);
  v465 = v723 - v476;
  *v402 = v600;
  v469 = (a1 + 2LL * v118 + 1368);
  v427 = 1;
  while ( 1 )
  {
    v726 = v471;
    if ( HIBYTE(v465) )
      break;
    for ( *(a1 + 168) = v469; v175 <= 7; v174 |= v468 )
    {
      if ( v132 == *(a1 + 32) )
      {
        if ( *(a1 + 48) != 1 )
        {
          v240 = *(a1 + 16);
          v241 = v132;
          *(a1 + 72) = v174;
          *(a1 + 144) = v726;
          *(a1 + 148) = v465;
          v8 = *(a1 + 224);
          *(a1 + 80) = v175;
          *(a1 + 24) = v132;
          *(a1 + 1516) = v725;
          *(a1 + 1580) = v427;
          *(a1 + 1512) = v115;
          *(a1 + 1524) = v721;
          *(a1 + 1520) = n;
          v1 = *(a1 + 240);
          *(a1 + 1528) = v118;
          *(a1 + 1488) = v121;
LABEL_191:
          v14 = (v241 - v240);
          v15 = 774;
          goto LABEL_243;
        }
        v4 = v720;
        v467 = 0;
      }
      else
      {
        v466 = v132;
LABEL_446:
        v467 = *v466;
        v132 = v466 + 1;
      }
LABEL_447:
      v468 = v467 << (56 - v175);
      v175 += 8;
    }
    v469 = *(a1 + 168);
    v470 = HIBYTE(v174);
    v174 <<= 8;
    v471 = v470 | (v726 << 8);
    v175 -= 8;
    v465 <<= 8;
  }
  v601 = *v469;
  v602 = (v465 >> 11) * v601;
  v432 = v726 - v602;
  if ( v726 >= v602 )
  {
    v489 = v465 - v602;
    *v469 -= *v469 >> 5;
    for ( k = (a1 + 2LL * v118 + 1392); !HIBYTE(v489); v432 = v494 )
    {
      v488 = v721;
      for ( *(a1 + 168) = k; v175 <= 7; v174 |= v492 )
      {
        if ( v132 == *(a1 + 32) )
        {
          v613 = v488;
          if ( *(a1 + 48) != 1 )
          {
            *(a1 + 144) = v432;
            *(a1 + 148) = v489;
            v276 = *(a1 + 16);
            v8 = *(a1 + 224);
            v277 = v132;
            *(a1 + 1516) = v725;
            *(a1 + 72) = v174;
            *(a1 + 80) = v175;
            *(a1 + 24) = v132;
            *(a1 + 1520) = n;
            v1 = *(a1 + 240);
            *(a1 + 1580) = v427;
            *(a1 + 1512) = v115;
            *(a1 + 1524) = v613;
            *(a1 + 1528) = v118;
            *(a1 + 1488) = v121;
LABEL_211:
            v14 = (v277 - v276);
            v15 = 777;
            goto LABEL_243;
          }
          v4 = v720;
          v491 = 0;
        }
        else
        {
          v490 = v132;
LABEL_458:
          v491 = *v490;
          v132 = v490 + 1;
        }
LABEL_459:
        v492 = v491 << (56 - v175);
        v175 += 8;
      }
      k = *(a1 + 168);
      v494 = HIBYTE(v174) | (v432 << 8);
      v721 = v488;
      v174 <<= 8;
      v175 -= 8;
      v489 <<= 8;
    }
    v495 = *k;
    v429 = v118;
    v443 = (v489 >> 11) * v495;
    v726 = v432 - v443;
    if ( v432 < v443 )
    {
      *k = v495 + ((2048 - v495) >> 5);
      v496 = a1 + ((v429 > 6) << 7);
      v497 = *(v496 + 768);
      v498 = v496 + 704;
      if ( v175 > 23 )
        goto LABEL_786;
      v283 = *(a1 + 32);
      if ( (v132 + 4) < v283 )
      {
        v499 = ((*v132 << 24) | (v132[1] << 16) | (v132[2] << 8) | v132[3]) << (32 - v175);
        v175 += 32;
        v174 |= v499;
        v132 += 4;
LABEL_786:
        if ( *(v497 + 16) <= HIWORD(v174) )
        {
          v619 = *(v497 + 20) - 65;
          do
          {
            v620 = *(v497 + 4LL * (v619 + 64) + 28);
            ++v619;
          }
          while ( v620 <= HIWORD(v174) );
          v621 = *(v497 + 4LL * (v619 + 63) + 96);
          v622 = *(v497 + 184);
          v623 = v621 + (v174 >> -v619);
          if ( v623 >= *(v498 + 72) )
            v623 = 0;
          v616 = *(v622 + 2LL * v623);
          v617 = v619 + 64;
        }
        else
        {
          v615 = *(*(v497 + 168) + 4 * (v174 >> -*(v497 + 8)));
          v616 = v615;
          v617 = HIWORD(v615);
        }
        v174 <<= v617;
        v175 -= v617;
        ++*(*(v498 + 16) + 2 * v616);
        v618 = *(v498 + 84);
        *(v498 + 84) = v618 - 1;
        if ( v618 == 1 )
        {
          v714 = v121;
          v624 = v115;
          lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v498, 0xFFFFFFFF, 0);
          v4 = v720;
          v121 = v714;
          LODWORD(v115) = v624;
        }
        v427 = v616 + 2;
        if ( v427 == 258 )
        {
          v479 = 0;
          while ( 1 )
          {
            v481 = v175;
            while ( v481 > 0 )
            {
              v480 = 2 * v174;
              --v481;
              if ( (v174 & 0x8000000000000000LL) != 0 )
              {
                ++v479;
                v174 *= 2LL;
                if ( v479 < 3 )
                  continue;
              }
              while ( 1 )
              {
                v614 = lzham::s_huge_match_code_len[v479];
                v175 = v481 - v614;
                if ( v481 >= v614 )
                  break;
                if ( v132 == *(a1 + 32) )
                {
                  if ( *(a1 + 48) != 1 )
                  {
                    *(a1 + 144) = v432;
                    *(a1 + 148) = v443;
                    *(a1 + 1580) = v479;
                    *(a1 + 72) = v480;
                    *(a1 + 80) = v481;
                    v263 = *(a1 + 16);
                    *(a1 + 1516) = v725;
                    v8 = *(a1 + 224);
                    v264 = v132;
                    *(a1 + 1520) = n;
                    v1 = *(a1 + 240);
                    *(a1 + 24) = v132;
                    *(a1 + 1512) = v115;
                    *(a1 + 1524) = v721;
                    *(a1 + 1528) = v429;
                    *(a1 + 1488) = v121;
LABEL_204:
                    v14 = (v264 - v263);
                    v15 = 824;
                    goto LABEL_243;
                  }
                  v4 = v720;
                  v482 = 0;
                }
                else
                {
                  v260 = v132;
LABEL_452:
                  v482 = *v260;
                  v132 = v260 + 1;
                }
LABEL_453:
                v483 = v482 << (56 - v481);
                v481 += 8;
                v480 |= v483;
              }
              v174 = v480 << v614;
              v427 = lzham::s_huge_match_base_len[v479] + (v480 >> -v614);
              goto LABEL_779;
            }
            if ( v132 == *(a1 + 32) )
            {
              if ( *(a1 + 48) != 1 )
              {
                *(a1 + 144) = v432;
                *(a1 + 148) = v443;
                *(a1 + 1580) = v479;
                *(a1 + 80) = v481;
                v299 = *(a1 + 16);
                v8 = *(a1 + 224);
                *(a1 + 1516) = v725;
                v300 = v132;
                *(a1 + 72) = v174;
                *(a1 + 1520) = n;
                v1 = *(a1 + 240);
                *(a1 + 24) = v132;
                *(a1 + 1512) = v115;
                *(a1 + 1524) = v721;
                *(a1 + 1528) = v429;
                *(a1 + 1488) = v121;
LABEL_226:
                v14 = (v300 - v299);
                v15 = 819;
                goto LABEL_243;
              }
              v4 = v720;
              v568 = 0;
            }
            else
            {
              v508 = v132;
LABEL_804:
              v568 = *v508;
              v132 = v508 + 1;
            }
LABEL_805:
            v175 = v481 + 8;
            v174 |= v568 << (56 - v481);
          }
        }
LABEL_779:
        v430 = v121;
        for ( m = (a1 + 2LL * v429 + 1440); !HIBYTE(v443); v432 = v448 )
        {
          for ( *(a1 + 168) = m; v175 <= 7; v174 |= v446 )
          {
            if ( v132 == *(a1 + 32) )
            {
              if ( *(a1 + 48) != 1 )
              {
                *(a1 + 144) = v432;
                *(a1 + 148) = v443;
                v214 = *(a1 + 16);
                v8 = *(a1 + 224);
                *(a1 + 1516) = v725;
                v215 = v132;
                *(a1 + 72) = v174;
                *(a1 + 80) = v175;
                *(a1 + 1520) = n;
                v1 = *(a1 + 240);
                *(a1 + 24) = v132;
                *(a1 + 1580) = v427;
                *(a1 + 1512) = v115;
                *(a1 + 1524) = v721;
                *(a1 + 1528) = v429;
                *(a1 + 1488) = v430;
LABEL_177:
                v14 = (v215 - v214);
                v15 = 828;
                goto LABEL_243;
              }
              v4 = v720;
              v445 = 0;
            }
            else
            {
              v444 = v132;
LABEL_421:
              v445 = *v444;
              v132 = v444 + 1;
            }
LABEL_422:
            v446 = v445 << (56 - v175);
            v175 += 8;
          }
          m = *(a1 + 168);
          v448 = HIBYTE(v174) | (v432 << 8);
          v174 <<= 8;
          v175 -= 8;
          v443 <<= 8;
        }
        v570 = *m;
        v431 = (v443 >> 11) * v570;
        v726 = v432 - v431;
        if ( v432 >= v431 )
        {
          v442 = v725;
          *m -= *m >> 5;
          v723 = v443 - v431;
        }
        else
        {
          *m = v570 + ((2048 - v570) >> 5);
          v428 = n;
          v436 = (a1 + 2LL * v429 + 1464);
          for ( n = v725; !HIBYTE(v431); v432 = v437 )
          {
            for ( *(a1 + 168) = v436; v175 <= 7; v174 |= v435 )
            {
              if ( v132 == *(a1 + 32) )
              {
                if ( *(a1 + 48) != 1 )
                {
                  *(a1 + 144) = v432;
                  *(a1 + 148) = v431;
                  *(a1 + 1520) = v428;
                  v209 = *(a1 + 16);
                  v1 = *(a1 + 240);
                  *(a1 + 1516) = n;
                  v8 = *(a1 + 224);
                  v210 = v132;
                  *(a1 + 72) = v174;
                  *(a1 + 80) = v175;
                  *(a1 + 24) = v132;
                  *(a1 + 1580) = v427;
                  *(a1 + 1512) = v115;
                  *(a1 + 1524) = v721;
                  *(a1 + 1528) = v429;
                  *(a1 + 1488) = v430;
LABEL_173:
                  v14 = (v210 - v209);
                  v15 = 837;
                  goto LABEL_243;
                }
                v4 = v720;
                v434 = 0;
              }
              else
              {
                v433 = v132;
LABEL_406:
                v434 = *v433;
                v132 = v433 + 1;
              }
LABEL_407:
              v435 = v434 << (56 - v175);
              v175 += 8;
            }
            v436 = *(a1 + 168);
            v437 = HIBYTE(v174) | (v432 << 8);
            v174 <<= 8;
            v175 -= 8;
            v431 <<= 8;
          }
          v438 = *v436;
          v439 = (v431 >> 11) * v438;
          v726 = v432 - v439;
          if ( v432 < v439 )
          {
            *v436 = v438 + ((2048 - v438) >> 5);
            v440 = (v431 >> 11) * v438;
            v726 = v432;
          }
          else
          {
            v440 = v431 - v439;
            *v436 -= *v436 >> 5;
          }
          v723 = v440;
          if ( v432 < v439 )
            v441 = v428;
          else
            v441 = v721;
          if ( v432 < v439 )
            v442 = v721;
          else
            v442 = v428;
          v721 = v441;
        }
        if ( v429 >= 7 )
          v118 = 11;
        else
          v118 = 8;
        v121 = v430;
        v725 = v115;
        v115 = v442;
        goto LABEL_715;
      }
      while ( 1 )
      {
        if ( v175 > 23 )
          goto LABEL_786;
        if ( !*(a1 + 48) )
          break;
        if ( v132 >= v283 )
LABEL_470:
          v501 = 0;
        else
LABEL_939:
          v501 = *v132++;
        v694 = v501 << (56 - v175);
        v175 += 8;
        v174 |= v694;
      }
      *(a1 + 144) = v432;
      *(a1 + 148) = v443;
      v284 = *(a1 + 16);
      v279 = *(a1 + 224);
      *(a1 + 1516) = v725;
      *(a1 + 1524) = v721;
      v285 = v132;
      *(a1 + 160) = v498;
      *(a1 + 1520) = n;
      v1 = *(a1 + 240);
      *(a1 + 72) = v174;
      *(a1 + 80) = v175;
      *(a1 + 24) = v132;
      *(a1 + 1580) = v427;
      *(a1 + 1512) = v115;
      *(a1 + 1528) = v429;
      *(a1 + 1488) = v121;
LABEL_942:
      v695 = (v285 - v284);
      v15 = 810;
      *v279 = v695;
LABEL_244:
      *v1 = 0;
      *a1 = v15;
      return 2;
    }
    v452 = v489 - v443;
    *k -= *k >> 5;
    for ( ii = (a1 + 2LL * v429 + 1416); !HIBYTE(v452); v726 = v457 | (v726 << 8) )
    {
      for ( *(a1 + 168) = ii; v175 <= 7; v174 |= v455 )
      {
        if ( v132 == *(a1 + 32) )
        {
          if ( *(a1 + 48) != 1 )
          {
            v227 = *(a1 + 16);
            v228 = v132;
            *(a1 + 72) = v174;
            *(a1 + 144) = v726;
            *(a1 + 148) = v452;
            v8 = *(a1 + 224);
            *(a1 + 80) = v175;
            *(a1 + 1516) = v725;
            *(a1 + 24) = v132;
            *(a1 + 1580) = v427;
            *(a1 + 1512) = v115;
            *(a1 + 1520) = n;
            v1 = *(a1 + 240);
            *(a1 + 1524) = v721;
            *(a1 + 1528) = v429;
            *(a1 + 1488) = v121;
LABEL_184:
            v14 = (v228 - v227);
            v15 = 780;
            goto LABEL_243;
          }
          v4 = v720;
          v454 = 0;
        }
        else
        {
          v453 = v132;
LABEL_431:
          v454 = *v453;
          v132 = v453 + 1;
        }
LABEL_432:
        v455 = v454 << (56 - v175);
        v175 += 8;
      }
      ii = *(a1 + 168);
      v457 = HIBYTE(v174);
      v174 <<= 8;
      v175 -= 8;
      v452 <<= 8;
    }
    v458 = *ii;
    v459 = (v452 >> 11) * v458;
    if ( v726 >= v459 )
    {
      v723 = v452 - v459;
      *ii -= *ii >> 5;
      if ( v429 >= 7 )
        v118 = 11;
      else
        v118 = 9;
      v726 -= v459;
      goto LABEL_715;
    }
    *ii = v458 + ((2048 - v458) >> 5);
    v460 = a1 + ((v429 > 6) << 7);
    v450 = *(v460 + 768);
    v449 = v460 + 704;
    v723 = v459;
    if ( v175 <= 23 )
    {
      v221 = *(a1 + 32);
      if ( (v132 + 4) >= v221 )
      {
        while ( 1 )
        {
          if ( v175 > 23 )
            goto LABEL_683;
          if ( !*(a1 + 48) )
            break;
          if ( v132 >= v221 )
LABEL_428:
            v451 = 0;
          else
LABEL_932:
            v451 = *v132++;
          v692 = v451 << (56 - v175);
          v175 += 8;
          v174 |= v692;
        }
        v222 = *(a1 + 16);
        v217 = *(a1 + 224);
        *(a1 + 144) = v726;
        *(a1 + 1524) = v721;
        v223 = v132;
        *(a1 + 160) = v449;
        *(a1 + 148) = v723;
        *(a1 + 72) = v174;
        *(a1 + 80) = v175;
        *(a1 + 24) = v132;
        *(a1 + 1516) = v725;
        *(a1 + 1580) = v427;
        *(a1 + 1512) = v115;
        *(a1 + 1528) = v429;
        *(a1 + 1520) = n;
        v1 = *(a1 + 240);
        *(a1 + 1488) = v121;
LABEL_935:
        v693 = (v223 - v222);
        v15 = 787;
        *v217 = v693;
        goto LABEL_244;
      }
      v461 = ((*v132 << 24) | (v132[1] << 16) | (v132[2] << 8) | v132[3]) << (32 - v175);
      v175 += 32;
      v174 |= v461;
      v132 += 4;
    }
LABEL_683:
    if ( *(v450 + 16) <= HIWORD(v174) )
    {
      v575 = *(v450 + 20) - 65;
      do
      {
        v576 = *(v450 + 4LL * (v575 + 64) + 28);
        ++v575;
      }
      while ( v576 <= HIWORD(v174) );
      v577 = *(v450 + 4LL * (v575 + 63) + 96);
      v578 = *(v450 + 184);
      v579 = v577 + (v174 >> -v575);
      if ( v579 >= *(v449 + 72) )
        v579 = 0;
      v572 = *(v578 + 2LL * v579);
      v573 = v575 + 64;
    }
    else
    {
      v571 = *(*(v450 + 168) + 4 * (v174 >> -*(v450 + 8)));
      v572 = v571;
      v573 = HIWORD(v571);
    }
    v174 <<= v573;
    v175 -= v573;
    ++*(*(v449 + 16) + 2 * v572);
    v574 = *(v449 + 84);
    *(v449 + 84) = v574 - 1;
    if ( v574 == 1 )
    {
      v580 = v121;
      v581 = v4;
      v582 = v115;
      lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v449, 0xFFFFFFFF, 0);
      v4 = v581;
      v121 = v580;
      v115 = v582;
    }
    v427 = v572 + 2;
    if ( v572 == 256 )
    {
      v502 = 0;
      while ( 1 )
      {
        v503 = v175;
        while ( v503 > 0 )
        {
          v505 = 2 * v174;
          --v503;
          if ( (v174 & 0x8000000000000000LL) != 0 )
          {
            ++v502;
            v174 *= 2LL;
            if ( v502 < 3 )
              continue;
          }
          while ( 1 )
          {
            v583 = lzham::s_huge_match_code_len[v502];
            v175 = v503 - v583;
            if ( v503 >= v583 )
              break;
            if ( v132 == *(a1 + 32) )
            {
              if ( *(a1 + 48) != 1 )
              {
                *(a1 + 1580) = v502;
                *(a1 + 72) = v505;
                *(a1 + 80) = v503;
                *(a1 + 1516) = v725;
                *(a1 + 144) = v726;
                v294 = *(a1 + 16);
                *(a1 + 1520) = n;
                v8 = *(a1 + 224);
                v1 = *(a1 + 240);
                *(a1 + 148) = v723;
                v295 = v132;
                *(a1 + 24) = v132;
                *(a1 + 1512) = v115;
                *(a1 + 1524) = v721;
                *(a1 + 1528) = v429;
                *(a1 + 1488) = v121;
LABEL_222:
                v14 = (v295 - v294);
                v15 = 801;
                goto LABEL_243;
              }
              v4 = v720;
              v506 = 0;
            }
            else
            {
              v291 = v132;
LABEL_474:
              v506 = *v291;
              v132 = v291 + 1;
            }
LABEL_475:
            v507 = v506 << (56 - v503);
            v503 += 8;
            v505 |= v507;
          }
          v174 = v505 << v583;
          v427 = lzham::s_huge_match_base_len[v502] + (v505 >> -v583);
          goto LABEL_700;
        }
        if ( v132 == *(a1 + 32) )
        {
          if ( *(a1 + 48) != 1 )
          {
            *(a1 + 1580) = v502;
            *(a1 + 80) = v503;
            *(a1 + 144) = v726;
            *(a1 + 1516) = v725;
            v8 = *(a1 + 224);
            *(a1 + 148) = v723;
            v289 = *(a1 + 16);
            *(a1 + 1520) = n;
            v1 = *(a1 + 240);
            v290 = v132;
            *(a1 + 72) = v174;
            *(a1 + 24) = v132;
            *(a1 + 1512) = v115;
            *(a1 + 1524) = v721;
            *(a1 + 1528) = v429;
            *(a1 + 1488) = v121;
LABEL_218:
            v14 = (v290 - v289);
            v15 = 796;
            goto LABEL_243;
          }
          v4 = v720;
          v567 = 0;
        }
        else
        {
          v504 = v132;
LABEL_705:
          v567 = *v504;
          v132 = v504 + 1;
        }
LABEL_706:
        v175 = v503 + 8;
        v174 |= v567 << (56 - v503);
      }
    }
LABEL_700:
    if ( v429 >= 7 )
      v118 = 11;
    else
      v118 = 8;
    goto LABEL_715;
  }
  *v469 = v601 + ((2048 - v601) >> 5);
  v463 = *(a1 + 640);
  v462 = a1 + 576;
  v723 = v602;
  if ( v175 > 23 )
    goto LABEL_884;
  v234 = *(a1 + 32);
  if ( (v132 + 4) >= v234 )
  {
    while ( 1 )
    {
      if ( v175 > 23 )
        goto LABEL_884;
      if ( !*(a1 + 48) )
        break;
      if ( v132 >= v234 )
LABEL_443:
        v464 = 0;
      else
LABEL_946:
        v464 = *v132++;
      v696 = v464 << (56 - v175);
      v175 += 8;
      v174 |= v696;
    }
    v235 = *(a1 + 16);
    v230 = *(a1 + 224);
    *(a1 + 144) = v726;
    *(a1 + 1524) = v721;
    v236 = v132;
    *(a1 + 160) = v462;
    *(a1 + 148) = v723;
    *(a1 + 72) = v174;
    *(a1 + 80) = v175;
    *(a1 + 24) = v132;
    *(a1 + 1516) = v725;
    *(a1 + 1580) = v427;
    *(a1 + 1512) = v115;
    *(a1 + 1528) = v118;
    *(a1 + 1520) = n;
    v1 = *(a1 + 240);
    *(a1 + 1488) = v121;
LABEL_949:
    v697 = (v236 - v235);
    v15 = 864;
    *v230 = v697;
    goto LABEL_244;
  }
  v603 = ((*v132 << 24) | (v132[1] << 16) | (v132[2] << 8) | v132[3]) << (32 - v175);
  v175 += 32;
  v174 |= v603;
  v132 += 4;
LABEL_884:
  if ( *(v463 + 16) <= HIWORD(v174) )
  {
    v668 = *(v463 + 20) - 65;
    do
    {
      v669 = *(v463 + 4LL * (v668 + 64) + 28);
      ++v668;
    }
    while ( v669 <= HIWORD(v174) );
    v670 = *(v463 + 4LL * (v668 + 63) + 96);
    v671 = *(v463 + 184);
    v672 = v670 + (v174 >> -v668);
    if ( v672 >= *(v462 + 72) )
      v672 = 0;
    v663 = *(v671 + 2LL * v672);
    v664 = v668 + 64;
  }
  else
  {
    v662 = *(*(v463 + 168) + 4 * (v174 >> -*(v463 + 8)));
    v663 = v662;
    v664 = HIWORD(v662);
  }
  v174 <<= v664;
  v175 -= v664;
  ++*(*(v462 + 16) + 2 * v663);
  v665 = *(v462 + 84);
  *(v462 + 84) = v665 - 1;
  if ( v665 != 1 )
  {
    v666 = v663 - 2;
    if ( v663 - 2 >= 0 )
      goto LABEL_888;
LABEL_897:
    if ( v663 )
    {
      n = 1;
      v721 = 1;
      v118 = 0;
      v725 = 1;
      v115 = 1;
      goto LABEL_729;
    }
    v129 = v4;
    if ( (v175 & 7) != 0 )
    {
      while ( v175 < (v175 & 7) )
      {
        if ( v132 == *(a1 + 32) )
        {
          if ( *(a1 + 48) != 1 )
          {
            v60 = *(a1 + 16);
            v8 = *(a1 + 224);
            v61 = v132;
            *(a1 + 144) = v726;
            *(a1 + 72) = v174;
            *(a1 + 80) = v175;
            *(a1 + 24) = v132;
            *(a1 + 148) = v723;
            *(a1 + 1512) = v115;
            *(a1 + 1524) = v721;
            *(a1 + 1528) = v118;
            *(a1 + 1516) = v725;
            *(a1 + 1488) = v121;
            *(a1 + 1520) = n;
            v1 = *(a1 + 240);
LABEL_54:
            v14 = (v61 - v60);
            v15 = 1054;
            goto LABEL_243;
          }
          v4 = v720;
          v184 = 0;
        }
        else
        {
          v185 = v132 + 1;
          v184 = *v132;
          v4 = v129;
LABEL_137:
          v132 = v185;
        }
LABEL_138:
        v186 = v184 << (56 - v175);
        v129 = v4;
        v175 += 8;
        v174 |= v186;
      }
      v174 <<= v175 & 7;
      v175 -= v175 & 7;
    }
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_309:
        v333 = *(a1 + 312);
        ++*(a1 + 1508);
        if ( v333 )
        {
LABEL_326:
          if ( v333 == 3 )
          {
            if ( (v175 & 7) != 0 )
            {
              while ( 1 )
              {
                v191 = v175 - (v175 & 7);
                if ( v175 >= (v175 & 7) )
                  break;
                v187 = v132;
                if ( v132 == *(a1 + 32) )
                {
                  if ( *(a1 + 48) != 1 )
                  {
                    v66 = v132;
                    *(a1 + 24) = v132;
                    v65 = *(a1 + 16);
                    *(a1 + 144) = v726;
                    v8 = *(a1 + 224);
                    *(a1 + 72) = v174;
                    *(a1 + 80) = v175;
                    *(a1 + 148) = v723;
                    *(a1 + 1512) = v115;
                    *(a1 + 1524) = v721;
                    *(a1 + 1528) = v118;
                    *(a1 + 1516) = v725;
                    *(a1 + 1488) = v121;
                    *(a1 + 1520) = n;
                    v1 = *(a1 + 240);
LABEL_58:
                    v14 = (v66 - v65);
                    v15 = 1080;
                    goto LABEL_243;
                  }
                  v188 = 0;
                }
                else
                {
LABEL_143:
                  v189 = *v187++;
                  v188 = v189;
                }
                v132 = v187;
LABEL_145:
                v190 = v188 << (56 - v175);
                v175 += 8;
                v174 |= v190;
              }
              v174 <<= v175 & 7;
              v175 -= v175 & 7;
              if ( v191 <= 15 )
                goto LABEL_148;
            }
            else
            {
              while ( v175 <= 15 )
              {
LABEL_148:
                v192 = v132;
                if ( v132 == *(a1 + 32) )
                {
                  if ( *(a1 + 48) != 1 )
                  {
                    v86 = v132;
                    *(a1 + 24) = v132;
                    v85 = *(a1 + 16);
                    *(a1 + 144) = v726;
                    v8 = *(a1 + 224);
                    *(a1 + 72) = v174;
                    *(a1 + 80) = v175;
                    *(a1 + 148) = v723;
                    *(a1 + 1512) = v115;
                    *(a1 + 1524) = v721;
                    *(a1 + 1528) = v118;
                    *(a1 + 1516) = v725;
                    *(a1 + 1488) = v121;
                    *(a1 + 1520) = n;
                    v1 = *(a1 + 240);
LABEL_72:
                    v14 = (v86 - v85);
                    v15 = 1082;
                    goto LABEL_243;
                  }
                  v203 = 0;
                }
                else
                {
LABEL_162:
                  v204 = *v192++;
                  v203 = v204;
                }
                v132 = v192;
LABEL_164:
                v205 = v203 << (56 - v175);
                v175 += 8;
                v174 |= v205;
              }
            }
            v194 = v174 << 16;
            *(a1 + 1572) = HIWORD(v174);
            for ( jj = v175 - 16; jj <= 15; v194 |= v197 )
            {
              v71 = v132;
              if ( v132 == *(a1 + 32) )
              {
                if ( *(a1 + 48) != 1 )
                {
                  *(a1 + 72) = v194;
                  *(a1 + 80) = jj;
                  *(a1 + 144) = v726;
                  *(a1 + 1516) = v725;
                  v8 = *(a1 + 224);
                  *(a1 + 148) = v723;
                  v70 = *(a1 + 16);
                  *(a1 + 1520) = n;
                  v1 = *(a1 + 240);
                  *(a1 + 24) = v132;
                  *(a1 + 1512) = v115;
                  *(a1 + 1524) = v721;
                  *(a1 + 1528) = v118;
                  *(a1 + 1488) = v121;
LABEL_62:
                  v14 = (v71 - v70);
                  v15 = 1083;
                  goto LABEL_243;
                }
                v195 = 0;
              }
              else
              {
LABEL_153:
                v196 = *v71++;
                v195 = v196;
              }
              v132 = v71;
LABEL_155:
              v197 = v195 << (56 - jj);
              jj += 8;
            }
            v198 = *(a1 + 284);
            v174 = v194 << 16;
            v175 = jj - 16;
            v199 = HIWORD(v194) | (*(a1 + 1572) << 16);
            *(a1 + 1572) = v199;
            if ( (v198 & 2) != 0 )
            {
              v200 = v121;
              v201 = lzham::adler32(v2, v121, 1u);
              v202 = *(a1 + 1572);
              *(a1 + 208) = v201;
              if ( v202 != v201 )
                *(a1 + 312) = 8;
            }
            else
            {
              v200 = v121;
              *(a1 + 208) = v199;
            }
          }
          else
          {
            v200 = v121;
          }
          *(a1 + 72) = v174;
          *(a1 + 80) = v175;
          *(a1 + 24) = v132;
          *(a1 + 144) = v726;
          *(a1 + 148) = v723;
          **(a1 + 224) = lzham::symbol_codec::stop_decoding(v719);
          **(a1 + 240) = v200 - *(a1 + 1492);
          result = *(a1 + 312);
          *(a1 + 1492) = v200;
          v17 = 1110;
LABEL_331:
          *a1 = v17;
          return result;
        }
        v4 = v129;
LABEL_311:
        while ( v175 <= 1 )
        {
          if ( v132 == *(a1 + 32) )
          {
            if ( *(a1 + 48) != 1 )
            {
              v12 = *(a1 + 16);
              v8 = *(a1 + 224);
              v13 = v132;
              *(a1 + 144) = v726;
              *(a1 + 72) = v174;
              *(a1 + 80) = v175;
              *(a1 + 24) = v132;
              *(a1 + 148) = v723;
              *(a1 + 1512) = v115;
              *(a1 + 1524) = v721;
              *(a1 + 1528) = v118;
              *(a1 + 1516) = v725;
              *(a1 + 1488) = v121;
              *(a1 + 1520) = n;
              v1 = *(a1 + 240);
LABEL_11:
              v14 = (v13 - v12);
              v15 = 431;
              goto LABEL_243;
            }
            v4 = v720;
            v348 = 0;
          }
          else
          {
            v347 = v132;
LABEL_265:
            v348 = *v347;
            v132 = v347 + 1;
          }
LABEL_266:
          v349 = v348 << (56 - v175);
          v175 += 8;
          v174 |= v349;
        }
        v377 = v174 >> 62;
        v358 = 0;
        v174 *= 4LL;
        v175 -= 2;
        *(a1 + 1536) = v377;
        if ( v377 != 2 )
          break;
        while ( v175 <= 23 )
        {
          if ( v132 == *(a1 + 32) )
          {
            if ( *(a1 + 48) != 1 )
            {
              *(a1 + 1608) = v358;
              v105 = *(a1 + 16);
              *(a1 + 144) = v726;
              *(a1 + 1516) = v725;
              v106 = v132;
              *(a1 + 148) = v723;
              v8 = *(a1 + 224);
              *(a1 + 1520) = n;
              v1 = *(a1 + 240);
              *(a1 + 72) = v174;
              *(a1 + 80) = v175;
              *(a1 + 24) = v132;
              *(a1 + 1512) = v115;
              *(a1 + 1524) = v721;
              *(a1 + 1528) = v118;
              *(a1 + 1488) = v121;
LABEL_87:
              v14 = (v106 - v105);
              v15 = 517;
              goto LABEL_243;
            }
            v4 = v720;
            v360 = 0;
          }
          else
          {
            v359 = v132;
LABEL_283:
            v360 = *v359;
            v132 = v359 + 1;
          }
LABEL_284:
          v361 = v360 << (56 - v175);
          v175 += 8;
          v174 |= v361;
        }
        v362 = v174 >> 40;
        v363 = v174 << 24;
        for ( kk = v175 - 24; kk <= 7; v363 |= v388 )
        {
          if ( v132 == *(a1 + 32) )
          {
            if ( *(a1 + 48) != 1 )
            {
              *(a1 + 72) = v363;
              *(a1 + 80) = kk;
              *(a1 + 1608) = v362;
              *(a1 + 1516) = v725;
              *(a1 + 144) = v726;
              v136 = *(a1 + 16);
              *(a1 + 1520) = n;
              v8 = *(a1 + 224);
              v1 = *(a1 + 240);
              *(a1 + 148) = v723;
              v137 = v132;
              *(a1 + 24) = v132;
              *(a1 + 1512) = v115;
              *(a1 + 1524) = v721;
              *(a1 + 1528) = v118;
              *(a1 + 1488) = v121;
LABEL_103:
              v14 = (v137 - v136);
              v15 = 520;
              goto LABEL_243;
            }
            v4 = v720;
            v387 = 0;
          }
          else
          {
            v133 = v132;
LABEL_341:
            v387 = *v133;
            v132 = v133 + 1;
          }
LABEL_342:
          v388 = v387 << (56 - kk);
          kk += 8;
        }
        v365 = HIBYTE(v363);
        v366 = v363 << 8;
        v367 = kk - 8;
        if ( v365 != (v362 ^ BYTE1(v362) ^ BYTE2(v362)) )
        {
          *(a1 + 72) = v366;
          v371 = *(a1 + 16);
          *(a1 + 80) = v367;
          *(a1 + 144) = v726;
          *(a1 + 24) = v132;
          *(a1 + 148) = v723;
          **(a1 + 224) = &v132[-v371];
          **(a1 + 240) = 0;
LABEL_296:
          *a1 = 530;
          return 9;
        }
        v114 = v362 + 1;
        if ( (v367 & 7) != 0 )
        {
          while ( 1 )
          {
            v386 = v367 - (v367 & 7);
            if ( v367 >= (v367 & 7) )
              break;
            if ( v132 == *(a1 + 32) )
            {
              if ( *(a1 + 48) != 1 )
              {
                *(a1 + 72) = v366;
                *(a1 + 80) = v367;
                *(a1 + 144) = v726;
                *(a1 + 1516) = v725;
                v8 = *(a1 + 224);
                *(a1 + 148) = v723;
                v126 = *(a1 + 16);
                *(a1 + 1520) = n;
                v1 = *(a1 + 240);
                v127 = v132;
                *(a1 + 24) = v132;
                *(a1 + 1608) = v114;
                *(a1 + 1512) = v115;
                *(a1 + 1524) = v721;
                *(a1 + 1528) = v118;
                *(a1 + 1488) = v121;
LABEL_98:
                v14 = (v127 - v126);
                v15 = 536;
                goto LABEL_243;
              }
              v4 = v720;
              v384 = 0;
            }
            else
            {
              v383 = v132;
LABEL_334:
              v384 = *v383;
              v132 = v383 + 1;
            }
LABEL_335:
            v385 = v384 << (56 - v367);
            v367 += 8;
            v366 |= v385;
          }
          v366 <<= v367 & 7;
          v367 -= v367 & 7;
          v370 = __OFSUB__(v386, 8);
          v368 = v386 - 8;
          if ( v368 < 0 == v370 )
          {
LABEL_290:
            while ( 1 )
            {
              v369 = v366 << 8;
              if ( v4 <= v121 )
                break;
              v2[v121++] = HIBYTE(v366);
              if ( !--v114 )
                goto LABEL_396;
LABEL_292:
              v367 = v368;
              v366 = v369;
              v370 = __OFSUB__(v368, 8);
              v368 -= 8;
              if ( v368 < 0 != v370 )
                goto LABEL_339;
            }
            v424 = *(a1 + 224);
            *(a1 + 72) = v369;
            *(a1 + 80) = v368;
            *(a1 + 144) = v726;
            *(a1 + 24) = v132;
            *(a1 + 148) = v723;
            *v424 = &v132[-*(a1 + 16)];
            **(a1 + 240) = 0;
LABEL_394:
            v7 = 551;
            goto LABEL_669;
          }
        }
        else
        {
          v368 = v367 - 8;
          if ( v367 >= 8 )
            goto LABEL_290;
        }
LABEL_339:
        v129 = v4;
        v368 = v367;
        v369 = v366;
LABEL_397:
        *(a1 + 72) = v369;
        v425 = v132;
        *(a1 + 80) = v368;
        *(a1 + 144) = v726;
        *(a1 + 24) = v132;
        *(a1 + 148) = v723;
        if ( v114 )
          goto LABEL_858;
LABEL_398:
        v426 = *(a1 + 144);
        v174 = *(a1 + 72);
        v175 = *(a1 + 80);
        v132 = v425;
LABEL_399:
        v726 = v426;
        v723 = *(a1 + 148);
      }
      if ( v377 == 1 )
      {
        v726 = 0;
        do
        {
          while ( v175 <= 7 )
          {
            if ( v132 == *(a1 + 32) )
            {
              if ( *(a1 + 48) != 1 )
              {
                v34 = *(a1 + 16);
                v35 = v132;
                *(a1 + 72) = v174;
                *(a1 + 144) = v726;
                *(a1 + 148) = v358;
                v8 = *(a1 + 224);
                *(a1 + 80) = v175;
                *(a1 + 24) = v132;
                *(a1 + 1516) = v725;
                *(a1 + 1512) = v115;
                *(a1 + 1524) = v721;
                *(a1 + 1528) = v118;
                *(a1 + 1520) = n;
                v1 = *(a1 + 240);
                *(a1 + 1488) = v121;
                goto LABEL_31;
              }
              v4 = v720;
              v396 = 0;
            }
            else
            {
              v395 = v132;
LABEL_359:
              v396 = *v395;
              v132 = v395 + 1;
            }
LABEL_360:
            v397 = v396 << (56 - v175);
            v175 += 8;
            v174 |= v397;
          }
          v651 = HIBYTE(v174);
          v174 <<= 8;
          v175 -= 8;
          ++v358;
          v726 = v651 | (v726 << 8);
        }
        while ( v358 <= 3 );
        v721 = 1;
        v723 = -1;
        v118 = 0;
        n = 1;
        v406 = 1;
        v403 = 1;
        *(a1 + 1532) = v121;
        while ( 1 )
        {
          v725 = v406;
          if ( v175 > 1 )
            break;
          if ( v132 == *(a1 + 32) )
          {
            if ( *(a1 + 48) != 1 )
            {
              *(a1 + 1512) = v403;
              v171 = *(a1 + 16);
              v8 = *(a1 + 224);
              *(a1 + 144) = v726;
              v172 = v132;
              *(a1 + 72) = v174;
              *(a1 + 80) = v175;
              *(a1 + 148) = v723;
              *(a1 + 24) = v132;
              *(a1 + 1524) = v721;
              *(a1 + 1528) = v118;
              *(a1 + 1516) = v406;
              *(a1 + 1488) = v121;
              *(a1 + 1520) = n;
              v1 = *(a1 + 240);
              goto LABEL_127;
            }
            v4 = v720;
            v405 = 0;
          }
          else
          {
            v404 = v132;
LABEL_368:
            v405 = *v404;
            v132 = v404 + 1;
          }
LABEL_369:
          v174 |= v405 << (56 - v175);
          v406 = v725;
          v175 += 8;
        }
        v641 = v174 >> 62;
        v642 = v4;
        v643 = v121;
        v644 = v403;
        v174 *= 4LL;
        v175 -= 2;
        if ( v641 == 2 )
        {
          lzham::lzham_decompressor::reset_all_tables(a1);
        }
        else if ( v641 == 1 )
        {
          lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 320);
          lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 448);
          lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 576);
          lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 704);
          lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 832);
          lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 960);
          lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 1088);
          lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 1216);
        }
        v115 = v644;
        v121 = v643;
        v4 = v642;
        goto LABEL_729;
      }
      if ( !v377 )
        break;
      v129 = v4;
      if ( v377 == 3 )
        v378 = 3;
      else
        v378 = 7;
      *(a1 + 312) = v378;
    }
    while ( v175 <= 1 )
    {
      if ( v132 == *(a1 + 32) )
      {
        if ( *(a1 + 48) != 1 )
        {
          v100 = *(a1 + 16);
          v8 = *(a1 + 224);
          v101 = v132;
          *(a1 + 144) = v726;
          *(a1 + 72) = v174;
          *(a1 + 80) = v175;
          *(a1 + 24) = v132;
          *(a1 + 148) = v723;
          *(a1 + 1512) = v115;
          *(a1 + 1524) = v721;
          *(a1 + 1528) = v118;
          *(a1 + 1516) = v725;
          *(a1 + 1488) = v121;
          *(a1 + 1520) = n;
          v1 = *(a1 + 240);
LABEL_83:
          v14 = (v101 - v100);
          v15 = 437;
          goto LABEL_243;
        }
        v4 = v720;
        v351 = 0;
      }
      else
      {
        v350 = v132;
LABEL_271:
        v351 = *v350;
        v132 = v350 + 1;
      }
LABEL_272:
      v352 = v351 << (56 - v175);
      v175 += 8;
      v174 |= v352;
    }
    v353 = 4 * v174;
    v354 = v175 - 2;
    *(a1 + 1652) = v174 >> 62;
    if ( v174 >> 62 == 2 )
    {
      v355 = v115;
      v356 = v121;
      v357 = v4;
      lzham::lzham_decompressor::reset_all_tables(a1);
LABEL_278:
      v4 = v357;
      v121 = v356;
      v115 = v355;
    }
    else if ( v174 >> 62 == 1 )
    {
      v355 = v115;
      v356 = v121;
      v357 = v4;
      lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 320);
      lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 448);
      lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 576);
      lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 704);
      lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 832);
      lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 960);
      lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 1088);
      lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(a1 + 1216);
      goto LABEL_278;
    }
    if ( (v354 & 7) != 0 )
    {
      while ( v354 < (v354 & 7) )
      {
        if ( v132 == *(a1 + 32) )
        {
          if ( *(a1 + 48) != 1 )
          {
            v110 = *(a1 + 16);
            v8 = *(a1 + 224);
            v111 = v132;
            *(a1 + 144) = v726;
            *(a1 + 72) = v353;
            *(a1 + 80) = v354;
            *(a1 + 24) = v132;
            *(a1 + 148) = v723;
            *(a1 + 1512) = v115;
            *(a1 + 1524) = v721;
            *(a1 + 1528) = v118;
            *(a1 + 1516) = v725;
            *(a1 + 1488) = v121;
            *(a1 + 1520) = n;
            v1 = *(a1 + 240);
LABEL_91:
            v14 = (v111 - v110);
            v15 = 445;
            goto LABEL_243;
          }
          v4 = v720;
          v373 = 0;
        }
        else
        {
          v372 = v132;
LABEL_299:
          v373 = *v372;
          v132 = v372 + 1;
        }
LABEL_300:
        v374 = v373 << (56 - v354);
        v354 += 8;
        v353 |= v374;
      }
      v353 <<= v354 & 7;
      v354 -= v354 & 7;
    }
    for ( ; v354 <= 15; v353 |= v391 )
    {
      if ( v132 == *(a1 + 32) )
      {
        if ( *(a1 + 48) != 1 )
        {
          v151 = *(a1 + 16);
          v8 = *(a1 + 224);
          v152 = v132;
          *(a1 + 144) = v726;
          *(a1 + 72) = v353;
          *(a1 + 80) = v354;
          *(a1 + 24) = v132;
          *(a1 + 148) = v723;
          *(a1 + 1512) = v115;
          *(a1 + 1524) = v721;
          *(a1 + 1528) = v118;
          *(a1 + 1516) = v725;
          *(a1 + 1488) = v121;
          *(a1 + 1520) = n;
          v1 = *(a1 + 240);
LABEL_113:
          v14 = (v152 - v151);
          v15 = 447;
          goto LABEL_243;
        }
        v4 = v720;
        v390 = 0;
      }
      else
      {
        v389 = v132;
LABEL_347:
        v390 = *v389;
        v132 = v389 + 1;
      }
LABEL_348:
      v391 = v390 << (56 - v354);
      v354 += 8;
    }
    v375 = v353 << 16;
    v376 = v354 - 16;
    if ( HIWORD(v353) )
    {
      *(a1 + 72) = v375;
      v382 = *(a1 + 16);
      *(a1 + 80) = v376;
      *(a1 + 144) = v726;
      *(a1 + 24) = v132;
      *(a1 + 148) = v723;
      **(a1 + 224) = &v132[-v382];
      **(a1 + 240) = 0;
LABEL_324:
      v380 = 453;
      goto LABEL_325;
    }
    for ( ; v376 <= 15; v375 |= v394 )
    {
      if ( v132 == *(a1 + 32) )
      {
        if ( *(a1 + 48) != 1 )
        {
          *(a1 + 72) = v375;
          *(a1 + 80) = v376;
          *(a1 + 144) = v726;
          *(a1 + 1516) = v725;
          v8 = *(a1 + 224);
          *(a1 + 148) = v723;
          v156 = *(a1 + 16);
          *(a1 + 1520) = n;
          v1 = *(a1 + 240);
          v157 = v132;
          *(a1 + 24) = v132;
          *(a1 + 1512) = v115;
          *(a1 + 1524) = v721;
          *(a1 + 1528) = v118;
          *(a1 + 1488) = v121;
LABEL_117:
          v14 = (v157 - v156);
          v15 = 456;
          goto LABEL_243;
        }
        v4 = v720;
        v393 = 0;
      }
      else
      {
        v392 = v132;
LABEL_353:
        v393 = *v392;
        v132 = v392 + 1;
      }
LABEL_354:
      v394 = v393 << (56 - v376);
      v376 += 8;
    }
    v174 = v375 << 16;
    v175 = v376 - 16;
    if ( v375 <= 0xFFFEFFFFFFFFFFFFLL )
    {
      v379 = *(a1 + 224);
      *(a1 + 72) = v174;
      *(a1 + 80) = v175;
      *(a1 + 144) = v726;
      *(a1 + 24) = v132;
      *(a1 + 148) = v723;
      *v379 = &v132[-*(a1 + 16)];
      **(a1 + 240) = 0;
LABEL_319:
      v380 = 462;
LABEL_325:
      *a1 = v380;
      return 14;
    }
    if ( (*(a1 + 1652) & 0xFFFFFFFE) == 2 )
    {
      v381 = *(a1 + 224);
      *(a1 + 72) = v174;
      *(a1 + 80) = v175;
      *(a1 + 144) = v726;
      *(a1 + 24) = v132;
      *(a1 + 148) = v723;
      *v381 = &v132[-*(a1 + 16)];
      **(a1 + 240) = v121 - *(a1 + 1492);
      *(a1 + 1492) = v121;
      *(a1 + 1512) = v115;
      *(a1 + 1528) = v118;
      *(a1 + 1516) = v725;
      *(a1 + 1488) = v121;
      *a1 = 496;
      *(a1 + 1520) = n;
      *(a1 + 1524) = v721;
      return 0;
    }
    v129 = v4;
    goto LABEL_309;
  }
  v673 = v121;
  v674 = v4;
  v675 = v115;
  lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v462, 0xFFFFFFFF, 0);
  v4 = v674;
  v121 = v673;
  v115 = v675;
  v666 = v663 - 2;
  if ( v663 - 2 < 0 )
    goto LABEL_897;
LABEL_888:
  v427 = (v666 & 7) + 2;
  v509 = (v666 >> 3) + 1;
  if ( (v666 & 7) != 7 )
    goto LABEL_843;
  v667 = a1 + ((v118 > 6) << 7);
  v533 = *(v667 + 1024);
  v531 = v667 + 960;
  if ( v175 <= 23 )
  {
    v23 = *(a1 + 32);
    if ( (v132 + 4) >= v23 )
    {
      v4 = v720;
      v532 = 9;
      while ( v175 <= 23 )
      {
        if ( !*(a1 + 48) )
        {
          v24 = *(a1 + 16);
          v19 = *(a1 + 224);
          *(a1 + 144) = v726;
          *(a1 + 1524) = v721;
          v25 = v132;
          *(a1 + 160) = v531;
          *(a1 + 148) = v723;
          *(a1 + 72) = v174;
          *(a1 + 80) = v175;
          *(a1 + 24) = v132;
          *(a1 + 1516) = v725;
          *(a1 + 1580) = v532;
          *(a1 + 1584) = v509;
          *(a1 + 1512) = v115;
          *(a1 + 1520) = n;
          v1 = *(a1 + 240);
          *(a1 + 1528) = v118;
          *(a1 + 1488) = v121;
LABEL_980:
          v710 = (v25 - v24);
          v15 = 898;
          *v19 = v710;
          goto LABEL_244;
        }
        if ( v132 >= v23 )
LABEL_499:
          v534 = 0;
        else
LABEL_977:
          v534 = *v132++;
        v709 = v534 << (56 - v175);
        v175 += 8;
        v174 |= v709;
      }
    }
    else
    {
      v4 = v720;
      v676 = ((*v132 << 24) | (v132[1] << 16) | (v132[2] << 8) | v132[3]) << (32 - v175);
      v175 += 32;
      v174 |= v676;
      v532 = 9;
      v132 += 4;
    }
  }
  else
  {
    v532 = 9;
  }
  v698 = v118;
  if ( *(v533 + 16) <= HIWORD(v174) )
  {
    v703 = *(v533 + 20) - 65;
    do
    {
      v704 = *(v533 + 4LL * (v703 + 64) + 28);
      ++v703;
    }
    while ( v704 <= HIWORD(v174) );
    v705 = *(v533 + 4LL * (v703 + 63) + 96);
    v706 = *(v533 + 184);
    v707 = v705 + (v174 >> -v703);
    if ( v707 >= *(v531 + 72) )
      v707 = 0;
    v700 = *(v706 + 2LL * v707);
    v701 = v703 + 64;
  }
  else
  {
    v699 = *(*(v533 + 168) + 4 * (v174 >> -*(v533 + 8)));
    v700 = v699;
    v701 = HIWORD(v699);
  }
  v174 <<= v701;
  v175 -= v701;
  ++*(*(v531 + 16) + 2 * v700);
  v702 = *(v531 + 84);
  *(v531 + 84) = v702 - 1;
  if ( v702 == 1 )
  {
    v718 = v121;
    v708 = v115;
    lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v531, 0xFFFFFFFF, 0);
    v4 = v720;
    v121 = v718;
    LODWORD(v115) = v708;
  }
  v427 = v700 + v532;
  if ( v427 != 258 )
  {
    v118 = v698;
    goto LABEL_843;
  }
  v520 = 0;
  v118 = v698;
  while ( 2 )
  {
    v521 = v175;
LABEL_963:
    if ( v521 <= 0 )
    {
      if ( v132 == *(a1 + 32) )
      {
        if ( *(a1 + 48) != 1 )
        {
          *(a1 + 1580) = v520;
          *(a1 + 80) = v521;
          *(a1 + 144) = v726;
          *(a1 + 1516) = v725;
          v8 = *(a1 + 224);
          *(a1 + 148) = v723;
          v318 = *(a1 + 16);
          *(a1 + 1520) = n;
          v1 = *(a1 + 240);
          v319 = v132;
          *(a1 + 72) = v174;
          *(a1 + 24) = v132;
          *(a1 + 1584) = v509;
          *(a1 + 1512) = v115;
          *(a1 + 1524) = v721;
          *(a1 + 1528) = v118;
          *(a1 + 1488) = v121;
LABEL_238:
          v14 = (v319 - v318);
          v15 = 907;
          goto LABEL_243;
        }
        v4 = v720;
        v569 = 0;
      }
      else
      {
        v522 = v132;
LABEL_969:
        v569 = *v522;
        v132 = v522 + 1;
      }
LABEL_970:
      v175 = v521 + 8;
      v174 |= v569 << (56 - v521);
      continue;
    }
    break;
  }
  v523 = 2 * v174;
  --v521;
  if ( (v174 & 0x8000000000000000LL) != 0 )
  {
    ++v520;
    v174 *= 2LL;
    if ( v520 < 3 )
      goto LABEL_963;
  }
  while ( 1 )
  {
    v640 = lzham::s_huge_match_code_len[v520];
    v175 = v521 - v640;
    if ( v521 >= v640 )
      break;
    if ( v132 == *(a1 + 32) )
    {
      if ( *(a1 + 48) != 1 )
      {
        *(a1 + 1580) = v520;
        *(a1 + 72) = v523;
        *(a1 + 80) = v521;
        *(a1 + 1516) = v725;
        *(a1 + 144) = v726;
        v323 = *(a1 + 16);
        *(a1 + 1520) = n;
        v8 = *(a1 + 224);
        v1 = *(a1 + 240);
        *(a1 + 148) = v723;
        v324 = v132;
        *(a1 + 24) = v132;
        *(a1 + 1584) = v509;
        *(a1 + 1512) = v115;
        *(a1 + 1524) = v721;
        *(a1 + 1528) = v118;
        *(a1 + 1488) = v121;
LABEL_242:
        v14 = (v324 - v323);
        v15 = 912;
        goto LABEL_243;
      }
      v4 = v720;
      v524 = 0;
    }
    else
    {
      v320 = v132;
LABEL_494:
      v524 = *v320;
      v132 = v320 + 1;
    }
LABEL_495:
    v525 = v524 << (56 - v521);
    v521 += 8;
    v523 |= v525;
  }
  v174 = v523 << v640;
  v427 = lzham::s_huge_match_base_len[v520] + (v523 >> -v640);
LABEL_843:
  v510 = lzham::CLZDecompBase::m_lzx_position_extra_bits[v509];
  if ( v510 <= 2 )
  {
    while ( 1 )
    {
      v517 = v175 - v510;
      if ( v175 >= v510 )
        break;
      if ( v132 == *(a1 + 32) )
      {
        if ( *(a1 + 48) != 1 )
        {
          *(a1 + 1592) = v510;
          v308 = *(a1 + 224);
          *(a1 + 144) = v726;
          *(a1 + 1516) = v725;
          v313 = v132;
          *(a1 + 148) = v723;
          v312 = *(a1 + 16);
          *(a1 + 1520) = n;
          v1 = *(a1 + 240);
          *(a1 + 72) = v174;
          *(a1 + 80) = v175;
          *(a1 + 24) = v132;
          *(a1 + 1580) = v427;
          *(a1 + 1584) = v509;
          *(a1 + 1512) = v115;
          *(a1 + 1524) = v721;
          *(a1 + 1528) = v118;
          *(a1 + 1488) = v121;
LABEL_234:
          v314 = (v313 - v312);
          v15 = 929;
          *v308 = v314;
          goto LABEL_244;
        }
        v4 = v720;
        v515 = 0;
      }
      else
      {
        v514 = v132;
LABEL_484:
        v515 = *v514;
        v132 = v514 + 1;
      }
LABEL_485:
      v516 = v515 << (56 - v175);
      v175 += 8;
      v174 |= v516;
    }
    v518 = v174 >> -v510;
    v174 <<= v510;
    if ( v510 )
      v519 = v518;
    else
      v519 = 0;
    v175 = v517;
  }
  else
  {
    if ( v510 >= 5 )
    {
      while ( 1 )
      {
        v625 = v510 - 4;
        v626 = v175 - (v510 - 4);
        if ( v175 >= (v510 - 4) )
        {
          v627 = 16 * (v174 >> (68 - v510));
          v528 = v118;
          v174 <<= v625;
          if ( v625 )
            v527 = v627;
          else
            v527 = 0;
          v175 = v626;
          goto LABEL_814;
        }
        if ( v132 == *(a1 + 32) )
        {
          if ( *(a1 + 48) != 1 )
          {
            *(a1 + 1592) = v510;
            v301 = *(a1 + 224);
            *(a1 + 144) = v726;
            *(a1 + 1516) = v725;
            v306 = v132;
            *(a1 + 148) = v723;
            v305 = *(a1 + 16);
            *(a1 + 1520) = n;
            v1 = *(a1 + 240);
            *(a1 + 72) = v174;
            *(a1 + 80) = v175;
            *(a1 + 24) = v132;
            *(a1 + 1580) = v427;
            *(a1 + 1584) = v509;
            *(a1 + 1512) = v115;
            *(a1 + 1524) = v721;
            *(a1 + 1528) = v118;
            *(a1 + 1488) = v121;
LABEL_230:
            v307 = (v306 - v305);
            v15 = 936;
            *v301 = v307;
            goto LABEL_244;
          }
          v512 = 0;
        }
        else
        {
          v511 = v132;
LABEL_480:
          v512 = *v511;
          v132 = v511 + 1;
        }
LABEL_481:
        v513 = v512 << (56 - v175);
        v175 += 8;
        v174 |= v513;
      }
    }
    v528 = v118;
    v527 = 0;
LABEL_814:
    v529 = *(a1 + 1280);
    v526 = a1 + 1216;
    if ( v175 <= 23 )
    {
      v330 = *(a1 + 32);
      if ( (v132 + 4) >= v330 )
      {
        while ( v175 <= 23 )
        {
          if ( !*(a1 + 48) )
          {
            v331 = *(a1 + 16);
            v326 = *(a1 + 224);
            *(a1 + 144) = v726;
            *(a1 + 1524) = v721;
            v332 = v132;
            *(a1 + 160) = v526;
            *(a1 + 148) = v723;
            *(a1 + 72) = v174;
            *(a1 + 80) = v175;
            *(a1 + 24) = v132;
            *(a1 + 1516) = v725;
            *(a1 + 1580) = v427;
            *(a1 + 1584) = v509;
            *(a1 + 1588) = v527;
            *(a1 + 1520) = n;
            v1 = *(a1 + 240);
            *(a1 + 1512) = v115;
            *(a1 + 1528) = v528;
            *(a1 + 1488) = v121;
LABEL_987:
            v712 = (v332 - v331);
            v15 = 945;
            *v326 = v712;
            goto LABEL_244;
          }
          if ( v132 >= v330 )
LABEL_497:
            v530 = 0;
          else
LABEL_984:
            v530 = *v132++;
          v711 = v530 << (56 - v175);
          v175 += 8;
          v174 |= v711;
        }
      }
      else
      {
        v639 = ((*v132 << 24) | (v132[1] << 16) | (v132[2] << 8) | v132[3]) << (32 - v175);
        v175 += 32;
        v174 |= v639;
        v132 += 4;
      }
    }
    v628 = v132;
    if ( *(v529 + 16) <= HIWORD(v174) )
    {
      v634 = *(v529 + 20) - 65;
      do
      {
        v635 = *(v529 + 4LL * (v634 + 64) + 28);
        ++v634;
      }
      while ( v635 <= HIWORD(v174) );
      v636 = *(v529 + 4LL * (v634 + 63) + 96);
      v637 = *(v529 + 184);
      v638 = v636 + (v174 >> -v634);
      if ( v638 >= *(v526 + 72) )
        v638 = 0;
      v630 = *(v637 + 2LL * v638);
      v631 = v634 + 64;
    }
    else
    {
      v629 = *(*(v529 + 168) + 4 * (v174 >> -*(v529 + 8)));
      v630 = v629;
      v631 = HIWORD(v629);
    }
    v174 <<= v631;
    v175 -= v631;
    ++*(*(v526 + 16) + 2 * v630);
    v632 = *(v526 + 84);
    *(v526 + 84) = v632 - 1;
    if ( v632 == 1 )
    {
      v715 = v121;
      v722 = v115;
      lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v526, 0xFFFFFFFF, 0);
      v121 = v715;
      LODWORD(v115) = v722;
    }
    v4 = v720;
    v519 = v630 + v527;
    v132 = v628;
    v118 = v528;
  }
  v721 = n;
  v633 = *&lzham::CLZDecompBase::m_lzx_position_base[4 * v509] + v519;
  n = v725;
  v725 = v115;
  if ( v118 >= 7 )
    v118 = 10;
  else
    v118 = 7;
  v115 = v633;
LABEL_715:
  v584 = v121 + v427;
  if ( v4 >= v584 )
  {
    v585 = v121;
    if ( v115 <= v121 )
    {
      v586 = v121 - v115;
      v587 = &v2[v586];
      v588 = &v2[v585];
      if ( v115 != 1 )
      {
        if ( v427 >= 8 && v427 <= v115 )
        {
          v608 = v4;
          v609 = v115;
          __memcpy(v588, v587, v427);
          v4 = v608;
          v115 = v609;
          v121 = v584;
        }
        else
        {
          v589 = (v427 - 1);
          if ( v427 >= 1 )
          {
            v590 = v589 + 1;
            if ( (v589 + 1) < 0x20 || v588 < &v2[v586 + 1 + v589] && v587 < &v2[v585 + 1 + v589] )
              goto LABEL_990;
            v591 = &v2[v585];
            v427 -= v590 & 0xFFFFFFE0;
            v588 += v590 & 0x1FFFFFFE0LL;
            v587 += v590 & 0x1FFFFFFE0LL;
            v592 = &v2[v586 + 16];
            v593 = v591 + 16;
            v594 = v590 & 0x1FFFFFFE0LL;
            do
            {
              v595 = *(v592 - 1);
              v596 = *v592;
              v594 -= 32;
              v592 += 32;
              *(v593 - 1) = v595;
              *v593 = v596;
              v593 += 2;
            }
            while ( v594 );
            if ( v590 != (v590 & 0x1FFFFFFE0LL) )
            {
LABEL_990:
              do
              {
                v597 = *v587++;
                --v427;
                *v588++ = v597;
              }
              while ( v427 > 0 );
            }
          }
          v121 = v584;
        }
        goto LABEL_729;
      }
      v605 = *v587;
      if ( v427 > 7 )
      {
        v606 = v4;
        v607 = v427;
LABEL_753:
        __memset(v588, v605, v607);
        v4 = v606;
      }
      else if ( v427 )
      {
        v606 = v4;
        v607 = v427 - 1 - ((v427 - 1) & ((v427 - 1) >> 31)) + 1LL;
        goto LABEL_753;
      }
      v115 = 1;
      v121 = v584;
      goto LABEL_729;
    }
  }
  v604 = *(a1 + 224);
  *(a1 + 72) = v174;
  *(a1 + 80) = v175;
  *(a1 + 144) = v726;
  *(a1 + 24) = v132;
  *(a1 + 148) = v723;
  *v604 = &v132[-*(a1 + 16)];
  **(a1 + 240) = 0;
LABEL_748:
  *a1 = 976;
  return 7;
}
// D8B9E2: using guessed type unsigned __int8 lzham::s_huge_match_code_len[4];
// DC1CA8: using guessed type _DWORD lzham::s_huge_match_base_len[4];
// E006F7: using guessed type unsigned __int8 lzham::s_literal_next_state[24];
// E0D45D: using guessed type unsigned __int8 lzham::CLZDecompBase::m_lzx_position_extra_bits[128];
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1088118: using guessed type _DWORD titan_lv1_checksum_bitcode_checksum_read_ranges_range_table[352002];

//----- (00000000009A0C40) ----------------------------------------------------
__n128 __fastcall lzham::lzham_decompressor::lzham_decompressor(__n128 *a1)
{
  __n128 result; // q0

  lzham::symbol_codec::symbol_codec(&a1[1]);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(&a1[20], 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(&a1[28], 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(&a1[36], 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(&a1[44], 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(&a1[52], 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(&a1[60], 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(&a1[68], 0, 0, 0, 0);
  lzham::raw_quasi_adaptive_huffman_data_model::raw_quasi_adaptive_huffman_data_model(&a1[76], 0, 0, 0, 0);
  result.n128_u64[0] = 0x400040004000400LL;
  result.n128_u64[1] = 0x400040004000400LL;
  a1[84] = result;
  a1[85] = result;
  a1[86] = result;
  a1[87] = result;
  a1[88] = result;
  a1[89] = result;
  a1[90] = result;
  a1[91] = result;
  a1[92] = result;
  return result;
}

//----- (00000000009C0C64) ----------------------------------------------------
lzham *__fastcall lzham::lzham_decompressor::~lzham_decompressor(lzham **a1)
{
  lzham *v2; // x0
  lzham *v3; // x0
  lzham *result; // x0

  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model(a1 + 152);
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model(a1 + 136);
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model(a1 + 120);
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model(a1 + 104);
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model(a1 + 88);
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model(a1 + 72);
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model(a1 + 56);
  lzham::raw_quasi_adaptive_huffman_data_model::~raw_quasi_adaptive_huffman_data_model(a1 + 40);
  v2 = a1[15];
  if ( v2 )
    lzham::lzham_free(v2);
  v3 = a1[13];
  if ( v3 )
    lzham::lzham_free(v3);
  result = a1[11];
  if ( result )
    return lzham::lzham_free(result);
  return result;
}

//----- (0000000000A1536C) ----------------------------------------------------
__int64 __fastcall lzham::lzham_decompressor::decompress<false>(__int64 a1)
{
  int v1; // w9
  int v2; // w8
  char *v3; // x16
  __int64 v4; // x2
  __int64 v5; // x19
  unsigned int v6; // w15
  int v7; // w8
  __int64 *v8; // x9
  unsigned __int8 *v9; // x14
  int v10; // w10
  __int64 v11; // x8
  unsigned __int8 *v12; // x8
  unsigned __int8 *v13; // x10
  _QWORD *v14; // x8
  int v15; // w9
  __int64 result; // x0
  __int64 *v17; // x8
  int v18; // w11
  __int64 v19; // x10
  unsigned __int64 v20; // x9
  unsigned __int8 *v21; // x9
  __int64 *v22; // x9
  unsigned __int8 *v23; // x14
  int v24; // w10
  __int64 v25; // x8
  unsigned __int8 *v26; // x8
  __int64 *v27; // x8
  int v28; // w10
  __int64 v29; // x9
  unsigned __int8 *v30; // x9
  unsigned __int8 *v31; // x10
  unsigned __int8 *v32; // x9
  __int64 v33; // x11
  __int64 v34; // x12
  __int64 v35; // x13
  __int64 v36; // x8
  char *v37; // x1
  size_t v38; // x8
  unsigned int v39; // w26
  __int64 v40; // x8
  char *v41; // x1
  int v42; // w28
  unsigned int v43; // w20
  unsigned __int64 v44; // x23
  int v45; // w27
  unsigned int v46; // w24
  unsigned int v47; // w30
  unsigned int v48; // w7
  int v49; // w5
  int ii; // w4
  int v51; // w6
  __int64 *v52; // x9
  int v53; // w10
  __int64 v54; // x8
  unsigned __int8 *v55; // x8
  unsigned __int8 *v56; // x10
  __int64 *v57; // x8
  int v58; // w10
  __int64 v59; // x9
  unsigned __int8 *v60; // x9
  unsigned __int8 *v61; // x10
  __int64 *v62; // x9
  int v63; // w10
  __int64 v64; // x8
  unsigned __int8 *v65; // x8
  unsigned __int8 *v66; // x10
  __int64 *v67; // x9
  int v68; // w10
  __int64 v69; // x8
  unsigned __int8 *v70; // x8
  unsigned __int8 *v71; // x10
  __int64 *v72; // x8
  int v73; // w9
  __int64 v74; // x10
  unsigned __int8 *v75; // x9
  unsigned __int8 *v76; // x10
  unsigned __int8 *v77; // x9
  __int64 v78; // x11
  __int64 v79; // x12
  __int64 v80; // x13
  __int64 v81; // x8
  char *v82; // x1
  size_t v83; // x8
  int v84; // w21
  __int64 *v85; // x9
  int v86; // w10
  __int64 v87; // x8
  unsigned __int8 *v88; // x8
  unsigned __int8 *v89; // x10
  unsigned __int64 *v90; // x8
  __int64 v91; // x9
  char v92; // w12
  int v93; // w10
  unsigned int v94; // w23
  unsigned __int64 v95; // x11
  unsigned __int64 v96; // x9
  unsigned __int8 *v97; // x21
  __int64 *v98; // x9
  int v99; // w10
  __int64 v100; // x8
  unsigned __int8 *v101; // x8
  unsigned __int8 *v102; // x10
  __int64 *v103; // x9
  int v104; // w10
  __int64 v105; // x8
  unsigned __int8 *v106; // x8
  unsigned __int8 *v107; // x10
  __int64 *v108; // x8
  int v109; // w9
  __int64 v110; // x10
  unsigned __int8 *v111; // x9
  unsigned __int8 *v112; // x10
  __int64 *v113; // x8
  int v114; // w9
  __int64 v115; // x10
  unsigned __int8 *v116; // x9
  unsigned __int8 *v117; // x10
  __int64 *v118; // x9
  int v119; // w10
  __int64 v120; // x8
  unsigned __int8 *v121; // x8
  unsigned __int8 *v122; // x10
  unsigned __int8 *v123; // x9
  __int64 v124; // x11
  __int64 v125; // x12
  __int64 v126; // x13
  __int64 v127; // x8
  char *v128; // x1
  size_t v129; // x8
  char v130; // w10
  size_t v131; // x2
  __int64 *v132; // x8
  int v133; // w9
  __int64 v134; // x11
  unsigned __int8 *v135; // x9
  __int64 *v136; // x8
  int v137; // w10
  __int64 v138; // x9
  unsigned __int8 *v139; // x9
  unsigned __int8 *v140; // x10
  unsigned __int8 *v141; // x9
  __int64 v142; // x11
  __int64 v143; // x12
  __int64 v144; // x13
  __int64 v145; // x8
  char *v146; // x1
  size_t v147; // x8
  char v148; // w10
  size_t v149; // x2
  unsigned __int8 *v150; // x8
  __int64 v151; // x9
  char v152; // w10
  unsigned __int8 *v153; // x9
  __int64 v154; // x11
  __int64 v155; // x12
  __int64 v156; // x13
  __int64 v157; // x8
  char *v158; // x1
  size_t v159; // x8
  char v160; // w10
  size_t v161; // x2
  __int64 *v162; // x9
  int v163; // w10
  __int64 v164; // x8
  unsigned __int8 *v165; // x8
  unsigned __int8 *v166; // x10
  size_t v167; // x2
  unsigned int v168; // w9
  __int64 *v169; // x8
  int v170; // w9
  __int64 v171; // x10
  unsigned __int8 *v172; // x9
  __int64 v173; // x8
  __int64 v174; // x8
  int v175; // w10
  __int64 v176; // x8
  unsigned __int64 v177; // x8
  int kk; // w9
  __int64 v179; // x10
  __int64 v180; // x10
  unsigned __int8 *v181; // x11
  int v182; // w10
  __int64 v183; // x8
  unsigned __int8 *v184; // x9
  __int64 *v185; // x8
  int v186; // w9
  __int64 v187; // x10
  unsigned __int8 *v188; // x9
  unsigned __int8 *v189; // x10
  __int64 *v190; // x9
  int v191; // w10
  __int64 v192; // x8
  unsigned __int8 *v193; // x8
  unsigned __int8 *v194; // x10
  __int64 *v195; // x8
  int v196; // w11
  __int64 v197; // x10
  unsigned __int64 v198; // x9
  unsigned __int8 *v199; // x9
  __int64 *v200; // x8
  int v201; // w10
  __int64 v202; // x9
  unsigned __int8 *v203; // x9
  unsigned __int8 *v204; // x10
  __int64 *v205; // x8
  int v206; // w11
  __int64 v207; // x10
  unsigned __int64 v208; // x9
  unsigned __int8 *v209; // x9
  __int64 *v210; // x8
  int v211; // w10
  __int64 v212; // x9
  unsigned __int8 *v213; // x9
  unsigned __int8 *v214; // x10
  __int64 *v215; // x8
  int v216; // w11
  __int64 v217; // x10
  unsigned __int64 v218; // x9
  unsigned __int8 *v219; // x9
  unsigned __int8 *v220; // x9
  __int64 v221; // x11
  __int64 v222; // x12
  __int64 v223; // x13
  __int64 v224; // x8
  char *v225; // x1
  size_t v226; // x8
  __int64 *v227; // x8
  int v228; // w9
  __int64 v229; // x11
  unsigned __int8 *v230; // x9
  unsigned __int8 *v231; // x10
  __int64 *v232; // x8
  int v233; // w11
  __int64 v234; // x10
  unsigned __int64 v235; // x9
  unsigned __int8 *v236; // x9
  __int64 *v237; // x8
  int v238; // w10
  __int64 v239; // x9
  unsigned __int8 *v240; // x9
  unsigned __int8 *v241; // x10
  __int64 *v242; // x8
  int v243; // w11
  __int64 v244; // x10
  unsigned __int64 v245; // x9
  unsigned __int8 *v246; // x9
  __int64 *v247; // x8
  int v248; // w9
  __int64 v249; // x10
  unsigned __int8 *v250; // x9
  unsigned __int8 *v251; // x10
  __int64 *v252; // x8
  int v253; // w9
  __int64 v254; // x11
  unsigned __int8 *v255; // x9
  unsigned __int8 *v256; // x10
  __int64 *v257; // x8
  int v258; // w9
  __int64 v259; // x10
  unsigned __int8 *v260; // x9
  unsigned __int8 *v261; // x10
  __int64 *v262; // x8
  int v263; // w10
  __int64 v264; // x9
  unsigned __int8 *v265; // x9
  unsigned __int8 *v266; // x10
  __int64 *v267; // x8
  int v268; // w10
  __int64 v269; // x9
  unsigned __int8 *v270; // x9
  unsigned __int8 *v271; // x10
  __int64 *v272; // x8
  int v273; // w9
  __int64 v274; // x10
  unsigned __int8 *v275; // x9
  unsigned __int8 *v276; // x10
  __int64 *v277; // x8
  int v278; // w9
  __int64 v279; // x11
  unsigned __int8 *v280; // x9
  unsigned __int8 *v281; // x10
  __int64 *v282; // x8
  int v283; // w11
  __int64 v284; // x10
  unsigned __int64 v285; // x9
  unsigned __int8 *v286; // x9
  unsigned int v287; // w3
  int v288; // w11
  int v289; // w16
  int v290; // w15
  int v291; // w17
  unsigned __int64 v292; // x8
  int i; // w9
  int v294; // w11
  unsigned int v295; // w24
  unsigned int v296; // w8
  unsigned __int64 v297; // x10
  int v298; // w22
  __int64 v299; // x8
  __int64 v300; // x8
  __int64 v301; // x8
  __int64 v302; // x8
  unsigned __int64 v303; // x8
  int v304; // w9
  __int64 v305; // x10
  __int64 v306; // x10
  unsigned __int64 v307; // x8
  int v308; // w9
  __int64 v309; // x10
  __int64 v310; // x10
  __int64 v311; // x8
  __int64 v312; // x8
  __int64 v313; // x8
  __int64 v314; // x8
  int v315; // w26
  int v316; // w27
  unsigned int v317; // w24
  int v318; // w20
  int v319; // w28
  unsigned int v320; // w23
  unsigned int v321; // w21
  unsigned __int64 v322; // x25
  __int64 v323; // x0
  unsigned __int8 *v324; // x23
  __int64 v325; // x25
  int v326; // w26
  int v327; // w27
  int v328; // w28
  __int64 v329; // x21
  unsigned int v330; // w19
  unsigned int v331; // w24
  unsigned __int64 v332; // x20
  __int64 v333; // x8
  __int64 v334; // x9
  __int64 v335; // x10
  __int64 v336; // x8
  __int64 v337; // x8
  _QWORD *v338; // x9
  int v339; // w8
  __int64 v340; // x8
  _QWORD *v341; // x10
  unsigned __int64 v342; // x10
  unsigned __int64 v343; // x8
  int mm; // w9
  __int64 v345; // x11
  __int64 v346; // x11
  unsigned int v347; // w8
  __int64 v348; // x9
  __int64 v349; // x9
  unsigned __int64 v350; // x11
  __int64 v351; // x8
  _QWORD *v352; // x10
  __int64 v353; // x9
  __int64 v354; // x9
  unsigned int j; // w8
  __int64 v356; // x9
  __int64 v357; // x9
  _WORD *v358; // x9
  int v359; // w10
  __int64 v360; // x8
  __int64 v361; // x8
  unsigned __int64 v362; // x8
  int v363; // w25
  int v364; // w26
  unsigned int v365; // w24
  int v366; // w20
  int v367; // w28
  unsigned int v368; // w21
  int v369; // w22
  unsigned int v370; // w27
  __int64 v371; // x0
  unsigned __int8 *v372; // x21
  __int64 v373; // x22
  int v374; // w25
  int v375; // w26
  int v376; // w20
  int v377; // w28
  __int64 v378; // x27
  unsigned int v379; // w19
  unsigned int v380; // w24
  unsigned int v381; // w11
  __int64 v382; // x10
  unsigned int v383; // t1
  __int64 v384; // x10
  unsigned __int8 *v385; // x11
  unsigned int v386; // w12
  __int64 v387; // x8
  unsigned int v388; // t1
  unsigned __int8 *v389; // x9
  __int64 v390; // x8
  unsigned __int64 v391; // x21
  size_t v392; // x20
  int v393; // w0
  __int64 v394; // x8
  int v395; // w9
  unsigned __int64 v396; // x21
  size_t v397; // x20
  int v398; // w0
  unsigned __int64 v399; // x21
  size_t v400; // x20
  int v401; // w0
  int v402; // w8
  unsigned int v403; // w9
  unsigned int v404; // w22
  __int64 v405; // x10
  __int64 v406; // x10
  _WORD *v407; // x10
  int v408; // w11
  int v409; // w12
  unsigned int v410; // w11
  int v411; // w9
  unsigned int v412; // w25
  __int64 v413; // x8
  __int64 v414; // x8
  _WORD *n; // x8
  int v416; // w9
  __int64 v417; // x0
  __int64 v418; // x8
  __int64 v419; // x10
  unsigned int v420; // w8
  __int64 v421; // x9
  __int64 v422; // x9
  _WORD *m; // x9
  int v424; // w10
  int v425; // w11
  unsigned int v426; // w10
  unsigned __int64 v427; // x9
  unsigned __int64 v428; // x9
  __int64 v429; // x0
  __int64 v430; // x8
  __int64 v431; // x10
  unsigned int v432; // w8
  __int64 v433; // x9
  __int64 v434; // x9
  _WORD *v435; // x9
  int v436; // w10
  int v437; // w10
  unsigned __int64 v438; // x9
  unsigned int v439; // w8
  _WORD *k; // x9
  __int64 v441; // x0
  __int64 v442; // x21
  __int64 v443; // x8
  __int64 v444; // x10
  unsigned int v445; // w8
  unsigned __int64 v446; // x10
  int v447; // w9
  __int64 v448; // x11
  __int64 v449; // x11
  __int64 v450; // x0
  __int64 v451; // x8
  __int64 v452; // x10
  __int64 v453; // x9
  __int64 v454; // x9
  int v455; // w10
  int v456; // w10
  unsigned __int64 v457; // x9
  __int64 v458; // x8
  __int64 v459; // x0
  unsigned __int64 v460; // x9
  __int64 v461; // x10
  unsigned int v462; // w8
  int v463; // w9
  __int64 v464; // x10
  unsigned __int64 v465; // x10
  __int64 v466; // x11
  __int64 v467; // x11
  __int64 v468; // x10
  int v469; // w22
  unsigned int v470; // w8
  __int64 v471; // x9
  __int64 v472; // x9
  __int64 v473; // x9
  __int64 v474; // x9
  int v475; // w9
  unsigned __int64 v476; // x10
  int v477; // w8
  unsigned int v478; // w8
  int v479; // w9
  __int64 v480; // x10
  unsigned __int64 v481; // x10
  __int64 v482; // x11
  __int64 v483; // x11
  __int64 v484; // x0
  int v485; // w21
  __int64 v486; // x8
  __int64 v487; // x10
  __int64 v488; // x0
  int v489; // w21
  __int64 v490; // x8
  __int64 v491; // x10
  int v492; // w20
  int v493; // w27
  int v494; // w26
  unsigned int v495; // w8
  size_t v496; // x22
  unsigned __int8 *v497; // x1
  __int64 v498; // x25
  __int64 v499; // x24
  unsigned int v500; // w19
  __int64 v501; // x9
  char v502; // w11
  __int64 v503; // x10
  __int64 v504; // x9
  __int64 v505; // x10
  __int64 v506; // x8
  unsigned __int64 v507; // x9
  int v508; // w8
  int v509; // w11
  __int64 v510; // x12
  __int64 v511; // x8
  __int64 v512; // x9
  __int64 v513; // x10
  __int64 v514; // x8
  int v515; // w8
  __int64 v516; // x8
  __int64 v517; // x9
  __int64 v518; // x10
  __int64 v519; // x8
  char v520; // w10
  size_t v521; // x2
  char v522; // w12
  int v523; // w10
  unsigned __int64 v524; // x21
  size_t v525; // x20
  int v526; // w0
  unsigned __int8 *v527; // x9
  int v528; // w9
  int v529; // w10
  int v530; // w0
  unsigned int v531; // w8
  __int64 v532; // x21
  int v533; // w8
  int v534; // w9
  int v535; // w9
  unsigned int v536; // w11
  int v537; // w10
  __int64 v538; // x8
  unsigned int v539; // w10
  __int64 v540; // x25
  unsigned __int8 *v541; // x22
  int v542; // w26
  int v543; // w20
  int v544; // w28
  __int64 v545; // x27
  unsigned int v546; // w19
  unsigned int v547; // w24
  int v548; // w12
  int v549; // w9
  char *v550; // x0
  __int64 v551; // x9
  __int64 v552; // x10
  int jj; // w9
  bool v554; // cf
  char *v555; // x8
  char *v556; // x11
  __int64 v557; // x13
  __int128 v558; // q0
  __int128 v559; // q1
  char v560; // t1
  int v561; // w11
  unsigned __int64 v562; // x9
  int v563; // w1
  size_t v564; // x2
  unsigned __int8 *v565; // x21
  int v566; // w25
  int v567; // w22
  int v568; // w20
  int v569; // w28
  __int64 v570; // x27
  unsigned int v571; // w19
  unsigned int v572; // w24
  unsigned __int64 v573; // x9
  unsigned int v574; // w8
  __int64 v575; // x21
  int v576; // w8
  int v577; // w9
  unsigned int v578; // w8
  unsigned __int64 v579; // x9
  int v580; // w9
  unsigned int v581; // w11
  int v582; // w10
  __int64 v583; // x8
  unsigned int v584; // w10
  __int64 v585; // x25
  unsigned __int8 *v586; // x22
  int v587; // w26
  int v588; // w20
  int v589; // w28
  __int64 v590; // x27
  unsigned int v591; // w19
  unsigned int v592; // w24
  unsigned __int64 v593; // x9
  int v594; // w12
  unsigned int v595; // w8
  __int64 v596; // x21
  int v597; // w8
  int v598; // w9
  int v599; // w9
  unsigned int v600; // w11
  int v601; // w10
  __int64 v602; // x8
  unsigned int v603; // w10
  unsigned __int8 *v604; // x26
  unsigned int v605; // w24
  int v606; // w20
  int v607; // w28
  __int64 v608; // x27
  unsigned int v609; // w19
  unsigned int v610; // w10
  int v611; // w9
  int v612; // w8
  unsigned int v613; // w8
  __int64 v614; // x25
  int v615; // w8
  int v616; // w9
  int v617; // w9
  unsigned int v618; // w11
  int v619; // w10
  __int64 v620; // x8
  unsigned int v621; // w10
  int v622; // w20
  int v623; // w28
  __int64 v624; // x27
  unsigned int v625; // w19
  unsigned int v626; // w24
  unsigned __int64 v627; // x9
  int v628; // w12
  unsigned __int64 v629; // x9
  unsigned __int8 *v630; // x21
  int v631; // w25
  int v632; // w26
  int v633; // w22
  int v634; // w24
  unsigned int v635; // w27
  int v636; // w0
  unsigned int v637; // w24
  __int64 v638; // x4
  int v639; // w26
  int v640; // w25
  unsigned __int8 *v641; // x21
  unsigned int v642; // w8
  unsigned __int16 *v643; // x8
  unsigned int v644; // w22
  char v645; // w0
  unsigned int v646; // w8
  int v647; // w8
  int v648; // w9
  __int64 v649; // x25
  unsigned __int8 *v650; // x22
  int v651; // w26
  int v652; // w20
  int v653; // w28
  __int64 v654; // x27
  unsigned int v655; // w19
  unsigned int v656; // w24
  int v657; // w9
  unsigned int v658; // w11
  int v659; // w10
  __int64 v660; // x8
  unsigned int v661; // w10
  unsigned int v662; // w8
  __int64 v663; // x22
  int v664; // w8
  int v665; // w9
  __int64 v666; // x8
  __int64 v667; // x9
  __int64 v668; // x10
  __int64 v669; // x8
  char v670; // w10
  size_t v671; // x2
  unsigned __int64 v672; // x21
  size_t v673; // x20
  int v674; // w0
  int v675; // w9
  unsigned int v676; // w11
  int v677; // w10
  __int64 v678; // x8
  unsigned int v679; // w10
  __int64 v680; // x26
  unsigned __int8 *v681; // x25
  int v682; // w20
  int v683; // w28
  __int64 v684; // x27
  unsigned int v685; // w19
  unsigned int v686; // w24
  __int64 v687; // x10
  __int64 v688; // x10
  __int64 v689; // x10
  __int64 v690; // x10
  __int64 v691; // x10
  unsigned int v692; // w8
  __int64 v693; // x26
  int v694; // w8
  int v695; // w9
  int v696; // w9
  unsigned int v697; // w11
  int v698; // w10
  __int64 v699; // x8
  unsigned int v700; // w10
  unsigned __int8 *v701; // x25
  int v702; // w20
  int v703; // w28
  __int64 v704; // x27
  unsigned int v705; // w19
  unsigned int v706; // w24
  __int64 v707; // x10
  __int64 v708; // x10
  char v709; // w9
  char v710; // t1
  unsigned int v711; // w10
  __int64 v712; // x8
  __int64 v713; // x9
  __int64 v714; // x10
  __int64 v715; // x8
  char v716; // w10
  size_t v717; // x2
  unsigned __int64 v718; // x21
  size_t v719; // x20
  int v720; // w0
  int v721; // [xsp+8h] [xbp-88h]
  int v722; // [xsp+8h] [xbp-88h]
  int v723; // [xsp+8h] [xbp-88h]
  int v724; // [xsp+8h] [xbp-88h]
  int v725; // [xsp+8h] [xbp-88h]
  int v726; // [xsp+Ch] [xbp-84h]
  int v727; // [xsp+Ch] [xbp-84h]
  int v728; // [xsp+Ch] [xbp-84h]
  int v729; // [xsp+Ch] [xbp-84h]
  int v730; // [xsp+Ch] [xbp-84h]
  int v731; // [xsp+Ch] [xbp-84h]
  int v732; // [xsp+Ch] [xbp-84h]
  int v733; // [xsp+Ch] [xbp-84h]
  int v734; // [xsp+Ch] [xbp-84h]
  int v735; // [xsp+Ch] [xbp-84h]
  unsigned __int8 *v736; // [xsp+10h] [xbp-80h]
  int v737; // [xsp+10h] [xbp-80h]
  unsigned __int8 *v738; // [xsp+10h] [xbp-80h]
  int v739; // [xsp+10h] [xbp-80h]
  int v740; // [xsp+10h] [xbp-80h]
  int v741; // [xsp+10h] [xbp-80h]
  unsigned __int8 *v742; // [xsp+10h] [xbp-80h]
  unsigned int v743; // [xsp+10h] [xbp-80h]
  int v744; // [xsp+10h] [xbp-80h]
  int v745; // [xsp+10h] [xbp-80h]
  int v746; // [xsp+10h] [xbp-80h]
  __int64 v747; // [xsp+18h] [xbp-78h]
  __int64 v748; // [xsp+18h] [xbp-78h]
  __int64 v749; // [xsp+18h] [xbp-78h]
  __int64 v750; // [xsp+18h] [xbp-78h]
  __int64 v751; // [xsp+18h] [xbp-78h]
  __int64 v752; // [xsp+18h] [xbp-78h]
  __int64 v753; // [xsp+18h] [xbp-78h]
  __int64 *v754; // [xsp+20h] [xbp-70h]
  unsigned int v755; // [xsp+28h] [xbp-68h]
  unsigned int v756; // [xsp+28h] [xbp-68h]
  unsigned int v757; // [xsp+28h] [xbp-68h]
  unsigned int v758; // [xsp+28h] [xbp-68h]
  unsigned int v759; // [xsp+28h] [xbp-68h]
  unsigned int v760; // [xsp+28h] [xbp-68h]
  unsigned int v761; // [xsp+28h] [xbp-68h]
  unsigned int v762; // [xsp+28h] [xbp-68h]
  unsigned int v763; // [xsp+28h] [xbp-68h]
  unsigned int v764; // [xsp+28h] [xbp-68h]
  unsigned int v765; // [xsp+28h] [xbp-68h]
  unsigned int v766; // [xsp+2Ch] [xbp-64h]
  unsigned int v767; // [xsp+2Ch] [xbp-64h]
  unsigned int v768; // [xsp+2Ch] [xbp-64h]
  unsigned int v769; // [xsp+2Ch] [xbp-64h]
  unsigned int v770; // [xsp+2Ch] [xbp-64h]
  unsigned int v771; // [xsp+2Ch] [xbp-64h]
  unsigned int v772; // [xsp+2Ch] [xbp-64h]
  unsigned int v773; // [xsp+2Ch] [xbp-64h]
  unsigned int v774; // [xsp+2Ch] [xbp-64h]
  unsigned int v775; // [xsp+2Ch] [xbp-64h]
  unsigned int v776; // [xsp+2Ch] [xbp-64h]
  unsigned int v777; // [xsp+2Ch] [xbp-64h]
  char *v778; // [xsp+30h] [xbp-60h]
  unsigned int v779; // [xsp+3Ch] [xbp-54h]

  v1 = *(a1 + 276);
  v754 = (a1 + 16);
  v2 = *a1;
  v3 = *(a1 + 200);
  v4 = (1 << v1);
  v5 = a1;
  v6 = v4 - 1;
  v779 = v4 - 1;
  v778 = v3;
  if ( *a1 > 704 )
  {
    if ( v2 <= 975 )
    {
      switch ( v2 )
      {
        case 705:
          v7 = 705;
          goto LABEL_102;
        case 706:
        case 707:
        case 708:
        case 709:
        case 710:
        case 712:
        case 713:
        case 714:
        case 715:
        case 716:
        case 717:
        case 718:
        case 719:
        case 720:
        case 721:
        case 722:
        case 723:
        case 724:
        case 725:
        case 726:
        case 727:
        case 728:
        case 729:
        case 730:
        case 731:
        case 732:
        case 733:
        case 734:
        case 735:
        case 736:
        case 738:
        case 739:
        case 740:
        case 741:
        case 742:
        case 743:
        case 744:
        case 745:
        case 746:
        case 747:
        case 748:
        case 749:
        case 750:
        case 751:
        case 752:
        case 753:
        case 754:
        case 755:
        case 756:
        case 758:
        case 759:
        case 760:
        case 761:
        case 762:
        case 763:
        case 764:
        case 765:
        case 766:
        case 767:
        case 768:
        case 769:
        case 770:
        case 771:
        case 772:
        case 773:
        case 775:
        case 776:
        case 778:
        case 779:
        case 781:
        case 782:
        case 783:
        case 784:
        case 785:
        case 786:
        case 788:
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 797:
        case 798:
        case 799:
        case 800:
        case 802:
        case 803:
        case 804:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 816:
        case 817:
        case 818:
        case 820:
        case 821:
        case 822:
        case 823:
        case 825:
        case 826:
        case 827:
        case 829:
        case 830:
        case 831:
        case 832:
        case 833:
        case 834:
        case 835:
        case 836:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
        case 848:
        case 849:
        case 850:
        case 851:
        case 852:
        case 853:
        case 854:
        case 855:
        case 856:
        case 857:
        case 858:
        case 859:
        case 860:
        case 861:
        case 862:
        case 863:
          return *(a1 + 312);
        case 711:
          v9 = *(a1 + 216);
          v232 = *(a1 + 224);
          v233 = *(a1 + 248);
          v234 = *v232;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v233;
          v235 = &v9[v234];
          *(a1 + 32) = &v9[v234];
          *(a1 + 40) = v234;
          if ( !v233 && !v234 )
          {
            v236 = v9;
            goto LABEL_841;
          }
          v450 = *(a1 + 160);
          v42 = *(v5 + 1512);
          v51 = *(v5 + 1516);
          ii = *(v5 + 1520);
          v49 = *(v5 + 1524);
          v43 = *(v5 + 1528);
          v48 = *(v5 + 1488);
          v46 = *(v5 + 144);
          v47 = *(v5 + 148);
          v44 = *(v5 + 72);
          v45 = *(v5 + 80);
          v451 = *(v450 + 64);
          if ( v9 >= v235 )
            goto LABEL_414;
          goto LABEL_838;
        case 737:
          v9 = *(a1 + 216);
          v215 = *(a1 + 224);
          v216 = *(a1 + 248);
          v217 = *v215;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v216;
          v218 = &v9[v217];
          *(a1 + 32) = &v9[v217];
          *(a1 + 40) = v217;
          if ( !v216 && !v217 )
          {
            v219 = v9;
            goto LABEL_848;
          }
          v441 = *(a1 + 160);
          LODWORD(v442) = *(v5 + 1576);
          v42 = *(v5 + 1512);
          v51 = *(v5 + 1516);
          ii = *(v5 + 1520);
          v49 = *(v5 + 1524);
          v43 = *(v5 + 1528);
          v48 = *(v5 + 1488);
          v46 = *(v5 + 144);
          v47 = *(v5 + 148);
          v44 = *(v5 + 72);
          v45 = *(v5 + 80);
          v443 = *(v441 + 64);
          if ( v9 >= v218 )
            goto LABEL_409;
          goto LABEL_845;
        case 757:
          v220 = *(a1 + 216);
          v221 = *(a1 + 1560);
          v222 = *(a1 + 1544);
          v223 = **(a1 + 224);
          v224 = *(a1 + 1552);
          *(a1 + 48) = *(a1 + 248);
          v225 = (v222 + v221);
          v226 = v224 - v221;
          *(a1 + 16) = v220;
          *(a1 + 24) = v220;
          *(a1 + 1544) = v222 + v221;
          *(a1 + 32) = &v220[v223];
          *(a1 + 40) = v223;
          *(a1 + 1552) = v226;
          v9 = v220;
          if ( !v226 )
            goto LABEL_177;
          goto LABEL_817;
        case 774:
          v9 = *(a1 + 216);
          v210 = *(a1 + 224);
          v211 = *(a1 + 248);
          v212 = *v210;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v211;
          *(a1 + 32) = &v9[v212];
          *(a1 + 40) = v212;
          if ( !v211 && !v212 )
          {
            v213 = v9;
            v214 = v9;
            goto LABEL_172;
          }
          v39 = *(a1 + 1580);
          v42 = *(a1 + 1512);
          v51 = *(a1 + 1516);
          ii = *(a1 + 1520);
          v49 = *(a1 + 1524);
          v43 = *(a1 + 1528);
          v48 = *(a1 + 1488);
          v46 = *(a1 + 144);
          v432 = *(a1 + 148);
          v44 = *(a1 + 72);
          v45 = *(a1 + 80);
          if ( v212 >= 1 )
            goto LABEL_396;
          v433 = 0;
          goto LABEL_397;
        case 777:
          v9 = *(a1 + 216);
          v237 = *(a1 + 224);
          v238 = *(a1 + 248);
          v239 = *v237;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v238;
          *(a1 + 32) = &v9[v239];
          *(a1 + 40) = v239;
          if ( !v238 && !v239 )
          {
            v240 = v9;
            v241 = v9;
            goto LABEL_188;
          }
          v39 = *(a1 + 1580);
          v42 = *(a1 + 1512);
          v51 = *(a1 + 1516);
          ii = *(a1 + 1520);
          v49 = *(a1 + 1524);
          v43 = *(a1 + 1528);
          v48 = *(a1 + 1488);
          v404 = *(a1 + 144);
          v439 = *(a1 + 148);
          v44 = *(a1 + 72);
          v45 = *(a1 + 80);
          if ( v239 >= 1 )
            goto LABEL_416;
          v453 = 0;
          goto LABEL_417;
        case 780:
          v9 = *(a1 + 216);
          v200 = *(a1 + 224);
          v201 = *(a1 + 248);
          v202 = *v200;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v201;
          *(a1 + 32) = &v9[v202];
          *(a1 + 40) = v202;
          if ( !v201 && !v202 )
          {
            v203 = v9;
            v204 = v9;
            goto LABEL_165;
          }
          v39 = *(a1 + 1580);
          v42 = *(a1 + 1512);
          v51 = *(a1 + 1516);
          ii = *(a1 + 1520);
          v49 = *(a1 + 1524);
          v43 = *(a1 + 1528);
          v48 = *(a1 + 1488);
          v46 = *(a1 + 144);
          v420 = *(a1 + 148);
          v44 = *(a1 + 72);
          v45 = *(a1 + 80);
          if ( v202 >= 1 )
            goto LABEL_382;
          v421 = 0;
          goto LABEL_383;
        case 787:
          v9 = *(a1 + 216);
          v195 = *(a1 + 224);
          v196 = *(a1 + 248);
          v197 = *v195;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v196;
          v198 = &v9[v197];
          *(a1 + 32) = &v9[v197];
          *(a1 + 40) = v197;
          if ( !v196 && !v197 )
          {
            v199 = v9;
            goto LABEL_855;
          }
          v417 = *(a1 + 160);
          v39 = *(v5 + 1580);
          v42 = *(v5 + 1512);
          v51 = *(v5 + 1516);
          ii = *(v5 + 1520);
          v49 = *(v5 + 1524);
          v43 = *(v5 + 1528);
          v48 = *(v5 + 1488);
          v46 = *(v5 + 144);
          v47 = *(v5 + 148);
          v44 = *(v5 + 72);
          v45 = *(v5 + 80);
          v418 = *(v417 + 64);
          if ( v9 >= v198 )
            goto LABEL_380;
          goto LABEL_852;
        case 796:
          v9 = *(a1 + 216);
          v247 = *(a1 + 224);
          v248 = *(a1 + 248);
          v249 = *v247;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v248;
          *(a1 + 32) = &v9[v249];
          *(a1 + 40) = v249;
          if ( !v248 && !v249 )
          {
            v250 = v9;
            v251 = v9;
            goto LABEL_195;
          }
          v462 = *(a1 + 1580);
          v42 = *(a1 + 1512);
          v51 = *(a1 + 1516);
          ii = *(a1 + 1520);
          v49 = *(a1 + 1524);
          v43 = *(a1 + 1528);
          v48 = *(a1 + 1488);
          v46 = *(a1 + 144);
          v47 = *(a1 + 148);
          v44 = *(a1 + 72);
          v463 = *(a1 + 80);
          if ( v249 >= 1 )
            goto LABEL_646;
          v464 = 0;
          goto LABEL_647;
        case 801:
          v9 = *(a1 + 216);
          v252 = *(a1 + 224);
          v253 = *(a1 + 248);
          v254 = *v252;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v253;
          *(a1 + 32) = &v9[v254];
          *(a1 + 40) = v254;
          if ( !v253 && !v254 )
          {
            v255 = v9;
            v256 = v9;
            goto LABEL_199;
          }
          v462 = *(a1 + 1580);
          v42 = *(a1 + 1512);
          v51 = *(a1 + 1516);
          ii = *(a1 + 1520);
          v49 = *(a1 + 1524);
          v43 = *(a1 + 1528);
          v48 = *(a1 + 1488);
          v46 = *(a1 + 144);
          v47 = *(a1 + 148);
          v465 = *(a1 + 72);
          v463 = *(a1 + 80);
          if ( v254 >= 1 )
            goto LABEL_433;
          v466 = 0;
          goto LABEL_434;
        case 810:
          v9 = *(a1 + 216);
          v242 = *(a1 + 224);
          v243 = *(a1 + 248);
          v244 = *v242;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v243;
          v245 = &v9[v244];
          *(a1 + 32) = &v9[v244];
          *(a1 + 40) = v244;
          if ( !v243 && !v244 )
          {
            v246 = v9;
            goto LABEL_862;
          }
          v459 = *(a1 + 160);
          v39 = *(v5 + 1580);
          v42 = *(v5 + 1512);
          v51 = *(v5 + 1516);
          ii = *(v5 + 1520);
          v49 = *(v5 + 1524);
          v43 = *(v5 + 1528);
          v48 = *(v5 + 1488);
          v404 = *(v5 + 144);
          v412 = *(v5 + 148);
          v44 = *(v5 + 72);
          v45 = *(v5 + 80);
          v458 = *(v459 + 64);
          if ( v9 >= v245 )
            goto LABEL_429;
          goto LABEL_859;
        case 819:
          v9 = *(a1 + 216);
          v257 = *(a1 + 224);
          v258 = *(a1 + 248);
          v259 = *v257;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v258;
          *(a1 + 32) = &v9[v259];
          *(a1 + 40) = v259;
          if ( !v258 && !v259 )
          {
            v260 = v9;
            v261 = v9;
            goto LABEL_203;
          }
          v445 = *(a1 + 1580);
          v42 = *(a1 + 1512);
          v51 = *(a1 + 1516);
          ii = *(a1 + 1520);
          v49 = *(a1 + 1524);
          v43 = *(a1 + 1528);
          v48 = *(a1 + 1488);
          v404 = *(a1 + 144);
          v412 = *(a1 + 148);
          v44 = *(a1 + 72);
          v447 = *(a1 + 80);
          if ( v259 >= 1 )
            goto LABEL_741;
          v468 = 0;
          goto LABEL_742;
        case 824:
          v9 = *(a1 + 216);
          v227 = *(a1 + 224);
          v228 = *(a1 + 248);
          v229 = *v227;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v228;
          *(a1 + 32) = &v9[v229];
          *(a1 + 40) = v229;
          if ( !v228 && !v229 )
          {
            v230 = v9;
            v231 = v9;
            goto LABEL_181;
          }
          v445 = *(a1 + 1580);
          v42 = *(a1 + 1512);
          v51 = *(a1 + 1516);
          ii = *(a1 + 1520);
          v49 = *(a1 + 1524);
          v43 = *(a1 + 1528);
          v48 = *(a1 + 1488);
          v404 = *(a1 + 144);
          v412 = *(a1 + 148);
          v446 = *(a1 + 72);
          v447 = *(a1 + 80);
          if ( v229 >= 1 )
            goto LABEL_411;
          v448 = 0;
          goto LABEL_412;
        case 828:
          v9 = *(a1 + 216);
          v190 = *(a1 + 224);
          v191 = *(a1 + 248);
          v192 = *v190;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v191;
          *(a1 + 32) = &v9[v192];
          *(a1 + 40) = v192;
          if ( !v191 && !v192 )
          {
            v193 = v9;
            v194 = v9;
            goto LABEL_158;
          }
          v39 = *(a1 + 1580);
          v42 = *(a1 + 1512);
          v51 = *(a1 + 1516);
          ii = *(a1 + 1520);
          v49 = *(a1 + 1524);
          v43 = *(a1 + 1528);
          v48 = *(a1 + 1488);
          v404 = *(a1 + 144);
          v412 = *(a1 + 148);
          v44 = *(a1 + 72);
          v45 = *(a1 + 80);
          if ( v192 >= 1 )
            goto LABEL_372;
          v413 = 0;
          goto LABEL_373;
        case 837:
          v9 = *(a1 + 216);
          v185 = *(a1 + 224);
          v186 = *(a1 + 248);
          v187 = *v185;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v186;
          *(a1 + 32) = &v9[v187];
          *(a1 + 40) = v187;
          if ( !v186 && !v187 )
          {
            v188 = v9;
            v189 = v9;
            goto LABEL_154;
          }
          v39 = *(a1 + 1580);
          v42 = *(a1 + 1512);
          ii = *(a1 + 1516);
          v402 = *(a1 + 1520);
          v49 = *(a1 + 1524);
          v43 = *(a1 + 1528);
          v48 = *(a1 + 1488);
          v404 = *(a1 + 144);
          v403 = *(a1 + 148);
          v44 = *(a1 + 72);
          v45 = *(a1 + 80);
          if ( v187 >= 1 )
            goto LABEL_358;
          v405 = 0;
          goto LABEL_359;
        case 864:
          v9 = *(a1 + 216);
          v205 = *(a1 + 224);
          v206 = *(a1 + 248);
          v207 = *v205;
          *(a1 + 16) = v9;
          *(a1 + 24) = v9;
          *(a1 + 48) = v206;
          v208 = &v9[v207];
          *(a1 + 32) = &v9[v207];
          *(a1 + 40) = v207;
          if ( !v206 && !v207 )
          {
            v209 = v9;
            goto LABEL_869;
          }
          v429 = *(a1 + 160);
          v39 = *(v5 + 1580);
          v42 = *(v5 + 1512);
          v51 = *(v5 + 1516);
          ii = *(v5 + 1520);
          v49 = *(v5 + 1524);
          v43 = *(v5 + 1528);
          v48 = *(v5 + 1488);
          v46 = *(v5 + 144);
          v47 = *(v5 + 148);
          v44 = *(v5 + 72);
          v45 = *(v5 + 80);
          v430 = *(v429 + 64);
          if ( v9 >= v208 )
            goto LABEL_394;
          goto LABEL_866;
        default:
          switch ( v2 )
          {
            case 898:
              v9 = *(a1 + 216);
              v17 = *(a1 + 224);
              v18 = *(a1 + 248);
              v19 = *v17;
              *(a1 + 16) = v9;
              *(a1 + 24) = v9;
              *(a1 + 48) = v18;
              v20 = &v9[v19];
              *(a1 + 32) = &v9[v19];
              *(a1 + 40) = v19;
              if ( !v18 && !v19 )
              {
                v21 = v9;
                goto LABEL_898;
              }
              v488 = *(a1 + 160);
              v489 = *(v5 + 1580);
              v469 = *(v5 + 1584);
              v42 = *(v5 + 1512);
              v51 = *(v5 + 1516);
              ii = *(v5 + 1520);
              v49 = *(v5 + 1524);
              v43 = *(v5 + 1528);
              v48 = *(v5 + 1488);
              v46 = *(v5 + 144);
              v47 = *(v5 + 148);
              v44 = *(v5 + 72);
              v45 = *(v5 + 80);
              v490 = *(v488 + 64);
              if ( v9 >= v20 )
                goto LABEL_456;
              goto LABEL_895;
            case 907:
              v9 = *(a1 + 216);
              v272 = *(a1 + 224);
              v273 = *(a1 + 248);
              v274 = *v272;
              *(a1 + 16) = v9;
              *(a1 + 24) = v9;
              *(a1 + 48) = v273;
              *(a1 + 32) = &v9[v274];
              *(a1 + 40) = v274;
              if ( !v273 && !v274 )
              {
                v275 = v9;
                v276 = v9;
                goto LABEL_215;
              }
              v478 = *(a1 + 1580);
              v469 = *(a1 + 1584);
              v42 = *(a1 + 1512);
              v51 = *(a1 + 1516);
              ii = *(a1 + 1520);
              v49 = *(a1 + 1524);
              v43 = *(a1 + 1528);
              v48 = *(a1 + 1488);
              v46 = *(a1 + 144);
              v47 = *(a1 + 148);
              v44 = *(a1 + 72);
              v479 = *(a1 + 80);
              if ( v274 >= 1 )
                goto LABEL_887;
              v480 = 0;
              goto LABEL_888;
            case 912:
              v9 = *(a1 + 216);
              v277 = *(a1 + 224);
              v278 = *(a1 + 248);
              v279 = *v277;
              *(a1 + 16) = v9;
              *(a1 + 24) = v9;
              *(a1 + 48) = v278;
              *(a1 + 32) = &v9[v279];
              *(a1 + 40) = v279;
              if ( !v278 && !v279 )
              {
                v280 = v9;
                v281 = v9;
                goto LABEL_219;
              }
              v478 = *(a1 + 1580);
              v469 = *(a1 + 1584);
              v42 = *(a1 + 1512);
              v51 = *(a1 + 1516);
              ii = *(a1 + 1520);
              v49 = *(a1 + 1524);
              v43 = *(a1 + 1528);
              v48 = *(a1 + 1488);
              v46 = *(a1 + 144);
              v47 = *(a1 + 148);
              v481 = *(a1 + 72);
              v479 = *(a1 + 80);
              if ( v279 >= 1 )
                goto LABEL_451;
              v482 = 0;
              goto LABEL_452;
            case 929:
              v9 = *(a1 + 216);
              v267 = *(a1 + 224);
              v268 = *(a1 + 248);
              v269 = *v267;
              *(a1 + 16) = v9;
              *(a1 + 24) = v9;
              *(a1 + 48) = v268;
              *(a1 + 32) = &v9[v269];
              *(a1 + 40) = v269;
              if ( !v268 && !v269 )
              {
                v270 = v9;
                v271 = v9;
                goto LABEL_211;
              }
              v39 = *(a1 + 1580);
              v469 = *(a1 + 1584);
              v470 = *(a1 + 1592);
              v42 = *(a1 + 1512);
              v51 = *(a1 + 1516);
              ii = *(a1 + 1520);
              v49 = *(a1 + 1524);
              v43 = *(a1 + 1528);
              v48 = *(a1 + 1488);
              v46 = *(a1 + 144);
              v47 = *(a1 + 148);
              v44 = *(a1 + 72);
              v45 = *(a1 + 80);
              if ( v269 >= 1 )
                goto LABEL_441;
              v473 = 0;
              goto LABEL_442;
            case 936:
              v9 = *(a1 + 216);
              v262 = *(a1 + 224);
              v263 = *(a1 + 248);
              v264 = *v262;
              *(a1 + 16) = v9;
              *(a1 + 24) = v9;
              *(a1 + 48) = v263;
              *(a1 + 32) = &v9[v264];
              *(a1 + 40) = v264;
              if ( !v263 && !v264 )
              {
                v265 = v9;
                v266 = v9;
                goto LABEL_207;
              }
              v39 = *(a1 + 1580);
              v469 = *(a1 + 1584);
              v470 = *(a1 + 1592);
              v42 = *(a1 + 1512);
              v51 = *(a1 + 1516);
              ii = *(a1 + 1520);
              v49 = *(a1 + 1524);
              v43 = *(a1 + 1528);
              v48 = *(a1 + 1488);
              v46 = *(a1 + 144);
              v47 = *(a1 + 148);
              v44 = *(a1 + 72);
              v45 = *(a1 + 80);
              if ( v264 >= 1 )
                goto LABEL_438;
              v471 = 0;
              goto LABEL_439;
            case 945:
              v9 = *(a1 + 216);
              v282 = *(a1 + 224);
              v283 = *(a1 + 248);
              v284 = *v282;
              *(a1 + 16) = v9;
              *(a1 + 24) = v9;
              *(a1 + 48) = v283;
              v285 = &v9[v284];
              *(a1 + 32) = &v9[v284];
              *(a1 + 40) = v284;
              if ( !v283 && !v284 )
              {
                v286 = v9;
                goto LABEL_905;
              }
              v484 = *(a1 + 160);
              v39 = *(v5 + 1580);
              v469 = *(v5 + 1584);
              v485 = *(v5 + 1588);
              v42 = *(v5 + 1512);
              v51 = *(v5 + 1516);
              ii = *(v5 + 1520);
              v49 = *(v5 + 1524);
              v43 = *(v5 + 1528);
              v48 = *(v5 + 1488);
              v46 = *(v5 + 144);
              v47 = *(v5 + 148);
              v44 = *(v5 + 72);
              v45 = *(v5 + 80);
              v486 = *(v484 + 64);
              if ( v9 >= v285 )
                goto LABEL_454;
              goto LABEL_902;
            default:
              return *(a1 + 312);
          }
      }
    }
    switch ( v2 )
    {
      case 1054:
        v9 = *(a1 + 216);
        v62 = *(a1 + 224);
        v63 = *(a1 + 248);
        v64 = *v62;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v63;
        *(a1 + 32) = &v9[v64];
        *(a1 + 40) = v64;
        if ( !v63 && !v64 )
        {
          v65 = v9;
          v66 = v9;
          goto LABEL_51;
        }
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v48 = *(a1 + 1488);
        v46 = *(a1 + 144);
        v47 = *(a1 + 148);
        v44 = *(a1 + 72);
        v45 = *(a1 + 80);
        if ( v64 >= 1 )
          goto LABEL_132;
        v173 = 0;
        goto LABEL_133;
      case 1055:
      case 1056:
      case 1057:
      case 1058:
      case 1059:
      case 1060:
      case 1061:
      case 1062:
      case 1063:
      case 1064:
      case 1065:
      case 1066:
      case 1067:
      case 1068:
      case 1069:
      case 1070:
      case 1071:
      case 1072:
      case 1073:
      case 1075:
      case 1076:
      case 1077:
      case 1078:
      case 1079:
      case 1081:
      case 1084:
      case 1085:
      case 1086:
      case 1087:
      case 1088:
      case 1089:
      case 1090:
      case 1091:
      case 1092:
      case 1093:
      case 1094:
      case 1095:
      case 1096:
      case 1097:
      case 1098:
      case 1099:
      case 1100:
      case 1101:
      case 1102:
      case 1103:
      case 1104:
      case 1105:
      case 1106:
      case 1107:
      case 1108:
      case 1109:
      case 1111:
      case 1112:
      case 1113:
      case 1114:
      case 1115:
        return *(a1 + 312);
      case 1074:
        v77 = *(a1 + 216);
        v78 = *(a1 + 1560);
        v79 = *(a1 + 1544);
        v80 = **(a1 + 224);
        v81 = *(a1 + 1552);
        *(a1 + 48) = *(a1 + 248);
        v82 = (v79 + v78);
        v83 = v81 - v78;
        *(a1 + 16) = v77;
        *(a1 + 24) = v77;
        *(a1 + 1544) = v79 + v78;
        *(a1 + 32) = &v77[v80];
        *(a1 + 40) = v80;
        *(a1 + 1552) = v83;
        v9 = v77;
        if ( !v83 )
          goto LABEL_61;
        goto LABEL_576;
      case 1080:
        v9 = *(a1 + 216);
        v67 = *(a1 + 224);
        v68 = *(a1 + 248);
        v69 = *v67;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v68;
        *(a1 + 32) = &v9[v69];
        *(a1 + 40) = v69;
        if ( !v68 && !v69 )
        {
          v70 = v9;
          v71 = v9;
          goto LABEL_55;
        }
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v84 = *(a1 + 1488);
        v46 = *(a1 + 144);
        v47 = *(a1 + 148);
        v44 = *(a1 + 72);
        v175 = *(a1 + 80);
        if ( v69 < 1 )
          v176 = 0;
        else
          v176 = *v9++;
        goto LABEL_138;
      case 1082:
        v9 = *(a1 + 216);
        v85 = *(a1 + 224);
        v86 = *(a1 + 248);
        v87 = *v85;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v86;
        *(a1 + 32) = &v9[v87];
        *(a1 + 40) = v87;
        if ( !v86 && !v87 )
        {
          v88 = v9;
          v89 = v9;
          goto LABEL_66;
        }
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v84 = *(a1 + 1488);
        v46 = *(a1 + 144);
        v47 = *(a1 + 148);
        v44 = *(a1 + 72);
        v182 = *(a1 + 80);
        if ( v87 < 1 )
          v183 = 0;
        else
          v183 = *v9++;
        goto LABEL_147;
      case 1083:
        v9 = *(a1 + 216);
        v72 = *(a1 + 224);
        v73 = *(a1 + 248);
        v74 = *v72;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v73;
        *(a1 + 32) = &v9[v74];
        *(a1 + 40) = v74;
        if ( !v73 && !v74 )
        {
          v75 = v9;
          v76 = v9;
          goto LABEL_59;
        }
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v84 = *(a1 + 1488);
        v46 = *(a1 + 144);
        v47 = *(a1 + 148);
        v177 = *(a1 + 72);
        kk = *(a1 + 80);
        if ( v74 < 1 )
          v179 = 0;
        else
          v179 = *v9++;
        goto LABEL_141;
      case 1110:
      case 1116:
        **(a1 + 224) = 0;
        **(a1 + 240) = 0;
        result = *(a1 + 312);
        *v5 = 1116;
        return result;
      default:
        if ( v2 == 976 )
        {
          *a1 = 976;
          return 7;
        }
        if ( v2 != 1002 )
          return *(a1 + 312);
        v32 = *(a1 + 216);
        v33 = *(a1 + 1560);
        v34 = *(a1 + 1544);
        v35 = **(a1 + 224);
        v36 = *(a1 + 1552);
        *(a1 + 48) = *(a1 + 248);
        v37 = (v34 + v33);
        v38 = v36 - v33;
        *(a1 + 16) = v32;
        *(a1 + 24) = v32;
        *(a1 + 1544) = v34 + v33;
        *(a1 + 32) = &v32[v35];
        *(a1 + 40) = v35;
        *(a1 + 1552) = v38;
        v9 = v32;
        if ( !v38 )
          goto LABEL_35;
        goto LABEL_912;
    }
  }
  if ( v2 <= 430 )
  {
    if ( v2 > 369 )
    {
      if ( v2 == 370 )
      {
        v23 = *(a1 + 216);
        v169 = *(a1 + 224);
        v170 = *(a1 + 248);
        v171 = *v169;
        *(a1 + 16) = v23;
        *(a1 + 24) = v23;
        *(a1 + 48) = v170;
        *(a1 + 32) = &v23[v171];
        *(a1 + 40) = v171;
        if ( v170 || v171 )
        {
          v287 = *(a1 + 148);
          v42 = *(a1 + 1512);
          v291 = *(a1 + 1516);
          v290 = *(a1 + 1520);
          v289 = *(a1 + 1524);
          v43 = *(a1 + 1528);
          v381 = *(a1 + 1488);
          v766 = *(a1 + 144);
          v292 = *(a1 + 72);
          i = *(a1 + 80);
          if ( v171 < 1 )
          {
            v382 = 0;
          }
          else
          {
            v383 = *v23++;
            v382 = v383;
          }
          goto LABEL_317;
        }
        v172 = v23;
LABEL_130:
        *v169 = v23 - v172;
        v14 = *(v5 + 240);
        v15 = 370;
        goto LABEL_530;
      }
      if ( v2 == 381 )
      {
        v23 = *(a1 + 216);
        v52 = *(a1 + 224);
        v53 = *(a1 + 248);
        v54 = *v52;
        *(a1 + 16) = v23;
        *(a1 + 24) = v23;
        *(a1 + 48) = v53;
        *(a1 + 32) = &v23[v54];
        *(a1 + 40) = v54;
        if ( v53 || v54 )
        {
          v42 = *(a1 + 1512);
          v291 = *(a1 + 1516);
          v290 = *(a1 + 1520);
          v289 = *(a1 + 1524);
          v43 = *(a1 + 1528);
          v295 = *(a1 + 1488);
          v287 = *(a1 + 148);
          v44 = *(a1 + 72);
          v288 = *(a1 + 80);
          v766 = *(a1 + 144);
          if ( v54 < 1 )
          {
            v390 = 0;
            goto LABEL_329;
          }
          goto LABEL_328;
        }
        v55 = v23;
        v56 = v23;
LABEL_41:
        *v52 = v56 - v55;
        v14 = *(v5 + 240);
        v15 = 381;
        goto LABEL_530;
      }
    }
    else
    {
      if ( !v2 )
      {
        v747 = (1 << v1);
        v167 = *(a1 + 288);
        if ( v167 && (__memcpy(v3, *(a1 + 296), v167), v168 = *(v5 + 288), v168 < v747) )
        {
          v755 = *(v5 + 288);
          *(v5 + 1568) = v168;
        }
        else
        {
          v755 = 0;
        }
        if ( (lzham::symbol_codec::start_decoding(v754, *(v5 + 216), **(v5 + 224), *(v5 + 248), 0, 0) & 1) != 0 )
        {
          v287 = *(v5 + 148);
          v44 = *(v5 + 72);
          v288 = *(v5 + 80);
          v23 = *(v5 + 24);
          v766 = *(v5 + 144);
          v43 = 0;
          v289 = 0;
          v290 = 0;
          v291 = 0;
          v42 = 0;
          if ( (*(v5 + 284) & 4) != 0 )
          {
            if ( v288 <= 7 )
              goto LABEL_324;
LABEL_227:
            v292 = v44 << 8;
            *(v5 + 1640) = HIBYTE(v44);
            for ( i = v288 - 8; i <= 7; v292 |= v384 )
            {
              v385 = v23;
              if ( v23 == *(v5 + 32) )
              {
                if ( *(v5 + 48) != 1 )
                {
                  *(v5 + 72) = v292;
                  *(v5 + 80) = i;
                  v172 = *(v5 + 16);
                  *(v5 + 144) = v766;
                  *(v5 + 148) = v287;
                  v169 = *(v5 + 224);
                  *(v5 + 24) = v23;
                  *(v5 + 1512) = v42;
                  *(v5 + 1516) = v291;
                  *(v5 + 1520) = v290;
                  *(v5 + 1524) = v289;
                  *(v5 + 1528) = v43;
                  *(v5 + 1488) = v755;
                  goto LABEL_130;
                }
                v382 = 0;
              }
              else
              {
                ++v23;
                v382 = *v385;
              }
              v4 = v747;
              v381 = v755;
LABEL_317:
              v755 = v381;
              v384 = v382 << (56 - i);
              v747 = v4;
              i += 8;
            }
            v294 = *(v5 + 1640);
            result = 11;
            *(v5 + 1644) = HIBYTE(v292);
            if ( (v294 & 0xF) != 0xE || (HIBYTE(v292) | (v294 << 8)) % 0x1F )
              return result;
            v44 = v292 << 8;
            v288 = i - 8;
            if ( (v292 & 0x2000000000000000LL) != 0 )
            {
              v4 = v747;
              v295 = v755;
              if ( !*(v5 + 296) )
                return 12;
              v296 = 0;
              *(v5 + 1648) = 0;
              while ( v296 <= 3 )
              {
                for ( ; v288 <= 7; v288 += 8 )
                {
                  if ( v23 == *(v5 + 32) )
                  {
                    if ( *(v5 + 48) != 1 )
                    {
                      *(v5 + 72) = v44;
                      *(v5 + 80) = v288;
                      *(v5 + 144) = v766;
                      *(v5 + 148) = v287;
                      *(v5 + 24) = v23;
                      *(v5 + 1512) = v42;
                      *(v5 + 1516) = v291;
                      *(v5 + 1520) = v290;
                      v55 = *(v5 + 16);
                      v52 = *(v5 + 224);
                      v56 = v23;
                      *(v5 + 1524) = v289;
                      *(v5 + 1528) = v43;
                      *(v5 + 1488) = v295;
                      goto LABEL_41;
                    }
                    v390 = 0;
                  }
                  else
                  {
LABEL_328:
                    v390 = *v23++;
                  }
LABEL_329:
                  v44 |= v390 << (56 - v288);
                }
                v629 = HIBYTE(v44);
                v44 <<= 8;
                v296 = *(v5 + 1652) + 1;
                v288 -= 8;
                *(v5 + 1648) = v629 | (*(v5 + 1648) << 8);
                *(v5 + 1652) = v296;
              }
              v747 = v4;
              v755 = v295;
              v630 = v23;
              v631 = v290;
              v632 = v289;
              v633 = v291;
              v634 = v288;
              v635 = v287;
              v636 = lzham::adler32(*(v5 + 296), *(v5 + 288), 1u);
              v287 = v635;
              v288 = v634;
              v291 = v633;
              v289 = v632;
              v290 = v631;
              v23 = v630;
              if ( v636 != *(v5 + 1648) )
                return 13;
            }
          }
          v732 = v288;
          v743 = v287;
          v637 = *(v5 + 304);
          v638 = *(v5 + 308);
          v639 = v289;
          v640 = v290;
          v641 = v23;
          v723 = v291;
          if ( !*(v5 + 304) )
          {
            v642 = *(v5 + 280);
            if ( !v642 )
              v642 = 8;
            if ( v642 >= 0x14 )
              v642 = 20;
            v643 = (&lzham::g_table_update_settings + 4 * v642 - 4);
            v637 = *v643;
            v638 = v643[1];
          }
          v644 = v638;
          if ( (lzham::raw_quasi_adaptive_huffman_data_model::init2(v5 + 320, 0, 256, v637, v638, 0) & 1) != 0
            && (lzham::raw_quasi_adaptive_huffman_data_model::assign(v5 + 448, v5 + 320) & 1) != 0
            && (lzham::raw_quasi_adaptive_huffman_data_model::init2(v5 + 576, 0, (8 * *(v5 + 12) - 6), v637, v644, 0) & 1) != 0
            && (lzham::raw_quasi_adaptive_huffman_data_model::init2(v5 + 704, 0, 257, v637, v644, 0) & 1) != 0
            && (lzham::raw_quasi_adaptive_huffman_data_model::assign(v5 + 832, v5 + 704) & 1) != 0
            && (lzham::raw_quasi_adaptive_huffman_data_model::init2(v5 + 960, 0, 250, v637, v644, 0) & 1) != 0
            && (lzham::raw_quasi_adaptive_huffman_data_model::assign(v5 + 1088, v5 + 960) & 1) != 0 )
          {
            v645 = lzham::raw_quasi_adaptive_huffman_data_model::init2(v5 + 1216, 0, 16, v637, v644, 0);
            v6 = v779;
            v3 = v778;
            v4 = v747;
            v51 = v723;
            v45 = v732;
            v48 = v755;
            v46 = v766;
            v47 = v743;
            v9 = v641;
            ii = v640;
            v49 = v639;
            if ( (v645 & 1) != 0 )
              goto LABEL_546;
          }
        }
        return 4;
      }
      if ( v2 == 369 )
      {
        v23 = *(a1 + 216);
        v22 = *(a1 + 224);
        v24 = *(a1 + 248);
        v25 = *v22;
        *(a1 + 16) = v23;
        *(a1 + 24) = v23;
        *(a1 + 48) = v24;
        *(a1 + 32) = &v23[v25];
        *(a1 + 40) = v25;
        if ( !v24 && !v25 )
        {
          v26 = v23;
LABEL_24:
          *v22 = v23 - v26;
          v14 = *(v5 + 240);
          v15 = 369;
          goto LABEL_530;
        }
        v42 = *(a1 + 1512);
        v291 = *(a1 + 1516);
        v290 = *(a1 + 1520);
        v289 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v386 = *(a1 + 1488);
        v287 = *(a1 + 148);
        v44 = *(a1 + 72);
        v288 = *(a1 + 80);
        v766 = *(a1 + 144);
        if ( v25 < 1 )
        {
          v387 = 0;
        }
        else
        {
          v388 = *v23++;
          v387 = v388;
        }
        while ( 1 )
        {
          v755 = v386;
          v747 = v4;
          v44 |= v387 << (56 - v288);
          v288 += 8;
          if ( v288 > 7 )
            goto LABEL_227;
LABEL_324:
          v389 = v23;
          if ( v23 == *(v5 + 32) )
          {
            if ( *(v5 + 48) != 1 )
            {
              *(v5 + 72) = v44;
              *(v5 + 80) = v288;
              *(v5 + 144) = v766;
              *(v5 + 148) = v287;
              *(v5 + 24) = v23;
              *(v5 + 1512) = v42;
              *(v5 + 1516) = v291;
              *(v5 + 1520) = v290;
              v26 = *(v5 + 16);
              v22 = *(v5 + 224);
              *(v5 + 1524) = v289;
              *(v5 + 1528) = v43;
              *(v5 + 1488) = v755;
              goto LABEL_24;
            }
            v387 = 0;
          }
          else
          {
            ++v23;
            v387 = *v389;
          }
          v4 = v747;
          v386 = v755;
        }
      }
    }
    return *(a1 + 312);
  }
  if ( v2 <= 624 )
  {
    switch ( v2 )
    {
      case 431:
        v9 = *(a1 + 216);
        v8 = *(a1 + 224);
        v10 = *(a1 + 248);
        v11 = *v8;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v10;
        *(a1 + 32) = &v9[v11];
        *(a1 + 40) = v11;
        if ( !v10 && !v11 )
        {
          v12 = v9;
          v13 = v9;
          goto LABEL_11;
        }
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v48 = *(a1 + 1488);
        v46 = *(a1 + 144);
        v47 = *(a1 + 148);
        v44 = *(a1 + 72);
        v45 = *(a1 + 80);
        if ( v11 >= 1 )
          goto LABEL_252;
        v311 = 0;
        goto LABEL_253;
      case 437:
        v9 = *(a1 + 216);
        v118 = *(a1 + 224);
        v119 = *(a1 + 248);
        v120 = *v118;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v119;
        *(a1 + 32) = &v9[v120];
        *(a1 + 40) = v120;
        if ( !v119 && !v120 )
        {
          v121 = v9;
          v122 = v9;
          goto LABEL_90;
        }
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v48 = *(a1 + 1488);
        v46 = *(a1 + 144);
        v47 = *(a1 + 148);
        v44 = *(a1 + 72);
        v45 = *(a1 + 80);
        if ( v120 >= 1 )
          goto LABEL_255;
        v313 = 0;
        goto LABEL_256;
      case 445:
        v9 = *(a1 + 216);
        v98 = *(a1 + 224);
        v99 = *(a1 + 248);
        v100 = *v98;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v99;
        *(a1 + 32) = &v9[v100];
        *(a1 + 40) = v100;
        if ( !v99 && !v100 )
        {
          v101 = v9;
          v102 = v9;
          goto LABEL_73;
        }
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v48 = *(a1 + 1488);
        v46 = *(a1 + 144);
        v47 = *(a1 + 148);
        v297 = *(a1 + 72);
        v298 = *(a1 + 80);
        if ( v100 >= 1 )
          goto LABEL_234;
        v299 = 0;
        goto LABEL_235;
      case 447:
        v9 = *(a1 + 216);
        v103 = *(a1 + 224);
        v104 = *(a1 + 248);
        v105 = *v103;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v104;
        *(a1 + 32) = &v9[v105];
        *(a1 + 40) = v105;
        if ( !v104 && !v105 )
        {
          v106 = v9;
          v107 = v9;
          goto LABEL_77;
        }
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v48 = *(a1 + 1488);
        v46 = *(a1 + 144);
        v47 = *(a1 + 148);
        v297 = *(a1 + 72);
        v298 = *(a1 + 80);
        if ( v105 >= 1 )
          goto LABEL_237;
        v301 = 0;
        goto LABEL_238;
      case 453:
        goto LABEL_277;
      case 456:
        v9 = *(a1 + 216);
        v113 = *(a1 + 224);
        v114 = *(a1 + 248);
        v115 = *v113;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v114;
        *(a1 + 32) = &v9[v115];
        *(a1 + 40) = v115;
        if ( !v114 && !v115 )
        {
          v116 = v9;
          v117 = v9;
          goto LABEL_85;
        }
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v48 = *(a1 + 1488);
        v46 = *(a1 + 144);
        v47 = *(a1 + 148);
        v307 = *(a1 + 72);
        v308 = *(a1 + 80);
        if ( v115 >= 1 )
          goto LABEL_246;
        v309 = 0;
        goto LABEL_247;
      case 462:
        goto LABEL_275;
      case 473:
        v141 = *(a1 + 216);
        v142 = *(a1 + 1560);
        v143 = *(a1 + 1544);
        v144 = **(a1 + 224);
        v145 = *(a1 + 1552);
        *(a1 + 48) = *(a1 + 248);
        v146 = (v143 + v142);
        v147 = v145 - v142;
        *(a1 + 16) = v141;
        *(a1 + 24) = v141;
        *(a1 + 1544) = v143 + v142;
        *(a1 + 32) = &v141[v144];
        *(a1 + 40) = v144;
        *(a1 + 1552) = v147;
        v9 = v141;
        if ( v147 )
          goto LABEL_108;
        goto LABEL_273;
      case 496:
        v150 = *(a1 + 216);
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v151 = **(a1 + 224);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v48 = *(a1 + 1488);
        v152 = *(a1 + 248);
        v9 = v150;
        *(a1 + 16) = v150;
        *(a1 + 24) = v150;
        *(a1 + 32) = &v150[v151];
        *(a1 + 40) = v151;
        *(a1 + 48) = v152;
        goto LABEL_572;
      case 517:
        v9 = *(a1 + 216);
        v136 = *(a1 + 224);
        v137 = *(a1 + 248);
        v138 = *v136;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v137;
        *(a1 + 32) = &v9[v138];
        *(a1 + 40) = v138;
        if ( !v137 && !v138 )
        {
          v139 = v9;
          v140 = v9;
          goto LABEL_106;
        }
        v347 = *(a1 + 1608);
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v48 = *(a1 + 1488);
        v46 = *(a1 + 144);
        v47 = *(a1 + 148);
        v44 = *(a1 + 72);
        v45 = *(a1 + 80);
        if ( v138 >= 1 )
          goto LABEL_287;
        v348 = 0;
        goto LABEL_288;
      case 520:
        v9 = *(a1 + 216);
        v132 = *(a1 + 224);
        v133 = *(a1 + 248);
        v134 = *v132;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v133;
        *(a1 + 32) = &v9[v134];
        *(a1 + 40) = v134;
        if ( !v133 && !v134 )
        {
          v135 = v9;
          goto LABEL_100;
        }
        LODWORD(v342) = *(a1 + 1608);
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v48 = *(a1 + 1488);
        v46 = *(a1 + 144);
        v47 = *(a1 + 148);
        v343 = *(a1 + 72);
        mm = *(a1 + 80);
        if ( v134 >= 1 )
          goto LABEL_281;
        v345 = 0;
        goto LABEL_282;
      case 530:
        goto LABEL_296;
      case 536:
        v9 = *(a1 + 216);
        v108 = *(a1 + 224);
        v109 = *(a1 + 248);
        v110 = *v108;
        *(a1 + 16) = v9;
        *(a1 + 24) = v9;
        *(a1 + 48) = v109;
        *(a1 + 32) = &v9[v110];
        *(a1 + 40) = v110;
        if ( !v109 && !v110 )
        {
          v111 = v9;
          v112 = v9;
          goto LABEL_81;
        }
        v94 = *(a1 + 1608);
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v48 = *(a1 + 1488);
        v46 = *(a1 + 144);
        v47 = *(a1 + 148);
        v303 = *(a1 + 72);
        v304 = *(a1 + 80);
        if ( v110 >= 1 )
          goto LABEL_243;
        v305 = 0;
        break;
      case 551:
        v7 = 551;
        goto LABEL_102;
      case 559:
        v123 = *(a1 + 216);
        v124 = *(a1 + 1560);
        v125 = *(a1 + 1544);
        v126 = **(a1 + 224);
        v127 = *(a1 + 1552);
        *(a1 + 48) = *(a1 + 248);
        v128 = (v125 + v124);
        v129 = v127 - v124;
        *(a1 + 16) = v123;
        *(a1 + 24) = v123;
        *(a1 + 1544) = v125 + v124;
        *(a1 + 32) = &v123[v126];
        *(a1 + 40) = v126;
        *(a1 + 1552) = v129;
        v9 = v123;
        if ( v129 )
          goto LABEL_92;
        goto LABEL_568;
      case 584:
        goto LABEL_544;
      case 588:
        v91 = *(a1 + 216);
        v90 = *(a1 + 224);
        v92 = *(a1 + 248);
        v93 = *(a1 + 1516);
        v94 = *(a1 + 1608);
        v95 = *v90;
        *(a1 + 16) = v91;
        *(a1 + 24) = v91;
        *(a1 + 48) = v92;
        v42 = *(a1 + 1512);
        *(a1 + 32) = v91 + v95;
        *(a1 + 40) = v95;
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v48 = *(a1 + 1488);
        v96 = *v90;
        v97 = 0;
        v51 = v93;
        goto LABEL_531;
      case 608:
        v7 = 608;
LABEL_102:
        *a1 = v7;
        return 5;
      default:
        return *(a1 + 312);
    }
    while ( 1 )
    {
      v306 = v305 << (56 - v304);
      v304 += 8;
      v303 |= v306;
LABEL_293:
      if ( v304 >= (v304 & 7) )
        break;
      if ( v9 == *(v5 + 32) )
      {
        if ( *(v5 + 48) != 1 )
        {
          *(v5 + 72) = v303;
          *(v5 + 80) = v304;
          v111 = *(v5 + 16);
          v108 = *(v5 + 224);
          v112 = v9;
          *(v5 + 144) = v46;
          *(v5 + 148) = v47;
          *(v5 + 24) = v9;
          *(v5 + 1608) = v94;
          *(v5 + 1512) = v42;
          *(v5 + 1516) = v51;
          *(v5 + 1520) = ii;
          *(v5 + 1524) = v49;
          *(v5 + 1528) = v43;
          *(v5 + 1488) = v48;
LABEL_81:
          *v108 = v112 - v111;
          v14 = *(v5 + 240);
          v15 = 536;
LABEL_530:
          *v14 = 0;
          *v5 = v15;
          return 2;
        }
        v6 = v779;
        v3 = v778;
        v305 = 0;
      }
      else
      {
LABEL_243:
        v305 = *v9++;
      }
    }
    v303 <<= v304 & 7;
    v304 -= v304 & 7;
LABEL_565:
    while ( 1 )
    {
      v509 = v304 - 8;
      if ( v304 < 8 )
        break;
      v510 = v303 << 8;
      v3[v48] = HIBYTE(v303);
      if ( v48 + 1 <= v6 )
      {
        v304 -= 8;
        v303 <<= 8;
        ++v48;
        if ( !--v94 )
          break;
      }
      else
      {
        v511 = *(v5 + 200);
        v512 = *(v5 + 1568);
        *(v5 + 1488) = v48 + 1;
        v513 = *(v5 + 1492);
        *(v5 + 144) = v46;
        *(v5 + 148) = v47;
        v514 = v511 + v512;
        LODWORD(v512) = v4 - v512;
        v128 = (v514 + v513);
        v129 = (v512 - v513);
        *(v5 + 72) = v510;
        *(v5 + 80) = v509;
        *(v5 + 24) = v9;
        *(v5 + 1608) = v94;
        *(v5 + 1512) = v42;
        *(v5 + 1516) = v51;
        *(v5 + 1520) = ii;
        *(v5 + 1524) = v49;
        *(v5 + 1528) = v43;
        *(v5 + 1568) = 0;
        *(v5 + 1544) = v128;
        *(v5 + 1552) = v129;
        *(v5 + 1492) = 0;
        if ( v512 != v513 )
        {
LABEL_92:
          v130 = *(v5 + 284);
          if ( v129 >= **(v5 + 240) )
            v131 = **(v5 + 240);
          else
            v131 = v129;
          *(v5 + 1560) = v131;
          if ( (v130 & 2) != 0 )
          {
            if ( v131 )
            {
              v399 = 0;
              while ( 1 )
              {
                v400 = v131 - v399 >= 0x2000 ? 0x2000LL : v131 - v399;
                __memcpy((*(v5 + 232) + v399), &v128[v399], v400);
                v401 = lzham::adler32((*(v5 + 1544) + v399), v400, *(v5 + 208));
                v131 = *(v5 + 1560);
                v399 += v400;
                *(v5 + 208) = v401;
                if ( v131 <= v399 )
                  break;
                v128 = *(v5 + 1544);
              }
            }
          }
          else
          {
            __memcpy(*(v5 + 232), v128, v131);
          }
          **(v5 + 224) = *(v5 + 24) - *(v5 + 16);
          **(v5 + 240) = *(v5 + 1560);
          v394 = *(v5 + 1560);
          v395 = 559;
          goto LABEL_564;
        }
LABEL_568:
        v42 = *(v5 + 1512);
        v51 = *(v5 + 1516);
        ii = *(v5 + 1520);
        v49 = *(v5 + 1524);
        v43 = *(v5 + 1528);
        v46 = *(v5 + 144);
        v47 = *(v5 + 148);
        v303 = *(v5 + 72);
        v304 = *(v5 + 80);
        v48 = 0;
        v94 = *(v5 + 1608) - 1;
        if ( *(v5 + 1608) == 1 )
          break;
      }
    }
    *(v5 + 144) = v46;
    *(v5 + 148) = v47;
    *(v5 + 72) = v303;
    *(v5 + 80) = v304;
    *(v5 + 24) = v9;
    if ( v94 )
    {
      while ( 1 )
      {
        v90 = *(v5 + 224);
        v97 = &v9[-*(v5 + 16)];
        v96 = *v90 - v97;
LABEL_531:
        v758 = v43;
        v492 = v51;
        v493 = v49;
        v494 = ii;
        if ( !v96 )
          break;
        v495 = v4 - v48;
        if ( v96 > v94 )
          LODWORD(v96) = v94;
        if ( v495 <= v96 )
          v496 = v495;
        else
          v496 = v96;
        v497 = &v97[*(v5 + 216)];
        v498 = v4;
        v499 = v5;
        v500 = v48;
        __memcpy(&v3[v48], v497, v496);
        v501 = *(v499 + 216);
        v6 = v779;
        v502 = *(v499 + 248);
        v503 = **(v499 + 224);
        v48 = v496 + v500;
        v5 = v499;
        v94 -= v496;
        v9 = &v97[v496 + v501];
        *(v499 + 16) = v501;
        *(v499 + 24) = v9;
        *(v499 + 32) = v501 + v503;
        *(v499 + 40) = v503;
        *(v499 + 48) = v502;
        if ( v48 <= v779 )
        {
          v3 = v778;
          v51 = v492;
          v43 = v758;
          v4 = v498;
          ii = v494;
          v49 = v493;
          if ( !v94 )
            goto LABEL_572;
        }
        else
        {
          v504 = *(v499 + 1568);
          v505 = *(v499 + 1492);
          v3 = v778;
          *(v499 + 1528) = v758;
          v506 = *(v499 + 200) + v504;
          LODWORD(v504) = v498 - v504;
          v158 = (v506 + v505);
          v159 = (v504 - v505);
          v4 = v498;
          *(v499 + 1608) = v94;
          *(v499 + 1512) = v42;
          *(v499 + 1516) = v492;
          *(v499 + 1520) = v494;
          *(v499 + 1524) = v493;
          *(v499 + 1488) = v48;
          *(v499 + 1568) = 0;
          *(v499 + 1544) = v158;
          *(v499 + 1552) = v159;
          *(v499 + 1492) = 0;
          if ( v504 != v505 )
            goto LABEL_115;
LABEL_539:
          v94 = *(v5 + 1608);
          v42 = *(v5 + 1512);
          ii = *(v5 + 1520);
          v49 = *(v5 + 1524);
          v43 = *(v5 + 1528);
          v48 = 0;
          v51 = *(v5 + 1516);
          if ( !v94 )
            goto LABEL_572;
        }
      }
      *v90 = v97;
      **(v5 + 240) = 0;
      if ( *(v5 + 248) )
      {
LABEL_544:
        *v5 = 584;
        return 6;
      }
      else
      {
        *(v5 + 1608) = v94;
        *(v5 + 1512) = v42;
        *(v5 + 1516) = v51;
        *(v5 + 1528) = v758;
        *(v5 + 1520) = ii;
        *(v5 + 1524) = v49;
        *(v5 + 1488) = v48;
        *v5 = 588;
        return 2;
      }
    }
LABEL_572:
    v46 = *(v5 + 144);
    v47 = *(v5 + 148);
    v44 = *(v5 + 72);
    v45 = *(v5 + 80);
    goto LABEL_573;
  }
  if ( v2 <= 650 )
  {
    if ( v2 == 625 )
    {
      v153 = *(a1 + 216);
      v154 = *(a1 + 1560);
      v155 = *(a1 + 1544);
      v156 = **(a1 + 224);
      v157 = *(a1 + 1552);
      *(a1 + 48) = *(a1 + 248);
      v158 = (v155 + v154);
      v159 = v157 - v154;
      *(a1 + 16) = v153;
      *(a1 + 24) = v153;
      *(a1 + 1544) = v155 + v154;
      *(a1 + 32) = &v153[v156];
      *(a1 + 40) = v156;
      *(a1 + 1552) = v159;
      v9 = v153;
      if ( !v159 )
        goto LABEL_539;
LABEL_115:
      v160 = *(v5 + 284);
      if ( v159 >= **(v5 + 240) )
        v161 = **(v5 + 240);
      else
        v161 = v159;
      *(v5 + 1560) = v161;
      if ( (v160 & 2) != 0 )
      {
        if ( v161 )
        {
          v396 = 0;
          while ( 1 )
          {
            v397 = v161 - v396 >= 0x2000 ? 0x2000LL : v161 - v396;
            __memcpy((*(v5 + 232) + v396), &v158[v396], v397);
            v398 = lzham::adler32((*(v5 + 1544) + v396), v397, *(v5 + 208));
            v161 = *(v5 + 1560);
            v396 += v397;
            *(v5 + 208) = v398;
            if ( v161 <= v396 )
              break;
            v158 = *(v5 + 1544);
          }
        }
      }
      else
      {
        __memcpy(*(v5 + 232), v158, v161);
      }
      **(v5 + 224) = *(v5 + 24) - *(v5 + 16);
      **(v5 + 240) = *(v5 + 1560);
      v394 = *(v5 + 1560);
      v395 = 625;
LABEL_564:
      *v5 = v395;
      return v394 == 0;
    }
    if ( v2 == 640 )
    {
      v9 = *(a1 + 216);
      v27 = *(a1 + 224);
      v28 = *(a1 + 248);
      v29 = *v27;
      *(a1 + 16) = v9;
      *(a1 + 24) = v9;
      *(a1 + 48) = v28;
      *(a1 + 32) = &v9[v29];
      *(a1 + 40) = v29;
      if ( !v28 && !v29 )
      {
        v30 = v9;
        v31 = v9;
LABEL_31:
        *v27 = v31 - v30;
        v14 = *(v5 + 240);
        v15 = 640;
        goto LABEL_530;
      }
      v42 = *(a1 + 1512);
      v51 = *(a1 + 1516);
      ii = *(a1 + 1520);
      v49 = *(a1 + 1524);
      v43 = *(a1 + 1528);
      v48 = *(a1 + 1488);
      v46 = *(a1 + 144);
      v347 = *(a1 + 148);
      v44 = *(a1 + 72);
      v45 = *(a1 + 80);
      if ( v29 < 1 )
      {
        v353 = 0;
        goto LABEL_299;
      }
      goto LABEL_298;
    }
    return *(a1 + 312);
  }
  if ( v2 != 651 )
  {
    if ( v2 == 682 )
    {
      v9 = *(a1 + 216);
      v57 = *(a1 + 224);
      v58 = *(a1 + 248);
      v59 = *v57;
      *(a1 + 16) = v9;
      *(a1 + 24) = v9;
      *(a1 + 48) = v58;
      *(a1 + 32) = &v9[v59];
      *(a1 + 40) = v59;
      if ( v58 || v59 )
      {
        v42 = *(a1 + 1512);
        v51 = *(a1 + 1516);
        ii = *(a1 + 1520);
        v49 = *(a1 + 1524);
        v43 = *(a1 + 1528);
        v48 = *(a1 + 1488);
        v46 = *(a1 + 144);
        j = *(a1 + 148);
        v44 = *(a1 + 72);
        v45 = *(a1 + 80);
        if ( v59 < 1 )
        {
          v356 = 0;
          goto LABEL_302;
        }
        goto LABEL_301;
      }
      v60 = v9;
      v61 = v9;
LABEL_47:
      *v57 = v61 - v60;
      v14 = *(v5 + 240);
      v15 = 682;
      goto LABEL_530;
    }
    return *(a1 + 312);
  }
  v9 = *(a1 + 216);
  v162 = *(a1 + 224);
  v163 = *(a1 + 248);
  v164 = *v162;
  *(a1 + 16) = v9;
  *(a1 + 24) = v9;
  *(a1 + 48) = v163;
  *(a1 + 32) = &v9[v164];
  *(a1 + 40) = v164;
  if ( !v163 && !v164 )
  {
    v165 = v9;
    v166 = v9;
LABEL_123:
    *v162 = v166 - v165;
    v14 = *(v5 + 240);
    v15 = 651;
    goto LABEL_530;
  }
  v42 = *(a1 + 1512);
  v51 = *(a1 + 1516);
  ii = *(a1 + 1520);
  v49 = *(a1 + 1524);
  v43 = *(a1 + 1528);
  v48 = *(a1 + 1488);
  v46 = *(a1 + 144);
  v47 = *(a1 + 148);
  v44 = *(a1 + 72);
  v45 = *(a1 + 80);
  if ( v164 < 1 )
  {
    v360 = 0;
    goto LABEL_310;
  }
LABEL_309:
  v360 = *v9++;
LABEL_310:
  v361 = v360 << (56 - v45);
  v45 += 8;
  v44 |= v361;
  if ( v45 <= 1 )
    goto LABEL_554;
LABEL_311:
  v362 = v44 >> 62;
  v44 *= 4LL;
  v45 -= 2;
  if ( v362 == 2 )
  {
    v371 = v5;
    v372 = v9;
    v373 = v4;
    v374 = ii;
    v375 = v49;
    v757 = v43;
    v770 = v46;
    v376 = v42;
    v377 = v51;
    v726 = v45;
    v378 = v5;
    v379 = v48;
    v380 = v47;
    lzham::lzham_decompressor::reset_all_tables(v371);
    v47 = v380;
    v48 = v379;
    v5 = v378;
    v45 = v726;
    v51 = v377;
    v42 = v376;
    v43 = v757;
    v46 = v770;
    v3 = v778;
    v6 = v779;
    v49 = v375;
    ii = v374;
    v4 = v373;
    v9 = v372;
  }
  else if ( v362 == 1 )
  {
    v738 = v9;
    v749 = v4;
    v363 = ii;
    v364 = v49;
    v769 = v46;
    v365 = v43;
    v366 = v42;
    v367 = v51;
    v368 = v48;
    v369 = v45;
    v370 = v47;
    lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 320);
    lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 448);
    lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 576);
    lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 704);
    lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 832);
    lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 960);
    lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 1088);
    lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 1216);
    v51 = v367;
    v42 = v366;
    v43 = v365;
    v46 = v769;
    v9 = v738;
    v4 = v749;
    v3 = v778;
    v6 = v779;
    v47 = v370;
    v45 = v369;
    v48 = v368;
    v49 = v364;
    ii = v363;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_673:
        v358 = (v5 + 2LL * v43 + 1344);
        for ( j = v47; !HIBYTE(j); v46 = v359 )
        {
          for ( *(v5 + 168) = v358; v45 <= 7; v44 |= v357 )
          {
            if ( v9 == *(v5 + 32) )
            {
              if ( *(v5 + 48) != 1 )
              {
                *(v5 + 144) = v46;
                *(v5 + 148) = j;
                *(v5 + 72) = v44;
                *(v5 + 80) = v45;
                v60 = *(v5 + 16);
                v57 = *(v5 + 224);
                v61 = v9;
                *(v5 + 24) = v9;
                *(v5 + 1512) = v42;
                *(v5 + 1516) = v51;
                *(v5 + 1520) = ii;
                *(v5 + 1524) = v49;
                *(v5 + 1528) = v43;
                *(v5 + 1488) = v48;
                goto LABEL_47;
              }
              v6 = v779;
              v3 = v778;
              v356 = 0;
            }
            else
            {
LABEL_301:
              v356 = *v9++;
            }
LABEL_302:
            v357 = v356 << (56 - v45);
            v45 += 8;
          }
          v358 = *(v5 + 168);
          v359 = HIBYTE(v44) | (v46 << 8);
          v44 <<= 8;
          v45 -= 8;
          j <<= 8;
        }
        v561 = *v358;
        v47 = (j >> 11) * v561;
        if ( v46 >= v47 )
          break;
        *v358 = v561 + ((2048 - v561) >> 5);
        if ( v43 > 6 )
        {
          LODWORD(v442) = v3[(v48 - v42) & v6];
          v443 = *(v5 + 512);
          v441 = v5 + 448;
          if ( v45 <= 23 )
          {
            v218 = *(v5 + 32);
            if ( (v9 + 4) >= v218 )
            {
              v6 = v779;
              v3 = v778;
              while ( v45 <= 23 )
              {
                if ( !*(v5 + 48) )
                {
                  v219 = *(v5 + 16);
                  v215 = *(v5 + 224);
                  *(v5 + 160) = v441;
                  *(v5 + 144) = v46;
                  *(v5 + 148) = v47;
                  *(v5 + 72) = v44;
                  *(v5 + 80) = v45;
                  *(v5 + 24) = v9;
                  *(v5 + 1576) = v442;
                  *(v5 + 1512) = v42;
                  *(v5 + 1516) = v51;
                  *(v5 + 1520) = ii;
                  *(v5 + 1524) = v49;
                  *(v5 + 1528) = v43;
                  *(v5 + 1488) = v48;
LABEL_848:
                  *v215 = v9 - v219;
                  v14 = *(v5 + 240);
                  v15 = 737;
                  goto LABEL_530;
                }
                if ( v9 >= v218 )
LABEL_409:
                  v444 = 0;
                else
LABEL_845:
                  v444 = *v9++;
                v688 = v444 << (56 - v45);
                v45 += 8;
                v44 |= v688;
              }
            }
            else
            {
              v6 = v779;
              v3 = v778;
              v573 = ((*v9 << 24) | (v9[1] << 16) | (v9[2] << 8) | v9[3]) << (32 - v45);
              v45 += 32;
              v44 |= v573;
              v9 += 4;
            }
          }
          if ( *(v443 + 16) <= HIWORD(v44) )
          {
            v675 = *(v443 + 20) - 65;
            do
            {
              v676 = *(v443 + 4LL * (v675 + 64) + 28);
              ++v675;
            }
            while ( v676 <= HIWORD(v44) );
            v677 = *(v443 + 4LL * (v675 + 63) + 96);
            v678 = *(v443 + 184);
            v679 = v677 + (v44 >> -v675);
            if ( v679 >= *(v441 + 72) )
              v679 = 0;
            v663 = *(v678 + 2LL * v679);
            v664 = v675 + 64;
          }
          else
          {
            v662 = *(*(v443 + 168) + 4 * (v44 >> -*(v443 + 8)));
            v663 = v662;
            v664 = HIWORD(v662);
          }
          v44 <<= v664;
          v45 -= v664;
          ++*(*(v441 + 16) + 2 * v663);
          v665 = *(v441 + 84);
          *(v441 + 84) = v665 - 1;
          if ( v665 == 1 )
          {
            v680 = v4;
            v681 = v9;
            v724 = ii;
            v734 = v45;
            v745 = v49;
            v764 = v43;
            v776 = v46;
            v682 = v42;
            v683 = v51;
            v684 = v5;
            v685 = v48;
            v686 = v47;
            lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v441, 0xFFFFFFFF, 0);
            v47 = v686;
            v48 = v685;
            v5 = v684;
            v45 = v734;
            v49 = v745;
            v51 = v683;
            v42 = v682;
            v43 = v764;
            v46 = v776;
            ii = v724;
            v3 = v778;
            v6 = v779;
            v4 = v680;
            v9 = v681;
          }
          LOBYTE(v442) = v663 ^ v442;
        }
        else
        {
          v451 = *(v5 + 384);
          v450 = v5 + 320;
          if ( v45 <= 23 )
          {
            v235 = *(v5 + 32);
            if ( (v9 + 4) >= v235 )
            {
              while ( v45 <= 23 )
              {
                if ( !*(v5 + 48) )
                {
                  v236 = *(v5 + 16);
                  v232 = *(v5 + 224);
                  *(v5 + 160) = v450;
                  *(v5 + 144) = v46;
                  *(v5 + 148) = v47;
                  *(v5 + 72) = v44;
                  *(v5 + 80) = v45;
                  *(v5 + 24) = v9;
                  *(v5 + 1512) = v42;
                  *(v5 + 1516) = v51;
                  *(v5 + 1520) = ii;
                  *(v5 + 1524) = v49;
                  *(v5 + 1528) = v43;
                  *(v5 + 1488) = v48;
LABEL_841:
                  *v232 = v9 - v236;
                  v14 = *(v5 + 240);
                  v15 = 711;
                  goto LABEL_530;
                }
                if ( v9 >= v235 )
LABEL_414:
                  v452 = 0;
                else
LABEL_838:
                  v452 = *v9++;
                v687 = v452 << (56 - v45);
                v45 += 8;
                v44 |= v687;
              }
            }
            else
            {
              v562 = ((*v9 << 24) | (v9[1] << 16) | (v9[2] << 8) | v9[3]) << (32 - v45);
              v45 += 32;
              v44 |= v562;
              v9 += 4;
            }
          }
          if ( *(v451 + 16) <= HIWORD(v44) )
          {
            v657 = *(v451 + 20) - 65;
            do
            {
              v658 = *(v451 + 4LL * (v657 + 64) + 28);
              ++v657;
            }
            while ( v658 <= HIWORD(v44) );
            v659 = *(v451 + 4LL * (v657 + 63) + 96);
            v660 = *(v451 + 184);
            v661 = v659 + (v44 >> -v657);
            if ( v661 >= *(v450 + 72) )
              v661 = 0;
            v442 = *(v660 + 2LL * v661);
            v647 = v657 + 64;
          }
          else
          {
            v646 = *(*(v451 + 168) + 4 * (v44 >> -*(v451 + 8)));
            v442 = v646;
            v647 = HIWORD(v646);
          }
          v44 <<= v647;
          v45 -= v647;
          ++*(*(v450 + 16) + 2 * v442);
          v648 = *(v450 + 84);
          *(v450 + 84) = v648 - 1;
          if ( v648 == 1 )
          {
            v649 = v4;
            v650 = v9;
            v651 = ii;
            v733 = v45;
            v744 = v49;
            v763 = v43;
            v775 = v46;
            v652 = v42;
            v653 = v51;
            v654 = v5;
            v655 = v48;
            v656 = v47;
            lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v450, 0xFFFFFFFF, 0);
            v47 = v656;
            v48 = v655;
            v5 = v654;
            v45 = v733;
            v49 = v744;
            v51 = v653;
            v42 = v652;
            v43 = v763;
            v46 = v775;
            v3 = v778;
            v6 = v779;
            ii = v651;
            v4 = v649;
            v9 = v650;
          }
        }
        v3[v48] = v442;
        v43 = lzham::s_literal_next_state[v43];
        if ( ++v48 > v6 )
        {
          v666 = *(v5 + 200);
          v667 = *(v5 + 1568);
          v668 = *(v5 + 1492);
          *(v5 + 144) = v46;
          *(v5 + 148) = v47;
          *(v5 + 72) = v44;
          v669 = v666 + v667;
          LODWORD(v667) = v4 - v667;
          v225 = (v669 + v668);
          v226 = (v667 - v668);
          *(v5 + 80) = v45;
          *(v5 + 24) = v9;
          *(v5 + 1512) = v42;
          *(v5 + 1516) = v51;
          *(v5 + 1520) = ii;
          *(v5 + 1524) = v49;
          *(v5 + 1528) = v43;
          *(v5 + 1488) = v48;
          *(v5 + 1568) = 0;
          *(v5 + 1544) = v225;
          *(v5 + 1552) = v226;
          *(v5 + 1492) = 0;
          if ( v667 != v668 )
          {
LABEL_817:
            v670 = *(v5 + 284);
            if ( v226 >= **(v5 + 240) )
              v671 = **(v5 + 240);
            else
              v671 = v226;
            *(v5 + 1560) = v671;
            if ( (v670 & 2) != 0 )
            {
              if ( v671 )
              {
                v672 = 0;
                while ( 1 )
                {
                  v673 = v671 - v672 >= 0x2000 ? 0x2000LL : v671 - v672;
                  __memcpy((*(v5 + 232) + v672), &v225[v672], v673);
                  v674 = lzham::adler32((*(v5 + 1544) + v672), v673, *(v5 + 208));
                  v671 = *(v5 + 1560);
                  v672 += v673;
                  *(v5 + 208) = v674;
                  if ( v671 <= v672 )
                    break;
                  v225 = *(v5 + 1544);
                }
              }
            }
            else
            {
              __memcpy(*(v5 + 232), v225, v671);
            }
            **(v5 + 224) = *(v5 + 24) - *(v5 + 16);
            **(v5 + 240) = *(v5 + 1560);
            v394 = *(v5 + 1560);
            v395 = 757;
            goto LABEL_564;
          }
LABEL_177:
          v42 = *(v5 + 1512);
          v43 = *(v5 + 1528);
          v44 = *(v5 + 72);
          v45 = *(v5 + 80);
          v46 = *(v5 + 144);
          v47 = *(v5 + 148);
          v48 = 0;
          v49 = *(v5 + 1524);
          ii = *(v5 + 1520);
          v51 = *(v5 + 1516);
        }
      }
      v432 = j - v47;
      *v358 -= *v358 >> 5;
      v435 = (v5 + 2LL * v43 + 1368);
      v39 = 1;
      for ( v46 -= v47; !HIBYTE(v432); v46 = v436 )
      {
        for ( *(v5 + 168) = v435; v45 <= 7; v44 |= v434 )
        {
          if ( v9 == *(v5 + 32) )
          {
            if ( *(v5 + 48) != 1 )
            {
              *(v5 + 144) = v46;
              *(v5 + 148) = v432;
              *(v5 + 72) = v44;
              *(v5 + 80) = v45;
              v213 = *(v5 + 16);
              v210 = *(v5 + 224);
              v214 = v9;
              *(v5 + 24) = v9;
              *(v5 + 1580) = v39;
              *(v5 + 1512) = v42;
              *(v5 + 1516) = v51;
              *(v5 + 1520) = ii;
              *(v5 + 1524) = v49;
              *(v5 + 1528) = v43;
              *(v5 + 1488) = v48;
LABEL_172:
              *v210 = v214 - v213;
              v14 = *(v5 + 240);
              v15 = 774;
              goto LABEL_530;
            }
            v6 = v779;
            v3 = v778;
            v433 = 0;
          }
          else
          {
LABEL_396:
            v433 = *v9++;
          }
LABEL_397:
          v434 = v433 << (56 - v45);
          v45 += 8;
        }
        v435 = *(v5 + 168);
        v436 = HIBYTE(v44) | (v46 << 8);
        v44 <<= 8;
        v45 -= 8;
        v432 <<= 8;
      }
      v437 = *v435;
      v47 = (v432 >> 11) * v437;
      v404 = v46 - v47;
      if ( v46 < v47 )
        break;
      v439 = v432 - v47;
      *v435 -= *v435 >> 5;
      for ( k = (v5 + 2LL * v43 + 1392); !HIBYTE(v439); v404 = v455 )
      {
        for ( *(v5 + 168) = k; v45 <= 7; v44 |= v454 )
        {
          if ( v9 == *(v5 + 32) )
          {
            if ( *(v5 + 48) != 1 )
            {
              *(v5 + 144) = v404;
              *(v5 + 148) = v439;
              *(v5 + 72) = v44;
              *(v5 + 80) = v45;
              v240 = *(v5 + 16);
              v237 = *(v5 + 224);
              v241 = v9;
              *(v5 + 24) = v9;
              *(v5 + 1580) = v39;
              *(v5 + 1512) = v42;
              *(v5 + 1516) = v51;
              *(v5 + 1520) = ii;
              *(v5 + 1524) = v49;
              *(v5 + 1528) = v43;
              *(v5 + 1488) = v48;
LABEL_188:
              *v237 = v241 - v240;
              v14 = *(v5 + 240);
              v15 = 777;
              goto LABEL_530;
            }
            v6 = v779;
            v3 = v778;
            v453 = 0;
          }
          else
          {
LABEL_416:
            v453 = *v9++;
          }
LABEL_417:
          v454 = v453 << (56 - v45);
          v45 += 8;
        }
        k = *(v5 + 168);
        v455 = HIBYTE(v44) | (v404 << 8);
        v44 <<= 8;
        v45 -= 8;
        v439 <<= 8;
      }
      v456 = *k;
      v412 = (v439 >> 11) * v456;
      v46 = v404 - v412;
      if ( v404 >= v412 )
      {
        v420 = v439 - v412;
        *k -= *k >> 5;
        for ( m = (v5 + 2LL * v43 + 1416); !HIBYTE(v420); v46 = v424 )
        {
          for ( *(v5 + 168) = m; v45 <= 7; v44 |= v422 )
          {
            if ( v9 == *(v5 + 32) )
            {
              if ( *(v5 + 48) != 1 )
              {
                *(v5 + 144) = v46;
                *(v5 + 148) = v420;
                *(v5 + 72) = v44;
                *(v5 + 80) = v45;
                v203 = *(v5 + 16);
                v200 = *(v5 + 224);
                v204 = v9;
                *(v5 + 24) = v9;
                *(v5 + 1580) = v39;
                *(v5 + 1512) = v42;
                *(v5 + 1516) = v51;
                *(v5 + 1520) = ii;
                *(v5 + 1524) = v49;
                *(v5 + 1528) = v43;
                *(v5 + 1488) = v48;
LABEL_165:
                *v200 = v204 - v203;
                v14 = *(v5 + 240);
                v15 = 780;
                goto LABEL_530;
              }
              v6 = v779;
              v3 = v778;
              v421 = 0;
            }
            else
            {
LABEL_382:
              v421 = *v9++;
            }
LABEL_383:
            v422 = v421 << (56 - v45);
            v45 += 8;
          }
          m = *(v5 + 168);
          v424 = HIBYTE(v44) | (v46 << 8);
          v44 <<= 8;
          v45 -= 8;
          v420 <<= 8;
        }
        v425 = *m;
        v47 = (v420 >> 11) * v425;
        v426 = v46 - v47;
        if ( v46 >= v47 )
        {
          v47 = v420 - v47;
          *m -= *m >> 5;
          if ( v43 >= 7 )
            v43 = 11;
          else
            v43 = 9;
          v46 = v426;
        }
        else
        {
          *m = v425 + ((2048 - v425) >> 5);
          v427 = v5 + ((v43 > 6) << 7);
          v418 = *(v427 + 768);
          v417 = v427 + 704;
          if ( v45 <= 23 )
          {
            v198 = *(v5 + 32);
            if ( (v9 + 4) >= v198 )
            {
              while ( v45 <= 23 )
              {
                if ( !*(v5 + 48) )
                {
                  v199 = *(v5 + 16);
                  v195 = *(v5 + 224);
                  *(v5 + 160) = v417;
                  *(v5 + 144) = v46;
                  *(v5 + 148) = v47;
                  *(v5 + 72) = v44;
                  *(v5 + 80) = v45;
                  *(v5 + 24) = v9;
                  *(v5 + 1580) = v39;
                  *(v5 + 1512) = v42;
                  *(v5 + 1516) = v51;
                  *(v5 + 1520) = ii;
                  *(v5 + 1524) = v49;
                  *(v5 + 1528) = v43;
                  *(v5 + 1488) = v48;
LABEL_855:
                  *v195 = v9 - v199;
                  v14 = *(v5 + 240);
                  v15 = 787;
                  goto LABEL_530;
                }
                if ( v9 >= v198 )
LABEL_380:
                  v419 = 0;
                else
LABEL_852:
                  v419 = *v9++;
                v689 = v419 << (56 - v45);
                v45 += 8;
                v44 |= v689;
              }
            }
            else
            {
              v428 = ((*v9 << 24) | (v9[1] << 16) | (v9[2] << 8) | v9[3]) << (32 - v45);
              v45 += 32;
              v44 |= v428;
              v9 += 4;
            }
          }
          if ( *(v418 + 16) <= HIWORD(v44) )
          {
            v535 = *(v418 + 20) - 65;
            do
            {
              v536 = *(v418 + 4LL * (v535 + 64) + 28);
              ++v535;
            }
            while ( v536 <= HIWORD(v44) );
            v537 = *(v418 + 4LL * (v535 + 63) + 96);
            v538 = *(v418 + 184);
            v539 = v537 + (v44 >> -v535);
            if ( v539 >= *(v417 + 72) )
              v539 = 0;
            v532 = *(v538 + 2LL * v539);
            v533 = v535 + 64;
          }
          else
          {
            v531 = *(*(v418 + 168) + 4 * (v44 >> -*(v418 + 8)));
            v532 = v531;
            v533 = HIWORD(v531);
          }
          v44 <<= v533;
          v45 -= v533;
          ++*(*(v417 + 16) + 2 * v532);
          v534 = *(v417 + 84);
          *(v417 + 84) = v534 - 1;
          if ( v534 == 1 )
          {
            v540 = v4;
            v541 = v9;
            v542 = ii;
            v727 = v45;
            v739 = v49;
            v759 = v43;
            v771 = v46;
            v543 = v42;
            v544 = v51;
            v545 = v5;
            v546 = v48;
            v547 = v47;
            lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v417, 0xFFFFFFFF, 0);
            v47 = v547;
            v48 = v546;
            v5 = v545;
            v45 = v727;
            v49 = v739;
            v51 = v544;
            v42 = v543;
            v43 = v759;
            v46 = v771;
            v3 = v778;
            v6 = v779;
            ii = v542;
            v4 = v540;
            v9 = v541;
          }
          v39 = v532 + 2;
          if ( v532 == 256 )
          {
            v462 = 0;
LABEL_636:
            v463 = v45;
            do
            {
              if ( v463 <= 0 )
              {
                if ( v9 == *(v5 + 32) )
                {
                  if ( *(v5 + 48) != 1 )
                  {
                    *(v5 + 80) = v463;
                    *(v5 + 1580) = v462;
                    v250 = *(v5 + 16);
                    v247 = *(v5 + 224);
                    v251 = v9;
                    *(v5 + 144) = v46;
                    *(v5 + 148) = v47;
                    *(v5 + 72) = v44;
                    *(v5 + 24) = v9;
                    *(v5 + 1512) = v42;
                    *(v5 + 1516) = v51;
                    *(v5 + 1520) = ii;
                    *(v5 + 1524) = v49;
                    *(v5 + 1528) = v43;
                    *(v5 + 1488) = v48;
LABEL_195:
                    *v247 = v251 - v250;
                    v14 = *(v5 + 240);
                    v15 = 796;
                    goto LABEL_530;
                  }
                  v6 = v779;
                  v3 = v778;
                  v464 = 0;
                }
                else
                {
LABEL_646:
                  v464 = *v9++;
                }
LABEL_647:
                v45 = v463 + 8;
                v44 |= v464 << (56 - v463);
                goto LABEL_636;
              }
              v465 = 2 * v44;
              --v463;
              if ( (v44 & 0x8000000000000000LL) == 0 )
                break;
              ++v462;
              v44 *= 2LL;
            }
            while ( v462 < 3 );
            while ( 1 )
            {
              v548 = lzham::s_huge_match_code_len[v462];
              v45 = v463 - v548;
              if ( v463 >= v548 )
                break;
              if ( v9 == *(v5 + 32) )
              {
                if ( *(v5 + 48) != 1 )
                {
                  *(v5 + 80) = v463;
                  *(v5 + 1580) = v462;
                  v255 = *(v5 + 16);
                  v252 = *(v5 + 224);
                  *(v5 + 72) = v465;
                  v256 = v9;
                  *(v5 + 144) = v46;
                  *(v5 + 148) = v47;
                  *(v5 + 24) = v9;
                  *(v5 + 1512) = v42;
                  *(v5 + 1516) = v51;
                  *(v5 + 1520) = ii;
                  *(v5 + 1524) = v49;
                  *(v5 + 1528) = v43;
                  *(v5 + 1488) = v48;
LABEL_199:
                  *v252 = v256 - v255;
                  v14 = *(v5 + 240);
                  v15 = 801;
                  goto LABEL_530;
                }
                v6 = v779;
                v3 = v778;
                v466 = 0;
              }
              else
              {
LABEL_433:
                v466 = *v9++;
              }
LABEL_434:
              v467 = v466 << (56 - v463);
              v463 += 8;
              v465 |= v467;
            }
            v44 = v465 << v548;
            v39 = lzham::s_huge_match_base_len[v462] + (v465 >> -v548);
          }
          if ( v43 >= 7 )
            v43 = 11;
          else
            v43 = 8;
        }
      }
      else
      {
        *k = v456 + ((2048 - v456) >> 5);
        v457 = v5 + ((v43 > 6) << 7);
        v458 = *(v457 + 768);
        v459 = v457 + 704;
        if ( v45 <= 23 )
        {
          v245 = *(v5 + 32);
          if ( (v9 + 4) >= v245 )
          {
            while ( v45 <= 23 )
            {
              if ( !*(v5 + 48) )
              {
                v246 = *(v5 + 16);
                v242 = *(v5 + 224);
                *(v5 + 160) = v459;
                *(v5 + 144) = v404;
                *(v5 + 148) = v412;
                *(v5 + 72) = v44;
                *(v5 + 80) = v45;
                *(v5 + 24) = v9;
                *(v5 + 1580) = v39;
                *(v5 + 1512) = v42;
                *(v5 + 1516) = v51;
                *(v5 + 1520) = ii;
                *(v5 + 1524) = v49;
                *(v5 + 1528) = v43;
                *(v5 + 1488) = v48;
LABEL_862:
                *v242 = v9 - v246;
                v14 = *(v5 + 240);
                v15 = 810;
                goto LABEL_530;
              }
              if ( v9 >= v245 )
LABEL_429:
                v461 = 0;
              else
LABEL_859:
                v461 = *v9++;
              v690 = v461 << (56 - v45);
              v45 += 8;
              v44 |= v690;
            }
          }
          else
          {
            v460 = ((*v9 << 24) | (v9[1] << 16) | (v9[2] << 8) | v9[3]) << (32 - v45);
            v45 += 32;
            v44 |= v460;
            v9 += 4;
          }
        }
        if ( *(v458 + 16) <= HIWORD(v44) )
        {
          v599 = *(v458 + 20) - 65;
          do
          {
            v600 = *(v458 + 4LL * (v599 + 64) + 28);
            ++v599;
          }
          while ( v600 <= HIWORD(v44) );
          v601 = *(v458 + 4LL * (v599 + 63) + 96);
          v602 = *(v458 + 184);
          v603 = v601 + (v44 >> -v599);
          if ( v603 >= *(v459 + 72) )
            v603 = 0;
          v596 = *(v602 + 2LL * v603);
          v597 = v599 + 64;
        }
        else
        {
          v595 = *(*(v458 + 168) + 4 * (v44 >> -*(v458 + 8)));
          v596 = v595;
          v597 = HIWORD(v595);
        }
        v44 <<= v597;
        v45 -= v597;
        ++*(*(v459 + 16) + 2 * v596);
        v598 = *(v459 + 84);
        *(v459 + 84) = v598 - 1;
        if ( v598 == 1 )
        {
          v751 = v4;
          v604 = v9;
          v721 = ii;
          v730 = v45;
          v741 = v49;
          v605 = v43;
          v606 = v42;
          v607 = v51;
          v608 = v5;
          v609 = v48;
          lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v459, 0xFFFFFFFF, 0);
          v48 = v609;
          v5 = v608;
          v45 = v730;
          v49 = v741;
          ii = v721;
          v4 = v751;
          v3 = v778;
          v6 = v779;
          v51 = v607;
          v42 = v606;
          v43 = v605;
          v9 = v604;
        }
        v39 = v596 + 2;
        if ( v596 == 256 )
        {
          v445 = 0;
LABEL_735:
          v447 = v45;
          do
          {
            if ( v447 <= 0 )
            {
              if ( v9 == *(v5 + 32) )
              {
                if ( *(v5 + 48) != 1 )
                {
                  *(v5 + 80) = v447;
                  *(v5 + 1580) = v445;
                  v260 = *(v5 + 16);
                  v257 = *(v5 + 224);
                  v261 = v9;
                  *(v5 + 144) = v404;
                  *(v5 + 148) = v412;
                  *(v5 + 72) = v44;
                  *(v5 + 24) = v9;
                  *(v5 + 1512) = v42;
                  *(v5 + 1516) = v51;
                  *(v5 + 1520) = ii;
                  *(v5 + 1524) = v49;
                  *(v5 + 1528) = v43;
                  *(v5 + 1488) = v48;
LABEL_203:
                  *v257 = v261 - v260;
                  v14 = *(v5 + 240);
                  v15 = 819;
                  goto LABEL_530;
                }
                v6 = v779;
                v3 = v778;
                v468 = 0;
              }
              else
              {
LABEL_741:
                v468 = *v9++;
              }
LABEL_742:
              v45 = v447 + 8;
              v44 |= v468 << (56 - v447);
              goto LABEL_735;
            }
            v446 = 2 * v44;
            --v447;
            if ( (v44 & 0x8000000000000000LL) == 0 )
              break;
            ++v445;
            v44 *= 2LL;
          }
          while ( v445 < 3 );
          while ( 1 )
          {
            v594 = lzham::s_huge_match_code_len[v445];
            v45 = v447 - v594;
            if ( v447 >= v594 )
              break;
            if ( v9 == *(v5 + 32) )
            {
              if ( *(v5 + 48) != 1 )
              {
                *(v5 + 80) = v447;
                *(v5 + 1580) = v445;
                v230 = *(v5 + 16);
                v227 = *(v5 + 224);
                *(v5 + 72) = v446;
                v231 = v9;
                *(v5 + 144) = v404;
                *(v5 + 148) = v412;
                *(v5 + 24) = v9;
                *(v5 + 1512) = v42;
                *(v5 + 1516) = v51;
                *(v5 + 1520) = ii;
                *(v5 + 1524) = v49;
                *(v5 + 1528) = v43;
                *(v5 + 1488) = v48;
LABEL_181:
                *v227 = v231 - v230;
                v14 = *(v5 + 240);
                v15 = 824;
                goto LABEL_530;
              }
              v6 = v779;
              v3 = v778;
              v448 = 0;
            }
            else
            {
LABEL_411:
              v448 = *v9++;
            }
LABEL_412:
            v449 = v448 << (56 - v447);
            v447 += 8;
            v446 |= v449;
          }
          v44 = v446 << v594;
          v39 = lzham::s_huge_match_base_len[v445] + (v446 >> -v594);
        }
        for ( n = (v5 + 2LL * v43 + 1440); !HIBYTE(v412); v404 = v416 )
        {
          for ( *(v5 + 168) = n; v45 <= 7; v44 |= v414 )
          {
            if ( v9 == *(v5 + 32) )
            {
              if ( *(v5 + 48) != 1 )
              {
                *(v5 + 144) = v404;
                *(v5 + 148) = v412;
                *(v5 + 72) = v44;
                *(v5 + 80) = v45;
                *(v5 + 24) = v9;
                *(v5 + 1580) = v39;
                *(v5 + 1512) = v42;
                *(v5 + 1516) = v51;
                *(v5 + 1520) = ii;
                v193 = *(v5 + 16);
                v190 = *(v5 + 224);
                v194 = v9;
                *(v5 + 1524) = v49;
                *(v5 + 1528) = v43;
                *(v5 + 1488) = v48;
LABEL_158:
                *v190 = v194 - v193;
                v14 = *(v5 + 240);
                v15 = 828;
                goto LABEL_530;
              }
              v6 = v779;
              v3 = v778;
              v413 = 0;
            }
            else
            {
LABEL_372:
              v413 = *v9++;
            }
LABEL_373:
            v414 = v413 << (56 - v45);
            v45 += 8;
          }
          n = *(v5 + 168);
          v416 = HIBYTE(v44) | (v404 << 8);
          v44 <<= 8;
          v45 -= 8;
          v412 <<= 8;
        }
        v529 = *n;
        v403 = (v412 >> 11) * v529;
        v46 = v404 - v403;
        if ( v404 >= v403 )
        {
          *n -= *n >> 5;
          v47 = v412 - v403;
        }
        else
        {
          *n = v529 + ((2048 - v529) >> 5);
          v407 = (v5 + 2LL * v43 + 1464);
          v402 = ii;
          for ( ii = v51; !HIBYTE(v403); v404 = v408 )
          {
            for ( *(v5 + 168) = v407; v45 <= 7; v44 |= v406 )
            {
              if ( v9 == *(v5 + 32) )
              {
                if ( *(v5 + 48) != 1 )
                {
                  *(v5 + 144) = v404;
                  *(v5 + 148) = v403;
                  *(v5 + 1520) = v402;
                  v188 = *(v5 + 16);
                  v185 = *(v5 + 224);
                  v189 = v9;
                  *(v5 + 72) = v44;
                  *(v5 + 80) = v45;
                  *(v5 + 24) = v9;
                  *(v5 + 1580) = v39;
                  *(v5 + 1512) = v42;
                  *(v5 + 1516) = ii;
                  *(v5 + 1524) = v49;
                  *(v5 + 1528) = v43;
                  *(v5 + 1488) = v48;
LABEL_154:
                  *v185 = v189 - v188;
                  v14 = *(v5 + 240);
                  v15 = 837;
                  goto LABEL_530;
                }
                v6 = v779;
                v3 = v778;
                v405 = 0;
              }
              else
              {
LABEL_358:
                v405 = *v9++;
              }
LABEL_359:
              v406 = v405 << (56 - v45);
              v45 += 8;
            }
            v407 = *(v5 + 168);
            v408 = HIBYTE(v44) | (v404 << 8);
            v44 <<= 8;
            v45 -= 8;
            v403 <<= 8;
          }
          v409 = *v407;
          v410 = (v403 >> 11) * v409;
          v46 = v404 - v410;
          if ( v404 < v410 )
          {
            *v407 = v409 + ((2048 - v409) >> 5);
            v47 = (v403 >> 11) * v409;
            v46 = v404;
          }
          else
          {
            v47 = v403 - v410;
            *v407 -= *v407 >> 5;
          }
          if ( v404 < v410 )
            v411 = v402;
          else
            v411 = v49;
          if ( v404 < v410 )
            v51 = v49;
          else
            v51 = v402;
          v49 = v411;
        }
        v530 = v51;
        if ( v43 >= 7 )
          v43 = 11;
        else
          v43 = 8;
        v51 = v42;
        v42 = v530;
      }
LABEL_655:
      v40 = (v48 - v42) & v6;
      if ( v40 >= v48 )
        v549 = (v48 - v42) & v6;
      else
        v549 = v48;
      v41 = &v3[v40];
      if ( v549 + v39 > v6 )
      {
        while ( 1 )
        {
          v710 = *v41++;
          v709 = v710;
          v711 = v48++;
          if ( v41 == &v3[v4] )
            v41 = v3;
          v3[v711] = v709;
          if ( v48 > v6 )
          {
            *(v5 + 1596) = v40;
            v712 = *(v5 + 200);
            v713 = *(v5 + 1568);
            v714 = *(v5 + 1492);
            *(v5 + 1600) = v41;
            *(v5 + 144) = v46;
            *(v5 + 148) = v47;
            v715 = v712 + v713;
            LODWORD(v713) = v4 - v713;
            v37 = (v715 + v714);
            v38 = (v713 - v714);
            *(v5 + 72) = v44;
            *(v5 + 80) = v45;
            *(v5 + 24) = v9;
            *(v5 + 1580) = v39;
            *(v5 + 1512) = v42;
            *(v5 + 1516) = v51;
            *(v5 + 1520) = ii;
            *(v5 + 1524) = v49;
            *(v5 + 1528) = v43;
            *(v5 + 1488) = v48;
            *(v5 + 1568) = 0;
            *(v5 + 1544) = v37;
            *(v5 + 1552) = v38;
            *(v5 + 1492) = 0;
            if ( v713 != v714 )
            {
LABEL_912:
              v716 = *(v5 + 284);
              if ( v38 >= **(v5 + 240) )
                v717 = **(v5 + 240);
              else
                v717 = v38;
              *(v5 + 1560) = v717;
              if ( (v716 & 2) != 0 )
              {
                if ( v717 )
                {
                  v718 = 0;
                  while ( 1 )
                  {
                    v719 = v717 - v718 >= 0x2000 ? 0x2000LL : v717 - v718;
                    __memcpy((*(v5 + 232) + v718), &v37[v718], v719);
                    v720 = lzham::adler32((*(v5 + 1544) + v718), v719, *(v5 + 208));
                    v717 = *(v5 + 1560);
                    v718 += v719;
                    *(v5 + 208) = v720;
                    if ( v717 <= v718 )
                      break;
                    v37 = *(v5 + 1544);
                  }
                }
              }
              else
              {
                __memcpy(*(v5 + 232), v37, v717);
              }
              **(v5 + 224) = *(v5 + 24) - *(v5 + 16);
              **(v5 + 240) = *(v5 + 1560);
              v394 = *(v5 + 1560);
              v395 = 1002;
              goto LABEL_564;
            }
LABEL_35:
            v39 = *(v5 + 1580);
            LODWORD(v40) = *(v5 + 1596);
            v41 = *(v5 + 1600);
            v42 = *(v5 + 1512);
            v43 = *(v5 + 1528);
            v44 = *(v5 + 72);
            v45 = *(v5 + 80);
            v46 = *(v5 + 144);
            v47 = *(v5 + 148);
            v48 = 0;
            v49 = *(v5 + 1524);
            ii = *(v5 + 1520);
            v51 = *(v5 + 1516);
          }
          if ( !--v39 )
            goto LABEL_673;
        }
      }
      v550 = &v3[v48];
      if ( v42 == 1 )
      {
        v563 = *v41;
        if ( v39 > 7 )
        {
          v750 = v4;
          v564 = v39;
        }
        else
        {
          if ( !v39 )
            goto LABEL_672;
          v750 = v4;
          v564 = v39 - 1 - ((v39 - 1) & ((v39 - 1) >> 31)) + 1LL;
        }
        v565 = v9;
        v566 = ii;
        v567 = v49;
        v760 = v43;
        v772 = v46;
        v568 = 1;
        v569 = v51;
        v728 = v45;
        v570 = v5;
        v571 = v48;
        v572 = v47;
        __memset(v550, v563, v564);
        goto LABEL_689;
      }
      if ( v39 >= 8 && v39 <= v42 )
      {
        v750 = v4;
        v565 = v9;
        v566 = ii;
        v567 = v49;
        v760 = v43;
        v772 = v46;
        v568 = v42;
        v569 = v51;
        v728 = v45;
        v570 = v5;
        v571 = v48;
        v572 = v47;
        __memcpy(v550, v41, v39);
LABEL_689:
        v47 = v572;
        v48 = v571;
        v5 = v570;
        v45 = v728;
        v51 = v569;
        v42 = v568;
        v43 = v760;
        v46 = v772;
        v4 = v750;
        v3 = v778;
        v6 = v779;
        v49 = v567;
        ii = v566;
        v9 = v565;
        goto LABEL_672;
      }
      v551 = v39 - 1;
      if ( v39 < 1 )
        goto LABEL_672;
      v552 = v551 + 1;
      if ( (v551 + 1) < 0x20 )
      {
        for ( jj = v39; jj > 0; --jj )
        {
LABEL_671:
          v560 = *v41++;
          *v550++ = v560;
        }
        goto LABEL_672;
      }
      if ( v550 < &v3[v40 + 1 + v551] )
      {
        v554 = v41 >= &v3[v48 + 1 + v551];
        jj = v39;
        if ( !v554 )
          goto LABEL_671;
      }
      jj = v39 - (v552 & 0xFFFFFFE0);
      v550 += v552 & 0x1FFFFFFE0LL;
      v41 += v552 & 0x1FFFFFFE0LL;
      v555 = &v3[v40 + 16];
      v556 = &v3[v48 + 16];
      v557 = v552 & 0x1FFFFFFE0LL;
      do
      {
        v558 = *(v555 - 1);
        v559 = *v555;
        v557 -= 32;
        v555 += 32;
        *(v556 - 1) = v558;
        *v556 = v559;
        v556 += 32;
      }
      while ( v557 );
      if ( v552 != (v552 & 0x1FFFFFFE0LL) )
        goto LABEL_671;
LABEL_672:
      v48 += v39;
    }
    *v435 = v437 + ((2048 - v437) >> 5);
    v430 = *(v5 + 640);
    v429 = v5 + 576;
    if ( v45 <= 23 )
    {
      v208 = *(v5 + 32);
      if ( (v9 + 4) >= v208 )
      {
        while ( v45 <= 23 )
        {
          if ( !*(v5 + 48) )
          {
            v209 = *(v5 + 16);
            v205 = *(v5 + 224);
            *(v5 + 160) = v429;
            *(v5 + 144) = v46;
            *(v5 + 148) = v47;
            *(v5 + 72) = v44;
            *(v5 + 80) = v45;
            *(v5 + 24) = v9;
            *(v5 + 1580) = v39;
            *(v5 + 1512) = v42;
            *(v5 + 1516) = v51;
            *(v5 + 1520) = ii;
            *(v5 + 1524) = v49;
            *(v5 + 1528) = v43;
            *(v5 + 1488) = v48;
LABEL_869:
            *v205 = v9 - v209;
            v14 = *(v5 + 240);
            v15 = 864;
            goto LABEL_530;
          }
          if ( v9 >= v208 )
LABEL_394:
            v431 = 0;
          else
LABEL_866:
            v431 = *v9++;
          v691 = v431 << (56 - v45);
          v45 += 8;
          v44 |= v691;
        }
      }
      else
      {
        v438 = ((*v9 << 24) | (v9[1] << 16) | (v9[2] << 8) | v9[3]) << (32 - v45);
        v45 += 32;
        v44 |= v438;
        v9 += 4;
      }
    }
    if ( *(v430 + 16) <= HIWORD(v44) )
    {
      v580 = *(v430 + 20) - 65;
      do
      {
        v581 = *(v430 + 4LL * (v580 + 64) + 28);
        ++v580;
      }
      while ( v581 <= HIWORD(v44) );
      v582 = *(v430 + 4LL * (v580 + 63) + 96);
      v583 = *(v430 + 184);
      v584 = v582 + (v44 >> -v580);
      if ( v584 >= *(v429 + 72) )
        v584 = 0;
      v575 = *(v583 + 2LL * v584);
      v576 = v580 + 64;
    }
    else
    {
      v574 = *(*(v430 + 168) + 4 * (v44 >> -*(v430 + 8)));
      v575 = v574;
      v576 = HIWORD(v574);
    }
    v44 <<= v576;
    v45 -= v576;
    ++*(*(v429 + 16) + 2 * v575);
    v577 = *(v429 + 84);
    *(v429 + 84) = v577 - 1;
    if ( v577 == 1 )
    {
      v585 = v4;
      v586 = v9;
      v587 = ii;
      v729 = v45;
      v740 = v49;
      v761 = v43;
      v773 = v46;
      v588 = v42;
      v589 = v51;
      v590 = v5;
      v591 = v48;
      v592 = v47;
      lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v429, 0xFFFFFFFF, 0);
      v47 = v592;
      v48 = v591;
      v5 = v590;
      v45 = v729;
      v49 = v740;
      v51 = v589;
      v42 = v588;
      v43 = v761;
      v46 = v773;
      v3 = v778;
      v6 = v779;
      ii = v587;
      v4 = v585;
      v9 = v586;
      v578 = v575 - 2;
      if ( v575 - 2 >= 0 )
      {
LABEL_700:
        v39 = (v578 & 7) + 2;
        v469 = (v578 >> 3) + 1;
        if ( (v578 & 7) == 7 )
        {
          v579 = v5 + ((v43 > 6) << 7);
          v490 = *(v579 + 1024);
          v488 = v579 + 960;
          if ( v45 <= 23 )
          {
            v20 = *(v5 + 32);
            if ( (v9 + 4) >= v20 )
            {
              v6 = v779;
              v3 = v778;
              v489 = 9;
              while ( v45 <= 23 )
              {
                if ( !*(v5 + 48) )
                {
                  v21 = *(v5 + 16);
                  v17 = *(v5 + 224);
                  *(v5 + 160) = v488;
                  *(v5 + 144) = v46;
                  *(v5 + 148) = v47;
                  *(v5 + 72) = v44;
                  *(v5 + 80) = v45;
                  *(v5 + 24) = v9;
                  *(v5 + 1580) = v489;
                  *(v5 + 1584) = v469;
                  *(v5 + 1512) = v42;
                  *(v5 + 1516) = v51;
                  *(v5 + 1520) = ii;
                  *(v5 + 1524) = v49;
                  *(v5 + 1528) = v43;
                  *(v5 + 1488) = v48;
LABEL_898:
                  *v17 = v9 - v21;
                  v14 = *(v5 + 240);
                  v15 = 898;
                  goto LABEL_530;
                }
                if ( v9 >= v20 )
LABEL_456:
                  v491 = 0;
                else
LABEL_895:
                  v491 = *v9++;
                v707 = v491 << (56 - v45);
                v45 += 8;
                v44 |= v707;
              }
            }
            else
            {
              v6 = v779;
              v3 = v778;
              v593 = ((*v9 << 24) | (v9[1] << 16) | (v9[2] << 8) | v9[3]) << (32 - v45);
              v45 += 32;
              v44 |= v593;
              v489 = 9;
              v9 += 4;
            }
          }
          else
          {
            v489 = 9;
          }
          if ( *(v490 + 16) <= HIWORD(v44) )
          {
            v696 = *(v490 + 20) - 65;
            do
            {
              v697 = *(v490 + 4LL * (v696 + 64) + 28);
              ++v696;
            }
            while ( v697 <= HIWORD(v44) );
            v698 = *(v490 + 4LL * (v696 + 63) + 96);
            v699 = *(v490 + 184);
            v700 = v698 + (v44 >> -v696);
            if ( v700 >= *(v488 + 72) )
              v700 = 0;
            v693 = *(v699 + 2LL * v700);
            v694 = v696 + 64;
          }
          else
          {
            v692 = *(*(v490 + 168) + 4 * (v44 >> -*(v490 + 8)));
            v693 = v692;
            v694 = HIWORD(v692);
          }
          v44 <<= v694;
          v45 -= v694;
          ++*(*(v488 + 16) + 2 * v693);
          v695 = *(v488 + 84);
          *(v488 + 84) = v695 - 1;
          if ( v695 == 1 )
          {
            v753 = v4;
            v701 = v9;
            v725 = ii;
            v735 = v45;
            v746 = v49;
            v765 = v43;
            v777 = v46;
            v702 = v42;
            v703 = v51;
            v704 = v5;
            v705 = v48;
            v706 = v47;
            lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v488, 0xFFFFFFFF, 0);
            v47 = v706;
            v48 = v705;
            v5 = v704;
            v45 = v735;
            v49 = v746;
            v51 = v703;
            v42 = v702;
            v43 = v765;
            v46 = v777;
            ii = v725;
            v4 = v753;
            v3 = v778;
            v6 = v779;
            v9 = v701;
          }
          v39 = v693 + v489;
          if ( v39 == 258 )
          {
            v478 = 0;
LABEL_881:
            v479 = v45;
            do
            {
              if ( v479 <= 0 )
              {
                if ( v9 == *(v5 + 32) )
                {
                  if ( *(v5 + 48) != 1 )
                  {
                    *(v5 + 80) = v479;
                    *(v5 + 1580) = v478;
                    v275 = *(v5 + 16);
                    v272 = *(v5 + 224);
                    v276 = v9;
                    *(v5 + 144) = v46;
                    *(v5 + 148) = v47;
                    *(v5 + 72) = v44;
                    *(v5 + 24) = v9;
                    *(v5 + 1584) = v469;
                    *(v5 + 1512) = v42;
                    *(v5 + 1516) = v51;
                    *(v5 + 1520) = ii;
                    *(v5 + 1524) = v49;
                    *(v5 + 1528) = v43;
                    *(v5 + 1488) = v48;
LABEL_215:
                    *v272 = v276 - v275;
                    v14 = *(v5 + 240);
                    v15 = 907;
                    goto LABEL_530;
                  }
                  v6 = v779;
                  v3 = v778;
                  v480 = 0;
                }
                else
                {
LABEL_887:
                  v480 = *v9++;
                }
LABEL_888:
                v45 = v479 + 8;
                v44 |= v480 << (56 - v479);
                goto LABEL_881;
              }
              v481 = 2 * v44;
              --v479;
              if ( (v44 & 0x8000000000000000LL) == 0 )
                break;
              ++v478;
              v44 *= 2LL;
            }
            while ( v478 < 3 );
            while ( 1 )
            {
              v628 = lzham::s_huge_match_code_len[v478];
              v45 = v479 - v628;
              if ( v479 >= v628 )
                break;
              if ( v9 == *(v5 + 32) )
              {
                if ( *(v5 + 48) != 1 )
                {
                  *(v5 + 80) = v479;
                  *(v5 + 1580) = v478;
                  v280 = *(v5 + 16);
                  v277 = *(v5 + 224);
                  *(v5 + 72) = v481;
                  v281 = v9;
                  *(v5 + 144) = v46;
                  *(v5 + 148) = v47;
                  *(v5 + 24) = v9;
                  *(v5 + 1584) = v469;
                  *(v5 + 1512) = v42;
                  *(v5 + 1516) = v51;
                  *(v5 + 1520) = ii;
                  *(v5 + 1524) = v49;
                  *(v5 + 1528) = v43;
                  *(v5 + 1488) = v48;
LABEL_219:
                  *v277 = v281 - v280;
                  v14 = *(v5 + 240);
                  v15 = 912;
                  goto LABEL_530;
                }
                v6 = v779;
                v3 = v778;
                v482 = 0;
              }
              else
              {
LABEL_451:
                v482 = *v9++;
              }
LABEL_452:
              v483 = v482 << (56 - v479);
              v479 += 8;
              v481 |= v483;
            }
            v44 = v481 << v628;
            v39 = lzham::s_huge_match_base_len[v478] + (v481 >> -v628);
          }
        }
        v470 = lzham::CLZDecompBase::m_lzx_position_extra_bits[v469];
        if ( v470 <= 2 )
        {
          while ( 1 )
          {
            v475 = v45 - v470;
            if ( v45 >= v470 )
              break;
            if ( v9 == *(v5 + 32) )
            {
              v271 = v9;
              if ( *(v5 + 48) != 1 )
              {
                *(v5 + 1592) = v470;
                v270 = *(v5 + 16);
                v267 = *(v5 + 224);
                *(v5 + 144) = v46;
                *(v5 + 148) = v47;
                *(v5 + 72) = v44;
                *(v5 + 80) = v45;
                *(v5 + 24) = v9;
                *(v5 + 1580) = v39;
                *(v5 + 1584) = v469;
                *(v5 + 1512) = v42;
                *(v5 + 1516) = v51;
                *(v5 + 1520) = ii;
                *(v5 + 1524) = v49;
                *(v5 + 1528) = v43;
                *(v5 + 1488) = v48;
LABEL_211:
                *v267 = v271 - v270;
                v14 = *(v5 + 240);
                v15 = 929;
                goto LABEL_530;
              }
              v6 = v779;
              v3 = v778;
              v473 = 0;
            }
            else
            {
LABEL_441:
              v473 = *v9++;
            }
LABEL_442:
            v474 = v473 << (56 - v45);
            v45 += 8;
            v44 |= v474;
          }
          v476 = v44 >> -v470;
          v44 <<= v470;
          if ( v470 )
            v477 = v476;
          else
            v477 = 0;
          v45 = v475;
        }
        else
        {
          if ( v470 >= 5 )
          {
            while ( 1 )
            {
              v610 = v470 - 4;
              v611 = v45 - (v470 - 4);
              if ( v45 >= (v470 - 4) )
                break;
              if ( v9 == *(v5 + 32) )
              {
                if ( *(v5 + 48) != 1 )
                {
                  *(v5 + 144) = v46;
                  *(v5 + 148) = v47;
                  *(v5 + 72) = v44;
                  *(v5 + 80) = v45;
                  *(v5 + 1592) = v470;
                  v265 = *(v5 + 16);
                  v262 = *(v5 + 224);
                  v266 = v9;
                  *(v5 + 24) = v9;
                  *(v5 + 1580) = v39;
                  *(v5 + 1584) = v469;
                  *(v5 + 1512) = v42;
                  *(v5 + 1516) = v51;
                  *(v5 + 1520) = ii;
                  *(v5 + 1524) = v49;
                  *(v5 + 1528) = v43;
                  *(v5 + 1488) = v48;
LABEL_207:
                  *v262 = v266 - v265;
                  v14 = *(v5 + 240);
                  v15 = 936;
                  goto LABEL_530;
                }
                v6 = v779;
                v3 = v778;
                v471 = 0;
              }
              else
              {
LABEL_438:
                v471 = *v9++;
              }
LABEL_439:
              v472 = v471 << (56 - v45);
              v45 += 8;
              v44 |= v472;
            }
            v612 = 16 * (v44 >> (68 - v470));
            v44 <<= v610;
            if ( v610 )
              v485 = v612;
            else
              v485 = 0;
            v45 = v611;
          }
          else
          {
            v485 = 0;
          }
          v486 = *(v5 + 1280);
          v484 = v5 + 1216;
          if ( v45 <= 23 )
          {
            v285 = *(v5 + 32);
            if ( (v9 + 4) >= v285 )
            {
              while ( v45 <= 23 )
              {
                if ( !*(v5 + 48) )
                {
                  v286 = *(v5 + 16);
                  v282 = *(v5 + 224);
                  *(v5 + 160) = v484;
                  *(v5 + 144) = v46;
                  *(v5 + 148) = v47;
                  *(v5 + 72) = v44;
                  *(v5 + 80) = v45;
                  *(v5 + 24) = v9;
                  *(v5 + 1580) = v39;
                  *(v5 + 1584) = v469;
                  *(v5 + 1588) = v485;
                  *(v5 + 1512) = v42;
                  *(v5 + 1516) = v51;
                  *(v5 + 1520) = ii;
                  *(v5 + 1524) = v49;
                  *(v5 + 1528) = v43;
                  *(v5 + 1488) = v48;
LABEL_905:
                  *v282 = v9 - v286;
                  v14 = *(v5 + 240);
                  v15 = 945;
                  goto LABEL_530;
                }
                if ( v9 >= v285 )
LABEL_454:
                  v487 = 0;
                else
LABEL_902:
                  v487 = *v9++;
                v708 = v487 << (56 - v45);
                v45 += 8;
                v44 |= v708;
              }
            }
            else
            {
              v627 = ((*v9 << 24) | (v9[1] << 16) | (v9[2] << 8) | v9[3]) << (32 - v45);
              v45 += 32;
              v44 |= v627;
              v9 += 4;
            }
          }
          if ( *(v486 + 16) <= HIWORD(v44) )
          {
            v617 = *(v486 + 20) - 65;
            do
            {
              v618 = *(v486 + 4LL * (v617 + 64) + 28);
              ++v617;
            }
            while ( v618 <= HIWORD(v44) );
            v619 = *(v486 + 4LL * (v617 + 63) + 96);
            v620 = *(v486 + 184);
            v621 = v619 + (v44 >> -v617);
            if ( v621 >= *(v484 + 72) )
              v621 = 0;
            v614 = *(v620 + 2LL * v621);
            v615 = v617 + 64;
          }
          else
          {
            v613 = *(*(v486 + 168) + 4 * (v44 >> -*(v486 + 8)));
            v614 = v613;
            v615 = HIWORD(v613);
          }
          v44 <<= v615;
          v45 -= v615;
          ++*(*(v484 + 16) + 2 * v614);
          v616 = *(v484 + 84);
          *(v484 + 84) = v616 - 1;
          if ( v616 == 1 )
          {
            v742 = v9;
            v752 = v4;
            v722 = ii;
            v731 = v45;
            v762 = v43;
            v774 = v46;
            v622 = v42;
            v623 = v51;
            v624 = v5;
            v625 = v48;
            v626 = v47;
            lzham::raw_quasi_adaptive_huffman_data_model::update_tables(v484, 0xFFFFFFFF, 0);
            v47 = v626;
            v48 = v625;
            v5 = v624;
            ii = v722;
            v45 = v731;
            v51 = v623;
            v42 = v622;
            v43 = v762;
            v46 = v774;
            v9 = v742;
            v4 = v752;
            v3 = v778;
            v6 = v779;
          }
          v477 = v614 + v485;
        }
        v49 = ii;
        ii = v51;
        v51 = v42;
        v42 = *&lzham::CLZDecompBase::m_lzx_position_base[4 * v469] + v477;
        if ( v43 >= 7 )
          v43 = 10;
        else
          v43 = 7;
        goto LABEL_655;
      }
    }
    else
    {
      v578 = v575 - 2;
      if ( v575 - 2 >= 0 )
        goto LABEL_700;
    }
    if ( !v575 )
      break;
    v43 = 0;
    v49 = 1;
    ii = 1;
    v51 = 1;
    v42 = 1;
  }
  if ( (v45 & 7) != 0 )
  {
    while ( v45 < (v45 & 7) )
    {
      if ( v9 == *(v5 + 32) )
      {
        if ( *(v5 + 48) != 1 )
        {
          *(v5 + 144) = v46;
          *(v5 + 148) = v47;
          *(v5 + 72) = v44;
          *(v5 + 80) = v45;
          *(v5 + 24) = v9;
          *(v5 + 1512) = v42;
          *(v5 + 1516) = v51;
          *(v5 + 1520) = ii;
          v65 = *(v5 + 16);
          v62 = *(v5 + 224);
          v66 = v9;
          *(v5 + 1524) = v49;
          *(v5 + 1528) = v43;
          *(v5 + 1488) = v48;
LABEL_51:
          *v62 = v66 - v65;
          v14 = *(v5 + 240);
          v15 = 1054;
          goto LABEL_530;
        }
        v6 = v779;
        v3 = v778;
        v173 = 0;
      }
      else
      {
LABEL_132:
        v173 = *v9++;
      }
LABEL_133:
      v174 = v173 << (56 - v45);
      v45 += 8;
      v44 |= v174;
    }
    v44 <<= v45 & 7;
    v45 -= v45 & 7;
  }
LABEL_573:
  while ( 2 )
  {
    v515 = *(v5 + 312);
    ++*(v5 + 1508);
    if ( v515 )
    {
      if ( v48 )
      {
        v516 = *(v5 + 200);
        v517 = *(v5 + 1568);
        v518 = *(v5 + 1492);
        *(v5 + 144) = v46;
        *(v5 + 148) = v47;
        v519 = v516 + v517;
        LODWORD(v517) = v48 - v517;
        v82 = (v519 + v518);
        v83 = (v517 - v518);
        *(v5 + 72) = v44;
        *(v5 + 80) = v45;
        *(v5 + 24) = v9;
        *(v5 + 1512) = v42;
        *(v5 + 1516) = v51;
        *(v5 + 1520) = ii;
        *(v5 + 1524) = v49;
        *(v5 + 1528) = v43;
        *(v5 + 1488) = v48;
        *(v5 + 1568) = 0;
        *(v5 + 1544) = v82;
        *(v5 + 1552) = v83;
        *(v5 + 1492) = v48 & v6;
        if ( v517 != v518 )
        {
LABEL_576:
          v520 = *(v5 + 284);
          if ( v83 >= **(v5 + 240) )
            v521 = **(v5 + 240);
          else
            v521 = v83;
          *(v5 + 1560) = v521;
          if ( (v520 & 2) != 0 )
          {
            if ( v521 )
            {
              v524 = 0;
              while ( 1 )
              {
                v525 = v521 - v524 >= 0x2000 ? 0x2000LL : v521 - v524;
                __memcpy((*(v5 + 232) + v524), &v82[v524], v525);
                v526 = lzham::adler32((*(v5 + 1544) + v524), v525, *(v5 + 208));
                v521 = *(v5 + 1560);
                v524 += v525;
                *(v5 + 208) = v526;
                if ( v521 <= v524 )
                  break;
                v82 = *(v5 + 1544);
              }
            }
          }
          else
          {
            __memcpy(*(v5 + 232), v82, v521);
          }
          **(v5 + 224) = *(v5 + 24) - *(v5 + 16);
          **(v5 + 240) = *(v5 + 1560);
          v394 = *(v5 + 1560);
          v395 = 1074;
          goto LABEL_564;
        }
LABEL_61:
        v42 = *(v5 + 1512);
        v43 = *(v5 + 1528);
        v84 = *(v5 + 1488);
        v46 = *(v5 + 144);
        v47 = *(v5 + 148);
        v44 = *(v5 + 72);
        v45 = *(v5 + 80);
        v49 = *(v5 + 1524);
        ii = *(v5 + 1520);
        v51 = *(v5 + 1516);
        if ( *(v5 + 312) != 3 )
          goto LABEL_591;
LABEL_582:
        if ( (v45 & 7) != 0 )
        {
          while ( v45 < (v45 & 7) )
          {
            v527 = v9;
            if ( v9 == *(v5 + 32) )
            {
              if ( *(v5 + 48) != 1 )
              {
                *(v5 + 144) = v46;
                *(v5 + 148) = v47;
                *(v5 + 72) = v44;
                *(v5 + 80) = v45;
                v71 = v9;
                *(v5 + 24) = v9;
                v70 = *(v5 + 16);
                v67 = *(v5 + 224);
                *(v5 + 1512) = v42;
                *(v5 + 1516) = v51;
                *(v5 + 1520) = ii;
                *(v5 + 1524) = v49;
                *(v5 + 1528) = v43;
                *(v5 + 1488) = v84;
LABEL_55:
                *v67 = v71 - v70;
                v14 = *(v5 + 240);
                v15 = 1080;
                goto LABEL_530;
              }
              v176 = 0;
            }
            else
            {
              v527 = v9 + 1;
              v176 = *v9;
            }
            v9 = v527;
            v175 = v45;
LABEL_138:
            v45 = v175 + 8;
            v44 |= v176 << (56 - v175);
          }
          v44 <<= v45 & 7;
          v45 -= v45 & 7;
        }
        if ( v45 <= 15 )
        {
          do
          {
            v184 = v9;
            if ( v9 == *(v5 + 32) )
            {
              if ( *(v5 + 48) != 1 )
              {
                *(v5 + 144) = v46;
                *(v5 + 148) = v47;
                *(v5 + 72) = v44;
                *(v5 + 80) = v45;
                v89 = v9;
                *(v5 + 24) = v9;
                v88 = *(v5 + 16);
                v85 = *(v5 + 224);
                *(v5 + 1512) = v42;
                *(v5 + 1516) = v51;
                *(v5 + 1520) = ii;
                *(v5 + 1524) = v49;
                *(v5 + 1528) = v43;
                *(v5 + 1488) = v84;
LABEL_66:
                *v85 = v89 - v88;
                v14 = *(v5 + 240);
                v15 = 1082;
                goto LABEL_530;
              }
              v183 = 0;
            }
            else
            {
              v184 = v9 + 1;
              v183 = *v9;
            }
            v9 = v184;
            v182 = v45;
LABEL_147:
            v45 = v182 + 8;
            v44 |= v183 << (56 - v182);
          }
          while ( v182 + 8 <= 15 );
        }
        v177 = v44 << 16;
        *(v5 + 1572) = HIWORD(v44);
        for ( kk = v45 - 16; kk <= 15; v177 |= v180 )
        {
          v181 = v9;
          if ( v9 == *(v5 + 32) )
          {
            if ( *(v5 + 48) != 1 )
            {
              *(v5 + 72) = v177;
              *(v5 + 80) = kk;
              v75 = *(v5 + 16);
              v72 = *(v5 + 224);
              v76 = v9;
              *(v5 + 144) = v46;
              *(v5 + 148) = v47;
              *(v5 + 24) = v9;
              *(v5 + 1512) = v42;
              *(v5 + 1516) = v51;
              *(v5 + 1520) = ii;
              *(v5 + 1524) = v49;
              *(v5 + 1528) = v43;
              *(v5 + 1488) = v84;
LABEL_59:
              *v72 = v76 - v75;
              v14 = *(v5 + 240);
              v15 = 1083;
              goto LABEL_530;
            }
            v179 = 0;
          }
          else
          {
            v181 = v9 + 1;
            v179 = *v9;
          }
          v9 = v181;
LABEL_141:
          v180 = v179 << (56 - kk);
          kk += 8;
        }
        v522 = *(v5 + 284);
        v44 = v177 << 16;
        v45 = kk - 16;
        v523 = HIWORD(v177) | (*(v5 + 1572) << 16);
        *(v5 + 1572) = v523;
        if ( (v522 & 2) != 0 )
        {
          if ( v523 != *(v5 + 208) )
            *(v5 + 312) = 8;
        }
        else
        {
          *(v5 + 208) = v523;
        }
      }
      else
      {
        v84 = 0;
        if ( v515 == 3 )
          goto LABEL_582;
      }
LABEL_591:
      *(v5 + 144) = v46;
      *(v5 + 148) = v47;
      *(v5 + 72) = v44;
      *(v5 + 80) = v45;
      *(v5 + 24) = v9;
      **(v5 + 224) = lzham::symbol_codec::stop_decoding(v754);
      **(v5 + 240) = 0;
      result = *(v5 + 312);
      *(v5 + 1492) = v84;
      *v5 = 1110;
      return result;
    }
LABEL_546:
    while ( v45 <= 1 )
    {
      if ( v9 == *(v5 + 32) )
      {
        if ( *(v5 + 48) != 1 )
        {
          *(v5 + 144) = v46;
          *(v5 + 148) = v47;
          *(v5 + 72) = v44;
          *(v5 + 80) = v45;
          *(v5 + 24) = v9;
          *(v5 + 1512) = v42;
          *(v5 + 1516) = v51;
          *(v5 + 1520) = ii;
          v12 = *(v5 + 16);
          v8 = *(v5 + 224);
          v13 = v9;
          *(v5 + 1524) = v49;
          *(v5 + 1528) = v43;
          *(v5 + 1488) = v48;
LABEL_11:
          *v8 = v13 - v12;
          v14 = *(v5 + 240);
          v15 = 431;
          goto LABEL_530;
        }
        v6 = v779;
        v3 = v778;
        v311 = 0;
      }
      else
      {
LABEL_252:
        v311 = *v9++;
      }
LABEL_253:
      v312 = v311 << (56 - v45);
      v45 += 8;
      v44 |= v312;
    }
    v507 = v44 >> 62;
    v347 = 0;
    v44 *= 4LL;
    v45 -= 2;
    *(v5 + 1536) = v507;
    if ( v507 != 2 )
    {
      if ( v507 != 1 )
      {
        if ( v507 )
        {
          if ( v507 == 3 )
            v508 = 3;
          else
            v508 = 7;
          *(v5 + 312) = v508;
          continue;
        }
        while ( v45 <= 1 )
        {
          if ( v9 == *(v5 + 32) )
          {
            if ( *(v5 + 48) != 1 )
            {
              *(v5 + 144) = v46;
              *(v5 + 148) = v47;
              *(v5 + 72) = v44;
              *(v5 + 80) = v45;
              *(v5 + 24) = v9;
              *(v5 + 1512) = v42;
              *(v5 + 1516) = v51;
              *(v5 + 1520) = ii;
              v121 = *(v5 + 16);
              v118 = *(v5 + 224);
              v122 = v9;
              *(v5 + 1524) = v49;
              *(v5 + 1528) = v43;
              *(v5 + 1488) = v48;
LABEL_90:
              *v118 = v122 - v121;
              v14 = *(v5 + 240);
              v15 = 437;
              goto LABEL_530;
            }
            v6 = v779;
            v3 = v778;
            v313 = 0;
          }
          else
          {
LABEL_255:
            v313 = *v9++;
          }
LABEL_256:
          v314 = v313 << (56 - v45);
          v45 += 8;
          v44 |= v314;
        }
        v297 = 4 * v44;
        v298 = v45 - 2;
        *(v5 + 1652) = v44 >> 62;
        if ( v44 >> 62 == 2 )
        {
          v323 = v5;
          v324 = v9;
          v325 = v4;
          v326 = ii;
          v327 = v49;
          v756 = v43;
          v768 = v46;
          v737 = v42;
          v328 = v51;
          v329 = v5;
          v330 = v48;
          v331 = v47;
          v332 = v297;
          lzham::lzham_decompressor::reset_all_tables(v323);
          v297 = v332;
          v47 = v331;
          v51 = v328;
          v42 = v737;
          v43 = v756;
          v46 = v768;
          v3 = v778;
          v6 = v779;
          v48 = v330;
          v5 = v329;
          v49 = v327;
          ii = v326;
          v4 = v325;
          v9 = v324;
          if ( (v298 & 7) == 0 )
            goto LABEL_266;
        }
        else
        {
          if ( v44 >> 62 == 1 )
          {
            v736 = v9;
            v748 = v4;
            v315 = ii;
            v316 = v49;
            v767 = v46;
            v317 = v43;
            v318 = v42;
            v319 = v51;
            v320 = v48;
            v321 = v47;
            v322 = v297;
            lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 320);
            lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 448);
            lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 576);
            lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 704);
            lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 832);
            lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 960);
            lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 1088);
            lzham::raw_quasi_adaptive_huffman_data_model::reset_update_rate(v5 + 1216);
            v51 = v319;
            v42 = v318;
            v43 = v317;
            v46 = v767;
            v9 = v736;
            v4 = v748;
            v3 = v778;
            v6 = v779;
            v297 = v322;
            v47 = v321;
            v48 = v320;
            v49 = v316;
            ii = v315;
          }
          if ( (v298 & 7) == 0 )
            goto LABEL_266;
        }
        while ( v298 < (v298 & 7) )
        {
          if ( v9 == *(v5 + 32) )
          {
            if ( *(v5 + 48) != 1 )
            {
              *(v5 + 144) = v46;
              *(v5 + 148) = v47;
              *(v5 + 72) = v297;
              *(v5 + 80) = v298;
              *(v5 + 24) = v9;
              *(v5 + 1512) = v42;
              *(v5 + 1516) = v51;
              *(v5 + 1520) = ii;
              v101 = *(v5 + 16);
              v98 = *(v5 + 224);
              v102 = v9;
              *(v5 + 1524) = v49;
              *(v5 + 1528) = v43;
              *(v5 + 1488) = v48;
LABEL_73:
              *v98 = v102 - v101;
              v14 = *(v5 + 240);
              v15 = 445;
              goto LABEL_530;
            }
            v6 = v779;
            v3 = v778;
            v299 = 0;
          }
          else
          {
LABEL_234:
            v299 = *v9++;
          }
LABEL_235:
          v300 = v299 << (56 - v298);
          v298 += 8;
          v297 |= v300;
        }
        v297 <<= v298 & 7;
        v298 -= v298 & 7;
LABEL_266:
        while ( v298 <= 15 )
        {
          if ( v9 == *(v5 + 32) )
          {
            if ( *(v5 + 48) != 1 )
            {
              *(v5 + 144) = v46;
              *(v5 + 148) = v47;
              *(v5 + 72) = v297;
              *(v5 + 80) = v298;
              *(v5 + 24) = v9;
              *(v5 + 1512) = v42;
              *(v5 + 1516) = v51;
              *(v5 + 1520) = ii;
              v106 = *(v5 + 16);
              v103 = *(v5 + 224);
              v107 = v9;
              *(v5 + 1524) = v49;
              *(v5 + 1528) = v43;
              *(v5 + 1488) = v48;
LABEL_77:
              *v103 = v107 - v106;
              v14 = *(v5 + 240);
              v15 = 447;
              goto LABEL_530;
            }
            v6 = v779;
            v3 = v778;
            v301 = 0;
          }
          else
          {
LABEL_237:
            v301 = *v9++;
          }
LABEL_238:
          v302 = v301 << (56 - v298);
          v298 += 8;
          v297 |= v302;
        }
        v307 = v297 << 16;
        v308 = v298 - 16;
        if ( HIWORD(v297) )
        {
          *(v5 + 72) = v307;
          v340 = *(v5 + 16);
          v341 = *(v5 + 224);
          *(v5 + 144) = v46;
          *(v5 + 148) = v47;
          *(v5 + 80) = v308;
          *(v5 + 24) = v9;
          *v341 = &v9[-v340];
          **(v5 + 240) = 0;
LABEL_277:
          v339 = 453;
        }
        else
        {
          for ( ; v308 <= 15; v307 |= v310 )
          {
            if ( v9 == *(v5 + 32) )
            {
              if ( *(v5 + 48) != 1 )
              {
                *(v5 + 72) = v307;
                *(v5 + 80) = v308;
                v116 = *(v5 + 16);
                v113 = *(v5 + 224);
                v117 = v9;
                *(v5 + 144) = v46;
                *(v5 + 148) = v47;
                *(v5 + 24) = v9;
                *(v5 + 1512) = v42;
                *(v5 + 1516) = v51;
                *(v5 + 1520) = ii;
                *(v5 + 1524) = v49;
                *(v5 + 1528) = v43;
                *(v5 + 1488) = v48;
LABEL_85:
                *v113 = v117 - v116;
                v14 = *(v5 + 240);
                v15 = 456;
                goto LABEL_530;
              }
              v6 = v779;
              v3 = v778;
              v309 = 0;
            }
            else
            {
LABEL_246:
              v309 = *v9++;
            }
LABEL_247:
            v310 = v309 << (56 - v308);
            v308 += 8;
          }
          v44 = v307 << 16;
          v45 = v308 - 16;
          if ( v307 > 0xFFFEFFFFFFFFFFFFLL )
          {
            if ( (*(v5 + 1652) & 0xFFFFFFFE) != 2 )
              continue;
            *(v5 + 144) = v46;
            *(v5 + 148) = v47;
            *(v5 + 72) = v44;
            *(v5 + 80) = v45;
            *(v5 + 24) = v9;
            if ( !v48 )
            {
              **(v5 + 224) = &v9[-*(v5 + 16)];
              **(v5 + 240) = -*(v5 + 1492);
              *(v5 + 1512) = v42;
              *(v5 + 1516) = v51;
              *(v5 + 1520) = ii;
              *(v5 + 1524) = v49;
              *(v5 + 1528) = v43;
              *(v5 + 1488) = 0;
              *v5 = 496;
              return 0;
            }
            v333 = *(v5 + 200);
            v334 = *(v5 + 1568);
            v335 = *(v5 + 1492);
            *(v5 + 1512) = v42;
            v336 = v333 + v334;
            LODWORD(v334) = v48 - v334;
            v146 = (v336 + v335);
            v147 = (v334 - v335);
            *(v5 + 1516) = v51;
            *(v5 + 1520) = ii;
            *(v5 + 1524) = v49;
            *(v5 + 1528) = v43;
            *(v5 + 1488) = v48;
            *(v5 + 1568) = 0;
            *(v5 + 1544) = v146;
            *(v5 + 1552) = v147;
            *(v5 + 1492) = v48 & v6;
            if ( v334 != v335 )
            {
LABEL_108:
              v148 = *(v5 + 284);
              if ( v147 >= **(v5 + 240) )
                v149 = **(v5 + 240);
              else
                v149 = v147;
              *(v5 + 1560) = v149;
              if ( (v148 & 2) != 0 )
              {
                if ( v149 )
                {
                  v391 = 0;
                  while ( 1 )
                  {
                    v392 = v149 - v391 >= 0x2000 ? 0x2000LL : v149 - v391;
                    __memcpy((*(v5 + 232) + v391), &v146[v391], v392);
                    v393 = lzham::adler32((*(v5 + 1544) + v391), v392, *(v5 + 208));
                    v149 = *(v5 + 1560);
                    v391 += v392;
                    *(v5 + 208) = v393;
                    if ( v149 <= v391 )
                      break;
                    v146 = *(v5 + 1544);
                  }
                }
              }
              else
              {
                __memcpy(*(v5 + 232), v146, v149);
              }
              **(v5 + 224) = *(v5 + 24) - *(v5 + 16);
              **(v5 + 240) = *(v5 + 1560);
              v394 = *(v5 + 1560);
              v395 = 473;
              goto LABEL_564;
            }
LABEL_273:
            v42 = *(v5 + 1512);
            v51 = *(v5 + 1516);
            ii = *(v5 + 1520);
            v49 = *(v5 + 1524);
            v43 = *(v5 + 1528);
            v48 = *(v5 + 1488);
            goto LABEL_572;
          }
          v337 = *(v5 + 16);
          v338 = *(v5 + 224);
          *(v5 + 144) = v46;
          *(v5 + 148) = v47;
          *(v5 + 72) = v44;
          *(v5 + 80) = v45;
          *(v5 + 24) = v9;
          *v338 = &v9[-v337];
          **(v5 + 240) = 0;
LABEL_275:
          v339 = 462;
        }
        *v5 = v339;
        return 14;
      }
      v46 = 0;
      while ( 2 )
      {
        while ( v45 > 7 )
        {
          v528 = HIBYTE(v44) | (v46 << 8);
          v44 <<= 8;
          v45 -= 8;
          ++v347;
          v46 = v528;
          if ( v347 > 3 )
          {
            v43 = 0;
            v49 = 1;
            v47 = -1;
            ii = 1;
            v51 = 1;
            v42 = 1;
            *(v5 + 1532) = v48;
            if ( v45 > 1 )
              goto LABEL_311;
LABEL_554:
            if ( v9 == *(v5 + 32) )
            {
              if ( *(v5 + 48) != 1 )
              {
                *(v5 + 144) = v46;
                *(v5 + 148) = v47;
                *(v5 + 72) = v44;
                *(v5 + 80) = v45;
                *(v5 + 24) = v9;
                *(v5 + 1512) = v42;
                *(v5 + 1516) = v51;
                *(v5 + 1520) = ii;
                v165 = *(v5 + 16);
                v162 = *(v5 + 224);
                v166 = v9;
                *(v5 + 1524) = v49;
                *(v5 + 1528) = v43;
                *(v5 + 1488) = v48;
                goto LABEL_123;
              }
              v6 = v779;
              v3 = v778;
              v360 = 0;
              goto LABEL_310;
            }
            goto LABEL_309;
          }
        }
        if ( v9 == *(v5 + 32) )
        {
          if ( *(v5 + 48) != 1 )
          {
            *(v5 + 144) = v46;
            *(v5 + 148) = v347;
            *(v5 + 72) = v44;
            *(v5 + 80) = v45;
            v30 = *(v5 + 16);
            v27 = *(v5 + 224);
            v31 = v9;
            *(v5 + 24) = v9;
            *(v5 + 1512) = v42;
            *(v5 + 1516) = v51;
            *(v5 + 1520) = ii;
            *(v5 + 1524) = v49;
            *(v5 + 1528) = v43;
            *(v5 + 1488) = v48;
            goto LABEL_31;
          }
          v6 = v779;
          v3 = v778;
          v353 = 0;
LABEL_299:
          v354 = v353 << (56 - v45);
          v45 += 8;
          v44 |= v354;
          continue;
        }
        break;
      }
LABEL_298:
      v353 = *v9++;
      goto LABEL_299;
    }
    break;
  }
  while ( v45 <= 23 )
  {
    if ( v9 == *(v5 + 32) )
    {
      if ( *(v5 + 48) != 1 )
      {
        *(v5 + 144) = v46;
        *(v5 + 148) = v47;
        *(v5 + 72) = v44;
        *(v5 + 80) = v45;
        *(v5 + 1608) = v347;
        v139 = *(v5 + 16);
        v136 = *(v5 + 224);
        v140 = v9;
        *(v5 + 24) = v9;
        *(v5 + 1512) = v42;
        *(v5 + 1516) = v51;
        *(v5 + 1520) = ii;
        *(v5 + 1524) = v49;
        *(v5 + 1528) = v43;
        *(v5 + 1488) = v48;
LABEL_106:
        *v136 = v140 - v139;
        v14 = *(v5 + 240);
        v15 = 517;
        goto LABEL_530;
      }
      v6 = v779;
      v3 = v778;
      v348 = 0;
    }
    else
    {
LABEL_287:
      v348 = *v9++;
    }
LABEL_288:
    v349 = v348 << (56 - v45);
    v45 += 8;
    v44 |= v349;
  }
  v342 = v44 >> 40;
  v343 = v44 << 24;
  for ( mm = v45 - 24; mm <= 7; v343 |= v346 )
  {
    if ( v9 == *(v5 + 32) )
    {
      if ( *(v5 + 48) != 1 )
      {
        *(v5 + 72) = v343;
        *(v5 + 80) = mm;
        v135 = *(v5 + 16);
        v132 = *(v5 + 224);
        *(v5 + 144) = v46;
        *(v5 + 148) = v47;
        *(v5 + 24) = v9;
        *(v5 + 1608) = v342;
        *(v5 + 1512) = v42;
        *(v5 + 1516) = v51;
        *(v5 + 1520) = ii;
        *(v5 + 1524) = v49;
        *(v5 + 1528) = v43;
        *(v5 + 1488) = v48;
LABEL_100:
        *v132 = v9 - v135;
        v14 = *(v5 + 240);
        v15 = 520;
        goto LABEL_530;
      }
      v6 = v779;
      v3 = v778;
      v345 = 0;
    }
    else
    {
LABEL_281:
      v345 = *v9++;
    }
LABEL_282:
    v346 = v345 << (56 - mm);
    mm += 8;
  }
  v350 = HIBYTE(v343);
  v303 = v343 << 8;
  v304 = mm - 8;
  if ( v350 == (v342 ^ BYTE1(v342) ^ BYTE2(v342)) )
  {
    v94 = v342 + 1;
    if ( (v304 & 7) == 0 )
      goto LABEL_565;
    goto LABEL_293;
  }
  *(v5 + 72) = v303;
  v351 = *(v5 + 16);
  v352 = *(v5 + 224);
  *(v5 + 144) = v46;
  *(v5 + 148) = v47;
  *(v5 + 80) = v304;
  *(v5 + 24) = v9;
  *v352 = &v9[-v351];
  **(v5 + 240) = 0;
LABEL_296:
  *v5 = 530;
  return 9;
}
// D8B9E2: using guessed type unsigned __int8 lzham::s_huge_match_code_len[4];
// DC1CA8: using guessed type _DWORD lzham::s_huge_match_base_len[4];
// E006F7: using guessed type unsigned __int8 lzham::s_literal_next_state[24];
// E0D45D: using guessed type unsigned __int8 lzham::CLZDecompBase::m_lzx_position_extra_bits[128];
// 1068E0C: using guessed type _BYTE lzham::CLZDecompBase::m_lzx_position_base[512];
// 1088118: using guessed type _DWORD titan_lv1_checksum_bitcode_checksum_read_ranges_range_table[352002];
