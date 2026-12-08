//
// Group: ps_parser_to_coord_array
// Total functions: 1
//

//----- (0000000000AD26EC) ----------------------------------------------------
FT_Int __fastcall _ps_parser_to_coord_array(PS_Parser parser, FT_Int max_coords, FT_Short *coords)
{
  FT_Byte *limit; // x21
  FT_Byte *i; // x23
  __int64 v7; // x11
  FT_Byte *j; // x10
  FT_Byte v9; // t1
  int v10; // w8
  int v11; // w9
  int v12; // w24
  __int64 v13; // x22
  __int64 v14; // x25
  bool v15; // w28
  __int64 v16; // x9
  FT_Byte *k; // x8
  FT_Byte v18; // t1
  FT_Fixed v19; // x0
  FT_Short *v20; // x9
  char v22; // [xsp+4h] [xbp-5Ch] BYREF
  FT_Byte *cursor; // [xsp+8h] [xbp-58h] BYREF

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
  cursor = i;
  if ( limit <= i )
    goto LABEL_47;
  v10 = *i;
  if ( v10 == 123 )
    v11 = 125;
  else
    v11 = 0;
  if ( v10 == 91 )
    v12 = 93;
  else
    v12 = v11;
  if ( v12 )
    cursor = ++i;
  if ( i >= limit )
  {
LABEL_47:
    LODWORD(v13) = 0;
  }
  else
  {
    v13 = 0;
    v14 = max_coords;
    v15 = coords != 0;
    while ( 1 )
    {
      for ( ; i < limit; ++i )
      {
        v16 = *i;
        if ( v16 > 0x25 )
          break;
        if ( ((1LL << v16) & 0x100003601LL) == 0 )
        {
          if ( v16 != 37 )
            break;
          for ( k = i + 1; ; ++k )
          {
            if ( v16 == 10 || v16 == 13 )
            {
              i = k - 1;
              goto LABEL_28;
            }
            if ( limit == k )
              break;
            v18 = *k;
            LOBYTE(v16) = v18;
          }
          i = limit;
        }
LABEL_28:
        ;
      }
      cursor = i;
      if ( limit <= i )
        break;
      if ( *i == v12 )
      {
        cursor = ++i;
        break;
      }
      if ( v13 >= v14 && v15 )
        break;
      v19 = _PS_Conv_ToFixed(&cursor, limit, 0);
      v20 = &coords[v13];
      if ( !coords )
        v20 = &v22;
      *v20 = WORD1(v19);
      if ( cursor == i )
      {
        LODWORD(v13) = -1;
        break;
      }
      ++v13;
      if ( v12 )
      {
        i = cursor;
        if ( cursor < limit )
          continue;
      }
      i = cursor;
      break;
    }
  }
  parser->cursor = i;
  return v13;
}
