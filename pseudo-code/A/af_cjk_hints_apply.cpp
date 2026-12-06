//
// Group: af_cjk_hints_apply
// Total functions: 1
//

//----- (0000000000AE0DE4) ----------------------------------------------------
FT_Error __fastcall _af_cjk_hints_apply(
        FT_UInt glyph_index,
        AF_GlyphHints hints,
        FT_Outline *outline,
        AF_CJKMetrics metrics)
{
  AF_GlyphHints v4; // x26
  FT_Error result; // w0
  FT_UInt v8; // w3
  FT_Pos *v9; // x4
  FT_UInt32 scaler_flags; // w8
  __int64 v11; // x22
  FT_UInt32 v12; // w8
  char *v13; // x8
  __int64 v14; // x9
  __int16 *v15; // x27
  unsigned __int64 v16; // x24
  AF_EdgeRec_ *v17; // x26
  unsigned __int64 v18; // x20
  char v19; // w8
  __int64 v20; // x9
  unsigned __int64 v21; // x21
  unsigned __int64 v22; // x10
  __int64 v23; // x23
  FT_Pos v24; // x0
  char v25; // w8
  __int64 num_points; // x8
  AF_Point points; // x20
  FT_Fixed v28; // x21
  FT_Long v29; // x23
  AF_PointRec_ *v30; // x24
  FT_Pos pos; // x10
  int v32; // w11
  int v33; // w21
  AF_EdgeRec_ *v34; // x23
  FT_Byte flags; // w20
  AF_Edge link; // x25
  int v37; // w26
  FT_Pos v38; // x21
  int v39; // w27
  FT_Pos v40; // x0
  FT_Pos v41; // x0
  FT_Pos v42; // x8
  unsigned __int64 v43; // x8
  char v44; // w9
  __int64 v45; // x10
  __int64 v46; // x10
  __int64 v47; // x11
  __int64 v48; // t2
  __int64 v49; // x12
  __int16 *v50; // x21
  __int16 *v51; // x23
  __int16 *v52; // x20
  FT_Long v53; // x8
  unsigned __int16 *v54; // x9
  unsigned __int16 *v55; // x8
  char v56; // w10
  int v57; // w10
  int v58; // w11
  __int16 *v59; // x12
  __int16 *v60; // x9
  char v61; // w11
  int v62; // w11
  int v63; // w10
  __int64 v64; // x25
  _QWORD *v65; // x9
  __int64 v66; // x10
  __int64 v67; // x8
  __int64 v68; // x11
  __int64 v69; // x11
  __int16 *v70; // x12
  __int64 v71; // x10
  __int64 v72; // x9
  __int64 v73; // x10
  __int64 v74; // x9
  _QWORD *v75; // x8
  __int64 v76; // x10
  int v77; // w9
  _QWORD *v78; // x10
  __int16 v79; // w11
  __int64 v80; // x12
  __int64 v81; // x13
  __int64 v82; // x14
  _WORD *v83; // x15
  _WORD **v84; // x16
  _WORD *v85; // x16
  __int64 v86; // x17
  bool v87; // zf
  __int64 v88; // x13
  __int64 v89; // x14
  _WORD *v90; // x15
  _WORD **v91; // x16
  _WORD *v92; // x16
  __int64 v93; // x17
  __int64 v94; // x11
  AF_Point v95; // x8
  FT_Vector *v96; // x9
  char *tags; // x10
  AF_PointRec_ *v98; // x11
  char v99; // w13
  FT_Outline *v100; // [xsp+0h] [xbp-130h]
  AF_CJKMetrics v101; // [xsp+10h] [xbp-120h]
  FT_Pos anchor; // [xsp+18h] [xbp-118h]
  _QWORD *v103; // [xsp+20h] [xbp-110h]
  int *v104; // [xsp+28h] [xbp-108h]
  int v105; // [xsp+30h] [xbp-100h]
  __int16 *v106; // [xsp+38h] [xbp-F8h]
  AF_EdgeRec_ *v107; // [xsp+40h] [xbp-F0h]
  AF_GlyphHintsRec_ *v108; // [xsp+48h] [xbp-E8h]
  FT_Fixed a_scale; // [xsp+50h] [xbp-E0h] BYREF
  FT_Fixed v110; // [xsp+58h] [xbp-D8h] BYREF
  AF_WarperRec_ warper; // [xsp+60h] [xbp-D0h] BYREF
  __int64 v112; // [xsp+D0h] [xbp-60h]

  v4 = hints;
  v112 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = _af_glyph_hints_reload(hints, outline);
  if ( result )
    return result;
  scaler_flags = v4->scaler_flags;
  if ( metrics->root.scaler.render_mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT && (scaler_flags & 8) == 0
    || (scaler_flags & 1) == 0 )
  {
    result = _af_cjk_hints_detect_features(v4, AF_Dimension_::AF_DIMENSION_HORZ);
    if ( result )
      return result;
    _af_cjk_hints_compute_blue_edges(v4, metrics, AF_Dimension_::AF_DIMENSION_HORZ);
    if ( (v4->scaler_flags & 2) != 0 )
      goto LABEL_10;
LABEL_8:
    result = _af_cjk_hints_detect_features(v4, AF_Dimension_::AF_DIMENSION_VERT);
    if ( result )
      return result;
    _af_cjk_hints_compute_blue_edges(v4, metrics, AF_Dimension_::AF_DIMENSION_VERT);
    goto LABEL_10;
  }
  if ( (scaler_flags & 2) == 0 )
    goto LABEL_8;
LABEL_10:
  v101 = metrics;
  v11 = 0;
  v100 = outline;
  v108 = v4;
  v12 = v4->scaler_flags;
LABEL_30:
  if ( (v12 & 1) == 0 )
  {
    if ( v101->root.scaler.render_mode == FT_Render_Mode_::FT_RENDER_MODE_LIGHT && (v12 & 8) == 0 )
    {
      _af_warper_compute(&warper, v4, &v110, &a_scale, v9);
      num_points = v4->num_points;
      if ( num_points >= 1 )
      {
        points = v4->points;
        v28 = a_scale;
        v29 = v110;
        v30 = &points[num_points];
        do
        {
          points->x = __FT_MulFix(points->fx, v29) + v28;
          ++points;
        }
        while ( points < v30 );
      }
      goto LABEL_12;
    }
LABEL_15:
    v13 = v4 + 2536 * v11;
    v14 = *(v13 + 22);
    v104 = (v13 + 88);
    v15 = *(v13 + 12);
    v105 = *(v13 + 22);
    v103 = v13 + 96;
    v16 = &v15[44 * v14];
    if ( v14 < 1 )
    {
      v33 = 0;
    }
    else
    {
      v17 = 0;
      v18 = *(v13 + 12);
      v19 = *(v15 + 24);
      if ( (v19 & 4) != 0 )
        goto LABEL_20;
LABEL_22:
      v20 = *(v18 + 40);
      v21 = *(v18 + 48);
      if ( v20 )
      {
        v22 = v18;
      }
      else
      {
        if ( !v21 )
          goto LABEL_20;
        v20 = *(v21 + 40);
        if ( !v20 )
          goto LABEL_20;
        v19 = *(v21 + 24);
        v22 = *(v18 + 48);
        v21 = v18;
      }
      v23 = *(v20 + 16);
      *(v22 + 24) = v19 | 4;
      *(v22 + 16) = v23;
      if ( v21 && !*(v21 + 40) )
      {
        v24 = _af_cjk_compute_stem_width(v108, v11, *(v21 + 8) - *(v22 + 8), v8, v9);
        v25 = *(v21 + 24);
        *(v21 + 16) = v24 + v23;
        *(v21 + 24) = v25 | 4;
      }
      if ( !v17 )
        v17 = v18;
LABEL_20:
      while ( 1 )
      {
        v18 += 88LL;
        if ( v18 >= v16 )
          break;
        v19 = *(v18 + 24);
        if ( (v19 & 4) == 0 )
          goto LABEL_22;
      }
      pos = 0;
      v32 = 0;
      v33 = 0;
      v34 = v15;
      anchor = 0;
      v106 = v15;
      flags = *(v15 + 24);
      if ( (flags & 4) != 0 )
        goto LABEL_40;
LABEL_42:
      link = v34->link;
      if ( !link || v32 && (v34->pos < pos + 64 || link->pos < pos + 64) )
      {
        ++v33;
      }
      else if ( link->blue_edge )
      {
        v107 = v17;
        v37 = v33;
        v38 = pos;
        v39 = v32;
        v40 = _af_cjk_compute_stem_width(v108, v11, v34->opos - link->opos, v8, v9);
        v32 = v39;
        pos = v38;
        v33 = v37;
        v15 = v106;
        v17 = v107;
        v34->pos = link->pos + v40;
        v34->flags = flags | 4;
      }
      else if ( link >= v34 )
      {
        if ( v11 == 1 || v17 )
          _af_hint_normal_stem(v108, v34, v34->link, anchor, v11);
        else
          anchor = _af_hint_normal_stem(v108, v34, v34->link, 0, AF_Dimension_::AF_DIMENSION_HORZ);
        v15 = v106;
        v32 = 1;
        v17 = v34;
        v34->flags |= 4u;
        pos = link->pos;
        link->flags |= 4u;
      }
      else
      {
        v41 = _af_cjk_compute_stem_width(v108, v11, v34->opos - link->opos, v8, v9);
        v42 = link->pos;
        v15 = v106;
        v34->flags = flags | 4;
        pos = v42 + v41;
        v34->pos = v42 + v41;
        v32 = 1;
      }
LABEL_40:
      while ( ++v34 < v16 )
      {
        flags = v34->flags;
        if ( (flags & 4) == 0 )
          goto LABEL_42;
      }
    }
    if ( !v11 )
    {
      if ( v105 == 6 )
      {
        v66 = 2;
        v67 = 4;
        v65 = v15;
      }
      else
      {
        if ( v105 != 12 )
          goto LABEL_57;
        v65 = v15 + 44;
        v66 = 5;
        v67 = 9;
      }
      v68 = *&v15[44 * v66 + 4] - *&v15[44 * v67 + 4] + *&v15[44 * v66 + 4] - v65[1];
      if ( v68 < 0 )
        v68 = -v68;
      if ( v65[6] == v65 + 11 && *&v15[44 * v66 + 24] == &v15[44 * v66 + 44] && v68 <= 7 )
      {
        v69 = *&v15[44 * v67 + 24];
        if ( v69 == &v15[44 * v67 + 44] )
        {
          v70 = &v15[44 * v67];
          v71 = 2LL * *&v15[44 * v66 + 8] - v65[2];
          v72 = *(v70 + 2) - v71;
          *(v70 + 2) = v71;
          if ( v69 )
            *(v69 + 16) -= v72;
          if ( v105 == 12 )
          {
            v73 = *(v15 + 90) - v72;
            v74 = *(v15 + 123) - v72;
            *(v15 + 90) = v73;
            *(v15 + 123) = v74;
          }
          LOBYTE(v15[44 * v67 + 12]) |= 4u;
          if ( v69 )
          {
            *(v69 + 24) |= 4u;
            v4 = v108;
            if ( !v33 )
              goto LABEL_104;
            goto LABEL_58;
          }
        }
      }
    }
LABEL_57:
    v4 = v108;
    if ( !v33 )
      goto LABEL_104;
LABEL_58:
    if ( v105 >= 1 )
    {
      v43 = v15;
      v44 = *(v15 + 24);
      if ( (v44 & 4) == 0 )
        goto LABEL_62;
      while ( 1 )
      {
        v43 += 88LL;
        if ( v43 >= v16 )
          break;
        v44 = *(v43 + 24);
        if ( (v44 & 4) == 0 )
        {
LABEL_62:
          v45 = *(v43 + 56);
          if ( v45 )
          {
            v48 = v45 + 8;
            v46 = *(v45 + 8);
            v47 = *(v48 + 8);
            v49 = *(v43 + 8);
            *(v43 + 24) = v44 | 4;
            --v33;
            *(v43 + 16) = v49 + v47 - v46;
          }
        }
      }
      if ( v33 )
      {
        v50 = v15 - 44;
        v51 = v15 + 56;
        v52 = v15;
        if ( (v15[12] & 4) != 0 )
          goto LABEL_69;
LABEL_71:
        v54 = v50;
        while ( 1 )
        {
          v55 = v54;
          if ( v54 < v15 )
            break;
          v56 = *(v54 + 24);
          v54 -= 44;
          if ( (v56 & 4) != 0 )
          {
            v57 = 0;
            v58 = 1;
            goto LABEL_76;
          }
        }
        v58 = 0;
        v57 = 1;
LABEL_76:
        v59 = v51;
        while ( 1 )
        {
          v60 = v59;
          if ( (v59 - 12) >= v16 )
            break;
          v59 += 44;
          if ( (*v60 & 4) != 0 )
          {
            v61 = 1;
            if ( !v57 )
            {
LABEL_80:
              if ( (v61 & 1) != 0 )
              {
                v62 = *(v60 - 12);
                v63 = *v55;
                v64 = *(v55 + 2);
                if ( v62 == v63 )
                {
                  *(v52 + 2) = v64;
                  goto LABEL_69;
                }
                v53 = __FT_MulDiv(*v52 - v63, *(v60 - 1) - v64, v62 - v63) + v64;
              }
              else
              {
                v53 = *(v52 + 1) + *(v55 + 2) - *(v55 + 1);
              }
LABEL_68:
              *(v52 + 2) = v53;
              goto LABEL_69;
            }
LABEL_67:
            v53 = *(v52 + 1) + *(v60 - 1) - *(v60 - 2);
            goto LABEL_68;
          }
        }
        if ( v58 )
        {
          v61 = 0;
          if ( !v57 )
            goto LABEL_80;
          goto LABEL_67;
        }
LABEL_69:
        while ( 1 )
        {
          v52 += 44;
          v50 += 44;
          v51 += 44;
          if ( v52 >= v16 )
            break;
          if ( (v52[12] & 4) == 0 )
            goto LABEL_71;
        }
      }
    }
LABEL_104:
    v75 = *v103;
    v76 = *v104;
    if ( v11 )
    {
      if ( v11 == 1 )
      {
        v77 = (LOBYTE(v4->other_flags) >> 1) & 1;
        if ( v76 < 1 )
          goto LABEL_11;
      }
      else
      {
        v77 = 0;
        if ( v76 < 1 )
        {
LABEL_11:
          _af_glyph_hints_align_strong_points(v4, v11);
          _af_glyph_hints_align_weak_points(v4, v11);
          goto LABEL_12;
        }
      }
    }
    else
    {
      v77 = v4->other_flags & 1;
      if ( v76 < 1 )
        goto LABEL_11;
    }
    v78 = &v75[11 * v76];
    if ( v11 )
      v79 = 8;
    else
      v79 = 4;
    do
    {
      v80 = v75[9];
      v81 = v75[2];
      if ( v77 )
      {
        v82 = v75[9];
        do
        {
          v83 = *(v82 + 72);
          v84 = (v82 + 64);
          do
          {
            v85 = *v84;
            if ( v11 )
              v86 = 20;
            else
              v86 = 16;
            *&v85[v86] = v81;
            v87 = v85 == v83;
            *v85 |= v79;
            v84 = (v85 + 32);
          }
          while ( !v87 );
          v82 = *(v82 + 24);
        }
        while ( v82 != v80 );
      }
      else
      {
        v88 = v81 - v75[1];
        v89 = v75[9];
        do
        {
          v90 = *(v89 + 72);
          v91 = (v89 + 64);
          do
          {
            v92 = *v91;
            if ( v11 )
              v93 = 20;
            else
              v93 = 16;
            v87 = v92 == v90;
            *&v92[v93] += v88;
            *v92 |= v79;
            v91 = (v92 + 32);
          }
          while ( !v87 );
          v89 = *(v89 + 24);
        }
        while ( v89 != v80 );
      }
      v75 += 11;
    }
    while ( v75 < v78 );
    goto LABEL_11;
  }
LABEL_12:
  while ( ++v11 != 2 )
  {
    v12 = v4->scaler_flags;
    if ( !v11 )
      goto LABEL_30;
    if ( (v12 & 2) == 0 )
      goto LABEL_15;
  }
  v94 = v4->num_points;
  if ( v94 >= 1 )
  {
    v95 = v4->points;
    v96 = v100->points;
    tags = v100->tags;
    v98 = &v95[v94];
    do
    {
      *v96 = *&v95->x;
      if ( (v95->flags & 1) != 0 )
      {
        v99 = 0;
      }
      else if ( (v95->flags & 2) != 0 )
      {
        v99 = 2;
      }
      else
      {
        v99 = 1;
      }
      ++v95;
      *tags++ = v99;
      ++v96;
    }
    while ( v95 < v98 );
  }
  return 0;
}
// AE1210: conditional instruction was optimized away because %var_100.4>=1
// AE0F8C: variable 'v8' is possibly undefined
// AE0F8C: variable 'v9' is possibly undefined
