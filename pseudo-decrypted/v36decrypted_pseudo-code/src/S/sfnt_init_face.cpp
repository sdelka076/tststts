//
// Group: sfnt_init_face
// Total functions: 1
//

//----- (0000000000AA93A0) ----------------------------------------------------
FT_Error __fastcall _sfnt_init_face(
        FT_Stream stream,
        TT_Face face,
        FT_Int face_instance_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  unsigned __int64 StatusReg; // x22
  __int64 v6; // x26
  FT_Driver driver; // x8
  __int64 (__fastcall **sfnt)(TT_Face, FT_StreamRec_ *); // x21
  FT_LibraryRec_ *library; // x20
  _QWORD *Module_Interface; // x0
  FT_Pointer service; // x0
  void *mm; // x8
  FT_ModuleRec_ *Module; // x0
  FT_Memory v16; // x8
  FT_ULong v17; // x20
  signed __int64 v18; // x0
  FT_Error Fields; // w8
  FT_Error v20; // w0
  FT_MemoryRec_ *v21; // x27
  FT_Error v22; // w0
  unsigned __int64 v23; // x1
  _BYTE *v24; // x28
  FT_StreamRec_ *v25; // x20
  _QWORD *v26; // x25
  FT_ULong *v27; // x1
  int v28; // w8
  __int16 v29; // w9
  unsigned int v30; // w10
  __int16 v31; // w9
  int v32; // w8
  char v33; // w10
  FT_ULong *v34; // x0
  FT_ULong *v35; // x20
  unsigned __int64 v36; // x22
  FT_ULong v37; // x26
  FT_ULong ULong; // x0
  FT_ULong v39; // x8
  unsigned __int64 v40; // x8
  FT_Long v41; // x2
  FT_ULong v42; // x10
  unsigned __int64 v43; // x11
  unsigned __int64 v44; // x9
  __int64 v45; // x12
  unsigned __int64 v46; // x3
  _QWORD *v47; // x13
  FT_ULong v48; // x14
  FT_ULong v49; // x15
  unsigned __int64 v50; // x9
  __int64 v51; // x10
  _QWORD *v52; // x11
  _BYTE *v53; // x9
  size_t v54; // x2
  _QWORD *v55; // x11
  __int64 v56; // x9
  __int64 v57; // x10
  FT_Memory v58; // x8
  FT_Long face_flags; // x8
  unsigned __int64 v61; // x3
  FT_ULong *v62; // x0
  FT_StreamRec_ *v63; // x20
  unsigned int v64; // w27
  int v65; // w8
  FT_Long v66; // x20
  TT_Loader_GotoTableFunc goto_table; // x8
  FT_UShort v68; // w23
  FT_ULong v69; // x0
  FT_ULong v70; // x23
  FT_UShort v71; // w0
  FT_UShort v72; // w8
  FT_Long count; // x9
  FT_UShort v74; // w21
  FT_UShort UShort; // w0
  FT_UShort v76; // w24
  FT_UShort v77; // w0
  FT_UShort v78; // w25
  FT_UShort v79; // w0
  bool v80; // zf
  FT_StreamRec_ *v81; // [xsp+0h] [xbp-F0h]
  __int64 v82; // [xsp+0h] [xbp-F0h]
  __int64 v83; // [xsp+8h] [xbp-E8h]
  __int64 v84; // [xsp+8h] [xbp-E8h]
  unsigned __int64 v85; // [xsp+10h] [xbp-E0h]
  _QWORD *v86; // [xsp+10h] [xbp-E0h]
  FT_ULong *v87; // [xsp+18h] [xbp-D8h]
  FT_MemoryRec_ *memory; // [xsp+20h] [xbp-D0h]
  FT_UShort memorya; // [xsp+20h] [xbp-D0h]
  FT_Error v90; // [xsp+2Ch] [xbp-C4h] BYREF
  FT_ULong output_len; // [xsp+30h] [xbp-C0h] BYREF
  unsigned __int64 structure; // [xsp+38h] [xbp-B8h] BYREF
  __int64 v93; // [xsp+40h] [xbp-B0h]
  unsigned __int64 v94; // [xsp+48h] [xbp-A8h]
  FT_Long new_count; // [xsp+50h] [xbp-A0h]
  FT_ULong size; // [xsp+58h] [xbp-98h]
  __int64 v97; // [xsp+68h] [xbp-88h]
  __int128 v98; // [xsp+70h] [xbp-80h]
  __int64 v99; // [xsp+80h] [xbp-70h]
  __int64 v100; // [xsp+88h] [xbp-68h]
  FT_Error p_error; // [xsp+94h] [xbp-5Ch] BYREF
  __int64 v102; // [xsp+98h] [xbp-58h]

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  v6 = face_instance_index;
  v102 = *(StatusReg + 40);
  driver = face->root.driver;
  sfnt = face->sfnt;
  library = driver->root.library;
  if ( !sfnt )
  {
    Module_Interface = __FT_Get_Module_Interface(driver->root.library, "sfnt");
    if ( !Module_Interface )
      return 11;
    face->sfnt = Module_Interface;
    driver = face->root.driver;
    sfnt = Module_Interface;
    face->goto_table = *Module_Interface;
  }
  service = __ft_module_get_service(&driver->root, "postscript-cmaps", 1u);
  mm = face->mm;
  face->psnames = service;
  if ( !mm )
  {
    Module = __FT_Get_Module(library, "truetype");
    face->mm = __ft_module_get_service(Module, "multi-masters", 0);
  }
  face->var = __ft_module_get_service(&face->root.driver->root, "metrics-variations", 1u);
  v16 = stream->memory;
  face->ttc_header.tag = 0;
  memory = v16;
  face->ttc_header.version = 0;
  face->ttc_header.count = 0;
  v17 = __FT_Stream_Pos(stream);
  v18 = __FT_Stream_ReadULong(stream, &v90);
  Fields = v90;
  if ( v90 )
  {
LABEL_87:
    LODWORD(output_len) = Fields;
    return Fields;
  }
  while ( v18 == 2001684038 )
  {
    v20 = __FT_Stream_Seek(stream, v17);
    v90 = v20;
    if ( v20 )
    {
      Fields = v20;
      LODWORD(output_len) = v20;
      return Fields;
    }
    v21 = stream->memory;
    p_error = 0;
    v22 = __FT_Stream_ReadFields(stream, &woff_open_font_woff_header_fields, &structure);
    p_error = v22;
    if ( v22 )
    {
      Fields = v22;
      goto LABEL_86;
    }
    Fields = 8;
    if ( v93 == 1953784678 || v93 == 2001684038 )
      goto LABEL_86;
    if ( v94 != stream->size || !new_count || 20 * new_count + 44 >= v94 )
    {
LABEL_85:
      Fields = 8;
LABEL_86:
      v90 = Fields;
      goto LABEL_87;
    }
    v23 = (16LL * new_count) | 0xC;
    Fields = 8;
    if ( v23 >= size || (size & 3) != 0 )
      goto LABEL_86;
    if ( v97 )
    {
      if ( v98 && !*(&v98 + 1) )
        goto LABEL_85;
    }
    else if ( v98 != 0 )
    {
      goto LABEL_85;
    }
    if ( !v99 && v100 )
      goto LABEL_85;
    v24 = __ft_mem_alloc(v21, v23, &p_error);
    if ( p_error )
    {
      v25 = 0;
LABEL_27:
      v26 = 0;
      v27 = 0;
      goto LABEL_28;
    }
    v25 = __ft_mem_alloc(v21, 80, &p_error);
    if ( p_error )
      goto LABEL_27;
    v28 = new_count;
    if ( new_count )
    {
      v29 = 0;
      v30 = new_count;
      do
      {
        v30 >>= 1;
        ++v29;
      }
      while ( v30 );
    }
    else
    {
      v29 = 0;
    }
    v31 = v29 - 1;
    *v24 = BYTE3(v93);
    v32 = 16 * v28 - (16 << v31);
    v24[1] = BYTE2(v93);
    v24[2] = BYTE1(v93);
    v24[3] = v93;
    v24[4] = BYTE1(new_count);
    v33 = new_count;
    v24[7] = 16 << v31;
    v24[8] = HIBYTE(v31);
    v24[6] = (16 << v31) >> 8;
    v24[9] = v31;
    v24[10] = BYTE1(v32);
    v24[5] = v33;
    v24[11] = v32;
    v34 = __ft_mem_realloc(v21, 48, 0, new_count, 0, &p_error);
    v27 = v34;
    if ( !p_error )
    {
      v87 = v34;
      v26 = __ft_mem_realloc(v21, 8, 0, new_count, 0, &p_error);
      if ( !p_error )
      {
        p_error = __FT_Stream_EnterFrame(stream, 20LL * new_count);
        if ( !p_error )
        {
          v81 = v25;
          v83 = v6;
          v85 = StatusReg;
          if ( new_count )
          {
            v35 = v87;
            v36 = 0;
            v37 = 0;
            while ( 1 )
            {
              *v35 = __FT_Stream_GetULong(stream);
              v35[1] = __FT_Stream_GetULong(stream);
              v35[2] = __FT_Stream_GetULong(stream);
              v35[3] = __FT_Stream_GetULong(stream);
              ULong = __FT_Stream_GetULong(stream);
              v39 = *v35;
              v35[4] = ULong;
              if ( v39 <= v37 )
                break;
              v26[v36++] = v35;
              v35 += 6;
              v37 = v39;
              if ( v36 >= new_count )
                goto LABEL_47;
            }
            __FT_Stream_ExitFrame(stream);
            v6 = v83;
            StatusReg = v85;
            v25 = v81;
            goto LABEL_81;
          }
LABEL_47:
          __FT_Stream_ExitFrame(stream);
          __qsort(v26, new_count, 8u, _compare_offsets);
          v40 = 20LL * new_count + 44;
          v41 = (16LL * new_count) | 0xC;
          if ( new_count )
          {
            v42 = size;
            v43 = v94;
            v6 = v83;
            StatusReg = v85;
            v25 = v81;
            v44 = 0;
            v45 = 8LL * new_count;
            v46 = (16LL * new_count) | 0xC;
            while ( 1 )
            {
              v47 = v26[v44 / 8];
              if ( v47[1] != v40 )
                goto LABEL_81;
              v48 = v47[2];
              if ( v43 < v48 )
                goto LABEL_81;
              if ( v40 > v43 - v48 )
                goto LABEL_81;
              v49 = v47[3];
              if ( v48 > v49 || v42 < v49 || v46 > v42 - v49 )
                goto LABEL_81;
              v47[5] = v46;
              v44 += 8LL;
              v40 += (v48 + 3) & 0xFFFFFFFC;
              v46 += (v49 + 3) & 0xFFFFFFFC;
              if ( v45 == v44 )
                goto LABEL_59;
            }
          }
          v6 = v83;
          StatusReg = v85;
          v25 = v81;
          v46 = 12;
LABEL_59:
          if ( v97 && (v97 != v40 || (v40 += v98, v40 > v94)) )
          {
LABEL_81:
            p_error = 8;
          }
          else
          {
            if ( v99 )
            {
              if ( v99 != ((v40 + 3) & 0xFFFFFFFC) )
                goto LABEL_81;
              v50 = v94;
              v40 = v100 + v99;
              if ( v100 + v99 > v94 )
                goto LABEL_81;
            }
            else
            {
              v50 = v94;
            }
            if ( v40 != v50 || v46 != size )
              goto LABEL_81;
            v24 = __ft_mem_realloc(v21, 1, v41, v46, v24, &p_error);
            if ( !p_error )
            {
              if ( new_count )
              {
                v51 = 12;
                v84 = 0;
                v52 = v87 + 5;
                while ( 1 )
                {
                  v53 = &v24[v51];
                  v86 = v52;
                  *v53 = BYTE3(*(v52 - 5));
                  v82 = v51;
                  v53[1] = BYTE2(*(v52 - 5));
                  v53[2] = BYTE1(*(v52 - 5));
                  v53[3] = *(v52 - 5);
                  v53[4] = BYTE3(*(v52 - 1));
                  v53[5] = BYTE2(*(v52 - 1));
                  v53[6] = BYTE1(*(v52 - 1));
                  v53[7] = *(v52 - 1);
                  v53[8] = BYTE3(*v52);
                  v53[9] = BYTE2(*v52);
                  v53[10] = BYTE1(*v52);
                  v53[11] = *v52;
                  v53[12] = BYTE3(*(v52 - 2));
                  v53[13] = BYTE2(*(v52 - 2));
                  v53[14] = BYTE1(*(v52 - 2));
                  v53[15] = *(v52 - 2);
                  p_error = __FT_Stream_Seek(stream, *(v52 - 4));
                  if ( p_error )
                    break;
                  p_error = __FT_Stream_EnterFrame(stream, *(v86 - 3));
                  if ( p_error )
                    break;
                  v54 = *(v86 - 3);
                  if ( v54 == *(v86 - 2) )
                  {
                    __memcpy(&v24[*v86], stream->cursor, v54);
                  }
                  else
                  {
                    output_len = *(v86 - 2);
                    p_error = __FT_Gzip_Uncompress(v21, &v24[*v86], &output_len, stream->cursor, *(v86 - 3));
                    if ( p_error )
                      break;
                    if ( output_len != *(v86 - 2) )
                      goto LABEL_81;
                  }
                  __FT_Stream_ExitFrame(stream);
                  v55 = v86;
                  v56 = *(v86 - 2);
                  v57 = v56 + *v86;
                  if ( (v57 & 3) != 0 )
                  {
                    __memset(&v24[v57], 0, (~(v56 + *v86) & 3) + 1LL);
                    v55 = v86;
                  }
                  v52 = v55 + 6;
                  v51 = v82 + 16;
                  if ( ++v84 >= new_count )
                    goto LABEL_83;
                }
              }
              else
              {
LABEL_83:
                __FT_Stream_OpenMemory(v25, v24, size);
                v58 = stream->memory;
                v25->close = _sfnt_stream_close;
                v25->memory = v58;
                __FT_Stream_Free(face->root.stream, (LODWORD(face->root.face_flags) >> 10) & 1);
                face_flags = face->root.face_flags;
                face->root.stream = v25;
                face->root.face_flags = face_flags & 0xFFFFFFFFFFFFFBFFLL;
              }
            }
          }
        }
      }
      v27 = v87;
      goto LABEL_28;
    }
    v26 = 0;
LABEL_28:
    __ft_mem_free(v21, v27);
    __ft_mem_free(v21, v26);
    if ( p_error )
    {
      __ft_mem_free(v21, v24);
      __FT_Stream_Close(v25);
      __ft_mem_free(v21, v25);
      Fields = p_error;
      v90 = p_error;
      if ( p_error )
        goto LABEL_87;
    }
    else
    {
      v90 = 0;
    }
    stream = face->root.stream;
    v17 = __FT_Stream_Pos(stream);
    v18 = __FT_Stream_ReadULong(stream, &v90);
    Fields = v90;
    if ( v90 )
      goto LABEL_87;
  }
  Fields = 2;
  if ( v18 > 1953658212 )
  {
    if ( v18 == 1953658213 || v18 == 1953784678 || v18 == 1954115633 )
      goto LABEL_99;
    goto LABEL_87;
  }
  if ( v18 != 0x10000 && v18 != 0x20000 && v18 != 1330926671 )
    goto LABEL_87;
LABEL_99:
  face->ttc_header.tag = 1953784678;
  if ( v18 != 1953784678 )
  {
    *&face->ttc_header.version = xmmword_BC36C0;
    v62 = __ft_mem_alloc(memory, 8, &v90);
    face->ttc_header.offsets = v62;
    Fields = v90;
    if ( v90 )
      goto LABEL_87;
    *v62 = v17;
    LODWORD(output_len) = 0;
LABEL_106:
    v63 = face->root.stream;
    if ( v6 >= 0 )
      v64 = v6;
    else
      v64 = -v6;
    v65 = v64;
    if ( face->ttc_header.count <= v64 )
    {
      if ( (v6 & 0x80000000) == 0 )
        return 6;
      v65 = 0;
    }
    Fields = __FT_Stream_Seek(face->root.stream, face->ttc_header.offsets[v65]);
    LODWORD(output_len) = Fields;
    if ( Fields )
      return Fields;
    Fields = sfnt[22](face, v63);
    LODWORD(output_len) = Fields;
    if ( Fields )
      return Fields;
    goto_table = face->goto_table;
    face->is_default_instance = 1;
    v68 = 0;
    if ( !goto_table(face, 1719034226, v63, &structure) && structure >= 0x14 )
    {
      v69 = __FT_Stream_ReadULong(v63, &output_len);
      if ( output_len || (v70 = v69, v71 = __FT_Stream_ReadUShort(v63, &output_len), output_len) )
      {
        v68 = 0;
      }
      else
      {
        v74 = v71;
        LODWORD(output_len) = __FT_Stream_Skip(v63, 2);
        if ( output_len )
          goto LABEL_143;
        UShort = __FT_Stream_ReadUShort(v63, &output_len);
        if ( output_len )
          goto LABEL_143;
        v76 = UShort;
        v77 = __FT_Stream_ReadUShort(v63, &output_len);
        if ( output_len )
          goto LABEL_143;
        v78 = v77;
        memorya = __FT_Stream_ReadUShort(v63, &output_len);
        if ( output_len )
          goto LABEL_143;
        v79 = __FT_Stream_ReadUShort(v63, &output_len);
        if ( output_len )
          goto LABEL_143;
        v80 = v70 == 0x10000;
        v68 = 0;
        if ( !v80 || v78 != 20 )
          goto LABEL_128;
        if ( (v76 - 1) > 0x3FFDu )
          goto LABEL_143;
        v68 = 0;
        if ( HIBYTE(memorya) > 0x7Eu || 4 * v76 + 6 != v79 && 4 * v76 + 4 != v79 )
          goto LABEL_128;
        if ( 20 * v76 + v74 + v79 * memorya > structure )
        {
LABEL_143:
          v68 = 0;
        }
        else
        {
          v68 = memorya;
          face->variation_support |= 1u;
        }
      }
    }
LABEL_128:
    if ( face->goto_table(face, 1128678944, v63, 0) )
      v72 = v68;
    else
      v72 = 0;
    if ( v72 >= 0x7FFFu )
    {
      if ( (v6 & 0x80000000) == 0 )
        return 6;
      v72 = 0;
    }
    if ( HIWORD(v64) > v72 )
    {
      if ( (v6 & 0x80000000) == 0 )
        return 6;
      v72 = 0;
    }
    count = face->ttc_header.count;
    face->root.style_flags = v72 << 16;
    face->root.num_faces = count;
    face->root.face_index = v6;
    return output_len;
  }
  Fields = __FT_Stream_ReadFields(stream, &sfnt_open_font_ttc_header_fields, &face->ttc_header);
  v90 = Fields;
  if ( Fields )
    goto LABEL_87;
  v61 = face->ttc_header.count;
  if ( !v61 )
  {
    Fields = 8;
    goto LABEL_87;
  }
  if ( v61 > stream->size >> 5 )
  {
    Fields = 10;
    goto LABEL_87;
  }
  face->ttc_header.offsets = __ft_mem_realloc(memory, 8, 0, v61, 0, &v90);
  Fields = v90;
  if ( v90 )
    goto LABEL_87;
  Fields = __FT_Stream_EnterFrame(stream, 4 * face->ttc_header.count);
  v90 = Fields;
  if ( Fields )
    goto LABEL_87;
  if ( face->ttc_header.count >= 1 )
  {
    v66 = 0;
    do
      face->ttc_header.offsets[v66++] = __FT_Stream_GetULong(stream);
    while ( face->ttc_header.count > v66 );
  }
  __FT_Stream_ExitFrame(stream);
  Fields = v90;
  LODWORD(output_len) = v90;
  if ( !v90 )
    goto LABEL_106;
  return Fields;
}
// BC36C0: using guessed type __int128 xmmword_BC36C0;
