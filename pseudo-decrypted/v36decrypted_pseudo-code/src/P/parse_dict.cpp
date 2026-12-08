//
// Group: parse_dict
// Total functions: 1
//

//----- (0000000000AC08FC) ----------------------------------------------------
FT_Error __fastcall _parse_dict(T1_Face face, T1_Loader loader, FT_Byte *base, FT_ULong size)
{
  FT_Byte *v5; // x21
  void (*skip_spaces)(PS_Parser); // x8
  FT_Byte *cursor; // x25
  FT_Byte *v9; // x23
  const char *v10; // x27
  FT_BBox *p_font_bbox; // x28
  T1_FontRec *p_type1; // x24
  int v13; // w26
  FT_Byte *limit; // x27
  FT_Incremental_InterfaceRec *incremental_interface; // x26
  FT_Long v16; // x25
  FT_Error error; // w9
  void (*skip_PS_token)(PS_Parser); // x8
  unsigned __int8 *v19; // x26
  FT_BBox *v20; // x24
  size_t v21; // x28
  T1_FieldRec *v22; // x25
  const char *ident; // t1
  FT_UInt v24; // w8
  int v25; // w10
  FT_UInt keywords_encountered; // w8
  PS_Blend blend; // x9
  PS_Blend v28; // x10
  T1_FieldType type; // w8
  __int64 num_designs; // x3
  void **font_infos; // x2
  FT_Error result; // w0
  T1_FontRec *v33; // [xsp+8h] [xbp-78h]
  _QWORD v34[2]; // [xsp+20h] [xbp-60h] BYREF

  v5 = &base[size];
  v34[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  skip_spaces = loader->parser.root.funcs.skip_spaces;
  loader->parser.root.cursor = base;
  loader->parser.root.limit = &base[size];
  loader->parser.root.error = 0;
  skip_spaces(&loader->parser.root);
  cursor = loader->parser.root.cursor;
  if ( loader->parser.root.cursor >= v5 )
    return loader->parser.root.error;
  v9 = 0;
  LOBYTE(v10) = 0;
  p_font_bbox = &face->type1.font_bbox;
  p_type1 = &face->type1;
  while ( 1 )
  {
    v13 = *cursor;
    switch ( v13 )
    {
      case 'F':
        if ( cursor + 14 == v5 )
        {
LABEL_22:
          if ( !__strncmp(cursor, "FontDirectory", 0xDu) )
          {
            keywords_encountered = loader->keywords_encountered;
            if ( (keywords_encountered & 1) != 0 )
              loader->keywords_encountered = keywords_encountered | 2;
            loader->parser.root.cursor = cursor + 13;
            goto LABEL_5;
          }
        }
        else if ( cursor + 14 < v5 )
        {
          switch ( cursor[13] )
          {
            case 0u:
            case 9u:
            case 0xAu:
            case 0xCu:
            case 0xDu:
            case 0x20u:
            case 0x25u:
            case 0x28u:
            case 0x29u:
            case 0x2Fu:
            case 0x3Cu:
            case 0x3Eu:
            case 0x5Bu:
            case 0x5Du:
            case 0x7Bu:
            case 0x7Du:
              goto LABEL_22;
            default:
              goto LABEL_23;
          }
        }
        break;
      case 'c':
        if ( cursor + 10 == v5 )
        {
LABEL_17:
          if ( !__strncmp(cursor, "closefile", 9u) )
            return loader->parser.root.error;
        }
        else if ( cursor + 10 < v5 )
        {
          switch ( cursor[9] )
          {
            case 0u:
            case 9u:
            case 0xAu:
            case 0xCu:
            case 0xDu:
            case 0x20u:
            case 0x25u:
            case 0x28u:
            case 0x29u:
            case 0x2Fu:
            case 0x3Cu:
            case 0x3Eu:
            case 0x5Bu:
            case 0x5Du:
            case 0x7Bu:
            case 0x7Du:
              goto LABEL_17;
            default:
              goto LABEL_23;
          }
        }
        break;
      case 'e':
        if ( cursor + 6 == v5 )
        {
LABEL_12:
          if ( !__strncmp(cursor, "eexec", 5u) )
            return loader->parser.root.error;
        }
        else if ( cursor + 6 < v5 )
        {
          switch ( cursor[5] )
          {
            case 0u:
            case 9u:
            case 0xAu:
            case 0xCu:
            case 0xDu:
            case 0x20u:
            case 0x25u:
            case 0x28u:
            case 0x29u:
            case 0x2Fu:
            case 0x3Cu:
            case 0x3Eu:
            case 0x5Bu:
            case 0x5Du:
            case 0x7Bu:
            case 0x7Du:
              goto LABEL_12;
            default:
              goto LABEL_23;
          }
        }
        break;
    }
LABEL_23:
    if ( (v13 - 48) <= 9 )
    {
      loader->parser.root.funcs.skip_PS_token(loader);
      if ( loader->parser.root.error )
        return loader->parser.root.error;
      LOBYTE(v10) = 1;
      v9 = cursor;
      goto LABEL_5;
    }
    if ( cursor + 6 < v5 && v13 == 82 )
    {
      if ( !v10 || cursor[1] != 68 )
        goto LABEL_3;
      goto LABEL_35;
    }
    if ( cursor + 6 < v5 && v13 == 45 )
      break;
    if ( cursor + 2 >= v5 || v13 != 47 )
      goto LABEL_3;
    skip_PS_token = loader->parser.root.funcs.skip_PS_token;
    v19 = cursor + 1;
    loader->parser.root.cursor = cursor + 1;
    skip_PS_token(&loader->parser.root);
    if ( loader->parser.root.error )
      return loader->parser.root.error;
    LOBYTE(v10) = 0;
    if ( loader->parser.root.cursor < v5 && (LODWORD(loader->parser.root.cursor) - v19 - 1) <= 0x14 )
    {
      v33 = p_type1;
      v20 = p_font_bbox;
      v21 = (LODWORD(loader->parser.root.cursor) - v19);
      v10 = "version";
      v22 = t1_keywords;
      while ( *v19 != *v10 || v21 != __strlen(v10) || __memcmp(v19, v10, v21) )
      {
        ident = v22[1].ident;
        ++v22;
        v10 = ident;
        if ( !ident )
          goto LABEL_66;
      }
      v24 = loader->keywords_encountered;
      if ( (v24 & 1) != 0 )
        v25 = 2;
      else
        v25 = 1;
      if ( (v25 & v22->dict) == 0 )
      {
        LOBYTE(v10) = 0;
LABEL_66:
        p_font_bbox = v20;
        p_type1 = v33;
        goto LABEL_5;
      }
      p_font_bbox = v20;
      if ( (v24 & 2) != 0 && __strcmp(v10, "CharStrings") )
      {
        p_type1 = v33;
LABEL_4:
        LOBYTE(v10) = 0;
        goto LABEL_5;
      }
      blend = face->blend;
      p_type1 = v33;
      if ( blend )
      {
        if ( blend->num_designs )
          v28 = face->blend;
        else
          v28 = 0;
      }
      else
      {
        v28 = 0;
      }
      type = v22->type;
      if ( type == T1_FieldType_::T1_FIELD_TYPE_CALLBACK )
      {
        v22->reader(&face->root, loader);
        result = loader->parser.root.error;
        loader->parser.root.error = result;
        if ( !result )
          goto LABEL_4;
      }
      else
      {
        switch ( v22->location )
        {
          case T1_FieldLocation_::T1_FIELD_LOCATION_FONT_EXTRA:
            num_designs = 0;
            v34[0] = &face->type1.font_extra;
            goto LABEL_85;
          case T1_FieldLocation_::T1_FIELD_LOCATION_FONT_INFO:
            v34[0] = v33;
            if ( !v28 )
              goto LABEL_82;
            font_infos = v28->font_infos;
            goto LABEL_80;
          case T1_FieldLocation_::T1_FIELD_LOCATION_PRIVATE:
            v34[0] = &face->type1.private_dict;
            if ( !v28 )
              goto LABEL_82;
            font_infos = v28->privates;
            goto LABEL_80;
          case T1_FieldLocation_::T1_FIELD_LOCATION_BBOX:
            v34[0] = p_font_bbox;
            if ( v28 )
            {
              font_infos = v28->bboxes;
LABEL_80:
              num_designs = v28->num_designs;
              if ( !*font_infos )
                goto LABEL_91;
            }
            else
            {
LABEL_82:
              num_designs = 0;
LABEL_85:
              font_infos = v34;
            }
LABEL_86:
            if ( (type - 9) > 1 )
              result = loader->parser.root.funcs.load_field(loader, v22, font_infos, num_designs, 0);
            else
              result = loader->parser.root.funcs.load_field_table(loader, v22, font_infos, num_designs, 0);
            loader->parser.root.error = result;
            if ( !result )
              goto LABEL_4;
            break;
          case T1_FieldLocation_::T1_FIELD_LOCATION_LOADER:
            num_designs = 0;
            v34[0] = loader;
            goto LABEL_85;
          case T1_FieldLocation_::T1_FIELD_LOCATION_FACE:
            num_designs = 0;
            v34[0] = face;
            goto LABEL_85;
          case T1_FieldLocation_::T1_FIELD_LOCATION_BLEND:
            num_designs = 0;
            v34[0] = face->blend;
            font_infos = v34;
            if ( !blend )
              goto LABEL_91;
            goto LABEL_86;
          default:
            num_designs = 0;
            v34[0] = v33;
            goto LABEL_85;
        }
      }
      if ( result != 162 )
        return result;
LABEL_91:
      LOBYTE(v10) = 0;
      loader->parser.root.error = 0;
    }
LABEL_5:
    loader->parser.root.funcs.skip_spaces(loader);
    cursor = loader->parser.root.cursor;
    if ( loader->parser.root.cursor >= v5 )
      return loader->parser.root.error;
  }
  if ( !v10 || cursor[1] != 124 )
  {
LABEL_3:
    loader->parser.root.funcs.skip_PS_token(loader);
    if ( loader->parser.root.error )
      return loader->parser.root.error;
    goto LABEL_4;
  }
LABEL_35:
  loader->parser.root.cursor = v9;
  limit = loader->parser.root.limit;
  incremental_interface = face->root.internal->incremental_interface;
  loader->parser.root.funcs.skip_spaces(loader);
  if ( loader->parser.root.cursor < limit && *loader->parser.root.cursor - 48 <= 9 )
  {
    v16 = loader->parser.root.funcs.to_int(loader);
    loader->parser.root.funcs.skip_PS_token(loader);
    if ( (v16 & 0x8000000000000000LL) == 0 && v16 < &limit[~loader->parser.root.cursor] )
    {
      error = loader->parser.root.error;
      loader->parser.root.cursor += v16 + 1;
      if ( error )
        return 3;
      goto LABEL_4;
    }
  }
  result = 3;
  if ( !incremental_interface )
    loader->parser.root.error = 3;
  return result;
}
