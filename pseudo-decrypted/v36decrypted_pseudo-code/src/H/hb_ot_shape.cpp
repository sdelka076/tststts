//
// Group: hb_ot_shape
// Total functions: 1
//

//----- (000000000060D22C) ----------------------------------------------------
__int64 __fastcall _hb_ot_shape(__int64 a1, _QWORD *a2, int32x2_t *a3, __int64 a4, int a5)
{
  unsigned int v5; // w8
  __int64 v6; // x21
  __int64 v7; // x24
  unsigned int v10; // w8
  __int64 v11; // x22
  unsigned int *v12; // x25
  unsigned __int32 v13; // w8
  __int64 v14; // x8
  int v15; // w9
  __int128 v16; // q0
  __int64 v17; // x8
  unsigned __int32 v18; // w9
  __int64 v19; // x25
  unsigned int v20; // w1
  __int64 v21; // x26
  _WORD *v22; // x28
  unsigned __int32 v23; // w22
  __int64 v24; // x25
  unsigned int v25; // w26
  __int64 v26; // x27
  _WORD *v27; // x23
  void (__fastcall *v28)(__int64, int32x2_t *, _QWORD *); // x8
  __int64 v29; // x27
  int v30; // w8
  unsigned __int64 v31; // x9
  __int64 v32; // x10
  _DWORD *v33; // x11
  __int64 v34; // x12
  __int64 v35; // x11
  _DWORD *v36; // x9
  unsigned __int64 v37; // x25
  int v38; // w23
  unsigned int *v39; // x28
  unsigned int v40; // w0
  unsigned int v41; // w26
  long double v42; // q0
  unsigned int v43; // w8
  unsigned __int64 v44; // x9
  unsigned int v45; // w15
  unsigned __int64 v46; // x12
  unsigned __int64 v47; // x13
  __int64 v48; // x17
  unsigned int v49; // w1
  __int64 v50; // x16
  unsigned int v51; // w3
  unsigned int v52; // w2
  int v53; // w1
  bool v54; // zf
  _WORD *v55; // x1
  unsigned int v56; // w16
  int v57; // w1
  __int64 v58; // x4
  unsigned __int64 v59; // x5
  int v60; // w3
  unsigned __int64 v61; // x7
  int *v62; // x2
  int v63; // w23
  __int64 v64; // x2
  _DWORD *v65; // x4
  unsigned __int64 v66; // x0
  int v67; // w15
  __int64 v68; // x2
  int *v69; // x2
  __int64 v70; // x3
  int v71; // w5
  int v72; // w0
  _DWORD *v73; // x17
  void (__fastcall *v74)(__int64, int32x2_t *, _QWORD *, long double); // x8
  unsigned int *v75; // x25
  int v76; // w2
  int v77; // w8
  _DWORD *v78; // x0
  __int64 v79; // x8
  unsigned __int64 v80; // x9
  __int64 v81; // x10
  _DWORD *v82; // x11
  __int64 v83; // x12
  int v84; // w14
  __int64 v85; // x8
  _DWORD *v86; // x9
  __int64 v87; // x24
  unsigned int *v88; // x25
  unsigned __int64 v89; // x26
  unsigned int *v90; // x22
  _DWORD *v91; // x27
  __int64 v92; // x28
  unsigned int v93; // t1
  int *v94; // x26
  unsigned int v95; // t1
  int v96; // w10
  int *v97; // x26
  unsigned int v98; // t1
  int v99; // w10
  __int64 v100; // x22
  _BOOL4 has_positioning; // w0
  __int64 v102; // x8
  bool v103; // w24
  __int64 v104; // x9
  __int64 v105; // x8
  __int64 v106; // x9
  __int64 v107; // x10
  unsigned __int64 *v108; // x11
  int32x2_t v109; // d0
  int32x2_t v110; // d1
  unsigned int *v111; // x25
  unsigned __int64 v112; // x26
  bool has_func; // w0
  int *v114; // x27
  unsigned int *v115; // x28
  __int64 v116; // x24
  unsigned int v117; // t1
  int v118; // w10
  bool v119; // w0
  char v120; // w23
  int *v121; // x23
  unsigned int v122; // t1
  int v123; // w10
  __int64 v124; // x9
  __int64 v125; // x8
  __int64 v126; // x9
  __int64 v127; // x10
  unsigned __int64 *v128; // x11
  int32x2_t v129; // d0
  int32x2_t v130; // d1
  __int64 v131; // x8
  _QWORD *v132; // x9
  _BYTE *v133; // x10
  unsigned __int64 v134; // x22
  unsigned __int64 v135; // x23
  unsigned __int64 v136; // x25
  __int64 v137; // x24
  _BYTE *v138; // x8
  unsigned __int64 v139; // x8
  _BYTE *v140; // x9
  unsigned __int64 v141; // x1
  unsigned __int32 v142; // w8
  unsigned __int64 v143; // x27
  unsigned __int64 v144; // x9
  unsigned int v145; // w9
  unsigned __int32 v146; // w10
  unsigned int v147; // w11
  unsigned __int64 v148; // x12
  unsigned int *v149; // x12
  int v150; // t1
  __int128 v151; // q0
  __int64 v152; // x10
  unsigned __int64 v153; // x12
  unsigned __int64 v154; // x11
  __int128 v155; // q0
  unsigned __int64 v156; // x10
  void (__fastcall *v157)(__int64, int32x2_t *, _QWORD *); // x8
  __int64 v160; // [xsp+10h] [xbp-C0h]
  bool v161; // [xsp+10h] [xbp-C0h]
  unsigned __int32 v162; // [xsp+18h] [xbp-B8h]
  int v163; // [xsp+1Ch] [xbp-B4h] BYREF
  __int64 v164; // [xsp+20h] [xbp-B0h] BYREF
  __int64 v165; // [xsp+28h] [xbp-A8h] BYREF
  __int64 v166; // [xsp+30h] [xbp-A0h] BYREF
  __int64 v167; // [xsp+38h] [xbp-98h] BYREF
  __int128 v168; // [xsp+40h] [xbp-90h] BYREF
  int v169; // [xsp+50h] [xbp-80h]
  _BYTE v170[20]; // [xsp+60h] [xbp-70h] BYREF
  int v171; // [xsp+74h] [xbp-5Ch] BYREF
  int key; // [xsp+78h] [xbp-58h] BYREF
  int v173; // [xsp+7Ch] [xbp-54h] BYREF

  v5 = a3[19].n64_u32[0];
  v6 = *(a1 + 160);
  LODWORD(v7) = a5;
  v160 = a2[12];
  a3[12].n64_u32[1] = 0;
  if ( v5 <= 0x7FFFFFE )
  {
    v10 = 32 * v5;
    if ( v10 <= 0x2000 )
      v10 = 0x2000;
    a3[13].n64_u32[0] = v10;
  }
  v162 = a3[14].n64_u32[0];
  hb_buffer_t::clear_output(a3);
  v11 = a3[19].n64_u32[0];
  if ( v11 )
  {
    v12 = a3[21].n64_u64[0];
    do
    {
      _hb_glyph_info_set_unicode_props(v12, a3);
      --v11;
      v12 += 5;
    }
    while ( v11 );
  }
  if ( (a3[11].n64_u8[0] & 1) != 0 && !a3[29].n64_u32[1] && (*(a3[21].n64_u64[0] + 16) & 0x1F) == 0xC )
  {
    v171 = 0;
    if ( (*(a2[15] + 328LL))(a2, a2[16], 9676, &v171, *(a2[15] + 104LL)) )
    {
      *&v170[4] = 0u;
      *v170 = 9676;
      _hb_glyph_info_set_unicode_props(v170, a3);
      hb_buffer_t::clear_output(a3);
      a3[18].n64_u32[1] = 0;
      v168 = *v170;
      v169 = *&v170[16];
      *(&v168 + 4) = *(a3[21].n64_u64[0] + 4);
      hb_buffer_t::output_info(a3, &v168);
      v13 = a3[18].n64_u32[1];
      while ( v13 < a3[19].n64_u32[0] )
      {
        if ( a3[18].n64_u8[0] )
          break;
        if ( a3[18].n64_u8[1] )
        {
          if ( a3[22].n64_u64[0] != a3[21].n64_u64[0] || (v18 = v13, a3[19].n64_u32[1] != v13) )
          {
            if ( (hb_buffer_t::make_room_for(a3, 1, 1) & 1) == 0 )
            {
              v13 = a3[18].n64_u32[1];
              continue;
            }
            v14 = a3[21].n64_u64[0] + 20LL * a3[18].n64_u32[1];
            v15 = *(v14 + 16);
            v16 = *v14;
            v17 = a3[22].n64_u64[0] + 20LL * a3[19].n64_u32[1];
            *(v17 + 16) = v15;
            *v17 = v16;
            v18 = a3[19].n64_u32[1];
            v13 = a3[18].n64_u32[1];
          }
          a3[19].n64_u32[1] = v18 + 1;
        }
        a3[18].n64_u32[1] = ++v13;
      }
      hb_buffer_t::swap_buffers(a3);
    }
  }
  if ( (a3[12].n64_u8[4] & 1) != 0 && !a3[11].n64_u32[1] )
  {
    v19 = a3[19].n64_u32[0];
    if ( v19 < 2 )
    {
      v20 = 0;
    }
    else
    {
      v20 = 0;
      v21 = 1;
      v22 = (a3[21].n64_u64[0] + 36);
      do
      {
        if ( ((1 << *v22) & 0x1C00) == 0 && ((*v22 & 0x1F) != 1 || (*v22 & 0x300) == 0) )
        {
          if ( v21 - v20 > 1 )
            hb_buffer_t::merge_clusters_impl(a3, v20, v21);
          v20 = v21;
        }
        ++v21;
        v22 += 10;
      }
      while ( v19 != v21 );
    }
    if ( v19 - v20 >= 2 )
      hb_buffer_t::merge_clusters_impl(a3, v20, v19);
  }
  v23 = a3[14].n64_u32[0];
  if ( (v23 & 0xFFFFFFFE) == 4 )
  {
    if ( v23 == _hb_script_get_horizontal_direction(a3[14].n64_i32[1]) )
      goto LABEL_58;
  }
  else if ( v23 == 6 || (v23 & 0xFFFFFFFE) != 6 )
  {
    goto LABEL_58;
  }
  v24 = a3[19].n64_u32[0];
  if ( v24 < 2 )
  {
    v25 = 0;
  }
  else
  {
    v25 = 0;
    v26 = 1;
    v27 = (a3[21].n64_u64[0] + 36);
    do
    {
      if ( ((1 << *v27) & 0x1C00) == 0 )
      {
        if ( v26 - v25 >= 2 && a3[11].n64_u32[1] == 1 )
          hb_buffer_t::merge_clusters_impl(a3, v25, v26);
        hb_buffer_t::reverse_range(a3, v25, v26);
        v25 = v26;
      }
      ++v26;
      v27 += 10;
    }
    while ( v24 != v26 );
  }
  if ( v24 - v25 >= 2 && a3[11].n64_u32[1] == 1 )
    hb_buffer_t::merge_clusters_impl(a3, v25, v24);
  hb_buffer_t::reverse_range(a3, v25, v24);
  hb_buffer_t::reverse(a3);
  a3[14].n64_u32[0] ^= 1u;
LABEL_58:
  v28 = *(*(v6 + 32) + 40LL);
  if ( v28 )
    v28(v6, a3, a2);
  v29 = a3[19].n64_u32[0];
  if ( v29 )
  {
    v30 = *(v6 + 52);
    v31 = a3[21].n64_u64[0];
    if ( v29 == 1 )
    {
      v32 = 0;
LABEL_66:
      v35 = v29 - v32;
      v36 = (v31 + 20 * v32 + 4);
      do
      {
        --v35;
        *v36 = v30;
        v36 += 5;
      }
      while ( v35 );
      goto LABEL_68;
    }
    v32 = v29 & 0xFFFFFFFE;
    v33 = (v31 + 24);
    v34 = v32;
    do
    {
      *(v33 - 5) = v30;
      *v33 = v30;
      v33 += 10;
      v34 -= 2;
    }
    while ( v34 );
    if ( v32 != v29 )
      goto LABEL_66;
  }
LABEL_68:
  if ( (v162 & 0xFFFFFFFD) != 4 && v29 )
  {
    v37 = a3[10].n64_u64[0];
    v38 = *(v6 + 1072);
    v39 = a3[21].n64_u64[0];
    do
    {
      v40 = (*(v37 + 120))(v37, *v39, *(v37 + 184));
      if ( v40 != *v39 && (v173 = 0, v41 = v40, (*(a2[15] + 328LL))(a2, a2[16], v40, &v173, *(a2[15] + 104LL))) )
        *v39 = v41;
      else
        v39[1] |= v38;
      --v29;
      v39 += 5;
    }
    while ( v29 );
  }
  *&v42 = _hb_ot_shape_normalize(v6, a3, a2);
  if ( (a3[12].n64_u8[4] & 1) != 0 && (*(v6 + 1092) & 1) != 0 )
  {
    v43 = a3[19].n64_u32[0];
    if ( v43 )
    {
      v44 = a3[21].n64_u64[0];
      v45 = 0;
      v46 = v44 + 24;
      v47 = v44 + 4;
      do
      {
        if ( *(v44 + 20LL * v45) != 8260 )
          goto LABEL_82;
        LODWORD(v48) = v45 + 1;
        v49 = v45;
        v50 = v45;
        do
        {
          v51 = v50;
          v52 = v49;
          if ( !v50 )
            break;
          v53 = *(v44 + 20LL * --v50 + 16) & 0x1F;
          v54 = v53 == 13;
          v49 = v52 - 1;
        }
        while ( v54 );
        if ( v48 >= v43 )
        {
          v56 = v45 + 1;
          if ( v45 <= v51 )
            goto LABEL_100;
        }
        else
        {
          v55 = (v44 + 16 + 20LL * v48);
          v56 = v45 + 1;
          do
          {
            if ( (*v55 & 0x1F) != 0xD )
              break;
            ++v56;
            v55 += 10;
          }
          while ( v43 != v56 );
          if ( v45 <= v51 )
          {
LABEL_100:
            v57 = *(v6 + 1076);
            goto LABEL_101;
          }
        }
        v57 = *(v6 + 1076);
        v58 = v51;
        v59 = v45 - v51;
        v60 = v57 | *(v6 + 1080);
        if ( v59 <= 2 )
          goto LABEL_96;
        v58 += v59 & 0xFFFFFFFFFFFFFFFELL;
        v61 = (v45 - v52) & 0xFFFFFFFFFFFFFFFELL;
        v62 = (v46 + 20LL * v52);
        do
        {
          v61 -= 2LL;
          v63 = v60 | *v62;
          *(v62 - 5) |= v60;
          *v62 = v63;
          v62 += 10;
        }
        while ( v61 );
        if ( v59 != (v59 & 0xFFFFFFFFFFFFFFFELL) )
        {
LABEL_96:
          v64 = v45 - v58;
          v65 = (v47 + 20 * v58);
          do
          {
            --v64;
            *v65 |= v60;
            v65 += 5;
          }
          while ( v64 );
        }
LABEL_101:
        *(v44 + 20LL * v45 + 4) |= v57;
        if ( v48 < v56 )
        {
          v66 = v56 - v45 - 2 + 1LL;
          v67 = *(v6 + 1084) | v57;
          v68 = v48;
          if ( v66 > 2 )
          {
            v48 = (v66 & 0x1FFFFFFFELL) + v48;
            v69 = (v46 + 20 * v68);
            v70 = v66 & 0x1FFFFFFFELL;
            do
            {
              v70 -= 2;
              v71 = v67 | *v69;
              *(v69 - 5) |= v67;
              *v69 = v71;
              v69 += 10;
            }
            while ( v70 );
            if ( v66 == (v66 & 0x1FFFFFFFELL) )
              goto LABEL_81;
          }
          else
          {
            v48 = v48;
          }
          v72 = v56 - v48;
          v73 = (v47 + 20 * v48);
          do
          {
            --v72;
            *v73 |= v67;
            v73 += 5;
          }
          while ( v72 );
        }
LABEL_81:
        v45 = v56 - 1;
LABEL_82:
        ++v45;
      }
      while ( v45 < v43 );
    }
  }
  v74 = *(*(v6 + 32) + 80LL);
  if ( v74 )
    v74(v6, a3, a2, v42);
  if ( v7 )
  {
    v7 = v7;
    v75 = (a4 + 12);
    if ( !*(a4 + 8) )
      goto LABEL_119;
LABEL_120:
    key = *(v75 - 3);
    v78 = __bsearch(&key, *(v6 + 64), *(v6 + 56), 0x24u, hb_ot_map_t::feature_map_t::cmp);
    if ( v78 )
    {
      v77 = v78[5];
      v76 = v78[6];
    }
    else
    {
      LOBYTE(v77) = 0;
      v76 = 0;
    }
    hb_buffer_t::set_masks(a3, *(v75 - 2) << v77, v76, *(v75 - 1), *v75);
    while ( 1 )
    {
      --v7;
      v75 += 4;
      if ( !v7 )
        break;
      if ( *(v75 - 1) )
        goto LABEL_120;
LABEL_119:
      if ( *v75 != -1 )
        goto LABEL_120;
    }
  }
  if ( !_hb_ot_layout_has_positioning(v160) )
    _hb_ot_shape_fallback_position_recategorize_marks(v6, a2, a3);
  v79 = a3[19].n64_u32[0];
  if ( v79 )
  {
    v80 = a3[21].n64_u64[0];
    if ( v79 < 3 )
    {
      v81 = 0;
LABEL_130:
      v85 = v79 - v81;
      v86 = (v80 + 20 * v81);
      do
      {
        --v85;
        *v86 = v86[3];
        v86 += 5;
      }
      while ( v85 );
      goto LABEL_132;
    }
    v81 = v79 & 0xFFFFFFFE;
    v82 = (v80 + 20);
    v83 = v81;
    do
    {
      v84 = v82[3];
      v83 -= 2;
      *(v82 - 5) = *(v82 - 2);
      *v82 = v84;
      v82 += 10;
    }
    while ( v83 );
    if ( v81 != v79 )
      goto LABEL_130;
  }
LABEL_132:
  a3[13].n64_u32[1] = 2;
  hb_ot_layout_substitute_start(a2, a3);
  hb_ot_map_t::substitute(v6 + 40, v6, a2, a3);
  hb_buffer_t::clear_positions(a3);
  v87 = a3[19].n64_u32[0];
  v88 = a3[21].n64_u64[0];
  v89 = a3[23].n64_u64[0];
  if ( (a3[14].n64_u32[0] & 0xFFFFFFFE) == 4 )
  {
    if ( !v87 )
    {
      hb_font_t::has_func(a2, 6u);
      if ( (a3[12].n64_u8[4] & 4) == 0 )
        goto LABEL_145;
      goto LABEL_144;
    }
    v90 = a3[21].n64_u64[0];
    v91 = a3[23].n64_u64[0];
    v92 = a3[19].n64_u32[0];
    do
    {
      v93 = *v90;
      v90 += 5;
      --v92;
      *v91 = (*(a2[15] + 344LL))(a2, a2[16], v93, *(a2[15] + 120LL));
      v91 += 5;
    }
    while ( v92 );
    if ( hb_font_t::has_func(a2, 6u) )
    {
      v94 = (v89 + 12);
      do
      {
        v95 = *v88;
        v88 += 5;
        v164 = 0;
        (*(a2[15] + 360LL))(a2, a2[16], v95, &v164 + 4, &v164, *(a2[15] + 136LL));
        v96 = *v94;
        --v87;
        *(v94 - 1) -= HIDWORD(v164);
        *v94 = v96 - v164;
        v94 += 5;
      }
      while ( v87 );
    }
  }
  else if ( v87 )
  {
    v97 = (v89 + 12);
    do
    {
      *(v97 - 2) = (*(a2[15] + 352LL))(a2, a2[16], *v88, *(a2[15] + 128LL));
      v98 = *v88;
      v88 += 5;
      v165 = 0;
      (*(a2[15] + 368LL))(a2, a2[16], v98, &v165 + 4, &v165, *(a2[15] + 144LL));
      v99 = *v97;
      --v87;
      *(v97 - 1) -= HIDWORD(v165);
      *v97 = v99 - v165;
      v97 += 5;
    }
    while ( v87 );
  }
  if ( (a3[12].n64_u8[4] & 4) != 0 )
LABEL_144:
    _hb_ot_shape_fallback_spaces(v6, a2, a3);
LABEL_145:
  hb_ot_layout_position_start(a2, a3);
  v100 = a3[19].n64_u32[0];
  has_positioning = _hb_ot_layout_has_positioning(v160);
  v102 = *(v6 + 32);
  v103 = !has_positioning && !*(v102 + 92) && (a3[14].n64_u32[0] & 0xFFFFFFFD) != 5;
  if ( *(v102 + 88) == 1 )
  {
    v104 = a3[19].n64_u32[0];
    if ( v104 )
    {
      v105 = 0;
      v106 = 20 * v104;
      v107 = a3[21].n64_u64[0] + 12;
      if ( v103 )
      {
        do
        {
          if ( (*(v107 + v105) & 8) != 0 )
          {
            v108 = (a3[23].n64_u64[0] + v105);
            v109.n64_u64[0] = *v108;
            v110.n64_u64[0] = v108[1];
            *v108 = 0;
            v108[1] = vsub_s32(v110, v109).n64_u64[0];
          }
          v105 += 20;
        }
        while ( v106 != v105 );
      }
      else
      {
        do
        {
          if ( (*(v107 + v105) & 8) != 0 )
            *(a3[23].n64_u64[0] + v105) = 0;
          v105 += 20;
        }
        while ( v106 != v105 );
      }
    }
  }
  if ( has_positioning )
  {
    v111 = a3[21].n64_u64[0];
    v112 = a3[23].n64_u64[0];
    v161 = v103;
    has_func = hb_font_t::has_func(a2, 6u);
    if ( v100 && has_func )
    {
      v114 = (v112 + 12);
      v115 = v111;
      v116 = v100;
      do
      {
        v117 = *v115;
        v115 += 5;
        v167 = 0;
        (*(a2[15] + 360LL))(a2, a2[16], v117, &v167 + 4, &v167, *(a2[15] + 136LL));
        v118 = *v114;
        --v116;
        *(v114 - 1) += HIDWORD(v167);
        *v114 = v118 + v167;
        v114 += 5;
      }
      while ( v116 );
    }
    hb_ot_map_t::position(v6 + 40, v6, a2, a3);
    v119 = hb_font_t::has_func(a2, 6u);
    v120 = 1;
    if ( v100 )
    {
      v103 = v161;
      if ( v119 )
      {
        v121 = (v112 + 12);
        do
        {
          v122 = *v111;
          v111 += 5;
          v166 = 0;
          (*(a2[15] + 360LL))(a2, a2[16], v122, &v166 + 4, &v166, *(a2[15] + 136LL));
          v123 = *v121;
          --v100;
          *(v121 - 1) -= HIDWORD(v166);
          *v121 = v123 - v166;
          v121 += 5;
        }
        while ( v100 );
        v120 = 1;
      }
    }
    else
    {
      v103 = v161;
    }
  }
  else
  {
    v120 = 0;
  }
  if ( *(*(v6 + 32) + 88LL) == 2 )
  {
    v124 = a3[19].n64_u32[0];
    if ( v124 )
    {
      v125 = 0;
      v126 = 20 * v124;
      v127 = a3[21].n64_u64[0] + 12;
      if ( v103 )
      {
        do
        {
          if ( (*(v127 + v125) & 8) != 0 )
          {
            v128 = (a3[23].n64_u64[0] + v125);
            v129.n64_u64[0] = *v128;
            v130.n64_u64[0] = v128[1];
            *v128 = 0;
            v128[1] = vsub_s32(v130, v129).n64_u64[0];
          }
          v125 += 20;
        }
        while ( v126 != v125 );
      }
      else
      {
        do
        {
          if ( (*(v127 + v125) & 8) != 0 )
            *(a3[23].n64_u64[0] + v125) = 0;
          v125 += 20;
        }
        while ( v126 != v125 );
      }
    }
  }
  hb_ot_layout_position_finish_advances(a2, a3);
  if ( (a3[12].n64_u8[4] & 2) != 0 && (a3[11].n64_u8[0] & 4) == 0 )
  {
    v131 = a3[19].n64_u32[0];
    if ( v131 )
    {
      v132 = a3[23].n64_u64[0];
      v133 = (a3[21].n64_u64[0] + 16);
      if ( (*v133 & 0x20) != 0 )
        goto LABEL_188;
      while ( 1 )
      {
        --v131;
        v132 = (v132 + 20);
        v133 += 20;
        if ( !v131 )
          break;
        if ( (*v133 & 0x20) != 0 )
        {
LABEL_188:
          if ( (*(v133 - 4) & 0x20) == 0 )
          {
            *v132 = 0;
            v132[1] = 0;
          }
        }
      }
    }
  }
  hb_ot_layout_position_finish_offsets(a2, a3);
  if ( (v120 & 1) == 0 && *(*(v6 + 32) + 92LL) )
    _hb_ot_shape_fallback_position(v6, a2, a3);
  if ( (a3[14].n64_u32[0] & 0xFFFFFFFD) == 5 )
  {
    _hb_buffer_reverse(a3);
    if ( (v120 & 1) == 0 )
      goto LABEL_195;
LABEL_204:
    if ( (a3[12].n64_u8[4] & 2) == 0 )
      goto LABEL_236;
    goto LABEL_196;
  }
  if ( (v120 & 1) != 0 )
    goto LABEL_204;
LABEL_195:
  _hb_ot_shape_fallback_kern(v6, a2, a3);
  if ( (a3[12].n64_u8[4] & 2) == 0 )
    goto LABEL_236;
LABEL_196:
  if ( (a3[11].n64_u8[0] & 4) == 0 )
  {
    v134 = a3[19].n64_u32[0];
    v135 = a3[21].n64_u64[0];
    v136 = a3[23].n64_u64[0];
    if ( v134 )
    {
      v137 = 0;
      v138 = (v135 + 16);
      if ( (*(v135 + 16) & 0x20) != 0 )
        goto LABEL_201;
      while ( 1 )
      {
        ++v137;
        v138 += 20;
        if ( v134 == v137 )
          break;
        if ( (*v138 & 0x20) != 0 )
        {
LABEL_201:
          if ( (*(v138 - 4) & 0x20) == 0 )
            break;
        }
      }
    }
    else
    {
      LODWORD(v137) = 0;
    }
    if ( v137 != v134 )
    {
      v163 = 0;
      if ( (*(a2[15] + 328LL))(a2, a2[16], 32, &v163, *(a2[15] + 104LL)) )
      {
        if ( v137 < v134 )
        {
          v139 = v134 - v137;
          v140 = (v135 + 20LL * v137 + 16);
          if ( (*v140 & 0x20) != 0 )
            goto LABEL_214;
          while ( 1 )
          {
            --v139;
            v140 += 20;
            if ( !v139 )
              break;
            if ( (*v140 & 0x20) != 0 )
            {
LABEL_214:
              if ( (*(v140 - 4) & 0x20) == 0 )
                *(v140 - 4) = v163;
            }
          }
        }
      }
      else
      {
        if ( v137 >= v134 )
        {
          v142 = v137;
        }
        else
        {
          v141 = v137;
          v142 = v137;
          do
          {
            v144 = v135 + 20 * v141;
            if ( (*(v144 + 16) & 0x20) == 0 || (*(v135 + 20 * v141 + 12) & 0x20) != 0 )
            {
              if ( v141 != v142 )
              {
                v151 = *v144;
                v152 = 20LL * v142;
                v153 = v135 + v152;
                v154 = v136 + 20 * v141;
                *(v153 + 16) = *(v144 + 16);
                *v153 = v151;
                v155 = *v154;
                v156 = v136 + v152;
                *(v156 + 16) = *(v154 + 16);
                *v156 = v155;
              }
              ++v142;
              v143 = v141 + 1;
            }
            else
            {
              v145 = *(v135 + 20 * v141 + 8);
              v143 = v141 + 1;
              if ( v141 + 1 >= v134 || v145 != *(v135 + 20 * v143 + 8) )
              {
                if ( v142 )
                {
                  v146 = v142 - 1;
                  v147 = *(v135 + 20LL * (v142 - 1) + 8);
                  if ( v145 < v147 )
                  {
                    do
                    {
                      v148 = v135 + 20LL * v146;
                      v150 = *(v148 + 8);
                      v149 = (v148 + 8);
                      if ( v150 != v147 )
                        break;
                      --v146;
                      *v149 = v145;
                    }
                    while ( v146 != -1 );
                  }
                }
                else
                {
                  if ( v143 < v134 )
                    hb_buffer_t::merge_clusters_impl(a3, v141, v137 + 2);
                  v142 = 0;
                }
              }
            }
            LODWORD(v137) = v137 + 1;
            v141 = v143;
          }
          while ( v143 != v134 );
        }
        a3[19].n64_u32[0] = v142;
      }
    }
  }
LABEL_236:
  v157 = *(*(v6 + 32) + 48LL);
  if ( v157 )
    v157(v6, a3, a2);
  a3[14].n64_u32[0] = v162;
  a3[13].n64_u32[0] = 0x3FFFFFFF;
  return 1;
}
// 60D8CC: variable 'v42' is possibly undefined
// 89BF7C: using guessed type __int64 __fastcall hb_ot_layout_position_finish_advances(_QWORD, _QWORD);
