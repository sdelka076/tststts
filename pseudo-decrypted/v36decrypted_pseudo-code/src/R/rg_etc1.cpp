//
// Group: rg_etc1
// Total functions: 4
//

//----- (00000000001CE340) ----------------------------------------------------
__int64 rg_etc1::pack_etc1_block_init()
{
  __int64 i; // x8
  __int64 v1; // x14
  unsigned int v2; // w15
  int v3; // w17
  __int64 v4; // x16
  __int64 v5; // x0
  int v6; // w4
  unsigned int v7; // w1
  __int16 v8; // w3
  unsigned int v9; // w2
  int v10; // w5
  int v11; // w5
  unsigned int v12; // w6
  int v13; // w4
  unsigned int v14; // w1
  __int16 v15; // w3
  unsigned int v16; // w2
  int v17; // w5
  int v18; // w5
  unsigned int v19; // w6
  int v20; // w17
  __int64 v21; // x0
  __int64 v22; // x1
  int v23; // w5
  unsigned int v24; // w2
  __int16 v25; // w4
  unsigned int v26; // w3
  int v27; // w6
  int v28; // w6
  unsigned int v29; // w7
  int v30; // w5
  unsigned int v31; // w2
  __int16 v32; // w4
  unsigned int v33; // w3
  int v34; // w6
  int v35; // w6
  unsigned int v36; // w7
  int v37; // w17
  __int64 v38; // x0
  __int64 v39; // x1
  int v40; // w5
  unsigned int v41; // w2
  __int16 v42; // w4
  unsigned int v43; // w3
  int v44; // w6
  int v45; // w6
  unsigned int v46; // w7
  int v47; // w5
  unsigned int v48; // w2
  __int16 v49; // w4
  unsigned int v50; // w3
  int v51; // w6
  int v52; // w6
  unsigned int v53; // w7
  int v54; // w17
  __int64 v55; // x16
  __int64 result; // x0
  int v57; // w4
  unsigned int v58; // w1
  __int16 v59; // w3
  unsigned int v60; // w2
  int v61; // w5
  int v62; // w5
  unsigned int v63; // w6
  int v64; // w4
  unsigned int v65; // w1
  __int16 v66; // w3
  unsigned int v67; // w2
  int v68; // w5
  int v69; // w5
  unsigned int v70; // w6
  unsigned __int64 v71; // x8
  unsigned __int64 v72; // x13
  int v73; // w14
  int v74; // w13
  char *v75; // x15
  _OWORD v76[8]; // [xsp+0h] [xbp-80h]

  for ( i = 0; i != 2; ++i )
  {
    v1 = 0;
    if ( i )
      v2 = 32;
    else
      v2 = 16;
    do
    {
      v3 = rg_etc1::g_etc1_inten_tables[4 * v1];
      v4 = i + 2 * v1;
      v5 = 0;
      if ( i )
      {
        do
        {
          v6 = 0;
          v7 = 0;
          v8 = 0;
          v9 = -1;
          while ( 1 )
          {
            v10 = v3 + (v6 | (v7 >> 2));
            if ( v10 >= 255 )
              v10 = 255;
            v11 = (v10 & ~(v10 >> 31)) - v5;
            v12 = v11 >= 0 ? v11 : -v11;
            if ( v12 < v9 )
            {
              v9 = v12;
              v8 = v7;
              if ( !v11 )
                break;
            }
            ++v7;
            v6 += 8;
            if ( v7 >= v2 )
              goto LABEL_9;
          }
          LOWORD(v9) = 0;
          v8 = v7;
LABEL_9:
          *(&rg_etc1::g_etc1_inverse_lookup + 256 * v4 + v5++) = v8 | (v9 << 8);
        }
        while ( v5 != 256 );
      }
      else
      {
        do
        {
          v13 = 0;
          v14 = 0;
          v15 = 0;
          v16 = -1;
          while ( 1 )
          {
            v17 = v3 + (v13 | v14);
            if ( v17 >= 255 )
              v17 = 255;
            v18 = (v17 & ~(v17 >> 31)) - v5;
            v19 = v18 >= 0 ? v18 : -v18;
            if ( v19 < v16 )
            {
              v16 = v19;
              v15 = v14;
              if ( !v18 )
                break;
            }
            ++v14;
            v13 += 16;
            if ( v14 >= v2 )
              goto LABEL_20;
          }
          LOWORD(v16) = 0;
          v15 = v14;
LABEL_20:
          *(&rg_etc1::g_etc1_inverse_lookup + 256 * v4 + v5++) = v15 | (v16 << 8);
        }
        while ( v5 != 256 );
      }
      v20 = rg_etc1::g_etc1_inten_tables[4 * v1 + 1];
      v21 = v4 + 16;
      v22 = 0;
      if ( i )
      {
        do
        {
          v23 = 0;
          v24 = 0;
          v25 = 0;
          v26 = -1;
          while ( 1 )
          {
            v27 = v20 + (v23 | (v24 >> 2));
            if ( v27 >= 255 )
              v27 = 255;
            v28 = (v27 & ~(v27 >> 31)) - v22;
            v29 = v28 >= 0 ? v28 : -v28;
            if ( v29 < v26 )
            {
              v26 = v29;
              v25 = v24;
              if ( !v28 )
                break;
            }
            ++v24;
            v23 += 8;
            if ( v24 >= v2 )
              goto LABEL_33;
          }
          LOWORD(v26) = 0;
          v25 = v24;
LABEL_33:
          *(&rg_etc1::g_etc1_inverse_lookup + 256 * v21 + v22++) = v25 | (v26 << 8);
        }
        while ( v22 != 256 );
      }
      else
      {
        do
        {
          v30 = 0;
          v31 = 0;
          v32 = 0;
          v33 = -1;
          while ( 1 )
          {
            v34 = v20 + (v30 | v31);
            if ( v34 >= 255 )
              v34 = 255;
            v35 = (v34 & ~(v34 >> 31)) - v22;
            v36 = v35 >= 0 ? v35 : -v35;
            if ( v36 < v33 )
            {
              v33 = v36;
              v32 = v31;
              if ( !v35 )
                break;
            }
            ++v31;
            v30 += 16;
            if ( v31 >= v2 )
              goto LABEL_44;
          }
          LOWORD(v33) = 0;
          v32 = v31;
LABEL_44:
          *(&rg_etc1::g_etc1_inverse_lookup + 256 * v21 + v22++) = v32 | (v33 << 8);
        }
        while ( v22 != 256 );
      }
      v37 = rg_etc1::g_etc1_inten_tables[4 * v1 + 2];
      v38 = v4 + 32;
      v39 = 0;
      if ( i )
      {
        do
        {
          v40 = 0;
          v41 = 0;
          v42 = 0;
          v43 = -1;
          while ( 1 )
          {
            v44 = v37 + (v40 | (v41 >> 2));
            if ( v44 >= 255 )
              v44 = 255;
            v45 = (v44 & ~(v44 >> 31)) - v39;
            v46 = v45 >= 0 ? v45 : -v45;
            if ( v46 < v43 )
            {
              v43 = v46;
              v42 = v41;
              if ( !v45 )
                break;
            }
            ++v41;
            v40 += 8;
            if ( v41 >= v2 )
              goto LABEL_57;
          }
          LOWORD(v43) = 0;
          v42 = v41;
LABEL_57:
          *(&rg_etc1::g_etc1_inverse_lookup + 256 * v38 + v39++) = v42 | (v43 << 8);
        }
        while ( v39 != 256 );
      }
      else
      {
        do
        {
          v47 = 0;
          v48 = 0;
          v49 = 0;
          v50 = -1;
          while ( 1 )
          {
            v51 = v37 + (v47 | v48);
            if ( v51 >= 255 )
              v51 = 255;
            v52 = (v51 & ~(v51 >> 31)) - v39;
            v53 = v52 >= 0 ? v52 : -v52;
            if ( v53 < v50 )
            {
              v50 = v53;
              v49 = v48;
              if ( !v52 )
                break;
            }
            ++v48;
            v47 += 16;
            if ( v48 >= v2 )
              goto LABEL_68;
          }
          LOWORD(v50) = 0;
          v49 = v48;
LABEL_68:
          *(&rg_etc1::g_etc1_inverse_lookup + 256 * v38 + v39++) = v49 | (v50 << 8);
        }
        while ( v39 != 256 );
      }
      v54 = rg_etc1::g_etc1_inten_tables[4 * v1 + 3];
      v55 = v4 + 48;
      result = 0;
      if ( i )
      {
        do
        {
          v57 = 0;
          v58 = 0;
          v59 = 0;
          v60 = -1;
          while ( 1 )
          {
            v61 = v54 + (v57 | (v58 >> 2));
            if ( v61 >= 255 )
              v61 = 255;
            v62 = (v61 & ~(v61 >> 31)) - result;
            v63 = v62 >= 0 ? v62 : -v62;
            if ( v63 < v60 )
            {
              v60 = v63;
              v59 = v58;
              if ( !v62 )
                break;
            }
            ++v58;
            v57 += 8;
            if ( v58 >= v2 )
              goto LABEL_81;
          }
          LOWORD(v60) = 0;
          v59 = v58;
LABEL_81:
          *(&rg_etc1::g_etc1_inverse_lookup + 256 * v55 + result++) = v59 | (v60 << 8);
        }
        while ( result != 256 );
      }
      else
      {
        do
        {
          v64 = 0;
          v65 = 0;
          v66 = 0;
          v67 = -1;
          while ( 1 )
          {
            v68 = v54 + (v64 | v65);
            if ( v68 >= 255 )
              v68 = 255;
            v69 = (v68 & ~(v68 >> 31)) - result;
            v70 = v69 >= 0 ? v69 : -v69;
            if ( v70 < v67 )
            {
              v67 = v70;
              v66 = v65;
              if ( !v69 )
                break;
            }
            ++v65;
            v64 += 16;
            if ( v65 >= v2 )
              goto LABEL_92;
          }
          LOWORD(v67) = 0;
          v66 = v65;
LABEL_92:
          *(&rg_etc1::g_etc1_inverse_lookup + 256 * v55 + result++) = v66 | (v67 << 8);
        }
        while ( result != 256 );
      }
      ++v1;
    }
    while ( v1 != 8 );
  }
  v76[0] = xmmword_B99690;
  v76[1] = xmmword_B996A0;
  v76[4] = xmmword_B996D0;
  v76[5] = xmmword_B996E0;
  v71 = 0;
  v76[2] = xmmword_B996B0;
  v76[3] = xmmword_B996C0;
  v76[6] = xmmword_B996F0;
  v76[7] = xmmword_B99700;
  do
  {
    v72 = v71 + 1;
    if ( v71 >= 0x107 )
      v73 = 263;
    else
      v73 = v71;
    if ( v72 >= 0x107 )
      LODWORD(v72) = 263;
    if ( v73 <= 8 )
      v73 = 8;
    if ( v72 <= 8 )
      LODWORD(v72) = 8;
    v74 = *(v76 + ((31 * v72 - 120 + ((31 * v72 - 120) >> 8)) >> 8));
    v75 = &rg_etc1::g_quant5_tab + v71;
    v71 += 2LL;
    *v75 = *(v76 + ((31 * v73 - 120 + ((31 * v73 - 120) >> 8)) >> 8));
    v75[1] = v74;
  }
  while ( v71 != 272 );
  return result;
}
// B99690: using guessed type __int128 xmmword_B99690;
// B996A0: using guessed type __int128 xmmword_B996A0;
// B996B0: using guessed type __int128 xmmword_B996B0;
// B996C0: using guessed type __int128 xmmword_B996C0;
// B996D0: using guessed type __int128 xmmword_B996D0;
// B996E0: using guessed type __int128 xmmword_B996E0;
// B996F0: using guessed type __int128 xmmword_B996F0;
// B99700: using guessed type __int128 xmmword_B99700;
// DA679C: using guessed type _DWORD rg_etc1::g_etc1_inten_tables[32];

//----- (0000000000256534) ----------------------------------------------------
unsigned __int64 __fastcall rg_etc1::pack_etc1_block(__int64 a1, int *a2, __int64 *a3)
{
  int v3; // w16
  _OWORD *v4; // x26
  __int64 v5; // x15
  unsigned int v6; // w2
  unsigned __int16 *v7; // x17
  __int64 v8; // x11
  __int64 v9; // x13
  unsigned int v10; // w14
  unsigned __int16 v11; // w2
  unsigned __int16 *v12; // x17
  unsigned __int16 v13; // t1
  char v14; // w10
  char v15; // w9
  unsigned __int64 v16; // x8
  unsigned __int16 *v17; // x12
  int v18; // w0
  unsigned int v19; // w14
  __int128 v20; // q0
  __int64 v21; // x8
  int *v22; // x10
  int v23; // w14
  int v24; // w15
  __int64 v25; // x16
  int v26; // w17
  char *v27; // x14
  __int64 v28; // x17
  int v29; // w0
  __int64 v30; // x0
  int v31; // w3
  __int64 v32; // x4
  int v33; // w1
  int v34; // w1
  __int64 v35; // x4
  int v36; // w15
  int v37; // w15
  __int64 v38; // x3
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x4
  int v42; // w1
  int v43; // w1
  __int64 v44; // x3
  int v45; // w15
  int v46; // w15
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x4
  __int64 v50; // x1
  unsigned int i; // w16
  int v52; // w19
  unsigned __int64 v53; // x20
  _BOOL4 v54; // w21
  bool v55; // w22
  __int128 *v56; // x8
  __int128 v57; // q0
  _DWORD *v58; // x8
  unsigned __int8 v59; // w3
  _BOOL4 v60; // w14
  __int64 v61; // x15
  __int64 v62; // x12
  unsigned int v63; // w10
  unsigned int v64; // w11
  char v65; // w8
  char v66; // w9
  unsigned int v67; // w28
  _DWORD *v68; // x16
  __int64 v69; // x17
  __int64 v70; // x1
  __int64 v71; // x2
  int v72; // w4
  int v73; // w13
  int v74; // w5
  _WORD *v75; // x13
  unsigned int v76; // w7
  int v77; // w5
  __int16 *v78; // x6
  char *v79; // x13
  unsigned int v80; // w23
  unsigned int v81; // w30
  unsigned int v82; // w13
  char *v83; // x13
  char *v84; // x0
  unsigned int v85; // w13
  unsigned int v86; // w30
  unsigned int v87; // w23
  __int64 v88; // x14
  __int64 v89; // x13
  int v90; // w8
  void *v91; // x9
  unsigned __int64 *v92; // x23
  unsigned __int64 v93; // x8
  int v94; // w8
  void *v95; // x9
  bool v96; // cc
  _DWORD *v97; // x9
  char v98; // w9
  char v99; // w8
  _BYTE *v100; // x17
  char v101; // w9
  char v102; // w8
  int v103; // w13
  int v104; // w12
  int v105; // w11
  char v106; // w10
  unsigned __int8 v107; // w9
  int v108; // w10
  unsigned __int8 v109; // w11
  unsigned int v110; // w12
  int v111; // w15
  char v112; // w11
  int v113; // w10
  int v114; // w14
  unsigned __int8 v115; // w13
  unsigned __int8 v116; // w9
  unsigned __int8 v117; // w11
  int v118; // w10
  int v119; // w12
  int v120; // w9
  int v121; // w14
  int v122; // w11
  int v123; // w10
  unsigned int v124; // w13
  int v125; // w10
  int v126; // w13
  int v127; // w11
  int v128; // w12
  int v129; // w10
  int v130; // w11
  __int64 v131; // x9
  int v132; // w14
  __int64 v133; // x12
  unsigned int v134; // w13
  int v135; // w15
  int v136; // w11
  unsigned __int8 v137; // w9
  int v138; // w10
  unsigned __int8 v139; // w11
  unsigned int v140; // w12
  int v141; // w15
  char v142; // w11
  int v143; // w10
  int v144; // w14
  unsigned __int8 v145; // w13
  unsigned __int8 v146; // w9
  unsigned __int8 v147; // w11
  int v148; // w10
  int v149; // w12
  int v150; // w9
  int v151; // w14
  int v152; // w11
  int v153; // w10
  unsigned int v154; // w13
  int v155; // w10
  int v156; // w13
  int v157; // w11
  int v158; // w12
  int v159; // w10
  int v160; // w11
  unsigned __int8 v161; // w16
  unsigned __int8 v162; // w11
  unsigned int v163; // w10
  unsigned int v164; // w8
  unsigned int v165; // w9
  int v167; // t1
  char *v168; // x3
  unsigned int v169; // w5
  unsigned int v170; // w4
  unsigned int v171; // w3
  unsigned __int16 *v172; // x17
  unsigned __int16 *v173; // x0
  unsigned __int16 *v174; // x0
  unsigned __int16 v175; // w2
  unsigned __int16 v176; // t1
  int v177; // t1
  char *v178; // x3
  unsigned int v179; // w5
  unsigned int v180; // w4
  unsigned int v181; // w3
  unsigned int v182; // w1
  unsigned __int16 *v183; // x0
  unsigned __int16 *v184; // x0
  unsigned __int16 v185; // w2
  unsigned __int16 v186; // t1
  int v187; // w15
  int v188; // t1
  char *v189; // x3
  unsigned int v190; // w5
  unsigned int v191; // w4
  unsigned int v192; // w3
  unsigned int v193; // w15
  __int16 v194; // w11
  char v195; // w8
  unsigned int v196; // w1
  unsigned __int16 v197; // w2
  unsigned __int16 *v198; // x17
  unsigned __int16 v199; // t1
  int v200; // w0
  int v201; // t1
  char *v202; // x3
  unsigned int v203; // w5
  unsigned int v204; // w4
  unsigned int v205; // w3
  unsigned __int16 *v206; // x17
  unsigned __int16 *v207; // x0
  unsigned __int16 *v208; // x0
  unsigned __int16 v209; // w2
  unsigned __int16 v210; // t1
  int v211; // t1
  char *v212; // x3
  unsigned int v213; // w5
  unsigned int v214; // w4
  unsigned int v215; // w3
  unsigned int v216; // w2
  unsigned __int16 *v217; // x0
  unsigned __int16 *v218; // x0
  unsigned __int16 v219; // w3
  unsigned __int16 v220; // t1
  int v221; // w1
  int v222; // t1
  char *v223; // x4
  unsigned int v224; // w6
  unsigned int v225; // w5
  unsigned int v226; // w4
  unsigned int v227; // w1
  unsigned __int16 v228; // w2
  unsigned __int16 *v229; // x17
  unsigned __int16 v230; // t1
  int v231; // w0
  int v232; // t1
  char *v233; // x3
  unsigned int v234; // w5
  unsigned int v235; // w4
  unsigned int v236; // w3
  unsigned __int16 *v237; // x17
  unsigned __int16 v238; // w1
  unsigned __int16 *v239; // x17
  unsigned __int16 v240; // t1
  int v241; // t1
  char *v242; // x2
  unsigned int v243; // w4
  unsigned int v244; // w3
  unsigned int v245; // w2
  unsigned int v246; // w17
  unsigned __int16 v247; // w0
  unsigned __int16 *v248; // x12
  unsigned __int16 v249; // t1
  int v250; // w13
  int v251; // t1
  char *v252; // x1
  unsigned int v253; // w3
  unsigned int v254; // w2
  unsigned int v255; // w1
  __int64 v257; // [xsp+18h] [xbp-348h]
  int v258; // [xsp+20h] [xbp-340h]
  char v259; // [xsp+24h] [xbp-33Ch]
  __int64 v260; // [xsp+28h] [xbp-338h]
  int v261; // [xsp+30h] [xbp-330h]
  char v262; // [xsp+34h] [xbp-32Ch]
  unsigned __int64 v263; // [xsp+38h] [xbp-328h]
  _OWORD *v264; // [xsp+58h] [xbp-308h]
  unsigned __int64 v265; // [xsp+60h] [xbp-300h]
  unsigned int v266; // [xsp+6Ch] [xbp-2F4h]
  bool v267; // [xsp+70h] [xbp-2F0h]
  unsigned int v268; // [xsp+74h] [xbp-2ECh]
  __int64 v269; // [xsp+78h] [xbp-2E8h] BYREF
  int v270; // [xsp+80h] [xbp-2E0h]
  __int128 *v271; // [xsp+88h] [xbp-2D8h]
  bool v272; // [xsp+90h] [xbp-2D0h]
  void *v273; // [xsp+98h] [xbp-2C8h]
  __int64 v274; // [xsp+A0h] [xbp-2C0h]
  char v275; // [xsp+A8h] [xbp-2B8h]
  __int128 v276; // [xsp+B0h] [xbp-2B0h] BYREF
  __int128 v277; // [xsp+C0h] [xbp-2A0h]
  __int64 v278; // [xsp+D8h] [xbp-288h] BYREF
  _DWORD v279[2]; // [xsp+E0h] [xbp-280h] BYREF
  unsigned int v280; // [xsp+E8h] [xbp-278h]
  char *v281; // [xsp+F0h] [xbp-270h]
  char v282; // [xsp+F8h] [xbp-268h]
  __int64 v283; // [xsp+100h] [xbp-260h]
  int v284; // [xsp+108h] [xbp-258h]
  int v285; // [xsp+10Ch] [xbp-254h]
  unsigned int v286; // [xsp+110h] [xbp-250h]
  __int64 *v287; // [xsp+118h] [xbp-248h]
  char v288; // [xsp+120h] [xbp-240h]
  unsigned __int64 v289; // [xsp+128h] [xbp-238h]
  __int64 v290; // [xsp+130h] [xbp-230h]
  size_t v291; // [xsp+138h] [xbp-228h]
  void *v292; // [xsp+140h] [xbp-220h]
  bool v293; // [xsp+148h] [xbp-218h]
  char v294; // [xsp+150h] [xbp-210h] BYREF
  __int64 v295; // [xsp+158h] [xbp-208h] BYREF
  __int64 v296; // [xsp+160h] [xbp-200h] BYREF
  __int64 v297; // [xsp+168h] [xbp-1F8h]
  int v298; // [xsp+170h] [xbp-1F0h]
  int v299; // [xsp+174h] [xbp-1ECh]
  int v300; // [xsp+178h] [xbp-1E8h]
  unsigned __int8 *v301; // [xsp+180h] [xbp-1E0h]
  char v302; // [xsp+188h] [xbp-1D8h]
  __int64 v303; // [xsp+190h] [xbp-1D0h]
  int v304; // [xsp+198h] [xbp-1C8h]
  int v305; // [xsp+19Ch] [xbp-1C4h]
  int v306; // [xsp+1A0h] [xbp-1C0h]
  unsigned __int8 *v307; // [xsp+1A8h] [xbp-1B8h]
  char v308; // [xsp+1B0h] [xbp-1B0h]
  unsigned __int8 v309; // [xsp+1B8h] [xbp-1A8h] BYREF
  unsigned __int8 v310; // [xsp+1B9h] [xbp-1A7h]
  unsigned __int8 v311; // [xsp+1BAh] [xbp-1A6h]
  unsigned __int8 v312; // [xsp+1BBh] [xbp-1A5h]
  unsigned __int8 v313; // [xsp+1BCh] [xbp-1A4h]
  unsigned __int8 v314; // [xsp+1BDh] [xbp-1A3h]
  unsigned __int8 v315; // [xsp+1BEh] [xbp-1A2h]
  unsigned __int8 v316; // [xsp+1BFh] [xbp-1A1h]
  unsigned __int8 v317; // [xsp+1C0h] [xbp-1A0h] BYREF
  unsigned __int8 v318; // [xsp+1C1h] [xbp-19Fh]
  unsigned __int8 v319; // [xsp+1C2h] [xbp-19Eh]
  unsigned __int8 v320; // [xsp+1C3h] [xbp-19Dh]
  unsigned __int8 v321; // [xsp+1C4h] [xbp-19Ch]
  unsigned __int8 v322; // [xsp+1C5h] [xbp-19Bh]
  unsigned __int8 v323; // [xsp+1C6h] [xbp-19Ah]
  unsigned __int8 v324; // [xsp+1C7h] [xbp-199h]
  _QWORD v325[21]; // [xsp+1C8h] [xbp-198h] BYREF
  char v326; // [xsp+270h] [xbp-F0h]
  __int64 v327; // [xsp+280h] [xbp-E0h]
  char v328; // [xsp+288h] [xbp-D8h]
  __int64 v329; // [xsp+290h] [xbp-D0h]
  char v330; // [xsp+298h] [xbp-C8h]
  __int64 v331; // [xsp+2A8h] [xbp-B8h]
  char v332; // [xsp+2B0h] [xbp-B0h]
  _OWORD v333[2]; // [xsp+2C0h] [xbp-A0h] BYREF
  _OWORD v334[3]; // [xsp+2E0h] [xbp-80h] BYREF

  v3 = *a2;
  v4 = a2;
  if ( a2[15] != *a2
    || a2[14] != v3
    || a2[13] != v3
    || a2[12] != v3
    || a2[11] != v3
    || a2[10] != v3
    || a2[9] != v3
    || a2[8] != v3
    || a2[7] != v3
    || a2[6] != v3
    || a2[5] != v3
    || a2[4] != v3
    || a2[3] != v3
    || a2[2] != v3
    || a2[1] != v3 )
  {
    if ( *(a3 + 4) )
    {
      *&v20 = -1;
      *(&v20 + 1) = -1;
      v21 = 0;
      v22 = a2 + 15;
      v334[0] = v20;
      v334[1] = v20;
      v333[0] = v20;
      v333[1] = v20;
      while ( 1 )
      {
        v23 = byte_11EF198[v3];
        *(v333 + v21) = v23;
        v24 = v3 - v23;
        v25 = *(v22 + v21 - 56);
        v26 = byte_11EF198[v25 + ((7 * v24) >> 4)];
        v27 = v334 + v21;
        *(v27 - 28) = v26;
        LODWORD(v25) = v25 - v26;
        v28 = *(v22 + v21 - 52);
        v29 = byte_11EF198[v28 + ((7 * v25) >> 4)];
        *(v27 - 24) = v29;
        LODWORD(v28) = v28 - v29;
        v30 = *(v22 + v21 - 48);
        v31 = byte_11EF198[v30 + ((7 * v28) >> 4)];
        *(v27 - 20) = v31;
        v32 = *(v22 + v21 - 44);
        LODWORD(v30) = v30 - v31;
        v33 = byte_11EF198[v32 + ((3 * v25 + 5 * v24) >> 4)];
        *(v27 - 16) = v33;
        v34 = v32 - v33;
        v35 = *(v22 + v21 - 40);
        v36 = byte_11EF198[v35 + ((5 * v25 + v24 + 3 * v28 + 7 * v34) >> 4)];
        *(v27 - 12) = v36;
        v37 = v35 - v36;
        v38 = *(v22 + v21 - 36);
        LODWORD(v25) = byte_11EF198[v38 + ((5 * v28 + v25 + 3 * v30 + 7 * v37) >> 4)];
        *(v27 - 8) = v25;
        LODWORD(v25) = v38 - v25;
        v39 = *(v22 + v21 - 32);
        LODWORD(v28) = byte_11EF198[v39 + ((5 * v30 + v28 + 7 * v25) >> 4)];
        *(v27 - 4) = v28;
        v40 = *(v22 + v21 - 28);
        LODWORD(v30) = byte_11EF198[v40 + ((3 * v37 + 5 * v34) >> 4)];
        LODWORD(v28) = v39 - v28;
        *v27 = v30;
        LODWORD(v30) = v40 - v30;
        v41 = *(v22 + v21 - 24);
        v42 = byte_11EF198[v41 + ((5 * v37 + v34 + 3 * v25 + 7 * v30) >> 4)];
        v27[4] = v42;
        v43 = v41 - v42;
        v44 = *(v22 + v21 - 20);
        v45 = byte_11EF198[v44 + ((5 * v25 + v37 + 3 * v28 + 7 * v43) >> 4)];
        v27[8] = v45;
        v46 = v44 - v45;
        v47 = *(v22 + v21 - 16);
        LODWORD(v25) = byte_11EF198[v47 + ((5 * v28 + v25 + 7 * v46) >> 4)];
        v27[12] = v25;
        v48 = *(v22 + v21 - 12);
        LODWORD(v28) = byte_11EF198[v48 + ((3 * v43 + 5 * v30) >> 4)];
        LODWORD(v25) = v47 - v25;
        v27[16] = v28;
        LODWORD(v28) = v48 - v28;
        v49 = *(v22 + v21 - 8);
        LODWORD(v28) = byte_11EF198[v49 + ((5 * v43 + v30 + 3 * v46 + 7 * v28) >> 4)];
        LODWORD(v30) = 5 * v46 + v43 + 3 * v25;
        v27[20] = v28;
        v50 = *(v22 + v21 - 4);
        LODWORD(v28) = byte_11EF198[v50 + ((v30 + 7 * (v49 - v28)) >> 4)];
        v27[24] = v28;
        v27[28] = byte_11EF198[*(v22 + v21) + ((5 * v25 + v46 + 7 * (v50 - v28)) >> 4)];
        if ( v21 == 2 )
          break;
        LOBYTE(v3) = *(v22 + v21++ - 59);
      }
      v4 = v333;
    }
    v262 = v302;
    v261 = v299;
    v287 = &v295;
    v301 = &v309;
    v260 = v297;
    v263 = 0;
    v326 = 0;
    v328 = 0;
    v329 = 0;
    v330 = 0;
    v332 = 0;
    v325[16] = 0;
    v325[0] = 0;
    v325[1] = 0;
    v325[20] = 0;
    v325[17] = 0;
    v259 = v308;
    v327 = -1;
    v331 = -1;
    v300 = 8;
    v306 = 8;
    v280 = 8;
    v281 = &v294;
    v286 = 8;
    LODWORD(v291) = 8;
    v307 = &v317;
    v292 = &v296;
    v258 = v305;
    v269 = *a3;
    v266 = 0;
    v257 = v303;
    v273 = &ZZN7rg_etc114etc1_optimizer6params22clear_optimizer_paramsEvE20s_default_scan_delta;
    v272 = 0;
    v275 = 0;
    v270 = 8;
    v271 = &v276;
    v274 = 1;
    v264 = v4;
    v265 = -1;
    while ( 1 )
    {
      for ( i = 0; i != 2; ++i )
      {
        v52 = 0;
        v53 = 0;
        v54 = i == 0;
        v267 = i != 0;
        v268 = i;
        v55 = 1;
        while ( 1 )
        {
          if ( v266 )
          {
            v56 = (v4 + 4 * (8 * v52));
            v57 = v56[1];
            v276 = *v56;
            v277 = v57;
          }
          else
          {
            v58 = v4 + (2 * v52);
            LODWORD(v276) = *v58;
            DWORD1(v276) = v58[4];
            DWORD2(v276) = v58[8];
            HIDWORD(v276) = v58[12];
            LODWORD(v277) = v58[1];
            DWORD1(v277) = v58[5];
            *(&v277 + 1) = __PAIR64__(v58[13], v58[9]);
          }
          v289 = -1;
          if ( v269 < 1 )
            goto LABEL_85;
          if ( !(v52 | i) )
            goto LABEL_85;
          v59 = v276;
          if ( HIDWORD(v277) != v276
            || DWORD2(v277) != v276
            || DWORD1(v277) != v276
            || v277 != v276
            || HIDWORD(v276) != v276
            || DWORD2(v276) != v276
            || DWORD1(v276) != v276 )
          {
            goto LABEL_85;
          }
          v60 = i != 0 || v52 == 0;
          LOBYTE(v61) = BYTE1(v276);
          v62 = 0;
          v63 = 0;
          v64 = 0;
          v65 = 0;
          v66 = 0;
          v67 = -1;
          v68 = v60 ? 0LL : v279;
          LODWORD(v69) = 1;
          while ( 2 )
          {
            v70 = v69;
            v69 = rg_etc1::pack_etc1_block_solid_color_constrained(rg_etc1::etc1_optimizer::results &,unsigned int,unsigned char const*,rg_etc1::etc1_pack_params &,bool,rg_etc1::color_quad_u8 const*)::s_next_comp[v62 + 1];
            v71 = v61;
            v61 = *(&v276 + v69);
            v72 = -1;
            while ( 2 )
            {
              v73 = v72 + v59;
              if ( v73 >= 255 )
                v73 = 255;
              v74 = v73 & ~(v73 >> 31);
              if ( v74 )
              {
                if ( v74 == 255 )
                  v75 = &unk_1016D92;
                else
                  v75 = (&rg_etc1::g_color8_to_etc_block_config_1_to_254 + 24 * v74 - 24);
              }
              else
              {
                v75 = &rg_etc1::g_color8_to_etc_block_config_0_255;
              }
              LOWORD(v76) = *v75;
              v77 = (v74 - v59) * (v74 - v59);
              v78 = v75 + 1;
              if ( !v60 )
              {
                while ( 1 )
                {
                  if ( (v76 & 1) != v54 )
                  {
                    v76 = *v78;
                    if ( v76 == 0xFFFF )
                      goto LABEL_50;
                    goto LABEL_61;
                  }
                  v76 = v76;
                  if ( (v76 & 1) != 0 )
                  {
                    if ( BYTE1(v76) - *(v68 + v62) + 4 > 7
                      || (v83 = &rg_etc1::g_etc1_inverse_lookup + 512 * v76,
                          v80 = *&v83[2 * v71],
                          v81 = *&v83[2 * v61],
                          ((*&v83[2 * v61] - *(v68 + v69) + 4) | (*&v83[2 * v71] - *(v68 + v70) + 4)) > 7) )
                    {
                      if ( *v78 == -1 )
                        goto LABEL_50;
LABEL_71:
                      v76 = *v78;
                      goto LABEL_61;
                    }
                  }
                  else
                  {
                    v79 = &rg_etc1::g_etc1_inverse_lookup + 512 * v76;
                    v80 = *&v79[2 * v71];
                    v81 = *&v79[2 * v61];
                  }
                  v82 = v77 + (v81 >> 8) * (v81 >> 8) + (v80 >> 8) * (v80 >> 8);
                  if ( v82 >= v67 )
                    goto LABEL_71;
                  v65 = v80;
                  v66 = v81;
                  if ( !v82 )
                    goto LABEL_83;
                  v64 = v76;
                  v76 = *v78;
                  v67 = v77 + (v81 >> 8) * (v81 >> 8) + (v80 >> 8) * (v80 >> 8);
                  v63 = v62;
LABEL_61:
                  ++v78;
                  if ( v76 == 0xFFFF )
                    goto LABEL_50;
                }
              }
              while ( (v76 & 1 ^ v54) != 1 )
              {
                v76 = v76;
                v84 = &rg_etc1::g_etc1_inverse_lookup + 512 * v76;
                v85 = *&v84[2 * v71];
                v86 = *&v84[2 * v61];
                v87 = v77 + (v85 >> 8) * (v85 >> 8) + (v86 >> 8) * (v86 >> 8);
                if ( v87 < v67 )
                {
                  v65 = *&v84[2 * v71];
                  v66 = *&v84[2 * v61];
                  if ( !v87 )
                  {
LABEL_83:
                    i = v268;
                    v67 = 0;
                    v64 = v76;
                    v63 = v62;
                    goto LABEL_84;
                  }
                  v67 = v77 + (v85 >> 8) * (v85 >> 8) + (v86 >> 8) * (v86 >> 8);
                  v63 = v62;
                  v64 = v76;
                }
                v76 = *v78;
LABEL_74:
                ++v78;
                if ( v76 == 0xFFFF )
                  goto LABEL_50;
              }
              v76 = *v78;
              if ( v76 != 0xFFFF )
                goto LABEL_74;
LABEL_50:
              if ( ++v72 != 2 )
                continue;
              break;
            }
            if ( v62 != 2 )
            {
              v59 = *(&v276 + ++v62);
              continue;
            }
            break;
          }
          i = v268;
          if ( v67 != -1 )
          {
LABEL_84:
            HIDWORD(v290) = (v64 >> 1) & 7;
            LODWORD(v291) = 8;
            v293 = (v64 & 1) == 0;
            *v292 = 0x101010101010101LL * ((v64 >> 4) & 3);
            v88 = rg_etc1::pack_etc1_block_solid_color_constrained(rg_etc1::etc1_optimizer::results &,unsigned int,unsigned char const*,rg_etc1::etc1_pack_params &,bool,rg_etc1::color_quad_u8 const*)::s_next_comp[v63];
            v89 = rg_etc1::pack_etc1_block_solid_color_constrained(rg_etc1::etc1_optimizer::results &,unsigned int,unsigned char const*,rg_etc1::etc1_pack_params &,bool,rg_etc1::color_quad_u8 const*)::s_next_comp[v63 + 1];
            *(&v290 + v63) = BYTE1(v64);
            *(&v290 + v88) = v65;
            *(&v290 + v89) = v66;
            v289 = 8 * v67;
          }
LABEL_85:
          v275 = 0;
          v272 = v267;
          if ( !i && v52 )
          {
            v275 = 1;
            HIDWORD(v274) = v279[0];
          }
          if ( v269 == 2 )
          {
            v90 = 9;
            v91 = &rg_etc1::pack_etc1_block(void *,unsigned int const*,rg_etc1::etc1_pack_params &)::s_scan_delta_0_to_4;
          }
          else if ( v269 == 1 )
          {
            v90 = 3;
            v91 = &rg_etc1::pack_etc1_block(void *,unsigned int const*,rg_etc1::etc1_pack_params &)::s_scan_delta_0_to_1;
          }
          else
          {
            v90 = 1;
            v91 = &ZZN7rg_etc115pack_etc1_blockEPvPKjRNS_16etc1_pack_paramsEE14s_scan_delta_0;
          }
          v4 = v264;
          LODWORD(v274) = v90;
          v273 = v91;
          v92 = &v279[10 * v52 - 2];
          rg_etc1::etc1_optimizer::init(v325, &v269, v92);
          if ( (rg_etc1::etc1_optimizer::compute(v325) & 1) == 0 )
          {
            i = v268;
LABEL_113:
            if ( v55 )
              goto LABEL_31;
LABEL_30:
            v262 = v282;
            v261 = v279[1];
            v298 = v279[0];
            v260 = v278;
            ____memcpy_chk(&v309, v281, v280, 16);
            v259 = v288;
            v304 = v284;
            v258 = v285;
            v257 = v283;
            ____memcpy_chk(&v317, v287, v286, 8);
            i = v268;
            v265 = v53;
            v263 = __PAIR64__(v266, v268);
            goto LABEL_31;
          }
          i = v268;
          if ( v269 >= 1 )
            break;
LABEL_107:
          v53 += *v92;
          if ( v53 >= v265 )
            goto LABEL_113;
          v55 = ++v52 < 2;
          if ( v52 == 2 )
            goto LABEL_30;
        }
        v93 = *v92;
        if ( *v92 < 0xBB9 )
        {
LABEL_105:
          if ( v289 < v93 )
          {
            v97 = &v279[10 * v52 - 2];
            *(v97 + 1) = v290;
            *(v97 + 32) = v293;
            *v92 = v289;
            __memcpy(*(v97 + 3), v292, v291);
            i = v268;
          }
          goto LABEL_107;
        }
        if ( v269 == 1 )
        {
          v94 = 4;
          v95 = &rg_etc1::pack_etc1_block(void *,unsigned int const*,rg_etc1::etc1_pack_params &)::s_scan_delta_2_to_3;
        }
        else
        {
          v96 = v93 > 0x1770;
          if ( v93 <= 0x1770 )
            v94 = 2;
          else
            v94 = 8;
          v95 = &rg_etc1::pack_etc1_block(void *,unsigned int const*,rg_etc1::etc1_pack_params &)::s_scan_delta_5_to_5;
          if ( v96 )
            v95 = &rg_etc1::pack_etc1_block(void *,unsigned int const*,rg_etc1::etc1_pack_params &)::s_scan_delta_5_to_8;
        }
        LODWORD(v274) = v94;
        v273 = v95;
        if ( (rg_etc1::etc1_optimizer::compute(v325) & 1) != 0 )
        {
          v93 = *v92;
          i = v268;
          goto LABEL_105;
        }
        i = v268;
        if ( !v55 )
          goto LABEL_30;
LABEL_31:
        ;
      }
      if ( ++v266 == 2 )
      {
        v302 = v262;
        v308 = v259;
        v299 = v261;
        v98 = BYTE1(v298);
        v305 = v258;
        v297 = v260;
        v99 = BYTE2(v298);
        v303 = v257;
        if ( v263 )
        {
          v100 = a1;
          v101 = BYTE1(v304) | (16 * BYTE1(v298));
          v102 = BYTE2(v304) | (16 * BYTE2(v298));
          *a1 = v304 | (16 * v298);
        }
        else
        {
          v103 = v304 - v298;
          v100 = a1;
          v104 = BYTE1(v304) - BYTE1(v298);
          v105 = BYTE2(v304) - BYTE2(v298);
          if ( v103 < 0 )
            LOBYTE(v103) = v103 + 8;
          if ( v104 < 0 )
            LOBYTE(v104) = v104 + 8;
          *a1 = v103 | (8 * v298);
          if ( v105 >= 0 )
            v106 = v105;
          else
            v106 = v105 + 8;
          v101 = v104 | (8 * v98);
          v102 = v106 | (8 * v99);
        }
        v100[1] = v101;
        v100[2] = v102;
        v100[3] = ((2 * (v263 & 1)) & 3 | (4 * v305) | (32 * v299)) ^ 2 | BYTE4(v263);
        if ( HIDWORD(v263) )
        {
          v107 = rg_etc1::g_selector_index_to_etc1[v320];
          v108 = rg_etc1::g_selector_index_to_etc1[v324];
          v109 = rg_etc1::g_selector_index_to_etc1[v316];
          v110 = rg_etc1::g_selector_index_to_etc1[v312];
          v111 = v109 & 0xFE;
          v112 = v109 & 0xF9 | (2 * (v107 & 1 | (2 * (v108 & 1)) & 3));
          v113 = (2 * v108) & 0x1FC | v107 & 0xFE;
          v114 = v110 & 1 | (2 * (v112 & 7));
          v115 = rg_etc1::g_selector_index_to_etc1[v323];
          v116 = rg_etc1::g_selector_index_to_etc1[v319];
          v117 = rg_etc1::g_selector_index_to_etc1[v315];
          v118 = v111 | (2 * v113) | (v110 >> 1);
          v119 = v116 & 0xFE;
          v120 = v116 & 1 | (2 * (v115 & 1 | (2 * v114)));
          v121 = v117 & 0xFE;
          v122 = v117 & 1 | (2 * v120);
          v123 = v119 | (2 * (v115 & 0xFE | (4 * v118)));
          v124 = rg_etc1::g_selector_index_to_etc1[v311];
          LOBYTE(v120) = rg_etc1::g_selector_index_to_etc1[v322];
          LOBYTE(v119) = rg_etc1::g_selector_index_to_etc1[v318];
          v125 = v121 | (2 * v123) | (v124 >> 1);
          v126 = v124 & 1 | (2 * v122);
          LOBYTE(v121) = rg_etc1::g_selector_index_to_etc1[v314];
          v127 = v119 & 0xFE;
          v128 = v119 & 1 | (2 * (v120 & 1 | (2 * v126)));
          v129 = v127 | (2 * (v120 & 0xFE | (4 * v125)));
          v130 = v121 & 0xFE;
          v131 = v321;
          v132 = v121 & 1 | (2 * v128);
          v133 = v317;
          v134 = rg_etc1::g_selector_index_to_etc1[v310];
          v135 = v130 | (2 * v129);
          v136 = v313;
        }
        else
        {
          v137 = rg_etc1::g_selector_index_to_etc1[v323];
          v138 = rg_etc1::g_selector_index_to_etc1[v324];
          v139 = rg_etc1::g_selector_index_to_etc1[v322];
          v140 = rg_etc1::g_selector_index_to_etc1[v321];
          v141 = v139 & 0xFE;
          v142 = v139 & 0xF9 | (2 * (v137 & 1 | (2 * (v138 & 1)) & 3));
          v143 = (2 * v138) & 0x1FC | v137 & 0xFE;
          v144 = v140 & 1 | (2 * (v142 & 7));
          v145 = rg_etc1::g_selector_index_to_etc1[v320];
          v146 = rg_etc1::g_selector_index_to_etc1[v319];
          v147 = rg_etc1::g_selector_index_to_etc1[v318];
          v148 = v141 | (2 * v143) | (v140 >> 1);
          v149 = v146 & 0xFE;
          v150 = v146 & 1 | (2 * (v145 & 1 | (2 * v144)));
          v151 = v147 & 0xFE;
          v152 = v147 & 1 | (2 * v150);
          v153 = v149 | (2 * (v145 & 0xFE | (4 * v148)));
          v154 = rg_etc1::g_selector_index_to_etc1[v317];
          LOBYTE(v150) = rg_etc1::g_selector_index_to_etc1[v316];
          LOBYTE(v149) = rg_etc1::g_selector_index_to_etc1[v315];
          v155 = v151 | (2 * v153) | (v154 >> 1);
          v156 = v154 & 1 | (2 * v152);
          LOBYTE(v151) = rg_etc1::g_selector_index_to_etc1[v314];
          v157 = v149 & 0xFE;
          v158 = v149 & 1 | (2 * (v150 & 1 | (2 * v156)));
          v159 = v157 | (2 * (v150 & 0xFE | (4 * v155)));
          v160 = v151 & 0xFE;
          v131 = v312;
          v132 = v151 & 1 | (2 * v158);
          v133 = v311;
          v134 = rg_etc1::g_selector_index_to_etc1[v313];
          v135 = v160 | (2 * v159);
          v136 = v310;
        }
        v161 = rg_etc1::g_selector_index_to_etc1[v131];
        v162 = rg_etc1::g_selector_index_to_etc1[v136];
        v163 = rg_etc1::g_selector_index_to_etc1[v133] & 0xFE | (2 * (v161 & 0xFE | (4 * (v135 | (v134 >> 1)))));
        v164 = rg_etc1::g_selector_index_to_etc1[v309];
        v165 = rg_etc1::g_selector_index_to_etc1[v133] & 1 | (2 * (v161 & 1 | (2 * (v134 & 1 | (2 * v132)))));
        v100[4] = v163 >> 7;
        v100[6] = v165 >> 6;
        v100[5] = v162 & 0xFE | (2 * v163) | (v164 >> 1);
        v100[7] = v164 & 1 | (2 * (v162 & 1 | (2 * v165)));
        return v265;
      }
    }
  }
  v5 = *a2;
  if ( *a2 <= 1u )
    v6 = 1;
  else
    v6 = *a2;
  v7 = (&rg_etc1::g_color8_to_etc_block_config_1_to_254 + 24 * v6 - 48);
  if ( *a2 < 2u )
    v7 = &rg_etc1::g_color8_to_etc_block_config_0_255;
  v8 = *(a2 + 1);
  v9 = *(a2 + 2);
  v10 = v6 + ~v5;
  v13 = *v7;
  v12 = v7 + 1;
  v11 = v13;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = &unk_1016D92;
  v18 = v10 * v10;
  v19 = -1;
  while ( 1 )
  {
    v168 = &rg_etc1::g_etc1_inverse_lookup + 512 * v11;
    v169 = *&v168[2 * v8];
    v170 = *&v168[2 * v9];
    v171 = v18 + (v169 >> 8) * (v169 >> 8) + (v170 >> 8) * (v170 >> 8);
    if ( v171 >= v19 )
      goto LABEL_133;
    v16 = v11;
    v15 = v169;
    v14 = v170;
    if ( !v171 )
      break;
    v19 = v18 + (v169 >> 8) * (v169 >> 8) + (v170 >> 8) * (v170 >> 8);
LABEL_133:
    v167 = *v12++;
    v11 = v167;
    if ( v167 == 0xFFFF )
    {
      v172 = &rg_etc1::g_color8_to_etc_block_config_0_255;
      if ( *a2 )
      {
        if ( *a2 == 255 )
          v173 = &unk_1016D92;
        else
          v173 = (&rg_etc1::g_color8_to_etc_block_config_1_to_254 + 24 * v5 - 24);
      }
      else
      {
        v173 = &rg_etc1::g_color8_to_etc_block_config_0_255;
      }
      v176 = *v173;
      v174 = v173 + 1;
      v175 = v176;
      while ( 1 )
      {
        v178 = &rg_etc1::g_etc1_inverse_lookup + 512 * v175;
        v179 = *&v178[2 * v8];
        v180 = *&v178[2 * v9];
        v181 = (v179 >> 8) * (v179 >> 8) + (v180 >> 8) * (v180 >> 8);
        if ( v181 < v19 )
        {
          v16 = v175;
          v15 = v179;
          v14 = v180;
          if ( !v181 )
            goto LABEL_158;
          v19 = (v179 >> 8) * (v179 >> 8) + (v180 >> 8) * (v180 >> 8);
        }
        v177 = *v174++;
        v175 = v177;
        if ( v177 == 0xFFFF )
        {
          if ( v5 >= 0xFE )
            v182 = 254;
          else
            v182 = *a2;
          v183 = (&rg_etc1::g_color8_to_etc_block_config_1_to_254 + 24 * v182);
          if ( v3 > 0xFDu )
            v183 = &unk_1016D92;
          v186 = *v183;
          v184 = v183 + 1;
          v185 = v186;
          v187 = (v182 - v5 + 1) * (v182 - v5 + 1);
          while ( 1 )
          {
            v189 = &rg_etc1::g_etc1_inverse_lookup + 512 * v185;
            v190 = *&v189[2 * v8];
            v191 = *&v189[2 * v9];
            v192 = v187 + (v190 >> 8) * (v190 >> 8) + (v191 >> 8) * (v191 >> 8);
            if ( v192 < v19 )
            {
              v16 = v185;
              v15 = v190;
              v14 = v191;
              if ( !v192 )
                goto LABEL_158;
              v19 = v187 + (v190 >> 8) * (v190 >> 8) + (v191 >> 8) * (v191 >> 8);
            }
            v188 = *v184++;
            v185 = v188;
            if ( v188 == 0xFFFF )
            {
              if ( v8 <= 1 )
                v196 = 1;
              else
                v196 = v8;
              if ( v8 >= 2 )
                v172 = (&rg_etc1::g_color8_to_etc_block_config_1_to_254 + 24 * v196 - 48);
              v199 = *v172;
              v198 = v172 + 1;
              v197 = v199;
              v193 = 0;
              while ( 1 )
              {
                v202 = &rg_etc1::g_etc1_inverse_lookup + 512 * v197;
                v203 = *&v202[2 * v9];
                v204 = *&v202[2 * v3];
                v200 = (v196 + ~v8) * (v196 + ~v8);
                v205 = v200 + (v203 >> 8) * (v203 >> 8) + (v204 >> 8) * (v204 >> 8);
                if ( v205 < v19 )
                {
                  v16 = v197;
                  v15 = v203;
                  v14 = v204;
                  v193 = 1;
                  if ( !v205 )
                    goto LABEL_159;
                  v19 = v200 + (v203 >> 8) * (v203 >> 8) + (v204 >> 8) * (v204 >> 8);
                }
                v201 = *v198++;
                v197 = v201;
                if ( v201 == 0xFFFF )
                {
                  v206 = &rg_etc1::g_color8_to_etc_block_config_0_255;
                  if ( v8 )
                  {
                    if ( v8 == 255 )
                      v207 = &unk_1016D92;
                    else
                      v207 = (&rg_etc1::g_color8_to_etc_block_config_1_to_254 + 24 * v8 - 24);
                  }
                  else
                  {
                    v207 = &rg_etc1::g_color8_to_etc_block_config_0_255;
                  }
                  v210 = *v207;
                  v208 = v207 + 1;
                  v209 = v210;
                  while ( 1 )
                  {
                    v212 = &rg_etc1::g_etc1_inverse_lookup + 512 * v209;
                    v213 = *&v212[2 * v9];
                    v214 = *&v212[2 * v3];
                    v215 = (v213 >> 8) * (v213 >> 8) + (v214 >> 8) * (v214 >> 8);
                    if ( v215 < v19 )
                    {
                      v16 = v209;
                      v15 = v213;
                      v14 = v214;
                      v193 = 1;
                      if ( !v215 )
                        goto LABEL_159;
                      v19 = (v213 >> 8) * (v213 >> 8) + (v214 >> 8) * (v214 >> 8);
                    }
                    v211 = *v208++;
                    v209 = v211;
                    if ( v211 == 0xFFFF )
                    {
                      if ( v8 >= 0xFE )
                        v216 = 254;
                      else
                        v216 = v8;
                      v217 = (&rg_etc1::g_color8_to_etc_block_config_1_to_254 + 24 * v216);
                      if ( v8 > 0xFD )
                        v217 = &unk_1016D92;
                      v220 = *v217;
                      v218 = v217 + 1;
                      v219 = v220;
                      while ( 1 )
                      {
                        v223 = &rg_etc1::g_etc1_inverse_lookup + 512 * v219;
                        v224 = *&v223[2 * v9];
                        v225 = *&v223[2 * v3];
                        v221 = (v216 - v8 + 1) * (v216 - v8 + 1);
                        v226 = v221 + (v224 >> 8) * (v224 >> 8) + (v225 >> 8) * (v225 >> 8);
                        if ( v226 < v19 )
                        {
                          v16 = v219;
                          v15 = v224;
                          v14 = v225;
                          v193 = 1;
                          if ( !v226 )
                            goto LABEL_159;
                          v19 = v221 + (v224 >> 8) * (v224 >> 8) + (v225 >> 8) * (v225 >> 8);
                        }
                        v222 = *v218++;
                        v219 = v222;
                        if ( v222 == 0xFFFF )
                        {
                          if ( v9 <= 1 )
                            v227 = 1;
                          else
                            v227 = v9;
                          if ( v9 >= 2 )
                            v206 = (&rg_etc1::g_color8_to_etc_block_config_1_to_254 + 24 * v227 - 48);
                          v230 = *v206;
                          v229 = v206 + 1;
                          v228 = v230;
                          while ( 1 )
                          {
                            v233 = &rg_etc1::g_etc1_inverse_lookup + 512 * v228;
                            v234 = *&v233[2 * v3];
                            v235 = *&v233[2 * v8];
                            v231 = (v227 + ~v9) * (v227 + ~v9);
                            v236 = v231 + (v234 >> 8) * (v234 >> 8) + (v235 >> 8) * (v235 >> 8);
                            if ( v236 < v19 )
                            {
                              v16 = v228;
                              v15 = v234;
                              v14 = v235;
                              v193 = 2;
                              if ( !v236 )
                                goto LABEL_159;
                              v19 = v231 + (v234 >> 8) * (v234 >> 8) + (v235 >> 8) * (v235 >> 8);
                            }
                            v232 = *v229++;
                            v228 = v232;
                            if ( v232 == 0xFFFF )
                            {
                              if ( v9 )
                              {
                                if ( v9 == 255 )
                                  v237 = &unk_1016D92;
                                else
                                  v237 = (&rg_etc1::g_color8_to_etc_block_config_1_to_254 + 24 * v9 - 24);
                              }
                              else
                              {
                                v237 = &rg_etc1::g_color8_to_etc_block_config_0_255;
                              }
                              v240 = *v237;
                              v239 = v237 + 1;
                              v238 = v240;
                              while ( 1 )
                              {
                                v242 = &rg_etc1::g_etc1_inverse_lookup + 512 * v238;
                                v243 = *&v242[2 * v3];
                                v244 = *&v242[2 * v8];
                                v245 = (v243 >> 8) * (v243 >> 8) + (v244 >> 8) * (v244 >> 8);
                                if ( v245 < v19 )
                                {
                                  v16 = v238;
                                  v15 = v243;
                                  v14 = v244;
                                  v193 = 2;
                                  if ( !v245 )
                                    goto LABEL_159;
                                  v19 = (v243 >> 8) * (v243 >> 8) + (v244 >> 8) * (v244 >> 8);
                                }
                                v241 = *v239++;
                                v238 = v241;
                                if ( v241 == 0xFFFF )
                                {
                                  if ( v9 >= 0xFE )
                                    v246 = 254;
                                  else
                                    v246 = v9;
                                  if ( v9 <= 0xFD )
                                    v17 = (&rg_etc1::g_color8_to_etc_block_config_1_to_254 + 24 * v246);
                                  v249 = *v17;
                                  v248 = v17 + 1;
                                  v247 = v249;
                                  v250 = (v246 - v9 + 1) * (v246 - v9 + 1);
                                  while ( 1 )
                                  {
                                    v252 = &rg_etc1::g_etc1_inverse_lookup + 512 * v247;
                                    v253 = *&v252[2 * v3];
                                    v254 = *&v252[2 * v8];
                                    v255 = v250 + (v253 >> 8) * (v253 >> 8) + (v254 >> 8) * (v254 >> 8);
                                    if ( v255 < v19 )
                                    {
                                      v16 = v247;
                                      v15 = v253;
                                      v14 = v254;
                                      v193 = 2;
                                      if ( !v255 )
                                        goto LABEL_159;
                                      v19 = v250 + (v253 >> 8) * (v253 >> 8) + (v254 >> 8) * (v254 >> 8);
                                    }
                                    v251 = *v248++;
                                    v247 = v251;
                                    if ( v251 == 0xFFFF )
                                      goto LABEL_160;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_158:
  v193 = 0;
LABEL_159:
  v19 = 0;
LABEL_160:
  *(a1 + 3) = (2 * (v16 & 1)) & 3 | (4 * ((v16 >> 1) & 7 | (8 * ((v16 >> 1) & 7)) & 0x3F));
  v194 = rg_etc1::g_selector_index_to_etc1[(v16 >> 4) & 3];
  *(a1 + 6) = (v194 << 15) >> 15;
  *(a1 + 4) = (v194 << 14) >> 15;
  if ( (v16 & 1) != 0 )
  {
    *(a1 + v193) = 8 * BYTE1(v16);
    *(a1
    + rg_etc1::pack_etc1_block_solid_color_constrained(rg_etc1::etc1_optimizer::results &,unsigned int,unsigned char const*,rg_etc1::etc1_pack_params &,bool,rg_etc1::color_quad_u8 const*)::s_next_comp[v193]) = 8 * v15;
    v195 = 8 * v14;
  }
  else
  {
    *(a1 + v193) = BYTE1(v16) | (16 * BYTE1(v16));
    *(a1
    + rg_etc1::pack_etc1_block_solid_color_constrained(rg_etc1::etc1_optimizer::results &,unsigned int,unsigned char const*,rg_etc1::etc1_pack_params &,bool,rg_etc1::color_quad_u8 const*)::s_next_comp[v193]) = v15 | (16 * v15);
    v195 = v14 | (16 * v14);
  }
  *(a1
  + rg_etc1::pack_etc1_block_solid_color_constrained(rg_etc1::etc1_optimizer::results &,unsigned int,unsigned char const*,rg_etc1::etc1_pack_params &,bool,rg_etc1::color_quad_u8 const*)::s_next_comp[v193 + 1]) = v195;
  return 16 * v19;
}
// 180E90: using guessed type __int64 __fastcall ____memcpy_chk(_QWORD, _QWORD, _QWORD, _QWORD);
// E0E310: using guessed type unsigned int rg_etc1::pack_etc1_block_solid_color_constrained(rg_etc1::etc1_optimizer::results &,unsigned int,unsigned char const*,rg_etc1::etc1_pack_params &,bool,rg_etc1::color_quad_u8 const*)::s_next_comp[4];
// 105B367: using guessed type unsigned __int8 rg_etc1::g_selector_index_to_etc1[4];
// 11EF198: using guessed type unsigned __int8 byte_11EF198[264];

//----- (00000000005FBEA8) ----------------------------------------------------
__int64 __fastcall rg_etc1::unpack_etc1_block(unsigned __int8 *a1, _BYTE *a2, char a3)
{
  unsigned int v3; // w25
  unsigned int v4; // w8
  int v8; // w2
  int v9; // w22
  char diff_subblock_colors; // w0
  unsigned int v11; // w10
  unsigned __int8 v12; // w9
  unsigned int v13; // w23
  unsigned __int16 v14; // w24
  __int64 v15; // x10
  _BYTE *v16; // x10
  _BYTE *v17; // x10
  __int64 v18; // x11
  _BYTE *v19; // x10
  _BYTE *v20; // x10
  _BYTE *v21; // x10
  _BYTE *v22; // x10
  _BYTE *v23; // x10
  _BYTE *v24; // x9
  _BYTE *v25; // x10
  _BYTE *v26; // x10
  _BYTE *v27; // x10
  _BYTE *v28; // x10
  _BYTE *v29; // x10
  _BYTE *v30; // x10
  _BYTE *v31; // x10
  _BYTE *v32; // x8
  __int64 v33; // x11
  _BYTE *v34; // x11
  _BYTE *v35; // x11
  _BYTE *v36; // x11
  _BYTE *v37; // x11
  _BYTE *v38; // x11
  _BYTE *v39; // x11
  _BYTE *v40; // x11
  _BYTE *v41; // x11
  _BYTE *v42; // x11
  _BYTE *v43; // x11
  _BYTE *v44; // x11
  _BYTE *v45; // x9
  _BYTE *v46; // x9
  _DWORD v48[4]; // [xsp+0h] [xbp-60h] BYREF
  _DWORD v49[4]; // [xsp+10h] [xbp-50h] BYREF

  v3 = a1[3];
  v4 = *a1;
  v8 = v3 >> 5;
  v9 = (v3 >> 2) & 7;
  if ( (v3 & 2) != 0 )
  {
    v11 = a1[2];
    v12 = a1[1];
    v13 = (v11 >> 3) & 0xFFFF801F | (v4 >> 3 << 10) | (32 * (v12 >> 3));
    v14 = v11 & 7 | (8 * (v12 & 7)) & 0x3F | ((v4 & 7) << 6);
    rg_etc1::etc1_block::get_diff_subblock_colors(
      v49,
      (v11 >> 3) & 0x801F | (((v4 >> 3) & 0x1F) << 10) | (32 * (v12 >> 3)),
      v8);
    diff_subblock_colors = rg_etc1::etc1_block::get_diff_subblock_colors(v48, v13, v14, v9);
  }
  else
  {
    rg_etc1::etc1_block::get_abs_subblock_colors(v49, a1[1] & 0xF0 | (a1[2] >> 4) | (v4 >> 4 << 8), v8);
    rg_etc1::etc1_block::get_abs_subblock_colors(v48, a1[2] & 0xF | (16 * (a1[1] & 0xF)) | ((*a1 & 0xF) << 8), v9);
    diff_subblock_colors = 1;
  }
  v15 = rg_etc1::g_etc1_to_selector_index[(2 * a1[5]) & 2LL | a1[7] & 1];
  if ( (a3 & 1) != 0 )
  {
    v16 = &v49[v15];
    *a2 = *v16;
    a2[1] = v16[1];
    a2[2] = v16[2];
    v17 = &v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 3) & 2 | (a1[7] >> 4) & 1]];
    a2[4] = *v17;
    a2[5] = v17[1];
    a2[6] = v17[2];
    v18 = rg_etc1::g_etc1_to_selector_index[(2 * a1[4]) & 2LL | a1[6] & 1];
    if ( (v3 & 1) != 0 )
    {
      v19 = &v49[v18];
      a2[8] = *v19;
      a2[9] = v19[1];
      a2[10] = v19[2];
      v20 = &v49[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 3) & 2 | (a1[6] >> 4) & 1]];
      a2[12] = *v20;
      a2[13] = v20[1];
      a2[14] = v20[2];
      v21 = &v49[rg_etc1::g_etc1_to_selector_index[a1[5] & 2 | (a1[7] >> 1) & 1]];
      a2[16] = *v21;
      a2[17] = v21[1];
      a2[18] = v21[2];
      v22 = &v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 4) & 2 | (a1[7] >> 5) & 1]];
      a2[20] = *v22;
      a2[21] = v22[1];
      a2[22] = v22[2];
      v23 = &v49[rg_etc1::g_etc1_to_selector_index[a1[4] & 2 | (a1[6] >> 1) & 1]];
      a2[24] = *v23;
      a2[25] = v23[1];
      a2[26] = v23[2];
      v24 = &v49[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 4) & 2 | (a1[6] >> 5) & 1]];
      a2[28] = *v24;
      a2[29] = v24[1];
      a2[30] = v24[2];
      v25 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 1) & 2 | (a1[7] >> 2) & 1]];
      a2[32] = *v25;
      a2[33] = v25[1];
      a2[34] = v25[2];
      v26 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 5) & 2 | (a1[7] >> 6) & 1]];
      a2[36] = *v26;
      a2[37] = v26[1];
      a2[38] = v26[2];
      v27 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 1) & 2 | (a1[6] >> 2) & 1]];
      a2[40] = *v27;
      a2[41] = v27[1];
      a2[42] = v27[2];
      v28 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 5) & 2 | (a1[6] >> 6) & 1]];
      a2[44] = *v28;
      a2[45] = v28[1];
      a2[46] = v28[2];
      v29 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 2) & 2 | (a1[7] >> 3) & 1]];
      a2[48] = *v29;
      a2[49] = v29[1];
      a2[50] = v29[2];
      v30 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 6) & 2 | (a1[7] >> 7)]];
      a2[52] = *v30;
      a2[53] = v30[1];
      a2[54] = v30[2];
      v31 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 2) & 2 | (a1[6] >> 3) & 1]];
      a2[56] = *v31;
      a2[57] = v31[1];
      a2[58] = v31[2];
    }
    else
    {
      v34 = &v48[v18];
      a2[8] = *v34;
      a2[9] = v34[1];
      a2[10] = v34[2];
      v35 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 3) & 2 | (a1[6] >> 4) & 1]];
      a2[12] = *v35;
      a2[13] = v35[1];
      a2[14] = v35[2];
      v36 = &v49[rg_etc1::g_etc1_to_selector_index[a1[5] & 2 | (a1[7] >> 1) & 1]];
      a2[16] = *v36;
      a2[17] = v36[1];
      a2[18] = v36[2];
      v37 = &v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 4) & 2 | (a1[7] >> 5) & 1]];
      a2[20] = *v37;
      a2[21] = v37[1];
      a2[22] = v37[2];
      v38 = &v48[rg_etc1::g_etc1_to_selector_index[a1[4] & 2 | (a1[6] >> 1) & 1]];
      a2[24] = *v38;
      a2[25] = v38[1];
      a2[26] = v38[2];
      v39 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 4) & 2 | (a1[6] >> 5) & 1]];
      a2[28] = *v39;
      a2[29] = v39[1];
      a2[30] = v39[2];
      v40 = &v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 1) & 2 | (a1[7] >> 2) & 1]];
      a2[32] = *v40;
      a2[33] = v40[1];
      a2[34] = v40[2];
      v41 = &v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 5) & 2 | (a1[7] >> 6) & 1]];
      a2[36] = *v41;
      a2[37] = v41[1];
      a2[38] = v41[2];
      v42 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 1) & 2 | (a1[6] >> 2) & 1]];
      a2[40] = *v42;
      a2[41] = v42[1];
      a2[42] = v42[2];
      v43 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 5) & 2 | (a1[6] >> 6) & 1]];
      a2[44] = *v43;
      a2[45] = v43[1];
      a2[46] = v43[2];
      v44 = &v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 2) & 2 | (a1[7] >> 3) & 1]];
      a2[48] = *v44;
      a2[49] = v44[1];
      a2[50] = v44[2];
      v45 = &v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 6) & 2 | (a1[7] >> 7)]];
      a2[52] = *v45;
      a2[53] = v45[1];
      a2[54] = v45[2];
      v46 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 2) & 2 | (a1[6] >> 3) & 1]];
      a2[56] = *v46;
      a2[57] = v46[1];
      a2[58] = v46[2];
    }
    v32 = &v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 6) & 2 | (a1[6] >> 7)]];
    a2[60] = *v32;
    a2[61] = v32[1];
    a2[62] = v32[2];
  }
  else
  {
    *a2 = v49[v15];
    *(a2 + 1) = v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 3) & 2 | (a1[7] >> 4) & 1]];
    v33 = rg_etc1::g_etc1_to_selector_index[(2 * a1[4]) & 2LL | a1[6] & 1];
    if ( (v3 & 1) != 0 )
    {
      *(a2 + 2) = v49[v33];
      *(a2 + 3) = v49[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 3) & 2 | (a1[6] >> 4) & 1]];
      *(a2 + 4) = v49[rg_etc1::g_etc1_to_selector_index[a1[5] & 2 | (a1[7] >> 1) & 1]];
      *(a2 + 5) = v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 4) & 2 | (a1[7] >> 5) & 1]];
      *(a2 + 6) = v49[rg_etc1::g_etc1_to_selector_index[a1[4] & 2 | (a1[6] >> 1) & 1]];
      *(a2 + 7) = v49[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 4) & 2 | (a1[6] >> 5) & 1]];
      *(a2 + 8) = v48[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 1) & 2 | (a1[7] >> 2) & 1]];
      *(a2 + 9) = v48[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 5) & 2 | (a1[7] >> 6) & 1]];
      *(a2 + 10) = v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 1) & 2 | (a1[6] >> 2) & 1]];
      *(a2 + 11) = v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 5) & 2 | (a1[6] >> 6) & 1]];
      *(a2 + 12) = v48[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 2) & 2 | (a1[7] >> 3) & 1]];
      *(a2 + 13) = v48[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 6) & 2 | (a1[7] >> 7)]];
    }
    else
    {
      *(a2 + 2) = v48[v33];
      *(a2 + 3) = v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 3) & 2 | (a1[6] >> 4) & 1]];
      *(a2 + 4) = v49[rg_etc1::g_etc1_to_selector_index[a1[5] & 2 | (a1[7] >> 1) & 1]];
      *(a2 + 5) = v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 4) & 2 | (a1[7] >> 5) & 1]];
      *(a2 + 6) = v48[rg_etc1::g_etc1_to_selector_index[a1[4] & 2 | (a1[6] >> 1) & 1]];
      *(a2 + 7) = v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 4) & 2 | (a1[6] >> 5) & 1]];
      *(a2 + 8) = v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 1) & 2 | (a1[7] >> 2) & 1]];
      *(a2 + 9) = v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 5) & 2 | (a1[7] >> 6) & 1]];
      *(a2 + 10) = v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 1) & 2 | (a1[6] >> 2) & 1]];
      *(a2 + 11) = v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 5) & 2 | (a1[6] >> 6) & 1]];
      *(a2 + 12) = v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 2) & 2 | (a1[7] >> 3) & 1]];
      *(a2 + 13) = v49[rg_etc1::g_etc1_to_selector_index[(a1[5] >> 6) & 2 | (a1[7] >> 7)]];
    }
    *(a2 + 14) = v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 2) & 2 | (a1[6] >> 3) & 1]];
    *(a2 + 15) = v48[rg_etc1::g_etc1_to_selector_index[(a1[4] >> 6) & 2 | (a1[6] >> 7)]];
  }
  return diff_subblock_colors & 1;
}
// DEA284: using guessed type unsigned __int8 rg_etc1::g_etc1_to_selector_index[4];

//----- (00000000009A3F58) ----------------------------------------------------
unsigned int *__fastcall rg_etc1::indirect_radix_sort<unsigned int,unsigned short>(
        unsigned int a1,
        __int64 a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        char a7)
{
  unsigned int *v11; // x21
  unsigned __int64 v13; // x11
  _DWORD *v14; // x8
  int v15; // w9
  _DWORD *v16; // x10
  float *v17; // x13
  int32x4_t v18; // q2
  int32x4_t v19; // q3
  __int64 v20; // x14
  unsigned int *v21; // x8
  unsigned int *v22; // x11
  __int64 v23; // x12
  __int64 v24; // x13
  __int64 v25; // x12
  __int64 v26; // x13
  __int64 v27; // x8
  unsigned int *result; // x0
  __int64 v29; // x9
  unsigned int *v30; // x11
  unsigned int v31; // t1
  __int64 v32; // x13
  __int64 v33; // x15
  unsigned __int8 v34; // w12
  __int64 v35; // x9
  unsigned int *v36; // x11
  unsigned int v37; // t1
  unsigned int v38; // w12
  __int64 v39; // x13
  __int64 v40; // x12
  unsigned int *v41; // x8
  unsigned int *v42; // x11
  __int64 v43; // x12
  __int64 v44; // x13
  __int64 v45; // x15
  __int64 v46; // x14
  int v47; // w8
  __int64 v48; // x8
  unsigned int v49; // w9
  __int64 v50; // x10
  __int64 v51; // x11
  unsigned int *v52; // x17
  unsigned __int64 v53; // x14
  int v54; // w15
  __int64 v55; // x17
  int *v56; // x1
  int v57; // w2
  _DWORD *v58; // x17
  int v59; // w2
  char v60; // w14
  unsigned int *v61; // x16
  __int64 v62; // x4
  int v63; // w3
  __int64 v64; // x1
  __int64 v65; // x17
  __int64 v66; // x3
  __int64 v67; // x2
  __int64 v68; // x4
  unsigned int v69; // w11
  __int64 v70; // x12
  unsigned __int64 v71; // x15
  int v72; // w16
  __int64 v73; // x1
  int *v74; // x2
  int v75; // w3
  _DWORD *v76; // x1
  int v77; // w3
  char v78; // w15
  unsigned int *v79; // x17
  int v80; // w4
  __int64 v81; // x1
  __int64 v82; // x2
  __int64 v83; // x4
  __int64 v84; // x3
  __int64 v85; // x5
  __int64 v86; // x5
  _BYTE v87[1024]; // [xsp+0h] [xbp-1440h] BYREF
  _DWORD v88[1024]; // [xsp+400h] [xbp-1040h] BYREF
  float32x4x2_t v89; // 0:q0.16,16:q1.16
  float32x4x2_t v90; // 0:q4.16,16:q5.16

  v11 = a2;
  if ( (a7 & 1) == 0 )
    goto LABEL_13;
  if ( (a1 & 0xFFFFFFFE) == 0 )
  {
    v15 = 0;
    v14 = a2;
    if ( (a1 & 1) == 0 )
      goto LABEL_13;
    goto LABEL_12;
  }
  v13 = ((8 * (a1 >> 1) - 8) >> 3) + 1;
  v14 = (a2 + 4LL * (a1 & 0xFFFFFFFE));
  if ( v13 < 8 )
  {
    v15 = 0;
    v16 = a2;
    do
    {
LABEL_10:
      *v16 = v15;
      v16[1] = v15 + 1;
      v16 += 2;
      v15 += 2;
    }
    while ( v16 != v14 );
    goto LABEL_11;
  }
  v89.val[0] = xmmword_B99D60;
  v16 = (a2 + 8 * (v13 & 0x3FFFFFFFFFFFFFF8LL));
  v15 = 2 * (v13 & 0xFFFFFFF8);
  v17 = (a2 + 32);
  v18.n128_u64[0] = 0x800000008LL;
  v18.n128_u64[1] = 0x800000008LL;
  v19.n128_u64[0] = 0x1000000010LL;
  v19.n128_u64[1] = 0x1000000010LL;
  v20 = v13 & 0x3FFFFFFFFFFFFFF8LL;
  do
  {
    v90.val[0] = vaddq_s32(v89.val[0], v18);
    v89.val[1] = (*v89.val | __PAIR128__(0x100000001LL, 0x100000001LL));
    v90.val[1] = (*v90.val | __PAIR128__(0x100000001LL, 0x100000001LL));
    v20 -= 8;
    vst2q_f32(v17 - 8, v89);
    v89.val[0] = vaddq_s32(v89.val[0], v19);
    vst2q_f32(v17, v90);
    v17 += 16;
  }
  while ( v20 );
  if ( v13 != (v13 & 0x3FFFFFFFFFFFFFF8LL) )
    goto LABEL_10;
LABEL_11:
  if ( (a1 & 1) != 0 )
LABEL_12:
    *v14 = v15;
LABEL_13:
  ____memset_chk(v88, 0, a6 << 10, 4096);
  switch ( a6 )
  {
    case 1u:
      v21 = v11;
      if ( (a1 & 0xFFFFFFFE) != 0 )
      {
        v21 = &v11[a1 & 0xFFFFFFFE];
        v22 = v11;
        do
        {
          v23 = *v22;
          v24 = v22[1];
          v22 += 2;
          v25 = *(a4 + 2 * v23 + a5);
          v26 = *(a4 + 2 * v24 + a5);
          ++v88[v25];
          ++v88[v26];
        }
        while ( v22 != v21 );
      }
      if ( (a1 & 1) == 0 )
        goto LABEL_34;
      v27 = *(a4 + 2LL * *v21 + a5);
      ++v88[v27];
      if ( a6 )
        goto LABEL_35;
      return v11;
    case 2u:
      v41 = v11;
      if ( (a1 & 0xFFFFFFFE) != 0 )
      {
        v41 = &v11[a1 & 0xFFFFFFFE];
        v42 = v11;
        do
        {
          v43 = *v42;
          v44 = v42[1];
          v42 += 2;
          LODWORD(v43) = *(a4 + 2 * v43 + a5);
          v45 = v43;
          v46 = (4LL * BYTE1(v43)) | 0x400;
          LODWORD(v43) = *(a4 + 2 * v44 + a5);
          ++v88[v45];
          ++*(v88 + v46);
          ++v88[v43];
          ++*(v88 + ((4LL * BYTE1(v43)) | 0x400));
        }
        while ( v42 != v41 );
      }
      if ( (a1 & 1) != 0 )
      {
        v47 = *(a4 + 2LL * *v41 + a5);
        ++v88[v47];
        ++*(v88 + ((4LL * BYTE1(v47)) | 0x400));
      }
      goto LABEL_34;
    case 3u:
      if ( !a1 )
        goto LABEL_47;
      v29 = 4LL * a1;
      v30 = v11;
      do
      {
        v31 = *v30++;
        v29 -= 4;
        v32 = *(a4 + 2LL * v31 + a5);
        v33 = (4LL * BYTE1(*(a4 + 2LL * v31 + a5))) | 0x400;
        v34 = BYTE2(*(a4 + 2LL * v31 + a5));
        ++v88[v32];
        ++*(v88 + v33);
        ++*(v88 + ((4LL * v34) | 0x800));
      }
      while ( v29 );
      goto LABEL_34;
    case 4u:
      if ( a1 )
      {
        v35 = 4LL * a1;
        v36 = v11;
        do
        {
          v37 = *v36++;
          v35 -= 4;
          v38 = *(a4 + 2LL * v37 + a5);
          ++v88[v38];
          ++*(v88 + ((4LL * BYTE1(v38)) | 0x400));
          v39 = (4LL * BYTE2(v38)) | 0x800;
          v40 = (v38 >> 22) & 0x3FC | 0xC00;
          ++*(v88 + v39);
          ++*(v88 + v40);
        }
        while ( v35 );
LABEL_34:
        if ( !a6 )
          return v11;
LABEL_35:
        v48 = a1 & 0xFFFFFFFE;
        v49 = a1 & 0xFFFFFFFE;
        v50 = a5;
        if ( (a1 & 1) != 0 )
        {
          v51 = 0;
          do
          {
            v53 = 0;
            v54 = 0;
            result = a3;
            a3 = v11;
            do
            {
              v55 = 4 * v53;
              v56 = &v88[256 * (v51 & 0xFFFFFF) + v53];
              v57 = *v56;
              LODWORD(v56) = v56[1];
              v53 += 2LL;
              v58 = &v87[v55];
              v59 = v57 + v54;
              *v58 = v54;
              v58[1] = v59;
              v54 = v56 + v59;
            }
            while ( v53 < 0x100 );
            v60 = 8 * v51;
            v61 = v11;
            v52 = v11;
            if ( v49 )
            {
              do
              {
                v64 = *v61;
                v65 = v61[1];
                v66 = (*(a4 + 2 * v64 + a5) >> v60);
                v67 = *&v87[4 * v66];
                v68 = (*(a4 + 2 * v65 + a5) >> v60);
                if ( v66 == v68 )
                {
                  *&v87[4 * v66] = v67 + 2;
                  result[v67] = v64;
                  v63 = v67 + 1;
                }
                else
                {
                  v62 = 4 * v68;
                  *&v87[4 * v66] = v67 + 1;
                  v63 = *&v87[v62];
                  *&v87[v62] = v63 + 1;
                  result[v67] = v64;
                }
                v61 += 2;
                result[v63] = v65;
              }
              while ( v61 != &v11[v48] );
              v52 = &v11[v48];
            }
            ++v51;
            v11 = result;
            result[*&v87[4 * (*(a4 + 2LL * *v52 + a5) >> v60)]] = *v52;
          }
          while ( v51 != a6 );
          return result;
        }
      }
      else
      {
LABEL_47:
        v48 = 0;
        v49 = 0;
        v50 = a5;
      }
      v69 = 0;
      v70 = 0;
      do
      {
        v71 = 0;
        v72 = 0;
        result = a3;
        a3 = v11;
        do
        {
          v73 = 4 * v71;
          v74 = &v88[256 * (v69 >> 8) + v71];
          v75 = *v74;
          LODWORD(v74) = v74[1];
          v71 += 2LL;
          v76 = &v87[v73];
          v77 = v75 + v72;
          *v76 = v72;
          v76[1] = v77;
          v72 = v74 + v77;
        }
        while ( v71 < 0x100 );
        if ( v49 )
        {
          v78 = 8 * v70;
          v79 = v11;
          do
          {
            v82 = *v79;
            v81 = v79[1];
            v83 = (*(a4 + 2 * v82 + v50) >> v78);
            v84 = *&v87[4 * v83];
            v85 = (*(a4 + 2 * v81 + v50) >> v78);
            if ( v83 == v85 )
            {
              *&v87[4 * v83] = v84 + 2;
              v80 = v84 + 1;
            }
            else
            {
              v86 = 4 * v85;
              *&v87[4 * v83] = v84 + 1;
              v80 = *&v87[v86];
              *&v87[v86] = v80 + 1;
            }
            result[v84] = v82;
            v79 += 2;
            result[v80] = v81;
          }
          while ( v79 != &v11[v48] );
        }
        ++v70;
        v69 += 256;
        v11 = result;
      }
      while ( v70 != a6 );
      return result;
    default:
      return 0;
  }
}
// 181280: using guessed type __int64 __fastcall ____memset_chk(_QWORD, _QWORD, _QWORD, _QWORD);
// B99D60: using guessed type __int128 xmmword_B99D60;
