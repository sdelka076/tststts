//
// Group: T1_Face_Init
// Total functions: 1
//

//----- (0000000000ABD568) ----------------------------------------------------
FT_Error __fastcall _T1_Face_Init(
        FT_Stream stream,
        FT_Face t1face,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Driver driver; // x0
  FT_Pointer service; // x0
  FT_Driver v9; // x8
  FT_Pointer v10; // x20
  FT_String *Module_Interface; // x0
  FT_String *v12; // x21
  const void *v13; // x0
  FT_String *family_name; // x28
  FT_MemoryRec_ *v15; // x23
  FT_Stream v16; // x24
  FT_Error v17; // w0
  FT_Error pointer; // w8
  FT_UShort UShort; // w0
  const FT_CMap_ClassRec_ *v20; // x0
  void (*done)(T1_Builder); // x25
  void (*init)(T1_Builder, FT_Face, FT_Size, FT_GlyphSlot, FT_Bool); // x2
  FT_StreamRec_ *hints_globals; // x24
  FT_Outline *base; // x23
  FT_UShort v25; // w0
  FT_Error v26; // w8
  FT_UShort v27; // w26
  FT_Long v28; // x0
  FT_Error v29; // w0
  FT_UShort v30; // w26
  FT_ULong ULongLE; // x0
  void (*v32)(T1_Builder, FT_Face, FT_Size, FT_GlyphSlot, FT_Bool); // x0
  FT_Memory v33; // x8
  void (*v34)(T1_Builder); // x9
  char *v35; // x10
  void (*v36)(T1_Builder, FT_Face, FT_Size, FT_GlyphSlot, FT_Bool); // x25
  char *v37; // x11
  FT_Error (*v38)(T1_Builder, FT_Int); // x0
  FT_UShort v39; // w0
  FT_Error v40; // w8
  FT_Outline *v41; // x23
  FT_Outline *v42; // x23
  FT_Long face_flags; // x9
  int style_name_low; // w10
  __int64 v45; // x8
  FT_Pos v46; // x22
  FT_String *style_flags; // x8
  FT_String *v48; // x9
  unsigned __int8 v49; // w11
  FT_String *num_glyphs; // x10
  int v51; // w12
  FT_String *v52; // x8
  const char *v53; // x23
  FT_Long v54; // x24
  int units_per_EM; // w10
  FT_Pos v56; // x14
  __int64 v57; // x8
  FT_Long v58; // x11
  FT_Long v59; // x9
  int v60; // w8
  FT_String *v61; // x24
  unsigned __int64 v62; // x11
  FT_Fixed x; // x22
  signed int v64; // w23
  FT_Incremental_InterfaceRec *incremental_interface; // x8
  const FT_CMap_ClassRec_ **v67; // x20
  const FT_CMap_ClassRec_ **v68; // x21
  _DWORD *xMin; // x8
  int v70; // w9
  __int64 v71; // x9
  _BYTE *v72; // x8
  FT_UShort v73; // w23
  FT_ULong v74; // x0
  FT_ULong v75; // x25
  FT_UShort v76; // w0
  FT_GlyphSlot glyph; // x25
  size_t v78; // x23
  void *v79; // x0
  _BOOL4 v80; // w8
  FT_Long xMax_low; // x3
  FT_ULong v82; // x8
  __int64 v83; // x23
  const char *v84; // x24
  FT_GlyphSlot v85; // x26
  __int64 v86; // x28
  const char *v87; // x25
  int v88; // w8
  int v89; // w8
  void (*v90)(T1_Builder, FT_Face, FT_Size, FT_GlyphSlot, FT_Bool); // x9
  int v91; // w10
  void (*v92)(T1_Builder, FT_Face, FT_Size, FT_GlyphSlot, FT_Bool); // x1
  FT_MemoryRec_ *v93; // x26
  FT_Error (*v94)(T1_Builder, FT_Int); // x0
  int user_low; // w9
  unsigned int v96; // w9
  int v97; // w9
  unsigned int v98; // w9
  int v99; // w9
  unsigned int v100; // w9
  int v101; // w8
  unsigned int v102; // w8
  __int64 v104; // [xsp+10h] [xbp-C30h]
  FT_MemoryRec_ *memory; // [xsp+18h] [xbp-C28h]
  FT_MemoryRec_ *memorya; // [xsp+18h] [xbp-C28h]
  FT_Memory memoryb; // [xsp+18h] [xbp-C28h]
  FT_ULong pos; // [xsp+20h] [xbp-C20h]
  FT_Memory posa; // [xsp+20h] [xbp-C20h]
  FT_ULong posb; // [xsp+20h] [xbp-C20h]
  void (*posc)(T1_Builder, FT_Pos, FT_Pos, FT_Byte); // [xsp+20h] [xbp-C20h]
  FT_Error v112; // [xsp+28h] [xbp-C18h] BYREF
  FT_Error p_error; // [xsp+2Ch] [xbp-C14h] BYREF
  FT_Data v114; // [xsp+30h] [xbp-C10h] BYREF
  T1_DecoderRec_ loader; // [xsp+40h] [xbp-C00h] BYREF
  __int64 v116; // [xsp+BE0h] [xbp-60h]

  v116 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  driver = t1face->driver;
  t1face->num_faces = 1;
  service = __ft_module_get_service(&driver->root, "postscript-cmaps", 1u);
  v9 = t1face->driver;
  t1face[3].num_glyphs = service;
  v10 = service;
  Module_Interface = __FT_Get_Module_Interface(v9->root.library, "psaux");
  t1face[3].family_name = Module_Interface;
  if ( !Module_Interface )
  {
    LODWORD(v20) = 11;
    return v20;
  }
  v12 = Module_Interface;
  v13 = __FT_Get_Module_Interface(t1face->driver->root.library, "pshinter");
  family_name = t1face[3].family_name;
  *&t1face[3].units_per_EM = v13;
  __memset(&loader, 0, 0x2C8u);
  t1face[3].bbox.yMin = -1;
  LODWORD(t1face[3].bbox.xMax) = 0;
  HIDWORD(t1face[1].available_sizes) = 4;
  t1face[2].face_index = 3932;
  t1face[1].memory = 0x100000007LL;
  t1face[1].driver = &loc_27A000;
  v15 = t1face->memory;
  v16 = t1face->stream;
  (**(family_name + 1))(&loader, 0, 0, v15);
  loader.builder.hints_globals = v16;
  memset(&loader.builder.funcs, 0, 35);
  v17 = _check_type1_format(v16, "%!PS-AdobeFont", 0xEu);
  p_error = v17;
  if ( v17 )
  {
    pointer = v17;
    if ( v17 != 2 )
      goto LABEL_8;
    pointer = _check_type1_format(v16, "%!FontType", 0xAu);
    p_error = pointer;
    if ( pointer )
      goto LABEL_8;
  }
  pointer = __FT_Stream_Seek(v16, 0);
  p_error = pointer;
  if ( pointer )
    goto LABEL_8;
  UShort = __FT_Stream_ReadUShort(v16, &v114);
  pointer = v114.pointer;
  if ( LODWORD(v114.pointer) )
    goto LABEL_7;
  v30 = UShort;
  if ( (UShort + 0x7FFF) >= 2u )
  {
    p_error = 0;
    goto LABEL_29;
  }
  ULongLE = __FT_Stream_ReadULongLE(v16, &v114);
  pointer = v114.pointer;
  if ( !LODWORD(v114.pointer) )
  {
    p_error = 0;
    if ( v30 == 32769 )
    {
      done = ULongLE;
      LOBYTE(loader.builder.funcs.add_point1) = 1;
      if ( !v16->read )
      {
LABEL_26:
        loader.builder.funcs.init = &v16->base[v16->pos];
        loader.builder.funcs.done = done;
        BYTE1(loader.builder.funcs.add_point1) = 1;
        pointer = __FT_Stream_Skip(v16, done);
        p_error = pointer;
        if ( pointer )
          goto LABEL_8;
        done = loader.builder.funcs.done;
LABEL_34:
        init = loader.builder.funcs.init;
        v112 = 0;
        loader.builder.memory = loader.builder.funcs.init;
        loader.builder.face = loader.builder.funcs.init;
        loader.builder.glyph = (loader.builder.funcs.init + done);
        goto LABEL_13;
      }
LABEL_31:
      v32 = __ft_mem_alloc(v15, done, &p_error);
      pointer = p_error;
      loader.builder.funcs.init = v32;
      if ( p_error )
        goto LABEL_8;
      pointer = __FT_Stream_Read(v16, v32, done);
      p_error = pointer;
      if ( pointer )
        goto LABEL_8;
      loader.builder.funcs.done = done;
      goto LABEL_34;
    }
LABEL_29:
    pointer = __FT_Stream_Seek(v16, 0);
    p_error = pointer;
    if ( pointer )
      goto LABEL_8;
    done = v16->size;
    if ( !v16->read )
      goto LABEL_26;
    goto LABEL_31;
  }
LABEL_7:
  p_error = pointer;
LABEL_8:
  if ( BYTE1(loader.builder.funcs.add_point1) )
  {
    v112 = pointer;
    goto LABEL_67;
  }
  __ft_mem_free(v15, loader.builder.funcs.init);
  loader.builder.funcs.init = 0;
  v112 = p_error;
  if ( p_error )
    goto LABEL_67;
  done = loader.builder.funcs.done;
  init = 0;
LABEL_13:
  v112 = _parse_dict(t1face, &loader, init, done);
  if ( v112 )
    goto LABEL_67;
  hints_globals = loader.builder.hints_globals;
  base = loader.builder.base;
  p_error = 0;
  if ( LOBYTE(loader.builder.funcs.add_point1) )
  {
    memory = loader.builder.base;
    pos = __FT_Stream_Pos(loader.builder.hints_globals);
    loader.builder.funcs.add_point = 0;
    while ( 1 )
    {
      v25 = __FT_Stream_ReadUShort(hints_globals, &v114);
      v26 = v114.pointer;
      if ( LODWORD(v114.pointer) )
        break;
      v27 = v25;
      if ( (v25 + 0x7FFF) >= 2u )
      {
        p_error = 0;
LABEL_57:
        if ( !loader.builder.funcs.add_point )
          goto LABEL_64;
        v26 = __FT_Stream_Seek(hints_globals, pos);
        p_error = v26;
        if ( !v26 )
        {
          v38 = __ft_mem_alloc(memory, loader.builder.funcs.add_point, &p_error);
          v26 = p_error;
          loader.builder.funcs.check_points = v38;
          if ( !p_error )
          {
            loader.builder.funcs.add_point = 0;
            v39 = __FT_Stream_ReadUShort(hints_globals, &v114);
            v40 = v114.pointer;
            if ( !LODWORD(v114.pointer) )
            {
              v73 = v39;
              while ( (v73 + 0x7FFF) <= 1u )
              {
                v74 = __FT_Stream_ReadULongLE(hints_globals, &v114);
                v40 = v114.pointer;
                if ( LODWORD(v114.pointer) )
                  goto LABEL_61;
                p_error = 0;
                if ( v73 != 32770 )
                  goto LABEL_62;
                v75 = v74;
                v29 = __FT_Stream_Read(
                        hints_globals,
                        loader.builder.funcs.check_points + loader.builder.funcs.add_point,
                        v74);
                p_error = v29;
                if ( v29 )
                  goto LABEL_21;
                loader.builder.funcs.add_point = (loader.builder.funcs.add_point + v75);
                v76 = __FT_Stream_ReadUShort(hints_globals, &v114);
                v40 = v114.pointer;
                v73 = v76;
                if ( LODWORD(v114.pointer) )
                  goto LABEL_61;
              }
              v40 = 0;
            }
LABEL_61:
            p_error = v40;
LABEL_62:
            p_error = 0;
            goto LABEL_63;
          }
        }
        goto LABEL_66;
      }
      v28 = __FT_Stream_ReadULongLE(hints_globals, &v114);
      v26 = v114.pointer;
      if ( LODWORD(v114.pointer) )
        break;
      p_error = 0;
      if ( v27 != 32770 )
        goto LABEL_57;
      loader.builder.funcs.add_point = (loader.builder.funcs.add_point + v28);
      v29 = __FT_Stream_Skip(hints_globals, v28);
      p_error = v29;
      if ( v29 )
      {
LABEL_21:
        v112 = v29;
        goto LABEL_67;
      }
    }
LABEL_65:
    p_error = v26;
    goto LABEL_66;
  }
  v33 = loader.builder.funcs.init;
  v34 = loader.builder.funcs.done;
  v35 = loader.builder.funcs.init + loader.builder.funcs.done;
  v36 = loader.builder.funcs.init;
  while ( 2 )
  {
    v36 = (v36 + 10);
    while ( *(v36 - 10) != 101
         || v36 - 1 >= v35
         || *(v36 - 9) != 101
         || *(v36 - 8) != 120
         || *(v36 - 7) != 101
         || *(v36 - 6) != 99 )
    {
      v37 = v36 - 9;
      v36 = (v36 + 1);
      if ( v37 >= v35 )
        goto LABEL_64;
    }
    loader.builder.glyph = v36;
    loader.builder.memory = v33;
    if ( v36 <= v33 )
    {
LABEL_54:
      v35 = v34 + v33;
      if ( v36 < v34 + v33 )
        continue;
      goto LABEL_64;
    }
    break;
  }
  while ( &v33->user + 5 >= v36
       || LOBYTE(v33->user) != 101
       || BYTE1(v33->user) != 101
       || BYTE2(v33->user) != 120
       || BYTE3(v33->user) != 101
       || BYTE4(v33->user) != 99 )
  {
    (loader.builder.left_bearing.x)(&loader);
    if ( !LODWORD(loader.builder.loader) )
    {
      (loader.builder.pos_y)(&loader);
      v33 = loader.builder.memory;
      if ( loader.builder.memory < v36 )
        continue;
    }
    v33 = loader.builder.funcs.init;
    v34 = loader.builder.funcs.done;
    goto LABEL_54;
  }
  memorya = base;
  loader.builder.glyph = (loader.builder.funcs.init + loader.builder.funcs.done);
  (loader.builder.left_bearing.x)(&loader);
  glyph = loader.builder.glyph;
  posa = loader.builder.memory;
  v78 = loader.builder.glyph - loader.builder.memory;
  v79 = __memchr(loader.builder.memory, 10, loader.builder.glyph - loader.builder.memory);
  if ( v79 )
    v80 = v79 > __memchr(posa, 13, v78);
  else
    v80 = 1;
  v90 = posa;
  if ( posa >= glyph )
    goto LABEL_64;
  while ( 1 )
  {
    v91 = *v90;
    if ( v91 != 9 && v91 != 32 && v91 != 10 && (!v80 || v91 != 13) )
      break;
    v90 = (v90 + 1);
    if ( glyph == v90 )
      goto LABEL_64;
  }
  v92 = loader.builder.funcs.init;
  v93 = v90;
  posc = (loader.builder.funcs.done + loader.builder.funcs.init - v90);
  if ( BYTE1(loader.builder.funcs.add_point1) )
  {
    v94 = __ft_mem_alloc(memorya, posc + 1, &p_error);
    v26 = p_error;
    loader.builder.funcs.check_points = v94;
    if ( p_error )
    {
LABEL_66:
      v112 = v26;
      goto LABEL_67;
    }
    v92 = v94;
    loader.builder.funcs.add_point = posc;
  }
  else
  {
    *(&loader.builder.funcs.add_point1 + 1) = 256;
    loader.builder.funcs.check_points = loader.builder.funcs.init;
    loader.builder.funcs.add_point = (loader.builder.funcs.done + loader.builder.funcs.init - v90);
    loader.builder.funcs.init = 0;
    loader.builder.funcs.done = 0;
  }
  if ( &v93->user + 3 >= glyph )
    goto LABEL_224;
  user_low = LOBYTE(v93->user);
  if ( (user_low - 48) >= 0xA )
  {
    v96 = user_low - 65;
    if ( v96 > 0x25 || ((1LL << v96) & 0x3F0000003FLL) == 0 )
      goto LABEL_224;
  }
  if ( ((v97 = BYTE1(v93->user), (v97 - 48) < 0xA)
     || (v98 = v97 - 65, v98 <= 0x25) && ((1LL << v98) & 0x3F0000003FLL) != 0)
    && ((v99 = BYTE2(v93->user), (v99 - 48) < 0xA)
     || (v100 = v99 - 65, v100 <= 0x25) && ((1LL << v100) & 0x3F0000003FLL) != 0)
    && ((v101 = BYTE3(v93->user), (v101 - 48) < 0xA)
     || (v102 = v101 - 65, v102 <= 0x25) && ((1LL << v102) & 0x3F0000003FLL) != 0) )
  {
    loader.builder.memory = v93;
    (*(*(family_name + 1) + 48LL))(&loader, v92, posc, &v114, 0);
    loader.builder.funcs.add_point = v114.pointer;
    *(loader.builder.funcs.check_points + v114.pointer) = 0;
  }
  else
  {
LABEL_224:
    __memmove(v92, v93, posc);
  }
LABEL_63:
  (*(family_name + 4))(loader.builder.funcs.check_points, loader.builder.funcs.add_point, 55665);
  if ( loader.builder.funcs.add_point <= (&PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646 + 3) )
  {
LABEL_64:
    v26 = 3;
    goto LABEL_65;
  }
  *loader.builder.funcs.check_points = 32;
  *(loader.builder.funcs.check_points + 1) = 32;
  *(loader.builder.funcs.check_points + 2) = 32;
  *(loader.builder.funcs.check_points + 3) = 32;
  loader.builder.memory = loader.builder.funcs.check_points;
  loader.builder.face = loader.builder.funcs.check_points;
  loader.builder.glyph = (loader.builder.funcs.check_points + loader.builder.funcs.add_point);
  v112 = p_error;
  if ( !p_error )
  {
    v112 = _parse_dict(t1face, &loader, loader.builder.funcs.check_points, loader.builder.funcs.add_point);
    if ( !v112 )
    {
      xMin = t1face[3].bbox.xMin;
      LOBYTE(t1face[1].num_charmaps) &= ~1u;
      if ( xMin )
      {
        v70 = xMin[190];
        if ( v70 && v70 != xMin[1] )
          xMin[190] = 0;
        if ( !*xMin || (LODWORD(v71) = xMin[1], !v71) )
        {
          _T1_Done_Blend(t1face);
          xMin = t1face[3].bbox.xMin;
          if ( !xMin )
            goto LABEL_174;
          LODWORD(v71) = xMin[1];
          if ( !v71 )
            goto LABEL_171;
        }
        v71 = v71;
        v72 = xMin + 42;
        while ( *v72 )
        {
          --v71;
          v72 += 24;
          if ( !v71 )
            goto LABEL_171;
        }
        _T1_Done_Blend(t1face);
        if ( t1face[3].bbox.xMin )
        {
LABEL_171:
          xMax_low = LODWORD(t1face[3].bbox.xMax);
          if ( xMax_low )
          {
            t1face[3].bbox.yMax = __ft_mem_realloc(t1face->memory, 8, 0, xMax_low, 0, &v112);
            if ( v112 )
            {
              LODWORD(t1face[3].bbox.xMax) = 0;
              goto LABEL_67;
            }
          }
          goto LABEL_175;
        }
      }
LABEL_174:
      LODWORD(t1face[3].bbox.xMax) = 0;
LABEL_175:
      v82 = LODWORD(loader.stack[10]);
      *&t1face[2].max_advance_width = loader.stack[10];
      posb = v82;
      if ( loader.stack[51] )
      {
        LODWORD(t1face[2].bbox.yMin) = loader.stack[47];
        t1face[2].generic.data = loader.stack[48];
        *&t1face[2].bbox.xMax = *&loader.stack[53];
        *&t1face[2].units_per_EM = loader.stack[60];
        loader.stack[51] = 0;
        loader.stack[60] = 0;
      }
      if ( !t1face->internal->incremental_interface && !loader.stack[26] )
        v112 = 3;
      loader.stack[26] = 0;
      t1face[2].generic.finalizer = loader.stack[23];
      *&t1face[2].size = *&loader.stack[28];
      t1face[2].bbox.xMin = loader.stack[11];
      t1face[2].glyph = loader.stack[16];
      loader.stack[16] = 0;
      loader.stack[11] = 0;
      if ( LODWORD(t1face[2].style_name) == 1 )
      {
        memoryb = SLODWORD(loader.stack[2]);
        if ( SLODWORD(loader.stack[2]) < 1 )
        {
          v104 = 0;
        }
        else
        {
          v83 = 0;
          v104 = 0;
          do
          {
            *(*&t1face[2].num_charmaps + 2 * v83) = 0;
            t1face[2].charmaps[v83] = ".notdef";
            if ( posb >= 1 )
            {
              v84 = *(loader.stack[3] + 8 * v83);
              if ( v84 )
              {
                v85 = t1face[2].glyph;
                v86 = 0;
                while ( 1 )
                {
                  v87 = *(&v85->library + v86);
                  if ( !__strcmp(v84, v87) )
                    break;
                  if ( posb == ++v86 )
                    goto LABEL_183;
                }
                *(*&t1face[2].num_charmaps + 2 * v83) = v86;
                t1face[2].charmaps[v83] = v87;
                if ( __strcmp(".notdef", v87) )
                {
                  v88 = v104;
                  if ( v83 < v104 )
                    v88 = v83;
                  LODWORD(v104) = v88;
                  v89 = HIDWORD(v104);
                  if ( v83 >= SHIDWORD(v104) )
                    v89 = v83 + 1;
                  HIDWORD(v104) = v89;
                }
              }
            }
LABEL_183:
            ++v83;
          }
          while ( v83 != memoryb );
        }
        *(&t1face[2].num_fixed_sizes + 1) = v104;
        t1face[2].num_fixed_sizes = loader.builder.funcs.add_contour;
      }
    }
  }
LABEL_67:
  v41 = loader.builder.base;
  if ( loader.stack[9] )
    (loader.stack[9])(&loader.builder.funcs.start_point);
  if ( loader.stack[34] )
    (loader.stack[34])(&loader.stack[23]);
  if ( loader.stack[22] )
    (loader.stack[22])(&loader.stack[11]);
  if ( loader.stack[46] )
    (loader.stack[46])(&loader.stack[35]);
  if ( loader.stack[59] )
    (loader.stack[59])(&loader.stack[48]);
  __ft_hash_str_free(loader.stack[60], v41);
  __ft_mem_free(v41, loader.stack[60]);
  v42 = loader.builder.base;
  loader.stack[60] = 0;
  __ft_mem_free(loader.builder.base, loader.builder.funcs.check_points);
  loader.builder.funcs.check_points = 0;
  if ( !BYTE1(loader.builder.funcs.add_point1) )
  {
    __ft_mem_free(v42, loader.builder.funcs.init);
    loader.builder.funcs.init = 0;
  }
  (loader.builder.pos_x)(&loader);
  LODWORD(v20) = v112;
  if ( face_index < 0 || v112 )
    return v20;
  if ( face_index )
  {
    LODWORD(v20) = 6;
    return v20;
  }
  face_flags = t1face->face_flags;
  style_name_low = LOBYTE(t1face[1].style_name);
  t1face->num_glyphs = *&t1face[2].max_advance_width;
  v45 = face_flags | 0xA11;
  t1face->face_index = 0;
  t1face->face_flags = face_flags | 0xA11;
  if ( style_name_low )
  {
    v45 = face_flags | 0xA15;
    t1face->face_flags = face_flags | 0xA15;
  }
  v46 = t1face[3].bbox.xMin;
  if ( v46 )
    t1face->face_flags = v45 | 0x100;
  style_flags = t1face[1].style_flags;
  t1face->family_name = style_flags;
  t1face->style_name = 0;
  if ( !style_flags )
  {
    v52 = t1face[2].family_name;
    if ( v52 )
      t1face->family_name = v52;
LABEL_102:
    if ( t1face[1].num_glyphs )
      num_glyphs = t1face[1].num_glyphs;
    else
      num_glyphs = "Regular";
    goto LABEL_105;
  }
  v48 = t1face[1].face_flags;
  if ( !v48 )
    goto LABEL_102;
  v49 = *v48;
  if ( !*v48 )
  {
    num_glyphs = "Regular";
LABEL_105:
    t1face->style_name = num_glyphs;
    goto LABEL_106;
  }
  num_glyphs = "Regular";
  while ( 1 )
  {
    while ( 1 )
    {
      v51 = *style_flags;
      if ( v51 != v49 )
        break;
      ++style_flags;
LABEL_92:
      v49 = *++v48;
      if ( !*v48 )
        goto LABEL_105;
    }
    if ( v49 == 45 || v49 == 32 )
      goto LABEL_92;
    if ( v51 != 32 && v51 != 45 )
      break;
    ++style_flags;
    v49 = *v48;
    if ( !*v48 )
      goto LABEL_105;
  }
  if ( *style_flags )
    goto LABEL_102;
  t1face->style_name = v48;
  if ( !v48 )
    goto LABEL_102;
LABEL_106:
  v53 = t1face[1].num_glyphs;
  v54 = t1face[1].family_name != 0;
  t1face->style_flags = v54;
  if ( v53 && (!__strcmp(v53, "Bold") || !__strcmp(v53, "Black")) )
    t1face->style_flags = v54 | 2;
  units_per_EM = t1face->units_per_EM;
  v56 = t1face[2].extensions >> 16;
  v57 = t1face[2].internal >> 16;
  v58 = t1face[3].num_faces + 0xFFFF;
  v59 = t1face[3].face_index + 0xFFFF;
  t1face->num_fixed_sizes = 0;
  t1face->available_sizes = 0;
  t1face->bbox.xMin = v56;
  t1face->bbox.yMin = v57;
  t1face->bbox.xMax = v58 >> 16;
  t1face->bbox.yMax = v59 >> 16;
  if ( !units_per_EM )
  {
    units_per_EM = 1000;
    t1face->units_per_EM = 1000;
  }
  t1face->ascender = WORD1(v59);
  t1face->descender = v57;
  v60 = (v59 >> 16) - v57;
  v61 = t1face[3].family_name;
  v62 = v58 >> 16;
  if ( v60 <= (12 * units_per_EM / 0xAu) )
    LOWORD(v60) = 12 * units_per_EM / 0xAu;
  t1face->max_advance_width = v62;
  t1face->height = v60;
  if ( !(**(v61 + 3))(&loader, t1face, 0, 0, t1face[2].glyph, v46, 0, 0, _T1_Parse_Glyph) )
  {
    loader.builder.load_points = 0;
    loader.builder.metrics_only = 1;
    loader.num_subrs = t1face[2].bbox.yMin;
    *&loader.subrs = *&t1face[2].bbox.xMax;
    loader.subrs_hash = *&t1face[2].units_per_EM;
    loader.buildchar = t1face[3].bbox.yMax;
    loader.len_buildchar = t1face[3].bbox.xMax;
    if ( *&t1face[2].max_advance_width < 1 )
    {
      x = 0;
    }
    else
    {
      x = 0;
      v64 = 0;
      do
      {
        if ( !_T1_Parse_Glyph_And_Get_Char_String(&loader, v64, &v114) )
        {
          incremental_interface = loader.builder.face->internal->incremental_interface;
          if ( incremental_interface )
            incremental_interface->funcs->free_glyph_data(incremental_interface->object, &v114);
        }
        if ( loader.builder.advance.x > x || v64++ == 0 )
          x = loader.builder.advance.x;
      }
      while ( v64 < *&t1face[2].max_advance_width );
    }
    (*(*(v61 + 3) + 8LL))(&loader);
    t1face->max_advance_width = __FT_RoundFix(x) >> 16;
  }
  t1face->max_advance_height = t1face->height;
  *&t1face->underline_position = *(&t1face[1].style_name + 2);
  if ( v10 )
  {
    v67 = *(v12 + 5);
    loader.builder.memory = t1face;
    loader.builder.face = 0x10003756E6963LL;
    v68 = v67 + 3;
    LODWORD(v20) = __FT_CMap_New(v67[3], 0, &loader, 0);
    if ( !v20 || v20 == 163 )
    {
      WORD2(loader.builder.face) = 7;
      switch ( LODWORD(t1face[2].style_name) )
      {
        case 1:
          LODWORD(loader.builder.face) = 1094992451;
          HIWORD(loader.builder.face) = 2;
          v20 = v67[2];
          if ( !v20 )
            return v20;
          goto LABEL_139;
        case 2:
          LODWORD(loader.builder.face) = 1094995778;
          HIWORD(loader.builder.face) = 0;
          v20 = *v67;
          if ( !*v67 )
            return v20;
          goto LABEL_139;
        case 3:
          LODWORD(loader.builder.face) = 1818326065;
          HIWORD(loader.builder.face) = 3;
          v20 = *v68;
          if ( *v68 )
            goto LABEL_139;
          return v20;
        case 4:
          HIWORD(loader.builder.face) = 1;
          LODWORD(loader.builder.face) = 1094992453;
          v20 = v67[1];
          if ( !v20 )
            return v20;
LABEL_139:
          LODWORD(v20) = __FT_CMap_New(v20, 0, &loader, 0);
          break;
        default:
          goto LABEL_135;
      }
    }
  }
  else
  {
LABEL_135:
    LODWORD(v20) = 0;
  }
  return v20;
}
// 0: using guessed type __int64 (__fastcall *PROT_INLINED_INFO__Z20g_createGameInstancePii____BLOCK17646)(_QWORD, _QWORD, _QWORD);
