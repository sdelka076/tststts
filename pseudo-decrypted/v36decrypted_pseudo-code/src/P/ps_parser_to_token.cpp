//
// Group: ps_parser_to_token
// Total functions: 1
//

//----- (0000000000AD29B0) ----------------------------------------------------
void __fastcall _ps_parser_to_token(PS_Parser parser, T1_Token token)
{
  FT_Byte *limit; // x21
  FT_Byte *i; // x9
  __int64 v6; // x11
  FT_Byte *j; // x9
  FT_Byte v8; // t1
  int v9; // w8
  FT_Byte *v10; // x8
  FT_Byte *m; // x8
  T1_TokenType v12; // w8
  FT_Byte *cursor; // x8
  __int64 v14; // x11
  FT_Byte *k; // x8
  FT_Byte v16; // t1
  int v17; // w24
  int v18; // w9
  bool v19; // vf
  FT_Byte *v20; // x9
  __int64 v21; // x10
  FT_Byte *n; // x8
  FT_Byte v23; // t1
  FT_Byte *acur; // [xsp+8h] [xbp-38h] BYREF

  token->start = 0;
  token->limit = 0;
  token->type = T1_TokenType_::T1_TOKEN_TYPE_NONE;
  limit = parser->limit;
  for ( i = parser->cursor; i < limit; ++i )
  {
    v6 = *i;
    if ( v6 > 0x25 )
      break;
    if ( ((1LL << v6) & 0x100003601LL) == 0 )
    {
      if ( v6 != 37 )
        break;
      for ( j = i + 1; ; ++j )
      {
        if ( v6 == 10 || v6 == 13 )
        {
          i = j - 1;
          goto LABEL_4;
        }
        if ( limit == j )
          break;
        v8 = *j;
        LOBYTE(v6) = v8;
      }
      i = parser->limit;
    }
LABEL_4:
    ;
  }
  parser->cursor = i;
  acur = i;
  if ( limit <= i )
    return;
  v9 = *i;
  if ( v9 == 123 )
  {
    token->type = T1_TokenType_::T1_TOKEN_TYPE_ARRAY;
    token->start = i;
    if ( !_skip_procedure(&acur, limit) )
      goto LABEL_21;
    goto LABEL_64;
  }
  if ( v9 != 91 )
  {
    if ( v9 == 40 )
    {
      token->type = T1_TokenType_::T1_TOKEN_TYPE_STRING;
      token->start = i;
      if ( !_skip_literal_string(&acur, limit) )
      {
LABEL_21:
        v10 = acur;
        token->limit = acur;
        if ( v10 )
          goto LABEL_66;
LABEL_65:
        token->start = 0;
        token->type = T1_TokenType_::T1_TOKEN_TYPE_NONE;
        goto LABEL_66;
      }
    }
    else
    {
      token->start = i;
      if ( *i == 47 )
        v12 = T1_TokenType_::T1_TOKEN_TYPE_KEY;
      else
        v12 = T1_TokenType_::T1_TOKEN_TYPE_ANY;
      token->type = v12;
      _ps_parser_skip_PS_token(parser);
      cursor = parser->cursor;
      acur = parser->cursor;
      if ( !parser->error )
      {
        token->limit = cursor;
        if ( cursor )
          goto LABEL_66;
        goto LABEL_65;
      }
    }
LABEL_64:
    if ( token->limit )
      goto LABEL_66;
    goto LABEL_65;
  }
  m = i + 1;
  token->type = T1_TokenType_::T1_TOKEN_TYPE_ARRAY;
  acur = i + 1;
  token->start = i;
  for ( parser->cursor = i + 1; m < limit; ++m )
  {
    v14 = *m;
    if ( v14 > 0x25 )
      break;
    if ( ((1LL << v14) & 0x100003601LL) == 0 )
    {
      if ( v14 != 37 )
        break;
      for ( k = m + 1; ; ++k )
      {
        if ( v14 == 10 || v14 == 13 )
        {
          m = k - 1;
          goto LABEL_32;
        }
        if ( limit == k )
          break;
        v16 = *k;
        LOBYTE(v14) = v16;
      }
      m = limit;
    }
LABEL_32:
    ;
  }
  parser->cursor = m;
  acur = m;
  if ( limit <= m )
    goto LABEL_64;
  v17 = 1;
  if ( parser->error )
    goto LABEL_64;
  while ( 1 )
  {
    v18 = *m;
    if ( v18 != 93 )
    {
      if ( v18 == 91 )
        ++v17;
      goto LABEL_51;
    }
    v19 = __OFSUB__(v17--, 1);
    if ( (v17 < 0) ^ v19 | (v17 == 0) )
      break;
LABEL_51:
    parser->cursor = m;
    _ps_parser_skip_PS_token(parser);
    v20 = parser->limit;
    for ( m = parser->cursor; m < v20; ++m )
    {
      v21 = *m;
      if ( v21 > 0x25 )
        break;
      if ( ((1LL << v21) & 0x100003601LL) == 0 )
      {
        if ( v21 != 37 )
          break;
        for ( n = m + 1; ; ++n )
        {
          if ( v21 == 10 || v21 == 13 )
          {
            m = n - 1;
            goto LABEL_54;
          }
          if ( v20 == n )
            break;
          v23 = *n;
          LOBYTE(v21) = v23;
        }
        m = parser->limit;
      }
LABEL_54:
      ;
    }
    parser->cursor = m;
    acur = m;
    if ( limit <= m || parser->error )
      goto LABEL_64;
  }
  acur = m + 1;
  token->limit = m + 1;
LABEL_66:
  parser->cursor = acur;
}
