//
// Group: afm_parser_read_vals
// Total functions: 1
//

//----- (0000000000AD7244) ----------------------------------------------------
FT_Int __fastcall _afm_parser_read_vals(AFM_Parser parser, AFM_Value vals, FT_Int n)
{
  AFM_Stream stream; // x22
  __int64 v6; // x19
  __int64 v7; // x27
  AFM_ValueRec_ *v8; // x25
  char *one; // x0
  FT_Byte *v10; // x8
  FT_Byte *v11; // x24
  FT_Byte *limit; // x9
  FT_Byte *v13; // x10
  int v14; // w11
  int v15; // w9
  AFM_ValueType_ type; // w9
  FT_Long v17; // x1
  size_t v18; // x25
  FT_Pointer v19; // x0
  AFM_ValueRec_ *v20; // x23
  FT_Fixed *p_u; // x23
  int v22; // w9
  _BOOL4 v23; // w11
  FT_Byte *v24; // x9
  FT_Int (*get_index)(const char *, FT_Offset, void *); // x8
  FT_Bool v26; // w8
  unsigned __int64 v27; // x10
  __int64 v28; // x12
  char v29; // w13
  FT_Byte *v30; // x14
  unsigned int v31; // w15
  __int64 v32; // x15
  FT_Byte *v33; // x11
  FT_Int v34; // w13
  int v35; // w13
  _BOOL4 v36; // w13
  __int64 v37; // x14
  __int64 v38; // x16
  char v39; // w15
  FT_Byte *v40; // x17
  unsigned int v41; // w1
  int v42; // w1
  FT_Byte *cursor; // [xsp+8h] [xbp-68h] BYREF
  FT_Error p_error; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v46; // [xsp+18h] [xbp-58h]

  v46 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( n >= 1 )
  {
    stream = parser->stream;
    v6 = 0;
    v7 = n;
    while ( 1 )
    {
      v8 = &vals[v6];
      if ( v8->type )
      {
        one = _afm_stream_read_one(stream);
        cursor = one;
        if ( !one )
          return v6;
        v10 = stream->cursor;
        v11 = one;
      }
      else
      {
        _afm_stream_skip_spaces(stream);
        if ( stream->status >= 2 )
        {
          cursor = 0;
          return v6;
        }
        v10 = stream->cursor;
        limit = stream->limit;
        v11 = stream->cursor - 1;
        if ( stream->cursor >= limit )
        {
LABEL_15:
          v15 = 3;
        }
        else
        {
          while ( 1 )
          {
            v13 = v10;
            stream->cursor = ++v10;
            v14 = *v13;
            if ( v14 == 10 || v14 == 13 )
              break;
            if ( v14 == 26 || v10 >= limit )
            {
              v10 = v13 + 1;
              goto LABEL_15;
            }
          }
          v15 = 2;
        }
        stream->status = v15;
        cursor = v11;
      }
      type = v8->type;
      v17 = v10 - v11;
      v18 = v10 - v11 - 1;
      switch ( type )
      {
        case AFM_ValueType_::AFM_VALUE_TYPE_STRING:
        case AFM_ValueType_::AFM_VALUE_TYPE_NAME:
          v19 = __ft_mem_qalloc(parser->memory, v17, &p_error);
          v20 = &vals[v6];
          v20->u.f = v19;
          p_u = &v20->u;
          if ( !p_error )
          {
            __memcpy(v19, v11, v18);
            *(*p_u + v18) = 0;
          }
          goto LABEL_4;
        case AFM_ValueType_::AFM_VALUE_TYPE_FIXED:
          vals[v6].u.f = _PS_Conv_ToFixed(&cursor, v10 - 1, 0);
          goto LABEL_4;
        case AFM_ValueType_::AFM_VALUE_TYPE_INTEGER:
          if ( v17 < 2 )
            goto LABEL_90;
          v22 = *v11;
          if ( v22 == 45 || v22 == 43 )
          {
            v23 = v22 == 45;
            if ( v10 - v11 == 2 )
              goto LABEL_90;
            v24 = v11 + 1;
          }
          else
          {
            v23 = 0;
            v24 = v11;
          }
          v27 = (v10 - 1);
          if ( v24 >= v10 - 1 )
          {
            v28 = 0;
            goto LABEL_52;
          }
          v28 = 0;
          v29 = 0;
          v30 = v24 + 1;
          break;
        case AFM_ValueType_::AFM_VALUE_TYPE_BOOL:
          v26 = v10 - v11 == 5 && __strncmp(v11, "true", 4u) == 0;
          vals[v6].u.b = v26;
          goto LABEL_4;
        case AFM_ValueType_::AFM_VALUE_TYPE_INDEX:
          get_index = parser->get_index;
          if ( get_index )
            vals[v6].u.i = get_index(v11, v18, parser->user_data);
          else
            vals[v6].u.i = 0;
          goto LABEL_4;
        default:
          goto LABEL_4;
      }
      do
      {
        v31 = *(v30 - 1);
        if ( v31 <= 0x20 && ((1LL << v31) & 0x100003601LL) != 0 )
        {
          v24 = v30 - 1;
LABEL_50:
          if ( !v29 )
            goto LABEL_52;
LABEL_51:
          v28 = 0x7FFFFFFF;
          goto LABEL_52;
        }
        if ( v31 < 0 )
          goto LABEL_50;
        v32 = ft_char_table[v31 & 0x7F];
        if ( v32 < 0 || v32 > 9 )
          goto LABEL_50;
        if ( v28 > 214748364 )
        {
          v29 = 1;
        }
        else if ( v28 == 214748364 && v32 > 7 )
        {
          v29 = 1;
          v28 = 214748364;
        }
        else
        {
          v28 = v32 + 10 * v28;
        }
        ++v30;
        ++v24;
      }
      while ( v10 != v30 );
      v24 = v10 - 1;
      if ( v29 )
        goto LABEL_51;
LABEL_52:
      if ( v23 )
        v28 = -v28;
      if ( v24 == v11 )
        goto LABEL_90;
      if ( v24 >= v27 || *v24 != 35 )
        goto LABEL_89;
      v33 = v24 + 1;
      v34 = 0;
      if ( (v24 + 1) < v27 && (v28 - 2) <= 0x22 )
      {
        v35 = *v33;
        if ( v35 == 45 || v35 == 43 )
        {
          v24 += 2;
          v36 = v35 == 45;
          if ( v24 == v27 )
            goto LABEL_90;
        }
        else
        {
          v36 = 0;
          ++v24;
        }
        v37 = 0;
        if ( v24 < v27 )
        {
          v38 = 0x7FFFFFFF / v28;
          v39 = 0;
          v40 = v24 + 1;
          while ( 1 )
          {
            v41 = *(v40 - 1);
            if ( v41 <= 0x20 && ((1LL << v41) & 0x100003601LL) != 0 )
            {
              v24 = v40 - 1;
              if ( !v39 )
                goto LABEL_85;
              goto LABEL_84;
            }
            if ( v41 < 0 )
              break;
            v42 = ft_char_table[v41 & 0x7F];
            if ( v42 < 0 || v28 <= v42 )
              break;
            if ( v37 > v38 )
            {
              v39 = 1;
            }
            else if ( v37 == v38 && (0x7FFFFFFF % v28) < v42 )
            {
              v39 = 1;
              v37 = 0x7FFFFFFF / v28;
            }
            else
            {
              v37 = v42 + v37 * v28;
            }
            ++v40;
            ++v24;
            if ( v10 == v40 )
            {
              v24 = v10 - 1;
              break;
            }
          }
          if ( !v39 )
            goto LABEL_85;
LABEL_84:
          v37 = 0x7FFFFFFF;
        }
LABEL_85:
        if ( v36 )
          v28 = -v37;
        else
          LODWORD(v28) = v37;
        if ( v24 != v33 )
        {
LABEL_89:
          v34 = v28;
          cursor = v24;
          goto LABEL_91;
        }
LABEL_90:
        v34 = 0;
      }
LABEL_91:
      vals[v6].u.i = v34;
LABEL_4:
      if ( ++v6 == v7 )
        return v6;
    }
  }
  LODWORD(v6) = 0;
  return v6;
}
