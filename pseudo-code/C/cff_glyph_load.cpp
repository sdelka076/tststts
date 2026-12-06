//
// Group: cff_glyph_load
// Total functions: 1
//

//----- (0000000000A91218) ----------------------------------------------------
FT_Error __fastcall _cff_glyph_load(FT_GlyphSlot cffslot, FT_Size cffsize, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Int32 v4; // w9
  FT_UInt v5; // w21
  FT_Size v7; // x23
  TT_FaceRec_ *face; // x20
  FT_Error v9; // w25
  char *data; // x24
  __int64 v11; // x10
  int64x2_t *p_face; // x10
  unsigned int v13; // w25
  FT_Face v14; // x1
  FT_Pos xMax; // x8
  unsigned int v16; // w12
  unsigned int v17; // w8
  unsigned __int8 *v18; // x10
  unsigned int v19; // w28
  __int128 v21; // q0
  FT_Int v22; // w8
  FT_Int memory_high; // w9
  FT_Int v24; // w10
  FT_Int v25; // w11
  __int64 face_high; // x13
  FT_Fixed xx_low; // x8
  unsigned __int8 v28; // w14
  int v29; // w12
  unsigned __int8 *v30; // x11
  unsigned __int8 *v31; // x10
  unsigned int v32; // w12
  unsigned int v33; // w13
  unsigned __int8 v34; // w8
  char *v35; // x8
  __int64 v36; // x9
  FT_Long v37; // x26
  __int128 v38; // q0
  FT_Long v39; // x22
  __int64 v40; // x8
  FT_FaceRec_ *v41; // x0
  FT_GlyphSlot next; // x8
  CFF_FontRec_ *v43; // x22
  FT_GlyphLoader loader; // x0
  FT_UInt count; // w9
  __int16 v46; // w22
  FT_Int v47; // w9
  FT_Incremental_InterfaceRec *incremental_interface; // x8
  _DWORD *v49; // x8
  unsigned int v50; // w9
  unsigned __int64 v51; // x11
  CFF_SubFontRec_ *v52; // x8
  __int64 Ascender; // x8
  __int64 Descender; // x9
  unsigned __int8 v55; // w15
  int v56; // w13
  unsigned __int8 *v57; // x12
  unsigned __int8 *v58; // x11
  unsigned int v59; // w13
  unsigned int v60; // w14
  FT_UInt v61; // w9
  FT_Int v62; // w9
  FT_ULong v63; // x26
  FT_Incremental_InterfaceRec *v64; // x8
  FT_Stream *v65; // x8
  FT_Incremental_InterfaceRec *v66; // x8
  CFF_GlyphSlot glyph; // x9
  __int64 v68; // x9
  __int128 v69; // q0
  __int128 v70; // q1
  __int64 (__fastcall *get_glyph_metrics)(_QWORD, _QWORD, _QWORD, _QWORD); // x9
  FT_Pos glyph_width; // x8
  FT_Slot_Internal internal; // x9
  __int128 v74; // q0
  __int128 v75; // q1
  FT_Slot_Internal v76; // x9
  int v77; // w24
  FT_Pos v78; // x8
  __int64 sTypoAscender; // x8
  __int64 sTypoDescender; // x9
  int v81; // w8
  FT_Pos v82; // x9
  FT_Vector *points; // x22
  FT_GlyphSlot v84; // x20
  FT_Face v85; // x21
  int n_points; // w23
  FT_Long v87; // x0
  FT_Long y; // x8
  FT_Long v89; // x0
  FT_Long vertAdvance; // x8
  FT_Pos yMin; // x10
  FT_Pos xMin; // x8
  FT_Pos yMax; // x9
  FT_Outline *p_outline; // [xsp+0h] [xbp-690h]
  __int64 v95; // [xsp+8h] [xbp-688h]
  __int128 v96; // [xsp+10h] [xbp-680h]
  int v97; // [xsp+20h] [xbp-670h]
  _BOOL4 v98; // [xsp+24h] [xbp-66Ch]
  __int16 v99; // [xsp+28h] [xbp-668h]
  FT_ULong pbyte_len; // [xsp+30h] [xbp-660h] BYREF
  FT_BBox acbox; // [xsp+38h] [xbp-658h] BYREF
  FT_Byte *pbytes; // [xsp+58h] [xbp-638h] BYREF
  FT_Matrix matrix; // [xsp+60h] [xbp-630h] BYREF
  CFF_Decoder decoder; // [xsp+88h] [xbp-608h] BYREF
  __int64 v105; // [xsp+628h] [xbp-68h]

  v105 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !cffslot )
    return 37;
  if ( cffsize )
    v4 = load_flags;
  else
    v4 = load_flags | 3;
  v5 = glyph_index;
  if ( (v4 & 1) != 0 )
    v7 = 0;
  else
    v7 = cffsize;
  if ( v7 )
  {
    face = cffslot->face;
    if ( cffsize->face != face )
      return 35;
  }
  else
  {
    face = cffslot->face;
  }
  data = face->extra.data;
  if ( *(data + 467) == 0xFFFF || (v11 = *(data + 165)) == 0 )
  {
    if ( *(data + 9) <= glyph_index )
      return 6;
  }
  else if ( glyph_index )
  {
    if ( *(data + 332) < glyph_index )
      return 6;
    v5 = *(v11 + 2LL * glyph_index);
    if ( !*(v11 + 2LL * glyph_index) )
      return 6;
  }
  p_face = &cffslot[1].face;
  if ( (v4 & 0x400) != 0 )
    v13 = load_flags | 3;
  else
    v13 = v4;
  *p_face = vdupq_n_s64(0x10000u);
  if ( v7 )
  {
    *p_face = *&v7->metrics.x_scale;
    v14 = v7[1].face;
    if ( v14 != 0xFFFFFFFFLL )
    {
      xMax = v7->face[3].bbox.xMax;
      if ( *(xMax + 192) )
      {
        if ( (v13 & 8) == 0 && !(*(xMax + 144))(face, v14, v5, v13, v7->face->stream, &cffslot->bitmap, &decoder) )
        {
          *&cffslot->outline.n_contours = 0;
          cffslot->metrics.width = WORD1(decoder.builder.memory) << 6;
          cffslot->metrics.height = LOWORD(decoder.builder.memory) << 6;
          v22 = SWORD2(decoder.builder.memory);
          cffslot->metrics.horiBearingX = SWORD2(decoder.builder.memory) << 6;
          memory_high = SHIWORD(decoder.builder.memory);
          cffslot->metrics.horiBearingY = SHIWORD(decoder.builder.memory) << 6;
          cffslot->metrics.horiAdvance = LOWORD(decoder.builder.face) << 6;
          v24 = SWORD1(decoder.builder.face);
          cffslot->metrics.vertBearingX = SWORD1(decoder.builder.face) << 6;
          v25 = SWORD2(decoder.builder.face);
          if ( (v13 & 0x10) != 0 )
            v22 = v24;
          cffslot->metrics.vertBearingY = SWORD2(decoder.builder.face) << 6;
          face_high = HIWORD(decoder.builder.face);
          if ( (v13 & 0x10) != 0 )
            memory_high = v25;
          cffslot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
          cffslot->bitmap_left = v22;
          cffslot->bitmap_top = memory_high;
          cffslot->metrics.vertAdvance = face_high << 6;
          (*(face->sfnt + 28))(face, 0, v5, &acbox, &matrix);
          cffslot->linearHoriAdvance = LOWORD(matrix.xx);
          if ( face->vertical_info && face->vertical.number_Of_VMetrics )
          {
            (*(face->sfnt + 28))(face, 1, v5, &acbox, &matrix);
            xx_low = LOWORD(matrix.xx);
          }
          else
          {
            if ( face->os2.version == -1 )
            {
              Ascender = face->horizontal.Ascender;
              Descender = face->horizontal.Descender;
            }
            else
            {
              Ascender = face->os2.sTypoAscender;
              Descender = face->os2.sTypoDescender;
            }
            xx_low = Ascender - Descender;
          }
          v9 = 0;
          cffslot->linearVertAdvance = xx_low;
          return v9;
        }
      }
    }
  }
  v16 = v13;
  if ( (v13 & 0x4000) != 0 )
    return 6;
  v17 = *(data + 714);
  if ( !v17 )
  {
    v21 = *(data + 1720);
    v97 = 0;
    *&matrix.xx = *(data + 1704);
    *&matrix.yx = v21;
    *(&v96 + 1) = *(data + 219);
    *&v96 = *(data + 220);
    goto LABEL_59;
  }
  v18 = *(data + 615);
  if ( !v18 )
  {
    v19 = v13;
    goto LABEL_52;
  }
  v19 = v13;
  if ( data[4912] == 3 )
  {
    if ( v5 - *(data + 1233) < *(data + 1234) )
    {
      LODWORD(v18) = data[4940];
      goto LABEL_52;
    }
    v28 = *v18;
    v29 = v18[1];
    v30 = v18 + 2;
    v31 = &v18[*(data + 1232)];
    v32 = v29 & 0xFFFF00FF | (v28 << 8);
    while ( v32 <= v5 )
    {
      v33 = v30[2] | (v30[1] << 8);
      if ( v33 > v5 )
      {
        LODWORD(v18) = *v30;
        *(data + 1233) = v32;
        *(data + 1234) = v33 - v32;
        data[4940] = v18;
        goto LABEL_52;
      }
      v30 += 3;
      v32 = v33;
      if ( v30 >= v31 )
        break;
    }
LABEL_51:
    LODWORD(v18) = 0;
    goto LABEL_52;
  }
  if ( data[4912] )
    goto LABEL_51;
  LODWORD(v18) = v18[v5];
LABEL_52:
  if ( v17 <= v18 )
    v34 = v17 - 1;
  else
    v34 = v18;
  v35 = &data[8 * v34];
  v36 = *(v35 + 358);
  v37 = *(data + 218);
  v38 = *(v36 + 80);
  v39 = *(v36 + 104);
  *&matrix.xx = *(v36 + 64);
  *&matrix.yx = v38;
  v40 = *(v35 + 358);
  *&v96 = *(v40 + 120);
  *(&v96 + 1) = *(v40 + 112);
  if ( v37 == v39 )
  {
    v97 = 0;
  }
  else
  {
    v41 = __FT_MulDiv(cffslot[1].face, v37, v39);
    next = cffslot[1].next;
    cffslot[1].face = v41;
    cffslot[1].next = __FT_MulDiv(next, v37, v39);
    v97 = 1;
  }
  v16 = v19;
LABEL_59:
  *&cffslot->outline.n_contours = 0;
  p_outline = &cffslot->outline;
  v95 = v16 & 1;
  LOBYTE(cffslot[1].library) = ((v16 >> 1) & 1) == 0;
  BYTE1(cffslot[1].library) = !(v16 & 1);
  cffslot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
  v43 = face->extra.data;
  v99 = v16;
  v98 = ((v16 >> 1) & 1) == 0;
  __memset(&decoder.builder.pos_x, 0, 0x570u);
  decoder.builder.load_points = 1;
  decoder.builder.face = face;
  decoder.builder.glyph = cffslot;
  decoder.builder.memory = face->root.memory;
  loader = cffslot->internal->loader;
  decoder.builder.current = &loader->current.outline;
  decoder.builder.loader = loader;
  decoder.builder.base = &loader->base.outline;
  __FT_GlyphLoader_Rewind(loader);
  decoder.builder.hints_funcs = 0;
  decoder.builder.hints_globals = 0;
  if ( v7 && v98 )
  {
    decoder.builder.hints_globals = *v7->internal;
    decoder.builder.hints_funcs = cffslot->internal->glyph_hints;
  }
  memset(&decoder.builder.pos_x, 0, 48);
  decoder.cff = v43;
  count = v43->global_subrs_index.count;
  decoder.num_globals = count;
  decoder.globals = v43->global_subrs;
  if ( v43->top_font.font_dict.charstring_type == 1 )
  {
    v46 = v99;
    v47 = 0;
  }
  else
  {
    v46 = v99;
    if ( count >= 0x4D8 )
    {
      if ( count >= 0x846C )
        v47 = 0x8000;
      else
        v47 = 1131;
    }
    else
    {
      v47 = 107;
    }
  }
  decoder.globals_bias = v47;
  decoder.hint_mode = HIWORD(v13) & 0xF;
  if ( (v46 & 0x100) != 0 )
    decoder.width_only = 1;
  decoder.builder.no_recurse = 0;
  incremental_interface = face->root.internal->incremental_interface;
  if ( incremental_interface )
  {
    v9 = incremental_interface->funcs->get_glyph_data(incremental_interface->object, v5, &acbox);
    pbytes = acbox.xMin;
    pbyte_len = SLODWORD(acbox.yMin);
    if ( v9 )
      return v9;
  }
  else
  {
    v9 = _cff_index_access_element((face->extra.data + 1336), v5, &pbytes, &pbyte_len);
    if ( v9 )
      return v9;
  }
  v49 = decoder.builder.face->extra.data;
  v50 = v49[714];
  if ( v50 )
  {
    v51 = *(v49 + 615);
    if ( v51 )
    {
      if ( *(v49 + 4912) == 3 )
      {
        if ( v5 - v49[1233] < v49[1234] )
        {
          v51 = *(v49 + 4940);
          if ( v50 <= v51 )
            return 3;
          goto LABEL_92;
        }
        v55 = *v51;
        v56 = *(v51 + 1);
        v57 = (v51 + 2);
        v58 = (v51 + v49[1232]);
        v59 = v56 & 0xFFFF00FF | (v55 << 8);
        while ( v59 <= v5 )
        {
          v60 = v57[2] | (v57[1] << 8);
          if ( v60 > v5 )
          {
            v51 = *v57;
            v49[1233] = v59;
            v49[1234] = v60 - v59;
            *(v49 + 4940) = v51;
            if ( v50 > v51 )
              goto LABEL_92;
            return 3;
          }
          v57 += 3;
          v59 = v60;
          if ( v57 >= v58 )
            break;
        }
      }
      else if ( !*(v49 + 4912) )
      {
        v51 = *(v51 + v5);
        if ( v50 <= v51 )
          return 3;
        goto LABEL_92;
      }
      v51 = 0;
    }
LABEL_92:
    v52 = *&v49[2 * v51 + 716];
    if ( v7 && decoder.builder.hints_funcs )
      decoder.builder.hints_globals = *(v7->internal + v51 + 1);
    goto LABEL_95;
  }
  v52 = (v49 + 410);
LABEL_95:
  v61 = v52->local_subrs_index.count;
  decoder.num_locals = v61;
  decoder.locals = v52->local_subrs;
  if ( decoder.cff->top_font.font_dict.charstring_type == 1 )
  {
    v62 = 0;
  }
  else if ( v61 >= 0x4D8 )
  {
    if ( v61 >= 0x846C )
      v62 = 0x8000;
    else
      v62 = 1131;
  }
  else
  {
    v62 = 107;
  }
  decoder.locals_bias = v62;
  v63 = pbyte_len;
  *&decoder.glyph_width = *&v52->private_dict.default_width;
  decoder.current_subfont = v52;
  v9 = _cf2_decoder_parse_charstrings(&decoder, pbytes, pbyte_len);
  if ( v9 == 164 )
  {
    LOBYTE(cffslot[1].library) = 0;
    v9 = _cf2_decoder_parse_charstrings(&decoder, pbytes, v63);
    v97 = 1;
    v98 = 0;
  }
  v64 = face->root.internal->incremental_interface;
  if ( v64 )
  {
    LODWORD(acbox.yMin) = v63;
    acbox.xMin = pbytes;
    v64->funcs->free_glyph_data(v64->object, &acbox);
    if ( v9 )
      return v9;
LABEL_110:
    v66 = face->root.internal->incremental_interface;
    if ( v66 )
    {
      cffslot->control_data = 0;
      cffslot->control_len = 0;
      glyph = decoder.builder.glyph;
      if ( !decoder.builder.glyph )
        goto LABEL_117;
    }
    else
    {
      v68 = *(data + 173);
      if ( v68 )
      {
        cffslot->control_data = (*(data + 174) + *(v68 + 8LL * v5) - 1LL);
        cffslot->control_len = v63;
      }
      glyph = decoder.builder.glyph;
      if ( !decoder.builder.glyph )
        goto LABEL_117;
    }
    v70 = *decoder.builder.base;
    v69 = *&decoder.builder.base->tags;
    *&glyph->root.outline.flags = *&decoder.builder.base->flags;
    *&glyph->root.outline.tags = v69;
    *&glyph->root.outline.n_contours = v70;
    v66 = face->root.internal->incremental_interface;
LABEL_117:
    if ( !v66 )
      goto LABEL_120;
    get_glyph_metrics = v66->funcs->get_glyph_metrics;
    if ( !get_glyph_metrics
      || (acbox.xMin = decoder.builder.left_bearing.x,
          acbox.yMin = 0,
          *&acbox.xMax = decoder.builder.advance,
          v9 = get_glyph_metrics(v66->object, v5, 0, &acbox),
          decoder.builder.left_bearing.x = acbox.xMin,
          decoder.builder.advance = *&acbox.xMax,
          v46 = v99,
          !v9) )
    {
LABEL_120:
      if ( (v46 & 0x400) != 0 )
      {
        internal = cffslot->internal;
        v9 = 0;
        cffslot->metrics.horiBearingX = decoder.builder.left_bearing.x;
        cffslot->metrics.horiAdvance = decoder.glyph_width;
        v75 = *&matrix.xx;
        v74 = *&matrix.yx;
        internal->glyph_delta.x = *(&v96 + 1);
        *&internal->glyph_matrix.xx = v75;
        *&internal->glyph_matrix.yx = v74;
        internal->glyph_transformed = 1;
        internal->glyph_delta.y = v96;
      }
      else
      {
        if ( face->horizontal.number_Of_HMetrics )
        {
          LOWORD(acbox.xMin) = 0;
          LOWORD(pbytes) = 0;
          (*(face->sfnt + 28))(face, 0, v5, &acbox, &pbytes);
          glyph_width = pbytes;
          cffslot->metrics.horiBearingX = SLOWORD(acbox.xMin);
        }
        else
        {
          glyph_width = decoder.glyph_width;
        }
        v76 = cffslot->internal;
        cffslot->metrics.horiAdvance = glyph_width;
        cffslot->linearHoriAdvance = glyph_width;
        v76->glyph_transformed = 0;
        if ( face->vertical_info && face->vertical.number_Of_VMetrics )
        {
          LOWORD(acbox.xMin) = 0;
          LOWORD(pbytes) = 0;
          v77 = 1;
          (*(face->sfnt + 28))(face, 1, v5, &acbox, &pbytes);
          cffslot->metrics.vertBearingY = SLOWORD(acbox.xMin);
          v78 = pbytes;
        }
        else
        {
          if ( face->os2.version == -1 )
          {
            sTypoAscender = face->horizontal.Ascender;
            sTypoDescender = face->horizontal.Descender;
          }
          else
          {
            sTypoAscender = face->os2.sTypoAscender;
            sTypoDescender = face->os2.sTypoDescender;
          }
          v77 = 0;
          v78 = sTypoAscender - sTypoDescender;
        }
        cffslot->metrics.vertAdvance = v78;
        cffslot->linearVertAdvance = v78;
        cffslot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
        cffslot->outline.flags = 0;
        if ( v7 && v7->metrics.y_ppem <= 0x17u )
        {
          cffslot->outline.flags = 256;
          v81 = 260;
        }
        else
        {
          v81 = 4;
        }
        cffslot->outline.flags = v81;
        if ( matrix.xx != 0x10000 || matrix.yy != 0x10000 || matrix.xy || matrix.yx )
        {
          __FT_Outline_Transform(p_outline, &matrix);
          cffslot->metrics.horiAdvance = __FT_MulFix(cffslot->metrics.horiAdvance, matrix.xx);
          cffslot->metrics.vertAdvance = __FT_MulFix(cffslot->metrics.vertAdvance, matrix.yy);
        }
        if ( v96 != 0 )
        {
          __FT_Outline_Translate(p_outline, *(&v96 + 1), v96);
          v82 = cffslot->metrics.vertAdvance + v96;
          cffslot->metrics.horiAdvance += *(&v96 + 1);
          cffslot->metrics.vertAdvance = v82;
        }
        if ( !v95 || v97 )
        {
          points = cffslot->outline.points;
          v85 = cffslot[1].face;
          v84 = cffslot[1].next;
          if ( !v98 || !decoder.builder.hints_funcs )
          {
            n_points = cffslot->outline.n_points;
            if ( n_points >= 1 )
            {
              do
              {
                v87 = __FT_MulFix(points->x, v85);
                y = points->y;
                points->x = v87;
                --n_points;
                points->y = __FT_MulFix(y, v84);
                ++points;
              }
              while ( n_points > 0 );
            }
          }
          v89 = __FT_MulFix(cffslot->metrics.horiAdvance, v85);
          vertAdvance = cffslot->metrics.vertAdvance;
          cffslot->metrics.horiAdvance = v89;
          LOBYTE(v46) = v99;
          cffslot->metrics.vertAdvance = __FT_MulFix(vertAdvance, v84);
        }
        __FT_Outline_Get_CBox(p_outline, &acbox);
        yMin = acbox.yMin;
        xMin = acbox.xMin;
        cffslot->metrics.width = acbox.xMax - acbox.xMin;
        yMax = acbox.yMax;
        cffslot->metrics.height = acbox.yMax - yMin;
        cffslot->metrics.horiBearingX = xMin;
        cffslot->metrics.horiBearingY = yMax;
        if ( v77 )
        {
          cffslot->metrics.vertBearingX = xMin - cffslot->metrics.horiAdvance / 2;
        }
        else if ( (v46 & 0x10) != 0 )
        {
          __ft_synthesize_vertical_metrics(&cffslot->metrics, cffslot->metrics.vertAdvance);
        }
        return 0;
      }
    }
    return v9;
  }
  v65 = face->extra.data;
  if ( !v65[174] )
    __FT_Stream_ReleaseFrame(v65[167], &pbytes);
  if ( !v9 )
    goto LABEL_110;
  return v9;
}
// A917F8: conditional instruction was optimized away because w9.4!=0
