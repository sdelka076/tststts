//
// Group: ps_parser_to_bytes
// Total functions: 1
//

//----- (0000000000AD2484) ----------------------------------------------------
FT_Error __fastcall _ps_parser_to_bytes(
        PS_Parser parser,
        FT_Byte *bytes,
        FT_Offset max_bytes,
        FT_ULong *pnum_bytes,
        FT_Bool delimiters)
{
  FT_Byte *limit; // x9
  FT_Byte *i; // x8
  __int64 v7; // x12
  FT_Byte *j; // x8
  FT_Byte v9; // t1
  FT_Byte *v10; // x8
  FT_Offset v11; // x9
  FT_Offset v12; // x11
  FT_Offset v13; // x12
  unsigned int v14; // w10
  int v15; // w9
  unsigned int v16; // w16
  unsigned int v17; // w16
  FT_Offset v19; // x9
  FT_Offset v20; // x12
  FT_Offset v21; // x9
  unsigned int v22; // w10
  int v23; // w11
  unsigned int v24; // w16
  unsigned int v25; // w16
  FT_Byte *v26; // x9

  limit = parser->limit;
  for ( i = parser->cursor; i < limit; ++i )
  {
    v7 = *i;
    if ( v7 > 0x25 )
      break;
    if ( ((1LL << v7) & 0x100003601LL) == 0 )
    {
      if ( v7 != 37 )
        break;
      for ( j = i + 1; ; ++j )
      {
        if ( v7 == 10 || v7 == 13 )
        {
          i = j - 1;
          goto LABEL_4;
        }
        if ( limit == j )
          break;
        v9 = *j;
        LOBYTE(v7) = v9;
      }
      i = parser->limit;
    }
LABEL_4:
    ;
  }
  parser->cursor = i;
  if ( limit <= i )
    return 0;
  if ( !delimiters )
  {
    v19 = (limit - i);
    if ( 2 * max_bytes <= v19 )
      v20 = 2 * max_bytes;
    else
      v20 = v19;
    if ( v20 )
    {
      v21 = 0;
      v22 = 0;
      v23 = 1;
      while ( 1 )
      {
        v24 = i[v21];
        if ( v24 > 0x20 || ((1LL << v24) & 0x100003601LL) == 0 )
        {
          if ( v24 < 0 || (v25 = ft_char_table[v24 & 0x7F], v25 > 0xF) )
          {
LABEL_43:
            if ( v23 != 1 )
              bytes[v22++] = 16 * v23;
            goto LABEL_47;
          }
          v23 = v25 | (16 * v23);
          if ( (v23 & 0x100) != 0 )
          {
            bytes[v22++] = v23;
            v23 = 1;
          }
        }
        v21 = (v21 + 1);
        if ( v20 <= v21 )
          goto LABEL_43;
      }
    }
    v21 = 0;
    v22 = 0;
LABEL_47:
    v26 = &i[v21];
    *pnum_bytes = v22;
    goto LABEL_55;
  }
  if ( *i != 60 )
    return 3;
  v10 = i + 1;
  if ( v10 >= limit )
  {
    v14 = 0;
    goto LABEL_52;
  }
  v11 = (limit - v10);
  v12 = 0;
  if ( 2 * max_bytes <= v11 )
    v13 = 2 * max_bytes;
  else
    v13 = v11;
  if ( !v13 )
  {
    v14 = 0;
    goto LABEL_51;
  }
  v14 = 0;
  v15 = 1;
  while ( 1 )
  {
    v16 = v10[v12];
    if ( v16 > 0x20 || ((1LL << v16) & 0x100003601LL) == 0 )
      break;
LABEL_23:
    v12 = (v12 + 1);
    if ( v13 <= v12 )
      goto LABEL_48;
  }
  if ( (v16 & 0x80000000) == 0 )
  {
    v17 = ft_char_table[v16 & 0x7F];
    if ( v17 <= 0xF )
    {
      v15 = v17 | (16 * v15);
      if ( (v15 & 0x100) != 0 )
      {
        bytes[v14++] = v15;
        v15 = 1;
      }
      goto LABEL_23;
    }
  }
LABEL_48:
  if ( v15 != 1 )
    bytes[v14++] = 16 * v15;
LABEL_51:
  limit = parser->limit;
  v10 += v12;
LABEL_52:
  *pnum_bytes = v14;
  if ( v10 < limit && *v10 != 62 )
    return 3;
  v26 = v10 + 1;
LABEL_55:
  parser->cursor = v26;
  return 0;
}
