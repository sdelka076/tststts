//
// Group: af_latin_metrics_init
// Total functions: 1
//

//----- (0000000000ADEDAC) ----------------------------------------------------
FT_Error __fastcall _af_latin_metrics_init(AF_LatinMetrics metrics, FT_Face face)
{
  FT_Face v2; // x28
  FT_CharMapRec_ *charmap; // x21
  FT_MemoryRec_ *memory; // x22
  AF_StyleClass style_class; // x8
  const char *standard_charstring; // x23
  __int64 *v8; // x22
  char v9; // w8
  int v10; // t1
  const char *cluster; // x0
  __int64 v12; // x24
  AF_LatinMetrics v13; // x22
  signed __int64 org; // x8
  FT_Outline *glyph; // x19
  FT_UInt units_per_em; // w8
  AF_Segment segments; // x9
  FT_UInt v18; // w8
  AF_SegmentRec_ *v19; // x10
  AF_Segment link; // x12
  char *v21; // x14
  __int64 v22; // x12
  AF_Segment v23; // x9
  FT_UInt v24; // w8
  AF_SegmentRec_ *v25; // x10
  AF_Segment v26; // x12
  char *v27; // x14
  __int64 v28; // x12
  FT_UInt width_count; // w10
  signed __int64 v30; // x8
  FT_UInt v31; // w19
  const AF_Blue_StringRec *v32; // x27
  __int64 *v33; // x0
  AF_Blue_String string; // w8
  AF_Blue_String v35; // t1
  const char *v36; // x23
  char v37; // w8
  __int64 *v38; // x19
  signed __int64 v39; // x21
  signed __int64 v40; // x25
  int v41; // t1
  const char *v42; // x0
  FT_UInt v43; // w26
  int v44; // w24
  signed __int64 v45; // x20
  __int64 v46; // x1
  int v47; // w9
  FT_GlyphSlot v48; // x13
  char *tags; // x8
  FT_Vector *points; // x9
  short *contours; // x16
  __int64 v52; // x14
  int v53; // w11
  int v54; // w10
  int v55; // w15
  signed __int64 v56; // x12
  __int64 n_contours; // x17
  int v58; // w13
  int v59; // w1
  signed __int64 *p_y; // x5
  __int64 v61; // x4
  int v62; // w6
  int v63; // w3
  signed __int64 v64; // x7
  signed __int64 v65; // x7
  FT_Pos x; // x0
  int v67; // w15
  int v68; // w16
  int v69; // w17
  bool v70; // cc
  int v71; // w14
  __int64 v72; // x2
  __int64 v73; // x2
  __int64 v74; // x3
  int v75; // w8
  signed __int64 y; // x4
  bool v77; // cc
  int v78; // w1
  bool v79; // cc
  int v80; // w14
  FT_Vector *v81; // x2
  __int64 v82; // x3
  __int64 v83; // x3
  __int64 v84; // x4
  FT_UShort properties; // w30
  __int64 v86; // x3
  int v87; // w3
  FT_Pos v88; // x30
  int v89; // w6
  char v90; // w28
  __int64 v91; // x13
  __int64 v92; // x14
  int v93; // w3
  int v94; // w5
  FT_Vector *v95; // x7
  signed __int64 v96; // x13
  FT_Vector *v97; // x13
  __int64 v98; // x20
  FT_Pos v99; // x13
  FT_Pos v100; // x7
  __int64 v101; // x19
  __int64 v102; // x14
  bool v103; // cc
  signed __int64 v104; // x13
  __int64 v105; // x9
  __int64 v106; // x12
  __int64 v107; // x12
  __int64 v109; // x13
  __int64 v110; // x14
  __int64 v111; // x8
  __int64 i; // x10
  FT_Fixed v113; // x11
  __int64 v114; // x12
  FT_Fixed v115; // x13
  __int64 v116; // x14
  __int64 v117; // x8
  __int64 j; // x10
  __int64 v119; // x11
  __int64 v120; // x12
  __int64 v121; // x13
  __int64 v122; // x14
  __int64 blue_count; // x8
  AF_StyleMetricsRec *v124; // x10
  __int64 *p_y_scale; // x9
  __int64 *p_render_mode; // x11
  unsigned int v127; // w10
  __int64 v128; // x12
  __int64 v129; // x13
  FT_UShort v130; // w10
  __int64 v131; // x12
  AF_StyleMetricsRec *v132; // x9
  unsigned int v133; // w8
  int *p_x_scale; // x9
  int v135; // w8
  const char *v136; // x23
  __int64 *v137; // x22
  char v138; // w20
  FT_MemoryRec_ *v139; // x21
  __int64 v140; // x24
  char v141; // w19
  FT_CharMapRec_ *v143; // [xsp+8h] [xbp-8798h]
  FT_FaceRec_ *v144; // [xsp+28h] [xbp-8778h]
  char v145; // [xsp+30h] [xbp-8770h]
  unsigned int v146; // [xsp+34h] [xbp-876Ch]
  unsigned int v147; // [xsp+44h] [xbp-875Ch]
  signed __int64 v148; // [xsp+48h] [xbp-8758h]
  __int64 *buf_; // [xsp+50h] [xbp-8750h]
  signed __int64 v150; // [xsp+58h] [xbp-8748h]
  AF_LatinMetrics v151; // [xsp+60h] [xbp-8740h]
  __int64 v152; // [xsp+68h] [xbp-8738h]
  int v153; // [xsp+78h] [xbp-8728h]
  FT_UInt count; // [xsp+7Ch] [xbp-8724h] BYREF
  _QWORD p_error[9]; // [xsp+80h] [xbp-8720h] BYREF
  FT_UInt v156; // [xsp+C8h] [xbp-86D8h]
  AF_GlyphHintsRec_ v157; // [xsp+54C0h] [xbp-32E0h] BYREF
  __int64 v158; // [xsp+8738h] [xbp-68h]

  v2 = face;
  v158 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  charmap = face->charmap;
  metrics->units_per_em = face->units_per_EM;
  if ( __FT_Select_Charmap(face, FT_Encoding_::FT_ENCODING_UNICODE) )
    goto LABEL_267;
  memory = v2->memory;
  __memset(&v157.x_scale, 0, 0x1430u);
  v157.memory = memory;
  style_class = metrics->root.style_class;
  metrics->axis[0].width_count = 0;
  v151 = metrics;
  metrics->axis[1].width_count = 0;
  standard_charstring = af_script_classes[style_class->script]->standard_charstring;
  v8 = __ft_mem_alloc(memory, 8, p_error);
  v9 = *standard_charstring;
  if ( *standard_charstring )
  {
    while ( 1 )
    {
      if ( v9 == 32 )
      {
        do
          v10 = *++standard_charstring;
        while ( v10 == 32 );
      }
      cluster = __af_shaper_get_cluster(standard_charstring, &metrics->root, v8, p_error);
      standard_charstring = cluster;
      if ( LODWORD(p_error[0]) <= 1 )
      {
        v12 = *v8;
        if ( *v8 )
          break;
      }
      v9 = *cluster;
      if ( !*cluster )
        goto LABEL_8;
    }
    __ft_mem_free(v2->memory, v8);
    v13 = metrics;
    if ( !__FT_Load_Glyph(v2, v12, 1) )
    {
      glyph = v2->glyph;
      if ( glyph[5].n_points >= 1 )
      {
        __memset(p_error, 0, 0x5440u);
        units_per_em = metrics->units_per_em;
        memset(&p_error[4], 0, 24);
        p_error[1] = v2;
        v157.metrics = p_error;
        v157.scaler_flags = 0;
        *&p_error[2] = vdupq_n_s64(0x10000u);
        v156 = units_per_em;
        if ( !_af_glyph_hints_reload(&v157, glyph + 5) )
        {
          count = 0;
          if ( !_af_latin_hints_compute_segments(&v157, AF_Dimension_::AF_DIMENSION_HORZ) )
          {
            _af_latin_hints_link_segments(&v157, 0, 0, AF_Dimension_::AF_DIMENSION_HORZ);
            if ( v157.axis[0].num_segments >= 1 )
            {
              segments = v157.axis[0].segments;
              v18 = 0;
              v19 = &v157.axis[0].segments[v157.axis[0].num_segments];
              link = v157.axis[0].segments->link;
              if ( link )
                goto LABEL_19;
              while ( ++segments < v19 )
              {
                link = segments->link;
                if ( link )
                {
LABEL_19:
                  if ( link > segments && segments == link->link && v18 <= 0xF )
                  {
                    v21 = metrics + 24 * v18++;
                    v22 = segments->pos - link->pos;
                    if ( v22 < 0 )
                      v22 = -v22;
                    *(v21 + 13) = v22;
                  }
                }
              }
              count = v18;
            }
            _af_sort_and_quantize_widths(&count, metrics->axis[0].widths, v156 / 0x64uLL);
            metrics->axis[0].width_count = count;
            count = 0;
            if ( !_af_latin_hints_compute_segments(&v157, AF_Dimension_::AF_DIMENSION_VERT) )
            {
              _af_latin_hints_link_segments(&v157, 0, 0, AF_Dimension_::AF_DIMENSION_VERT);
              if ( v157.axis[1].num_segments >= 1 )
              {
                v23 = v157.axis[1].segments;
                v24 = 0;
                v25 = &v157.axis[1].segments[v157.axis[1].num_segments];
                v26 = v157.axis[1].segments->link;
                if ( v26 )
                  goto LABEL_31;
                while ( ++v23 < v25 )
                {
                  v26 = v23->link;
                  if ( v26 )
                  {
LABEL_31:
                    if ( v26 > v23 && v23 == v26->link && v24 <= 0xF )
                    {
                      v27 = metrics + 24 * v24++;
                      v28 = v23->pos - v26->pos;
                      if ( v28 < 0 )
                        v28 = -v28;
                      *(v27 + 1356) = v28;
                    }
                  }
                }
                count = v24;
              }
              _af_sort_and_quantize_widths(&count, metrics->axis[1].widths, v156 / 0x64uLL);
              metrics->axis[1].width_count = count;
              if ( !metrics->axis[0].width_count )
                goto LABEL_39;
              goto LABEL_10;
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_8:
    __ft_mem_free(v2->memory, v8);
    v13 = metrics;
  }
  if ( !v13->axis[0].width_count )
  {
LABEL_39:
    org = (50 * v13->units_per_em) >> 11;
    goto LABEL_40;
  }
LABEL_10:
  org = v13->axis[0].widths[0].org;
LABEL_40:
  width_count = v13->axis[1].width_count;
  v13->axis[0].edge_distance_threshold = org / 5;
  v13->axis[0].standard_width = org;
  v13->axis[0].extra_light = 0;
  if ( width_count )
    v30 = v13->axis[1].widths[0].org;
  else
    v30 = (50 * v13->units_per_em) >> 11;
  v13->axis[1].standard_width = v30;
  v143 = charmap;
  v13->axis[1].edge_distance_threshold = v30 / 5;
  v13->axis[1].extra_light = 0;
  _af_glyph_hints_done(&v157);
  v31 = v13->units_per_em;
  v32 = &af_blue_stringsets[v13->root.style_class->blue_stringset];
  v33 = __ft_mem_alloc(v2->memory, 8, p_error);
  string = v32->string;
  buf_ = v33;
  if ( v32->string != AF_Blue_String_::AF_BLUE_STRING_MAX )
  {
    v148 = v31 / 0xEuLL;
    v144 = v2;
    while ( 1 )
    {
      v36 = &af_blue_strings[string];
      v37 = *v36;
      if ( !*v36 )
      {
        v40 = 0;
        v39 = 0;
        v147 = 0;
        v146 = 0;
        goto LABEL_229;
      }
      v38 = buf_;
      v39 = 0;
      v40 = 0;
      v146 = 0;
      v147 = 0;
      while ( 1 )
      {
LABEL_50:
        if ( v37 == 32 )
        {
          do
            v41 = *++v36;
          while ( v41 == 32 );
        }
        v42 = __af_shaper_get_cluster(v36, &v13->root, v38, &count);
        v43 = count;
        v36 = v42;
        if ( !count )
          goto LABEL_49;
        v44 = 0;
        v153 = 0;
        if ( (v32->properties & 1) != 0 )
          v45 = 0xFFFFFFFF80000000LL;
        else
          v45 = 0x7FFFFFFF;
        v46 = *v38;
        if ( !*v38 )
          goto LABEL_61;
LABEL_63:
        if ( __FT_Load_Glyph(v2, v46, 1) )
          goto LABEL_61;
        v48 = v2->glyph;
        if ( v48->outline.n_points < 3 )
          goto LABEL_61;
        if ( v48->outline.n_contours < 1 )
        {
          v56 = 0;
LABEL_115:
          v75 = 0;
          y = v56;
          v77 = v56 < v45;
          if ( (v32->properties & 1) != 0 )
            goto LABEL_197;
          goto LABEL_58;
        }
        points = v48->outline.points;
        tags = v48->outline.tags;
        contours = v48->outline.contours;
        v52 = 0;
        v53 = 0;
        v54 = 0;
        v55 = 0;
        v56 = 0;
        n_contours = v48->outline.n_contours;
        v58 = -1;
        do
        {
          v59 = contours[v52];
          if ( v55 >= v59 )
          {
            v55 = v59 + 1;
          }
          else
          {
            p_y = &points[v55].y;
            v61 = contours[v52] + 1LL - v55;
            v62 = v55;
            v63 = v58;
            if ( (v32->properties & 3) != 0 )
            {
              do
              {
                v64 = *p_y;
                if ( v63 < 0 || v64 > v56 )
                {
                  if ( v39 <= v64 )
                    v39 = *p_y;
                  v56 = *p_y;
                  v63 = v62;
                }
                else if ( v40 >= v64 )
                {
                  v40 = *p_y;
                }
                ++v62;
                --v61;
                p_y += 2;
              }
              while ( v61 );
            }
            else
            {
              do
              {
                v65 = *p_y;
                if ( v63 < 0 || v65 < v56 )
                {
                  if ( v40 >= v65 )
                    v40 = *p_y;
                  v56 = *p_y;
                  v63 = v62;
                }
                else if ( v39 <= v65 )
                {
                  v39 = *p_y;
                }
                ++v62;
                --v61;
                p_y += 2;
              }
              while ( v61 );
            }
            if ( v63 != v58 )
            {
              v54 = contours[v52];
              v53 = v55;
            }
            v55 = contours[v52] + 1;
            v58 = v63;
          }
          ++v52;
        }
        while ( v52 != n_contours );
        if ( v58 < 0 )
          goto LABEL_115;
        x = points[v58].x;
        v67 = v58;
        if ( (tags[v58] & 3) == 1 )
          v68 = v58;
        else
          v68 = -1;
        v69 = v68;
        while ( 1 )
        {
          v71 = v67 - 1;
          if ( v67 <= v53 )
            v71 = v54;
          v72 = points[v71].y - v56 >= 0 ? points[v71].y - v56 : v56 - points[v71].y;
          if ( v72 >= 6 )
          {
            v73 = 5 * v72;
            v74 = points[v71].x - x;
            if ( v74 < 0 )
              v74 = x - points[v71].x;
            if ( v74 <= 4 * v73 )
              break;
          }
          if ( (tags[v71] & 3) == 1 )
          {
            v68 = v71;
            v70 = v69 < 0;
          }
          else
          {
            v70 = 0;
          }
          if ( v70 )
            v69 = v71;
          v67 = v71;
          if ( v71 == v58 )
          {
            v67 = v58;
            break;
          }
        }
        v78 = v58;
        do
        {
          if ( v78 < v54 )
            v80 = v78 + 1;
          else
            v80 = v53;
          v81 = &points[v80];
          v82 = v81->y - v56;
          if ( v82 < 0 )
            v82 = v56 - v81->y;
          if ( v82 >= 6 )
          {
            v83 = 5 * v82;
            v84 = v81->x - x;
            if ( v84 < 0 )
              v84 = x - v81->x;
            if ( v84 <= 4 * v83 )
            {
              properties = v32->properties;
              if ( (properties & 0x10) != 0 )
                goto LABEL_137;
LABEL_187:
              y = v56;
              v93 = v68;
              v94 = v69;
              if ( (v69 | v68) < 0 )
                goto LABEL_191;
LABEL_188:
              v105 = points[v94].x - points[v93].x;
              if ( v105 < 0 )
                v105 = -v105;
              if ( v105 <= v148 )
                goto LABEL_191;
LABEL_193:
              v75 = 0;
              v77 = y < v45;
              if ( (properties & 1) == 0 )
                goto LABEL_58;
LABEL_197:
              v47 = v153;
              if ( !v77 )
              {
                v45 = y;
                v47 = v75;
              }
              goto LABEL_60;
            }
          }
          if ( (tags[v80] & 3) == 1 )
          {
            v69 = v80;
            v79 = v68 < 0;
          }
          else
          {
            v79 = 0;
          }
          if ( v79 )
            v68 = v80;
          v78 = v80;
        }
        while ( v80 != v58 );
        v78 = v58;
        properties = v32->properties;
        if ( (properties & 0x10) == 0 )
          goto LABEL_187;
LABEL_137:
        v86 = points[v78].x - points[v67].x;
        if ( v86 < 0 )
          v86 = points[v67].x - points[v78].x;
        if ( v86 >= (v151->units_per_em / 0x19uLL) || v78 - v67 + 2 > v54 - v53 )
          goto LABEL_187;
        v87 = v58;
        v145 = properties;
        do
        {
          if ( v87 <= v53 )
            v87 = v54;
          else
            --v87;
          v88 = points[v87].x;
        }
        while ( v88 == x && v87 != v58 );
        if ( v87 == v58 )
          goto LABEL_61;
        v89 = v78;
        v150 = v45;
        while ( 2 )
        {
          v91 = v89;
          v90 = 1;
          v92 = v89;
          if ( (tags[v89] & 3) == 1 )
            v93 = v89;
          else
            v93 = -1;
          v94 = v93;
LABEL_156:
          v95 = &points[v91];
          y = v95->y;
          if ( v89 < v54 )
            ++v89;
          else
            v89 = v53;
          v96 = v56 - y;
          if ( v56 - y < 0 )
            v96 = y - v56;
          if ( v96 > (v151->units_per_em >> 2) )
          {
            v90 = 0;
            if ( v89 == v67 )
              goto LABEL_186;
            goto LABEL_150;
          }
          v97 = &points[v89];
          v152 = v92;
          if ( v97->y - y >= 0 )
            v98 = v97->y - y;
          else
            v98 = y - v97->y;
          if ( v98 <= 5 )
          {
            v100 = v95->x;
            v99 = v97->x;
            v101 = v99 - v100;
          }
          else
          {
            v99 = v97->x;
            v100 = v95->x;
            v101 = v99 - v100;
            if ( v99 - v100 >= 0 )
              v102 = v99 - v100;
            else
              v102 = v100 - v99;
            if ( v102 <= 20 * v98 )
            {
              v90 = 0;
LABEL_185:
              v38 = buf_;
              v45 = v150;
              v92 = v152;
              if ( v89 == v67 )
              {
LABEL_186:
                v2 = v144;
                LOBYTE(properties) = v145;
                goto LABEL_187;
              }
LABEL_150:
              if ( !v90 )
                continue;
              v91 = v92;
              goto LABEL_156;
            }
          }
          break;
        }
        if ( (tags[v89] & 3) == 1 )
        {
          v94 = v89;
          v103 = v93 < 0;
        }
        else
        {
          v103 = 0;
        }
        if ( v103 )
          v93 = v89;
        if ( v88 < x == v99 <= v100 )
          goto LABEL_185;
        if ( v101 >= 0 )
          v104 = v101;
        else
          v104 = -v101;
        v92 = v152;
        if ( v104 < (v151->units_per_em / 0x19uLL) )
        {
          v38 = buf_;
          v45 = v150;
          if ( v89 == v67 )
            goto LABEL_186;
          goto LABEL_150;
        }
        v106 = 5 * v98;
        v2 = v144;
        v38 = buf_;
        v45 = v150;
        LOBYTE(properties) = v145;
        v107 = 4 * v106;
        while ( 1 )
        {
          if ( v89 < v54 )
            ++v89;
          else
            v89 = v53;
          v109 = points[v89].y - y;
          if ( v109 < 0 )
            v109 = y - points[v89].y;
          if ( v109 >= 6 )
          {
            v110 = v81->x - v100;
            if ( v110 < 0 )
              v110 = v100 - v81->x;
            if ( v110 <= v107 )
              break;
          }
          v94 = v89;
          if ( (tags[v89] & 3) == 1 && v93 < 0 )
            v93 = v89;
          if ( v89 == v67 )
          {
            v78 = v67;
            v94 = v67;
            goto LABEL_219;
          }
        }
        if ( v89 <= v53 )
          v78 = v54;
        else
          v78 = v89 - 1;
LABEL_219:
        v67 = v152;
        if ( ((v94 | v93) & 0x80000000) == 0 )
          goto LABEL_188;
LABEL_191:
        if ( (tags[v67] & 3) == 1 && (tags[v78] & 3) == 1 )
          goto LABEL_193;
        if ( (properties & 4) == 0 )
        {
          v75 = 1;
          v77 = y < v45;
          if ( (properties & 1) != 0 )
            goto LABEL_197;
LABEL_58:
          v47 = v153;
          if ( v77 )
          {
            v45 = y;
            v47 = v75;
          }
LABEL_60:
          v153 = v47;
        }
LABEL_61:
        while ( 2 )
        {
          if ( ++v44 != v43 )
          {
            v46 = *v38;
            if ( !*v38 )
              continue;
            goto LABEL_63;
          }
          break;
        }
        if ( v45 == 0xFFFFFFFF80000000LL )
        {
          v13 = v151;
LABEL_49:
          v37 = *v36;
          if ( !*v36 )
            goto LABEL_229;
          continue;
        }
        v13 = v151;
        if ( v45 == 0x7FFFFFFF )
          goto LABEL_49;
        if ( !v153 )
          break;
        *(&v157.memory + v147++) = v45;
        v37 = *v36;
        if ( !*v36 )
          goto LABEL_229;
      }
      p_error[v146++] = v45;
      v37 = *v36;
      if ( *v36 )
        goto LABEL_50;
LABEL_229:
      if ( !(v146 | v147) )
        goto LABEL_45;
      if ( v147 >= 2 )
      {
        v111 = 0;
        for ( i = 1; i != v147; ++i )
        {
          v113 = *(&v157.memory + i);
          v114 = v111;
          do
          {
            v115 = *(&v157.memory + v114);
            if ( v113 >= v115 )
              break;
            v116 = v114;
            *(&v157.x_scale + v114--) = v115;
            *(&v157.memory + v116) = v113;
          }
          while ( v114 != -1 );
          ++v111;
        }
      }
      if ( v146 >= 2 )
      {
        v117 = 0;
        for ( j = 1; j != v146; ++j )
        {
          v119 = p_error[j];
          v120 = v117;
          do
          {
            v121 = p_error[v120];
            if ( v119 >= v121 )
              break;
            v122 = v120;
            p_error[v120-- + 1] = v121;
            p_error[v122] = v119;
          }
          while ( v120 != -1 );
          ++v117;
        }
      }
      blue_count = v13->axis[1].blue_count;
      v124 = &v13->root + blue_count;
      p_y_scale = &v124[156].scaler.y_scale;
      p_render_mode = &v124[156].scaler.render_mode;
      v127 = v147 >> 1;
      v13->axis[1].blue_count = blue_count + 1;
      if ( !v146 )
        break;
      v128 = p_error[v146 >> 1];
      if ( !v147 )
        goto LABEL_250;
      *p_y_scale = v128;
      v129 = *(&v157.memory + v127);
      *p_render_mode = v129;
      if ( v129 != v128 )
      {
        v130 = v32->properties;
        if ( v129 > v128 != ((v130 & 3) != 0) )
        {
          v131 = (v129 + v128) / 2;
          *p_render_mode = v131;
          *p_y_scale = v131;
        }
        goto LABEL_252;
      }
LABEL_251:
      v130 = v32->properties;
LABEL_252:
      v132 = &v13->root + blue_count;
      v132[157].style_class = v39;
      v132[157].scaler.face = v40;
      LODWORD(v132[157].scaler.x_scale) = 2 * (v130 & 1);
      v133 = v32->properties;
      if ( (v133 & 0xE) != 0 )
      {
        p_x_scale = &v132[157].scaler.x_scale;
        if ( (v133 & 8) != 0 )
          v135 = (2 * v133) & 4 | (2 * (v130 & 1)) & 0xF7 | (8 * ((v133 >> 2) & 1)) | 0x10;
        else
          v135 = (2 * v133) & 4 | (2 * (v130 & 1)) & 0xF7 | (8 * ((v133 >> 2) & 1));
        *p_x_scale = v135;
      }
LABEL_45:
      v35 = v32[1].string;
      ++v32;
      string = v35;
      if ( v35 == AF_Blue_String_::AF_BLUE_STRING_MAX )
        goto LABEL_257;
    }
    v128 = *(&v157.memory + v127);
LABEL_250:
    *p_render_mode = v128;
    *p_y_scale = v128;
    goto LABEL_251;
  }
LABEL_257:
  __ft_mem_free(v2->memory, buf_);
  strcpy(p_error, "0 1 2 3 4 5 6 7 8 9");
  v136 = p_error;
  v137 = __ft_mem_alloc(v2->memory, 8, &v157);
  v138 = 0;
  v139 = 0;
  do
  {
    v136 = __af_shaper_get_cluster(v136, &v151->root, v137, &count);
    if ( count <= 1 )
    {
      v140 = *v137;
      __FT_Get_Advance(v151->root.globals->face, *v137, 2051, &v157);
      if ( v140 )
      {
        if ( v138 )
        {
          if ( v157.memory != v139 )
          {
            v141 = 0;
            goto LABEL_266;
          }
        }
        else
        {
          v138 = 1;
          v139 = v157.memory;
        }
      }
    }
  }
  while ( *v136 );
  v141 = 1;
LABEL_266:
  __ft_mem_free(v2->memory, v137);
  v151->root.digits_have_same_width = v141;
  charmap = v143;
LABEL_267:
  __FT_Set_Charmap(v2, charmap);
  return 0;
}
