//
// Group: ps_parser_to_int
// Total functions: 1
//

//----- (0000000000AD2128) ----------------------------------------------------
FT_Long __fastcall _ps_parser_to_int(PS_Parser parser)
{
  FT_Byte *limit; // x8
  FT_Byte *i; // x11
  __int64 v3; // x12
  FT_Byte *j; // x11
  FT_Byte v5; // t1
  int v6; // w9
  bool v7; // zf
  FT_Byte *v8; // x9
  int v9; // w12
  __int64 v10; // x13
  char v11; // w14
  unsigned int v12; // w2
  __int64 v13; // x2
  FT_Long v14; // x12
  FT_Byte *v15; // x11
  FT_Long v16; // x1
  int v17; // w13
  _BOOL4 v18; // w13
  __int64 v19; // x17
  __int64 v20; // x14
  char v21; // w15
  unsigned int v22; // w3
  int v23; // w3

  limit = parser->limit;
  for ( i = parser->cursor; i < limit; ++i )
  {
    v3 = *i;
    if ( v3 > 0x25 )
      break;
    if ( ((1LL << v3) & 0x100003601LL) == 0 )
    {
      if ( v3 != 37 )
        break;
      for ( j = i + 1; ; ++j )
      {
        if ( v3 == 10 || v3 == 13 )
        {
          i = j - 1;
          goto LABEL_4;
        }
        if ( limit == j )
          break;
        v5 = *j;
        LOBYTE(v3) = v5;
      }
      i = parser->limit;
    }
LABEL_4:
    ;
  }
  parser->cursor = i;
  if ( limit <= i )
    return 0;
  v6 = *i;
  if ( v6 == 45 || v6 == 43 )
  {
    v7 = v6 == 45;
    v8 = i + 1;
    v9 = v7;
    if ( v8 == limit )
      return 0;
  }
  else
  {
    v9 = 0;
    v8 = i;
  }
  v10 = 0;
  if ( v8 < limit )
  {
    v11 = 0;
    while ( 1 )
    {
      v12 = *v8;
      if ( v12 <= 0x20 && ((1LL << v12) & 0x100003601LL) != 0 )
        break;
      if ( v12 < 0 )
        break;
      v13 = ft_char_table[v12 & 0x7F];
      if ( v13 < 0 || v13 > 9 )
        break;
      if ( v10 > 214748364 )
      {
        v11 = 1;
      }
      else if ( v10 == 214748364 && v13 > 7 )
      {
        v11 = 1;
        v10 = 214748364;
      }
      else
      {
        v10 = v13 + 10 * v10;
      }
      if ( limit == ++v8 )
      {
        v8 = limit;
        break;
      }
    }
    if ( v11 )
      v10 = 0x7FFFFFFF;
  }
  if ( v9 )
    v14 = -v10;
  else
    v14 = v10;
  if ( v8 == i )
    return 0;
  if ( v8 >= limit || *v8 != 35 )
    goto LABEL_75;
  v15 = v8 + 1;
  v16 = 0;
  if ( v8 + 1 >= limit || (v14 - 2) > 0x22 )
    return v16;
  v17 = *v15;
  if ( v17 != 45 && v17 != 43 )
  {
    v18 = 0;
    ++v8;
LABEL_53:
    if ( v8 >= limit )
    {
      v20 = 0;
    }
    else
    {
      v19 = 0x7FFFFFFF / v14;
      v20 = 0;
      v21 = 0;
      while ( 1 )
      {
        v22 = *v8;
        if ( v22 <= 0x20 && ((1LL << v22) & 0x100003601LL) != 0 )
          break;
        if ( v22 < 0 )
          break;
        v23 = ft_char_table[v22 & 0x7F];
        if ( v23 < 0 || v14 <= v23 )
          break;
        if ( v20 > v19 )
        {
          v21 = 1;
        }
        else if ( v20 == v19 && (0x7FFFFFFF % v14) < v23 )
        {
          v21 = 1;
          v20 = 0x7FFFFFFF / v14;
        }
        else
        {
          v20 = v23 + v20 * v14;
        }
        if ( limit == ++v8 )
        {
          v8 = limit;
          break;
        }
      }
      if ( v21 )
        v20 = 0x7FFFFFFF;
    }
    if ( v18 )
      v14 = -v20;
    else
      v14 = v20;
    if ( v8 == v15 )
      return 0;
LABEL_75:
    v16 = v14;
    parser->cursor = v8;
    return v16;
  }
  v8 += 2;
  v18 = v17 == 45;
  if ( v8 != limit )
    goto LABEL_53;
  return 0;
}
