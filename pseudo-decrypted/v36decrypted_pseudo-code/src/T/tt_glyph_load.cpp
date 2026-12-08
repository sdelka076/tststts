//
// Group: tt_glyph_load
// Total functions: 1
//

//----- (0000000000AB14BC) ----------------------------------------------------
FT_Error __fastcall _tt_glyph_load(FT_GlyphSlot ttslot, FT_Size ttsize, FT_UInt glyph_index, FT_Int32 load_flags)
{
  FT_Face face; // x0
  FT_Int32 v7; // w22
  unsigned int v9; // w8
  int v10; // w8
  FT_Pos ascender; // x1
  char v12; // w23
  TT_FaceRec_ *v13; // x24
  FT_ULong v14; // x25
  FT_Driver driver; // x27
  FT_StreamRec_ *v16; // x26
  FT_Error Context; // w25
  int v18; // w8
  FT_Int v20; // w8
  FT_Int face_high; // w9
  FT_Int v22; // w10
  FT_Int v23; // w11
  __int64 size_high; // x13
  FT_Face v25; // x8
  FT_StreamRec_ *stream; // x10
  FT_Long linear; // x0
  FT_Fixed vadvance; // x8
  FT_Face v29; // x27
  FT_MemoryRec_ *memory; // x25
  FT_Face v31; // x1
  FT_Size_Internal internal; // x1
  void *data; // x1
  FT_Size_Internal v34; // x26
  FT_FaceRec_ *v35; // x25
  FT_MemoryRec_ *v36; // x27
  const void *v37; // x1
  const void *v38; // x1
  const void *v39; // x1
  FT_MemoryRec_ *v40; // x0
  FT_Generic_Finalizer *p_finalizer; // x26
  FT_Long extensions_low; // x3
  int v43; // w8
  __int16 v44; // w8
  FT_Long v45; // x27
  FT_Face v46; // x11
  TT_ExecContextRec_ *v47; // x26
  int v48; // w8
  FT_Long linearVertAdvance; // x0
  FT_Face v50; // x25
  unsigned __int64 v51; // x27
  unsigned int v52; // w26
  __int64 v53; // x8
  _QWORD *x_scale; // x9
  _QWORD *y_scale; // x10
  unsigned int face_low; // w8
  int v57; // w10
  unsigned __int64 v58; // x27
  unsigned int v59; // w25
  int v60; // w8
  FT_Byte *glyphIns; // x9
  FT_GlyphLoaderRec_ *v62; // x22
  FT_GlyphLoader gloader; // x8
  __int128 v64; // q0
  __int128 v65; // q1
  int v66; // w8
  TT_Face v67; // x25
  TT_Size size; // x26
  FT_GlyphSlot glyph; // x27
  FT_Driver v70; // x22
  FT_Fixed v71; // x8
  FT_Pos xMin; // x9
  FT_Pos yMax; // x8
  FT_Long v74; // x0
  FT_Long v75; // x26
  __int64 v76; // x24
  __int16 v77; // w0
  __int64 v78; // x8
  __int64 v79; // x9
  FT_Incremental_InterfaceRec *incremental_interface; // x9
  __int64 (__fastcall *get_glyph_metrics)(_QWORD, _QWORD, _QWORD, _QWORD); // x8
  FT_Error v82; // w0
  FT_Pos horiAdvance; // x8
  FT_Pos horiBearingX; // x9
  __int64 hdmx_record_count; // x10
  unsigned __int64 hdmx_record_size; // x11
  FT_Byte *hdmx_record_sizes; // x14
  FT_Byte *v88; // x13
  FT_Error (__fastcall *v89)(TT_ExecContext); // x8
  FT_Face v90; // x27
  FT_Size_Internal v91; // x26
  FT_String *family_name; // x9
  FT_Long num_glyphs; // x8
  FT_UShort v94; // [xsp+8h] [xbp-258h]
  int v95; // [xsp+8h] [xbp-258h]
  FT_MemoryRec_ *v96; // [xsp+10h] [xbp-250h]
  FT_Face v97; // [xsp+10h] [xbp-250h]
  int v98; // [xsp+10h] [xbp-250h]
  FT_DriverRec_ *v99; // [xsp+18h] [xbp-248h]
  _BOOL4 v100; // [xsp+18h] [xbp-248h]
  FT_DriverRec_ *v101; // [xsp+18h] [xbp-248h]
  FT_StreamRec_ *v102; // [xsp+20h] [xbp-240h]
  FT_Bool pedantic; // [xsp+28h] [xbp-238h]
  FT_Bool pedantica[8]; // [xsp+28h] [xbp-238h]
  TT_LoaderRec_ loader; // [xsp+30h] [xbp-230h] BYREF
  FT_Error p_error[2]; // [xsp+1B0h] [xbp-B0h] BYREF
  FT_Long v107; // [xsp+1B8h] [xbp-A8h]
  __int64 v108; // [xsp+1C0h] [xbp-A0h]
  FT_BBox bbox; // [xsp+1D0h] [xbp-90h] BYREF
  __int64 v110; // [xsp+1F8h] [xbp-68h]

  v110 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !ttslot )
    return 37;
  if ( !ttsize )
    return 36;
  face = ttslot->face;
  if ( !face )
    return 35;
  v7 = load_flags;
  if ( LODWORD(face->num_glyphs) <= glyph_index && !face->internal->incremental_interface )
    return 6;
  if ( (load_flags & 2) != 0 )
  {
    if ( (face->face_flags & 0x2000) != 0 )
      v9 = load_flags & 0xFFFFFFFD;
    else
      v9 = load_flags;
    v7 = (v9 >> 14) & 2 | v9;
  }
  if ( (v7 & 0x401) != 0 )
  {
    if ( (face->face_flags & 0x2000) != 0 )
      v10 = 9;
    else
      v10 = 11;
    v7 |= v10;
  }
  if ( (v7 & 8) == 0 )
  {
    ascender = ttsize[2].metrics.ascender;
    if ( ascender != 0xFFFFFFFFLL
      && LOBYTE(face[4].max_advance_width)
      && !(*(face[3].bbox.xMax + 144))(face, ascender, glyph_index, v7, face->stream, &ttslot->bitmap, &loader) )
    {
      *&ttslot->outline.n_contours = 0;
      ttslot->metrics.width = WORD1(loader.face) << 6;
      Context = 0;
      ttslot->metrics.height = LOWORD(loader.face) << 6;
      v20 = SWORD2(loader.face);
      ttslot->metrics.horiBearingX = SWORD2(loader.face) << 6;
      face_high = SHIWORD(loader.face);
      ttslot->metrics.horiBearingY = SHIWORD(loader.face) << 6;
      ttslot->metrics.horiAdvance = LOWORD(loader.size) << 6;
      v22 = SWORD1(loader.size);
      ttslot->metrics.vertBearingX = SWORD1(loader.size) << 6;
      v23 = SWORD2(loader.size);
      if ( (v7 & 0x10) == 0 )
        v22 = v20;
      ttslot->metrics.vertBearingY = SWORD2(loader.size) << 6;
      size_high = HIWORD(loader.size);
      v25 = ttslot->face;
      if ( (v7 & 0x10) != 0 )
        face_high = v23;
      ttslot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_BITMAP;
      ttslot->metrics.vertAdvance = size_high << 6;
      ttslot->bitmap_left = v22;
      ttslot->bitmap_top = face_high;
      if ( (v25->face_flags & 1) != 0 )
      {
        stream = v25->stream;
        memset(&loader.byte_len, 0, 320);
        *&loader.glyph_index = 0;
        loader.gloader = 0;
        loader.load_flags = v7;
        loader.face = v25;
        loader.size = ttsize;
        loader.glyph = ttslot;
        loader.stream = stream;
        _load_truetype_glyph(&loader, glyph_index, 0, 1u);
        __FT_List_Finalize(&loader.composites, 0, loader.face->root.memory, 0);
        linear = loader.linear;
        vadvance = loader.vadvance;
        ttslot->linearHoriAdvance = loader.linear;
        ttslot->linearVertAdvance = vadvance;
        if ( linear && !ttslot->metrics.horiAdvance )
          ttslot->metrics.horiAdvance = __FT_MulFix(linear, ttsize->metrics.x_scale);
        if ( ttslot->metrics.vertAdvance )
          return 0;
        linearVertAdvance = ttslot->linearVertAdvance;
        if ( !linearVertAdvance )
        {
          return 0;
        }
        else
        {
          Context = 0;
          ttslot->metrics.vertAdvance = __FT_MulFix(linearVertAdvance, ttsize->metrics.y_scale);
        }
      }
      return Context;
    }
  }
  v12 = v7;
  if ( (v7 & 1) == 0 && !LOBYTE(ttsize[2].metrics.y_scale) )
    return 36;
  if ( (v7 & 0x4000) != 0 )
    return 6;
  v13 = ttslot->face;
  v14 = v7;
  driver = v13->root.driver;
  v16 = v13->root.stream;
  memset(&loader, 0, sizeof(loader));
  if ( (v7 & 2) != 0 )
    goto LABEL_98;
  Context = ttsize[6].face;
  pedantic = v7 & 0x80;
  v102 = v16;
  if ( Context < 0 )
  {
    v99 = driver;
    v29 = ttsize->face;
    memory = ttsize->face->memory;
    __ft_mem_free(memory, ttsize[2].metrics.max_advance);
    v31 = ttsize[3].face;
    ttsize[2].metrics.max_advance = 0;
    __ft_mem_free(memory, v31);
    internal = ttsize[4].internal;
    ttsize[3].face = 0;
    __ft_mem_free(memory, internal);
    data = ttsize[5].generic.data;
    ttsize[4].internal = 0;
    __ft_mem_free(memory, data);
    v34 = ttsize[5].internal;
    ttsize[5].generic.data = 0;
    if ( v34 )
    {
      v96 = memory;
      v35 = v29;
      v36 = *(v34 + 2);
      v37 = *(v34 + 6);
      *(v34 + 192) = 0;
      __ft_mem_free(v36, v37);
      v38 = *(v34 + 95);
      *(v34 + 40) = 0u;
      __ft_mem_free(v36, v38);
      v39 = *(v34 + 88);
      *(v34 + 47) = 0u;
      __ft_mem_free(v36, v39);
      *v34 = 0;
      *(v34 + 1) = 0;
      v40 = v36;
      v29 = v35;
      memory = v96;
      *(v34 + 88) = 0;
      *(v34 + 174) = 0;
      __ft_mem_free(v40, v34);
    }
    p_finalizer = &ttsize[5].generic.finalizer;
    _tt_glyphzone_done(&ttsize[5].generic.finalizer);
    ttsize[6].face = -1LL;
    ttsize[5].internal = __TT_New_Context(v29->driver);
    extensions_low = LOWORD(v29[1].extensions);
    HIDWORD(ttsize[2].metrics.height) = extensions_low;
    v43 = WORD1(v29[1].extensions);
    LODWORD(ttsize[2].metrics.height) = 0;
    LODWORD(ttsize[2].internal) = 0;
    ttsize[3].generic.data = 0;
    HIDWORD(ttsize[2].internal) = v43;
    ttsize[4].metrics.max_advance = v29[4].available_sizes;
    LOWORD(v43) = HIWORD(v29[1].autohint.finalizer);
    *(&ttsize[2].metrics.y_scale + 1) = 0;
    ttsize[2].generic = 0u;
    *&ttsize[2].metrics.x_ppem = 0u;
    LOWORD(ttsize[5].face) = v43;
    ttsize[2].metrics.max_advance = __ft_mem_realloc(memory, 40, 0, extensions_low, 0, p_error);
    if ( p_error[0]
      || (ttsize[3].face = __ft_mem_realloc(memory, 40, 0, HIDWORD(ttsize[2].internal), 0, p_error), p_error[0])
      || (ttsize[4].internal = __ft_mem_realloc(memory, 8, 0, ttsize[4].metrics.max_advance, 0, p_error), p_error[0])
      || (ttsize[5].generic.data = __ft_mem_realloc(memory, 8, 0, LOWORD(ttsize[5].face), 0, p_error), p_error[0]) )
    {
LABEL_56:
      _tt_size_done_bytecode(ttsize);
      Context = p_error[0];
      driver = v99;
      if ( p_error[0] )
        return Context;
      goto LABEL_57;
    }
    v44 = WORD2(v29[1].autohint.finalizer);
    *&ttsize[5].metrics.ascender = 0u;
    *&ttsize[5].metrics.height = 0u;
    *p_finalizer = 0u;
    *&ttsize[5].metrics.x_scale = 0u;
    *p_finalizer = memory;
    v94 = v44 + 4;
    v97 = v29;
    v45 = (v44 + 4);
    ttsize[5].metrics.x_scale = __ft_mem_realloc(memory, 16, 0, v45, 0, &bbox);
    if ( LODWORD(bbox.xMin)
      || (ttsize[5].metrics.y_scale = __ft_mem_realloc(memory, 16, 0, v45, 0, &bbox), LODWORD(bbox.xMin))
      || (ttsize[5].metrics.ascender = __ft_mem_realloc(memory, 16, 0, v45, 0, &bbox), LODWORD(bbox.xMin))
      || (ttsize[5].metrics.descender = __ft_mem_realloc(memory, 1, 0, v45, 0, &bbox), LODWORD(bbox.xMin))
      || (ttsize[5].metrics.height = __ft_mem_realloc(memory, 2, 0, 0, 0, &bbox), LODWORD(bbox.xMin)) )
    {
      _tt_glyphzone_done(&ttsize[5].generic.finalizer);
      v46 = v97;
      p_error[0] = bbox.xMin;
      if ( LODWORD(bbox.xMin) )
        goto LABEL_56;
    }
    else
    {
      v46 = v97;
      *&ttsize[5].metrics.x_ppem = v94;
      p_error[0] = 0;
    }
    *(&ttsize[5].metrics.y_ppem + 1) = v94;
    *&ttsize[3].metrics.height = tt_default_graphics_state;
    v89 = v46->driver->root.library->debug_hooks[0];
    if ( !v89 )
      v89 = _TT_RunIns;
    v46[4].charmaps = v89;
    v90 = ttsize->face;
    v91 = ttsize[5].internal;
    Context = _TT_Load_Context(v91, ttsize->face, ttsize);
    if ( !Context )
    {
      *(v91 + 969) = pedantic;
      *(v91 + 188) = 0;
      *(v91 + 4) = 0;
      *(v91 + 864) = 0;
      *(v91 + 100) = 0;
      *(v91 + 236) = 0;
      *(v91 + 51) = 0;
      *(v91 + 52) = 0;
      *(v91 + 105) = 64;
      *(v91 + 53) = 0u;
      *(v91 + 122) = 0x4000;
      *(v91 + 60) = 0x10000;
      *(v91 + 61) = 0;
      family_name = v90[4].family_name;
      num_glyphs = v90[4].num_glyphs;
      *(v91 + 97) = family_name;
      *(v91 + 98) = num_glyphs;
      *(v91 + 792) = 0u;
      *(v91 + 808) = 0u;
      if ( v90[4].num_glyphs )
      {
        *(v91 + 82) = num_glyphs;
        *(v91 + 80) = family_name;
        *(v91 + 81) = 0;
        *(v91 + 158) = 1;
        Context = (v90[4].charmaps)(v91);
        LODWORD(ttsize[6].face) = Context;
        if ( Context )
          goto LABEL_159;
      }
      else
      {
        LODWORD(ttsize[6].face) = 0;
      }
      Context = 0;
      LODWORD(ttsize[2].metrics.height) = *(v91 + 178);
      LODWORD(ttsize[2].internal) = *(v91 + 182);
      ttsize[3].generic.data = *(v91 + 93);
      *&ttsize[3].generic.finalizer = *(v91 + 776);
      *&ttsize[3].metrics.x_scale = *(v91 + 792);
      *&ttsize[3].metrics.ascender = *(v91 + 808);
    }
LABEL_159:
    p_error[0] = Context;
    driver = v99;
    if ( Context )
      return Context;
LABEL_57:
    Context = ttsize[6].face;
LABEL_58:
    if ( !Context && (HIDWORD(ttsize[6].face) & 0x80000000) != 0 )
    {
      v101 = driver;
      if ( ttsize[4].metrics.max_advance )
      {
        v50 = ttsize->face;
        v51 = 0;
        v52 = 1;
        do
        {
          *(ttsize[4].internal + v51) = __FT_MulFix(*(*&v50[4].num_charmaps + 2 * v51), ttsize[2].face);
          v51 = v52++;
        }
        while ( ttsize[4].metrics.max_advance > v51 );
      }
      v53 = *(&ttsize[5].metrics.y_ppem + 1);
      if ( *(&ttsize[5].metrics.y_ppem + 1) )
      {
        x_scale = ttsize[5].metrics.x_scale;
        y_scale = ttsize[5].metrics.y_scale;
        do
        {
          *x_scale = 0;
          x_scale[1] = 0;
          x_scale += 2;
          *y_scale = 0;
          y_scale[1] = 0;
          y_scale += 2;
          --v53;
        }
        while ( v53 );
      }
      face_low = LOWORD(ttsize[5].face);
      if ( LOWORD(ttsize[5].face) )
      {
        if ( face_low <= 1 )
          face_low = 1;
        __memset(ttsize[5].generic.data, 0, 8 * face_low);
      }
      *&ttsize[3].metrics.height = tt_default_graphics_state;
      driver = v101;
      Context = _tt_size_run_prep(ttsize, pedantic);
      if ( Context )
        return Context;
    }
    goto LABEL_60;
  }
  v18 = HIDWORD(ttsize[6].face);
  if ( v18 < 0 )
    goto LABEL_58;
  if ( Context )
    return Context;
  Context = HIDWORD(ttsize[6].face);
  if ( v18 )
    return Context;
LABEL_60:
  v47 = ttsize[5].internal;
  if ( !v47 )
    return 153;
  if ( LODWORD(driver[2].root.library) == 40 )
  {
    v98 = (v7 & 0x70000) == 0;
    v100 = 0;
    v95 = 1;
  }
  else
  {
    v98 = 0;
    v95 = 0;
    v100 = (v7 & 0xF0000) != 0x20000;
  }
  v47->vertical_lcd_lean = 0;
  Context = _TT_Load_Context(v47, v13, ttsize);
  if ( !Context )
  {
    if ( LODWORD(driver[2].root.library) == 40 )
    {
      if ( v95 == v47->subpixel_hinting_lean )
      {
        v48 = 0;
      }
      else
      {
        v48 = 1;
        v47->subpixel_hinting_lean = v95;
      }
      v57 = v100;
      if ( v98 != v47->grayscale_cleartype )
      {
        v48 = 1;
        v47->grayscale_cleartype = v98;
      }
    }
    else
    {
      v57 = v100;
      v48 = 0;
    }
    if ( v57 == v47->grayscale )
    {
      if ( !v48 )
      {
LABEL_95:
        v60 = v7 | (2 * (v47->GS.instruct_control & 1));
        if ( (v47->GS.instruct_control & 2) != 0 )
          v47->GS = tt_default_graphics_state;
        v14 = v60;
        v47->pedantic_hinting = pedantic;
        glyphIns = v47->glyphIns;
        loader.exec = v47;
        loader.instructions = glyphIns;
        v16 = v102;
LABEL_98:
        v62 = ttslot->internal->loader;
        __FT_GlyphLoader_Rewind(v62);
        loader.stream = v16;
        loader.gloader = v62;
        loader.load_flags = v14;
        loader.face = v13;
        loader.size = ttsize;
        loader.glyph = ttslot;
        loader.composites.head = 0;
        loader.composites.tail = 0;
        ttslot->num_subglyphs = 0;
        ttslot->format = FT_Glyph_Format_::FT_GLYPH_FORMAT_OUTLINE;
        ttslot->outline.flags = 0;
        Context = _load_truetype_glyph(&loader, glyph_index, 0, 0);
        if ( Context )
        {
LABEL_138:
          __FT_List_Finalize(&loader.composites, 0, loader.face->root.memory, 0);
          if ( (v12 & 1) == 0 && ttsize->metrics.y_ppem <= 0x17u )
            ttslot->outline.flags |= 0x100u;
          return Context;
        }
        gloader = loader.gloader;
        if ( ttslot->format == FT_Glyph_Format_::FT_GLYPH_FORMAT_COMPOSITE )
        {
          ttslot->num_subglyphs = loader.gloader->base.num_subglyphs;
          ttslot->subglyphs = gloader->base.subglyphs;
          if ( (v12 & 2) != 0 )
            goto LABEL_110;
        }
        else
        {
          v64 = *&loader.gloader->base.outline.n_contours;
          v65 = *&loader.gloader->base.outline.tags;
          *&ttslot->outline.flags = *&loader.gloader->base.outline.flags;
          *&ttslot->outline.n_contours = v64;
          *&ttslot->outline.tags = v65;
          ttslot->outline.flags &= ~0x200u;
          if ( loader.pp1.x )
            __FT_Outline_Translate(&ttslot->outline, -loader.pp1.x, 0);
          if ( (v12 & 2) != 0 )
          {
LABEL_110:
            v67 = loader.face;
            size = loader.size;
            glyph = loader.glyph;
            v70 = loader.face->root.driver;
            if ( (loader.load_flags & 1) != 0 )
              v71 = 0x10000;
            else
              v71 = loader.size->root.metrics.y_scale;
            *pedantica = v71;
            if ( loader.glyph->format == FT_Glyph_Format_::FT_GLYPH_FORMAT_COMPOSITE )
              bbox = loader.bbox;
            else
              __FT_Outline_Get_CBox(&loader.glyph->outline, &bbox);
            glyph->linearHoriAdvance = loader.linear;
            xMin = bbox.xMin;
            yMax = bbox.yMax;
            glyph->metrics.horiBearingX = bbox.xMin;
            glyph->metrics.horiBearingY = yMax;
            glyph->metrics.horiAdvance = loader.pp2.x - loader.pp1.x;
            if ( (LODWORD(v70[2].root.library) != 40 || !loader.exec || !loader.exec->backwards_compatibility)
              && !v67->postscript.isFixedPitch
              && (loader.load_flags & 0x200002) == 0 )
            {
              hdmx_record_count = v67->hdmx_record_count;
              if ( hdmx_record_count )
              {
                hdmx_record_size = v67->hdmx_record_size;
                hdmx_record_sizes = v67->hdmx_record_sizes;
                v88 = &v67->hdmx_table[glyph_index + 10];
                while ( *hdmx_record_sizes != size->root.metrics.x_ppem )
                {
                  v88 += hdmx_record_size;
                  --hdmx_record_count;
                  ++hdmx_record_sizes;
                  if ( !hdmx_record_count )
                    goto LABEL_121;
                }
                if ( hdmx_record_size > glyph_index + 2 )
                  glyph->metrics.horiAdvance = *v88 << 6;
              }
            }
LABEL_121:
            glyph->metrics.width = bbox.xMax - xMin;
            v74 = yMax - bbox.yMin;
            glyph->metrics.height = yMax - bbox.yMin;
            if ( v67->vertical_info && v67->vertical.number_Of_VMetrics )
            {
              v75 = __FT_DivFix(loader.pp3.y - yMax, *pedantica);
              if ( loader.pp3.y <= loader.pp4.y )
                v76 = 0;
              else
                v76 = __FT_DivFix(loader.pp3.y - loader.pp4.y, *pedantica);
            }
            else
            {
              v77 = __FT_DivFix(v74, *pedantica);
              v78 = 410;
              v79 = 690;
              if ( v67->os2.version == 0xFFFF )
                v79 = 408;
              else
                v78 = 692;
              v76 = *(&v67->root.num_faces + v79) - *(&v67->root.num_faces + v78);
              v75 = (v76 - v77) / 2;
            }
            incremental_interface = v67->root.internal->incremental_interface;
            if ( incremental_interface )
            {
              get_glyph_metrics = incremental_interface->funcs->get_glyph_metrics;
              if ( get_glyph_metrics )
              {
                *p_error = 0;
                v107 = v75;
                v108 = v76;
                v82 = get_glyph_metrics(incremental_interface->object, glyph_index, 1, p_error);
                if ( v82 )
                {
                  Context = v82;
                  goto LABEL_138;
                }
                v75 = v107;
                v76 = v108;
              }
            }
            glyph->linearVertAdvance = v76;
            if ( (loader.load_flags & 1) == 0 )
            {
              v75 = __FT_MulFix(v75, *pedantica);
              v76 = __FT_MulFix(v76, *pedantica);
            }
            horiAdvance = glyph->metrics.horiAdvance;
            horiBearingX = glyph->metrics.horiBearingX;
            Context = 0;
            glyph->metrics.vertAdvance = v76;
            glyph->metrics.vertBearingX = horiBearingX - horiAdvance / 2;
            glyph->metrics.vertBearingY = v75;
            goto LABEL_138;
          }
        }
        if ( loader.exec->GS.scan_control )
        {
          switch ( loader.exec->GS.scan_type )
          {
            case 0:
              v66 = ttslot->outline.flags | 0x20;
              goto LABEL_109;
            case 1:
              goto LABEL_110;
            case 4:
              v66 = ttslot->outline.flags | 0x30;
              goto LABEL_109;
            case 5:
              v66 = ttslot->outline.flags | 0x10;
              goto LABEL_109;
            default:
              goto LABEL_108;
          }
        }
        else
        {
LABEL_108:
          v66 = ttslot->outline.flags | 8;
LABEL_109:
          ttslot->outline.flags = v66;
        }
        goto LABEL_110;
      }
    }
    else
    {
      v47->grayscale = v57;
    }
    if ( ttsize[4].metrics.max_advance )
    {
      v58 = 0;
      v59 = 1;
      do
      {
        *(ttsize[4].internal + v58) = __FT_MulFix(v13->cvt[v58], ttsize[2].face);
        v58 = v59++;
      }
      while ( ttsize[4].metrics.max_advance > v58 );
    }
    Context = _tt_size_run_prep(ttsize, pedantic);
    if ( !Context )
      goto LABEL_95;
  }
  return Context;
}
