//
// Group: sfnt_load_face
// Total functions: 1
//

//----- (0000000000AA9FB8) ----------------------------------------------------
FT_Error __fastcall _sfnt_load_face(
        FT_Stream stream,
        TT_Face face,
        FT_Int face_instance_index,
        FT_Int num_params,
        FT_Parameter *params)
{
  _QWORD *sfnt; // x25
  char v8; // w27
  char v9; // w26
  __int64 v10; // x8
  bool v11; // w22
  TT_Table dir_tables; // x8
  TT_TableRec_ *v13; // x9
  TT_TableRec_ *v14; // x11
  TT_Table v15; // x12
  int v16; // w0
  __int64 v17; // x23
  __int64 (__fastcall *v18)(TT_Face, FT_Stream); // x8
  int v19; // w21
  FT_Error v20; // w0
  bool v21; // w22
  FT_Error v22; // w21
  __int64 (__fastcall *v23)(TT_Face, FT_Stream); // x8
  FT_Error v24; // w0
  FT_Error v25; // w0
  FT_String **p_style_name; // x20
  FT_String **p_family_name; // x22
  FT_String *v28; // x8
  FT_String *v29; // x8
  FT_Error v30; // w0
  FT_Error v31; // w0
  FT_Error v32; // w8
  FT_Incremental_InterfaceRec *incremental_interface; // x8
  FT_Error v34; // w0
  FT_Long face_flags; // x8
  FT_Long v36; // x9
  FT_Long v37; // x8
  __int64 v38; // x9
  TT_Table v39; // x9
  TT_TableRec_ *v40; // x10
  TT_TableRec_ *v41; // x12
  TT_Table v42; // x11
  unsigned __int64 fsSelection; // x8
  bool v44; // zf
  unsigned __int64 v45; // x8
  __int64 v46; // x9
  unsigned __int64 v47; // x8
  __int64 num_charmaps; // x8
  FT_CharMap *charmaps; // x10
  __int64 i; // x9
  int v51; // w0
  FT_CharMap v52; // x17
  __int64 encoding_id; // x0
  _DWORD *v54; // x1
  FT_Long sbit_num_strikes; // x20
  int Units_Per_EM; // w26
  FT_MemoryRec_ *memory; // x21
  FT_Short xAvgCharWidth; // w22
  _DWORD *v59; // x0
  __int64 v60; // x23
  unsigned int v61; // w27
  FT_Bitmap_Size *available_sizes; // x21
  __int64 v63; // x8
  FT_Bitmap_Size *v64; // x10
  __int64 v65; // x11
  int v66; // w9
  int v67; // w9
  unsigned __int64 v68; // x12
  FT_UInt *v69; // x0
  FT_Long v70; // x8
  FT_Long v71; // x8
  __int64 xMax; // x10
  FT_UShort v73; // w12
  __int128 v74; // q0
  FT_Short Ascender; // w8
  FT_Short Descender; // w9
  __int64 yMax; // x11
  int sTypoAscender; // w8
  int sTypoDescender; // w9
  FT_Short sTypoLineGap; // w10
  FT_Short v81; // w8
  FT_Short usWinAscent; // w8
  FT_UShort usWinDescent; // w9
  int vertical_info; // w9
  __int64 v85; // x10
  FT_Short underlineThickness; // w8
  FT_Short v87; // w10
  FT_MemoryRec_ *v89; // [xsp+8h] [xbp-A8h]
  _DWORD *v90; // [xsp+10h] [xbp-A0h]
  unsigned __int16 v91; // [xsp+18h] [xbp-98h] BYREF
  unsigned __int16 v92; // [xsp+1Ah] [xbp-96h]
  unsigned __int64 v93; // [xsp+40h] [xbp-70h]
  FT_Error p_error; // [xsp+54h] [xbp-5Ch] BYREF
  __int64 v95; // [xsp+58h] [xbp-58h]

  v95 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  sfnt = face->sfnt;
  if ( num_params < 1 )
  {
    v9 = 0;
    v8 = 0;
  }
  else
  {
    v8 = 0;
    v9 = 0;
    v10 = num_params;
    do
    {
      if ( params->tag == 1768386662 )
      {
        v8 = 1;
      }
      else if ( params->tag == 1768386675 )
      {
        v9 = 1;
      }
      --v10;
      ++params;
    }
    while ( v10 );
  }
  if ( face->root.internal->incremental_interface )
  {
LABEL_10:
    v11 = 1;
    goto LABEL_28;
  }
  if ( face->num_tables )
  {
    dir_tables = face->dir_tables;
    v13 = &dir_tables[face->num_tables];
    v14 = dir_tables;
    while ( v14->Tag != 1735162214 || !v14->Length )
    {
      if ( ++v14 >= v13 )
      {
        v15 = face->dir_tables;
        while ( v15->Tag != 1128678944 || !v15->Length )
        {
          if ( ++v15 >= v13 )
          {
            while ( dir_tables->Tag != 1128678962 || !dir_tables->Length )
            {
              if ( ++dir_tables >= v13 )
                goto LABEL_26;
            }
            goto LABEL_27;
          }
        }
        goto LABEL_10;
      }
    }
    goto LABEL_10;
  }
LABEL_26:
  dir_tables = 0;
LABEL_27:
  v11 = dir_tables != 0;
LABEL_28:
  v16 = (face->goto_table)(face, 1935829368, stream, 0, params);
  v17 = v11 & (v16 != 0);
  if ( v11 && v16 != 0 || (v18 = sfnt[17]) == 0 )
  {
    v21 = 0;
  }
  else
  {
    v19 = v16;
    v20 = v18(face, stream);
    v21 = v20 == 0;
    p_error = v20;
    if ( v19 && !v20 )
      goto LABEL_35;
  }
  p_error = (sfnt[6])(face, stream);
  if ( p_error )
    return p_error;
LABEL_35:
  if ( !face->header.Units_Per_EM )
    return 8;
  (sfnt[9])(face, stream);
  (sfnt[8])(face, stream);
  (sfnt[12])(face, stream);
  v22 = (sfnt[11])(face, stream);
  p_error = v22;
  if ( v21 )
    goto LABEL_37;
  v30 = (sfnt[7])(face, stream, 0);
  p_error = v30;
  if ( v30 )
  {
    if ( v30 != 142 )
      return p_error;
    if ( face->format_tag == 1953658213 )
    {
      v17 = 0;
LABEL_75:
      p_error = 0;
      goto LABEL_76;
    }
    v32 = 143;
LABEL_72:
    p_error = v32;
    incremental_interface = face->root.internal->incremental_interface;
    if ( !incremental_interface || !incremental_interface->funcs->get_glyph_metrics )
      return p_error;
    face->horizontal.number_Of_HMetrics = 0;
    goto LABEL_75;
  }
  v31 = (sfnt[23])(face, stream, 0);
  p_error = v31;
  if ( v31 == 142 )
  {
    v32 = 147;
    goto LABEL_72;
  }
  if ( v31 )
    return p_error;
LABEL_76:
  v34 = (sfnt[7])(face, stream, 1);
  p_error = v34;
  if ( v34 || (v34 = (sfnt[23])(face, stream, 1), (p_error = v34) != 0) )
  {
    if ( v34 != 142 )
      return p_error;
  }
  else
  {
    face->vertical_info = 1;
  }
  p_error = (sfnt[10])(face, stream);
  if ( p_error )
  {
    face->os2.version = -1;
    v23 = sfnt[24];
    if ( !v23 )
      goto LABEL_41;
    goto LABEL_38;
  }
LABEL_37:
  v23 = sfnt[24];
  if ( !v23 )
    goto LABEL_41;
LABEL_38:
  v24 = v23(face, stream);
  p_error = v24;
  if ( v24 )
  {
    if ( v24 != 142 )
      return p_error;
    p_error = 0;
  }
LABEL_41:
  v25 = (sfnt[16])(face, stream);
  p_error = v25;
  if ( v25 )
  {
    if ( v25 != 142 )
      return p_error;
    face->pclt.Version = 0;
  }
  (sfnt[15])(face, stream);
  p_error = (sfnt[14])(face, stream);
  face->root.style_name = 0;
  p_style_name = &face->root.style_name;
  face->root.num_glyphs = face->max_profile.numGlyphs;
  face->root.family_name = 0;
  p_family_name = &face->root.family_name;
  if ( face->os2.version != -1 && (face->os2.fsSelection & 0x100) != 0 )
  {
    if ( v8 )
      goto LABEL_176;
    p_error = _tt_face_get_name(face, 0x10u, &face->root.family_name);
    if ( p_error )
      return p_error;
    if ( !*p_family_name )
    {
LABEL_176:
      p_error = _tt_face_get_name(face, 1u, &face->root.family_name);
      if ( p_error )
        return p_error;
    }
    if ( !v9 )
    {
      p_error = _tt_face_get_name(face, 0x11u, &face->root.style_name);
      if ( p_error )
        return p_error;
    }
    if ( *p_style_name )
      goto LABEL_85;
    goto LABEL_84;
  }
  p_error = _tt_face_get_name(face, 0x15u, &face->root.family_name);
  if ( p_error )
    return p_error;
  v28 = *p_family_name;
  if ( !v8 && !v28 )
  {
    p_error = _tt_face_get_name(face, 0x10u, &face->root.family_name);
    if ( p_error )
      return p_error;
    v28 = *p_family_name;
  }
  if ( !v28 )
  {
    p_error = _tt_face_get_name(face, 1u, &face->root.family_name);
    if ( p_error )
      return p_error;
  }
  p_error = _tt_face_get_name(face, 0x16u, &face->root.style_name);
  if ( p_error )
    return p_error;
  v29 = *p_style_name;
  if ( !v9 && !v29 )
  {
    p_error = _tt_face_get_name(face, 0x11u, &face->root.style_name);
    if ( p_error )
      return p_error;
    v29 = *p_style_name;
  }
  if ( !v29 )
  {
LABEL_84:
    p_error = _tt_face_get_name(face, 2u, &face->root.style_name);
    if ( p_error )
      return p_error;
  }
LABEL_85:
  if ( (face->sbit_table_type & 0xFFFFFFFE) == 2 )
    face_flags = face->root.face_flags | 0x4000;
  else
    face_flags = face->root.face_flags;
  v36 = face_flags | v17;
  v37 = face_flags | v17 | 0x18;
  if ( !v22 )
  {
    v38 = v36 | 0x218;
    if ( face->postscript.FormatType != 196608 )
      v37 = v38;
  }
  if ( face->postscript.isFixedPitch )
    v37 |= 4uLL;
  if ( face->vertical_info )
    v37 |= 0x20uLL;
  if ( face->kern_avail_bits )
    v37 |= 0x40uLL;
  if ( (face->variation_support & 1) != 0 )
  {
    if ( face->num_tables )
    {
      v39 = face->dir_tables;
      v40 = &v39[face->num_tables];
      v41 = v39;
      while ( v41->Tag != 1735162214 || !v41->Length )
      {
        if ( ++v41 >= v40 )
          goto LABEL_121;
      }
      v42 = face->dir_tables;
      while ( v42->Tag != 1735811442 || !v42->Length )
      {
        if ( ++v42 >= v40 )
        {
          v42 = 0;
          break;
        }
      }
      if ( v42 )
        v37 |= 0x100uLL;
LABEL_121:
      while ( v39->Tag != 1128678962 || !v39->Length )
      {
        if ( ++v39 >= v40 )
          goto LABEL_124;
      }
    }
    else
    {
LABEL_124:
      v39 = 0;
    }
    if ( v39 )
      v37 |= 0x100uLL;
  }
  face->root.face_flags = v37;
  if ( !v17 || face->os2.version == -1 )
  {
    v47 = (2 * face->header.Mac_Style) & 2LL | (face->header.Mac_Style >> 1) & 1;
  }
  else
  {
    fsSelection = face->os2.fsSelection;
    v44 = (fsSelection & 0x201) == 0;
    v45 = fsSelection >> 4;
    v46 = !v44;
    v47 = v46 | v45 & 2;
  }
  face->root.style_flags |= v47;
  _tt_face_build_cmaps(face);
  num_charmaps = face->root.num_charmaps;
  if ( num_charmaps >= 1 )
  {
    charmaps = face->root.charmaps;
    for ( i = 0; i < num_charmaps; ++i )
    {
      v52 = charmaps[i];
      encoding_id = v52->encoding_id;
      v54 = &sfnt_find_encoding_tt_encodings;
      switch ( v52->platform_id )
      {
        case 0u:
          v51 = 1970170211;
          break;
        case 1u:
          if ( v52->encoding_id )
            goto LABEL_137;
          v51 = 1634889070;
          break;
        case 2u:
          goto LABEL_144;
        case 3u:
          if ( v52->encoding_id >= 0xBu || ((0x47Fu >> encoding_id) & 1) == 0 )
            goto LABEL_137;
          v54 = *(&off_D81D88 + encoding_id);
LABEL_144:
          v51 = v54[2];
          break;
        default:
LABEL_137:
          v51 = 0;
          break;
      }
      v52->encoding = v51;
    }
  }
  sbit_num_strikes = face->sbit_num_strikes;
  if ( sbit_num_strikes )
  {
    Units_Per_EM = face->header.Units_Per_EM;
    memory = face->root.stream->memory;
    if ( !face->header.Units_Per_EM || face->os2.version == -1 )
    {
      Units_Per_EM = 1;
      xAvgCharWidth = 1;
    }
    else
    {
      xAvgCharWidth = face->os2.xAvgCharWidth;
    }
    face->root.available_sizes = __ft_mem_realloc(memory, 32, 0, face->sbit_num_strikes, 0, &p_error);
    if ( p_error )
      return p_error;
    v59 = __ft_mem_realloc(memory, 4, 0, sbit_num_strikes, 0, &p_error);
    if ( p_error )
      return p_error;
    v60 = 0;
    v61 = 0;
    v89 = memory;
    v90 = v59;
    do
    {
      available_sizes = face->root.available_sizes;
      p_error = (sfnt[27])(face, v60, &v91);
      if ( !p_error )
      {
        v63 = v61;
        v64 = &available_sizes[v61];
        v64->height = v93 >> 6;
        v65 = v91;
        v66 = ((Units_Per_EM >> 1) + v91 * xAvgCharWidth) / Units_Per_EM;
        v64->x_ppem = v91 << 6;
        v64->width = v66;
        v67 = v92;
        v68 = v92 << 6;
        v64->y_ppem = v68;
        v64->size = v68;
        if ( v65 )
        {
          if ( v67 )
          {
            ++v61;
            v90[v63] = v60;
          }
        }
      }
      ++v60;
    }
    while ( sbit_num_strikes != v60 );
    v69 = __ft_mem_realloc(v89, 4, sbit_num_strikes, v61, v90, &p_error);
    if ( v61 )
    {
      v70 = face->root.face_flags;
      face->sbit_strike_map = v69;
      face->root.num_fixed_sizes = v61;
      face->root.face_flags = v70 | 2;
    }
  }
  v71 = face->root.face_flags;
  if ( (v71 & 3) == 0 )
  {
    v71 |= 1uLL;
    face->root.face_flags = v71;
  }
  if ( (v71 & 1) != 0 )
  {
    xMax = face->header.xMax;
    v73 = face->header.Units_Per_EM;
    *&v74 = face->header.xMin;
    Ascender = face->horizontal.Ascender;
    *(&v74 + 1) = face->header.yMin;
    Descender = face->horizontal.Descender;
    yMax = face->header.yMax;
    *&face->root.bbox.xMin = v74;
    *&v74 = xMax;
    LOWORD(xMax) = face->horizontal.Line_Gap;
    face->root.units_per_EM = v73;
    face->root.ascender = Ascender;
    face->root.descender = Descender;
    *(&v74 + 1) = yMax;
    *&face->root.bbox.xMax = v74;
    face->root.height = Ascender - Descender + xMax;
    if ( !(Descender | Ascender) && face->os2.version != -1 )
    {
      sTypoAscender = face->os2.sTypoAscender;
      sTypoDescender = face->os2.sTypoDescender;
      if ( sTypoAscender | sTypoDescender )
      {
        sTypoLineGap = face->os2.sTypoLineGap;
        face->root.ascender = sTypoAscender;
        face->root.descender = sTypoDescender;
        v81 = sTypoAscender - sTypoDescender + sTypoLineGap;
      }
      else
      {
        usWinAscent = face->os2.usWinAscent;
        usWinDescent = face->os2.usWinDescent;
        face->root.ascender = usWinAscent;
        v81 = usWinDescent + usWinAscent;
        face->root.descender = -usWinDescent;
      }
      face->root.height = v81;
    }
    vertical_info = face->vertical_info;
    v85 = 518;
    face->root.max_advance_width = face->horizontal.advance_Width_Max;
    underlineThickness = face->postscript.underlineThickness;
    if ( !vertical_info )
      v85 = 142;
    v87 = *(&face->root.num_faces + v85);
    face->root.underline_position = face->postscript.underlinePosition
                                  - ((face->postscript.underlineThickness + (face->postscript.underlineThickness >> 15)) >> 1);
    face->root.max_advance_height = v87;
    face->root.underline_thickness = underlineThickness;
  }
  return p_error;
}
// AAA41C: conditional instruction was optimized away because w0.4!=0
// D81D88: using guessed type _UNKNOWN *off_D81D88;
