//
// Group: af_autofitter_load_glyph
// Total functions: 1
//

//----- (0000000000AE196C) ----------------------------------------------------
FT_Error __fastcall _af_autofitter_load_glyph(
        AF_Module module,
        FT_GlyphSlot slot,
        FT_Size size,
        FT_UInt glyph_index,
        FT_Int32 load_flags)
{
  FT_MemoryRec_ *memory; // x20
  FT_Face face; // x21
  FT_Size v11; // x8
  FT_GlyphSlot glyph; // x20
  FT_Long internal; // x28
  __int64 v14; // x25
  __int128 v15; // q0
  AF_FaceGlobals data; // x19
  __int64 v17; // x8
  AF_StyleClass v18; // x20
  _QWORD *v19; // x9
  AF_StyleMetrics *v20; // x27
  __int64 v21; // x8
  AF_WritingSystemClass v22; // x25
  void (__fastcall *style_metrics_scale)(_QWORD, _QWORD); // x8
  _QWORD *v24; // x20
  FT_Error xx; // w23
  FT_UInt v26; // w27
  AF_WritingSystemClass v27; // x25
  FT_MemoryRec_ *v28; // x28
  _QWORD *v29; // x0
  __int64 (__fastcall *style_metrics_init)(_QWORD, _QWORD); // x8
  FT_Face v31; // x1
  FT_MemoryRec_ *v32; // x23
  _QWORD *v33; // x19
  int v34; // w0
  void (__fastcall *style_metrics_done)(_QWORD); // x8
  __int128 v36; // q1
  __int128 v37; // q2
  FT_GlyphSlot v38; // x19
  __int64 (__fastcall *style_hints_init)(_QWORD, _QWORD); // x8
  FT_GlyphSlot v40; // x8
  AF_FaceGlobals globals; // x23
  int stem_darkening_for_ppem; // w22
  int x_ppem; // w24
  FT_Long v44; // x1
  _QWORD *v45; // x0
  void (*style_metrics_getstdw)(void); // x8
  FT_Long v47; // x27
  FT_Int32 v48; // w0
  FT_Long v49; // x0
  int v50; // w0
  FT_UShort v51; // w8
  FT_Pos v52; // x2
  const FT_Outline_0 *v53; // x22
  FT_Long v54; // x24
  FT_Long v55; // x0
  int v56; // w0
  FT_UShort v57; // w8
  __int128 v58; // q1
  FT_Vector v59; // q2
  FT_Long v60; // x0
  void (__fastcall *style_hints_apply)(_QWORD, _QWORD, _QWORD, _QWORD); // x8
  __int64 v62; // x25
  FT_Pos x; // x8
  FT_Pos v64; // x10
  FT_Pos v65; // x8
  FT_Pos v66; // x9
  AF_EdgeRec_ *v67; // x8
  FT_Pos pos; // x14
  FT_Pos opos; // x15
  FT_Pos v70; // x9
  FT_Pos v71; // x12
  FT_Pos v72; // x8
  __int64 v73; // x13
  FT_Pos v74; // x9
  FT_Pos v75; // x10
  FT_Pos v76; // x11
  FT_Long v77; // x1
  _QWORD *v78; // x24
  FT_Long v79; // x20
  int8x16_t v80; // q2
  int64x2_t v81; // q1
  int64x2_t v82; // q3
  FT_Long v83; // x0
  FT_Pos horiAdvance; // x8
  FT_Long b_; // [xsp+0h] [xbp-33F0h]
  unsigned __int64 b_a; // [xsp+0h] [xbp-33F0h]
  __int64 v88; // [xsp+8h] [xbp-33E8h]
  FT_UInt v89; // [xsp+14h] [xbp-33DCh]
  FT_GlyphSlot v90; // [xsp+18h] [xbp-33D8h]
  const FT_Outline_0 *v91; // [xsp+18h] [xbp-33D8h]
  FT_Pos standard_width[2]; // [xsp+20h] [xbp-33D0h] BYREF
  _BYTE v93[32]; // [xsp+30h] [xbp-33C0h] BYREF
  __int128 v94; // [xsp+50h] [xbp-33A0h]
  FT_Matrix p_error; // [xsp+60h] [xbp-3390h] BYREF
  FT_Pos v96; // [xsp+88h] [xbp-3368h]
  AF_LoaderRec_ loader; // [xsp+90h] [xbp-3360h] BYREF
  AF_GlyphHintsRec_ hints; // [xsp+110h] [xbp-32E0h] BYREF
  __int64 v99; // [xsp+3388h] [xbp-68h]

  v99 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = module->root.library->memory;
  __memset(&hints.x_scale, 0, 0x1430u);
  hints.memory = memory;
  memset(&loader.metrics, 0, 96);
  *&loader.face = 0u;
  loader.hints = &hints;
  face = slot->face;
  v11 = face->size;
  if ( !v11 )
  {
    xx = 36;
    goto LABEL_72;
  }
  glyph = face->glyph;
  internal = glyph->internal;
  v14 = *internal;
  *v93 = slot->face;
  v15 = *&v11->metrics.x_scale;
  *&v93[24] = 0;
  *&v94 = 0;
  *(&v94 + 1) = HIWORD(load_flags) & 0xFLL;
  *&v93[8] = v15;
  data = face->autohint.data;
  loader.face = face;
  loader.globals = data;
  if ( !data )
  {
    v26 = glyph_index;
    xx = _af_face_globals_new(face, &loader.globals, module);
    if ( xx )
      goto LABEL_72;
    data = loader.globals;
    glyph_index = v26;
    face->autohint.data = loader.globals;
    face->autohint.finalizer = _af_face_globals_free;
  }
  LODWORD(p_error.xx) = 0;
  if ( data->glyph_count <= glyph_index )
  {
    xx = 6;
    LODWORD(p_error.xx) = 6;
    goto LABEL_72;
  }
  v89 = glyph_index;
  v88 = v14;
  v90 = glyph;
  v17 = data->glyph_styles[glyph_index] & 0x3FFF;
  v18 = af_style_classes[v17];
  v20 = &data->metrics[v17];
  v19 = *v20;
  if ( *v20 )
  {
LABEL_5:
    v21 = *(*v19 + 4LL);
    loader.metrics = v19;
    v22 = af_writing_system_classes[v21];
    style_metrics_scale = v22->style_metrics_scale;
    if ( style_metrics_scale )
    {
      v24 = v19;
      style_metrics_scale(v19, v93);
    }
    else
    {
      v36 = *&v93[16];
      v37 = *v93;
      v24 = v19;
      *(v19 + 5) = v94;
      *(v19 + 3) = v36;
      *(v19 + 1) = v37;
    }
    v38 = v90;
    style_hints_init = v22->style_hints_init;
    if ( style_hints_init )
    {
      xx = style_hints_init(&hints, v24);
      if ( xx )
        goto LABEL_72;
    }
    xx = __FT_Load_Glyph(face, v89, load_flags & 0xFFFFD7FA | 0x2801);
    if ( xx )
      goto LABEL_72;
    if ( module->no_stem_darkening )
      goto LABEL_33;
    v40 = face->glyph;
    v96 = 0;
    globals = loader.globals;
    v91 = v40;
    standard_width[0] = 0;
    stem_darkening_for_ppem = loader.globals->stem_darkening_for_ppem;
    x_ppem = face->size->metrics.x_ppem;
    b_a = face->units_per_EM << 16;
    v44 = __FT_DivFix(65536000, b_a);
    v45 = v24;
    p_error = *ymmword_BC9058;
    if ( !face->units_per_EM
      || (style_metrics_getstdw = af_writing_system_classes[*(*v24 + 4LL)]->style_metrics_getstdw) == 0 )
    {
LABEL_32:
      v24 = v45;
LABEL_33:
      loader.transformed = *(internal + 12);
      if ( loader.transformed )
      {
        v58 = *(internal + 16);
        *&loader.trans_matrix.yx = *(internal + 32);
        *&loader.trans_matrix.xx = v58;
        v59 = *(internal + 48);
        *&p_error.xx = v58;
        *&p_error.yx = *&loader.trans_matrix.yx;
        loader.trans_delta = v59;
        if ( !__FT_Matrix_Invert(&p_error) )
          __FT_Vector_Transform(&loader.trans_delta, &p_error);
      }
      if ( v38->format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
      {
        if ( loader.transformed )
          __FT_Outline_Translate(&v38->outline, loader.trans_delta.x, loader.trans_delta.y);
        loader.pp1.x = hints.x_delta;
        loader.pp1.y = hints.y_delta;
        v60 = __FT_MulFix(v38->metrics.horiAdvance, hints.x_scale);
        loader.pp2.x = hints.x_delta + v60;
        loader.pp2.y = hints.y_delta;
        if ( v38->outline.n_points )
        {
          style_hints_apply = v22->style_hints_apply;
          v62 = v88;
          if ( style_hints_apply )
            style_hints_apply(v89, &hints, v88 + 24, v24);
          if ( DWORD2(v94) == 1 )
          {
            x = loader.pp1.x;
            v64 = loader.pp2.x;
            xx = 0;
            loader.pp1.x = (loader.pp1.x + hints.xmin_delta + 32) & 0xFFFFFFFFFFFFFFC0LL;
            v65 = loader.pp1.x - x;
            loader.pp2.x = (loader.pp2.x + hints.xmax_delta + 32) & 0xFFFFFFFFFFFFFFC0LL;
            v66 = loader.pp2.x - v64;
          }
          else
          {
            if ( hints.axis[0].num_edges < 2 || (hints.scaler_flags & 4) != 0 )
            {
              v72 = loader.pp1.x;
              v74 = loader.pp2.x;
              xx = 0;
              v75 = (loader.pp1.x + 32) & 0xFFFFFFFFFFFFFFC0LL;
              v76 = (loader.pp2.x + 32) & 0xFFFFFFFFFFFFFFC0LL;
              loader.pp1.x = v75;
              loader.pp2.x = v76;
            }
            else
            {
              v67 = &hints.axis[0].edges[hints.axis[0].num_edges];
              opos = hints.axis[0].edges->opos;
              pos = hints.axis[0].edges->pos;
              v70 = v67[-1].opos;
              v71 = v67[-1].pos;
              v72 = pos - opos;
              v73 = loader.pp2.x - v70;
              if ( opos < 24 )
                v72 = pos - opos - 8;
              v74 = v71 + loader.pp2.x - v70 + 8;
              if ( v73 >= 24 )
                v74 = v71 + v73;
              v75 = (v72 + 32) & 0xFFFFFFFFFFFFFFC0LL;
              v76 = (v74 + 32) & 0xFFFFFFFFFFFFFFC0LL;
              loader.pp2.x = v76;
              loader.pp1.x = v75;
              if ( opos >= 1 && v75 >= pos )
              {
                v75 -= 64LL;
                loader.pp1.x = v75;
              }
              if ( v73 >= 1 && v76 <= v71 )
              {
                v76 += 64LL;
                loader.pp2.x = v76;
              }
              xx = 0;
            }
            v65 = v75 - v72;
            v66 = v76 - v74;
          }
          v38->lsb_delta = v65;
          v38->rsb_delta = v66;
        }
        else
        {
          v62 = v88;
          xx = 0;
        }
      }
      else
      {
        v62 = v88;
        xx = 7;
      }
      v77 = v24[2];
      v78 = v24;
      v79 = v38->metrics.vertBearingY - v38->metrics.horiBearingY;
      standard_width[0] = __FT_MulFix(v38->metrics.vertBearingX - v38->metrics.horiBearingX, v77);
      standard_width[1] = __FT_MulFix(v79, v78[3]);
      if ( loader.transformed )
      {
        __FT_Outline_Transform((v62 + 24), &loader.trans_matrix);
        __FT_Vector_Transform(standard_width, &loader.trans_matrix);
      }
      if ( loader.pp1.x )
        __FT_Outline_Translate((v62 + 24), -loader.pp1.x, 0);
      __FT_Outline_Get_CBox((v62 + 24), &p_error);
      v80 = vdupq_n_s64(0xFFFFFFFFFFFFFFC0LL);
      v81 = vandq_s8(*&p_error.xx, v80);
      *&p_error.xx = v81;
      *&p_error.yx = vandq_s8(vaddq_s64(*&p_error.yx, vdupq_n_s64(0x3Fu)), v80);
      v82 = vsubq_s64(*&p_error.yx, v81);
      v81.n128_u64[1] = p_error.yy;
      *&v38->metrics.width = v82;
      *&v38->metrics.horiBearingX = v81;
      *&v38->metrics.vertBearingX = vandq_s8(vaddq_s64(*standard_width, v81), v80);
      if ( DWORD2(v94) != 1 && (v38->face->face_flags & 4) != 0 )
      {
        v38->metrics.horiAdvance = __FT_MulFix(v38->metrics.horiAdvance, v78[2]);
        v38->lsb_delta = 0;
        v38->rsb_delta = 0;
      }
      else if ( v38->metrics.horiAdvance )
      {
        v38->metrics.horiAdvance = loader.pp2.x - loader.pp1.x;
      }
      v83 = __FT_MulFix(v38->metrics.vertAdvance, v78[3]);
      horiAdvance = v38->metrics.horiAdvance;
      v38->metrics.vertAdvance = (v83 + 32) & 0xFFFFFFFFFFFFFFC0LL;
      v38->metrics.horiAdvance = (horiAdvance + 32) & 0xFFFFFFFFFFFFFFC0LL;
      v38->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
      goto LABEL_72;
    }
    v47 = v44;
    style_metrics_getstdw();
    if ( x_ppem == stem_darkening_for_ppem )
    {
      v52 = v96;
      v53 = v91;
      if ( v96 < 1 || v96 == globals->standard_horizontal_width )
        goto LABEL_31;
    }
    else
    {
      v48 = _af_loader_compute_darkening(&loader, face, standard_width[0]);
      v49 = __FT_MulFix((v48 << 16), face->size->metrics.x_scale);
      v50 = __FT_DivFix(v49, v47);
      globals->standard_vertical_width = standard_width[0];
      v51 = face->size->metrics.x_ppem;
      globals->darken_x = ((v50 + 0x8000) >> 16);
      globals->stem_darkening_for_ppem = v51;
      v52 = v96;
      v53 = v91;
    }
    v54 = (_af_loader_compute_darkening(&loader, face, v52) << 16);
    v55 = __FT_MulFix(v54, face->size->metrics.y_scale);
    v56 = __FT_DivFix(v55, v47);
    globals->standard_horizontal_width = v96;
    v57 = face->size->metrics.x_ppem;
    globals->darken_y = ((v56 + 0x8000) >> 16);
    globals->stem_darkening_for_ppem = v57;
    globals->scale_down_factor = __FT_DivFix(b_a - v54 - 0x80000, b_a);
LABEL_31:
    __FT_Outline_EmboldenXY(&v53[5], globals->darken_x, globals->darken_y);
    p_error.yy = globals->scale_down_factor;
    __FT_Outline_Transform(v53 + 5, &p_error);
    v45 = v24;
    goto LABEL_32;
  }
  v27 = af_writing_system_classes[v18->writing_system];
  b_ = internal;
  v28 = data->face->memory;
  v29 = __ft_mem_alloc(v28, v27->style_metrics_size, &p_error);
  xx = p_error.xx;
  if ( LODWORD(p_error.xx) )
    goto LABEL_72;
  *v29 = v18;
  v29[8] = data;
  style_metrics_init = v27->style_metrics_init;
  v19 = v29;
  if ( !style_metrics_init
    || (v31 = data->face,
        v32 = v28,
        v33 = v29,
        v34 = style_metrics_init(v29, v31),
        v19 = v33,
        (LODWORD(p_error.xx) = v34) == 0) )
  {
    *v20 = v19;
    internal = b_;
    goto LABEL_5;
  }
  style_metrics_done = v27->style_metrics_done;
  internal = b_;
  if ( style_metrics_done )
  {
    style_metrics_done(v33);
    v19 = v33;
  }
  __ft_mem_free(v32, v19);
  xx = p_error.xx;
  if ( !LODWORD(p_error.xx) )
  {
    v19 = 0;
    goto LABEL_5;
  }
LABEL_72:
  memset(&loader, 0, 24);
  _af_glyph_hints_done(&hints);
  return xx;
}
// AE1C74: conditional instruction was optimized away because %standard_width.8==0
// BC9058: using guessed type _BYTE ymmword_BC9058[32];
