//
// Group: tt_cmap12_validate
// Total functions: 1
//

//----- (0000000000AA6B1C) ----------------------------------------------------
FT_Error __fastcall _tt_cmap12_validate(FT_Byte *table, FT_Validator valid)
{
  FT_Byte *v2; // x21
  unsigned __int64 v3; // x9
  unsigned __int64 v4; // x23
  __int64 i; // x20
  unsigned __int64 v6; // x24
  unsigned __int64 v7; // x22
  unsigned int v8; // w8
  bool v9; // cf
  unsigned __int64 v10; // x8
  unsigned __int64 v12; // [xsp+8h] [xbp-58h]

  v2 = table + 16;
  if ( table + 16 > valid->limit )
    __ft_validator_error(valid, 8);
  v3 = (table[4] << 24) | (table[5] << 16) | (table[6] << 8) | table[7];
  v12 = (table[12] << 24) | (table[13] << 16) | (table[14] << 8) | table[15];
  if ( v3 < 0x10 || v3 > valid->limit - table || v12 > (v3 - 16) / 0xC )
    __ft_validator_error(valid, 8);
  if ( v12 )
  {
    v4 = 0;
    for ( i = 0; i != v12; ++i )
    {
      v6 = v4;
      v7 = (*v2 << 24) | (v2[1] << 16) | (v2[2] << 8) | v2[3];
      v4 = (v2[4] << 24) | (v2[5] << 16) | (v2[6] << 8) | v2[7];
      if ( v4 < v7 )
        __ft_validator_error(valid, 8);
      if ( i && v7 <= v6 )
        __ft_validator_error(valid, 8);
      if ( valid->level )
      {
        v8 = valid[1].jump_buffer[0];
        v9 = v8 >= _byteswap_ulong(*(v2 + 1)) - _byteswap_ulong(*v2);
        v10 = v8 - (_byteswap_ulong(*(v2 + 1)) - _byteswap_ulong(*v2));
        if ( !v9 || ((v2[8] << 24) | (v2[9] << 16) | (v2[10] << 8) | v2[11]) >= v10 )
          __ft_validator_error(valid, 16);
      }
      v2 += 12;
    }
  }
  return 0;
}
