//
// Group: downscaleTextureint
// Total functions: 1
//

//----- (0000000000A4B788) ----------------------------------------------------
__int64 __fastcall downscaleTexture<int>(__int64 result, int a2, int a3, const float *a4, int8x16_t *a5)
{
  int v5; // w8
  int v6; // w10
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x11
  __int64 v10; // x17
  __int64 v11; // x10
  __int64 v12; // x13
  _DWORD *v13; // x1
  const float *v14; // x5
  int8x16_t v15; // q0
  const float *v16; // x6
  int8x16_t *v17; // x7
  __int64 v18; // x19
  unsigned __int64 v19; // x22
  unsigned __int64 v20; // x26
  const float *v21; // x19
  int8x16_t *v22; // x20
  __int64 v23; // x21
  const float *v24; // x22
  int *v25; // x20
  int *v26; // x21
  int v27; // w22
  int v28; // w23
  int v29; // w25
  int v30; // w26
  __int64 v31; // x10
  const float *v32; // x17
  __int64 v33; // x2
  int v34; // w6
  float v35; // w7
  float v36; // w19
  __int64 v37; // x11
  __int64 v38; // x17
  __int64 v39; // x10
  __int64 v40; // x13
  _DWORD *v41; // x1
  int8x16_t v42; // q0
  int8x16_t v43; // q1
  const float *v44; // x5
  int8x16_t v45; // q2
  const float *v46; // x6
  int8x16_t *v47; // x7
  __int64 v48; // x19
  unsigned __int64 v49; // x22
  unsigned __int64 v50; // x26
  const float *v51; // x22
  int8x16_t *v52; // x19
  __int64 v53; // x20
  const float *v54; // x21
  int8x16_t v55; // q5
  int8x16_t v56; // q6
  int32x4_t v57; // q7
  int8x16_t v58; // q17
  int8x16_t v59; // q18
  int32x4_t v60; // q19
  uint32x4_t v61; // q16
  unsigned int *v62; // x20
  unsigned int *v63; // x21
  unsigned int v64; // w22
  unsigned int v65; // w23
  unsigned int v66; // w24
  unsigned int v67; // w25
  __int64 v68; // x11
  __int64 v69; // x17
  __int64 v70; // x10
  __int64 v71; // x13
  _DWORD *v72; // x1
  const float *v73; // x5
  int8x16_t v74; // q0
  const float *v75; // x6
  uint32x4_t *v76; // x7
  __int64 v77; // x19
  unsigned __int8 *v78; // x20
  const float *v79; // x21
  int v80; // w22
  int v81; // t1
  int v82; // w24
  int v83; // w25
  unsigned __int64 v84; // x22
  unsigned __int64 v85; // x26
  const float *v86; // x19
  uint32x4_t *v87; // x20
  __int64 v88; // x21
  const float *v89; // x22
  __int64 v90; // x11
  __int64 v91; // x17
  __int64 v92; // x10
  __int64 v93; // x13
  _DWORD *v94; // x1
  int8x16_t v95; // q0
  const float *v96; // x5
  int8x16_t v97; // q1
  const float *v98; // x6
  int8x16_t *v99; // x7
  __int64 v100; // x19
  unsigned __int64 v101; // x22
  unsigned __int64 v102; // x26
  const float *v103; // x22
  int8x16_t *v104; // x19
  __int64 v105; // x20
  const float *v106; // x21
  unsigned int *v107; // x20
  unsigned int *v108; // x21
  unsigned int v109; // w22
  unsigned int v110; // w23
  unsigned int v111; // w24
  unsigned int v112; // w25
  __int64 v113; // x10
  const float *v114; // x16
  unsigned int *v115; // x17
  int v116; // w5
  float v117; // w6
  float v118; // w7
  unsigned int v119; // w2
  float32x4x2_t v120; // 0:q1.16,16:q2.16
  float32x4x2_t v121; // 0:q1.16,16:q2.16
  float32x4x2_t v122; // 0:q2.16,16:q3.16
  float32x4x2_t v123; // 0:q3.16,16:q4.16
  float32x4x2_t v124; // 0:q3.16,16:q4.16
  float32x4x2_t v125; // 0:q3.16,16:q4.16
  float32x4x2_t v126; // 0:q3.16,16:q4.16
  float32x4x2_t v127; // 0:q4.16,16:q5.16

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
  if ( result > 32818 )
  {
    if ( result == 32819 )
    {
      if ( a3 >= 2 && a2 >= 2 )
      {
        v90 = a2;
        v91 = a2;
        v92 = 0;
        v93 = 2LL * a2;
        result = 8LL * a2;
        v94 = a4 + 1;
        v95.n128_u64[0] = 0xF0000000FLL;
        v95.n128_u64[1] = 0xF0000000FLL;
        v96 = &a4[v91];
        v97.n128_u64[0] = 0xF0000000FLL;
        v97.n128_u64[1] = 0xF0000000FLL;
        v98 = a4;
        v99 = a5;
        if ( v7 >= 4 )
          goto LABEL_73;
LABEL_72:
        v100 = 0;
LABEL_78:
        v107 = &v94[2 * v100];
        v108 = &v96[2 * v100];
        do
        {
          v109 = *(v107 - 1);
          v110 = *v107;
          v111 = *v108;
          v112 = v108[1];
          v108 += 2;
          v107 += 2;
          v99->n128_u32[v100++] = (((v110 & 0xF) + (v109 & 0xF) + (v111 & 0xF) + (v112 & 0xF)) >> 2) & 0xFFFFE0FF
                                | ((((((v110 >> 8) & 0xF)
                                    + ((v109 >> 8) & 0xF)
                                    + ((v111 >> 8) & 0xF)
                                    + ((v112 >> 8) & 0xF)) >> 2)
                                  & 0x1F) << 8)
                                | (((v110 >> 12) + (v109 >> 12) + (v111 >> 12) + (v112 >> 12)) << 10) & 0x1F000
                                | (4 * ((v110 >> 4) + (v109 >> 4) + (v111 >> 4) + (v112 >> 4))) & 0x1F0;
        }
        while ( v7 != v100 );
        while ( 1 )
        {
          ++v92;
          v99 = (v99 + 4 * v7);
          v98 = (v98 + result);
          v94 = (v94 + result);
          v96 = (v96 + result);
          if ( v92 == v8 )
            break;
          if ( v7 < 4 )
            goto LABEL_72;
LABEL_73:
          v101 = a5->n128_u64 + 4 * v92 * v7;
          v102 = a5->n128_u64 + 4 * v92 * v7 + 4 * v7;
          v100 = 0;
          if ( (v101 >= &a4[2 * v7 + v90 + v93 * v92] || &a4[v93 * v92 + v90] >= v102)
            && (v101 >= &a4[2 * v7 + v93 * v92] || &a4[v93 * v92] >= v102) )
          {
            v103 = v98;
            v104 = v99;
            v105 = v7 & 0xFFFFFFFC;
            v106 = v98;
            do
            {
              v122 = vld2q_f32(v106);
              v106 += 8;
              v127 = vld2q_f32(&v103[v91]);
              v105 -= 4;
              *v104++ = vorrq_s8(
                          vorrq_s8(
                            vorrq_s8(
                              (*&vshlq_n_s32(
                                   vaddq_s32(
                                     vaddq_s32(
                                       vaddq_s32(
                                         vandq_s8(vshrq_n_u32(v122.val[1], 8u), v95),
                                         vandq_s8(vshrq_n_u32(v122.val[0], 8u), v95)),
                                       vandq_s8(vshrq_n_u32(v127.val[0], 8u), v95)),
                                     vandq_s8(vshrq_n_u32(v127.val[1], 8u), v95)),
                                   6u)
                             & __PAIR128__(0xFFFFFF00FFFFFF00LL, 0xFFFFFF00FFFFFF00LL)),
                              vshrq_n_u32(
                                vaddq_s32(
                                  vaddq_s32(
                                    vaddq_s32(vandq_s8(v122.val[1], v95), vandq_s8(v122.val[0], v95)),
                                    vandq_s8(v127.val[0], v95)),
                                  vandq_s8(v127.val[1], v95)),
                                2u)),
                            vandq_s8(
                              vshlq_n_s32(
                                vaddq_s32(
                                  vaddq_s32(
                                    vaddq_s32(
                                      vandq_s8(vshrq_n_u32(v122.val[1], 0xCu), v95),
                                      vandq_s8(vshrq_n_u32(v122.val[0], 0xCu), v95)),
                                    vandq_s8(vshrq_n_u32(v127.val[0], 0xCu), v95)),
                                  vandq_s8(vshrq_n_u32(v127.val[1], 0xCu), v95)),
                                0xAu),
                              v97)),
                          (*&vshlq_n_s32(
                               vaddq_s32(
                                 vaddq_s32(
                                   vaddq_s32(
                                     vandq_s8(vshrq_n_u32(v122.val[1], 4u), v95),
                                     vandq_s8(vshrq_n_u32(v122.val[0], 4u), v95)),
                                   vandq_s8(vshrq_n_u32(v127.val[0], 4u), v95)),
                                 vandq_s8(vshrq_n_u32(v127.val[1], 4u), v95)),
                               2u)
                         & __PAIR128__(0xFFFFFFF0FFFFFFF0LL, 0xFFFFFFF0FFFFFFF0LL)));
              v103 = v106;
            }
            while ( v105 );
            v100 = v7 & 0xFFFFFFFC;
            if ( v100 == v7 )
              continue;
          }
          goto LABEL_78;
        }
      }
    }
    else if ( result == 32820 )
    {
      if ( a3 >= 2 )
      {
        v113 = 0;
        do
        {
          v114 = a4;
          v115 = a5;
          result = v7;
          if ( a2 >= 2 )
          {
            do
            {
              v116 = *(v114 + 1);
              v118 = v114[a2];
              v117 = v114[a2 + 1];
              --result;
              v119 = *v114;
              *v115++ = (((2155905153u
                         * (31
                          * ((255 * ((v116 >> 6) & 0x1Fu) / 0x1F
                            + 255 * ((v119 >> 6) & 0x1F) / 0x1F
                            + 255 * ((LOWORD(v118) >> 6) & 0x1Fu) / 0x1F
                            + 255 * ((LOWORD(v117) >> 6) & 0x1Fu) / 0x1F) >> 2))) >> 32) >> 1)
                      & 0x7FC0
                      | (((v116 & 1) + (*v114 & 1) + (LOBYTE(v118) & 1) + (LOBYTE(v117) & 1u)) >> 2)
                      | (((31
                         * ((255 * (v116 >> 11) / 0x1F
                           + 255 * (*v114 >> 11) / 0x1F
                           + 255 * (LOWORD(v118) >> 11) / 0x1F
                           + 255 * (LOWORD(v117) >> 11) / 0x1F) >> 2))
                        / 0xFFu) << 11)
                      | (((2155905153u
                         * (31
                          * ((255 * ((v116 >> 1) & 0x1Fu) / 0x1F
                            + 255 * ((v119 >> 1) & 0x1F) / 0x1F
                            + 255 * ((LOWORD(v118) >> 1) & 0x1Fu) / 0x1F
                            + 255 * ((LOWORD(v117) >> 1) & 0x1Fu) / 0x1F) >> 2))) >> 32) >> 6)
                      & 0x3FE;
              v114 += 2;
            }
            while ( result );
          }
          ++v113;
          a5 = (a5 + 4 * v7);
          a4 += 2 * a2;
        }
        while ( v113 != v8 );
      }
    }
    else if ( result == 33635 && a3 >= 2 )
    {
      v31 = 0;
      do
      {
        v32 = a4;
        result = a5;
        v33 = v7;
        if ( a2 >= 2 )
        {
          do
          {
            v34 = *(v32 + 1);
            v36 = v32[a2];
            v35 = v32[a2 + 1];
            --v33;
            *result = (((2155905153u
                       * (63
                        * ((255 * ((v34 >> 5) & 0x3Fu) / 0x3F
                          + 255 * ((*v32 >> 5) & 0x3Fu) / 0x3F
                          + 255 * ((LOWORD(v36) >> 5) & 0x3Fu) / 0x3F
                          + 255 * ((LOWORD(v35) >> 5) & 0x3Fu) / 0x3F) >> 2))) >> 32) >> 2)
                    & 0x3FE0
                    | ((31
                      * ((255 * (v34 & 0x1Fu) / 0x1F
                        + 255 * (*v32 & 0x1Fu) / 0x1F
                        + 255 * (LOBYTE(v36) & 0x1Fu) / 0x1F
                        + 255 * (LOBYTE(v35) & 0x1Fu) / 0x1F) >> 2))
                     / 0xFFu)
                    | (((31
                       * ((255 * (v34 >> 11) / 0x1F
                         + 255 * (*v32 >> 11) / 0x1F
                         + 255 * (LOWORD(v36) >> 11) / 0x1F
                         + 255 * (LOWORD(v35) >> 11) / 0x1F) >> 2))
                      / 0xFFu) << 11);
            result += 4;
            v32 += 2;
          }
          while ( v33 );
        }
        ++v31;
        a5 = (a5 + 4 * v7);
        a4 += 2 * a2;
      }
      while ( v31 != v8 );
    }
  }
  else if ( result == 5121 )
  {
    if ( a3 >= 2 && a2 >= 2 )
    {
      v37 = a2;
      v38 = a2;
      v39 = 0;
      v40 = 2LL * a2;
      result = 8LL * a2;
      v41 = a4 + 1;
      v42.n128_u64[0] = 0xFF000000FFLL;
      v42.n128_u64[1] = 0xFF000000FFLL;
      v43.n128_u64[0] = 0xFF000000FF000000LL;
      v43.n128_u64[1] = 0xFF000000FF000000LL;
      v44 = &a4[v38];
      v45.n128_u64[0] = 0xFFFF0000FFFF0000LL;
      v45.n128_u64[1] = 0xFFFF0000FFFF0000LL;
      v46 = a4;
      v47 = a5;
      if ( v7 >= 4 )
        goto LABEL_42;
LABEL_41:
      v48 = 0;
LABEL_47:
      v62 = &v41[2 * v48];
      v63 = &v44[2 * v48];
      do
      {
        v64 = *(v62 - 1);
        v65 = *v62;
        v66 = *v63;
        v67 = v63[1];
        v63 += 2;
        v62 += 2;
        v47->n128_u32[v48++] = ((v65 + v64 + v66 + v67) >> 2) & 0xFFFFFF
                             | (((HIBYTE(v65) + HIBYTE(v64) + HIBYTE(v66) + HIBYTE(v67)) >> 2) << 24)
                             | ((BYTE2(v65) + BYTE2(v64) + BYTE2(v66) + BYTE2(v67)) << 14) & 0x1FF0000
                             | ((BYTE1(v65) + BYTE1(v64) + BYTE1(v66) + BYTE1(v67)) << 6) & 0x1FF00;
      }
      while ( v7 != v48 );
      while ( 1 )
      {
        ++v39;
        v47 = (v47 + 4 * v7);
        v46 = (v46 + result);
        v41 = (v41 + result);
        v44 = (v44 + result);
        if ( v39 == v8 )
          break;
        if ( v7 < 4 )
          goto LABEL_41;
LABEL_42:
        v49 = a5->n128_u64 + 4 * v39 * v7;
        v50 = a5->n128_u64 + 4 * v39 * v7 + 4 * v7;
        v48 = 0;
        if ( (v49 >= &a4[2 * v7 + v37 + v40 * v39] || &a4[v40 * v39 + v37] >= v50)
          && (v49 >= &a4[2 * v7 + v40 * v39] || &a4[v40 * v39] >= v50) )
        {
          v51 = v46;
          v52 = v47;
          v53 = v7 & 0xFFFFFFFC;
          v54 = v46;
          do
          {
            v124 = vld2q_f32(v54);
            v54 += 8;
            v53 -= 4;
            v55 = vshrq_n_u32(v124.val[0], 0x10u);
            v56 = vshrq_n_u32(v124.val[0], 8u);
            v57 = vandq_s8(v124.val[0], v42);
            v58 = vshrq_n_u32(v124.val[1], 0x10u);
            v59 = vshrq_n_u32(v124.val[1], 8u);
            v60 = vandq_s8(v124.val[1], v42);
            v61 = vsraq_n_u32(vshrq_n_u32(v124.val[1], 0x18u), v124.val[0], 0x18u);
            v125 = vld2q_f32(&v51[v38]);
            *v52++ = vorrq_s8(
                       vorrq_s8(
                         vorrq_s8(
                           vandq_s8(
                             vshlq_n_s32(vsraq_n_u32(vsraq_n_u32(v61, v125.val[0], 0x18u), v125.val[1], 0x18u), 0x16u),
                             v43),
                           vshrq_n_u32(
                             vaddq_s32(
                               vaddq_s32(vaddq_s32(v60, v57), vandq_s8(v125.val[0], v42)),
                               vandq_s8(v125.val[1], v42)),
                             2u)),
                         vandq_s8(
                           vshlq_n_s32(
                             vaddq_s32(
                               vaddq_s32(
                                 vaddq_s32(vandq_s8(v58, v42), vandq_s8(v55, v42)),
                                 vandq_s8(vshrq_n_u32(v125.val[0], 0x10u), v42)),
                               vandq_s8(vshrq_n_u32(v125.val[1], 0x10u), v42)),
                             0xEu),
                           v45)),
                       (*&vshlq_n_s32(
                            vaddq_s32(
                              vaddq_s32(
                                vaddq_s32(vandq_s8(v59, v42), vandq_s8(v56, v42)),
                                vandq_s8(vshrq_n_u32(v125.val[0], 8u), v42)),
                              vandq_s8(vshrq_n_u32(v125.val[1], 8u), v42)),
                            6u)
                      & __PAIR128__(0xFFFFFF00FFFFFF00LL, 0xFFFFFF00FFFFFF00LL)));
            v51 = v54;
          }
          while ( v53 );
          v48 = v7 & 0xFFFFFFFC;
          if ( v48 == v7 )
            continue;
        }
        goto LABEL_47;
      }
    }
  }
  else if ( result == 6409 )
  {
    if ( a3 >= 2 && a2 >= 2 )
    {
      v68 = a2;
      v69 = a2;
      v70 = 0;
      v71 = 2LL * a2;
      result = 8LL * a2;
      v72 = a4 + 1;
      v73 = &a4[v69];
      v74.n128_u64[0] = 0xFF000000FFLL;
      v74.n128_u64[1] = 0xFF000000FFLL;
      v75 = a4;
      v76 = a5;
      if ( v7 >= 4 )
        goto LABEL_60;
LABEL_56:
      v77 = 0;
LABEL_57:
      v78 = &v72[2 * v77];
      v79 = &v73[2 * v77];
      do
      {
        v80 = *(v78 - 4);
        v81 = *v78;
        v78 += 8;
        v82 = *v79;
        v83 = *(v79 + 4);
        v79 += 2;
        v76->n128_u32[v77++] = (v81 + v80 + v82 + v83) >> 2;
      }
      while ( v7 != v77 );
      while ( 1 )
      {
        ++v70;
        v76 = (v76 + 4 * v7);
        v75 = (v75 + result);
        v72 = (v72 + result);
        v73 = (v73 + result);
        if ( v70 == v8 )
          break;
        if ( v7 < 4 )
          goto LABEL_56;
LABEL_60:
        v84 = a5->n128_u64 + 4 * v70 * v7;
        v85 = a5->n128_u64 + 4 * v70 * v7 + 4 * v7;
        v77 = 0;
        if ( (v84 >= &a4[2 * v7 + v68 + v71 * v70] || &a4[v71 * v70 + v68] >= v85)
          && (v84 >= &a4[2 * v7 + v71 * v70] || &a4[v71 * v70] >= v85) )
        {
          v86 = v75;
          v87 = v76;
          v88 = v7 & 0xFFFFFFFC;
          do
          {
            v89 = &v86[v69];
            v121 = vld2q_f32(v86);
            v86 += 8;
            v126 = vld2q_f32(v89);
            v88 -= 4;
            *v87++ = vshrq_n_u32(
                       vaddq_s32(
                         vaddq_s32(
                           vaddq_s32(vandq_s8(v121.val[1], v74), vandq_s8(v121.val[0], v74)),
                           vandq_s8(v126.val[0], v74)),
                         vandq_s8(v126.val[1], v74)),
                       2u);
          }
          while ( v88 );
          v77 = v7 & 0xFFFFFFFC;
          if ( v77 == v7 )
            continue;
        }
        goto LABEL_57;
      }
    }
  }
  else if ( result == 6410 && a3 >= 2 && a2 >= 2 )
  {
    v9 = a2;
    v10 = a2;
    v11 = 0;
    v12 = 2LL * a2;
    result = 8LL * a2;
    v13 = a4 + 1;
    v14 = &a4[v10];
    v15.n128_u64[0] = 0xFF000000FFLL;
    v15.n128_u64[1] = 0xFF000000FFLL;
    v16 = a4;
    v17 = a5;
    if ( v7 >= 4 )
      goto LABEL_18;
LABEL_17:
    v18 = 0;
LABEL_23:
    v25 = &v13[2 * v18];
    v26 = &v14[2 * v18];
    do
    {
      v27 = *(v25 - 1);
      v28 = *v25;
      v25 += 2;
      v29 = *v26;
      v30 = v26[1];
      v26 += 2;
      v17->n128_u32[v18++] = ((BYTE1(v28) + BYTE1(v27) + BYTE1(v29) + BYTE1(v30)) << 6) & 0x1FF00
                           | ((v28 + v27 + v29 + v30) >> 2);
    }
    while ( v7 != v18 );
    while ( 1 )
    {
      ++v11;
      v17 = (v17 + 4 * v7);
      v16 = (v16 + result);
      v13 = (v13 + result);
      v14 = (v14 + result);
      if ( v11 == v8 )
        break;
      if ( v7 < 4 )
        goto LABEL_17;
LABEL_18:
      v19 = a5->n128_u64 + 4 * v11 * v7;
      v20 = a5->n128_u64 + 4 * v11 * v7 + 4 * v7;
      v18 = 0;
      if ( (v19 >= &a4[2 * v7 + v9 + v12 * v11] || &a4[v12 * v11 + v9] >= v20)
        && (v19 >= &a4[2 * v7 + v12 * v11] || &a4[v12 * v11] >= v20) )
      {
        v21 = v16;
        v22 = v17;
        v23 = v7 & 0xFFFFFFFC;
        do
        {
          v24 = &v21[v10];
          v120 = vld2q_f32(v21);
          v21 += 8;
          v123 = vld2q_f32(v24);
          v23 -= 4;
          *v22++ = vorrq_s8(
                     (*&vshlq_n_s32(
                          vaddq_s32(
                            vaddq_s32(
                              vaddq_s32(
                                vandq_s8(vshrq_n_u32(v120.val[1], 8u), v15),
                                vandq_s8(vshrq_n_u32(v120.val[0], 8u), v15)),
                              vandq_s8(vshrq_n_u32(v123.val[0], 8u), v15)),
                            vandq_s8(vshrq_n_u32(v123.val[1], 8u), v15)),
                          6u)
                    & __PAIR128__(0xFFFFFF00FFFFFF00LL, 0xFFFFFF00FFFFFF00LL)),
                     vshrq_n_u32(
                       vaddq_s32(
                         vaddq_s32(
                           vaddq_s32(vandq_s8(v120.val[1], v15), vandq_s8(v120.val[0], v15)),
                           vandq_s8(v123.val[0], v15)),
                         vandq_s8(v123.val[1], v15)),
                       2u));
        }
        while ( v23 );
        v18 = v7 & 0xFFFFFFFC;
        if ( v18 == v7 )
          continue;
      }
      goto LABEL_23;
    }
  }
  return result;
}
