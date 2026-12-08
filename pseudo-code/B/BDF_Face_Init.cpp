//
// Group: BDF_Face_Init
// Total functions: 1
//

//----- (0000000000ACC15C) ----------------------------------------------------
FT_Error __fastcall _BDF_Face_Init(
        FT_Stream stream,
        FT_Face bdfface,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Face v5; // x24
  FT_MemoryRec_ *memory; // x23
  FT_Error v9; // w8
  char *v10; // x0
  char *v11; // x22
  FT_Long v12; // x21
  unsigned __int64 size; // x8
  FT_MemoryRec_ *v14; // x21
  FT_Byte *v15; // x0
  FT_Byte *v16; // x25
  unsigned __int64 v17; // x27
  __int64 v18; // x20
  int v19; // w22
  unsigned __int64 v20; // x26
  signed __int64 v21; // x24
  FT_Byte *v22; // x28
  FT_Byte *v23; // x22
  int v24; // w8
  __int64 v25; // x9
  FT_Byte *v26; // x0
  __int64 v27; // x24
  FT_Error v28; // w0
  int v29; // w10
  __int64 v30; // x9
  FT_ULong v31; // x19
  signed __int64 v32; // x23
  int v33; // w21
  __int64 v34; // x20
  _WORD *v35; // x8
  __int64 v36; // x9
  __int64 v37; // x10
  int v38; // w10
  int v39; // w9
  int v40; // w9
  int v41; // w10
  int v42; // w10
  int v43; // w11
  int v44; // w9
  FT_Long v45; // x2
  _BYTE *v46; // x0
  FT_Error v47; // w8
  const void **v48; // x19
  FT_MemoryRec_ *v49; // x0
  __int64 v50; // x8
  size_t *v51; // x0
  __int64 v52; // x8
  size_t v53; // x9
  unsigned __int8 *v54; // x8
  unsigned int v55; // w8
  size_t *v56; // x0
  __int64 v57; // x8
  const char *v58; // x1
  FT_MemoryRec_ *v59; // x27
  FT_Long face_flags; // x19
  size_t *v61; // x0
  __int64 v62; // x8
  size_t v63; // x9
  size_t v64; // x8
  unsigned __int8 **v65; // x8
  unsigned __int8 *v66; // x9
  unsigned __int8 *v67; // t1
  const char *v68; // x22
  unsigned int v69; // w9
  FT_Face v70; // x23
  const char *v71; // x26
  const char *v72; // x25
  FT_MemoryRec_ *v73; // x19
  FT_FaceRec_ *v74; // x27
  size_t v75; // x24
  FT_Long v76; // x28
  size_t v77; // x0
  size_t v78; // x0
  size_t v79; // x0
  FT_String *v80; // x0
  FT_String *v81; // x22
  __int64 v82; // x19
  unsigned __int64 v83; // x8
  _BYTE *v84; // x9
  unsigned __int64 v85; // x10
  unsigned __int64 v86; // d0
  size_t v87; // x9
  FT_String *v88; // x8
  FT_Bitmap_Size *v89; // x0
  FT_Bitmap_Size *v90; // x22
  size_t *v91; // x0
  __int64 v92; // x8
  unsigned __int64 v93; // x8
  unsigned __int64 v94; // x9
  unsigned __int64 v95; // x8
  unsigned __int64 v96; // x8
  size_t *v97; // x0
  __int64 v98; // x8
  __int64 v99; // x8
  __int64 v100; // x8
  __int64 v101; // x8
  size_t *v102; // x0
  __int64 v103; // x8
  size_t *v104; // x0
  __int64 v105; // x8
  __int16 v106; // w19
  __int64 y_ppem; // x9
  size_t *v108; // x0
  size_t *v109; // x0
  __int64 v110; // x8
  size_t v111; // x9
  unsigned __int8 *v112; // x8
  size_t *v113; // x0
  __int64 v114; // x8
  size_t v115; // x9
  const char *v116; // x8
  int v117; // w9
  size_t *v118; // x0
  __int64 v119; // x8
  size_t v120; // x9
  int num_faces_low; // w8
  __int64 v122; // x9
  __int64 v123; // x19
  char *v124; // x0
  unsigned __int64 v125; // x8
  __int64 v126; // x10
  unsigned __int64 v127; // x9
  __int64 *v128; // x11
  _WORD *v129; // x12
  __int64 v130; // x14
  size_t *v131; // x0
  __int64 v132; // x19
  size_t *v133; // x0
  __int64 v134; // x8
  size_t v135; // x9
  const char *v136; // x1
  const char *v137; // x0
  const char *v138; // x19
  __int64 v139; // x8
  FT_MemoryRec_ *v141; // [xsp+0h] [xbp-110h]
  FT_Int v142; // [xsp+Ch] [xbp-104h]
  FT_FaceRec_ *v143; // [xsp+10h] [xbp-100h]
  FT_Memory v144; // [xsp+20h] [xbp-F0h]
  FT_MemoryRec_ *v145; // [xsp+20h] [xbp-F0h]
  char *v146; // [xsp+28h] [xbp-E8h]
  __int64 v147; // [xsp+30h] [xbp-E0h]
  FT_StreamRec_ *v148; // [xsp+38h] [xbp-D8h]
  __int128 v149; // [xsp+40h] [xbp-D0h] BYREF
  FT_Error v150; // [xsp+58h] [xbp-B8h] BYREF
  FT_Error p_error; // [xsp+5Ch] [xbp-B4h] BYREF
  FT_Error v152[2]; // [xsp+60h] [xbp-B0h] BYREF
  size_t v153; // [xsp+68h] [xbp-A8h]
  size_t v154; // [xsp+70h] [xbp-A0h]
  size_t v155; // [xsp+78h] [xbp-98h]
  unsigned __int128 call_data; // [xsp+80h] [xbp-90h] BYREF
  __int128 v157; // [xsp+90h] [xbp-80h]
  __int64 v158; // [xsp+A0h] [xbp-70h]

  v5 = bdfface;
  v158 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = bdfface->memory;
  v9 = __FT_Stream_Seek(stream, 0);
  v150 = v9;
  if ( v9 )
    return v9;
  v149 = xmmword_BC4C60;
  p_error = 0;
  v10 = __ft_mem_alloc(memory, 278648, &p_error);
  v9 = p_error;
  v11 = v10;
  if ( p_error )
  {
    v12 = 0;
    if ( !v10 )
      goto LABEL_70;
    goto LABEL_67;
  }
  v144 = memory;
  *(v10 + 8) = &v149;
  *(v10 + 12) = 0x7FFF;
  size = stream->size;
  *(v10 + 34829) = memory;
  *(v10 + 34830) = size;
  v146 = v10;
  *(v10 + 278600) = 0u;
  *(v10 + 278616) = 0u;
  *(v10 + 34828) = memory;
  v14 = stream->memory;
  v152[0] = 0;
  v15 = __ft_mem_realloc(v14, 1, 0, 1024, 0, v152);
  v16 = v15;
  if ( !v152[0] )
  {
    v148 = stream;
    v17 = 0;
    v18 = 1024;
    v19 = 256;
    v147 = 1;
    *&call_data = __bdf_parse_start;
    *v15 = 0;
    v143 = v5;
    v142 = face_index;
    v141 = v14;
LABEL_7:
    v20 = v17;
    v17 = v18;
    v21 = 0;
    while ( 2 )
    {
      v31 = __FT_Stream_TryRead(v148, &v16[v20], v17 - v20);
      v32 = v31 + v20;
      while ( v32 > v21 )
      {
        v33 = v16[v21];
        if ( v19 == v33 )
        {
          ++v21;
          v19 = 256;
        }
        else
        {
          v34 = 0;
          while ( v33 != 10 && v33 != 13 )
          {
            if ( v21 - v32 + v34 == -1 )
              goto LABEL_31;
            LOBYTE(v33) = v16[v21 + 1 + v34++];
          }
          v22 = &v16[v21];
          v23 = &v16[v21 + v34];
          *v23 = 0;
          v24 = v16[v21];
          v25 = v21 + v34;
          if ( v24 != 26 && v24 != 35 && v25 > v21 )
          {
            v26 = &v16[v21];
            v27 = v21 + v34;
            v28 = (call_data)(v26, v34, v147, &call_data, v146);
            v152[0] = v28;
            if ( v28 == -1 )
            {
              v28 = (call_data)(v22, v34, v147, &call_data, v146);
              v152[0] = v28;
            }
            v25 = v27;
            if ( v28 )
              goto LABEL_37;
          }
          *v23 = v33;
          ++v147;
          if ( v33 == 13 )
            v29 = 10;
          else
            v29 = 256;
          v30 = v25 + 1;
          if ( v33 == 10 )
            v19 = 13;
          else
            v19 = v29;
          v21 = v30;
        }
      }
LABEL_31:
      if ( v31 )
      {
        if ( v21 )
        {
          __memmove(v16, &v16[v21], v32 - v21);
          v20 = v32 - v21;
          v21 = 0;
          continue;
        }
        if ( v17 < 0x10000 )
        {
          v14 = v141;
          v18 = 2 * v17;
          v5 = v143;
          face_index = v142;
          v16 = __ft_mem_realloc(v141, 1, v17, 2 * v17, v16, v152);
          if ( !v152[0] )
            goto LABEL_7;
          goto LABEL_38;
        }
        v152[0] = 6;
      }
      break;
    }
LABEL_37:
    v5 = v143;
    face_index = v142;
    v14 = v141;
  }
LABEL_38:
  __ft_mem_free(v14, v16);
  v11 = v146;
  p_error = v152[0];
  v12 = *(v146 + 7);
  if ( v152[0] )
  {
    memory = v144;
LABEL_66:
    _bdf_free_font(v12);
    __ft_mem_free(memory, *(v146 + 7));
    v12 = 0;
    *(v146 + 7) = 0;
    goto LABEL_67;
  }
  memory = v144;
  v35 = (v12 + 557296);
  if ( v12 )
  {
    if ( *(v12 + 48) != 8 )
      *(v12 + 52) = *(v12 + 8);
    v36 = *(v12 + 88);
    v37 = *(v12 + 112);
    if ( *(v146 + 1) != v37 + v36 )
      *v35 = 1;
    if ( v37 | v36 && **(v146 + 8) )
    {
      v38 = *(v146 + 14) - *(v146 + 12);
      v39 = *(v146 + 12);
      if ( v38 != *(v12 + 8) )
      {
        *(v12 + 8) = v38;
        *v35 = 1;
      }
      if ( *(v12 + 12) != v39 )
      {
        *(v12 + 12) = v39;
        *v35 = 1;
      }
      v40 = *(v146 + 15);
      v41 = *(v146 + 15);
      if ( *(v12 + 16) != v41 )
      {
        *(v12 + 16) = v41;
        *v35 = 1;
      }
      v42 = *(v146 + 16);
      v43 = *(v146 + 16);
      if ( *(v12 + 18) != v43 )
      {
        *(v12 + 18) = v43;
        *(v12 + 14) = -v43;
        *v35 = 1;
      }
      v44 = v42 + v40;
      if ( v44 != *(v12 + 10) )
        *(v12 + 10) = v44;
    }
  }
  if ( (*v146 & 1) != 0 )
  {
    if ( (*v146 & 0x20) != 0 )
      v47 = 186;
    else
      v47 = 185;
    p_error = v47;
    goto LABEL_66;
  }
  if ( !v12 )
  {
    p_error = 3;
    goto LABEL_67;
  }
  v45 = *(v12 + 160);
  if ( v45 )
  {
    v46 = __ft_mem_realloc(*(v12 + 557304), 1, v45, v45 + 1, *(v12 + 152), &p_error);
    v12 = *(v146 + 7);
    *(v12 + 152) = v46;
    if ( p_error )
      goto LABEL_66;
    v46[*(v12 + 160)] = 0;
    v12 = *(v146 + 7);
  }
LABEL_67:
  v48 = (v11 + 278600);
  v49 = *(v11 + 34828);
  if ( v49 )
  {
    __ft_mem_free(v49, *v48);
    *v48 = 0u;
    *(v11 + 278616) = 0u;
  }
  __ft_mem_free(memory, *(v11 + 5));
  *(v11 + 5) = 0;
  __ft_mem_free(memory, v11);
  v9 = p_error;
LABEL_70:
  v150 = v9;
  if ( v9 == 176 )
  {
    _BDF_Face_Done(v5);
    return 2;
  }
  if ( v9 )
    return v9;
  v5[1].face_flags = v12;
  if ( face_index >= 1 && face_index )
  {
    _BDF_Face_Done(v5);
    return 6;
  }
  v50 = v5->face_flags | 0x92;
  *&v5->num_faces = xmmword_B99550;
  v5->face_flags = v50;
  if ( !v12 || !*(v12 + 128) )
    goto LABEL_91;
  v51 = __ft_hash_str_lookup("SPACING", *(v12 + 232));
  if ( v51 )
  {
    v52 = *(v12 + 144);
    v53 = *v51;
    if ( v52 + 24 * *v51 )
    {
      if ( *(v52 + 24 * v53 + 8) == 1 )
      {
        v54 = *(v52 + 24 * v53 + 16);
        if ( v54 )
        {
          v55 = *v54 - 67;
          if ( v55 <= 0x2A && ((1LL << v55) & 0x40100000401LL) != 0 )
            v5->face_flags |= 4uLL;
        }
      }
    }
  }
  if ( *(v12 + 128)
    && (v56 = __ft_hash_str_lookup("FAMILY_NAME", *(v12 + 232))) != 0
    && (v57 = *(v12 + 144), v57 + 24 * *v56)
    && (v58 = *(v57 + 24 * *v56 + 16)) != 0 )
  {
    v5->family_name = __ft_mem_strdup(memory, v58, &v150);
    v9 = v150;
    if ( v150 )
      return v9;
  }
  else
  {
LABEL_91:
    v5->family_name = 0;
  }
  p_error = 0;
  v59 = v5->memory;
  face_flags = v5[1].face_flags;
  call_data = 0u;
  v157 = 0u;
  v5->style_flags = 0;
  v145 = memory;
  if ( !face_flags || !*(face_flags + 128) )
  {
    v70 = v5;
    v71 = 0;
    v68 = 0;
LABEL_106:
    v72 = 0;
LABEL_107:
    v73 = v59;
    goto LABEL_108;
  }
  v61 = __ft_hash_str_lookup("SLANT", *(face_flags + 232));
  if ( !v61 || (v62 = *(face_flags + 144), v63 = *v61, !(v62 + 24 * *v61)) || *(v62 + 24 * v63 + 8) != 1 )
  {
    v68 = 0;
    if ( *(face_flags + 128) )
      goto LABEL_187;
LABEL_161:
    v70 = v5;
    v71 = 0;
    goto LABEL_106;
  }
  v64 = v62 + 24 * v63;
  v67 = *(v64 + 16);
  v65 = (v64 + 16);
  v66 = v67;
  if ( !v67 )
  {
    v68 = 0;
    goto LABEL_186;
  }
  v68 = 0;
  v69 = *v66 - 73;
  if ( v69 > 0x26 || ((1LL << v69) & 0x4100000041LL) == 0 )
  {
LABEL_186:
    if ( *(face_flags + 128) )
      goto LABEL_187;
    goto LABEL_161;
  }
  v5->style_flags |= 1uLL;
  if ( (**v65 | 0x20) == 0x6F )
    v68 = "Oblique";
  else
    v68 = "Italic";
  *&v157 = v68;
  if ( !*(face_flags + 128) )
    goto LABEL_161;
LABEL_187:
  v109 = __ft_hash_str_lookup("WEIGHT_NAME", *(face_flags + 232));
  if ( v109
    && (v110 = *(face_flags + 144), v111 = *v109, v110 + 24 * *v109)
    && *(v110 + 24 * v111 + 8) == 1
    && (v112 = *(v110 + 24 * v111 + 16)) != 0
    && (*v112 | 0x20) == 0x62 )
  {
    v72 = "Bold";
    v5->style_flags |= 2uLL;
    *(&call_data + 1) = "Bold";
    if ( !*(face_flags + 128) )
    {
LABEL_193:
      v70 = v5;
      v71 = 0;
      goto LABEL_107;
    }
  }
  else
  {
    v72 = 0;
    if ( !*(face_flags + 128) )
      goto LABEL_193;
  }
  v113 = __ft_hash_str_lookup("SETWIDTH_NAME", *(face_flags + 232));
  if ( v113 && (v114 = *(face_flags + 144), v115 = *v113, v114 + 24 * *v113) && *(v114 + 24 * v115 + 8) == 1 )
  {
    v116 = *(v114 + 24 * v115 + 16);
    v70 = v5;
    if ( !v116 )
    {
      v71 = 0;
      if ( !*(face_flags + 128) )
        goto LABEL_107;
      goto LABEL_206;
    }
    v117 = *v116;
    v71 = 0;
    if ( *v116 && v117 != 78 && v117 != 110 )
    {
      v71 = v116;
      *(&v157 + 1) = v116;
      if ( !*(face_flags + 128) )
        goto LABEL_107;
      goto LABEL_206;
    }
  }
  else
  {
    v70 = v5;
    v71 = 0;
  }
  if ( !*(face_flags + 128) )
    goto LABEL_107;
LABEL_206:
  v118 = __ft_hash_str_lookup("ADD_STYLE_NAME", *(face_flags + 232));
  if ( !v118 )
    goto LABEL_107;
  v119 = *(face_flags + 144);
  v120 = *v118;
  if ( !(v119 + 24 * *v118) )
    goto LABEL_107;
  v73 = v59;
  if ( *(v119 + 24 * v120 + 8) != 1
    || (v74 = *(v119 + 24 * v120 + 16)) == 0
    || (num_faces_low = LOBYTE(v74->num_faces), !LOBYTE(v74->num_faces))
    || num_faces_low == 110
    || num_faces_low == 78 )
  {
LABEL_108:
    v74 = 0;
    v75 = 0;
    v76 = 0;
    *v152 = 0;
    v153 = 0;
    if ( !v72 )
      goto LABEL_110;
    goto LABEL_109;
  }
  *&call_data = v74;
  *v152 = 0;
  v75 = __strlen(v74);
  v76 = v75 + 1;
  *v152 = v75;
  v153 = 0;
  if ( v72 )
  {
LABEL_109:
    v77 = __strlen(v72);
    v76 += v77 + 1;
    v153 = v77;
  }
LABEL_110:
  v154 = 0;
  if ( v68 )
  {
    v78 = __strlen(v68);
    v76 += v78 + 1;
    v154 = v78;
  }
  v155 = 0;
  if ( v71 )
  {
    v79 = __strlen(v71);
    v76 += v79 + 1;
    v155 = v79;
  }
  if ( !v76 )
  {
    v74 = "Regular";
    *&call_data = "Regular";
    v75 = ____strlen_chk("Regular", 8u);
    v76 = v75 + 1;
    *v152 = v75;
  }
  v80 = __ft_mem_alloc(v73, v76, &p_error);
  v70->style_name = v80;
  v9 = p_error;
  if ( !p_error )
  {
    v81 = v80;
    v82 = 0;
    if ( v74 )
      goto LABEL_120;
    while ( 1 )
    {
      do
      {
        if ( ++v82 == 4 )
        {
          *v81 = 0;
          v9 = p_error;
          goto LABEL_154;
        }
        v74 = *(&call_data + v82);
        v75 = *&v152[2 * v82];
      }
      while ( !v74 );
LABEL_120:
      if ( v81 != v70->style_name )
        *v81++ = 32;
      __memcpy(v81, v74, v75);
      if ( v82 != 3 && v82 || !v75 )
        goto LABEL_151;
      if ( v75 >= 8 )
        break;
      v83 = 0;
LABEL_147:
      v87 = v75 - v83;
      v88 = &v81[v83];
      do
      {
        if ( *v88 == 32 )
          *v88 = 45;
        --v87;
        ++v88;
      }
      while ( v87 );
LABEL_151:
      v81 += v75;
    }
    v83 = v75 & 0xFFFFFFFFFFFFFFF8LL;
    v84 = v81 + 3;
    v85 = v75 & 0xFFFFFFFFFFFFFFF8LL;
    while ( 1 )
    {
      v86 = vceq_s8(*(v84 - 3), 0x2020202020202020LL).n64_u64[0];
      if ( (v86 & 1) != 0 )
      {
        *(v84 - 3) = 45;
        if ( (v86 & 0x100) == 0 )
          goto LABEL_131;
      }
      else if ( (v86 & 0x100) == 0 )
      {
LABEL_131:
        if ( (v86 & 0x10000) != 0 )
          goto LABEL_132;
        goto LABEL_140;
      }
      *(v84 - 2) = 45;
      if ( (v86 & 0x10000) != 0 )
      {
LABEL_132:
        *(v84 - 1) = 45;
        if ( (v86 & 0x1000000) == 0 )
          goto LABEL_133;
        goto LABEL_141;
      }
LABEL_140:
      if ( (v86 & 0x1000000) == 0 )
      {
LABEL_133:
        if ( (v86 & 0x100000000LL) != 0 )
          goto LABEL_134;
        goto LABEL_142;
      }
LABEL_141:
      *v84 = 45;
      if ( (v86 & 0x100000000LL) != 0 )
      {
LABEL_134:
        v84[1] = 45;
        if ( (v86 & 0x10000000000LL) == 0 )
          goto LABEL_135;
        goto LABEL_143;
      }
LABEL_142:
      if ( (v86 & 0x10000000000LL) == 0 )
      {
LABEL_135:
        if ( (v86 & 0x1000000000000LL) != 0 )
          goto LABEL_136;
        goto LABEL_144;
      }
LABEL_143:
      v84[2] = 45;
      if ( (v86 & 0x1000000000000LL) != 0 )
      {
LABEL_136:
        v84[3] = 45;
        if ( (v86 & 0x100000000000000LL) != 0 )
          goto LABEL_145;
        goto LABEL_128;
      }
LABEL_144:
      if ( (v86 & 0x100000000000000LL) != 0 )
LABEL_145:
        v84[4] = 45;
LABEL_128:
      v85 -= 8LL;
      v84 += 8;
      if ( !v85 )
      {
        if ( v75 != v83 )
          goto LABEL_147;
        goto LABEL_151;
      }
    }
  }
LABEL_154:
  v150 = v9;
  if ( v9 )
    return v9;
  v70->num_glyphs = *(v12 + 80) + 1LL;
  v70->num_fixed_sizes = 1;
  v89 = __ft_mem_realloc(v145, 32, 0, 1, 0, &v150);
  v70->available_sizes = v89;
  v9 = v150;
  if ( v150 )
    return v9;
  *&v89->height = 0u;
  *&v89->x_ppem = 0u;
  v90 = v89;
  v89->height = *(v12 + 72) + *(v12 + 64);
  if ( *(v12 + 128)
    && (v91 = __ft_hash_str_lookup("AVERAGE_WIDTH", *(v12 + 232))) != 0
    && (v92 = *(v12 + 144), v92 + 24 * *v91) )
  {
    v93 = ((*(v92 + 24 * *v91 + 16) + 5LL) * 0x6666666666666667LL) >> 64;
    v94 = v93 >> 63;
    v95 = v93 >> 2;
  }
  else
  {
    v96 = 2863311532LL * v90->height;
    v94 = v96 >> 63;
    v95 = HIDWORD(v96);
  }
  v90->width = v95 + v94;
  if ( *(v12 + 128)
    && (v97 = __ft_hash_str_lookup("POINT_SIZE", *(v12 + 232))) != 0
    && (v98 = *(v12 + 144), v98 + 24 * *v97) )
  {
    v99 = ((460800LL * *(v98 + 24 * *v97 + 16) + 36135) * 0x1D04AED1762D6233LL) >> 64;
    v100 = (v99 >> 13) + (v99 >> 63);
  }
  else
  {
    v100 = v90->width << 6;
  }
  v90->size = v100;
  v101 = *(v12 + 128);
  if ( !v101 )
    goto LABEL_178;
  v102 = __ft_hash_str_lookup("PIXEL_SIZE", *(v12 + 232));
  if ( v102 )
  {
    v103 = *(v12 + 144);
    if ( v103 + 24 * *v102 )
      v90->y_ppem = (*(v103 + 24 * *v102 + 16) << 16) >> 10;
  }
  v101 = *(v12 + 128);
  if ( !v101 )
  {
LABEL_178:
    v106 = 0;
    y_ppem = v90->y_ppem;
    if ( y_ppem )
      goto LABEL_223;
    goto LABEL_221;
  }
  v104 = __ft_hash_str_lookup("RESOLUTION_X", *(v12 + 232));
  if ( v104 && (v105 = *(v12 + 144), v105 + 24 * *v104) )
  {
    v106 = *(v105 + 24 * *v104 + 16);
    v101 = *(v12 + 128);
    if ( !v101 )
      goto LABEL_220;
  }
  else
  {
    v106 = 0;
    v101 = *(v12 + 128);
    if ( !v101 )
      goto LABEL_220;
  }
  v108 = __ft_hash_str_lookup("RESOLUTION_Y", *(v12 + 232));
  if ( !v108 )
  {
    LOWORD(v101) = 0;
    y_ppem = v90->y_ppem;
    if ( y_ppem )
      goto LABEL_223;
    goto LABEL_221;
  }
  v101 = *(v12 + 144);
  if ( v101 + 24 * *v108 )
  {
    LOWORD(v101) = *(v101 + 24 * *v108 + 16);
    y_ppem = v90->y_ppem;
    if ( y_ppem )
      goto LABEL_223;
    goto LABEL_221;
  }
  LOWORD(v101) = 0;
LABEL_220:
  y_ppem = v90->y_ppem;
  if ( y_ppem )
    goto LABEL_223;
LABEL_221:
  y_ppem = v90->size;
  v90->y_ppem = y_ppem;
  if ( !v101 )
    goto LABEL_226;
  v122 = (y_ppem * v101 * 0xE38E38E38E38E39LL) >> 64;
  y_ppem = (v122 >> 2) + (v122 >> 63);
  v90->y_ppem = y_ppem;
LABEL_223:
  if ( v106 && v101 )
    y_ppem = y_ppem * v106 / v101;
LABEL_226:
  v90->x_ppem = y_ppem;
  v123 = *(v12 + 96);
  v124 = __ft_mem_realloc(v145, 16, 0, *(v12 + 80), 0, &v150);
  v70[1].style_flags = v124;
  v9 = v150;
  if ( v150 )
    return v9;
  v70[1].num_fixed_sizes = 0;
  v125 = *(v12 + 80);
  if ( v125 )
  {
    v126 = *(v12 + 56);
    v127 = 0;
    v128 = (v123 + 8);
    v129 = v124 + 8;
    do
    {
      v130 = *v128;
      *v129 = v127;
      *(v129 - 1) = v130;
      if ( v127 <= 0xFFFFFFFE && v130 == v126 )
        v70[1].num_fixed_sizes = v127;
      ++v127;
      v128 += 7;
      v129 += 8;
    }
    while ( v127 < v125 );
  }
  if ( !*(v12 + 128) )
    goto LABEL_255;
  v131 = __ft_hash_str_lookup("CHARSET_REGISTRY", *(v12 + 232));
  if ( v131 )
  {
    v132 = *(v12 + 144) + 24 * *v131;
    if ( !*(v12 + 128) )
      goto LABEL_255;
  }
  else
  {
    v132 = 0;
    if ( !*(v12 + 128) )
      goto LABEL_255;
  }
  v133 = __ft_hash_str_lookup("CHARSET_ENCODING", *(v12 + 232));
  if ( !v133
    || !v132
    || (v134 = *(v12 + 144), v135 = *v133, !(v134 + 24 * *v133))
    || *(v132 + 8) != 1
    || *(v134 + 24 * v135 + 8) != 1
    || !*(v132 + 16)
    || (v136 = *(v134 + 24 * v135 + 16)) == 0 )
  {
LABEL_255:
    *&call_data = v70;
    *(&call_data + 1) = 0x741444F42LL;
    v150 = __FT_CMap_New(&bdf_cmap_class, 0, &call_data, 0);
    v9 = v150;
    if ( v70->num_charmaps )
      v70->charmap = *v70->charmaps;
    return v9;
  }
  v70[1].num_faces = __ft_mem_strdup(v145, v136, &v150);
  v9 = v150;
  if ( !v150 )
  {
    v137 = __ft_mem_strdup(v145, *(v132 + 16), &v150);
    v70[1].face_index = v137;
    v9 = v150;
    if ( !v150 )
    {
      if ( (*v137 | 0x20) == 0x69
        && (*(v137 + 1) | 0x20) == 0x73
        && (*(v137 + 2) | 0x20) == 0x6F
        && ((v138 = v137 + 3, !__strcmp(v137 + 3, "10646"))
         || !__strcmp(v138, "8859") && !__strcmp(v70[1].num_faces, "1")) )
      {
        v139 = 0x10003756E6963LL;
      }
      else
      {
        v139 = 0;
      }
      *&call_data = v70;
      *(&call_data + 1) = v139;
      v9 = __FT_CMap_New(&bdf_cmap_class, 0, &call_data, 0);
      v150 = v9;
    }
  }
  return v9;
}
// B99550: using guessed type __int128 xmmword_B99550;
// BC4C60: using guessed type __int128 xmmword_BC4C60;
