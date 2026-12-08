//
// Group: ps_parser_skip_spaces
// Total functions: 1
//

//----- (0000000000AD1DAC) ----------------------------------------------------
void __fastcall _ps_parser_skip_spaces(PS_Parser parser)
{
  FT_Byte *limit; // x8
  FT_Byte *i; // x11
  __int64 v3; // x12
  FT_Byte *j; // x11
  FT_Byte v5; // t1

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
}
