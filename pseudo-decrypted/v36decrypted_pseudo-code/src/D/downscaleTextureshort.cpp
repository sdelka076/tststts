//
// Group: downscaleTextureshort
// Total functions: 1
//

//----- (0000000000A08C28) ----------------------------------------------------
const __int16 *__fastcall downscaleTexture<short>(
        const __int16 *result,
        int a2,
        int a3,
        const __int16 *a4,
        int16x8_t *a5)
{
  int v5; // w8
  int v6; // w10
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x10
  __int64 v10; // x13
  __int64 v11; // x17
  __int64 v12; // x1
  const __int16 *v13; // x2
  int8x16_t v14; // q0
  const __int16 *v15; // x5
  int16x8_t *v16; // x6
  __int64 v17; // x7
  unsigned __int64 v18; // x21
  unsigned __int64 v19; // x25
  const __int16 *v20; // x21
  int16x8_t *v21; // x7
  __int64 v22; // x19
  const __int16 *v23; // x20
  int8x16_t v24; // q5
  int8x16_t v25; // q6
  int8x16_t v26; // q7
  int8x16_t v27; // q17
  int8x16_t v28; // q18
  int8x16_t v29; // q19
  __int16 *v30; // x19
  const __int16 *v31; // x20
  __int16 v32; // w21
  __int16 v33; // w22
  __int64 v34; // x13
  __int64 v35; // x10
  __int64 v36; // x17
  int8x16_t v37; // q0
  int16x8_t v38; // q1
  int8x16_t v39; // q2
  int8x16_t v40; // q3
  uint16x8_t v41; // q4
  uint16x8_t v42; // q5
  const __int16 *v43; // x19
  uint16x8_t v44; // q6
  int8x16_t v45; // q7
  const __int16 *v46; // x20
  int8x16_t *v47; // x21
  __int64 v48; // x22
  unsigned __int64 v49; // x25
  unsigned __int64 v50; // x29
  bool v51; // cf
  bool v52; // w25
  char v53; // w23
  __int64 v54; // x23
  const __int16 *v55; // x25
  int8x16_t *v56; // x22
  const __int16 *v57; // x24
  int16x8_t v58; // q23
  int8x16_t v59; // q25
  int16x8_t v60; // q19
  int8x16_t v61; // q22
  int16x8_t v62; // q24
  int16x8_t v63; // q18
  int16x8_t v64; // q23
  int16x8_t v65; // q25
  int8x16_t v66; // q26
  int16x8_t v67; // q27
  int16x8_t v68; // q28
  int16x8_t v69; // q30
  int16x8_t v70; // q31
  int16x8_t v71; // q22
  int16x8_t v72; // q10
  int16x8_t v73; // q19
  int16x8_t v74; // q24
  uint16x8_t v75; // q30
  uint16x8_t v76; // q31
  int16x8_t v77; // q25
  int16x8_t v78; // q29
  int16x8_t v79; // q23
  int16x8_t v80; // q8
  int16x8_t v81; // q28
  int16x8_t v82; // q11
  int16x8_t v83; // q27
  int16x8_t v84; // q12
  int16x8_t v85; // q9
  int16x8_t v86; // q13
  uint16x8_t v87; // q19
  uint16x8_t v88; // q18
  unsigned __int16 *v89; // x23
  unsigned __int16 *v90; // x24
  unsigned int v91; // w25
  unsigned int v92; // w26
  unsigned int v93; // w27
  unsigned int v94; // w28
  __int64 v95; // x10
  __int64 v96; // x13
  __int64 v97; // x17
  __int64 v98; // x1
  const __int16 *v99; // x2
  int8x16_t v100; // q0
  const __int16 *v101; // x5
  int16x8_t *v102; // x6
  __int64 v103; // x7
  unsigned __int64 v104; // x21
  unsigned __int64 v105; // x25
  const __int16 *v106; // x21
  int16x8_t *v107; // x7
  __int64 v108; // x19
  const __int16 *v109; // x20
  int8x16_t v110; // q5
  int8x16_t v111; // q6
  int8x16_t v112; // q7
  int8x16_t v113; // q17
  int8x16_t v114; // q18
  int8x16_t v115; // q19
  __int16 *v116; // x19
  const __int16 *v117; // x20
  __int16 v118; // w21
  __int16 v119; // w22
  __int64 v120; // x10
  __int64 v121; // x13
  __int64 v122; // x17
  __int64 v123; // x1
  const __int16 *v124; // x2
  const __int16 *v125; // x5
  uint16x8_t *v126; // x6
  __int64 v127; // x7
  unsigned __int8 *v128; // x19
  unsigned __int8 *v129; // x20
  int v130; // w21
  int v131; // t1
  int v132; // w23
  int v133; // w24
  unsigned __int64 v134; // x21
  unsigned __int64 v135; // x25
  const __int16 *v136; // x7
  uint16x8_t *v137; // x19
  __int64 v138; // x20
  const __int16 *v139; // x21
  __int64 v140; // x10
  __int64 v141; // x13
  __int64 v142; // x17
  int8x16_t v143; // q0
  __int64 v144; // x1
  const __int16 *v145; // x2
  int8x16_t v146; // q1
  const __int16 *v147; // x5
  int16x8_t *v148; // x6
  __int64 v149; // x7
  unsigned __int64 v150; // x21
  unsigned __int64 v151; // x25
  const __int16 *v152; // x21
  int16x8_t *v153; // x7
  __int64 v154; // x19
  const __int16 *v155; // x20
  int8x16_t v156; // q6
  int8x16_t v157; // q16
  int8x16_t v158; // q7
  int8x16_t v159; // q25
  int8x16_t v160; // q26
  int8x16_t v161; // q27
  __int16 *v162; // x19
  __int16 *v163; // x20
  unsigned int v164; // w21
  unsigned int v165; // w22
  unsigned int v166; // w23
  unsigned int v167; // w24
  __int64 v168; // x13
  __int64 v169; // x10
  __int64 v170; // x17
  int8x16_t v171; // q0
  int16x8_t v172; // q1
  int8x16_t v173; // q2
  int8x16_t v174; // q3
  uint16x8_t v175; // q4
  uint16x8_t v176; // q5
  const __int16 *v177; // x7
  int8x16_t v178; // q6
  int8x16_t v179; // q7
  const __int16 *v180; // x19
  int8x16_t *v181; // x20
  __int64 v182; // x21
  unsigned __int64 v183; // x23
  unsigned __int64 v184; // x9
  __int64 v185; // x22
  const __int16 *v186; // x24
  int8x16_t *v187; // x21
  const __int16 *v188; // x23
  int8x16_t v189; // q22
  int16x8_t v190; // q20
  int8x16_t v191; // q23
  int16x8_t v192; // q24
  int8x16_t v193; // q26
  int8x16_t v194; // q27
  int16x8_t v195; // q21
  int16x8_t v196; // q22
  int16x8_t v197; // q23
  int16x8_t v198; // q25
  int16x8_t v199; // q20
  int16x8_t v200; // q24
  int16x8_t v201; // q26
  int8x16_t v202; // q27
  int8x16_t v203; // q28
  int16x8_t v204; // q29
  int16x8_t v205; // q21
  int16x8_t v206; // q22
  int16x8_t v207; // q20
  int16x8_t v208; // q24
  int16x8_t v209; // q30
  int16x8_t v210; // q23
  int16x8_t v211; // q31
  int16x8_t v212; // q25
  int16x8_t v213; // q9
  int16x8_t v214; // q11
  int16x8_t v215; // q26
  int16x8_t v216; // q10
  uint16x8_t v217; // q20
  int16x8_t v218; // q14
  int16x8_t v219; // q29
  int16x8_t v220; // q27
  int16x8_t v221; // q12
  int16x8_t v222; // q28
  uint16x8_t v223; // q9
  int16x8_t v224; // q30
  int16x8_t v225; // q8
  int16x8_t v226; // q13
  uint16x8_t v227; // q13
  uint16x8_t v228; // q20
  unsigned __int16 *v229; // x22
  unsigned __int16 *v230; // x23
  unsigned int v231; // w24
  unsigned int v232; // w25
  unsigned int v233; // w9
  unsigned int v234; // w26
  __int64 v235; // [xsp+30h] [xbp-B0h]
  int16x8x2_t v237; // 0:q0.16,16:q1.16
  int16x8x2_t v238; // 0:q1.16,16:q2.16
  int16x8x2_t v239; // 0:q1.16,16:q2.16
  int16x8x2_t v240; // 0:q2.16,16:q3.16
  int16x8x2_t v241; // 0:q2.16,16:q3.16
  int16x8x2_t v242; // 0:q3.16,16:q4.16
  int16x8x2_t v243; // 0:q3.16,16:q4.16
  int16x8x2_t v244; // 0:q4.16,16:q5.16
  int16x8x2_t v245; // 0:q16.16,16:q17.16
  int16x8x2_t v246; // 0:q16.16,16:q17.16
  int16x8x2_t v247; // 0:q18.16,16:q19.16
  int16x8x2_t v248; // 0:q20.16,16:q21.16

  if ( a2 >= 0 )
    v5 = a2;
  else
    v5 = a2 + 1;
  if ( a3 >= 0 )
    v6 = a3;
  else
    v6 = a3 + 1;
  v7 = (v5 >> 1);
  v8 = (v6 >> 1);
  if ( result <= 32818 )
  {
    if ( result == 5121 )
    {
      if ( a3 >= 2 && a2 >= 2 )
      {
        v95 = 0;
        v96 = 2LL * a2;
        v97 = 4LL * a2;
        result = a4 + 1;
        v98 = 2 * v7 + a2;
        v99 = &a4[v96 / 2];
        v100.n128_u64[0] = 0xFF000000FFLL;
        v100.n128_u64[1] = 0xFF000000FFLL;
        v101 = a4;
        v102 = a5;
        if ( v7 >= 8 )
          goto LABEL_53;
LABEL_52:
        v103 = 0;
LABEL_58:
        v116 = &result[2 * v103];
        v117 = &v99[2 * v103];
        do
        {
          v118 = *(v116 - 1);
          v119 = *v116;
          v116 += 2;
          v102->n128_u16[v103++] = ((HIBYTE(v119) + HIBYTE(v118) + HIBYTE(*v117) + HIBYTE(v117[1])) << 6) & 0xFF00
                                 | ((v119 + v118 + *v117 + v117[1]) >> 2);
          v117 += 2;
        }
        while ( v7 != v103 );
        while ( 1 )
        {
          ++v95;
          v102 = (v102 + 2 * v7);
          v101 = (v101 + v97);
          result = (result + v97);
          v99 = (v99 + v97);
          if ( v95 == v8 )
            break;
          if ( v7 < 8 )
            goto LABEL_52;
LABEL_53:
          v104 = a5->n128_u64 + 2 * v95 * v7;
          v105 = a5->n128_u64 + 2 * v95 * v7 + 2 * v7;
          v103 = 0;
          if ( (v104 >= &a4[v98 + v96 * v95] || &a4[v96 * v95 + a2] >= v105)
            && (v104 >= &a4[2 * v7 + v96 * v95] || &a4[v96 * v95] >= v105) )
          {
            v106 = v101;
            v107 = v102;
            v108 = v7 & 0xFFFFFFF8;
            v109 = v101;
            do
            {
              v239 = vld2q_s16(v109);
              v109 += 16;
              v243 = vld2q_s16(&v106[v96 / 2]);
              v108 -= 8;
              v110 = vmovl_s16(v239.val[0].n128_u64[0]);
              v111 = vmovl_high_s16(v239.val[0]);
              v239.val[0] = vmovl_high_s16(v239.val[1]);
              v112 = vmovl_s16(v239.val[1].n128_u64[0]);
              v113 = vmovl_high_s16(v243.val[0]);
              v114 = vmovl_s16(v243.val[0].n128_u64[0]);
              v115 = vmovl_s16(v243.val[1].n128_u64[0]);
              v243.val[0] = vmovl_high_s16(v243.val[1]);
              *v107++ = vmovn_hight_s32(
                          vmovn_s32(
                            vorrq_s8(
                              (*&vshlq_n_s32(
                                   vaddq_s32(
                                     vaddq_s32(
                                       vaddq_s32(
                                         vandq_s8(vshrq_n_u32(v112, 8u), v100),
                                         vandq_s8(vshrq_n_u32(v110, 8u), v100)),
                                       vandq_s8(vshrq_n_u32(v114, 8u), v100)),
                                     vandq_s8(vshrq_n_u32(v115, 8u), v100)),
                                   6u)
                             & __PAIR128__(0xFFFFFF00FFFFFF00LL, 0xFFFFFF00FFFFFF00LL)),
                              vshrq_n_u32(
                                vaddq_s32(
                                  vaddq_s32(vaddq_s32(vandq_s8(v112, v100), vandq_s8(v110, v100)), vandq_s8(v114, v100)),
                                  vandq_s8(v115, v100)),
                                2u))),
                          vorrq_s8(
                            (*&vshlq_n_s32(
                                 vaddq_s32(
                                   vaddq_s32(
                                     vaddq_s32(
                                       vandq_s8(vshrq_n_u32(v239.val[0], 8u), v100),
                                       vandq_s8(vshrq_n_u32(v111, 8u), v100)),
                                     vandq_s8(vshrq_n_u32(v113, 8u), v100)),
                                   vandq_s8(vshrq_n_u32(v243.val[0], 8u), v100)),
                                 6u)
                           & __PAIR128__(0xFFFFFF00FFFFFF00LL, 0xFFFFFF00FFFFFF00LL)),
                            vshrq_n_u32(
                              vaddq_s32(
                                vaddq_s32(
                                  vaddq_s32(vandq_s8(v239.val[0], v100), vandq_s8(v111, v100)),
                                  vandq_s8(v113, v100)),
                                vandq_s8(v243.val[0], v100)),
                              2u)));
              v106 = v109;
            }
            while ( v108 );
            v103 = v7 & 0xFFFFFFF8;
            if ( v103 == v7 )
              continue;
          }
          goto LABEL_58;
        }
      }
    }
    else if ( result == 6409 )
    {
      if ( a3 >= 2 && a2 >= 2 )
      {
        v120 = 0;
        v121 = 2LL * a2;
        v122 = 4LL * a2;
        result = a4 + 1;
        v123 = 2 * v7 + a2;
        v124 = &a4[v121 / 2];
        v125 = a4;
        v126 = a5;
        if ( v7 >= 8 )
          goto LABEL_71;
LABEL_67:
        v127 = 0;
LABEL_68:
        v128 = &result[2 * v127];
        v129 = &v124[2 * v127];
        do
        {
          v130 = *(v128 - 2);
          v131 = *v128;
          v128 += 4;
          v132 = *v129;
          v133 = v129[2];
          v129 += 4;
          v126->n128_u16[v127++] = (v131 + v130 + v132 + v133) >> 2;
        }
        while ( v7 != v127 );
        while ( 1 )
        {
          ++v120;
          v126 = (v126 + 2 * v7);
          v125 = (v125 + v122);
          result = (result + v122);
          v124 = (v124 + v122);
          if ( v120 == v8 )
            break;
          if ( v7 < 8 )
            goto LABEL_67;
LABEL_71:
          v134 = a5->n128_u64 + 2 * v120 * v7;
          v135 = a5->n128_u64 + 2 * v120 * v7 + 2 * v7;
          v127 = 0;
          if ( (v134 >= &a4[v123 + v121 * v120] || &a4[v121 * v120 + a2] >= v135)
            && (v134 >= &a4[2 * v7 + v121 * v120] || &a4[v121 * v120] >= v135) )
          {
            v136 = v125;
            v137 = v126;
            v138 = v7 & 0xFFFFFFF8;
            do
            {
              v139 = &v136[v121 / 2];
              v237 = vld2q_s16(v136);
              v136 += 16;
              v240 = vld2q_s16(v139);
              v138 -= 8;
              *v137++ = vshrq_n_u16(
                          vaddq_s16(
                            vaddq_s16(
                              vaddq_s16(
                                (*&v237.val[1] & __PAIR128__(0xFF00FF00FF00FFLL, 0xFF00FF00FF00FFLL)),
                                (*v237.val & __PAIR128__(0xFF00FF00FF00FFLL, 0xFF00FF00FF00FFLL))),
                              (*v240.val & __PAIR128__(0xFF00FF00FF00FFLL, 0xFF00FF00FF00FFLL))),
                            (*&v240.val[1] & __PAIR128__(0xFF00FF00FF00FFLL, 0xFF00FF00FF00FFLL))),
                          2u);
            }
            while ( v138 );
            v127 = v7 & 0xFFFFFFF8;
            if ( v127 == v7 )
              continue;
          }
          goto LABEL_68;
        }
      }
    }
    else if ( result == 6410 && a3 >= 2 && a2 >= 2 )
    {
      v9 = 0;
      v10 = 2LL * a2;
      v11 = 4LL * a2;
      result = a4 + 1;
      v12 = 2 * v7 + a2;
      v13 = &a4[v10 / 2];
      v14.n128_u64[0] = 0xFF000000FFLL;
      v14.n128_u64[1] = 0xFF000000FFLL;
      v15 = a4;
      v16 = a5;
      if ( v7 >= 8 )
        goto LABEL_18;
LABEL_17:
      v17 = 0;
LABEL_23:
      v30 = &result[2 * v17];
      v31 = &v13[2 * v17];
      do
      {
        v32 = *(v30 - 1);
        v33 = *v30;
        v30 += 2;
        v16->n128_u16[v17++] = ((HIBYTE(v33) + HIBYTE(v32) + HIBYTE(*v31) + HIBYTE(v31[1])) << 6) & 0xFF00
                             | ((v33 + v32 + *v31 + v31[1]) >> 2);
        v31 += 2;
      }
      while ( v7 != v17 );
      while ( 1 )
      {
        ++v9;
        v16 = (v16 + 2 * v7);
        v15 = (v15 + v11);
        result = (result + v11);
        v13 = (v13 + v11);
        if ( v9 == v8 )
          break;
        if ( v7 < 8 )
          goto LABEL_17;
LABEL_18:
        v18 = a5->n128_u64 + 2 * v9 * v7;
        v19 = a5->n128_u64 + 2 * v9 * v7 + 2 * v7;
        v17 = 0;
        if ( (v18 >= &a4[v12 + v10 * v9] || &a4[v10 * v9 + a2] >= v19)
          && (v18 >= &a4[2 * v7 + v10 * v9] || &a4[v10 * v9] >= v19) )
        {
          v20 = v15;
          v21 = v16;
          v22 = v7 & 0xFFFFFFF8;
          v23 = v15;
          do
          {
            v238 = vld2q_s16(v23);
            v23 += 16;
            v242 = vld2q_s16(&v20[v10 / 2]);
            v22 -= 8;
            v24 = vmovl_s16(v238.val[0].n128_u64[0]);
            v25 = vmovl_high_s16(v238.val[0]);
            v238.val[0] = vmovl_high_s16(v238.val[1]);
            v26 = vmovl_s16(v238.val[1].n128_u64[0]);
            v27 = vmovl_high_s16(v242.val[0]);
            v28 = vmovl_s16(v242.val[0].n128_u64[0]);
            v29 = vmovl_s16(v242.val[1].n128_u64[0]);
            v242.val[0] = vmovl_high_s16(v242.val[1]);
            *v21++ = vmovn_hight_s32(
                       vmovn_s32(
                         vorrq_s8(
                           (*&vshlq_n_s32(
                                vaddq_s32(
                                  vaddq_s32(
                                    vaddq_s32(vandq_s8(vshrq_n_u32(v26, 8u), v14), vandq_s8(vshrq_n_u32(v24, 8u), v14)),
                                    vandq_s8(vshrq_n_u32(v28, 8u), v14)),
                                  vandq_s8(vshrq_n_u32(v29, 8u), v14)),
                                6u)
                          & __PAIR128__(0xFFFFFF00FFFFFF00LL, 0xFFFFFF00FFFFFF00LL)),
                           vshrq_n_u32(
                             vaddq_s32(
                               vaddq_s32(vaddq_s32(vandq_s8(v26, v14), vandq_s8(v24, v14)), vandq_s8(v28, v14)),
                               vandq_s8(v29, v14)),
                             2u))),
                       vorrq_s8(
                         (*&vshlq_n_s32(
                              vaddq_s32(
                                vaddq_s32(
                                  vaddq_s32(
                                    vandq_s8(vshrq_n_u32(v238.val[0], 8u), v14),
                                    vandq_s8(vshrq_n_u32(v25, 8u), v14)),
                                  vandq_s8(vshrq_n_u32(v27, 8u), v14)),
                                vandq_s8(vshrq_n_u32(v242.val[0], 8u), v14)),
                              6u)
                        & __PAIR128__(0xFFFFFF00FFFFFF00LL, 0xFFFFFF00FFFFFF00LL)),
                         vshrq_n_u32(
                           vaddq_s32(
                             vaddq_s32(vaddq_s32(vandq_s8(v238.val[0], v14), vandq_s8(v25, v14)), vandq_s8(v27, v14)),
                             vandq_s8(v242.val[0], v14)),
                           2u)));
            v20 = v23;
          }
          while ( v22 );
          v17 = v7 & 0xFFFFFFF8;
          if ( v17 == v7 )
            continue;
        }
        goto LABEL_23;
      }
    }
    return result;
  }
  if ( result != 32819 )
  {
    v235 = (v6 >> 1);
    if ( result != 32820 )
    {
      if ( result != 33635 || a3 < 2 )
        return result;
      v34 = 2LL * a2;
      v35 = 0;
      v36 = 4LL * a2;
      result = a4 + 1;
      v37.n128_u64[0] = 0x1F001F001F001FLL;
      v37.n128_u64[1] = 0x1F001F001F001FLL;
      v38.n128_u64[0] = 0xFF00FF00FF00FFLL;
      v38.n128_u64[1] = 0xFF00FF00FF00FFLL;
      v39.n128_u64[0] = 0x3F003F003F003FLL;
      v39.n128_u64[1] = 0x3F003F003F003FLL;
      v40.n128_u64[0] = 0xF800F800F800F800LL;
      v40.n128_u64[1] = 0xF800F800F800F800LL;
      v41 = vdupq_n_s16(0x843u);
      v42 = vdupq_n_s16(0x411u);
      v43 = &a4[v34 / 2];
      v44 = vdupq_n_s16(0x8081u);
      v45 = vdupq_n_s16(0x3FE0u);
      v46 = a4;
      v47 = a5;
      while ( 1 )
      {
        if ( a2 >= 2 )
        {
          if ( v7 > 7 )
          {
            v48 = 0;
            v49 = a5->n128_u64 + 2 * v35 * v7;
            v50 = a5->n128_u64 + 2 * v35 * v7 + 2 * v7;
            v51 = v49 >= &a4[2 * v7 + v34 * v35];
            v52 = v49 < &a4[2 * v7 + a2 + v34 * v35] && &a4[v34 * v35 + a2] < v50;
            v53 = !v51;
            if ( !v52 && (v53 & (&a4[v34 * v35] < v50)) == 0 )
            {
              v54 = v7 & 0xFFFFFFF8;
              v55 = v46;
              v56 = v47;
              v57 = v46;
              do
              {
                v245 = vld2q_s16(v57);
                v57 += 16;
                v248 = vld2q_s16(&v55[v34 / 2]);
                v54 -= 8;
                v58 = vandq_s8(v245.val[1], v37);
                v59 = vshrq_n_u16(v245.val[1], 5u);
                v60 = vmulq_s16(vshrq_n_u16(v245.val[0], 0xBu), v38);
                v61 = vshrq_n_u16(v245.val[0], 5u);
                v245.val[0] = vmulq_s16(vandq_s8(v245.val[0], v37), v38);
                v245.val[1] = vmulq_s16(vshrq_n_u16(v245.val[1], 0xBu), v38);
                v62 = vandq_s8(v59, v39);
                v63 = vmulq_s16(v58, v38);
                v64 = vandq_s8(v248.val[0], v37);
                v65 = vshrq_n_u16(v248.val[0], 0xBu);
                v66 = vshrq_n_u16(v248.val[0], 5u);
                v67 = vandq_s8(v248.val[1], v37);
                v68 = vshrq_n_u16(v248.val[1], 0xBu);
                v248.val[0] = vshrq_n_u16(v248.val[1], 5u);
                v248.val[1] = vuzp2q_s16(vmull_u16(v60.n128_u64[0], v41.n128_u64[0]), vmull_high_u16(v60, v41));
                v69 = vuzp2q_s16(vmull_u16(v245.val[0].n128_u64[0], v41.n128_u64[0]), vmull_high_u16(v245.val[0], v41));
                v70 = vuzp2q_s16(vmull_u16(v245.val[1].n128_u64[0], v41.n128_u64[0]), vmull_high_u16(v245.val[1], v41));
                v248.val[1] = vsraq_n_u16(v248.val[1], vsubq_s16(v60, v248.val[1]), 1u);
                v71 = vmulq_s16(vandq_s8(v61, v39), v38);
                v72 = vuzp2q_s16(vmull_u16(v63.n128_u64[0], v41.n128_u64[0]), vmull_high_u16(v63, v41));
                v73 = vmulq_s16(vandq_s8(v66, v39), v38);
                v74 = vmulq_s16(v62, v38);
                v248.val[0] = vmulq_s16(vandq_s8(v248.val[0], v39), v38);
                v75 = vsraq_n_u16(v69, vsubq_s16(v245.val[0], v69), 1u);
                v76 = vsraq_n_u16(v70, vsubq_s16(v245.val[1], v70), 1u);
                v77 = vmulq_s16(v65, v38);
                v78 = vuzp2q_s16(vmull_u16(v71.n128_u64[0], v42.n128_u64[0]), vmull_high_u16(v71, v42));
                v245.val[0] = vuzp2q_s16(vmull_u16(v73.n128_u64[0], v42.n128_u64[0]), vmull_high_u16(v73, v42));
                v79 = vmulq_s16(v64, v38);
                v80 = vuzp2q_s16(vmull_u16(v74.n128_u64[0], v42.n128_u64[0]), vmull_high_u16(v74, v42));
                v245.val[1] = vuzp2q_s16(
                                vmull_u16(v248.val[0].n128_u64[0], v42.n128_u64[0]),
                                vmull_high_u16(v248.val[0], v42));
                v81 = vmulq_s16(v68, v38);
                v82 = vuzp2q_s16(vmull_u16(v77.n128_u64[0], v41.n128_u64[0]), vmull_high_u16(v77, v41));
                v83 = vmulq_s16(v67, v38);
                v84 = vuzp2q_s16(vmull_u16(v79.n128_u64[0], v41.n128_u64[0]), vmull_high_u16(v79, v41));
                v85 = vuzp2q_s16(vmull_u16(v81.n128_u64[0], v41.n128_u64[0]), vmull_high_u16(v81, v41));
                v86 = vuzp2q_s16(vmull_u16(v83.n128_u64[0], v41.n128_u64[0]), vmull_high_u16(v83, v41));
                v87 = vsraq_n_u16(
                        vsraq_n_u16(
                          vsraq_n_u16(
                            vshrq_n_u16(vsraq_n_u16(v80, vsubq_s16(v74, v80), 1u), 5u),
                            vsraq_n_u16(v78, vsubq_s16(v71, v78), 1u),
                            5u),
                          vsraq_n_u16(v245.val[0], vsubq_s16(v73, v245.val[0]), 1u),
                          5u),
                        vsraq_n_u16(v245.val[1], vsubq_s16(v248.val[0], v245.val[1]), 1u),
                        5u);
                v245.val[0] = vmulq_s16(
                                vshrq_n_u16(
                                  vsraq_n_u16(
                                    vsraq_n_u16(
                                      vsraq_n_u16(vshrq_n_u16(v76, 4u), v248.val[1], 4u),
                                      vsraq_n_u16(v82, vsubq_s16(v77, v82), 1u),
                                      4u),
                                    vsraq_n_u16(v85, vsubq_s16(v81, v85), 1u),
                                    4u),
                                  2u),
                                v37);
                v245.val[1] = vmulq_s16(
                                vshrq_n_u16(
                                  vsraq_n_u16(
                                    vsraq_n_u16(
                                      vsraq_n_u16(vshrq_n_u16(vsraq_n_u16(v72, vsubq_s16(v63, v72), 1u), 4u), v75, 4u),
                                      vsraq_n_u16(v84, vsubq_s16(v79, v84), 1u),
                                      4u),
                                    vsraq_n_u16(v86, vsubq_s16(v83, v86), 1u),
                                    4u),
                                  2u),
                                v37);
                v88 = vmulq_s16(vshrq_n_u16(v87, 2u), v39);
                *v56++ = vorrq_s8(
                           vorrq_s8(
                             vandq_s8(
                               vshlq_n_s16(
                                 vuzp2q_s16(
                                   vmull_u16(v245.val[0].n128_u64[0], v44.n128_u64[0]),
                                   vmull_high_u16(v245.val[0], v44)),
                                 4u),
                               v40),
                             vshrq_n_u16(
                               vuzp2q_s16(
                                 vmull_u16(v245.val[1].n128_u64[0], v44.n128_u64[0]),
                                 vmull_high_u16(v245.val[1], v44)),
                               7u)),
                           vandq_s8(
                             vshrq_n_u16(
                               vuzp2q_s16(vmull_u16(v88.n128_u64[0], v44.n128_u64[0]), vmull_high_u16(v88, v44)),
                               2u),
                             v45));
                v55 = v57;
              }
              while ( v54 );
              v48 = v7 & 0xFFFFFFF8;
              if ( v48 == v7 )
                goto LABEL_31;
            }
          }
          else
          {
            v48 = 0;
          }
          v89 = &result[2 * v48];
          v90 = &v43[2 * v48];
          do
          {
            v91 = *(v89 - 1);
            v92 = *v89;
            v93 = *v90;
            v94 = v90[1];
            v47->n128_u16[v48++] = ((31
                                   * ((255 * (v92 & 0x1F) / 0x1F
                                     + 255 * (v91 & 0x1F) / 0x1F
                                     + 255 * (v93 & 0x1F) / 0x1F
                                     + 255 * (v94 & 0x1F) / 0x1F) >> 2))
                                  / 0xFFu)
                                 & 0x7FF
                                 | ((((31
                                     * ((255 * (v92 >> 11) / 0x1F
                                       + 255 * (v91 >> 11) / 0x1F
                                       + 255 * (v93 >> 11) / 0x1F
                                       + 255 * (v94 >> 11) / 0x1F) >> 2))
                                    / 0xFFu)
                                   & 0x1F) << 11)
                                 | (((2155905153u
                                    * (63
                                     * ((255 * ((v92 >> 5) & 0x3F) / 0x3F
                                       + 255 * ((v91 >> 5) & 0x3F) / 0x3F
                                       + 255 * ((v93 >> 5) & 0x3F) / 0x3F
                                       + 255 * ((v94 >> 5) & 0x3F) / 0x3F) >> 2))) >> 32) >> 2)
                                 & 0x3FE0;
            v89 += 2;
            v90 += 2;
          }
          while ( v7 != v48 );
        }
LABEL_31:
        ++v35;
        v46 = (v46 + v36);
        result = (result + v36);
        v47 = (v47 + 2 * v7);
        v43 = (v43 + v36);
        if ( v35 == v8 )
          return result;
      }
    }
    if ( a3 < 2 )
      return result;
    v168 = 2LL * a2;
    v169 = 0;
    v170 = 4LL * a2;
    result = a4 + 1;
    v171.n128_u64[0] = 0x1000100010001LL;
    v171.n128_u64[1] = 0x1000100010001LL;
    v172.n128_u64[0] = 0xFF00FF00FF00FFLL;
    v172.n128_u64[1] = 0xFF00FF00FF00FFLL;
    v173.n128_u64[0] = 0x1F001F001F001FLL;
    v173.n128_u64[1] = 0x1F001F001F001FLL;
    v174.n128_u64[0] = 0xF800F800F800F800LL;
    v174.n128_u64[1] = 0xF800F800F800F800LL;
    v175 = vdupq_n_s16(0x843u);
    v176 = vdupq_n_s16(0x8081u);
    v177 = &a4[v168 / 2];
    v178 = vdupq_n_s16(0x7FC0u);
    v179 = vdupq_n_s16(0x3FEu);
    v180 = a4;
    v181 = a5;
    while ( 1 )
    {
      if ( a2 >= 2 )
      {
        if ( v7 > 7 )
        {
          v182 = 0;
          v183 = a5->n128_u64 + 2 * v169 * v7;
          v184 = a5->n128_u64 + 2 * v169 * v7 + 2 * v7;
          if ( (v183 >= &a4[2 * v7 + a2 + v168 * v169] || &a4[v168 * v169 + a2] >= v184)
            && (v183 >= &a4[2 * v7 + v168 * v169] || &a4[v168 * v169] >= v184) )
          {
            v185 = v7 & 0xFFFFFFF8;
            v186 = v180;
            v187 = v181;
            v188 = v180;
            do
            {
              v246 = vld2q_s16(v188);
              v188 += 16;
              v247 = vld2q_s16(&v186[v168 / 2]);
              v185 -= 8;
              v189 = vshrq_n_u16(v246.val[0], 6u);
              v190 = vandq_s8(v246.val[0], v171);
              v191 = vshrq_n_u16(v246.val[0], 1u);
              v192 = vandq_s8(v246.val[1], v171);
              v193 = vshrq_n_u16(v246.val[1], 6u);
              v194 = vshrq_n_u16(v246.val[1], 1u);
              v246.val[0] = vmulq_s16(vshrq_n_u16(v246.val[0], 0xBu), v172);
              v195 = vandq_s8(v189, v173);
              v196 = vandq_s8(v191, v173);
              v246.val[1] = vmulq_s16(vshrq_n_u16(v246.val[1], 0xBu), v172);
              v197 = vandq_s8(v193, v173);
              v198 = vandq_s8(v194, v173);
              v199 = vaddq_s16(v192, v190);
              v200 = vandq_s8(v247.val[0], v171);
              v201 = vshrq_n_u16(v247.val[0], 0xBu);
              v202 = vshrq_n_u16(v247.val[0], 6u);
              v203 = vshrq_n_u16(v247.val[0], 1u);
              v204 = vandq_s8(v247.val[1], v171);
              v247.val[0] = vshrq_n_u16(v247.val[1], 1u);
              v205 = vmulq_s16(v195, v172);
              v206 = vmulq_s16(v196, v172);
              v207 = vaddq_s16(v199, v200);
              v208 = vmulq_s16(vshrq_n_u16(v247.val[1], 0xBu), v172);
              v209 = vandq_s8(vshrq_n_u16(v247.val[1], 6u), v173);
              v247.val[1] = vuzp2q_s16(
                              vmull_u16(v246.val[0].n128_u64[0], v175.n128_u64[0]),
                              vmull_high_u16(v246.val[0], v175));
              v210 = vmulq_s16(v197, v172);
              v211 = vuzp2q_s16(vmull_u16(v205.n128_u64[0], v175.n128_u64[0]), vmull_high_u16(v205, v175));
              v212 = vmulq_s16(v198, v172);
              v213 = vuzp2q_s16(vmull_u16(v246.val[1].n128_u64[0], v175.n128_u64[0]), vmull_high_u16(v246.val[1], v175));
              v214 = vuzp2q_s16(vmull_u16(v206.n128_u64[0], v175.n128_u64[0]), vmull_high_u16(v206, v175));
              v215 = vmulq_s16(v201, v172);
              v216 = vuzp2q_s16(vmull_u16(v210.n128_u64[0], v175.n128_u64[0]), vmull_high_u16(v210, v175));
              v217 = vaddq_s16(v207, v204);
              v218 = vuzp2q_s16(vmull_u16(v212.n128_u64[0], v175.n128_u64[0]), vmull_high_u16(v212, v175));
              v219 = vuzp2q_s16(vmull_u16(v215.n128_u64[0], v175.n128_u64[0]), vmull_high_u16(v215, v175));
              v220 = vmulq_s16(vandq_s8(v202, v173), v172);
              v221 = vuzp2q_s16(vmull_u16(v208.n128_u64[0], v175.n128_u64[0]), vmull_high_u16(v208, v175));
              v222 = vmulq_s16(vandq_s8(v203, v173), v172);
              v223 = vsraq_n_u16(v213, vsubq_s16(v246.val[1], v213), 1u);
              v224 = vmulq_s16(v209, v172);
              v247.val[1] = vsraq_n_u16(v247.val[1], vsubq_s16(v246.val[0], v247.val[1]), 1u);
              v225 = vuzp2q_s16(vmull_u16(v220.n128_u64[0], v175.n128_u64[0]), vmull_high_u16(v220, v175));
              v247.val[0] = vmulq_s16(vandq_s8(v247.val[0], v173), v172);
              v246.val[0] = vuzp2q_s16(vmull_u16(v222.n128_u64[0], v175.n128_u64[0]), vmull_high_u16(v222, v175));
              v246.val[1] = vuzp2q_s16(vmull_u16(v224.n128_u64[0], v175.n128_u64[0]), vmull_high_u16(v224, v175));
              v226 = vuzp2q_s16(vmull_u16(v247.val[0].n128_u64[0], v175.n128_u64[0]), vmull_high_u16(v247.val[0], v175));
              v227 = vsraq_n_u16(v226, vsubq_s16(v247.val[0], v226), 1u);
              v247.val[0] = vshrq_n_u16(v217, 2u);
              v228 = vsraq_n_u16(
                       vsraq_n_u16(
                         vshrq_n_u16(vsraq_n_u16(v218, vsubq_s16(v212, v218), 1u), 4u),
                         vsraq_n_u16(v214, vsubq_s16(v206, v214), 1u),
                         4u),
                       vsraq_n_u16(v246.val[0], vsubq_s16(v222, v246.val[0]), 1u),
                       4u);
              v246.val[0] = vmulq_s16(
                              vshrq_n_u16(
                                vsraq_n_u16(
                                  vsraq_n_u16(
                                    vsraq_n_u16(vshrq_n_u16(v223, 4u), v247.val[1], 4u),
                                    vsraq_n_u16(v219, vsubq_s16(v215, v219), 1u),
                                    4u),
                                  vsraq_n_u16(v221, vsubq_s16(v208, v221), 1u),
                                  4u),
                                2u),
                              v173);
              v246.val[1] = vmulq_s16(
                              vshrq_n_u16(
                                vsraq_n_u16(
                                  vsraq_n_u16(
                                    vsraq_n_u16(
                                      vshrq_n_u16(vsraq_n_u16(v216, vsubq_s16(v210, v216), 1u), 4u),
                                      vsraq_n_u16(v211, vsubq_s16(v205, v211), 1u),
                                      4u),
                                    vsraq_n_u16(v225, vsubq_s16(v220, v225), 1u),
                                    4u),
                                  vsraq_n_u16(v246.val[1], vsubq_s16(v224, v246.val[1]), 1u),
                                  4u),
                                2u),
                              v173);
              v247.val[1] = vmulq_s16(vshrq_n_u16(vsraq_n_u16(v228, v227, 4u), 2u), v173);
              *v187++ = vorrq_s8(
                          vorrq_s8(
                            vorrq_s8(
                              vandq_s8(
                                vshlq_n_s16(
                                  vuzp2q_s16(
                                    vmull_u16(v246.val[0].n128_u64[0], v176.n128_u64[0]),
                                    vmull_high_u16(v246.val[0], v176)),
                                  4u),
                                v174),
                              v247.val[0]),
                            vandq_s8(
                              vshrq_n_u16(
                                vuzp2q_s16(
                                  vmull_u16(v246.val[1].n128_u64[0], v176.n128_u64[0]),
                                  vmull_high_u16(v246.val[1], v176)),
                                1u),
                              v178)),
                          vandq_s8(
                            vshrq_n_u16(
                              vuzp2q_s16(
                                vmull_u16(v247.val[1].n128_u64[0], v176.n128_u64[0]),
                                vmull_high_u16(v247.val[1], v176)),
                              6u),
                            v179));
              v186 = v188;
            }
            while ( v185 );
            v182 = v7 & 0xFFFFFFF8;
            if ( v182 == v7 )
              goto LABEL_94;
          }
        }
        else
        {
          v182 = 0;
        }
        v229 = &result[2 * v182];
        v230 = &v177[2 * v182];
        do
        {
          v231 = *(v229 - 1);
          v232 = *v229;
          v233 = *v230;
          v234 = v230[1];
          v181->n128_u16[v182++] = (((v232 & 1) + (v231 & 1) + (v233 & 1) + (v234 & 1)) >> 2) & 0x7FF
                                 | ((((31
                                     * ((255 * (v232 >> 11) / 0x1F
                                       + 255 * (v231 >> 11) / 0x1F
                                       + 255 * (v233 >> 11) / 0x1F
                                       + 255 * (v234 >> 11) / 0x1F) >> 2))
                                    / 0xFFu)
                                   & 0x1F) << 11)
                                 | (((2155905153u
                                    * (31
                                     * ((255 * ((v232 >> 6) & 0x1F) / 0x1F
                                       + 255 * ((v231 >> 6) & 0x1F) / 0x1F
                                       + 255 * ((v233 >> 6) & 0x1F) / 0x1F
                                       + 255 * ((v234 >> 6) & 0x1F) / 0x1F) >> 2))) >> 32) >> 1)
                                 & 0x7FC0
                                 | (((2155905153u
                                    * (31
                                     * ((255 * ((v232 >> 1) & 0x1F) / 0x1F
                                       + 255 * ((v231 >> 1) & 0x1F) / 0x1F
                                       + 255 * ((v233 >> 1) & 0x1F) / 0x1F
                                       + 255 * ((v234 >> 1) & 0x1F) / 0x1F) >> 2))) >> 32) >> 6)
                                 & 0x3FE;
          v229 += 2;
          v230 += 2;
        }
        while ( v7 != v182 );
      }
LABEL_94:
      ++v169;
      v180 = (v180 + v170);
      result = (result + v170);
      v181 = (v181 + 2 * v7);
      v177 = (v177 + v170);
      if ( v169 == v235 )
        return result;
    }
  }
  if ( a3 >= 2 && a2 >= 2 )
  {
    v140 = 0;
    v141 = 2LL * a2;
    v142 = 4LL * a2;
    result = a4 + 1;
    v143.n128_u64[0] = 0xF0000000FLL;
    v143.n128_u64[1] = 0xF0000000FLL;
    v144 = 2 * v7 + a2;
    v145 = &a4[v141 / 2];
    v146.n128_u64[0] = 0xF0000000FLL;
    v146.n128_u64[1] = 0xF0000000FLL;
    v147 = a4;
    v148 = a5;
    if ( v7 >= 8 )
      goto LABEL_84;
LABEL_83:
    v149 = 0;
LABEL_89:
    v162 = &result[2 * v149];
    v163 = &v145[2 * v149];
    do
    {
      v164 = *(v162 - 1);
      v165 = *v162;
      v166 = *v163;
      v167 = v163[1];
      v148->n128_u16[v149++] = (((v165 & 0xF) + (v164 & 0xF) + (v166 & 0xF) + (v167 & 0xF)) >> 2) & 0xE0FF
                             | ((((((v165 >> 8) & 0xF) + ((v164 >> 8) & 0xF) + ((v166 >> 8) & 0xF) + ((v167 >> 8) & 0xF)) >> 2)
                               & 0x1F) << 8)
                             | (((v165 >> 12) + (v164 >> 12) + (v166 >> 12) + (v167 >> 12)) << 10) & 0xF000
                             | (4 * ((v165 >> 4) + (v164 >> 4) + (v166 >> 4) + (v167 >> 4))) & 0x1F0;
      v162 += 2;
      v163 += 2;
    }
    while ( v7 != v149 );
    while ( 1 )
    {
      ++v140;
      v148 = (v148 + 2 * v7);
      v147 = (v147 + v142);
      result = (result + v142);
      v145 = (v145 + v142);
      if ( v140 == v8 )
        break;
      if ( v7 < 8 )
        goto LABEL_83;
LABEL_84:
      v150 = a5->n128_u64 + 2 * v140 * v7;
      v151 = a5->n128_u64 + 2 * v140 * v7 + 2 * v7;
      v149 = 0;
      if ( (v150 >= &a4[v144 + v141 * v140] || &a4[v141 * v140 + a2] >= v151)
        && (v150 >= &a4[2 * v7 + v141 * v140] || &a4[v141 * v140] >= v151) )
      {
        v152 = v147;
        v153 = v148;
        v154 = v7 & 0xFFFFFFF8;
        v155 = v147;
        do
        {
          v241 = vld2q_s16(v155);
          v155 += 16;
          v244 = vld2q_s16(&v152[v141 / 2]);
          v154 -= 8;
          v156 = vmovl_high_s16(v241.val[0]);
          v157 = vmovl_high_s16(v241.val[1]);
          v158 = vmovl_s16(v241.val[0].n128_u64[0]);
          v241.val[0] = vmovl_s16(v241.val[1].n128_u64[0]);
          v159 = vmovl_s16(v244.val[0].n128_u64[0]);
          v160 = vmovl_high_s16(v244.val[0]);
          v161 = vmovl_high_s16(v244.val[1]);
          v244.val[0] = vmovl_s16(v244.val[1].n128_u64[0]);
          *v153++ = vmovn_hight_s32(
                      vmovn_s32(
                        vorrq_s8(
                          vorrq_s8(
                            vorrq_s8(
                              (*&vshlq_n_s32(
                                   vaddq_s32(
                                     vaddq_s32(
                                       vaddq_s32(
                                         vandq_s8(vshrq_n_u32(v241.val[0], 8u), v143),
                                         vandq_s8(vshrq_n_u32(v158, 8u), v143)),
                                       vandq_s8(vshrq_n_u32(v159, 8u), v143)),
                                     vandq_s8(vshrq_n_u32(v244.val[0], 8u), v143)),
                                   6u)
                             & __PAIR128__(0xFFFFFF00FFFFFF00LL, 0xFFFFFF00FFFFFF00LL)),
                              vshrq_n_u32(
                                vaddq_s32(
                                  vaddq_s32(
                                    vaddq_s32(vandq_s8(v241.val[0], v143), vandq_s8(v158, v143)),
                                    vandq_s8(v159, v143)),
                                  vandq_s8(v244.val[0], v143)),
                                2u)),
                            vandq_s8(
                              vshlq_n_s32(
                                vaddq_s32(
                                  vaddq_s32(
                                    vaddq_s32(
                                      vandq_s8(vshrq_n_u32(v241.val[0], 0xCu), v143),
                                      vandq_s8(vshrq_n_u32(v158, 0xCu), v143)),
                                    vandq_s8(vshrq_n_u32(v159, 0xCu), v143)),
                                  vandq_s8(vshrq_n_u32(v244.val[0], 0xCu), v143)),
                                0xAu),
                              v146)),
                          (*&vshlq_n_s32(
                               vaddq_s32(
                                 vaddq_s32(
                                   vaddq_s32(
                                     vandq_s8(vshrq_n_u32(v241.val[0], 4u), v143),
                                     vandq_s8(vshrq_n_u32(v158, 4u), v143)),
                                   vandq_s8(vshrq_n_u32(v159, 4u), v143)),
                                 vandq_s8(vshrq_n_u32(v244.val[0], 4u), v143)),
                               2u)
                         & __PAIR128__(0xFFFFFFF0FFFFFFF0LL, 0xFFFFFFF0FFFFFFF0LL)))),
                      vorrq_s8(
                        vorrq_s8(
                          vorrq_s8(
                            (*&vshlq_n_s32(
                                 vaddq_s32(
                                   vaddq_s32(
                                     vaddq_s32(
                                       vandq_s8(vshrq_n_u32(v157, 8u), v143),
                                       vandq_s8(vshrq_n_u32(v156, 8u), v143)),
                                     vandq_s8(vshrq_n_u32(v160, 8u), v143)),
                                   vandq_s8(vshrq_n_u32(v161, 8u), v143)),
                                 6u)
                           & __PAIR128__(0xFFFFFF00FFFFFF00LL, 0xFFFFFF00FFFFFF00LL)),
                            vshrq_n_u32(
                              vaddq_s32(
                                vaddq_s32(vaddq_s32(vandq_s8(v157, v143), vandq_s8(v156, v143)), vandq_s8(v160, v143)),
                                vandq_s8(v161, v143)),
                              2u)),
                          vandq_s8(
                            vshlq_n_s32(
                              vaddq_s32(
                                vaddq_s32(
                                  vaddq_s32(
                                    vandq_s8(vshrq_n_u32(v157, 0xCu), v143),
                                    vandq_s8(vshrq_n_u32(v156, 0xCu), v143)),
                                  vandq_s8(vshrq_n_u32(v160, 0xCu), v143)),
                                vandq_s8(vshrq_n_u32(v161, 0xCu), v143)),
                              0xAu),
                            v146)),
                        (*&vshlq_n_s32(
                             vaddq_s32(
                               vaddq_s32(
                                 vaddq_s32(vandq_s8(vshrq_n_u32(v157, 4u), v143), vandq_s8(vshrq_n_u32(v156, 4u), v143)),
                                 vandq_s8(vshrq_n_u32(v160, 4u), v143)),
                               vandq_s8(vshrq_n_u32(v161, 4u), v143)),
                             2u)
                       & __PAIR128__(0xFFFFFFF0FFFFFFF0LL, 0xFFFFFFF0FFFFFFF0LL))));
          v152 = v155;
        }
        while ( v154 );
        v149 = v7 & 0xFFFFFFF8;
        if ( v149 == v7 )
          continue;
      }
      goto LABEL_89;
    }
  }
  return result;
}
