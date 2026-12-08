//
// Group: tt_cmap2_validate
// Total functions: 1
//

//----- (0000000000AA5ABC) ----------------------------------------------------
FT_Error __fastcall _tt_cmap2_validate(FT_Byte *table, FT_Validator valid)
{
  unsigned __int64 v2; // x10
  __int64 v3; // x23
  unsigned int v4; // w22
  FT_Byte *v5; // x24
  unsigned int v6; // w21
  FT_Byte *v7; // x24
  unsigned int v8; // w23
  FT_Byte *v9; // x21
  unsigned __int64 v10; // x27
  FT_Byte *v11; // x25
  unsigned __int64 v12; // x20
  unsigned int v13; // w8
  unsigned __int16 v14; // w26
  FT_Byte v15; // w9
  int v16; // w8
  unsigned int v17; // w8
  const FT_Byte *v19; // [xsp+0h] [xbp-60h]

  if ( table + 4 > valid->limit )
    __ft_validator_error(valid, 8);
  v2 = table[3] | (table[2] << 8);
  v19 = &table[v2];
  if ( v2 < 0x206 || v19 > valid->limit )
    __ft_validator_error(valid, 8);
  v3 = 0;
  v4 = 0;
  v5 = table + 6;
  do
  {
    v6 = v5[v3 + 1] | (v5[v3] << 8);
    if ( valid->level >= FT_ValidationLevel_::FT_VALIDATE_PARANOID && (v5[v3 + 1] & 7) != 0 )
      __ft_validator_error(valid, 8);
    v3 += 2;
    if ( v6 >> 3 > v4 )
      v4 = v6 >> 3;
  }
  while ( v3 != 512 );
  v7 = table + 518;
  if ( &table[8 * v4 + 526] > valid->limit )
    __ft_validator_error(valid, 8);
  v8 = 0;
  do
  {
    v9 = v7 + 6;
    v10 = v7[3] | (v7[2] << 8);
    v11 = v7 + 8;
    if ( v10 )
    {
      v12 = v7[7] | (v7[6] << 8);
      if ( valid->level >= FT_ValidationLevel_::FT_VALIDATE_PARANOID )
      {
        v13 = v7[1] | (*v7 << 8);
        if ( v13 > 0xFF || v10 + v13 >= 0x101 )
          __ft_validator_error(valid, 8);
      }
      if ( v12 )
      {
        if ( &v9[v12] < &table[8 * v4 + 526] || &v9[2 * v10 + v12] > v19 )
          __ft_validator_error(valid, 9);
        if ( valid->level )
        {
          v14 = _byteswap_ushort(*(v7 + 2));
          do
          {
            v15 = *v11;
            v16 = v11[1];
            v11 += 2;
            v17 = v16 & 0xFFFF00FF | (v15 << 8);
            if ( v17 && LODWORD(valid[1].jump_buffer[0]) <= (v17 + v14) )
              __ft_validator_error(valid, 16);
          }
          while ( v11 < &v7[(2 * v10 + 8)] );
        }
      }
    }
    ++v8;
    v7 = v11;
  }
  while ( v8 <= v4 );
  return 0;
}
