//
// Group: ubidi_setPara_58
// Total functions: 1
//

//----- (000000000073093C) ----------------------------------------------------
void __fastcall _ubidi_setPara_58(__int64 a1, __int64 a2, int a3, unsigned int a4, __int64 a5, int *a6)
{
  int v9; // w23
  int32x4_t *v12; // x21
  int v13; // w20
  unsigned int v14; // w24
  int32x4_t *v15; // x24
  char *Levels_58; // x0
  int v17; // w27
  int v18; // w25
  int v19; // w9
  char v20; // w28
  unsigned __int8 v21; // w7
  int v22; // w8
  void *v23; // x0
  int v24; // w8
  __int64 v25; // x8
  char *v26; // x22
  int v27; // w8
  char *v28; // x0
  int v29; // w8
  unsigned int v30; // w10
  __int64 v31; // x25
  int v32; // w26
  int v33; // w9
  int v34; // w21
  __int64 v35; // x27
  __int64 v36; // x28
  char v37; // w20
  int v38; // w8
  unsigned int v39; // w23
  int v40; // w9
  __int64 (__fastcall *v41)(_QWORD, _QWORD); // x8
  unsigned int Class_58; // w0
  unsigned __int8 v43; // w8
  unsigned int v44; // w27
  int v45; // w21
  __int64 v46; // x20
  __int64 v47; // x24
  int v48; // w8
  unsigned int v49; // w23
  int v50; // w9
  __int64 (__fastcall *v51)(_QWORD, _QWORD); // x8
  unsigned int v52; // w0
  unsigned __int8 v53; // w11
  __int64 v54; // x8
  _BOOL4 v55; // w8
  int v56; // w10
  int *v57; // x9
  int v58; // w9
  bool v59; // cc
  int v60; // w8
  int *v61; // x23
  int *v62; // x0
  int v63; // w20
  int v64; // w9
  int *v65; // x0
  int *v66; // x20
  __int128 v67; // q1
  __int128 v68; // q2
  __int128 v69; // q3
  __int64 v70; // x8
  int v71; // w10
  int *v72; // x24
  int v73; // w16
  int *v74; // x20
  int **v75; // x26
  __int64 v76; // x8
  int *v77; // x9
  unsigned __int64 v78; // x10
  int v79; // w11
  int *v80; // x12
  unsigned __int64 v81; // x13
  char v82; // w14
  int v83; // t1
  __int64 v84; // x11
  int *v85; // x9
  int v86; // t1
  __int64 v87; // x2
  int v88; // w9
  __int64 v89; // x6
  __int64 v90; // x25
  __int64 v91; // x23
  int v92; // w9
  __int64 v93; // x11
  int v94; // w10
  int v95; // w15
  int v96; // w17
  unsigned int v97; // w16
  __int64 v98; // x0
  int v99; // w0
  int *v100; // x1
  __int64 v101; // x5
  int *v102; // x3
  __int64 v103; // t1
  _BYTE *v104; // x0
  unsigned int v105; // w21
  int v106; // w8
  __int64 v107; // x16
  __int64 v108; // x1
  __int64 v109; // x17
  int v110; // w10
  int v111; // w11
  int *v112; // x8
  __int64 v113; // x27
  _DWORD *v114; // x25
  __int64 v115; // x8
  int v116; // w20
  int v117; // w12
  __int64 v118; // x26
  int v119; // w11
  __int64 v120; // x10
  int v121; // w14
  int v122; // w13
  __int64 v123; // x16
  int v124; // w17
  int v125; // w0
  int v126; // w15
  int v127; // w2
  __int64 v128; // x3
  __int64 v129; // x10
  __int64 v130; // x30
  __int64 v131; // x28
  __int64 v132; // x5
  int v133; // w4
  int v134; // w6
  int v135; // w12
  bool v136; // zf
  __int64 v137; // x10
  __int64 v138; // x14
  int v139; // w15
  __int64 v140; // x12
  __int64 v141; // x9
  int *v142; // x13
  int v143; // t1
  _DWORD *v144; // x0
  int v145; // w28
  unsigned int v146; // w9
  int v147; // w8
  int *v148; // x22
  __int64 v149; // x20
  __int64 v150; // x21
  int *v151; // x9
  int j; // w10
  int v153; // w11
  int *v154; // x11
  __int64 v155; // x9
  int v156; // w8
  __int64 v157; // x11
  signed __int32 v158; // w13
  signed __int32 v159; // w14
  int i; // w15
  unsigned int *v161; // x13
  unsigned __int64 v162; // x14
  __int64 v163; // x12
  __int64 v164; // x14
  __int64 v165; // x16
  unsigned int v166; // w15
  __int64 v167; // x13
  _DWORD *v168; // x17
  int v169; // w16
  int v170; // w15
  __int64 v171; // x1
  _DWORD *v172; // x3
  int v173; // w17
  __int64 v174; // x4
  __int64 v175; // x16
  int v176; // w0
  _DWORD *v177; // x2
  _DWORD *v178; // x3
  int v179; // w5
  char *v180; // x6
  char *v181; // x7
  _DWORD *v182; // x28
  __int64 v183; // x26
  int v184; // w27
  int v185; // w15
  int v186; // w15
  __int64 v187; // x27
  int v188; // w28
  unsigned int v189; // w17
  __int64 v190; // x13
  _DWORD *v191; // x0
  int *v192; // x8
  int v193; // w8
  __int64 v194; // x13
  __int64 v195; // x12
  int *v196; // x14
  int v197; // t1
  int *v198; // x10
  int v199; // w10
  __int64 v200; // x12
  __int64 v201; // x11
  int *v202; // x13
  int v203; // t1
  _QWORD *v204; // x10
  unsigned __int64 v205; // x11
  __int64 v206; // x25
  int v207; // w22
  int v208; // w5
  int v209; // w7
  int v210; // w21
  int v211; // w30
  unsigned int v212; // w27
  __int64 v213; // x15
  unsigned int v214; // w24
  unsigned int v215; // w9
  int v216; // w10
  int v217; // w11
  int *v218; // x9
  int v219; // w10
  int v220; // w22
  _QWORD *v221; // x9
  int v222; // w8
  _QWORD *v223; // x12
  int v224; // w8
  _QWORD *v225; // x11
  __int16 v226; // w12
  _QWORD *v227; // x10
  int v228; // w8
  _DWORD *v229; // x9
  unsigned int v230; // w8
  __int64 v231; // x8
  __int64 v232; // x11
  __int64 v233; // x10
  int *v234; // x12
  __int64 v235; // t1
  __int64 v236; // x9
  int *v237; // x8
  __int64 v238; // x11
  __int64 v239; // x10
  int *v240; // x12
  __int64 v241; // t1
  int v242; // w8
  __int64 v243; // x12
  __int64 v244; // x11
  int *v245; // x13
  int v246; // t1
  int *v247; // x8
  int v248; // w8
  __int64 v249; // x11
  __int64 v250; // x10
  int *v251; // x12
  int v252; // t1
  _QWORD *v253; // x8
  unsigned __int64 v254; // x10
  int v255; // w8
  __int64 v256; // x21
  __int64 v257; // x20
  int *v258; // x10
  int k; // w9
  int *v260; // x10
  __int64 v261; // x24
  int v262; // w26
  __int64 v263; // x25
  _WORD *v264; // x28
  char v265; // w0
  int v266; // w8
  int *v267; // x22
  int v268; // w20
  void *v269; // x0
  void *v270; // x0
  __int64 v271; // x21
  int *v272; // x14
  __int64 v273; // x23
  __int16 ***v274; // x8
  int v275; // w9
  char *v276; // x20
  int *v277; // x8
  __int64 v278; // x8
  int v279; // w8
  int v280; // w10
  int v281; // w24
  int v282; // w11
  __int64 v283; // x12
  unsigned __int8 *v284; // x9
  int v285; // t1
  int v286; // w8
  int *v287; // x25
  char *v288; // x0
  char *v289; // x0
  int v290; // w8
  __int64 v291; // x8
  int *v292; // x10
  int v293; // w3
  _BYTE *v294; // x27
  int *v295; // x8
  int v296; // w8
  __int64 v297; // x9
  __int64 v298; // x10
  int *v299; // x11
  int v300; // t1
  unsigned int v301; // w25
  int v302; // w21
  int8x16_t v303; // q2
  unsigned __int8 v304; // w24
  int v305; // w1
  unsigned __int8 v306; // w8
  unsigned __int8 v307; // w3
  int *v308; // x9
  int v309; // w10
  int v310; // w9
  __int64 v311; // x11
  __int64 v312; // x10
  int *v313; // x12
  int v314; // t1
  __int64 v315; // x9
  bool v316; // w22
  __int64 v317; // x14
  int *v318; // x10
  int v319; // w11
  __int64 v320; // x12
  __int64 v321; // x11
  int *v322; // x13
  int v323; // t1
  char v324; // w10
  signed __int64 v325; // x8
  unsigned __int64 v326; // x10
  signed __int64 v327; // x9
  int8x16_t *v328; // x12
  unsigned __int64 v329; // x13
  int8x16_t v330; // q1
  __int64 v331; // x11
  int *v332; // x12
  int v333; // t1
  int *v334; // x9
  int v335; // w10
  __int64 v336; // x10
  int *v337; // x11
  int v338; // t1
  int v339; // w8
  int v340; // w16
  __int64 v341; // x8
  __int64 v342; // x9
  int v343; // w10
  __int64 v344; // x13
  int v345; // w17
  __int64 v346; // x15
  int v347; // w16
  int v348; // w17
  __int64 v349; // x17
  int v350; // w0
  int *v351; // x0
  __int64 v352; // x2
  __int64 v353; // x1
  int *v354; // x3
  __int64 v355; // t1
  int v356; // w17
  int v357; // w16
  int *v358; // x17
  __int64 v359; // x1
  __int64 v360; // x0
  int *v361; // x2
  int v362; // t1
  __int64 v363; // [xsp+8h] [xbp-1828h]
  __int64 v364; // [xsp+10h] [xbp-1820h]
  int *v365; // [xsp+18h] [xbp-1818h]
  int v366; // [xsp+18h] [xbp-1818h]
  int v367; // [xsp+24h] [xbp-180Ch]
  int v368; // [xsp+24h] [xbp-180Ch]
  __int64 v369; // [xsp+28h] [xbp-1808h]
  int *v370; // [xsp+30h] [xbp-1800h]
  int *v371; // [xsp+30h] [xbp-1800h]
  int *v372; // [xsp+30h] [xbp-1800h]
  unsigned int v373; // [xsp+38h] [xbp-17F8h]
  __int64 v374; // [xsp+38h] [xbp-17F8h]
  int v375; // [xsp+40h] [xbp-17F0h]
  _BOOL4 v376; // [xsp+40h] [xbp-17F0h]
  __int64 v377; // [xsp+40h] [xbp-17F0h]
  int v378; // [xsp+48h] [xbp-17E8h]
  int v379; // [xsp+48h] [xbp-17E8h]
  int v380; // [xsp+50h] [xbp-17E0h]
  int *v381; // [xsp+50h] [xbp-17E0h]
  unsigned int v382; // [xsp+58h] [xbp-17D8h]
  char v383; // [xsp+58h] [xbp-17D8h]
  _BYTE *v384; // [xsp+58h] [xbp-17D8h]
  int v385; // [xsp+58h] [xbp-17D8h]
  unsigned int v386; // [xsp+60h] [xbp-17D0h]
  int **v387; // [xsp+60h] [xbp-17D0h]
  int v388; // [xsp+68h] [xbp-17C8h]
  __int64 v389; // [xsp+68h] [xbp-17C8h]
  int v390; // [xsp+70h] [xbp-17C0h]
  int v391; // [xsp+70h] [xbp-17C0h]
  __int64 v392; // [xsp+70h] [xbp-17C0h]
  _BYTE v393[632]; // [xsp+78h] [xbp-17B8h]
  __int64 v394; // [xsp+2F0h] [xbp-1540h] BYREF
  _QWORD v395[61]; // [xsp+2F8h] [xbp-1538h] BYREF
  int v396; // [xsp+4E0h] [xbp-1350h]
  __int64 v397; // [xsp+4E4h] [xbp-134Ch]
  int v398; // [xsp+4ECh] [xbp-1344h]
  char v399; // [xsp+4F0h] [xbp-1340h]
  char v400; // [xsp+4F1h] [xbp-133Fh]
  _BYTE v401[2]; // [xsp+4F2h] [xbp-133Eh]
  int v402; // [xsp+4F4h] [xbp-133Ch]
  bool v403; // [xsp+CD8h] [xbp-B58h]
  _WORD v404[128]; // [xsp+CE0h] [xbp-B50h]
  __int64 v405; // [xsp+DE0h] [xbp-A50h] BYREF
  _QWORD v406[61]; // [xsp+DE8h] [xbp-A48h] BYREF
  int v407; // [xsp+FD0h] [xbp-860h]
  __int64 v408; // [xsp+FD4h] [xbp-85Ch]
  int v409; // [xsp+FDCh] [xbp-854h]
  char v410; // [xsp+FE0h] [xbp-850h]
  char v411; // [xsp+FE1h] [xbp-84Fh]
  char v412; // [xsp+FE2h] [xbp-84Eh]
  int v413; // [xsp+FE4h] [xbp-84Ch]
  bool v414; // [xsp+17C8h] [xbp-68h]
  __int64 v415; // [xsp+17D0h] [xbp-60h]

  v415 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a6 || *a6 > 0 )
    return;
  if ( !a1 || !a2 || (v9 = a3, a3 < -1) || ((a4 - 126) & 0x80000000) == 0 )
  {
    *a6 = 1;
    return;
  }
  if ( a3 == -1 )
    v9 = _u_strlen_58(a2);
  if ( *(a1 + 140) == 3 )
  {
    *(a1 + 140) = 0;
    if ( !v9 )
    {
      _ubidi_setPara_58(a1, a2, 0, a4, 0, a6);
      v12 = 0;
      goto LABEL_37;
    }
    v12 = _uprv_malloc_58(7LL * v9);
    if ( !v12 )
    {
      *a6 = 7;
      goto LABEL_37;
    }
    v13 = *(a1 + 144);
    if ( (v13 & 1) != 0 )
      *(a1 + 144) = v13 & 0xFFFFFFFC | 2;
    v14 = a4 & 1;
    _ubidi_setPara_58(a1, a2, v9, v14, 0, a6);
    if ( *a6 > 0 )
    {
LABEL_37:
      _uprv_free_58(v12);
      *(a1 + 140) = 3;
      return;
    }
    v386 = v14;
    v15 = (v12 + 4 * v9 + 2 * v9);
    Levels_58 = _ubidi_getLevels_58(a1, a6);
    v17 = *(a1 + 28);
    __memcpy(v15, Levels_58, v17);
    v390 = *(a1 + 192);
    v18 = *(a1 + 204);
    v382 = _ubidi_writeReordered_58(a1, v12->n128_u64 + 4 * v9, v9, 2, a6);
    _ubidi_getVisualMap_58(a1, v12, a6);
    v19 = v390;
    if ( *a6 >= 1 )
      goto LABEL_18;
    v375 = v17;
    v380 = v18;
    *(a1 + 140) = 5;
    *(a1 + 144) = v13;
    v20 = *(a1 + 112);
    *(a1 + 112) = 0;
    _ubidi_setPara_58(a1, v12 + 4 * v9, v382, v386 ^ 1, 0, a6);
    *(a1 + 112) = v20;
    _ubidi_getRuns_58(a1, a6);
    if ( *a6 > 0 )
      goto LABEL_17;
    v113 = *(a1 + 304);
    if ( v113 < 1 )
      goto LABEL_17;
    v114 = *(a1 + 312);
    v115 = 0;
    v116 = 0;
    v117 = 0;
    v118 = v113;
    while ( 1 )
    {
      v119 = v114[3 * v115 + 1];
      v120 = (v119 - v117 - 2);
      if ( v119 - v117 >= 2 )
      {
        v121 = v114[3 * v115] & 0x7FFFFFFF;
        v122 = v121 + 1;
        if ( v121 + 1 < v121 + v119 - v117 )
        {
          v123 = v120 + 1;
          v124 = v121 + 1;
          if ( (v120 + 1) < 2 || v120 > -2 - v121 || v121 + v120 < v121 )
          {
            v126 = v114[3 * v115] & 0x7FFFFFFF;
          }
          else
          {
            v125 = 0;
            v122 += v123 & 0xFFFFFFFE;
            v126 = v121 + (v123 & 0xFFFFFFFE);
            v127 = v114[3 * v115] & 0x7FFFFFFF;
            v128 = v123 & 0x1FFFFFFFELL;
            do
            {
              v129 = v12->n128_i32[v124];
              v130 = v12->n128_i32[v127];
              v131 = v12->n128_i32[v124 + 1];
              v132 = v12->n128_i32[v127 + 1];
              v133 = v129 - v130;
              if ( v129 - v130 < 0 )
                v133 = v130 - v129;
              v134 = v131 - v132;
              if ( v131 - v132 < 0 )
                v134 = v132 - v131;
              if ( v133 == 1 )
                v21 = v15->n128_u8[v129];
              if ( v134 == 1 )
                LOBYTE(v129) = v15->n128_u8[v131];
              if ( v133 == 1 )
                LOBYTE(v131) = v15->n128_u8[v130];
              if ( v134 == 1 )
                LOBYTE(v130) = v15->n128_u8[v132];
              v127 += 2;
              v128 -= 2;
              v116 += v21 != v131 || v133 != 1;
              v125 += v129 != v130 || v134 != 1;
              v124 += 2;
            }
            while ( v128 );
            v116 += v125;
            if ( v123 == (v123 & 0x1FFFFFFFELL) )
              goto LABEL_250;
          }
          v135 = v119 + v121 - v117;
          do
          {
            v137 = v12->n128_i32[v122];
            v138 = v12->n128_i32[v126];
            v139 = v137 - v138;
            if ( v137 - v138 < 0 )
              v139 = v138 - v137;
            if ( v139 != 1 || v15->n128_u8[v137] != v15->n128_u8[v138] )
              ++v116;
            v136 = v135 == v122 + 1;
            v126 = v122++;
          }
          while ( !v136 );
        }
      }
LABEL_250:
      ++v115;
      v117 = v119;
      if ( v115 == v113 )
      {
        if ( v116 )
        {
          v144 = *(a1 + 96);
          v145 = 12 * (v116 + v113);
          if ( v144 )
          {
            if ( *(a1 + 52) < v145 )
            {
              if ( *(a1 + 113) )
              {
                v144 = _uprv_realloc_58(v144, v145);
                if ( v144 )
                {
                  *(a1 + 96) = v144;
                  goto LABEL_317;
                }
              }
LABEL_17:
              v18 = v380;
              v19 = v390;
              *(a1 + 149) ^= 1u;
              v17 = v375;
LABEL_18:
              v22 = *(a1 + 40);
              v23 = *(a1 + 128);
              *(a1 + 16) = a2;
              if ( v17 <= v22 )
                v22 = v17;
              *(a1 + 24) = v9;
              *(a1 + 28) = v17;
              *(a1 + 192) = v19;
              __memcpy(v23, v15, v22);
              v24 = *(a1 + 304);
              *(a1 + 204) = v18;
              if ( v24 > 1 )
                *(a1 + 192) = 2;
              goto LABEL_37;
            }
          }
          else
          {
            if ( !*(a1 + 113) )
              goto LABEL_17;
            v144 = _uprv_malloc_58(v145);
            *(a1 + 96) = v144;
            if ( !v144 )
              goto LABEL_17;
LABEL_317:
            *(a1 + 52) = v145;
          }
          if ( v113 == 1 )
          {
            v155 = *v114;
            v144[2] = v114[2];
            *v144 = v155;
            v144 = *(a1 + 96);
          }
          v156 = *(a1 + 304);
          v114 = v144;
          *(a1 + 312) = v144;
          *(a1 + 304) = v156 + v116;
        }
        v157 = v113 - 1LL;
        if ( v113 != 1 )
          goto LABEL_327;
LABEL_328:
        for ( i = v114[1]; ; i = v114[3 * v157 + 1] - v114[3 * v118 - 5] )
        {
          v161 = &v114[3 * v157];
          v162 = *v161;
          v163 = (v162 >> 31) & 1;
          v164 = v162 & 0x7FFFFFFF;
          if ( i > 1 )
          {
            v169 = i + v164 - 1;
            if ( v163 )
              v170 = v164;
            else
              v170 = i + v164 - 1;
            if ( v163 )
              LODWORD(v164) = v169;
            if ( v170 != v164 )
            {
              if ( v163 )
                v171 = 1;
              else
                v171 = -1;
              v172 = &v114[3 * v157];
              v173 = v170;
              v174 = v164 - v170;
              v175 = 0;
              v176 = -v170;
              v177 = v172 + 1;
              v178 = v172 + 2;
              v179 = v171 + v170;
              v180 = v12 + 4 * v171 + 4 * v170;
              v181 = v12 + 4 * v170;
              do
              {
                v183 = *&v181[4 * v175];
                v187 = *&v180[4 * v175];
                v188 = v183 - v187;
                if ( v183 - v187 < 0 )
                  v188 = v187 - v183;
                if ( v188 != 1 || v15->n128_u8[v183] != v15->n128_u8[v187] )
                {
                  v182 = &v114[3 * v116-- + 3 * v157];
                  if ( v12->n128_u32[v170] < v183 )
                    LODWORD(v183) = v12->n128_u32[v170];
                  *v182 = v183 | ((v163 ^ v15->n128_u8[v183]) << 31);
                  v184 = v173 + v175 - v170;
                  v185 = v170 + v176;
                  v182[1] = *v177;
                  if ( v184 >= 0 )
                    v185 = v184;
                  *v177 += ~v185;
                  v186 = *v178 & 0xA;
                  v182[2] = v186;
                  *v178 &= ~v186;
                  v170 = v179 + v175;
                }
                v175 += v171;
                v176 -= v171;
              }
              while ( v174 != v175 );
            }
            v165 = v116 + v157;
            if ( v116 )
            {
              v189 = v161[2];
              v190 = *v161;
              v191 = &v114[3 * v165];
              v191[2] = v189;
              *v191 = v190;
            }
            v158 = v12->n128_i32[v170];
            v159 = v12->n128_i32[v164];
            if ( v158 >= v159 )
              v158 = v159;
          }
          else
          {
            v165 = v116 + v157;
            if ( v116 )
            {
              v166 = v161[2];
              v167 = *v161;
              v168 = &v114[3 * v165];
              v168[2] = v166;
              *v168 = v167;
            }
            v158 = v12->n128_i32[v164];
          }
          v118 = v157;
          v114[3 * v165] = v158 | ((v163 ^ v15->n128_u8[v158]) << 31);
          if ( v157 <= 0 )
            break;
          --v157;
          if ( v118 == 1 )
            goto LABEL_328;
LABEL_327:
          ;
        }
        goto LABEL_17;
      }
    }
  }
  *a1 = 0;
  *(a1 + 16) = a2;
  *(a1 + 28) = v9;
  *(a1 + 32) = v9;
  *(a1 + 24) = v9;
  *(a1 + 149) = a4;
  *(a1 + 192) = a4 & 1;
  *(a1 + 208) = 1;
  *(a1 + 150) = a4 > 0xFDu;
  *(a1 + 312) = 0;
  *(a1 + 432) = 0;
  *(a1 + 428) = 0;
  *(a1 + 120) = 0;
  *(a1 + 128) = 0;
  if ( !v9 )
  {
    if ( a4 >= 0xFEu )
      *(a1 + 149) = a4 & 1;
    v29 = flagLR[a4 & 1];
    *(a1 + 304) = 0;
    *(a1 + 208) = 0;
    *(a1 + 160) = 0;
    *(a1 + 176) = 0;
    *(a1 + 196) = v29;
    goto LABEL_35;
  }
  v25 = *(a1 + 88);
  if ( !v25 )
    v25 = a1 + 224;
  *(a1 + 216) = v25;
  v26 = *(a1 + 64);
  v27 = *(a1 + 112);
  *(a1 + 304) = -1;
  if ( !v26 )
  {
    if ( v27 )
    {
      v26 = _uprv_malloc_58(v9);
      *(a1 + 64) = v26;
      if ( v26 )
        goto LABEL_40;
    }
LABEL_41:
    *a6 = 7;
    return;
  }
  if ( *(a1 + 36) >= v9 )
  {
    v370 = a6;
    v387 = (a1 + 216);
    goto LABEL_43;
  }
  if ( !v27 )
    goto LABEL_41;
  v28 = _uprv_realloc_58(v26, v9);
  if ( !v28 )
    goto LABEL_41;
  v26 = v28;
  *(a1 + 64) = v28;
LABEL_40:
  v370 = a6;
  v387 = (a1 + 216);
  *(a1 + 36) = v9;
LABEL_43:
  v30 = *(a1 + 149);
  v31 = *(a1 + 16);
  v32 = *(a1 + 24);
  *(a1 + 120) = v26;
  v376 = v30 >= 0xFE && (*(a1 + 140) - 5) < 2;
  v391 = *(a1 + 144);
  if ( (v391 & 4) != 0 )
    *(a1 + 28) = 0;
  v33 = v30 & 1;
  v369 = a5;
  v381 = (a1 + 208);
  v373 = v30;
  v367 = v33;
  if ( v30 < 0xFE )
  {
    v388 = 0;
    (*v387)[1] = v30;
    v383 = 10;
    if ( v32 >= 1 )
      goto LABEL_75;
LABEL_71:
    v44 = 0;
    v45 = 0;
    v378 = -1;
    LODWORD(v46) = -1;
    goto LABEL_166;
  }
  *(*(a1 + 216) + 4LL) = v33;
  v34 = *(a1 + 160);
  v388 = 1;
  if ( v34 < 1 )
    goto LABEL_74;
  v35 = *(a1 + 152);
  LODWORD(v36) = 0;
  v37 = 10;
  do
  {
    while ( 1 )
    {
      v38 = v36;
      v39 = *(v35 + 2LL * v36);
      v36 = v36 + 1LL;
      if ( v36 != v34 && (v39 & 0xFC00) == 0xD800 )
      {
        v40 = *(v35 + 2 * v36);
        if ( (v40 & 0xFC00) == 0xDC00 )
        {
          LODWORD(v36) = v38 + 2;
          v39 = (v39 << 10) - 56613888 + v40;
        }
      }
      v41 = *(a1 + 456);
      if ( !v41 || (Class_58 = v41(*(a1 + 464), v39), Class_58 == 23) )
        Class_58 = _ubidi_getClass_58(*(a1 + 8), v39);
      if ( Class_58 <= 0x16 )
        v43 = Class_58;
      else
        v43 = 10;
      if ( v37 != 10 )
      {
        if ( v43 == 7 )
          v37 = 10;
        goto LABEL_53;
      }
      v37 = 10;
      if ( v43 <= 0xDu && ((1 << v43) & 0x2003) != 0 )
        break;
LABEL_53:
      if ( v36 >= v34 )
        goto LABEL_68;
    }
    v37 = v43;
  }
  while ( v36 < v34 );
LABEL_68:
  if ( v37 == 10 )
  {
    v388 = 1;
  }
  else
  {
    v388 = 0;
    (*v387)[1] = v37 != 0;
  }
  LOBYTE(v33) = v367;
LABEL_74:
  v383 = v33;
  if ( v32 < 1 )
    goto LABEL_71;
LABEL_75:
  LODWORD(v47) = 0;
  v45 = 0;
  v44 = 0;
  v365 = (a1 + 224);
  LODWORD(v46) = -1;
  v378 = -1;
LABEL_78:
  while ( 2 )
  {
    while ( 2 )
    {
      v48 = v47;
      while ( 1 )
      {
        v49 = *(v31 + 2LL * v48);
        v47 = v48 + 1LL;
        if ( v47 != v32 && (v49 & 0xFC00) == 0xD800 )
        {
          v50 = *(v31 + 2 * v47);
          if ( (v50 & 0xFC00) == 0xDC00 )
          {
            LODWORD(v47) = v48 + 2;
            v49 = (v49 << 10) - 56613888 + v50;
          }
        }
        v51 = *(a1 + 456);
        if ( !v51 || (v52 = v51(*(a1 + 464), v49), v52 == 23) )
          v52 = _ubidi_getClass_58(*(a1 + 8), v49);
        if ( v52 <= 0x16 )
          v53 = v52;
        else
          v53 = 10;
        v54 = v47 - 1LL;
        v44 |= 1LL << v53;
        v26[v54] = v53;
        if ( v49 >= 0x10000 )
        {
          v44 |= 0x40000u;
          v26[v47 - 2] = 18;
        }
        if ( (v391 & 2) != 0 )
          v45 += v49 - 8294 < 4 || v49 >> 2 == 2051 || v49 - 8234 < 5;
        if ( v53 == 13 || v53 == 1 )
        {
          if ( v388 == 2 )
          {
            if ( v46 <= 125 )
            {
              v44 |= 0x200000u;
              v26[*&v393[4 * v46 + 128]] = 21;
            }
            v388 = 3;
          }
          else if ( v388 == 1 )
          {
            v388 = 0;
            (*v387)[2 * *v381 - 1] = 1;
          }
          v64 = v378;
          if ( v53 == 13 )
            v64 = v47 - 1;
          v378 = v64;
          v383 = 1;
          if ( v47 < v32 )
            goto LABEL_78;
          goto LABEL_166;
        }
        if ( !v53 )
        {
          if ( v388 == 2 )
          {
            if ( v46 < 126 )
              v44 |= 0x100000u;
            v383 = 0;
            v388 = 3;
            if ( v47 < v32 )
              goto LABEL_78;
            goto LABEL_166;
          }
          if ( v388 == 1 )
          {
            v388 = 0;
            v383 = 0;
            (*v387)[2 * *v381 - 1] = 0;
            if ( v47 >= v32 )
              goto LABEL_166;
          }
          else
          {
            v383 = 0;
            if ( v47 >= v32 )
              goto LABEL_166;
          }
          goto LABEL_78;
        }
        if ( v53 - 19 <= 2 )
        {
          v46 = v46 + 1LL;
          if ( v46 <= 125 )
          {
            *&v393[4 * v46 + 128] = v54;
            v393[v46] = v388;
          }
          if ( v53 == 19 )
          {
            v26[v54] = 20;
            v58 = 2;
            goto LABEL_127;
          }
          v388 = 3;
          if ( v47 >= v32 )
            goto LABEL_166;
          goto LABEL_78;
        }
        if ( v53 != 7 )
        {
          if ( v53 != 22 )
            goto LABEL_80;
          v58 = v388;
          v59 = v388 == 2 && v46 < 126;
          if ( v59 )
            v44 |= 0x100000u;
          if ( (v46 & 0x80000000) == 0 )
          {
            if ( v46 <= 125 )
              v58 = v393[v46];
            LODWORD(v46) = v46 - 1;
            v388 = v58;
            goto LABEL_77;
          }
LABEL_127:
          v388 = v58;
          if ( v47 >= v32 )
            goto LABEL_166;
          goto LABEL_78;
        }
        v55 = v47 < v32;
        if ( v49 != 13 || v47 >= v32 )
          goto LABEL_104;
        if ( *(v31 + 2LL * v47) != 10 )
          break;
LABEL_80:
        v48 = v47;
        if ( v47 >= v32 )
          goto LABEL_166;
      }
      v55 = 1;
LABEL_104:
      v56 = *v381;
      v57 = *v387;
      (*v387)[2 * *v381 - 2] = v47;
      if ( v376 && v383 == 1 )
      {
        v57[2 * v56 - 1] = 1;
        if ( (*(a1 + 144) & 4) != 0 )
          goto LABEL_106;
LABEL_121:
        if ( v55 )
          goto LABEL_122;
LABEL_77:
        if ( v47 >= v32 )
          goto LABEL_166;
        continue;
      }
      break;
    }
    if ( (*(a1 + 144) & 4) == 0 )
      goto LABEL_121;
LABEL_106:
    *(a1 + 28) = v47;
    *(a1 + 448) = v45;
    if ( !v55 )
      goto LABEL_77;
LABEL_122:
    v60 = v56 + 1;
    v61 = (a1 + 208);
    *v381 = v56 + 1;
    if ( v57 == v365 )
    {
      if ( v60 < 11 )
        goto LABEL_162;
      v65 = *(a1 + 88);
      if ( v65 )
      {
        if ( *(a1 + 48) > 159 )
        {
LABEL_161:
          *v387 = v65;
          *v65 = *v365;
          v67 = *(a1 + 288);
          v68 = *(a1 + 240);
          v69 = *(a1 + 256);
          *(v65 + 3) = *(a1 + 272);
          *(v65 + 4) = v67;
          *(v65 + 1) = v68;
          *(v65 + 2) = v69;
          goto LABEL_162;
        }
        v66 = (a1 + 208);
        v65 = _uprv_realloc_58(v65, 0xA0u);
        if ( !v65 )
          goto LABEL_360;
        *(a1 + 88) = v65;
      }
      else
      {
        v66 = (a1 + 208);
        v65 = _uprv_malloc_58(0xA0u);
        *(a1 + 88) = v65;
        if ( !v65 )
        {
LABEL_360:
          v193 = 7;
          goto LABEL_671;
        }
      }
      v61 = v66;
      *(a1 + 48) = 160;
      goto LABEL_161;
    }
    v62 = *(a1 + 88);
    v63 = 16 * v60;
    if ( v62 )
    {
      if ( *(a1 + 48) < v63 )
      {
        v62 = _uprv_realloc_58(v62, v63);
        if ( !v62 )
          goto LABEL_360;
        *(a1 + 88) = v62;
        goto LABEL_157;
      }
    }
    else
    {
      v62 = _uprv_malloc_58(v63);
      *(a1 + 88) = v62;
      if ( !v62 )
        goto LABEL_360;
LABEL_157:
      *(a1 + 48) = v63;
    }
    *v387 = v62;
LABEL_162:
    if ( v373 < 0xFE )
    {
      LODWORD(v46) = -1;
      v388 = 0;
      *(*(a1 + 216) + 8LL * *(a1 + 208) - 4) = *(a1 + 149);
      if ( v47 < v32 )
        continue;
    }
    else
    {
      LODWORD(v46) = -1;
      (*v387)[2 * *v61 - 1] = v367;
      v388 = 1;
      v383 = v367;
      if ( v47 < v32 )
        continue;
    }
    break;
  }
LABEL_166:
  if ( v46 <= 125 )
    LODWORD(v70) = v46;
  else
    LODWORD(v70) = 125;
  if ( (v70 & 0x80000000) != 0 )
  {
    v72 = v370;
    v73 = v378;
    v74 = (a1 + 208);
    if ( (*(a1 + 144) & 4) == 0 )
      goto LABEL_181;
  }
  else
  {
    v71 = v388;
    v59 = v46 <= 125;
    v72 = v370;
    v73 = v378;
    v74 = (a1 + 208);
    v70 = v70;
    if ( !v59 )
      v71 = 2;
    while ( v71 != 2 )
    {
      v71 = v393[v70];
      v59 = v70-- <= 0;
      if ( v59 )
        goto LABEL_180;
    }
    v44 |= 0x100000u;
LABEL_180:
    if ( (*(a1 + 144) & 4) == 0 )
    {
LABEL_181:
      *(*(a1 + 216) + 8LL * *(a1 + 208) - 8) = v32;
      *(a1 + 448) = v45;
      goto LABEL_182;
    }
  }
  if ( *(a1 + 28) < v32 )
    --*v74;
LABEL_182:
  v75 = v387;
  if ( v376 && v383 == 1 )
    (*v387)[2 * *v74 - 1] = 1;
  if ( v373 >= 0xFE )
    *(a1 + 149) = *(*(a1 + 216) + 4LL);
  v76 = *v74;
  if ( v76 >= 1 )
  {
    v77 = *v387;
    if ( v76 < 3 )
    {
      v78 = 0;
      goto LABEL_192;
    }
    v78 = v76 & 0xFFFFFFFFFFFFFFFELL;
    v79 = 0;
    v80 = v77 + 3;
    v81 = v76 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      v82 = *(v80 - 2);
      v83 = *v80;
      v80 += 4;
      v81 -= 2LL;
      v44 |= flagLR[v82 & 1];
      v79 |= flagLR[v83 & 1];
    }
    while ( v81 );
    v44 |= v79;
    if ( v78 != v76 )
    {
LABEL_192:
      v84 = v76 - v78;
      v85 = &v77[2 * v78 + 1];
      do
      {
        v86 = *v85;
        v85 += 2;
        --v84;
        v44 |= flagLR[v86 & 1];
      }
      while ( v84 );
    }
  }
  v87 = *(a1 + 28);
  v88 = *(a1 + 148);
  v89 = *(a1 + 120);
  *(a1 + 200) = v73;
  *(a1 + 204) = v87;
  v90 = v369;
  v91 = v87;
  *(a1 + 196) = v44 | (v88 != 0) & (v44 >> 7);
  v389 = v87;
  v392 = v89;
  if ( !v369 )
  {
    v104 = *(a1 + 72);
    if ( v104 )
    {
      if ( *(a1 + 40) >= v87 )
      {
LABEL_245:
        v107 = *(a1 + 120);
        v108 = *(a1 + 16);
        v109 = *(a1 + 28);
        v110 = *(a1 + 150);
        v111 = *(a1 + 196);
        *(a1 + 128) = v104;
        if ( v110 && (v112 = *v387, **v387 < 1) )
        {
          v140 = *v74;
          if ( v140 >= 1 )
          {
            v141 = 0;
            v142 = v112 + 2;
            while ( v140 - 1 != v141 )
            {
              v143 = *v142;
              v142 += 2;
              ++v141;
              if ( v143 > 0 )
                goto LABEL_293;
            }
          }
          LODWORD(v141) = v140 - 1;
LABEL_293:
          LODWORD(v112) = v112[2 * v141 + 1];
        }
        else
        {
          LODWORD(v112) = *(a1 + 149);
        }
        *(a1 + 332) = 0;
        if ( *v72 > 0 )
          return;
        if ( (*&v111 & 0x20E002LL) == 0 )
        {
          v105 = 0;
          if ( (v111 & 0x20) == 0 || (*&v111 & 0x7DDFD8LL) == 0 )
            goto LABEL_519;
        }
        if ( (v111 & 0x1901825) == 0 )
        {
          v105 = 1;
          goto LABEL_519;
        }
        v146 = *(a1 + 140);
        v384 = v104;
        if ( v146 >= 2 )
        {
          v147 = *v74;
          if ( *v74 >= 1 )
          {
            v148 = v74;
            v149 = 0;
            v150 = 0;
            v151 = *v387;
LABEL_305:
            for ( j = 0; ; j = v151[v149 - 2] )
            {
              v153 = v151[v149];
              if ( j < v153 )
              {
                __memset(&v384[j], v151[v149 + 1], (v153 + ~j) + 1LL);
                v87 = v389;
                v89 = v392;
                v147 = *v148;
              }
              ++v150;
              v149 += 2;
              if ( v150 >= v147 )
                break;
              v151 = *v387;
              if ( !(v149 * 4) )
                goto LABEL_305;
            }
            v105 = 2;
            v74 = v148;
            goto LABEL_519;
          }
LABEL_516:
          v105 = 2;
          goto LABEL_519;
        }
        v374 = v109;
        v377 = v107;
        if ( (v111 & 0x79D800) != 0 )
        {
          v394 = a1;
          LODWORD(v397) = 0;
          v398 = 0;
          if ( v110 && (v154 = *v387, **v387 < 1) )
          {
            v194 = *v74;
            if ( v194 >= 1 )
            {
              v195 = 0;
              v196 = v154 + 2;
              while ( v194 - 1 != v195 )
              {
                v197 = *v196;
                v196 += 2;
                ++v195;
                if ( v197 > 0 )
                  goto LABEL_367;
              }
            }
            LODWORD(v195) = v194 - 1;
LABEL_367:
            v87 = v389;
            v89 = v392;
            v399 = v154[2 * v195 + 1];
          }
          else
          {
            v399 = *(a1 + 149);
            if ( !v110 )
              goto LABEL_369;
          }
          v198 = *v387;
          if ( **v387 < 1 )
          {
            v200 = *v74;
            if ( v200 >= 1 )
            {
              v201 = 0;
              v202 = v198 + 2;
              while ( v200 - 1 != v201 )
              {
                v203 = *v202;
                v202 += 2;
                ++v201;
                if ( v203 > 0 )
                  goto LABEL_376;
              }
            }
            LODWORD(v201) = v200 - 1;
LABEL_376:
            v199 = v198[2 * v201 + 1];
            v87 = v389;
            v89 = v392;
            goto LABEL_377;
          }
LABEL_369:
          LOBYTE(v199) = *(a1 + 149);
LABEL_377:
          v402 = v199 & 1;
          v401[0] = v199 & 1;
          v400 = v199 & 1;
          HIDWORD(v397) = 0;
          v204 = *(a1 + 80);
          if ( v204 )
          {
            v205 = *(a1 + 44) / 0x18uLL;
          }
          else
          {
            v204 = v395;
            LODWORD(v205) = 20;
          }
          v396 = v205;
          v395[60] = v204;
          v363 = v108;
          v403 = v146 == 1 || v146 == 6;
          v404[0] = v112;
          if ( v109 < 1 )
          {
            v212 = 0;
LABEL_474:
            v90 = 0;
            v242 = v212 | (*(a1 + 148) != 0) & (v212 >> 7);
            *(a1 + 196) = v242;
            if ( (*&v242 & 0x20E002LL) != 0 || (v105 = 0, (v242 & 0x20) != 0) && (*&v242 & 0x7DDFD8LL) != 0 )
            {
              if ( (v242 & 0x1901825) != 0 )
                v105 = 2;
              else
                v105 = 1;
            }
            goto LABEL_519;
          }
          v371 = v72;
          v206 = 0;
          v207 = 0;
          v208 = 0;
          v209 = 0;
          v210 = 0;
          v211 = 0;
          v212 = 0;
          v213 = v109;
          v214 = v112;
          v364 = v109;
          while ( 1 )
          {
            v216 = *(v107 + v206);
            switch ( *(v107 + v206) )
            {
              case 7:
                v212 |= 0x80u;
                if ( !*(a1 + 150) || (v218 = *v387, v206 < **v387) )
                {
                  LOBYTE(v219) = *(a1 + 149);
                  goto LABEL_449;
                }
                v232 = *v74;
                if ( v232 < 1 )
                  goto LABEL_447;
                v233 = 0;
                v234 = v218 + 2;
                while ( v232 - 1 != v233 )
                {
                  v235 = *v234;
                  v234 += 2;
                  ++v233;
                  if ( v206 < v235 )
                    goto LABEL_448;
                }
LABEL_447:
                LODWORD(v233) = v232 - 1;
LABEL_448:
                v219 = v218[2 * v233 + 1];
LABEL_449:
                v236 = v206 + 1;
                v104[v206] = v219;
                if ( v206 + 1 < v109 && (*(v363 + 2 * v206) != 13 || *(v363 + 2 * v236) != 10) )
                {
                  if ( *(a1 + 150) && (v237 = *v387, v236 >= **v387) )
                  {
                    v238 = *v74;
                    if ( v238 >= 1 )
                    {
                      v239 = 0;
                      v240 = v237 + 2;
                      while ( v238 - 1 != v239 )
                      {
                        v241 = *v240;
                        v240 += 2;
                        ++v239;
                        if ( v236 < v241 )
                          goto LABEL_465;
                      }
                    }
                    LODWORD(v239) = v238 - 1;
LABEL_465:
                    v215 = v237[2 * v239 + 1];
                    v87 = v389;
                    v89 = v392;
                    v104 = v384;
                    v109 = v374;
                    v107 = v377;
                    v213 = v364;
                  }
                  else
                  {
                    v215 = *(a1 + 149);
                  }
                  v404[0] = v215;
                  v402 = v215 & 1;
                  v401[0] = v215 & 1;
                  v400 = v215 & 1;
                  v210 = 0;
                  v209 = 0;
                  v208 = 0;
                  v207 = 0;
                  HIWORD(v398) = 0;
                  v399 = v215;
                  v397 = 0;
                  LOBYTE(v112) = v215;
                  goto LABEL_385;
                }
LABEL_384:
                v215 = v214;
                goto LABEL_385;
              case 0xB:
              case 0xC:
              case 0xE:
              case 0xF:
                v212 |= 0x40000u;
                v104[v206] = v112;
                if ( (v216 - 11) > 1u )
                {
                  v215 = ((v214 & 0x7F) + 1) | 1;
                  if ( v209 | v208 )
                    goto LABEL_382;
                }
                else
                {
                  v215 = (v214 + 2) & 0x7E;
                  if ( v209 | v208 )
                    goto LABEL_382;
                }
                if ( v215 > 0x7D )
                {
LABEL_382:
                  if ( !v209 )
                    ++v208;
                  goto LABEL_384;
                }
                if ( v216 == 15 || v216 == 12 )
                  v215 |= 0xFFFFFF80;
                v404[++v210] = v215;
                v211 = v206;
                goto LABEL_385;
              case 0x10:
                v212 |= 0x40000u;
                v104[v206] = v112;
                if ( v209 )
                  goto LABEL_384;
                if ( v208 )
                {
                  v209 = 0;
                  --v208;
                  goto LABEL_384;
                }
                if ( !v210 )
                {
                  v209 = 0;
                  v208 = 0;
                  v215 = v214;
                  goto LABEL_468;
                }
                if ( v404[v210] <= 0xFFu )
                {
                  v215 = v404[--v210];
                  v209 = 0;
                  v208 = 0;
                  v211 = v206;
LABEL_468:
                  v87 = v389;
                  v89 = v392;
                  v104 = v384;
                  v109 = v374;
                  v107 = v377;
                  v213 = v364;
                  goto LABEL_385;
                }
                v87 = v389;
                v89 = v392;
                v104 = v384;
                v109 = v374;
                v107 = v377;
                v213 = v364;
                v209 = 0;
                v208 = 0;
                v215 = v214;
                goto LABEL_385;
              case 0x12:
                v104[v206] = v112;
                v212 |= 0x40000u;
                goto LABEL_384;
              case 0x14:
              case 0x15:
                v217 = flagLR[v214 & 1] | v212;
                v104[v206] = v214 & 0x7F;
                if ( (v214 & 0x7F) == (v112 & 0x7F) )
                {
                  v212 = v217 | 0x400;
                }
                else
                {
                  if ( ((1LL << *(*(v394 + 120) + v211)) & 0x780000) == 0 )
                  {
                    v223 = &v395[2 * v397 - 1];
                    if ( (v214 & 0x7F) > (v112 & 0x7Fu) )
                      LOBYTE(v112) = v214;
                    v224 = v112 & 1;
                    *(v223 + 255) = *(v223 + 254);
                    *(v223 + 512) = v214;
                    *(v223 + 129) = v224;
                    *(v223 + 514) = v224;
                    *(v223 + 513) = v224;
                    *(v223 + 126) = v211;
                  }
                  v212 = v217 | 0x80000400;
                }
                v215 = ((v214 & 0x7F) + 1) | 1;
                if ( v216 == 20 )
                  v215 = (v214 + 2) & 0x7E;
                if ( v209 | v208 || v215 > 0x7D )
                {
                  *(v107 + v206) = 9;
                  ++v209;
                  v215 = v214;
                  LOBYTE(v112) = v214;
                }
                else
                {
                  v212 |= 1LL << v216;
                  if ( v207 >= *(a1 + 332) )
                    *(a1 + 332) = v207 + 1;
                  v112 = v397;
                  v404[++v210] = v215 | 0x100;
                  v225 = &v395[2 * v112 - 1];
                  *(v225 + 514) = 10;
                  v226 = *(v225 + 255);
                  LODWORD(v397) = v112 + 1;
                  *(v225 + 528) = v215;
                  *(v225 + 133) = v215 & 1;
                  *(v225 + 530) = v215 & 1;
                  *(v225 + 529) = v215 & 1;
                  *(v225 + 263) = v226;
                  *(v225 + 262) = v226;
                  *(v225 + 130) = 0;
                  LOBYTE(v112) = v214;
                  v211 = v206;
                  ++v207;
                }
                goto LABEL_385;
              case 0x16:
                if ( ((v214 ^ v112) & 0x7F) != 0 )
                {
                  if ( ((1LL << *(*(v394 + 120) + v211)) & 0x780000) == 0 )
                  {
                    v221 = &v395[2 * v397 - 1];
                    if ( (v214 & 0x7F) > (v112 & 0x7Fu) )
                      LOBYTE(v112) = v214;
                    v222 = v112 & 1;
                    *(v221 + 255) = *(v221 + 254);
                    *(v221 + 512) = v214;
                    *(v221 + 129) = v222;
                    *(v221 + 514) = v222;
                    *(v221 + 513) = v222;
                    *(v221 + 126) = v211;
                  }
                  v212 |= 0x80000000;
                }
                if ( v209 )
                {
                  --v209;
LABEL_415:
                  *(v107 + v206) = 9;
                  goto LABEL_441;
                }
                if ( !v207 )
                {
                  v209 = 0;
                  goto LABEL_415;
                }
                do
                  v230 = v404[v210--];
                while ( v230 < 0x100 );
                v209 = 0;
                v208 = 0;
                v231 = v397 - 1LL;
                LODWORD(v397) = v397 - 1;
                v212 |= 0x400000u;
                --v207;
                v401[16 * v231] = 10;
                v211 = v206;
LABEL_441:
                v215 = v404[v210];
                LODWORD(v112) = flagLR[v215 & 1];
                v104[v206] = v215 & 0x7F;
                v212 |= v112 | 0x400;
                LOBYTE(v112) = v215;
                goto LABEL_385;
              default:
                v379 = v209;
                v368 = v207;
                v366 = v211;
                if ( (v214 & 0x7F) == (v112 & 0x7F) )
                {
                  v220 = v208;
                }
                else
                {
                  if ( ((1LL << *(*(v394 + 120) + v211)) & 0x780000) == 0 )
                  {
                    v227 = &v395[2 * v397 - 1];
                    if ( (v214 & 0x7F) > (v112 & 0x7Fu) )
                      LOBYTE(v112) = v214;
                    v228 = v112 & 1;
                    *(v227 + 255) = *(v227 + 254);
                    *(v227 + 512) = v214;
                    *(v227 + 129) = v228;
                    *(v227 + 514) = v228;
                    *(v227 + 513) = v228;
                    *(v227 + 126) = v211;
                  }
                  v229 = flagO;
                  if ( (v214 & 0x80) == 0 )
                    v229 = flagE;
                  v220 = v208;
                  v212 |= v229[v214 & 1] | 0x80000000;
                }
                v104[v206] = v214;
                if ( !_bracketProcessChar(&v394, v206) )
                {
                  v72 = v371;
                  v105 = -1;
LABEL_518:
                  v90 = 0;
                  v87 = v389;
                  v89 = v392;
LABEL_519:
                  if ( *v72 > 0 )
                    return;
                  v92 = *(a1 + 332);
                  if ( v92 > 5 )
                    goto LABEL_521;
LABEL_241:
                  *(a1 + 336) = a1 + 344;
LABEL_528:
                  *(a1 + 332) = -1;
                  *(a1 + 192) = v105;
                  if ( v105 <= 1 )
                  {
                    *(a1 + 204) = 0;
                    goto LABEL_530;
                  }
                  switch ( *(a1 + 140) )
                  {
                    case 0:
                      v274 = &impTab_DEFAULT;
                      goto LABEL_577;
                    case 1:
                      v274 = &impTab_NUMBERS_SPECIAL;
                      goto LABEL_577;
                    case 2:
                      v274 = &impTab_GROUP_NUMBERS_WITH_R;
                      goto LABEL_577;
                    case 4:
                      v274 = &impTab_INVERSE_NUMBERS_AS_L;
                      goto LABEL_577;
                    case 5:
                      if ( (*(a1 + 144) & 1) != 0 )
                        v274 = &impTab_INVERSE_LIKE_DIRECT_WITH_MARKS;
                      else
                        v274 = &impTab_INVERSE_LIKE_DIRECT;
                      goto LABEL_577;
                    case 6:
                      if ( (*(a1 + 144) & 1) != 0 )
                        v274 = &impTab_INVERSE_FOR_NUMBERS_SPECIAL_WITH_MARKS;
                      else
                        v274 = &impTab_INVERSE_FOR_NUMBERS_SPECIAL;
LABEL_577:
                      *(a1 + 184) = v274;
                      break;
                    default:
                      break;
                  }
                  v370 = v72;
                  if ( !v90 )
                  {
                    v291 = *v74;
                    if ( v291 <= 1 && (*(a1 + 196) & 0x80000000) == 0 )
                    {
                      if ( *(a1 + 150) && (v292 = *v75, **v75 < 1) )
                      {
                        if ( v291 >= 1 )
                        {
                          v331 = 0;
                          v332 = v292 + 2;
                          while ( v291 - 1 != v331 )
                          {
                            v333 = *v332;
                            v332 += 2;
                            ++v331;
                            if ( v333 > 0 )
                              goto LABEL_657;
                          }
                        }
                        LODWORD(v331) = v291 - 1;
LABEL_657:
                        v87 = v389;
                        v293 = v292[2 * v331 + 1] & 1;
                        if ( *(a1 + 150) )
                          goto LABEL_658;
LABEL_665:
                        LOBYTE(v339) = *(a1 + 149);
                      }
                      else
                      {
                        LOBYTE(v293) = *(a1 + 149) & 1;
                        if ( !*(a1 + 150) )
                          goto LABEL_665;
LABEL_658:
                        v334 = *v75;
                        v335 = **v75;
                        if ( v87 <= v335 )
                          goto LABEL_665;
                        if ( v291 < 1 )
                        {
LABEL_666:
                          LODWORD(v336) = v291 - 1;
                        }
                        else
                        {
                          if ( v335 < v87 )
                          {
                            v336 = 0;
                            v337 = v334 + 2;
                            while ( v291 - 1 != v336 )
                            {
                              v338 = *v337;
                              v337 += 2;
                              ++v336;
                              if ( v338 >= v389 )
                                goto LABEL_668;
                            }
                            goto LABEL_666;
                          }
                          LODWORD(v336) = 0;
                        }
LABEL_668:
                        v339 = v334[2 * v336 + 1];
                        v87 = v389;
                      }
                      _resolveImplicitLevels(a1, 0, v87, v293, v339 & 1);
                      v89 = v392;
LABEL_670:
                      v193 = *(a1 + 436);
                      if ( v193 >= 1 )
                      {
LABEL_671:
                        *v370 = v193;
                        return;
                      }
                      if ( (*(a1 + 196) & 0x7DDB80) != 0 )
                      {
                        v340 = *(a1 + 204);
                        if ( v340 >= 1 )
                        {
                          v341 = *(a1 + 120);
                          v342 = *(a1 + 128);
                          v343 = *(a1 + 148);
                          v344 = v342 - 1;
LABEL_678:
                          v346 = v340;
                          v347 = v340 - 1;
                          do
                          {
                            v349 = v346--;
                            v350 = *(v341 + v346);
                            if ( ((1LL << v350) & 0x7DDB80) == 0 )
                              break;
                            if ( v343 && v350 == 7 )
                            {
                              LOBYTE(v348) = 0;
                            }
                            else if ( *(a1 + 150) && (v351 = *v75, v349 > **v75) )
                            {
                              v352 = *v74;
                              if ( v352 >= 1 )
                              {
                                v353 = 0;
                                v354 = v351 + 2;
                                while ( v352 - 1 != v353 )
                                {
                                  v355 = *v354;
                                  v354 += 2;
                                  ++v353;
                                  if ( v349 <= v355 )
                                    goto LABEL_693;
                                }
                              }
                              LODWORD(v353) = v352 - 1;
LABEL_693:
                              v348 = v351[2 * v353 + 1];
                            }
                            else
                            {
                              LOBYTE(v348) = *(a1 + 149);
                            }
                            --v347;
                            *(v342 + v346) = v348;
                          }
                          while ( v346 > 0 );
                          if ( v346 >= 1 )
                          {
                            v346 = v346;
                            while ( 1 )
                            {
                              v356 = *(v341 - 1 + v346);
                              v357 = v346;
                              if ( ((1LL << v356) & 0x5D800) != 0 )
                              {
                                *(v344 + v346) = *(v342 + v346);
                              }
                              else
                              {
                                if ( v343 && v356 == 7 )
                                {
                                  LOBYTE(v345) = 0;
                                  goto LABEL_676;
                                }
                                if ( ((1LL << v356) & 0x180) != 0 )
                                {
                                  if ( *(a1 + 150) && (v358 = *v75, **v75 < v346) )
                                  {
                                    v359 = *v74;
                                    if ( v359 >= 1 )
                                    {
                                      v360 = 0;
                                      v361 = v358 + 2;
                                      while ( v359 - 1 != v360 )
                                      {
                                        v362 = *v361;
                                        v361 += 2;
                                        ++v360;
                                        if ( v362 >= v346 )
                                          goto LABEL_711;
                                      }
                                    }
                                    LODWORD(v360) = v359 - 1;
LABEL_711:
                                    v345 = v358[2 * v360 + 1];
                                  }
                                  else
                                  {
                                    LOBYTE(v345) = *(a1 + 149);
                                  }
LABEL_676:
                                  *(v344 + v346) = v345;
LABEL_677:
                                  v340 = v357 - 1;
                                  if ( v340 > 0 )
                                    goto LABEL_678;
                                  break;
                                }
                              }
                              if ( --v346 <= 0 )
                                goto LABEL_677;
                            }
                          }
                        }
                      }
LABEL_530:
                      if ( *(a1 + 150) && (*(a1 + 144) & 1) != 0 && (*(a1 + 140) - 5) <= 1 && *v74 >= 1 )
                      {
                        v271 = 0;
                        v272 = (a1 + 428);
                        v273 = v89 - 1;
                        do
                        {
                          v278 = &(*v75)[2 * v271];
                          if ( *(v278 + 4) )
                          {
                            v279 = *v278;
                            if ( v271 )
                            {
                              v280 = (*v75)[2 * v271 - 2];
                              if ( v279 <= v280 )
                                goto LABEL_542;
                            }
                            else
                            {
                              v280 = 0;
                              if ( v279 <= 0 )
                                goto LABEL_542;
                            }
                            v281 = v279 - 1;
                            v282 = v279 - 1;
                            v283 = v279;
                            while ( *(v273 + v283) )
                            {
                              if ( ((1LL << *(v273 + v283)) & 0x2002) == 0 )
                              {
                                --v283;
                                --v282;
                                if ( v283 > v280 )
                                  continue;
                              }
                              goto LABEL_542;
                            }
                            if ( v281 > v282 )
                            {
                              v284 = (v273 + v279);
                              v281 = v279;
                              do
                              {
                                v285 = *v284--;
                                --v281;
                              }
                              while ( v285 == 7 );
                            }
                            v286 = *(a1 + 424);
                            v287 = v74;
                            if ( v286 )
                            {
                              v276 = *(a1 + 440);
                            }
                            else
                            {
                              v288 = _uprv_malloc_58(0x50u);
                              *(a1 + 440) = v288;
                              if ( !v288 )
                                goto LABEL_563;
                              v272 = (a1 + 428);
                              v276 = v288;
                              v286 = 10;
                              *(a1 + 424) = 10;
                            }
                            v275 = *v272;
                            if ( *v272 >= v286 )
                            {
                              v289 = _uprv_realloc_58(v276, 16LL * v286);
                              *(a1 + 440) = v289;
                              if ( !v289 )
                              {
                                *(a1 + 440) = v276;
LABEL_563:
                                *(a1 + 436) = 7;
                                v272 = (a1 + 428);
                                v74 = v287;
                                goto LABEL_542;
                              }
                              v275 = *(a1 + 428);
                              v272 = (a1 + 428);
                              v276 = v289;
                              *(a1 + 424) *= 2;
                            }
                            v277 = &v276[8 * v275];
                            *v277 = v281;
                            v277[1] = 4;
                            v74 = v287;
                            ++*v272;
                          }
LABEL_542:
                          ++v271;
                        }
                        while ( v271 < *v74 );
                      }
                      if ( (*(a1 + 144) & 2) != 0 )
                        v290 = *(a1 + 32) - *(a1 + 448);
                      else
                        v290 = *(a1 + 32) + *(a1 + 428);
                      *(a1 + 32) = v290;
                      *(a1 + 160) = 0;
                      *(a1 + 176) = 0;
LABEL_35:
                      *a1 = a1;
                      return;
                    }
                  }
                  v294 = *(a1 + 128);
                  if ( *(a1 + 150) && (v295 = *v75, **v75 < 1) )
                  {
                    v297 = *v74;
                    if ( v297 >= 1 )
                    {
                      v298 = 0;
                      v299 = v295 + 2;
                      while ( v297 - 1 != v298 )
                      {
                        v300 = *v299;
                        v299 += 2;
                        ++v298;
                        if ( v300 > 0 )
                          goto LABEL_594;
                      }
                    }
                    LODWORD(v298) = v297 - 1;
LABEL_594:
                    v296 = v295[2 * v298 + 1];
                  }
                  else
                  {
                    LOBYTE(v296) = *(a1 + 149);
                  }
                  v301 = *v294;
                  v302 = 0;
                  v303.n128_u64[0] = 0x7F7F7F7F7F7F7F7FLL;
                  v303.n128_u64[1] = 0x7F7F7F7F7F7F7F7FLL;
                  if ( v301 > v296 )
                    LOBYTE(v296) = *v294;
                  v304 = v296 & 1;
                  v385 = 1 - v87;
                  while ( 2 )
                  {
                    v305 = v302;
                    v306 = v301;
                    if ( v302 < 1 )
                    {
                      v307 = v304;
                      goto LABEL_616;
                    }
                    v307 = v304;
                    if ( *(v89 + v302 - 1) != 7 )
                      goto LABEL_616;
                    if ( !*(a1 + 150) || (v308 = *v75, v309 = **v75, v302 < v309) )
                    {
                      LOBYTE(v310) = *(a1 + 149);
                      goto LABEL_615;
                    }
                    v311 = *v74;
                    if ( v311 >= 1 )
                    {
                      if ( v309 > v302 )
                      {
                        LODWORD(v312) = 0;
LABEL_614:
                        v310 = v308[2 * v312 + 1];
LABEL_615:
                        v307 = v310 & 1;
LABEL_616:
                        ++v302;
                        if ( v305 + 1 >= v87 )
                        {
                          v316 = 0;
                          LODWORD(v315) = v305;
                          if ( *(a1 + 150) )
                            goto LABEL_625;
                        }
                        else
                        {
                          v315 = 0;
                          v316 = 1;
                          do
                          {
                            v301 = v294[v302 + v315];
                            if ( v301 != v306 && ((1LL << *(v89 + v302 + v315)) & 0x5D800) == 0 )
                            {
                              LODWORD(v315) = v305 + v315;
                              v302 = v315 + 1;
                              goto LABEL_636;
                            }
                            v317 = v302 + v315++ + 1;
                            v316 = v317 < v91;
                          }
                          while ( v385 + v305 + v315 );
                          LODWORD(v315) = v305 + v315;
                          v302 = v87;
                          if ( *(a1 + 150) )
                          {
LABEL_625:
                            v318 = *v75;
                            v319 = **v75;
                            if ( v87 > v319 )
                            {
                              v320 = *v74;
                              if ( v320 < 1 )
                                goto LABEL_633;
                              if ( v319 >= v87 )
                              {
                                LODWORD(v321) = 0;
                              }
                              else
                              {
                                v321 = 0;
                                v322 = v318 + 2;
                                while ( v320 - 1 != v321 )
                                {
                                  v323 = *v322;
                                  v322 += 2;
                                  ++v321;
                                  if ( v323 >= v87 )
                                    goto LABEL_635;
                                }
LABEL_633:
                                LODWORD(v321) = v320 - 1;
                              }
LABEL_635:
                              v301 = v318[2 * v321 + 1];
LABEL_636:
                              if ( (v306 & 0x7Fu) >= (v301 & 0x7F) )
                                v324 = v306;
                              else
                                v324 = v301;
                              v304 = v324 & 1;
                              if ( (v306 & 0x80) != 0 )
                              {
                                v325 = v315;
                                if ( v315 <= v305 )
                                  v315 = v305;
                                else
                                  v315 = v315;
                                v326 = v315 - v305 + 1;
                                v327 = v305;
                                if ( v326 <= 0x1F )
                                  goto LABEL_714;
                                v327 = (v326 & 0xFFFFFFFFFFFFFFE0LL) + v305;
                                v328 = &v294[v305 + 16];
                                v329 = v326 & 0xFFFFFFFFFFFFFFE0LL;
                                do
                                {
                                  v329 -= 32LL;
                                  v330 = vandq_s8(*v328, v303);
                                  v328[-1] = vandq_s8(v328[-1], v303);
                                  *v328 = v330;
                                  v328 += 2;
                                }
                                while ( v329 );
                                if ( v326 != (v326 & 0xFFFFFFFFFFFFFFE0LL) )
                                {
LABEL_714:
                                  do
                                  {
                                    v59 = v327 < v325;
                                    v294[v327++] &= ~0x80u;
                                  }
                                  while ( v59 );
                                }
                              }
                              else
                              {
                                _resolveImplicitLevels(a1, v305, v302, v307, v304);
                                LODWORD(v87) = v389;
                                v89 = v392;
                                v303.n128_u64[0] = 0x7F7F7F7F7F7F7F7FLL;
                                v303.n128_u64[1] = 0x7F7F7F7F7F7F7F7FLL;
                              }
                              if ( !v316 )
                                goto LABEL_670;
                              continue;
                            }
                          }
                        }
                        LOBYTE(v301) = *(a1 + 149);
                        goto LABEL_636;
                      }
                      v312 = 0;
                      v313 = v308 + 2;
                      while ( v311 - 1 != v312 )
                      {
                        v314 = *v313;
                        v313 += 2;
                        ++v312;
                        if ( v314 > v302 )
                          goto LABEL_614;
                      }
                    }
                    break;
                  }
                  LODWORD(v312) = v311 - 1;
                  goto LABEL_614;
                }
                v109 = v374;
                v107 = v377;
                v87 = v389;
                v89 = v392;
                v104 = v384;
                v213 = v364;
                v208 = v220;
                v209 = v379;
                v207 = v368;
                v211 = v366;
                v212 |= 1LL << *(v377 + v206);
                v215 = v214;
                LOBYTE(v112) = v214;
LABEL_385:
                ++v206;
                v214 = v215;
                if ( v206 == v213 )
                {
                  if ( (v212 & 0x7FDFD8) != 0 )
                    v212 |= flagLR[*(a1 + 149) & 1];
                  v72 = v371;
                  goto LABEL_474;
                }
                break;
            }
          }
        }
        v405 = a1;
        LODWORD(v408) = 0;
        v409 = 0;
        if ( v110 && (v192 = *v387, **v387 < 1) )
        {
          v243 = *v74;
          if ( v243 >= 1 )
          {
            v244 = 0;
            v245 = v192 + 2;
            while ( v243 - 1 != v244 )
            {
              v246 = *v245;
              v245 += 2;
              ++v244;
              if ( v246 > 0 )
                goto LABEL_486;
            }
          }
          LODWORD(v244) = v243 - 1;
LABEL_486:
          v90 = 0;
          v87 = v389;
          v89 = v392;
          v410 = v192[2 * v244 + 1];
        }
        else
        {
          v410 = *(a1 + 149);
          if ( !v110 )
            goto LABEL_488;
        }
        v247 = *v387;
        if ( **v387 < 1 )
        {
          v249 = *v74;
          if ( v249 >= 1 )
          {
            v250 = 0;
            v251 = v247 + 2;
            while ( v249 - 1 != v250 )
            {
              v252 = *v251;
              v251 += 2;
              ++v250;
              if ( v252 > 0 )
                goto LABEL_495;
            }
          }
          LODWORD(v250) = v249 - 1;
LABEL_495:
          v248 = v247[2 * v250 + 1];
          v90 = 0;
          v87 = v389;
          v89 = v392;
          goto LABEL_496;
        }
LABEL_488:
        LOBYTE(v248) = *(a1 + 149);
LABEL_496:
        v413 = v248 & 1;
        v412 = v248 & 1;
        v411 = v248 & 1;
        HIDWORD(v408) = 0;
        v253 = *(a1 + 80);
        if ( v253 )
        {
          v254 = *(a1 + 44) / 0x18uLL;
        }
        else
        {
          v253 = v406;
          LODWORD(v254) = 20;
        }
        v406[60] = v253;
        v407 = v254;
        v414 = v146 == 1 || v146 == 6;
        v255 = *v74;
        if ( *v74 >= 1 )
        {
          v256 = 0;
          v257 = v108 + 2;
          v372 = v72;
          v258 = *v387;
          while ( 1 )
          {
            for ( k = 0; ; k = v258[2 * v256 - 2] )
            {
              v260 = &v258[2 * v256];
              v261 = *v260;
              if ( k < v261 )
              {
                v262 = v260[1];
                v263 = k;
                v264 = (v257 + 2LL * k);
                do
                {
                  v104[v263] = v262;
                  v266 = *(v107 + v263);
                  if ( v266 != 18 )
                  {
                    if ( v266 == 7 )
                    {
                      if ( v263 + 1 < v109 && (*(v264 - 1) != 13 || *v264 != 10) )
                      {
                        HIWORD(v409) = 0;
                        v410 = v262;
                        v413 = v262 & 1;
                        v412 = v262 & 1;
                        v411 = v262 & 1;
                        v408 = 0;
                      }
                    }
                    else
                    {
                      v265 = _bracketProcessChar(&v405, v263);
                      v109 = v374;
                      v107 = v377;
                      v136 = v265 == 0;
                      v104 = v384;
                      if ( v136 )
                      {
                        v72 = v372;
                        v75 = v387;
                        v105 = 0;
                        *v372 = 7;
                        v74 = (a1 + 208);
                        goto LABEL_518;
                      }
                    }
                  }
                  ++v263;
                  ++v264;
                }
                while ( v261 != v263 );
                v75 = v387;
                v255 = *v381;
              }
              if ( ++v256 >= v255 )
              {
                v74 = (a1 + 208);
                v72 = v372;
                v105 = 2;
                goto LABEL_518;
              }
              v258 = *v75;
              if ( !v256 )
                break;
            }
          }
        }
        goto LABEL_516;
      }
      if ( !*(a1 + 112) )
        goto LABEL_535;
      v104 = _uprv_realloc_58(v104, v87);
      v87 = v389;
      v89 = v392;
      if ( !v104 )
        goto LABEL_535;
      *(a1 + 72) = v104;
    }
    else
    {
      if ( !*(a1 + 112) )
        goto LABEL_535;
      v104 = _uprv_malloc_58(v87);
      v87 = v389;
      v89 = v392;
      *(a1 + 72) = v104;
      if ( !v104 )
        goto LABEL_535;
    }
    *(a1 + 40) = v87;
    goto LABEL_245;
  }
  v92 = 0;
  *(a1 + 128) = v369;
  *(a1 + 332) = 0;
  if ( v87 <= 0 )
  {
    v105 = 0;
    *(a1 + 196) = 0;
    goto LABEL_239;
  }
  v93 = 0;
  v94 = 0;
  v95 = 0;
  while ( 2 )
  {
    v96 = *(v89 + v93);
    v97 = *(v369 + v93);
    if ( (v96 - 20) < 2 )
    {
      v59 = v95++ < v92;
      if ( !v59 )
      {
        *(a1 + 332) = v95;
        v92 = v95;
      }
      goto LABEL_206;
    }
    if ( v96 == 7 )
    {
      v95 = 0;
      v98 = v97 & 1;
      if ( (v97 & 0x80) != 0 )
        goto LABEL_210;
LABEL_207:
      v99 = flagE[v98] | (1LL << v96);
      if ( *(a1 + 150) )
        goto LABEL_211;
      goto LABEL_212;
    }
    if ( v96 != 22 )
    {
LABEL_206:
      v98 = v97 & 1;
      if ( (v97 & 0x80) != 0 )
        goto LABEL_210;
      goto LABEL_207;
    }
    --v95;
    v98 = v97 & 1;
    if ( (v97 & 0x80) == 0 )
      goto LABEL_207;
LABEL_210:
    v99 = flagO[v98];
    v97 &= 0x7Fu;
    if ( !*(a1 + 150) )
      goto LABEL_212;
LABEL_211:
    v100 = *v387;
    if ( v93 >= **v387 )
    {
      LODWORD(v101) = v76 - 1;
      if ( v76 >= 1 )
      {
        v101 = 0;
        v102 = v100 + 2;
        while ( v76 - 1 != v101 )
        {
          v103 = *v102;
          v102 += 2;
          ++v101;
          if ( v93 < v103 )
            goto LABEL_222;
        }
        LODWORD(v101) = v76 - 1;
      }
LABEL_222:
      if ( v97 < v100[2 * v101 + 1] )
        goto LABEL_213;
      goto LABEL_197;
    }
LABEL_212:
    if ( v97 >= *(a1 + 149) )
    {
LABEL_197:
      if ( v97 >= 0x7E )
        goto LABEL_230;
      goto LABEL_198;
    }
LABEL_213:
    if ( v96 != 7 || v97 )
    {
LABEL_230:
      v106 = 1;
      goto LABEL_536;
    }
LABEL_198:
    ++v93;
    v94 |= v99;
    if ( v93 != v87 )
      continue;
    break;
  }
  if ( (v94 & 0x7FDFD8) != 0 )
    v94 |= flagLR[*(a1 + 149) & 1];
  *(a1 + 196) = v94;
  if ( (v94 & 0x20E002LL) != 0 || (v105 = 0, (v94 & 0x20) != 0) && (v94 & 0x7DDFD8) != 0 )
  {
    if ( (v94 & 0x1901825) != 0 )
      v105 = 2;
    else
      v105 = 1;
  }
LABEL_239:
  if ( *v72 > 0 )
    return;
  if ( v92 <= 5 )
    goto LABEL_241;
LABEL_521:
  v267 = v74;
  v268 = 16 * v92;
  if ( 16 * v92 <= *(a1 + 56) )
  {
    v74 = v267;
    *(a1 + 336) = *(a1 + 104);
    goto LABEL_528;
  }
  v269 = *(a1 + 104);
  if ( !v269 )
  {
    v270 = _uprv_malloc_58(v268);
    *(a1 + 104) = v270;
    if ( !v270 )
      goto LABEL_535;
LABEL_527:
    *(a1 + 56) = v268;
    *(a1 + 336) = v270;
    v87 = v389;
    v89 = v392;
    v74 = v267;
    goto LABEL_528;
  }
  v270 = _uprv_realloc_58(v269, v268);
  if ( v270 )
  {
    *(a1 + 104) = v270;
    goto LABEL_527;
  }
LABEL_535:
  v106 = 7;
LABEL_536:
  *v72 = v106;
}
// 731B74: conditional instruction was optimized away because w27.4>=1
// 731DE4: conditional instruction was optimized away because w10.4 is in (1..FF)
// 7325F8: conditional instruction was optimized away because w10.4 is in (1..FF)
// 732BB8: conditional instruction was optimized away because w10.4<1
// 732E90: conditional instruction was optimized away because w11.4<1
// 731860: variable 'v21' is possibly undefined
// D45D88: using guessed type _UNKNOWN **impTab_INVERSE_LIKE_DIRECT_WITH_MARKS;
// D49160: using guessed type _UNKNOWN *impTab_DEFAULT;
// D4B808: using guessed type _UNKNOWN *impTab_GROUP_NUMBERS_WITH_R;
// D4D770: using guessed type _UNKNOWN *impTab_INVERSE_FOR_NUMBERS_SPECIAL;
// D54308: using guessed type _UNKNOWN *impTab_INVERSE_LIKE_DIRECT;
// D5A380: using guessed type _UNKNOWN *impTab_NUMBERS_SPECIAL;
// D6B230: using guessed type __int64 **impTab_INVERSE_NUMBERS_AS_L;
// D6FD00: using guessed type __int16 **impTab_INVERSE_FOR_NUMBERS_SPECIAL_WITH_MARKS;
// DD7D68: using guessed type _DWORD flagO[2];
// E1FE5C: using guessed type _DWORD flagE[2];
// 1070EE0: using guessed type _DWORD flagLR[2];
