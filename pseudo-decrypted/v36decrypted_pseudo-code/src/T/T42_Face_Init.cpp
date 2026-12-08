//
// Group: T42_Face_Init
// Total functions: 1
//

//----- (0000000000AC2C44) ----------------------------------------------------
FT_Error __fastcall _T42_Face_Init(
        FT_Stream stream,
        FT_Face t42face,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Driver driver; // x0
  FT_Pointer service; // x0
  FT_Driver v11; // x8
  FT_Pointer v12; // x27
  FT_String *Module_Interface; // x0
  FT_MemoryRec_ *memory; // x25
  FT_String *v15; // x21
  void (__fastcall *v16)(__int64 *); // x8
  const FT_CMap_ClassRec_ *v17; // x0
  FT_Stream v18; // x26
  FT_Error v19; // w28
  FT_Long face_flags; // x8
  int style_name_low; // w10
  __int64 v22; // x9
  FT_String *style_flags; // x8
  FT_String *v24; // x9
  unsigned __int8 v25; // w10
  int v26; // w11
  FT_String *family_name; // x8
  FT_Bitmap_Size *available_sizes; // x8
  FT_String *v29; // x10
  __int128 v30; // q1
  int v31; // w11
  FT_Long v32; // x9
  FT_ULong size; // x27
  const FT_Byte *v34; // x8
  unsigned __int64 v35; // x20
  const char *v36; // x0
  FT_Parameter *v37; // x22
  FT_Error pathname; // w8
  int v39; // w8
  __int64 v40; // x25
  const char *v41; // x0
  unsigned __int8 *v42; // x28
  size_t v43; // x25
  __int64 v44; // x24
  const T1_FieldRec *v45; // x27
  const char *ident; // x26
  FT_Error v47; // w0
  T1_FieldType type; // w8
  T1_FieldLocation location; // w9
  FT_Face v50; // x9
  __int64 v51; // x20
  __int64 v52; // x10
  __int64 v53; // x25
  const FT_CMap_ClassRec_ **v54; // x20
  const FT_CMap_ClassRec_ **v55; // x21
  FT_Byte *v56; // x0
  const char *v57; // x26
  FT_GlyphSlot glyph; // x28
  FT_Parameter *v59; // x22
  __int64 v60; // x24
  const char *v61; // x27
  FT_Int v62; // w8
  int v63; // w8
  FT_Long v64; // x1
  FT_Int v66; // [xsp+0h] [xbp-2F0h]
  int v67; // [xsp+8h] [xbp-2E8h]
  __int64 v68; // [xsp+10h] [xbp-2E0h]
  FT_Pointer v69; // [xsp+20h] [xbp-2D0h]
  FT_Int v70; // [xsp+2Ch] [xbp-2C4h]
  FT_Int v71; // [xsp+30h] [xbp-2C0h]
  FT_Error p_error; // [xsp+34h] [xbp-2BCh] BYREF
  FT_Open_Args args; // [xsp+38h] [xbp-2B8h] BYREF
  void (__fastcall *v74)(FT_Open_Args *); // [xsp+78h] [xbp-278h]
  void (__fastcall *v75)(FT_Open_Args *, FT_Error *); // [xsp+A8h] [xbp-248h]
  __int64 (__fastcall *v76)(FT_Open_Args *, const T1_FieldRec *, FT_Error *, _QWORD, _QWORD); // [xsp+B8h] [xbp-238h]
  __int64 (__fastcall *v77)(FT_Open_Args *, const T1_FieldRec *, FT_Error *, _QWORD, _QWORD); // [xsp+C0h] [xbp-230h]
  FT_Stream v78; // [xsp+C8h] [xbp-228h]
  const FT_Byte *v79; // [xsp+D0h] [xbp-220h]
  FT_ULong v80; // [xsp+D8h] [xbp-218h]
  char v81; // [xsp+E0h] [xbp-210h]
  FT_Int v82; // [xsp+E8h] [xbp-208h]
  __int64 v83; // [xsp+F0h] [xbp-200h] BYREF
  int v84; // [xsp+110h] [xbp-1E0h]
  __int64 v85; // [xsp+118h] [xbp-1D8h]
  void (__fastcall *v86)(__int64 *); // [xsp+148h] [xbp-1A8h]
  unsigned int v87; // [xsp+150h] [xbp-1A0h]
  FT_Pos v88[5]; // [xsp+158h] [xbp-198h] BYREF
  FT_GlyphSlotRec_ *v89; // [xsp+180h] [xbp-170h]
  void (__fastcall *v90)(FT_Pos *); // [xsp+1B0h] [xbp-140h]
  void (*v91[3])(void *); // [xsp+1B8h] [xbp-138h] BYREF
  __int64 v92; // [xsp+1D0h] [xbp-120h]
  __int128 v93; // [xsp+1E0h] [xbp-110h]
  void (__fastcall *v94)(_QWORD); // [xsp+210h] [xbp-E0h]
  __int64 v95; // [xsp+218h] [xbp-D8h] BYREF
  void (__fastcall *v96)(__int64 *); // [xsp+270h] [xbp-80h]
  FT_Error v97[6]; // [xsp+278h] [xbp-78h] BYREF
  __int64 v98; // [xsp+290h] [xbp-60h]

  v98 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  driver = t42face->driver;
  t42face[3].available_sizes = 0;
  t42face->num_faces = 1;
  service = __ft_module_get_service(&driver->root, "postscript-cmaps", 1u);
  v11 = t42face->driver;
  t42face[3].num_glyphs = service;
  v12 = service;
  Module_Interface = __FT_Get_Module_Interface(v11->root.library, "psaux");
  t42face[3].family_name = Module_Interface;
  if ( !Module_Interface )
  {
    LODWORD(v17) = 11;
    return v17;
  }
  memory = t42face->memory;
  v15 = Module_Interface;
  v71 = num_params;
  __memset(&args, 0, 0x240u);
  t42face[3].style_name = __ft_mem_alloc(memory, 12, &p_error);
  if ( p_error )
  {
LABEL_3:
    v16 = v86;
    if ( !v86 )
      goto LABEL_5;
    goto LABEL_4;
  }
  *&t42face[3].num_fixed_sizes = 12;
  v18 = t42face->stream;
  v70 = face_index;
  v69 = v12;
  (**(v15 + 1))(&args, 0, 0, memory);
  v79 = 0;
  v80 = 0;
  v78 = v18;
  v81 = 0;
  v19 = __FT_Stream_Seek(v18, 0);
  v97[0] = v19;
  if ( !v19 )
  {
    v19 = __FT_Stream_EnterFrame(v18, 0x11u);
    v97[0] = v19;
    if ( !v19 )
    {
      if ( __memcmp(v18->cursor, "%!PS-TrueTypeFont", 0x11u) )
      {
        v19 = 2;
        v97[0] = 2;
        __FT_Stream_ExitFrame(v18);
        if ( v81 )
        {
LABEL_22:
          p_error = v19;
          v12 = v69;
          face_index = v70;
          v16 = v86;
          if ( !v86 )
            goto LABEL_5;
          goto LABEL_4;
        }
        goto LABEL_51;
      }
      __FT_Stream_ExitFrame(v18);
      v19 = __FT_Stream_Seek(v18, 0);
      v97[0] = v19;
      if ( !v19 )
      {
        size = v18->size;
        if ( v18->read )
        {
          v56 = __ft_mem_alloc(memory, v18->size, v97);
          v19 = v97[0];
          v79 = v56;
          if ( !v97[0] )
          {
            v19 = __FT_Stream_Read(v18, v56, size);
            v97[0] = v19;
            if ( !v19 )
            {
              v80 = size;
LABEL_144:
              v34 = v79;
              face_index = v70;
              p_error = 0;
              *&args.flags = v79;
              args.memory_base = v79;
              args.memory_size = &v79[size];
              goto LABEL_53;
            }
          }
        }
        else
        {
          v64 = v18->size;
          v79 = &v18->base[v18->pos];
          v80 = size;
          v81 = 1;
          v19 = __FT_Stream_Skip(v18, v64);
          v97[0] = v19;
          if ( !v19 )
          {
            size = v80;
            goto LABEL_144;
          }
        }
      }
    }
  }
  if ( v81 )
    goto LABEL_22;
LABEL_51:
  __ft_mem_free(memory, v79);
  v12 = v69;
  face_index = v70;
  v79 = 0;
  p_error = v97[0];
  if ( v97[0] )
    goto LABEL_3;
  size = v80;
  v34 = 0;
LABEL_53:
  v35 = &v34[size];
  args.memory_size = &v34[size];
  *&args.flags = v34;
  LODWORD(args.pathname) = 0;
  (args.params)(&args);
  v36 = *&args.flags;
  if ( *&args.flags >= v35 )
  {
LABEL_96:
    v12 = v69;
    p_error = args.pathname;
    if ( !LODWORD(args.pathname) )
    {
      if ( BYTE1(t42face[2].driver) != 42 )
      {
        p_error = 2;
        v16 = v86;
        if ( v86 )
          goto LABEL_4;
        goto LABEL_5;
      }
      v51 = v87;
      *&t42face[2].max_advance_width = v87;
      if ( !v92 )
        p_error = 3;
      v92 = 0;
      t42face[2].generic.finalizer = v91[0];
      *&t42face[2].size = v93;
      t42face[2].bbox.xMin = v88[0];
      t42face[2].glyph = v89;
      v88[0] = 0;
      v89 = 0;
      if ( LODWORD(t42face[2].style_name) == 1 )
      {
        v52 = v84;
        if ( v84 < 1 )
        {
          v66 = 0;
          v67 = 0;
        }
        else
        {
          v53 = 0;
          v67 = 0;
          v66 = 0;
          v68 = v84;
          do
          {
            *(*&t42face[2].num_charmaps + 2 * v53) = 0;
            t42face[2].charmaps[v53] = ".notdef";
            if ( v51 >= 1 )
            {
              v57 = *(v85 + 8 * v53);
              if ( v57 )
              {
                glyph = t42face[2].glyph;
                v59 = params;
                v60 = 0;
                while ( 1 )
                {
                  v61 = *(&glyph->library + v60);
                  if ( !__strcmp(v57, v61) )
                    break;
                  if ( v51 == ++v60 )
                  {
                    params = v59;
                    v12 = v69;
                    face_index = v70;
                    goto LABEL_117;
                  }
                }
                *(*&t42face[2].num_charmaps + 2 * v53) = v60;
                t42face[2].charmaps[v53] = v61;
                face_index = v70;
                if ( __strcmp(".notdef", v61) )
                {
                  v62 = v66;
                  if ( v53 < v66 )
                    v62 = v53;
                  v66 = v62;
                  v63 = v67;
                  if ( v53 >= v67 )
                    v63 = v53 + 1;
                  v67 = v63;
                }
                params = v59;
                v12 = v69;
LABEL_117:
                v52 = v68;
              }
            }
            ++v53;
          }
          while ( v53 != v52 );
        }
        *(&t42face[2].num_fixed_sizes + 1) = v66;
        LODWORD(t42face[2].available_sizes) = v67;
        t42face[2].num_fixed_sizes = v82;
        v16 = v86;
        if ( v86 )
          goto LABEL_4;
        goto LABEL_5;
      }
    }
    goto LABEL_3;
  }
  while ( 1 )
  {
    v39 = *v36;
    if ( (v36 + 25) < v35 && v39 == 70 )
    {
      if ( !__strncmp(v36, "FontDirectory", 0xDu) )
      {
        v74(&args);
        (args.params)(&args);
        v40 = *&args.flags;
        if ( *&args.flags >= v35 )
        {
LABEL_67:
          v37 = params;
          *&args.flags = v40;
        }
        else
        {
          v12 = v69;
          v41 = *&args.flags;
          while ( (v41 + 5) >= v35 || *v41 != 107 || __strncmp(v41, "known", 5u) )
          {
            v74(&args);
            pathname = args.pathname;
            if ( LODWORD(args.pathname) )
              goto LABEL_147;
            (args.params)(&args);
            v41 = *&args.flags;
            if ( *&args.flags >= v35 )
              goto LABEL_67;
          }
          v37 = params;
          v74(&args);
          v75(&args, v97);
          if ( v97[4] == 3 )
            v40 = *&args.flags;
          *&args.flags = v40;
        }
        goto LABEL_56;
      }
      goto LABEL_55;
    }
    if ( (v36 + 2) < v35 && v39 == 47 )
      break;
LABEL_55:
    v37 = params;
    v74(&args);
    pathname = args.pathname;
    if ( LODWORD(args.pathname) )
    {
      v12 = v69;
      goto LABEL_146;
    }
LABEL_56:
    (args.params)(&args);
    v36 = *&args.flags;
    params = v37;
    face_index = v70;
    if ( *&args.flags >= v35 )
      goto LABEL_96;
  }
  v42 = (v36 + 1);
  *&args.flags = v36 + 1;
  v74(&args);
  pathname = args.pathname;
  if ( !LODWORD(args.pathname) )
  {
    v37 = params;
    if ( *&args.flags >= v35 || args.flags - v42 - 1 > 0x14 )
      goto LABEL_56;
    v43 = args.flags - v42;
    v44 = 15;
    v45 = t42_keywords;
    ident = "version";
    if ( "unsupported zlib version" != -17LL )
      goto LABEL_76;
    while ( 1 )
    {
      do
      {
        --v44;
        ++v45;
        if ( v44 == -5 )
          goto LABEL_56;
        ident = v45->ident;
      }
      while ( !v45->ident );
LABEL_76:
      if ( *v42 == *ident && v43 == __strlen(ident) && !__memcmp(v42, ident, v43) )
      {
        if ( -v44 > 3 )
        {
          location = v45->location;
          type = v45->type;
          if ( location == T1_FieldLocation_::T1_FIELD_LOCATION_FONT_EXTRA )
          {
            v50 = (t42face + 304);
          }
          else if ( location == T1_FieldLocation_::T1_FIELD_LOCATION_BBOX )
          {
            v50 = (t42face + 728);
          }
          else
          {
            v50 = t42face + 1;
          }
          *v97 = v50;
          if ( (type - 9) > 1 )
            v47 = v76(&args, v45, v97, 0, 0);
          else
            v47 = v77(&args, v45, v97, 0, 0);
          LODWORD(args.pathname) = v47;
          if ( v47 )
          {
LABEL_94:
            params = v37;
            v12 = v69;
            face_index = v70;
            p_error = v47;
            v16 = v86;
            if ( !v86 )
              goto LABEL_5;
LABEL_4:
            v16(&v83);
            goto LABEL_5;
          }
        }
        else
        {
          v45->reader(t42face, &args);
          v47 = args.pathname;
          if ( LODWORD(args.pathname) )
            goto LABEL_94;
        }
        goto LABEL_56;
      }
    }
  }
  v12 = v69;
LABEL_146:
  face_index = v70;
LABEL_147:
  p_error = pathname;
  v16 = v86;
  if ( v86 )
    goto LABEL_4;
LABEL_5:
  if ( v94 )
    v94(v91);
  if ( v90 )
    v90(v88);
  if ( v96 )
    v96(&v95);
  if ( !v81 )
  {
    __ft_mem_free(args.stream, v79);
    v79 = 0;
  }
  (*&args.num_params)(&args);
  LODWORD(v17) = p_error;
  if ( (face_index & 0x80000000) == 0 && !p_error )
  {
    if ( face_index )
    {
      LODWORD(v17) = 6;
      return v17;
    }
    face_flags = t42face->face_flags;
    style_name_low = LOBYTE(t42face[1].style_name);
    t42face->num_glyphs = *&t42face[2].max_advance_width;
    v22 = face_flags | 0x211;
    t42face->num_charmaps = 0;
    t42face->face_index = 0;
    t42face->face_flags = face_flags | 0x211;
    if ( style_name_low )
    {
      v22 = face_flags | 0x215;
      t42face->face_flags = face_flags | 0x215;
    }
    style_flags = t42face[1].style_flags;
    t42face->face_flags = v22 | 0x800;
    t42face->family_name = style_flags;
    t42face->style_name = "Regular";
    if ( style_flags )
    {
      v24 = t42face[1].face_flags;
      if ( v24 )
      {
LABEL_30:
        v25 = *v24;
        if ( *v24 )
        {
          while ( 1 )
          {
            while ( 1 )
            {
              v26 = *style_flags;
              if ( v26 == v25 )
              {
                ++style_flags;
                ++v24;
                goto LABEL_30;
              }
              if ( v25 != 45 && v25 != 32 )
                break;
              v25 = *++v24;
              if ( !*v24 )
                goto LABEL_42;
            }
            if ( v26 != 32 && v26 != 45 )
              break;
            ++style_flags;
            v25 = *v24;
            if ( !*v24 )
              goto LABEL_42;
          }
          if ( !*style_flags )
            t42face->style_name = v24;
        }
      }
    }
    else
    {
      family_name = t42face[2].family_name;
      if ( family_name )
        t42face->family_name = family_name;
    }
LABEL_42:
    t42face->num_fixed_sizes = 0;
    t42face->available_sizes = 0;
    args.flags = 9;
    args.driver = __FT_Get_Module(t42face->driver->root.library, "truetype");
    *&args.memory_base = *&t42face[3].style_name;
    if ( v71 )
    {
      args.num_params = v71;
      args.flags = 25;
      args.params = params;
    }
    LODWORD(v17) = __FT_Open_Face(t42face->driver->root.library, &args, 0, &t42face[3].available_sizes);
    if ( !v17 )
    {
      __FT_Done_Size(*&t42face[3].available_sizes[5].height);
      available_sizes = t42face[3].available_sizes;
      v29 = t42face[1].family_name;
      v30 = *&available_sizes[3].y_ppem;
      *&t42face->bbox.xMin = *&available_sizes[3].size;
      *&t42face->bbox.xMax = v30;
      *&t42face->units_per_EM = available_sizes[4].size;
      t42face->max_advance_width = available_sizes[4].x_ppem;
      t42face->max_advance_height = WORD1(available_sizes[4].x_ppem);
      v31 = *(&t42face[1].style_name + 2);
      v32 = v29 != 0;
      t42face->style_flags = v32;
      *&t42face->underline_position = v31;
      if ( (available_sizes->y_ppem & 2) == 0 )
      {
        if ( (available_sizes->x_ppem & 0x20) == 0 )
          goto LABEL_47;
LABEL_104:
        t42face->face_flags |= 0x20uLL;
        if ( v12 )
          goto LABEL_105;
LABEL_110:
        LODWORD(v17) = 0;
        return v17;
      }
      t42face->style_flags = v32 | 2;
      if ( (available_sizes->x_ppem & 0x20) != 0 )
        goto LABEL_104;
LABEL_47:
      if ( !v12 )
        goto LABEL_110;
LABEL_105:
      v54 = *(v15 + 5);
      *&args.flags = t42face;
      args.memory_base = 0x10003756E6963LL;
      v55 = v54 + 3;
      LODWORD(v17) = __FT_CMap_New(v54[3], 0, &args, 0);
      if ( !v17 || v17 == 163 )
      {
        WORD2(args.memory_base) = 7;
        switch ( LODWORD(t42face[2].style_name) )
        {
          case 1:
            LODWORD(args.memory_base) = 1094992451;
            HIWORD(args.memory_base) = 2;
            v17 = v54[2];
            if ( !v17 )
              return v17;
            goto LABEL_141;
          case 2:
            LODWORD(args.memory_base) = 1094995778;
            HIWORD(args.memory_base) = 0;
            v17 = *v54;
            if ( !*v54 )
              return v17;
            goto LABEL_141;
          case 3:
            LODWORD(args.memory_base) = 1818326065;
            HIWORD(args.memory_base) = 3;
            v17 = *v55;
            if ( !*v55 )
              return v17;
            goto LABEL_141;
          case 4:
            HIWORD(args.memory_base) = 1;
            LODWORD(args.memory_base) = 1094992453;
            v17 = v54[1];
            if ( v17 )
LABEL_141:
              LODWORD(v17) = __FT_CMap_New(v17, 0, &args, 0);
            break;
          default:
            goto LABEL_110;
        }
      }
    }
  }
  return v17;
}
