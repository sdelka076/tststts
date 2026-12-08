//
// Group: tt_cmap8_validate
// Total functions: 1
//

//----- (0000000000AA6588) ----------------------------------------------------
FT_Error __fastcall _tt_cmap8_validate(FT_Byte *table, FT_Validator valid)
{
  FT_Byte *v2; // x21
  unsigned int v3; // w8
  unsigned int v4; // w22
  int v5; // w23
  unsigned int v6; // w25
  FT_Byte *v7; // x20
  int v8; // w28
  int v9; // w27
  unsigned int v10; // w26
  unsigned int v11; // w22
  unsigned int v12; // w8
  bool v13; // cf
  unsigned int v14; // w8
  unsigned int v16; // [xsp+4h] [xbp-5Ch]
  unsigned int v17; // [xsp+8h] [xbp-58h]
  unsigned int v18; // [xsp+Ch] [xbp-54h]

  v2 = table + 8208;
  if ( table + 8208 > valid->limit )
    __ft_validator_error(valid, 8);
  v3 = bswap32(*(table + 1));
  if ( v3 >> 4 < 0x201 || v3 > valid->limit - table )
    __ft_validator_error(valid, 8);
  v4 = bswap32(*(table + 2051));
  if ( v4 > (valid->limit - v2) / 0xC )
    __ft_validator_error(valid, 8);
  if ( v4 )
  {
    v5 = 0;
    v6 = 0;
    v7 = table + 12;
    v16 = v4;
    do
    {
      v8 = (*v2 << 24) | (v2[1] << 16);
      v9 = (v2[4] << 24) | (v2[5] << 16);
      v10 = _byteswap_ulong(*v2);
      v11 = _byteswap_ulong(*(v2 + 1));
      v17 = *(v2 + 2);
      v18 = v11 - v10;
      if ( v11 < v10 )
        __ft_validator_error(valid, 8);
      if ( v5 && v10 <= v6 )
        __ft_validator_error(valid, 8);
      v2 += 12;
      v6 = v11;
      if ( valid->level )
      {
        v12 = valid[1].jump_buffer[0];
        v13 = v12 >= v18;
        v14 = v12 - v18;
        if ( !v13 || bswap32(v17) >= v14 )
          __ft_validator_error(valid, 16);
        if ( v8 )
        {
          if ( v18 != -1 )
          {
            do
            {
              if ( ((0x80u >> (BYTE2(v10) & 7)) & v7[v10 >> 19]) == 0 )
                __ft_validator_error(valid, 8);
              if ( ((0x80u >> (v10 & 7)) & v7[v10 >> 3]) == 0 )
                __ft_validator_error(valid, 8);
              ++v10;
            }
            while ( v11 + 1 != v10 );
          }
        }
        else
        {
          if ( v9 )
            __ft_validator_error(valid, 8);
          if ( v18 != -1 )
          {
            do
            {
              if ( ((0x80u >> (v10 & 7)) & v7[v10 >> 3]) != 0 )
                __ft_validator_error(valid, 8);
              ++v10;
            }
            while ( v11 + 1 != v10 );
          }
        }
      }
      ++v5;
    }
    while ( v5 != v16 );
  }
  return 0;
}
