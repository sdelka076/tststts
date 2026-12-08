//
// Group: af_latin_hints_apply
// Total functions: 1
//

//----- (0000000000ADFC7C) ----------------------------------------------------
FT_Error __fastcall _af_latin_hints_apply(
        FT_UInt glyph_index,
        AF_GlyphHints hints,
        FT_Outline *outline,
        AF_LatinMetrics metrics)
{
  FT_Error result; // w0
  FT_Pos *v8; // x4
  FT_UInt32 scaler_flags; // w8
  __int64 num_edges; // x8
  FT_Long scale; // x22
  AF_Edge edges; // x19
  AF_EdgeRec_ *v13; // x23
  FT_Long v14; // x0
  AF_LatinBlueRec *v15; // x21
  unsigned __int64 v16; // x27
  AF_WidthRec_ *p_ref; // x25
  bool v18; // w26
  __int64 v19; // x28
  FT_UInt flags; // w20
  FT_Long v21; // x0
  FT_Long v22; // x0
  FT_Pos fpos; // x8
  __int64 v24; // x8
  FT_Long v25; // x0
  FT_Long v26; // x0
  AF_GlyphHintsRec_ *v27; // x22
  __int64 v28; // x26
  FT_UInt32 v29; // w8
  __int64 num_points; // x8
  AF_Point points; // x19
  FT_Fixed v32; // x20
  FT_Long v33; // x23
  AF_PointRec_ *v34; // x21
  char *v35; // x8
  unsigned __int64 v36; // x19
  __int64 v37; // x9
  unsigned __int64 v38; // x27
  unsigned __int64 v39; // x15
  unsigned __int64 v40; // x20
  int top_to_bottom_hinting; // w25
  char v42; // w9
  __int64 v43; // x8
  unsigned __int64 v44; // x21
  char v45; // w10
  unsigned __int64 v46; // x9
  __int64 v47; // x24
  int v48; // w8
  unsigned __int8 v49; // w23
  AF_GlyphHintsRec_ *v50; // x0
  AF_GlyphHintsRec_ *v51; // x26
  int v52; // w22
  AF_LatinMetricsRec_ *v53; // x25
  unsigned __int64 v54; // x28
  FT_Pos v55; // x0
  int v56; // w24
  unsigned __int64 v57; // x28
  FT_UInt v58; // w23
  unsigned __int64 v59; // x20
  __int64 v60; // x9
  __int64 v61; // x21
  FT_UInt v62; // w4
  unsigned __int64 v63; // x20
  FT_Pos v64; // x0
  AF_Dimension v65; // w1
  __int64 v66; // x26
  unsigned __int8 v67; // w25
  AF_GlyphHintsRec_ *v68; // x0
  __int64 v69; // x21
  __int64 v70; // x22
  FT_Pos v71; // x24
  FT_Pos v72; // x0
  __int64 v73; // x9
  FT_Pos v74; // x8
  __int64 v75; // x10
  unsigned __int64 v76; // x9
  __int64 v77; // x11
  unsigned __int64 v78; // x10
  unsigned __int64 v79; // x9
  __int64 v80; // x11
  __int64 v81; // x8
  unsigned __int64 v82; // x8
  __int64 v83; // x9
  __int64 v84; // x9
  FT_Pos v85; // x8
  __int64 v86; // x25
  FT_Pos v87; // x24
  FT_Pos v88; // x0
  FT_Pos v89; // x8
  __int64 v90; // x9
  __int64 v91; // x10
  unsigned __int64 v92; // x11
  unsigned __int64 v93; // x10
  unsigned __int64 v94; // x9
  __int64 v95; // x11
  __int64 v96; // x8
  unsigned __int64 v97; // x8
  __int64 v98; // x9
  unsigned __int64 v99; // x8
  unsigned __int64 v100; // x26
  unsigned __int64 v101; // x9
  FT_Pos v102; // x0
  unsigned __int64 v103; // x8
  __int64 v104; // x9
  unsigned __int64 v105; // x11
  __int64 v106; // x12
  __int64 v107; // x8
  unsigned __int64 v108; // x9
  __int64 v109; // x10
  unsigned __int64 v110; // x8
  __int64 v111; // x9
  __int64 v112; // x8
  __int64 v113; // x9
  char v114; // w8
  int v115; // w16
  unsigned __int64 v116; // x10
  __int64 v117; // x11
  __int64 v118; // x9
  __int64 v119; // x12
  unsigned __int64 v120; // x12
  __int64 v121; // x13
  __int64 v122; // x10
  __int64 v123; // x13
  __int64 v124; // x11
  __int64 v125; // x12
  __int64 v126; // x11
  unsigned __int64 v127; // x21
  unsigned __int64 v128; // x23
  char v129; // w8
  __int64 v130; // x9
  __int64 v131; // x10
  __int64 v132; // x11
  __int64 v133; // x12
  signed __int64 v134; // x20
  unsigned __int64 v135; // x10
  unsigned __int64 v136; // x9
  char v137; // w11
  int v138; // w11
  unsigned __int64 v139; // x12
  unsigned __int64 v140; // x10
  char v141; // w13
  __int64 v142; // x12
  __int64 v143; // x11
  unsigned __int64 v144; // x24
  FT_Long v145; // x0
  signed __int64 v146; // x8
  __int64 v147; // x9
  __int64 v148; // x9
  signed __int64 v149; // x8
  __int64 v150; // x9
  __int64 v151; // x9
  char *v152; // x9
  _QWORD *v153; // x8
  __int64 v154; // x10
  _QWORD *v155; // x9
  __int64 v156; // x11
  __int16 *v157; // x10
  __int64 v158; // x11
  __int16 **v159; // x12
  __int16 *v160; // x12
  __int16 v161; // w13
  bool v162; // zf
  __int64 v163; // x11
  __int16 *v164; // x10
  __int64 v165; // x11
  __int16 **v166; // x12
  __int16 *v167; // x12
  __int16 v168; // w13
  __int64 v169; // x11
  AF_Point v170; // x8
  FT_Vector *v171; // x9
  char *tags; // x10
  AF_PointRec_ *v173; // x11
  char v174; // w13
  int v176; // [xsp+18h] [xbp-118h]
  unsigned __int64 v177; // [xsp+20h] [xbp-110h]
  int v178; // [xsp+2Ch] [xbp-104h]
  AF_Dimension v179[2]; // [xsp+30h] [xbp-100h]
  AF_GlyphHints v180; // [xsp+38h] [xbp-F8h]
  AF_LatinBlueRec *blues; // [xsp+40h] [xbp-F0h]
  int v182; // [xsp+40h] [xbp-F0h]
  AF_LatinMetrics v183; // [xsp+48h] [xbp-E8h]
  FT_Fixed a_scale; // [xsp+50h] [xbp-E0h] BYREF
  FT_Fixed v185; // [xsp+58h] [xbp-D8h] BYREF
  AF_WarperRec_ warper; // [xsp+60h] [xbp-D0h] BYREF
  __int64 v187; // [xsp+D0h] [xbp-60h]

  v187 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = _af_glyph_hints_reload(hints, outline);
  if ( result )
    return result;
  scaler_flags = hints->scaler_flags;
  v180 = hints;
  if ( metrics->root.scaler.render_mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT && (scaler_flags & 8) == 0
    || (scaler_flags & 1) == 0 )
  {
    result = _af_latin_hints_detect_features(
               hints,
               metrics->axis[0].width_count,
               metrics->axis[0].widths,
               AF_Dimension_::AF_DIMENSION_HORZ);
    if ( result )
      return result;
    scaler_flags = hints->scaler_flags;
  }
  v183 = metrics;
  if ( (scaler_flags & 2) == 0 )
  {
    result = _af_latin_hints_detect_features(
               hints,
               metrics->axis[1].width_count,
               metrics->axis[1].widths,
               AF_Dimension_::AF_DIMENSION_VERT);
    if ( result )
      return result;
    if ( (metrics->root.globals->glyph_styles[glyph_index] & 0x4000) == 0 )
    {
      num_edges = hints->axis[1].num_edges;
      if ( num_edges >= 1 )
      {
        scale = metrics->axis[1].scale;
        edges = hints->axis[1].edges;
        blues = metrics->axis[1].blues;
        v13 = &edges[num_edges];
        do
        {
          v14 = __FT_MulFix(metrics->units_per_em / 0x28uLL, scale);
          if ( metrics->axis[1].blue_count )
          {
            v15 = blues;
            v16 = 0;
            p_ref = 0;
            v18 = 0;
            if ( v14 >= 32 )
              v19 = 32;
            else
              v19 = v14;
            flags = blues->flags;
            if ( (flags & 1) != 0 )
              goto LABEL_19;
            while ( 1 )
            {
              ++v16;
              ++v15;
              if ( v16 >= v183->axis[1].blue_count )
                break;
              flags = v15->flags;
              if ( (flags & 1) != 0 )
              {
LABEL_19:
                if ( ((flags >> 3) & 1) != 0 || ((flags & 6) != 0) == (v180->axis[1].major_dir != edges->dir) )
                {
                  if ( edges->fpos - v15->ref.org >= 0 )
                    v21 = edges->fpos - v15->ref.org;
                  else
                    v21 = v15->ref.org - edges->fpos;
                  v22 = __FT_MulFix(v21, scale);
                  if ( v22 < v19 )
                  {
                    v19 = v22;
                    v18 = (flags & 8) != 0;
                    p_ref = &v15->ref;
                  }
                  if ( ((flags >> 3) & 1) == 0 )
                  {
                    if ( v22 )
                    {
                      if ( (edges->flags & 1) != 0 )
                      {
                        fpos = edges->fpos;
                        if ( ((flags & 6) != 0) != v15->ref.org > fpos )
                        {
                          v24 = fpos - v15->shoot.org;
                          if ( v24 >= 0 )
                            v25 = v24;
                          else
                            v25 = -v24;
                          v26 = __FT_MulFix(v25, scale);
                          if ( v26 < v19 )
                          {
                            v19 = v26;
                            v18 = 0;
                            p_ref = &v15->shoot;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            metrics = v183;
            if ( p_ref )
            {
              edges->blue_edge = p_ref;
              if ( v18 )
                edges->flags |= 8u;
            }
          }
          ++edges;
        }
        while ( edges < v13 );
      }
    }
  }
  v27 = v180;
  v28 = 0;
LABEL_45:
  v29 = v27->scaler_flags;
  if ( metrics->root.scaler.render_mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT && (v29 & 8) == 0 )
  {
    _af_warper_compute(&warper, v27, &v185, &a_scale, v8);
    num_points = v27->num_points;
    if ( num_points >= 1 )
    {
      points = v27->points;
      v32 = a_scale;
      v33 = v185;
      v34 = &points[num_points];
      do
      {
        points->x = __FT_MulFix(points->fx, v33) + v32;
        ++points;
      }
      while ( points < v34 );
    }
    goto LABEL_41;
  }
  if ( (v29 & 1) == 0 )
  {
LABEL_52:
    v35 = v27 + 2536 * v28;
    v36 = *(v35 + 12);
    v37 = *(v35 + 22);
    v38 = v36 + 88 * v37;
    if ( v28 != 1 )
    {
      v176 = *(v35 + 22);
      top_to_bottom_hinting = 0;
      v39 = 0;
      goto LABEL_77;
    }
    if ( v37 < 1 )
      goto LABEL_199;
    v176 = *(v35 + 22);
    v39 = 0;
    v40 = *(v35 + 12);
    top_to_bottom_hinting = af_script_classes[v27->metrics->style_class->script]->top_to_bottom_hinting;
    v42 = *(v36 + 24);
    if ( (v42 & 4) != 0 )
      goto LABEL_58;
LABEL_60:
    v43 = *(v40 + 40);
    v44 = *(v40 + 48);
    if ( v44 && v43 )
    {
      if ( !*(v44 + 40) )
      {
LABEL_65:
        v46 = v40;
        goto LABEL_73;
      }
      v45 = *(v44 + 24);
      if ( (v45 & 8) == 0 )
      {
        if ( (v42 & 8) == 0 )
          goto LABEL_65;
        v43 = 0;
        *(v40 + 40) = 0;
        *(v40 + 24) = v42 & 0xF7;
LABEL_68:
        if ( v44 )
        {
          v43 = *(v44 + 40);
          v46 = v44;
          v44 = v40;
          if ( !v43 )
            goto LABEL_58;
LABEL_73:
          v47 = *(v43 + 16);
          v48 = *(v46 + 24);
          *(v46 + 16) = v47;
          *(v46 + 24) = v48 | 4;
          if ( v44 && !*(v44 + 40) )
          {
            v49 = *(v44 + 24);
            v50 = v27;
            v51 = v27;
            v52 = top_to_bottom_hinting;
            v53 = metrics;
            v54 = v39;
            v55 = _af_latin_compute_stem_width(
                    v50,
                    AF_Dimension_::AF_DIMENSION_VERT,
                    *(v44 + 8) - *(v46 + 8),
                    v47 - *(v46 + 8),
                    v48 | 4u,
                    v49);
            v39 = v54;
            metrics = v53;
            top_to_bottom_hinting = v52;
            v27 = v51;
            v28 = 1;
            *(v44 + 16) = v55 + v47;
            *(v44 + 24) = v49 | 4;
          }
          if ( !v39 )
            v39 = v40;
LABEL_58:
          while ( 1 )
          {
            v40 += 88LL;
            if ( v40 >= v38 )
              break;
            v42 = *(v40 + 24);
            if ( (v42 & 4) == 0 )
              goto LABEL_60;
          }
LABEL_77:
          if ( v176 < 1 )
          {
            v114 = 0;
            v56 = 0;
            if ( v28 )
              goto LABEL_156;
          }
          else
          {
            v56 = 0;
            v57 = v36;
            *v179 = v28;
            v178 = top_to_bottom_hinting;
            v58 = *(v36 + 24);
            if ( (v58 & 4) != 0 )
              goto LABEL_81;
LABEL_83:
            v59 = *(v57 + 48);
            if ( !v59 )
            {
              ++v56;
              goto LABEL_81;
            }
            if ( *(v59 + 40) )
            {
              v60 = *(v59 + 8);
              v61 = *(v59 + 16);
              v62 = *(v59 + 24);
              v63 = v39;
              v64 = _af_latin_compute_stem_width(v27, v28, *(v57 + 8) - v60, v61 - v60, v62, v58);
              v39 = v63;
              *(v57 + 16) = v64 + v61;
              *(v57 + 24) = v58 | 4;
              goto LABEL_81;
            }
            v182 = v56;
            if ( v39 )
            {
              v65 = v28;
              v66 = *(v57 + 8);
              v67 = *(v59 + 24);
              v68 = v27;
              v70 = *(v39 + 8);
              v69 = *(v39 + 16);
              v71 = *(v59 + 8) - v66;
              v177 = v39;
              v72 = _af_latin_compute_stem_width(v68, v65, v71, 0, v58, v67);
              if ( (v67 & 4) != 0 )
              {
                v101 = v57;
                v85 = *(v59 + 16) - v72;
              }
              else
              {
                v73 = v66 - v70 + v69;
                v74 = v73 + (v71 >> 1);
                if ( v72 > 95 )
                {
                  v104 = v73 + 32;
                  v105 = v104 & 0xFFFFFFFFFFFFFFC0LL;
                  v106 = (v72 >> 1) - v74;
                  v107 = (v104 & 0xFFFFFFFFFFFFFFC0LL) + (v72 >> 1) - v74;
                  v108 = ((v104 + v71) & 0xFFFFFFFFFFFFFFC0LL) - v72;
                  if ( v107 < 0 )
                    v107 = -v107;
                  v109 = v108 + v106;
                  if ( (v108 + v106) < 0 )
                    v109 = -v109;
                  if ( v107 >= v109 )
                    v110 = v108;
                  else
                    v110 = v105;
                  *(v57 + 16) = v110;
                  v85 = v110 + v72;
                }
                else
                {
                  v75 = 38;
                  v76 = (v74 + 32) & 0xFFFFFFFFFFFFFFC0LL;
                  if ( v72 < 65 )
                    v75 = 32;
                  v77 = 26;
                  if ( v72 < 65 )
                    v77 = 32;
                  v78 = v76 - v75;
                  v79 = v76 | v77;
                  v80 = v74 - v78;
                  if ( (v74 - v78) < 0 )
                    v80 = v78 - v74;
                  v81 = v74 - v79;
                  if ( v81 < 0 )
                    v81 = -v81;
                  if ( v80 >= v81 )
                    v82 = v79;
                  else
                    v82 = v78;
                  if ( v72 >= 0 )
                    v83 = v72;
                  else
                    v83 = v72 + 1;
                  v84 = v83 >> 1;
                  *(v57 + 16) = v82 - v84;
                  v85 = v82 + v84;
                }
                v101 = v59;
              }
              v28 = *v179;
              v27 = v180;
              *(v101 + 16) = v85;
              *(v57 + 24) = v58 | 4;
              top_to_bottom_hinting = v178;
              v39 = v177;
              v56 = v182;
              *(v59 + 24) |= 4u;
              if ( v57 > v36 )
              {
                v111 = *(v57 + 16);
                v112 = *(v57 - 72);
                if ( v178 )
                {
                  if ( v111 <= v112 )
                    goto LABEL_81;
                }
                else if ( v111 >= v112 )
                {
                  goto LABEL_81;
                }
                v113 = *(v59 + 16) - v112;
                if ( v113 < 0 )
                  v113 = v112 - *(v59 + 16);
                if ( v113 >= 17 )
                  *(v57 + 16) = v112;
              }
            }
            else
            {
              v86 = *(v57 + 8);
              v87 = *(v59 + 8) - v86;
              v88 = _af_latin_compute_stem_width(v27, v28, v87, 0, v58, *(v59 + 24));
              if ( v88 > 95 )
              {
                v100 = (v86 + 32) & 0xFFFFFFFFFFFFFFC0LL;
                *(v57 + 16) = v100;
              }
              else
              {
                v89 = v86 + (v87 >> 1);
                v90 = 26;
                v91 = 32;
                if ( v88 >= 65 )
                  v91 = 38;
                else
                  v90 = 32;
                v92 = (v89 + 32) & 0xFFFFFFFFFFFFFFC0LL;
                v93 = v92 - v91;
                v94 = v92 | v90;
                v95 = v89 - v93;
                if ( (v89 - v93) < 0 )
                  v95 = v93 - v89;
                v96 = v89 - v94;
                if ( v96 < 0 )
                  v96 = -v96;
                if ( v95 >= v96 )
                  v97 = v94;
                else
                  v97 = v93;
                if ( v88 >= 0 )
                  v98 = v88;
                else
                  v98 = v88 + 1;
                v99 = v97 - (v98 >> 1);
                *(v57 + 16) = v99;
                *(v59 + 16) = v99 + v88;
                v100 = *(v57 + 16);
              }
              *(v57 + 24) = v58 | 4;
              v102 = _af_latin_compute_stem_width(v27, v179[0], v87, v100 - v86, v58 | 4, *(v59 + 24));
              top_to_bottom_hinting = v178;
              v56 = v182;
              v103 = v102 + v100;
              v28 = *v179;
              *(v59 + 16) = v103;
              v39 = v57;
            }
LABEL_81:
            while ( 1 )
            {
              v57 += 88LL;
              if ( v57 >= v38 )
                break;
              v58 = *(v57 + 24);
              if ( (v58 & 4) == 0 )
                goto LABEL_83;
            }
            metrics = v183;
            v114 = 1;
            if ( v28 )
              goto LABEL_156;
          }
          if ( v176 == 6 )
          {
            v115 = 6;
            v117 = 2;
            v118 = 4;
            v116 = v36;
          }
          else
          {
            if ( v176 != 12 )
              goto LABEL_156;
            v115 = 12;
            v116 = v36 + 88;
            v117 = 5;
            v118 = 9;
          }
          v119 = *(v36 + 88 * v117 + 8) - *(v36 + 88 * v118 + 8) + *(v36 + 88 * v117 + 8) - *(v116 + 8);
          if ( v119 < 0 )
            v119 = -v119;
          if ( v119 <= 7 )
          {
            v120 = v36 + 88 * v118;
            v121 = *(v116 + 16);
            v122 = *(v120 + 48);
            v123 = 2LL * *(v36 + 88 * v117 + 16) - v121;
            v124 = *(v120 + 16) - v123;
            *(v120 + 16) = v123;
            if ( v122 )
              *(v122 + 16) -= v124;
            if ( v115 == 12 )
            {
              v125 = *(v36 + 720) - v124;
              v126 = *(v36 + 984) - v124;
              *(v36 + 720) = v125;
              *(v36 + 984) = v126;
            }
            *(v36 + 88 * v118 + 24) |= 4u;
            if ( v122 )
              *(v122 + 24) |= 4u;
          }
LABEL_156:
          if ( (v114 & (v56 != 0 || v39 == 0)) == 1 )
          {
            v127 = v36 - 88;
            v128 = v36;
            v129 = *(v36 + 24);
            if ( (v129 & 4) == 0 )
              goto LABEL_160;
            while ( 1 )
            {
              do
              {
                v128 += 88LL;
                v127 += 88LL;
                if ( v128 >= v38 )
                  goto LABEL_199;
                v129 = *(v128 + 24);
              }
              while ( (v129 & 4) != 0 );
LABEL_160:
              v130 = *(v128 + 56);
              if ( !v130 )
                goto LABEL_165;
              v131 = *(v130 + 8);
              v132 = *(v128 + 8);
              v133 = v131 - v132;
              if ( v131 - v132 < 0 )
                v133 = v132 - v131;
              if ( v133 <= 79 )
              {
                v134 = v132 - v131 + *(v130 + 16);
              }
              else
              {
LABEL_165:
                v135 = v127;
                if ( v39 )
                {
                  while ( 1 )
                  {
                    v136 = v135;
                    if ( v135 < v36 )
                      break;
                    v137 = *(v135 + 24);
                    v135 -= 88LL;
                    if ( (v137 & 4) != 0 )
                    {
                      v138 = 1;
                      goto LABEL_171;
                    }
                  }
                  v138 = 0;
LABEL_171:
                  v139 = v128;
                  do
                  {
                    v140 = v139 + 88;
                    if ( v139 + 88 >= v38 )
                      goto LABEL_178;
                    v141 = *(v139 + 112);
                    v139 += 88LL;
                  }
                  while ( (v141 & 4) == 0 );
                  if ( (v136 >= v128) | (v138 ^ 1) & 1 || v140 <= v128 )
                  {
LABEL_178:
                    v134 = ((*(v128 + 8) - *(v39 + 8) + 16LL) & 0xFFFFFFFFFFFFFFE0LL) + *(v39 + 16);
                    goto LABEL_179;
                  }
                  v142 = *(v140 + 8);
                  v143 = *(v136 + 8);
                  v134 = *(v136 + 16);
                  if ( v142 != v143 )
                  {
                    v144 = v39;
                    v145 = __FT_MulDiv(*(v128 + 8) - v143, *(v140 + 16) - v134, v142 - v143);
                    v129 = *(v128 + 24);
                    v39 = v144;
                    v134 += v145;
                  }
                }
                else
                {
                  v39 = v128;
                  v134 = (*(v128 + 8) + 32LL) & 0xFFFFFFFFFFFFFFC0LL;
                }
              }
LABEL_179:
              *(v128 + 16) = v134;
              *(v128 + 24) = v129 | 4;
              if ( v128 <= v36 )
                goto LABEL_188;
              v146 = *(v128 - 72);
              if ( top_to_bottom_hinting )
              {
                if ( v134 > v146 )
                  goto LABEL_182;
              }
              else if ( v134 < v146 )
              {
LABEL_182:
                v147 = *(v128 + 48);
                if ( v147 )
                {
                  v148 = *(v147 + 16) - v146;
                  if ( v148 < 0 )
                    v148 = -v148;
                  if ( v148 >= 17 )
                  {
                    v134 = *(v128 - 72);
                    *(v128 + 16) = v146;
                  }
                }
              }
LABEL_188:
              if ( v128 + 88 < v38 && (*(v128 + 112) & 4) != 0 )
              {
                v149 = *(v128 + 104);
                if ( top_to_bottom_hinting )
                {
                  if ( v134 < v149 )
                  {
LABEL_192:
                    v150 = *(v128 + 48);
                    if ( v150 )
                    {
                      v151 = *(v150 + 16) - *(v128 - 72);
                      if ( v151 < 0 )
                        v151 = -v151;
                      if ( v151 >= 17 )
                        *(v128 + 16) = v149;
                    }
                  }
                }
                else if ( v134 > v149 )
                {
                  goto LABEL_192;
                }
              }
            }
          }
LABEL_199:
          v152 = v27 + 2536 * v28;
          v153 = *(v152 + 10);
          v154 = *(v152 + 18);
          v155 = &v153[10 * v154];
          if ( v28 )
          {
            if ( v154 >= 1 )
            {
              do
              {
                v156 = v153[2];
                if ( v156 )
                {
                  v157 = v153[9];
                  v158 = *(v156 + 16);
                  v159 = (v153 + 8);
                  do
                  {
                    v160 = *v159;
                    v161 = *v160;
                    *(v160 + 5) = v158;
                    v162 = v160 == v157;
                    *v160 = v161 | 8;
                    v159 = (v160 + 32);
                  }
                  while ( !v162 );
                }
                v153 += 10;
              }
              while ( v153 < v155 );
            }
          }
          else if ( v154 >= 1 )
          {
            do
            {
              v163 = v153[2];
              if ( v163 )
              {
                v164 = v153[9];
                v165 = *(v163 + 16);
                v166 = (v153 + 8);
                do
                {
                  v167 = *v166;
                  v168 = *v167;
                  *(v167 + 4) = v165;
                  v162 = v167 == v164;
                  *v167 = v168 | 4;
                  v166 = (v167 + 32);
                }
                while ( !v162 );
              }
              v153 += 10;
            }
            while ( v153 < v155 );
          }
          _af_glyph_hints_align_strong_points(v27, v28);
          _af_glyph_hints_align_weak_points(v27, v28);
          goto LABEL_41;
        }
LABEL_72:
        v46 = v40;
        if ( !v43 )
          goto LABEL_58;
        goto LABEL_73;
      }
      *(v44 + 40) = 0;
      *(v44 + 24) = v45 & 0xF7;
      v43 = *(v40 + 40);
    }
    if ( v43 )
      goto LABEL_72;
    goto LABEL_68;
  }
LABEL_41:
  while ( ++v28 != 2 )
  {
    if ( !v28 )
      goto LABEL_45;
    if ( (v27->scaler_flags & 2) == 0 )
      goto LABEL_52;
  }
  v169 = v27->num_points;
  if ( v169 >= 1 )
  {
    v170 = v27->points;
    v171 = outline->points;
    tags = outline->tags;
    v173 = &v170[v169];
    do
    {
      *v171 = *&v170->x;
      if ( (v170->flags & 1) != 0 )
      {
        v174 = 0;
      }
      else if ( (v170->flags & 2) != 0 )
      {
        v174 = 2;
      }
      else
      {
        v174 = 1;
      }
      ++v170;
      *tags++ = v174;
      ++v171;
    }
    while ( v170 < v173 );
  }
  return 0;
}
// ADFF40: variable 'v8' is possibly undefined
