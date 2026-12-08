//
// Group: ps_parser_load_field_table
// Total functions: 1
//

//----- (0000000000AD37C4) ----------------------------------------------------
FT_Error __fastcall _ps_parser_load_field_table(
        PS_Parser parser,
        const T1_Field field,
        void **objects,
        FT_UInt max_objects,
        FT_ULong *pflags)
{
  T1_FieldType type; // w8
  FT_Byte *cursor; // x24
  FT_Byte *limit; // x25
  FT_Byte *v12; // x9
  bool v13; // cf
  __int64 *v14; // x27
  __int128 v15; // q0
  FT_UInt v16; // w8
  signed int array_max; // w26
  __int64 count_offset; // x8
  FT_Byte **v19; // x22
  FT_Error result; // w0
  T1_FieldRec_ v21; // [xsp+0h] [xbp-3C0h] BYREF
  T1_TokenRec_ v22; // [xsp+30h] [xbp-390h] BYREF
  T1_TokenRec_ v23; // [xsp+48h] [xbp-378h] BYREF
  _BYTE v24[768]; // [xsp+60h] [xbp-360h] BYREF
  __int64 v25; // [xsp+360h] [xbp-60h] BYREF

  v25 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *&v21.array_max = *&field->array_max;
  v21.type = T1_FieldType_::T1_FIELD_TYPE_INTEGER;
  type = field->type;
  if ( type == T1_FieldType_::T1_FIELD_TYPE_FIXED_ARRAY || type == T1_FieldType_::T1_FIELD_TYPE_BBOX )
    v21.type = T1_FieldType_::T1_FIELD_TYPE_FIXED;
  _ps_parser_to_token(parser, &v23);
  if ( v23.type != T1_TokenType_::T1_TOKEN_TYPE_ARRAY )
    return 162;
  cursor = parser->cursor;
  limit = parser->limit;
  v12 = v23.limit - 1;
  v13 = v23.start + 1 >= v23.limit - 1;
  v14 = v24;
  parser->cursor = v23.start + 1;
  parser->limit = v12;
  if ( !v13 )
  {
    v14 = v24;
    do
    {
      _ps_parser_to_token(parser, &v22);
      if ( v22.type == T1_TokenType_::T1_TOKEN_TYPE_NONE )
        break;
      if ( v14 < &v25 )
      {
        v15 = *&v22.start;
        v14[2] = *&v22.type;
        *v14 = v15;
      }
      v14 += 3;
    }
    while ( parser->cursor < parser->limit );
  }
  v16 = -1431655765 * ((v14 - v24) >> 3);
  parser->cursor = cursor;
  parser->limit = limit;
  if ( (v16 & 0x80000000) != 0 )
    return 162;
  if ( field->array_max >= v16 )
    array_max = -1431655765 * ((v14 - v24) >> 3);
  else
    array_max = field->array_max;
  if ( field->type != T1_FieldType_::T1_FIELD_TYPE_BBOX )
  {
    count_offset = field->count_offset;
    if ( count_offset )
      *(*objects + count_offset) = array_max;
  }
  if ( array_max < 1 )
  {
LABEL_22:
    result = 0;
  }
  else
  {
    v19 = v24;
    while ( 1 )
    {
      parser->cursor = *v19;
      parser->limit = v19[1];
      result = _ps_parser_load_field(parser, &v21, objects, max_objects, 0);
      if ( result )
        break;
      --array_max;
      v19 += 3;
      v21.offset += v21.size;
      if ( array_max <= 0 )
        goto LABEL_22;
    }
  }
  parser->cursor = cursor;
  parser->limit = limit;
  return result;
}
