//
// Group: ps_parser_to_fixed
// Total functions: 1
//

//----- (0000000000AD23F4) ----------------------------------------------------
FT_Fixed __fastcall _ps_parser_to_fixed(PS_Parser parser, FT_Int power_ten)
{
  FT_Byte *limit; // x8
  FT_Byte *i; // x11
  __int64 v4; // x12
  FT_Byte *j; // x11
  FT_Byte v6; // t1
  FT_Long v7; // x2
  FT_Byte *v8; // x1

  limit = parser->limit;
  for ( i = parser->cursor; i < limit; ++i )
  {
    v4 = *i;
    if ( v4 > 0x25 )
      break;
    if ( ((1LL << v4) & 0x100003601LL) == 0 )
    {
      if ( v4 != 37 )
        break;
      for ( j = i + 1; ; ++j )
      {
        if ( v4 == 10 || v4 == 13 )
        {
          i = j - 1;
          goto LABEL_4;
        }
        if ( limit == j )
          break;
        v6 = *j;
        LOBYTE(v4) = v6;
      }
      i = parser->limit;
    }
LABEL_4:
    ;
  }
  v7 = power_ten;
  v8 = parser->limit;
  parser->cursor = i;
  return _PS_Conv_ToFixed(&parser->cursor, v8, v7);
}
