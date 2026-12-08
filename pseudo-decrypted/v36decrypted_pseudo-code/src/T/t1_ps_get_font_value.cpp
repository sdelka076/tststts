//
// Group: t1_ps_get_font_value
// Total functions: 1
//

//----- (0000000000ABF478) ----------------------------------------------------
FT_Long __fastcall _t1_ps_get_font_value(FT_Face face, PS_Dict_Keys key, FT_UInt idx, void *value, FT_Long value_len_)
{
  FT_UInt v6; // w22
  unsigned __int64 v8; // x24
  size_t v9; // x20
  char driver; // w8
  FT_Face v11; // x8
  const void *family_name; // x1
  int available_sizes; // w8
  size_t v14; // x0
  size_t v15; // x23
  void *v16; // x0
  FT_CharMap v17; // x1
  size_t v18; // x2
  FT_Pos size; // x8
  size_t v20; // x0
  FT_HashRec_ *v21; // x1
  size_t *v22; // x0
  __int16 stream; // w8
  FT_Long num_faces; // x8

  v6 = idx;
  v8 = value_len_ & ~(value_len_ >> 63);
  switch ( key )
  {
    case PS_Dict_Keys_::PS_DICT_FONT_TYPE:
      v9 = 1;
      if ( value && value_len_ >= 1 )
      {
        driver = BYTE1(face[2].driver);
        goto LABEL_156;
      }
      return v9;
    case PS_Dict_Keys_::PS_DICT_FONT_MATRIX:
      if ( idx > 3 )
        return -1;
      v9 = 8;
      if ( value && v8 >= 8 )
      {
        switch ( idx )
        {
          case 0u:
            v11 = (face + 680);
            break;
          case 1u:
            v11 = (face + 688);
            break;
          case 2u:
            v11 = (face + 696);
            break;
          case 3u:
            v11 = (face + 704);
            break;
        }
        goto LABEL_176;
      }
      return v9;
    case PS_Dict_Keys_::PS_DICT_FONT_BBOX:
      if ( idx > 3 )
        return -1;
      v9 = 8;
      if ( value && v8 >= 8 )
      {
        switch ( idx )
        {
          case 0u:
            v11 = (face + 728);
            break;
          case 1u:
            v11 = (face + 736);
            break;
          case 2u:
            v11 = face + 3;
            break;
          case 3u:
            v11 = (face + 752);
            break;
        }
LABEL_176:
        num_faces = v11->num_faces;
        goto LABEL_177;
      }
      return v9;
    case PS_Dict_Keys_::PS_DICT_PAINT_TYPE:
      v9 = 1;
      if ( value && value_len_ >= 1 )
      {
        driver = face[2].driver;
        goto LABEL_156;
      }
      return v9;
    case PS_Dict_Keys_::PS_DICT_FONT_NAME:
      v9 = __strlen(face[2].family_name) + 1;
      if ( !value || v8 < v9 )
        goto LABEL_161;
      family_name = face[2].family_name;
      goto LABEL_160;
    case PS_Dict_Keys_::PS_DICT_UNIQUE_ID:
      v9 = 4;
      if ( !value || v8 < 4 )
        return v9;
      available_sizes = face[1].available_sizes;
      goto LABEL_118;
    case PS_Dict_Keys_::PS_DICT_NUM_CHAR_STRINGS:
      v9 = 4;
      if ( !value || v8 < 4 )
        return v9;
      available_sizes = *&face[2].max_advance_width;
      goto LABEL_118;
    case PS_Dict_Keys_::PS_DICT_CHAR_STRING_KEY:
      if ( *&face[2].max_advance_width <= idx )
        return -1;
      v14 = __strlen(*(&face[2].glyph->library + idx));
      v9 = v14 + 1;
      if ( !value || v8 < v9 )
        goto LABEL_161;
      v15 = v14;
      v16 = value;
      v17 = *(&face[2].glyph->library + v6);
      v18 = v9;
      goto LABEL_43;
    case PS_Dict_Keys_::PS_DICT_CHAR_STRING:
      if ( *&face[2].max_advance_width <= idx )
        return -1;
      v9 = (*(&face[2].charmap->face + idx) + 1);
      if ( !value || v8 < v9 )
        goto LABEL_161;
      size = face[2].size;
      goto LABEL_168;
    case PS_Dict_Keys_::PS_DICT_ENCODING_TYPE:
      v9 = 4;
      if ( !value || v8 < 4 )
        return v9;
      available_sizes = face[2].style_name;
      goto LABEL_118;
    case PS_Dict_Keys_::PS_DICT_ENCODING_ENTRY:
      if ( LODWORD(face[2].style_name) != 1 || face[2].num_fixed_sizes <= idx )
        return -1;
      v20 = __strlen(face[2].charmaps[idx]);
      v9 = v20 + 1;
      if ( !value || v8 < v9 )
        goto LABEL_161;
      v15 = v20;
      v16 = value;
      v17 = face[2].charmaps[v6];
      v18 = v15;
LABEL_43:
      __memcpy(v16, v17, v18);
      *(value + v15) = 0;
      if ( !v9 )
        return -1;
      return v9;
    case PS_Dict_Keys_::PS_DICT_NUM_SUBRS:
      v9 = 4;
      if ( !value || v8 < 4 )
        return v9;
      available_sizes = face[2].bbox.yMin;
      goto LABEL_118;
    case PS_Dict_Keys_::PS_DICT_SUBR:
      v21 = *&face[2].units_per_EM;
      if ( v21 )
      {
        v22 = __ft_hash_num_lookup(idx, v21);
        if ( !v22 )
          return -1;
        v6 = *v22;
      }
      else if ( LODWORD(face[2].bbox.yMin) <= idx )
      {
        return -1;
      }
      v9 = (*(face[2].bbox.yMax + 4LL * v6) + 1);
      if ( !value || v8 < v9 )
      {
LABEL_161:
        if ( v9 )
          return v9;
        return -1;
      }
      size = face[2].bbox.xMax;
LABEL_168:
      __memcpy(value, *(size + 8LL * v6), v9 - 1);
      *(value + v9 - 1) = 0;
      if ( !v9 )
        return -1;
      return v9;
    case PS_Dict_Keys_::PS_DICT_STD_HW:
      v9 = 2;
      if ( !value || v8 < 2 )
        return v9;
      stream = face[1].stream;
      goto LABEL_149;
    case PS_Dict_Keys_::PS_DICT_STD_VW:
      v9 = 2;
      if ( !value || v8 < 2 )
        return v9;
      stream = WORD1(face[1].stream);
      goto LABEL_149;
    case PS_Dict_Keys_::PS_DICT_NUM_BLUE_VALUES:
      v9 = 1;
      if ( !value || value_len_ < 1 )
        return v9;
      driver = face[1].num_charmaps;
      goto LABEL_156;
    case PS_Dict_Keys_::PS_DICT_BLUE_VALUE:
      if ( LOBYTE(face[1].num_charmaps) <= idx )
        return -1;
      v9 = 2;
      if ( !value || v8 < 2 )
        return v9;
      stream = *(&face[1].num_charmaps + idx + 2);
      goto LABEL_149;
    case PS_Dict_Keys_::PS_DICT_BLUE_FUZZ:
      v9 = 4;
      if ( !value || v8 < 4 )
        return v9;
      available_sizes = HIDWORD(face[1].memory);
      goto LABEL_118;
    case PS_Dict_Keys_::PS_DICT_NUM_OTHER_BLUES:
      v9 = 1;
      if ( !value || value_len_ < 1 )
        return v9;
      driver = BYTE1(face[1].num_charmaps);
      goto LABEL_156;
    case PS_Dict_Keys_::PS_DICT_OTHER_BLUE:
      if ( BYTE1(face[1].num_charmaps) <= idx )
        return -1;
      v9 = 2;
      if ( !value || v8 < 2 )
        return v9;
      stream = *(&face[1].bbox.xMin + idx);
      goto LABEL_149;
    case PS_Dict_Keys_::PS_DICT_NUM_FAMILY_BLUES:
      v9 = 1;
      if ( !value || value_len_ < 1 )
        return v9;
      driver = BYTE2(face[1].num_charmaps);
      goto LABEL_156;
    case PS_Dict_Keys_::PS_DICT_FAMILY_BLUE:
      if ( BYTE2(face[1].num_charmaps) <= idx )
        return -1;
      v9 = 2;
      if ( !value || v8 < 2 )
        return v9;
      stream = *(&face[1].bbox.xMax + idx + 2);
      goto LABEL_149;
    case PS_Dict_Keys_::PS_DICT_NUM_FAMILY_OTHER_BLUES:
      v9 = 1;
      if ( !value || value_len_ < 1 )
        return v9;
      driver = HIBYTE(face[1].num_charmaps);
      goto LABEL_156;
    case PS_Dict_Keys_::PS_DICT_FAMILY_OTHER_BLUE:
      if ( HIBYTE(face[1].num_charmaps) <= idx )
        return -1;
      v9 = 2;
      if ( !value || v8 < 2 )
        return v9;
      stream = *(&face[1].glyph + idx);
      goto LABEL_149;
    case PS_Dict_Keys_::PS_DICT_BLUE_SCALE:
      v9 = 8;
      if ( !value || v8 < 8 )
        return v9;
      num_faces = face[1].driver;
      goto LABEL_177;
    case PS_Dict_Keys_::PS_DICT_BLUE_SHIFT:
      v9 = 4;
      if ( !value || v8 < 4 )
        return v9;
      available_sizes = face[1].memory;
      goto LABEL_118;
    case PS_Dict_Keys_::PS_DICT_NUM_STEM_SNAP_H:
      v9 = 1;
      if ( !value || value_len_ < 1 )
        return v9;
      driver = BYTE4(face[1].stream);
      goto LABEL_156;
    case PS_Dict_Keys_::PS_DICT_STEM_SNAP_H:
      if ( BYTE4(face[1].stream) <= idx )
        return -1;
      v9 = 2;
      if ( !value || v8 < 2 )
        return v9;
      stream = *(&face[1].sizes_list.head + idx);
      goto LABEL_149;
    case PS_Dict_Keys_::PS_DICT_NUM_STEM_SNAP_V:
      v9 = 1;
      if ( !value || value_len_ < 1 )
        return v9;
      driver = BYTE5(face[1].stream);
      goto LABEL_156;
    case PS_Dict_Keys_::PS_DICT_STEM_SNAP_V:
      if ( BYTE5(face[1].stream) <= idx )
        return -1;
      v9 = 2;
      if ( !value || v8 < 2 )
        return v9;
      stream = *(&face[1].autohint.finalizer + idx + 1);
      goto LABEL_149;
    case PS_Dict_Keys_::PS_DICT_FORCE_BOLD:
      v9 = 1;
      if ( !value || value_len_ < 1 )
        return v9;
      driver = BYTE6(face[1].stream);
      goto LABEL_156;
    case PS_Dict_Keys_::PS_DICT_RND_STEM_UP:
      v9 = 1;
      if ( !value || value_len_ < 1 )
        return v9;
      driver = HIBYTE(face[1].stream);
      goto LABEL_156;
    case PS_Dict_Keys_::PS_DICT_MIN_FEATURE:
      if ( idx > 1 )
        return -1;
      v9 = 2;
      if ( !value || v8 < 2 )
        return v9;
      stream = *(&face[2].num_glyphs + idx);
      goto LABEL_149;
    case PS_Dict_Keys_::PS_DICT_LEN_IV:
      v9 = 4;
      if ( !value || v8 < 4 )
        return v9;
      available_sizes = HIDWORD(face[1].available_sizes);
LABEL_118:
      *value = available_sizes;
      return 4;
    case PS_Dict_Keys_::PS_DICT_PASSWORD:
      v9 = 8;
      if ( !value || v8 < 8 )
        return v9;
      num_faces = face[2].style_flags;
      goto LABEL_177;
    case PS_Dict_Keys_::PS_DICT_LANGUAGE_GROUP:
      v9 = 8;
      if ( !value || v8 < 8 )
        return v9;
      num_faces = face[2].face_flags;
      goto LABEL_177;
    case PS_Dict_Keys_::PS_DICT_VERSION:
      v9 = __strlen(face[1].num_faces) + 1;
      if ( !value || v8 < v9 )
        goto LABEL_161;
      family_name = face[1].num_faces;
      goto LABEL_160;
    case PS_Dict_Keys_::PS_DICT_NOTICE:
      v9 = __strlen(face[1].face_index) + 1;
      if ( !value || v8 < v9 )
        goto LABEL_161;
      family_name = face[1].face_index;
      goto LABEL_160;
    case PS_Dict_Keys_::PS_DICT_FULL_NAME:
      v9 = __strlen(face[1].face_flags) + 1;
      if ( !value || v8 < v9 )
        goto LABEL_161;
      family_name = face[1].face_flags;
      goto LABEL_160;
    case PS_Dict_Keys_::PS_DICT_FAMILY_NAME:
      v9 = __strlen(face[1].style_flags) + 1;
      if ( !value || v8 < v9 )
        goto LABEL_161;
      family_name = face[1].style_flags;
      goto LABEL_160;
    case PS_Dict_Keys_::PS_DICT_WEIGHT:
      v9 = __strlen(face[1].num_glyphs) + 1;
      if ( !value || v8 < v9 )
        goto LABEL_161;
      family_name = face[1].num_glyphs;
LABEL_160:
      __memcpy(value, family_name, v9);
      goto LABEL_161;
    case PS_Dict_Keys_::PS_DICT_IS_FIXED_PITCH:
      v9 = 1;
      if ( !value || value_len_ < 1 )
        return v9;
      driver = face[1].style_name;
LABEL_156:
      *value = driver;
      return 1;
    case PS_Dict_Keys_::PS_DICT_UNDERLINE_POSITION:
      v9 = 2;
      if ( !value || v8 < 2 )
        return v9;
      stream = WORD1(face[1].style_name);
      goto LABEL_149;
    case PS_Dict_Keys_::PS_DICT_UNDERLINE_THICKNESS:
      v9 = 2;
      if ( !value || v8 < 2 )
        return v9;
      stream = WORD2(face[1].style_name);
      goto LABEL_149;
    case PS_Dict_Keys_::PS_DICT_FS_TYPE:
      v9 = 2;
      if ( !value || v8 < 2 )
        return v9;
      stream = face[1].num_fixed_sizes;
LABEL_149:
      *value = stream;
      return 2;
    case PS_Dict_Keys_::PS_DICT_ITALIC_ANGLE:
      v9 = 8;
      if ( !value || v8 < 8 )
        return v9;
      num_faces = face[1].family_name;
LABEL_177:
      v9 = 8;
      *value = num_faces;
      return v9;
    default:
      return -1;
  }
}
// ABF510: the default case was optimized away because w22.4<4u
// ABF554: the default case was optimized away because w22.4<4u
