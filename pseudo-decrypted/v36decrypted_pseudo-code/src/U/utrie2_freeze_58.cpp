//
// Group: utrie2_freeze_58
// Total functions: 1
//

//----- (00000000002C0ED0) ----------------------------------------------------
void __fastcall _utrie2_freeze_58(__int64 a1, unsigned int a2, int *a3)
{
  __int64 v6; // x20
  const void **v7; // x24
  int v8; // w25
  int v9; // w26
  _BOOL4 v10; // w8
  signed int v11; // w23
  int v12; // w8
  int v13; // w0
  int v14; // w10
  int v15; // w23
  int v16; // w8
  int v17; // w17
  int v18; // w15
  __int64 v19; // x14
  int v20; // w16
  __int64 v21; // x1
  int v22; // w2
  int v23; // w0
  __int64 v24; // x3
  signed int v25; // w25
  unsigned int v26; // w1
  int v27; // w17
  unsigned __int64 v28; // x14
  int v29; // w9
  int v30; // w10
  int32x4_t v31; // q1
  int32x4_t v32; // q2
  __int64 v33; // x12
  __int64 v34; // x13
  signed int v35; // w15
  _DWORD *v36; // x16
  __int64 v37; // x0
  __int64 v38; // x1
  _DWORD *v39; // x6
  int v40; // w5
  _DWORD *v41; // x7
  unsigned __int64 v42; // x3
  __int64 v43; // x2
  int v44; // w16
  int v45; // w17
  __int64 v46; // x4
  unsigned __int64 v47; // x17
  int v48; // w6
  __int64 v49; // x7
  __int64 v50; // x3
  int v51; // w2
  _DWORD *v52; // x6
  int v53; // w5
  _DWORD *v54; // x7
  unsigned int v55; // w27
  unsigned __int64 v56; // x6
  int v57; // w1
  unsigned int v58; // w5
  __int64 v59; // x26
  int32x4_t v60; // q3
  int32x4_t *v61; // x0
  __int64 v62; // x27
  unsigned int *v63; // x0
  int v64; // w0
  __int64 v65; // x1
  __int64 v66; // x14
  __int64 v67; // x15
  unsigned __int64 v68; // x3
  _OWORD *v69; // x17
  __int128 *v70; // x2
  __int128 v71; // q3
  __int128 v72; // q4
  __int64 v73; // x15
  __int64 v74; // x17
  int v75; // w16
  int32x4_t v76; // q3
  int32x4_t *v77; // x0
  __int64 v78; // x1
  _DWORD *v79; // x0
  int32x4_t v80; // q3
  int32x4_t *v81; // x15
  __int64 v82; // x0
  bool v83; // zf
  _DWORD *v84; // x15
  int v85; // w9
  char v86; // w8
  int v87; // w28
  char *v88; // x0
  int v89; // w9
  int v90; // w11
  int v91; // w9
  __int64 v92; // x10
  _DWORD *v93; // x8
  __int64 v94; // x9
  int v95; // w8
  int v96; // w9
  __int64 v97; // x15
  __int64 v98; // x8
  __int64 v99; // x9
  __int64 v100; // x10
  __int64 v101; // x17
  int v102; // w13
  int32x4_t v103; // q0
  int32x4_t *v104; // x11
  __int64 v105; // x12
  int32x4_t v106; // q1
  int32x4_t v107; // q2
  int16x4_t *v108; // x13
  int v109; // w12
  int16x4_t *v110; // x8
  int v111; // w11
  bool v112; // cc
  __int64 v113; // x12
  int16x4_t *v114; // x13
  int v115; // w13
  unsigned __int64 v116; // x15
  int *v117; // x14
  int v118; // w8
  __int64 v119; // x14
  __int64 v120; // x17
  __int64 v121; // x0
  __int64 v122; // x1
  __int64 v123; // x2
  __int64 v124; // x3
  __int64 v125; // x16
  __int64 v126; // x0
  _DWORD *v127; // x2
  int v128; // w3
  _DWORD *v129; // x4
  int v130; // w1
  __int64 v131; // x15
  __int64 v132; // x1
  int v133; // w14
  __int64 v134; // x0
  __int128 *v135; // x3
  _OWORD *v136; // x16
  __int64 v137; // x0
  __int128 v138; // q0
  __int128 v139; // q1
  __int64 i; // x8
  __int64 v141; // x8
  _DWORD *v142; // x8
  int v143; // w9
  int v144; // w10
  int16x4_t *v145; // x17
  int32x4_t *v146; // x0
  __int64 v147; // x1
  int32x4_t v148; // q1
  int32x4_t v149; // q2
  int v150; // t1
  int v151; // w8
  int v152; // w14
  int32x4_t *v153; // x17
  unsigned __int64 v154; // x12
  int32x4_t *v155; // x11
  int16x4_t *v156; // x16
  int32x4_t *v157; // x13
  __int64 v158; // x17
  int32x4_t v159; // q1
  int32x4_t v160; // q2
  unsigned __int32 v161; // t1
  __int64 v162; // x10
  int32x4_t *v163; // x14
  __int64 v164; // x11
  char *v165; // x10
  int16x4_t *v166; // x13
  int32x4_t *v167; // x14
  __int64 v168; // x15
  int32x4_t v169; // q0
  int32x4_t v170; // q1
  int v171; // t1

  if ( *a3 > 0 )
    return;
  if ( !a1 || a2 >= 2 )
    goto LABEL_11;
  v6 = *(a1 + 72);
  if ( !v6 )
  {
    if ( (*(a1 + 8) == 0) == a2 )
      return;
    goto LABEL_11;
  }
  v7 = (v6 + 144128);
  if ( *(v6 + 144172) )
    goto LABEL_6;
  v13 = _utrie2_get32_58(a1, 0x10FFFFu);
  v14 = *(v6 + 144136);
  v15 = v13;
  v16 = 1114112;
  if ( v14 == v13 )
    v17 = *(v6 + 144160);
  else
    v17 = -1;
  if ( v14 == v13 )
    v18 = *(v6 + 144164);
  else
    v18 = -1;
  LODWORD(v19) = 544;
  while ( 1 )
  {
    v19 = v19 - 1LL;
    while ( 1 )
    {
      v20 = *(v6 + 4 * v19);
      if ( v20 != v17 )
        break;
      v16 -= 2048;
      --v19;
      if ( v16 <= 0 )
        goto LABEL_40;
    }
    if ( v20 != *(v6 + 144160) )
      break;
    if ( v14 != v15 )
      goto LABEL_129;
    v16 -= 2048;
    v20 = *(v6 + 144160);
LABEL_39:
    v17 = v20;
    if ( v16 <= 0 )
    {
LABEL_40:
      v25 = 0;
      *(v6 + 144168) = 0;
      *(a1 + 44) = 0;
      v26 = 0x10000;
      goto LABEL_41;
    }
  }
  LODWORD(v21) = 64;
LABEL_27:
  while ( 1 )
  {
    v21 = v21;
    v22 = v18;
    v23 = v21 - 1;
    while ( 1 )
    {
      v18 = *(v6 + 2172 + 4LL * v20 + 4 * v21--);
      if ( v18 != v22 )
        break;
      v16 -= 32;
      --v23;
      if ( v21 <= 0 )
      {
        v18 = v22;
        goto LABEL_39;
      }
    }
    if ( v18 != *(v6 + 144164) )
      break;
    if ( v14 != v15 )
      goto LABEL_129;
    v16 -= 32;
    if ( v23 < 1 )
      goto LABEL_39;
  }
  v24 = 124;
  while ( *(*v7 + 4 * v18 + v24) == v15 )
  {
    v24 -= 4;
    --v16;
    if ( v24 == -4 )
    {
      if ( v23 >= 1 )
        goto LABEL_27;
      goto LABEL_39;
    }
  }
LABEL_129:
  v25 = (v16 + 2047) & 0xFFFFF800;
  if ( v25 == 1114112 )
  {
    v15 = *(a1 + 40);
    *(v6 + 144168) = 1114112;
    *(a1 + 44) = 1114112;
    goto LABEL_42;
  }
  *(v6 + 144168) = v25;
  *(a1 + 44) = v25;
  if ( v25 < 1114112 )
  {
    if ( v25 <= 0x10000 )
      v26 = 0x10000;
    else
      v26 = (v16 + 2047) & 0xFFFFF800;
LABEL_41:
    _utrie2_setRange32_58(a1, v26, 0x10FFFFu, *(a1 + 36), 1, a3);
    if ( *a3 > 0 )
      return;
  }
LABEL_42:
  v27 = *(v6 + 144152);
  *(v6 + 144176) = xmmword_B99E10;
  *(v6 + 144192) = 0xA000000080LL;
  if ( v27 >= 193 )
  {
    LODWORD(v28) = 192;
    v29 = 64;
    v30 = 2;
    v31.n128_u64[0] = 0x8000000080LL;
    v31.n128_u64[1] = 0x8000000080LL;
    v32.n128_u64[0] = 0x10000000100LL;
    v32.n128_u64[1] = 0x10000000100LL;
    v33 = v6 + 144192;
    v34 = v6 + 144176;
    v35 = 192;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v35 == 2176 )
        {
          v29 = 32;
          v30 = 1;
        }
        if ( *(v6 + 4LL * (v35 >> 5) + 144176) <= 0 )
          goto LABEL_45;
        v36 = *v7;
        v37 = v35 >> 5;
        if ( v28 - v29 >= 0 )
        {
          v38 = 0;
          while ( 1 )
          {
            v39 = &v36[v38];
            v40 = v29;
            v41 = &v36[v35];
            do
            {
              if ( *v39 != *v41 )
                goto LABEL_52;
              --v40;
              ++v39;
              ++v41;
            }
            while ( v40 > 0 );
            if ( !v40 )
              break;
LABEL_52:
            v38 += 4;
            if ( v28 - v29 < v38 )
              goto LABEL_60;
          }
          if ( (v38 & 0x80000000) == 0 )
            break;
        }
LABEL_60:
        v46 = v29;
        v47 = v28;
        v48 = v29 + v35 - 4;
        v49 = 4;
        while ( 1 )
        {
          v46 -= 4;
          v50 = v49;
          v51 = v48;
          if ( v46 < 1 )
            break;
          v52 = &v36[v28 - v46];
          v53 = v46;
          v54 = &v36[v35];
          do
          {
            if ( *v52 != *v54 )
              break;
            --v53;
            ++v52;
            ++v54;
          }
          while ( v53 > 0 );
          v49 = v50 + 4;
          v48 = v51 - 4;
          if ( !v53 )
            goto LABEL_68;
        }
        if ( v28 >= v35 )
        {
          v28 = (v30 - 1) + 1LL;
          if ( v28 <= 7 )
          {
            v74 = v35 >> 5;
            v75 = v30;
            LODWORD(v65) = v35;
LABEL_95:
            v84 = (v34 + 4 * v74);
            do
            {
              *v84++ = v65;
              LODWORD(v65) = v65 + 32;
              --v75;
              LODWORD(v28) = v65;
            }
            while ( v75 > 0 );
            goto LABEL_97;
          }
          v74 = (v28 & 0x1FFFFFFF8LL) + v37;
          v75 = v30 - (v30 & 0xFFFFFFF8);
          LODWORD(v65) = v35 + 32 * (v30 & 0xFFFFFFF8);
          v80 = vaddq_s32(vdupq_n_s32(v35), xmmword_B99E10);
          v81 = (v33 + 4 * v37);
          v82 = v28 & 0x1FFFFFFF8LL;
          do
          {
            v81[-1] = v80;
            *v81 = vaddq_s32(v80, v31);
            v80 = vaddq_s32(v80, v32);
            v82 -= 8;
            v81 += 2;
          }
          while ( v82 );
          v83 = v28 == (v28 & 0x1FFFFFFF8LL);
          LODWORD(v28) = v65;
          if ( !v83 )
            goto LABEL_95;
        }
        else
        {
LABEL_68:
          v55 = v28 - v46;
          v56 = v30 - 1 - ((v30 - 1) & ((v30 - 1) >> 31)) + 1LL;
          v57 = v30;
          v58 = v28 - v46;
          if ( v56 < 8 )
            goto LABEL_72;
          v59 = (v56 & 0x1FFFFFFF8LL) + v37;
          v57 = v30 - ((v30 - ((v30 - 1) & ((v30 - 1) >> 31))) & 0xFFFFFFF8);
          v58 = v55 + 32 * ((v30 - ((v30 - 1) & ((v30 - 1) >> 31))) & 0xFFFFFFF8);
          v60 = vaddq_s32(vdupq_n_s32(v55), xmmword_B99E10);
          v61 = (v33 + 4 * v37);
          v62 = v56 & 0x1FFFFFFF8LL;
          do
          {
            v61[-1] = v60;
            *v61 = vaddq_s32(v60, v31);
            v60 = vaddq_s32(v60, v32);
            v62 -= 8;
            v61 += 2;
          }
          while ( v62 );
          v37 = v59;
          if ( v56 != (v56 & 0x1FFFFFFF8LL) )
          {
LABEL_72:
            v63 = (v34 + 4 * v37);
            do
            {
              --v57;
              *v63++ = v58;
              v58 += 32;
            }
            while ( v57 > 0 );
          }
          v64 = v29 - v46;
          LODWORD(v65) = v35 + v46;
          if ( v29 - v46 >= 1 )
          {
            v66 = (v29 + ~v46);
            v67 = v66 + 1;
            v65 = v65;
            if ( (v66 + 1) < 8 || &v36[v47] < &v36[v65 + 1 + v66] && &v36[v65] < &v36[v47 + 1 + v66] )
              goto LABEL_81;
            v68 = v50 & 0xFFFFFFFFFFFFFFF8LL;
            v65 += v67 & 0x1FFFFFFF8LL;
            v28 = (v67 & 0x1FFFFFFF8LL) + v47;
            v64 -= v67 & 0xFFFFFFF8;
            v69 = &v36[v47 + 4];
            v70 = &v36[v51 + 4];
            do
            {
              v71 = *(v70 - 1);
              v72 = *v70;
              v68 -= 8LL;
              v70 += 2;
              *(v69 - 1) = v71;
              *v69 = v72;
              v69 += 2;
            }
            while ( v68 );
            v47 = v28;
            if ( v67 != (v67 & 0x1FFFFFFF8LL) )
            {
LABEL_81:
              v73 = v65;
              do
              {
                LODWORD(v65) = v73 + 1;
                LODWORD(v28) = v47 + 1;
                --v64;
                v36[v47++] = v36[v73++];
              }
              while ( v64 > 0 );
            }
          }
        }
LABEL_97:
        v27 = *(v6 + 144152);
        if ( v65 >= v27 )
          goto LABEL_116;
        v35 = v65;
      }
      v42 = (v30 - 1) + 1LL;
      if ( v42 >= 8 )
      {
        v43 = (v42 & 0x1FFFFFFF8LL) + v37;
        v44 = v30 - (v30 & 0xFFFFFFF8);
        v45 = v38 + 32 * (v30 & 0xFFFFFFF8);
        v76 = vaddq_s32(vdupq_n_s32(v38), xmmword_B99E10);
        v77 = (v33 + 4 * v37);
        v78 = v42 & 0x1FFFFFFF8LL;
        do
        {
          v77[-1] = v76;
          *v77 = vaddq_s32(v76, v31);
          v76 = vaddq_s32(v76, v32);
          v78 -= 8;
          v77 += 2;
        }
        while ( v78 );
        if ( v42 == (v42 & 0x1FFFFFFF8LL) )
          goto LABEL_44;
      }
      else
      {
        v43 = v35 >> 5;
        v44 = v30;
        v45 = v38;
      }
      v79 = (v34 + 4 * v43);
      do
      {
        --v44;
        *v79++ = v45;
        v45 += 32;
      }
      while ( v44 > 0 );
LABEL_44:
      v27 = *(v6 + 144152);
LABEL_45:
      v35 += v29;
      if ( v35 >= v27 )
        goto LABEL_116;
    }
  }
  LODWORD(v28) = 192;
LABEL_116:
  if ( *(v6 + 144144) >= 1 )
  {
    v91 = 0;
    do
    {
      if ( v91 == 2080 )
        v91 += 576;
      v92 = v6 + 4LL * v91++;
      *(v92 + 2176) = *(v6 + 4LL * (*(v92 + 2176) >> 5) + 144176);
    }
    while ( v91 < *(v6 + 144144) );
  }
  *(v6 + 144164) = *(v6 + 4LL * (*(v6 + 144164) >> 5) + 144176);
  if ( (v28 & 3) != 0 )
  {
    v93 = *v7;
    v94 = v28;
    do
    {
      LODWORD(v28) = v94 + 1;
      v83 = ((v94 + 1) & 3) == 0;
      v93[v94++] = *(v6 + 144136);
    }
    while ( !v83 );
  }
  *(v6 + 144152) = v28;
  if ( v25 <= 0x10000 )
    goto LABEL_181;
  *(v6 + 144176) = xmmword_B99E20;
  *(v6 + 144192) = xmmword_B99E30;
  v95 = *(v6 + 144168);
  *(v6 + 144240) = xmmword_B99E60;
  *(v6 + 144256) = xmmword_B99E70;
  *(v6 + 144304) = 2048;
  v96 = *(v6 + 144144);
  LODWORD(v97) = ((v95 - 0x10000) >> 11) + 2112;
  *(v6 + 144208) = xmmword_B99E40;
  *(v6 + 144224) = xmmword_B99E50;
  *(v6 + 144272) = xmmword_B99E80;
  *(v6 + 144288) = xmmword_B99E90;
  if ( v96 < 2657 )
    goto LABEL_174;
  v98 = v6 + 2180;
  v99 = v6 + 2176;
  v100 = v6 + 2192;
  LODWORD(v101) = 2656;
  while ( 1 )
  {
    v119 = v101;
    v120 = v99 + 4LL * v101;
    v121 = v119;
LABEL_144:
    if ( v97 >= 64 )
      break;
LABEL_156:
    v125 = v97;
    v126 = 63;
    while ( 2 )
    {
      v127 = (v6 + 4 * (v97 - v126) + 2176);
      v128 = v126;
      v129 = (v6 + 4LL * v119 + 2176);
      while ( 1 )
      {
        v130 = v119 >> 6;
        if ( *v127 != *v129 )
          break;
        --v128;
        ++v127;
        ++v129;
        if ( v128 <= 0 )
        {
          if ( !v128 )
            goto LABEL_165;
          break;
        }
      }
      if ( --v126 )
        continue;
      break;
    }
    if ( v97 >= v119 )
    {
      LODWORD(v101) = v119 + 64;
      *(v6 + 4LL * v130 + 144176) = v119;
      LODWORD(v97) = v119 + 64;
      goto LABEL_142;
    }
    LODWORD(v126) = 0;
LABEL_165:
    *(v6 + 4LL * v130 + 144176) = v97 - v126;
    LODWORD(v101) = v126 + v119;
    if ( v126 <= 63 )
    {
      v131 = (63 - v126);
      v132 = v131 + 1;
      v133 = 64 - v126;
      v134 = v101;
      if ( (v131 + 1) < 8
        || v6 + 2176 + 4 * v125 < (v98 + 4 * (v101 + v131)) && v6 + 2176 + 4LL * v101 < (v98 + 4 * (v125 + v131)) )
      {
        goto LABEL_215;
      }
      v135 = (v100 + 4LL * v101);
      v101 = (v132 & 0x1FFFFFFF8LL) + v101;
      v97 = (v132 & 0x1FFFFFFF8LL) + v125;
      v133 -= v132 & 0xFFFFFFF8;
      v136 = (v100 + 4 * v125);
      v137 = v132 & 0x1FFFFFFF8LL;
      do
      {
        v138 = *(v135 - 1);
        v139 = *v135;
        v137 -= 8;
        v135 += 2;
        *(v136 - 1) = v138;
        *v136 = v139;
        v136 += 2;
      }
      while ( v137 );
      v134 = v101;
      v125 = v97;
      if ( v132 != (v132 & 0x1FFFFFFF8LL) )
      {
LABEL_215:
        do
        {
          LODWORD(v101) = v134 + 1;
          LODWORD(v97) = v125 + 1;
          --v133;
          *(v99 + 4 * v125++) = *(v99 + 4 * v134++);
        }
        while ( v133 > 0 );
      }
    }
LABEL_142:
    if ( v101 >= *(v6 + 144144) )
      goto LABEL_174;
  }
  v122 = 0;
  v123 = v6 + 2176;
LABEL_146:
  v124 = 0;
  do
  {
    if ( *(v123 + v124) != *(v120 + v124) )
    {
      ++v122;
      v123 += 4;
      if ( v122 != v97 - 63 )
        goto LABEL_146;
      goto LABEL_155;
    }
    v124 += 4;
  }
  while ( v124 != 256 );
  if ( (v122 & 0x80000000) != 0 )
  {
LABEL_155:
    LODWORD(v119) = v121;
    goto LABEL_156;
  }
  *(v6 + 4LL * (v121 >> 6) + 144176) = v122;
  v121 += 64;
  v120 += 256;
  if ( v121 < *(v6 + 144144) )
    goto LABEL_144;
LABEL_174:
  for ( i = 0; i != 2176; i += 4 )
    *(v6 + i) = *(v6 + 4LL * (*(v6 + i) >> 6) + 144176);
  *(v6 + 144160) = *(v6 + 4LL * (*(v6 + 144160) >> 6) + 144176);
  if ( (v97 & 3) != 0 )
  {
    v141 = v97;
    do
    {
      LODWORD(v97) = v141 + 1;
      v83 = ((v141 + 1) & 3) == 0;
      *(v6 + 2176 + 4 * v141++) = 262140;
    }
    while ( !v83 );
  }
  LODWORD(v28) = *(v6 + 144152);
  *(v6 + 144144) = v97;
LABEL_181:
  v142 = *v7;
  *(v6 + 144152) = v28 + 1;
  v142[v28] = v15;
  while ( 1 )
  {
    v143 = *(v6 + 144152);
    if ( (v143 & 3) == 0 )
      break;
    v144 = *(a1 + 36);
    *(v6 + 144152) = v143 + 1;
    v142[v143] = v144;
  }
  *(v6 + 144172) = 1;
  if ( *a3 > 0 )
    return;
LABEL_6:
  v8 = *(a1 + 44);
  if ( v8 <= 0x10000 )
  {
    v9 = 2112;
    v10 = a2 == 0;
    if ( a2 )
      v11 = 0;
    else
      v11 = 2112;
    goto LABEL_103;
  }
  v9 = *(v6 + 144144);
  v10 = a2 == 0;
  if ( a2 )
    v11 = 0;
  else
    v11 = *(v6 + 144144);
  if ( v9 >= 0x10000 )
  {
LABEL_106:
    v12 = 8;
    goto LABEL_107;
  }
LABEL_103:
  if ( v11 > 63359 )
    goto LABEL_106;
  if ( *(v6 + 144164) + v11 >= 0x10000 )
    goto LABEL_106;
  v85 = *(v6 + 144152);
  if ( v85 + v11 >= 262141 )
    goto LABEL_106;
  if ( v10 )
    v86 = 1;
  else
    v86 = 2;
  v87 = (v85 << v86) + 2 * v9 + 16;
  v88 = _uprv_malloc_58(v87);
  *(a1 + 56) = v88;
  if ( !v88 )
  {
    v12 = 7;
    goto LABEL_107;
  }
  *(a1 + 64) = v87;
  *(a1 + 68) = 1;
  *(a1 + 24) = v9;
  v89 = *(v6 + 144152);
  *(a1 + 28) = v89;
  if ( v8 > 0x10000 )
    v90 = *(v6 + 144160);
  else
    LOWORD(v90) = -1;
  *(a1 + 32) = v90;
  v102 = *(v6 + 144164);
  *(a1 + 48) = v11 + v89 - 4;
  LOWORD(v102) = v102 + v11;
  *(a1 + 34) = v102;
  *v88 = 1416784178;
  *(v88 + 4) = v89 >> 2;
  *(v88 + 3) = v9;
  v103 = vdupq_n_s32(v11);
  *(v88 + 5) = v90;
  v104 = (v6 + 2192);
  *(v88 + 2) = a2;
  *(v88 + 6) = v102;
  *(v88 + 7) = v8 >> 11;
  *a1 = v88 + 16;
  v105 = -4160;
  do
  {
    v106 = v104[-1];
    v107 = *v104;
    v108 = &v88[v105];
    v105 += 16;
    v104 += 2;
    v108[522].n64_u64[0] = vshrn_n_s32(vaddq_s32(v106, v103), 2u).n64_u64[0];
    v108[523].n64_u64[0] = vshrn_n_s32(vaddq_s32(v107, v103), 2u).n64_u64[0];
  }
  while ( v105 );
  *(v88 + 2088) = v11 + 128;
  *(v88 + 2089) = v11 + 128;
  v109 = v8 - 0x10000;
  *(v88 + 4180) = vmovn_s32(vaddq_s32(vld2q_f32((v6 + 2192)), v103));
  *(v88 + 4188) = vmovn_s32(vaddq_s32(vld2q_f32((v6 + 2224)), v103));
  *(v88 + 4196) = vmovn_s32(vaddq_s32(vld2q_f32((v6 + 2256)), v103));
  *(v88 + 4204) = vmovn_s32(vaddq_s32(vld2q_f32((v6 + 2288)), v103));
  *(v88 + 4212) = vmovn_s32(vaddq_s32(vld2q_f32((v6 + 2320)), v103));
  *(v88 + 4220) = vmovn_s32(vaddq_s32(vld2q_f32((v6 + 2352)), v103));
  *(v88 + 4228) = vmovn_s32(vaddq_s32(vld2q_f32((v6 + 2384)), v103));
  *(v88 + 2118) = *(v6 + 2416) + v11;
  v110 = (v88 + 4240);
  *(v88 + 2119) = *(v6 + 2424) + v11;
  if ( v8 <= 0x10000 )
    goto LABEL_203;
  v111 = v109 >> 11;
  v112 = v109 < 2048;
  v113 = (v109 >> 11) + 2112;
  v114 = (v88 + 4240);
  if ( !v112 )
  {
    if ( v111 >= 1 )
      v115 = 1;
    else
      v115 = v111;
    v116 = (v111 - v115) + 1LL;
    v117 = (v6 + 128);
    if ( v116 < 8 )
    {
      v114 = (v88 + 4240);
      v118 = v111;
      goto LABEL_193;
    }
    v117 += v116 & 0x1FFFFFFF8LL;
    v114 = (v110 + 2 * (v116 & 0x1FFFFFFF8LL));
    v118 = v111 - (v116 & 0xFFFFFFF8);
    v145 = (v88 + 4248);
    v146 = (v6 + 144);
    v147 = v116 & 0x1FFFFFFF8LL;
    do
    {
      v148 = v146[-1];
      v149 = *v146;
      v147 -= 8;
      v146 += 2;
      v145[-1].n64_u64[0] = vmovn_s32(v148).n64_u64[0];
      v145->n64_u64[0] = vmovn_s32(v149).n64_u64[0];
      v145 += 2;
    }
    while ( v147 );
    if ( v116 != (v116 & 0x1FFFFFFF8LL) )
    {
      do
      {
LABEL_193:
        v150 = *v117++;
        --v118;
        v114->n64_u16[0] = v150;
        v114 = (v114 + 2);
      }
      while ( v118 > 0 );
    }
  }
  v151 = *(v6 + 144144);
  v152 = v151 - v113;
  if ( v151 - v113 < 1 )
  {
    v110 = v114;
    if ( a2 != 1 )
      goto LABEL_204;
    goto LABEL_198;
  }
  v153 = (v6 + 4 * v113);
  v154 = (v151 - v111 - 2113) + 1LL;
  v155 = v153 + 136;
  if ( v154 < 8 )
  {
    v110 = v114;
    goto LABEL_202;
  }
  v156 = v114 + 1;
  v155 = (v155 + 4 * (v154 & 0x1FFFFFFF8LL));
  v110 = (v114 + 2 * (v154 & 0x1FFFFFFF8LL));
  v152 -= v154 & 0xFFFFFFF8;
  v157 = v153 + 137;
  v158 = v154 & 0x1FFFFFFF8LL;
  do
  {
    v159 = v157[-1];
    v160 = *v157;
    v158 -= 8;
    v157 += 2;
    v156[-1].n64_u64[0] = vshrn_n_s32(vaddq_s32(v159, v103), 2u).n64_u64[0];
    v156->n64_u64[0] = vshrn_n_s32(vaddq_s32(v160, v103), 2u).n64_u64[0];
    v156 += 2;
  }
  while ( v158 );
  if ( v154 != (v154 & 0x1FFFFFFF8LL) )
  {
    do
    {
LABEL_202:
      v161 = v155->n128_u32[0];
      v155 = (v155 + 4);
      --v152;
      v110->n64_u16[0] = (v161 + v11) >> 2;
      v110 = (v110 + 2);
    }
    while ( v152 > 0 );
  }
LABEL_203:
  if ( a2 == 1 )
  {
LABEL_198:
    *(a1 + 8) = 0;
    *(a1 + 16) = v110;
    __memcpy(v110, *v7, 4LL * v89);
    goto LABEL_212;
  }
LABEL_204:
  if ( a2 )
  {
LABEL_11:
    v12 = 1;
LABEL_107:
    *a3 = v12;
    return;
  }
  v162 = (v89 - 1);
  *(a1 + 8) = v110;
  *(a1 + 16) = 0;
  if ( v89 >= 1 )
  {
    v163 = *v7;
    v164 = v162 + 1;
    if ( (v162 + 1) < 8 )
    {
      v165 = *v7;
      goto LABEL_211;
    }
    v166 = v110 + 1;
    v165 = v163 + 4 * (v164 & 0x1FFFFFFF8LL);
    v110 = (v110 + 2 * (v164 & 0x1FFFFFFF8LL));
    v89 -= v164 & 0xFFFFFFF8;
    v167 = v163 + 1;
    v168 = v164 & 0x1FFFFFFF8LL;
    do
    {
      v169 = v167[-1];
      v170 = *v167;
      v168 -= 8;
      v167 += 2;
      v166[-1].n64_u64[0] = vmovn_s32(v169).n64_u64[0];
      v166->n64_u64[0] = vmovn_s32(v170).n64_u64[0];
      v166 += 2;
    }
    while ( v168 );
    if ( v164 != (v164 & 0x1FFFFFFF8LL) )
    {
      do
      {
LABEL_211:
        v171 = *v165;
        v165 += 4;
        --v89;
        v110->n64_u16[0] = v171;
        v110 = (v110 + 2);
      }
      while ( v89 > 0 );
    }
  }
LABEL_212:
  _uprv_free_58(*v7);
  _uprv_free_58(v6);
  *(a1 + 72) = 0;
}
// 2C117C: conditional instruction was optimized away because w9.4 is in (==20|==40)
// 2C11BC: conditional instruction was optimized away because w10.4 is in (1..2)
// 2C125C: conditional instruction was optimized away because w10.4 is in (1..2)
// 2C13A4: conditional instruction was optimized away because w10.4 is in (1..2)
// B99E10: using guessed type __int128 xmmword_B99E10;
// B99E20: using guessed type __int128 xmmword_B99E20;
// B99E30: using guessed type __int128 xmmword_B99E30;
// B99E40: using guessed type __int128 xmmword_B99E40;
// B99E50: using guessed type __int128 xmmword_B99E50;
// B99E60: using guessed type __int128 xmmword_B99E60;
// B99E70: using guessed type __int128 xmmword_B99E70;
// B99E80: using guessed type __int128 xmmword_B99E80;
// B99E90: using guessed type __int128 xmmword_B99E90;
