//
// Group: tt_cmap10_validate
// Total functions: 1
//

//----- (0000000000AA691C) ----------------------------------------------------
FT_Error __fastcall _tt_cmap10_validate(FT_Byte *table, FT_Validator valid)
{
  FT_Byte *v2; // x21
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x22

  v2 = table + 20;
  if ( table + 20 > valid->limit )
    __ft_validator_error(valid, 8);
  v3 = (table[4] << 24) | (table[5] << 16) | (table[6] << 8) | table[7];
  v4 = (table[16] << 24) | (table[17] << 16) | (table[18] << 8) | table[19];
  if ( v3 < 0x14 || v3 > valid->limit - table || v4 > (v3 - 20) >> 1 )
    __ft_validator_error(valid, 8);
  if ( valid->level && v4 )
  {
    do
    {
      if ( (v2[1] | (*v2 << 8)) >= LODWORD(valid[1].jump_buffer[0]) )
        __ft_validator_error(valid, 16);
      --v4;
      v2 += 2;
    }
    while ( v4 );
  }
  return 0;
}
