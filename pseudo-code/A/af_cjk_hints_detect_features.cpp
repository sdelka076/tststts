//
// Group: af_cjk_hints_detect_features
// Total functions: 1
//

//----- (0000000000AE568C) ----------------------------------------------------
FT_Error __fastcall _af_cjk_hints_detect_features(AF_GlyphHints hints, AF_Dimension dim)
{
  char *v2; // x23
  int *v3; // x23
  __int64 v4; // x24
  __int64 v5; // t1
  char *v8; // x21
  unsigned __int64 *v9; // x22
  FT_Error result; // w0
  __int64 v11; // x27
  unsigned __int64 v12; // x8
  __int16 *v13; // x9
  __int16 *v14; // x11
  char v15; // w10
  __int16 v16; // w12
  unsigned __int16 v17; // w12
  __int64 v18; // x24
  __int64 v19; // x23
  unsigned __int64 v20; // x21
  AF_Direction major_dir; // w20
  unsigned __int64 style_class_low; // x25
  FT_Long v23; // x0
  __int64 v24; // x9
  unsigned __int64 v25; // x8
  _QWORD *v26; // x11
  __int64 v27; // x12
  _QWORD *v28; // x13
  _QWORD *v29; // x14
  __int64 v30; // x13
  int v31; // w16
  int v32; // w17
  int v33; // w14
  __int64 v34; // x14
  __int64 v35; // x17
  __int64 v36; // x16
  __int64 v37; // x17
  _QWORD *v38; // x9
  unsigned __int64 v39; // x9
  _QWORD *v40; // x13
  __int64 v41; // x14
  int v42; // w15
  int v43; // w16
  FT_Long v44; // x17
  _QWORD *v45; // x2
  int v46; // w4
  __int64 v47; // x3
  int v48; // w5
  __int64 v49; // x4
  _QWORD *v50; // x4
  __int64 v51; // x4
  _QWORD *v52; // x5
  _QWORD *v53; // x7
  _QWORD *v54; // x6
  _BOOL4 v55; // w20
  _QWORD *v56; // x6
  _QWORD *v57; // x5
  __int64 v58; // x9
  FT_Long v59; // x10
  char *v60; // x20
  AF_AxisHintsRec_ *v61; // x20
  __int64 v62; // x24
  __int64 v63; // t1
  AF_StyleMetrics metrics; // x8
  FT_MemoryRec_ *memory; // x21
  AF_SegmentRec_ *v66; // x26
  FT_Int *p_num_edges; // x25
  char *v68; // x27
  FT_Long v69; // x22
  FT_Long v70; // x23
  AF_SegmentRec_ *v71; // x28
  AF_Edge *p_edges; // x24
  __int64 v73; // x10
  AF_Edge v74; // x12
  int dir; // w8
  __int64 v76; // x11
  AF_EdgeRec_ *v77; // x9
  __int64 v78; // x13
  AF_EdgeRec_ *v79; // x14
  __int64 v80; // x15
  AF_Segment link; // x16
  FT_Long v82; // x0
  AF_Segment first; // x1
  AF_Segment v84; // x2
  int pos; // w0
  int v86; // w2
  int v87; // w3
  bool v88; // vf
  AF_Edge v89; // x19
  FT_Long v90; // x0
  FT_Long v91; // x0
  __int64 v92; // x9
  __int16 *p_fpos; // x8
  __int16 *v94; // x9
  __int16 *v95; // x10
  __int64 v96; // x11
  __int64 v97; // x12
  __int64 v98; // x14
  unsigned int v99; // w12
  unsigned int v100; // w13
  _QWORD *v101; // x11
  _QWORD *v102; // x10
  __int64 v103; // x15
  __int64 v104; // x16
  __int16 **v105; // x0
  __int64 *v106; // x1
  __int16 *v107; // x17
  __int64 v108; // x0
  int v109; // w3
  int v110; // w4
  __int64 v111; // x1
  int v112; // w2
  int v113; // w3
  __int64 v114; // x14
  __int64 v115; // [xsp+8h] [xbp-68h]
  AF_GlyphHints v116; // [xsp+10h] [xbp-60h]
  AF_Edge anedge; // [xsp+18h] [xbp-58h] BYREF

  v2 = hints + 2536 * dim;
  v5 = *(v2 + 18);
  v3 = (v2 + 72);
  v4 = v5;
  v9 = (v3 + 2);
  v8 = *(v3 + 1);
  result = _af_latin_hints_compute_segments(hints, dim);
  if ( result )
    return result;
  v11 = dim;
  if ( v4 >= 1 )
  {
    v12 = &v8[80 * v4];
    do
    {
      v13 = *(v8 + 8);
      v14 = *(v8 + 9);
      v15 = *v8;
      v16 = *v13;
      *v8 &= ~1u;
      if ( v13 != v14 )
      {
        v17 = v16 & 3;
        while ( 1 )
        {
          v13 = *(v13 + 8);
          if ( !(*v13 & 3 | v17) )
            break;
          v17 = *v13 & 3;
          if ( v13 == v14 )
          {
            *v8 = v15 | 1;
            break;
          }
        }
      }
      v8 += 80;
    }
    while ( v8 < v12 );
  }
  v18 = *v3;
  if ( dim )
    v19 = 24;
  else
    v19 = 8;
  v20 = *v9;
  major_dir = hints->axis[dim].major_dir;
  style_class_low = LODWORD(hints->metrics[1].style_class);
  v23 = __FT_DivFix(192, *(&hints->memory + v19));
  if ( v18 < 1 )
    goto LABEL_93;
  v24 = 0;
  v25 = v20 + 80 * v18;
  v26 = v20;
  do
  {
    if ( major_dir == *(v26 + 1) )
    {
      v27 = 0;
      if ( v24 )
        goto LABEL_22;
      while ( 1 )
      {
        v27 += 80;
        if ( v20 + v27 >= v25 )
          break;
        if ( v24 != v27 )
        {
LABEL_22:
          if ( !(major_dir + *(v20 + v27 + 1)) )
          {
            v29 = (v20 + v27);
            v30 = *(v20 + v27 + 2) - *(v26 + 1);
            if ( v30 >= 0 )
            {
              v31 = *(v26 + 3);
              v32 = *(v29 + 3);
              v33 = *(v29 + 4);
              if ( v31 < v32 )
                v31 = v32;
              if ( *(v26 + 4) <= v33 )
                v33 = *(v26 + 4);
              v34 = v33 - v31;
              if ( v34 >= (style_class_low >> 8) )
              {
                v35 = v26[6];
                v36 = 8 * v30;
                if ( 8 * v30 < 9 * v35 && (v36 < 7 * v35 || v26[7] < v34) )
                {
                  v26[6] = v30;
                  v26[7] = v34;
                  v26[4] = v20 + v27;
                }
                v37 = *(v20 + v27 + 48);
                if ( v36 < 9 * v37 && (v36 < 7 * v37 || *(v20 + v27 + 56) < v34) )
                {
                  *(v20 + v27 + 48) = v30;
                  v28 = (v20 + v27);
                  v28[7] = v34;
                  v28[4] = v26;
                }
              }
            }
          }
        }
      }
    }
    v26 += 10;
    v24 += 80;
  }
  while ( v26 < v25 );
  v38 = (v20 + 80);
  if ( v25 > v20 + 80 )
    v38 = (v20 + 80 * v18);
  v39 = (v38 + ~v20) / 0x50 + 1;
  v40 = v20;
  v41 = *(v20 + 32);
  if ( v41 )
    goto LABEL_44;
LABEL_42:
  while ( 1 )
  {
    v40 += 10;
    if ( v40 >= v25 )
      break;
    v41 = v40[4];
    if ( !v41 )
      continue;
LABEL_44:
    if ( *(v41 + 32) == v40 )
    {
      v42 = *(v41 + 2);
      v43 = *(v40 + 1);
      if ( v42 > v43 )
      {
        v44 = v40[6];
        if ( v44 < v23 )
        {
          v45 = v20;
          if ( v40 == v20 )
            goto LABEL_48;
LABEL_50:
          v46 = *(v45 + 1);
          if ( v46 > v43 )
            goto LABEL_48;
          v47 = v45[4];
          if ( !v47 )
            goto LABEL_48;
          if ( *(v47 + 32) != v45 )
            goto LABEL_48;
          v48 = *(v47 + 2);
          if ( v48 < v42 || v43 == v46 && v42 == v48 )
            goto LABEL_48;
          v49 = v45[6];
          if ( v49 <= v44 || 4 * v44 <= v49 )
            goto LABEL_48;
          if ( v40[7] < 3LL * v45[7] )
          {
            *(v41 + 32) = 0;
            v40[4] = 0;
            continue;
          }
          v50 = v20;
          if ( v39 < 2 )
          {
            do
            {
LABEL_83:
              v56 = v50[4];
              v57 = v41;
              if ( v56 == v45 || (v57 = v40, v56 == v47) )
              {
                v50[4] = 0;
                v50[5] = v57;
              }
              v50 += 10;
            }
            while ( v50 < v25 );
LABEL_48:
            while ( 1 )
            {
              v45 += 10;
              if ( v45 >= v25 )
                goto LABEL_42;
              if ( v40 != v45 )
                goto LABEL_50;
            }
          }
          v51 = v39 & 0x7FFFFFFFFFFFFFELL;
          v52 = (v20 + 112);
          while ( 2 )
          {
            v53 = *(v52 - 10);
            v54 = *v52;
            v55 = *v52 == v47 && *v52 != v45;
            if ( v53 == v47 && v53 != v45 )
            {
              *(v52 - 10) = 0;
              if ( v55 )
                goto LABEL_72;
LABEL_64:
              if ( v53 != v47 || v53 == v45 )
                goto LABEL_65;
LABEL_73:
              *(v52 - 9) = v40;
              if ( v55 )
                goto LABEL_74;
LABEL_66:
              if ( v53 != v45 )
                goto LABEL_67;
LABEL_75:
              *(v52 - 10) = 0;
              if ( v54 == v45 )
                goto LABEL_76;
LABEL_68:
              if ( v53 != v45 )
                goto LABEL_69;
LABEL_77:
              *(v52 - 9) = v41;
              if ( v54 == v45 )
LABEL_78:
                v52[1] = v41;
            }
            else
            {
              if ( *v52 != v47 || *v52 == v45 )
                goto LABEL_64;
LABEL_72:
              *v52 = 0;
              if ( v53 == v47 && v53 != v45 )
                goto LABEL_73;
LABEL_65:
              if ( !v55 )
                goto LABEL_66;
LABEL_74:
              v52[1] = v40;
              if ( v53 == v45 )
                goto LABEL_75;
LABEL_67:
              if ( v54 != v45 )
                goto LABEL_68;
LABEL_76:
              *v52 = 0;
              if ( v53 == v45 )
                goto LABEL_77;
LABEL_69:
              if ( v54 == v45 )
                goto LABEL_78;
            }
            v51 -= 2;
            v52 += 20;
            if ( !v51 )
            {
              v50 = (v20 + 80 * (v39 & 0x7FFFFFFFFFFFFFELL));
              if ( v39 == (v39 & 0x7FFFFFFFFFFFFFELL) )
                goto LABEL_48;
              goto LABEL_83;
            }
            continue;
          }
        }
      }
    }
  }
  do
  {
    v58 = *(v20 + 32);
    if ( v58 )
    {
      if ( v20 != *(v58 + 32) )
      {
        *(v20 + 32) = 0;
        v59 = *(v58 + 48);
        if ( v59 < v23 || *(v20 + 48) < 4 * v59 )
          *(v20 + 40) = *(v58 + 32);
      }
    }
    v20 += 80LL;
  }
  while ( v20 < v25 );
LABEL_93:
  v60 = hints + 2536 * v11;
  v63 = *(v60 + 18);
  v61 = (v60 + 72);
  v62 = v63;
  metrics = hints->metrics;
  memory = hints->memory;
  v66 = *v9;
  v61->num_edges = 0;
  p_num_edges = &v61->num_edges;
  v115 = v11;
  v68 = metrics + 8456 * v11;
  v69 = *(&hints->memory + v19);
  v116 = hints;
  if ( __FT_MulFix(*(v68 + 61), v69) < 17 )
  {
    v70 = *(v68 + 61);
    if ( v62 < 1 )
      goto LABEL_123;
    goto LABEL_97;
  }
  v70 = __FT_DivFix(16, v69);
  if ( v62 >= 1 )
  {
LABEL_97:
    v71 = &v66[v62];
    p_edges = &hints->axis[v115].edges;
    do
    {
      v73 = *p_num_edges;
      if ( v73 <= 0 )
      {
        LOBYTE(dir) = v66->dir;
        goto LABEL_121;
      }
      v74 = *p_edges;
      dir = v66->dir;
      v76 = 0;
      v77 = 0;
      v78 = 0xFFFF;
      do
      {
        v79 = &v74[v76];
        if ( v79->dir != dir )
          goto LABEL_104;
        v80 = v66->pos - v79->fpos;
        if ( v80 < 0 )
          v80 = v79->fpos - v66->pos;
        if ( v80 >= v70 || v80 >= v78 )
          goto LABEL_104;
        link = v66->link;
        if ( !link )
          goto LABEL_103;
        v82 = 0;
        first = v74[v76].first;
        v84 = first->link;
        if ( v84 )
          goto LABEL_114;
        do
        {
          do
          {
            first = first->edge_next;
            if ( first == v74[v76].first )
              goto LABEL_118;
            v84 = first->link;
          }
          while ( !v84 );
LABEL_114:
          pos = link->pos;
          v86 = v84->pos;
          v87 = v86 - pos;
          v88 = __OFSUB__(pos, v86);
          LODWORD(v82) = pos - v86;
          if ( (v82 < 0) ^ v88 | (v82 == 0) )
            LODWORD(v82) = v87;
          v82 = v82;
        }
        while ( v70 > v82 );
LABEL_118:
        if ( v82 < v70 )
        {
LABEL_103:
          v78 = v80;
          v77 = &v74[v76];
        }
LABEL_104:
        ++v76;
      }
      while ( v76 != v73 );
      if ( v77 )
      {
        v66->edge_next = v77->first;
        v77->last->edge_next = v66;
        v77->last = v66;
        goto LABEL_100;
      }
LABEL_121:
      result = _af_axis_hints_new_edge(v61, v66->pos, dir, 0, memory, &anedge);
      if ( result )
        return result;
      v89 = anedge;
      *&anedge->link = 0u;
      *&v89->score = 0u;
      *&v89->pos = 0u;
      *&v89->scale = 0u;
      *&v89->fpos = 0u;
      v89->first = v66;
      v89->last = v66;
      v89->dir = v66->dir;
      v90 = v66->pos;
      v89->fpos = v90;
      v91 = __FT_MulFix(v90, v69);
      v89->opos = v91;
      v89->pos = v91;
      v66->edge_next = v66;
LABEL_100:
      ++v66;
    }
    while ( v66 < v71 );
  }
LABEL_123:
  v92 = *p_num_edges;
  if ( v92 >= 1 )
  {
    p_fpos = &v116->axis[v115].edges->fpos;
    v94 = &p_fpos[44 * v92];
    v95 = p_fpos;
    v96 = *(p_fpos + 9);
    if ( v96 )
      goto LABEL_127;
    while ( 1 )
    {
      v95 += 44;
      if ( v95 >= v94 )
        break;
      v96 = *(v95 + 9);
      if ( v96 )
      {
LABEL_127:
        v97 = v96;
        do
        {
          *(v97 + 16) = v95;
          v97 = *(v97 + 24);
        }
        while ( v97 != v96 );
      }
    }
    do
    {
      v98 = *(p_fpos + 9);
      v99 = 0;
      v100 = 0;
      v101 = p_fpos + 24;
      v102 = p_fpos + 28;
      v103 = v98;
      do
      {
        v104 = *(v103 + 40);
        if ( v104 )
          LODWORD(v104) = *(v104 + 16) != p_fpos;
        v99 += *v103 & 1;
        v100 += !(*v103 & 1);
        if ( (v104 & 1) != 0 || *(v103 + 32) )
        {
          if ( v104 )
            v105 = (p_fpos + 28);
          else
            v105 = (p_fpos + 24);
          if ( v104 )
            v106 = (v103 + 40);
          else
            v106 = (v103 + 32);
          v107 = *v105;
          v108 = *v106;
          if ( !v107 )
            goto LABEL_150;
          v109 = *(v103 + 2);
          v110 = *(v108 + 2);
          v111 = *p_fpos - *v107;
          if ( v111 < 0 )
            v111 = *v107 - *p_fpos;
          v112 = v110 - v109;
          v88 = __OFSUB__(v109, v110);
          v113 = v109 - v110;
          if ( !((v113 < 0) ^ v88 | (v113 == 0)) )
            v112 = v113;
          if ( v111 > v112 )
LABEL_150:
            v107 = *(v108 + 16);
          if ( v104 )
          {
            *v102 = v107;
            *(v107 + 24) |= 2u;
          }
          else
          {
            *v101 = v107;
          }
        }
        v103 = *(v103 + 24);
      }
      while ( v103 != v98 );
      v114 = *(p_fpos + 7);
      *(p_fpos + 24) = v99 != 0 && v99 >= v100;
      if ( v114 && *v101 )
        *v102 = 0;
      p_fpos += 44;
    }
    while ( p_fpos < v94 );
  }
  return 0;
}
