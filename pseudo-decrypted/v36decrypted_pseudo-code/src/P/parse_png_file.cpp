//
// Group: parse_png_file
// Total functions: 1
//

//----- (00000000006656D8) ----------------------------------------------------
__int64 __fastcall parse_png_file(__int64 a1, int a2, int a3)
{
  unsigned int *v3; // x20
  unsigned __int8 *v4; // x9
  unsigned __int64 *v5; // x27
  unsigned __int64 *v6; // x28
  _DWORD *v9; // x14
  __int64 (__fastcall **v10)(_QWORD, __int64, _QWORD); // x21
  _QWORD *v11; // x12
  _DWORD *v12; // x15
  unsigned int *v13; // x13
  int v14; // w0
  unsigned __int64 v15; // x8
  _BYTE *v16; // x8
  __int64 (__fastcall *v17)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v18; // x23
  __int64 (__fastcall **v19)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v20; // x21
  unsigned int *v21; // x25
  _BYTE *v22; // x26
  int v23; // w0
  _BYTE *v24; // x9
  _BYTE *v25; // x9
  __int64 (__fastcall *v26)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v27; // x23
  __int64 (__fastcall **v28)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v29; // x21
  unsigned int *v30; // x25
  _BYTE *v31; // x26
  int v32; // w0
  unsigned __int64 v33; // x8
  _BYTE *v34; // x8
  __int64 (__fastcall *v35)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v36; // x23
  __int64 (__fastcall **v37)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v38; // x21
  unsigned int *v39; // x25
  _BYTE *v40; // x26
  int v41; // w0
  _BYTE *v42; // x9
  _BYTE *v43; // x9
  __int64 (__fastcall *v44)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v45; // x23
  __int64 (__fastcall **v46)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v47; // x21
  unsigned int *v48; // x25
  _BYTE *v49; // x26
  int v50; // w0
  unsigned __int64 v51; // x8
  _BYTE *v52; // x8
  __int64 (__fastcall *v53)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v54; // x23
  __int64 (__fastcall **v55)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v56; // x21
  unsigned int *v57; // x25
  _BYTE *v58; // x26
  int v59; // w0
  _BYTE *v60; // x9
  _BYTE *v61; // x9
  __int64 (__fastcall *v62)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v63; // x23
  __int64 (__fastcall **v64)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v65; // x21
  unsigned int *v66; // x25
  _BYTE *v67; // x26
  int v68; // w0
  unsigned __int64 v69; // x8
  _BYTE *v70; // x10
  __int64 (__fastcall *v71)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v72; // x23
  __int64 (__fastcall **v73)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v74; // x21
  unsigned int *v75; // x25
  _BYTE *v76; // x26
  int v77; // w0
  _BYTE *v78; // x9
  _BYTE *v79; // x8
  unsigned int v80; // w24
  const char *v81; // x9
  __int64 (__fastcall *v83)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v84; // x23
  __int64 (__fastcall **v85)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v86; // x21
  unsigned int *v87; // x25
  _BYTE *v88; // x26
  int v89; // w0
  unsigned __int64 v90; // x9
  _DWORD *v91; // x25
  unsigned int *v92; // x22
  _BYTE *v93; // x23
  int v94; // w0
  _BYTE *v95; // x9
  _DWORD *v96; // x25
  unsigned int *v97; // x22
  _BYTE *v98; // x23
  int v99; // w0
  _BYTE *v100; // x9
  _DWORD *v101; // x25
  unsigned int *v102; // x22
  _BYTE *v103; // x23
  int v104; // w0
  _BYTE *v105; // x9
  _DWORD *v106; // x25
  unsigned int *v107; // x22
  _BYTE *v108; // x23
  int v109; // w0
  _BYTE *v110; // x9
  int v111; // w10
  _DWORD *v112; // x25
  unsigned int *v113; // x22
  _BYTE *v114; // x23
  int v115; // w0
  _BYTE *v116; // x9
  int v117; // w16
  __int64 v118; // x26
  int v119; // w10
  _DWORD *v120; // x25
  unsigned int *v121; // x22
  _BYTE *v122; // x23
  int v123; // w0
  _BYTE *v124; // x9
  int v125; // w16
  __int64 v126; // x26
  int v127; // w10
  _DWORD *v128; // x25
  unsigned int *v129; // x22
  _BYTE *v130; // x23
  int v131; // w0
  _BYTE *v132; // x9
  __int64 v133; // x17
  int v134; // w16
  __int64 v135; // x11
  int v136; // w0
  unsigned int v137; // w9
  __int64 (__fastcall *v138)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v139; // x23
  __int64 (__fastcall **v140)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v141; // x21
  unsigned int *v142; // x25
  _BYTE *v143; // x26
  int v144; // w0
  _BYTE *v145; // x9
  int v146; // w10
  __int64 v147; // x2
  __int64 v148; // x16
  unsigned int v149; // w8
  _DWORD *v150; // x25
  unsigned int *v151; // x22
  unsigned int v152; // w26
  unsigned int v153; // w8
  unsigned int v154; // w10
  bool v155; // cc
  void *v156; // x0
  int v157; // w9
  __int64 v158; // x10
  __int64 (__fastcall *v159)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v160; // x23
  __int64 (__fastcall **v161)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v162; // x21
  unsigned int *v163; // x25
  _BYTE *v164; // x26
  int v165; // w0
  _BYTE *v166; // x9
  unsigned __int64 v167; // x9
  int v168; // w10
  _DWORD *v169; // x25
  unsigned int *v170; // x22
  int v171; // w0
  _BYTE *v172; // x17
  unsigned __int64 j; // x16
  int v174; // w9
  unsigned __int64 v175; // x9
  int v176; // w10
  _DWORD *v177; // x25
  unsigned int *v178; // x22
  _BYTE *v179; // x23
  int v180; // w0
  _BYTE *v181; // x9
  int v182; // w10
  _DWORD *v183; // x25
  unsigned int *v184; // x22
  _BYTE *v185; // x23
  int v186; // w0
  _BYTE *v187; // x9
  __int64 (__fastcall *v188)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v189; // x23
  __int64 (__fastcall **v190)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v191; // x21
  unsigned int *v192; // x25
  _BYTE *v193; // x26
  int v194; // w0
  _BYTE *v195; // x9
  int v196; // w10
  void (__fastcall *v197)(__int64, _QWORD); // x8
  __int64 v198; // x0
  __int64 (__fastcall **v199)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v200; // x21
  unsigned int *v201; // x25
  _DWORD *v202; // x23
  int v203; // w10
  void (__fastcall *v204)(__int64, _QWORD); // x8
  __int64 v205; // x0
  __int64 (__fastcall **v206)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v207; // x21
  unsigned int *v208; // x25
  _DWORD *v209; // x23
  _BYTE *v210; // x9
  int v211; // w9
  __int64 v212; // x26
  int v213; // w9
  unsigned __int64 v214; // x9
  _DWORD *v215; // x25
  unsigned int *v216; // x22
  _BYTE *v217; // x23
  int v218; // w0
  _BYTE *v219; // x9
  __int64 (__fastcall *v220)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v221; // x23
  __int64 (__fastcall **v222)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v223; // x21
  unsigned int *v224; // x25
  _BYTE *v225; // x26
  int v226; // w0
  _BYTE *v227; // x9
  _BYTE *v228; // x9
  int v229; // w23
  int v230; // w10
  _DWORD *v231; // x25
  unsigned int *v232; // x22
  int v233; // w0
  _BYTE *v234; // x9
  int v235; // w23
  int v236; // w10
  _DWORD *v237; // x25
  unsigned int *v238; // x22
  int v239; // w0
  _BYTE *v240; // x9
  int v241; // w26
  int v242; // w11
  int v243; // w9
  __int64 (__fastcall *v244)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v245; // x23
  __int64 (__fastcall **v246)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v247; // x21
  unsigned int *v248; // x25
  int v249; // w0
  _BYTE *v250; // x9
  unsigned int v251; // w9
  unsigned __int64 v252; // x9
  int v253; // w10
  _DWORD *v254; // x25
  unsigned int *v255; // x22
  int v256; // w0
  _BYTE *v257; // x9
  int v258; // w23
  int v259; // w10
  _DWORD *v260; // x25
  unsigned int *v261; // x22
  int v262; // w0
  _BYTE *v263; // x9
  int v264; // w23
  int v265; // w10
  _DWORD *v266; // x25
  unsigned int *v267; // x22
  int v268; // w0
  _BYTE *v269; // x9
  int v270; // w26
  int v271; // w11
  int v272; // w9
  __int64 (__fastcall *v273)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v274; // x23
  __int64 (__fastcall **v275)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v276; // x21
  unsigned int *v277; // x25
  int v278; // w0
  _BYTE *v279; // x9
  unsigned int v280; // w9
  __int64 (__fastcall *v281)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v282; // x23
  __int64 (__fastcall **v283)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v284; // x21
  unsigned int *v285; // x25
  _BYTE *v286; // x26
  int v287; // w0
  _BYTE *v288; // x9
  unsigned __int8 *v289; // x9
  __int64 (__fastcall *v290)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v291; // x23
  __int64 (__fastcall **v292)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v293; // x21
  unsigned int *v294; // x25
  int v295; // w0
  unsigned int v296; // w23
  unsigned __int64 v297; // x8
  unsigned __int8 *v298; // x8
  unsigned __int64 v299; // x8
  _DWORD *v300; // x22
  __int64 (__fastcall *v301)(_QWORD, __int64, _QWORD); // x8
  _QWORD *v302; // x21
  unsigned int *v303; // x25
  int v304; // w0
  unsigned __int64 v305; // x8
  _BYTE *v306; // x10
  __int64 (__fastcall *v307)(_QWORD, __int64, _QWORD); // x8
  _DWORD *v308; // x23
  __int64 (__fastcall **v309)(_QWORD, __int64, _QWORD); // x22
  _QWORD *v310; // x21
  unsigned int *v311; // x25
  int v312; // w0
  unsigned __int64 v313; // x8
  _DWORD *v314; // x22
  __int64 (__fastcall *v315)(_QWORD, __int64, _QWORD); // x8
  _QWORD *v316; // x21
  unsigned int *v317; // x25
  int v318; // w0
  unsigned int v319; // w9
  unsigned __int64 v320; // x8
  unsigned int v321; // w8
  unsigned int v322; // w9
  unsigned __int64 v323; // x9
  _DWORD *v324; // x25
  unsigned int *v325; // x22
  _BYTE *v326; // x23
  int v327; // w0
  _BYTE *v328; // x9
  _DWORD *v329; // x25
  unsigned int *v330; // x22
  _BYTE *v331; // x23
  int v332; // w0
  _BYTE *v333; // x9
  _DWORD *v334; // x25
  unsigned int *v335; // x22
  _BYTE *v336; // x23
  int v337; // w0
  _BYTE *v338; // x9
  unsigned int v339; // w10
  int v340; // w8
  unsigned __int8 *v341; // x21
  unsigned __int8 *v342; // x0
  void *v343; // x8
  int v344; // w9
  unsigned int v345; // w8
  int v349; // w9
  unsigned int *v350; // x22
  char *v351; // x0
  int v352; // w2
  __int64 v353; // x24
  __int64 v354; // x27
  unsigned int v355; // w9
  int v356; // w23
  unsigned int v357; // w21
  unsigned int v358; // w8
  __int64 v359; // x25
  __int64 v360; // x27
  int v361; // w23
  char *v362; // x21
  __int64 i; // x24
  int v364; // w8
  unsigned __int8 *v365; // x15
  int v366; // w8
  int v367; // w9
  __int64 v368; // x11
  __int64 v369; // x10
  __int64 v370; // x10
  int v371; // w9
  int v372; // w10
  int v373; // w11
  unsigned __int64 v374; // x14
  __int64 v375; // x12
  unsigned __int8 *v376; // x13
  __int64 v377; // x12
  int8x16_t v378; // q0
  __int64 v379; // x12
  _BYTE *v380; // x13
  int8x16_t v381; // q1
  _BYTE *v382; // x4
  _BYTE *v383; // x5
  _BYTE *v384; // x6
  _BYTE *v385; // x7
  _BYTE *v386; // x21
  _BYTE *v387; // x22
  _BYTE *v388; // x14
  _BYTE *v389; // x23
  int v390; // w8
  char v391; // w10
  _BYTE *v392; // x15
  __int64 v393; // x16
  int v394; // w17
  int v395; // w1
  int v396; // w1
  int v397; // w2
  _BOOL4 v398; // w17
  _BYTE *v399; // x13
  int v400; // w8
  unsigned __int8 *v401; // x10
  int v402; // w8
  unsigned __int64 v403; // x12
  __int64 v404; // x11
  unsigned __int8 *v405; // x9
  unsigned __int8 *v406; // x9
  unsigned int v407; // w11
  unsigned int v408; // w10
  int v409; // w12
  int v410; // w14
  unsigned __int64 v411; // x12
  __int64 v412; // x11
  unsigned __int8 *v413; // x9
  _BYTE *v414; // x10
  __int64 v415; // x13
  char v416; // w14
  char v417; // w16
  char v418; // w17
  int v419; // w8
  unsigned __int8 v420; // w11
  char *v421; // x10
  __int64 v422; // x13
  char v423; // w14
  char v424; // w16
  char v425; // w17
  int v426; // w8
  unsigned __int8 v427; // w11
  int v428; // w23
  unsigned __int8 *v429; // x21
  unsigned int v430; // w22
  _BYTE *v431; // x0
  _BYTE *v432; // x20
  __int64 v433; // x8
  _BYTE *v434; // x10
  int v435; // t1
  char v436; // w12
  char v437; // w13
  __int64 v438; // x8
  _BYTE *v439; // x10
  int v440; // t1
  char v441; // w11
  char v442; // w12
  char v443; // w13
  char v444; // [xsp+Ch] [xbp-14E4h]
  unsigned int v445; // [xsp+1Ch] [xbp-14D4h]
  int v446; // [xsp+20h] [xbp-14D0h]
  int v447; // [xsp+24h] [xbp-14CCh]
  __int64 v448; // [xsp+28h] [xbp-14C8h]
  int v449; // [xsp+30h] [xbp-14C0h]
  int v450; // [xsp+30h] [xbp-14C0h]
  unsigned __int8 v451; // [xsp+3Ch] [xbp-14B4h]
  _BYTE *p; // [xsp+40h] [xbp-14B0h]
  char *pa; // [xsp+40h] [xbp-14B0h]
  int v454; // [xsp+48h] [xbp-14A8h]
  signed int v455; // [xsp+48h] [xbp-14A8h]
  __int64 v456; // [xsp+50h] [xbp-14A0h]
  int v457; // [xsp+50h] [xbp-14A0h]
  int v458; // [xsp+50h] [xbp-14A0h]
  unsigned __int8 *v459; // [xsp+50h] [xbp-14A0h]
  __int64 v460; // [xsp+58h] [xbp-1498h]
  int v461; // [xsp+58h] [xbp-1498h]
  __int64 v462; // [xsp+58h] [xbp-1498h]
  unsigned int v463; // [xsp+58h] [xbp-1498h]
  unsigned __int64 v464; // [xsp+60h] [xbp-1490h]
  int v465; // [xsp+60h] [xbp-1490h]
  __int64 v466; // [xsp+68h] [xbp-1488h]
  __int64 v467; // [xsp+68h] [xbp-1488h]
  __int64 v468; // [xsp+68h] [xbp-1488h]
  _BYTE *v469; // [xsp+68h] [xbp-1488h]
  signed int v470; // [xsp+68h] [xbp-1488h]
  __int64 v471; // [xsp+70h] [xbp-1480h]
  int v472; // [xsp+70h] [xbp-1480h]
  __int64 v473; // [xsp+70h] [xbp-1480h]
  unsigned __int64 v474; // [xsp+70h] [xbp-1480h]
  __int64 v475; // [xsp+70h] [xbp-1480h]
  int v476; // [xsp+70h] [xbp-1480h]
  int v477; // [xsp+70h] [xbp-1480h]
  __int64 (__fastcall **v478)(_QWORD, __int64, _QWORD); // [xsp+70h] [xbp-1480h]
  unsigned int v479; // [xsp+70h] [xbp-1480h]
  __int64 (__fastcall **v480)(_QWORD, __int64, _QWORD); // [xsp+70h] [xbp-1480h]
  __int64 v481; // [xsp+70h] [xbp-1480h]
  _QWORD *v482; // [xsp+78h] [xbp-1478h]
  char *v483; // [xsp+78h] [xbp-1478h]
  void **v484; // [xsp+80h] [xbp-1470h]
  int v485; // [xsp+80h] [xbp-1470h]
  _BYTE v487[7]; // [xsp+94h] [xbp-145Ch]
  _BYTE v488[5]; // [xsp+9Bh] [xbp-1455h] BYREF
  unsigned __int8 *v489[3]; // [xsp+498h] [xbp-1058h] BYREF
  int v490; // [xsp+4B0h] [xbp-1040h]
  void *v491; // [xsp+4B8h] [xbp-1038h]

  v3 = *a1;
  *(a1 + 16) = 0;
  *(a1 + 24) = 0;
  *(a1 + 8) = 0;
  v484 = (a1 + 8);
  v5 = (v3 + 46);
  v4 = *(v3 + 23);
  v6 = (v3 + 48);
  v9 = v3 + 12;
  v10 = (v3 + 4);
  v11 = v3 + 10;
  v12 = v3 + 14;
  v13 = v3 + 13;
  if ( v4 >= *(v3 + 24) )
  {
    if ( !*v9 )
      goto LABEL_59;
    v14 = (*v10)(*v11, (v3 + 14), *v13);
    if ( v14 )
    {
      v4 = (v3 + 14);
      v11 = v3 + 10;
      v10 = (v3 + 4);
      v13 = v3 + 13;
      v9 = v3 + 12;
      *(v3 + 23) = v3 + 14;
      *(v3 + 24) = v3 + v14 + 56;
    }
    else
    {
      v3[12] = 0;
      v15 = *v6;
      v9 = v3 + 12;
      v11 = v3 + 10;
      v10 = (v3 + 4);
      *v5 = *v6 - 1;
      *(v15 - 1) = 0;
      v4 = *v5;
      v13 = v3 + 13;
    }
    v12 = v3 + 14;
  }
  v16 = v4 + 1;
  *v5 = (v4 + 1);
  if ( *v4 != 137 )
    goto LABEL_59;
  if ( v16 >= *v6 )
  {
    if ( !*v9 )
      goto LABEL_59;
    v17 = *v10;
    v18 = v9;
    v19 = v10;
    v20 = v11;
    v21 = v13;
    v22 = v12;
    v23 = v17(*v11, v12, *v13);
    if ( v23 )
    {
      *(v3 + 23) = v22;
      *(v3 + 24) = v3 + v23 + 56;
      v16 = v22;
      v11 = v20;
      v10 = v19;
      v13 = v21;
      v9 = v18;
    }
    else
    {
      *v18 = 0;
      v9 = v18;
      v11 = v20;
      v10 = v19;
      v24 = (*v6 - 1);
      *v5 = v24;
      *v24 = 0;
      v16 = *v5;
      v13 = v21;
    }
    v12 = v22;
  }
  v25 = v16 + 1;
  *v5 = (v16 + 1);
  if ( *v16 != 80 )
    goto LABEL_59;
  if ( v25 >= *v6 )
  {
    if ( !*v9 )
      goto LABEL_59;
    v26 = *v10;
    v27 = v9;
    v28 = v10;
    v29 = v11;
    v30 = v13;
    v31 = v12;
    v32 = v26(*v11, v12, *v13);
    if ( v32 )
    {
      *(v3 + 23) = v31;
      *(v3 + 24) = v3 + v32 + 56;
      v25 = v31;
      v11 = v29;
      v10 = v28;
      v13 = v30;
      v9 = v27;
    }
    else
    {
      *v27 = 0;
      v33 = *v6;
      v9 = v27;
      v11 = v29;
      v10 = v28;
      *v5 = *v6 - 1;
      *(v33 - 1) = 0;
      v25 = *v5;
      v13 = v30;
    }
    v12 = v31;
  }
  v34 = v25 + 1;
  *v5 = (v25 + 1);
  if ( *v25 != 78 )
    goto LABEL_59;
  if ( v34 >= *v6 )
  {
    if ( !*v9 )
      goto LABEL_59;
    v35 = *v10;
    v36 = v9;
    v37 = v10;
    v38 = v11;
    v39 = v13;
    v40 = v12;
    v41 = v35(*v11, v12, *v13);
    if ( v41 )
    {
      *(v3 + 23) = v40;
      *(v3 + 24) = v3 + v41 + 56;
      v34 = v40;
      v11 = v38;
      v10 = v37;
      v13 = v39;
      v9 = v36;
    }
    else
    {
      *v36 = 0;
      v9 = v36;
      v11 = v38;
      v10 = v37;
      v42 = (*v6 - 1);
      *v5 = v42;
      *v42 = 0;
      v34 = *v5;
      v13 = v39;
    }
    v12 = v40;
  }
  v43 = v34 + 1;
  *v5 = (v34 + 1);
  if ( *v34 != 71 )
    goto LABEL_59;
  if ( v43 >= *v6 )
  {
    if ( !*v9 )
      goto LABEL_59;
    v44 = *v10;
    v45 = v9;
    v46 = v10;
    v47 = v11;
    v48 = v13;
    v49 = v12;
    v50 = v44(*v11, v12, *v13);
    if ( v50 )
    {
      *(v3 + 23) = v49;
      *(v3 + 24) = v3 + v50 + 56;
      v43 = v49;
      v11 = v47;
      v10 = v46;
      v13 = v48;
      v9 = v45;
    }
    else
    {
      *v45 = 0;
      v51 = *v6;
      v9 = v45;
      v11 = v47;
      v10 = v46;
      *v5 = *v6 - 1;
      *(v51 - 1) = 0;
      v43 = *v5;
      v13 = v48;
    }
    v12 = v49;
  }
  v52 = v43 + 1;
  *v5 = (v43 + 1);
  if ( *v43 != 13 )
    goto LABEL_59;
  if ( v52 >= *v6 )
  {
    if ( !*v9 )
      goto LABEL_59;
    v53 = *v10;
    v54 = v9;
    v55 = v10;
    v56 = v11;
    v57 = v13;
    v58 = v12;
    v59 = v53(*v11, v12, *v13);
    if ( v59 )
    {
      *(v3 + 23) = v58;
      *(v3 + 24) = v3 + v59 + 56;
      v52 = v58;
      v11 = v56;
      v10 = v55;
      v13 = v57;
      v9 = v54;
    }
    else
    {
      *v54 = 0;
      v9 = v54;
      v11 = v56;
      v10 = v55;
      v60 = (*v6 - 1);
      *v5 = v60;
      *v60 = 0;
      v52 = *v5;
      v13 = v57;
    }
    v12 = v58;
  }
  v61 = v52 + 1;
  *v5 = (v52 + 1);
  if ( *v52 != 10 )
    goto LABEL_59;
  if ( v61 >= *v6 )
  {
    if ( !*v9 )
      goto LABEL_59;
    v62 = *v10;
    v63 = v9;
    v64 = v10;
    v65 = v11;
    v66 = v13;
    v67 = v12;
    v68 = v62(*v11, v12, *v13);
    if ( v68 )
    {
      *(v3 + 23) = v67;
      *(v3 + 24) = v3 + v68 + 56;
      v61 = v67;
      v11 = v65;
      v10 = v64;
      v13 = v66;
      v9 = v63;
    }
    else
    {
      *v63 = 0;
      v69 = *v6;
      v9 = v63;
      v11 = v65;
      v10 = v64;
      *v5 = *v6 - 1;
      *(v69 - 1) = 0;
      v61 = *v5;
      v13 = v66;
    }
    v12 = v67;
  }
  v70 = v61 + 1;
  *v5 = (v61 + 1);
  if ( *v61 != 26 )
    goto LABEL_59;
  if ( v70 < *v6 )
    goto LABEL_56;
  if ( !*v9 )
  {
LABEL_59:
    v80 = 0;
    v81 = "bad png sig";
    goto LABEL_60;
  }
  v71 = *v10;
  v72 = v9;
  v73 = v10;
  v74 = v11;
  v75 = v13;
  v76 = v12;
  v77 = v71(*v11, v12, *v13);
  if ( v77 )
  {
    *(v3 + 23) = v76;
    *(v3 + 24) = v3 + v77 + 56;
    v70 = v76;
    v11 = v74;
    v10 = v73;
    v13 = v75;
    v9 = v72;
  }
  else
  {
    *v72 = 0;
    v9 = v72;
    v11 = v74;
    v10 = v73;
    v78 = (*v6 - 1);
    *v5 = v78;
    *v78 = 0;
    v70 = *v5;
    v13 = v75;
  }
  v12 = v76;
LABEL_56:
  v79 = v70 + 1;
  *v5 = (v70 + 1);
  if ( *v70 != 10 )
    goto LABEL_59;
  v446 = a3;
  v80 = 1;
  if ( a2 == 1 )
    return v80;
  v445 = 0;
  v447 = 0;
  LODWORD(v464) = 0;
  v448 = 0;
  v444 = 0;
  v451 = 0;
  v454 = 1;
  p = v12;
  v482 = v11;
  while ( 1 )
  {
    v90 = *v6;
    if ( v79 >= *v6 )
    {
      if ( !*v9 )
      {
        v456 = 0;
        if ( v79 < v90 )
          goto LABEL_82;
        goto LABEL_75;
      }
      v91 = v9;
      v92 = v13;
      v93 = v12;
      v94 = (*v10)(*v11, v12, *v13);
      if ( v94 )
      {
        v90 = v3 + v94 + 56;
        *(v3 + 23) = v93;
        *(v3 + 24) = v90;
        v11 = v482;
        v79 = v93;
        v13 = v92;
        v9 = v91;
      }
      else
      {
        *v91 = 0;
        v11 = v482;
        v9 = v91;
        v13 = v92;
        v95 = (*v6 - 1);
        *v5 = v95;
        *v95 = 0;
        v79 = *v5;
        v90 = *v6;
      }
      v12 = v93;
    }
    *v5 = (v79 + 1);
    v456 = *v79++;
    if ( v79 < v90 )
      goto LABEL_82;
LABEL_75:
    if ( !*v9 )
    {
      v460 = 0;
      if ( v79 < v90 )
        goto LABEL_90;
      goto LABEL_83;
    }
    v96 = v9;
    v97 = v13;
    v98 = v12;
    v99 = (*v10)(*v11, v12, *v13);
    if ( v99 )
    {
      v90 = v3 + v99 + 56;
      *(v3 + 23) = v98;
      *(v3 + 24) = v90;
      v11 = v482;
      v79 = v98;
      v13 = v97;
      v9 = v96;
    }
    else
    {
      *v96 = 0;
      v11 = v482;
      v9 = v96;
      v13 = v97;
      v100 = (*v6 - 1);
      *v5 = v100;
      *v100 = 0;
      v79 = *v5;
      v90 = *v6;
    }
    v12 = v98;
LABEL_82:
    *v5 = (v79 + 1);
    v460 = *v79++;
    if ( v79 < v90 )
      goto LABEL_90;
LABEL_83:
    if ( !*v9 )
    {
      v466 = 0;
      if ( v79 < v90 )
        goto LABEL_98;
      goto LABEL_91;
    }
    v101 = v9;
    v102 = v13;
    v103 = v12;
    v104 = (*v10)(*v11, v12, *v13);
    if ( v104 )
    {
      v90 = v3 + v104 + 56;
      *(v3 + 23) = v103;
      *(v3 + 24) = v90;
      v11 = v482;
      v79 = v103;
      v13 = v102;
      v9 = v101;
    }
    else
    {
      *v101 = 0;
      v11 = v482;
      v9 = v101;
      v13 = v102;
      v105 = (*v6 - 1);
      *v5 = v105;
      *v105 = 0;
      v79 = *v5;
      v90 = *v6;
    }
    v12 = v103;
LABEL_90:
    *v5 = (v79 + 1);
    v466 = *v79++;
    if ( v79 < v90 )
      goto LABEL_98;
LABEL_91:
    if ( *v9 )
    {
      v106 = v9;
      v107 = v13;
      v108 = v12;
      v109 = (*v10)(*v11, v12, *v13);
      if ( v109 )
      {
        v90 = v3 + v109 + 56;
        *(v3 + 23) = v108;
        *(v3 + 24) = v90;
        v11 = v482;
        v79 = v108;
        v13 = v107;
        v9 = v106;
      }
      else
      {
        *v106 = 0;
        v11 = v482;
        v9 = v106;
        v13 = v107;
        v110 = (*v6 - 1);
        *v5 = v110;
        *v110 = 0;
        v79 = *v5;
        v90 = *v6;
      }
      v12 = v108;
LABEL_98:
      *v5 = (v79 + 1);
      v471 = *v79++;
      if ( v79 < v90 )
        goto LABEL_104;
      goto LABEL_99;
    }
    v471 = 0;
    if ( v79 < v90 )
      goto LABEL_104;
LABEL_99:
    v111 = *v9;
    if ( !*v9 )
      goto LABEL_105;
    v112 = v9;
    v113 = v13;
    v114 = v12;
    v115 = (*v10)(*v11, v12, *v13);
    if ( v115 )
    {
      v90 = v3 + v115 + 56;
      *(v3 + 23) = v114;
      *(v3 + 24) = v90;
      v11 = v482;
      v79 = v114;
      v13 = v113;
      v9 = v112;
    }
    else
    {
      *v112 = 0;
      v11 = v482;
      v9 = v112;
      v13 = v113;
      v116 = (*v6 - 1);
      *v5 = v116;
      *v116 = 0;
      v79 = *v5;
      v90 = *v6;
    }
    v12 = v114;
LABEL_104:
    *v5 = (v79 + 1);
    v111 = *v79++;
LABEL_105:
    v117 = v111 << 8;
    v118 = v456 << 8;
    if ( v79 >= v90 )
    {
      v119 = *v9;
      if ( !*v9 )
        goto LABEL_112;
      v457 = v117;
      v120 = v9;
      v121 = v13;
      v122 = v12;
      v123 = (*v10)(*v11, v12, *v13);
      if ( v123 )
      {
        v90 = v3 + v123 + 56;
        *(v3 + 23) = v122;
        *(v3 + 24) = v90;
        v11 = v482;
        v79 = v122;
        v13 = v121;
        v9 = v120;
      }
      else
      {
        *v120 = 0;
        v11 = v482;
        v9 = v120;
        v13 = v121;
        v124 = (*v6 - 1);
        *v5 = v124;
        *v124 = 0;
        v79 = *v5;
        v90 = *v6;
      }
      v117 = v457;
      v12 = v122;
    }
    *v5 = (v79 + 1);
    v119 = *v79++;
LABEL_112:
    v125 = v117 | v119;
    v126 = v118 | v460;
    if ( v79 >= v90 )
    {
      v127 = *v9;
      if ( !*v9 )
        goto LABEL_119;
      v461 = v125;
      v128 = v9;
      v129 = v13;
      v130 = v12;
      v131 = (*v10)(*v11, v12, *v13);
      if ( v131 )
      {
        v90 = v3 + v131 + 56;
        *(v3 + 23) = v130;
        *(v3 + 24) = v90;
        v11 = v482;
        v79 = v130;
        v13 = v129;
        v9 = v128;
      }
      else
      {
        *v128 = 0;
        v11 = v482;
        v9 = v128;
        v13 = v129;
        v132 = (*v6 - 1);
        *v5 = v132;
        *v132 = 0;
        v79 = *v5;
        v90 = *v6;
      }
      v125 = v461;
      v12 = v130;
    }
    *v5 = (v79 + 1);
    v127 = *v79++;
LABEL_119:
    v133 = v126 << 16;
    v134 = v125 << 16;
    v135 = v466 << 8;
    v136 = v127 << 8;
    if ( v79 >= v90 )
    {
      v137 = *v9;
      if ( !*v9 )
        goto LABEL_126;
      v458 = v134;
      v462 = v466 << 8;
      v449 = v127 << 8;
      v138 = *v10;
      v467 = v126 << 16;
      v139 = v9;
      v140 = v10;
      v141 = v11;
      v142 = v13;
      v143 = v12;
      v144 = v138(*v11, v12, *v13);
      if ( v144 )
      {
        *(v3 + 23) = v143;
        *(v3 + 24) = v3 + v144 + 56;
        v79 = v143;
        v11 = v141;
        v10 = v140;
        v13 = v142;
        v9 = v139;
      }
      else
      {
        *v139 = 0;
        v9 = v139;
        v11 = v141;
        v10 = v140;
        v145 = (*v6 - 1);
        *v5 = v145;
        *v145 = 0;
        v79 = *v5;
        v13 = v142;
      }
      v133 = v467;
      v134 = v458;
      v135 = v462;
      v136 = v449;
      v12 = v143;
    }
    *v5 = (v79 + 1);
    v137 = *v79++;
LABEL_126:
    v146 = v136 | v134 | v137;
    v147 = v135 | v133 | v471;
    if ( v146 <= 1229472849 )
    {
      if ( v146 == 1130840649 )
      {
        v447 = stbi_de_iphone_flag;
        if ( *v10 )
        {
          v196 = *v6 - v79;
          if ( v147 > v196 )
          {
            v197 = *(v3 + 3);
            v198 = *(v3 + 5);
            *(v3 + 23) = *v6;
            v199 = v10;
            v200 = v11;
            v201 = v13;
            v202 = v9;
            v197(v198, (v147 - v196));
            v12 = p;
            v9 = v202;
            v13 = v201;
            v11 = v200;
            v10 = v199;
            goto LABEL_325;
          }
        }
        goto LABEL_205;
      }
      if ( v146 == 1229209940 )
      {
        if ( v454 )
          goto LABEL_353;
        if ( !v464 && v451 )
        {
          v80 = 0;
          v81 = "no PLTE";
          goto LABEL_60;
        }
        if ( a2 == 2 )
        {
          v340 = v451;
          goto LABEL_402;
        }
        v149 = HIDWORD(v448);
        v150 = v9;
        v151 = v13;
        v152 = HIDWORD(v448) + v147;
        if ( HIDWORD(v448) + v147 <= v448 )
        {
          v156 = *v484;
        }
        else
        {
          if ( v147 <= 0x1000 )
            v153 = 4096;
          else
            v153 = v135 | v133 | v471;
          if ( v448 )
            v153 = v448;
          v472 = v135 | v133 | v471;
          do
          {
            v154 = v153;
            v155 = v152 > v153;
            v153 *= 2;
          }
          while ( v155 );
          LODWORD(v448) = v154;
          v156 = __realloc(*v484, v154);
          if ( !v156 )
            goto LABEL_489;
          v149 = HIDWORD(v448);
          LODWORD(v147) = v472;
          *v484 = v156;
        }
        if ( !getn(v3, v156 + v149, v147) )
        {
          v80 = 0;
          v81 = "outofdata";
          goto LABEL_60;
        }
        v11 = v482;
        v12 = p;
        v454 = 0;
        HIDWORD(v448) = v152;
        v13 = v151;
        v9 = v150;
        goto LABEL_325;
      }
      if ( v146 != 1229278788 )
      {
LABEL_199:
        if ( v454 )
          goto LABEL_353;
        if ( (v146 & 0x20000000) == 0 )
        {
          v80 = 0;
          parse_png_file(png *,int,int)::invalid_chunk[0] = (v136 | v134 | v137) >> 24;
          parse_png_file(png *,int,int)::invalid_chunk[1] = (v136 | v134 | v137) >> 16;
          parse_png_file(png *,int,int)::invalid_chunk[2] = (v136 | v134 | v137) >> 8;
          parse_png_file(png *,int,int)::invalid_chunk[3] = v137;
          failure_reason = parse_png_file(png *,int,int)::invalid_chunk;
          return v80;
        }
        if ( *v10 )
        {
          v203 = *v6 - v79;
          if ( v147 > v203 )
          {
            v204 = *(v3 + 3);
            v205 = *(v3 + 5);
            *(v3 + 23) = *v6;
            v206 = v10;
            v207 = v11;
            v208 = v13;
            v209 = v9;
            v204(v205, (v147 - v203));
            v12 = p;
            v9 = v209;
            v13 = v208;
            v11 = v207;
            v10 = v206;
            v454 = 0;
            goto LABEL_325;
          }
        }
        v454 = 0;
LABEL_205:
        *v5 = &v79[v147];
        goto LABEL_325;
      }
      if ( v454 )
      {
LABEL_353:
        v80 = 0;
        v81 = "first not IHDR";
        goto LABEL_60;
      }
      if ( a2 )
        return 1;
      v341 = *v484;
      if ( !*v484 )
      {
        v80 = 0;
        v81 = "no IDAT";
        goto LABEL_60;
      }
      v342 = __malloc(0x4000u);
      if ( v342 )
      {
        v489[0] = v341;
        v489[1] = &v341[SHIDWORD(v448)];
        if ( do_zlib(v489, v342, 0x4000, 1, v447 == 0) )
        {
          v343 = v491;
          v344 = v490;
          *(a1 + 16) = v491;
          if ( !v343 )
            return 0;
          v463 = v344 - v343;
          __free(*(a1 + 8));
          *(a1 + 8) = 0;
          v345 = v3[2];
          if ( v345 + 1 == v446 && v446 != 3 && v451 == 0 || v444 != 0 )
            ++v345;
          v3[3] = v345;
          v455 = v345;
          v459 = *(a1 + 16);
          if ( v445 )
          {
            v349 = stbi_png_partial;
            stbi_png_partial = 0;
            v350 = *a1;
            v450 = v349;
            v351 = __malloc(**a1 * v345 * *(*a1 + 4LL));
            pa = v351;
            v481 = 0;
            while ( 1 )
            {
              v353 = _const__ZL16create_png_imageP3pngPhjii_xorig_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15471[v481];
              v354 = *&_const__ZL16create_png_imageP3pngPhjii_xspc_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15472[4 * v481];
              v355 = *v350 + ~v353 + v354;
              if ( v354 <= v355 )
              {
                v356 = _const__ZL16create_png_imageP3pngPhjii_yorig_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15473[v481];
                v357 = *&_const__ZL16create_png_imageP3pngPhjii_yspc_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15474[4 * v481];
                v358 = v350[1] + ~v356 + v357;
                if ( v357 <= v358 )
                {
                  v465 = v358 / v357;
                  v470 = v355 / v354;
                  if ( !create_png_image_raw(a1, v459, v463, v455, v355 / v354, v358 / v357) )
                  {
                    __free(pa);
                    return 0;
                  }
                  if ( v470 >= 1 && v465 >= 1 )
                  {
                    v359 = 0;
                    v360 = v455 * v354;
                    v361 = v455 * v356;
                    v485 = v455 * v357;
                    v483 = &pa[v455 * v353];
                    do
                    {
                      v362 = v483;
                      for ( i = 0; i < v470; ++i )
                      {
                        __memcpy(&v362[v361 * **a1], (*(a1 + 24) + (i + v359 * v470) * v455), v455);
                        v362 += v360;
                      }
                      ++v359;
                      v361 += v485;
                    }
                    while ( v359 < v465 );
                  }
                  __free(*(a1 + 24));
                  v364 = v465 * (v470 * v455 + 1);
                  v459 += v364;
                  v463 -= v364;
                }
              }
              if ( ++v481 == 7 )
              {
                *(a1 + 24) = pa;
                stbi_png_partial = v450;
                goto LABEL_410;
              }
              v350 = *a1;
            }
          }
          LODWORD(v351) = create_png_image_raw(a1, v459, v463, v345, **a1, *(*a1 + 4LL));
          if ( !v351 )
            return 0;
LABEL_410:
          if ( v444 )
          {
            v365 = *(a1 + 24);
            v366 = *(*a1 + 4LL) * **a1;
            if ( v3[3] == 2 )
            {
              if ( v366 )
              {
                v367 = v487[0];
                v368 = (v366 - 1);
                v369 = v368 + 1;
                if ( (v368 + 1) >= 0x11 )
                {
                  v377 = v369 & 0xF;
                  if ( (v369 & 0xF) == 0 )
                    v377 = 16;
                  v370 = v369 - v377;
                  v378 = vdupq_n_s8(v487[0]);
                  v379 = v368 - v377 + 1;
                  v380 = v365 + 15;
                  do
                  {
                    v381 = vmvnq_s8(vceqq_s8(vld2q_s8(v380 - 15), v378));
                    v382 = v380 + 2;
                    v383 = v380 + 4;
                    v384 = v380 + 6;
                    v385 = v380 + 8;
                    v386 = v380 + 10;
                    v387 = v380 + 12;
                    v388 = v380 + 14;
                    v389 = v380 + 16;
                    v379 -= 16;
                    *(v380 - 14) = v381.n128_u8[0];
                    *(v380 - 12) = v381.n128_u8[1];
                    *(v380 - 10) = v381.n128_u8[2];
                    *(v380 - 8) = v381.n128_u8[3];
                    *(v380 - 6) = v381.n128_u8[4];
                    *(v380 - 4) = v381.n128_u8[5];
                    *(v380 - 2) = v381.n128_u8[6];
                    *v380 = v381.n128_u8[7];
                    v380 += 32;
                    *v382 = v381.n128_u8[8];
                    *v383 = v381.n128_u8[9];
                    *v384 = v381.n128_u8[10];
                    *v385 = v381.n128_u8[11];
                    *v386 = v381.n128_u8[12];
                    *v387 = v381.n128_u8[13];
                    *v388 = v381.n128_u8[14];
                    *v389 = v381.n128_u8[15];
                  }
                  while ( v379 );
                  v365 += 2 * v370;
                }
                else
                {
                  LODWORD(v370) = 0;
                }
                v390 = v366 - v370;
                do
                {
                  if ( *v365 == v367 )
                    v391 = 0;
                  else
                    v391 = -1;
                  --v390;
                  v365[1] = v391;
                  v365 += 2;
                }
                while ( v390 );
              }
              goto LABEL_452;
            }
            if ( !v366 )
              goto LABEL_452;
            v371 = v487[0];
            v372 = v487[1];
            v373 = v487[2];
            v374 = (v366 - 1) + 1LL;
            if ( v374 <= 2 )
            {
              LODWORD(v375) = 0;
              v376 = *(a1 + 24);
LABEL_446:
              v399 = v376 + 3;
              v400 = v366 - v375;
              do
              {
                if ( *(v399 - 3) == v371 && *(v399 - 2) == v372 && *(v399 - 1) == v373 )
                  *v399 = 0;
                --v400;
                v399 += 4;
              }
              while ( v400 );
              goto LABEL_452;
            }
            v375 = v374 & 0x1FFFFFFFELL;
            v376 = &v365[4 * (v374 & 0x1FFFFFFFELL)];
            v392 = v365 + 3;
            v393 = v374 & 0x1FFFFFFFELL;
            do
            {
              v394 = *(v392 - 3);
              v395 = v392[1];
              if ( v394 == v371 )
                LOBYTE(v351) = *(v392 - 2);
              if ( v395 == v371 )
                LOBYTE(v352) = v392[2];
              v396 = v395 == v371;
              v397 = v372 == v352;
              v398 = v372 == v351 && v394 == v371;
              LODWORD(v351) = v397 & v396;
              if ( v398 )
                LOBYTE(v396) = *(v392 - 1);
              if ( v351 )
                LOBYTE(v397) = v392[3];
              v352 = v373 == v397;
              if ( v373 == v396 && v398 )
                *v392 = 0;
              if ( (v352 & v351) != 0 )
                v392[4] = 0;
              v393 -= 2;
              v392 += 8;
            }
            while ( v393 );
            if ( v374 != v375 )
              goto LABEL_446;
          }
LABEL_452:
          if ( v447 && v3[3] >= 3 )
          {
            v401 = *(a1 + 24);
            v402 = *(*a1 + 4LL) * **a1;
            if ( *(*a1 + 12LL) == 3 )
            {
              if ( !v402 )
                goto LABEL_479;
              v403 = (v402 - 1) + 1LL;
              if ( v403 < 2 )
              {
                LODWORD(v404) = 0;
                v405 = *(a1 + 24);
LABEL_471:
                v419 = v402 - v404;
                do
                {
                  v420 = *v405;
                  --v419;
                  *v405 = v405[2];
                  v405[2] = v420;
                  v405 += 3;
                }
                while ( v419 );
                goto LABEL_479;
              }
              v404 = v403 & 0x1FFFFFFFELL;
              v405 = &v401[3 * (v403 & 0x1FFFFFFFELL)];
              v414 = v401 + 2;
              v415 = v403 & 0x1FFFFFFFELL;
              do
              {
                v416 = *(v414 - 2);
                v417 = v414[3];
                v418 = v414[1];
                v415 -= 2;
                *(v414 - 2) = *v414;
                v414[1] = v417;
                *v414 = v416;
                v414[3] = v418;
                v414 += 6;
              }
              while ( v415 );
              if ( v403 != v404 )
                goto LABEL_471;
            }
            else
            {
              if ( !stbi_unpremultiply_on_load )
              {
                if ( !v402 )
                  goto LABEL_479;
                v411 = (v402 - 1) + 1LL;
                if ( v411 > 2 )
                {
                  v412 = v411 & 0x1FFFFFFFELL;
                  v413 = &v401[4 * (v411 & 0x1FFFFFFFELL)];
                  v421 = (v401 + 4);
                  v422 = v411 & 0x1FFFFFFFELL;
                  do
                  {
                    v423 = *(v421 - 4);
                    v424 = v421[2];
                    v425 = *v421;
                    v422 -= 2;
                    *(v421 - 4) = *(v421 - 2);
                    *v421 = v424;
                    *(v421 - 2) = v423;
                    v421[2] = v425;
                    v421 += 8;
                  }
                  while ( v422 );
                  if ( v411 == v412 )
                    goto LABEL_479;
                }
                else
                {
                  LODWORD(v412) = 0;
                  v413 = *(a1 + 24);
                }
                v426 = v402 - v412;
                do
                {
                  v427 = *v413;
                  --v426;
                  *v413 = v413[2];
                  v413[2] = v427;
                  v413 += 4;
                }
                while ( v426 );
                goto LABEL_479;
              }
              if ( v402 )
              {
                v406 = v401 + 1;
                do
                {
                  v407 = v406[2];
                  v408 = *(v406 - 1);
                  v409 = v406[1];
                  if ( v406[2] )
                  {
                    v410 = *v406;
                    *(v406 - 1) = 255 * v409 / v407;
                    *v406 = 255 * v410 / v407;
                    v408 = 255 * v408 / v407;
                  }
                  else
                  {
                    *(v406 - 1) = v409;
                  }
                  v406[1] = v408;
                  --v402;
                  v406 += 4;
                }
                while ( v402 );
              }
            }
          }
LABEL_479:
          if ( v451 )
          {
            if ( v446 <= 2 )
              v428 = v451;
            else
              v428 = v446;
            v3[2] = v451;
            v3[3] = v428;
            v429 = *(a1 + 24);
            v430 = *(*a1 + 4LL) * **a1;
            v431 = __malloc(v430 * v428);
            if ( !v431 )
            {
LABEL_489:
              v80 = 0;
              v81 = "outofmem";
              goto LABEL_60;
            }
            v432 = v431;
            if ( v428 == 3 )
            {
              if ( v430 )
              {
                v433 = v430;
                v434 = v431;
                do
                {
                  v435 = *v429++;
                  --v433;
                  v436 = v487[((4LL * v435) | 1) + 4];
                  v437 = v487[((4LL * v435) | 2) + 4];
                  *v434 = v487[4 * v435 + 4];
                  v434[1] = v436;
                  v434[2] = v437;
                  v434 += 3;
                }
                while ( v433 );
              }
            }
            else if ( v430 )
            {
              v438 = v430;
              v439 = v431;
              do
              {
                v440 = *v429++;
                v441 = v487[((4LL * v440) | 1) + 4];
                v442 = v487[((4LL * v440) | 2) + 4];
                v443 = v487[((4LL * v440) | 3) + 4];
                *v439 = v487[4 * v440 + 4];
                v439[1] = v441;
                --v438;
                v439[2] = v442;
                v439[3] = v443;
                v439 += 4;
              }
              while ( v438 );
            }
            __free(*(a1 + 24));
            *(a1 + 24) = v432;
          }
          __free(*(a1 + 16));
          *(a1 + 16) = 0;
          return 1;
        }
        __free(v491);
      }
      v80 = 0;
      *(a1 + 16) = 0;
      return v80;
    }
    if ( v146 == 1229472850 )
    {
      if ( !v454 )
      {
        v80 = 0;
        v81 = "multiple IHDR";
        goto LABEL_60;
      }
      if ( v147 != 13 )
      {
        v80 = 0;
        v81 = "bad IHDR len";
        goto LABEL_60;
      }
      v167 = *v6;
      if ( v79 >= *v6 )
      {
        v168 = *v9;
        if ( !*v9 )
          goto LABEL_233;
        v169 = v9;
        v170 = v13;
        v171 = (*v10)(*v11, v12, *v13);
        if ( v171 )
        {
          v12 = p;
          v167 = v3 + v171 + 56;
          v13 = v170;
          *(v3 + 23) = p;
          *(v3 + 24) = v167;
          v11 = v482;
          v79 = p;
          v9 = v169;
        }
        else
        {
          *v169 = 0;
          v11 = v482;
          v12 = p;
          v9 = v169;
          v228 = (*v6 - 1);
          *v5 = v228;
          *v228 = 0;
          v79 = *v5;
          v167 = *v6;
          v13 = v170;
        }
      }
      *v5 = (v79 + 1);
      v168 = *v79++;
LABEL_233:
      v229 = v168 << 8;
      if ( v79 >= v167 )
      {
        v230 = *v9;
        if ( !*v9 )
          goto LABEL_239;
        v231 = v9;
        v232 = v13;
        v233 = (*v10)(*v11, v12, *v13);
        if ( v233 )
        {
          v12 = p;
          v167 = v3 + v233 + 56;
          v13 = v232;
          *(v3 + 23) = p;
          *(v3 + 24) = v167;
          v11 = v482;
          v79 = p;
          v9 = v231;
        }
        else
        {
          *v231 = 0;
          v11 = v482;
          v12 = p;
          v9 = v231;
          v234 = (*v6 - 1);
          *v5 = v234;
          *v234 = 0;
          v79 = *v5;
          v167 = *v6;
          v13 = v232;
        }
      }
      *v5 = (v79 + 1);
      v230 = *v79++;
LABEL_239:
      v235 = v229 | v230;
      if ( v79 >= v167 )
      {
        v236 = *v9;
        if ( !*v9 )
          goto LABEL_245;
        v237 = v9;
        v238 = v13;
        v239 = (*v10)(*v11, v12, *v13);
        if ( v239 )
        {
          v12 = p;
          v167 = v3 + v239 + 56;
          v13 = v238;
          *(v3 + 23) = p;
          *(v3 + 24) = v167;
          v11 = v482;
          v79 = p;
          v9 = v237;
        }
        else
        {
          *v237 = 0;
          v11 = v482;
          v12 = p;
          v9 = v237;
          v240 = (*v6 - 1);
          *v5 = v240;
          *v240 = 0;
          v79 = *v5;
          v167 = *v6;
          v13 = v238;
        }
      }
      *v5 = (v79 + 1);
      v236 = *v79++;
LABEL_245:
      v241 = v235 << 16;
      v242 = v236 << 8;
      if ( v79 >= v167 )
      {
        v243 = *v9;
        if ( !*v9 )
          goto LABEL_252;
        v244 = *v10;
        v476 = v236 << 8;
        v245 = v9;
        v246 = v10;
        v247 = v11;
        v248 = v13;
        v249 = v244(*v11, v12, *v13);
        if ( v249 )
        {
          v12 = p;
          v11 = v247;
          *(v3 + 23) = p;
          *(v3 + 24) = v3 + v249 + 56;
          v79 = p;
          v10 = v246;
          v13 = v248;
          v9 = v245;
        }
        else
        {
          *v245 = 0;
          v12 = p;
          v9 = v245;
          v11 = v247;
          v250 = (*v6 - 1);
          *v5 = v250;
          *v250 = 0;
          v79 = *v5;
          v10 = v246;
          v13 = v248;
        }
        v242 = v476;
      }
      *v5 = (v79 + 1);
      v243 = *v79++;
LABEL_252:
      v251 = v242 | v241 | v243;
      *v3 = v251;
      if ( v251 >= 0x1000001 )
        goto LABEL_354;
      v252 = *v6;
      if ( v79 >= *v6 )
      {
        v253 = *v9;
        if ( !*v9 )
          goto LABEL_259;
        v254 = v9;
        v255 = v13;
        v256 = (*v10)(*v11, v12, *v13);
        if ( v256 )
        {
          v12 = p;
          v252 = v3 + v256 + 56;
          v13 = v255;
          *(v3 + 23) = p;
          *(v3 + 24) = v252;
          v11 = v482;
          v79 = p;
          v9 = v254;
        }
        else
        {
          *v254 = 0;
          v11 = v482;
          v12 = p;
          v9 = v254;
          v257 = (*v6 - 1);
          *v5 = v257;
          *v257 = 0;
          v79 = *v5;
          v252 = *v6;
          v13 = v255;
        }
      }
      *v5 = (v79 + 1);
      v253 = *v79++;
LABEL_259:
      v258 = v253 << 8;
      if ( v79 >= v252 )
      {
        v259 = *v9;
        if ( !*v9 )
          goto LABEL_265;
        v260 = v9;
        v261 = v13;
        v262 = (*v10)(*v11, v12, *v13);
        if ( v262 )
        {
          v12 = p;
          v252 = v3 + v262 + 56;
          v13 = v261;
          *(v3 + 23) = p;
          *(v3 + 24) = v252;
          v11 = v482;
          v79 = p;
          v9 = v260;
        }
        else
        {
          *v260 = 0;
          v11 = v482;
          v12 = p;
          v9 = v260;
          v263 = (*v6 - 1);
          *v5 = v263;
          *v263 = 0;
          v79 = *v5;
          v252 = *v6;
          v13 = v261;
        }
      }
      *v5 = (v79 + 1);
      v259 = *v79++;
LABEL_265:
      v264 = v258 | v259;
      if ( v79 >= v252 )
      {
        v265 = *v9;
        if ( !*v9 )
          goto LABEL_271;
        v266 = v9;
        v267 = v13;
        v268 = (*v10)(*v11, v12, *v13);
        if ( v268 )
        {
          v12 = p;
          v252 = v3 + v268 + 56;
          v13 = v267;
          *(v3 + 23) = p;
          *(v3 + 24) = v252;
          v11 = v482;
          v79 = p;
          v9 = v266;
        }
        else
        {
          *v266 = 0;
          v11 = v482;
          v12 = p;
          v9 = v266;
          v269 = (*v6 - 1);
          *v5 = v269;
          *v269 = 0;
          v79 = *v5;
          v252 = *v6;
          v13 = v267;
        }
      }
      *v5 = (v79 + 1);
      v265 = *v79++;
LABEL_271:
      v270 = v264 << 16;
      v271 = v265 << 8;
      if ( v79 >= v252 )
      {
        v272 = *v9;
        if ( !*v9 )
          goto LABEL_278;
        v273 = *v10;
        v477 = v265 << 8;
        v274 = v9;
        v275 = v10;
        v276 = v11;
        v277 = v13;
        v278 = v273(*v11, v12, *v13);
        if ( v278 )
        {
          v12 = p;
          v11 = v276;
          *(v3 + 23) = p;
          *(v3 + 24) = v3 + v278 + 56;
          v79 = p;
          v10 = v275;
          v13 = v277;
          v9 = v274;
        }
        else
        {
          *v274 = 0;
          v12 = p;
          v9 = v274;
          v11 = v276;
          v279 = (*v6 - 1);
          *v5 = v279;
          *v279 = 0;
          v79 = *v5;
          v10 = v275;
          v13 = v277;
        }
        v271 = v477;
      }
      *v5 = (v79 + 1);
      v272 = *v79++;
LABEL_278:
      v280 = v271 | v270 | v272;
      v3[1] = v280;
      if ( v280 >= 0x1000001 )
        goto LABEL_354;
      if ( v79 >= *v6 )
      {
        if ( !*v9 )
          goto LABEL_359;
        v281 = *v10;
        v282 = v9;
        v283 = v10;
        v284 = v11;
        v285 = v13;
        v286 = v12;
        v287 = v281(*v11, v12, *v13);
        if ( v287 )
        {
          *(v3 + 23) = v286;
          *(v3 + 24) = v3 + v287 + 56;
          v79 = v286;
          v11 = v284;
          v10 = v283;
          v13 = v285;
          v9 = v282;
        }
        else
        {
          *v282 = 0;
          v9 = v282;
          v11 = v284;
          v10 = v283;
          v288 = (*v6 - 1);
          *v5 = v288;
          *v288 = 0;
          v79 = *v5;
          v13 = v285;
        }
        v12 = v286;
      }
      v289 = v79 + 1;
      *v5 = (v79 + 1);
      if ( *v79 != 8 )
      {
LABEL_359:
        v80 = 0;
        v81 = "8bit only";
        goto LABEL_60;
      }
      if ( v289 >= *v6 )
      {
        if ( !*v9 )
        {
          v296 = 0;
          goto LABEL_296;
        }
        v290 = *v10;
        v291 = v9;
        v292 = v10;
        v293 = v11;
        v294 = v13;
        v295 = v290(*v11, v12, *v13);
        if ( v295 )
        {
          v12 = p;
          v11 = v293;
          v289 = p;
          v10 = v292;
          v13 = v294;
          v9 = v291;
          *(v3 + 23) = p;
          *(v3 + 24) = v3 + v295 + 56;
        }
        else
        {
          *v291 = 0;
          v297 = *v6;
          v12 = p;
          v9 = v291;
          v11 = v293;
          *v5 = *v6 - 1;
          *(v297 - 1) = 0;
          v289 = *v5;
          v10 = v292;
          v13 = v294;
        }
      }
      v298 = v289++;
      *v5 = v289;
      v296 = *v298;
      if ( v296 >= 7 )
        goto LABEL_360;
      if ( v296 == 3 )
      {
        v451 = 3;
      }
      else if ( (v296 & 1) != 0 )
      {
LABEL_360:
        v80 = 0;
        v81 = "bad ctype";
        goto LABEL_60;
      }
LABEL_296:
      v299 = *v6;
      if ( v289 >= *v6 )
      {
        v300 = v9;
        if ( !*v9 )
        {
          if ( v289 < v299 )
            goto LABEL_310;
          goto LABEL_305;
        }
        v301 = *v10;
        v478 = v10;
        v302 = v11;
        v303 = v13;
        v304 = v301(*v11, v12, *v13);
        if ( v304 )
        {
          v12 = p;
          v11 = v302;
          *(v3 + 23) = p;
          *(v3 + 24) = v3 + v304 + 56;
          v10 = v478;
          v289 = p;
          v13 = v303;
          v9 = v300;
        }
        else
        {
          *v300 = 0;
          v305 = *v6;
          v11 = v302;
          v10 = v478;
          v12 = p;
          *v5 = *v6 - 1;
          *(v305 - 1) = 0;
          v289 = *v5;
          v9 = v300;
          v13 = v303;
        }
      }
      v306 = v289 + 1;
      *v5 = (v289 + 1);
      if ( *v289 )
      {
        v80 = 0;
        v81 = "bad comp method";
        goto LABEL_60;
      }
      v299 = *v6;
      ++v289;
      if ( v306 < *v6 )
        goto LABEL_310;
LABEL_305:
      if ( !*v9 )
        goto LABEL_312;
      v307 = *v10;
      v479 = v296;
      v308 = v9;
      v309 = v10;
      v310 = v11;
      v311 = v13;
      v312 = v307(*v11, v12, *v13);
      if ( v312 )
      {
        v12 = p;
        v11 = v310;
        v289 = p;
        v10 = v309;
        v13 = v311;
        v9 = v308;
        *(v3 + 23) = p;
        *(v3 + 24) = v3 + v312 + 56;
      }
      else
      {
        *v308 = 0;
        v313 = *v6;
        v12 = p;
        v9 = v308;
        v11 = v310;
        *v5 = *v6 - 1;
        *(v313 - 1) = 0;
        v289 = *v5;
        v10 = v309;
        v13 = v311;
      }
      v296 = v479;
LABEL_310:
      *v5 = (v289 + 1);
      if ( *v289 )
      {
        v80 = 0;
        v81 = "bad filter method";
        goto LABEL_60;
      }
      v299 = *v6;
      ++v289;
LABEL_312:
      if ( v289 >= v299 )
      {
        v314 = v9;
        if ( !*v9 )
        {
          v445 = 0;
          v319 = *v3;
          if ( !*v3 )
            goto LABEL_358;
LABEL_321:
          v321 = v3[1];
          if ( !v321 )
          {
LABEL_358:
            v80 = 0;
            v81 = "0-pixel image";
            goto LABEL_60;
          }
          v322 = 0x40000000 / v319;
          if ( !v451 )
          {
            v339 = (v296 & 2 | 1) + ((v296 >> 2) & 1);
            v3[2] = v339;
            if ( v322 / v339 < v321 )
            {
LABEL_354:
              v80 = 0;
              v81 = "too large";
              goto LABEL_60;
            }
            if ( a2 == 2 )
              return 1;
            v12 = p;
            v454 = 0;
            v451 = 0;
            goto LABEL_325;
          }
          v3[2] = 1;
          if ( v321 > v322 >> 2 )
            goto LABEL_354;
          goto LABEL_324;
        }
        v315 = *v10;
        v480 = v10;
        v316 = v11;
        v317 = v13;
        v318 = v315(*v11, v12, *v13);
        if ( v318 )
        {
          v12 = p;
          v11 = v316;
          *(v3 + 23) = p;
          *(v3 + 24) = v3 + v318 + 56;
          v10 = v480;
          v289 = p;
          v13 = v317;
          v9 = v314;
        }
        else
        {
          *v314 = 0;
          v320 = *v6;
          v11 = v316;
          v10 = v480;
          v12 = p;
          *v5 = *v6 - 1;
          *(v320 - 1) = 0;
          v289 = *v5;
          v9 = v314;
          v13 = v317;
        }
      }
      *v5 = (v289 + 1);
      v445 = *v289;
      if ( v445 >= 2 )
      {
        v80 = 0;
        v81 = "bad interlace method";
        goto LABEL_60;
      }
      v319 = *v3;
      if ( !*v3 )
        goto LABEL_358;
      goto LABEL_321;
    }
    if ( v146 == 1347179589 )
    {
      if ( v454 )
        goto LABEL_353;
      if ( v147 >= 0x301 || (v464 = (v135 | v133 | v471) / 3uLL, 3 * v464 != v147) )
      {
        v80 = 0;
        v81 = "invalid PLTE";
        goto LABEL_60;
      }
      if ( (v135 | v133 | v471) >= 3u )
      {
        v172 = v488;
        for ( j = 0; j < v464; ++j )
        {
          v175 = *v6;
          v469 = v172;
          v474 = j;
          if ( v79 >= *v6 )
          {
            v176 = *v9;
            if ( !*v9 )
              goto LABEL_184;
            v177 = v9;
            v178 = v13;
            v179 = v12;
            v180 = (*v10)(*v11, v12, *v13);
            if ( v180 )
            {
              v175 = v3 + v180 + 56;
              *(v3 + 23) = v179;
              *(v3 + 24) = v175;
              v11 = v482;
              v79 = v179;
              v13 = v178;
              v9 = v177;
            }
            else
            {
              *v177 = 0;
              v11 = v482;
              v9 = v177;
              v13 = v178;
              v181 = (*v6 - 1);
              *v5 = v181;
              *v181 = 0;
              v79 = *v5;
              v175 = *v6;
            }
            v172 = v469;
            j = v474;
            v12 = v179;
          }
          *v5 = (v79 + 1);
          LOBYTE(v176) = *v79++;
LABEL_184:
          *(v172 - 3) = v176;
          if ( v79 >= v175 )
          {
            v182 = *v9;
            if ( !*v9 )
              goto LABEL_191;
            v183 = v9;
            v184 = v13;
            v185 = v12;
            v186 = (*v10)(*v11, v12, *v13);
            if ( v186 )
            {
              v175 = v3 + v186 + 56;
              *(v3 + 23) = v185;
              *(v3 + 24) = v175;
              v11 = v482;
              v79 = v185;
              v13 = v184;
              v9 = v183;
            }
            else
            {
              *v183 = 0;
              v11 = v482;
              v9 = v183;
              v13 = v184;
              v187 = (*v6 - 1);
              *v5 = v187;
              *v187 = 0;
              v79 = *v5;
              v175 = *v6;
            }
            v172 = v469;
            j = v474;
            v12 = v185;
          }
          *v5 = (v79 + 1);
          LOBYTE(v182) = *v79++;
LABEL_191:
          *(v172 - 2) = v182;
          if ( v79 >= v175 )
          {
            v174 = *v9;
            if ( !*v9 )
              goto LABEL_176;
            v188 = *v10;
            v189 = v9;
            v190 = v10;
            v191 = v11;
            v192 = v13;
            v193 = v12;
            v194 = v188(*v11, v12, *v13);
            if ( v194 )
            {
              *(v3 + 23) = v193;
              *(v3 + 24) = v3 + v194 + 56;
              v79 = v193;
              v11 = v191;
              v10 = v190;
              v13 = v192;
              v9 = v189;
            }
            else
            {
              *v189 = 0;
              v9 = v189;
              v11 = v191;
              v10 = v190;
              v195 = (*v6 - 1);
              *v5 = v195;
              *v195 = 0;
              v79 = *v5;
              v13 = v192;
            }
            v172 = v469;
            j = v474;
            v12 = v193;
          }
          *v5 = (v79 + 1);
          LOBYTE(v174) = *v79++;
LABEL_176:
          *(v172 - 1) = v174;
          *v172 = -1;
          v172 += 4;
        }
      }
LABEL_324:
      v454 = 0;
      goto LABEL_325;
    }
    if ( v146 != 1951551059 )
      goto LABEL_199;
    if ( v454 )
      goto LABEL_353;
    if ( *v484 )
    {
      v80 = 0;
      v81 = "tRNS after IDAT";
      goto LABEL_60;
    }
    if ( !v451 )
      break;
    if ( a2 == 2 )
    {
      v340 = 4;
LABEL_402:
      v3[2] = v340;
      return 1;
    }
    if ( !v464 )
    {
      v80 = 0;
      v81 = "tRNS before PLTE";
      goto LABEL_60;
    }
    if ( v464 < v147 )
      goto LABEL_368;
    if ( v147 )
    {
      v148 = 0;
      do
      {
        if ( v79 >= *v6 )
        {
          v157 = *v9;
          if ( !*v9 )
            goto LABEL_157;
          v468 = v148;
          v473 = v147;
          v159 = *v10;
          v160 = v9;
          v161 = v10;
          v162 = v11;
          v163 = v13;
          v164 = v12;
          v165 = v159(*v11, v12, *v13);
          if ( v165 )
          {
            *(v3 + 23) = v164;
            *(v3 + 24) = v3 + v165 + 56;
            v79 = v164;
            v11 = v162;
            v10 = v161;
            v13 = v163;
            v9 = v160;
          }
          else
          {
            *v160 = 0;
            v9 = v160;
            v11 = v162;
            v10 = v161;
            v166 = (*v6 - 1);
            *v5 = v166;
            *v166 = 0;
            v79 = *v5;
            v13 = v163;
          }
          v148 = v468;
          v147 = v473;
          v12 = v164;
        }
        *v5 = (v79 + 1);
        LOBYTE(v157) = *v79++;
LABEL_157:
        --v147;
        v158 = v148 & 0xFFFFFFFC | 3LL;
        v148 += 4;
        v487[v158 + 4] = v157;
      }
      while ( v147 );
    }
    v454 = 0;
    v451 = 4;
LABEL_325:
    v79 = *v5;
    v323 = *v6;
    if ( *v5 >= *v6 )
    {
      if ( !*v9 )
        goto LABEL_332;
      v324 = v9;
      v325 = v13;
      v326 = v12;
      v327 = (*v10)(*v11, v12, *v13);
      if ( v327 )
      {
        v323 = v3 + v327 + 56;
        *(v3 + 23) = v326;
        *(v3 + 24) = v323;
        v11 = v482;
        v79 = v326;
        v13 = v325;
        v9 = v324;
      }
      else
      {
        *v324 = 0;
        v11 = v482;
        v9 = v324;
        v13 = v325;
        v328 = (*v6 - 1);
        *v5 = v328;
        *v328 = 0;
        v79 = *v5;
        v323 = *v6;
      }
      v12 = v326;
    }
    *v5 = ++v79;
LABEL_332:
    if ( v79 >= v323 )
    {
      if ( !*v9 )
        goto LABEL_339;
      v329 = v9;
      v330 = v13;
      v331 = v12;
      v332 = (*v10)(*v11, v12, *v13);
      if ( v332 )
      {
        v323 = v3 + v332 + 56;
        *(v3 + 23) = v331;
        *(v3 + 24) = v323;
        v11 = v482;
        v79 = v331;
        v13 = v330;
        v9 = v329;
      }
      else
      {
        *v329 = 0;
        v11 = v482;
        v9 = v329;
        v13 = v330;
        v333 = (*v6 - 1);
        *v5 = v333;
        *v333 = 0;
        v79 = *v5;
        v323 = *v6;
      }
      v12 = v331;
    }
    *v5 = ++v79;
LABEL_339:
    if ( v79 >= v323 )
    {
      if ( !*v9 )
        goto LABEL_346;
      v334 = v9;
      v335 = v13;
      v336 = v12;
      v337 = (*v10)(*v11, v12, *v13);
      if ( v337 )
      {
        v323 = v3 + v337 + 56;
        *(v3 + 23) = v336;
        *(v3 + 24) = v323;
        v11 = v482;
        v79 = v336;
        v13 = v335;
        v9 = v334;
      }
      else
      {
        *v334 = 0;
        v11 = v482;
        v9 = v334;
        v13 = v335;
        v338 = (*v6 - 1);
        *v5 = v338;
        *v338 = 0;
        v79 = *v5;
        v323 = *v6;
      }
      v12 = v336;
    }
    *v5 = ++v79;
LABEL_346:
    if ( v79 < v323 )
      goto LABEL_65;
    if ( *v9 )
    {
      v83 = *v10;
      v84 = v9;
      v85 = v10;
      v86 = v11;
      v87 = v13;
      v88 = v12;
      v89 = v83(*v11, v12, *v13);
      if ( v89 )
      {
        *(v3 + 23) = v88;
        *(v3 + 24) = v3 + v89 + 56;
        v79 = v88;
        v11 = v86;
        v10 = v85;
        v13 = v87;
        v9 = v84;
      }
      else
      {
        *v84 = 0;
        v9 = v84;
        v11 = v86;
        v10 = v85;
        v210 = (*v6 - 1);
        *v5 = v210;
        *v210 = 0;
        v79 = *v5;
        v13 = v87;
      }
      v12 = v88;
LABEL_65:
      *v5 = ++v79;
    }
  }
  v211 = v3[2];
  if ( (v211 & 1) != 0 )
  {
    if ( v147 == 2 * v211 )
    {
      if ( v211 < 1 )
      {
LABEL_230:
        v454 = 0;
        v451 = 0;
        v444 = 1;
        goto LABEL_325;
      }
      v212 = 0;
      while ( 2 )
      {
        v214 = *v6;
        if ( v79 < *v6 )
        {
LABEL_225:
          *v5 = ++v79;
        }
        else if ( *v9 )
        {
          v215 = v9;
          v216 = v13;
          v217 = v12;
          v218 = (*v10)(*v11, v12, *v13);
          if ( v218 )
          {
            v214 = v3 + v218 + 56;
            *(v3 + 23) = v217;
            *(v3 + 24) = v214;
            v11 = v482;
            v79 = v217;
            v13 = v216;
            v9 = v215;
          }
          else
          {
            *v215 = 0;
            v11 = v482;
            v9 = v215;
            v13 = v216;
            v219 = (*v6 - 1);
            *v5 = v219;
            *v219 = 0;
            v79 = *v5;
            v214 = *v6;
          }
          v12 = v217;
          goto LABEL_225;
        }
        if ( v79 < v214 )
        {
LABEL_217:
          *v5 = (v79 + 1);
          LOBYTE(v213) = *v79++;
        }
        else
        {
          v213 = *v9;
          if ( *v9 )
          {
            v220 = *v10;
            v475 = v212;
            v221 = v9;
            v222 = v10;
            v223 = v11;
            v224 = v13;
            v225 = v12;
            v226 = v220(*v11, v12, *v13);
            if ( v226 )
            {
              *(v3 + 23) = v225;
              *(v3 + 24) = v3 + v226 + 56;
              v79 = v225;
              v11 = v223;
              v10 = v222;
              v13 = v224;
              v9 = v221;
            }
            else
            {
              *v221 = 0;
              v9 = v221;
              v11 = v223;
              v10 = v222;
              v227 = (*v6 - 1);
              *v5 = v227;
              *v227 = 0;
              v79 = *v5;
              v13 = v224;
            }
            v12 = v225;
            v212 = v475;
            goto LABEL_217;
          }
        }
        v487[v212++] = v213;
        if ( v212 >= v3[2] )
          goto LABEL_230;
        continue;
      }
    }
LABEL_368:
    v80 = 0;
    v81 = "bad tRNS len";
  }
  else
  {
    v80 = 0;
    v81 = "tRNS with alpha";
  }
LABEL_60:
  failure_reason = v81;
  return v80;
}
// 667AA8: variable 'v352' is possibly undefined
// 667AA0: variable 'v351' is possibly undefined
// DDD3C4: using guessed type _DWORD _const__ZL16create_png_imageP3pngPhjii_yorig_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15473[7];
// E10A78: using guessed type int _const__ZL16create_png_imageP3pngPhjii_xorig_44838203_a45f_46c9_9ec2_b0f70bb8a77f_15471[7];
// 11EF110: using guessed type __int64 failure_reason;
// 11F0038: using guessed type int stbi_de_iphone_flag;
// 11F01F8: using guessed type int stbi_png_partial;
// 11F7E48: using guessed type int stbi_unpremultiply_on_load;
