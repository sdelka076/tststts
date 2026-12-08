//
// Group: TT_Vary_Apply_Glyph_Deltas
// Total functions: 1
//

//----- (0000000000ABB224) ----------------------------------------------------
FT_Error __fastcall _TT_Vary_Apply_Glyph_Deltas(
        TT_Face face,
        FT_UInt glyph_index,
        FT_Outline *outline,
        FT_UInt n_points)
{
  FT_Stream stream; // x20
  GX_Blend blend; // x27
  FT_Error result; // w0
  FT_MemoryRec_ *memory; // x19
  __int64 v10; // x22
  FT_Long v11; // x25
  FT_Vector *v13; // x28
  FT_Pointer v14; // x10
  FT_Vector *v15; // x9
  FT_Pointer v16; // x0
  unsigned __int8 *cursor; // x22
  unsigned __int8 *base; // x28
  FT_UShort *v19; // x1
  FT_Fixed *v20; // x21
  FT_Fixed *v21; // x28
  FT_UShort UShort; // w21
  FT_UShort v23; // w0
  FT_ULong gvar_size; // x1
  signed __int64 v25; // x21
  __int64 v26; // x8
  unsigned __int64 v27; // x9
  FT_Fixed *v28; // x25
  FT_UInt v29; // w22
  FT_UInt v30; // w22
  FT_UShort v31; // w21
  FT_UShort v32; // w0
  unsigned int v33; // w8
  unsigned __int64 v34; // x21
  FT_Fixed *v35; // x22
  unsigned __int64 v36; // x21
  unsigned __int64 num_axis; // x8
  unsigned __int64 v38; // x21
  unsigned __int8 *v39; // x9
  unsigned __int8 *v40; // x10
  FT_UInt v41; // w28
  FT_UShort *v42; // x25
  FT_UShort *v43; // x0
  FT_UInt v44; // w21
  FT_Short *v45; // x22
  FT_Long v46; // x8
  _BYTE *v47; // x11
  FT_Vector *v48; // x9
  FT_Vector *v49; // x10
  FT_Vector v50; // t1
  __int64 v51; // x8
  FT_Short *v52; // x28
  __int64 v53; // x21
  FT_Vector *v54; // x21
  FT_Vector *v55; // x5
  FT_Outline *v56; // x9
  __int64 v57; // x11
  __int64 v58; // x22
  unsigned int v59; // w12
  int v60; // w14
  __int64 v61; // x6
  __int64 v62; // x28
  int v63; // w10
  __int64 v64; // x13
  __int64 v65; // x16
  __int64 v66; // x17
  int v67; // w0
  int v68; // w15
  __int64 v69; // x25
  _BYTE *v70; // x22
  int v71; // w21
  int v72; // w2
  int v73; // w25
  __int64 v74; // x8
  int64x2_t v75; // q0
  int64x2_t v76; // q1
  int64x2_t v77; // q2
  __int64 v78; // x9
  int v79; // w17
  __int64 v80; // x14
  int v81; // w3
  unsigned int v82; // w15
  double *p_x; // x11
  unsigned __int64 v84; // x12
  __int64 v85; // x9
  int64x2_t *v86; // x10
  unsigned __int64 v87; // x9
  unsigned int v88; // w15
  __int64 v89; // x14
  double *v90; // x11
  unsigned __int64 v91; // x12
  __int64 v92; // x9
  int64x2_t *v93; // x8
  FT_Vector *points; // x8
  __int64 v95; // x9
  int64x2_t *v96; // x8
  FT_Vector *v97; // x10
  int64x2_t *v98; // x11
  FT_Long v99; // x9
  int64x2_t v100; // t1
  int64x2_t v101; // q0
  int64x2_t v102; // t1
  unsigned __int64 v103; // x22
  __int64 v104; // x28
  _QWORD *v105; // x8
  FT_Long v106; // x10
  FT_Long v107; // x11
  FT_Long v108; // x21
  FT_Long v109; // x0
  __int64 v110; // x9
  FT_Vector *v111; // x8
  unsigned __int64 v112; // x15
  bool v113; // w16
  bool v114; // w12
  bool v115; // w14
  bool v116; // w15
  __int64 v117; // x9
  FT_Vector *v118; // x11
  FT_Vector *v119; // x12
  int64x2_t *v120; // x10
  int64x2_t v121; // q0
  int64x2_t v122; // q3
  int64x2_t v123; // q1
  int64x2_t v124; // q2
  int64x2_t v125; // q2
  int64x2_t v126; // q0
  FT_Vector *v127; // x20
  const void *v128; // x21
  FT_Pos *v129; // [xsp+8h] [xbp-1D8h]
  FT_Pos *p_y; // [xsp+10h] [xbp-1D0h]
  unsigned __int64 v131; // [xsp+20h] [xbp-1C0h]
  unsigned __int64 v132; // [xsp+30h] [xbp-1B0h]
  FT_UInt v133; // [xsp+5Ch] [xbp-184h]
  FT_UShort *P; // [xsp+60h] [xbp-180h]
  __int64 v135; // [xsp+70h] [xbp-170h]
  __int64 v136; // [xsp+78h] [xbp-168h]
  __int64 v137; // [xsp+80h] [xbp-160h]
  int v138; // [xsp+88h] [xbp-158h]
  __int64 v139; // [xsp+90h] [xbp-150h]
  int p1; // [xsp+98h] [xbp-148h]
  __int64 v141; // [xsp+A0h] [xbp-140h]
  int v142; // [xsp+A8h] [xbp-138h]
  int v143; // [xsp+B0h] [xbp-130h]
  int v144; // [xsp+B8h] [xbp-128h]
  __int64 v145; // [xsp+C0h] [xbp-120h]
  int v146; // [xsp+CCh] [xbp-114h]
  unsigned __int8 *v147; // [xsp+D0h] [xbp-110h]
  unsigned __int8 *v148; // [xsp+D8h] [xbp-108h]
  __int64 v149; // [xsp+E0h] [xbp-100h]
  FT_Fixed *v150; // [xsp+E8h] [xbp-F8h]
  FT_UInt i; // [xsp+F4h] [xbp-ECh]
  FT_UShort v152; // [xsp+F8h] [xbp-E8h]
  unsigned __int64 v153; // [xsp+100h] [xbp-E0h]
  FT_Fixed *im_start_coords; // [xsp+108h] [xbp-D8h]
  FT_ULong offsetToData; // [xsp+110h] [xbp-D0h]
  FT_Short *deltas_x; // [xsp+118h] [xbp-C8h]
  __int64 v157; // [xsp+120h] [xbp-C0h]
  __int64 v158; // [xsp+120h] [xbp-C0h]
  int v159; // [xsp+128h] [xbp-B8h]
  FT_UShort deltas_y; // [xsp+130h] [xbp-B0h]
  FT_Short *deltas_ya; // [xsp+130h] [xbp-B0h]
  FT_Fixed *tuple_coords; // [xsp+138h] [xbp-A8h]
  FT_Vector *points_org; // [xsp+140h] [xbp-A0h]
  FT_Long apply; // [xsp+148h] [xbp-98h]
  FT_Long v165; // [xsp+150h] [xbp-90h]
  _BYTE *v166; // [xsp+158h] [xbp-88h]
  FT_Vector *v167; // [xsp+160h] [xbp-80h]
  FT_UInt spoint_count; // [xsp+174h] [xbp-6Ch] BYREF
  FT_UInt point_count; // [xsp+178h] [xbp-68h] BYREF
  FT_Error error; // [xsp+17Ch] [xbp-64h] BYREF
  __int64 v172; // [xsp+180h] [xbp-60h]
  float64x2x2_t v173; // 0:q3.16,16:q4.16
  float64x2x2_t v174; // 0:q3.16,16:q4.16
  float64x2x2_t v175; // 0:q3.16,16:q4.16
  float64x2x2_t v176; // 0:q5.16,16:q6.16
  float64x2x2_t v177; // 0:q5.16,16:q6.16
  float64x2x2_t v178; // 0:q16.16,16:q17.16
  float64x2x2_t v179; // 0:q16.16,16:q17.16
  float64x2x2_t v180; // 0:q18.16,16:q19.16
  float64x2x2_t v181; // 0:q18.16,16:q19.16

  v172 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  stream = face->root.stream;
  blend = face->blend;
  result = 6;
  memory = stream->memory;
  spoint_count = 0;
  if ( blend && face->doblend )
  {
    if ( blend->gv_glyphcnt <= glyph_index )
      return 0;
    v10 = glyph_index + 1;
    if ( blend->glyphoffsets[glyph_index] == blend->glyphoffsets[v10] )
      return 0;
    v11 = n_points;
    v13 = __ft_mem_realloc(memory, 16, 0, n_points, 0, &error);
    v14 = 0;
    v15 = 0;
    if ( error )
      goto Fail1;
    v15 = __ft_mem_realloc(memory, 16, 0, v11, 0, &error);
    if ( error )
    {
      v14 = 0;
Fail1:
      v127 = v15;
      v128 = v14;
      __ft_mem_free(memory, v13);
      __ft_mem_free(memory, v127);
      __ft_mem_free(memory, v128);
      return error;
    }
    v167 = v15;
    v16 = __ft_mem_realloc(memory, 1, 0, v11, 0, &error);
    v14 = v16;
    if ( error )
    {
      v15 = v167;
      goto Fail1;
    }
    v165 = v11;
    v166 = v16;
    error = __FT_Stream_Seek(stream, blend->glyphoffsets[glyph_index]);
    if ( error
      || (error = __FT_Stream_EnterFrame(stream, blend->glyphoffsets[v10] - blend->glyphoffsets[glyph_index])) != 0 )
    {
LABEL_135:
      v14 = v166;
      v15 = v167;
      goto Fail1;
    }
    points_org = v13;
    cursor = stream->cursor;
    base = stream->base;
    tuple_coords = __ft_mem_realloc(memory, 8, 0, blend->num_axis, 0, &error);
    if ( error )
    {
      v19 = 0;
      v20 = 0;
      v21 = 0;
      goto LABEL_133;
    }
    im_start_coords = __ft_mem_realloc(memory, 8, 0, blend->num_axis, 0, &error);
    if ( error )
    {
      v21 = im_start_coords;
      v19 = 0;
      v20 = 0;
      goto LABEL_133;
    }
    v20 = __ft_mem_realloc(memory, 8, 0, blend->num_axis, 0, &error);
    if ( error )
    {
      v21 = im_start_coords;
      v19 = 0;
      goto LABEL_133;
    }
    v150 = v20;
    UShort = __FT_Stream_GetUShort(stream);
    v23 = __FT_Stream_GetUShort(stream);
    gvar_size = blend->gvar_size;
    v146 = UShort & 0xFFF;
    if ( (4 * v146) + v23 > gvar_size )
    {
      v21 = im_start_coords;
      v20 = v150;
      v19 = 0;
      error = 8;
      goto LABEL_133;
    }
    offsetToData = cursor - base + v23;
    if ( (UShort & 0x8000) != 0 )
    {
      v25 = stream->cursor - stream->base;
      stream->cursor = &stream->base[offsetToData];
      P = _ft_var_readpackedpoints(stream, gvar_size, &spoint_count);
      offsetToData = stream->cursor - stream->base;
      stream->cursor = &stream->base[v25];
    }
    else
    {
      P = 0;
    }
    v26 = 16 * v11;
    if ( n_points )
    {
      v27 = 0;
      do
      {
        points_org[v27 / 0x10] = outline->points[v27 / 0x10];
        v27 += 16LL;
      }
      while ( v26 != v27 );
    }
    v28 = tuple_coords;
    v21 = im_start_coords;
    if ( !v146 )
    {
Fail2:
      v19 = P;
      v20 = v150;
      if ( P == -1LL )
      {
LABEL_134:
        __ft_mem_free(memory, tuple_coords);
        __ft_mem_free(memory, v21);
        __ft_mem_free(memory, v20);
        __FT_Stream_ExitFrame(stream);
        v13 = points_org;
        goto LABEL_135;
      }
LABEL_133:
      __ft_mem_free(memory, v19);
      goto LABEL_134;
    }
    v29 = 0;
    v149 = 0;
    v132 = &v167[v26 / 0x10];
    v133 = spoint_count;
    v153 = n_points - 3;
    v145 = n_points - 2;
    v141 = n_points - 1;
    v131 = &points_org[v26 / 0x10];
    p_y = &v167[v26 / 0x10 - 1].y;
    v129 = &points_org[v26 / 0x10 - 1].y;
    while ( 1 )
    {
      v31 = __FT_Stream_GetUShort(stream);
      v32 = __FT_Stream_GetUShort(stream);
      i = v29;
      v152 = v31;
      deltas_y = v32;
      if ( (v32 & 0x8000) != 0 )
      {
        if ( blend->num_axis )
        {
          v34 = 0;
          do
            v28[v34++] = 4 * __FT_Stream_GetUShort(stream);
          while ( v34 < blend->num_axis );
        }
      }
      else
      {
        v33 = v32 & 0xFFF;
        if ( v33 >= blend->tuplecount )
        {
          error = 8;
          goto Fail2;
        }
        __memcpy(v28, &blend->tuplecoords[blend->num_axis * v33], 8LL * blend->num_axis);
      }
      v35 = v150;
      if ( (deltas_y & 0x4000) != 0 )
      {
        if ( blend->num_axis )
        {
          v36 = 0;
          do
          {
            v21[v36] = 4 * __FT_Stream_GetUShort(stream);
            num_axis = blend->num_axis;
            ++v36;
          }
          while ( v36 < num_axis );
          v35 = v150;
          if ( num_axis )
          {
            v38 = 0;
            do
              v150[v38++] = 4 * __FT_Stream_GetUShort(stream);
            while ( v38 < blend->num_axis );
          }
        }
      }
      apply = _ft_var_apply_tuple(blend, deltas_y, v28, v21, v35);
      if ( apply )
        break;
      v30 = i;
LABEL_30:
      v29 = v30 + 1;
      offsetToData += v152;
      if ( v29 == v146 )
        goto Fail2;
    }
    v39 = stream->base;
    v40 = stream->cursor;
    stream->cursor = &stream->base[offsetToData];
    v147 = v40;
    v148 = v39;
    if ( (deltas_y & 0x2000) != 0 )
    {
      v43 = _ft_var_readpackedpoints(stream, blend->gvar_size, &point_count);
      v41 = point_count;
      v149 = v43;
      v42 = v43;
    }
    else
    {
      v41 = v133;
      v42 = P;
      point_count = v133;
    }
    if ( v41 )
      v44 = v41;
    else
      v44 = n_points;
    v45 = _ft_var_readpackeddeltas(stream, blend->gvar_size, v44);
    deltas_ya = _ft_var_readpackeddeltas(stream, blend->gvar_size, v44);
    deltas_x = v45;
    if ( !v45 || !v42 || !deltas_ya )
      goto LABEL_127;
    if ( v42 != -1LL )
    {
      v46 = v165;
      v47 = v166;
      v48 = points_org;
      v49 = v167;
      if ( n_points )
      {
        do
        {
          *v47++ = 0;
          v50 = *v48++;
          --v46;
          *v49++ = v50;
        }
        while ( v46 );
      }
      if ( v41 )
      {
        v51 = v41;
        v52 = deltas_ya;
        do
        {
          v53 = *v42;
          if ( v53 < n_points )
          {
            v157 = v51;
            v166[v53] = 1;
            v54 = &v167[v53];
            v54->x += __FT_MulFix(*v45, apply);
            v54->y += __FT_MulFix(*v52, apply);
            v51 = v157;
          }
          ++v42;
          ++v45;
          --v51;
          ++v52;
        }
        while ( v51 );
      }
      v55 = v167;
      v56 = outline;
      if ( outline->n_contours )
      {
        v57 = 0;
        v58 = 0;
        do
        {
          v60 = v56->contours[v57];
          if ( v58 > v60 )
          {
            v59 = v58;
          }
          else
          {
            v61 = v58;
            v62 = 0;
            v63 = v58;
            v64 = v56->contours[v57];
            v65 = v58 << 32;
            v66 = v58;
            v67 = v58;
            while ( !v166[v58 + v62] )
            {
              ++v62;
              v65 += 0x100000000LL;
              ++v67;
              if ( v58 + v62 - 1 >= v56->contours[v57] )
              {
                v59 = v58 + v62;
                goto LABEL_97;
              }
            }
            v68 = v62 + v58;
            if ( v62 + v58 >= v60 )
            {
              v59 = v68 + 1;
LABEL_81:
              v74 = v65 >> 32;
              v75 = vsubq_s64(v55[v65 >> 32], points_org[v65 >> 32]);
              if ( *&v75 == 0 )
                goto LABEL_97;
              v76 = vdupq_lane_s64(v75.n128_i64[0], 0);
              v77 = vdupq_laneq_s64(v75, 1);
              if ( v58 < v68 )
              {
                v78 = v74 - v61;
                if ( (v74 - v61) <= 3 )
                  goto LABEL_87;
                v79 = v60;
                v80 = v57;
                v81 = v68;
                v82 = v59;
                p_x = &v167[v61 + 2].x;
                v84 = (v67 - v61) & 0xFFFFFFFFFFFFFFFCLL;
                do
                {
                  v173 = vld2q_f64(p_x);
                  v176 = vld2q_f64(p_x - 4);
                  v84 -= 4LL;
                  v178.val[0] = vaddq_s64(v173.val[0], v76);
                  v180.val[0] = vaddq_s64(v176.val[0], v76);
                  v178.val[1] = vaddq_s64(v173.val[1], v77);
                  v180.val[1] = vaddq_s64(v176.val[1], v77);
                  vst2q_f64(p_x - 4, v180);
                  vst2q_f64(p_x, v178);
                  p_x += 8;
                }
                while ( v84 );
                v55 = v167;
                v57 = v80;
                v59 = v82;
                v60 = v79;
                v68 = v81;
                v66 = (v78 & 0xFFFFFFFFFFFFFFFCLL) + v61;
                if ( v78 != (v78 & 0xFFFFFFFFFFFFFFFCLL) )
                {
LABEL_87:
                  v85 = v67 - v66;
                  v86 = &v55[v66];
                  do
                  {
                    --v85;
                    *v86 = vaddq_s64(*v86, v75);
                    ++v86;
                  }
                  while ( v85 );
                }
              }
              if ( v68 >= v60 )
              {
LABEL_97:
                v56 = outline;
              }
              else
              {
                v87 = v64 - (v65 >> 32);
                v88 = v59;
                v89 = v57;
                if ( v87 <= 3 )
                  goto LABEL_94;
                v90 = &v167[v67 + 3].x;
                v74 += v87 & 0xFFFFFFFFFFFFFFFCLL;
                v91 = (v64 - v67) & 0xFFFFFFFFFFFFFFFCLL;
                do
                {
                  v174 = vld2q_f64(v90);
                  v177 = vld2q_f64(v90 - 4);
                  v91 -= 4LL;
                  v179.val[0] = vaddq_s64(v174.val[0], v76);
                  v181.val[0] = vaddq_s64(v177.val[0], v76);
                  v179.val[1] = vaddq_s64(v174.val[1], v77);
                  v181.val[1] = vaddq_s64(v177.val[1], v77);
                  vst2q_f64(v90 - 4, v181);
                  vst2q_f64(v90, v179);
                  v90 += 8;
                }
                while ( v91 );
                if ( v87 != (v87 & 0xFFFFFFFFFFFFFFFCLL) )
                {
LABEL_94:
                  v92 = v64 - v74;
                  v93 = &v167[v74 + 1];
                  do
                  {
                    --v92;
                    *v93 = vaddq_s64(*v93, v75);
                    ++v93;
                  }
                  while ( v92 );
                }
                v55 = v167;
                v56 = outline;
                v57 = v89;
                v59 = v88;
              }
              goto LABEL_65;
            }
            v144 = v56->contours[v57] + 1;
            v159 = v58;
            v69 = v56->contours[v57] - v67;
            v70 = &v166[v67 + 1];
            v71 = v67;
            v72 = v68;
            p1 = v63;
            v135 = v61;
            v136 = v66;
            v137 = v65;
            v143 = v56->contours[v57];
            v158 = v57;
            v138 = v67;
            v139 = v56->contours[v57];
            v142 = v68;
            if ( *v70 )
              goto LABEL_75;
            while ( 1 )
            {
              --v69;
              ++v71;
              ++v70;
              if ( !v69 )
                break;
              if ( *v70 )
              {
LABEL_75:
                _tt_delta_interpolate(v72 + 1, v71, v72, v71 + 1, points_org, v167);
                v55 = v167;
                v72 = v71 + 1;
              }
            }
            LODWORD(v58) = v159;
            if ( !(v159 - v72 + v62) )
            {
              v57 = v158;
              v60 = v143;
              v59 = v144;
              v67 = v138;
              v64 = v139;
              v66 = v136;
              v65 = v137;
              v68 = v142;
              v61 = v135;
              goto LABEL_81;
            }
            v73 = v72;
            _tt_delta_interpolate(v72 + 1, v143, v72, v142, points_org, v55);
            if ( v142 >= 1 )
              _tt_delta_interpolate(p1, v159 + v62 - 1, v73, v142, points_org, v167);
            v55 = v167;
            v56 = outline;
            v57 = v158;
            v59 = v144;
          }
LABEL_65:
          ++v57;
          v58 = v59;
        }
        while ( v57 < v56->n_contours );
      }
      if ( !n_points )
        goto LABEL_127;
      points = outline->points;
      if ( n_points == 1 )
      {
        v95 = 0;
LABEL_102:
        v96 = &points[v95];
        v97 = &v167[v95];
        v98 = &points_org[v95];
        v99 = v165 - v95;
        do
        {
          v100 = *v97++;
          v101 = v100;
          v102 = *v98++;
          --v99;
          *v96 = vaddq_s64(vsubq_s64(v101, v102), *v96);
          ++v96;
        }
        while ( v99 );
        goto LABEL_127;
      }
      v112 = &points[v165];
      v95 = 0;
      v113 = p_y > points && v167 < v112 - 8;
      v114 = points_org < v112 - 8;
      v115 = &v167->y < v112;
      v116 = &points_org->y < v112;
      if ( v113 )
        goto LABEL_102;
      if ( v129 > points && v114 )
        goto LABEL_102;
      if ( v132 > &points->y && v115 )
        goto LABEL_102;
      if ( v131 > &points->y && v116 )
        goto LABEL_102;
      v117 = v165 & 0xFFFFFFFE;
      v118 = points_org;
      v119 = v167;
      v120 = outline->points;
      do
      {
        v121 = *v118;
        v122 = v118[1];
        v118 += 2;
        v123 = *v119;
        v124 = v119[1];
        v119 += 2;
        v117 -= 2;
        v125 = vaddq_s64(vsubq_s64(v124, v122), v120[1]);
        v126 = vaddq_s64(vsubq_s64(v123, v121), *v120);
        v175.val[0] = vzip1q_s64(v126, v125);
        v175.val[1] = vzip2q_s64(v126, v125);
        vst2q_f64(v120->n128_f64, v175);
        v120 += 2;
      }
      while ( v117 );
      v95 = v165 & 0xFFFFFFFE;
      if ( v95 != v165 )
        goto LABEL_102;
LABEL_127:
      if ( v149 == -1 )
      {
        v149 = -1;
      }
      else
      {
        __ft_mem_free(memory, v149);
        v149 = 0;
      }
      v21 = im_start_coords;
      v30 = i;
      __ft_mem_free(memory, deltas_x);
      __ft_mem_free(memory, deltas_ya);
      v28 = tuple_coords;
      stream->cursor = &stream->base[v147 - v148];
      goto LABEL_30;
    }
    if ( !n_points )
      goto LABEL_127;
    v103 = 0;
    v104 = 8;
    while ( 1 )
    {
      v108 = __FT_MulFix(deltas_x[v103], apply);
      v109 = __FT_MulFix(deltas_ya[v103], apply);
      if ( v103 < v153 )
      {
        v105 = (&outline->points->x + v104);
        v106 = *v105 + v109;
        *(v105 - 1) += v108;
        *v105 = v106;
        v107 = v165;
      }
      else
      {
        if ( v153 != v103 || (face->variation_support & 2) != 0 )
        {
          v107 = v165;
          if ( v145 != v103 || (face->variation_support & 4) != 0 )
          {
            if ( v141 == v103 && (face->variation_support & 0x10) == 0 )
              outline->points[v141].y += v109;
            goto LABEL_108;
          }
          v111 = outline->points;
          v110 = v145;
        }
        else
        {
          v110 = v153;
          v107 = v165;
          v111 = outline->points;
        }
        v111[v110].x += v108;
      }
LABEL_108:
      ++v103;
      v104 += 16;
      if ( v107 == v103 )
        goto LABEL_127;
    }
  }
  return result;
}
