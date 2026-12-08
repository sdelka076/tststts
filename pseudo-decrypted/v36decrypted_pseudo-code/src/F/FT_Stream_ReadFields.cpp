//
// Group: FT_Stream_ReadFields
// Total functions: 2
//

//----- (00000000001804D0) ----------------------------------------------------
// attributes: thunk
FT_Error __fastcall __FT_Stream_ReadFields(FT_Stream stream, const FT_Frame_Field *fields, void *structure)
{
  return _FT_Stream_ReadFields(stream, fields, structure);
}

//----- (0000000000A8AB2C) ----------------------------------------------------
FT_Error __fastcall _FT_Stream_ReadFields(FT_Stream stream, const FT_Frame_Field *fields, void *structure)
{
  unsigned __int8 *cursor; // x1
  unsigned __int8 **p_cursor; // x22
  char v8; // w23
  FT_UShort *p_offset; // x24
  int v10; // w8
  unsigned __int64 v11; // x9
  char v12; // w10
  unsigned __int8 *v13; // x21
  unsigned __int8 v14; // w10
  __int64 v15; // x9
  __int64 v16; // x9
  unsigned __int8 v17; // w11
  unsigned __int8 v18; // w12
  __int64 v19; // x13
  __int64 v20; // x9
  unsigned __int8 v21; // w10
  __int64 v22; // x11
  int v23; // w10
  __int64 v24; // x8
  size_t v25; // x2
  FT_Error v26; // w0
  FT_Error v27; // w21

  if ( !fields )
    return 6;
  if ( !stream )
    return 40;
  p_cursor = &stream->cursor;
  cursor = stream->cursor;
  v8 = 0;
  p_offset = &fields->offset;
  while ( 2 )
  {
    v10 = *(p_offset - 2);
    switch ( *(p_offset - 2) )
    {
      case 4:
        v26 = __FT_Stream_EnterFrame(stream, *p_offset);
        if ( !v26 )
        {
          v13 = *p_cursor;
          v8 = 1;
          goto LABEL_5;
        }
        v27 = v26;
        if ( v8 )
          goto LABEL_34;
        return v27;
      case 8:
      case 9:
        v11 = *cursor;
        v12 = 24;
        v13 = cursor + 1;
        if ( (v10 & 1) != 0 )
          goto LABEL_20;
        goto LABEL_21;
      case 0xC:
      case 0xD:
        v14 = *cursor;
        v15 = cursor[1];
        goto LABEL_11;
      case 0xE:
      case 0xF:
        v14 = cursor[1];
        v15 = *cursor;
LABEL_11:
        v13 = cursor + 2;
        v11 = v15 & 0xFFFFFFFFFFFF00FFLL | (v14 << 8);
        v12 = 16;
        if ( (v10 & 1) == 0 )
          goto LABEL_21;
        goto LABEL_20;
      case 0x10:
      case 0x11:
        v16 = *cursor;
        v17 = cursor[1];
        v18 = cursor[2];
        v19 = cursor[3];
        goto LABEL_15;
      case 0x12:
      case 0x13:
        v16 = cursor[3];
        v17 = cursor[2];
        v18 = cursor[1];
        v19 = *cursor;
LABEL_15:
        v12 = 0;
        v13 = cursor + 4;
        v11 = (v16 << 24) | (v17 << 16) | (v18 << 8) | v19;
        if ( (v10 & 1) != 0 )
          goto LABEL_20;
        goto LABEL_21;
      case 0x14:
      case 0x15:
        v20 = *cursor;
        v21 = cursor[1];
        v22 = cursor[2];
        goto LABEL_19;
      case 0x16:
      case 0x17:
        v20 = cursor[2];
        v21 = cursor[1];
        v22 = *cursor;
LABEL_19:
        v13 = cursor + 3;
        v11 = (v20 << 16) | (v21 << 8) | v22;
        v12 = 8;
        if ( (v10 & 1) != 0 )
LABEL_20:
          v11 = (v11 << v12) >> v12;
LABEL_21:
        v23 = *(p_offset - 1);
        v24 = *p_offset;
        switch ( v23 )
        {
          case 4:
            *(structure + v24) = v11;
            break;
          case 2:
            *(structure + v24) = v11;
            break;
          case 1:
            *(structure + v24) = v11;
            break;
          default:
            *(structure + v24) = v11;
            break;
        }
        goto LABEL_5;
      case 0x18:
      case 0x19:
        v25 = *(p_offset - 1);
        v13 = &cursor[v25];
        if ( &cursor[v25] <= stream->limit )
        {
          if ( v10 == 24 )
            __memcpy(structure + *p_offset, cursor, v25);
LABEL_5:
          p_offset += 2;
          cursor = v13;
          continue;
        }
        v27 = 85;
        if ( v8 )
        {
LABEL_34:
          if ( stream->read )
          {
            if ( stream->base )
              (stream->memory->free)();
            stream->base = 0;
          }
          *p_cursor = 0;
          stream->limit = 0;
        }
        return v27;
      default:
        v27 = 0;
        *p_cursor = cursor;
        if ( v8 )
          goto LABEL_34;
        return v27;
    }
  }
}
