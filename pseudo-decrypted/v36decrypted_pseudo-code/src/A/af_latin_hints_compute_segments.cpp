//
// Group: af_latin_hints_compute_segments
// Total functions: 1
//

//----- (0000000000AE28B8) ----------------------------------------------------
FT_Error __fastcall _af_latin_hints_compute_segments(AF_GlyphHints hints, AF_Dimension dim)
{
  char *v2; // x23
  AF_Point *contours; // x14
  unsigned int style_class; // w9
  __int64 num_contours; // x8
  int *v6; // x23
  int v7; // w11
  int64x2_t *points; // x10
  __int64 num_points; // x12
  int v10; // w3
  int64x2_t *v11; // x11
  int64x2_t v12; // off
  int64x2_t v13; // q0
  char *v14; // x8
  char *v15; // x20
  signed __int64 v16; // x24
  int *v17; // x25
  FT_Pointer *v18; // x30
  int v19; // w13
  AF_Point next; // x19
  AF_Point prev; // x8
  int out_dir; // w9
  int v23; // w10
  int v24; // w10
  int v25; // w0
  unsigned int v26; // w8
  unsigned int v27; // w15
  int v28; // w21
  char *v29; // x17
  __int64 v30; // x14
  __int64 v31; // x9
  __int64 v32; // x10
  __int64 v33; // x16
  __int64 v34; // x11
  __int64 v35; // x12
  __int64 v36; // x27
  __int64 v37; // x28
  unsigned __int16 *p_flags; // x22
  __int64 v39; // x1
  __int64 v40; // x2
  __int64 v41; // x0
  char *v42; // x1
  bool v43; // cc
  char v44; // w0
  bool v45; // cc
  bool v46; // zf
  char v47; // w1
  char v48; // w0
  __int64 v49; // x0
  __int64 v50; // x1
  __int128 v51; // q0
  __int128 v52; // q1
  __int128 v53; // q2
  __int128 v54; // q3
  int v55; // w26
  int v56; // w17
  int v57; // w8
  FT_Long v58; // x2
  int v59; // w8
  FT_Pointer v60; // x4
  bool v61; // cc
  int *v62; // x27
  int v63; // w25
  int *v64; // x21
  signed __int64 v65; // x28
  int v66; // w24
  FT_Pointer *v67; // x23
  FT_Error result; // w0
  FT_Pointer v69; // x0
  void *v70; // x8
  _WORD *v71; // x13
  __int128 v72; // q0
  __int128 v73; // q1
  __int128 v74; // q2
  __int64 v75; // x14
  _WORD *v76; // x13
  __int64 v77; // x9
  AF_Segment segments; // x8
  AF_SegmentRec_ *v79; // x9
  AF_Point first; // x10
  AF_Point last; // x11
  AF_Point v82; // x13
  FT_Pos v; // x12
  FT_Pos v84; // x10
  FT_Pos v85; // x13
  FT_Pos v86; // x11
  FT_Short height; // w12
  unsigned int v88; // w10
  FT_Pos v89; // x11
  __int64 v90; // [xsp+8h] [xbp-128h]
  unsigned __int64 v92; // [xsp+18h] [xbp-118h]
  AF_Point *v93; // [xsp+20h] [xbp-110h]
  FT_MemoryRec_ *memory; // [xsp+30h] [xbp-100h]
  __int64 v95; // [xsp+38h] [xbp-F8h]
  __int64 v96; // [xsp+40h] [xbp-F0h]
  int v97; // [xsp+4Ch] [xbp-E4h]
  FT_Pointer v98; // [xsp+50h] [xbp-E0h]
  __int64 v99; // [xsp+58h] [xbp-D8h]
  __int64 v100; // [xsp+60h] [xbp-D0h]
  unsigned __int64 v101; // [xsp+68h] [xbp-C8h]
  __int64 v102; // [xsp+70h] [xbp-C0h]
  __int64 v103; // [xsp+78h] [xbp-B8h]
  FT_Error p_error; // [xsp+9Ch] [xbp-94h] BYREF
  __int128 v105; // [xsp+A0h] [xbp-90h]
  _OWORD v106[2]; // [xsp+B0h] [xbp-80h] BYREF
  __int64 v107; // [xsp+D0h] [xbp-60h]

  v2 = hints + 2536 * dim;
  v107 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  contours = hints->contours;
  style_class = hints->metrics[1].style_class;
  memory = hints->memory;
  num_contours = hints->num_contours;
  v105 = 0u;
  memset(v106, 0, 31);
  *(v2 + 18) = 0;
  v6 = (v2 + 72);
  v7 = v6[8];
  points = hints->points;
  num_points = hints->num_points;
  if ( v7 >= 0 )
    v10 = v6[8];
  else
    v10 = -v7;
  v11 = &points[5 * num_points];
  if ( dim )
  {
    if ( num_points >= 1 )
    {
      do
      {
        v12.n128_u64[0] = points[1].n128_u16[5];
        v12.n128_u64[1] = points[1].n128_u16[4];
        points[3] = vshrq_n_s64(vshlq_n_s64(v12, 0x30u), 0x30u);
        points += 5;
      }
      while ( points < v11 );
    }
  }
  else if ( num_points >= 1 )
  {
    do
    {
      v13.n128_u64[0] = points[1].n128_i16[4];
      v13.n128_u64[1] = points[1].n128_i16[5];
      points[3] = v13;
      points += 5;
    }
    while ( points < v11 );
  }
  if ( num_contours < 1 )
    return 0;
  v92 = &contours[num_contours];
  v14 = hints + 2536 * dim;
  v15 = 0;
  v16 = style_class / 0xEuLL;
  v17 = (v14 + 76);
  v18 = (v14 + 80);
  v19 = v10;
  v90 = dim;
  v98 = v14 + 112;
  while ( 1 )
  {
    next = *contours;
    v93 = contours;
    prev = (*contours)->prev;
    out_dir = prev->out_dir;
    if ( out_dir >= 0 )
      v23 = prev->out_dir;
    else
      v23 = -out_dir;
    if ( v23 == v10 )
    {
      v24 = next->out_dir;
      if ( v24 < 0 )
        v24 = -v24;
      if ( v24 == v10 )
      {
        while ( 1 )
        {
          if ( out_dir < 0 )
            out_dir = -out_dir;
          if ( out_dir != v10 )
            break;
          if ( prev == next )
            goto LABEL_25;
          prev = prev->prev;
          out_dir = prev->out_dir;
        }
        next = prev->next;
      }
    }
LABEL_25:
    v103 = 32000;
    v101 = 0;
    v102 = -32000;
    v25 = 0;
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = -32000;
    v31 = 32000;
    v32 = 32000;
    v33 = -32000;
    v34 = 32000;
    v35 = -32000;
    v36 = 32000;
    v37 = -32000;
    v100 = 32000;
    p_flags = &next->flags;
    v99 = -32000;
LABEL_97:
    v42 = v15;
LABEL_98:
    v15 = v29;
    if ( p_flags != next )
      break;
    while ( !v28 )
    {
      v28 = 1;
      if ( !v25 )
        goto LABEL_100;
LABEL_95:
      v55 = v19;
LABEL_96:
      p_flags = *(p_flags + 8);
      v29 = v15;
      v15 = v42;
      v19 = v55;
      if ( !v25 )
        goto LABEL_97;
      v40 = *(p_flags + 6);
      v39 = *(p_flags + 7);
      if ( v40 < v31 )
        v31 = *(p_flags + 6);
      if ( v40 > v30 )
        v30 = *(p_flags + 6);
      if ( v39 < v32 )
      {
        v26 = *p_flags;
        v32 = *(p_flags + 7);
      }
      if ( v39 > v33 )
      {
        v33 = *(p_flags + 7);
        v27 = *p_flags;
      }
      if ( (*p_flags & 3) != 0 )
      {
        if ( p_flags == next )
          goto LABEL_43;
      }
      else
      {
        if ( v39 < v34 )
          v34 = *(p_flags + 7);
        if ( v39 > v35 )
          v35 = *(p_flags + 7);
        if ( p_flags == next )
          goto LABEL_43;
      }
      if ( v55 == *(p_flags + 3) )
        goto LABEL_97;
LABEL_43:
      if ( v29 )
      {
        v41 = *(v15 + 8);
        if ( v41 == *(v29 + 9) )
        {
          if ( *(v41 + 2) == *(p_flags + 2) )
          {
            *(v29 + 9) = p_flags;
            if ( v36 < v31 )
              v31 = v36;
            if ( v37 > v30 )
              v30 = v37;
            v43 = v103 < v32;
            if ( v103 < v32 )
              v32 = v103;
            v44 = *v29;
            *(v29 + 3) = v32;
            if ( v43 )
              v26 = HIDWORD(v101);
            v45 = v102 <= v33;
            if ( v102 > v33 )
              v33 = v102;
            *(v29 + 1) = (v31 + v30) >> 1;
            if ( !v45 )
              v27 = v101;
            *(v29 + 4) = v33;
            if ( v100 < v34 )
              v34 = v100;
            if ( v99 > v35 )
              v35 = v99;
            v46 = v35 - v34 >= v16 || ((v27 | v26) & 3) == 0;
            v47 = v44 & 0xFE;
            v48 = v44 | 1;
            if ( v46 )
              v48 = v47;
            *v29 = v48;
            *(v29 + 5) = v33 - v32;
          }
          else
          {
            v49 = v102 - v103;
            if ( v102 - v103 < 0 )
              v49 = v103 - v102;
            v50 = v33 - v32;
            if ( v33 - v32 < 0 )
              v50 = v32 - v33;
            if ( v49 <= v50 )
            {
              if ( v36 < v31 )
                v31 = v36;
              if ( v37 > v30 )
                v30 = v37;
              *(v15 + 9) = p_flags;
              *(v15 + 1) = (v31 + v30) >> 1;
              if ( ((v27 | v26) & 3) != 0 && v35 - v34 < v16 )
                *v15 |= 1u;
              v51 = *(v15 + 1);
              v52 = *(v15 + 2);
              v53 = *(v15 + 3);
              v54 = *(v15 + 4);
              *(v15 + 3) = v32;
              *(v15 + 4) = v33;
              *(v15 + 5) = v33 - v32;
              *(v29 + 1) = v51;
              *(v29 + 2) = v52;
              *(v29 + 3) = v53;
              *(v29 + 4) = v54;
              v36 = v31;
              v37 = v30;
              *v29 = *v15;
              v102 = v33;
              v103 = v32;
              v101 = __PAIR64__(v26, v27);
              v99 = v35;
              v100 = v34;
            }
            else
            {
              if ( v31 < v36 )
                v36 = v31;
              if ( v30 > v37 )
                v37 = v30;
              *(v29 + 9) = p_flags;
              *(v29 + 1) = (v36 + v37) >> 1;
            }
          }
          v42 = 0;
          v25 = 0;
          --*v6;
          goto LABEL_98;
        }
      }
      *(v15 + 9) = p_flags;
      *(v15 + 1) = (v31 + v30) >> 1;
      *(v15 + 2) = (v30 - v31) >> 1;
      if ( ((v27 | v26) & 3) != 0 && v35 - v34 < v16 )
        *v15 |= 1u;
      v42 = 0;
      v25 = 0;
      *(v15 + 3) = v32;
      *(v15 + 4) = v33;
      *(v15 + 5) = v33 - v32;
      v36 = v31;
      v37 = v30;
      v102 = v33;
      v103 = v32;
      v101 = __PAIR64__(v26, v27);
      v99 = v35;
      v100 = v34;
      if ( p_flags != next )
        goto LABEL_99;
    }
    v15 = v42;
    contours = v93 + 1;
    if ( (v93 + 1) >= v92 )
    {
      v77 = *v6;
      if ( v77 >= 1 )
      {
        segments = hints->axis[v90].segments;
        v79 = &segments[v77];
        while ( 1 )
        {
          first = segments->first;
          last = segments->last;
          v82 = first->prev;
          v = first->v;
          v84 = last->v;
          v85 = v82->v;
          if ( v >= v84 )
          {
            if ( v85 > v )
              segments->height += (v85 - v) >> 1;
            v89 = last->next->v;
            if ( v84 <= v89 )
              goto LABEL_144;
            height = segments->height;
            v88 = v84 - v89;
          }
          else
          {
            if ( v > v85 )
              segments->height += (v - v85) >> 1;
            v86 = last->next->v;
            if ( v86 <= v84 )
              goto LABEL_144;
            height = segments->height;
            v88 = v86 - v84;
          }
          segments->height = height + (v88 >> 1);
LABEL_144:
          ++segments;
          result = 0;
          if ( segments >= v79 )
            return result;
        }
      }
      return 0;
    }
  }
LABEL_99:
  if ( v25 )
    goto LABEL_95;
LABEL_100:
  v55 = *(p_flags + 3);
  if ( v55 >= 0 )
    v56 = *(p_flags + 3);
  else
    v56 = -v55;
  if ( v56 != v10 && p_flags != *(p_flags + 9) )
  {
    v25 = 0;
    goto LABEL_95;
  }
  p_error = 0;
  v57 = *v6;
  if ( *v6 <= 17 )
  {
    if ( !*v18 )
    {
      *v18 = v98;
      *v17 = 18;
    }
    goto LABEL_124;
  }
  v58 = *v17;
  if ( v57 < v58 )
  {
LABEL_124:
    v71 = *v18;
    *v6 = v57 + 1;
    v42 = &v71[40 * v57];
    *v42 = 0;
    v72 = *(v106 + 15);
    v74 = v105;
    v73 = v106[0];
    *(v42 + 6) = 32000;
    v75 = v57;
    *(v42 + 2) = v72;
    *(v42 + 17) = v73;
    *(v42 + 1) = v74;
    v42[1] = v55;
    *(v42 + 9) = 0;
    *(v42 + 56) = 0u;
    *(v42 + 8) = p_flags;
    *(v42 + 9) = p_flags;
    v26 = *p_flags;
    v31 = *(p_flags + 6);
    v32 = *(p_flags + 7);
    if ( v15 )
      v15 = v42 - 80;
    else
      v15 = 0;
    if ( (v26 & 3) != 0 )
      v34 = 32000;
    else
      v34 = *(p_flags + 7);
    if ( (v26 & 3) != 0 )
      v35 = -32000;
    else
      v35 = *(p_flags + 7);
    if ( p_flags == *(p_flags + 9) )
    {
      v71[40 * v75 + 1] = v31;
      if ( (v26 & 3) != 0 )
        *v42 = 1;
      v42 = 0;
      v25 = 0;
      v76 = &v71[40 * v75];
      v76[3] = v32;
      v76[4] = v32;
      v76[5] = 0;
    }
    else
    {
      v25 = 1;
    }
    v30 = v31;
    v33 = v32;
    v27 = v26;
    goto LABEL_96;
  }
  if ( v58 > 26843544 )
    return 64;
  v59 = (v58 >> 2) + 4;
  v95 = v37;
  v96 = v36;
  v60 = *v18;
  v61 = v59 + v58 > 26843545 || v59 < 0;
  v62 = v17;
  if ( v61 )
    v63 = 26843545;
  else
    v63 = v59 + v58;
  v97 = v28;
  v64 = v6;
  v65 = v16;
  v66 = v10;
  v67 = v18;
  if ( v60 == v98 )
  {
    v69 = __ft_mem_realloc(memory, 80, 0, v63, 0, &p_error);
    *v67 = v69;
    v70 = v69;
    result = p_error;
    if ( p_error )
      return result;
    __memcpy(v70, v98, 0x5A0u);
    v18 = v67;
LABEL_123:
    *v62 = v63;
    v17 = v62;
    v6 = v64;
    v57 = *v64;
    v10 = v66;
    v16 = v65;
    v28 = v97;
    v37 = v95;
    v36 = v96;
    goto LABEL_124;
  }
  *v18 = __ft_mem_realloc(memory, 80, v58, v63, v60, &p_error);
  result = p_error;
  v18 = v67;
  if ( !p_error )
    goto LABEL_123;
  return result;
}
