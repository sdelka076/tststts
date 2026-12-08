//
// Group: PVRTDecompressPVRTC_standalone
// Total functions: 1
//

//----- (000000000074D164) ----------------------------------------------------
__int64 __fastcall PVRTDecompressPVRTC_standalone(__int64 result, int a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // x12
  int v6; // w12
  int v8; // w11
  unsigned int v9; // w1
  int v10; // w11
  unsigned int v11; // w2
  unsigned int v12; // w4
  int v13; // w8
  uint32x2_t v14; // d11
  int32x4_t v15; // q0
  int v16; // w8
  uint32x2_t v17; // d12
  uint32x2_t v18; // d13
  uint32x2_t v19; // d14
  uint32x2_t v20; // d15
  uint32x2_t v21; // d9
  __int64 v22; // x21
  int v23; // w11
  int v24; // w8
  int v25; // w3
  int v26; // w5
  int v27; // w6
  int v28; // w9
  _BOOL4 v29; // w8
  int v30; // w16
  unsigned __int32 v31; // w10
  unsigned int v32; // w12
  int v33; // w14
  __int64 v34; // x11
  unsigned int v35; // w9
  __int64 v36; // x11
  char v37; // w12
  char v38; // w13
  int v39; // w15
  int v40; // w10
  unsigned int v41; // w11
  unsigned int v42; // w9
  int v43; // w14
  int v44; // w16
  bool v45; // zf
  int v46; // w15
  unsigned int v47; // w17
  char v48; // w10
  char v49; // w11
  int v50; // w14
  unsigned int v51; // w8
  int v52; // w16
  unsigned int v53; // w12
  int v54; // w13
  int v55; // w15
  int v56; // w14
  unsigned int v57; // w17
  char v58; // w12
  char v59; // w13
  int v60; // w15
  int v61; // w16
  unsigned int v62; // w10
  int v63; // w11
  int v64; // w14
  int v65; // w14
  char v66; // w10
  char v67; // w11
  int v68; // w14
  int v69; // w16
  unsigned int v70; // w9
  int v71; // w12
  int v72; // w13
  int v73; // w13
  int32x2_t *v74; // x11
  __int64 v75; // x8
  __int64 v76; // x9
  __int128 *v77; // x10
  int8x16_t v78; // q5
  __int64 v79; // x12
  __int64 v80; // x13
  int32x2_t *v81; // x14
  unsigned int *v82; // x3
  char *v83; // x2
  unsigned int *v84; // x15
  unsigned int v85; // w16
  uint32x2_t v86; // d0
  int8x8_t v87; // d1
  unsigned int v88; // w17
  int v89; // w17
  unsigned __int64 v90; // d0
  int v91; // w0
  int8x8_t v92; // d0
  int v93; // w1
  unsigned int v94; // w15
  unsigned int v95; // w16
  int32x4_t v96; // q0
  int v97; // w1
  int v98; // w0
  unsigned int v99; // w17
  int *v100; // x17
  char *v101; // x0
  bool v102; // nf
  int v103; // w16
  int v104; // w1
  int v105; // w15
  int v106; // w0
  uint32x2_t v107; // d1
  int v108; // w2
  char *v109; // x3
  uint32x4_t v110; // q2
  int32x4_t *v111; // x15
  __int64 v112; // x9
  int v113; // w8
  int v114; // w9
  int v115; // w10
  int v116; // w9
  __int64 v117; // x8
  int v118; // w9
  int v119; // w9
  int v120; // w9
  int v121; // w9
  unsigned int v122; // [xsp+0h] [xbp-670h]
  int v123; // [xsp+4h] [xbp-66Ch]
  __int64 v126; // [xsp+10h] [xbp-660h]
  __int64 v127; // [xsp+18h] [xbp-658h]
  uint32x4_t v128; // [xsp+20h] [xbp-650h]
  uint32x4_t v129; // [xsp+30h] [xbp-640h]
  unsigned int v130; // [xsp+44h] [xbp-62Ch]
  unsigned int v131; // [xsp+48h] [xbp-628h]
  unsigned int v132; // [xsp+4Ch] [xbp-624h]
  __int64 v133; // [xsp+50h] [xbp-620h]
  int v134; // [xsp+5Ch] [xbp-614h]
  int v135; // [xsp+74h] [xbp-5FCh]
  unsigned int v136; // [xsp+A4h] [xbp-5CCh]
  __int64 v138; // [xsp+B8h] [xbp-5B8h]
  int v139; // [xsp+C4h] [xbp-5ACh]
  int v140; // [xsp+C8h] [xbp-5A8h]
  __int64 v141; // [xsp+D0h] [xbp-5A0h]
  unsigned int v142; // [xsp+DCh] [xbp-594h]
  int32x2_t v143; // [xsp+F0h] [xbp-580h] BYREF
  int v144; // [xsp+F8h] [xbp-578h]
  int v145; // [xsp+FCh] [xbp-574h]
  int32x2_t v146; // [xsp+100h] [xbp-570h] BYREF
  int v147; // [xsp+108h] [xbp-568h]
  int v148; // [xsp+10Ch] [xbp-564h]
  int32x2_t v149[2]; // [xsp+110h] [xbp-560h] BYREF
  int32x2_t v150[2]; // [xsp+120h] [xbp-550h] BYREF
  int32x2_t v151[2]; // [xsp+130h] [xbp-540h] BYREF
  int32x2_t v152[2]; // [xsp+140h] [xbp-530h] BYREF
  __int128 v153; // [xsp+150h] [xbp-520h] BYREF
  __int128 v154; // [xsp+160h] [xbp-510h] BYREF
  int32x2_t v155[2]; // [xsp+170h] [xbp-500h] BYREF
  int32x2_t v156[2]; // [xsp+180h] [xbp-4F0h] BYREF
  __int128 v157; // [xsp+190h] [xbp-4E0h] BYREF
  __int128 v158; // [xsp+1A0h] [xbp-4D0h]
  __int128 v159; // [xsp+1B0h] [xbp-4C0h] BYREF
  __int128 v160; // [xsp+1C0h] [xbp-4B0h]
  _OWORD v161[32]; // [xsp+1D0h] [xbp-4A0h] BYREF
  _OWORD v162[33]; // [xsp+3D0h] [xbp-2A0h] BYREF

  if ( a2 )
    v5 = 8;
  else
    v5 = 4;
  v138 = v5;
  v6 = a3 / v5;
  v8 = a4 + 3;
  if ( v6 <= 2 )
    v9 = 2;
  else
    v9 = v6;
  if ( a4 >= 0 )
    v8 = a4;
  v10 = v8 >> 2;
  if ( v10 <= 2 )
    v11 = 2;
  else
    v11 = v10;
  memset(v162, 0, 512);
  memset(v161, 0, sizeof(v161));
  v123 = a4 - 1;
  v157 = 0u;
  v158 = 0u;
  if ( a4 >= 1 )
  {
    v136 = v9 - 1;
    if ( v11 >= v9 )
      v12 = v9;
    else
      v12 = v11;
    v122 = v11 - 1;
    if ( a2 )
      v13 = 8;
    else
      v13 = 4;
    v135 = v13;
    v14.n64_u64[0] = vneg_s32(0x300000007LL).n64_u64[0];
    v15 = vnegq_s32(xmmword_B9A660);
    if ( a2 )
      v16 = 7;
    else
      v16 = 3;
    v17.n64_u64[0] = vneg_s32(0x1300000017LL).n64_u64[0];
    v18.n64_u64[0] = vneg_s32(0x400000002LL).n64_u64[0];
    v129 = v15;
    v19.n64_u64[0] = vneg_s32(0x1A00000018LL).n64_u64[0];
    v20.n64_u64[0] = vneg_s32(0x150000001ALL).n64_u64[0];
    v21.n64_u64[0] = vneg_s32(0x50000000ALL).n64_u64[0];
    v142 = 0;
    v134 = v16;
    v128 = vnegq_s32(xmmword_B9A670);
    v133 = result;
    v131 = v11;
    v132 = v9;
    v130 = v12;
    while ( a3 < 1 )
    {
LABEL_23:
      if ( ++v142 == a4 )
        return result;
    }
    v22 = 0;
    v23 = (v142 - 2) & v123;
    v24 = v23 + 3;
    v25 = (v142 & 3 | (4 * ((v142 >> 1) & 1))) ^ 4;
    if ( v23 < 0 == __OFSUB__(a3, 1) )
      v24 = (v142 - 2) & v123;
    v26 = v24 >> 2;
    v126 = v25 - 1;
    v127 = (v25 + 1);
    v27 = ((v24 >> 2) + 1) & v122;
    v141 = (v142 & 3 | (4 * ((v142 >> 1) & 1))) ^ 4;
    v139 = v27;
    v140 = v24 >> 2;
    while ( 1 )
    {
      v37 = 0;
      v38 = 0;
      v39 = 0;
      v40 = 1;
      v41 = 1;
      v42 = ((v22 - (v138 >> 1)) & (a3 - 1)) / v138;
      do
      {
        v43 = 2 * v40;
        if ( (v41 & v26) != 0 )
          v44 = v40;
        else
          v44 = 0;
        v45 = (v41 & v42) == 0;
        v41 *= 2;
        v46 = v44 | v39;
        if ( v45 )
          v43 = 0;
        ++v38;
        v40 *= 4;
        v39 = v46 | v43;
        v37 += 2;
      }
      while ( v41 < v12 );
      if ( v11 >= v9 )
        v47 = v26;
      else
        v47 = ((v22 - (v138 >> 1)) & (a3 - 1)) / v138;
      v48 = 0;
      v49 = 0;
      v50 = 0;
      v51 = (v42 + 1) & v136;
      v52 = 1;
      *&v159 = result + 8LL * (v39 | (v47 >> v38 << v37));
      v53 = 1;
      do
      {
        v54 = 2 * v52;
        if ( (v53 & v26) != 0 )
          v55 = v52;
        else
          v55 = 0;
        v45 = (v53 & v51) == 0;
        v53 *= 2;
        v56 = v55 | v50;
        if ( v45 )
          v54 = 0;
        ++v49;
        v52 *= 4;
        v50 = v56 | v54;
        v48 += 2;
      }
      while ( v53 < v12 );
      if ( v11 >= v9 )
        v57 = v26;
      else
        v57 = (v42 + 1) & v136;
      v58 = 0;
      v59 = 0;
      v60 = 0;
      v61 = 1;
      *(&v159 + 1) = result + 8LL * (v50 | (v57 >> v49 << v48));
      v62 = 1;
      do
      {
        v63 = 2 * v61;
        if ( (v62 & v27) != 0 )
          v64 = v61;
        else
          v64 = 0;
        v45 = (v62 & v42) == 0;
        v62 *= 2;
        v65 = v64 | v60;
        if ( v45 )
          v63 = 0;
        ++v59;
        v61 *= 4;
        v60 = v65 | v63;
        v58 += 2;
      }
      while ( v62 < v12 );
      if ( v11 >= v9 )
        v42 = v27;
      v66 = 0;
      v67 = 0;
      v68 = 0;
      v69 = 1;
      *&v160 = result + 8LL * (v60 | (v42 >> v59 << v58));
      v70 = 1;
      do
      {
        v71 = 2 * v69;
        if ( (v70 & v27) != 0 )
          v72 = v69;
        else
          v72 = 0;
        v45 = (v70 & v51) == 0;
        v70 *= 2;
        v73 = v72 | v68;
        if ( v45 )
          v71 = 0;
        ++v67;
        v69 *= 4;
        v68 = v73 | v71;
        v66 += 2;
      }
      while ( v70 < v12 );
      if ( v11 >= v9 )
        v51 = v27;
      *(&v160 + 1) = result + 8LL * (v68 | (v51 >> v67 << v66));
      if ( __memcmp(&v157, &v159, 0x20u) )
      {
        v74 = v150;
        v75 = 0;
        v76 = 0;
        v77 = &v159;
        v78.n128_u64[0] = 0x300000003LL;
        v78.n128_u64[1] = 0x300000003LL;
        while ( 1 )
        {
          v79 = 0;
          v80 = v75;
          v81 = v74;
          do
          {
            v84 = *(v77 + v79);
            v85 = v84[1];
            v86.n64_u64[0] = vdup_n_s32(v85).n64_u64[0];
            if ( (v85 & 0x8000) != 0 )
            {
              v88 = v84[1] & 0x1E | (v84[1] >> 4) & 1;
              v81[-2].n64_u64[0] = vand_s8(vshl_u32(v86, v21), 0x1F0000001FLL).n64_u64[0];
              v81[-1].n64_u32[0] = v88;
              v81[-1].n64_u32[1] = 15;
              if ( (v85 & 0x80000000) == 0 )
              {
LABEL_81:
                v92.n64_u64[0] = vand_s8(vshl_u32(v86, v17), 0x1E0000001ELL).n64_u64[0];
                v93 = v88 | (v88 >> 4);
                v89 = 2 * (HIWORD(v85) & 0xF);
                v90 = vorr_s8(vshr_n_u32(v92, 4u), v92).n64_u64[0];
                v91 = (v85 >> 27) & 0xE;
                v81[-1].n64_u32[0] = v93;
                goto LABEL_82;
              }
            }
            else
            {
              v87.n64_u64[0] = vand_s8(vshl_u32(v86, v14), 0x1E0000001ELL).n64_u64[0];
              v88 = (2 * v85) & 0x1C | ((2 * v85) >> 3) & 3;
              v81[-1].n64_u32[0] = v88;
              v81[-2].n64_u64[0] = vorr_s8(vshr_n_u32(v87, 4u), v87).n64_u64[0];
              v81[-1].n64_u32[1] = (v85 >> 11) & 0xE;
              if ( (v85 & 0x80000000) == 0 )
                goto LABEL_81;
            }
            v89 = HIWORD(v85) & 0x1F;
            v90 = vand_s8(vshl_u32(v86, v20), 0x1F0000001FLL).n64_u64[0];
            v91 = 15;
LABEL_82:
            v81->n64_u64[0] = v90;
            v81[1].n64_u32[0] = v89;
            v81[1].n64_u32[1] = v91;
            v94 = *v84;
            v95 = v85 & 1;
            v96 = vdupq_n_s32(v95);
            *(v161 + v80) = v95;
            v97 = v94 >> 6;
            v98 = (v94 >> 28) & 3;
            v99 = v94 >> 30;
            if ( a2 && v95 )
            {
              v82 = (v162 + v80);
              v82[2] = (v94 >> 2) & 3;
              v82[4] = (v94 >> 4) & 3;
              v82[6] = v97;
              v82[17] = (v94 >> 8) & 3;
              v82[19] = (v94 >> 10) & 3;
              v82[21] = (v94 >> 12) & 3;
              *v82 = v94 & 3;
              v83 = v161 + v80;
              v82[23] = v94 >> 14;
              v82[32] = HIWORD(v94) & 3;
              v82[34] = (v94 >> 18) & 3;
              *(v83 + 132) = v96;
              v82[36] = (v94 >> 20) & 3;
              *(v83 + 4) = v96;
              *(v83 + 5) = v95;
              *(v83 + 6) = v95;
              *(v83 + 7) = v95;
              *(v83 + 4) = v96;
              *(v83 + 5) = v96;
              *(v83 + 32) = v95;
              *(v83 + 37) = v95;
              *(v83 + 38) = v95;
              v82[38] = (v94 >> 22) & 3;
              *(v83 + 39) = v95;
              v82[49] = HIBYTE(v94) & 3;
              v82[51] = (v94 >> 26) & 3;
              v82[53] = v98;
              *(v83 + 12) = v96;
              *(v83 + 13) = v96;
              v82[55] = v99;
            }
            else if ( a2 )
            {
              v100 = (v162 + v80);
              *v100 = ((v94 << 31) >> 31) & 3;
              v100[1] = ((v94 << 30) >> 31) & 3;
              v100[2] = ((v94 << 29) >> 31) & 3;
              v100[3] = ((v94 << 28) >> 31) & 3;
              v100[4] = ((v94 << 27) >> 31) & 3;
              v100[5] = ((v94 << 26) >> 31) & 3;
              v100[6] = ((v94 << 25) >> 31) & 3;
              v100[7] = (v94 >> 7) & 3;
              v101 = v161 + v80;
              v100[16] = ((v94 << 23) >> 31) & 3;
              v100[17] = ((v94 << 22) >> 31) & 3;
              *(v101 + 5) = v95;
              *(v101 + 6) = v95;
              *(v101 + 7) = v95;
              *(v101 + 32) = v95;
              *(v101 + 37) = v95;
              *(v101 + 38) = v95;
              *(v101 + 39) = v95;
              v100[18] = ((v94 << 21) >> 31) & 3;
              v100[19] = ((v94 << 20) >> 31) & 3;
              v100[32] = ((v94 << 15) >> 31) & 3;
              v100[33] = ((v94 << 14) >> 31) & 3;
              v100[20] = ((v94 << 19) >> 31) & 3;
              v100[21] = ((v94 << 18) >> 31) & 3;
              v100[34] = ((v94 << 13) >> 31) & 3;
              v100[35] = ((v94 << 12) >> 31) & 3;
              v100[22] = ((v94 << 17) >> 31) & 3;
              v100[23] = (v94 >> 15) & 3;
              *(v101 + 4) = v96;
              *(v101 + 4) = v96;
              *(v101 + 5) = v96;
              *(v101 + 12) = v96;
              *(v101 + 13) = v96;
              *(v101 + 132) = v96;
              v100[36] = ((v94 << 11) >> 31) & 3;
              v100[37] = ((v94 << 10) >> 31) & 3;
              v100[48] = ((v94 << 7) >> 31) & 3;
              v100[49] = ((v94 << 6) >> 31) & 3;
              v100[38] = ((v94 << 9) >> 31) & 3;
              v100[39] = ((v94 << 8) >> 31) & 3;
              v102 = (v94 & 0x80000000) != 0;
              v100[50] = ((32 * v94) >> 31) & 3;
              v100[51] = ((16 * v94) >> 31) & 3;
              v103 = ((8 * v94) >> 31) & 3;
              v104 = ((4 * v94) >> 31) & 3;
              v105 = ((2 * v94) >> 31) & 3;
              if ( v102 )
                v106 = 3;
              else
                v106 = 0;
              v100[52] = v103;
              v100[53] = v104;
              v100[54] = v105;
              v100[55] = v106;
            }
            else
            {
              v107.n64_u64[0] = vdup_n_s32(v94).n64_u64[0];
              v108 = v94 & 3;
              v109 = v162 + v80;
              v110 = vdupq_n_s32(v94);
              v111 = (v161 + v80);
              v111->n128_u32[1] = v95;
              v111->n128_u32[2] = v95;
              *(v109 + 4) = vand_s8(vshl_u32(v107, v18), 0x300000003LL);
              *v109 = v108;
              *(v109 + 3) = v97;
              v111->n128_u32[3] = v95;
              v111[4] = v96;
              *(v109 + 4) = vandq_s8(vshlq_u32(v110, v129), v78);
              v111[8] = v96;
              *(v109 + 8) = vandq_s8(vshlq_u32(v110, v128), v78);
              *(v109 + 24) = vand_s8(vshl_u32(v107, v19), 0x300000003LL);
              v111[12] = v96;
              *(v109 + 50) = v98;
              *(v109 + 51) = v99;
            }
            v79 += 8;
            v81 += 4;
            v80 += 4 * v138;
          }
          while ( v79 != 16 );
          ++v76;
          v74 += 8;
          v75 += 256;
          ++v77;
          if ( v76 == 2 )
          {
            v157 = v159;
            v158 = v160;
            break;
          }
        }
      }
      InterpolateColours(v149, v151, &v153, v155, a2, v22, v142, &v146);
      InterpolateColours(v150, v152, &v154, v156, a2, v22, v142, &v143);
      v112 = (v135 & (2 * v22) | v134 & v22) ^ v135;
      v113 = *(&v161[4 * v141] + v112);
      if ( !v113 )
        goto LABEL_28;
      if ( !a2 )
      {
        v117 = *(&v162[4 * v141] + v112);
        v28 = GetModulationValue(int,int,int,int const(*)[16],int const(*)[16],int *,int *)::RepVals1[v117];
        v29 = v117 == 2;
        goto LABEL_29;
      }
      if ( ((v142 ^ v22) & 1) != 0 )
      {
        if ( v113 != 2 )
        {
          result = v133;
          v11 = v131;
          v9 = v132;
          v12 = v130;
          v27 = v139;
          v26 = v140;
          v45 = v113 == 1;
          v29 = 0;
          if ( v45 )
          {
            v114 = GetModulationValue(int,int,int,int const(*)[16],int const(*)[16],int *,int *)::RepVals0[*(&v162[4 * v126] + v112)]
                 + GetModulationValue(int,int,int,int const(*)[16],int const(*)[16],int *,int *)::RepVals0[*(&v162[4 * v127] + v112)]
                 + GetModulationValue(int,int,int,int const(*)[16],int const(*)[16],int *,int *)::RepVals0[*(&v162[4 * v141 - 1] + v112 + 3)]
                 + GetModulationValue(int,int,int,int const(*)[16],int const(*)[16],int *,int *)::RepVals0[*(&v162[4 * v141] + (v112 + 1))];
            v115 = v114 + 2;
            v116 = v114 + 5;
            if ( v115 >= 0 )
              v116 = v115;
            v28 = v116 >> 2;
          }
          else
          {
            v120 = GetModulationValue(int,int,int,int const(*)[16],int const(*)[16],int *,int *)::RepVals0[*(&v162[4 * v126] + v112)]
                 + GetModulationValue(int,int,int,int const(*)[16],int const(*)[16],int *,int *)::RepVals0[*(&v162[4 * v127] + v112)];
            if ( v120 + 1 >= 0 )
              v121 = v120 + 1;
            else
              v121 = v120 + 2;
            v28 = v121 >> 1;
          }
          goto LABEL_30;
        }
        v29 = 0;
        v118 = GetModulationValue(int,int,int,int const(*)[16],int const(*)[16],int *,int *)::RepVals0[*(&v162[4 * v141 - 1] + v112 + 3)]
             + GetModulationValue(int,int,int,int const(*)[16],int const(*)[16],int *,int *)::RepVals0[*(&v162[4 * v141] + (v112 + 1))];
        if ( v118 + 1 >= 0 )
          v119 = v118 + 1;
        else
          v119 = v118 + 2;
        v28 = v119 >> 1;
      }
      else
      {
LABEL_28:
        v28 = GetModulationValue(int,int,int,int const(*)[16],int const(*)[16],int *,int *)::RepVals0[*(&v162[4 * v141] + v112)];
        v29 = 0;
      }
LABEL_29:
      result = v133;
      v11 = v131;
      v9 = v132;
      v12 = v130;
      v27 = v139;
      v26 = v140;
LABEL_30:
      v30 = v145;
      v31 = (v143.n64_u32[1] - v146.n64_u32[1]) * v28 + 8 * v146.n64_u32[1];
      v32 = (v144 - v147) * v28 + 8 * v147;
      v33 = v148;
      v34 = 4 * (v142 * a3 + v22);
      *(a5 + v34) = ((v143.n64_u32[0] - v146.n64_u32[0]) * v28 + 8 * v146.n64_u32[0]) >> 3;
      *(a5 + (v34 | 1)) = v31 >> 3;
      *(a5 + (v34 | 2)) = v32 >> 3;
      ++v22;
      v35 = ((v30 - v33) * v28 + 8 * v33) >> 3;
      v36 = v34 | 3;
      if ( v29 )
        LOBYTE(v35) = 0;
      *(a5 + v36) = v35;
      if ( v22 == a3 )
        goto LABEL_23;
    }
  }
  return result;
}
// B9A660: using guessed type __int128 xmmword_B9A660;
// B9A670: using guessed type __int128 xmmword_B9A670;
// D9131C: using guessed type _DWORD GetModulationValue(int,int,int,int const(*)[16],int const(*)[16],int *,int *)::RepVals0[4];
// DF577C: using guessed type _DWORD GetModulationValue(int,int,int,int const(*)[16],int const(*)[16],int *,int *)::RepVals1[4];
