//
// Group: create_png_image_raw
// Total functions: 1
//

//----- (0000000000408F18) ----------------------------------------------------
unsigned __int8 *__fastcall create_png_image_raw(
        _QWORD *a1,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned int a6)
{
  _DWORD *v6; // x24
  int v7; // w26
  __int64 v9; // x25
  unsigned int v12; // w27
  unsigned __int8 *result; // x0
  unsigned __int64 v16; // x5
  unsigned __int8 *v17; // x13
  unsigned int v18; // w28
  __int64 v19; // x23
  __int64 v20; // x14
  __int64 v21; // x9
  __int64 v22; // x11
  __int64 v23; // x16
  int v24; // w1
  __int64 v25; // x26
  unsigned __int8 *v26; // x6
  unsigned __int8 *v27; // x11
  _BYTE *v28; // x0
  unsigned __int8 *v29; // x2
  __int64 v30; // x10
  __int64 v31; // x15
  unsigned __int8 *v32; // x0
  unsigned __int8 *v33; // x2
  unsigned __int8 v34; // t1
  int v35; // w15
  __int64 v36; // x10
  __int64 v37; // x15
  unsigned __int8 *v38; // x0
  unsigned __int8 *v39; // x2
  unsigned __int8 v40; // t1
  unsigned __int8 *v41; // x20
  char *v42; // kr10_8
  int v43; // kr00_4
  char *v44; // x28
  int v45; // w2
  __int64 v46; // x12
  unsigned __int8 *v47; // x0
  __int64 v48; // x15
  __int64 v49; // x15
  __int128 v50; // q0
  __int128 v51; // q1
  char *v52; // x10
  char *v53; // kr28_8
  int v54; // kr04_4
  char *v55; // x28
  int v56; // w2
  __int64 v57; // x12
  unsigned __int8 *v58; // x0
  __int64 v59; // x15
  __int64 v60; // x15
  __int128 v61; // q0
  __int128 v62; // q1
  char *v63; // x10
  int v64; // w24
  __int64 v65; // x12
  unsigned __int8 *v66; // x2
  unsigned __int8 *v67; // x0
  __int64 v68; // x7
  int v69; // w20
  char *v70; // x10
  unsigned __int8 *v71; // x15
  bool v72; // w6
  _BOOL4 v73; // w10
  bool v74; // w4
  _BOOL4 v75; // w15
  __int64 v76; // x15
  int8x16_t v77; // q0
  int8x16_t v78; // q1
  int8x16_t *v79; // x9
  int8x16_t *v80; // x4
  int8x16_t v81; // q1
  unsigned __int8 *v82; // x15
  char v83; // t1
  int v84; // w24
  __int64 v85; // x0
  unsigned __int8 *v86; // x2
  __int64 v87; // x7
  __int64 v88; // x10
  unsigned __int64 v89; // x15
  unsigned __int8 *v90; // x19
  bool v91; // w4
  bool v92; // w9
  bool v93; // cf
  char *v94; // x15
  int v95; // w10
  _BOOL4 v96; // w15
  __int64 v97; // x15
  char *v98; // x4
  int8x16_t v99; // q0
  int8x16_t v100; // q1
  int8x16_t v101; // q2
  int8x16_t v102; // q3
  int8x16_t *v103; // x6
  __int64 v104; // x15
  char *v105; // x4
  unsigned __int8 v106; // w9
  char v107; // w10
  int v108; // w24
  __int64 v109; // x0
  unsigned __int8 *v110; // x2
  __int64 v111; // x20
  int v112; // w7
  __int64 v113; // x10
  unsigned __int64 v114; // x4
  char *v115; // x30
  unsigned __int8 *v116; // x19
  char *v117; // x9
  bool v118; // w23
  _BOOL4 v119; // w10
  _BOOL4 v120; // w4
  __int64 v121; // x7
  uint8x16_t v122; // q0
  uint8x16_t v123; // q1
  uint16x8_t v124; // q3
  uint16x8_t v125; // q0
  uint16x8_t v126; // q4
  uint16x8_t v127; // q1
  __int64 v128; // x15
  __int64 v129; // x4
  char *v130; // x6
  char *v131; // x22
  unsigned __int8 *v132; // x20
  unsigned __int8 *v133; // x7
  int v134; // w30
  __int64 v135; // x0
  unsigned __int8 *v136; // x2
  unsigned __int8 *v137; // x24
  __int64 v138; // x20
  int v139; // w7
  __int64 v140; // x22
  unsigned __int64 v141; // x15
  __int64 v142; // x10
  char *v143; // x17
  unsigned __int8 *v144; // x27
  char *v145; // x3
  bool v146; // w15
  _BOOL4 v147; // w4
  _BOOL4 v148; // w23
  _BOOL4 v149; // w22
  _BOOL4 v150; // w10
  __int64 v151; // x20
  __int64 v152; // x9
  int8x16_t v153; // q2
  int8x16_t v154; // q1
  int8x16_t v155; // q3
  uint16x8_t v156; // q4
  uint16x8_t v157; // q5
  uint16x8_t v158; // q6
  uint16x8_t v159; // q7
  uint16x8_t v160; // q16
  uint16x8_t v161; // q17
  uint32x4_t v162; // q20
  uint32x4_t v163; // q19
  uint32x4_t v164; // q18
  uint32x4_t v165; // q21
  int32x4_t v166; // q22
  int32x4_t v167; // q7
  int32x4_t v168; // q23
  int32x4_t v169; // q24
  int32x4_t v170; // q5
  int32x4_t v171; // q25
  int32x4_t v172; // q18
  int32x4_t v173; // q16
  int32x4_t v174; // q19
  int32x4_t v175; // q6
  int32x4_t v176; // q4
  int32x4_t v177; // q17
  int32x4_t v178; // q20
  int32x4_t v179; // q21
  int32x4_t v180; // q22
  int32x4_t v181; // q23
  int32x4_t v182; // q19
  int32x4_t v183; // q18
  int32x4_t v184; // q6
  int32x4_t v185; // q7
  int32x4_t v186; // q4
  int32x4_t v187; // q5
  int32x4_t v188; // q17
  int32x4_t v189; // q16
  __int64 v190; // x9
  __int64 v191; // x23
  __int64 v192; // x15
  char *v193; // x22
  char *v194; // x4
  unsigned __int8 *v195; // x20
  char *v196; // x7
  unsigned __int8 *v197; // x6
  int v198; // w9
  int v199; // w10
  int v200; // w11
  int v201; // w3
  int v202; // w19
  int v203; // w17
  int v205; // w24
  __int64 v206; // x12
  unsigned __int8 *v207; // x2
  unsigned __int8 *v208; // x0
  __int64 v209; // x7
  int v210; // w20
  char *v211; // x15
  unsigned __int8 *v212; // x4
  __int64 v213; // x15
  uint8x16_t v214; // q0
  uint8x16_t v215; // q1
  uint8x16_t *v216; // x10
  uint8x16_t *v217; // x6
  uint8x16_t v218; // q1
  unsigned __int8 *v219; // x15
  unsigned int v220; // t1
  int v221; // w24
  __int64 v222; // x12
  unsigned __int8 *v223; // x2
  unsigned __int8 *v224; // x0
  __int64 v225; // x7
  int v226; // w20
  char *v227; // x15
  unsigned __int8 *v228; // x4
  __int64 v229; // x15
  int8x16_t v230; // q0
  int8x16_t v231; // q1
  int8x16_t *v232; // x10
  int8x16_t *v233; // x6
  int8x16_t v234; // q1
  unsigned __int8 *v235; // x15
  char v236; // t1
  int v237; // w24
  __int64 v238; // x12
  unsigned __int8 *v239; // x2
  unsigned __int8 *v240; // x0
  __int64 v241; // x7
  int v242; // w20
  char *v243; // x11
  unsigned __int8 *v244; // x15
  bool v245; // w11
  int v246; // w10
  _BOOL4 v247; // w15
  __int64 v248; // x15
  int8x16_t v249; // q0
  int8x16_t v250; // q1
  int8x16_t *v251; // x9
  int8x16_t *v252; // x11
  int8x16_t v253; // q1
  unsigned __int8 *v254; // x15
  char v255; // t1
  int v256; // w24
  __int64 v257; // x0
  unsigned __int8 *v258; // x2
  __int64 v259; // x7
  __int64 v260; // x11
  unsigned __int64 v261; // x9
  unsigned __int8 *v262; // x17
  char *v263; // x9
  bool v264; // w11
  bool v265; // w10
  __int64 v266; // x15
  char *v267; // x4
  int8x16_t v268; // q0
  int8x16_t v269; // q1
  int8x16_t v270; // q2
  int8x16_t v271; // q3
  int8x16_t *v272; // x11
  __int64 v273; // x15
  char *v274; // x4
  unsigned __int8 v275; // w9
  char v276; // w10
  int v277; // w24
  __int64 v278; // x0
  unsigned __int8 *v279; // x2
  __int64 v280; // x20
  int v281; // w7
  __int64 v282; // x11
  unsigned __int64 v283; // x12
  char *v284; // x3
  unsigned __int8 *v285; // x6
  unsigned __int8 *v286; // x15
  bool v287; // w4
  _BOOL4 v288; // w15
  _BOOL4 v289; // w6
  __int64 v290; // x7
  uint8x16_t v291; // q0
  uint8x16_t v292; // q1
  uint16x8_t v293; // q3
  uint16x8_t v294; // q0
  uint16x8_t v295; // q4
  uint16x8_t v296; // q1
  __int64 v297; // x15
  __int64 v298; // x4
  char *v299; // x6
  char *v300; // x22
  unsigned __int8 *v301; // x20
  unsigned __int8 *v302; // x7
  int v303; // w24
  __int64 v304; // x2
  unsigned __int8 *v305; // x0
  unsigned __int8 *v306; // x30
  __int64 v307; // x20
  int v308; // w7
  __int64 v309; // x11
  unsigned __int8 *v310; // x27
  _BOOL4 v311; // w4
  _BOOL4 v312; // w23
  _BOOL4 v313; // w22
  _BOOL4 v314; // w10
  __int64 v315; // x20
  __int64 v316; // x9
  int8x16_t v317; // q2
  int8x16_t v318; // q1
  int8x16_t v319; // q3
  uint16x8_t v320; // q4
  uint16x8_t v321; // q5
  uint16x8_t v322; // q6
  uint16x8_t v323; // q7
  uint16x8_t v324; // q16
  uint16x8_t v325; // q17
  uint32x4_t v326; // q20
  uint32x4_t v327; // q19
  uint32x4_t v328; // q18
  uint32x4_t v329; // q21
  int32x4_t v330; // q22
  int32x4_t v331; // q7
  int32x4_t v332; // q23
  int32x4_t v333; // q24
  int32x4_t v334; // q5
  int32x4_t v335; // q25
  int32x4_t v336; // q18
  int32x4_t v337; // q16
  int32x4_t v338; // q19
  int32x4_t v339; // q6
  int32x4_t v340; // q4
  int32x4_t v341; // q17
  int32x4_t v342; // q20
  int32x4_t v343; // q21
  int32x4_t v344; // q22
  int32x4_t v345; // q23
  int32x4_t v346; // q19
  int32x4_t v347; // q18
  int32x4_t v348; // q6
  int32x4_t v349; // q7
  int32x4_t v350; // q4
  int32x4_t v351; // q5
  int32x4_t v352; // q17
  int32x4_t v353; // q16
  __int64 v354; // x9
  __int64 v355; // x23
  __int64 v356; // x15
  char *v357; // x22
  char *v358; // x4
  unsigned __int8 *v359; // x20
  char *v360; // x7
  unsigned __int8 *v361; // x6
  int v362; // w9
  int v363; // w10
  int v364; // w11
  int v365; // w3
  int v366; // w19
  int v367; // w17
  int v369; // w24
  __int64 v370; // x12
  unsigned __int8 *v371; // x2
  unsigned __int8 *v372; // x0
  __int64 v373; // x7
  int v374; // w20
  char *v375; // x11
  unsigned __int8 *v376; // x15
  bool v377; // w11
  int v378; // w10
  _BOOL4 v379; // w15
  __int64 v380; // x15
  uint8x16_t v381; // q0
  uint8x16_t v382; // q1
  uint8x16_t *v383; // x9
  uint8x16_t *v384; // x11
  uint8x16_t v385; // q1
  unsigned __int8 *v386; // x15
  unsigned int v387; // t1
  int v388; // w24
  __int64 v389; // x12
  unsigned __int8 *v390; // x2
  unsigned __int8 *v391; // x0
  __int64 v392; // x7
  int v393; // w20
  char *v394; // x11
  unsigned __int8 *v395; // x15
  bool v396; // w11
  int v397; // w10
  _BOOL4 v398; // w15
  __int64 v399; // x15
  int8x16_t v400; // q0
  int8x16_t v401; // q1
  int8x16_t *v402; // x9
  int8x16_t *v403; // x11
  int8x16_t v404; // q1
  unsigned __int8 *v405; // x15
  char v406; // t1
  _OWORD *v407; // x15
  __int128 *v408; // x0
  __int64 v409; // x2
  __int128 v410; // q0
  __int128 v411; // q1
  _OWORD *v412; // x15
  __int128 *v413; // x0
  __int64 v414; // x2
  __int128 v415; // q0
  __int128 v416; // q1
  unsigned __int8 *v417; // x12
  int v418; // w13
  unsigned __int8 *v419; // x12
  int v420; // w13
  unsigned __int8 *v421; // x12
  int v422; // w13
  unsigned __int8 *v423; // x12
  int v424; // w13
  unsigned __int8 *v425; // x12
  int v426; // w13
  unsigned __int8 *v427; // x12
  int v428; // w13
  const char *v429; // x9
  __int64 v430; // [xsp+0h] [xbp-F0h]
  __int64 v431; // [xsp+8h] [xbp-E8h]
  __int64 v432; // [xsp+10h] [xbp-E0h]
  __int64 v433; // [xsp+18h] [xbp-D8h]
  __int64 v434; // [xsp+20h] [xbp-D0h]
  unsigned int v435; // [xsp+28h] [xbp-C8h]
  int v436; // [xsp+34h] [xbp-BCh]
  __int64 v437; // [xsp+38h] [xbp-B8h]
  _QWORD *v438; // [xsp+40h] [xbp-B0h]
  unsigned int v439; // [xsp+4Ch] [xbp-A4h]
  __int64 v440; // [xsp+50h] [xbp-A0h]
  unsigned __int8 *v441; // [xsp+60h] [xbp-90h]
  unsigned __int64 v442; // [xsp+68h] [xbp-88h]
  unsigned __int64 v443; // [xsp+70h] [xbp-80h]
  __int64 v444; // [xsp+78h] [xbp-78h]
  __int64 v445; // [xsp+80h] [xbp-70h]
  unsigned __int8 *v446; // [xsp+88h] [xbp-68h]
  __int64 v447; // [xsp+90h] [xbp-60h]
  unsigned __int8 *v448; // [xsp+98h] [xbp-58h]

  v6 = *a1;
  v7 = stbi_png_partial;
  v9 = *(*a1 + 8LL);
  if ( stbi_png_partial )
    a6 = 1;
  v12 = a4;
  v439 = a5 * a4;
  result = __malloc(a5 * a4 * a6);
  v438 = a1;
  a1[3] = result;
  if ( !result )
  {
    v429 = "outofmem";
    goto LABEL_341;
  }
  v17 = result;
  if ( !v7 )
  {
    if ( *v6 == a5 && v6[1] == a6 )
    {
      if ( a6 * (v9 * a5 + 1) == a3 )
        goto LABEL_6;
    }
    else if ( a6 * (v9 * a5 + 1) <= a3 )
    {
      goto LABEL_6;
    }
    result = 0;
    v429 = "not enough pixels";
    goto LABEL_341;
  }
LABEL_6:
  if ( !a6 )
    return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
  v18 = *a2;
  if ( v18 <= 4 )
  {
    v445 = v9 + v9;
    v19 = v12;
    v437 = a6;
    v20 = v12;
    v434 = v9 & 0xFFFFFFF0;
    v432 = v9 + 17;
    v21 = -v439;
    v443 = v12 + v12;
    v436 = a5 - 1;
    v444 = v9 + v12;
    v442 = v12 + v9;
    v22 = 0;
    v23 = v9 & 0xFFFFFFE0;
    v24 = -v12;
    v25 = v12 & 0xFFFFFFE0;
    v433 = v12 & 0xFFFFFFF0;
    v430 = v9 + v12;
    v431 = ((a5 - 2) + 2LL) * v9 + 1;
    v435 = v12;
    v447 = v12;
    while ( 1 )
    {
      v440 = v22;
      if ( !v22 )
        LOBYTE(v18) = first_row_filter[v18];
      v26 = &v17[v21];
      v27 = a2 + 1;
      if ( v9 >= 1 )
      {
        if ( v18 )
        {
          v28 = a2 + 1;
          v29 = v17;
          v16 = v9;
          if ( v18 == 1 )
          {
            if ( v9 <= 0x1F || v17 < &v27[v9] && v27 < &v17[v9] )
            {
              v30 = 0;
LABEL_18:
              v31 = v9 - v30;
              v32 = &v17[v30];
              v33 = &a2[v30 + 1];
              do
              {
                v34 = *v33++;
                --v31;
                *v32++ = v34;
              }
              while ( v31 );
              goto LABEL_33;
            }
            v407 = v17 + 16;
            v408 = (a2 + 17);
            v409 = v9 & 0xFFFFFFE0;
            do
            {
              v410 = *(v408 - 1);
              v411 = *v408;
              v409 -= 32;
              v408 += 2;
              *(v407 - 1) = v410;
              *v407 = v411;
              v407 += 2;
            }
            while ( v409 );
            v30 = v9 & 0xFFFFFFE0;
            if ( v23 != v9 )
              goto LABEL_18;
          }
          else
          {
            do
            {
              switch ( v18 )
              {
                case 2:
                case 4:
                  LOBYTE(v35) = v29[v21] + *v28;
                  goto LABEL_22;
                case 3:
                  v35 = *v28 + (v29[v21] >> 1);
                  goto LABEL_22;
                case 5:
                case 6:
                  LOBYTE(v35) = *v28;
LABEL_22:
                  *v29 = v35;
                  break;
                default:
                  break;
              }
              --v16;
              ++v29;
              ++v28;
            }
            while ( v16 );
          }
        }
        else
        {
          if ( v9 < 0x20 || v17 < &v27[v9] && v27 < &v17[v9] )
          {
            v36 = 0;
LABEL_31:
            v37 = v9 - v36;
            v38 = &v17[v36];
            v39 = &a2[v36 + 1];
            do
            {
              v40 = *v39++;
              --v37;
              *v38++ = v40;
            }
            while ( v37 );
            goto LABEL_33;
          }
          v412 = v17 + 16;
          v413 = (a2 + 17);
          v414 = v9 & 0xFFFFFFE0;
          do
          {
            v415 = *(v413 - 1);
            v416 = *v413;
            v414 -= 32;
            v413 += 2;
            *(v412 - 1) = v415;
            *v412 = v416;
            v412 += 2;
          }
          while ( v414 );
          v36 = v9 & 0xFFFFFFE0;
          if ( v23 != v9 )
            goto LABEL_31;
        }
      }
LABEL_33:
      v448 = a2 + 1;
      v446 = &v17[v21];
      v441 = v17;
      if ( v9 == v12 )
      {
        v41 = &v27[v9];
        v42 = v16;
        v43 = v18;
        v16 = &v17[v19];
        v44 = &v26[v19];
        switch ( v43 )
        {
          case 0:
            v45 = v436;
            if ( !v436 )
              goto LABEL_303;
            if ( v9 < 1 )
              goto LABEL_329;
            v46 = 0;
            v47 = &a2[v432];
            a2 = &v27[v9];
            if ( v12 >= 0x20 )
              goto LABEL_42;
LABEL_41:
            v48 = 0;
            do
            {
LABEL_48:
              *(v16 + v48) = a2[v48];
              ++v48;
            }
            while ( v20 != v48 );
            while ( 1 )
            {
              a2 += v9;
              v16 += v9;
              --v45;
              ++v46;
              v47 += v9;
              if ( !v45 )
                goto LABEL_330;
              if ( v12 < 0x20 )
                goto LABEL_41;
LABEL_42:
              if ( &v17[v46 * v9 + v19] < &v27[v444 + v46 * v9] && &v27[v46 * v9 + v9] < &v17[v443 + v46 * v9] )
              {
                v48 = 0;
                goto LABEL_48;
              }
              v49 = 0;
              do
              {
                v50 = *&v47[v49 - 16];
                v51 = *&v47[v49];
                v52 = (v16 + v49);
                v49 += 32;
                *v52 = v50;
                *(v52 + 1) = v51;
              }
              while ( v25 != v49 );
              v48 = v25;
              if ( v25 != v20 )
                goto LABEL_48;
            }
          case 1:
            v64 = v436;
            if ( !v436 )
              goto LABEL_303;
            if ( v9 < 1 )
              goto LABEL_329;
            v65 = 0;
            v66 = v17;
            v67 = &a2[v432];
            a2 = &v27[v9];
            if ( v12 >= 0x20 )
              goto LABEL_73;
LABEL_72:
            v68 = 0;
            v69 = 0;
LABEL_78:
            v82 = &v66[v69];
            do
            {
              v83 = *v82++;
              *(v16 + v68) = v83 + a2[v68];
              ++v68;
            }
            while ( v20 != v68 );
            while ( 1 )
            {
              a2 += v9;
              v16 += v9;
              --v64;
              ++v65;
              v67 += v9;
              v66 += v9;
              if ( !v64 )
                goto LABEL_330;
              if ( v12 < 0x20 )
                goto LABEL_72;
LABEL_73:
              v70 = &v17[v65 * v9 + v19];
              v71 = &v17[v443 + v65 * v9];
              v69 = 0;
              v72 = v70 < &v27[v444 + v65 * v9];
              v73 = v70 < &v17[v65 * v9 + v20];
              v68 = 0;
              v74 = v72 && &v27[v65 * v9 + v9] < v71;
              v75 = &v17[v65 * v9] < v71;
              if ( !v74 && (!v73 || !v75) )
              {
                v76 = 0;
                do
                {
                  v77 = *&v67[v76 - 16];
                  v78 = *&v67[v76];
                  v79 = (v16 + v24 + v76);
                  v80 = (v16 + v76);
                  v76 += 32;
                  v81 = vaddq_s8(v79[1], v78);
                  *v80 = vaddq_s8(*v79, v77);
                  v80[1] = v81;
                }
                while ( v25 != v76 );
                v68 = v25;
                v69 = v25;
                if ( v25 == v20 )
                  continue;
              }
              goto LABEL_78;
            }
          case 2:
            v84 = v436;
            if ( !v436 )
              goto LABEL_303;
            if ( v9 < 1 )
              goto LABEL_329;
            v85 = 0;
            v86 = &a2[v432];
            a2 = &v27[v9];
            if ( v12 >= 0x20 )
              goto LABEL_88;
LABEL_87:
            v87 = 0;
LABEL_96:
            v104 = v20 - v87;
            v105 = (v16 + v87);
            do
            {
              v106 = a2[v87];
              v107 = v44[v87];
              --v104;
              ++v87;
              *v105++ = v107 + v106;
            }
            while ( v104 );
            while ( 1 )
            {
              a2 += v9;
              v16 += v9;
              v44 += v9;
              --v84;
              ++v85;
              v86 += v9;
              if ( !v84 )
                goto LABEL_330;
              if ( v12 < 0x20 )
                goto LABEL_87;
LABEL_88:
              v88 = v85 * v9 + v19;
              v89 = v443 + v85 * v9;
              v90 = &v17[v89];
              v87 = 0;
              v91 = &v17[v88] < &v27[v444 + v85 * v9];
              v92 = &v27[v85 * v9 + v9] < &v17[v89];
              v93 = &v17[v88] >= &v446[v89];
              v94 = &v446[v88];
              v95 = !v93;
              v96 = v94 < v90;
              if ( (!v91 || !v92) && (v95 & v96 & 1) == 0 )
              {
                v97 = 0;
                v98 = (v16 - v439);
                do
                {
                  v99 = *&v98[v97];
                  v100 = *&v86[v97 - 16];
                  v101 = *&v86[v97];
                  v102 = *&v98[v97 + 16];
                  v103 = (v16 + v97);
                  v97 += 32;
                  *v103 = vaddq_s8(v99, v100);
                  v103[1] = vaddq_s8(v102, v101);
                }
                while ( v25 != v97 );
                v87 = v25;
                if ( v25 == v20 )
                  continue;
              }
              goto LABEL_96;
            }
          case 3:
            v108 = v436;
            if ( !v436 )
              goto LABEL_303;
            if ( v9 < 1 )
              goto LABEL_329;
            v109 = 0;
            v110 = v17;
            a2 = &v27[v9];
            if ( v12 >= 0x10 )
              goto LABEL_106;
LABEL_105:
            v111 = 0;
            v112 = 0;
LABEL_114:
            v128 = 0;
            v129 = v20 - v111;
            v130 = (v16 + v111);
            v131 = &v44[v111];
            v132 = &a2[v111];
            v133 = &v110[v112];
            do
            {
              v130[v128] = v132[v128] + ((v133[v128] + v131[v128]) >> 1);
              ++v128;
            }
            while ( v129 != v128 );
            while ( 1 )
            {
              a2 += v9;
              v16 += v9;
              v44 += v9;
              --v108;
              ++v109;
              v110 += v9;
              if ( !v108 )
                goto LABEL_330;
              if ( v12 < 0x10 )
                goto LABEL_105;
LABEL_106:
              v113 = v109 * v9 + v19;
              v114 = v443 + v109 * v9;
              v115 = &v17[v113];
              v116 = &v17[v114];
              v112 = 0;
              v117 = &v446[v113];
              v118 = &v17[v113] < &v27[v444 + v109 * v9];
              v119 = &v17[v113] < &v446[v114];
              v120 = v117 < &v17[v114];
              v111 = 0;
              if ( v118 && &v27[v109 * v9 + v9] < v116 || v119 && v120 )
              {
                v19 = v447;
                goto LABEL_114;
              }
              v19 = v447;
              if ( v115 >= &v17[v109 * v9 + v20] || &v17[v109 * v9] >= v116 )
              {
                v121 = 0;
                do
                {
                  v122 = *(v16 - v439 + v121);
                  v123 = *(v16 + v24 + v121);
                  v124 = vmovl_high_u8(v122);
                  v125 = vmovl_u8(v122.n128_u64[0]);
                  v126 = vmovl_high_u8(v123);
                  v127 = vmovl_u8(v123.n128_u64[0]);
                  *(v16 + v121) = vaddq_s8(
                                    *&a2[v121],
                                    vmovn_hight_s16(
                                      vmovn_s16(
                                        vshrn_high_n_s32(
                                          vshrn_n_s32(vaddl_u16(v127.n128_u64[0], v125.n128_u64[0]), 1u),
                                          vaddl_high_u16(v127, v125),
                                          1u)),
                                      vshrn_high_n_s32(
                                        vshrn_n_s32(vaddl_u16(v126.n128_u64[0], v124.n128_u64[0]), 1u),
                                        vaddl_high_u16(v126, v124),
                                        1u)));
                  v121 += 16;
                }
                while ( v433 != v121 );
                v111 = v433;
                v112 = v433;
                if ( v433 == v20 )
                  continue;
              }
              goto LABEL_114;
            }
          case 4:
            v134 = v436;
            if ( !v436 )
              goto LABEL_303;
            v135 = 0;
            v136 = v17;
            v137 = &v17[v21];
            a2 = &v27[v9];
            if ( v9 < 1 )
              goto LABEL_119;
LABEL_121:
            if ( v12 >= 0x10 )
            {
              v140 = v135 * v9 + v20;
              v141 = v443 + v135 * v9;
              v142 = v135 * v9 + v447;
              v143 = &v17[v142];
              v144 = &v17[v141];
              v145 = &v446[v141];
              v146 = &v17[v142] < &v17[v140];
              v147 = &v17[v142] < v145;
              v148 = &v446[v142] < v144;
              v149 = &v17[v142] < &v446[v140];
              v139 = 0;
              v138 = 0;
              v150 = &v446[v135 * v9] < v144;
              if ( v143 < &v448[v444 + v135 * v9] && &v448[v135 * v9 + v9] < v144 || v146 && &v17[v135 * v9] < v144 )
              {
                v12 = v435;
                v17 = v441;
              }
              else
              {
                v12 = v435;
                v17 = v441;
                if ( (!v147 || !v148) && (!v149 || !v150) )
                {
                  v151 = 0;
                  do
                  {
                    v152 = v24 + v151;
                    v153 = *(v16 - v439 + v151);
                    v154 = *(v16 + v152);
                    v155 = *&v44[v152];
                    v156 = vmovl_high_u8(v153);
                    v157 = vmovl_u8(v153.n128_u64[0]);
                    v158 = vmovl_high_u8(v154);
                    v159 = vmovl_u8(v154.n128_u64[0]);
                    v160 = vmovl_u8(v155.n128_u64[0]);
                    v161 = vmovl_high_u8(v155);
                    v162 = vsubw_u16(vaddl_u16(v156.n128_u64[0], v158.n128_u64[0]), v161.n128_u64[0]);
                    v163 = vsubw_high_u16(vaddl_high_u16(v157, v159), v160);
                    v164 = vsubw_u16(vaddl_u16(v157.n128_u64[0], v159.n128_u64[0]), v160.n128_u64[0]);
                    v165 = vsubw_high_u16(vaddl_high_u16(v156, v158), v161);
                    v166 = vsubw_u16(v164, v159.n128_u64[0]);
                    v167 = vsubw_high_u16(v163, v159);
                    v168 = vsubw_u16(v162, v158.n128_u64[0]);
                    v169 = vsubw_u16(v164, v157.n128_u64[0]);
                    v170 = vsubw_high_u16(v163, v157);
                    v171 = vsubw_u16(v162, v156.n128_u64[0]);
                    v172 = vsubw_u16(v164, v160.n128_u64[0]);
                    v173 = vsubw_high_u16(v163, v160);
                    v174 = vsubw_u16(v162, v161.n128_u64[0]);
                    v175 = vsubw_high_u16(v165, v158);
                    v176 = vsubw_high_u16(v165, v156);
                    v177 = vsubw_high_u16(v165, v161);
                    v178 = vabsq_s32(v168);
                    v179 = vabsq_s32(v166);
                    v180 = vabsq_s32(v171);
                    v181 = vabsq_s32(v169);
                    v182 = vabsq_s32(v174);
                    v183 = vabsq_s32(v172);
                    v184 = vabsq_s32(v175);
                    v185 = vabsq_s32(v167);
                    v186 = vabsq_s32(v176);
                    v187 = vabsq_s32(v170);
                    v188 = vabsq_s32(v177);
                    v189 = vabsq_s32(v173);
                    *(v16 + v151) = vaddq_s8(
                                      vbslq_s8(
                                        vmovn_hight_s16(
                                          vmovn_s16(
                                            vmovn_hight_s32(
                                              vmovn_s32(vorrq_s8(vcgtq_s32(v179, v181), vcgtq_s32(v179, v183))),
                                              vorrq_s8(vcgtq_s32(v185, v187), vcgtq_s32(v185, v189)))),
                                          vmovn_hight_s32(
                                            vmovn_s32(vorrq_s8(vcgtq_s32(v178, v180), vcgtq_s32(v178, v182))),
                                            vorrq_s8(vcgtq_s32(v184, v186), vcgtq_s32(v184, v188)))),
                                        vbslq_s8(
                                          vmovn_hight_s16(
                                            vmovn_s16(vmovn_hight_s32(vmovn_s32(vcgtq_s32(v181, v183)), vcgtq_s32(v187, v189))),
                                            vmovn_hight_s32(vmovn_s32(vcgtq_s32(v180, v182)), vcgtq_s32(v186, v188))),
                                          v155,
                                          v153),
                                        v154),
                                      *&a2[v151]);
                    v151 += 16;
                  }
                  while ( v433 != v151 );
                  v138 = v433;
                  v139 = v433;
                  if ( v433 == v20 )
                    goto LABEL_119;
                }
              }
            }
            else
            {
              v138 = 0;
              v139 = 0;
            }
            v190 = v139;
            v191 = 0;
            v192 = v20 - v138;
            v193 = (v16 + v138);
            v194 = &v44[v138];
            v195 = &a2[v138];
            v196 = &v137[v139];
            v197 = &v136[v190];
            do
            {
              v198 = v197[v191];
              v199 = v194[v191];
              v200 = v196[v191];
              v201 = v199 - v200;
              if ( v199 - v200 < 0 )
                v201 = v200 - v199;
              v202 = v198 - v200;
              if ( v198 - v200 < 0 )
                v202 = v200 - v198;
              v203 = v199 + v198 - v200 - v200;
              if ( v203 < 0 )
                v203 = v200 - (v199 + v198 - v200);
              if ( v202 > v203 )
                LOBYTE(v199) = v196[v191];
              if ( v201 > v203 || v201 > v202 )
                LOBYTE(v198) = v199;
              v193[v191] = v198 + v195[v191];
              ++v191;
            }
            while ( v192 != v191 );
LABEL_119:
            while ( 1 )
            {
              v19 = v447;
              a2 += v9;
              v16 += v9;
              v44 += v9;
              --v134;
              ++v135;
              v137 += v9;
              v136 += v9;
              if ( !v134 )
                goto LABEL_330;
              if ( v9 >= 1 )
                goto LABEL_121;
            }
          case 5:
            v205 = v436;
            if ( !v436 )
              goto LABEL_303;
            if ( v9 < 1 )
              goto LABEL_329;
            v206 = 0;
            v207 = v17;
            v208 = &a2[v432];
            a2 = &v27[v9];
            if ( v12 >= 0x20 )
              goto LABEL_155;
LABEL_154:
            v209 = 0;
            v210 = 0;
LABEL_162:
            v219 = &v207[v210];
            do
            {
              v220 = *v219++;
              *(v16 + v209) = a2[v209] + (v220 >> 1);
              ++v209;
            }
            while ( v20 != v209 );
            while ( 1 )
            {
              a2 += v9;
              v16 += v9;
              --v205;
              ++v206;
              v208 += v9;
              v207 += v9;
              if ( !v205 )
                goto LABEL_330;
              if ( v12 < 0x20 )
                goto LABEL_154;
LABEL_155:
              v211 = &v17[v206 * v9 + v19];
              v212 = &v17[v443 + v206 * v9];
              v210 = 0;
              v209 = 0;
              if ( v211 < &v27[v444 + v206 * v9] && &v27[v206 * v9 + v9] < v212 )
              {
                v19 = v447;
                goto LABEL_162;
              }
              v19 = v447;
              if ( v211 >= &v17[v206 * v9 + v20] || &v17[v206 * v9] >= v212 )
              {
                v213 = 0;
                do
                {
                  v214 = *&v208[v213 - 16];
                  v215 = *&v208[v213];
                  v216 = (v16 + v24 + v213);
                  v217 = (v16 + v213);
                  v213 += 32;
                  v218 = vsraq_n_u8(v215, v216[1], 1u);
                  *v217 = vsraq_n_u8(v214, *v216, 1u);
                  v217[1] = v218;
                }
                while ( v25 != v213 );
                v209 = v25;
                v210 = v25;
                if ( v25 == v20 )
                  continue;
              }
              goto LABEL_162;
            }
          case 6:
            v221 = v436;
            if ( !v436 )
              goto LABEL_303;
            if ( v9 < 1 )
              goto LABEL_329;
            v222 = 0;
            v223 = v17;
            v224 = &a2[v432];
            a2 = &v27[v9];
            if ( v12 >= 0x20 )
              goto LABEL_172;
            break;
          default:
            v16 = v42;
            goto LABEL_303;
        }
LABEL_171:
        v225 = 0;
        v226 = 0;
LABEL_179:
        v235 = &v223[v226];
        do
        {
          v236 = *v235++;
          *(v16 + v225) = v236 + a2[v225];
          ++v225;
        }
        while ( v20 != v225 );
        while ( 1 )
        {
          a2 += v9;
          v16 += v9;
          --v221;
          ++v222;
          v224 += v9;
          v223 += v9;
          if ( !v221 )
            goto LABEL_330;
          if ( v12 < 0x20 )
            goto LABEL_171;
LABEL_172:
          v227 = &v17[v222 * v9 + v19];
          v228 = &v17[v443 + v222 * v9];
          v226 = 0;
          v225 = 0;
          if ( v227 < &v27[v444 + v222 * v9] && &v27[v222 * v9 + v9] < v228 )
          {
            v19 = v447;
            goto LABEL_179;
          }
          v19 = v447;
          if ( v227 >= &v17[v222 * v9 + v20] || &v17[v222 * v9] >= v228 )
          {
            v229 = 0;
            do
            {
              v230 = *&v224[v229 - 16];
              v231 = *&v224[v229];
              v232 = (v16 + v24 + v229);
              v233 = (v16 + v229);
              v229 += 32;
              v234 = vaddq_s8(v232[1], v231);
              *v233 = vaddq_s8(*v232, v230);
              v233[1] = v234;
            }
            while ( v25 != v229 );
            v225 = v25;
            v226 = v25;
            if ( v25 == v20 )
              continue;
          }
          goto LABEL_179;
        }
      }
      v41 = &v27[v9];
      v17[v9] = -1;
      v53 = v16;
      v54 = v18;
      v16 = &v17[v19];
      v55 = &v26[v19];
      switch ( v54 )
      {
        case 0:
          v56 = v436;
          if ( !v436 )
            goto LABEL_303;
          if ( v9 <= 0 )
          {
            v417 = &v17[v430];
            v418 = v436;
            do
            {
              *v417 = -1;
              --v418;
              v417 += v19;
            }
            while ( v418 );
            goto LABEL_329;
          }
          v57 = 0;
          v58 = &a2[v432];
          a2 = &v27[v9];
          if ( v9 >= 0x20 )
            goto LABEL_58;
LABEL_57:
          v59 = 0;
          do
          {
LABEL_64:
            *(v16 + v59) = a2[v59];
            ++v59;
          }
          while ( v9 != v59 );
          while ( 1 )
          {
            *(v16 + v9) = -1;
            a2 += v9;
            v16 += v19;
            --v56;
            ++v57;
            v58 += v9;
            if ( !v56 )
              goto LABEL_330;
            if ( v9 < 0x20 )
              goto LABEL_57;
LABEL_58:
            if ( &v17[v57 * v19 + v19] < &v27[v445 + v57 * v9] && &v27[v57 * v9 + v9] < &v17[v442 + v57 * v19] )
            {
              v59 = 0;
              goto LABEL_64;
            }
            v60 = 0;
            do
            {
              v61 = *&v58[v60 - 16];
              v62 = *&v58[v60];
              v63 = (v16 + v60);
              v60 += 32;
              *v63 = v61;
              *(v63 + 1) = v62;
            }
            while ( v23 != v60 );
            v59 = v9 & 0x7FFFFFE0;
            if ( v23 != v9 )
              goto LABEL_64;
          }
        case 1:
          v237 = v436;
          if ( !v436 )
            goto LABEL_303;
          if ( v9 <= 0 )
          {
            v419 = &v17[v430];
            v420 = v436;
            do
            {
              *v419 = -1;
              --v420;
              v419 += v19;
            }
            while ( v420 );
            goto LABEL_329;
          }
          v238 = 0;
          v239 = v17;
          v240 = &a2[v432];
          a2 = &v27[v9];
          if ( v9 >= 0x20 )
            goto LABEL_189;
LABEL_188:
          v241 = 0;
          v242 = 0;
LABEL_197:
          v254 = &v239[v242];
          do
          {
            v255 = *v254++;
            *(v16 + v241) = v255 + a2[v241];
            ++v241;
          }
          while ( v9 != v241 );
          while ( 1 )
          {
            *(v16 + v9) = -1;
            a2 += v9;
            v16 += v19;
            --v237;
            ++v238;
            v240 += v9;
            v239 += v19;
            if ( !v237 )
              goto LABEL_330;
            if ( v9 < 0x20 )
              goto LABEL_188;
LABEL_189:
            v243 = &v17[v238 * v19 + v19];
            v244 = &v17[v442 + v238 * v19];
            v93 = v243 >= &v17[v238 * v19 + v9];
            v245 = v243 < &v448[v445 + v238 * v9] && &v448[v238 * v9 + v9] < v244;
            v246 = !v93;
            v242 = 0;
            v241 = 0;
            v247 = &v17[v238 * v19] < v244;
            if ( !v245 && (v246 & v247 & 1) == 0 )
            {
              v248 = 0;
              do
              {
                v249 = *&v240[v248 - 16];
                v250 = *&v240[v248];
                v251 = (v16 + v24 + v248);
                v252 = (v16 + v248);
                v248 += 32;
                v253 = vaddq_s8(v251[1], v250);
                *v252 = vaddq_s8(*v251, v249);
                v252[1] = v253;
              }
              while ( v23 != v248 );
              v241 = v9 & 0xFFFFFFE0;
              v242 = v9 & 0xFFFFFFE0;
              if ( v23 == v9 )
                continue;
            }
            goto LABEL_197;
          }
        case 2:
          v256 = v436;
          if ( !v436 )
            goto LABEL_303;
          if ( v9 <= 0 )
          {
            v421 = &v17[v430];
            v422 = v436;
            do
            {
              *v421 = -1;
              --v422;
              v421 += v19;
            }
            while ( v422 );
            goto LABEL_329;
          }
          v257 = 0;
          v258 = &a2[v432];
          a2 = &v27[v9];
          if ( v9 >= 0x20 )
            goto LABEL_207;
LABEL_206:
          v259 = 0;
          while ( 1 )
          {
LABEL_217:
            v273 = v9 - v259;
            v274 = (v16 + v259);
            do
            {
              v275 = a2[v259];
              v276 = v55[v259];
              --v273;
              ++v259;
              *v274++ = v276 + v275;
            }
            while ( v273 );
            while ( 1 )
            {
              *(v16 + v9) = -1;
              a2 += v9;
              v16 += v19;
              v55 += v19;
              --v256;
              ++v257;
              v258 += v9;
              if ( !v256 )
                goto LABEL_330;
              if ( v9 < 0x20 )
                goto LABEL_206;
LABEL_207:
              v260 = v257 * v19 + v19;
              v261 = v442 + v257 * v19;
              v262 = &v17[v261];
              v93 = &v17[v260] >= &v26[v261];
              v263 = &v26[v260];
              v264 = &v17[v260] < &v448[v445 + v257 * v9] && &v448[v257 * v9 + v9] < v262;
              v265 = !v93;
              v259 = 0;
              if ( v264 )
                break;
              v17 = v441;
              if ( !v265 || v263 >= v262 )
              {
                v266 = 0;
                v267 = (v16 - v439);
                do
                {
                  v268 = *&v267[v266];
                  v269 = *&v258[v266 - 16];
                  v270 = *&v258[v266];
                  v271 = *&v267[v266 + 16];
                  v272 = (v16 + v266);
                  v266 += 32;
                  *v272 = vaddq_s8(v268, v269);
                  v272[1] = vaddq_s8(v271, v270);
                }
                while ( v23 != v266 );
                v259 = v9 & 0x7FFFFFE0;
                if ( v23 == v9 )
                  continue;
              }
              goto LABEL_217;
            }
            v17 = v441;
          }
        case 3:
          v277 = v436;
          if ( !v436 )
            goto LABEL_303;
          if ( v9 <= 0 )
          {
            v423 = &v17[v430];
            v424 = v436;
            do
            {
              *v423 = -1;
              --v424;
              v423 += v19;
            }
            while ( v424 );
            goto LABEL_329;
          }
          v278 = 0;
          v279 = v17;
          a2 = &v27[v9];
          if ( v9 >= 0x10 )
            goto LABEL_227;
LABEL_226:
          v280 = 0;
          v281 = 0;
LABEL_233:
          v297 = 0;
          v298 = v9 - v280;
          v299 = (v16 + v280);
          v300 = &v55[v280];
          v301 = &a2[v280];
          v302 = &v279[v281];
          do
          {
            v299[v297] = v301[v297] + ((v302[v297] + v300[v297]) >> 1);
            ++v297;
          }
          while ( v298 != v297 );
          while ( 1 )
          {
            *(v16 + v9) = -1;
            a2 += v9;
            v16 += v19;
            v55 += v19;
            --v277;
            ++v278;
            v279 += v19;
            if ( !v277 )
              goto LABEL_330;
            if ( v9 < 0x10 )
              goto LABEL_226;
LABEL_227:
            v282 = v278 * v19 + v19;
            v283 = v442 + v278 * v19;
            v284 = &v17[v282];
            v285 = &v17[v283];
            v286 = &v17[v278 * v19 + v9];
            v17 = v441;
            v287 = &v446[v282] < v285;
            v288 = v284 < v286;
            v281 = 0;
            v280 = 0;
            LOBYTE(v282) = v284 < &v448[v445 + v278 * v9] && &v448[v278 * v9 + v9] < v285;
            v289 = &v441[v278 * v19] < v285;
            if ( (v282 & 1) == 0 && (v284 >= &v446[v283] || !v287) && (!v288 || !v289) )
            {
              v290 = 0;
              do
              {
                v291 = *(v16 - v439 + v290);
                v292 = *(v16 + v24 + v290);
                v293 = vmovl_high_u8(v291);
                v294 = vmovl_u8(v291.n128_u64[0]);
                v295 = vmovl_high_u8(v292);
                v296 = vmovl_u8(v292.n128_u64[0]);
                *(v16 + v290) = vaddq_s8(
                                  *&a2[v290],
                                  vmovn_hight_s16(
                                    vmovn_s16(
                                      vshrn_high_n_s32(
                                        vshrn_n_s32(vaddl_u16(v296.n128_u64[0], v294.n128_u64[0]), 1u),
                                        vaddl_high_u16(v296, v294),
                                        1u)),
                                    vshrn_high_n_s32(
                                      vshrn_n_s32(vaddl_u16(v295.n128_u64[0], v293.n128_u64[0]), 1u),
                                      vaddl_high_u16(v295, v293),
                                      1u)));
                v290 += 16;
              }
              while ( v434 != v290 );
              v280 = v9 & 0xFFFFFFF0;
              v281 = v9 & 0xFFFFFFF0;
              if ( v434 == v9 )
                continue;
            }
            goto LABEL_233;
          }
        case 4:
          v303 = v436;
          if ( !v436 )
            goto LABEL_303;
          v304 = 0;
          v305 = v17;
          v306 = &v17[v21];
          a2 = &v27[v9];
          if ( v9 < 1 )
            goto LABEL_238;
LABEL_240:
          if ( v9 >= 0x10 )
          {
            v309 = v304 * v447 + v447;
            v310 = &v17[v442 + v304 * v447];
            v311 = &v17[v309] < &v446[v442 + v304 * v447];
            v312 = &v446[v309] < v310;
            v313 = &v17[v309] < &v446[v304 * v447 + v9];
            v308 = 0;
            v307 = 0;
            v314 = &v446[v304 * v447] < v310;
            if ( &v17[v309] < &v448[v445 + v304 * v9] && &v448[v304 * v9 + v9] < v310
              || &v17[v309] < &v17[v304 * v447 + v9] && &v17[v304 * v447] < v310 )
            {
              v12 = v435;
              v17 = v441;
            }
            else
            {
              v12 = v435;
              v17 = v441;
              if ( (!v311 || !v312) && (!v313 || !v314) )
              {
                v315 = 0;
                do
                {
                  v316 = v24 + v315;
                  v317 = *(v16 - v439 + v315);
                  v318 = *(v16 + v316);
                  v319 = *&v55[v316];
                  v320 = vmovl_high_u8(v317);
                  v321 = vmovl_u8(v317.n128_u64[0]);
                  v322 = vmovl_high_u8(v318);
                  v323 = vmovl_u8(v318.n128_u64[0]);
                  v324 = vmovl_u8(v319.n128_u64[0]);
                  v325 = vmovl_high_u8(v319);
                  v326 = vsubw_u16(vaddl_u16(v320.n128_u64[0], v322.n128_u64[0]), v325.n128_u64[0]);
                  v327 = vsubw_high_u16(vaddl_high_u16(v321, v323), v324);
                  v328 = vsubw_u16(vaddl_u16(v321.n128_u64[0], v323.n128_u64[0]), v324.n128_u64[0]);
                  v329 = vsubw_high_u16(vaddl_high_u16(v320, v322), v325);
                  v330 = vsubw_u16(v328, v323.n128_u64[0]);
                  v331 = vsubw_high_u16(v327, v323);
                  v332 = vsubw_u16(v326, v322.n128_u64[0]);
                  v333 = vsubw_u16(v328, v321.n128_u64[0]);
                  v334 = vsubw_high_u16(v327, v321);
                  v335 = vsubw_u16(v326, v320.n128_u64[0]);
                  v336 = vsubw_u16(v328, v324.n128_u64[0]);
                  v337 = vsubw_high_u16(v327, v324);
                  v338 = vsubw_u16(v326, v325.n128_u64[0]);
                  v339 = vsubw_high_u16(v329, v322);
                  v340 = vsubw_high_u16(v329, v320);
                  v341 = vsubw_high_u16(v329, v325);
                  v342 = vabsq_s32(v332);
                  v343 = vabsq_s32(v330);
                  v344 = vabsq_s32(v335);
                  v345 = vabsq_s32(v333);
                  v346 = vabsq_s32(v338);
                  v347 = vabsq_s32(v336);
                  v348 = vabsq_s32(v339);
                  v349 = vabsq_s32(v331);
                  v350 = vabsq_s32(v340);
                  v351 = vabsq_s32(v334);
                  v352 = vabsq_s32(v341);
                  v353 = vabsq_s32(v337);
                  *(v16 + v315) = vaddq_s8(
                                    vbslq_s8(
                                      vmovn_hight_s16(
                                        vmovn_s16(
                                          vmovn_hight_s32(
                                            vmovn_s32(vorrq_s8(vcgtq_s32(v343, v345), vcgtq_s32(v343, v347))),
                                            vorrq_s8(vcgtq_s32(v349, v351), vcgtq_s32(v349, v353)))),
                                        vmovn_hight_s32(
                                          vmovn_s32(vorrq_s8(vcgtq_s32(v342, v344), vcgtq_s32(v342, v346))),
                                          vorrq_s8(vcgtq_s32(v348, v350), vcgtq_s32(v348, v352)))),
                                      vbslq_s8(
                                        vmovn_hight_s16(
                                          vmovn_s16(vmovn_hight_s32(vmovn_s32(vcgtq_s32(v345, v347)), vcgtq_s32(v351, v353))),
                                          vmovn_hight_s32(vmovn_s32(vcgtq_s32(v344, v346)), vcgtq_s32(v350, v352))),
                                        v319,
                                        v317),
                                      v318),
                                    *&a2[v315]);
                  v315 += 16;
                }
                while ( v434 != v315 );
                v307 = v9 & 0xFFFFFFF0;
                v308 = v9 & 0xFFFFFFF0;
                if ( v434 == v9 )
                  goto LABEL_238;
              }
            }
          }
          else
          {
            v307 = 0;
            v308 = 0;
          }
          v354 = v308;
          v355 = 0;
          v356 = v9 - v307;
          v357 = (v16 + v307);
          v358 = &v55[v307];
          v359 = &a2[v307];
          v360 = &v306[v308];
          v361 = &v305[v354];
          do
          {
            v362 = v361[v355];
            v363 = v358[v355];
            v364 = v360[v355];
            v365 = v363 - v364;
            if ( v363 - v364 < 0 )
              v365 = v364 - v363;
            v366 = v362 - v364;
            if ( v362 - v364 < 0 )
              v366 = v364 - v362;
            v367 = v363 + v362 - v364 - v364;
            if ( v367 < 0 )
              v367 = v364 - (v363 + v362 - v364);
            if ( v366 > v367 )
              LOBYTE(v363) = v360[v355];
            if ( v365 > v367 || v365 > v366 )
              LOBYTE(v362) = v363;
            v357[v355] = v362 + v359[v355];
            ++v355;
          }
          while ( v356 != v355 );
LABEL_238:
          while ( 1 )
          {
            v19 = v447;
            *(v16 + v9) = -1;
            a2 += v9;
            v16 += v447;
            v55 += v447;
            --v303;
            ++v304;
            v306 += v447;
            v305 += v447;
            if ( !v303 )
              goto LABEL_330;
            if ( v9 >= 1 )
              goto LABEL_240;
          }
        case 5:
          v369 = v436;
          if ( !v436 )
            goto LABEL_303;
          if ( v9 <= 0 )
          {
            v425 = &v17[v430];
            v426 = v436;
            do
            {
              *v425 = -1;
              --v426;
              v425 += v19;
            }
            while ( v426 );
            goto LABEL_329;
          }
          v370 = 0;
          v371 = v17;
          v372 = &a2[v432];
          a2 = &v27[v9];
          if ( v9 >= 0x20 )
            goto LABEL_274;
LABEL_273:
          v373 = 0;
          v374 = 0;
LABEL_282:
          v386 = &v371[v374];
          do
          {
            v387 = *v386++;
            *(v16 + v373) = a2[v373] + (v387 >> 1);
            ++v373;
          }
          while ( v9 != v373 );
          while ( 1 )
          {
            *(v16 + v9) = -1;
            a2 += v9;
            v16 += v19;
            --v369;
            ++v370;
            v372 += v9;
            v371 += v19;
            if ( !v369 )
              goto LABEL_330;
            if ( v9 < 0x20 )
              goto LABEL_273;
LABEL_274:
            v375 = &v17[v370 * v19 + v19];
            v376 = &v17[v442 + v370 * v19];
            v93 = v375 >= &v17[v370 * v19 + v9];
            v377 = v375 < &v448[v445 + v370 * v9] && &v448[v370 * v9 + v9] < v376;
            v378 = !v93;
            v374 = 0;
            v373 = 0;
            v379 = &v17[v370 * v19] < v376;
            if ( !v377 && (v378 & v379 & 1) == 0 )
            {
              v380 = 0;
              do
              {
                v381 = *&v372[v380 - 16];
                v382 = *&v372[v380];
                v383 = (v16 + v24 + v380);
                v384 = (v16 + v380);
                v380 += 32;
                v385 = vsraq_n_u8(v382, v383[1], 1u);
                *v384 = vsraq_n_u8(v381, *v383, 1u);
                v384[1] = v385;
              }
              while ( v23 != v380 );
              v373 = v9 & 0x7FFFFFE0;
              v374 = v9 & 0xFFFFFFE0;
              if ( v23 == v9 )
                continue;
            }
            goto LABEL_282;
          }
        case 6:
          v388 = v436;
          if ( !v436 )
            goto LABEL_303;
          if ( v9 > 0 )
          {
            v389 = 0;
            v390 = v17;
            v391 = &a2[v432];
            a2 = &v27[v9];
            if ( v9 < 0x20 )
              goto LABEL_291;
            do
            {
              v394 = &v17[v389 * v19 + v19];
              v395 = &v17[v442 + v389 * v19];
              v93 = v394 >= &v17[v389 * v19 + v9];
              v396 = v394 < &v448[v445 + v389 * v9] && &v448[v389 * v9 + v9] < v395;
              v397 = !v93;
              v393 = 0;
              v392 = 0;
              v398 = &v17[v389 * v19] < v395;
              if ( v396 )
                goto LABEL_300;
              if ( (v397 & v398 & 1) != 0 )
                goto LABEL_300;
              v399 = 0;
              do
              {
                v400 = *&v391[v399 - 16];
                v401 = *&v391[v399];
                v402 = (v16 + v24 + v399);
                v403 = (v16 + v399);
                v399 += 32;
                v404 = vaddq_s8(v402[1], v401);
                *v403 = vaddq_s8(*v402, v400);
                v403[1] = v404;
              }
              while ( v23 != v399 );
              v392 = v9 & 0xFFFFFFE0;
              v393 = v9 & 0xFFFFFFE0;
              if ( v23 != v9 )
                goto LABEL_300;
LABEL_289:
              *(v16 + v9) = -1;
              a2 += v9;
              v16 += v19;
              --v388;
              ++v389;
              v391 += v9;
              v390 += v19;
              if ( !v388 )
                goto LABEL_330;
            }
            while ( v9 >= 0x20 );
LABEL_291:
            v392 = 0;
            v393 = 0;
LABEL_300:
            v405 = &v390[v393];
            do
            {
              v406 = *v405++;
              *(v16 + v392) = v406 + a2[v392];
              ++v392;
            }
            while ( v9 != v392 );
            goto LABEL_289;
          }
          v427 = &v17[v430];
          v428 = v436;
          do
          {
            *v427 = -1;
            --v428;
            v427 += v19;
          }
          while ( v428 );
LABEL_329:
          a2 += v431;
LABEL_330:
          v22 = v440 + 1;
          if ( v440 + 1 == v437 )
            return (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 1);
          v18 = *a2;
          v17 = (v438[3] + v439 * v22);
          v21 = -v439;
          if ( v18 > 4 )
            goto LABEL_332;
          break;
        default:
          v16 = v53;
LABEL_303:
          a2 = v41;
          goto LABEL_330;
      }
    }
  }
LABEL_332:
  result = 0;
  v429 = "invalid filter";
LABEL_341:
  failure_reason = v429;
  return result;
}
// 409388: mask 0xFFFFFFE0 is shortened because x25.8 <= 0x7FFFFFFF
// 409FD4: mask 0xFFFFFFE0 is shortened because x25.8 <= 0x7FFFFFFF
// 40A5F8: mask 0xFFFFFFE0 is shortened because x25.8 <= 0x7FFFFFFF
// 409184: variable 'v16' is possibly undefined
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
// 11E35EC: using guessed type _BYTE first_row_filter[5];
// 11EF110: using guessed type __int64 failure_reason;
// 11F01F8: using guessed type int stbi_png_partial;
