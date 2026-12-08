//
// Group: initial_reordering_consonant_syllable
// Total functions: 1
//

//----- (0000000000393FE4) ----------------------------------------------------
__int64 __fastcall initial_reordering_consonant_syllable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int *v6; // x3
  __int64 v7; // x26
  __int64 v10; // x10
  unsigned int v11; // w12
  unsigned int v12; // w9
  int v13; // w8
  unsigned int v14; // w23
  int v15; // w8
  __int64 v16; // x9
  unsigned int v17; // w9
  __int64 v18; // x19
  unsigned __int64 v19; // x21
  unsigned int *v20; // x22
  unsigned __int64 v21; // x10
  bool v22; // zf
  __int64 v23; // x19
  unsigned __int64 v24; // x21
  _BYTE *v25; // x10
  int v26; // w10
  char v27; // w10
  unsigned __int8 *v28; // x12
  unsigned int v29; // w14
  unsigned int v30; // w15
  int v31; // w15
  unsigned int v32; // w10
  _BYTE *v33; // x12
  _BYTE *v34; // x13
  unsigned __int64 v35; // x15
  unsigned int v36; // w10
  _BYTE *v37; // x12
  bool v38; // w9
  unsigned __int64 v39; // x13
  unsigned __int64 v40; // x12
  unsigned __int8 *v41; // x15
  unsigned __int64 v42; // x17
  unsigned int v43; // w0
  unsigned int v44; // w1
  unsigned __int64 v45; // x11
  _BYTE *v46; // x12
  unsigned int v47; // w14
  int v48; // w9
  unsigned int v49; // w24
  int v50; // w8
  unsigned int v51; // w10
  int v52; // w9
  _BYTE *v53; // x11
  __int64 v54; // x11
  _BYTE *v55; // x10
  unsigned int v56; // w8
  _BYTE *v57; // x10
  unsigned int v58; // w10
  _BYTE *v59; // x11
  unsigned __int8 *v60; // x11
  int v61; // w13
  char v62; // w11
  __int64 v63; // x19
  _DWORD *v64; // x0
  __int128 v65; // q0
  int v66; // w8
  char v67; // w8
  unsigned __int64 v68; // x14
  int v69; // w15
  __int64 v70; // x15
  int v71; // w16
  __int64 v72; // x15
  unsigned __int64 v73; // x16
  int v74; // w17
  unsigned __int64 v75; // x8
  __int64 v76; // x12
  int v77; // w13
  unsigned __int64 v78; // x13
  __int64 v79; // x12
  _BYTE *v80; // x13
  unsigned int v81; // w14
  __int64 v82; // x24
  char v83; // w22
  unsigned int v84; // w8
  unsigned __int64 v85; // x11
  unsigned __int64 v86; // x10
  unsigned __int64 v87; // x12
  __int64 v88; // x13
  _BYTE *v89; // x14
  char v90; // w15
  unsigned __int64 v91; // x9
  _BYTE *v92; // x11
  int v93; // w10
  __int64 v94; // x21
  int v95; // w27
  int v96; // w28
  __int64 i; // x19
  __int64 v98; // x10
  int v99; // w8
  __int64 v101; // x9
  __int128 *v102; // x10
  _DWORD *v103; // x23
  __int128 v104; // q0
  int v105; // w8
  __int64 result; // x0
  unsigned int v107; // w23
  _BYTE *v108; // x8
  unsigned int v109; // w9
  __int64 v110; // x24
  int v111; // w8
  __int64 v112; // x9
  unsigned int v113; // w8
  __int64 v114; // x10
  int v115; // w11
  unsigned __int64 v116; // x10
  unsigned __int64 v117; // x9
  _BYTE *v118; // x12
  unsigned __int64 v119; // x13
  unsigned __int64 v120; // x8
  _BYTE *v121; // x9
  unsigned int v122; // w8
  _BYTE *v123; // x9
  int v124; // w8
  unsigned int v125; // w9
  unsigned int v126; // w27
  unsigned __int64 v127; // x12
  unsigned __int64 v128; // x11
  int *v129; // x14
  unsigned __int64 v130; // x15
  int v131; // w17
  unsigned __int64 v132; // x10
  _DWORD *v133; // x11
  unsigned int v134; // w22
  unsigned __int64 v135; // x11
  int v136; // w9
  __int64 v137; // x10
  int *v138; // x13
  __int64 v139; // x14
  int v140; // w16
  int v141; // w11
  _DWORD *v142; // x10
  unsigned int v143; // w8
  _BYTE *v144; // x11
  __int64 v145; // x12
  unsigned __int64 v146; // x8
  __int64 v147; // x9
  __int64 v148; // x23
  _DWORD *v149; // x24
  unsigned int v150; // w9
  __int64 v151; // x25
  unsigned __int64 v152; // x27
  unsigned int *v153; // x21
  unsigned int v154; // w8
  unsigned int v155; // w9
  __int64 v156; // x8
  unsigned int v157; // w10
  int v158; // w13
  __int64 v159; // x13
  _DWORD *v160; // x14
  __int64 v161; // [xsp+10h] [xbp-C0h]
  unsigned int v162; // [xsp+1Ch] [xbp-B4h]
  unsigned int *v163; // [xsp+28h] [xbp-A8h]
  unsigned int v165[2]; // [xsp+38h] [xbp-98h] BYREF
  __int128 v166; // [xsp+40h] [xbp-90h]
  int v167; // [xsp+50h] [xbp-80h]
  unsigned int v168[3]; // [xsp+54h] [xbp-7Ch] BYREF
  __int128 v169; // [xsp+60h] [xbp-70h]
  int v170; // [xsp+70h] [xbp-60h]

  v6 = *(a1 + 1064);
  v7 = *(a3 + 168);
  v10 = *v6;
  if ( *(*v6 + 16LL) == 1 || a4 + 3 > a5 || !v6[22] )
    goto LABEL_2;
  v15 = *(v10 + 20);
  if ( v15 == 1 )
  {
    if ( *(v7 + 20LL * (a4 + 2) + 18) == 6 )
      goto LABEL_18;
LABEL_2:
    if ( *(v10 + 20) == 3 && *(v7 + 20LL * a4 + 18) == 15 )
    {
      v11 = a4 + 1;
      while ( 1 )
      {
        v12 = v11;
        if ( v11 >= a5 )
          break;
        v13 = 1;
        if ( (*(v7 + 20LL * v11 + 12) & 0x20) == 0 )
        {
          ++v11;
          if ( ((1 << *(v7 + 20LL * v12 + 18)) & 0x60) != 0 )
            continue;
        }
        goto LABEL_44;
      }
      v13 = 1;
      goto LABEL_44;
    }
    v13 = 0;
    v12 = a4;
    v14 = a5;
    goto LABEL_45;
  }
  if ( v15 )
    goto LABEL_2;
  v16 = a4 + 2;
  if ( (*(v7 + 20LL * v16 + 12) & 0x20) == 0 && ((1 << *(v7 + 20 * v16 + 18)) & 0x60) != 0 )
    goto LABEL_2;
LABEL_18:
  v168[0] = *(v7 + 20LL * a4);
  v168[1] = *(v7 + 20LL * (a4 + 1));
  if ( v15 == 1 )
    v17 = *(v7 + 20LL * (a4 + 2));
  else
    v17 = 0;
  v168[2] = v17;
  if ( v6[6] )
  {
    v18 = 0;
    v19 = 0;
    while ( 1 )
    {
      v20 = v6;
      if ( hb_ot_layout_lookup_would_substitute_fast(a2, *(*(v6 + 2) + v18), v168, 2, *(v6 + 28)) )
        goto LABEL_37;
      v21 = v20[6];
      ++v19;
      v18 += 8;
      v6 = v20;
      if ( v19 >= v21 )
      {
        v15 = *(*v20 + 20LL);
        goto LABEL_28;
      }
    }
  }
  LODWORD(v21) = 0;
LABEL_28:
  v22 = v15 == 1;
  v13 = 0;
  if ( v22 )
  {
    v12 = a4;
    v14 = a5;
    if ( v21 )
    {
      v23 = 0;
      v24 = 0;
      while ( 1 )
      {
        v20 = v6;
        if ( hb_ot_layout_lookup_would_substitute_fast(a2, *(*(v6 + 2) + v23), v168, 3, *(v6 + 28)) )
          break;
        ++v24;
        v23 += 8;
        v6 = v20;
        if ( v24 >= v20[6] )
        {
          v13 = 0;
          goto LABEL_35;
        }
      }
LABEL_37:
      v12 = a4 + 2;
      v6 = v20;
      if ( a4 + 2 >= a5 )
      {
LABEL_42:
        v13 = 1;
      }
      else
      {
        v25 = (v7 + 20LL * v12 + 18);
        v13 = 1;
        while ( (*(v25 - 6) & 0x20) == 0 && ((1 << *v25) & 0x60) != 0 )
        {
          ++v12;
          v25 += 20;
          if ( a5 == v12 )
            goto LABEL_42;
        }
      }
      v10 = *v20;
LABEL_44:
      v14 = a4;
      goto LABEL_45;
    }
  }
  else
  {
LABEL_35:
    v12 = a4;
    v14 = a5;
  }
  v10 = *v6;
LABEL_45:
  v26 = *(v10 + 12);
  if ( !v26 )
  {
    v14 = a4;
    if ( a4 + 1 >= a5 )
      goto LABEL_86;
    v32 = a5 - 1;
    v33 = (v7 + 20LL * (a4 + 1) + 19);
    if ( (*(v7 + 20LL * (a4 + 1) + 12) & 0x20) == 0 )
      goto LABEL_65;
    while ( 1 )
    {
      do
      {
        --v32;
        v33 += 20;
        if ( a4 == v32 )
        {
          v14 = a4;
          goto LABEL_86;
        }
      }
      while ( (*(v33 - 7) & 0x20) != 0 );
LABEL_65:
      if ( ((1 << *(v33 - 1)) & 0x31806) != 0 )
        *v33 = 8;
    }
  }
  if ( v26 == 1 )
  {
    if ( !v13 )
      v14 = v12;
    if ( v12 < a5 )
    {
      v34 = (v7 + 20LL * v12 + 18);
      v35 = v12;
      if ( (*(v7 + 20LL * v12 + 12) & 0x20) != 0 )
        goto LABEL_73;
LABEL_75:
      if ( ((1 << *v34) & 0x31806) != 0 )
      {
        if ( v35 <= v12 || *(v7 + 20LL * (v35 - 1) + 18) != 6 )
        {
          v14 = v35;
          goto LABEL_73;
        }
      }
      else
      {
LABEL_73:
        while ( 1 )
        {
          ++v35;
          v34 += 20;
          if ( a5 == v35 )
            break;
          if ( (*(v34 - 6) & 0x20) == 0 )
            goto LABEL_75;
        }
      }
    }
    if ( v14 + 1 >= a5 )
      goto LABEL_86;
    v36 = a5 - 1;
    v37 = (v7 + 20LL * (v14 + 1) + 19);
    if ( (*(v7 + 20LL * (v14 + 1) + 12) & 0x20) == 0 )
      goto LABEL_82;
    while ( 1 )
    {
      do
      {
        --v36;
        v37 += 20;
        if ( v14 == v36 )
          goto LABEL_86;
      }
      while ( (*(v37 - 7) & 0x20) != 0 );
LABEL_82:
      if ( ((1 << *(v37 - 1)) & 0x31806) != 0 )
        *v37 = 8;
    }
  }
  if ( v26 != 2 )
    goto LABEL_86;
  v27 = 0;
  v28 = (v7 + 20LL * (a5 - 1) + 19);
  v29 = a5;
  while ( 1 )
  {
    v30 = v29--;
    if ( (*(v28 - 7) & 0x20) == 0 && ((1 << *(v28 - 1)) & 0x31806) != 0 )
      break;
    if ( v29 > a4 && *(v28 - 1) == 6 && *(v7 + 20LL * (v30 - 2) + 18) == 4 )
      goto LABEL_86;
LABEL_50:
    v28 -= 20;
    if ( v29 <= v12 )
      goto LABEL_86;
  }
  v31 = *v28;
  if ( v31 == 8 || v31 == 11 && (v27 & 1) == 0 )
  {
    v27 |= v31 == 8;
    v14 = v29;
    goto LABEL_50;
  }
  v14 = v29;
LABEL_86:
  v38 = v12 - v14 < 3;
  if ( v14 > a4 )
  {
    v39 = v14 - a4;
    if ( v39 <= 1 )
    {
      v40 = a4;
      goto LABEL_96;
    }
    v40 = (v39 & 0xFFFFFFFFFFFFFFFELL) + a4;
    v41 = (v7 + 20LL * a4 + 19);
    v42 = v39 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      v43 = *v41;
      v44 = v41[20];
      if ( v43 >= 3 )
        LOBYTE(v43) = 3;
      if ( v44 >= 3 )
        LOBYTE(v44) = 3;
      *v41 = v43;
      v42 -= 2LL;
      v41[20] = v44;
      v41 += 40;
    }
    while ( v42 );
    if ( v39 != (v39 & 0xFFFFFFFFFFFFFFFELL) )
    {
LABEL_96:
      v45 = v14 - v40;
      v46 = (v7 + 20 * v40 + 19);
      do
      {
        v47 = *v46;
        if ( v47 >= 3 )
          LOBYTE(v47) = 3;
        --v45;
        *v46 = v47;
        v46 += 20;
      }
      while ( v45 );
    }
  }
  v48 = v13 & (v14 == a4) & v38;
  if ( v14 < a5 )
    *(v7 + 20LL * v14 + 19) = 4;
  v49 = v14 + 1;
  v50 = v13 ^ v48;
  if ( v14 + 1 < a5 )
  {
    v51 = v14 + 2;
    v52 = a5 - v14 - 2;
    v53 = (v7 + 20LL * v49 + 18);
    while ( *v53 != 7 )
    {
      --v52;
      ++v51;
      v53 += 20;
      if ( v52 == -1 )
        goto LABEL_113;
    }
    if ( v51 < a5 )
    {
      v54 = v51;
      v55 = (v7 + 20LL * v51 + 18);
      if ( (*(v55 - 6) & 0x20) == 0 )
        goto LABEL_111;
      while ( 1 )
      {
        ++v54;
        --v52;
        v55 += 20;
        if ( !v52 )
          break;
        if ( (*(v55 - 6) & 0x20) == 0 )
        {
LABEL_111:
          if ( ((1 << *v55) & 0x31806) != 0 )
          {
            *(v7 + 20LL * v54 + 19) = 13;
            break;
          }
        }
      }
    }
  }
LABEL_113:
  if ( v50 )
    *(v7 + 20LL * a4 + 19) = 1;
  v163 = v6;
  if ( *(v6 + 8) && v49 < a5 )
  {
    v56 = v14 + 1;
    v57 = (v7 + 20LL * v49 + 18);
    while ( *v57 != 4 )
    {
      ++v56;
      v57 += 20;
      if ( a5 == v56 )
        goto LABEL_138;
    }
    v58 = a5 - 1;
    if ( a5 - 1 <= v56 )
    {
LABEL_133:
      v62 = 1;
    }
    else
    {
      if ( *(a3 + 116) == 1298954605 )
      {
        v59 = (v7 + 20LL * v58 + 18);
        if ( (*(v7 + 20LL * v58 + 12) & 0x20) == 0 )
          goto LABEL_126;
        while ( 1 )
        {
          --v58;
          v59 -= 20;
          if ( v58 <= v56 )
            goto LABEL_133;
          if ( (*(v59 - 6) & 0x20) == 0 )
          {
LABEL_126:
            if ( ((1 << *v59) & 0x31806) != 0 )
              goto LABEL_134;
          }
        }
      }
      v60 = (v7 + 20LL * v58 + 18);
      while ( 1 )
      {
        v61 = *v60;
        if ( (*(v60 - 6) & 0x20) == 0 && ((1 << v61) & 0x31806) != 0 )
          break;
        if ( v61 == 4 )
          break;
        --v58;
        v60 -= 20;
        if ( v58 <= v56 )
          goto LABEL_133;
      }
LABEL_134:
      v62 = 0;
    }
    v63 = v7 + 20LL * v58;
    if ( *(v63 + 18) != 4 && (v62 & 1) == 0 )
    {
      v64 = (v7 + 20LL * v56);
      v65 = *v64;
      v167 = v64[4];
      v166 = v65;
      __memmove(v64, (v7 + 20LL * (v56 + 1)), 20LL * (v58 - v56));
      v66 = v167;
      v6 = v163;
      *v63 = v166;
      *(v63 + 16) = v66;
    }
  }
LABEL_138:
  if ( a5 > a4 )
  {
    v67 = 0;
    v68 = a4;
    do
    {
      v70 = v7 + 20 * v68;
      v71 = *(v70 + 18);
      v72 = v70 + 16;
      if ( ((1 << v71) & 0x26078) != 0 )
      {
        *(v72 + 3) = v67;
        if ( v67 == 2 && v71 == 4 )
        {
          v73 = v68;
          while ( v73 > a4 )
          {
            v74 = *(v7 + 20LL * --v73 + 19);
            if ( v74 != 2 )
            {
              *(v72 + 3) = v74;
              break;
            }
          }
        }
      }
      else
      {
        v69 = *(v72 + 3);
        if ( v69 != 14 )
          v67 = v69;
      }
      ++v68;
    }
    while ( v68 != a5 );
  }
  if ( v49 < a5 )
  {
    v75 = v49;
    do
    {
      v76 = v7 + 20 * v75;
      v77 = *(v76 + 18);
      if ( (*(v76 + 12) & 0x20) != 0 || ((1 << v77) & 0x31806) == 0 )
      {
        if ( v77 == 7 )
          v14 = v75;
      }
      else
      {
        v78 = v14 + 1;
        if ( v75 > v78 )
        {
          v79 = v76 + 16;
          v80 = (v7 + 19 + 20 * v78);
          v81 = v14 + 2;
          do
          {
            if ( *v80 <= 0xDu )
              *v80 = *(v79 + 3);
            v22 = v75 == v81++;
            v80 += 20;
          }
          while ( !v22 );
        }
        v14 = v75;
      }
      ++v75;
    }
    while ( v75 != a5 );
  }
  v82 = v7 + 20LL * a4;
  v83 = *(v82 + 15);
  v84 = a5 - a4;
  if ( a5 > a4 )
  {
    v85 = a5 - a4;
    v86 = a4;
    if ( v85 <= 1 )
      goto LABEL_168;
    v87 = v85 & 0xFFFFFFFFFFFFFFFELL;
    v88 = 0;
    v86 = (v85 & 0xFFFFFFFFFFFFFFFELL) + a4;
    v89 = (v7 + 20LL * a4 + 35);
    do
    {
      v90 = v88 + 1;
      *(v89 - 20) = v88;
      v88 += 2;
      *v89 = v90;
      v89 += 40;
    }
    while ( v87 != v88 );
    if ( v85 != v87 )
    {
LABEL_168:
      v91 = a5 - v86;
      v92 = (v7 + 20 * v86 + 15);
      v93 = v86 - a4;
      do
      {
        *v92 = v93;
        v92 += 20;
        --v91;
        ++v93;
      }
      while ( v91 );
    }
  }
  v161 = a3;
  v162 = a5;
  if ( v84 >= 2 )
  {
    v94 = v84;
    v95 = -2;
    v96 = 0;
    for ( i = 1; i != v94; ++i )
    {
      v98 = 0;
      do
      {
        v99 = v98;
        if ( !(i + v98) )
          break;
      }
      while ( *(v82 + 20LL * (v96 + v98--) + 19) > *(v82 + 20 * i + 19) );
      v101 = (i + v99);
      if ( i != v101 )
      {
        v102 = (v82 + 20 * i);
        v103 = (v82 + 20 * v101);
        v104 = *v102;
        v170 = *(v102 + 4);
        v169 = v104;
        __memmove((v82 + 20LL * (v99 - v95)), v103, 20LL * -v99);
        v6 = v163;
        v105 = v170;
        *v103 = v169;
        v103[4] = v105;
      }
      --v95;
      ++v96;
    }
  }
  result = v161;
  v107 = a5;
  if ( a5 > a4 )
  {
    v108 = (v7 + 20LL * a4 + 19);
    v107 = a4;
    while ( *v108 != 4 )
    {
      ++v107;
      v108 += 20;
      if ( a5 == v107 )
      {
        v107 = a5;
        break;
      }
    }
  }
  v109 = a5 - v107;
  if ( *(v6 + 8) || v109 > 0x7F )
  {
    if ( v109 >= 2 )
    {
      hb_buffer_t::merge_clusters_impl(v161, v107, a5);
      v6 = v163;
      result = v161;
    }
  }
  else if ( v107 < a5 )
  {
    v110 = v107;
    do
    {
      v111 = *(v7 + 20 * v110 + 15);
      if ( v111 != 255 )
      {
        v112 = v111 + a4;
        v113 = v110;
        if ( v110 != v112 )
        {
          v113 = v110;
          do
          {
            v114 = v7 + 20LL * v112;
            v115 = *(v114 + 15);
            if ( v113 <= v112 )
              v113 = v112;
            *(v114 + 15) = -1;
            v112 = v115 + a4;
          }
          while ( v110 != v112 );
        }
        if ( v110 != v113 && v113 + 1 - v110 >= 2 )
        {
          hb_buffer_t::merge_clusters_impl(v161, v110, v113 + 1);
          v6 = v163;
          result = v161;
        }
      }
      ++v110;
    }
    while ( v110 != a5 );
  }
  if ( a5 > a4 )
  {
    v116 = a5 - a4;
    v117 = a4;
    if ( v116 <= 1 )
      goto LABEL_204;
    v117 = (v116 & 0xFFFFFFFFFFFFFFFELL) + a4;
    v118 = (v7 + 20LL * a4 + 35);
    v119 = v116 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      *(v118 - 20) = v83;
      *v118 = v83;
      v118 += 40;
      v119 -= 2LL;
    }
    while ( v119 );
    if ( v116 != (v116 & 0xFFFFFFFFFFFFFFFELL) )
    {
LABEL_204:
      v120 = a5 - v117;
      v121 = (v7 + 20 * v117 + 15);
      do
      {
        --v120;
        *v121 = v83;
        v121 += 20;
      }
      while ( v120 );
    }
    v122 = a5 - a4;
    if ( a5 > a4 )
    {
      v123 = (v7 + 20LL * a4 + 19);
      do
      {
        if ( *v123 != 1 )
          break;
        --v122;
        *(v123 - 15) |= v6[22];
        v123 += 20;
      }
      while ( v122 );
    }
  }
  v124 = *(v6 + 8);
  v125 = v6[27];
  if ( *(v6 + 8) )
  {
    v126 = a5 - v107;
    if ( v107 <= a4 )
      goto LABEL_222;
LABEL_215:
    v127 = v107 - a4;
    if ( v127 <= 2 )
    {
      v128 = a4;
      goto LABEL_220;
    }
    v128 = (v127 & 0xFFFFFFFFFFFFFFFELL) + a4;
    v129 = (v7 + 20LL * a4 + 24);
    v130 = v127 & 0xFFFFFFFFFFFFFFFELL;
    do
    {
      v130 -= 2LL;
      v131 = *v129 | v125;
      *(v129 - 5) |= v125;
      *v129 = v131;
      v129 += 10;
    }
    while ( v130 );
    if ( v127 != (v127 & 0xFFFFFFFFFFFFFFFELL) )
    {
LABEL_220:
      v132 = v107 - v128;
      v133 = (v7 + 20 * v128 + 4);
      do
      {
        --v132;
        *v133 |= v125;
        v133 += 5;
      }
      while ( v132 );
    }
  }
  else
  {
    v126 = a5 - v107;
    if ( *(*v6 + 24LL) )
    {
      if ( v107 <= a4 )
        goto LABEL_222;
      goto LABEL_215;
    }
    v125 |= v6[25];
    if ( v107 > a4 )
      goto LABEL_215;
  }
LABEL_222:
  v134 = v107 + 1;
  if ( v107 + 1 < a5 )
  {
    v135 = v126 - 2 + 1LL;
    v136 = v6[26] | v6[25] | v6[28];
    if ( v135 <= 2 )
    {
      v137 = v134;
      goto LABEL_228;
    }
    v137 = (v135 & 0x1FFFFFFFELL) + v134;
    v138 = (v7 + 20LL * v134 + 24);
    v139 = v135 & 0x1FFFFFFFELL;
    do
    {
      v139 -= 2;
      v140 = v136 | *v138;
      *(v138 - 5) |= v136;
      *v138 = v140;
      v138 += 10;
    }
    while ( v139 );
    if ( v135 != (v135 & 0x1FFFFFFFELL) )
    {
LABEL_228:
      v141 = a5 - v137;
      v142 = (v7 + 20 * v137 + 4);
      do
      {
        --v141;
        *v142 |= v136;
        v142 += 5;
      }
      while ( v141 );
    }
  }
  if ( v124 && *(result + 116) == 1147500129 && a4 + 1 < v107 )
  {
    v143 = a4 + 2;
    v144 = (v7 + 20LL * (a4 + 1) + 18);
    do
    {
      v145 = v143 - 2;
      if ( *(v7 + 20LL * v145 + 18) == 16 && *v144 == 4 && (v143 == v107 || *(v7 + 20LL * v143 + 18) != 6) )
      {
        *(v7 + 20 * v145 + 4) |= v6[25];
        *(v144 - 14) |= v6[25];
      }
      ++v143;
      v144 += 20;
    }
    while ( v143 - v107 != 1 );
  }
  if ( v107 + 2 < a5 && v6[24] )
  {
    LODWORD(v146) = v6[10];
    v147 = v107 + 3;
    v148 = ~v147 + a5;
    v149 = (v7 + 20LL * v147 + 24);
    while ( 1 )
    {
      v165[0] = *(v7 + 20LL * v134);
      v165[1] = *(v7 + 20LL * (v134 + 1));
      if ( v146 )
        break;
LABEL_244:
      v150 = v134 + 2;
      --v148;
      v149 += 5;
      ++v134;
      if ( v150 >= v162 )
        goto LABEL_254;
    }
    v151 = 0;
    v152 = 0;
    while ( 1 )
    {
      v153 = v6;
      result = hb_ot_layout_lookup_would_substitute_fast(a2, *(*(v6 + 4) + v151), v165, 2, *(v6 + 44));
      if ( result )
        break;
      v146 = v153[10];
      ++v152;
      v151 += 8;
      v6 = v153;
      if ( v152 >= v146 )
        goto LABEL_244;
    }
    v6 = v153;
    *(v7 + 20LL * v134 + 4) |= v153[24];
    *(v7 + 20LL * (v134 + 1) + 4) |= v153[24];
    v154 = v153[31];
    if ( v154 )
    {
      v155 = v134 + 2;
      if ( v134 + 2 < v162 )
      {
        *(v7 + 20LL * v155 + 4) |= v154;
        if ( v155 + 1LL != v162 )
        {
          do
          {
            --v148;
            *v149 |= v153[31];
            v149 += 5;
          }
          while ( v148 );
        }
      }
    }
  }
LABEL_254:
  LODWORD(v156) = a4 + 1;
  if ( a4 + 1 < v162 )
  {
    v156 = v156;
    v157 = a4 - 1;
    do
    {
      if ( (*(v7 + 20 * v156 + 12) & 0x20) == 0 )
      {
        v158 = *(v7 + 20 * v156 + 18);
        if ( ((1 << v158) & 0x60) != 0 && v158 == 5 )
        {
          v159 = (v156 - 1);
          *(v7 + 20LL * v159 + 4) &= ~v6[27];
          if ( v159 > a4 )
          {
            v160 = (v7 + 4 + 20LL * v157);
            do
            {
              if ( (*(v7 + 20 * v159 + 12) & 0x20) == 0 && ((1 << *(v7 + 20 * v159 + 18)) & 0x31806) != 0 )
                break;
              v159 = (v159 - 1);
              *v160 &= ~v6[27];
              v160 -= 5;
            }
            while ( v159 > a4 );
          }
        }
      }
      ++v156;
      ++v157;
    }
    while ( v156 != v162 );
  }
  return result;
}
