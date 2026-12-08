//
// Group: utrace_vformat_58
// Total functions: 1
//

//----- (000000000065E340) ----------------------------------------------------
__int64 __fastcall _utrace_vformat_58(__int64 a1, int a2, int a3, __int64 a4, const char ***a5)
{
  unsigned __int64 v5; // x26
  unsigned __int64 StatusReg; // x1
  int32x4_t v8; // q6
  unsigned int v11; // w27
  __int64 v12; // x19
  __int64 v13; // x22
  int32x4_t v14; // q5
  int32x4_t v15; // q4
  int32x4_t v16; // q7
  char v17; // w17
  int v18; // w24
  int v19; // w10
  __int64 v20; // x11
  __int64 v21; // x8
  signed int v22; // w9
  int v23; // w12
  __int64 v24; // x11
  int32x4_t v25; // q0
  int v26; // w9
  unsigned __int64 v27; // d2
  __int128 v28; // off
  __int128 v29; // q1
  int32x4_t v30; // q1
  __int128 v31; // off
  __int128 v32; // q3
  unsigned __int64 v33; // d2
  __int128 v34; // off
  __int128 v35; // q3
  __int128 v36; // off
  __int128 v37; // q1
  int v38; // w9
  __int64 v39; // x9
  __int64 v40; // x8
  const char **v41; // x8
  const char *v42; // x0
  int *v43; // x8
  const char ***v44; // x28
  int v45; // w9
  int v46; // w10
  int v47; // w10
  __int64 v48; // x9
  int v49; // w8
  __int64 v50; // x8
  const char **v51; // x8
  const char **v52; // x10
  const char **v53; // x8
  __int64 *v54; // x11
  unsigned __int64 v55; // x8
  char *v56; // x9
  int v57; // w11
  int v58; // w8
  unsigned __int64 v59; // x28
  const char ***v60; // x26
  unsigned __int64 v61; // x22
  int v62; // w9
  int v63; // w10
  __int64 v64; // x9
  __int64 v65; // x9
  unsigned __int64 v66; // x10
  __int64 j; // x8
  __int64 v68; // x9
  signed int v69; // w11
  __int64 v70; // x8
  const char *v71; // x9
  int v72; // w10
  int v73; // w13
  __int64 v74; // x12
  int32x4_t v75; // q0
  int v76; // w11
  unsigned __int64 v77; // d2
  __int128 v78; // off
  __int128 v79; // q1
  int32x4_t v80; // q1
  __int128 v81; // off
  __int128 v82; // q3
  unsigned __int64 v83; // d2
  __int128 v84; // off
  __int128 v85; // q3
  __int128 v86; // off
  __int128 v87; // q1
  const char *v88; // x9
  int v89; // w10
  int v90; // w9
  int v91; // w8
  int v92; // w12
  unsigned int v93; // w13
  int v94; // w11
  int v95; // w15
  int v96; // w16
  int v97; // w11
  __int64 v98; // x10
  int32x4_t v99; // q0
  int v100; // w9
  unsigned __int64 v101; // d2
  __int128 v102; // off
  __int128 v103; // q1
  int32x4_t v104; // q1
  __int128 v105; // off
  __int128 v106; // q3
  unsigned __int64 v107; // d2
  __int128 v108; // off
  __int128 v109; // q3
  __int128 v110; // off
  __int128 v111; // q1
  const char **v112; // x11
  int v113; // w10
  __int64 v114; // x8
  int v115; // w9
  __int64 v116; // x8
  int32x4_t v117; // q0
  int v118; // w9
  unsigned __int64 v119; // d2
  __int128 v120; // off
  __int128 v121; // q1
  int32x4_t v122; // q1
  __int128 v123; // off
  __int128 v124; // q3
  unsigned __int64 v125; // d2
  __int128 v126; // off
  __int128 v127; // q3
  __int128 v128; // off
  __int128 v129; // q1
  int32x4_t v130; // q0
  int v131; // w9
  unsigned __int64 v132; // d2
  __int128 v133; // off
  __int128 v134; // q1
  int32x4_t v135; // q1
  __int128 v136; // off
  __int128 v137; // q3
  unsigned __int64 v138; // d2
  __int128 v139; // off
  __int128 v140; // q3
  __int128 v141; // off
  __int128 v142; // q1
  int v143; // w11
  __int64 v144; // x9
  int32x4_t v145; // q0
  int v146; // w10
  unsigned __int64 v147; // d2
  __int128 v148; // off
  __int128 v149; // q1
  int32x4_t v150; // q1
  __int128 v151; // off
  __int128 v152; // q3
  unsigned __int64 v153; // d2
  __int128 v154; // off
  __int128 v155; // q3
  __int128 v156; // off
  __int128 v157; // q1
  __int64 v158; // x8
  const char **v159; // x9
  __int64 v160; // x8
  unsigned __int64 v161; // x9
  __int64 v162; // x8
  const char **v163; // x8
  __int64 v164; // x9
  unsigned __int64 v165; // x10
  __int64 i; // x8
  __int64 v167; // x9
  __int64 v168; // x8
  const char **v169; // x8
  int v170; // w8
  int v171; // w11
  __int64 v172; // x9
  __int64 v173; // x8
  const char **v174; // x9
  __int64 v175; // x8
  unsigned __int64 v176; // x9
  __int64 v177; // x8
  const char **v178; // x9
  __int64 v179; // x8
  int v180; // w9
  __int64 v181; // x8
  const char **v182; // x8
  __int64 v183; // x8
  __int64 v184; // x9
  __int64 v185; // x8
  const char **v186; // x9
  const char *v187; // x9
  signed int v188; // w12
  __int64 v189; // x8
  int v190; // w10
  int v191; // w13
  __int64 v192; // x11
  int32x4_t v193; // q0
  int v194; // w12
  unsigned __int64 v195; // d2
  __int128 v196; // off
  __int128 v197; // q1
  int32x4_t v198; // q1
  __int128 v199; // off
  __int128 v200; // q3
  unsigned __int64 v201; // d2
  __int128 v202; // off
  __int128 v203; // q3
  __int128 v204; // off
  __int128 v205; // q1
  __int64 v206; // x8
  signed int v207; // w11
  int v208; // w10
  bool v209; // zf
  int v210; // w12
  int32x4_t v211; // q0
  int v212; // w11
  unsigned __int64 v213; // d2
  __int128 v214; // off
  __int128 v215; // q1
  int32x4_t v216; // q1
  __int128 v217; // off
  __int128 v218; // q3
  unsigned __int64 v219; // d2
  __int128 v220; // off
  __int128 v221; // q3
  __int128 v222; // off
  __int128 v223; // q1
  char *v224; // x12
  int v225; // w10
  __int64 v226; // x9
  int v227; // w10
  __int64 v228; // x8
  int v229; // w11
  __int64 v230; // x8
  int32x4_t v231; // q0
  int v232; // w10
  unsigned __int64 v233; // d2
  __int128 v234; // off
  __int128 v235; // q1
  int32x4_t v236; // q1
  __int128 v237; // off
  __int128 v238; // q3
  unsigned __int64 v239; // d2
  __int128 v240; // off
  __int128 v241; // q3
  __int128 v242; // off
  __int128 v243; // q1
  int32x4_t v244; // q0
  int v245; // w10
  unsigned __int64 v246; // d2
  __int128 v247; // off
  __int128 v248; // q1
  int32x4_t v249; // q1
  __int128 v250; // off
  __int128 v251; // q3
  unsigned __int64 v252; // d2
  __int128 v253; // off
  __int128 v254; // q3
  __int128 v255; // off
  __int128 v256; // q1
  int32x4_t v257; // q0
  int v258; // w8
  unsigned __int64 v259; // d2
  __int128 v260; // off
  __int128 v261; // q1
  int32x4_t v262; // q1
  __int128 v263; // off
  __int128 v264; // q3
  unsigned __int64 v265; // d2
  __int128 v266; // off
  __int128 v267; // q3
  __int128 v268; // off
  __int128 v269; // q1
  __int64 v270; // x10
  __int64 v271; // x10
  signed int v272; // w9
  int v273; // w10
  int32x4_t v274; // q0
  int v275; // w9
  unsigned __int64 v276; // d2
  __int128 v277; // off
  __int128 v278; // q1
  int32x4_t v279; // q1
  __int128 v280; // off
  __int128 v281; // q3
  unsigned __int64 v282; // d2
  __int128 v283; // off
  __int128 v284; // q3
  __int128 v285; // off
  __int128 v286; // q1
  int32x4_t v287; // q0
  int v288; // w9
  unsigned __int64 v289; // d2
  __int128 v290; // off
  __int128 v291; // q1
  int32x4_t v292; // q1
  __int128 v293; // off
  __int128 v294; // q3
  unsigned __int64 v295; // d2
  __int128 v296; // off
  __int128 v297; // q3
  __int128 v298; // off
  __int128 v299; // q1
  int v300; // w9
  int v301; // w9
  int32x4_t v302; // q0
  int32x4_t v303; // q1
  unsigned int v304; // w10
  unsigned __int64 v305; // d3
  __int128 v306; // off
  __int128 v307; // q2
  int32x4_t v308; // q2
  __int128 v309; // off
  __int128 v310; // q4
  unsigned __int64 v311; // d3
  __int128 v312; // off
  __int128 v313; // q4
  __int128 v314; // off
  __int128 v315; // q2
  __int64 v316; // x8
  int v317; // w9
  const char **v319; // [xsp+8h] [xbp-D8h]
  __int64 *v320; // [xsp+10h] [xbp-D0h]
  const char **v321; // [xsp+18h] [xbp-C8h]
  int32x4_t v322; // [xsp+20h] [xbp-C0h]
  int32x4_t v323; // [xsp+20h] [xbp-C0h]
  int32x4_t v324; // [xsp+30h] [xbp-B0h]
  int32x4_t v325; // [xsp+30h] [xbp-B0h]
  int v326; // [xsp+40h] [xbp-A0h]
  int v327; // [xsp+40h] [xbp-A0h]
  char *v328; // [xsp+48h] [xbp-98h]
  const char **v329; // [xsp+50h] [xbp-90h]
  bool v330; // [xsp+58h] [xbp-88h]
  int v331; // [xsp+5Ch] [xbp-84h]
  unsigned __int64 v332; // [xsp+60h] [xbp-80h]
  int v333; // [xsp+6Ch] [xbp-74h]
  const char *v334; // [xsp+70h] [xbp-70h]
  const char *v335; // [xsp+78h] [xbp-68h]
  int v336; // [xsp+84h] [xbp-5Ch] BYREF
  __int64 v337; // [xsp+88h] [xbp-58h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v8 = xmmword_B99860;
  if ( a3 <= 1 )
    v11 = 1;
  else
    v11 = a3;
  v12 = a1;
  v13 = 0;
  LODWORD(a1) = 0;
  v14 = vdupq_n_s32(a2);
  v15.n128_u64[0] = 0x400000004LL;
  v15.n128_u64[1] = 0x400000004LL;
  v16.n128_u64[0] = 0x800000008LL;
  v16.n128_u64[1] = 0x800000008LL;
  v17 = 93;
  v18 = v11 & 0x7FFFFFF8;
  v330 = a3 < 1;
  v337 = *(StatusReg + 40);
  v336 = 0;
LABEL_5:
  while ( 1 )
  {
    v19 = *(a4 + a1);
    LODWORD(v20) = a1 + 1;
    LODWORD(v21) = a1;
    if ( v19 != 37 )
      break;
LABEL_50:
    v38 = *(a4 + v20);
    a1 = v21 + 2LL;
    switch ( *(a4 + v20) )
    {
      case 'S':
        v39 = *(a5 + 6);
        v326 = v21 + 2;
        v322 = v8;
        v324 = v14;
        if ( (v39 & 0x80000000) == 0 || (v40 = v39 + 8, *(a5 + 6) = v39 + 8, v39 + 8 >= 1) )
        {
          v41 = *a5;
          v5 = StatusReg;
          ++*a5;
          v42 = *v41;
LABEL_54:
          v43 = *a5;
          v44 = a5;
          ++*a5;
          goto LABEL_55;
        }
        v42 = *(a5[1] + v39);
        if ( (v40 & 0x80000000) == 0 )
        {
          v5 = StatusReg;
          goto LABEL_54;
        }
        v301 = v39 + 16;
        v5 = StatusReg;
        *(a5 + 6) = v301;
        if ( v301 > 0 )
          goto LABEL_54;
        v44 = a5;
        v43 = (a5[1] + v40);
LABEL_55:
        _outputUString(v42, *v43, v12, &v336, a2, a3);
        v8 = v322;
        v14 = v324;
        LODWORD(a1) = v326;
        StatusReg = v5;
        a5 = v44;
        v15.n128_u64[0] = 0x400000004LL;
        v15.n128_u64[1] = 0x400000004LL;
        v16.n128_u64[0] = 0x800000008LL;
        v16.n128_u64[1] = 0x800000008LL;
        v17 = 93;
        continue;
      case 'T':
      case 'U':
      case 'V':
      case 'W':
      case 'X':
      case 'Y':
      case 'Z':
      case '[':
      case '\\':
      case ']':
      case '^':
      case '_':
      case '`':
      case 'a':
      case 'e':
      case 'f':
      case 'g':
      case 'i':
      case 'j':
      case 'k':
      case 'm':
      case 'n':
      case 'o':
      case 'q':
      case 'r':
      case 't':
      case 'u':
        goto LABEL_62;
      case 'b':
        v177 = *(a5 + 6);
        if ( (v177 & 0x80000000) != 0 && (*(a5 + 6) = v177 + 8, v177 + 8 <= 0) )
          v178 = (a5[1] + v177);
        else
          v178 = (*a5)++;
        v179 = v336;
        v180 = *v178;
        if ( v336 < a2 )
          *(v12 + v336) = outputHexBytes_gHexChars[v180 >> 4];
        if ( v179 + 1 < a2 )
          *(v12 + v179 + 1) = outputHexBytes_gHexChars[v180 & 0xF];
        v336 = v179 + 2;
        continue;
      case 'c':
        v168 = *(a5 + 6);
        if ( (v168 & 0x80000000) != 0 && (*(a5 + 6) = v168 + 8, v168 + 8 <= 0) )
          v169 = (a5[1] + v168);
        else
          v169 = (*a5)++;
        v46 = v336;
        v170 = *v169;
        if ( !v336 )
          goto LABEL_546;
        if ( !v170 )
          goto LABEL_547;
        if ( v170 == 10 )
        {
          if ( a3 >= 1 && v336 >= a2 )
            goto LABEL_348;
        }
        else if ( v336 < a2 && *(v336 + v12 - 1) == 10 )
        {
LABEL_546:
          if ( a3 >= 1 )
            goto LABEL_348;
        }
        else if ( a3 >= 1 && v336 >= a2 && v170 == 10 )
        {
LABEL_348:
          if ( v11 < 8 )
          {
            v171 = 0;
            LODWORD(v172) = v336;
            goto LABEL_538;
          }
          LODWORD(v172) = v336 + v18;
          v244 = vaddq_s32(vdupq_n_s32(v336), v8);
          v245 = v11 & 0x7FFFFFF8;
          do
          {
            v246 = vmovn_s32(vcgtq_s32(v14, v244)).n64_u64[0];
            *&v247 = v244.n128_i32[0];
            *(&v247 + 1) = v244.n128_i32[1];
            v248 = v247;
            if ( (v246 & 1) != 0 )
              *(v12 + v248) = 32;
            if ( (v246 & 0x10000) != 0 )
              *(v12 + *(&v248 + 1)) = 32;
            v249 = vaddq_s32(v244, v15);
            *&v250 = v244.n128_i32[2];
            *(&v250 + 1) = v244.n128_i32[3];
            v251 = v250;
            if ( (v246 & 0x100000000LL) != 0 )
              *(v12 + v251) = 32;
            if ( (v246 & 0x1000000000000LL) != 0 )
              *(v12 + *(&v251 + 1)) = 32;
            v252 = vmovn_s32(vcgtq_s32(v14, v249)).n64_u64[0];
            *&v253 = v249.n128_i32[0];
            *(&v253 + 1) = v249.n128_i32[1];
            v254 = v253;
            if ( (v252 & 1) != 0 )
              *(v12 + v254) = 32;
            if ( (v252 & 0x10000) != 0 )
              *(v12 + *(&v254 + 1)) = 32;
            *&v255 = v249.n128_i32[2];
            *(&v255 + 1) = v249.n128_i32[3];
            v256 = v255;
            if ( (v252 & 0x100000000LL) != 0 )
              *(v12 + v256) = 32;
            if ( (v252 & 0x1000000000000LL) != 0 )
              *(v12 + *(&v256 + 1)) = 32;
            v245 -= 8;
            v244 = vaddq_s32(v244, v16);
          }
          while ( v245 );
          v171 = v11 & 0x7FFFFFF8;
          if ( v11 != v18 )
          {
LABEL_538:
            v172 = v172;
            if ( v172 < a2 )
              goto LABEL_541;
            while ( 1 )
            {
              ++v171;
              ++v172;
              if ( v171 >= a3 )
                break;
              if ( v172 < a2 )
LABEL_541:
                *(v12 + v172) = 32;
            }
          }
          v46 = v172;
          v336 = v172;
          if ( v172 >= a2 )
            goto LABEL_549;
          goto LABEL_548;
        }
LABEL_547:
        if ( v336 >= a2 )
          goto LABEL_549;
LABEL_548:
        *(v12 + v46) = v170;
LABEL_549:
        if ( v170 )
        {
LABEL_550:
          v336 = v46 + 1;
          continue;
        }
        continue;
      case 'd':
        v173 = *(a5 + 6);
        if ( (v173 & 0x80000000) != 0 && (*(a5 + 6) = v173 + 8, v173 + 8 <= 0) )
          v174 = (a5[1] + v173);
        else
          v174 = (*a5)++;
        v175 = v336;
        v176 = *v174;
        if ( v336 < a2 )
          *(v12 + v336) = outputHexBytes_gHexChars[v176 >> 28];
        if ( v175 + 1 < a2 )
          *(v12 + v175 + 1) = outputHexBytes_gHexChars[(v176 >> 24) & 0xF];
        if ( v175 + 2 < a2 )
          *(v12 + v175 + 2) = outputHexBytes_gHexChars[(v176 >> 20) & 0xF];
        if ( v175 + 3 < a2 )
          *(v12 + v175 + 3) = outputHexBytes_gHexChars[(v176 >> 16) & 0xF];
        if ( v175 + 4 < a2 )
          *(v12 + v175 + 4) = outputHexBytes_gHexChars[v176 >> 12];
        if ( v175 + 5 < a2 )
          *(v12 + v175 + 5) = outputHexBytes_gHexChars[(v176 >> 8) & 0xF];
        if ( v175 + 6 < a2 )
          *(v12 + v175 + 6) = outputHexBytes_gHexChars[v176 >> 4];
        if ( v175 + 7 < a2 )
          *(v12 + v175 + 7) = outputHexBytes_gHexChars[v176 & 0xF];
        v336 = v175 + 8;
        continue;
      case 'h':
        v158 = *(a5 + 6);
        if ( (v158 & 0x80000000) != 0 && (*(a5 + 6) = v158 + 8, v158 + 8 <= 0) )
          v159 = (a5[1] + v158);
        else
          v159 = (*a5)++;
        v160 = v336;
        v161 = *v159;
        if ( v336 < a2 )
          *(v12 + v336) = outputHexBytes_gHexChars[v161 >> 12];
        if ( v160 + 1 < a2 )
          *(v12 + v160 + 1) = outputHexBytes_gHexChars[(v161 >> 8) & 0xF];
        if ( v160 + 2 < a2 )
          *(v12 + v160 + 2) = outputHexBytes_gHexChars[v161 >> 4];
        if ( v160 + 3 < a2 )
          *(v12 + v160 + 3) = outputHexBytes_gHexChars[v161 & 0xF];
        v336 = v160 + 4;
        continue;
      case 'l':
        v181 = *(a5 + 6);
        if ( (v181 & 0x80000000) != 0 && (*(a5 + 6) = v181 + 8, v181 + 8 <= 0) )
          v182 = (a5[1] + v181);
        else
          v182 = (*a5)++;
        v13 = *v182;
        v183 = v336;
        v184 = 60;
        if ( v336 >= a2 )
          goto LABEL_382;
LABEL_384:
        *(v12 + v183) = outputHexBytes_gHexChars[(v13 >> v184) & 0xF];
LABEL_382:
        while ( 1 )
        {
          v184 -= 4;
          ++v183;
          if ( v184 < 0 )
            break;
          if ( v183 < a2 )
            goto LABEL_384;
        }
        v336 = v183;
        continue;
      case 'p':
        v162 = *(a5 + 6);
        if ( (v162 & 0x80000000) != 0 && (*(a5 + 6) = v162 + 8, v162 + 8 <= 0) )
          v163 = (a5[1] + v162);
        else
          v163 = (*a5)++;
        v164 = v336;
        v335 = *v163;
        v165 = v335 >> 56;
        for ( i = 6; ; --i )
        {
          if ( v164 < a2 )
            *(v12 + v164) = outputHexBytes_gHexChars[v165 >> 4];
          v167 = v164 + 1;
          v336 = v167;
          if ( v167 < a2 )
            *(v12 + v167) = outputHexBytes_gHexChars[v165 & 0xF];
          v164 = v167 + 1;
          v336 = v164;
          if ( i == -1 )
            break;
          LOBYTE(v165) = *(&v335 + i);
        }
        continue;
      case 's':
        v185 = *(a5 + 6);
        if ( (v185 & 0x80000000) != 0 && (*(a5 + 6) = v185 + 8, v185 + 8 <= 0) )
          v186 = (a5[1] + v185);
        else
          v186 = (*a5)++;
        v187 = *v186;
        v188 = v336;
        v189 = 0;
        if ( !v187 )
          v187 = "*NULL*";
        v190 = *v187;
        if ( !v336 )
          goto LABEL_427;
        while ( 1 )
        {
          if ( v190 )
          {
            if ( v190 == 10 )
            {
              if ( a3 < 1 || v188 < a2 )
                goto LABEL_428;
LABEL_398:
              if ( v11 < 8 )
              {
                v191 = 0;
                LODWORD(v192) = v188;
                goto LABEL_419;
              }
              LODWORD(v192) = v188 + v18;
              v193 = vaddq_s32(vdupq_n_s32(v188), v8);
              v194 = v11 & 0x7FFFFFF8;
              do
              {
                v195 = vmovn_s32(vcgtq_s32(v14, v193)).n64_u64[0];
                *&v196 = v193.n128_i32[0];
                *(&v196 + 1) = v193.n128_i32[1];
                v197 = v196;
                if ( (v195 & 1) != 0 )
                  *(v12 + v197) = 32;
                if ( (v195 & 0x10000) != 0 )
                  *(v12 + *(&v197 + 1)) = 32;
                v198 = vaddq_s32(v193, v15);
                *&v199 = v193.n128_i32[2];
                *(&v199 + 1) = v193.n128_i32[3];
                v200 = v199;
                if ( (v195 & 0x100000000LL) != 0 )
                  *(v12 + v200) = 32;
                if ( (v195 & 0x1000000000000LL) != 0 )
                  *(v12 + *(&v200 + 1)) = 32;
                v201 = vmovn_s32(vcgtq_s32(v14, v198)).n64_u64[0];
                *&v202 = v198.n128_i32[0];
                *(&v202 + 1) = v198.n128_i32[1];
                v203 = v202;
                if ( (v201 & 1) != 0 )
                  *(v12 + v203) = 32;
                if ( (v201 & 0x10000) != 0 )
                  *(v12 + *(&v203 + 1)) = 32;
                *&v204 = v198.n128_i32[2];
                *(&v204 + 1) = v198.n128_i32[3];
                v205 = v204;
                if ( (v201 & 0x100000000LL) != 0 )
                  *(v12 + v205) = 32;
                if ( (v201 & 0x1000000000000LL) != 0 )
                  *(v12 + *(&v205 + 1)) = 32;
                v194 -= 8;
                v193 = vaddq_s32(v193, v16);
              }
              while ( v194 );
              v191 = v11 & 0x7FFFFFF8;
              if ( v11 != v18 )
              {
LABEL_419:
                v192 = v192;
                if ( v192 < a2 )
                  goto LABEL_422;
                while ( 1 )
                {
                  ++v191;
                  ++v192;
                  if ( v191 >= a3 )
                    break;
                  if ( v192 < a2 )
LABEL_422:
                    *(v12 + v192) = 32;
                }
              }
              v188 = v192;
              v336 = v192;
              goto LABEL_428;
            }
            if ( v188 < a2 && *(v12 + v188 - 1) == 10 )
            {
LABEL_427:
              if ( a3 >= 1 )
                goto LABEL_398;
            }
          }
LABEL_428:
          ++v189;
          if ( v188 < a2 )
            *(v12 + v188) = v190;
          if ( !v190 )
            goto LABEL_5;
          v336 = ++v188;
          v190 = v187[v189];
          if ( !v188 )
            goto LABEL_427;
        }
      case 'v':
        v47 = *(a4 + a1);
        v48 = *(a5 + 6);
        v49 = v21 + 3;
        if ( *(a4 + a1) )
          LODWORD(a1) = v49;
        v331 = v47;
        if ( (v48 & 0x80000000) == 0 || (v50 = v48 + 8, *(a5 + 6) = v48 + 8, v48 + 8 >= 1) )
        {
          v51 = (*a5)++;
          v52 = *v51;
          v328 = *v51;
LABEL_72:
          v53 = *a5;
          v54 = v52;
          v321 = v52;
          v329 = v52;
          ++*a5;
          goto LABEL_73;
        }
        v52 = *(a5[1] + v48);
        v328 = v52;
        if ( (v50 & 0x80000000) == 0 )
          goto LABEL_72;
        v300 = v48 + 16;
        *(a5 + 6) = v300;
        if ( v300 > 0 )
          goto LABEL_72;
        v53 = (a5[1] + v50);
        v329 = v52;
        v54 = v52;
        v321 = v52;
LABEL_73:
        v55 = *v53;
        v56 = v328;
        v332 = v55;
        if ( !v328 )
        {
          v207 = v336;
          v208 = str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17794[0];
          if ( !v336 )
            goto LABEL_446;
LABEL_441:
          if ( v208 )
          {
            if ( v208 == 10 )
            {
              if ( a3 < 1 || v207 < a2 )
                goto LABEL_451;
LABEL_447:
              if ( v11 < 8 )
              {
                v210 = 0;
                LODWORD(v206) = v207;
                goto LABEL_471;
              }
              LODWORD(v206) = v207 + v18;
              v211 = vaddq_s32(vdupq_n_s32(v207), v8);
              v212 = v11 & 0x7FFFFFF8;
              do
              {
                v213 = vmovn_s32(vcgtq_s32(v14, v211)).n64_u64[0];
                *&v214 = v211.n128_i32[0];
                *(&v214 + 1) = v211.n128_i32[1];
                v215 = v214;
                if ( (v213 & 1) != 0 )
                  *(v12 + v215) = 32;
                if ( (v213 & 0x10000) != 0 )
                  *(v12 + *(&v215 + 1)) = 32;
                v216 = vaddq_s32(v211, v15);
                *&v217 = v211.n128_i32[2];
                *(&v217 + 1) = v211.n128_i32[3];
                v218 = v217;
                if ( (v213 & 0x100000000LL) != 0 )
                  *(v12 + v218) = 32;
                if ( (v213 & 0x1000000000000LL) != 0 )
                  *(v12 + *(&v218 + 1)) = 32;
                v219 = vmovn_s32(vcgtq_s32(v14, v216)).n64_u64[0];
                *&v220 = v216.n128_i32[0];
                *(&v220 + 1) = v216.n128_i32[1];
                v221 = v220;
                if ( (v219 & 1) != 0 )
                  *(v12 + v221) = 32;
                if ( (v219 & 0x10000) != 0 )
                  *(v12 + *(&v221 + 1)) = 32;
                *&v222 = v216.n128_i32[2];
                *(&v222 + 1) = v216.n128_i32[3];
                v223 = v222;
                if ( (v219 & 0x100000000LL) != 0 )
                  *(v12 + v223) = 32;
                if ( (v219 & 0x1000000000000LL) != 0 )
                  *(v12 + *(&v223 + 1)) = 32;
                v212 -= 8;
                v211 = vaddq_s32(v211, v16);
              }
              while ( v212 );
              v210 = v11 & 0x7FFFFFF8;
              v207 = v206;
              if ( v11 != v18 )
              {
LABEL_471:
                v206 = v206;
                if ( v206 >= a2 )
                  goto LABEL_472;
LABEL_474:
                *(v12 + v206) = 32;
LABEL_472:
                while ( 1 )
                {
                  ++v210;
                  ++v206;
                  if ( v210 >= a3 )
                    break;
                  if ( v206 < a2 )
                    goto LABEL_474;
                }
                v207 = v206;
              }
              while ( 1 )
              {
LABEL_477:
                if ( v207 < a2 )
                  *(v12 + v207) = v208;
                v209 = v56 == &byte_7;
                v207 = v206 + 1;
                v224 = ++v56;
                if ( v209 )
                {
                  v336 = v206;
                  if ( v206 )
                    goto LABEL_433;
                  goto LABEL_480;
                }
                v208 = str_44838203_a45f_46c9_9ec2_b0f70bb8a77f_17794[v224];
                if ( v206 != -1 )
                  goto LABEL_441;
LABEL_446:
                if ( a3 >= 1 )
                  goto LABEL_447;
                LODWORD(v206) = v207;
                v207 = 0;
              }
            }
            if ( v207 < a2 && *(v12 + v207 - 1) == 10 && !v330 )
              goto LABEL_447;
          }
LABEL_451:
          LODWORD(v206) = v207;
          goto LABEL_477;
        }
        if ( v55 != -1 && v55 < 1 )
          goto LABEL_432;
        v319 = v52;
        v320 = v54;
        v57 = 0;
        v58 = 0;
        v327 = a1;
        v323 = v8;
        v325 = v14;
LABEL_77:
        v333 = v57;
        switch ( v331 )
        {
          case 'S':
            v59 = v5;
            v60 = a5;
            v61 = StatusReg;
            _outputUString(*v329, -1, v12, &v336, a2, a3);
            v62 = v336;
            if ( v336 )
            {
              v8 = v323;
              v14 = v325;
              v15.n128_u64[0] = 0x400000004LL;
              v15.n128_u64[1] = 0x400000004LL;
              v16.n128_u64[0] = 0x800000008LL;
              v16.n128_u64[1] = 0x800000008LL;
              if ( a3 < 1 )
              {
                LODWORD(a1) = v327;
                v112 = v329;
                StatusReg = v61;
                a5 = v60;
                v17 = 93;
                v5 = v59;
                if ( v336 < a2 )
                  goto LABEL_266;
                goto LABEL_267;
              }
              LODWORD(a1) = v327;
              StatusReg = v61;
              a5 = v60;
              v5 = v59;
              if ( v336 < a2 )
              {
LABEL_314:
                v112 = v329;
                v17 = 93;
                if ( v62 >= a2 )
                  goto LABEL_267;
LABEL_266:
                *(v12 + v62) = 10;
LABEL_267:
                v336 = v62 + 1;
                v88 = *v112;
                v58 = 0;
                v329 = v112 + 1;
                goto LABEL_268;
              }
            }
            else
            {
              v8 = v323;
              v14 = v325;
              LODWORD(a1) = v327;
              StatusReg = v61;
              a5 = v60;
              v15.n128_u64[0] = 0x400000004LL;
              v15.n128_u64[1] = 0x400000004LL;
              v16.n128_u64[0] = 0x800000008LL;
              v16.n128_u64[1] = 0x800000008LL;
              v5 = v59;
              if ( a3 < 1 )
              {
                v62 = 0;
                goto LABEL_314;
              }
            }
            if ( v11 < 8 )
            {
              v112 = v329;
              v113 = 0;
              LODWORD(v114) = v336;
              v17 = 93;
              goto LABEL_261;
            }
            v112 = v329;
            LODWORD(v114) = v336 + v18;
            v130 = vaddq_s32(vdupq_n_s32(v336), v8);
            v131 = v11 & 0x7FFFFFF8;
            v17 = 93;
            do
            {
              v132 = vmovn_s32(vcgtq_s32(v14, v130)).n64_u64[0];
              *&v133 = v130.n128_i32[0];
              *(&v133 + 1) = v130.n128_i32[1];
              v134 = v133;
              if ( (v132 & 1) != 0 )
                *(v12 + v134) = 32;
              if ( (v132 & 0x10000) != 0 )
                *(v12 + *(&v134 + 1)) = 32;
              v135 = vaddq_s32(v130, v15);
              *&v136 = v130.n128_i32[2];
              *(&v136 + 1) = v130.n128_i32[3];
              v137 = v136;
              if ( (v132 & 0x100000000LL) != 0 )
                *(v12 + v137) = 32;
              if ( (v132 & 0x1000000000000LL) != 0 )
                *(v12 + *(&v137 + 1)) = 32;
              v138 = vmovn_s32(vcgtq_s32(v14, v135)).n64_u64[0];
              *&v139 = v135.n128_i32[0];
              *(&v139 + 1) = v135.n128_i32[1];
              v140 = v139;
              if ( (v138 & 1) != 0 )
                *(v12 + v140) = 32;
              if ( (v138 & 0x10000) != 0 )
                *(v12 + *(&v140 + 1)) = 32;
              *&v141 = v135.n128_i32[2];
              *(&v141 + 1) = v135.n128_i32[3];
              v142 = v141;
              if ( (v138 & 0x100000000LL) != 0 )
                *(v12 + v142) = 32;
              if ( (v138 & 0x1000000000000LL) != 0 )
                *(v12 + *(&v142 + 1)) = 32;
              v131 -= 8;
              v130 = vaddq_s32(v130, v16);
            }
            while ( v131 );
            v113 = v11 & 0x7FFFFFF8;
            if ( v11 != v18 )
            {
LABEL_261:
              v114 = v114;
              if ( v114 < a2 )
                goto LABEL_264;
              while ( 1 )
              {
                ++v113;
                ++v114;
                if ( v113 >= a3 )
                  break;
                if ( v114 < a2 )
LABEL_264:
                  *(v12 + v114) = 32;
              }
            }
            v62 = v114;
            v336 = v114;
            if ( v114 < a2 )
              goto LABEL_266;
            goto LABEL_267;
          case 'b':
            v13 = *v328++;
            v58 = 2;
            goto LABEL_152;
          case 'c':
            v89 = v336;
            v90 = v332;
            v91 = *v328;
            if ( !v336 )
              goto LABEL_273;
            if ( !*v328 )
              goto LABEL_300;
            if ( v91 == 10 )
            {
              if ( a3 >= 1 && v336 >= a2 )
                goto LABEL_274;
LABEL_300:
              v57 = v333;
              if ( v89 < a2 )
                *(v12 + v89) = v91;
              if ( v91 )
                v336 = v89 + 1;
              v13 = *v328;
              v58 = 0;
              ++v328;
              if ( v90 != -1 )
                goto LABEL_305;
              goto LABEL_207;
            }
            if ( v336 >= a2 )
              goto LABEL_300;
            v90 = v332;
            if ( *(v336 + v12 - 1) != 10 )
              goto LABEL_300;
LABEL_273:
            if ( a3 < 1 )
              goto LABEL_300;
LABEL_274:
            if ( v11 >= 8 )
            {
              LODWORD(v144) = v336 + v18;
              v145 = vaddq_s32(vdupq_n_s32(v336), v8);
              v146 = v11 & 0x7FFFFFF8;
              do
              {
                v147 = vmovn_s32(vcgtq_s32(v14, v145)).n64_u64[0];
                *&v148 = v145.n128_i32[0];
                *(&v148 + 1) = v145.n128_i32[1];
                v149 = v148;
                if ( (v147 & 1) != 0 )
                  *(v12 + v149) = 32;
                if ( (v147 & 0x10000) != 0 )
                  *(v12 + *(&v149 + 1)) = 32;
                v150 = vaddq_s32(v145, v15);
                *&v151 = v145.n128_i32[2];
                *(&v151 + 1) = v145.n128_i32[3];
                v152 = v151;
                if ( (v147 & 0x100000000LL) != 0 )
                  *(v12 + v152) = 32;
                if ( (v147 & 0x1000000000000LL) != 0 )
                  *(v12 + *(&v152 + 1)) = 32;
                v153 = vmovn_s32(vcgtq_s32(v14, v150)).n64_u64[0];
                *&v154 = v150.n128_i32[0];
                *(&v154 + 1) = v150.n128_i32[1];
                v155 = v154;
                if ( (v153 & 1) != 0 )
                  *(v12 + v155) = 32;
                if ( (v153 & 0x10000) != 0 )
                  *(v12 + *(&v155 + 1)) = 32;
                *&v156 = v150.n128_i32[2];
                *(&v156 + 1) = v150.n128_i32[3];
                v157 = v156;
                if ( (v153 & 0x100000000LL) != 0 )
                  *(v12 + v157) = 32;
                if ( (v153 & 0x1000000000000LL) != 0 )
                  *(v12 + *(&v157 + 1)) = 32;
                v146 -= 8;
                v145 = vaddq_s32(v145, v16);
              }
              while ( v146 );
              v143 = v11 & 0x7FFFFFF8;
              if ( v11 == v18 )
                goto LABEL_299;
            }
            else
            {
              v143 = 0;
              LODWORD(v144) = v336;
            }
            v144 = v144;
            if ( v144 < a2 )
              goto LABEL_298;
            while ( 1 )
            {
              ++v143;
              ++v144;
              if ( v143 >= a3 )
                break;
              if ( v144 < a2 )
LABEL_298:
                *(v12 + v144) = 32;
            }
LABEL_299:
            v336 = v144;
            v89 = v144;
            v90 = v332;
            goto LABEL_300;
          case 'd':
            v13 = *v321;
            v321 = (v321 + 4);
            v58 = 8;
            goto LABEL_152;
          case 'h':
            v13 = *v319;
            v319 = (v319 + 2);
            v58 = 4;
            goto LABEL_152;
          case 'l':
            v13 = *v320++;
            v58 = 16;
LABEL_152:
            v63 = 4 * v58 - 4;
            goto LABEL_153;
          case 'p':
            v65 = v336;
            v334 = *v329;
            v66 = v334 >> 56;
            for ( j = 6; ; --j )
            {
              if ( v65 < a2 )
                *(v12 + v65) = outputHexBytes_gHexChars[v66 >> 4];
              v68 = v65 + 1;
              v336 = v68;
              if ( v68 < a2 )
                *(v12 + v68) = outputHexBytes_gHexChars[v66 & 0xF];
              v65 = v68 + 1;
              v336 = v65;
              if ( j == -1 )
                break;
              LOBYTE(v66) = *(&v334 + j);
            }
            v88 = *v329;
            v58 = 0;
            ++v329;
            goto LABEL_268;
          case 's':
            v69 = v336;
            v70 = 0;
            v71 = *v329;
            if ( !*v329 )
              v71 = "*NULL*";
            v72 = *v71;
            if ( !v336 )
              goto LABEL_136;
            while ( 1 )
            {
              if ( v72 )
              {
                if ( v72 == 10 )
                {
                  if ( a3 < 1 || v69 < a2 )
                    goto LABEL_137;
LABEL_106:
                  if ( v11 < 8 )
                  {
                    v73 = 0;
                    LODWORD(v74) = v69;
                    goto LABEL_127;
                  }
                  LODWORD(v74) = v69 + v18;
                  v75 = vaddq_s32(vdupq_n_s32(v69), v8);
                  v76 = v11 & 0x7FFFFFF8;
                  do
                  {
                    v77 = vmovn_s32(vcgtq_s32(v14, v75)).n64_u64[0];
                    *&v78 = v75.n128_i32[0];
                    *(&v78 + 1) = v75.n128_i32[1];
                    v79 = v78;
                    if ( (v77 & 1) != 0 )
                      *(v12 + v79) = 32;
                    if ( (v77 & 0x10000) != 0 )
                      *(v12 + *(&v79 + 1)) = 32;
                    v80 = vaddq_s32(v75, v15);
                    *&v81 = v75.n128_i32[2];
                    *(&v81 + 1) = v75.n128_i32[3];
                    v82 = v81;
                    if ( (v77 & 0x100000000LL) != 0 )
                      *(v12 + v82) = 32;
                    if ( (v77 & 0x1000000000000LL) != 0 )
                      *(v12 + *(&v82 + 1)) = 32;
                    v83 = vmovn_s32(vcgtq_s32(v14, v80)).n64_u64[0];
                    *&v84 = v80.n128_i32[0];
                    *(&v84 + 1) = v80.n128_i32[1];
                    v85 = v84;
                    if ( (v83 & 1) != 0 )
                      *(v12 + v85) = 32;
                    if ( (v83 & 0x10000) != 0 )
                      *(v12 + *(&v85 + 1)) = 32;
                    *&v86 = v80.n128_i32[2];
                    *(&v86 + 1) = v80.n128_i32[3];
                    v87 = v86;
                    if ( (v83 & 0x100000000LL) != 0 )
                      *(v12 + v87) = 32;
                    if ( (v83 & 0x1000000000000LL) != 0 )
                      *(v12 + *(&v87 + 1)) = 32;
                    v76 -= 8;
                    v75 = vaddq_s32(v75, v16);
                  }
                  while ( v76 );
                  v73 = v11 & 0x7FFFFFF8;
                  if ( v11 != v18 )
                  {
LABEL_127:
                    v74 = v74;
                    if ( v74 < a2 )
                      goto LABEL_130;
                    while ( 1 )
                    {
                      ++v73;
                      ++v74;
                      if ( v73 >= a3 )
                        break;
                      if ( v74 < a2 )
LABEL_130:
                        *(v12 + v74) = 32;
                    }
                  }
                  v69 = v74;
                  v336 = v74;
                  if ( v74 < a2 )
                    goto LABEL_138;
                  goto LABEL_139;
                }
                if ( v69 < a2 && *(v12 + v69 - 1) == 10 )
                {
LABEL_136:
                  if ( a3 >= 1 )
                    goto LABEL_106;
                }
              }
LABEL_137:
              if ( v69 < a2 )
LABEL_138:
                *(v12 + v69) = v72;
LABEL_139:
              if ( !v72 )
              {
                if ( v69 )
                {
                  if ( a3 < 1 || v69 < a2 )
                  {
LABEL_239:
                    if ( v69 < a2 )
                      goto LABEL_240;
                    goto LABEL_241;
                  }
LABEL_213:
                  if ( v11 < 8 )
                  {
                    v115 = 0;
                    LODWORD(v116) = v69;
                    goto LABEL_234;
                  }
                  LODWORD(v116) = v69 + v18;
                  v117 = vaddq_s32(vdupq_n_s32(v69), v8);
                  v118 = v11 & 0x7FFFFFF8;
                  do
                  {
                    v119 = vmovn_s32(vcgtq_s32(v14, v117)).n64_u64[0];
                    *&v120 = v117.n128_i32[0];
                    *(&v120 + 1) = v117.n128_i32[1];
                    v121 = v120;
                    if ( (v119 & 1) != 0 )
                      *(v12 + v121) = 32;
                    if ( (v119 & 0x10000) != 0 )
                      *(v12 + *(&v121 + 1)) = 32;
                    v122 = vaddq_s32(v117, v15);
                    *&v123 = v117.n128_i32[2];
                    *(&v123 + 1) = v117.n128_i32[3];
                    v124 = v123;
                    if ( (v119 & 0x100000000LL) != 0 )
                      *(v12 + v124) = 32;
                    if ( (v119 & 0x1000000000000LL) != 0 )
                      *(v12 + *(&v124 + 1)) = 32;
                    v125 = vmovn_s32(vcgtq_s32(v14, v122)).n64_u64[0];
                    *&v126 = v122.n128_i32[0];
                    *(&v126 + 1) = v122.n128_i32[1];
                    v127 = v126;
                    if ( (v125 & 1) != 0 )
                      *(v12 + v127) = 32;
                    if ( (v125 & 0x10000) != 0 )
                      *(v12 + *(&v127 + 1)) = 32;
                    *&v128 = v122.n128_i32[2];
                    *(&v128 + 1) = v122.n128_i32[3];
                    v129 = v128;
                    if ( (v125 & 0x100000000LL) != 0 )
                      *(v12 + v129) = 32;
                    if ( (v125 & 0x1000000000000LL) != 0 )
                      *(v12 + *(&v129 + 1)) = 32;
                    v118 -= 8;
                    v117 = vaddq_s32(v117, v16);
                  }
                  while ( v118 );
                  v115 = v11 & 0x7FFFFFF8;
                  if ( v11 != v18 )
                  {
LABEL_234:
                    v116 = v116;
                    if ( v116 < a2 )
                      goto LABEL_237;
                    while ( 1 )
                    {
                      ++v115;
                      ++v116;
                      if ( v115 >= a3 )
                        break;
                      if ( v116 < a2 )
LABEL_237:
                        *(v12 + v116) = 32;
                    }
                  }
                  v69 = v116;
                  v336 = v116;
                  goto LABEL_239;
                }
                if ( a3 >= 1 )
                  goto LABEL_213;
                v69 = 0;
                if ( a2 > 0 )
LABEL_240:
                  *(v12 + v69) = 10;
LABEL_241:
                v336 = v69 + 1;
                v88 = *v329;
                v58 = 0;
                ++v329;
LABEL_268:
                v13 = v88 != 0;
LABEL_269:
                v90 = v332;
                v57 = v333;
                if ( v332 == -1 )
                  goto LABEL_207;
LABEL_305:
                ++v57;
                if ( v90 != -1 && v57 >= v90 )
                  goto LABEL_432;
                goto LABEL_77;
              }
              ++v69;
              ++v70;
              v336 = v69;
              v72 = v71[v70];
              if ( !v69 )
                goto LABEL_136;
            }
          default:
            if ( v58 <= 0 )
              goto LABEL_269;
            v63 = 4 * v58 - 4;
            if ( v63 < 0 )
            {
              LODWORD(v64) = v336;
              if ( !v336 )
                goto LABEL_85;
              goto LABEL_175;
            }
LABEL_153:
            v92 = v336;
            if ( 3 - v63 <= 0 )
              v93 = (v63 >> 2) + 1;
            else
              v93 = 1;
            if ( v93 < 2 )
            {
              LODWORD(v64) = v336;
              v94 = v63;
              goto LABEL_170;
            }
            LODWORD(v64) = v336 + (v93 & 0x7FFFFFFE);
            v94 = v63 - 4 * (v93 & 0x7FFFFFFE);
            v95 = v93 & 0x7FFFFFFE;
            break;
        }
        break;
      default:
        if ( !*(a4 + v20) )
        {
          v45 = v336;
          if ( v336 )
          {
            if ( v336 >= a2 || a3 < 1 || *(v336 + v12 - 1) != 10 )
            {
LABEL_659:
              if ( v45 < a2 )
                goto LABEL_660;
              goto LABEL_661;
            }
          }
          else if ( a3 < 1 )
          {
            v45 = 0;
            if ( a2 > 0 )
LABEL_660:
              *(v12 + v45) = 37;
LABEL_661:
            v336 = v45 + 1;
            LODWORD(a1) = v20;
            continue;
          }
          if ( v11 < 8 )
          {
            v227 = 0;
            LODWORD(v228) = v336;
            goto LABEL_654;
          }
          LODWORD(v228) = v336 + v18;
          v287 = vaddq_s32(vdupq_n_s32(v336), v8);
          v288 = v11 & 0x7FFFFFF8;
          do
          {
            v289 = vmovn_s32(vcgtq_s32(v14, v287)).n64_u64[0];
            *&v290 = v287.n128_i32[0];
            *(&v290 + 1) = v287.n128_i32[1];
            v291 = v290;
            if ( (v289 & 1) != 0 )
              *(v12 + v291) = 32;
            if ( (v289 & 0x10000) != 0 )
              *(v12 + *(&v291 + 1)) = 32;
            v292 = vaddq_s32(v287, v15);
            *&v293 = v287.n128_i32[2];
            *(&v293 + 1) = v287.n128_i32[3];
            v294 = v293;
            if ( (v289 & 0x100000000LL) != 0 )
              *(v12 + v294) = 32;
            if ( (v289 & 0x1000000000000LL) != 0 )
              *(v12 + *(&v294 + 1)) = 32;
            v295 = vmovn_s32(vcgtq_s32(v14, v292)).n64_u64[0];
            *&v296 = v292.n128_i32[0];
            *(&v296 + 1) = v292.n128_i32[1];
            v297 = v296;
            if ( (v295 & 1) != 0 )
              *(v12 + v297) = 32;
            if ( (v295 & 0x10000) != 0 )
              *(v12 + *(&v297 + 1)) = 32;
            *&v298 = v292.n128_i32[2];
            *(&v298 + 1) = v292.n128_i32[3];
            v299 = v298;
            if ( (v295 & 0x100000000LL) != 0 )
              *(v12 + v299) = 32;
            if ( (v295 & 0x1000000000000LL) != 0 )
              *(v12 + *(&v299 + 1)) = 32;
            v288 -= 8;
            v287 = vaddq_s32(v287, v16);
          }
          while ( v288 );
          v227 = v11 & 0x7FFFFFF8;
          if ( v11 != v18 )
          {
LABEL_654:
            v228 = v228;
            if ( v228 < a2 )
              goto LABEL_657;
            while ( 1 )
            {
              ++v227;
              ++v228;
              if ( v227 >= a3 )
                break;
              if ( v228 < a2 )
LABEL_657:
                *(v12 + v228) = 32;
            }
          }
          v45 = v228;
          v336 = v228;
          goto LABEL_659;
        }
LABEL_62:
        v46 = v336;
        if ( !v336 )
          goto LABEL_488;
        if ( !*(a4 + v20) )
          goto LABEL_515;
        if ( v38 == 10 )
        {
          if ( a3 >= 1 && v336 >= a2 )
            goto LABEL_489;
        }
        else if ( v336 < a2 && *(v336 + v12 - 1) == 10 )
        {
LABEL_488:
          if ( a3 < 1 )
            goto LABEL_515;
LABEL_489:
          if ( v11 < 8 )
          {
            v229 = 0;
            LODWORD(v230) = v336;
            goto LABEL_510;
          }
          LODWORD(v230) = v336 + v18;
          v231 = vaddq_s32(vdupq_n_s32(v336), v8);
          v232 = v11 & 0x7FFFFFF8;
          do
          {
            v233 = vmovn_s32(vcgtq_s32(v14, v231)).n64_u64[0];
            *&v234 = v231.n128_i32[0];
            *(&v234 + 1) = v231.n128_i32[1];
            v235 = v234;
            if ( (v233 & 1) != 0 )
              *(v12 + v235) = 32;
            if ( (v233 & 0x10000) != 0 )
              *(v12 + *(&v235 + 1)) = 32;
            v236 = vaddq_s32(v231, v15);
            *&v237 = v231.n128_i32[2];
            *(&v237 + 1) = v231.n128_i32[3];
            v238 = v237;
            if ( (v233 & 0x100000000LL) != 0 )
              *(v12 + v238) = 32;
            if ( (v233 & 0x1000000000000LL) != 0 )
              *(v12 + *(&v238 + 1)) = 32;
            v239 = vmovn_s32(vcgtq_s32(v14, v236)).n64_u64[0];
            *&v240 = v236.n128_i32[0];
            *(&v240 + 1) = v236.n128_i32[1];
            v241 = v240;
            if ( (v239 & 1) != 0 )
              *(v12 + v241) = 32;
            if ( (v239 & 0x10000) != 0 )
              *(v12 + *(&v241 + 1)) = 32;
            *&v242 = v236.n128_i32[2];
            *(&v242 + 1) = v236.n128_i32[3];
            v243 = v242;
            if ( (v239 & 0x100000000LL) != 0 )
              *(v12 + v243) = 32;
            if ( (v239 & 0x1000000000000LL) != 0 )
              *(v12 + *(&v243 + 1)) = 32;
            v232 -= 8;
            v231 = vaddq_s32(v231, v16);
          }
          while ( v232 );
          v229 = v11 & 0x7FFFFFF8;
          if ( v11 != v18 )
          {
LABEL_510:
            v230 = v230;
            if ( v230 < a2 )
              goto LABEL_513;
            while ( 1 )
            {
              ++v229;
              ++v230;
              if ( v229 >= a3 )
                break;
              if ( v230 < a2 )
LABEL_513:
                *(v12 + v230) = 32;
            }
          }
          v46 = v230;
          v336 = v230;
        }
LABEL_515:
        if ( v46 < a2 )
          *(v12 + v46) = v38;
        if ( v38 )
          goto LABEL_550;
        continue;
    }
    do
    {
      v96 = v92 + 1;
      if ( v92 < a2 )
        v17 = outputHexBytes_gHexChars[(v13 >> v63) & 0xF];
      if ( v96 >= a2 )
      {
        if ( v92 < a2 )
        {
LABEL_167:
          *(v12 + v92) = v17;
          if ( v96 >= a2 )
            goto LABEL_159;
          goto LABEL_168;
        }
      }
      else
      {
        LOBYTE(a1) = outputHexBytes_gHexChars[(v13 >> (v63 - 4)) & 0xF];
        if ( v92 < a2 )
          goto LABEL_167;
      }
      if ( v96 >= a2 )
        goto LABEL_159;
LABEL_168:
      *(v12 + v96) = a1;
LABEL_159:
      v95 -= 2;
      LOBYTE(v63) = v63 - 8;
      v92 += 2;
    }
    while ( v95 );
    LODWORD(a1) = v327;
    v17 = 93;
    if ( v93 != (v93 & 0x7FFFFFFE) )
    {
LABEL_170:
      v64 = v64;
      if ( v64 >= a2 )
        goto LABEL_171;
LABEL_173:
      *(v12 + v64) = outputHexBytes_gHexChars[(v13 >> v94) & 0xF];
LABEL_171:
      while ( 1 )
      {
        v94 -= 4;
        ++v64;
        if ( v94 < 0 )
          break;
        if ( v64 < a2 )
          goto LABEL_173;
      }
    }
    v336 = v64;
    v57 = v333;
    if ( !v64 )
    {
LABEL_85:
      if ( a3 < 1 )
      {
        LODWORD(v64) = 0;
        if ( a2 <= 0 )
          goto LABEL_206;
        goto LABEL_205;
      }
LABEL_178:
      if ( v11 < 8 )
      {
        v97 = 0;
        LODWORD(v98) = v64;
        goto LABEL_199;
      }
      LODWORD(v98) = v64 + v18;
      v99 = vaddq_s32(vdupq_n_s32(v64), v8);
      v100 = v11 & 0x7FFFFFF8;
      do
      {
        v101 = vmovn_s32(vcgtq_s32(v14, v99)).n64_u64[0];
        *&v102 = v99.n128_i32[0];
        *(&v102 + 1) = v99.n128_i32[1];
        v103 = v102;
        if ( (v101 & 1) != 0 )
          *(v12 + v103) = 32;
        if ( (v101 & 0x10000) != 0 )
          *(v12 + *(&v103 + 1)) = 32;
        v104 = vaddq_s32(v99, v15);
        *&v105 = v99.n128_i32[2];
        *(&v105 + 1) = v99.n128_i32[3];
        v106 = v105;
        if ( (v101 & 0x100000000LL) != 0 )
          *(v12 + v106) = 32;
        if ( (v101 & 0x1000000000000LL) != 0 )
          *(v12 + *(&v106 + 1)) = 32;
        v107 = vmovn_s32(vcgtq_s32(v14, v104)).n64_u64[0];
        *&v108 = v104.n128_i32[0];
        *(&v108 + 1) = v104.n128_i32[1];
        v109 = v108;
        if ( (v107 & 1) != 0 )
          *(v12 + v109) = 32;
        if ( (v107 & 0x10000) != 0 )
          *(v12 + *(&v109 + 1)) = 32;
        *&v110 = v104.n128_i32[2];
        *(&v110 + 1) = v104.n128_i32[3];
        v111 = v110;
        if ( (v107 & 0x100000000LL) != 0 )
          *(v12 + v111) = 32;
        if ( (v107 & 0x1000000000000LL) != 0 )
          *(v12 + *(&v111 + 1)) = 32;
        v100 -= 8;
        v99 = vaddq_s32(v99, v16);
      }
      while ( v100 );
      v97 = v11 & 0x7FFFFFF8;
      if ( v11 != v18 )
      {
LABEL_199:
        v98 = v98;
        if ( v98 < a2 )
          goto LABEL_202;
        while ( 1 )
        {
          ++v97;
          ++v98;
          if ( v97 >= a3 )
            break;
          if ( v98 < a2 )
LABEL_202:
            *(v12 + v98) = 32;
        }
      }
      v57 = v333;
      LODWORD(v64) = v98;
      v336 = v98;
      goto LABEL_204;
    }
LABEL_175:
    if ( v64 < a2 && a3 >= 1 && *(v12 + v64 - 1) == 10 )
      goto LABEL_178;
LABEL_204:
    if ( v64 >= a2 )
      goto LABEL_206;
LABEL_205:
    *(v12 + v64) = 32;
LABEL_206:
    v336 = v64 + 1;
    v90 = v332;
    if ( v332 != -1 )
      goto LABEL_305;
LABEL_207:
    if ( v13 )
      goto LABEL_305;
LABEL_432:
    LODWORD(v206) = v336;
    if ( v336 )
    {
LABEL_433:
      if ( v206 >= a2 || a3 < 1 || *(v12 + v206 - 1) != 10 )
      {
LABEL_575:
        if ( v206 < a2 )
          goto LABEL_576;
        goto LABEL_577;
      }
LABEL_481:
      if ( v11 < 8 )
      {
        v225 = 0;
        LODWORD(v226) = v206;
        goto LABEL_570;
      }
      LODWORD(v226) = v206 + v18;
      v257 = vaddq_s32(vdupq_n_s32(v206), v8);
      v258 = v11 & 0x7FFFFFF8;
      do
      {
        v259 = vmovn_s32(vcgtq_s32(v14, v257)).n64_u64[0];
        *&v260 = v257.n128_i32[0];
        *(&v260 + 1) = v257.n128_i32[1];
        v261 = v260;
        if ( (v259 & 1) != 0 )
          *(v12 + v261) = 32;
        if ( (v259 & 0x10000) != 0 )
          *(v12 + *(&v261 + 1)) = 32;
        v262 = vaddq_s32(v257, v15);
        *&v263 = v257.n128_i32[2];
        *(&v263 + 1) = v257.n128_i32[3];
        v264 = v263;
        if ( (v259 & 0x100000000LL) != 0 )
          *(v12 + v264) = 32;
        if ( (v259 & 0x1000000000000LL) != 0 )
          *(v12 + *(&v264 + 1)) = 32;
        v265 = vmovn_s32(vcgtq_s32(v14, v262)).n64_u64[0];
        *&v266 = v262.n128_i32[0];
        *(&v266 + 1) = v262.n128_i32[1];
        v267 = v266;
        if ( (v265 & 1) != 0 )
          *(v12 + v267) = 32;
        if ( (v265 & 0x10000) != 0 )
          *(v12 + *(&v267 + 1)) = 32;
        *&v268 = v262.n128_i32[2];
        *(&v268 + 1) = v262.n128_i32[3];
        v269 = v268;
        if ( (v265 & 0x100000000LL) != 0 )
          *(v12 + v269) = 32;
        if ( (v265 & 0x1000000000000LL) != 0 )
          *(v12 + *(&v269 + 1)) = 32;
        v258 -= 8;
        v257 = vaddq_s32(v257, v16);
      }
      while ( v258 );
      v225 = v11 & 0x7FFFFFF8;
      if ( v11 != v18 )
      {
LABEL_570:
        v226 = v226;
        if ( v226 < a2 )
          goto LABEL_573;
        while ( 1 )
        {
          ++v225;
          ++v226;
          if ( v225 >= a3 )
            break;
          if ( v226 < a2 )
LABEL_573:
            *(v12 + v226) = 32;
        }
      }
      LODWORD(v206) = v226;
      v336 = v226;
      goto LABEL_575;
    }
LABEL_480:
    if ( a3 >= 1 )
      goto LABEL_481;
    LODWORD(v206) = 0;
    if ( a2 > 0 )
LABEL_576:
      *(v12 + v206) = 91;
LABEL_577:
    v270 = v206 + 1LL;
    v336 = v206 + 1;
    if ( v270 < a2 )
      *(v12 + v270) = outputHexBytes_gHexChars[v332 >> 28];
    if ( v206 + 2 < a2 )
      *(v12 + v206 + 2LL) = outputHexBytes_gHexChars[(v332 >> 24) & 0xF];
    if ( v206 + 3 < a2 )
      *(v12 + v206 + 3LL) = outputHexBytes_gHexChars[(v332 >> 20) & 0xF];
    if ( v206 + 4 < a2 )
      *(v12 + v206 + 4LL) = outputHexBytes_gHexChars[(v332 >> 16) & 0xF];
    if ( v206 + 5 < a2 )
      *(v12 + v206 + 5LL) = outputHexBytes_gHexChars[v332 >> 12];
    if ( v206 + 6 < a2 )
      *(v12 + v206 + 6LL) = outputHexBytes_gHexChars[(v332 >> 8) & 0xF];
    if ( v206 + 7 < a2 )
      *(v12 + v206 + 7LL) = outputHexBytes_gHexChars[v332 >> 4];
    v271 = v206 + 8LL;
    if ( v206 + 8 < a2 )
      *(v12 + v271) = outputHexBytes_gHexChars[v332 & 0xF];
    v272 = v206 + 9;
    v336 = v206 + 9;
    if ( v206 != -9 )
    {
      if ( v272 >= a2 || a3 < 1 || *(v12 + v271) != 10 )
      {
LABEL_625:
        if ( v272 < a2 )
          goto LABEL_626;
        goto LABEL_627;
      }
LABEL_599:
      if ( v11 < 8 )
      {
        v273 = 0;
        LODWORD(v206) = v206 + 9;
        goto LABEL_620;
      }
      LODWORD(v206) = v272 + v18;
      v274 = vaddq_s32(vdupq_n_s32(v272), v8);
      v275 = v11 & 0x7FFFFFF8;
      do
      {
        v276 = vmovn_s32(vcgtq_s32(v14, v274)).n64_u64[0];
        *&v277 = v274.n128_i32[0];
        *(&v277 + 1) = v274.n128_i32[1];
        v278 = v277;
        if ( (v276 & 1) != 0 )
          *(v12 + v278) = 32;
        if ( (v276 & 0x10000) != 0 )
          *(v12 + *(&v278 + 1)) = 32;
        v279 = vaddq_s32(v274, v15);
        *&v280 = v274.n128_i32[2];
        *(&v280 + 1) = v274.n128_i32[3];
        v281 = v280;
        if ( (v276 & 0x100000000LL) != 0 )
          *(v12 + v281) = 32;
        if ( (v276 & 0x1000000000000LL) != 0 )
          *(v12 + *(&v281 + 1)) = 32;
        v282 = vmovn_s32(vcgtq_s32(v14, v279)).n64_u64[0];
        *&v283 = v279.n128_i32[0];
        *(&v283 + 1) = v279.n128_i32[1];
        v284 = v283;
        if ( (v282 & 1) != 0 )
          *(v12 + v284) = 32;
        if ( (v282 & 0x10000) != 0 )
          *(v12 + *(&v284 + 1)) = 32;
        *&v285 = v279.n128_i32[2];
        *(&v285 + 1) = v279.n128_i32[3];
        v286 = v285;
        if ( (v282 & 0x100000000LL) != 0 )
          *(v12 + v286) = 32;
        if ( (v282 & 0x1000000000000LL) != 0 )
          *(v12 + *(&v286 + 1)) = 32;
        v275 -= 8;
        v274 = vaddq_s32(v274, v16);
      }
      while ( v275 );
      v273 = v11 & 0x7FFFFFF8;
      if ( v11 != v18 )
      {
LABEL_620:
        v206 = v206;
        if ( v206 < a2 )
          goto LABEL_623;
        while ( 1 )
        {
          ++v273;
          ++v206;
          if ( v273 >= a3 )
            break;
          if ( v206 < a2 )
LABEL_623:
            *(v12 + v206) = 32;
        }
      }
      v272 = v206;
      v336 = v206;
      goto LABEL_625;
    }
    if ( a3 >= 1 )
      goto LABEL_599;
    v272 = 0;
    if ( a2 > 0 )
LABEL_626:
      *(v12 + v272) = 93;
LABEL_627:
    v336 = v272 + 1;
  }
  v22 = v336;
  v20 = v20;
  while ( 1 )
  {
    v21 = v20;
    if ( !v22 )
    {
LABEL_14:
      if ( a3 < 1 )
        goto LABEL_41;
LABEL_15:
      if ( v11 >= 8 )
      {
        LODWORD(v24) = v22 + v18;
        v25 = vaddq_s32(vdupq_n_s32(v22), v8);
        v26 = v11 & 0x7FFFFFF8;
        do
        {
          v27 = vmovn_s32(vcgtq_s32(v14, v25)).n64_u64[0];
          *&v28 = v25.n128_i32[0];
          *(&v28 + 1) = v25.n128_i32[1];
          v29 = v28;
          if ( (v27 & 1) != 0 )
            *(v12 + v29) = 32;
          if ( (v27 & 0x10000) != 0 )
            *(v12 + *(&v29 + 1)) = 32;
          v30 = vaddq_s32(v25, v15);
          *&v31 = v25.n128_i32[2];
          *(&v31 + 1) = v25.n128_i32[3];
          v32 = v31;
          if ( (v27 & 0x100000000LL) != 0 )
            *(v12 + v32) = 32;
          if ( (v27 & 0x1000000000000LL) != 0 )
            *(v12 + *(&v32 + 1)) = 32;
          v33 = vmovn_s32(vcgtq_s32(v14, v30)).n64_u64[0];
          *&v34 = v30.n128_i32[0];
          *(&v34 + 1) = v30.n128_i32[1];
          v35 = v34;
          if ( (v33 & 1) != 0 )
            *(v12 + v35) = 32;
          if ( (v33 & 0x10000) != 0 )
            *(v12 + *(&v35 + 1)) = 32;
          *&v36 = v30.n128_i32[2];
          *(&v36 + 1) = v30.n128_i32[3];
          v37 = v36;
          if ( (v33 & 0x100000000LL) != 0 )
            *(v12 + v37) = 32;
          if ( (v33 & 0x1000000000000LL) != 0 )
            *(v12 + *(&v37 + 1)) = 32;
          v26 -= 8;
          v25 = vaddq_s32(v25, v16);
        }
        while ( v26 );
        v23 = v11 & 0x7FFFFFF8;
        if ( v11 == v18 )
          goto LABEL_40;
      }
      else
      {
        v23 = 0;
        LODWORD(v24) = v22;
      }
      v24 = v24;
      if ( v24 < a2 )
        goto LABEL_39;
      while ( 1 )
      {
        ++v23;
        ++v24;
        if ( v23 >= a3 )
          break;
        if ( v24 < a2 )
LABEL_39:
          *(v12 + v24) = 32;
      }
LABEL_40:
      v22 = v24;
      v336 = v24;
      goto LABEL_41;
    }
    if ( !v19 )
      goto LABEL_41;
    if ( v19 == 10 )
    {
      if ( a3 < 1 )
        goto LABEL_41;
LABEL_48:
      if ( v22 >= a2 )
        goto LABEL_15;
      goto LABEL_41;
    }
    if ( v22 < a2 && *(v12 + v22 - 1) == 10 )
      goto LABEL_14;
    if ( a3 >= 1 && v19 == 10 )
      goto LABEL_48;
LABEL_41:
    if ( v22 < a2 )
      *(v12 + v22) = v19;
    if ( !v19 )
      break;
    v336 = ++v22;
    v19 = *(a4 + v21);
    v20 = v21 + 1;
    if ( v19 == 37 )
      goto LABEL_50;
  }
  if ( !v22 && a3 >= 1 )
  {
    if ( a3 < 8 )
    {
      v22 = 0;
      goto LABEL_706;
    }
    v22 = a3 & 0x7FFFFFF8;
    v302.n128_u64[0] = 0x400000004LL;
    v302.n128_u64[1] = 0x400000004LL;
    v303.n128_u64[0] = 0x800000008LL;
    v303.n128_u64[1] = 0x800000008LL;
    v304 = a3 & 0xFFFFFFF8;
    do
    {
      v305 = vmovn_s32(vcgtq_s32(v14, v8)).n64_u64[0];
      *&v306 = v8.n128_u32[0];
      *(&v306 + 1) = v8.n128_u32[1];
      v307 = v306;
      if ( (v305 & 1) != 0 )
        *(v12 + v307) = 32;
      if ( (v305 & 0x10000) != 0 )
        *(v12 + *(&v307 + 1)) = 32;
      v308 = vaddq_s32(v8, v302);
      *&v309 = v8.n128_u32[2];
      *(&v309 + 1) = v8.n128_u32[3];
      v310 = v309;
      if ( (v305 & 0x100000000LL) != 0 )
        *(v12 + v310) = 32;
      if ( (v305 & 0x1000000000000LL) != 0 )
        *(v12 + *(&v310 + 1)) = 32;
      v311 = vmovn_s32(vcgtq_s32(v14, v308)).n64_u64[0];
      *&v312 = v308.n128_u32[0];
      *(&v312 + 1) = v308.n128_u32[1];
      v313 = v312;
      if ( (v311 & 1) != 0 )
        *(v12 + v313) = 32;
      if ( (v311 & 0x10000) != 0 )
        *(v12 + *(&v313 + 1)) = 32;
      *&v314 = v308.n128_u32[2];
      *(&v314 + 1) = v308.n128_u32[3];
      v315 = v314;
      if ( (v311 & 0x100000000LL) != 0 )
        *(v12 + v315) = 32;
      if ( (v311 & 0x1000000000000LL) != 0 )
        *(v12 + *(&v315 + 1)) = 32;
      v304 -= 8;
      v8 = vaddq_s32(v8, v303);
    }
    while ( v304 );
    if ( v22 != a3 )
    {
LABEL_706:
      v316 = v22;
      v317 = a3 - v22;
      if ( v316 >= a2 )
        goto LABEL_707;
LABEL_709:
      *(v12 + v316) = 32;
LABEL_707:
      while ( 1 )
      {
        --v317;
        ++v316;
        if ( !v317 )
          break;
        if ( v316 < a2 )
          goto LABEL_709;
      }
      v22 = v316;
    }
    v336 = v22;
  }
  if ( v22 < a2 )
    *(v12 + v22) = 0;
  return (v22 + 1);
}
// 65EA90: conditional instruction was optimized away because w10.4 is in (1..9|B..FF)
// 65F2C8: conditional instruction was optimized away because w8.4 is in (1..9|B..FF)
// 65F828: conditional instruction was optimized away because w10.4 is in (1..9|B..FF)
// 660090: conditional instruction was optimized away because w9.4 is in (1..9|B..FF)
// 660304: mask 0xFFFFFFF8 is shortened because w21.4 <= 0x7FFFFFFF
// 65E7B0: variable 'v5' is possibly undefined
// 7: using guessed type char byte_7;
// B99860: using guessed type __int128 xmmword_B99860;
