//
// Group: tt_cmap0_validate
// Total functions: 1
//

//----- (0000000000AA57F0) ----------------------------------------------------
FT_Error __fastcall _tt_cmap0_validate(FT_Byte *table, FT_Validator valid)
{
  unsigned __int64 v2; // x8
  __int64 v3; // x21

  if ( table + 4 > valid->limit )
    __ft_validator_error(valid, 8);
  v2 = table[3] | (table[2] << 8);
  if ( v2 < 0x106 || &table[v2] > valid->limit )
    __ft_validator_error(valid, 8);
  if ( valid->level )
  {
    v3 = 0;
    do
    {
      if ( LODWORD(valid[1].jump_buffer[0]) <= table[v3 + 6] )
        __ft_validator_error(valid, 16);
      ++v3;
    }
    while ( v3 != 256 );
  }
  return 0;
}
