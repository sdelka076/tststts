//
// Group: pcf_load_font
// Total functions: 1
//

//----- (0000000000AC7370) ----------------------------------------------------
FT_Error __fastcall _pcf_load_font(FT_Stream stream, PCF_Face face, FT_Long face_index)
{
  FT_MemoryRec_ *memory; // x20
  FT_Error v7; // w8
  FT_ULong count; // x3
  unsigned __int64 size; // x8
  PCF_TableRec_ *v11; // x0
  PCF_Table tables; // x23
  unsigned int v13; // w25
  FT_ULong v14; // x9
  bool v15; // cc
  unsigned __int64 v16; // x8
  PCF_Table v17; // x10
  FT_ULong v18; // x9
  bool v19; // cf
  FT_ULong v20; // x8
  FT_Error v21; // w8
  unsigned __int64 v22; // x8
  FT_ULong offset; // x13
  FT_ULong v24; // x10
  int v25; // w12
  unsigned int v26; // w14
  PCF_TableRec_ *v27; // x9
  PCF_TableRec_ *v28; // x14
  __int128 v29; // q0
  __int128 v30; // q1
  __int128 v31; // q1
  FT_ULong v32; // x14
  FT_ULong v33; // x14
  FT_ULong v34; // x8
  FT_MemoryRec_ *v35; // x22
  FT_ULong *p_size; // x23
  FT_Error v37; // w8
  unsigned __int64 pos; // x8
  unsigned __int64 v39; // x9
  FT_Byte *v40; // x26
  const void *v41; // x1
  FT_ULong v42; // x8
  PCF_Table v43; // x9
  FT_ULong v44; // x11
  _QWORD *p_type; // x10
  int v46; // w28
  FT_MemoryRec_ *v47; // x22
  FT_ULong *v48; // x23
  unsigned __int64 v49; // x9
  unsigned int v50; // w11
  FT_ULong v51; // x12
  FT_ULong v52; // x12
  unsigned __int64 v53; // x8
  unsigned __int64 v54; // x9
  FT_ULong v55; // x23
  int ULongLE; // w0
  char v57; // w25
  FT_ULong ULong; // x0
  FT_ULong v59; // x26
  FT_ULong v60; // x25
  int v61; // w0
  __int64 v62; // x26
  char v63; // w24
  FT_UShort UShort; // w0
  unsigned __int64 v65; // x24
  char *v66; // x28
  unsigned __int64 v67; // x26
  const FT_Frame_Field *v68; // x1
  __int64 v69; // x8
  FT_Error v70; // w8
  FT_ULong v71; // x0
  FT_ULong v72; // x0
  unsigned __int64 v73; // x23
  FT_ULong v74; // x25
  PCF_MetricRec_ *v75; // x0
  PCF_MetricRec_ *v76; // x25
  const FT_Frame_Field *v77; // x24
  FT_Error Fields; // w0
  __int16 v79; // w8
  __int64 v80; // x23
  unsigned __int64 v81; // x28
  FT_ULong v82; // x8
  FT_MemoryRec_ *v83; // x22
  FT_ULong *v84; // x23
  unsigned __int64 v85; // x8
  unsigned __int64 v86; // x9
  FT_ULong v87; // x8
  int v88; // w10
  unsigned __int64 v89; // x8
  FT_ULong v90; // x26
  FT_ULong v91; // x23
  FT_ULong v92; // x0
  FT_ULong *v93; // x0
  char *v94; // x24
  FT_ULong *v95; // x25
  FT_ULong v96; // x0
  FT_ULong *v97; // x9
  __int64 v98; // x8
  FT_ULong v99; // x10
  FT_ULong v100; // x8
  FT_MemoryRec_ *v101; // x22
  PCF_Table v102; // x9
  FT_Error v103; // w0
  unsigned __int64 v104; // x8
  FT_ULong v105; // x9
  int v106; // w23
  signed __int16 UShortLE; // w24
  signed __int16 v108; // w25
  signed __int16 v109; // w26
  FT_Short v110; // w0
  FT_ULong v111; // x26
  __int64 v112; // x25
  FT_Long v113; // x24
  FT_StreamRec_ *v114; // x0
  FT_UShort v115; // w0
  PCF_EncodingRec_ *v116; // x8
  FT_Long face_flags; // x8
  int constantWidth; // w9
  FT_Memory v119; // x8
  __int64 nprops; // x28
  PCF_Property properties; // x25
  __int64 v122; // x24
  PCF_PropertyRec_::$E967D5485E035799891B1162BFCAFFAE *p_value; // x23
  int v124; // w0
  const char *v125; // x22
  FT_Long v126; // x24
  __int64 v127; // x21
  const char **p_name; // x26
  const char *v129; // t1
  int v130; // w0
  const char *v131; // x24
  __int64 v132; // x21
  const char **v133; // x26
  const char *v134; // t1
  int v135; // w0
  const char *v136; // x26
  __int64 v137; // x21
  const char *name; // t1
  int v139; // w0
  const char *atom; // x25
  int v141; // w8
  size_t v142; // x23
  FT_Long v143; // x28
  size_t v144; // x0
  size_t v145; // x0
  size_t v146; // x0
  FT_String *v147; // x0
  FT_Error v148; // w8
  FT_String *v149; // x21
  __int64 v150; // x22
  unsigned __int64 v151; // x8
  _BYTE *v152; // x9
  unsigned __int64 v153; // x10
  unsigned __int64 v154; // d0
  size_t v155; // x9
  FT_String *v156; // x8
  PCF_Property v157; // x25
  __int64 v158; // x24
  const char **p_atom; // x23
  int v160; // w0
  FT_Bitmap_Size *v161; // x0
  int v162; // w8
  int v163; // w25
  int v164; // w24
  PCF_Property v165; // x23
  __int64 v166; // x21
  const char **v167; // x28
  const char *v168; // t1
  int v169; // w0
  unsigned int v170; // w8
  const char *v171; // x8
  int v172; // w9
  size_t v173; // x26
  PCF_Property v174; // x24
  __int64 v175; // x21
  const char *v176; // t1
  int v177; // w0
  PCF_Property v178; // x28
  __int64 v179; // x26
  const char *v180; // t1
  int v181; // w0
  __int64 v182; // x26
  const char *v183; // t1
  int v184; // w0
  int v185; // w22
  int v186; // w8
  __int64 v187; // x21
  const char **v188; // x25
  const char *v189; // t1
  int v190; // w0
  __int64 v191; // x8
  FT_Long v192; // x0
  __int64 v193; // x21
  const char **v194; // x25
  const char *v195; // t1
  int v196; // w0
  int v197; // w8
  __int64 v198; // x21
  const char **v199; // x25
  const char *v200; // t1
  int v201; // w0
  int v202; // w22
  int v203; // w8
  __int64 v204; // x21
  const char *v205; // t1
  int v206; // w0
  int l_low; // w8
  FT_Long y_ppem; // x0
  __int64 v209; // x23
  PCF_Property v210; // x24
  PCF_Property v211; // x22
  __int64 v212; // x25
  const char *v213; // t1
  int v214; // w0
  PCF_Property v215; // x24
  __int64 v216; // x25
  const char *v217; // t1
  int v218; // w0
  size_t v219; // x0
  FT_String *v220; // x0
  FT_String *v221; // x0
  __int64 cur_count; // [xsp+0h] [xbp-F0h]
  __int64 v223; // [xsp+8h] [xbp-E8h]
  __int64 v224; // [xsp+10h] [xbp-E0h]
  int v225; // [xsp+18h] [xbp-D8h]
  __int64 v226; // [xsp+18h] [xbp-D8h]
  PCF_PropertyRec_ *v227; // [xsp+20h] [xbp-D0h]
  __int64 v228; // [xsp+20h] [xbp-D0h]
  unsigned __int64 P; // [xsp+28h] [xbp-C8h]
  FT_ULong *Pa; // [xsp+28h] [xbp-C8h]
  int Pb; // [xsp+28h] [xbp-C8h]
  int Pc; // [xsp+28h] [xbp-C8h]
  char *Pd; // [xsp+28h] [xbp-C8h]
  char *structure; // [xsp+30h] [xbp-C0h]
  char *structurea; // [xsp+30h] [xbp-C0h]
  signed __int16 structureb; // [xsp+30h] [xbp-C0h]
  PCF_EncodingRec_ *structurec; // [xsp+30h] [xbp-C0h]
  FT_MemoryRec_ *structured; // [xsp+30h] [xbp-C0h]
  int structuree; // [xsp+30h] [xbp-C0h]
  FT_Bitmap_Size *structuref; // [xsp+30h] [xbp-C0h]
  FT_Error accel; // [xsp+38h] [xbp-B8h] BYREF
  FT_Error v242; // [xsp+3Ch] [xbp-B4h] BYREF
  FT_Error p_error[2]; // [xsp+40h] [xbp-B0h] BYREF
  size_t v244; // [xsp+48h] [xbp-A8h]
  size_t v245; // [xsp+50h] [xbp-A0h]
  size_t v246; // [xsp+58h] [xbp-98h]
  FT_Error v247[4]; // [xsp+60h] [xbp-90h] BYREF
  __int128 v248; // [xsp+70h] [xbp-80h]
  __int64 v249; // [xsp+88h] [xbp-68h]

  v249 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  memory = face->root.memory;
  if ( __FT_Stream_Seek(stream, 0) || (p_error[0] = __FT_Stream_ReadFields(stream, pcf_toc_header, &face->toc)) != 0 )
  {
    v7 = 1;
    goto LABEL_4;
  }
  if ( face->toc.version != 1885562369 )
    goto LABEL_9;
  count = face->toc.count;
  if ( !count )
    goto LABEL_9;
  size = stream->size;
  if ( size < 0x10 )
    goto LABEL_9;
  if ( count > 0x400 || count > size >> 4 )
  {
    if ( size >= 0x4000 )
      count = 1024;
    else
      count = size >> 4;
    face->toc.count = count;
  }
  v11 = __ft_mem_realloc(memory, 32, 0, count, 0, p_error);
  face->toc.tables = v11;
  if ( p_error[0] )
    goto LABEL_17;
  tables = v11;
  if ( face->toc.count )
  {
    v13 = 1;
    do
    {
      p_error[0] = __FT_Stream_ReadFields(stream, pcf_table_header, tables);
      if ( p_error[0] )
        goto LABEL_43;
      v14 = face->toc.count;
      ++tables;
      v15 = v14 > v13++;
    }
    while ( v15 );
    tables = face->toc.tables;
    if ( v14 == 1 )
    {
      v16 = stream->size;
      v17 = face->toc.tables;
      goto LABEL_24;
    }
  }
  else
  {
    v14 = 0;
  }
  v22 = 0;
  do
  {
    if ( v14 == v22 + 1 )
    {
      tables = face->toc.tables;
      v16 = stream->size;
LABEL_72:
      v49 = v14 - 1;
      v50 = 1;
      v17 = tables;
      while ( 1 )
      {
        v51 = v17->size;
        v19 = v16 >= v51;
        v52 = v16 - v51;
        if ( !v19 || v17->offset > v52 )
          goto LABEL_25;
        v15 = v49 > v50++;
        ++v17;
        if ( !v15 )
          goto LABEL_24;
      }
    }
    offset = tables->offset;
    v24 = 0;
    v25 = 0;
    v26 = 1;
    do
    {
      v27 = &tables[v24];
      v24 = v26;
      v28 = &tables[v26];
      v15 = offset > v28->offset;
      offset = v28->offset;
      if ( v15 )
      {
        v29 = *&v27->size;
        v25 = 1;
        *v247 = *&v27->type;
        v248 = v29;
        v30 = *&v28->size;
        *&v27->type = *&v28->type;
        *&v27->size = v30;
        v31 = v248;
        *&v28->type = *v247;
        *&v28->size = v31;
        offset = v28->offset;
      }
      v32 = v27->size;
      v19 = offset >= v32;
      v33 = offset - v32;
      if ( !v19 || v27->offset > v33 )
      {
        v21 = 9;
LABEL_42:
        p_error[0] = v21;
LABEL_43:
        __ft_mem_free(memory, face->toc.tables);
        face->toc.tables = 0;
        accel = p_error[0];
        if ( !p_error[0] )
        {
          tables = 0;
          goto LABEL_45;
        }
        goto LABEL_5;
      }
      v14 = face->toc.count;
      v26 = v24 + 1;
    }
    while ( v14 + ~v22 > v24 );
    if ( !v25 )
      break;
    v22 = (v22 + 1);
  }
  while ( v14 - 1 > v22 );
  tables = face->toc.tables;
  v16 = stream->size;
  v17 = tables;
  if ( v14 != 1 )
    goto LABEL_72;
LABEL_24:
  v18 = v17->offset;
  v19 = v16 >= v18;
  v20 = v16 - v18;
  if ( !v19 )
  {
LABEL_25:
    v21 = 8;
    goto LABEL_42;
  }
  if ( v17->size > v20 )
    v17->size = v20;
  accel = 0;
LABEL_45:
  *&face->root.num_faces = xmmword_B99550;
  if ( face_index < 0 )
    return 0;
  v34 = face->toc.count;
  v35 = face->root.memory;
  if ( !v34 )
  {
LABEL_50:
    v37 = 3;
    goto LABEL_57;
  }
  p_size = &tables->size;
  while ( *(p_size - 2) != 1 )
  {
    --v34;
    p_size += 4;
    if ( !v34 )
      goto LABEL_50;
  }
  pos = stream->pos;
  v39 = p_size[1];
  if ( v39 < pos || __FT_Stream_Skip(stream, v39 - pos) )
  {
    v37 = 83;
    goto LABEL_57;
  }
  v55 = *p_size;
  v247[0] = 0;
  ULongLE = __FT_Stream_ReadULongLE(stream, v247);
  v40 = 0;
  if ( v247[0] )
  {
    v41 = 0;
    goto LABEL_58;
  }
  v57 = ULongLE;
  v41 = 0;
  if ( (ULongLE & 0xFFFFFF00) != 0 )
    goto LABEL_58;
  if ( (ULongLE & 4) != 0 )
    ULong = __FT_Stream_ReadULong(stream, v247);
  else
    ULong = __FT_Stream_ReadULongLE(stream, v247);
  v59 = ULong;
  if ( v247[0] )
  {
    v40 = 0;
    v41 = 0;
    goto LABEL_58;
  }
  v65 = ULong;
  if ( ULong <= v55 / 9 )
  {
    face->nprops = ULong;
    structure = __ft_mem_realloc(v35, 24, 0, ULong, 0, v247);
    if ( v247[0] )
    {
      v41 = structure;
      v40 = 0;
      goto LABEL_58;
    }
    P = v59 << 32;
    if ( v59 << 32 )
    {
      v66 = structure;
      v67 = 0;
      while ( 1 )
      {
        v68 = (v57 & 4) != 0 ? pcf_property_msb_header : pcf_property_header;
        v247[0] = __FT_Stream_ReadFields(stream, v68, v66);
        if ( v247[0] )
          break;
        ++v67;
        v66 += 24;
        if ( v67 >= v65 )
        {
          v69 = HIDWORD(P) & 3;
          if ( v69 )
          {
            v247[0] = __FT_Stream_Skip(stream, 4 - v69);
            if ( v247[0] )
            {
              v70 = 83;
              goto LABEL_127;
            }
          }
          goto LABEL_111;
        }
      }
    }
    else
    {
LABEL_111:
      if ( (v57 & 4) != 0 )
        v72 = __FT_Stream_ReadULong(stream, v247);
      else
        v72 = __FT_Stream_ReadULongLE(stream, v247);
      v74 = v72;
      if ( !v247[0] )
      {
        if ( v72 <= v55 - 9 * v65 )
        {
          v40 = __ft_mem_realloc(v35, 1, 0, v72 + 1, 0, v247);
          if ( !v247[0] )
          {
            v247[0] = __FT_Stream_Read(stream, v40, v74);
            if ( !v247[0] )
            {
              v227 = __ft_mem_realloc(v35, 24, 0, v65, 0, v247);
              if ( !v247[0] )
              {
                face->properties = v227;
                if ( P )
                {
                  v80 = 0;
                  v81 = 0;
                  while ( 1 )
                  {
                    v87 = *&structure[v80 * 24];
                    if ( (v87 & 0x8000000000000000LL) != 0 || v87 > v74 )
                      break;
                    v227[v80].name = __ft_mem_strdup(v35, &v40[v87], v247);
                    if ( v247[0] )
                      goto LABEL_177;
                    v88 = structure[v80 * 24 + 8];
                    v227[v80].isString = v88;
                    v89 = *&structure[v80 * 24 + 16];
                    if ( v88 )
                    {
                      if ( (v89 & 0x8000000000000000LL) != 0 || v89 > v74 )
                        break;
                      v227[v80].value.l = __ft_mem_strdup(v35, &v40[v89], v247);
                      if ( v247[0] )
                        goto LABEL_177;
                    }
                    else
                    {
                      v227[v80].value.l = v89;
                    }
                    ++v81;
                    ++v80;
                    if ( v81 >= v65 )
                      goto LABEL_172;
                  }
                  v247[0] = 9;
                }
                else
                {
LABEL_172:
                  v247[0] = 0;
                }
              }
            }
          }
        }
        else
        {
          v70 = 8;
LABEL_127:
          v40 = 0;
          v247[0] = v70;
        }
        goto LABEL_177;
      }
    }
    v40 = 0;
LABEL_177:
    v41 = structure;
    goto LABEL_58;
  }
  v37 = 8;
LABEL_57:
  v40 = 0;
  v41 = 0;
  v247[0] = v37;
LABEL_58:
  __ft_mem_free(v35, v41);
  __ft_mem_free(v35, v40);
  accel = v247[0];
  if ( v247[0] )
    goto LABEL_5;
  v42 = face->toc.count;
  if ( !v42 )
  {
LABEL_63:
    accel = _pcf_get_accel(stream, face, 2u);
    if ( !accel )
    {
      v42 = face->toc.count;
      v43 = face->toc.tables;
      v46 = 0;
      if ( v42 )
        goto LABEL_67;
LABEL_70:
      v7 = 3;
LABEL_81:
      p_error[0] = v7;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  v43 = face->toc.tables;
  v44 = face->toc.count;
  p_type = &v43->type;
  while ( *p_type != 256 )
  {
    --v44;
    p_type += 4;
    if ( !v44 )
      goto LABEL_63;
  }
  v46 = 1;
LABEL_67:
  v47 = face->root.memory;
  v48 = &v43->size;
  while ( *(v48 - 2) != 4 )
  {
    --v42;
    v48 += 4;
    if ( !v42 )
      goto LABEL_70;
  }
  v53 = stream->pos;
  v54 = v48[1];
  if ( v54 < v53 || __FT_Stream_Skip(stream, v54 - v53) )
  {
    v7 = 83;
    goto LABEL_81;
  }
  v60 = *v48;
  p_error[0] = 0;
  v61 = __FT_Stream_ReadULongLE(stream, p_error);
  v7 = p_error[0];
  if ( p_error[0] )
    goto LABEL_4;
  v62 = v61 & 0xFFFFFF00;
  v63 = v61;
  if ( (v61 & 0xFFFFFE00 | 0x100) != 0x100 )
    goto LABEL_9;
  if ( (v61 & 0xFFFFFF00) != 0 )
  {
    if ( (v61 & 4) != 0 )
      UShort = __FT_Stream_ReadUShort(stream, p_error);
    else
      UShort = __FT_Stream_ReadUShortLE(stream, p_error);
    v73 = UShort;
    if ( !p_error[0] )
      goto LABEL_118;
LABEL_9:
    v7 = 3;
LABEL_4:
    accel = v7;
    goto LABEL_5;
  }
  if ( (v61 & 4) != 0 )
    v71 = __FT_Stream_ReadULong(stream, p_error);
  else
    v71 = __FT_Stream_ReadULongLE(stream, p_error);
  v73 = v71;
  if ( p_error[0] )
    goto LABEL_9;
LABEL_118:
  face->nmetrics = v73;
  if ( !v73 )
  {
LABEL_121:
    v7 = 8;
    goto LABEL_4;
  }
  if ( v62 )
  {
    if ( v73 > v60 / 5 )
      goto LABEL_121;
  }
  else if ( v73 > v60 / 0xC )
  {
    goto LABEL_121;
  }
  v75 = __ft_mem_realloc(v47, 24, 0, v73, 0, p_error);
  face->metrics = v75;
  if ( p_error[0] )
  {
LABEL_17:
    v7 = 64;
    goto LABEL_4;
  }
  v76 = v75;
  if ( (v63 & 4) != 0 )
    v77 = pcf_metric_msb_header;
  else
    v77 = pcf_metric_header;
  if ( v62 )
    goto LABEL_138;
LABEL_140:
  Fields = __FT_Stream_ReadFields(stream, v77, v76);
  while ( 1 )
  {
    p_error[0] = Fields;
    v76->bits = 0;
    if ( Fields )
      break;
    if ( v76->rightSideBearing < v76->leftSideBearing || v76->descent + v76->ascent < 0 )
    {
      v76->descent = 0;
      *&v76->leftSideBearing = 0;
    }
    --v73;
    ++v76;
    if ( !v73 )
    {
      accel = 0;
      goto LABEL_153;
    }
    if ( !v62 )
      goto LABEL_140;
LABEL_138:
    Fields = __FT_Stream_ReadFields(stream, pcf_compressed_metric_header, v247);
    if ( !Fields )
    {
      v76->leftSideBearing = LOBYTE(v247[0]) - 128;
      v76->rightSideBearing = BYTE1(v247[0]) - 128;
      v76->characterWidth = BYTE2(v247[0]) - 128;
      v76->ascent = HIBYTE(v247[0]) - 128;
      v79 = LOBYTE(v247[1]);
      v76->attributes = 0;
      v76->descent = v79 - 128;
    }
  }
  __ft_mem_free(v47, face->metrics);
  face->metrics = 0;
  accel = p_error[0];
  if ( p_error[0] )
    goto LABEL_5;
LABEL_153:
  v82 = face->toc.count;
  if ( !v82 )
  {
LABEL_157:
    v7 = 3;
LABEL_161:
    v247[0] = v7;
    goto LABEL_4;
  }
  v83 = face->root.memory;
  v84 = &face->toc.tables->size;
  while ( *(v84 - 2) != 8 )
  {
    --v82;
    v84 += 4;
    if ( !v82 )
      goto LABEL_157;
  }
  v85 = stream->pos;
  v86 = v84[1];
  if ( v86 < v85 || __FT_Stream_Skip(stream, v86 - v85) )
  {
    v7 = 83;
    goto LABEL_161;
  }
  v90 = *v84;
  v7 = __FT_Stream_EnterFrame(stream, 8u);
  v247[0] = v7;
  if ( v7 )
    goto LABEL_4;
  v91 = __FT_Stream_GetULongLE(stream);
  if ( (v91 & 4) != 0 )
    v92 = __FT_Stream_GetULong(stream);
  else
    v92 = __FT_Stream_GetULongLE(stream);
  structurea = v92;
  __FT_Stream_ExitFrame(stream);
  if ( (v91 & 0xFFFFFF00) != 0 || structurea != face->nmetrics )
    goto LABEL_9;
  v93 = __ft_mem_realloc(v83, 8, 0, structurea, 0, v247);
  v7 = v247[0];
  Pa = v93;
  if ( v247[0] )
    goto LABEL_4;
  if ( !structurea )
    goto LABEL_189;
  v95 = v93;
  v94 = structurea;
  do
  {
    if ( (v91 & 4) != 0 )
      v96 = __FT_Stream_ReadULong(stream, v247);
    else
      v96 = __FT_Stream_ReadULongLE(stream, v247);
    --v94;
    *v95++ = v96;
  }
  while ( v94 );
  if ( !v247[0] )
  {
LABEL_189:
    if ( (v91 & 4) != 0 )
    {
      __FT_Stream_ReadULong(stream, v247);
      if ( !v247[0] )
        goto LABEL_193;
    }
    else
    {
      __FT_Stream_ReadULongLE(stream, v247);
      if ( !v247[0] )
      {
LABEL_193:
        if ( (v91 & 4) != 0 )
        {
          __FT_Stream_ReadULong(stream, v247);
          if ( !v247[0] )
            goto LABEL_197;
        }
        else
        {
          __FT_Stream_ReadULongLE(stream, v247);
          if ( !v247[0] )
          {
LABEL_197:
            if ( (v91 & 4) != 0 )
            {
              __FT_Stream_ReadULong(stream, v247);
              if ( !v247[0] )
                goto LABEL_201;
            }
            else
            {
              __FT_Stream_ReadULongLE(stream, v247);
              if ( !v247[0] )
              {
LABEL_201:
                if ( (v91 & 4) != 0 )
                {
                  __FT_Stream_ReadULong(stream, v247);
                  if ( !v247[0] )
                    goto LABEL_205;
                }
                else
                {
                  __FT_Stream_ReadULongLE(stream, v247);
                  if ( !v247[0] )
                  {
LABEL_205:
                    if ( structurea )
                    {
                      v97 = Pa;
                      v98 = 16;
                      v99 = *Pa;
                      if ( (*Pa & 0x8000000000000000LL) == 0 )
                        goto LABEL_209;
                      while ( 1 )
                      {
                        v98 += 24;
                        ++v97;
                        if ( !--structurea )
                          break;
                        v99 = *v97;
                        if ( (*v97 & 0x8000000000000000LL) == 0 )
                        {
LABEL_209:
                          if ( v99 <= v90 )
                            *(&face->metrics->leftSideBearing + v98) = stream->pos + v99;
                        }
                      }
                    }
                    face->bitmapsFormat = v91;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  __ft_mem_free(v83, Pa);
  accel = v247[0];
  if ( v247[0] )
    goto LABEL_5;
  v100 = face->toc.count;
  if ( !v100 )
  {
LABEL_217:
    v103 = 3;
    goto LABEL_221;
  }
  v101 = face->root.memory;
  v102 = face->toc.tables;
  while ( v102->type != 32 )
  {
    --v100;
    ++v102;
    if ( !v100 )
      goto LABEL_217;
  }
  v104 = stream->pos;
  v105 = v102->offset;
  if ( v105 < v104 || __FT_Stream_Skip(stream, v105 - v104) )
  {
    v103 = 83;
LABEL_221:
    v247[0] = v103;
LABEL_222:
    accel = v103;
    goto LABEL_5;
  }
  v103 = __FT_Stream_EnterFrame(stream, 0xEu);
  v247[0] = v103;
  if ( v103 )
    goto LABEL_222;
  v106 = __FT_Stream_GetULongLE(stream);
  if ( (v106 & 4) != 0 )
  {
    UShortLE = __FT_Stream_GetUShort(stream);
    v108 = __FT_Stream_GetUShort(stream);
    structureb = __FT_Stream_GetUShort(stream);
    v109 = __FT_Stream_GetUShort(stream);
    v110 = __FT_Stream_GetUShort(stream);
  }
  else
  {
    UShortLE = __FT_Stream_GetUShortLE(stream);
    v108 = __FT_Stream_GetUShortLE(stream);
    structureb = __FT_Stream_GetUShortLE(stream);
    v109 = __FT_Stream_GetUShortLE(stream);
    v110 = __FT_Stream_GetUShortLE(stream);
  }
  face->defaultChar = v110;
  __FT_Stream_ExitFrame(stream);
  if ( (v106 & 0xFFFFFF00) != 0 )
  {
    v103 = 3;
    goto LABEL_222;
  }
  if ( UShortLE < 0 )
  {
    v103 = 8;
    goto LABEL_222;
  }
  v103 = 8;
  if ( v108 < UShortLE )
    goto LABEL_222;
  if ( v108 > 255 )
    goto LABEL_222;
  Pb = structureb;
  if ( structureb < 0 )
    goto LABEL_222;
  v103 = 8;
  v225 = v109;
  if ( v109 < structureb || v109 > 255 )
    goto LABEL_222;
  cur_count = (v109 - structureb + 1) * (v108 - UShortLE + 1);
  structurec = __ft_mem_realloc(v101, 16, 0, cur_count, 0, v247);
  if ( v247[0] )
  {
    v103 = 64;
    goto LABEL_222;
  }
  v247[0] = __FT_Stream_EnterFrame(stream, 2 * cur_count);
  if ( v247[0] )
    goto LABEL_250;
  v228 = Pb;
  v111 = 0;
  v223 = v108 + 1 - UShortLE;
  v224 = v225 + 1;
  v226 = UShortLE;
  Pc = Pb << 8;
  do
  {
    v112 = v223;
    v113 = v226 + Pc;
    v114 = stream;
    if ( (v106 & 4) != 0 )
    {
LABEL_246:
      v115 = __FT_Stream_GetUShort(v114);
      goto LABEL_247;
    }
    while ( 1 )
    {
      v115 = __FT_Stream_GetUShortLE(v114);
LABEL_247:
      if ( v115 != 0xFFFF )
      {
        v116 = &structurec[v111++];
        v116->enc = v113;
        v116->glyph = v115;
      }
      --v112;
      ++v113;
      if ( !v112 )
        break;
      v114 = stream;
      if ( (v106 & 4) != 0 )
        goto LABEL_246;
    }
    ++v228;
    Pc += 256;
  }
  while ( v228 != v224 );
  __FT_Stream_ExitFrame(stream);
  structurec = __ft_mem_realloc(v101, 16, cur_count, v111, structurec, v247);
  if ( v247[0] )
  {
LABEL_250:
    __ft_mem_free(v101, structurec);
    accel = v247[0];
    if ( v247[0] )
      goto LABEL_5;
  }
  else
  {
    face->nencodings = v111;
    face->encodings = structurec;
    accel = 0;
  }
  if ( v46 )
  {
    accel = _pcf_get_accel(stream, face, 0x100u);
    if ( accel )
    {
LABEL_5:
      accel = 3;
      return 3;
    }
  }
  face_flags = face->root.face_flags;
  constantWidth = face->accel.constantWidth;
  face->root.face_flags = face_flags | 0x92;
  if ( constantWidth )
    face->root.face_flags = face_flags | 0x96;
  v242 = 0;
  v119 = face->root.memory;
  *v247 = 0u;
  v248 = 0u;
  nprops = face->nprops;
  face->root.style_flags = 0;
  structured = v119;
  if ( nprops < 1 )
  {
    v136 = 0;
    v125 = 0;
    v131 = 0;
    goto LABEL_285;
  }
  properties = face->properties;
  v122 = 1;
  p_value = &properties[-1].value;
  do
  {
    v124 = __strcmp(p_value[1].atom, "SLANT");
    p_value += 3;
    if ( v122 >= nprops )
      break;
    ++v122;
  }
  while ( v124 );
  if ( v124 || !LOBYTE(p_value[-1].atom) )
  {
    v125 = 0;
    v126 = 2;
  }
  else
  {
    v125 = 0;
    v126 = 2;
    v170 = *p_value->atom - 73;
    if ( v170 <= 0x26 && ((1LL << v170) & 0x4100000041LL) != 0 )
    {
      face->root.style_flags = 1;
      v126 = 3;
      if ( (*p_value->atom | 0x20) == 0x6F )
        v125 = "Oblique";
      else
        v125 = "Italic";
      *&v248 = v125;
    }
  }
  v127 = 1;
  p_name = &properties->name;
  do
  {
    v129 = *p_name;
    p_name += 3;
    v130 = __strcmp(v129, "WEIGHT_NAME");
    if ( v127 >= nprops )
      break;
    ++v127;
  }
  while ( v130 );
  if ( !v130 && *(p_name - 16) && (**(p_name - 1) | 0x20) == 0x62 )
  {
    face->root.style_flags = v126;
    v131 = "Bold";
    *&v247[2] = "Bold";
  }
  else
  {
    v131 = 0;
  }
  v132 = 1;
  v133 = &properties->name;
  do
  {
    v134 = *v133;
    v133 += 3;
    v135 = __strcmp(v134, "SETWIDTH_NAME");
    if ( v132 >= nprops )
      break;
    ++v132;
  }
  while ( v135 );
  if ( v135 || !*(v133 - 16) )
  {
    v136 = 0;
  }
  else
  {
    v171 = *(v133 - 1);
    v136 = 0;
    v172 = *v171;
    if ( *v171 && v172 != 78 && v172 != 110 )
    {
      v136 = v171;
      *(&v248 + 1) = v171;
    }
  }
  v137 = 1;
  do
  {
    name = properties->name;
    ++properties;
    v139 = __strcmp(name, "ADD_STYLE_NAME");
    if ( v137 >= nprops )
      break;
    ++v137;
  }
  while ( v139 );
  if ( v139
    || !properties[-1].isString
    || (atom = properties[-1].value.atom, v141 = *atom, !*atom)
    || v141 == 110
    || v141 == 78 )
  {
LABEL_285:
    atom = 0;
    v142 = 0;
    v143 = 0;
    *p_error = 0;
    v244 = 0;
    if ( !v131 )
      goto LABEL_287;
    goto LABEL_286;
  }
  *v247 = atom;
  *p_error = 0;
  if ( atom )
  {
    v142 = __strlen(atom);
    v143 = v142 + 1;
    *p_error = v142;
    v244 = 0;
    if ( !v131 )
      goto LABEL_287;
LABEL_286:
    v144 = __strlen(v131);
    v143 += v144 + 1;
    v244 = v144;
    goto LABEL_287;
  }
  v142 = 0;
  v143 = 0;
  v244 = 0;
  if ( v131 )
    goto LABEL_286;
LABEL_287:
  v245 = 0;
  if ( v125 )
  {
    v145 = __strlen(v125);
    v143 += v145 + 1;
    v245 = v145;
  }
  v246 = 0;
  if ( v136 )
  {
    v146 = __strlen(v136);
    v143 += v146 + 1;
    v246 = v146;
  }
  if ( !v143 )
  {
    atom = "Regular";
    *v247 = "Regular";
    v142 = ____strlen_chk("Regular", 8u);
    v143 = v142 + 1;
    *p_error = v142;
  }
  v147 = __ft_mem_alloc(structured, v143, &v242);
  face->root.style_name = v147;
  v148 = v242;
  if ( !v242 )
  {
    v149 = v147;
    v150 = 0;
    if ( atom )
      goto LABEL_297;
    while ( 2 )
    {
      while ( 2 )
      {
        if ( ++v150 == 4 )
        {
          *v149 = 0;
          v148 = v242;
          goto LABEL_331;
        }
        atom = *&v247[2 * v150];
        v142 = *&p_error[2 * v150];
        if ( !atom )
          continue;
        break;
      }
LABEL_297:
      if ( v149 != face->root.style_name )
        *v149++ = 32;
      __memcpy(v149, atom, v142);
      if ( v150 != 3 && v150 || !v142 )
        goto LABEL_328;
      if ( v142 < 8 )
      {
        v151 = 0;
LABEL_324:
        v155 = v142 - v151;
        v156 = &v149[v151];
        do
        {
          if ( *v156 == 32 )
            *v156 = 45;
          --v155;
          ++v156;
        }
        while ( v155 );
LABEL_328:
        v149 += v142;
        continue;
      }
      break;
    }
    v151 = v142 & 0xFFFFFFFFFFFFFFF8LL;
    v152 = v149 + 3;
    v153 = v142 & 0xFFFFFFFFFFFFFFF8LL;
    while ( 2 )
    {
      v154 = vceq_s8(*(v152 - 3), 0x2020202020202020LL).n64_u64[0];
      if ( (v154 & 1) != 0 )
      {
        *(v152 - 3) = 45;
        if ( (v154 & 0x100) == 0 )
          goto LABEL_308;
LABEL_316:
        *(v152 - 2) = 45;
        if ( (v154 & 0x10000) == 0 )
          goto LABEL_317;
LABEL_309:
        *(v152 - 1) = 45;
        if ( (v154 & 0x1000000) == 0 )
          goto LABEL_310;
LABEL_318:
        *v152 = 45;
        if ( (v154 & 0x100000000LL) == 0 )
          goto LABEL_319;
LABEL_311:
        v152[1] = 45;
        if ( (v154 & 0x10000000000LL) == 0 )
          goto LABEL_312;
LABEL_320:
        v152[2] = 45;
        if ( (v154 & 0x1000000000000LL) == 0 )
          goto LABEL_321;
LABEL_313:
        v152[3] = 45;
        if ( (v154 & 0x100000000000000LL) != 0 )
          goto LABEL_322;
      }
      else
      {
        if ( (v154 & 0x100) != 0 )
          goto LABEL_316;
LABEL_308:
        if ( (v154 & 0x10000) != 0 )
          goto LABEL_309;
LABEL_317:
        if ( (v154 & 0x1000000) != 0 )
          goto LABEL_318;
LABEL_310:
        if ( (v154 & 0x100000000LL) != 0 )
          goto LABEL_311;
LABEL_319:
        if ( (v154 & 0x10000000000LL) != 0 )
          goto LABEL_320;
LABEL_312:
        if ( (v154 & 0x1000000000000LL) != 0 )
          goto LABEL_313;
LABEL_321:
        if ( (v154 & 0x100000000000000LL) != 0 )
LABEL_322:
          v152[4] = 45;
      }
      v153 -= 8LL;
      v152 += 8;
      if ( !v153 )
      {
        if ( v142 != v151 )
          goto LABEL_324;
        goto LABEL_328;
      }
      continue;
    }
  }
LABEL_331:
  accel = v148;
  if ( v148 )
    goto LABEL_5;
  structuree = face->nprops;
  if ( structuree < 1 )
    goto LABEL_337;
  v157 = face->properties;
  v158 = 1;
  p_atom = &v157[-1].value.atom;
  do
  {
    v160 = __strcmp(p_atom[1], "FAMILY_NAME");
    p_atom += 3;
    if ( v158 >= structuree )
      break;
    ++v158;
  }
  while ( v160 );
  if ( v160 || !*(p_atom - 8) )
  {
LABEL_337:
    face->root.family_name = 0;
    goto LABEL_338;
  }
  v173 = __strlen(*p_atom);
  v174 = v157 - 1;
  v175 = 1;
  do
  {
    v176 = v174[1].name;
    ++v174;
    v177 = __strcmp(v176, "FOUNDRY");
    if ( v175 >= structuree )
      break;
    ++v175;
  }
  while ( v177 );
  if ( v177 )
    v174 = 0;
  Pd = (v173 + 1);
  v178 = v157 - 1;
  v179 = 1;
  do
  {
    v180 = v178[1].name;
    ++v178;
    v181 = __strcmp(v180, "POINT_SIZE");
    if ( v179 >= structuree )
      break;
    ++v179;
  }
  while ( v181 );
  if ( v181 )
    v178 = 0;
  v182 = 1;
  do
  {
    v183 = v157->name;
    ++v157;
    v184 = __strcmp(v183, "AVERAGE_WIDTH");
    if ( v182 >= structuree )
      break;
    ++v182;
  }
  while ( v184 );
  v185 = 0;
  if ( !v178 || v184 )
    goto LABEL_448;
  if ( v157[-1].value.l >= v178->value.l )
  {
    v185 = 1;
    Pd += ____strlen_chk(" Wide", 6u);
LABEL_448:
    if ( !v174 )
      goto LABEL_453;
    goto LABEL_449;
  }
  v185 = 0;
  if ( !v174 )
  {
LABEL_453:
    v221 = __ft_mem_realloc(memory, 1, 0, Pd, 0, &accel);
    face->root.family_name = v221;
    if ( accel )
      goto LABEL_5;
    __strcpy(v221, *p_atom);
    if ( v185 )
      goto LABEL_455;
    goto LABEL_338;
  }
LABEL_449:
  if ( !v174->isString )
    goto LABEL_453;
  v219 = __strlen(v174->value.atom);
  v220 = __ft_mem_realloc(memory, 1, 0, &Pd[v219 + 1], 0, &accel);
  face->root.family_name = v220;
  if ( accel )
    goto LABEL_5;
  __strcpy(v220, v174->value.atom);
  __strcat(face->root.family_name, " ");
  __strcat(face->root.family_name, *p_atom);
  if ( v185 )
LABEL_455:
    __strcat(face->root.family_name, " Wide");
LABEL_338:
  face->root.num_glyphs = face->nmetrics + 1;
  face->root.num_fixed_sizes = 1;
  v161 = __ft_mem_realloc(memory, 32, 0, 1, 0, &accel);
  face->root.available_sizes = v161;
  structuref = v161;
  if ( accel )
    goto LABEL_5;
  *&v161->height = 0u;
  *&v161->x_ppem = 0u;
  v162 = (LODWORD(face->accel.fontDescent) + LODWORD(face->accel.fontAscent));
  if ( v162 >= 0 )
    LOWORD(v163) = LODWORD(face->accel.fontDescent) + LODWORD(face->accel.fontAscent);
  else
    v163 = -v162;
  v161->height = v163;
  v164 = face->nprops;
  if ( v164 < 1 )
    goto LABEL_347;
  v165 = face->properties;
  v166 = 1;
  v167 = &v165->name;
  do
  {
    v168 = *v167;
    v167 += 3;
    v169 = __strcmp(v168, "AVERAGE_WIDTH");
    if ( v166 >= v164 )
      break;
    ++v166;
  }
  while ( v169 );
  if ( v169 )
  {
LABEL_347:
    structuref->width = __FT_MulDiv(v163, 2, 3);
    v165 = face->properties;
    v164 = face->nprops;
    if ( v164 < 1 )
      goto LABEL_407;
  }
  else
  {
    v186 = (((*(v167 - 2) << 16) + 327680) >> 16) / 10;
    if ( v186 < 0 )
      v186 = (((*(v167 - 2) << 16) + 327680) >> 16) / -10;
    structuref->width = v186;
  }
  v187 = 1;
  v188 = &v165->name;
  do
  {
    v189 = *v188;
    v188 += 3;
    v190 = __strcmp(v189, "POINT_SIZE");
    if ( v187 >= v164 )
      break;
    ++v187;
  }
  while ( v190 );
  if ( !v190 )
  {
    v191 = *(v188 - 1);
    if ( v191 >= 0 )
      v192 = *(v188 - 1);
    else
      v192 = -v191;
    structuref->size = __FT_MulDiv(v192, 460800, 72270);
    v164 = face->nprops;
    v165 = face->properties;
  }
  if ( v164 < 1 )
  {
LABEL_407:
    LOWORD(v199) = 0;
    LOWORD(v202) = 0;
  }
  else
  {
    v193 = 1;
    v194 = &v165->name;
    do
    {
      v195 = *v194;
      v194 += 3;
      v196 = __strcmp(v195, "PIXEL_SIZE");
      if ( v193 >= v164 )
        break;
      ++v193;
    }
    while ( v196 );
    if ( !v196 )
    {
      v197 = *(v194 - 4);
      if ( v197 < 0 )
        v197 = -v197;
      structuref->y_ppem = (v197 << 6);
    }
    v198 = 1;
    v199 = &v165->name;
    do
    {
      v200 = *v199;
      v199 += 3;
      v201 = __strcmp(v200, "RESOLUTION_X");
      if ( v198 >= v164 )
        break;
      ++v198;
    }
    while ( v201 );
    if ( v201 )
    {
      LOWORD(v199) = 0;
    }
    else
    {
      v203 = *(v199 - 4);
      if ( v203 >= 0 )
        LOWORD(v199) = *(v199 - 4);
      else
        LODWORD(v199) = -v203;
    }
    v204 = 1;
    do
    {
      v205 = v165->name;
      ++v165;
      v206 = __strcmp(v205, "RESOLUTION_Y");
      if ( v204 >= v164 )
        break;
      ++v204;
    }
    while ( v206 );
    if ( v206 )
    {
      LOWORD(v202) = 0;
    }
    else
    {
      l_low = SLOWORD(v165[-1].value.l);
      if ( l_low >= 0 )
        LOWORD(v202) = v165[-1].value.atom;
      else
        v202 = -l_low;
    }
  }
  y_ppem = structuref->y_ppem;
  if ( y_ppem )
  {
LABEL_422:
    if ( v199 && v202 )
      y_ppem = __FT_MulDiv(y_ppem, v199, v202);
  }
  else
  {
    y_ppem = structuref->size;
    structuref->y_ppem = y_ppem;
    if ( v202 )
    {
      y_ppem = __FT_MulDiv(y_ppem, v202, 72);
      structuref->y_ppem = y_ppem;
      goto LABEL_422;
    }
  }
  structuref->x_ppem = y_ppem;
  v209 = face->nprops;
  v210 = face->properties;
  if ( v209 < 1 )
    goto LABEL_430;
  v211 = v210 - 1;
  v212 = 1;
  do
  {
    v213 = v211[1].name;
    ++v211;
    v214 = __strcmp(v213, "CHARSET_REGISTRY");
    if ( v212 >= v209 )
      break;
    ++v212;
  }
  while ( v214 );
  if ( v214 )
LABEL_430:
    v211 = 0;
  if ( v209 < 1 )
    goto LABEL_436;
  v215 = v210 - 1;
  v216 = 1;
  do
  {
    v217 = v215[1].name;
    ++v215;
    v218 = __strcmp(v217, "CHARSET_ENCODING");
    if ( v216 >= v209 )
      break;
    ++v216;
  }
  while ( v218 );
  if ( v218 )
LABEL_436:
    v215 = 0;
  if ( v211 && v215 && v211->isString && v215->isString )
  {
    face->charset_encoding = __ft_mem_strdup(memory, v215->value.atom, &accel);
    if ( accel )
      goto LABEL_5;
    face->charset_registry = __ft_mem_strdup(memory, v211->value.atom, &accel);
  }
  if ( accel )
    goto LABEL_5;
  return 0;
}
// AC76FC: conditional instruction was optimized away because x8.8!=0
// AC8864: conditional instruction was optimized away because w24.4>=1
// AC8738: conditional instruction was optimized away because %structure.4>=1
// AC8788: conditional instruction was optimized away because %structure.4>=1
// AC87D0: conditional instruction was optimized away because %structure.4>=1
// B99550: using guessed type __int128 xmmword_B99550;
