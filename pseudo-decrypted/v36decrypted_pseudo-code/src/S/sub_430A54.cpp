//
// Group: sub_430A54
// Total functions: 1
//

//----- (0000000000430A54) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_430A54()
{
  unsigned __int64 v0; // x9
  unsigned __int64 v1; // x10
  unsigned __int8 *v2; // x11
  unsigned __int64 v3; // x12
  unsigned __int64 v4; // x13
  __int64 v5; // x19
  _OWORD *v6; // x23
  _BYTE *v7; // x25
  __int64 v8; // x29
  int v9; // w8
  char v10; // w8
  int8x16_t *v11; // x9
  int8x16_t v12; // q0
  int8x16_t v13; // q1
  int8x16_t *v14; // x9
  unsigned __int64 v15; // x8
  unsigned __int64 v16; // x9
  char v17; // w14
  char v18; // w15
  char v19; // w16
  char v20; // w17
  char v21; // w0
  char v22; // w8
  __int64 i; // x8
  char v24; // w10
  unsigned __int64 v25; // x8
  unsigned __int64 v26; // x9
  unsigned __int64 v27; // x9
  unsigned __int64 v28; // x8
  __int64 v29; // x8
  char v30; // w10
  char v31; // w9
  char v32; // w8
  int v33; // w8
  int v34; // w8
  int v35; // w8
  unsigned __int8 *v36; // x8
  __int128 v37; // q0
  __int128 v38; // q1
  __int128 v39; // q2
  char v40; // w9
  unsigned __int64 v41; // x8
  char v42; // w8
  char v43; // w9
  char v44; // w10
  char v45; // w14
  char v46; // w15
  char v47; // w17
  char v48; // w1
  char v49; // w2
  unsigned __int64 v50; // x3
  unsigned __int64 v51; // x16
  unsigned __int64 v52; // x0
  int v53; // w8
  unsigned __int64 v54; // x8
  unsigned __int64 v55; // x8
  int v56; // w8
  unsigned __int64 v58; // x8
  char v59; // w9
  char v60; // w10
  unsigned __int64 v61; // x10
  unsigned __int64 v62; // x8
  unsigned __int64 v63; // x8
  unsigned __int64 v64; // x8
  char v65; // w8
  unsigned __int64 v66; // x9
  int v67; // w8
  int v68; // w8
  int v69; // w8
  char v70; // w4
  unsigned __int8 *v71; // x8
  unsigned __int64 v72; // x9
  unsigned __int8 v73; // w10
  unsigned __int8 v74; // w12
  unsigned __int8 v75; // w13
  unsigned __int8 v76; // w14
  unsigned __int8 v77; // w15
  unsigned __int8 v78; // w16
  unsigned __int8 v79; // w17
  unsigned __int64 v80; // x10
  unsigned __int64 v81; // x22
  __int64 v82; // x21
  __int64 v83; // x20
  __int64 v84; // x7
  __int64 v85; // x6
  __int64 v86; // x5
  __int64 v87; // x4
  __int64 v88; // x3
  __int64 v89; // x2
  __int64 v90; // x1
  __int64 v91; // x0
  __int64 v92; // x17
  __int64 v93; // x16
  __int64 v94; // x15
  __int64 v95; // x14
  __int64 v96; // x13
  __int64 v97; // x12
  unsigned __int64 v98; // x10
  unsigned __int64 v99; // x24
  unsigned __int64 v100; // x12
  unsigned __int64 v101; // x24
  __int64 v102; // x13
  unsigned __int64 v103; // x24
  __int64 v104; // x14
  unsigned __int64 v105; // x24
  __int64 v106; // x15
  unsigned __int64 v107; // x24
  __int64 v108; // x16
  unsigned __int64 v109; // x24
  __int64 v110; // x17
  unsigned __int64 v111; // x24
  __int64 v112; // x0
  unsigned __int64 v113; // x24
  __int64 v114; // x1
  unsigned __int64 v115; // x24
  __int64 v116; // x2
  unsigned __int64 v117; // x24
  __int64 v118; // x3
  unsigned __int64 v119; // x24
  __int64 v120; // x4
  unsigned __int64 v121; // x24
  __int64 v122; // x5
  unsigned __int64 v123; // x24
  __int64 v124; // x6
  unsigned __int64 v125; // x24
  __int64 v126; // x7
  unsigned __int64 v127; // x24
  __int64 v128; // x20
  __int64 v129; // x21
  unsigned __int64 v130; // x22
  unsigned __int64 v131; // x24
  unsigned __int64 v132; // x25
  unsigned __int64 v133; // x13
  unsigned __int64 v134; // x14
  unsigned __int64 v135; // x15
  unsigned __int64 v136; // x16
  unsigned __int64 v137; // x17
  unsigned __int64 v138; // x0
  unsigned __int64 v139; // x1
  unsigned __int64 v140; // x2
  unsigned __int64 v141; // x3
  unsigned __int64 v142; // x4
  unsigned __int64 v143; // x5
  unsigned __int64 v144; // x6
  unsigned __int64 v145; // x7
  unsigned __int64 v146; // x20
  unsigned __int64 v147; // x21
  unsigned __int64 v148; // x24
  unsigned __int64 v149; // x22
  unsigned __int64 v150; // x24
  unsigned __int64 v151; // x24
  unsigned __int64 v152; // x24
  unsigned __int64 v153; // x24
  unsigned __int64 v154; // x24
  unsigned __int64 v155; // x24
  unsigned __int64 v156; // x24
  unsigned __int64 v157; // x24
  unsigned __int64 v158; // x24
  unsigned __int64 v159; // x24
  unsigned __int64 v160; // x24
  unsigned __int64 v161; // x24
  unsigned __int64 v162; // x24
  unsigned __int64 v163; // x24
  unsigned __int64 v164; // x24
  unsigned __int64 v165; // x24
  unsigned __int64 v166; // x25
  unsigned __int64 v167; // x25
  unsigned __int64 v168; // x25
  unsigned __int64 v169; // x25
  unsigned __int64 v170; // x25
  unsigned __int64 v171; // x25
  unsigned __int64 v172; // x25
  unsigned __int64 v173; // x25
  unsigned __int64 v174; // x25
  __int64 v175; // x25
  __int64 v176; // x25
  __int64 v177; // x25
  __int64 v178; // x25
  __int64 v179; // x25
  __int64 v180; // x25
  unsigned __int64 v181; // x26
  unsigned __int64 v182; // x12
  unsigned __int64 v183; // x13
  unsigned __int64 v184; // x14
  unsigned __int64 v185; // x15
  unsigned __int64 v186; // x16
  unsigned __int64 v187; // x17
  unsigned __int64 v188; // x0
  unsigned __int64 v189; // x1
  unsigned __int64 v190; // x2
  unsigned __int64 v191; // x3
  unsigned __int64 v192; // x4
  unsigned __int64 v193; // x5
  unsigned __int64 v194; // x6
  unsigned __int64 v195; // x7
  __int64 v196; // x20
  unsigned __int64 v197; // x9
  unsigned __int64 v198; // x8
  unsigned __int64 v199; // x12
  unsigned __int64 v200; // x14
  unsigned __int64 v201; // x17
  unsigned __int64 v202; // x1
  unsigned __int64 v203; // x4
  unsigned __int64 v204; // x5
  unsigned __int64 v205; // x6
  unsigned __int64 v206; // x3
  unsigned __int64 v207; // x2
  unsigned __int64 v208; // x0
  unsigned __int64 v209; // x16
  unsigned __int64 v210; // x15
  unsigned __int64 v211; // x13
  unsigned __int64 v212; // x10
  unsigned __int64 v213; // x9
  unsigned __int64 v214; // x8
  unsigned __int64 v215; // x12
  unsigned __int64 v216; // x14
  unsigned __int64 v217; // x17
  unsigned __int64 v218; // x1
  unsigned __int64 v219; // x4
  unsigned __int64 v220; // x5
  unsigned __int64 v221; // x6
  unsigned __int64 v222; // x3
  unsigned __int64 v223; // x2
  unsigned __int64 v224; // x0
  unsigned __int64 v225; // x16
  unsigned __int64 v226; // x15
  unsigned __int64 v227; // x13
  unsigned __int64 v228; // x10
  unsigned __int64 v229; // x9

  STACK[0xC48] = v0;
  STACK[0xC30] = v1;
  STACK[0xCC0] = &STACK[0xC20];
  STACK[0xCB8] = &STACK[0xBE0];
  if ( !v3 )
    goto LABEL_45;
  STACK[0xC28] = 0;
  STACK[0xC20] = *(v5 + 152);
  v25 = v2;
  v26 = v3;
  if ( v3 <= 0x3F )
    goto LABEL_10;
  STACK[0xD18] = &STACK[0xC28];
  STACK[0xE88] = v3 - 64;
  STACK[0xDE8] = (v3 - 64) >> 6;
  STACK[0xD28] = &STACK[0xC29];
  STACK[0xD50] = &STACK[0xC2A];
  STACK[0xD68] = &STACK[0xC2B];
  for ( LODWORD(STACK[0xF4C]) = 3; ; LODWORD(STACK[0xF4C]) = 4 )
  {
    v69 = STACK[0xF4C];
    LODWORD(STACK[0xFB4]) = STACK[0xF4C];
    if ( v69 - 1 < 3 )
    {
      STACK[0xD78] = &STACK[0xC2C];
      STACK[0xD88] = &STACK[0xC2D];
      STACK[0xD98] = &STACK[0xC2E];
      STACK[0xDA8] = &STACK[0xC2F];
      STACK[0xF50] = &STACK[0xC20];
      STACK[0xF58] = &STACK[0xBE0];
      STACK[0xF60] = &STACK[0xBF0];
      STACK[0xF68] = &STACK[0xC00];
      STACK[0xF70] = &STACK[0xC10];
      v42 = 0;
      v43 = 0;
      v44 = 0;
      v45 = 0;
      v46 = 0;
      v47 = 0;
      v48 = 0;
      v49 = 0;
      v50 = 0;
      v51 = v2;
      v52 = v4;
      goto LABEL_26;
    }
    v56 = STACK[0xEBC];
    LODWORD(STACK[0xF48]) = STACK[0xEBC];
    if ( v56 == 1 )
    {
      LOBYTE(STACK[0xE60]) = STACK[0xF10];
      LOBYTE(STACK[0xE54]) = STACK[0xF08];
      LOBYTE(STACK[0xE48]) = STACK[0xF00];
      LOBYTE(STACK[0xE3C]) = STACK[0xEF8];
      LOBYTE(STACK[0xE30]) = STACK[0xEF0];
      LOBYTE(STACK[0xE24]) = STACK[0xEE8];
      LOBYTE(STACK[0xE18]) = STACK[0xEE0];
      LOBYTE(STACK[0xE0C]) = STACK[0xED8];
      STACK[0xDD0] = STACK[0xF18];
      STACK[0xDB8] = STACK[0xF38];
      STACK[0xDB0] = STACK[0xF28];
      v41 = &v2[64 * STACK[0xDD0]];
      STACK[0xEC0] = v41;
      STACK[0xEC8] = v41 + 64;
      JUMPOUT(0x432990);
    }
    v65 = STACK[0xED6];
    LOBYTE(STACK[0xED7]) = STACK[0xED6];
    if ( (v65 & 1) != 0 )
    {
      v36 = &v2[64 * STACK[0xDD0]];
      v37 = *&STACK[0xBE0];
      v38 = *&STACK[0xBF0];
      v39 = *&STACK[0xC00];
      *(v36 + 3) = *&STACK[0xC10];
      *(v36 + 2) = v39;
      *(v36 + 1) = v38;
      *v36 = v37;
      v32 = STACK[0xE0C];
      v31 = STACK[0xE18];
      v30 = STACK[0xE24];
      v17 = STACK[0xE30];
      v18 = STACK[0xE3C];
      v19 = STACK[0xE48];
      v20 = STACK[0xE54];
      v21 = STACK[0xE60];
    }
    else
    {
      if ( STACK[0xEC0] < STACK[0xDB8] + 64 && STACK[0xDB8] < STACK[0xEC8]
        || STACK[0xEC0] < STACK[0xF50] && &STACK[0xBE0] < STACK[0xEC8] )
      {
        for ( i = 0; i != 64; ++i )
        {
          v59 = *(STACK[0xDB8] + i);
          v60 = *(&STACK[0xBE0] + i);
          v7[3780] = v60;
          v7[3776] = v59;
          *(STACK[0xDB0] + i) = v60 & ~v59 | v59 & ~v60;
        }
      }
      else
      {
        *STACK[0xDB0] = veorq_s8(*STACK[0xF58], *STACK[0xDB8]);
        *(STACK[0xDB0] + 16) = veorq_s8(*STACK[0xF60], *(STACK[0xDB8] + 16));
        *(STACK[0xDB0] + 32) = veorq_s8(*STACK[0xF68], *(STACK[0xDB8] + 32));
        *(STACK[0xDB0] + 48) = veorq_s8(*STACK[0xF70], *(STACK[0xDB8] + 48));
      }
      LOBYTE(STACK[0xE5C]) = *STACK[0xD18];
      LOBYTE(STACK[0xE50]) = STACK[0xC29];
      LOBYTE(STACK[0xE44]) = STACK[0xC2A];
      LOBYTE(STACK[0xE38]) = STACK[0xC2B];
      LOBYTE(STACK[0xE2C]) = STACK[0xC2C];
      v30 = STACK[0xC2D];
      LOBYTE(STACK[0xE20]) = STACK[0xC2D];
      v31 = STACK[0xC2E];
      LOBYTE(STACK[0xE14]) = STACK[0xC2E];
      v32 = STACK[0xC2F];
      LOBYTE(STACK[0xE08]) = STACK[0xC2F];
      v17 = STACK[0xE2C];
      v18 = STACK[0xE38];
      v19 = STACK[0xE44];
      v20 = STACK[0xE50];
      v21 = STACK[0xE5C];
    }
    LOBYTE(STACK[0xE58]) = v21;
    LOBYTE(STACK[0xE4C]) = v20;
    LOBYTE(STACK[0xE40]) = v19;
    LOBYTE(STACK[0xE34]) = v18;
    LOBYTE(STACK[0xE28]) = v17;
    LOBYTE(STACK[0xE1C]) = v30;
    LOBYTE(STACK[0xE10]) = v31;
    LOBYTE(STACK[0xE04]) = v32;
    for ( LODWORD(STACK[0xD0C]) = 3; ; LODWORD(STACK[0xD0C]) = 4 )
    {
      v34 = STACK[0xD0C];
      LODWORD(STACK[0xE64]) = STACK[0xD0C];
      LOBYTE(STACK[0xE7E]) = v34 - 1 < 3;
      LODWORD(STACK[0xE78]) = 2;
      v9 = STACK[0xE78];
      LODWORD(STACK[0xE80]) = STACK[0xE78];
      if ( v9 != 1 )
        break;
      LOBYTE(STACK[0xDDF]) = STACK[0xDE0] == STACK[0xDE8];
      STACK[0xDF0] = STACK[0xCD8];
      STACK[0xDF8] = STACK[0xCF8];
    }
    v10 = STACK[0xE7E];
    LOBYTE(STACK[0xE7F]) = STACK[0xE7E];
    if ( (v10 & 1) != 0 )
    {
      v54 = LOBYTE(STACK[0xE58]) + 1LL;
      LOBYTE(STACK[0xD10]) = v54;
      LOBYTE(STACK[0xD14]) = v54;
      *STACK[0xD18] = v54;
      v55 = LOBYTE(STACK[0xE4C]) + (v54 >> 8);
      LOBYTE(STACK[0xD20]) = v55;
      LOBYTE(STACK[0xD24]) = v55;
      *STACK[0xD28] = v55;
      STACK[0xD30] = LOBYTE(STACK[0xE40]) + (v55 >> 8);
      v62 = STACK[0xD30];
      STACK[0xD40] = STACK[0xD30];
      LOBYTE(STACK[0xD3C]) = v62;
      LOBYTE(STACK[0xD4C]) = v62;
      *STACK[0xD50] = v62;
      v63 = STACK[0xD30];
      STACK[0xD58] = STACK[0xD30];
      v64 = LOBYTE(STACK[0xE34]) + (v63 >> 8);
      LOBYTE(STACK[0xD60]) = v64;
      LOBYTE(STACK[0xD64]) = v64;
      *STACK[0xD68] = v64;
      v64 >>= 8;
      v27 = LOBYTE(STACK[0xE28]);
      STACK[0xE70] = v64;
      STACK[0xE68] = v27;
      LOBYTE(v64) = (v64 | v27) + (v64 & v27);
      LOBYTE(STACK[0xD70]) = v64;
      LOBYTE(STACK[0xD74]) = v64;
      *STACK[0xD78] = v64;
      JUMPOUT(0x4328B4);
    }
    LOBYTE(STACK[0xF14]) = STACK[0xD10];
    LOBYTE(STACK[0xF0C]) = STACK[0xD20];
    LOBYTE(STACK[0xF04]) = STACK[0xD3C];
    LOBYTE(STACK[0xEFC]) = STACK[0xD60];
    LOBYTE(STACK[0xEF4]) = STACK[0xD70];
    v44 = STACK[0xD80];
    LOBYTE(STACK[0xEEC]) = STACK[0xD80];
    v43 = STACK[0xD90];
    LOBYTE(STACK[0xEE4]) = STACK[0xD90];
    v42 = STACK[0xDA0];
    LOBYTE(STACK[0xEDC]) = STACK[0xDA0];
    STACK[0xF20] = STACK[0xDC8];
    v70 = STACK[0xDDF];
    LOBYTE(STACK[0xE03]) = STACK[0xDDF];
    v51 = STACK[0xDF0];
    STACK[0xF30] = STACK[0xDF0];
    v52 = STACK[0xDF8];
    STACK[0xF40] = STACK[0xDF8];
    LOBYTE(STACK[0xF78]) = v42;
    LOBYTE(STACK[0xF7C]) = v43;
    v7[3720] = v44;
    v45 = STACK[0xEF4];
    v7[3724] = STACK[0xEF4];
    v46 = STACK[0xEFC];
    v7[3728] = STACK[0xEFC];
    v47 = STACK[0xF04];
    v7[3732] = STACK[0xF04];
    v48 = STACK[0xF0C];
    v7[3736] = STACK[0xF0C];
    v49 = STACK[0xF14];
    v7[3740] = STACK[0xF14];
    v50 = STACK[0xF20];
    STACK[0xF98] = STACK[0xF20];
    STACK[0xFA0] = v51;
    STACK[0xFA8] = v52;
    if ( (v70 & 1) != 0 )
      break;
LABEL_26:
    STACK[0xF38] = v52;
    STACK[0xF28] = v51;
    STACK[0xF18] = v50;
    LOBYTE(STACK[0xF10]) = v49;
    LOBYTE(STACK[0xF08]) = v48;
    LOBYTE(STACK[0xF00]) = v47;
    LOBYTE(STACK[0xEF8]) = v46;
    LOBYTE(STACK[0xEF0]) = v45;
    LOBYTE(STACK[0xEE8]) = v44;
    LOBYTE(STACK[0xEE0]) = v43;
    LOBYTE(STACK[0xED8]) = v42;
    LODWORD(STACK[0xEBC]) = 1;
  }
  for ( LODWORD(STACK[0xE84]) = 3; ; LODWORD(STACK[0xE84]) = 4 )
  {
    v53 = STACK[0xE84];
    LODWORD(STACK[0xEB8]) = STACK[0xE84];
    if ( v53 - 1 >= 3 )
      break;
    v66 = STACK[0xE88] & 0x3F;
    STACK[0xCE8] = v66;
    LOBYTE(STACK[0xE97]) = v66 == 0;
    STACK[0xE98] = STACK[0xCD8];
    STACK[0xEA0] = v66;
    STACK[0xEA8] = STACK[0xCF8];
  }
  v24 = STACK[0xE97];
  LOBYTE(STACK[0xEB7]) = STACK[0xE97];
  v25 = STACK[0xE98];
  v26 = STACK[0xEA0];
  v4 = STACK[0xEA8];
  if ( (v24 & 1) != 0 )
    goto LABEL_45;
LABEL_10:
  STACK[0xCF0] = v4;
  STACK[0xCE0] = v26;
  STACK[0xCD0] = v25;
  LODWORD(STACK[0xCB4]) = 1;
  v33 = STACK[0xCB4];
  LODWORD(STACK[0xD00]) = STACK[0xCB4];
  if ( v33 + 1 < 3 )
  {
    STACK[0xC78] = STACK[0xCD0];
    STACK[0xC70] = STACK[0xCF0];
    STACK[0xC68] = STACK[0xCE0];
    JUMPOUT(0x430E40);
  }
  v22 = STACK[0xCCD];
  LOBYTE(STACK[0xCCF]) = STACK[0xCCD];
  if ( (v22 & 1) == 0 )
  {
    v58 = 0;
    if ( (STACK[0xCCE] & 1) != 0
      || (v61 = STACK[0xC78] + STACK[0xC68],
          (v58 = 0, STACK[0xC78] < STACK[0xC70] + STACK[0xC68] && STACK[0xC70] < v61)
       || STACK[0xC78] < &STACK[0xBE0] + STACK[0xC68] && &STACK[0xBE0] < v61) )
    {
      do
      {
LABEL_48:
        *(STACK[0xC78] + v58) = *(&STACK[0xBE0] + v58) ^ *(STACK[0xC70] + v58);
        ++v58;
      }
      while ( v58 != STACK[0xC68] );
      goto LABEL_45;
    }
    for ( LODWORD(STACK[0xC5C]) = 1; ; LODWORD(STACK[0xC5C]) = 2 )
    {
      v35 = STACK[0xC5C];
      LODWORD(STACK[0xCB0]) = STACK[0xC5C];
      if ( v35 == 1 )
      {
        STACK[0xC60] = STACK[0xC68] & 0xFFFFFFFFFFFFFFE0LL;
        v28 = 0;
      }
      else
      {
        v28 = STACK[0xC80];
        STACK[0xCA8] = STACK[0xC80];
        v40 = STACK[0xC8F];
        LOBYTE(STACK[0xCA7]) = STACK[0xC8F];
        if ( (v40 & 1) != 0 )
        {
          v58 = STACK[0xC60];
          if ( STACK[0xC68] != STACK[0xC60] )
            goto LABEL_48;
LABEL_45:
          for ( LODWORD(STACK[0xD04]) = 2; ; LODWORD(STACK[0xD04]) = 1 )
          {
            v67 = STACK[0xD04];
            LODWORD(STACK[0xD08]) = STACK[0xD04];
            v68 = v67 == 1 ? 2 : 1;
            if ( v68 != 1 )
              break;
          }
          v71 = v2 + 32;
          v72 = v3 - 32;
          *&STACK[0x23B0] = 0u;
          *&STACK[0x23C0] = 0u;
          *&STACK[0x23D0] = 0u;
          *&STACK[0x23E0] = 0u;
          *&STACK[0x23F0] = 0u;
          *&STACK[0x2400] = 0u;
          *&STACK[0x2410] = 0u;
          *&STACK[0x2420] = 0u;
          STACK[0x2430] = 0;
          STACK[0x24C0] = 0;
          STACK[0x2440] = *v2;
          STACK[0x2448] = v2[1];
          STACK[0x2450] = v2[2];
          v73 = v2[3];
          v74 = v2[4];
          STACK[0x2468] = v2[5];
          STACK[0x2470] = v2[6];
          v75 = v2[7];
          v76 = v2[8];
          STACK[0x2488] = v2[9];
          STACK[0x2490] = v2[10];
          v77 = v2[11];
          v78 = v2[12];
          STACK[0x24A8] = v2[13];
          STACK[0x24B0] = v2[14];
          v79 = v2[15];
          STACK[0x2458] = v73 & 0xF;
          STACK[0x2460] = v74 & 0xFC;
          STACK[0x2478] = v75 & 0xF;
          STACK[0x2480] = v76 & 0xFC;
          STACK[0x2498] = v77 & 0xF;
          STACK[0x24A0] = v78 & 0xFC;
          STACK[0x24B8] = v79 & 0xF;
          v80 = 5;
          LODWORD(v81) = 0;
          v82 = 0;
          v83 = 0;
          v84 = 0;
          v85 = 0;
          v86 = 0;
          v87 = 0;
          v88 = 0;
          v89 = 0;
          v90 = 0;
          v91 = 0;
          v92 = 0;
          v93 = 0;
          v94 = 0;
          v95 = 0;
          v96 = 0;
          if ( !v72 )
            goto LABEL_121;
          LOBYTE(v81) = 0;
          LODWORD(v82) = 0;
          v83 = 0;
          v84 = 0;
          v85 = 0;
          v86 = 0;
          v87 = 0;
          v88 = 0;
          v89 = 0;
          v90 = 0;
          v91 = 0;
          v92 = 0;
          v93 = 0;
          v94 = 0;
          v95 = 0;
          v96 = 0;
          v97 = 0;
          while ( 2 )
          {
            STACK[0x23A0] = 0;
            *&STACK[0x2390] = 0u;
            *&STACK[0x2380] = 0u;
            *&STACK[0x2370] = 0u;
            *&STACK[0x2360] = 0u;
            *&STACK[0x2350] = 0u;
            *&STACK[0x2340] = 0u;
            *&STACK[0x2330] = 0u;
            *&STACK[0x2320] = 0u;
            v98 = 0;
            do
            {
              *(&STACK[0x2320] + v98) = v71[v98];
              ++v98;
            }
            while ( v98 <= 0xF && v72 > v98 );
            *(&STACK[0x2320] + v98) = 1;
            v71 += v98;
            v99 = STACK[0x2320] + v97;
            v100 = (LOBYTE(STACK[0x2320]) + v97);
            STACK[0x23B0] = v100;
            v101 = v96 + (v99 >> 8) + STACK[0x2328];
            v102 = v101;
            STACK[0x23B8] = v101;
            v103 = v95 + (v101 >> 8) + STACK[0x2330];
            v104 = v103;
            STACK[0x23C0] = v103;
            v105 = v94 + (v103 >> 8) + STACK[0x2338];
            v106 = v105;
            STACK[0x23C8] = v105;
            v107 = v93 + (v105 >> 8) + STACK[0x2340];
            v108 = v107;
            STACK[0x23D0] = v107;
            v109 = v92 + (v107 >> 8) + STACK[0x2348];
            v110 = v109;
            STACK[0x23D8] = v109;
            v111 = v91 + (v109 >> 8) + STACK[0x2350];
            v112 = v111;
            STACK[0x23E0] = v111;
            v113 = v90 + (v111 >> 8) + STACK[0x2358];
            v114 = v113;
            STACK[0x23E8] = v113;
            v115 = v89 + (v113 >> 8) + STACK[0x2360];
            v116 = v115;
            STACK[0x23F0] = v115;
            v117 = v88 + (v115 >> 8) + STACK[0x2368];
            v118 = v117;
            STACK[0x23F8] = v117;
            v119 = v87 + (v117 >> 8) + STACK[0x2370];
            v120 = v119;
            STACK[0x2400] = v119;
            v121 = v86 + (v119 >> 8) + STACK[0x2378];
            v122 = v121;
            STACK[0x2408] = v121;
            v123 = v85 + (v121 >> 8) + STACK[0x2380];
            v124 = v123;
            STACK[0x2410] = v123;
            v125 = v84 + (v123 >> 8) + STACK[0x2388];
            v126 = v125;
            STACK[0x2418] = v125;
            v127 = v83 + (v125 >> 8) + STACK[0x2390];
            v128 = v127;
            STACK[0x2420] = v127;
            LODWORD(v127) = v82 + (v127 >> 8) + STACK[0x2398];
            v129 = v127;
            STACK[0x2428] = v127;
            v130 = (v81 + BYTE1(v127) + LODWORD(STACK[0x23A0]));
            STACK[0x2430] = v130;
            v131 = 0;
LABEL_83:
            *(v8 - 232 + 8 * v131) = 0;
            v132 = *(&STACK[0x2440] + v131) * v100;
            if ( !v131 )
            {
              v166 = v132 + 320 * STACK[0x24C0] * v102;
              goto LABEL_89;
            }
            v166 = v132 + *(&STACK[0x2440] + v131 - 1) * v102;
            if ( v131 == 1 )
            {
LABEL_89:
              v167 = v166 + 320 * *(&STACK[0x2440] + v131 + 15) * v104;
              goto LABEL_91;
            }
            v167 = v166 + *(&STACK[0x2440] + v131 - 2) * v104;
            if ( v131 <= 2 )
            {
LABEL_91:
              v168 = v167 + 320 * *(&STACK[0x2440] + v131 + 14) * v106;
              goto LABEL_93;
            }
            v168 = v167 + *(&STACK[0x2440] + v131 - 3) * v106;
            if ( v131 == 3 )
            {
LABEL_93:
              v169 = v168 + 320 * *(&STACK[0x2440] + v131 + 13) * v108;
              goto LABEL_95;
            }
            v169 = v168 + *(&STACK[0x2440] + v131 - 4) * v108;
            if ( v131 <= 4 )
            {
LABEL_95:
              v170 = v169 + 320 * *(&STACK[0x2440] + v131 + 12) * v110;
              goto LABEL_97;
            }
            v170 = v169 + *(&STACK[0x2440] + v131 - 5) * v110;
            if ( v131 == 5 )
            {
LABEL_97:
              v171 = v170 + 320 * *(&STACK[0x2440] + v131 + 11) * v112;
              goto LABEL_99;
            }
            v171 = v170 + *(&STACK[0x2440] + v131 - 6) * v112;
            if ( v131 <= 6 )
            {
LABEL_99:
              v172 = v171 + 320 * *(&STACK[0x2440] + v131 + 10) * v114;
              goto LABEL_101;
            }
            v172 = v171 + *(&STACK[0x2440] + v131 - 7) * v114;
            if ( v131 == 7 )
            {
LABEL_101:
              v173 = v172 + 320 * *(&STACK[0x2440] + v131 + 9) * v116;
              goto LABEL_103;
            }
            v173 = v172 + *(&STACK[0x2440] + v131 - 8) * v116;
            if ( v131 <= 8 )
            {
LABEL_103:
              v174 = v173 + 320 * *(&STACK[0x2440] + v131 + 8) * v118;
              goto LABEL_105;
            }
            v174 = v173 + *(&STACK[0x2440] + v131 - 9) * v118;
            if ( v131 == 9 )
            {
LABEL_105:
              v175 = v174 + 320 * *(&STACK[0x2440] + v131 + 7) * v120;
              goto LABEL_107;
            }
            v175 = v174 + *(&STACK[0x2440] + v131 - 10) * v120;
            if ( v131 <= 0xA )
            {
LABEL_107:
              v176 = v175 + 320 * *(&STACK[0x2440] + v131 + 6) * v122;
              goto LABEL_109;
            }
            v176 = v175 + *(&STACK[0x2440] + v131 - 11) * v122;
            if ( v131 == 11 )
            {
LABEL_109:
              v177 = v176 + 320 * *(&STACK[0x2440] + v131 + 5) * v124;
              goto LABEL_111;
            }
            v177 = v176 + *(&STACK[0x2440] + v131 - 12) * v124;
            if ( v131 <= 0xC )
            {
LABEL_111:
              v178 = v177 + 320 * *(&STACK[0x2440] + v131 + 4) * v126;
              goto LABEL_113;
            }
            v178 = v177 + *(&STACK[0x2440] + v131 - 13) * v126;
            if ( v131 == 13 )
            {
LABEL_113:
              v179 = v178 + 320 * *(&STACK[0x2440] + v131 + 3) * v128;
              goto LABEL_115;
            }
            v179 = v178 + *(&STACK[0x2440] + v131 - 14) * v128;
            if ( v131 <= 0xE )
            {
LABEL_115:
              v180 = v179 + 320 * *(&STACK[0x2440] + v131 + 2) * v129;
              goto LABEL_118;
            }
            v180 = v179 + *(&STACK[0x2440] + v131 - 15) * v129;
            if ( v131 == 15 )
LABEL_118:
              v181 = 320 * *(&STACK[0x2440] + v131 + 1);
            else
              v181 = *(&STACK[0x2440] + v131 - 16);
            *(v8 - 232 + 8 * v131++) = v180 + v181 * v130;
            if ( v131 == 17 )
            {
              *&STACK[0x2400] = v6[5];
              *&STACK[0x2410] = v6[6];
              *&STACK[0x2420] = v6[7];
              STACK[0x2430] = *(v8 - 104);
              *&STACK[0x23C0] = v6[1];
              *&STACK[0x23D0] = v6[2];
              *&STACK[0x23E0] = v6[3];
              *&STACK[0x23F0] = v6[4];
              *&STACK[0x23B0] = *v6;
              v133 = STACK[0x23B8] + (STACK[0x23B0] >> 8);
              v134 = STACK[0x23C0] + (v133 >> 8);
              v135 = STACK[0x23C8] + (v134 >> 8);
              v136 = STACK[0x23D0] + (v135 >> 8);
              v137 = STACK[0x23D8] + (v136 >> 8);
              v138 = STACK[0x23E0] + (v137 >> 8);
              v139 = STACK[0x23E8] + (v138 >> 8);
              v140 = STACK[0x23F0] + (v139 >> 8);
              v141 = STACK[0x23F8] + (v140 >> 8);
              v142 = STACK[0x2400] + (v141 >> 8);
              v143 = STACK[0x2408] + (v142 >> 8);
              v144 = STACK[0x2410] + (v143 >> 8);
              v145 = STACK[0x2418] + (v144 >> 8);
              v146 = STACK[0x2420] + (v145 >> 8);
              v147 = STACK[0x2428] + (v146 >> 8);
              v148 = STACK[0x2430] + (v147 >> 8);
              v149 = v148 & 3;
              v150 = 5 * (v148 >> 2) + STACK[0x23B0];
              v97 = v150;
              STACK[0x23B0] = v150;
              v151 = (v150 >> 8) + v133;
              v96 = v151;
              STACK[0x23B8] = v151;
              v152 = (v151 >> 8) + v134;
              v95 = v152;
              STACK[0x23C0] = v152;
              v153 = (v152 >> 8) + v135;
              v94 = v153;
              STACK[0x23C8] = v153;
              v154 = (v153 >> 8) + v136;
              v93 = v154;
              STACK[0x23D0] = v154;
              v155 = (v154 >> 8) + v137;
              v92 = v155;
              STACK[0x23D8] = v155;
              v156 = (v155 >> 8) + v138;
              v91 = v156;
              STACK[0x23E0] = v156;
              v157 = (v156 >> 8) + v139;
              v90 = v157;
              STACK[0x23E8] = v157;
              v158 = (v157 >> 8) + v140;
              v89 = v158;
              STACK[0x23F0] = v158;
              v159 = (v158 >> 8) + v141;
              v88 = v159;
              STACK[0x23F8] = v159;
              v160 = (v159 >> 8) + v142;
              v87 = v160;
              STACK[0x2400] = v160;
              v161 = (v160 >> 8) + v143;
              v86 = v161;
              STACK[0x2408] = v161;
              v162 = (v161 >> 8) + v144;
              v85 = v162;
              STACK[0x2410] = v162;
              v163 = (v162 >> 8) + v145;
              v84 = v163;
              STACK[0x2418] = v163;
              v164 = (v163 >> 8) + v146;
              v83 = v164;
              STACK[0x2420] = v164;
              v165 = (v164 >> 8) + v147;
              v82 = v165;
              STACK[0x2428] = v165;
              v72 -= v98;
              v81 = v149 + (v165 >> 8);
              STACK[0x2430] = v81;
              if ( v72 )
                continue;
              v80 = v97 + 5;
LABEL_121:
              *&STACK[0x22E0] = *&STACK[0x2400];
              *&STACK[0x22F0] = *&STACK[0x2410];
              *&STACK[0x2300] = *&STACK[0x2420];
              STACK[0x2310] = STACK[0x2430];
              *&STACK[0x22A0] = *&STACK[0x23C0];
              *&STACK[0x22B0] = *&STACK[0x23D0];
              *&STACK[0x22C0] = *&STACK[0x23E0];
              *&STACK[0x22D0] = *&STACK[0x23F0];
              *&STACK[0x2290] = *&STACK[0x23B0];
              v182 = v96 + (v80 >> 8);
              v183 = v95 + (v182 >> 8);
              v184 = v94 + (v183 >> 8);
              v185 = v93 + (v184 >> 8);
              v186 = v92 + (v185 >> 8);
              v187 = v91 + (v186 >> 8);
              v188 = v90 + (v187 >> 8);
              v189 = v89 + (v188 >> 8);
              v190 = v88 + (v189 >> 8);
              v191 = v87 + (v190 >> 8);
              v192 = v86 + (v191 >> 8);
              v193 = v85 + (v192 >> 8);
              v194 = v84 + (v193 >> 8);
              v195 = v83 + (v194 >> 8);
              v196 = v82 + (v195 >> 8);
              v197 = ((v81 + (v196 >> 8) + 252) >> 7) & 1;
              v198 = -v197;
              STACK[0x2408] = v192;
              STACK[0x2410] = v193;
              STACK[0x2418] = v194;
              STACK[0x2420] = v195;
              STACK[0x2428] = v196;
              STACK[0x2430] = (v81 + BYTE1(v196) - 4);
              STACK[0x23B0] = STACK[0x2290] & -v197 | v80 & ((((v81 + BYTE1(v196) - 4) & 0x80) != 0) - 1);
              STACK[0x23B8] = STACK[0x2298] & -v197 | v182 & ((((v81 + BYTE1(v196) - 4) & 0x80) != 0) - 1);
              STACK[0x23C0] = STACK[0x22A0] & -v197 | v183 & ((((v81 + BYTE1(v196) - 4) & 0x80) != 0) - 1);
              STACK[0x23C8] = STACK[0x22A8] & -v197 | v184 & ((((v81 + BYTE1(v196) - 4) & 0x80) != 0) - 1);
              STACK[0x23D0] = STACK[0x22B0] & -v197 | v185 & ((((v81 + BYTE1(v196) - 4) & 0x80) != 0) - 1);
              STACK[0x23D8] = STACK[0x22B8] & -v197 | v186 & ((((v81 + BYTE1(v196) - 4) & 0x80) != 0) - 1);
              STACK[0x23E0] = STACK[0x22C0] & -v197 | v187 & ((((v81 + BYTE1(v196) - 4) & 0x80) != 0) - 1);
              STACK[0x23E8] = STACK[0x22C8] & -v197 | v188 & ((((v81 + BYTE1(v196) - 4) & 0x80) != 0) - 1);
              STACK[0x23F0] = STACK[0x22D0] & -v197 | v189 & ((((v81 + BYTE1(v196) - 4) & 0x80) != 0) - 1);
              STACK[0x23F8] = STACK[0x22D8] & -v197 | v190 & ((((v81 + BYTE1(v196) - 4) & 0x80) != 0) - 1);
              STACK[0x2400] = STACK[0x22E0] & -v197-- | v191 & ((((v81 + BYTE1(v196) - 4) & 0x80) != 0) - 1);
              STACK[0x2408] = STACK[0x22E8] & v198 | v192 & v197;
              STACK[0x2410] = STACK[0x22F0] & v198 | v193 & v197;
              STACK[0x2418] = STACK[0x22F8] & v198 | v194 & v197;
              *&STACK[0x2420] = vbslq_s8(vdupq_n_s64(v198), *&STACK[0x2300], *&STACK[0x2420]);
              STACK[0x2430] = STACK[0x2310] & v198 | STACK[0x2430] & v197;
              v199 = v2[16];
              STACK[0x2320] = v199;
              v200 = v2[17];
              STACK[0x2328] = v200;
              v201 = v2[18];
              STACK[0x2330] = v201;
              v202 = v2[19];
              STACK[0x2338] = v202;
              v203 = v2[20];
              STACK[0x2340] = v203;
              v204 = v2[21];
              STACK[0x2348] = v204;
              v205 = v2[22];
              STACK[0x2350] = v205;
              v206 = v2[23];
              STACK[0x2358] = v206;
              v207 = v2[24];
              STACK[0x2360] = v207;
              v208 = v2[25];
              STACK[0x2368] = v208;
              v209 = v2[26];
              STACK[0x2370] = v209;
              v210 = v2[27];
              STACK[0x2378] = v210;
              v211 = v2[28];
              STACK[0x2380] = v211;
              v212 = v2[29];
              STACK[0x2388] = v212;
              v213 = v2[30];
              STACK[0x2390] = v213;
              v214 = v2[31];
              STACK[0x2398] = v214;
              STACK[0x23A0] = 0;
              v215 = STACK[0x23B0] + v199;
              STACK[0x23B0] = v215;
              v216 = STACK[0x23B8] + (v215 >> 8) + v200;
              STACK[0x23B8] = v216;
              v217 = STACK[0x23C0] + (v216 >> 8) + v201;
              STACK[0x23C0] = v217;
              v218 = STACK[0x23C8] + (v217 >> 8) + v202;
              STACK[0x23C8] = v218;
              v219 = STACK[0x23D0] + (v218 >> 8) + v203;
              STACK[0x23D0] = v219;
              v220 = STACK[0x23D8] + (v219 >> 8) + v204;
              STACK[0x23D8] = v220;
              v221 = STACK[0x23E0] + (v220 >> 8) + v205;
              STACK[0x23E0] = v221;
              v222 = STACK[0x23E8] + (v221 >> 8) + v206;
              STACK[0x23E8] = v222;
              v223 = STACK[0x23F0] + (v222 >> 8) + v207;
              STACK[0x23F0] = v223;
              v224 = STACK[0x23F8] + (v223 >> 8) + v208;
              STACK[0x23F8] = v224;
              v225 = STACK[0x2400] + (v224 >> 8) + v209;
              STACK[0x2400] = v225;
              v226 = STACK[0x2408] + (v225 >> 8) + v210;
              STACK[0x2408] = v226;
              v227 = STACK[0x2410] + (v226 >> 8) + v211;
              STACK[0x2410] = v227;
              v228 = STACK[0x2418] + (v227 >> 8) + v212;
              STACK[0x2418] = v228;
              v229 = STACK[0x2420] + (v228 >> 8) + v213;
              STACK[0x2420] = v229;
              LODWORD(v195) = LODWORD(STACK[0x2428]) + (v229 >> 8);
              v2[16] = v215;
              v2[17] = v216;
              v2[18] = v217;
              v2[19] = v218;
              v2[20] = v219;
              v2[21] = v220;
              v2[22] = v221;
              v2[23] = v222;
              v2[24] = v223;
              v2[25] = v224;
              v2[26] = v225;
              v2[27] = v226;
              v2[28] = v227;
              v2[29] = v228;
              v2[30] = v229;
              v2[31] = v214 + v195;
              *(v2 + 1) = 0;
              *v2 = 0;
              JUMPOUT(0x42EDBC);
            }
            goto LABEL_83;
          }
        }
      }
      v11 = (STACK[0xC70] + v28);
      v12 = veorq_s8(*(&STACK[0xBE0] + v28), *v11);
      v13 = veorq_s8(*(&STACK[0xBE0] + v28 + 16), v11[1]);
      v14 = (STACK[0xC78] + v28);
      *v14 = v12;
      v14[1] = v13;
      v15 = v28 + 32;
      STACK[0xC80] = v15;
      v16 = STACK[0xC60];
      STACK[0xC98] = STACK[0xC60];
      STACK[0xC90] = v15;
      LOBYTE(STACK[0xC8F]) = v15 == v16;
    }
  }
  v29 = 0;
  if ( (STACK[0xCCE] & 1) != 0
    || (v29 = 0, STACK[0xC78] < &STACK[0xBE0] + STACK[0xC68]) && &STACK[0xBE0] < STACK[0xC78] + STACK[0xC68] )
  {
    do
    {
      *(STACK[0xC78] + v29) = *(&STACK[0xBE0] + v29);
      ++v29;
    }
    while ( v29 != STACK[0xC68] );
    goto LABEL_45;
  }
  STACK[0xC50] = 0;
  return ((((&off_434514 + &byte_4) ^ STACK[0xC50]) + 2 * ((&off_434514 + &byte_4) & STACK[0xC50])))();
}
// 430A58: positive sp value 8 has been found
// 430E3C: control flows out of bounds to 430E40
// 4328B0: control flows out of bounds to 4328B4
// 43298C: control flows out of bounds to 432990
// 435598: control flows out of bounds to 42EDBC
// 430A54: too many cbuild loops
// 430A58: variable 'v0' is possibly undefined
// 430A5C: variable 'v1' is possibly undefined
// 430A70: variable 'v3' is possibly undefined
// 430B88: variable 'v4' is possibly undefined
// 432968: variable 'v2' is possibly undefined
// 4344AC: variable 'v5' is possibly undefined
// 434648: variable 'v7' is possibly undefined
// 434B84: variable 'v8' is possibly undefined
// 434BA4: variable 'v6' is possibly undefined
// 4: using guessed type char byte_4;
// 434514: using guessed type _UNKNOWN *__ptr32 off_434514;
