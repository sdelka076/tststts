//
// Group: pfr_face_init
// Total functions: 1
//

//----- (0000000000AC8FF8) ----------------------------------------------------
FT_Error __fastcall _pfr_face_init(
        FT_Stream stream,
        FT_Face pfrface,
        FT_Int face_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  FT_Error Fields; // w8
  FT_ULong face_flags_high; // x22
  FT_UShort UShort; // w0
  unsigned __int64 size; // x9
  FT_Long v12; // x27
  FT_Int num_charmaps; // w22
  FT_UShort v14; // w0
  FT_UShort v15; // w0
  FT_UShort v16; // w21
  unsigned int UOffset; // w0
  unsigned __int8 *cursor; // x11
  unsigned __int8 v19; // w9
  int v20; // w8
  int v21; // w12
  unsigned __int8 *v23; // x10
  unsigned __int64 v24; // x8
  int v25; // w13
  int v26; // w12
  int v27; // w11
  unsigned __int8 v28; // w12
  int v29; // w13
  int v30; // w11
  int v31; // t1
  __int16 v32; // w11
  int v33; // w12
  unsigned __int8 *v34; // x9
  int v35; // w10
  int v36; // w11
  FT_ULong glyph_low; // x23
  FT_SizeRec_ *memory; // x22
  FT_ULong v39; // x24
  unsigned __int8 *v40; // x8
  int v41; // w9
  unsigned __int8 *v42; // x9
  unsigned __int8 *v43; // x24
  int v44; // w0
  int v45; // w26
  unsigned __int8 *v46; // x0
  int v47; // w9
  __int64 (*v48)(void); // x8
  PFR_ExtraItem_ParseFunc *p_parser; // x10
  int v50; // w11
  unsigned __int8 *v51; // x24
  unsigned __int64 v52; // x28
  FT_String **p_num_glyphs; // x3
  FT_Error v54; // w0
  unsigned __int64 v55; // x26
  int v56; // w8
  int8x8_t *v57; // x28
  FT_Long v58; // x26
  __int64 data_low; // x8
  FT_Long v60; // x9
  __int64 v61; // x10
  _DWORD *v62; // x11
  int data; // w8
  FT_Long style_name_low; // x20
  __int64 v65; // x10
  FT_Long v66; // x9
  FT_String *num_glyphs; // x9
  FT_String *family_name; // x9
  FT_UShort driver; // w10
  int tail_low; // w11
  int stream_low; // w12
  FT_ListRec sizes_list; // q0
  __int128 v73; // q1
  int v74; // w11
  unsigned int v75; // w9
  FT_Bitmap_Size *v76; // x0
  int v77; // w9
  int *v78; // x8
  int v79; // w10
  int v80; // w11
  FT_Pos v81; // x10
  int v82; // w9
  int v83; // w8
  FT_Pos xMin; // x10
  __int64 v85; // x11
  __int64 v86; // x12
  __int64 v87; // x13
  __int64 v88; // x12
  const float *v89; // x9
  int32x4_t v90; // q0
  __int64 v91; // x11
  int32x4_t v92; // q1
  unsigned __int128 v93; // q2
  unsigned __int128 v94; // q16
  int *v95; // x10
  int v96; // w11
  int v97; // t1
  FT_Short height; // w8
  __int64 units_per_EM; // x9
  int32x4_t *v100; // x0
  __int64 v101; // x9
  unsigned __int8 *v102; // x8
  FT_Long v103; // x10
  int *v104; // x9
  unsigned __int8 *v105; // x11
  unsigned __int8 *v106; // x26
  unsigned __int8 v107; // w9
  __int64 v108; // x24
  __int64 v109; // x8
  FT_Long v110; // x24
  char *v111; // x0
  unsigned int *v112; // x9
  unsigned __int8 *v113; // x10
  unsigned int v114; // t1
  int v115; // w11
  __int64 v116; // x12
  unsigned __int8 *v117; // x10
  int v118; // w11
  __int16 v119; // w11
  int v120; // w12
  int data_high; // w11
  unsigned __int8 v122; // w12
  int v123; // w11
  __int64 v124; // x10
  int32x4_t *v125; // x11
  int8x8_t v126; // t1
  unsigned __int64 v127; // [xsp+10h] [xbp-90h]
  unsigned __int64 v128; // [xsp+18h] [xbp-88h]
  unsigned __int64 v129; // [xsp+20h] [xbp-80h]
  unsigned __int64 v130; // [xsp+28h] [xbp-78h]
  FT_CharMapRec_ v131; // [xsp+30h] [xbp-70h] BYREF
  FT_Error p_error; // [xsp+44h] [xbp-5Ch] BYREF
  __int64 v133; // [xsp+48h] [xbp-58h]

  v133 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  Fields = __FT_Stream_Seek(stream, 0);
  if ( Fields )
    goto LABEL_31;
  Fields = __FT_Stream_ReadFields(stream, pfr_header_fields, &pfrface[1]);
  if ( Fields )
    goto LABEL_31;
  HIDWORD(pfrface[1].num_glyphs) += pfrface[1].num_charmaps << 16;
  p_error = 0;
  if ( LODWORD(pfrface[1].num_faces) != 1346785840
    || HIDWORD(pfrface[1].num_faces) > 4
    || HIDWORD(pfrface[1].face_index) < 0x3A
    || LODWORD(pfrface[1].face_index) != 3338 )
  {
    Fields = 2;
LABEL_31:
    p_error = Fields;
    return Fields;
  }
  face_flags_high = HIDWORD(pfrface[1].face_flags);
  Fields = __FT_Stream_Seek(stream, face_flags_high);
  LODWORD(v131.face) = Fields;
  if ( Fields )
    goto LABEL_31;
  UShort = __FT_Stream_ReadUShort(stream, &v131);
  Fields = v131.face;
  if ( LODWORD(v131.face) )
    goto LABEL_31;
  if ( UShort > 0x3332u || (size = stream->size, size - face_flags_high <= 5 * UShort + 2) || size <= 23 * UShort + 95 )
  {
    Fields = 8;
    LODWORD(v131.face) = 8;
    goto LABEL_31;
  }
  p_error = 0;
  pfrface->num_faces = UShort;
  if ( face_index < 0 )
    return 0;
  v12 = face_index;
  if ( UShort <= face_index )
  {
    Fields = 6;
    goto LABEL_31;
  }
  num_charmaps = pfrface[1].num_charmaps;
  Fields = __FT_Stream_Seek(stream, HIDWORD(pfrface[1].face_flags));
  LODWORD(v131.face) = Fields;
  if ( Fields )
    goto LABEL_37;
  v14 = __FT_Stream_ReadUShort(stream, &v131);
  Fields = v131.face;
  if ( LODWORD(v131.face) )
    goto LABEL_37;
  if ( face_index >= v14 )
  {
    Fields = 6;
    goto LABEL_37;
  }
  Fields = __FT_Stream_Skip(stream, 5 * face_index);
  LODWORD(v131.face) = Fields;
  if ( Fields )
    goto LABEL_37;
  v15 = __FT_Stream_ReadUShort(stream, &v131);
  Fields = v131.face;
  if ( LODWORD(v131.face) )
    goto LABEL_37;
  v16 = v15;
  UOffset = __FT_Stream_ReadUOffset(stream, &v131);
  Fields = v131.face;
  if ( LODWORD(v131.face) )
    goto LABEL_37;
  LODWORD(pfrface[1].bbox.yMin) = UOffset;
  HIDWORD(pfrface[1].bbox.xMin) = v16;
  Fields = __FT_Stream_Seek(stream, UOffset);
  LODWORD(v131.face) = Fields;
  if ( Fields )
    goto LABEL_37;
  Fields = __FT_Stream_EnterFrame(stream, v16);
  LODWORD(v131.face) = Fields;
  if ( Fields )
    goto LABEL_37;
  if ( v16 < 0xDu )
    goto LABEL_67;
  cursor = stream->cursor;
  HIDWORD(pfrface[1].bbox.yMin) = (*cursor << 16) | (cursor[1] << 8) | cursor[2];
  LODWORD(pfrface[1].bbox.xMax) = (cursor[3] << 16) | (cursor[4] << 8) | cursor[5];
  HIDWORD(pfrface[1].bbox.xMax) = (cursor[6] << 16) | (cursor[7] << 8) | cursor[8];
  LODWORD(pfrface[1].bbox.yMax) = (cursor[9] << 16) | (cursor[10] << 8) | cursor[11];
  v19 = cursor[12];
  if ( (v19 & 4) != 0 )
  {
    if ( (cursor[12] & 8) != 0 )
      v20 = 2;
    else
      v20 = 1;
    if ( (cursor[12] & 3) != 0 )
      v21 = v20;
    else
      v21 = v20 + 3;
  }
  else
  {
    v21 = 0;
  }
  v23 = cursor + 13;
  v24 = &cursor[v16];
  if ( (cursor[12] & 0x10) != 0 )
  {
    if ( (cursor[12] & 0x20) != 0 )
      v25 = 2;
    else
      v25 = 1;
    v21 += v25;
  }
  if ( &v23[v21] > v24 )
    goto LABEL_67;
  if ( (cursor[12] & 4) != 0 )
  {
    if ( (cursor[12] & 8) != 0 )
    {
      v23 = cursor + 15;
      v26 = (cursor[13] << 8) | cursor[14];
    }
    else
    {
      v26 = cursor[13];
      v23 = cursor + 14;
    }
    *&pfrface[1].units_per_EM = v26;
    if ( (v19 & 3) == 0 )
    {
      v27 = *v23;
      v28 = v23[1];
      v29 = v23[2];
      v23 += 3;
      *&pfrface[1].max_advance_width = (v27 << 16) | (v28 << 8) | v29;
    }
  }
  if ( (v19 & 0x10) != 0 )
  {
    if ( (v19 & 0x20) != 0 )
    {
      v32 = *v23;
      v33 = v23[1];
      v23 += 2;
      v30 = (v32 << 8) | v33;
    }
    else
    {
      v31 = *v23++;
      v30 = v31;
    }
    *&pfrface[1].descender = v30;
  }
  if ( (v19 & 0x40) != 0 )
  {
    v34 = v23 + 1;
    if ( (v23 + 1) > v24 )
    {
LABEL_67:
      LODWORD(v131.face) = 8;
      goto LABEL_68;
    }
    v35 = *v23;
    if ( v35 )
    {
      while ( (v34 + 2) <= v24 )
      {
        v34 += *v34 + 2;
        if ( v34 > v24 )
          break;
        if ( !--v35 )
          goto LABEL_63;
      }
      goto LABEL_67;
    }
LABEL_63:
    v23 = v34;
    LODWORD(v131.face) = 0;
  }
  if ( (v23 + 5) > v24 )
    goto LABEL_67;
  v36 = v23[1] | (*v23 << 8);
  *&pfrface[1].underline_position = v36;
  LODWORD(pfrface[1].glyph) = (v23[2] << 16) | (v23[3] << 8) | v23[4];
  if ( !num_charmaps )
    goto LABEL_68;
  if ( (v23 + 6) > v24 )
    goto LABEL_67;
  *&pfrface[1].underline_position = v36 & 0xFF00FFFF | (v23[5] << 16);
LABEL_68:
  __FT_Stream_ExitFrame(stream);
  Fields = v131.face;
  p_error = v131.face;
  if ( LODWORD(v131.face) )
    return Fields;
  glyph_low = LODWORD(pfrface[1].glyph);
  memory = stream->memory;
  v39 = *&pfrface[1].underline_position;
  pfrface[2].bbox.xMax = 0;
  pfrface[1].size = memory;
  LODWORD(pfrface[1].charmap) = glyph_low;
  pfrface[2].bbox.yMax = &pfrface[2].bbox.xMax;
  Fields = __FT_Stream_Seek(stream, glyph_low);
  LODWORD(v131.face) = Fields;
  if ( Fields || (Fields = __FT_Stream_EnterFrame(stream, v39), (LODWORD(v131.face) = Fields) != 0) )
  {
LABEL_37:
    p_error = Fields;
    return Fields;
  }
  v40 = stream->cursor;
  *&pfrface[2].max_advance_width = v40;
  if ( v39 < 0xF )
    goto LABEL_113;
  HIDWORD(pfrface[1].charmap) = v40[1] | (*v40 << 8);
  LODWORD(pfrface[1].driver) = v40[3] | (v40[2] << 8);
  HIDWORD(pfrface[1].driver) = v40[5] | (v40[4] << 8);
  pfrface[1].memory = ((v40[6] << 8) | v40[7]);
  pfrface[1].stream = ((v40[8] << 8) | v40[9]);
  pfrface[1].sizes_list.head = ((v40[10] << 8) | v40[11]);
  pfrface[1].sizes_list.tail = ((v40[12] << 8) | v40[13]);
  v41 = v40[14];
  v128 = v41 & 4;
  v129 = v40[14];
  LODWORD(pfrface[1].autohint.data) = v41;
  if ( (v41 & 4) != 0 )
  {
    v42 = v40 + 15;
  }
  else
  {
    if ( v39 < 0x11 )
      goto LABEL_113;
    v42 = v40 + 17;
    HIDWORD(pfrface[1].autohint.data) = (v40[15] << 8) | v40[16];
  }
  v130 = &v40[v39];
  if ( (v129 & 0x80) == 0 )
    goto LABEL_93;
  v43 = v42 + 1;
  if ( (v42 + 1) <= v130 )
  {
    v45 = *v42;
    if ( *v42 )
    {
      do
      {
        v46 = v43 + 2;
        if ( (v43 + 2) > v130 || &v46[*v43] > v130 )
          goto LABEL_79;
        v47 = v43[1];
        v43 = &v46[*v43];
        v48 = _pfr_extra_item_load_bitmap_info;
        if ( v47 == 1 )
        {
LABEL_83:
          v44 = v48();
          if ( v44 )
            goto LABEL_80;
        }
        else
        {
          p_parser = &pfr_phy_font_extra_items[1].parser;
          while ( 1 )
          {
            v48 = *p_parser;
            if ( !*p_parser )
              break;
            v50 = *(p_parser - 2);
            p_parser += 2;
            if ( v50 == v47 )
              goto LABEL_83;
          }
        }
      }
      while ( --v45 );
    }
    v42 = v43;
    LODWORD(v131.face) = 0;
LABEL_93:
    v51 = v42 + 3;
    if ( (v42 + 3) > v130 )
      goto LABEL_113;
    v52 = (*v42 << 16) | (v42[1] << 8) | v42[2];
    if ( v52 )
    {
      v127 = &v51[v52];
      if ( &v51[v52] <= v130 )
      {
        while ( 1 )
        {
          if ( (v51 + 4) > v127 || (v55 = v51[1] | (*v51 << 8), v55 < 4) || v52 < v55 )
          {
LABEL_109:
            v51 = v127;
            goto LABEL_110;
          }
          v56 = v51[3] | (v51[2] << 8);
          if ( v56 == 3 )
            break;
          if ( v56 == 2 )
          {
            if ( v55 >= 0x24 )
            {
              LODWORD(pfrface[1].autohint.finalizer) = (v51[14] << 8) | v51[15];
              HIDWORD(pfrface[1].autohint.finalizer) = (v51[16] << 8) | v51[17];
              LODWORD(pfrface[1].extensions) = (v51[18] << 8) | v51[19];
            }
            goto LABEL_99;
          }
          if ( v56 == 1 )
          {
            p_num_glyphs = &pfrface[2].num_glyphs;
LABEL_98:
            v54 = _pfr_aux_name_load(v51 + 4, v55 - 4, memory, p_num_glyphs);
            LODWORD(v131.face) = v54;
            if ( v54 )
            {
              Fields = v54;
              p_error = v54;
              return Fields;
            }
          }
LABEL_99:
          v52 -= v55;
          v51 += v55;
          if ( !v52 )
            goto LABEL_109;
        }
        p_num_glyphs = &pfrface[2].family_name;
        goto LABEL_98;
      }
LABEL_113:
      LODWORD(v131.face) = 8;
      goto LABEL_114;
    }
LABEL_110:
    v57 = (v51 + 1);
    if ( (v51 + 1) > v130 )
      goto LABEL_113;
    v58 = *v51;
    LODWORD(pfrface[2].available_sizes) = v58;
    if ( v57->n64_u64 + 2 * v58 > v130 )
      goto LABEL_113;
    v100 = __ft_mem_realloc(memory, 4, 0, v58, 0, &v131);
    *&pfrface[2].num_charmaps = v100;
    if ( LODWORD(v131.face) )
      goto LABEL_114;
    if ( !v58 )
    {
      v102 = v51 + 1;
      goto LABEL_170;
    }
    if ( v58 >= 4 && (v100 >= &v51[(2LL * v58) | 1] || v57 >= (v100 + 4 * v58)) )
    {
      v101 = v58 & 0xFC;
      v102 = v57 + 2 * v101;
      v124 = v101;
      v125 = v100;
      do
      {
        v126.n64_u64[0] = v57->n64_u64[0];
        ++v57;
        v124 -= 4;
        *v125++ = vmovl_s16(vorr_s8(vshl_n_s16(v126, 8u), (vrev16_s8(v126).n64_u64[0] & 0xFF00FF00FF00FFLL)));
      }
      while ( v124 );
      if ( v101 == v58 )
      {
LABEL_170:
        if ( (v102 + 8) > v130 )
          goto LABEL_113;
        v106 = v102 + 8;
        LODWORD(pfrface[2].charmaps) = *v102;
        HIDWORD(pfrface[2].charmaps) = v102[1];
        LODWORD(pfrface[2].face_index) = v102[3] | (v102[2] << 8);
        LODWORD(pfrface[1].internal) = v102[5] | (v102[4] << 8);
        v107 = v102[6];
        v108 = v102[7];
        v109 = (v129 & 2) != 0 ? 5LL : 4LL;
        v110 = v108 & 0xFFFFFFFFFFFF00FFLL | (v107 << 8);
        LODWORD(pfrface[2].generic.data) = v110;
        pfrface[2].generic.finalizer = (&v106[glyph_low] - stream->cursor);
        if ( &v106[v110 * (((v129 >> 4) & 1) + ((v129 & 8) >> 3) + ((v129 & 0x20) >> 5) + (v109 | (v128 >> 1)))] > v130 )
          goto LABEL_113;
        v111 = __ft_mem_realloc(memory, 16, 0, v110, 0, &v131);
        pfrface[2].bbox.xMin = v111;
        if ( !v110 || LODWORD(v131.face) )
          goto LABEL_114;
        v112 = (v111 + 8);
        if ( (v129 & 2) != 0 )
          goto LABEL_183;
LABEL_184:
        v118 = *v106;
        v117 = v106 + 1;
        while ( 1 )
        {
          *(v112 - 2) = v118;
          if ( v128 )
          {
            v119 = *v117;
            v120 = v117[1];
            v117 += 2;
            data_high = (v119 << 8) | v120;
          }
          else
          {
            data_high = HIDWORD(pfrface[1].autohint.data);
          }
          *(v112 - 1) = data_high;
          if ( (v129 & 8) != 0 )
            ++v117;
          if ( (v129 & 0x10) != 0 )
          {
            v122 = *v117;
            v123 = v117[1];
            v113 = v117 + 2;
            *v112 = v123 & 0xFFFF00FF | (v122 << 8);
            if ( (v129 & 0x20) != 0 )
            {
LABEL_180:
              v106 = v113 + 3;
              v115 = (*v113 << 16) | (v113[1] << 8);
              v116 = 2;
              goto LABEL_181;
            }
          }
          else
          {
            v114 = *v117;
            v113 = v117 + 1;
            *v112 = v114;
            if ( (v129 & 0x20) != 0 )
              goto LABEL_180;
          }
          v106 = v113 + 2;
          v116 = 1;
          v115 = *v113 << 8;
LABEL_181:
          --v110;
          v112[1] = v115 | v113[v116];
          v112 += 4;
          if ( !v110 )
            goto LABEL_114;
          if ( (v129 & 2) == 0 )
            goto LABEL_184;
LABEL_183:
          v117 = v106 + 2;
          v118 = v106[1] | (*v106 << 8);
        }
      }
    }
    else
    {
      v101 = 0;
      v102 = v51 + 1;
    }
    v103 = v58 - v101;
    v104 = v100 + v101;
    do
    {
      v105 = v102 + 2;
      --v103;
      *v104++ = (*v102 << 8) | v102[1];
      v102 += 2;
    }
    while ( v103 );
    v102 = v105;
    goto LABEL_170;
  }
LABEL_79:
  v44 = 8;
LABEL_80:
  LODWORD(v131.face) = v44;
LABEL_114:
  __FT_Stream_ExitFrame(stream);
  *&pfrface[2].units_per_EM = __FT_Stream_Pos(stream);
  *&pfrface[2].max_advance_width = 0;
  Fields = v131.face;
  p_error = v131.face;
  if ( LODWORD(v131.face) )
    return Fields;
  data_low = LODWORD(pfrface[2].generic.data);
  v60 = pfrface->face_flags | 1;
  pfrface->num_glyphs = data_low + 1;
  pfrface->face_index = v12;
  pfrface->face_flags = v60;
  if ( data_low )
  {
    v61 = 0;
    v62 = (pfrface[2].bbox.xMin + 12);
    do
    {
      if ( *v62 )
        break;
      ++v61;
      v62 += 4;
    }
    while ( data_low != v61 );
  }
  else
  {
    LODWORD(v61) = 0;
  }
  if ( v61 != data_low )
    goto LABEL_124;
  if ( !LODWORD(pfrface[2].style_name) )
  {
    Fields = 3;
    goto LABEL_37;
  }
  v60 = 0;
  pfrface->face_flags = 0;
LABEL_124:
  data = pfrface[1].autohint.data;
  if ( (data & 4) == 0 )
  {
    v60 |= 4uLL;
    pfrface->face_flags = v60;
  }
  style_name_low = LODWORD(pfrface[2].style_name);
  v65 = 32;
  if ( (data & 1) == 0 )
    v65 = 16;
  v66 = v60 | v65;
  pfrface->face_flags = v66;
  if ( style_name_low )
  {
    v66 |= 2uLL;
    pfrface->face_flags = v66;
  }
  if ( LODWORD(pfrface[2].bbox.yMin) )
    pfrface->face_flags = v66 | 0x40;
  num_glyphs = pfrface[2].num_glyphs;
  pfrface->family_name = num_glyphs;
  if ( !num_glyphs )
    pfrface->family_name = pfrface[2].style_flags;
  family_name = pfrface[2].family_name;
  driver = pfrface[1].driver;
  tail_low = SLOWORD(pfrface[1].sizes_list.tail);
  stream_low = SLOWORD(pfrface[1].stream);
  pfrface->num_fixed_sizes = 0;
  pfrface->available_sizes = 0;
  pfrface->style_name = family_name;
  sizes_list = pfrface[1].sizes_list;
  v73 = *&pfrface[1].memory;
  pfrface->ascender = tail_low;
  v74 = tail_low - stream_low;
  pfrface->descender = stream_low;
  pfrface->units_per_EM = driver;
  v75 = 12 * driver / 0xA;
  if ( v74 > v75 )
    LOWORD(v75) = v74;
  *&pfrface->bbox.xMin = v73;
  *&pfrface->bbox.xMax = sizes_list;
  pfrface->height = v75;
  if ( style_name_low )
  {
    v76 = __ft_mem_realloc(pfrface->stream->memory, 32, 0, style_name_low, 0, &p_error);
    pfrface->available_sizes = v76;
    Fields = p_error;
    if ( p_error )
      return Fields;
    v77 = style_name_low;
    v78 = (*&pfrface[2].num_fixed_sizes + 4LL);
    do
    {
      v79 = *v78;
      --v77;
      v76->height = *v78;
      v80 = *(v78 - 1);
      v81 = (v79 << 6);
      v78 += 10;
      v76->size = v81;
      v76->width = v80;
      v76->x_ppem = (v80 << 6);
      v76->y_ppem = v81;
      ++v76;
    }
    while ( v77 );
    data = pfrface[1].autohint.data;
    pfrface->num_fixed_sizes = style_name_low;
  }
  if ( (data & 4) != 0 )
  {
    v83 = pfrface[2].generic.data;
    if ( v83 )
    {
      xMin = pfrface[2].bbox.xMin;
      v85 = (v83 - 1);
      v86 = v85 + 1;
      if ( (v85 + 1) >= 9 )
      {
        v87 = v86 & 7;
        if ( (v86 & 7) == 0 )
          v87 = 8;
        v88 = v86 - v87;
        v89 = (xMin + 68);
        v90 = 0u;
        xMin += 16 * v88;
        v83 -= v88;
        v91 = v85 - v87 + 1;
        v92 = 0u;
        do
        {
          v93 = vld4q_f32(v89);
          v94 = vld4q_f32(v89 - 16);
          v91 -= 8;
          v89 += 32;
          v92 = vmaxq_s32(v92, v93);
          v90 = vmaxq_s32(v90, v94);
        }
        while ( v91 );
        v82 = vmaxvq_s32(vmaxq_s32(v90, v92));
      }
      else
      {
        v82 = 0;
      }
      v95 = (xMin + 4);
      do
      {
        v97 = *v95;
        v95 += 4;
        v96 = v97;
        if ( v82 < v97 )
          v82 = v96;
        --v83;
      }
      while ( v83 );
    }
    else
    {
      LOWORD(v82) = 0;
    }
  }
  else
  {
    v82 = HIDWORD(pfrface[1].autohint.data);
  }
  height = pfrface->height;
  pfrface->max_advance_width = v82;
  units_per_EM = pfrface->units_per_EM;
  pfrface->max_advance_height = height;
  pfrface->underline_thickness = (2290649225LL * units_per_EM) >> 36;
  pfrface->underline_position = (((-1717986919 * units_per_EM) >> 32) >> 2)
                              + (((-1717986919 * units_per_EM) >> 32) >> 31);
  v131.face = pfrface;
  *&v131.encoding = 0x10003756E6963LL;
  p_error = __FT_CMap_New(&pfr_cmap_class_rec, 0, &v131, 0);
  Fields = p_error;
  if ( LODWORD(pfrface[2].bbox.yMin) )
    pfrface->face_flags |= 0x40uLL;
  return Fields;
}
