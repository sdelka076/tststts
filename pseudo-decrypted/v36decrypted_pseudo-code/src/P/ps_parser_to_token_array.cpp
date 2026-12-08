//
// Group: ps_parser_to_token_array
// Total functions: 1
//

//----- (0000000000AD2CC4) ----------------------------------------------------
void __fastcall _ps_parser_to_token_array(PS_Parser parser, T1_Token tokens, FT_UInt max_tokens, FT_Int *pnum_tokens)
{
  FT_Byte *cursor; // x23
  FT_Byte *limit; // x24
  T1_Token v10; // x25
  FT_Byte *v11; // x9
  bool v12; // cf
  T1_TokenRec_ *v13; // x22
  __int128 v14; // q0
  T1_TokenRec_ v15; // [xsp+0h] [xbp-70h] BYREF
  T1_TokenRec_ token; // [xsp+18h] [xbp-58h] BYREF

  *pnum_tokens = -1;
  _ps_parser_to_token(parser, &token);
  if ( token.type == T1_TokenType_::T1_TOKEN_TYPE_ARRAY )
  {
    cursor = parser->cursor;
    limit = parser->limit;
    v10 = tokens;
    v11 = token.limit - 1;
    v12 = token.start + 1 >= token.limit - 1;
    parser->cursor = token.start + 1;
    parser->limit = v11;
    if ( !v12 )
    {
      v13 = &tokens[max_tokens];
      v10 = tokens;
      do
      {
        _ps_parser_to_token(parser, &v15);
        if ( v15.type == T1_TokenType_::T1_TOKEN_TYPE_NONE )
          break;
        if ( tokens )
        {
          if ( v10 < v13 )
          {
            v14 = *&v15.start;
            *&v10->type = *&v15.type;
            *&v10->start = v14;
          }
        }
        ++v10;
      }
      while ( parser->cursor < parser->limit );
    }
    *pnum_tokens = -1431655765 * ((v10 - tokens) >> 3);
    parser->cursor = cursor;
    parser->limit = limit;
  }
}
