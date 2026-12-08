//
// Group: tt_cmap14_variant_chars
// Total functions: 1
//

//----- (0000000000AA7830) ----------------------------------------------------
FT_UInt32 *__fastcall _tt_cmap14_variant_chars(TT_CMap cmap, FT_Memory memory, FT_UInt32 variantSelector)
{
  unsigned int v4; // w10
  FT_Byte *data; // x9
  unsigned int v6; // w14
  unsigned int v7; // w16
  unsigned __int8 *v8; // x11
  unsigned __int64 v9; // x17
  unsigned __int64 v10; // x10
  unsigned __int64 v11; // x11
  FT_Byte *v12; // x11
  unsigned __int8 *v13; // x22
  unsigned int v14; // w21
  unsigned __int64 v15; // x23
  __int64 v16; // x13
  __int64 v17; // x15
  unsigned __int8 *v18; // x12
  unsigned __int32 v19; // w14
  unsigned int v20; // w13
  FT_Byte *v21; // x22
  __int64 v22; // x12
  FT_Long encoding; // x2
  unsigned __int64 v24; // x9
  unsigned __int64 v25; // x21
  FT_Encoding v26; // w23
  FT_CMap_ClassRec_ *clazz; // x4
  FT_UInt32 *result; // x0
  unsigned __int8 *v29; // x21
  unsigned int v30; // w22
  __int64 v31; // x12
  __int64 v32; // x13
  unsigned __int8 *v33; // x11
  unsigned __int32 v34; // w10
  unsigned int v35; // w9
  unsigned __int8 *v36; // x8
  FT_UInt32 *v37; // x9
  unsigned __int64 v38; // x10
  __int64 v39; // x12
  __int64 v40; // x13
  unsigned __int8 *v41; // x11
  unsigned __int32 v42; // w10
  unsigned int v43; // w9
  __int64 v44; // x16
  __int64 v45; // x15
  __int64 v46; // x16
  int8x8_t v47; // d1
  FT_Byte *v48; // x14
  __int64 v49; // x15
  int8x8_t v50; // d2
  int8x8_t v51; // d3
  int8x8_t v52; // d5
  int32x2_t v53; // d0
  int v54; // t1
  unsigned __int8 *v55; // x24
  FT_Encoding v56; // w25
  FT_Long v57; // x2
  FT_Encoding v58; // w25
  FT_CMap_ClassRec_ *v59; // x4
  FT_Long v60; // x2
  FT_CMap_ClassRec_ *v61; // x4
  FT_Encoding v62; // w23
  unsigned int v63; // w12
  __int64 v64; // x8
  unsigned __int8 *v65; // x11
  unsigned int v66; // w9
  unsigned int v67; // w14
  unsigned __int8 *v68; // x10
  unsigned int v69; // w15
  unsigned int v70; // w13
  __int64 v71; // x16
  int v72; // w17
  int v73; // w15
  int v74; // w14
  unsigned __int8 v75; // w16
  int v76; // w17
  __int64 v77; // x11
  int32x4_t v78; // q1
  int32x4_t v79; // q2
  __int64 v80; // x12
  __int64 v81; // x15
  unsigned int v82; // w13
  int v83; // w16
  __int64 v84; // x14
  int32x4_t v85; // q3
  int32x4_t *v86; // x16
  __int64 v87; // x17
  int32x4_t v88; // q4
  int32x4_t v89; // q5
  int v90; // w12
  FT_UInt32 v91; // w13
  __int64 v92; // x14
  __int64 v93; // x14
  __int64 v94; // x13
  int8x8_t v95; // d1
  FT_Byte *v96; // x10
  __int64 v97; // x12
  int8x8_t v98; // d2
  int8x8_t v99; // d3
  int8x8_t v100; // d5
  int32x2_t v101; // d0
  int v102; // t1
  FT_Long v103; // x2
  FT_CMap_ClassRec_ *v104; // x4
  FT_CMap_ClassRec_ *v105; // x8
  int32x4_t v106; // q1
  int32x4_t v107; // q2
  FT_UInt32 *v108; // x11
  int v109; // t1
  __int64 v110; // x13
  __int64 v111; // x12
  unsigned int v112; // w10
  int v113; // w9
  int32x4_t v114; // q3
  int32x4_t v115; // q3
  int32x4_t *v116; // x11
  __int64 v117; // x14
  FT_Encoding v118; // w23
  __int64 v119; // x9
  FT_UInt32 *v120; // x10
  int v121; // w12
  __int64 v122; // x14
  __int64 v123; // x13
  int8x8_t v124; // d1
  FT_Byte *v125; // x10
  __int64 v126; // x12
  int8x8_t v127; // d2
  int8x8_t v128; // d3
  int8x8_t v129; // d5
  int32x2_t v130; // d0
  int v131; // t1
  FT_Long v132; // x2
  FT_CMap_ClassRec_ *v133; // x4
  __int64 v134; // x8
  int v135; // w9
  unsigned __int8 v136; // w10
  int v137; // w11
  int32x4_t v138; // q1
  int32x4_t v139; // q2
  FT_UInt32 *v140; // x11
  int v141; // t1
  __int64 v142; // x13
  __int64 v143; // x12
  unsigned int v144; // w10
  int v145; // w9
  int32x4_t v146; // q3
  int32x4_t v147; // q3
  int32x4_t *v148; // x11
  __int64 v149; // x14
  FT_Error p_error; // [xsp+4h] [xbp-4Ch] BYREF
  __int64 v151; // [xsp+8h] [xbp-48h]

  v4 = 0;
  v151 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  data = cmap->data;
  v6 = bswap32(*(data + 6));
  do
  {
    if ( v4 >= v6 )
      return 0;
    while ( 1 )
    {
      v7 = (v4 + v6) >> 1;
      v8 = &data[11 * v7 + 13];
      v9 = (*(v8 - 3) << 16) | (*(v8 - 2) << 8) | *(v8 - 1);
      if ( v9 <= variantSelector )
        break;
      v6 = (v4 + v6) >> 1;
      if ( v4 >= v7 )
        return 0;
    }
    v4 = v7 + 1;
  }
  while ( v9 < variantSelector );
  v10 = (*v8 << 24) | (v8[1] << 16) | (v8[2] << 8) | v8[3];
  v11 = (v8[4] << 24) | (v8[5] << 16) | (v8[6] << 8) | v8[7];
  if ( !(v11 | v10) )
    return 0;
  if ( !v10 )
  {
    v21 = &data[v11];
    v22 = data[v11 + 3];
    encoding = cmap[1].cmap.charmap.encoding;
    v24 = (data[v11] << 24) | (v21[1] << 16) | (v21[2] << 8);
    v25 = v24 | v22;
    v26 = (v24 | v22) + 1;
    p_error = 0;
    if ( encoding >= v26 )
    {
      result = cmap[1].cmap.clazz;
      if ( !v25 )
        goto LABEL_17;
    }
    else
    {
      clazz = cmap[1].cmap.clazz;
      cmap[1].data = memory;
      result = __ft_mem_realloc(memory, 4, encoding, v26, clazz, &p_error);
      cmap[1].cmap.clazz = result;
      if ( p_error )
        return 0;
      cmap[1].cmap.charmap.encoding = v26;
      if ( !v25 )
      {
LABEL_17:
        *result = 0;
        return result;
      }
    }
    v36 = v21 + 4;
    v37 = result;
    v38 = v25;
    do
    {
      --v38;
      *v37++ = (*v36 << 16) | (v36[1] << 8) | v36[2];
      v36 += 5;
    }
    while ( v38 );
    result[v25] = 0;
    return result;
  }
  if ( !v11 )
  {
    v29 = &data[v10];
    v30 = bswap32(*&data[v10]);
    if ( v30 )
    {
      v31 = v30 - 1;
      v32 = v31 + 1;
      v33 = v29 + 7;
      if ( (v31 + 1) >= 5 )
      {
        v93 = v32 & 3;
        if ( (v32 & 3) == 0 )
          v93 = 4;
        v94 = v32 - v93;
        v95.n64_u64[0] = 0;
        v96 = &data[v10 + 15];
        v35 = v30 - v94;
        v33 += 4 * v94;
        v97 = v31 - v93 + 1;
        v98.n64_u64[0] = 0;
        do
        {
          v99.n64_u64[0] = *(v96 - 8);
          v97 -= 4;
          v100.n64_u32[0] = v99.n64_u8[0];
          v99.n64_u32[0] = *v96;
          v100.n64_u32[1] = v99.n64_u8[4];
          v99.n64_u32[1] = BYTE4(*v96);
          v95.n64_u64[0] = vsub_s32(vand_s8(v100, 0xFF000000FFLL), vmvn_s8(v95)).n64_u64[0];
          v98.n64_u64[0] = vsub_s32(vand_s8(v99, 0xFF000000FFLL), vmvn_s8(v98)).n64_u64[0];
          v96 += 16;
        }
        while ( v97 );
        v101.n64_u64[0] = vadd_s32(v98, v95).n64_u64[0];
        v34 = vadd_s32(v101, vdup_lane_s32(v101, 1)).n64_u32[0];
      }
      else
      {
        v34 = 0;
        v35 = v30;
      }
      do
      {
        v102 = *v33;
        v33 += 4;
        --v35;
        v34 += v102 + 1;
      }
      while ( v35 );
      v62 = v34 + 1;
    }
    else
    {
      v62 = 1;
    }
    v103 = cmap[1].cmap.charmap.encoding;
    p_error = 0;
    if ( v103 >= v62 )
    {
      result = cmap[1].cmap.clazz;
      v105 = cmap[1].cmap.clazz;
      if ( !v30 )
        goto LABEL_123;
    }
    else
    {
      v104 = cmap[1].cmap.clazz;
      cmap[1].data = memory;
      result = __ft_mem_realloc(memory, 4, v103, v62, v104, &p_error);
      cmap[1].cmap.clazz = result;
      if ( p_error )
        return 0;
      cmap[1].cmap.charmap.encoding = v62;
      v105 = result;
      if ( !v30 )
        goto LABEL_123;
    }
    v106.n128_u64[0] = 0x400000004LL;
    v106.n128_u64[1] = 0x400000004LL;
    v107.n128_u64[0] = 0x800000008LL;
    v107.n128_u64[1] = 0x800000008LL;
    v108 = result;
    while ( 1 )
    {
      v109 = v29[4];
      v29 += 4;
      v110 = v29[3];
      v111 = v110 + 1;
      v112 = (v109 << 16) | (v29[1] << 8) | v29[2];
      v113 = v110 + 1;
      if ( (v110 + 1) >= 8 )
      {
        v114 = vdupq_n_s32(v112);
        v113 -= v111 & 0x1F8;
        v105 = &v108[v111 & 0x1F8];
        v112 += v111 & 0x1F8;
        v115 = vaddq_s32(v114, xmmword_B99860);
        v116 = (v108 + 4);
        v117 = v111 & 0x1F8;
        do
        {
          v116[-1] = v115;
          *v116 = vaddq_s32(v115, v106);
          v115 = vaddq_s32(v115, v107);
          v117 -= 8;
          v116 += 2;
        }
        while ( v117 );
        if ( v111 == (v111 & 0x1F8) )
          goto LABEL_84;
      }
      else
      {
        v105 = v108;
      }
      do
      {
        LODWORD(v105->size) = v112;
        v105 = (v105 + 4);
        --v113;
        ++v112;
      }
      while ( v113 );
LABEL_84:
      --v30;
      v108 = v105;
      if ( !v30 )
        goto LABEL_123;
    }
  }
  v12 = &data[v11];
  v13 = &data[v10];
  v14 = bswap32(*&data[v10]);
  v15 = (*v12 << 24) | (v12[1] << 16) | (v12[2] << 8) | v12[3];
  if ( !v14 )
  {
    v19 = 0;
    if ( _byteswap_ulong(*v12) )
      goto LABEL_36;
LABEL_26:
    if ( v14 )
    {
      v39 = v14 - 1;
      v40 = v39 + 1;
      v41 = v13 + 7;
      if ( (v39 + 1) >= 5 )
      {
        v122 = v40 & 3;
        if ( (v40 & 3) == 0 )
          v122 = 4;
        v123 = v40 - v122;
        v124.n64_u64[0] = 0;
        v125 = &data[v10 + 15];
        v43 = v14 - v123;
        v41 += 4 * v123;
        v126 = v39 - v122 + 1;
        v127.n64_u64[0] = 0;
        do
        {
          v128.n64_u64[0] = *(v125 - 8);
          v126 -= 4;
          v129.n64_u32[0] = v128.n64_u8[0];
          v128.n64_u32[0] = *v125;
          v129.n64_u32[1] = v128.n64_u8[4];
          v128.n64_u32[1] = BYTE4(*v125);
          v124.n64_u64[0] = vsub_s32(vand_s8(v129, 0xFF000000FFLL), vmvn_s8(v124)).n64_u64[0];
          v127.n64_u64[0] = vsub_s32(vand_s8(v128, 0xFF000000FFLL), vmvn_s8(v127)).n64_u64[0];
          v125 += 16;
        }
        while ( v126 );
        v130.n64_u64[0] = vadd_s32(v127, v124).n64_u64[0];
        v42 = vadd_s32(v130, vdup_lane_s32(v130, 1)).n64_u32[0];
      }
      else
      {
        v42 = 0;
        v43 = v14;
      }
      do
      {
        v131 = *v41;
        v41 += 4;
        --v43;
        v42 += v131 + 1;
      }
      while ( v43 );
      v118 = v42 + 1;
    }
    else
    {
      v118 = 1;
    }
    v132 = cmap[1].cmap.charmap.encoding;
    p_error = 0;
    if ( v132 >= v118 )
    {
      result = cmap[1].cmap.clazz;
      v105 = cmap[1].cmap.clazz;
      if ( v14 )
      {
LABEL_114:
        v138.n128_u64[0] = 0x400000004LL;
        v138.n128_u64[1] = 0x400000004LL;
        v139.n128_u64[0] = 0x800000008LL;
        v139.n128_u64[1] = 0x800000008LL;
        v140 = result;
        do
        {
          v141 = v13[4];
          v13 += 4;
          v142 = v13[3];
          v143 = v142 + 1;
          v144 = (v141 << 16) | (v13[1] << 8) | v13[2];
          v145 = v142 + 1;
          if ( (v142 + 1) >= 8 )
          {
            v146 = vdupq_n_s32(v144);
            v145 -= v143 & 0x1F8;
            v105 = &v140[v143 & 0x1F8];
            v144 += v143 & 0x1F8;
            v147 = vaddq_s32(v146, xmmword_B99860);
            v148 = (v140 + 4);
            v149 = v143 & 0x1F8;
            do
            {
              v148[-1] = v147;
              *v148 = vaddq_s32(v147, v138);
              v147 = vaddq_s32(v147, v139);
              v149 -= 8;
              v148 += 2;
            }
            while ( v149 );
            if ( v143 == (v143 & 0x1F8) )
              goto LABEL_115;
          }
          else
          {
            v105 = v140;
          }
          do
          {
            LODWORD(v105->size) = v144;
            v105 = (v105 + 4);
            --v145;
            ++v144;
          }
          while ( v145 );
LABEL_115:
          --v14;
          v140 = v105;
        }
        while ( v14 );
      }
    }
    else
    {
      v133 = cmap[1].cmap.clazz;
      cmap[1].data = memory;
      result = __ft_mem_realloc(memory, 4, v132, v118, v133, &p_error);
      cmap[1].cmap.clazz = result;
      if ( p_error )
        return 0;
      cmap[1].cmap.charmap.encoding = v118;
      v105 = result;
      if ( v14 )
        goto LABEL_114;
    }
LABEL_123:
    LODWORD(v105->size) = 0;
    return result;
  }
  v16 = v14 - 1;
  v17 = v16 + 1;
  v18 = v13 + 7;
  if ( (v16 + 1) >= 5 )
  {
    v44 = 4;
    if ( (v17 & 3) != 0 )
      v44 = v17 & 3;
    v45 = v17 - v44;
    v46 = v16 - v44;
    v47.n64_u64[0] = 0;
    v48 = &data[v10 + 15];
    v20 = v14 - v45;
    v18 += 4 * v45;
    v49 = v46 + 1;
    v50.n64_u64[0] = 0;
    do
    {
      v51.n64_u64[0] = *(v48 - 8);
      v49 -= 4;
      v52.n64_u32[0] = v51.n64_u8[0];
      v51.n64_u32[0] = *v48;
      v52.n64_u32[1] = v51.n64_u8[4];
      v51.n64_u32[1] = BYTE4(*v48);
      v47.n64_u64[0] = vsub_s32(vand_s8(v52, 0xFF000000FFLL), vmvn_s8(v47)).n64_u64[0];
      v50.n64_u64[0] = vsub_s32(vand_s8(v51, 0xFF000000FFLL), vmvn_s8(v50)).n64_u64[0];
      v48 += 16;
    }
    while ( v49 );
    v53.n64_u64[0] = vadd_s32(v50, v47).n64_u64[0];
    v19 = vadd_s32(v53, vdup_lane_s32(v53, 1)).n64_u32[0];
  }
  else
  {
    v19 = 0;
    v20 = v14;
  }
  do
  {
    v54 = *v18;
    v18 += 4;
    --v20;
    v19 += v54 + 1;
  }
  while ( v20 );
  if ( !_byteswap_ulong(*v12) )
    goto LABEL_26;
LABEL_36:
  v55 = v12 + 4;
  v56 = _byteswap_ulong(*v12) + 1;
  if ( !v19 )
  {
    v60 = cmap[1].cmap.charmap.encoding;
    p_error = 0;
    if ( v60 >= v56 )
    {
      result = cmap[1].cmap.clazz;
    }
    else
    {
      v61 = cmap[1].cmap.clazz;
      cmap[1].data = memory;
      result = __ft_mem_realloc(memory, 4, v60, v56, v61, &p_error);
      cmap[1].cmap.clazz = result;
      if ( p_error )
        return 0;
      cmap[1].cmap.charmap.encoding = v56;
    }
    v134 = 0;
    do
    {
      v135 = *v55;
      v136 = v55[1];
      v137 = v55[2];
      v55 += 5;
      result[v134++] = (v135 << 16) | (v136 << 8) | v137;
    }
    while ( v15 != v134 );
    result[v15] = 0;
    return result;
  }
  v57 = cmap[1].cmap.charmap.encoding;
  v58 = v56 + v19;
  p_error = 0;
  if ( v57 < v58 )
  {
    v59 = cmap[1].cmap.clazz;
    cmap[1].data = memory;
    result = __ft_mem_realloc(memory, 4, v57, v58, v59, &p_error);
    cmap[1].cmap.clazz = result;
    if ( !p_error )
    {
      cmap[1].cmap.charmap.encoding = v58;
      goto LABEL_45;
    }
    return 0;
  }
  result = cmap[1].cmap.clazz;
LABEL_45:
  v63 = v13[7];
  LODWORD(v64) = 0;
  v65 = v55 + 5;
  v66 = 1;
  v67 = (*v55 << 16) | (v55[1] << 8) | v55[2];
  v68 = v13 + 8;
  v69 = (v13[4] << 16) | (v13[5] << 8) | v13[6];
  v70 = 1;
  while ( 1 )
  {
    while ( v67 <= v63 + v69 )
    {
      if ( v67 < v69 )
      {
        result[v64] = v67;
        LODWORD(v64) = v64 + 1;
      }
      if ( ++v70 > v15 )
        goto LABEL_56;
      v74 = *v65;
      v75 = v65[1];
      v76 = v65[2];
      v65 += 5;
      v67 = (v74 << 16) | (v75 << 8) | v76;
    }
    v71 = 0;
    do
    {
      result[v64 + v71] = v69 + v71;
      ++v71;
    }
    while ( v71 <= v63 );
    if ( ++v66 > v14 )
      break;
    LODWORD(v64) = v71 + v64;
    v72 = v68[2];
    v63 = v68[3];
    v73 = (*v68 << 16) | (v68[1] << 8);
    v68 += 4;
    v69 = v73 | v72;
  }
  LODWORD(v64) = v64 + v71;
LABEL_56:
  if ( v70 <= v15 )
  {
    result[v64] = v67;
    LODWORD(v64) = v64 + 1;
    if ( v70 < v15 )
    {
      v119 = 0;
      v120 = &result[v64];
      v121 = v15 - v70;
      do
      {
        LODWORD(v64) = v64 + 1;
        --v121;
        *v120++ = (v65[v119] << 16) | (v65[v119 + 1] << 8) | v65[v119 + 2];
        v119 += 5;
      }
      while ( v121 );
    }
  }
  else if ( v66 <= v14 )
  {
    v77 = 0;
    do
    {
      result[v64 + v77] = v69 + v77;
      ++v77;
    }
    while ( v77 <= v63 );
    if ( v66 < v14 )
    {
      LODWORD(v64) = v64 + v77;
      v78.n128_u64[0] = 0x400000004LL;
      v78.n128_u64[1] = 0x400000004LL;
      v79.n128_u64[0] = 0x800000008LL;
      v79.n128_u64[1] = 0x800000008LL;
      while ( 1 )
      {
        v80 = v68[3];
        v81 = v80 + 1;
        v82 = (*v68 << 16) | (v68[1] << 8) | v68[2];
        v83 = v64;
        if ( (v80 + 1) >= 8 )
        {
          v84 = v81 & 0x1F8;
          v85 = vdupq_n_s32(v82);
          v64 = v64 + v84;
          v86 = &result[v83 + 4];
          v87 = v84;
          v88 = xmmword_B99860;
          do
          {
            v89 = vaddq_s32(v88, v85);
            v88 = vaddq_s32(v88, v79);
            v87 -= 8;
            v86[-1] = v89;
            *v86 = vaddq_s32(v89, v78);
            v86 += 2;
          }
          while ( v87 );
          if ( v81 == v84 )
            goto LABEL_62;
        }
        else
        {
          LODWORD(v84) = 0;
          v64 = v64;
        }
        v90 = v80 - v84 + 1;
        v91 = v84 + v82;
        v92 = v64;
        do
        {
          LODWORD(v64) = v92 + 1;
          result[v92] = v91;
          --v90;
          ++v91;
          ++v92;
        }
        while ( v90 );
LABEL_62:
        ++v66;
        v68 += 4;
        if ( v66 == v14 )
          goto LABEL_125;
      }
    }
    LODWORD(v64) = v77 + v64;
  }
LABEL_125:
  result[v64] = 0;
  return result;
}
// B99860: using guessed type __int128 xmmword_B99860;
