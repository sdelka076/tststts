//
// Group: load_truetype_glyph
// Total functions: 1
//

//----- (0000000000AB98D8) ----------------------------------------------------
FT_Error __fastcall _load_truetype_glyph(
        TT_Loader loader,
        FT_UInt glyph_index,
        FT_UInt recurse_count,
        FT_Bool header_only)
{
  TT_Face face; // x19
  FT_GlyphLoader gloader; // x21
  char load_flags; // w8
  TT_Size v11; // x8
  FT_Long y_scale; // x22
  FT_Long x_scale; // x23
  FT_Incremental_InterfaceRec *incremental_interface; // x8
  FT_ULong v15; // x2
  FT_ULong location; // x0
  FT_Int byte_len; // w3
  FT_ULong glyf_offset; // x8
  FT_Error metrics; // w0
  int v20; // w28
  FT_Vector *p_pp3; // x16
  int n_contours; // w8
  TT_Face v23; // x9
  TT_ExecContext v24; // x10
  _BOOL4 v25; // w11
  _BOOL4 v26; // w12
  FT_Vector *v27; // x21
  FT_Error v28; // w0
  TT_Face v29; // x0
  TT_ExecContext exec; // x8
  _BOOL4 v31; // w9
  _BOOL4 v32; // w10
  int v33; // w12
  __int64 v34; // x10
  FT_Pos v35; // x11
  FT_Pos v36; // x13
  FT_Pos v37; // x14
  int v38; // w13
  FT_Pos v39; // x14
  int v40; // w12
  FT_Pos v41; // x12
  FT_Error v42; // w8
  int v43; // w10
  __int64 left_bearing; // x8
  FT_Pos advance; // x9
  FT_Pos v46; // x11
  FT_Pos v47; // x12
  int v48; // w11
  FT_Pos v49; // x12
  int v50; // w10
  FT_Pos v51; // x10
  FT_Pos v52; // x13
  FT_Incremental_InterfaceRec *v53; // x12
  unsigned int (__fastcall *v54)(_QWORD, _QWORD, _QWORD, _QWORD); // x9
  FT_Vector *v55; // x26
  FT_Int v56; // w9
  FT_Int v57; // w8
  int v58; // w10
  FT_GlyphLoader v59; // x25
  FT_Vector *v60; // x23
  FT_Vector *p_pp4; // x24
  __int64 n_points; // x26
  FT_ListRec_ *v63; // x28
  __int64 v64; // x3
  TT_Face v65; // x0
  __int64 v66; // x8
  __int64 v67; // x23
  FT_Vector *points; // x1
  FT_Vector *extra_points2; // x0
  __int128 v70; // q0
  FT_ULong v71; // x8
  FT_Long *p_x; // x22
  FT_Vector *p_pp1; // x9
  FT_Vector *p_pp2; // x10
  TT_Size v75; // x8
  FT_Long *v76; // x28
  FT_Long v77; // x23
  FT_Long v78; // x24
  FT_Long v79; // x0
  FT_Long v80; // x8
  FT_Pos v81; // x11
  FT_Incremental_InterfaceRec *v82; // x11
  unsigned int (__fastcall *get_glyph_metrics)(_QWORD, _QWORD, _QWORD, _QWORD); // x10
  FT_Int x_low; // w9
  FT_Int v85; // w8
  int linear_def; // w10
  FT_Long v87; // x0
  FT_Long v88; // x8
  FT_Long v89; // x0
  FT_Long v90; // x8
  FT_Long v91; // x0
  FT_Long y; // x8
  FT_Long v93; // x0
  FT_Long v94; // x8
  FT_Long v95; // x0
  FT_Long v96; // x8
  FT_Vector v97; // q0
  FT_ListNode head; // x26
  FT_UInt v100; // w8
  int x; // s2
  FT_Vector v102; // q3
  int v103; // s0
  FT_Vector v104; // q1
  FT_UInt32 variation_support; // w8
  FT_Error v106; // w0
  FT_UInt32 v107; // w8
  FT_ListNode v108; // x9
  FT_ListNodeRec_ *v109; // x0
  __int64 v110; // x26
  int v111; // w21
  FT_ULong ins_pos; // x26
  int v113; // w28
  FT_GlyphLoaderRec_ *v114; // x21
  FT_ULong v115; // x8
  FT_Long v116; // x0
  FT_Long v117; // x8
  FT_Long v118; // x0
  FT_Long v119; // x8
  FT_Long v120; // x0
  FT_Long v121; // x8
  FT_Long v122; // x0
  FT_Long v123; // x8
  FT_Long v124; // x0
  FT_Long v125; // x8
  FT_Long v126; // x0
  int v127; // w25
  __int64 num_subglyphs; // x22
  FT_StreamRec_ *v129; // x23
  FT_Int v130; // w28
  __int64 v131; // x28
  __int64 v132; // x12
  __int64 v133; // x10
  FT_Long v134; // x13
  FT_Long v135; // x22
  int v136; // w11
  FT_SubGlyph subglyphs; // x8
  __int64 v138; // x25
  __int64 v139; // x22
  FT_Int linear; // w26
  FT_Int vadvance; // w23
  unsigned int v142; // w24
  FT_Long v143; // x14
  FT_GlyphLoader v144; // x26
  __int16 v145; // w8
  const FT_Matrix *v146; // x1
  FT_Long v147; // x22
  FT_Long v148; // x23
  FT_Long v149; // x9
  FT_Long v150; // x23
  unsigned int v151; // w9
  FT_Vector *v152; // x10
  FT_Vector *v153; // x8
  FT_Vector *v154; // x9
  FT_Long v155; // x24
  FT_Fixed *v156; // x26
  FT_Long v157; // x22
  FT_Long v158; // x26
  FT_Long v159; // x0
  TT_Size v160; // x8
  FT_Long v161; // x22
  FT_Long v162; // x26
  FT_Long v163; // x0
  FT_MemoryRec_ *v164; // x28
  _OWORD *v165; // x0
  const void *v166; // x9
  const void *v167; // x26
  const void *v168; // x1
  _BYTE *v169; // x0
  _WORD *v170; // x0
  __int16 v171; // w8
  FT_Pos v172; // x15
  FT_Int *p_arg1; // x11
  FT_Pos v174; // x9
  FT_Pos v175; // x10
  __int64 v176; // t1
  __int128 v177; // off
  unsigned int v178; // w8
  FT_Long v179; // x9
  FT_Long v180; // x9
  char v181; // w10
  FT_GlyphLoader v182; // x21
  int v183; // w8
  FT_UInt v184; // w1
  FT_StreamRec_ *v185; // x21
  FT_UShort UShort; // w0
  __int64 v187; // x13
  __int16 v188; // w11
  __int64 v189; // x13
  __int16 v190; // w8
  __int16 v191; // w8
  int32x2_t *v192; // x9
  int v193; // w10
  TT_ExecContext v194; // x24
  FT_ULong v195; // x22
  unsigned __int64 glyphSize; // x23
  FT_Vector v197; // q2
  _OWORD *v198; // x8
  FT_Vector v199; // q3
  FT_Vector v200; // q0
  FT_Vector v201; // q1
  FT_UInt32 v202; // w8
  const void *v203; // x25
  FT_GlyphSlot glyph; // x9
  FT_GlyphLoader v205; // x9
  FT_UShort v206; // w11
  FT_Byte *v207; // x8
  short *contours; // x9
  unsigned __int64 v209; // x9
  FT_UShort v210; // w8
  FT_Int v211; // [xsp+Ch] [xbp-1D4h]
  FT_StreamRec_ *v212; // [xsp+10h] [xbp-1D0h]
  FT_Fixed b_; // [xsp+18h] [xbp-1C8h]
  FT_ULong v214; // [xsp+20h] [xbp-1C0h]
  FT_ULong v215; // [xsp+20h] [xbp-1C0h]
  int v216; // [xsp+28h] [xbp-1B8h]
  int v217; // [xsp+28h] [xbp-1B8h]
  __int64 v218; // [xsp+30h] [xbp-1B0h]
  int v219; // [xsp+38h] [xbp-1A8h]
  FT_Long v220; // [xsp+38h] [xbp-1A8h]
  FT_Long v221; // [xsp+38h] [xbp-1A8h]
  __int64 v222; // [xsp+40h] [xbp-1A0h]
  __int64 v223; // [xsp+48h] [xbp-198h]
  short v224; // [xsp+48h] [xbp-198h]
  __int64 v225; // [xsp+50h] [xbp-190h]
  FT_UInt v226; // [xsp+58h] [xbp-188h]
  FT_UInt v227[2]; // [xsp+58h] [xbp-188h]
  _BYTE *v228; // [xsp+60h] [xbp-180h]
  FT_List list; // [xsp+68h] [xbp-178h]
  FT_UInt lista; // [xsp+68h] [xbp-178h]
  FT_Vector *v231; // [xsp+70h] [xbp-170h]
  FT_Vector *v232; // [xsp+70h] [xbp-170h]
  FT_Memory v233; // [xsp+78h] [xbp-168h]
  FT_MemoryRec_ *memory; // [xsp+78h] [xbp-168h]
  FT_Vector *v235; // [xsp+78h] [xbp-168h]
  char v236; // [xsp+80h] [xbp-160h]
  FT_Vector *v237; // [xsp+80h] [xbp-160h]
  _OWORD *v238; // [xsp+80h] [xbp-160h]
  FT_Long new_count; // [xsp+88h] [xbp-158h]
  FT_Vector *new_counta; // [xsp+88h] [xbp-158h]
  FT_Long new_countb; // [xsp+88h] [xbp-158h]
  FT_GlyphLoader v242; // [xsp+90h] [xbp-150h]
  FT_Vector *v243; // [xsp+90h] [xbp-150h]
  int v244; // [xsp+9Ch] [xbp-144h]
  __int64 v245; // [xsp+A0h] [xbp-140h] BYREF
  int v246; // [xsp+ACh] [xbp-134h] BYREF
  FT_Byte *base; // [xsp+B0h] [xbp-130h] BYREF
  FT_ULong size; // [xsp+B8h] [xbp-128h]
  FT_StreamRec_ stream; // [xsp+C0h] [xbp-120h] BYREF
  FT_Error error; // [xsp+114h] [xbp-CCh] BYREF
  FT_Outline outline; // [xsp+118h] [xbp-C8h] BYREF
  FT_Vector pp[4]; // [xsp+140h] [xbp-A0h] BYREF
  __int64 v253; // [xsp+180h] [xbp-60h]

  v253 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  error = 0;
  face = loader->face;
  gloader = loader->gloader;
  if ( loader->face->max_profile.maxComponentDepth < recurse_count )
    face->max_profile.maxComponentDepth = recurse_count;
  load_flags = loader->load_flags;
  loader->glyph_index = glyph_index;
  if ( (load_flags & 1) != 0 )
  {
    y_scale = 0x10000;
    x_scale = 0x10000;
  }
  else
  {
    v11 = loader->size;
    x_scale = v11->metrics.x_scale;
    y_scale = v11->metrics.y_scale;
  }
  incremental_interface = face->root.internal->incremental_interface;
  if ( incremental_interface )
  {
    error = incremental_interface->funcs->get_glyph_data(incremental_interface->object, glyph_index, &base);
    if ( error )
      return error;
    v15 = size;
    loader->byte_len = size;
    memset(&stream, 0, sizeof(stream));
    __FT_Stream_OpenMemory(&stream, base, v15);
    location = 0;
    loader->stream = &stream;
    v244 = 1;
  }
  else
  {
    location = _tt_face_get_location(face, glyph_index, &loader->byte_len);
    v244 = 0;
  }
  byte_len = loader->byte_len;
  if ( byte_len < 1 )
  {
    v20 = 0;
    p_pp3 = &loader->pp3;
    if ( !byte_len )
      goto LABEL_24;
  }
  else
  {
    glyf_offset = face->glyf_offset;
    if ( !glyf_offset && !face->root.internal->incremental_interface )
    {
      v42 = 8;
      goto LABEL_41;
    }
    error = (face->access_glyph_frame)(loader, glyph_index, glyf_offset + location);
    if ( error )
      goto LABEL_94;
    error = face->read_glyph_header(loader);
    if ( error )
      goto LABEL_93;
    metrics = _tt_get_metrics(loader, glyph_index);
    error = metrics;
    if ( header_only || metrics )
      goto LABEL_93;
    v20 = 1;
    p_pp3 = &loader->pp3;
    if ( !loader->byte_len )
    {
LABEL_24:
      v27 = p_pp3;
      *&loader->bbox.xMin = 0u;
      *&loader->bbox.xMax = 0u;
      v28 = _tt_get_metrics(loader, glyph_index);
      error = v28;
      if ( !header_only && !v28 )
      {
        v29 = loader->face;
        if ( LODWORD(loader->face->root.driver[2].root.library) == 40 && (exec = loader->exec) != 0 )
        {
          v31 = exec->subpixel_hinting_lean != 0;
          v32 = exec->grayscale_cleartype != 0;
        }
        else
        {
          v32 = 0;
          v31 = 0;
        }
        v43 = v32 && v31;
        left_bearing = loader->left_bearing;
        advance = loader->advance;
        v46 = 0;
        v47 = loader->bbox.xMin - left_bearing;
        loader->pp1.x = v47;
        loader->pp1.y = 0;
        loader->pp2.x = v47 + advance;
        loader->pp2.y = 0;
        if ( v43 == 1 )
        {
          if ( advance >= 0 )
            v48 = advance;
          else
            v48 = advance + 1;
          v46 = v48 >> 1;
        }
        v49 = loader->bbox.yMax + loader->top_bearing;
        loader->pp3.x = v46;
        loader->pp3.y = v49;
        if ( v43 )
        {
          if ( advance >= 0 )
            v50 = advance;
          else
            v50 = advance + 1;
          v51 = v50 >> 1;
        }
        else
        {
          v51 = 0;
        }
        v81 = v49 - loader->vadvance;
        loader->pp4.x = v51;
        loader->pp4.y = v81;
        v82 = v29->root.internal->incremental_interface;
        if ( v82 )
        {
          get_glyph_metrics = v82->funcs->get_glyph_metrics;
          if ( get_glyph_metrics )
          {
            pp[0].x = left_bearing;
            pp[0].y = 0;
            pp[1].x = advance;
            pp[1].y = 0;
            if ( !get_glyph_metrics(v82->object, glyph_index, 0, pp) )
            {
              x_low = SLOWORD(pp[0].x);
              v85 = LOWORD(pp[1].x);
              linear_def = loader->linear_def;
              *&loader->top_bearing = 0;
              loader->left_bearing = x_low;
              loader->advance = v85;
              if ( !linear_def )
              {
                loader->linear_def = 1;
                loader->linear = v85;
              }
            }
            v29 = loader->face;
          }
        }
        if ( !v29->doblend || v29->is_default_instance )
          goto LABEL_84;
        v246 = 16843009;
        v245 = 0x3000200010000LL;
        pp[0] = loader->pp1;
        pp[1] = loader->pp2;
        pp[2] = *v27;
        v97 = v27[1];
        *&outline.n_contours = 262148;
        outline.points = pp;
        outline.tags = &v246;
        pp[3] = v97;
        outline.contours = &v245;
        error = _TT_Vary_Apply_Glyph_Deltas(v29, glyph_index, &outline, 4u);
        if ( !error )
        {
          x = pp[0].x;
          v102 = pp[1];
          loader->pp1 = pp[0];
          loader->pp2 = v102;
          v103 = pp[2].x;
          v104 = pp[3];
          *v27 = pp[2];
          v27[1] = v104;
          variation_support = loader->face->variation_support;
          if ( (variation_support & 2) == 0 )
            loader->linear = LODWORD(v102.x) - x;
          if ( (variation_support & 0x10) == 0 )
          {
            loader->vadvance = LODWORD(v104.x) - v103;
            if ( (loader->load_flags & 1) != 0 )
            {
LABEL_86:
              error = 0;
              if ( !v20 )
                goto LABEL_94;
LABEL_93:
              face->forget_glyph_frame(loader);
              goto LABEL_94;
            }
LABEL_85:
            v87 = __FT_MulFix(loader->pp1.x, x_scale);
            v88 = loader->pp2.x;
            loader->pp1.x = v87;
            v89 = __FT_MulFix(v88, x_scale);
            v90 = loader->pp3.x;
            loader->pp2.x = v89;
            v91 = __FT_MulFix(v90, x_scale);
            y = loader->pp3.y;
            loader->pp3.x = v91;
            v93 = __FT_MulFix(y, y_scale);
            v94 = loader->pp4.x;
            loader->pp3.y = v93;
            v95 = __FT_MulFix(v94, x_scale);
            v96 = loader->pp4.y;
            loader->pp4.x = v95;
            loader->pp4.y = __FT_MulFix(v96, y_scale);
            goto LABEL_86;
          }
LABEL_84:
          if ( (loader->load_flags & 1) != 0 )
            goto LABEL_86;
          goto LABEL_85;
        }
      }
      goto LABEL_92;
    }
  }
  n_contours = loader->n_contours;
  if ( !loader->n_contours )
    goto LABEL_24;
  v23 = loader->face;
  if ( LODWORD(loader->face->root.driver[2].root.library) == 40 && (v24 = loader->exec) != 0 )
  {
    v25 = v24->subpixel_hinting_lean != 0;
    v26 = v24->grayscale_cleartype != 0;
  }
  else
  {
    v26 = 0;
    v25 = 0;
  }
  v33 = v26 && v25;
  v34 = loader->left_bearing;
  v35 = loader->advance;
  v36 = 0;
  v37 = loader->bbox.xMin - v34;
  loader->pp1.x = v37;
  loader->pp1.y = 0;
  loader->pp2.x = v37 + v35;
  loader->pp2.y = 0;
  if ( v33 == 1 )
  {
    if ( v35 >= 0 )
      v38 = v35;
    else
      v38 = v35 + 1;
    v36 = v38 >> 1;
  }
  v39 = loader->bbox.yMax + loader->top_bearing;
  loader->pp3.x = v36;
  loader->pp3.y = v39;
  if ( v33 )
  {
    if ( v35 >= 0 )
      v40 = v35;
    else
      v40 = v35 + 1;
    v41 = v40 >> 1;
  }
  else
  {
    v41 = 0;
  }
  v52 = v39 - loader->vadvance;
  loader->pp4.x = v41;
  loader->pp4.y = v52;
  v242 = gloader;
  v53 = v23->root.internal->incremental_interface;
  if ( v53 )
  {
    v54 = v53->funcs->get_glyph_metrics;
    if ( v54 )
    {
      pp[0].x = v34;
      pp[0].y = 0;
      pp[1].x = v35;
      pp[1].y = 0;
      v55 = p_pp3;
      if ( !v54(v53->object, glyph_index, 0, pp) )
      {
        v56 = SLOWORD(pp[0].x);
        v57 = LOWORD(pp[1].x);
        v58 = loader->linear_def;
        *&loader->top_bearing = 0;
        loader->left_bearing = v56;
        loader->advance = v57;
        if ( !v58 )
        {
          loader->linear_def = 1;
          loader->linear = v57;
        }
      }
      n_contours = loader->n_contours;
      p_pp3 = v55;
    }
  }
  if ( n_contours >= 1 )
  {
    error = face->read_simple_glyph(loader);
    if ( error )
      goto LABEL_92;
    face->forget_glyph_frame(loader);
    v59 = loader->gloader;
    v60 = &loader->pp3;
    p_pp4 = &loader->pp4;
    n_points = v59->current.outline.n_points;
    v63 = (n_points + 1);
    v59->current.outline.points[n_points] = loader->pp1;
    v64 = n_points + 4;
    v59->current.outline.points[n_points + 1] = loader->pp2;
    new_count = n_points + 2;
    v59->current.outline.points[n_points + 2] = loader->pp3;
    v59->current.outline.points[n_points + 3] = loader->pp4;
    v59->current.outline.tags[n_points] = 0;
    v59->current.outline.tags[n_points + 1] = 0;
    v59->current.outline.tags[n_points + 2] = 0;
    v59->current.outline.tags[n_points + 3] = 0;
    v65 = loader->face;
    if ( !loader->face->doblend || v65->is_default_instance )
    {
LABEL_65:
      if ( (loader->load_flags & 2) == 0 )
      {
        v66 = v59->current.outline.n_points;
        loader->zone.n_points = v66;
        v67 = v64;
        loader->zone.n_contours = v59->current.outline.n_contours;
        loader->zone.org = v59->current.extra_points;
        points = v59->current.outline.points;
        loader->zone.cur = points;
        extra_points2 = v59->current.extra_points2;
        loader->zone.orus = extra_points2;
        v70 = *&v59->current.outline.tags;
        loader->zone.first_point = 0;
        *&loader->zone.tags = v70;
        __memcpy(extra_points2, points, 16 * v66 + 64);
        v64 = v67;
        v60 = &loader->pp3;
        p_pp4 = &loader->pp4;
        v63 = (n_points + 1);
      }
      v71 = loader->load_flags;
      if ( (v71 & 1) != 0 )
      {
        if ( (v71 & 2) == 0 )
          goto LABEL_73;
      }
      else
      {
        p_x = &v59->current.outline.points->x;
        p_pp1 = &loader->pp1;
        p_pp2 = &loader->pp2;
        if ( v64 >= 1 )
        {
          list = v63;
          v231 = p_pp4;
          v75 = loader->size;
          v233 = v60;
          v76 = &p_x[2 * v64];
          v77 = v75->metrics.x_scale;
          v78 = v75->metrics.y_scale;
          do
          {
            v79 = __FT_MulFix(*p_x, v77);
            v80 = p_x[1];
            *p_x = v79;
            p_x[1] = __FT_MulFix(v80, v78);
            p_x += 2;
          }
          while ( p_x < v76 );
          p_x = &v59->current.outline.points->x;
          v71 = loader->load_flags;
          p_pp4 = v231;
          v60 = v233;
          p_pp2 = &loader->pp2;
          v63 = list;
          p_pp1 = &loader->pp1;
        }
        *p_pp1 = *&p_x[2 * n_points];
        *p_pp2 = v59->current.outline.points[v63];
        *v60 = v59->current.outline.points[new_count];
        *p_pp4 = v59->current.outline.points[n_points + 3];
        if ( (v71 & 2) == 0 )
        {
LABEL_73:
          loader->zone.n_points += 4;
          error = _TT_Hint_Glyph(loader, 0);
          if ( error )
            goto LABEL_94;
LABEL_104:
          __FT_GlyphLoader_Add(gloader);
          if ( !v244 )
            return error;
          goto LABEL_95;
        }
      }
      error = 0;
      goto LABEL_104;
    }
    v106 = _TT_Vary_Apply_Glyph_Deltas(v65, loader->glyph_index, &v59->current.outline, v64);
    v107 = loader->face->variation_support;
    if ( (v107 & 2) != 0 )
    {
      if ( (v107 & 0x10) != 0 )
      {
LABEL_113:
        v64 = n_points + 4;
        if ( !v106 )
          goto LABEL_65;
LABEL_117:
        error = v106;
        if ( !v244 )
          return error;
        goto LABEL_95;
      }
    }
    else
    {
      loader->linear = LODWORD(v59->current.outline.points[v63].x) - LODWORD(v59->current.outline.points[n_points].x);
      if ( (v107 & 0x10) != 0 )
        goto LABEL_113;
    }
    loader->vadvance = LODWORD(v59->current.outline.points[n_points + 3].x)
                     - LODWORD(v59->current.outline.points[new_count].x);
    v64 = n_points + 4;
    if ( !v106 )
      goto LABEL_65;
    goto LABEL_117;
  }
  if ( n_contours != 0xFFFF )
  {
    error = 20;
    if ( v20 )
      goto LABEL_93;
    goto LABEL_94;
  }
  head = loader->composites.head;
  v232 = p_pp3;
  memory = face->root.memory;
  if ( head )
  {
    v100 = recurse_count + 1;
    while ( --v100 )
    {
      head = head->next;
      if ( !head )
        goto LABEL_101;
    }
    v108 = head;
    do
    {
      v108->data = -1LL;
      v108 = v108->next;
    }
    while ( v108 );
    v236 = 0;
  }
  else
  {
LABEL_101:
    v236 = 1;
  }
  if ( __FT_List_Find(&loader->composites, glyph_index) )
  {
    error = 21;
    if ( v20 )
      goto LABEL_93;
    goto LABEL_94;
  }
  if ( (v236 & 1) != 0 )
  {
    v109 = __ft_mem_alloc(memory, 24, &error);
    if ( error )
      goto LABEL_92;
    v109->data = glyph_index;
    __FT_List_Add(&loader->composites, v109);
  }
  else
  {
    head->data = glyph_index;
  }
  v110 = gloader->base.outline.n_points;
  v111 = gloader->base.outline.n_contours;
  error = face->read_composite_glyph(loader);
  if ( error )
  {
LABEL_92:
    if ( !v20 )
      goto LABEL_94;
    goto LABEL_93;
  }
  v218 = v110;
  ins_pos = loader->ins_pos;
  face->forget_glyph_frame(loader);
  v113 = v111;
  v114 = v242;
  if ( !face->doblend || face->is_default_instance )
    goto LABEL_132;
  v215 = ins_pos;
  v217 = v113;
  v164 = memory;
  lista = v242->current.num_subglyphs;
  pp[0].y = 0;
  pp[1].x = 0;
  WORD1(pp[0].x) = lista + 4;
  LOWORD(pp[0].x) = lista + 4;
  pp[1].y = 0;
  new_countb = (lista + 4);
  v165 = __ft_mem_realloc(memory, 16, 0, new_countb, 0, &error);
  v166 = 0;
  v167 = 0;
  v168 = 0;
  v238 = v165;
  if ( !error )
  {
    v169 = __ft_mem_realloc(memory, 1, 0, new_countb, 0, &error);
    v166 = 0;
    v167 = 0;
    v168 = 0;
    v228 = v169;
    if ( !error )
    {
      v170 = __ft_mem_realloc(memory, 2, 0, new_countb, 0, &error);
      v166 = 0;
      v167 = 0;
      v168 = 0;
      *v227 = v170;
      if ( !error )
      {
        v171 = 0;
        if ( (lista << 16) < 1 )
        {
          v175 = v170;
          v174 = v228;
          v172 = v238;
        }
        else
        {
          v172 = v238;
          p_arg1 = &v242->current.subglyphs->arg1;
          v175 = v170;
          v174 = v228;
          do
          {
            v176 = *p_arg1;
            p_arg1 += 12;
            *&v177 = v176;
            *(&v177 + 1) = SHIDWORD(v176);
            v238[v171] = v177;
            v228[v171] = 1;
            v170[v171] = v171;
            ++v171;
          }
          while ( lista > v171 );
        }
        *(v172 + 16LL * v171) = loader->pp1;
        *(v174 + v171) = 1;
        *(v175 + 2LL * v171) = v171;
        v187 = (v171 + 1);
        *(v172 + 16 * v187) = loader->pp2;
        *(v174 + v187) = 1;
        *(v175 + 2 * v187) = v171 + 1;
        v188 = v171 + 2;
        v189 = (v171 + 2);
        v190 = v171 + 3;
        *(v172 + 16 * v189) = *v232;
        *(v174 + v189) = 1;
        *(v175 + 2 * v189) = v188;
        *(v172 + 16LL * v190) = v232[1];
        *(v174 + v190) = 1;
        *(v175 + 2LL * v190) = v190;
        pp[0].y = v172;
        pp[1].x = v174;
        pp[1].y = v175;
        error = _TT_Vary_Apply_Glyph_Deltas(face, glyph_index, pp, new_countb);
        if ( !error )
        {
          if ( (lista << 16) < 1 )
          {
            v191 = 0;
            v193 = 0;
          }
          else
          {
            v191 = 0;
            v192 = &v242->current.subglyphs->arg1;
            if ( (v242->current.subglyphs->flags & 2) != 0 )
              goto LABEL_191;
            while ( 1 )
            {
              v193 = ++v191;
              v192 += 6;
              if ( lista <= v191 )
                break;
              if ( (v192[-1].n64_u8[4] & 2) != 0 )
LABEL_191:
                v192->n64_u64[0] = vshr_n_s32(vshl_n_s32(vmovn_s64(v238[v191]), 0x10u), 0x10u).n64_u64[0];
            }
          }
          v197 = v238[v191];
          v198 = &v238[v193];
          loader->pp1 = v197;
          v199 = v198[1];
          loader->pp2 = v199;
          v200 = v198[2];
          *v232 = v200;
          v201 = v198[3];
          v232[1] = v201;
          v202 = face->variation_support;
          if ( (v202 & 2) == 0 )
            loader->linear = LODWORD(v199.x) - LODWORD(v197.x);
          if ( (v202 & 0x10) == 0 )
            loader->vadvance = LODWORD(v201.x) - LODWORD(v200.x);
        }
        v166 = *v227;
        v167 = v228;
        v164 = memory;
        v168 = v238;
        v114 = v242;
      }
    }
  }
  v203 = v166;
  __ft_mem_free(v164, v168);
  __ft_mem_free(v164, v167);
  __ft_mem_free(v164, v203);
  ins_pos = v215;
  v113 = v217;
  if ( !error )
  {
LABEL_132:
    v115 = loader->load_flags;
    if ( (v115 & 1) == 0 )
    {
      v116 = __FT_MulFix(loader->pp1.x, x_scale);
      v117 = loader->pp2.x;
      loader->pp1.x = v116;
      v118 = __FT_MulFix(v117, x_scale);
      v119 = loader->pp3.x;
      loader->pp2.x = v118;
      v120 = __FT_MulFix(v119, x_scale);
      v121 = loader->pp3.y;
      loader->pp3.x = v120;
      v122 = __FT_MulFix(v121, y_scale);
      v123 = loader->pp4.x;
      loader->pp3.y = v122;
      v124 = __FT_MulFix(v123, x_scale);
      v125 = loader->pp4.y;
      loader->pp4.x = v124;
      v126 = __FT_MulFix(v125, y_scale);
      v115 = loader->load_flags;
      loader->pp4.y = v126;
    }
    if ( (v115 & 0x400) != 0 )
    {
      __FT_GlyphLoader_Add(v114);
      loader->glyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_COMPOSITE;
      if ( !v244 )
        return error;
      goto LABEL_95;
    }
    v127 = v113;
    num_subglyphs = v114->current.num_subglyphs;
    v129 = loader->stream;
    v130 = loader->byte_len;
    v223 = v114->base.num_subglyphs;
    __FT_GlyphLoader_Add(v114);
    if ( num_subglyphs )
    {
      new_counta = &loader->pp2;
      v243 = &loader->pp1;
      v237 = &loader->pp3;
      v235 = &loader->pp4;
      v226 = recurse_count + 1;
      v211 = v130;
      v131 = 0;
      v132 = 48 * v223;
      v133 = v223;
      v212 = v129;
      v214 = ins_pos;
      v216 = v127;
      v225 = 48 * num_subglyphs;
      v222 = 48 * v223;
      while ( 1 )
      {
        subglyphs = v114->base.subglyphs;
        v138 = v133;
        v139 = v132;
        pp[0] = *v243;
        pp[1] = *new_counta;
        pp[2] = *v237;
        pp[3] = *v235;
        linear = loader->linear;
        vadvance = loader->vadvance;
        v142 = v114->base.outline.n_points;
        error = _load_truetype_glyph(loader, *(&subglyphs->index + v132 + v131), v226, 0);
        if ( error )
          goto LABEL_94;
        v134 = v114->base.subglyphs;
        v132 = v139;
        v143 = v134 + v139 + v131;
        if ( (*(v143 + 5) & 2) == 0 )
        {
          *v243 = pp[0];
          *new_counta = pp[1];
          *v237 = pp[2];
          *v235 = pp[3];
          loader->linear = linear;
          loader->vadvance = vadvance;
        }
        v136 = v114->base.outline.n_points;
        v133 = v138;
        if ( v136 != v142 )
          break;
LABEL_143:
        v131 += 48;
        if ( v225 == v131 )
        {
          v180 = v134 + 48 * v133 + v131;
          ins_pos = v214;
          v127 = v216;
          v129 = v212;
          v130 = v211;
          v178 = v136;
          v179 = v180 - 48;
          goto LABEL_171;
        }
      }
      v144 = loader->gloader;
      v224 = v114->base.outline.n_points;
      outline.points = &v144->base.outline.points[v142];
      outline.n_points = v144->base.outline.n_points - v142;
      v145 = *(v143 + 4);
      v219 = v145 & 0xC8;
      if ( (v145 & 0xC8) != 0 )
      {
        v146 = (v134 + v139 + v131 + 16);
        v147 = v134;
        v148 = v143;
        __FT_Outline_Transform(&outline, v146);
        v132 = v222;
        v145 = *(v148 + 4);
        v143 = v148;
        v134 = v147;
      }
      v149 = v134 + v132 + v131;
      v150 = *(v149 + 8);
      if ( (v145 & 2) != 0 )
      {
        v155 = *(v149 + 12);
        v133 = v138;
        if ( !(v155 | v150) )
          goto LABEL_142;
        if ( v219 && (v145 & 0x800) != 0 )
        {
          v156 = (v134 + v132 + v131);
          v220 = v134;
          v157 = v143;
          b_ = __FT_Hypot(v156[2], v156[3]);
          v158 = __FT_Hypot(v156[5], v156[4]);
          v150 = __FT_MulFix(v150, b_);
          v159 = __FT_MulFix(v155, v158);
          v134 = v220;
          v132 = v222;
          v143 = v157;
          v133 = v138;
          v155 = v159;
        }
        if ( (loader->load_flags & 1) == 0 )
        {
          v160 = loader->size;
          v161 = v134;
          v162 = v143;
          v221 = v160->metrics.y_scale;
          v150 = __FT_MulFix(v150, v160->metrics.x_scale);
          v163 = __FT_MulFix(v155, v221);
          v155 = v163;
          if ( (*(v162 + 4) & 4) != 0 )
          {
            v150 = (v150 + 32) & 0xFFFFFFFFFFFFFFC0LL;
            v155 = (v163 + 32) & 0xFFFFFFFFFFFFFFC0LL;
          }
          v132 = v222;
          v133 = v138;
          v134 = v161;
        }
        if ( !(v150 | v155) )
          goto LABEL_142;
      }
      else
      {
        if ( v150 + v218 >= v142 || (v151 = *(v149 + 12) + v142, v151 >= v144->base.outline.n_points) )
        {
          v42 = 21;
          goto LABEL_41;
        }
        v152 = v144->base.outline.points;
        v153 = &v152[(v150 + v218)];
        v154 = &v152[v151];
        v150 = v153->x - v154->x;
        v155 = v153->y - v154->y;
        v133 = v138;
        if ( !(v150 | v155) )
          goto LABEL_142;
      }
      v135 = v134;
      __FT_Outline_Translate(&outline, v150, v155);
      v132 = v222;
      v134 = v135;
      v133 = v138;
LABEL_142:
      LOWORD(v136) = v224;
      error = 0;
      goto LABEL_143;
    }
    v178 = v218;
    v179 = 0;
LABEL_171:
    v181 = loader->load_flags;
    loader->stream = v129;
    loader->byte_len = v130;
    loader->ins_pos = ins_pos;
    if ( (v181 & 2) != 0 || v178 <= v218 || (*(v179 + 4) & 0x100) == 0 )
      goto LABEL_94;
    v182 = loader->gloader;
    v183 = v182->base.outline.n_points;
    v184 = v183 + 4;
    if ( v183 == -4 || v184 + v183 + v182->current.outline.n_points <= v182->max_points )
    {
      *&outline.n_contours = 0;
    }
    else
    {
      v42 = __FT_GlyphLoader_CheckPoints(loader->gloader, v184, 0);
      *&outline.n_contours = v42;
      if ( v42 )
        goto LABEL_41;
      LOWORD(v183) = v182->base.outline.n_points;
    }
    v182->base.outline.points[v183] = loader->pp1;
    v182->base.outline.points[v182->base.outline.n_points + 1] = loader->pp2;
    v182->base.outline.points[v182->base.outline.n_points + 2] = loader->pp3;
    v182->base.outline.points[v182->base.outline.n_points + 3] = loader->pp4;
    v182->base.outline.tags[v182->base.outline.n_points] = 0;
    v182->base.outline.tags[v182->base.outline.n_points + 1] = 0;
    v182->base.outline.tags[v182->base.outline.n_points + 2] = 0;
    v182->base.outline.tags[v182->base.outline.n_points + 3] = 0;
    v185 = loader->stream;
    v42 = __FT_Stream_Seek(v185, loader->ins_pos);
    *&outline.n_contours = v42;
    if ( !v42 )
    {
      UShort = __FT_Stream_ReadUShort(v185, &outline.n_contours);
      v42 = *&outline.n_contours;
      if ( !*&outline.n_contours )
      {
        if ( loader->face->max_profile.maxSizeOfInstructions >= UShort )
        {
          if ( !UShort )
          {
            error = 0;
            if ( !v244 )
              return error;
            goto LABEL_95;
          }
          v194 = loader->exec;
          v195 = UShort;
LABEL_210:
          v42 = __FT_Stream_Read(v185, v194->glyphIns, v195);
          *&outline.n_contours = v42;
          if ( !v42 )
          {
            glyph = loader->glyph;
            glyph->control_data = loader->exec->glyphIns;
            glyph->control_len = v195;
            v205 = loader->gloader;
            v206 = v205->base.outline.n_points - v218;
            loader->zone.n_points = v206;
            loader->zone.n_contours = v205->base.outline.n_contours - v127;
            loader->zone.org = &v205->base.extra_points[v218];
            loader->zone.cur = &v205->base.outline.points[v218];
            loader->zone.orus = &v205->base.extra_points2[v218];
            v207 = &v205->base.outline.tags[v218];
            loader->zone.tags = v207;
            contours = v205->base.outline.contours;
            loader->zone.first_point = v218;
            loader->zone.contours = &contours[v127];
            if ( v206 )
            {
              *v207 &= 0xE7u;
              LODWORD(v207) = loader->zone.n_points;
              if ( v207 >= 2 )
              {
                v209 = 1;
                do
                {
                  loader->zone.tags[v209] &= 0xE7u;
                  v207 = loader->zone.n_points;
                  ++v209;
                }
                while ( v209 < v207 );
              }
              v210 = v207 + 4;
            }
            else
            {
              v210 = 4;
            }
            loader->zone.n_points = v210;
            v106 = _TT_Hint_Glyph(loader, 1u);
            goto LABEL_117;
          }
          goto LABEL_41;
        }
        if ( loader->byte_len < UShort )
        {
          v42 = 22;
          goto LABEL_41;
        }
        v194 = loader->exec;
        v195 = UShort;
        glyphSize = v194->glyphSize;
        if ( glyphSize >= UShort )
        {
          v42 = 0;
        }
        else
        {
          v194->glyphIns = __ft_mem_realloc(v194->memory, 1, v194->glyphSize, UShort, v194->glyphIns, pp);
          v42 = pp[0].x;
          v194 = loader->exec;
          if ( !LODWORD(pp[0].x) )
            LOWORD(glyphSize) = v195;
        }
        *&outline.n_contours = v42;
        v194->glyphSize = glyphSize;
        if ( !v42 )
          goto LABEL_210;
      }
    }
LABEL_41:
    error = v42;
    if ( !v244 )
      return error;
    goto LABEL_95;
  }
LABEL_94:
  if ( v244 )
LABEL_95:
    face->root.internal->incremental_interface->funcs->free_glyph_data(
      face->root.internal->incremental_interface->object,
      &base);
  return error;
}
