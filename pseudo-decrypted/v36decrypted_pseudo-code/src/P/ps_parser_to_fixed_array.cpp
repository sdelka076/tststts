//
// Group: ps_parser_to_fixed_array
// Total functions: 1
//

//----- (0000000000AD2918) ----------------------------------------------------
FT_Int __fastcall _ps_parser_to_fixed_array(PS_Parser parser, FT_Int max_values, FT_Fixed *values, FT_Int power_ten)
{
  FT_Byte *limit; // x8
  FT_Byte *i; // x11
  __int64 v9; // x12
  FT_Byte *j; // x11
  FT_Byte v11; // t1
  FT_Byte *v12; // x1

  limit = parser->limit;
  for ( i = parser->cursor; i < limit; ++i )
  {
    v9 = *i;
    if ( v9 > 0x25 )
      break;
    if ( ((1LL << v9) & 0x100003601LL) == 0 )
    {
      if ( v9 != 37 )
        break;
      for ( j = i + 1; ; ++j )
      {
        if ( v9 == 10 || v9 == 13 )
        {
          i = j - 1;
          goto LABEL_4;
        }
        if ( limit == j )
          break;
        v11 = *j;
        LOBYTE(v9) = v11;
      }
      i = parser->limit;
    }
LABEL_4:
    ;
  }
  v12 = parser->limit;
  parser->cursor = i;
  return _ps_tofixedarray(&parser->cursor, v12, max_values, values, power_ten);
}
