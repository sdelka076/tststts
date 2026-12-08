//
// Group: parse_encoding
// Total functions: 1
//

//----- (0000000000AC10CC) ----------------------------------------------------
void __fastcall _parse_encoding(T1_Face face, T1_Loader loader)
{
  FT_Byte *limit; // x27
  __int64 (__fastcall ***psaux)(PS_TableRec *, _QWORD, FT_MemoryRec_ *); // x28
  FT_Byte *cursor; // x23
  int v7; // w8
  FT_Error v8; // w8
  FT_MemoryRec_ *memory; // x24
  FT_Int v10; // w21
  FT_UShort *char_index; // x1
  FT_String **char_name; // x1
  void (*release)(PS_Table); // x8
  FT_Error v14; // w0
  FT_Int i; // w24
  FT_Byte *v16; // x24
  FT_Int v17; // w25
  int v18; // w8
  FT_Int v19; // w23
  void (*skip_PS_token)(PS_Parser); // x8
  FT_Byte *v21; // x8
  int v22; // w28
  FT_Error v23; // w0
  int v24; // [xsp+0h] [xbp-60h]
  FT_Error p_error; // [xsp+4h] [xbp-5Ch] BYREF
  __int64 v26; // [xsp+8h] [xbp-58h]

  v26 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  limit = loader->parser.root.limit;
  psaux = face->psaux;
  loader->parser.root.funcs.skip_spaces(loader);
  cursor = loader->parser.root.cursor;
  if ( loader->parser.root.cursor >= limit )
    goto LABEL_14;
  v7 = *cursor;
  if ( v7 != 91 && (v7 - 48) > 9 )
  {
    if ( cursor + 17 < limit && !__strncmp(loader->parser.root.cursor, "StandardEncoding", 0x10u) )
    {
      face->type1.encoding_type = T1_EncodingType_::T1_ENCODING_TYPE_STANDARD;
    }
    else if ( cursor + 15 < limit && !__strncmp(cursor, "ExpertEncoding", 0xEu) )
    {
      face->type1.encoding_type = T1_EncodingType_::T1_ENCODING_TYPE_EXPERT;
    }
    else
    {
      if ( cursor + 18 >= limit || __strncmp(cursor, "ISOLatin1Encoding", 0x11u) )
      {
        v8 = 162;
        goto LABEL_15;
      }
      face->type1.encoding_type = T1_EncodingType_::T1_ENCODING_TYPE_ISOLATIN1;
    }
    return;
  }
  memory = loader->parser.root.memory;
  if ( v7 != 91 )
  {
    v10 = loader->parser.root.funcs.to_int(loader);
    if ( v10 < 257 )
    {
      v24 = 0;
      goto LABEL_18;
    }
LABEL_14:
    v8 = 3;
    goto LABEL_15;
  }
  loader->parser.root.cursor = cursor + 1;
  v10 = 256;
  v24 = 1;
LABEL_18:
  loader->parser.root.funcs.skip_spaces(loader);
  if ( loader->parser.root.cursor >= limit )
    return;
  char_index = face->type1.encoding.char_index;
  if ( char_index )
  {
    __ft_mem_free(memory, char_index);
    char_name = face->type1.encoding.char_name;
    face->type1.encoding.char_index = 0;
    __ft_mem_free(memory, char_name);
    face->type1.encoding.char_name = 0;
    release = loader->encoding_table.funcs.release;
    if ( release )
      release(&loader->encoding_table);
  }
  face->type1.encoding.num_chars = v10;
  loader->num_chars = v10;
  face->type1.encoding.char_index = __ft_mem_realloc(memory, 2, 0, v10, 0, &p_error);
  v14 = p_error;
  if ( p_error
    || (face->type1.encoding.char_name = __ft_mem_realloc(memory, 8, 0, v10, 0, &p_error), (v14 = p_error) != 0)
    || (v14 = (**psaux)(&loader->encoding_table, v10, memory), (p_error = v14) != 0) )
  {
    loader->parser.root.error = v14;
    return;
  }
  if ( v10 >= 1 )
  {
    for ( i = 0; i != v10; ++i )
      loader->encoding_table.funcs.add(&loader->encoding_table, i, ".notdef", 8);
  }
  loader->parser.root.funcs.skip_spaces(loader);
  v16 = loader->parser.root.cursor;
  if ( loader->parser.root.cursor >= limit )
  {
LABEL_58:
    face->type1.encoding_type = T1_EncodingType_::T1_ENCODING_TYPE_ARRAY;
    loader->parser.root.cursor = cursor;
    return;
  }
  v17 = 0;
  while ( 1 )
  {
    v18 = *v16;
    if ( v18 == 100 )
    {
      cursor = v16 + 3;
      if ( v16 + 3 < limit && v16[1] == 101 && v16[2] == 102 )
      {
        switch ( *cursor )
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
            goto LABEL_58;
          default:
            break;
        }
      }
    }
    else if ( v18 == 93 )
    {
      cursor = v16 + 1;
      goto LABEL_58;
    }
    if ( !v24 && (v18 - 48) > 9 )
    {
      loader->parser.root.funcs.skip_PS_token(loader);
      if ( loader->parser.root.error )
        return;
      goto LABEL_35;
    }
    if ( !v24 )
      break;
    v19 = v17;
LABEL_51:
    if ( v16 + 2 < limit && v17 < v10 && *v16 == 47 )
    {
      skip_PS_token = loader->parser.root.funcs.skip_PS_token;
      loader->parser.root.cursor = ++v16;
      skip_PS_token(&loader->parser.root);
      v21 = loader->parser.root.cursor;
      if ( loader->parser.root.cursor >= limit )
        return;
      if ( loader->parser.root.error )
        return;
      v22 = v21 - v16;
      v23 = loader->encoding_table.funcs.add(&loader->encoding_table, v19, v16, v21 - v16 + 1);
      loader->parser.root.error = v23;
      if ( v23 )
        return;
      ++v17;
      loader->encoding_table.elements[v19][v22] = 0;
    }
    else if ( v24 )
    {
      goto LABEL_59;
    }
LABEL_35:
    cursor = v16;
    loader->parser.root.funcs.skip_spaces(loader);
    v16 = loader->parser.root.cursor;
    if ( loader->parser.root.cursor >= limit )
      goto LABEL_58;
  }
  v19 = loader->parser.root.funcs.to_int(loader);
  loader->parser.root.funcs.skip_spaces(loader);
  if ( v16 != loader->parser.root.cursor )
  {
    v16 = loader->parser.root.cursor;
    goto LABEL_51;
  }
LABEL_59:
  v8 = 2;
LABEL_15:
  loader->parser.root.error = v8;
}
