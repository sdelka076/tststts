//
// Group: FT_Load_Glyph
// Total functions: 2
//

//----- (0000000000181300) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Load_Glyph(FT_Face face, FT_UInt glyph_index, FT_Int32 load_flags)
{
  return _FT_Load_Glyph(face, glyph_index, load_flags);
}

//----- (0000000000A813EC) ----------------------------------------------------
FT_Error __fastcall _FT_Load_Glyph(FT_Face face, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_GlyphSlot glyph; // x19
  FT_Slot_Internal internal; // x8
  FT_UInt flags; // w9
  FT_Error result; // w0
  FT_Driver driver; // x8
  unsigned int v11; // w9
  FT_Module auto_hinter; // x23
  unsigned int v13; // w20
  FT_ULong module_flags; // x10
  FT_Long face_flags; // x9
  FT_Face_Internal v16; // x12
  FT_Fixed yx; // x13
  FT_Fixed xx; // x12
  FT_Face_Internal v19; // x24
  FT_Int transform_flags; // w25
  __int16 v21; // w22
  int n_points; // w8
  int n_contours; // w11
  short *contours; // x10
  __int64 v25; // x11
  int v26; // w13
  int v27; // w12
  FT_Pos horiBearingX; // x9
  FT_Pos v29; // x10
  __int64 v30; // x8
  unsigned __int64 v31; // x11
  unsigned __int64 v32; // x10
  int8x16_t v33; // q0
  FT_Pos v34; // x8
  FT_Pos horiBearingY; // x9
  FT_Pos vertBearingX; // x10
  FT_Pos vertBearingY; // x11
  FT_Pos width; // x8
  FT_Pos height; // x12
  __int64 v40; // x8
  __int64 v41; // x9
  FT_Pos horiAdvance; // x9
  FT_Pos vertAdvance; // x10
  FT_Pos v44; // x9
  FT_Size size; // x8
  __int64 linearHoriAdvance; // x10
  __int64 linearVertAdvance; // x12
  __int64 x_scale; // x13
  int v49; // w14
  bool v50; // cc
  unsigned __int64 v51; // x10
  int v52; // w13
  FT_Fixed v53; // x10
  __int64 y_scale; // x8
  int v55; // w9
  __int64 v56; // x10
  bool v57; // cc
  unsigned __int64 v58; // x8
  FT_Face_Internal v59; // x21
  FT_Int v60; // w9
  FT_Library library; // x11
  FT_Renderer cur_renderer; // x8
  FT_Glyph_Format format; // w10
  FT_ListNode head; // x11
  __int64 v65; // x10
  FT_Vector *points; // x8
  FT_Vector *v67; // x10
  FT_Pos y; // x12
  __int64 v69; // x11
  int v70; // w8
  __int64 v71; // x12
  int64x2_t transform_delta; // q0
  int64x2_t *v73; // x10
  __int64 v74; // x11
  __int64 v75; // x9
  FT_Pos x; // x8
  FT_Pos v77; // x9
  __int64 v78; // x10
  __int64 v79; // x8
  FT_Glyph_Format v80; // w8
  FT_Render_Mode v81; // w1
  int64x2_t v82; // q1
  int64x2_t v83; // q2
  int64x2_t *v84; // x12
  double *n128_f64; // x10
  __int64 v86; // x13
  float64x2x2_t v87; // 0:q3.16,16:q4.16
  float64x2x2_t v88; // 0:q5.16,16:q6.16
  float64x2x2_t v89; // 0:q16.16,16:q17.16
  float64x2x2_t v90; // 0:q18.16,16:q19.16

  if ( !face )
    return 35;
  if ( !face->size )
    return 35;
  glyph = face->glyph;
  if ( !glyph )
    return 35;
  internal = glyph->internal;
  if ( internal && (flags = internal->flags, (flags & 1) != 0) )
  {
    if ( glyph->bitmap.buffer )
    {
      (glyph->face->memory->free)();
      internal = glyph->internal;
      flags = internal->flags;
    }
    glyph->bitmap.buffer = 0;
    internal->flags = flags & 0xFFFFFFFE;
  }
  else
  {
    glyph->bitmap.buffer = 0;
  }
  *&glyph->subglyphs = 0u;
  *&glyph->metrics.vertBearingY = 0u;
  *&glyph->metrics.horiAdvance = 0u;
  *&glyph->metrics.horiBearingX = 0u;
  *&glyph->metrics.width = 0u;
  *&glyph->outline.n_contours = 0u;
  *&glyph->outline.tags = 0u;
  *&glyph->outline.flags = 0;
  *&glyph->bitmap.rows = 0;
  glyph->bitmap.pitch = 0;
  glyph->bitmap.pixel_mode = 0;
  *&glyph->bitmap_left = 0;
  glyph->num_subglyphs = 0;
  glyph->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_NONE;
  glyph->linearHoriAdvance = 0;
  glyph->linearVertAdvance = 0;
  *&glyph->control_len = 0u;
  *&glyph->rsb_delta = 0u;
  driver = face->driver;
  v11 = load_flags | 0x801;
  if ( (load_flags & 0x400) == 0 )
    v11 = load_flags;
  auto_hinter = driver->root.library->auto_hinter;
  if ( (v11 & 1) != 0 )
    v11 = v11 & 0xFFFFFFF1 | 0xA;
  if ( (v11 & 0x400000) != 0 )
    v13 = v11 & 0xFFFFFFFB;
  else
    v13 = v11;
  if ( auto_hinter )
  {
    if ( (v13 & 0x8002LL) == 0 )
    {
      module_flags = driver->root.clazz->module_flags;
      if ( (module_flags & 0x300) == 0x100 )
      {
        face_flags = face->face_flags;
        if ( (face_flags & 0x2000) == 0 )
        {
          if ( (v13 & 0x800) == 0 )
          {
            v16 = face->internal;
            yx = v16->transform_matrix.yx;
            xx = v16->transform_matrix.xx;
            if ( yx )
            {
              if ( xx )
                goto LABEL_43;
            }
            else if ( !xx )
            {
              goto LABEL_43;
            }
          }
          if ( (v13 & 0x20) != 0
            || (module_flags & 0x400) == 0
            || (v13 & 0xF0000) == 0x10000 && (module_flags & 0x800) == 0
            || (face_flags & 8) != 0
            && face[4].driver
            && !HIWORD(face[1].extensions)
            && !face[4].num_glyphs
            && !face[4].style_name )
          {
            if ( (v13 & 8) != 0
              || (face_flags & 2) == 0
              || driver->clazz->load_glyph(glyph, face->size, glyph_index, v13 | 0x4000)
              || glyph->format != FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP )
            {
              v19 = face->internal;
              transform_flags = v19->transform_flags;
              v19->transform_flags = 0;
              result = (*(auto_hinter->clazz->module_interface + 3))(auto_hinter, glyph, face->size, glyph_index, v13);
              v19->transform_flags = transform_flags;
              v21 = v13;
              if ( (v13 & 0x10) != 0 )
                goto LABEL_61;
              goto LABEL_57;
            }
LABEL_56:
            result = 0;
            v21 = v13;
            if ( (v13 & 0x10) != 0 )
              goto LABEL_61;
            goto LABEL_57;
          }
        }
      }
    }
  }
LABEL_43:
  result = driver->clazz->load_glyph(glyph, face->size, glyph_index, v13);
  if ( result )
    return result;
  if ( glyph->format != FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
    goto LABEL_56;
  n_points = glyph->outline.n_points;
  n_contours = glyph->outline.n_contours;
  if ( !(n_contours | n_points) )
  {
LABEL_53:
    if ( (v13 & 2) == 0 )
    {
      if ( (v13 & 0x10) != 0 )
      {
        horiBearingY = glyph->metrics.horiBearingY;
        vertBearingX = glyph->metrics.vertBearingX;
        vertBearingY = glyph->metrics.vertBearingY;
        glyph->metrics.horiBearingX &= 0xFFFFFFFFFFFFFFC0LL;
        width = glyph->metrics.width;
        height = glyph->metrics.height;
        glyph->metrics.horiBearingY = (horiBearingY + 63) & 0xFFFFFFFFFFFFFFC0LL;
        v40 = vertBearingX + width + 63;
        vertBearingX &= 0xFFFFFFFFFFFFFFC0LL;
        v41 = vertBearingY + height + 63;
        vertBearingY &= 0xFFFFFFFFFFFFFFC0LL;
        glyph->metrics.vertBearingX = vertBearingX;
        glyph->metrics.vertBearingY = vertBearingY;
        glyph->metrics.width = (v40 & 0xFFFFFFFFFFFFFFC0LL) - vertBearingX;
        v34 = (v41 & 0xFFFFFFFFFFFFFFC0LL) - vertBearingY;
      }
      else
      {
        horiBearingX = glyph->metrics.horiBearingX;
        v29 = glyph->metrics.horiBearingY;
        v30 = horiBearingX + glyph->metrics.width + 63;
        horiBearingX &= 0xFFFFFFFFFFFFFFC0LL;
        v31 = (v29 - glyph->metrics.height) & 0xFFFFFFFFFFFFFFC0LL;
        v32 = (v29 + 63) & 0xFFFFFFFFFFFFFFC0LL;
        v33 = vandq_s8(*&glyph->metrics.vertBearingX, vdupq_n_s64(0xFFFFFFFFFFFFFFC0LL));
        glyph->metrics.width = (v30 & 0xFFFFFFFFFFFFFFC0LL) - horiBearingX;
        v34 = v32 - v31;
        *&glyph->metrics.vertBearingX = v33;
        glyph->metrics.horiBearingX = horiBearingX;
        glyph->metrics.horiBearingY = v32;
      }
      horiAdvance = glyph->metrics.horiAdvance;
      vertAdvance = glyph->metrics.vertAdvance;
      glyph->metrics.height = v34;
      result = 0;
      glyph->metrics.horiAdvance = (horiAdvance + 32) & 0xFFFFFFFFFFFFFFC0LL;
      glyph->metrics.vertAdvance = (vertAdvance + 32) & 0xFFFFFFFFFFFFFFC0LL;
      v21 = v13;
      if ( (v13 & 0x10) != 0 )
      {
LABEL_61:
        v44 = glyph->metrics.vertAdvance;
        glyph->advance.x = 0;
        glyph->advance.y = v44;
        if ( (v21 & 0x2000) != 0 )
          goto LABEL_88;
        goto LABEL_62;
      }
LABEL_57:
      glyph->advance.x = glyph->metrics.horiAdvance;
      glyph->advance.y = 0;
      if ( (v21 & 0x2000) != 0 )
        goto LABEL_88;
LABEL_62:
      if ( (face->face_flags & 1) != 0 )
      {
        size = face->size;
        linearHoriAdvance = glyph->linearHoriAdvance;
        linearVertAdvance = glyph->linearVertAdvance;
        x_scale = size->metrics.x_scale;
        if ( linearHoriAdvance < 0 )
          v49 = -1;
        else
          v49 = 1;
        if ( linearHoriAdvance < 0 )
          linearHoriAdvance = -linearHoriAdvance;
        v50 = x_scale < 0;
        if ( x_scale < 0 )
          x_scale = -x_scale;
        v51 = x_scale * linearHoriAdvance + 32;
        if ( v50 )
          v52 = -v49;
        else
          v52 = v49;
        v53 = v51 >> 6;
        if ( v52 < 0 )
          v53 = -v53;
        glyph->linearHoriAdvance = v53;
        y_scale = size->metrics.y_scale;
        if ( linearVertAdvance < 0 )
          v55 = -1;
        else
          v55 = 1;
        if ( linearVertAdvance >= 0 )
          v56 = linearVertAdvance;
        else
          v56 = -linearVertAdvance;
        v57 = y_scale < 0;
        if ( y_scale < 0 )
          y_scale = -y_scale;
        if ( v57 )
          v55 = -v55;
        v58 = (y_scale * v56 + 32) >> 6;
        if ( v55 < 0 )
          v58 = -v58;
        glyph->linearVertAdvance = v58;
      }
LABEL_88:
      if ( (v21 & 0x800) != 0 )
        goto LABEL_118;
      v59 = face->internal;
      v60 = v59->transform_flags;
      if ( !v60 )
        goto LABEL_118;
      library = glyph->face->driver->root.library;
      cur_renderer = library->cur_renderer;
      if ( cur_renderer )
      {
        format = glyph->format;
        if ( cur_renderer->glyph_format == format )
          goto LABEL_101;
      }
      else
      {
        format = glyph->format;
      }
      if ( library )
      {
        head = library->renderers.head;
        if ( head )
        {
          while ( 1 )
          {
            cur_renderer = head->data;
            if ( cur_renderer->glyph_format == format )
              break;
            head = head->next;
            if ( !head )
              goto LABEL_103;
          }
          if ( cur_renderer )
          {
LABEL_101:
            result = cur_renderer->clazz->transform_glyph(
                       cur_renderer,
                       glyph,
                       &v59->transform_matrix,
                       &v59->transform_delta);
            if ( !v59 )
              goto LABEL_118;
            goto LABEL_117;
          }
        }
      }
LABEL_103:
      if ( format == FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE )
      {
        if ( v59 )
        {
          if ( (v60 & 1) != 0 )
          {
            v65 = glyph->outline.n_points;
            if ( v65 >= 1 )
            {
              points = glyph->outline.points;
              v67 = &points[v65];
              if ( points )
                goto LABEL_110;
              while ( ++points < v67 )
              {
                if ( points )
                {
LABEL_110:
                  y = points->y;
                  v69 = ((v59->transform_matrix.yy * y + ((v59->transform_matrix.yy * y) >> 63) + 0x8000) >> 16)
                      + ((v59->transform_matrix.yx * points->x + ((v59->transform_matrix.yx * points->x) >> 63) + 0x8000) >> 16);
                  points->x = ((v59->transform_matrix.xy * y + ((v59->transform_matrix.xy * y) >> 63) + 0x8000) >> 16)
                            + ((v59->transform_matrix.xx * points->x
                              + ((v59->transform_matrix.xx * points->x) >> 63)
                              + 0x8000) >> 16);
                  points->y = v69;
                }
              }
            }
          }
        }
        if ( (v60 & 2) != 0 )
        {
          v70 = glyph->outline.n_points;
          v71 = (v70 - 1);
          if ( v70 < 1 )
          {
LABEL_117:
            x = glyph->advance.x;
            v77 = glyph->advance.y;
            v78 = ((v59->transform_matrix.xy * v77 + ((v59->transform_matrix.xy * v77) >> 63) + 0x8000) >> 16)
                + ((v59->transform_matrix.xx * x + ((v59->transform_matrix.xx * x) >> 63) + 0x8000) >> 16);
            v79 = ((v59->transform_matrix.yy * v77 + ((v59->transform_matrix.yy * v77) >> 63) + 0x8000) >> 16)
                + ((v59->transform_matrix.yx * x + ((v59->transform_matrix.yx * x) >> 63) + 0x8000) >> 16);
            glyph->advance.x = v78;
            glyph->advance.y = v79;
            goto LABEL_118;
          }
          transform_delta = v59->transform_delta;
          v73 = glyph->outline.points;
          v74 = v71 + 1;
          if ( (v71 + 1) < 4 )
          {
            LODWORD(v75) = 0;
            do
            {
LABEL_115:
              LODWORD(v75) = v75 + 1;
              *v73 = vaddq_s64(*v73, transform_delta);
              ++v73;
            }
            while ( v70 > v75 );
            goto LABEL_116;
          }
          LODWORD(v75) = 0;
          if ( WORD1(v71) )
            goto LABEL_115;
          v75 = v74 & 0x1FFFFFFFCLL;
          v82 = vdupq_lane_s64(transform_delta.n128_i64[0], 0);
          v83 = vdupq_laneq_s64(transform_delta, 1);
          v84 = &v73[v74 & 0x1FFFFFFFCLL];
          n128_f64 = v73[2].n128_f64;
          v86 = v74 & 0x1FFFFFFFCLL;
          do
          {
            v87 = vld2q_f64(n128_f64);
            v88 = vld2q_f64(n128_f64 - 4);
            v86 -= 4;
            v89.val[0] = vaddq_s64(v87.val[0], v82);
            v90.val[0] = vaddq_s64(v88.val[0], v82);
            v89.val[1] = vaddq_s64(v87.val[1], v83);
            v90.val[1] = vaddq_s64(v88.val[1], v83);
            vst2q_f64(n128_f64 - 4, v90);
            vst2q_f64(n128_f64, v89);
            n128_f64 += 8;
          }
          while ( v86 );
          v73 = v84;
          if ( v74 != v75 )
            goto LABEL_115;
        }
      }
LABEL_116:
      if ( v59 )
        goto LABEL_117;
LABEL_118:
      if ( !result )
      {
        v80 = glyph->format;
        if ( v80 != FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP && v80 != FT_Glyph_Format_::FT_GLYPH_FORMAT_COMPOSITE )
        {
          if ( (v21 & 4) != 0 )
          {
            if ( (v13 & 0xF0000) != 0 )
              v81 = HIWORD(v13) & 0xF;
            else
              v81 = (v13 >> 11) & 2;
            return __FT_Render_Glyph(glyph, v81);
          }
          else
          {
            return 0;
          }
        }
      }
      return result;
    }
    goto LABEL_56;
  }
  result = 6;
  if ( n_points >= 1 && n_contours >= 1 )
  {
    contours = glyph->outline.contours;
    v25 = glyph->outline.n_contours;
    v26 = -1;
    result = 6;
    while ( 1 )
    {
      v27 = *contours;
      if ( v27 >= n_points || v26 >= v27 )
        break;
      --v25;
      ++contours;
      v26 = v27;
      if ( !v25 )
      {
        if ( n_points - 1 == v27 )
          goto LABEL_53;
        return 6;
      }
    }
  }
  return result;
}
// A81A58: conditional instruction was optimized away because w8.2>=1
