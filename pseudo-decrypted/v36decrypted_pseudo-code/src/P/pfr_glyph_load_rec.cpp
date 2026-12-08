//
// Group: pfr_glyph_load_rec
// Total functions: 1
//

//----- (0000000000ACB408) ----------------------------------------------------
FT_Error __fastcall _pfr_glyph_load_rec(
        PFR_Glyph glyph,
        FT_Stream stream,
        FT_ULong gps_offset,
        FT_ULong offset,
        FT_ULong size)
{
  FT_Error v9; // w22
  unsigned __int8 *cursor; // x8
  unsigned __int64 v11; // x25
  unsigned __int8 v12; // w28
  unsigned int v13; // w16
  unsigned __int8 *v14; // x21
  unsigned int v15; // w27
  FT_GlyphLoader v16; // x26
  __int64 num_subs; // x12
  unsigned __int8 v18; // w9
  unsigned int v19; // w8
  __int64 v20; // x23
  __int64 v21; // x25
  int v22; // w28
  PFR_SubGlyphRec *v23; // x8
  FT_Error rec; // w0
  PFR_SubGlyphRec *v25; // x22
  FT_Long x_scale; // x1
  int v27; // w8
  int v28; // w9
  __int64 v29; // d0
  unsigned __int64 v30; // x11
  __int64 v31; // x12
  int64x2_t v32; // off
  int64x2_t v33; // q0
  __int64 v34; // x10
  int64x2_t *v35; // x9
  int v36; // w27
  FT_Long *i; // x28
  int64x2_t v38; // q1
  int64x2_t v39; // q2
  double *v40; // x12
  __int64 v41; // x13
  int v42; // w8
  bool v43; // cf
  unsigned int v44; // w9
  FT_MemoryRec_ *memory; // x0
  unsigned __int8 *v46; // x28
  int v47; // w10
  FT_Long max_subs; // x2
  int v49; // w23
  FT_UInt v50; // w27
  PFR_SubGlyphRec *subs; // x0
  FT_Long max_xy_control; // x2
  __int64 v53; // x23
  unsigned int v54; // w27
  FT_Pos *x_control; // x0
  FT_Pos **p_x_control; // x17
  FT_Pos *v57; // x8
  FT_Pos **p_y_control; // x1
  __int64 v59; // x8
  int v60; // w10
  int v61; // w12
  unsigned int v62; // w9
  __int16 v63; // w10
  int v64; // w12
  unsigned __int8 *v65; // x8
  int v66; // w9
  __int64 *v67; // x3
  __int64 *v68; // x4
  unsigned __int8 *v69; // x28
  unsigned int v70; // w9
  unsigned int v71; // w8
  __int64 v72; // x9
  unsigned int v73; // w10
  unsigned int v74; // w11
  FT_Error *v75; // x12
  __int128 v76; // t1
  __int64 v77; // x13
  FT_Pos v78; // x13
  __int64 v79; // x13
  __int16 v80; // w13
  unsigned __int64 v81; // x15
  unsigned int v82; // w14
  __int64 v83; // x13
  __int64 v84; // x13
  __int16 v85; // w13
  unsigned __int64 v86; // x15
  FT_GlyphLoader loader; // x0
  __int64 n_contours; // x8
  int n_points; // w11
  int v90; // w9
  int v91; // w10
  FT_GlyphLoader v92; // x28
  int v93; // w8
  unsigned int v94; // w22
  FT_Pos **v95; // x23
  FT_Error v96; // w0
  FT_GlyphLoader v97; // x0
  int v98; // w8
  FT_Pos **v99; // x23
  unsigned int v100; // w21
  FT_Pos **v101; // x22
  FT_Error v102; // w0
  FT_Vector *points; // x12
  short *contours; // x10
  int v105; // w9
  FT_UInt max_points; // w8
  FT_Pos **v107; // x23
  unsigned int v108; // w21
  unsigned int v109; // w10
  FT_Error v110; // w0
  FT_Error v111; // w0
  char *tags; // x10
  FT_Vector *v113; // x9
  char *v114; // x8
  FT_Int *p_x_delta; // x8
  unsigned __int16 *v117; // x11
  unsigned int v118; // w10
  unsigned int v119; // w13
  unsigned __int16 *v120; // x13
  int v121; // w12
  int v122; // w13
  unsigned __int16 *v123; // x14
  int v124; // w13
  unsigned __int8 *v125; // x12
  __int64 v126; // x11
  int v127; // w10
  FT_GlyphLoader v128; // x0
  __int64 v129; // x8
  int v130; // w11
  int v131; // w9
  int v132; // w10
  FT_Vector *v133; // x12
  short *v134; // x10
  FT_GlyphLoader v135; // [xsp+0h] [xbp-C0h]
  FT_Pos **v136; // [xsp+8h] [xbp-B8h]
  FT_GlyphLoader v137; // [xsp+8h] [xbp-B8h]
  FT_Pos **v138; // [xsp+8h] [xbp-B8h]
  __int64 *v139; // [xsp+10h] [xbp-B0h]
  __int64 *v140; // [xsp+10h] [xbp-B0h]
  __int64 *v141; // [xsp+10h] [xbp-B0h]
  __int64 v142; // [xsp+18h] [xbp-A8h]
  unsigned int v143; // [xsp+18h] [xbp-A8h]
  __int64 *v144; // [xsp+18h] [xbp-A8h]
  __int64 *v145; // [xsp+18h] [xbp-A8h]
  __int64 *v146; // [xsp+18h] [xbp-A8h]
  FT_Error v147; // [xsp+24h] [xbp-9Ch] BYREF
  FT_Error p_error[4]; // [xsp+28h] [xbp-98h] BYREF
  __int64 v149; // [xsp+38h] [xbp-88h] BYREF
  __int64 v150; // [xsp+48h] [xbp-78h] BYREF
  __int128 v151; // [xsp+58h] [xbp-68h]
  __int64 v152; // [xsp+68h] [xbp-58h]
  float64x2x2_t v153; // 0:q3.16,16:q4.16
  float64x2x2_t v154; // 0:q5.16,16:q6.16
  float64x2x2_t v155; // 0:q16.16,16:q17.16
  float64x2x2_t v156; // 0:q18.16,16:q19.16

  v152 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v9 = __FT_Stream_Seek(stream, offset + gps_offset);
  if ( v9 )
    return v9;
  v9 = __FT_Stream_EnterFrame(stream, size);
  if ( v9 )
    return v9;
  cursor = stream->cursor;
  v11 = &cursor[size];
  if ( !size || (*cursor & 0x80000000) == 0 )
  {
    v147 = 0;
    if ( size < 1 )
      goto LABEL_160;
    v12 = *cursor;
    if ( (*cursor & 0x80) != 0 )
      goto LABEL_160;
    if ( (*cursor & 4) != 0 )
    {
      if ( size < 2 )
        goto LABEL_160;
      v44 = cursor[1];
      v14 = cursor + 2;
      v13 = v44 & 0xF;
      v15 = v44 >> 4;
      goto LABEL_53;
    }
    if ( (*cursor & 2) != 0 )
    {
      if ( size < 2 )
        goto LABEL_160;
      v13 = cursor[1];
      v14 = cursor + 2;
      if ( (*cursor & 1) == 0 )
        goto LABEL_10;
    }
    else
    {
      v13 = 0;
      v14 = cursor + 1;
      if ( (*cursor & 1) == 0 )
      {
LABEL_10:
        v15 = 0;
LABEL_53:
        max_xy_control = glyph->max_xy_control;
        v53 = v13 + v15;
        if ( v53 > max_xy_control )
        {
          v143 = v15;
          v54 = v13;
          x_control = __ft_mem_realloc(
                        glyph->loader->memory,
                        8,
                        max_xy_control,
                        (v53 + 7) & 0x3F8,
                        glyph->x_control,
                        &v147);
          glyph->x_control = x_control;
          p_x_control = &glyph->x_control;
          v9 = v147;
          if ( v147 )
            goto LABEL_161;
          v13 = v54;
          v57 = &x_control[v54];
          v15 = v143;
          glyph->y_control = v57;
          p_y_control = &glyph->y_control;
          glyph->max_xy_control = (v53 + 7) & 0x3F8;
LABEL_57:
          v59 = 0;
          v60 = 0;
          while ( (v14 + 1) <= v11 )
          {
            v62 = *v14++;
            do
            {
              if ( (v62 & 1) != 0 )
              {
                if ( (v14 + 2) > v11 )
                  goto LABEL_160;
                v63 = *v14;
                v64 = v14[1];
                v14 += 2;
                v60 = (v63 << 8) | v64;
              }
              else
              {
                if ( (v14 + 1) > v11 )
                  goto LABEL_160;
                v61 = *v14++;
                v60 += v61;
              }
              x_control[v59++] = v60;
              v62 >>= 1;
              if ( v53 == v59 )
                goto LABEL_67;
            }
            while ( (v59 & 7) != 0 );
          }
LABEL_160:
          v9 = 8;
          v147 = 8;
          goto LABEL_161;
        }
        p_x_control = &glyph->x_control;
        x_control = glyph->x_control;
        glyph->y_control = &x_control[v13];
        p_y_control = &glyph->y_control;
        if ( v53 )
          goto LABEL_57;
LABEL_67:
        if ( (v12 & 8) != 0 )
        {
          v65 = v14 + 1;
          if ( (v14 + 1) > v11 )
            goto LABEL_160;
          v66 = *v14;
          if ( *v14 )
          {
            while ( (v65 + 2) <= v11 )
            {
              v65 += *v65 + 2;
              if ( v65 > v11 )
                break;
              if ( !--v66 )
                goto LABEL_73;
            }
            goto LABEL_160;
          }
LABEL_73:
          v14 = v65;
          v147 = 0;
        }
        v67 = &v149;
        v68 = &v150;
        glyph->path_begun = 0;
        memset(p_error, 0, sizeof(p_error));
        v151 = 0u;
LABEL_75:
        v69 = v14 + 1;
        if ( (v14 + 1) > v11 )
          goto LABEL_160;
        v70 = *v14;
        v71 = v70 >> 4;
        v72 = v70 & 0xF;
        v73 = 1;
        switch ( v71 )
        {
          case 0u:
            goto LABEL_199;
          case 1u:
          case 4u:
          case 5u:
            break;
          case 2u:
            if ( v72 >= v13 )
              goto LABEL_160;
            *p_error = (*p_x_control)[v72];
            *&p_error[2] = *(&v151 + 1);
            goto LABEL_82;
          case 3u:
            if ( v72 >= v15 )
              goto LABEL_160;
            *p_error = v151;
            *&p_error[2] = (*p_y_control)[v72];
LABEL_82:
            v151 = *p_error;
            goto LABEL_123;
          case 6u:
            LODWORD(v72) = 2958;
            goto LABEL_85;
          case 7u:
            LODWORD(v72) = 3627;
LABEL_85:
            v73 = 3;
            break;
          default:
            v73 = 4;
            break;
        }
        v74 = 0;
        v75 = p_error;
        while ( 1 )
        {
          if ( (v72 & 3) == 2 )
          {
            if ( (v69 + 1) > v11 )
              goto LABEL_160;
            v79 = *v69++;
            v78 = v151 + v79;
          }
          else if ( (v72 & 3) == 1 )
          {
            if ( (v69 + 2) > v11 )
              goto LABEL_160;
            v80 = *v69;
            v81 = v69[1];
            v69 += 2;
            v78 = (v80 << 8) | v81;
          }
          else if ( (v72 & 3) != 0 )
          {
            v78 = v151;
          }
          else
          {
            if ( (v69 + 1) > v11 )
              goto LABEL_160;
            v77 = *v69;
            if ( v13 <= v77 )
              goto LABEL_160;
            ++v69;
            v78 = (*p_x_control)[v77];
          }
          v82 = (v72 >> 2) & 3;
          *v75 = v78;
          if ( v82 == 2 )
          {
            if ( (v69 + 1) > v11 )
              goto LABEL_160;
            v84 = *v69++;
            *(v75 + 1) = *(&v151 + 1) + v84;
            if ( v74 )
              goto LABEL_87;
          }
          else if ( v82 == 1 )
          {
            if ( (v69 + 2) > v11 )
              goto LABEL_160;
            v85 = *v69;
            v86 = v69[1];
            v69 += 2;
            *(v75 + 1) = (v85 << 8) | v86;
            if ( v74 )
              goto LABEL_87;
          }
          else if ( v82 )
          {
            *(v75 + 1) = *(&v151 + 1);
            if ( v74 )
              goto LABEL_87;
          }
          else
          {
            if ( (v69 + 1) > v11 )
              goto LABEL_160;
            v83 = *v69;
            if ( v15 <= v83 )
              goto LABEL_160;
            ++v69;
            *(v75 + 1) = (*p_y_control)[v83];
            if ( v74 )
              goto LABEL_87;
          }
          if ( v73 == 4 )
          {
            if ( (v69 + 1) > v11 )
              goto LABEL_160;
            LODWORD(v72) = *v69;
            v73 = 3;
            ++v69;
            goto LABEL_88;
          }
LABEL_87:
          LODWORD(v72) = v72 >> 4;
LABEL_88:
          v76 = *v75;
          v75 += 4;
          ++v74;
          v151 = v76;
          if ( v74 >= v73 )
          {
            if ( v71 - 1 >= 3 )
            {
              if ( v71 - 4 < 2 )
              {
                loader = glyph->loader;
                if ( glyph->path_begun )
                {
                  n_contours = loader->current.outline.n_contours;
                  n_points = loader->current.outline.n_points;
                  v90 = n_points - 1;
                  if ( n_contours < 1 )
                  {
                    v91 = 0;
                    if ( v90 <= 0 )
                      goto LABEL_140;
                  }
                  else
                  {
                    v91 = loader->current.outline.contours[n_contours - 1];
                    if ( v90 <= v91 )
                      goto LABEL_140;
                  }
                  points = loader->current.outline.points;
                  if ( points[v91].x == points[v90].x && points[v91].y == points[v90].y )
                  {
                    loader->current.outline.n_points = v90;
                    v90 = n_points - 2;
                  }
LABEL_140:
                  if ( v90 >= v91 )
                  {
                    contours = loader->current.outline.contours;
                    loader->current.outline.n_contours = n_contours + 1;
                    contours[n_contours] = v90;
                  }
                  glyph->path_begun = 0;
                }
                v141 = v68;
                v146 = v67;
                glyph->path_begun = 1;
                v105 = loader->current.outline.n_points;
                max_points = loader->max_points;
                v107 = p_x_control;
                v108 = v13;
                v109 = loader->base.outline.n_points + v105 + 1;
                v138 = p_y_control;
                if ( v109 <= max_points
                  && loader->base.outline.n_contours + loader->current.outline.n_contours + 1 <= loader->max_contours )
                {
                  if ( v109 <= max_points )
                    goto LABEL_152;
                  goto LABEL_150;
                }
                v110 = __FT_GlyphLoader_CheckPoints(loader, 1u, 1u);
                p_y_control = v138;
                v9 = v110;
                v13 = v108;
                p_x_control = v107;
                if ( v110 )
                  goto LABEL_158;
                if ( glyph->path_begun )
                {
                  loader = glyph->loader;
                  LOWORD(v105) = loader->current.outline.n_points;
                  if ( loader->base.outline.n_points + v105 + 1 <= loader->max_points )
                  {
LABEL_152:
                    p_y_control = v138;
                    v9 = 0;
                    loader->current.outline.points[v105] = *p_error;
                    v13 = v108;
                    p_x_control = v107;
                    loader->current.outline.tags[v105] = 1;
                    ++loader->current.outline.n_points;
                    goto LABEL_158;
                  }
LABEL_150:
                  v135 = loader;
                  v111 = __FT_GlyphLoader_CheckPoints(loader, 1u, 0);
                  p_y_control = v138;
                  v9 = v111;
                  v13 = v108;
                  p_x_control = v107;
                  if ( !v111 )
                  {
                    loader = v135;
                    LOWORD(v105) = v135->current.outline.n_points;
                    goto LABEL_152;
                  }
                }
                else
                {
                  v9 = 8;
                }
LABEL_158:
                v68 = v141;
                v67 = v146;
                v14 = v69;
                v147 = v9;
                if ( v9 )
                {
LABEL_161:
                  __FT_Stream_ExitFrame(stream);
                  return v9;
                }
                goto LABEL_75;
              }
              if ( !v71 )
              {
LABEL_199:
                v128 = glyph->loader;
                if ( glyph->path_begun )
                {
                  v129 = v128->current.outline.n_contours;
                  v130 = v128->current.outline.n_points;
                  v131 = v130 - 1;
                  if ( v129 < 1 )
                  {
                    v132 = 0;
                    if ( v131 <= 0 )
                      goto LABEL_207;
                  }
                  else
                  {
                    v132 = v128->current.outline.contours[v129 - 1];
                    if ( v131 <= v132 )
                      goto LABEL_207;
                  }
                  v133 = v128->current.outline.points;
                  if ( v133[v132].x == v133[v131].x && v133[v132].y == v133[v131].y )
                  {
                    v128->current.outline.n_points = v131;
                    v131 = v130 - 2;
                  }
LABEL_207:
                  if ( v131 >= v132 )
                  {
                    v134 = v128->current.outline.contours;
                    v128->current.outline.n_contours = v129 + 1;
                    v134[v129] = v131;
                  }
                  glyph->path_begun = 0;
                }
                __FT_GlyphLoader_Add(v128);
                v9 = v147;
                goto LABEL_161;
              }
              if ( glyph->path_begun )
              {
                v97 = glyph->loader;
                v98 = v97->current.outline.n_points;
                if ( v97->base.outline.n_points + v98 + 3 <= v97->max_points )
                  goto LABEL_154;
                v99 = p_y_control;
                v140 = v68;
                v145 = v67;
                v137 = glyph->loader;
                v100 = v13;
                v101 = p_x_control;
                v102 = __FT_GlyphLoader_CheckPoints(v97, 3u, 0);
                v68 = v140;
                v67 = v145;
                p_y_control = v99;
                p_x_control = v101;
                v13 = v100;
                v9 = v102;
                if ( !v102 )
                {
                  v97 = v137;
                  LOWORD(v98) = v137->current.outline.n_points;
LABEL_154:
                  tags = v97->current.outline.tags;
                  v9 = 0;
                  v113 = &v97->current.outline.points[v98];
                  *v113 = *p_error;
                  v114 = &tags[v98];
                  v113[1] = *v67;
                  v113[2] = *v68;
                  *v114 = 514;
                  v114[2] = 1;
                  v97->current.outline.n_points += 3;
                }
              }
              else
              {
                v9 = 8;
              }
              v14 = v69;
              v147 = v9;
              if ( v9 )
                goto LABEL_161;
              goto LABEL_75;
            }
LABEL_123:
            v14 = v69;
            if ( glyph->path_begun )
            {
              v92 = glyph->loader;
              v93 = v92->current.outline.n_points;
              if ( v92->base.outline.n_points + v93 + 1 <= v92->max_points )
                goto LABEL_128;
              v136 = p_y_control;
              v139 = v68;
              v94 = v13;
              v144 = v67;
              v95 = p_x_control;
              v96 = __FT_GlyphLoader_CheckPoints(v92, 1u, 0);
              p_y_control = v136;
              v68 = v139;
              v67 = v144;
              p_x_control = v95;
              v13 = v94;
              v9 = v96;
              if ( !v96 )
              {
                LOWORD(v93) = v92->current.outline.n_points;
LABEL_128:
                v9 = 0;
                v92->current.outline.points[v93] = *p_error;
                v92->current.outline.tags[v93] = 1;
                ++v92->current.outline.n_points;
              }
            }
            else
            {
              v9 = 8;
            }
            v147 = v9;
            if ( v9 )
              goto LABEL_161;
            goto LABEL_75;
          }
        }
      }
    }
    if ( (v14 + 1) > v11 )
      goto LABEL_160;
    v15 = *v14++;
    goto LABEL_53;
  }
  v16 = glyph->loader;
  num_subs = glyph->num_subs;
  p_error[0] = 0;
  v142 = num_subs;
  if ( size < 1 )
    goto LABEL_13;
  v18 = *cursor;
  if ( (*cursor & 0x80) == 0 )
    goto LABEL_13;
  memory = v16->memory;
  v46 = cursor + 1;
  if ( (*cursor & 0x40) != 0 )
  {
    if ( size < 2 )
      goto LABEL_13;
    v47 = *v46;
    v46 = cursor + 2;
    if ( v47 )
    {
      while ( (v46 + 2) <= v11 )
      {
        v46 += *v46 + 2;
        if ( v46 > v11 )
          break;
        if ( !--v47 )
          goto LABEL_43;
      }
      goto LABEL_13;
    }
LABEL_43:
    p_error[0] = 0;
  }
  max_subs = glyph->max_subs;
  v49 = v18 & 0x3F;
  if ( v49 + num_subs <= max_subs )
  {
    subs = glyph->subs;
    if ( (v18 & 0x3F) == 0 )
      goto LABEL_48;
    goto LABEL_166;
  }
  v50 = (v49 + num_subs + 3) & 0xFFFFFFFC;
  if ( v50 >= 0x41 )
  {
LABEL_13:
    v9 = 8;
    p_error[0] = 8;
    goto LABEL_14;
  }
  subs = __ft_mem_realloc(memory, 32, max_subs, v50, glyph->subs, p_error);
  glyph->subs = subs;
  v9 = p_error[0];
  if ( p_error[0] )
    goto LABEL_14;
  num_subs = v142;
  glyph->max_subs = v50;
  if ( v49 )
  {
LABEL_166:
    p_x_delta = &subs[num_subs].x_delta;
    while ( 1 )
    {
      v117 = (v46 + 1);
      if ( (v46 + 1) > v11 )
        goto LABEL_13;
      v118 = *v46;
      *(p_x_delta - 2) = 0x10000;
      if ( (v118 & 0x10) != 0 )
      {
        v117 = (v46 + 3);
        if ( (v46 + 3) > v11 )
          goto LABEL_13;
        *(p_x_delta - 2) = 16 * (bswap32(*(v46 + 1)) >> 16);
      }
      *(p_x_delta - 1) = 0x10000;
      if ( (v118 & 0x20) != 0 )
      {
        if ( (v117 + 1) > v11 )
          goto LABEL_13;
        v119 = *v117++;
        *(p_x_delta - 1) = 16 * (bswap32(v119) >> 16);
      }
      if ( (v118 & 3) == 2 )
        break;
      if ( (v118 & 3) == 1 )
      {
        v120 = v117 + 1;
        if ( (v117 + 1) > v11 )
          goto LABEL_13;
        v121 = (*v117 << 8) | *(v117 + 1);
LABEL_181:
        v117 = v120;
        goto LABEL_183;
      }
      v121 = 0;
LABEL_183:
      v122 = (v118 >> 2) & 3;
      if ( v122 == 2 )
      {
        v123 = (v117 + 1);
        if ( v117 + 1 > v11 )
          goto LABEL_13;
        v124 = *v117;
LABEL_189:
        v117 = v123;
        *p_x_delta = v121;
        p_x_delta[1] = v124;
        if ( (v118 & 0x40) == 0 )
          goto LABEL_190;
        goto LABEL_195;
      }
      if ( v122 == 1 )
      {
        v123 = v117 + 1;
        if ( (v117 + 1) > v11 )
          goto LABEL_13;
        v124 = (*v117 << 8) | *(v117 + 1);
        goto LABEL_189;
      }
      *p_x_delta = v121;
      p_x_delta[1] = 0;
      if ( (v118 & 0x40) == 0 )
      {
LABEL_190:
        v125 = v117 + 1;
        if ( v117 + 1 > v11 )
          goto LABEL_13;
        p_x_delta[3] = *v117;
        if ( (v118 & 0x80) == 0 )
          goto LABEL_192;
        goto LABEL_197;
      }
LABEL_195:
      v125 = (v117 + 1);
      if ( (v117 + 1) > v11 )
        goto LABEL_13;
      p_x_delta[3] = *(v117 + 1) | (*v117 << 8);
      if ( (v118 & 0x80) == 0 )
      {
LABEL_192:
        v46 = v125 + 2;
        if ( (v125 + 2) > v11 )
          goto LABEL_13;
        v126 = 1;
        v127 = *v125 << 8;
        goto LABEL_167;
      }
LABEL_197:
      v46 = v125 + 3;
      if ( (v125 + 3) > v11 )
        goto LABEL_13;
      v127 = (*v125 << 16) | (v125[1] << 8);
      v126 = 2;
LABEL_167:
      v9 = 0;
      --v49;
      p_x_delta[2] = v127 | v125[v126];
      p_x_delta += 8;
      ++glyph->num_subs;
      if ( !v49 )
        goto LABEL_14;
    }
    v120 = (v117 + 1);
    if ( v117 + 1 > v11 )
      goto LABEL_13;
    v121 = *v117;
    goto LABEL_181;
  }
LABEL_48:
  v9 = 0;
LABEL_14:
  __FT_Stream_ExitFrame(stream);
  if ( !v9 )
  {
    v19 = glyph->num_subs - v142;
    if ( !v19 )
      return 0;
    v20 = 0;
    v21 = v19;
    do
    {
      v22 = v16->base.outline.n_points;
      v23 = &glyph->subs[v142 + v20];
      rec = _pfr_glyph_load_rec(glyph, stream, gps_offset, v23->gps_offset, v23->gps_size);
      if ( rec )
        return rec;
      v25 = &glyph->subs[v142 + v20];
      x_scale = v25->x_scale;
      v27 = v16->base.outline.n_points;
      v28 = v27 - v22;
      if ( v25->x_scale != 0x10000 || v25->y_scale != 0x10000 )
      {
        if ( v28 >= 1 )
        {
          v36 = ~v22 + v27;
          for ( i = &v16->base.outline.points[v22].x; ; i += 2 )
          {
            *i = __FT_MulFix(*i, x_scale) + v25->x_delta;
            i[1] = __FT_MulFix(i[1], v25->y_scale) + v25->y_delta;
            if ( !v36 )
              break;
            x_scale = v25->x_scale;
            --v36;
          }
        }
        goto LABEL_17;
      }
      if ( v28 >= 1 )
      {
        v29 = *&v25->x_delta;
        v30 = (~v22 + v27) + 1LL;
        v31 = &v16->base.outline.points[v22];
        v32.n128_u64[0] = v29;
        v32.n128_u64[1] = SHIDWORD(v29);
        v33 = v32;
        if ( v30 >= 4 )
        {
          v34 = v30 & 0x1FFFFFFFCLL;
          v38 = vdupq_lane_s64(v33.n128_i64[0], 0);
          v39 = vdupq_laneq_s64(v33, 1);
          v35 = (v31 + 16 * (v30 & 0x1FFFFFFFCLL));
          v40 = (v31 + 32);
          v41 = v30 & 0x1FFFFFFFCLL;
          do
          {
            v153 = vld2q_f64(v40);
            v154 = vld2q_f64(v40 - 4);
            v41 -= 4;
            v155.val[0] = vaddq_s64(v153.val[0], v38);
            v156.val[0] = vaddq_s64(v154.val[0], v38);
            v155.val[1] = vaddq_s64(v153.val[1], v39);
            v156.val[1] = vaddq_s64(v154.val[1], v39);
            vst2q_f64(v40 - 4, v156);
            vst2q_f64(v40, v155);
            v40 += 8;
          }
          while ( v41 );
          if ( v30 == v34 )
            goto LABEL_17;
        }
        else
        {
          LODWORD(v34) = 0;
          v35 = &v16->base.outline.points[v22];
        }
        v42 = v34 + v22 - v27;
        do
        {
          v43 = __CFADD__(v42++, 1);
          *v35 = vaddq_s64(*v35, v33);
          ++v35;
        }
        while ( !v43 );
      }
LABEL_17:
      ++v20;
      v9 = 0;
    }
    while ( v20 != v21 );
  }
  return v9;
}
