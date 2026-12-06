//
// Group: cid_face_init
// Total functions: 1
//

//----- (0000000000AC4B80) ----------------------------------------------------
FT_Error __fastcall _cid_face_init(
        FT_Stream stream,
        FT_Face cidface,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  unsigned __int64 StatusReg; // x24
  FT_Long v9; // x8
  FT_Error result; // w0
  FT_Stream v11; // x22
  FT_MemoryRec_ *v12; // x23
  FT_Long v13; // x8
  FT_ULong v14; // x26
  FT_Error Frame; // w0
  int v16; // w20
  const void *Module_Interface; // x0
  FT_ULong v18; // x0
  unsigned __int64 size; // x20
  FT_ULong v20; // x28
  FT_ULong v21; // x0
  FT_ULong v22; // x27
  __int64 v23; // x26
  FT_Byte *v24; // x23
  int v25; // w24
  FT_Byte *v26; // x25
  __int64 v27; // x21
  __int64 v28; // x8
  unsigned __int64 v29; // x20
  FT_ULong v30; // x0
  FT_Error v31; // w0
  __int64 v32; // x20
  FT_ULong v33; // x28
  const char *v34; // x20
  char *v35; // x27
  char *v36; // x8
  char *v37; // x23
  unsigned __int64 v38; // x21
  const char *v39; // x26
  __int64 v40; // x0
  char *v41; // x23
  char *v42; // x26
  __int64 v43; // x27
  char *v44; // x20
  char *v45; // x8
  char *v46; // x21
  char *v47; // x24
  unsigned __int8 *v48; // x28
  unsigned int v49; // w25
  const char *v50; // x20
  const T1_FieldRec *v51; // x23
  const char *ident; // t1
  FT_Byte *v53; // x10
  unsigned __int8 *v54; // x8
  char *v55; // x9
  T1_FieldType type; // w8
  FT_Error v57; // w0
  FT_CharMap *p_finalizer; // x9
  FT_Long face_flags; // x8
  int yMin_low; // w10
  FT_String *data; // x8
  FT_String *v62; // x9
  unsigned __int8 v63; // w10
  int v64; // w11
  FT_String *v65; // x8
  const char *finalizer; // x20
  FT_Long v67; // x21
  __int64 v68; // x8
  __int64 v69; // x9
  FT_Pos xMax; // x11
  FT_Pos v71; // x12
  int units_per_EM; // w10
  __int64 v73; // x11
  int v74; // w8
  FT_MemoryRec_ *v75; // x20
  _OWORD *v76; // x0
  FT_Long v77; // x1
  _BYTE *v78; // x0
  FT_Stream v79; // x22
  __int64 v80; // x20
  _BYTE *v81; // x23
  _BYTE *v82; // x21
  FT_Byte *v83; // x24
  char v84; // w28
  FT_Byte *v85; // x8
  FT_ULong v86; // x0
  unsigned __int64 v87; // x8
  FT_ULong v88; // x20
  FT_ULong v89; // x2
  __int64 v90; // x11
  char v91; // w9
  int v92; // w10
  FT_Stream v93; // x8
  __int128 v94; // q1
  __int128 v95; // q2
  __int128 v96; // q3
  void *v97; // x10
  FT_Int num_fixed_sizes; // w8
  int v99; // w9
  FT_StreamRec_ *yMax; // x23
  FT_Long num_charmaps; // x3
  unsigned __int64 v102; // x10
  __int64 v103; // x12
  FT_CharMap *v104; // x11
  unsigned __int64 i; // x13
  unsigned __int64 v106; // x14
  unsigned __int64 v107; // x15
  bool v108; // cf
  unsigned __int64 v109; // x15
  FT_String *style_name; // x11
  unsigned __int64 v111; // x10
  unsigned __int64 v112; // x8
  FT_Error v113; // w8
  FT_MemoryRec_ *v114; // x25
  char *v115; // x0
  unsigned __int64 *v116; // x22
  char *v117; // x24
  __int64 v118; // x27
  FT_CharMap *charmaps; // x21
  FT_CharMap *v120; // x8
  __int64 v121; // x28
  unsigned int v122; // w20
  unsigned int v123; // w26
  FT_CharMap *v124; // x21
  int v125; // w9
  unsigned __int8 *cursor; // x10
  unsigned int v127; // w8
  unsigned __int64 v128; // x12
  unsigned __int8 *v129; // x13
  int v130; // w14
  unsigned __int8 v131; // t1
  unsigned __int64 v132; // x9
  unsigned int v133; // w8
  unsigned __int64 v134; // x10
  unsigned __int64 v135; // x21
  unsigned __int64 v136; // x26
  unsigned __int64 v137; // x8
  unsigned int v138; // w9
  unsigned __int64 v139; // x10
  __int64 v140; // x12
  __int64 v141; // x11
  unsigned __int64 v142; // x14
  __int64 v143; // x13
  __int64 v144; // x20
  int v145; // w8
  _QWORD *xMin; // x1
  __int64 v147; // x20
  __int64 v148; // x21
  const void **v149; // x8
  FT_Memory memory; // [xsp+18h] [xbp-288h]
  FT_ULong pos; // [xsp+20h] [xbp-280h]
  FT_Int v152; // [xsp+2Ch] [xbp-274h]
  unsigned __int64 v153; // [xsp+30h] [xbp-270h]
  FT_Byte **pbytes; // [xsp+38h] [xbp-268h]
  FT_Byte *v155; // [xsp+40h] [xbp-260h]
  FT_Error p_error; // [xsp+4Ch] [xbp-254h] BYREF
  char *v157[2]; // [xsp+50h] [xbp-250h] BYREF
  __int128 v158; // [xsp+60h] [xbp-240h]
  __int128 v159; // [xsp+70h] [xbp-230h]
  __int128 v160; // [xsp+80h] [xbp-220h]
  __int128 v161; // [xsp+90h] [xbp-210h]
  __int128 v162; // [xsp+A0h] [xbp-200h]
  __int128 v163; // [xsp+B0h] [xbp-1F0h]
  __int128 v164; // [xsp+C0h] [xbp-1E0h]
  __int128 v165; // [xsp+D0h] [xbp-1D0h]
  __int128 v166; // [xsp+E0h] [xbp-1C0h] BYREF
  __int128 v167; // [xsp+F0h] [xbp-1B0h]
  __int128 v168; // [xsp+100h] [xbp-1A0h]
  __int64 v169; // [xsp+110h] [xbp-190h]
  __int64 v170; // [xsp+118h] [xbp-188h]
  FT_Byte buffer[9]; // [xsp+128h] [xbp-178h] BYREF
  _BYTE v172[287]; // [xsp+131h] [xbp-16Fh] BYREF

  StatusReg = _ReadStatusReg(TPIDR_EL0);
  *&v172[263] = *(StatusReg + 40);
  v9 = cidface[1].face_index;
  cidface->num_faces = 1;
  if ( v9 )
  {
    if ( cidface[2].bbox.yMin )
      goto LABEL_4;
    goto LABEL_3;
  }
  Module_Interface = __FT_Get_Module_Interface(cidface->driver->root.library, "psaux");
  if ( !Module_Interface )
    return 11;
  cidface[1].face_index = Module_Interface;
  if ( !cidface[2].bbox.yMin )
LABEL_3:
    cidface[2].bbox.yMin = __FT_Get_Module_Interface(cidface->driver->root.library, "pshinter");
LABEL_4:
  result = __FT_Stream_Seek(stream, 0);
  if ( result )
    return result;
  v12 = cidface->memory;
  v11 = cidface->stream;
  v169 = 0;
  v170 = 0;
  v13 = cidface[1].face_index;
  v167 = 0u;
  v168 = 0u;
  v165 = 0u;
  v166 = 0u;
  v163 = 0u;
  v164 = 0u;
  v161 = 0u;
  v162 = 0u;
  v159 = 0u;
  v160 = 0u;
  *v157 = 0u;
  v158 = 0u;
  (**(v13 + 8))(v157, 0, 0, v12);
  *&v166 = v11;
  v14 = __FT_Stream_Pos(v11);
  Frame = __FT_Stream_EnterFrame(v11, 0x1Fu);
  if ( Frame )
    goto LABEL_8;
  v16 = __strncmp(v11->cursor, "%!PS-Adobe-3.0 Resource-CIDFont", 0x1Fu);
  __FT_Stream_ExitFrame(v11);
  if ( v16 )
  {
    Frame = 2;
    goto LABEL_8;
  }
  pbytes = &v166 + 1;
  v155 = v172;
  v153 = StatusReg;
  v152 = face_index;
  memory = v12;
  pos = v14;
  while ( 1 )
  {
    v18 = __FT_Stream_Pos(v11);
    size = v11->size;
    v20 = v18;
    v21 = __FT_Stream_Pos(v11);
    if ( size - v21 >= 0x109 )
      v22 = 265;
    else
      v22 = size - v21;
    Frame = __FT_Stream_Read(v11, buffer, v22);
    if ( Frame )
      goto LABEL_8;
    v23 = 0;
    while ( 1 )
    {
      v24 = &buffer[v23];
      buffer[v23 + v22] = 0;
      if ( buffer < &buffer[v23 - 6 + v22] )
        break;
LABEL_28:
      if ( v23 + v22 < 9 )
      {
        Frame = 3;
        goto LABEL_51;
      }
      v28 = *&v24[v22 - 9];
      buffer[8] = v24[v22 - 1];
      *buffer = v28;
      v29 = v11->size;
      v20 += 256LL;
      v30 = __FT_Stream_Pos(v11);
      if ( v29 - v30 >= 0x100 )
        v22 = 256;
      else
        v22 = v29 - v30;
      v31 = __FT_Stream_Read(v11, v155, v22);
      v23 = 9;
      if ( v31 )
        goto LABEL_95;
    }
    LOBYTE(v25) = buffer[0];
    v26 = buffer;
    v27 = v22 + v23 - 6;
    while ( v25 != 83 || __strncmp(v26, "StartData", 9u) )
    {
      v25 = v26[1];
      if ( v25 == 115 && !__strncmp(v26, "/sfnts", 6u) )
      {
        v32 = 7;
        goto LABEL_35;
      }
      --v27;
      ++v26;
      if ( !v27 )
        goto LABEL_28;
    }
    v32 = 10;
LABEL_35:
    Frame = __FT_Stream_Seek(v11, pos);
    if ( Frame || (v33 = &v26[v32 - buffer + v20], (Frame = __FT_Stream_ExtractFrame(v11, v33 - pos, pbytes)) != 0) )
    {
LABEL_51:
      face_index = v152;
LABEL_8:
      p_error = Frame;
      if ( !*(&v166 + 1) )
        goto LABEL_98;
      goto LABEL_97;
    }
    v34 = *(&v166 + 1);
    *&v167 = v33 - pos;
    *(&v167 + 1) = v33;
    *&v158 = *(&v166 + 1) + v33 - pos;
    v157[0] = *(&v166 + 1);
    v157[1] = *(&v166 + 1);
    LODWORD(v169) = -1;
    (v161)(v157);
    (*(&v160 + 1))(v157);
    v35 = v157[0];
    (v161)(v157);
    (*(&v160 + 1))(v157);
    v36 = v157[0];
    v37 = (v158 - 6);
    if ( v157[0] <= (v158 - 6) )
      break;
LABEL_48:
    __FT_Stream_ReleaseFrame(v11, pbytes);
    Frame = __FT_Stream_Seek(v11, v33);
    face_index = v152;
    if ( Frame )
      goto LABEL_8;
  }
  v38 = v158 - 9;
  v31 = DWORD2(v158);
  if ( DWORD2(v158) )
    goto LABEL_95;
  while ( 1 )
  {
    v39 = v35;
    v35 = v36;
    if ( v36 <= v38 && *v36 == 83 && !__strncmp(v36, "StartData", 9u) )
      break;
    if ( v35[1] == 115 && !__strncmp(v35, "/sfnts", 6u) )
    {
      v31 = 2;
LABEL_95:
      face_index = v152;
      p_error = v31;
      goto LABEL_96;
    }
    (v161)(v157);
    (*(&v160 + 1))(v157);
    v36 = v157[0];
    v34 = v39;
    if ( v157[0] > v37 )
      goto LABEL_48;
    v31 = DWORD2(v158);
    if ( DWORD2(v158) )
      goto LABEL_95;
  }
  if ( !__strncmp(v34, "(Hex)", 5u) )
  {
    v40 = __strtol(v39, 0, 10);
    if ( v40 < 0 )
    {
      v31 = 3;
      goto LABEL_95;
    }
    *&v168 = v40;
  }
  v41 = *(&v166 + 1);
  pbytes = &cidface[1].face_flags;
  pos = &cidface[1].bbox.xMax;
  v42 = (*(&v166 + 1) + v167);
  v43 = *(&v166 + 1) + v167 - 1;
  p_error = 0;
  DWORD2(v158) = 0;
  *&v158 = *(&v166 + 1) + v167;
  v157[0] = *(&v166 + 1);
LABEL_56:
  while ( 2 )
  {
    v157[0] = v41;
    (*(&v160 + 1))(v157);
    v44 = v157[0];
    if ( v157[0] >= v42 )
      v45 = v43;
    else
      v45 = v157[0];
    v46 = v45 - 17;
    if ( v41 < v45 - 17 )
    {
      do
      {
        if ( *v41 == 37 && !__strncmp(v41, "%ADOBeginFontDict", 0x11u) && cidface[2].num_charmaps >= 1 )
          LODWORD(v169) = v169 + 1;
        ++v41;
      }
      while ( v46 != v41 );
    }
    if ( v44 < v42 )
    {
      (v161)(v157);
      v41 = v157[0];
      if ( v157[0] < v42 && !DWORD2(v158) )
      {
        v47 = v44 + 2;
        if ( v44 + 2 >= v42 )
          continue;
        if ( *v44 != 47 )
          continue;
        v48 = (v44 + 1);
        v49 = LODWORD(v157[0]) - (v44 + 1);
        if ( v49 - 1 > 0x14 )
          continue;
        v50 = "CIDFontName";
        v51 = cid_field_records;
        v155 = (v49 - 1LL);
        while ( 1 )
        {
          if ( *v48 == *v50 && v49 == __strlen(v50) )
          {
            if ( v49 < 2 )
            {
LABEL_80:
              type = v51->type;
              if ( type != T1_FieldType_::T1_FIELD_TYPE_CALLBACK )
              {
                p_finalizer = pbytes;
                switch ( v51->location )
                {
                  case T1_FieldLocation_::T1_FIELD_LOCATION_CID_INFO:
                    goto LABEL_90;
                  case T1_FieldLocation_::T1_FIELD_LOCATION_FONT_EXTRA:
                    p_finalizer = &cidface[2].generic.finalizer;
                    goto LABEL_90;
                  case T1_FieldLocation_::T1_FIELD_LOCATION_FONT_INFO:
                    p_finalizer = &cidface[1].available_sizes;
                    goto LABEL_90;
                  case T1_FieldLocation_::T1_FIELD_LOCATION_BBOX:
                    p_finalizer = pos;
                    goto LABEL_90;
                  default:
                    if ( (v169 & 0x80000000) != 0 || v169 >= cidface[2].num_charmaps )
                    {
                      v57 = 160;
                      DWORD2(v158) = 160;
                      goto LABEL_168;
                    }
                    p_finalizer = &cidface[2].charmaps[42 * v169];
LABEL_90:
                    *buffer = p_finalizer;
                    if ( (type - 9) > 1 )
                      v57 = (v165)(v157, v51, buffer, 0, 0);
                    else
                      v57 = (*(&v165 + 1))(v157, v51, buffer, 0, 0);
                    DWORD2(v158) = v57;
                    if ( !v57 )
                      goto LABEL_94;
                    goto LABEL_168;
                }
              }
              v51->reader(cidface, v157);
              v57 = DWORD2(v158);
              if ( DWORD2(v158) )
                goto LABEL_168;
LABEL_94:
              v41 = v157[0];
              goto LABEL_56;
            }
            v53 = v155;
            v54 = (v50 + 1);
            v55 = v47;
            while ( *v55 == *v54 )
            {
              --v53;
              ++v54;
              ++v55;
              if ( !v53 )
                goto LABEL_80;
            }
          }
          ident = v51[1].ident;
          ++v51;
          v50 = ident;
          if ( !ident )
            goto LABEL_94;
        }
      }
    }
    break;
  }
  if ( !cidface[2].num_charmaps )
  {
    v57 = 3;
    goto LABEL_168;
  }
  face_index = v152;
  v75 = memory;
  p_error = DWORD2(v158);
  if ( v152 < 0 )
    goto LABEL_96;
  if ( DWORD2(v158) )
    goto LABEL_96;
  v76 = __ft_mem_alloc(memory, 80, &p_error);
  cidface[2].bbox.yMax = v76;
  if ( p_error )
    goto LABEL_96;
  v77 = v168;
  if ( v168 )
  {
    if ( v168 > cidface->stream->size - *(&v167 + 1) )
    {
      v77 = cidface->stream->size - *(&v167 + 1);
      *&v168 = v77;
    }
    v78 = __ft_mem_alloc(v75, v77, &p_error);
    cidface[2].bbox.xMax = v78;
    if ( !p_error )
    {
      v79 = cidface->stream;
      v80 = v168;
      v81 = v78;
      v57 = __FT_Stream_Seek(v79, *(&v167 + 1));
      if ( v57 )
        goto LABEL_168;
      if ( v80 < 1 )
        goto LABEL_194;
      v82 = &v81[v80];
      v83 = buffer;
      v84 = 1;
      v85 = buffer;
      while ( 1 )
      {
        if ( v83 < v85 )
          goto LABEL_148;
LABEL_142:
        v86 = __FT_Stream_Pos(v79);
        v87 = v79->size - v86;
        if ( !v87 )
        {
          v57 = 160;
          goto LABEL_168;
        }
        v88 = v86;
        if ( v87 >= 0x100 )
          v89 = 256;
        else
          v89 = v79->size - v86;
        v57 = __FT_Stream_Read(v79, buffer, v89);
        if ( v57 )
        {
LABEL_168:
          p_error = v57;
          goto LABEL_169;
        }
        v83 = buffer;
        v85 = &buffer[__FT_Stream_Pos(v79) - v88];
        while ( 1 )
        {
LABEL_148:
          v90 = *v83;
          v91 = v90 - 48;
          if ( (v90 - 48) <= 9 || (v91 = v90 - 97, (v90 - 97) < 6) )
          {
            v92 = 0;
            if ( !v84 )
              goto LABEL_159;
            goto LABEL_156;
          }
          if ( (v90 - 65) <= 5 )
          {
            v92 = 0;
            v91 = v90 - 55;
            if ( !v84 )
              goto LABEL_159;
LABEL_156:
            *v81 = 16 * v91;
            if ( v92 )
              goto LABEL_194;
            goto LABEL_160;
          }
          v57 = 160;
          if ( v90 > 0x3E )
            goto LABEL_168;
          if ( ((1LL << v90) & 0x100003601LL) == 0 )
            break;
          if ( ++v83 >= v85 )
            goto LABEL_142;
        }
        if ( v90 != 62 )
          goto LABEL_168;
        v91 = 0;
        v92 = 1;
        if ( v84 )
          goto LABEL_156;
LABEL_159:
        *v81++ += v91;
        if ( v92 )
          goto LABEL_194;
LABEL_160:
        v84 = 1 - v84;
        ++v83;
        if ( v81 >= v82 )
        {
LABEL_194:
          p_error = 0;
          __FT_Stream_OpenMemory(cidface[2].bbox.yMax, cidface[2].bbox.xMax, v168);
          face_index = v152;
          v97 = 0;
          goto LABEL_173;
        }
      }
    }
LABEL_96:
    if ( !*(&v166 + 1) )
      goto LABEL_98;
LABEL_97:
    __FT_Stream_ReleaseFrame(v166, &v166 + 1);
    goto LABEL_98;
  }
  v93 = cidface->stream;
  *v76 = *&v93->base;
  v94 = *&v93->cursor;
  v95 = *&v93->pos;
  v96 = *&v93->pathname.value;
  v76[3] = *&v93->close;
  v76[4] = v94;
  v76[1] = v95;
  v76[2] = v96;
  v97 = *(&v167 + 1);
LABEL_173:
  num_fixed_sizes = cidface[2].num_fixed_sizes;
  cidface[2].generic.data = v97;
  if ( num_fixed_sizes < 0 || (v99 = *(&cidface[2].num_fixed_sizes + 1), v99 <= 0) || num_fixed_sizes > 4 || v99 >= 5 )
  {
    p_error = 3;
    if ( !*(&v166 + 1) )
      goto LABEL_98;
    goto LABEL_97;
  }
  yMax = cidface[2].bbox.yMax;
  num_charmaps = cidface[2].num_charmaps;
  v102 = yMax->size - v97;
  if ( num_charmaps >= 1 )
  {
    v103 = cidface[2].num_charmaps;
    v104 = cidface[2].charmaps + 41;
    for ( i = *v104; (i & 0x80000000) == 0; i = *v104 )
    {
      v106 = *(v104 - 4);
      if ( !i && v106 )
        break;
      if ( i >= 5 )
        break;
      v107 = *(v104 - 1);
      v108 = v102 >= v107;
      v109 = v102 - v107;
      if ( !v108 || (v106 & 0x80000000) != 0 || i && v109 / i < v106 )
        break;
      --v103;
      v104 += 42;
      if ( !v103 )
        goto LABEL_195;
    }
LABEL_199:
    v113 = 3;
    goto LABEL_200;
  }
LABEL_195:
  style_name = cidface[2].style_name;
  v108 = v102 >= style_name;
  v111 = v102 - style_name;
  if ( !v108 )
    goto LABEL_199;
  v112 = v99 + num_fixed_sizes;
  if ( v112 )
  {
    if ( cidface[2].available_sizes > (v111 / v112) )
      goto LABEL_199;
  }
  v114 = cidface->memory;
  v155 = cidface[1].face_index;
  v115 = __ft_mem_realloc(cidface->memory, 16, 0, num_charmaps, 0, buffer);
  cidface[2].bbox.xMin = v115;
  v116 = 0;
  if ( *buffer )
    goto LABEL_203;
  if ( cidface[2].num_charmaps < 1 )
  {
    v116 = 0;
    goto LABEL_203;
  }
  v117 = v115;
  v118 = 0;
  v116 = 0;
  LODWORD(pbytes) = 0;
  while ( 2 )
  {
    charmaps = cidface[2].charmaps;
    v120 = &charmaps[42 * v118];
    v121 = *(v120 + 78);
    v122 = v121 + 1;
    LODWORD(pos) = *(v120 + 1);
    if ( v121 + 1 <= pbytes )
    {
LABEL_211:
      *buffer = __FT_Stream_Seek(yMax, charmaps[42 * v118 + 40] + cidface[2].generic.data);
      if ( *buffer )
        goto LABEL_239;
      v124 = &charmaps[42 * v118];
      *buffer = __FT_Stream_EnterFrame(yMax, *(v124 + 82) * v122);
      if ( *buffer )
        goto LABEL_239;
      v125 = *(v124 + 82);
      cursor = yMax->cursor;
      v127 = 0;
      if ( !v125 )
      {
LABEL_214:
        v128 = 0;
        goto LABEL_215;
      }
      while ( 1 )
      {
        v128 = 0;
        v129 = cursor;
        v130 = v125;
        do
        {
          v131 = *v129++;
          --v130;
          v128 = v131 | (v128 << 8);
        }
        while ( v130 );
        cursor += (v125 - 1) + 1;
LABEL_215:
        v116[v127++] = v128;
        if ( v127 > v121 )
          break;
        if ( !v125 )
          goto LABEL_214;
      }
      __FT_Stream_ExitFrame(yMax);
      if ( v121 )
      {
        v132 = *v116;
        v133 = 1;
        while ( 1 )
        {
          v134 = v116[v133];
          if ( v132 > v134 )
            break;
          ++v133;
          v132 = v134;
          if ( v133 > v121 )
            goto LABEL_224;
        }
LABEL_237:
        v145 = 3;
        goto LABEL_238;
      }
LABEL_224:
      v135 = v116[v121];
      if ( v135 > yMax->size - cidface[2].generic.data )
        goto LABEL_237;
      v136 = *v116;
      *(v117 + 1) = __ft_mem_realloc(v114, 8, 0, v122, 0, buffer);
      if ( *buffer )
        goto LABEL_239;
      **(v117 + 1) = __ft_mem_alloc(v114, v135 - v136, buffer);
      if ( *buffer )
        goto LABEL_239;
      *buffer = __FT_Stream_Seek(yMax, cidface[2].generic.data + *v116);
      if ( *buffer )
        goto LABEL_239;
      *buffer = __FT_Stream_Read(yMax, **(v117 + 1), v135 - v136);
      if ( *buffer )
        goto LABEL_239;
      if ( v121 )
      {
        v137 = *v116;
        v138 = 1;
        v139 = *v116;
        do
        {
          v140 = *(v117 + 1);
          v141 = v138;
          v142 = v116[v141];
          v143 = *(v140 + 8LL * (v138++ - 1));
          *(v140 + v141 * 8) = v143 + v142 - v139;
          v139 = v142;
        }
        while ( v138 <= v121 );
        if ( (pos & 0x80000000) == 0 )
        {
          (*(v155 + 4))(**(v117 + 1), v116[1] - v137, 4330);
          if ( v121 != 1 )
          {
            v144 = 0;
            do
            {
              (*(v155 + 4))(*(*(v117 + 1) + 8 * v144 + 8), v116[v144 + 2] - v116[v144 + 1], 4330);
              ++v144;
            }
            while ( v121 - 1 != v144 );
          }
        }
      }
      *v117 = v121;
      v117 += 16;
      if ( ++v118 >= cidface[2].num_charmaps )
        goto LABEL_203;
      continue;
    }
    break;
  }
  v123 = (v121 + 4) & 0xFFFFFFFC;
  if ( v123 > pbytes )
  {
    v116 = __ft_mem_realloc(v114, 8, pbytes, v123, v116, buffer);
    if ( *buffer )
      goto LABEL_239;
    LODWORD(pbytes) = (v121 + 4) & 0xFFFFFFFC;
    goto LABEL_211;
  }
  v145 = 160;
LABEL_238:
  *buffer = v145;
LABEL_239:
  xMin = cidface[2].bbox.xMin;
  if ( xMin )
  {
    if ( cidface[2].num_charmaps >= 1 )
    {
      v147 = 0;
      v148 = 1;
      v149 = xMin[1];
      if ( v149 )
        goto LABEL_244;
      while ( 1 )
      {
        __ft_mem_free(v114, xMin[v148]);
        xMin = cidface[2].bbox.xMin;
        ++v147;
        xMin[v148] = 0;
        v148 += 2;
        if ( v147 >= cidface[2].num_charmaps )
          break;
        v149 = xMin[v148];
        if ( v149 )
        {
LABEL_244:
          __ft_mem_free(v114, *v149);
          **(cidface[2].bbox.xMin + v148 * 8) = 0;
          xMin = cidface[2].bbox.xMin;
        }
      }
    }
    __ft_mem_free(v114, xMin);
    cidface[2].bbox.xMin = 0;
  }
LABEL_203:
  __ft_mem_free(v114, v116);
  v113 = *buffer;
LABEL_200:
  p_error = v113;
LABEL_169:
  face_index = v152;
  if ( *(&v166 + 1) )
    goto LABEL_97;
LABEL_98:
  (v160)(v157);
  result = p_error;
  if ( (face_index & 0x80000000) == 0 && !p_error )
  {
    if ( face_index )
    {
      return 6;
    }
    else
    {
      face_flags = cidface->face_flags;
      yMin_low = LOBYTE(cidface[1].bbox.yMin);
      cidface->num_glyphs = cidface[2].available_sizes;
      cidface->num_charmaps = 0;
      cidface->face_index = 0;
      cidface->face_flags = face_flags | 0x811;
      if ( yMin_low )
        cidface->face_flags = face_flags | 0x815;
      data = cidface[1].generic.data;
      cidface->family_name = data;
      cidface->style_name = "Regular";
      if ( data )
      {
        v62 = cidface[1].charmaps;
        if ( v62 )
        {
LABEL_108:
          v63 = *v62;
          if ( *v62 )
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v64 = *data;
                if ( v64 == v63 )
                {
                  ++data;
                  ++v62;
                  goto LABEL_108;
                }
                if ( v63 != 45 && v63 != 32 )
                  break;
                v63 = *++v62;
                if ( !*v62 )
                  goto LABEL_120;
              }
              if ( v64 != 32 && v64 != 45 )
                break;
              ++data;
              v63 = *v62;
              if ( !*v62 )
                goto LABEL_120;
            }
            if ( !*data )
              cidface->style_name = v62;
          }
        }
      }
      else
      {
        v65 = cidface[1].face_flags;
        if ( v65 )
          cidface->family_name = v65;
      }
LABEL_120:
      finalizer = cidface[1].generic.finalizer;
      v67 = cidface[1].bbox.xMin != 0;
      cidface->style_flags = v67;
      if ( finalizer && (!__strcmp(finalizer, "Bold") || !__strcmp(finalizer, "Black")) )
        cidface->style_flags = v67 | 2;
      v68 = *&cidface[1].units_per_EM;
      v69 = *&cidface[1].max_advance_width;
      xMax = cidface[1].bbox.xMax;
      v71 = cidface[1].bbox.yMax;
      cidface->num_fixed_sizes = 0;
      units_per_EM = cidface->units_per_EM;
      cidface->bbox.xMin = xMax >> 16;
      cidface->bbox.yMin = v71 >> 16;
      v73 = (v69 + 0xFFFF) >> 16;
      cidface->available_sizes = 0;
      cidface->bbox.xMax = (v68 + 0xFFFF) >> 16;
      cidface->bbox.yMax = v73;
      if ( !units_per_EM )
      {
        units_per_EM = 1000;
        cidface->units_per_EM = 1000;
      }
      cidface->descender = WORD1(v71);
      v74 = ((v69 + 0xFFFF) >> 16) - SWORD1(v71);
      if ( v74 <= (12 * units_per_EM / 0xAu) )
        LOWORD(v74) = 12 * units_per_EM / 0xAu;
      cidface->ascender = v73;
      cidface->height = v74;
      result = 0;
      *&cidface->underline_position = *(&cidface[1].bbox.yMin + 2);
    }
  }
  return result;
}
