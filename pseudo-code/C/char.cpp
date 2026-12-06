//
// Group: char
// Total functions: 3
//

//----- (000000000099DAD4) ----------------------------------------------------
__int64 __fastcall cacheCompressedArray<unsigned char>(FILE *s, _DWORD *a2, int a3, unsigned __int8 *a4)
{
  unsigned __int8 *v8; // x9
  unsigned __int8 v9; // w10
  int v10; // w8
  __int64 v11; // x11
  unsigned __int8 v12; // w13
  unsigned __int8 v13; // w14
  int v14; // t1
  unsigned int v15; // w16
  int v16; // w8
  int v17; // w0
  unsigned __int8 v18; // w8
  int v19; // w23
  __int64 v20; // x22
  unsigned __int8 *v21; // x21
  char v22; // w24
  int v23; // w24
  int v24; // w23
  int v25; // w0
  int v26; // w9
  __int64 v27; // x20
  unsigned __int8 *v28; // x21
  char v29; // w22
  int v30; // w23
  int v31; // w0
  char v32; // w20
  _BYTE v34[4]; // [xsp+4h] [xbp-3Ch] BYREF
  _BYTE v35[4]; // [xsp+8h] [xbp-38h] BYREF
  int ptr; // [xsp+Ch] [xbp-34h] BYREF

  if ( a3 < 2 )
  {
    v16 = 2;
  }
  else
  {
    v8 = a4 + 1;
    v9 = *a4;
    v10 = 0;
    v11 = a3 - 1LL;
    v12 = 1;
    do
    {
      v14 = *v8++;
      v13 = v14;
      v15 = (v14 != v9) | ((v12 + 1) >> 8);
      if ( v15 )
        v12 = 1;
      else
        ++v12;
      if ( v15 )
      {
        v10 += 2;
        v9 = v13;
      }
      --v11;
    }
    while ( v11 );
    v16 = v10 + 2;
  }
  ptr = v16;
  v17 = __fwrite(&ptr, 4u, 1u, s);
  v35[0] = 1;
  v18 = *a4;
  v19 = v17 != 1;
  v34[0] = *a4;
  if ( a3 >= 2 )
  {
    if ( a2 )
    {
      v20 = a3 - 1LL;
      v21 = a4 + 1;
      v22 = 1;
      do
      {
        if ( *v21 != v18 || v22 == -1 )
        {
          v23 = 1;
          if ( __fwrite(v35, 1u, 1u, s) == 1 )
          {
            v23 = 0;
            ++*a2;
          }
          v24 = v19 | v23;
          v22 = 1;
          v25 = __fwrite(v34, 1u, 1u, s);
          v26 = 1;
          if ( v25 == 1 )
          {
            v26 = 0;
            ++*a2;
          }
          v35[0] = 1;
          v18 = *v21;
          v19 = v24 | v26;
          v34[0] = *v21;
        }
        else
        {
          v35[0] = ++v22;
        }
        --v20;
        ++v21;
      }
      while ( v20 );
    }
    else
    {
      v27 = a3 - 1LL;
      v28 = a4 + 1;
      v29 = 1;
      do
      {
        if ( *v28 != v18 || v29 == -1 )
        {
          v29 = 1;
          v30 = v19 | (__fwrite(v35, 1u, 1u, s) != 1);
          v31 = __fwrite(v34, 1u, 1u, s);
          v35[0] = 1;
          v18 = *v28;
          v19 = v30 | (v31 != 1);
          v34[0] = *v28;
        }
        else
        {
          v35[0] = ++v29;
        }
        --v27;
        ++v28;
      }
      while ( v27 );
    }
  }
  v32 = v19 | (__fwrite(v35, 1u, 1u, s) != 1);
  return v32 & 1u | (__fwrite(v34, 1u, 1u, s) != 1);
}

//----- (00000000009B927C) ----------------------------------------------------
__int64 __fastcall readTile<unsigned char>(__int64 result, int a2, int a3, int a4, char a5, int a6, __int64 a7)
{
  __int64 v7; // x20
  int v8; // w8
  int v9; // w26
  int v10; // w8
  int v11; // w19
  int v12; // w22
  int v13; // w19
  int v14; // w23
  __int64 v15; // x27
  int v16; // w21
  char *v17; // x24
  int v18; // w8
  size_t v19; // x25
  int v20; // w8
  int v21; // w19
  int v22; // w22
  int v23; // w19
  int v24; // w23
  __int64 v25; // x21
  int v26; // w27
  char *v27; // x24
  int v28; // w8
  size_t v29; // x25
  int v31; // [xsp+Ch] [xbp-894h]
  int v32; // [xsp+10h] [xbp-890h]
  int v34; // [xsp+18h] [xbp-888h]
  int v35; // [xsp+1Ch] [xbp-884h]
  int v36; // [xsp+20h] [xbp-880h]
  _QWORD *v37; // [xsp+28h] [xbp-878h]
  bool v38; // [xsp+30h] [xbp-870h]
  int v39; // [xsp+34h] [xbp-86Ch]
  int v40; // [xsp+34h] [xbp-86Ch]
  int v41; // [xsp+38h] [xbp-868h]
  int v42; // [xsp+38h] [xbp-868h]
  int v43; // [xsp+3Ch] [xbp-864h]
  int v44; // [xsp+3Ch] [xbp-864h]
  _BYTE ptr[2056]; // [xsp+48h] [xbp-858h] BYREF

  v37 = result;
  if ( a4 >= 1 )
  {
    v32 = a6 + a4;
    v35 = 0;
    v31 = 32 * a2;
    v7 = a2;
    v36 = a2;
    do
    {
      v8 = a3;
      v34 = a6 + 32;
      if ( a6 + 32 <= a3 )
        v8 = a6 + 32;
      if ( a2 >= 1 )
      {
        v9 = v8 - a6;
        v38 = v8 - a6 < 1;
        if ( (a5 & 1) != 0 )
        {
          v10 = 0;
          v41 = v35;
          do
          {
            v11 = a2 - v10;
            v39 = v10;
            if ( a2 - v10 >= 64 )
              v12 = 64;
            else
              v12 = a2 - v10;
            result = SupercellSWF::readCompressedByteArray(v37, v12 * v9, ptr);
            if ( v11 >= 1 && !v38 )
            {
              v13 = v39;
              v14 = v41;
              LODWORD(v15) = 0;
              v43 = v12 + v39;
              do
              {
                v16 = 0;
                v15 = v15;
                v17 = (a7 + v14);
                if ( v12 >= 32 )
                  v18 = 32;
                else
                  v18 = v12;
                v19 = v18;
                do
                {
                  result = __memcpy(v17, &ptr[v15], v19);
                  ++v16;
                  v15 += v19;
                  v17 += v7;
                }
                while ( v16 < v9 );
                v13 += 32;
                v12 -= v19;
                v14 += 32;
              }
              while ( v13 < v43 );
            }
            a2 = v36;
            v10 = v39 + 64;
            v41 += 64;
          }
          while ( v39 + 64 < v36 );
        }
        else
        {
          v20 = 0;
          v42 = v35;
          do
          {
            v21 = a2 - v20;
            v40 = v20;
            if ( a2 - v20 >= 64 )
              v22 = 64;
            else
              v22 = a2 - v20;
            result = SupercellSWF::readByteArray(v37, v22 * v9, ptr);
            if ( v21 >= 1 && !v38 )
            {
              v24 = v40;
              v23 = v42;
              LODWORD(v25) = 0;
              v44 = v22 + v40;
              do
              {
                v26 = 0;
                v25 = v25;
                v27 = (a7 + v23);
                if ( v22 >= 32 )
                  v28 = 32;
                else
                  v28 = v22;
                v29 = v28;
                do
                {
                  result = __memcpy(v27, &ptr[v25], v29);
                  ++v26;
                  v25 += v29;
                  v27 += v7;
                }
                while ( v26 < v9 );
                v24 += 32;
                v22 -= v29;
                v23 += 32;
              }
              while ( v24 < v44 );
            }
            a2 = v36;
            v20 = v40 + 64;
            v42 += 64;
          }
          while ( v40 + 64 < v36 );
        }
      }
      a6 = v34;
      v35 += v31;
    }
    while ( v34 < v32 );
  }
  return result;
}

//----- (00000000009C5C6C) ----------------------------------------------------
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall downscaleTexture<unsigned char>(__int64 result, int a2, int a3, const char *a4, int8x16_t *a5)
{
  int v5; // w8
  int v6; // w10
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x11
  __int64 v10; // x10
  __int64 v11; // x13
  const char *v12; // x16
  __int64 v13; // x17
  const char *v14; // x1
  int8x16_t *v15; // x2
  __int64 v16; // x5
  unsigned __int64 v17; // x19
  unsigned __int64 v18; // x23
  const char *v19; // x5
  int8x16_t *v20; // x6
  __int64 v21; // x7
  const char *v22; // x19
  const char *v23; // x6
  unsigned __int8 *v24; // x7
  int v25; // w19
  int v26; // t1
  int v27; // w21
  int v28; // w22
  __int64 v29; // x10
  __int64 v30; // x13
  const char *v31; // x16
  int16x8_t v32; // q2
  int16x8_t v33; // q3
  uint16x8_t v34; // q4
  uint16x8_t v35; // q5
  const char *v36; // x6
  uint16x8_t v37; // q6
  int8x16_t v38; // q7
  const char *v39; // x7
  int8x8_t *v40; // x19
  __int64 v41; // x20
  unsigned __int64 v42; // x23
  unsigned __int64 v43; // x27
  bool v44; // cf
  bool v45; // w23
  char v46; // w21
  const char *v47; // x23
  int8x8_t *v48; // x20
  __int64 v49; // x21
  const char *v50; // x22
  uint8x8_t v51; // d20
  uint8x8_t v52; // d21
  uint8x8_t v53; // d22
  int16x8_t v54; // q20
  int16x8_t v55; // q21
  uint8x8_t v56; // d22
  uint8x8_t v57; // d23
  uint8x8_t v58; // d24
  int16x8_t v59; // q23
  int16x8_t v60; // q25
  int16x8_t v61; // q26
  int16x8_t v62; // q22
  int16x8_t v63; // q27
  int16x8_t v64; // q28
  int16x8_t v65; // q24
  int16x8_t v66; // q30
  int16x8_t v67; // q29
  int16x8_t v68; // q31
  const char *v69; // x21
  const char *v70; // x22
  unsigned int v71; // w23
  unsigned int v72; // t1
  __int64 v73; // x11
  __int64 v74; // x10
  __int64 v75; // x13
  const char *v76; // x16
  __int64 v77; // x17
  const char *v78; // x1
  int8x16_t *v79; // x2
  __int64 v80; // x5
  unsigned __int64 v81; // x19
  unsigned __int64 v82; // x23
  const char *v83; // x5
  int8x16_t *v84; // x6
  __int64 v85; // x7
  const char *v86; // x19
  const char *v87; // x6
  unsigned __int8 *v88; // x7
  int v89; // w19
  int v90; // t1
  int v91; // w21
  int v92; // w22
  __int64 v93; // x11
  __int64 v94; // x10
  __int64 v95; // x13
  const char *v96; // x16
  __int64 v97; // x17
  const char *v98; // x1
  int8x16_t *v99; // x2
  __int64 v100; // x5
  const char *v101; // x6
  unsigned __int8 *v102; // x7
  int v103; // w19
  int v104; // t1
  int v105; // w21
  int v106; // w22
  unsigned __int64 v107; // x19
  unsigned __int64 v108; // x23
  const char *v109; // x5
  int8x16_t *v110; // x6
  __int64 v111; // x7
  const char *v112; // x19
  __int64 v113; // x11
  __int64 v114; // x10
  __int64 v115; // x13
  const char *v116; // x16
  int8x16_t v117; // q0
  __int64 v118; // x17
  int8x16_t v119; // q1
  const char *v120; // x1
  int8x16_t *v121; // x2
  __int64 v122; // x5
  unsigned __int64 v123; // x19
  unsigned __int64 v124; // x23
  const char *v125; // x5
  int8x16_t *v126; // x6
  __int64 v127; // x7
  const char *v128; // x19
  const char *v129; // x6
  _BYTE *v130; // x7
  unsigned int v131; // w19
  unsigned int v132; // w20
  __int64 v133; // x10
  __int64 v134; // x13
  const char *v135; // x16
  int16x8_t v136; // q2
  uint16x8_t v137; // q4
  uint16x8_t v138; // q5
  const char *v139; // x5
  int8x16_t v140; // q6
  int8x16_t v141; // q7
  const char *v142; // x6
  int8x8_t *v143; // x7
  __int64 v144; // x19
  unsigned __int64 v145; // x22
  unsigned __int64 v146; // x26
  bool v147; // w22
  char v148; // w20
  const char *v149; // x22
  int8x8_t *v150; // x19
  __int64 v151; // x20
  const char *v152; // x21
  int8x8_t v153; // d20
  uint8x8_t v154; // d21
  int8x8_t v155; // d22
  uint8x8_t v156; // d24
  int8x8_t v157; // d23
  uint8x8_t v158; // d21
  int16x8_t v159; // q22
  int8x8_t v160; // d20
  int8x8_t v161; // d23
  uint8x8_t v162; // d24
  int8x8_t v163; // d25
  int8x8_t v164; // d26
  int16x8_t v165; // q21
  int16x8_t v166; // q24
  int8x8_t v167; // d20
  int16x8_t v168; // q23
  int16x8_t v169; // q29
  uint8x8_t v170; // d20
  int16x8_t v171; // q27
  int16x8_t v172; // q30
  int16x8_t v173; // q26
  int16x8_t v174; // q25
  int16x8_t v175; // q28
  uint16x8_t v176; // q30
  uint16x8_t v177; // q29
  int16x8_t v178; // q22
  const char *v179; // x20
  const char *v180; // x21
  unsigned int v181; // w22
  unsigned int v182; // t1
  unsigned int v183; // w24
  unsigned int v184; // w25
  uint16x8_t v185; // 0:d16.8,8:d17.8 OVERLAPPED
  uint16x8_t v186; // 0:d16.8,8:d17.8 OVERLAPPED
  uint16x8_t v187; // 0:d18.8,8:d19.8 OVERLAPPED
  uint16x8_t v188; // 0:d18.8,8:d19.8 OVERLAPPED
  int8x16x2_t v189; // 0:q0.16,16:q1.16
  int8x16x2_t v190; // 0:q0.16,16:q1.16
  int8x16x2_t v191; // 0:q0.16,16:q1.16
  int8x16x2_t v192; // 0:q2.16,16:q3.16
  int8x16x2_t v193; // 0:q2.16,16:q3.16
  int8x16x2_t v194; // 0:q2.16,16:q3.16
  int8x16x2_t v195; // 0:q2.16,16:q3.16
  int8x16x2_t v196; // 0:q4.16,16:q5.16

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
        v73 = a2;
        v74 = 0;
        v75 = 2LL * a2;
        v76 = a4 + 1;
        v77 = 2 * v7 + a2;
        result = &a4[a2];
        v78 = a4;
        v79 = a5;
        if ( v7 >= 0x10 )
          goto LABEL_53;
LABEL_52:
        v80 = 0;
LABEL_58:
        v87 = &v76[2 * v80];
        v88 = (result + 2 * v80);
        do
        {
          v89 = *(v87 - 1);
          v90 = *v87;
          v87 += 2;
          v91 = *v88;
          v92 = v88[1];
          v88 += 2;
          v79->n128_u8[v80++] = (v90 + v89 + v91 + v92) >> 2;
        }
        while ( v7 != v80 );
        while ( 1 )
        {
          ++v74;
          v79 = (v79 + v7);
          v78 += v75;
          v76 += v75;
          result += v75;
          if ( v74 == v8 )
            break;
          if ( v7 < 0x10 )
            goto LABEL_52;
LABEL_53:
          v81 = a5->n128_u64 + v74 * v7;
          v82 = a5->n128_u64 + v74 * v7 + v7;
          v80 = 0;
          if ( (v81 >= &a4[v77 + v75 * v74] || &a4[v75 * v74 + v73] >= v82)
            && (v81 >= &a4[2 * v7 + v75 * v74] || &a4[v75 * v74] >= v82) )
          {
            v83 = v78;
            v84 = v79;
            v85 = v7 & 0xFFFFFFF0;
            do
            {
              v86 = &v83[v73];
              v190 = vld2q_s8(v83);
              v83 += 32;
              v193 = vld2q_s8(v86);
              v85 -= 16;
              *v84++ = vshrn_high_n_s16(
                         vshrn_n_s16(
                           vaddw_u8(
                             vaddw_u8(
                               vaddl_u8(v190.val[1].n128_u64[0], v190.val[0].n128_u64[0]),
                               v193.val[0].n128_u64[0]),
                             v193.val[1].n128_u64[0]),
                           2u),
                         vaddw_high_u8(vaddw_high_u8(vaddl_high_u8(v190.val[1], v190.val[0]), v193.val[0]), v193.val[1]),
                         2u);
            }
            while ( v85 );
            v80 = v7 & 0xFFFFFFF0;
            if ( v80 == v7 )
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
        v93 = a2;
        v94 = 0;
        v95 = 2LL * a2;
        v96 = a4 + 1;
        v97 = 2 * v7 + a2;
        result = &a4[a2];
        v98 = a4;
        v99 = a5;
        if ( v7 >= 0x10 )
          goto LABEL_71;
LABEL_67:
        v100 = 0;
LABEL_68:
        v101 = &v96[2 * v100];
        v102 = (result + 2 * v100);
        do
        {
          v103 = *(v101 - 1);
          v104 = *v101;
          v101 += 2;
          v105 = *v102;
          v106 = v102[1];
          v102 += 2;
          v99->n128_u8[v100++] = (v104 + v103 + v105 + v106) >> 2;
        }
        while ( v7 != v100 );
        while ( 1 )
        {
          ++v94;
          v99 = (v99 + v7);
          v98 += v95;
          v96 += v95;
          result += v95;
          if ( v94 == v8 )
            break;
          if ( v7 < 0x10 )
            goto LABEL_67;
LABEL_71:
          v107 = a5->n128_u64 + v94 * v7;
          v108 = a5->n128_u64 + v94 * v7 + v7;
          v100 = 0;
          if ( (v107 >= &a4[v97 + v95 * v94] || &a4[v95 * v94 + v93] >= v108)
            && (v107 >= &a4[2 * v7 + v95 * v94] || &a4[v95 * v94] >= v108) )
          {
            v109 = v98;
            v110 = v99;
            v111 = v7 & 0xFFFFFFF0;
            do
            {
              v112 = &v109[v93];
              v191 = vld2q_s8(v109);
              v109 += 32;
              v194 = vld2q_s8(v112);
              v111 -= 16;
              *v110++ = vshrn_high_n_s16(
                          vshrn_n_s16(
                            vaddw_u8(
                              vaddw_u8(
                                vaddl_u8(v191.val[1].n128_u64[0], v191.val[0].n128_u64[0]),
                                v194.val[0].n128_u64[0]),
                              v194.val[1].n128_u64[0]),
                            2u),
                          vaddw_high_u8(
                            vaddw_high_u8(vaddl_high_u8(v191.val[1], v191.val[0]), v194.val[0]),
                            v194.val[1]),
                          2u);
            }
            while ( v111 );
            v100 = v7 & 0xFFFFFFF0;
            if ( v100 == v7 )
              continue;
          }
          goto LABEL_68;
        }
      }
    }
    else if ( result == 6410 && a3 >= 2 && a2 >= 2 )
    {
      v9 = a2;
      v10 = 0;
      v11 = 2LL * a2;
      v12 = a4 + 1;
      v13 = 2 * v7 + a2;
      result = &a4[a2];
      v14 = a4;
      v15 = a5;
      if ( v7 >= 0x10 )
        goto LABEL_18;
LABEL_17:
      v16 = 0;
LABEL_23:
      v23 = &v12[2 * v16];
      v24 = (result + 2 * v16);
      do
      {
        v25 = *(v23 - 1);
        v26 = *v23;
        v23 += 2;
        v27 = *v24;
        v28 = v24[1];
        v24 += 2;
        v15->n128_u8[v16++] = (v26 + v25 + v27 + v28) >> 2;
      }
      while ( v7 != v16 );
      while ( 1 )
      {
        ++v10;
        v15 = (v15 + v7);
        v14 += v11;
        v12 += v11;
        result += v11;
        if ( v10 == v8 )
          break;
        if ( v7 < 0x10 )
          goto LABEL_17;
LABEL_18:
        v17 = a5->n128_u64 + v10 * v7;
        v18 = a5->n128_u64 + v10 * v7 + v7;
        v16 = 0;
        if ( (v17 >= &a4[v13 + v11 * v10] || &a4[v11 * v10 + v9] >= v18)
          && (v17 >= &a4[2 * v7 + v11 * v10] || &a4[v11 * v10] >= v18) )
        {
          v19 = v14;
          v20 = v15;
          v21 = v7 & 0xFFFFFFF0;
          do
          {
            v22 = &v19[v9];
            v189 = vld2q_s8(v19);
            v19 += 32;
            v192 = vld2q_s8(v22);
            v21 -= 16;
            *v20++ = vshrn_high_n_s16(
                       vshrn_n_s16(
                         vaddw_u8(
                           vaddw_u8(vaddl_u8(v189.val[1].n128_u64[0], v189.val[0].n128_u64[0]), v192.val[0].n128_u64[0]),
                           v192.val[1].n128_u64[0]),
                         2u),
                       vaddw_high_u8(vaddw_high_u8(vaddl_high_u8(v189.val[1], v189.val[0]), v192.val[0]), v192.val[1]),
                       2u);
          }
          while ( v21 );
          v16 = v7 & 0xFFFFFFF0;
          if ( v16 == v7 )
            continue;
        }
        goto LABEL_23;
      }
    }
    return result;
  }
  if ( result != 32819 )
  {
    if ( result != 32820 )
    {
      if ( result != 33635 || a3 < 2 )
        return result;
      v29 = 0;
      v30 = 2LL * a2;
      v31 = a4 + 1;
      result = 138547333;
      v32.n128_u64[0] = 0x3F003F003F003FLL;
      v32.n128_u64[1] = 0x3F003F003F003FLL;
      v33.n128_u64[0] = 0x1F001F001F001FLL;
      v33.n128_u64[1] = 0x1F001F001F001FLL;
      v34 = vdupq_n_s16(0x411u);
      v35 = vdupq_n_s16(0x843u);
      v36 = &a4[a2];
      v37 = vdupq_n_s16(0x8081u);
      v38 = vdupq_n_s16(0x3FE0u);
      v39 = a4;
      v40 = a5;
      if ( a2 >= 2 )
        goto LABEL_33;
      while ( 1 )
      {
        do
        {
          ++v29;
          v40 = (v40 + v7);
          v39 += v30;
          v31 += v30;
          v36 += v30;
          if ( v29 == v8 )
            return result;
        }
        while ( a2 < 2 );
LABEL_33:
        if ( v7 <= 7 )
          break;
        v42 = a5->n128_u64 + v29 * v7;
        v43 = a5->n128_u64 + v29 * v7 + v7;
        v44 = v42 >= &a4[2 * v7 + v30 * v29];
        v45 = v42 < &a4[2 * v7 + a2 + v30 * v29] && &a4[v30 * v29 + a2] < v43;
        v46 = !v44;
        v41 = 0;
        if ( !v45 && (v46 & (&a4[v30 * v29] < v43)) == 0 )
        {
          v47 = v39;
          v48 = v40;
          v49 = v7 & 0xFFFFFFF8;
          v50 = v39;
          do
          {
            v185 = vld2_s8(v50);
            v50 += 16;
            v187 = vld2_s8(&v47[a2]);
            v49 -= 8;
            v51.n64_u64[0] = vand_s8(v185.n128_u64[0], 0x1F1F1F1F1F1F1F1FLL).n64_u64[0];
            v52.n64_u64[0] = vshr_n_u8(v185.n128_u64[0], 5u).n64_u64[0];
            v185.n128_u64[0] = vshr_n_u8(*&v185.n128_i8[8], 5u).n64_u64[0];
            v53.n64_u64[0] = vand_s8(*&v185.n128_i8[8], 0x1F1F1F1F1F1F1F1FLL).n64_u64[0];
            *(&v185 + 8) = vmull_u8(v52, -1LL);
            v54 = vmull_u8(v51, -1LL);
            v185 = vmull_u8(v185.n128_u64[0], -1LL);
            v55 = vmull_u8(v53, -1LL);
            v56.n64_u64[0] = vand_s8(v187.n128_u64[0], 0x1F1F1F1F1F1F1F1FLL).n64_u64[0];
            v57.n64_u64[0] = vshr_n_u8(v187.n128_u64[0], 5u).n64_u64[0];
            v58.n64_u64[0] = vand_s8(*&v187.n128_i8[8], 0x1F1F1F1F1F1F1F1FLL).n64_u64[0];
            v187.n128_u64[0] = vshr_n_u8(*&v187.n128_i8[8], 5u).n64_u64[0];
            v59 = vmull_u8(v57, -1LL);
            *(&v187 + 8) = vuzp2q_s16(vmull_u16(*&v185.n128_i8[8], v34.n128_u64[0]), vmull_high_u16(*(&v185 + 8), v34));
            v60 = vuzp2q_s16(vmull_u16(v54.n128_u64[0], v35.n128_u64[0]), vmull_high_u16(v54, v35));
            v61 = vuzp2q_s16(vmull_u16(v185.n128_u64[0], v34.n128_u64[0]), vmull_high_u16(v185, v34));
            v62 = vmull_u8(v56, -1LL);
            v63 = vuzp2q_s16(vmull_u16(v55.n128_u64[0], v35.n128_u64[0]), vmull_high_u16(v55, v35));
            v187 = vmull_u8(v187.n128_u64[0], -1LL);
            v64 = vuzp2q_s16(vmull_u16(v59.n128_u64[0], v34.n128_u64[0]), vmull_high_u16(v59, v34));
            v65 = vmull_u8(v58, -1LL);
            v66 = vuzp2q_s16(vmull_u16(v62.n128_u64[0], v35.n128_u64[0]), vmull_high_u16(v62, v35));
            v67 = vuzp2q_s16(vmull_u16(v187.n128_u64[0], v34.n128_u64[0]), vmull_high_u16(v187, v34));
            v68 = vuzp2q_s16(vmull_u16(v65.n128_u64[0], v35.n128_u64[0]), vmull_high_u16(v65, v35));
            v185 = vmulq_s16(
                     vshrq_n_u16(
                       vsraq_n_u16(
                         vsraq_n_u16(
                           vsraq_n_u16(
                             vshrq_n_u16(vsraq_n_u16(v61, vsubq_s16(v185, v61), 1u), 5u),
                             vsraq_n_u16(*(&v187 + 8), vsubq_s16(*(&v185 + 8), *(&v187 + 8)), 1u),
                             5u),
                           vsraq_n_u16(v64, vsubq_s16(v59, v64), 1u),
                           5u),
                         vsraq_n_u16(v67, vsubq_s16(v187, v67), 1u),
                         5u),
                       2u),
                     v32);
            *(&v185 + 8) = vmulq_s16(
                             vshrq_n_u16(
                               vsraq_n_u16(
                                 vsraq_n_u16(
                                   vsraq_n_u16(
                                     vshrq_n_u16(vsraq_n_u16(v63, vsubq_s16(v55, v63), 1u), 4u),
                                     vsraq_n_u16(v60, vsubq_s16(v54, v60), 1u),
                                     4u),
                                   vsraq_n_u16(v66, vsubq_s16(v62, v66), 1u),
                                   4u),
                                 vsraq_n_u16(v68, vsubq_s16(v65, v68), 1u),
                                 4u),
                               2u),
                             v33);
            v48->n64_u64[0] = vmovn_s16(
                                vorrq_s8(
                                  vandq_s8(
                                    vshrq_n_u16(
                                      vuzp2q_s16(
                                        vmull_u16(v185.n128_u64[0], v37.n128_u64[0]),
                                        vmull_high_u16(v185, v37)),
                                      2u),
                                    v38),
                                  vshrq_n_u16(
                                    vuzp2q_s16(
                                      vmull_u16(*&v185.n128_i8[8], v37.n128_u64[0]),
                                      vmull_high_u16(*(&v185 + 8), v37)),
                                    7u))).n64_u64[0];
            ++v48;
            v47 = v50;
          }
          while ( v49 );
          v41 = v7 & 0xFFFFFFF8;
          if ( v41 == v7 )
            continue;
        }
LABEL_43:
        v69 = &v31[2 * v41];
        v70 = &v36[2 * v41];
        do
        {
          v71 = *(v69 - 1);
          v72 = *v69;
          v69 += 2;
          v40->n64_u8[v41++] = (((2155905153u
                                * (63
                                 * ((255 * (v72 >> 5) / 0x3F
                                   + 255 * (v71 >> 5) / 0x3F
                                   + 255 * (*v70 >> 5) / 0x3Fu
                                   + 255 * (*(v70 + 1) >> 5) / 0x3Fu) >> 2))) >> 32) >> 2)
                             & 0xE0
                             | ((31
                               * ((255 * (v72 & 0x1F) / 0x1F
                                 + 255 * (v71 & 0x1F) / 0x1F
                                 + 255 * (*v70 & 0x1Fu) / 0x1F
                                 + 255 * (v70[1] & 0x1Fu) / 0x1F) >> 2))
                              / 0xFFu);
          v70 += 2;
        }
        while ( v7 != v41 );
      }
      v41 = 0;
      goto LABEL_43;
    }
    if ( a3 < 2 )
      return result;
    v133 = 0;
    v134 = 2LL * a2;
    v135 = a4 + 1;
    result = 2155905153LL;
    v136.n128_u64[0] = 0x1F001F001F001FLL;
    v136.n128_u64[1] = 0x1F001F001F001FLL;
    v137 = vdupq_n_s16(0x843u);
    v138 = vdupq_n_s16(0x8081u);
    v139 = &a4[a2];
    v140 = vdupq_n_s16(0x7FC0u);
    v141 = vdupq_n_s16(0x3FEu);
    v142 = a4;
    v143 = a5;
    if ( a2 >= 2 )
      goto LABEL_96;
    while ( 1 )
    {
      do
      {
        ++v133;
        v143 = (v143 + v7);
        v142 += v134;
        v135 += v134;
        v139 += v134;
        if ( v133 == v8 )
          return result;
      }
      while ( a2 < 2 );
LABEL_96:
      if ( v7 <= 7 )
        break;
      v145 = a5->n128_u64 + v133 * v7;
      v146 = a5->n128_u64 + v133 * v7 + v7;
      v44 = v145 >= &a4[2 * v7 + v134 * v133];
      v147 = v145 < &a4[2 * v7 + a2 + v134 * v133] && &a4[v134 * v133 + a2] < v146;
      v148 = !v44;
      v144 = 0;
      if ( !v147 && (v148 & (&a4[v134 * v133] < v146)) == 0 )
      {
        v149 = v142;
        v150 = v143;
        v151 = v7 & 0xFFFFFFF8;
        v152 = v142;
        do
        {
          v186 = vld2_s8(v152);
          v152 += 16;
          v188 = vld2_s8(&v149[a2]);
          v151 -= 8;
          v153.n64_u64[0] = vand_s8(v186.n128_u64[0], 0x101010101010101LL).n64_u64[0];
          v154.n64_u64[0] = vshr_n_u8(v186.n128_u64[0], 6u).n64_u64[0];
          v155.n64_u64[0] = vshr_n_u8(v186.n128_u64[0], 1u).n64_u64[0];
          v156.n64_u64[0] = vshr_n_u8(*&v186.n128_i8[8], 6u).n64_u64[0];
          v186.n128_u64[0] = vshr_n_u8(*&v186.n128_i8[8], 1u).n64_u64[0];
          v157.n64_u64[0] = vand_s8(*&v186.n128_i8[8], 0x101010101010101LL).n64_u64[0];
          *(&v186 + 8) = vmull_u8(v154, -1LL);
          v158.n64_u64[0] = vand_s8(v155, 0x1F1F1F1F1F1F1F1FLL).n64_u64[0];
          v159 = vmull_u8(v156, -1LL);
          v160.n64_u64[0] = vadd_s8(v157, v153).n64_u64[0];
          v161.n64_u64[0] = vand_s8(v188.n128_u64[0], 0x101010101010101LL).n64_u64[0];
          v162.n64_u64[0] = vshr_n_u8(v188.n128_u64[0], 6u).n64_u64[0];
          v163.n64_u64[0] = vshr_n_u8(v188.n128_u64[0], 1u).n64_u64[0];
          v164.n64_u64[0] = vand_s8(*&v188.n128_i8[8], 0x101010101010101LL).n64_u64[0];
          v188.n128_u64[0] = vshr_n_u8(*&v188.n128_i8[8], 1u).n64_u64[0];
          v165 = vmull_u8(v158, -1LL);
          v186 = vmull_u8(vand_s8(v186.n128_u64[0], 0x1F1F1F1F1F1F1F1FLL), -1LL);
          v166 = vmull_u8(v162, -1LL);
          v167.n64_u64[0] = vadd_s8(v160, v161).n64_u64[0];
          v168 = vmull_u8(vshr_n_u8(*&v188.n128_i8[8], 6u), -1LL);
          *(&v188 + 8) = vuzp2q_s16(vmull_u16(*&v186.n128_i8[8], v137.n128_u64[0]), vmull_high_u16(*(&v186 + 8), v137));
          v169 = vuzp2q_s16(vmull_u16(v159.n128_u64[0], v137.n128_u64[0]), vmull_high_u16(v159, v137));
          v170.n64_u64[0] = vadd_s8(v167, v164).n64_u64[0];
          v171 = vuzp2q_s16(vmull_u16(v165.n128_u64[0], v137.n128_u64[0]), vmull_high_u16(v165, v137));
          v172 = vuzp2q_s16(vmull_u16(v186.n128_u64[0], v137.n128_u64[0]), vmull_high_u16(v186, v137));
          v173 = vuzp2q_s16(vmull_u16(v166.n128_u64[0], v137.n128_u64[0]), vmull_high_u16(v166, v137));
          v174 = vmull_u8(vand_s8(v163, 0x1F1F1F1F1F1F1F1FLL), -1LL);
          v175 = vuzp2q_s16(vmull_u16(v168.n128_u64[0], v137.n128_u64[0]), vmull_high_u16(v168, v137));
          v176 = vsraq_n_u16(v172, vsubq_s16(v186, v172), 1u);
          v188 = vmull_u8(vand_s8(v188.n128_u64[0], 0x1F1F1F1F1F1F1F1FLL), -1LL);
          *(&v188 + 8) = vsraq_n_u16(*(&v188 + 8), vsubq_s16(*(&v186 + 8), *(&v188 + 8)), 1u);
          v177 = vsraq_n_u16(v169, vsubq_s16(v159, v169), 1u);
          *(&v186 + 8) = vuzp2q_s16(vmull_u16(v174.n128_u64[0], v137.n128_u64[0]), vmull_high_u16(v174, v137));
          v178 = vuzp2q_s16(vmull_u16(v188.n128_u64[0], v137.n128_u64[0]), vmull_high_u16(v188, v137));
          v186 = vmulq_s16(
                   vshrq_n_u16(
                     vsraq_n_u16(
                       vsraq_n_u16(
                         vsraq_n_u16(vshrq_n_u16(v177, 4u), *(&v188 + 8), 4u),
                         vsraq_n_u16(v173, vsubq_s16(v166, v173), 1u),
                         4u),
                       vsraq_n_u16(v175, vsubq_s16(v168, v175), 1u),
                       4u),
                     2u),
                   v136);
          *(&v186 + 8) = vmulq_s16(
                           vshrq_n_u16(
                             vsraq_n_u16(
                               vsraq_n_u16(
                                 vsraq_n_u16(vshrq_n_u16(v176, 4u), vsraq_n_u16(v171, vsubq_s16(v165, v171), 1u), 4u),
                                 vsraq_n_u16(*(&v186 + 8), vsubq_s16(v174, *(&v186 + 8)), 1u),
                                 4u),
                               vsraq_n_u16(v178, vsubq_s16(v188, v178), 1u),
                               4u),
                             2u),
                           v136);
          v150->n64_u64[0] = vorr_s8(
                               vshr_n_u8(v170, 2u),
                               vmovn_s16(
                                 vorrq_s8(
                                   vandq_s8(
                                     vshrq_n_u16(
                                       vuzp2q_s16(
                                         vmull_u16(*&v186.n128_i8[8], v138.n128_u64[0]),
                                         vmull_high_u16(*(&v186 + 8), v138)),
                                       6u),
                                     v141),
                                   vandq_s8(
                                     vshrq_n_u16(
                                       vuzp2q_s16(
                                         vmull_u16(v186.n128_u64[0], v138.n128_u64[0]),
                                         vmull_high_u16(v186, v138)),
                                       1u),
                                     v140)))).n64_u64[0];
          ++v150;
          v149 = v152;
        }
        while ( v151 );
        v144 = v7 & 0xFFFFFFF8;
        if ( v144 == v7 )
          continue;
      }
LABEL_106:
      v179 = &v135[2 * v144];
      v180 = &v139[2 * v144];
      do
      {
        v181 = *(v179 - 1);
        v182 = *v179;
        v179 += 2;
        v183 = *v180;
        v184 = *(v180 + 1);
        v143->n64_u8[v144++] = (((2155905153u
                                * (31
                                 * ((255 * ((v182 >> 1) & 0x1F) / 0x1F
                                   + 255 * ((v181 >> 1) & 0x1F) / 0x1F
                                   + 255 * ((v183 >> 1) & 0x1F) / 0x1F
                                   + 255 * ((v184 >> 1) & 0x1F) / 0x1F) >> 2))) >> 32) >> 6)
                             & 0xFE
                             | (((2155905153u
                                * (31
                                 * ((255 * (v182 >> 6) / 0x1F
                                   + 255 * (v181 >> 6) / 0x1F
                                   + 255 * (v183 >> 6) / 0x1F
                                   + 255 * (v184 >> 6) / 0x1F) >> 2))) >> 32) >> 1)
                             & 0xC0
                             | (((v182 & 1) + (v181 & 1) + (v183 & 1) + (v184 & 1)) >> 2);
        v180 += 2;
      }
      while ( v7 != v144 );
    }
    v144 = 0;
    goto LABEL_106;
  }
  if ( a3 >= 2 && a2 >= 2 )
  {
    v113 = a2;
    v114 = 0;
    v115 = 2LL * a2;
    v116 = a4 + 1;
    v117.n128_u64[0] = 0xF0F0F0F0F0F0F0FLL;
    v117.n128_u64[1] = 0xF0F0F0F0F0F0F0FLL;
    v118 = 2 * v7 + a2;
    result = &a4[a2];
    v119.n128_u64[0] = 0xF0F0F0F0F0F0F0F0LL;
    v119.n128_u64[1] = 0xF0F0F0F0F0F0F0F0LL;
    v120 = a4;
    v121 = a5;
    if ( v7 >= 0x10 )
      goto LABEL_84;
LABEL_83:
    v122 = 0;
LABEL_89:
    v129 = &v116[2 * v122];
    v130 = (result + 2 * v122);
    do
    {
      v131 = *v129;
      v132 = *(v129 - 1);
      v129 += 2;
      v121->n128_u8[v122++] = (4 * ((v131 >> 4) + (v132 >> 4) + (*v130 >> 4) + (v130[1] >> 4))) & 0xF0
                            | (((v131 & 0xF) + (v132 & 0xF) + (*v130 & 0xF) + (v130[1] & 0xF)) >> 2);
      v130 += 2;
    }
    while ( v7 != v122 );
    while ( 1 )
    {
      ++v114;
      v121 = (v121 + v7);
      v120 += v115;
      v116 += v115;
      result += v115;
      if ( v114 == v8 )
        break;
      if ( v7 < 0x10 )
        goto LABEL_83;
LABEL_84:
      v123 = a5->n128_u64 + v114 * v7;
      v124 = a5->n128_u64 + v114 * v7 + v7;
      v122 = 0;
      if ( (v123 >= &a4[v118 + v115 * v114] || &a4[v115 * v114 + v113] >= v124)
        && (v123 >= &a4[2 * v7 + v115 * v114] || &a4[v115 * v114] >= v124) )
      {
        v125 = v120;
        v126 = v121;
        v127 = v7 & 0xFFFFFFF0;
        do
        {
          v128 = &v125[v113];
          v195 = vld2q_s8(v125);
          v125 += 32;
          v196 = vld2q_s8(v128);
          v127 -= 16;
          *v126++ = vorrq_s8(
                      vandq_s8(
                        vshlq_n_s8(
                          vsraq_n_u8(
                            vsraq_n_u8(vsraq_n_u8(vshrq_n_u8(v195.val[1], 4u), v195.val[0], 4u), v196.val[0], 4u),
                            v196.val[1],
                            4u),
                          2u),
                        v119),
                      vshrq_n_u8(
                        vaddq_s8(
                          vaddq_s8(
                            vaddq_s8(vandq_s8(v195.val[1], v117), vandq_s8(v195.val[0], v117)),
                            vandq_s8(v196.val[0], v117)),
                          vandq_s8(v196.val[1], v117)),
                        2u));
        }
        while ( v127 );
        v122 = v7 & 0xFFFFFFF0;
        if ( v122 == v7 )
          continue;
      }
      goto LABEL_89;
    }
  }
  return result;
}
// 9C5F99: failed to expand linear variable 0:d16.8,8:d17.8
// 9C5FA1: failed to expand linear variable 0:d18.8,8:d19.8
// 9C6831: failed to expand linear variable 0:d16.8,8:d17.8
// 9C6839: failed to expand linear variable 0:d18.8,8:d19.8
