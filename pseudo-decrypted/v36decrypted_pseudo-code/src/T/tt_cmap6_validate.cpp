//
// Group: tt_cmap6_validate
// Total functions: 1
//

//----- (0000000000AA635C) ----------------------------------------------------
FT_Error __fastcall _tt_cmap6_validate(FT_Byte *table, FT_Validator valid)
{
  FT_Byte *v2; // x21
  unsigned __int64 v3; // x8
  int v4; // w22

  v2 = table + 10;
  if ( table + 10 > valid->limit )
    __ft_validator_error(valid, 8);
  v3 = table[3] | (table[2] << 8);
  v4 = table[9] | (table[8] << 8);
  if ( &table[v3] > valid->limit || v3 < 2 * v4 + 10 )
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
