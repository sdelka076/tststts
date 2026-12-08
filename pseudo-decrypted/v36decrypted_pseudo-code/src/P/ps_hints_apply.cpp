//
// Group: ps_hints_apply
// Total functions: 1
//

//----- (0000000000A9E52C) ----------------------------------------------------
FT_Error __fastcall _ps_hints_apply(
        PS_Hints ps_hints,
        FT_Outline *outline,
        PSH_Globals globals,
        FT_Render_Mode hint_mode)
{
  FT_Long n_points; // x3
  FT_MemoryRec_ *memory; // x26
  PSH_PointRec_ *v10; // x0
  FT_Error v11; // w24
  PSH_ContourRec_ *v12; // x0
  FT_MemoryRec_ *v13; // x4
  PSH_Point points; // x24
  unsigned __int64 n_contours; // x8
  int num_points_low; // w9
  short *contours; // x11
  unsigned __int64 v18; // x10
  unsigned int v19; // w17
  int v20; // w1
  PSH_PointRec_ *v21; // x15
  unsigned int v22; // w14
  unsigned int v23; // w16
  unsigned int v24; // w2
  PSH_PointRec_ *v25; // x17
  unsigned __int64 v26; // x1
  __int64 v27; // x3
  FT_MemoryRec_ *v28; // x5
  PSH_PointRec_ *v29; // x17
  FT_Vector *v30; // x26
  unsigned __int64 v31; // x25
  FT_UInt *p_flags; // x27
  FT_Pos *p_y; // x20
  FT_UInt num_points; // w8
  unsigned __int64 v35; // x10
  __int64 v36; // x8
  FT_Vector *v37; // x11
  __int64 v38; // x9
  FT_Pos v39; // x10
  FT_Pos y; // x11
  FT_Pos x; // x12
  FT_Pos v42; // x0
  FT_Pos v43; // x1
  __int64 v44; // x12
  __int64 v45; // x13
  int v46; // w11
  char v47; // w8
  FT_Vector *v48; // x11
  FT_Pos v49; // x11
  FT_Pos v50; // x12
  FT_Pos v51; // x2
  FT_Pos v52; // x3
  __int64 v53; // x9
  __int64 v54; // x10
  int v55; // w9
  FT_UInt v56; // w10
  FT_Vector *v57; // x9
  FT_Pos *p_org_u; // x10
  __int128 v59; // t1
  __int64 v60; // x9
  PSH_Point start; // x19
  _QWORD *p_prev; // x20
  FT_Pos v63; // x26
  FT_Pos v64; // x27
  PSH_Point v65; // x23
  PSH_Point v66; // x21
  FT_Pos org_v; // x9
  FT_Pos org_u; // x10
  FT_Pos v69; // x11
  FT_Pos v70; // x22
  FT_Pos v71; // x24
  FT_Int v72; // w0
  FT_Int v73; // w25
  _QWORD *v74; // x19
  int v75; // w23
  FT_Pos v76; // x26
  FT_Pos v77; // x27
  _QWORD *v78; // x28
  __int64 v79; // x8
  __int64 v80; // x9
  __int64 v81; // x10
  __int64 v82; // x11
  __int64 v83; // x12
  FT_Int v84; // w0
  FT_MemoryRec_ *v85; // x4
  FT_Long v86; // x0
  FT_Long v87; // x24
  FT_Long v88; // x22
  FT_Long v89; // x0
  FT_Fixed v90; // x1
  __int64 v91; // x22
  FT_UInt v92; // w8
  FT_UInt v93; // w11
  FT_Vector *v94; // x9
  FT_Pos *v95; // x10
  FT_Vector *v96; // x12
  FT_Pos v97; // x13
  __int64 num_contours; // x9
  PSH_Contour v99; // x12
  __int64 v100; // x11
  FT_UInt v101; // w10
  PSH_ContourRec_ *v102; // x10
  _QWORD *v103; // x10
  _QWORD *v104; // x14
  _QWORD *v105; // x10
  _QWORD *v106; // x13
  _QWORD *v107; // x15
  __int64 v108; // x16
  __int64 v109; // x17
  PSH_PointRec_ *v110; // x12
  FT_UInt *p_flags2; // x9
  FT_UInt flags2; // w11
  FT_Pos *p_org_v; // x15
  PSH_PointRec_ *v114; // x16
  FT_Pos v115; // x14
  FT_Pos v116; // x13
  PSH_PointRec_ *v117; // x16
  FT_Pos v118; // x15
  FT_UInt max_hints; // w19
  PSH_GlobalsRec_ *v120; // x23
  PSH_HintRec_ *hints; // x24
  char *v122; // x19
  char *v123; // x19
  __int64 v124; // t1
  FT_Long v125; // x1
  PS_MaskRec_ *v126; // x21
  unsigned int v127; // w20
  FT_Int v128; // w23
  int v129; // w0
  FT_Int v130; // w25
  FT_UInt v131; // w8
  FT_UInt end_point; // w9
  PS_MaskRec_ *v133; // x26
  unsigned int v134; // w20
  FT_UInt v135; // w21
  FT_UInt v136; // w27
  PSH_PointRec_ *v137; // x28
  FT_UInt v138; // w26
  PSH_PointRec_ *v139; // x27
  FT_UInt v140; // w24
  PSH_Globals v141; // x1
  FT_UInt v142; // w9
  FT_UInt *v143; // x8
  char v144; // w8
  PSH_Point v145; // x9
  FT_UInt v146; // w10
  int dir_in; // w11
  int dir_out; // w11
  FT_UInt v149; // w11
  FT_UInt count; // w13
  FT_Pos v151; // x12
  __int64 blue_fuzz; // x14
  FT_Int *p_org_top; // x16
  FT_Pos v154; // x17
  FT_Pos v155; // x17
  __int64 v156; // x13
  __int64 v157; // x14
  FT_Pos *p_cur_ref; // x16
  FT_Pos v159; // x17
  FT_Pos v160; // x17
  FT_Long v161; // x23
  PSH_Hint *p_hint; // x19
  PSH_Hint hint; // x8
  FT_Long cur_pos; // x8
  int v165; // w9
  int v166; // w9
  FT_Long v167; // x0
  FT_Long org_len; // x2
  FT_Long cur_len; // x1
  FT_Pos v170; // x20
  FT_Long v171; // x0
  PSH_Point v172; // x26
  FT_Memory v173; // x19
  PSH_PointRec_ *v174; // x27
  FT_Long v175; // x24
  PSH_Point v176; // x8
  unsigned __int64 v177; // x9
  unsigned int v178; // w9
  PSH_Point v179; // x8
  int v180; // w10
  int v181; // w11
  FT_UInt *v182; // x13
  __int64 v183; // x14
  unsigned int v184; // w15
  FT_UInt v185; // t1
  bool v186; // zf
  FT_UInt v187; // w10
  FT_Error *v188; // x25
  FT_Error *v189; // x0
  FT_MemoryRec_ *v190; // x22
  unsigned int v191; // w21
  PSH_Point v192; // x8
  FT_Error *v193; // x10
  FT_Error *v194; // x9
  FT_Pos v195; // x11
  __int64 v196; // x12
  __int64 v197; // t1
  FT_UInt v198; // w9
  FT_Pos v199; // x8
  FT_UInt v200; // w9
  FT_UInt flags; // w8
  FT_Pos v202; // x8
  unsigned int i; // w9
  __int64 v204; // x9
  __int64 v205; // x11
  int v206; // w10
  __int64 v208; // x11
  __int64 v209; // x10
  __int64 v210; // x12
  int v211; // w10
  __int64 v212; // x9
  __int64 v213; // x19
  FT_Long v214; // x0
  FT_UInt v215; // w12
  PSH_Contour v216; // x28
  char *v217; // x8
  FT_Long v218; // x23
  FT_Long v219; // x20
  __int64 v220; // x9
  PSH_Point v221; // x21
  unsigned int v222; // w8
  PSH_Point v223; // x19
  unsigned __int64 v224; // x22
  PSH_Point v225; // x9
  PSH_Point v226; // x20
  FT_Pos cur_u; // x20
  _QWORD *v228; // x25
  PSH_Point v229; // x22
  FT_Pos v230; // x27
  FT_Pos v231; // x8
  FT_Long v232; // x24
  FT_Long v233; // x21
  _QWORD *v234; // x9
  __int64 v235; // x8
  FT_Long v236; // x26
  FT_Long v237; // x0
  __int64 v238; // x25
  FT_Long v239; // x26
  FT_Long v240; // x1
  FT_Long v241; // x0
  FT_Long v242; // x8
  FT_Long v243; // x0
  FT_UInt v244; // w9
  FT_Vector *v245; // x10
  char *tags; // x11
  unsigned __int64 v247; // x8
  char v248; // w12
  FT_Pos *p_cur_u; // x13
  FT_Vector *v250; // x15
  FT_MemoryRec_ *v251; // x19
  FT_Fixed a_; // [xsp+8h] [xbp-218h]
  FT_Fixed scale_mult; // [xsp+10h] [xbp-210h]
  char v255; // [xsp+1Ch] [xbp-204h]
  PSH_Globals v256; // [xsp+28h] [xbp-1F8h]
  FT_MemoryRec_ *v257; // [xsp+38h] [xbp-1E8h]
  PS_Hints v258; // [xsp+40h] [xbp-1E0h]
  __int64 v259; // [xsp+40h] [xbp-1E0h]
  FT_Render_Mode v260; // [xsp+48h] [xbp-1D8h]
  FT_Long v261; // [xsp+48h] [xbp-1D8h]
  __int64 v262; // [xsp+50h] [xbp-1D0h]
  FT_UInt v263; // [xsp+50h] [xbp-1D0h]
  FT_Error v264; // [xsp+5Ch] [xbp-1C4h] BYREF
  PSH_GlyphRec_ glyph; // [xsp+60h] [xbp-1C0h] BYREF
  FT_Error p_error[32]; // [xsp+138h] [xbp-E8h] BYREF
  __int64 v267; // [xsp+1B8h] [xbp-68h]

  v267 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  n_points = outline->n_points;
  if ( !outline->n_points || !outline->n_contours )
    return 0;
  memset(&glyph, 0, sizeof(glyph));
  memory = globals->memory;
  glyph.memory = memory;
  v10 = __ft_mem_realloc(memory, 72, 0, n_points, 0, p_error);
  v11 = p_error[0];
  glyph.points = v10;
  if ( p_error[0] )
    goto Exit;
  v12 = __ft_mem_realloc(memory, 16, 0, outline->n_contours, 0, p_error);
  v11 = p_error[0];
  glyph.contours = v12;
  if ( p_error[0] )
    goto Exit;
  points = glyph.points;
  glyph.num_points = outline->n_points;
  n_contours = outline->n_contours;
  num_points_low = LOWORD(glyph.num_points);
  glyph.num_contours = n_contours;
  if ( n_contours )
  {
    contours = outline->contours;
    v18 = 0;
    v19 = 0;
    do
    {
      v20 = contours[v18];
      v21 = &points[v19];
      v12->start = v21;
      v22 = v20 + 1;
      v23 = v20 + 1 - v19;
      v12->count = v23;
      if ( v20 + 1 != v19 )
      {
        v24 = v19;
        v21->prev = &points[v22 - 1];
        points[v19].contour = v12;
        v25 = &points[v19];
        if ( v23 != 1 )
        {
          v26 = ~v24 + v20 + 1LL;
          v25 = v21;
          if ( v26 < 2 )
            goto LABEL_15;
          v23 -= v26 & 0xFFFFFFFE;
          v25 = &v21[v26 & 0x1FFFFFFFELL];
          v27 = v26 & 0x1FFFFFFFELL;
          v28 = v21;
          v13 = v21;
          do
          {
            v28->alloc = &v28[2].alloc;
            v13[4].free = &v28[2].alloc;
            v13 = (v13 + 144);
            v27 -= 2;
            v28[2].free = v13;
            v28[2].realloc = v12;
            v28[2].alloc = v28;
            v28[5].user = v12;
            v28 = v13;
          }
          while ( v27 );
          if ( v26 != (v26 & 0x1FFFFFFFELL) )
          {
LABEL_15:
            v29 = v25 + 1;
            do
            {
              --v23;
              v29[-1].next = v29;
              v29->contour = v12;
              v29->prev = v29 - 1;
              ++v29;
            }
            while ( v23 > 1 );
            v25 = v29 - 1;
          }
        }
        v25->next = v21;
      }
      ++v18;
      ++v12;
      v19 = v22;
    }
    while ( v18 < n_contours );
  }
  v260 = hint_mode;
  v256 = globals;
  v257 = memory;
  v258 = ps_hints;
  if ( !num_points_low )
  {
    glyph.outline = outline;
    glyph.globals = globals;
    goto LABEL_65;
  }
  v30 = outline->points;
  v31 = 0;
  p_flags = &points->flags;
  p_y = &v30->y;
  do
  {
    v35 = 0x8E38E38E38E38E39LL * ((*(p_flags - 3) - points) >> 3);
    v36 = (*(p_flags - 2) - points) >> 3;
    if ( (outline->tags[v31] & 1) == 0 )
      *p_flags = 1;
    v37 = &v30[v35];
    v38 = *(p_y - 1);
    v39 = *p_y;
    x = v37->x;
    y = v37->y;
    v42 = v38 - x;
    v43 = *p_y - y;
    if ( v38 - x >= 0 )
      v44 = v38 - x;
    else
      v44 = x - v38;
    if ( v43 >= 0 )
      v45 = *p_y - y;
    else
      v45 = y - *p_y;
    v46 = 954437177 * v36;
    if ( 12 * v45 >= v44 )
    {
      if ( 12 * v44 >= v45 )
      {
        v47 = 4;
      }
      else if ( v43 >= 0 )
      {
        v47 = -1;
      }
      else
      {
        v47 = 1;
      }
    }
    else if ( v42 >= 0 )
    {
      v47 = 2;
    }
    else
    {
      v47 = -2;
    }
    *(p_flags + 8) = v47;
    v48 = &v30[v46];
    v50 = v48->x;
    v49 = v48->y;
    v51 = v50 - v38;
    v52 = v49 - v39;
    if ( v50 - v38 >= 0 )
      v53 = v50 - v38;
    else
      v53 = v38 - v50;
    if ( v52 >= 0 )
      v54 = v49 - v39;
    else
      v54 = v39 - v49;
    if ( 12 * v54 >= v53 )
    {
      if ( 12 * v53 >= v54 )
      {
        v55 = 4;
      }
      else if ( v52 >= 0 )
      {
        v55 = -1;
      }
      else
      {
        v55 = 1;
      }
    }
    else if ( v51 >= 0 )
    {
      v55 = 2;
    }
    else
    {
      v55 = -2;
    }
    v56 = *p_flags;
    *(p_flags + 9) = v55;
    if ( (v56 & 1) != 0 )
      goto LABEL_21;
    if ( v55 == v47 )
    {
      if ( v55 != 4 )
        goto LABEL_21;
      if ( __ft_corner_is_flat(v42, v43, v51, v52) )
      {
        v56 = *p_flags;
LABEL_21:
        *p_flags = v56 | 2;
      }
    }
    num_points = glyph.num_points;
    ++v31;
    p_flags += 18;
    p_y += 2;
  }
  while ( v31 < glyph.num_points );
  glyph.outline = outline;
  glyph.globals = globals;
  if ( glyph.num_points )
  {
    v57 = outline->points;
    p_org_u = &glyph.points->org_u;
    do
    {
      *(p_org_u - 5) = 0;
      *(p_org_u - 1) = 0;
      v59 = *v57++;
      --num_points;
      *p_org_u = v59;
      p_org_u += 9;
    }
    while ( num_points );
  }
LABEL_65:
  if ( glyph.num_contours )
  {
    v60 = 0;
    do
    {
      v262 = v60;
      if ( glyph.contours[v60].count >= 4 )
      {
        start = glyph.contours[v60].start;
        p_prev = &start->prev;
        while ( 1 )
        {
          p_prev = p_prev[1];
          if ( p_prev == start )
            break;
          v63 = p_prev[6] - start->org_u;
          v64 = p_prev[7] - start->org_v;
          if ( v64 | v63 )
          {
            v65 = glyph.contours[v60].start;
            while ( 1 )
            {
              v66 = v65;
              v65 = v65->prev;
              if ( v65 == start )
                goto LABEL_67;
              org_v = v66->org_v;
              org_u = v65->org_u;
              v69 = v65->org_v;
              v70 = v66->org_u - org_u;
              v71 = org_v - v69;
              if ( (org_v - v69) | v70 )
              {
                v72 = __ft_corner_orientation(v63, v64, v66->org_u - org_u, org_v - v69);
                if ( v72 )
                {
                  v73 = v72;
                  v74 = &v66->prev;
                  do
                  {
                    v75 = 0;
                    v76 = v71;
                    v77 = v70;
                    v78 = v74;
                    do
                    {
                      v80 = p_prev[6];
                      v79 = p_prev[7];
                      do
                      {
                        v74 = p_prev;
                        p_prev = p_prev[1];
                        v81 = p_prev[6];
                        v82 = p_prev[7];
                        if ( p_prev == v66 )
                          v75 = 1;
                        v70 = v81 - v80;
                        v71 = v82 - v79;
                        v83 = (v82 - v79) | (v81 - v80);
                        v79 = p_prev[7];
                        v80 = p_prev[6];
                      }
                      while ( !v83 );
                      v84 = __ft_corner_orientation(v77, v76, v70, v71);
                    }
                    while ( !v84 );
                    if ( (v84 ^ v73) < 0 )
                    {
                      do
                      {
                        *(v78 + 6) |= 4u;
                        v78 = v78[1];
                      }
                      while ( v78 != v74 );
                      *(v74 + 6) |= 4u;
                    }
                    v73 = v84;
                  }
                  while ( !v75 );
                  goto LABEL_67;
                }
              }
            }
          }
        }
      }
LABEL_67:
      v60 = v262 + 1;
    }
    while ( v262 + 1 < glyph.num_contours );
  }
  v11 = _psh_hint_table_init(glyph.hint_tables, &v258->dimension[0].hints, &v258->dimension[0].masks, v257, v13);
  p_error[0] = v11;
  if ( !v11 )
  {
    v11 = _psh_hint_table_init(&glyph.hint_tables[1], &v258->dimension[1].hints, &v258->dimension[1].masks, v257, v85);
    if ( !v11 )
    {
      a_ = glyph.globals->dimension[1].scale_mult;
      scale_mult = glyph.globals->dimension[0].scale_mult;
      v86 = __FT_MulFix(v256->blues.normal_top.zones[0].org_ref, a_);
      v87 = (v86 + 32) & 0xFFFFFFFFFFFFFFC0LL;
      if ( v87 )
      {
        v88 = v86;
        v255 = 1;
        if ( v86 != v87 )
        {
          v89 = __FT_MulDiv(a_, v87, v86);
          v90 = scale_mult;
          if ( v87 < v88 )
            v90 = scale_mult - scale_mult / 50;
          _psh_globals_set_scale(glyph.globals, v90, v89, 0, 0);
          v255 = 0;
        }
      }
      else
      {
        v255 = 1;
      }
      *&glyph.do_horz_hints = 257;
      glyph.do_horz_snapping = (v260 | 1) == 3;
      v91 = 0;
      glyph.do_vert_snapping = v260 == FT_Render_Mode_::FT_RENDER_MODE_MONO
                            || v260 == FT_Render_Mode_::FT_RENDER_MODE_LCD_V;
      glyph.do_stem_adjust = v260 != FT_Render_Mode_::FT_RENDER_MODE_LIGHT;
      v92 = glyph.num_points;
      if ( glyph.num_points )
        goto LABEL_99;
      while ( 1 )
      {
        num_contours = glyph.num_contours;
        if ( !glyph.num_contours )
        {
          v101 = 0;
          goto LABEL_122;
        }
        v99 = glyph.contours;
        v100 = 0;
        do
        {
          v102 = &v99[v100];
          if ( v102->count )
          {
            v103 = &v102->start->prev;
            v104 = v103;
            do
            {
              v104 = *v104;
              if ( v104 == v103 )
              {
                v101 = v100;
                goto LABEL_136;
              }
            }
            while ( v104[6] == v103[6] );
            v105 = v104[1];
            v106 = v105;
            while ( 2 )
            {
              v107 = v106;
              do
              {
                v106 = v106[1];
                if ( v106 == v105 )
                  goto LABEL_105;
                v108 = v106[6];
                v109 = v107[6];
              }
              while ( v108 == v109 );
              if ( v104[6] >= v109 )
              {
                if ( v108 > v109 )
                  goto LABEL_116;
              }
              else if ( v108 < v109 )
              {
                do
                {
LABEL_116:
                  *(v107 + 7) |= 0x40u;
                  v107 = v107[1];
                }
                while ( v107 != v106 );
              }
              v104 = *v106;
              continue;
            }
          }
LABEL_105:
          ++v100;
          v101 = 0;
        }
        while ( v100 != num_contours );
LABEL_122:
        while ( v101 < v92 )
        {
          v110 = &glyph.points[v101];
          p_flags2 = &v110->flags2;
          flags2 = v110->flags2;
          if ( (flags2 & 0x40) != 0 )
          {
            p_org_v = &glyph.points[v101].org_v;
            v114 = &glyph.points[v101];
            while ( 1 )
            {
              v114 = v114->prev;
              if ( v114 == v110 )
                break;
              v115 = v114->org_v;
              v116 = *p_org_v;
              if ( v115 != *p_org_v )
              {
                v117 = &glyph.points[v101];
                while ( 1 )
                {
                  v117 = v117->next;
                  if ( v117 == v110 )
                    goto LABEL_136;
                  v118 = v117->org_v;
                  if ( v118 != v116 )
                  {
                    if ( v115 < v116 && v118 > v116 )
                    {
                      *p_flags2 = flags2 | 0x80;
                      ++v101;
                      goto LABEL_122;
                    }
                    if ( v115 > v116 && v118 < v116 )
                    {
                      *p_flags2 = flags2 | 0x100;
                      ++v101;
                      goto LABEL_122;
                    }
                    goto LABEL_136;
                  }
                }
              }
            }
          }
LABEL_136:
          ++v101;
        }
        max_hints = glyph.hint_tables[v91].max_hints;
        v120 = glyph.globals;
        if ( max_hints )
        {
          hints = glyph.hint_tables[v91].hints;
          do
          {
            _psh_hint_align(hints, v120, v91, &glyph);
            --max_hints;
            ++hints;
          }
          while ( max_hints );
          v120 = glyph.globals;
        }
        v122 = &glyph + 72 * v91;
        v124 = *(v122 + 13);
        v123 = v122 + 104;
        v125 = v120->dimension[v91].scale_mult;
        v126 = *(v124 + 8);
        v127 = *v124;
        if ( v91 )
          v128 = 2;
        else
          v128 = 1;
        v129 = __FT_DivFix(32, v125);
        if ( v129 >= 30 )
          v130 = 30;
        else
          v130 = v129;
        v259 = v91;
        if ( v127 < 2 )
        {
          if ( v127 == 1 )
            goto LABEL_159;
          goto LABEL_160;
        }
        v131 = glyph.num_points;
        if ( !glyph.num_points )
        {
          v140 = 0;
LABEL_194:
          v141 = v256;
          v144 = 1;
          if ( v91 == 1 )
            goto LABEL_167;
LABEL_195:
          if ( (v144 & 1) != 0 )
            goto LABEL_212;
          v161 = glyph.globals->dimension[v91].scale_mult;
          p_hint = &glyph.points->hint;
          hint = glyph.points->hint;
          if ( hint )
            goto LABEL_202;
          do
          {
LABEL_200:
            --v140;
            p_hint += 9;
            if ( !v140 )
            {
              v140 = glyph.num_points;
              goto LABEL_212;
            }
            hint = *p_hint;
          }
          while ( !*p_hint );
LABEL_202:
          v166 = *(p_hint - 3);
          if ( (v166 & 0x200) != 0 )
          {
            cur_pos = hint->cur_pos;
          }
          else if ( (v166 & 0x400) != 0 )
          {
            cur_pos = hint->cur_len + hint->cur_pos;
          }
          else
          {
            v167 = p_hint[1] - hint->org_pos;
            if ( v167 <= 0 )
            {
              v170 = hint->cur_pos;
              v171 = __FT_MulFix(v167, v161);
LABEL_209:
              cur_pos = v171 + v170;
            }
            else
            {
              org_len = hint->org_len;
              v170 = hint->cur_pos;
              cur_len = hint->cur_len;
              if ( v167 < org_len )
              {
                v171 = __FT_MulDiv(v167, cur_len, org_len);
                goto LABEL_209;
              }
              cur_pos = cur_len + v170 + __FT_MulFix(v167 - org_len, v161);
            }
          }
          v165 = *(p_hint - 3);
          p_hint[3] = cur_pos;
          *(p_hint - 3) = v165 | 0x20;
          goto LABEL_200;
        }
        end_point = v126->end_point;
        v133 = v126 + 1;
        v134 = v127 - 1;
        if ( end_point > glyph.num_points )
          end_point = glyph.num_points;
        while ( 1 )
        {
          if ( v133->end_point >= v131 )
            v135 = v131;
          else
            v135 = v133->end_point;
          v136 = v135 - end_point;
          if ( v135 > end_point )
          {
            v137 = &glyph.points[end_point];
            _psh_hint_table_activate_mask((v123 - 56), v133);
            v91 = v259;
            _psh_hint_table_find_strong_points((v123 - 56), v137, v136, v130, v128);
          }
          if ( v134 < 2 )
            break;
          v131 = glyph.num_points;
          ++v133;
          --v134;
          end_point = v135;
        }
LABEL_159:
        v138 = glyph.num_points;
        v139 = glyph.points;
        _psh_hint_table_activate_mask((v123 - 56), *(*v123 + 8LL));
        _psh_hint_table_find_strong_points((v123 - 56), v139, v138, v130, v128);
LABEL_160:
        v140 = glyph.num_points;
        if ( !glyph.num_points )
          goto LABEL_194;
        v141 = v256;
        v142 = glyph.num_points;
        v143 = &glyph.points->flags2;
        if ( !glyph.points->hint )
          goto LABEL_162;
LABEL_164:
        if ( (*v143 & 0x10) == 0 )
          *v143 |= 0x10u;
LABEL_162:
        while ( 1 )
        {
          --v142;
          v143 += 18;
          if ( !v142 )
            break;
          if ( *(v143 + 3) )
            goto LABEL_164;
        }
        v144 = 0;
        if ( v91 != 1 )
          goto LABEL_195;
LABEL_167:
        if ( (v144 & 1) == 0 )
        {
          v145 = glyph.points;
          v146 = v140;
          do
          {
            dir_in = v145->dir_in;
            if ( dir_in == 2 || dir_in == 254 || (dir_out = v145->dir_out, dir_out == 254) || dir_out == 2 )
            {
              v149 = v145->flags2;
              if ( (v149 & 0x10) == 0 )
              {
                count = v141->blues.normal_top.count;
                v151 = v145->org_u;
                if ( count )
                {
                  blue_fuzz = v141->blues.blue_fuzz;
                  p_org_top = &v256->blues.normal_top.zones[0].org_top;
                  do
                  {
                    v155 = v151 - p_org_top[1];
                    if ( v155 < -blue_fuzz )
                      break;
                    if ( v151 <= *p_org_top + blue_fuzz
                      && (v141->blues.no_overshoots || v155 <= v141->blues.blue_threshold) )
                    {
                      v154 = *(p_org_top + 3);
                      v149 |= 0x30u;
                      v145->flags2 = v149;
                      v145->cur_u = v154;
                    }
                    --count;
                    p_org_top += 12;
                  }
                  while ( count );
                }
                v156 = v141->blues.normal_bottom.count;
                if ( v156 )
                {
                  v157 = v141->blues.blue_fuzz;
                  p_cur_ref = &v256->blues.normal_top.zones[v156 + 15].cur_ref;
                  do
                  {
                    v160 = *p_cur_ref - v151;
                    if ( v160 < -v157 )
                      break;
                    if ( v151 >= *(p_cur_ref + 1) - v157
                      && (v141->blues.no_overshoots || v160 < v141->blues.blue_threshold) )
                    {
                      v159 = p_cur_ref[4];
                      v149 |= 0x30u;
                      v145->flags2 = v149;
                      v145->cur_u = v159;
                    }
                    LODWORD(v156) = v156 - 1;
                    p_cur_ref -= 6;
                  }
                  while ( v156 );
                }
              }
            }
            --v146;
            ++v145;
          }
          while ( v146 );
          goto LABEL_195;
        }
LABEL_212:
        if ( v140 )
        {
          v172 = glyph.points;
          v173 = glyph.memory;
          v174 = &glyph.points[v140];
          v175 = glyph.globals->dimension[v91].scale_mult;
          if ( v174 <= &glyph.points[1] )
            v176 = glyph.points + 1;
          else
            v176 = v174;
          v177 = (v176 + ~glyph.points) / 0x48 + 1;
          if ( v177 < 2 )
          {
            v178 = 0;
            v179 = glyph.points;
            goto LABEL_221;
          }
          v180 = 0;
          v181 = 0;
          v179 = &glyph.points[v177 & 0x7FFFFFFFFFFFFFELL];
          v182 = &glyph.points[1].flags2;
          v183 = v177 & 0x7FFFFFFFFFFFFFELL;
          do
          {
            v184 = *(v182 - 18);
            v185 = *v182;
            v182 += 36;
            v183 -= 2;
            v180 += (v184 >> 4) & 1;
            v181 += (v185 >> 4) & 1;
          }
          while ( v183 );
          v186 = v177 == (v177 & 0x7FFFFFFFFFFFFFELL);
          v178 = v181 + v180;
          if ( !v186 )
          {
            do
            {
LABEL_221:
              v187 = v179->flags2;
              ++v179;
              v178 += (v187 >> 4) & 1;
            }
            while ( v179 < v174 );
          }
          if ( v178 )
          {
            if ( v178 < 0x11 )
            {
              v188 = p_error;
              goto LABEL_227;
            }
            v189 = __ft_mem_realloc(glyph.memory, 8, 0, v178, 0, &v264);
            if ( !v264 )
            {
              v188 = v189;
LABEL_227:
              v190 = v173;
              v191 = 0;
              v192 = v172;
              if ( (v172->flags2 & 0x10) == 0 )
                goto LABEL_231;
LABEL_233:
              v194 = &v188[2 * v191];
              if ( v191 )
              {
                v195 = v192->org_u;
                v193 = &v188[2 * v191];
                while ( 1 )
                {
                  v197 = *(v193 - 1);
                  v193 -= 2;
                  v196 = v197;
                  if ( *(v197 + 48) <= v195 )
                    break;
                  *v194 = v196;
                  v194 = v193;
                  if ( v193 <= v188 )
                    goto LABEL_230;
                }
              }
              v193 = v194;
LABEL_230:
              ++v191;
              *v193 = v192;
LABEL_231:
              while ( ++v192 < v174 )
              {
                if ( (v192->flags2 & 0x10) != 0 )
                  goto LABEL_233;
              }
              v198 = v172->flags2;
              if ( (v198 & 0x10) != 0 )
                goto LABEL_242;
LABEL_244:
              flags = v172->flags;
              if ( (flags & 2) == 0 )
              {
                v202 = v172->org_u;
                if ( v191 )
                {
LABEL_246:
                  for ( i = 0; i != v191; ++i )
                  {
                    if ( *(*&v188[2 * i] + 48LL) > v202 )
                      goto LABEL_250;
                  }
                  i = v191;
LABEL_250:
                  if ( i )
                  {
                    v204 = *&v188[2 * i - 2];
                    v205 = 0;
                    do
                    {
                      v206 = v205;
                      if ( !(v191 + v205) )
                        break;
                    }
                    while ( *(*&v188[2 * v191 - 2 + 2 * v205--] + 48LL) >= v202 );
                    if ( v206 )
                    {
                      v208 = *(v204 + 48);
                      if ( v202 == v208 )
                      {
                        v199 = *(v204 + 64);
LABEL_241:
                        v200 = v172->flags2;
                        v172->cur_u = v199;
                        v172->flags2 = v200 | 0x20;
                        goto LABEL_242;
                      }
                      v209 = *&v188[2 * v191 + 2 * v206];
                      v210 = *(v209 + 48);
                      if ( v202 == v210 )
                      {
                        v199 = *(v209 + 64);
                        goto LABEL_241;
                      }
                      v213 = *(v204 + 64);
                      v214 = __FT_MulDiv(v202 - v208, *(v209 + 64) - v213, v210 - v208);
LABEL_265:
                      v199 = v214 + v213;
                      goto LABEL_241;
                    }
                    v212 = *&v188[2 * v191 - 2];
LABEL_264:
                    v213 = *(v212 + 64);
                    v214 = __FT_MulFix(v202 - *(v212 + 48), v175);
                    goto LABEL_265;
                  }
                }
LABEL_263:
                v212 = *v188;
                goto LABEL_264;
              }
              v211 = v172->dir_in;
              if ( v211 != 4 && v211 == v172->dir_out && v172->flags & 4 | v198 & 0x40 )
              {
                v172->flags = flags & 0xFFFFFFFD;
                v202 = v172->org_u;
                if ( v191 )
                  goto LABEL_246;
                goto LABEL_263;
              }
LABEL_242:
              while ( ++v172 < v174 )
              {
                v198 = v172->flags2;
                if ( (v198 & 0x10) == 0 )
                  goto LABEL_244;
              }
              if ( v188 != p_error )
                __ft_mem_free(v190, v188);
            }
          }
        }
        v215 = glyph.num_contours;
        if ( glyph.num_contours )
        {
          v216 = glyph.contours;
          v217 = glyph.globals + 408 * v259;
          v218 = *(v217 + 50);
          v219 = *(v217 + 51);
          v220 = glyph.contours->count;
          if ( v220 )
            goto LABEL_276;
LABEL_274:
          while ( 2 )
          {
            --v215;
            ++v216;
            if ( v215 )
            {
              v220 = v216->count;
              if ( !v220 )
                continue;
LABEL_276:
              v221 = v216->start;
              v222 = 0;
              v223 = 0;
              v224 = &v216->start[v220];
              v225 = v216->start;
              v261 = v219;
              v263 = v215;
              if ( (v216->start->flags2 & 0x20) != 0 )
                goto LABEL_279;
              while ( ++v225 < v224 )
              {
                if ( (v225->flags2 & 0x20) != 0 )
                {
LABEL_279:
                  if ( !v223 )
                    v223 = v225;
                  ++v222;
                }
              }
              v226 = v223;
              if ( v222 < 2 )
              {
                v219 = v261;
                if ( v222 != 1 )
                  goto LABEL_286;
                cur_u = v223->cur_u;
                v219 = cur_u - __FT_MulFix(v223->org_u, v218);
                if ( v223 != v221 )
                  goto LABEL_287;
                while ( 1 )
                {
                  if ( ++v221 >= v224 )
                  {
                    v215 = v263;
                    goto LABEL_274;
                  }
LABEL_286:
                  if ( v223 != v221 )
LABEL_287:
                    v221->cur_u = __FT_MulFix(v221->org_u, v218) + v219;
                }
              }
              do
              {
LABEL_289:
                v228 = &v226->prev;
                v226 = v226->next;
                if ( v226 == v223 )
                {
LABEL_273:
                  v215 = v263;
                  v219 = v261;
                  goto LABEL_274;
                }
              }
              while ( (v226->flags2 & 0x20) != 0 );
              v229 = v226;
              do
                v229 = v229->next;
              while ( (v229->flags2 & 0x20) == 0 );
              v230 = v228[6];
              v231 = v229->org_u;
              v232 = v230 - v231;
              if ( v230 <= v231 )
              {
                v233 = v228[8];
                v232 = v231 - v230;
                v234 = &v229->prev;
              }
              else
              {
                v233 = v229->cur_u;
                v234 = v228;
                v230 = v229->org_u;
              }
              v235 = v234[8];
              v236 = v235 - v233;
              if ( v232 < 1 )
              {
                v238 = 0x10000;
              }
              else
              {
                v237 = __FT_DivFix(v235 - v233, v232);
                v226 = v228[1];
                v238 = v237;
              }
              v239 = v236 + v233;
              while ( 2 )
              {
                v243 = v226->org_u - v230;
                if ( v243 > 0 )
                {
                  if ( v243 >= v232 )
                  {
                    v242 = __FT_MulFix(v243 - v232, v218);
                    v241 = v239;
                  }
                  else
                  {
                    v240 = v238;
LABEL_301:
                    v241 = __FT_MulFix(v243, v240);
                    v242 = v233;
                  }
                  v226->cur_u = v241 + v242;
                  v226 = v226->next;
                  if ( v226 == v229 )
                  {
                    v226 = v229;
                    if ( v229 == v223 )
                      goto LABEL_273;
                    goto LABEL_289;
                  }
                  continue;
                }
                break;
              }
              v240 = v218;
              goto LABEL_301;
            }
            break;
          }
        }
        v244 = glyph.num_points;
        if ( glyph.num_points )
        {
          v245 = glyph.outline->points;
          tags = glyph.outline->tags;
          v247 = 0;
          if ( v259 )
            v248 = 64;
          else
            v248 = 32;
          p_cur_u = &glyph.points->cur_u;
          do
          {
            v250 = &v245->y;
            if ( !v259 )
              v250 = v245;
            v250->x = *p_cur_u;
            if ( (*(p_cur_u - 36) & 0x10) != 0 )
            {
              tags[v247] |= v248;
              v244 = glyph.num_points;
            }
            ++v247;
            ++v245;
            p_cur_u += 9;
          }
          while ( v247 < v244 );
        }
        if ( (v255 & 1) == 0 )
          _psh_globals_set_scale(glyph.globals, scale_mult, a_, 0, 0);
        v91 = v259 + 1;
        v11 = 0;
        if ( v259 == 1 )
          break;
        v92 = glyph.num_points;
        if ( glyph.num_points )
        {
LABEL_99:
          v93 = v92;
          v94 = glyph.outline->points;
          v95 = &glyph.points->org_v;
          do
          {
            v96 = &v94->y;
            *(v95 - 7) = 0;
            *(v95 - 2) = 0;
            if ( !v91 )
              v96 = v94;
            v97 = *(&v94->x + (v91 == 0));
            --v93;
            ++v94;
            *(v95 - 1) = v96->x;
            *v95 = v97;
            v95 += 9;
          }
          while ( v93 );
        }
      }
    }
  }
Exit:
  v251 = glyph.memory;
  __ft_mem_free(glyph.memory, glyph.hint_tables[1].zones);
  glyph.hint_tables[1].num_zones = 0;
  glyph.hint_tables[1].zones = 0;
  glyph.hint_tables[1].zone = 0;
  __ft_mem_free(v251, glyph.hint_tables[1].sort);
  glyph.hint_tables[1].sort = 0;
  __ft_mem_free(v251, glyph.hint_tables[1].hints);
  glyph.hint_tables[1].sort_global = 0;
  glyph.hint_tables[1].hints = 0;
  *&glyph.hint_tables[1].max_hints = 0;
  __ft_mem_free(v251, glyph.hint_tables[0].zones);
  glyph.hint_tables[0].num_zones = 0;
  glyph.hint_tables[0].zones = 0;
  glyph.hint_tables[0].zone = 0;
  __ft_mem_free(v251, glyph.hint_tables[0].sort);
  glyph.hint_tables[0].sort = 0;
  __ft_mem_free(v251, glyph.hint_tables[0].hints);
  glyph.hint_tables[0].sort_global = 0;
  *&glyph.hint_tables[0].max_hints = 0;
  glyph.hint_tables[0].hints = 0;
  __ft_mem_free(v251, glyph.points);
  glyph.points = 0;
  __ft_mem_free(v251, glyph.contours);
  *&glyph.num_points = 0;
  glyph.contours = 0;
  glyph.memory = 0;
  return v11;
}
// A9EA28: variable 'v13' is possibly undefined
// A9EA54: variable 'v85' is possibly undefined
