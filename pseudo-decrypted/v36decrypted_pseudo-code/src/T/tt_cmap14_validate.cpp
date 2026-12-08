//
// Group: tt_cmap14_validate
// Total functions: 1
//

//----- (0000000000AA81F0) ----------------------------------------------------
FT_Error __fastcall _tt_cmap14_validate(FT_Byte *table, FT_Validator valid)
{
  FT_Byte *v2; // x21
  __int64 v3; // x20
  unsigned __int64 v4; // x23
  unsigned __int64 v5; // x22
  unsigned __int64 v6; // x26
  unsigned __int8 *v7; // x27
  unsigned __int64 v8; // x24
  unsigned __int64 v9; // x22
  unsigned __int64 v10; // x28
  unsigned __int64 v11; // x23
  FT_Byte *v12; // x26
  unsigned __int64 v13; // x28
  unsigned __int64 v14; // x24
  unsigned __int64 v15; // x27
  unsigned __int64 v17; // [xsp+0h] [xbp-70h]
  FT_Byte *v18; // [xsp+8h] [xbp-68h]
  unsigned __int64 v19; // [xsp+10h] [xbp-60h]
  unsigned __int64 v20; // [xsp+18h] [xbp-58h]
  unsigned __int64 v21; // [xsp+18h] [xbp-58h]

  v2 = table + 10;
  if ( table + 10 > valid->limit )
    __ft_validator_error(valid, 8);
  v18 = table + 4;
  v19 = (table[2] << 24) | (table[3] << 16) | (table[4] << 8) | table[5];
  v17 = (table[6] << 24) | (table[7] << 16) | (table[8] << 8) | table[9];
  if ( v19 < 0xA || v19 > valid->limit - table || v17 > (v19 - 10) / 0xB )
    __ft_validator_error(valid, 8);
  if ( v17 )
  {
    v3 = 0;
    v4 = 1;
    do
    {
      v5 = (v2[3] << 24) | (v2[4] << 16) | (v2[5] << 8) | v2[6];
      v6 = (v2[7] << 24) | (v2[8] << 16) | (v2[9] << 8) | v2[10];
      if ( v5 >= v19 || v6 >= v19 )
        __ft_validator_error(valid, 8);
      v20 = (*v2 << 16) | (v2[1] << 8) | v2[2];
      if ( v20 < v4 )
        __ft_validator_error(valid, 8);
      if ( v5 )
      {
        v7 = &v18[v5];
        if ( &v18[v5] > valid->limit )
          __ft_validator_error(valid, 8);
        v8 = (*(v7 - 4) << 24) | (*(v7 - 3) << 16) | (*(v7 - 2) << 8) | *(v7 - 1);
        if ( v8 > (valid->limit - v7) >> 2 )
          __ft_validator_error(valid, 8);
        if ( v8 )
        {
          v9 = 0;
          do
          {
            v10 = (*v7 << 16) | (v7[1] << 8) | v7[2];
            v11 = v10 + v7[3];
            if ( v11 > 0x10FFFF )
              __ft_validator_error(valid, 8);
            if ( v10 < v9 )
              __ft_validator_error(valid, 8);
            v9 = v11 + 1;
            --v8;
            v7 += 4;
          }
          while ( v8 );
        }
      }
      v2 += 11;
      v21 = v20 + 1;
      if ( v6 )
      {
        v12 = &v18[v6];
        if ( v12 > valid->limit )
          __ft_validator_error(valid, 8);
        v13 = (*(v12 - 4) << 24) | (*(v12 - 3) << 16) | (*(v12 - 2) << 8) | *(v12 - 1);
        if ( v13 > (valid->limit - v12) / 5uLL )
          __ft_validator_error(valid, 8);
        if ( v13 )
        {
          v14 = 0;
          do
          {
            v15 = (*v12 << 16) | (v12[1] << 8) | v12[2];
            if ( v15 > 0x10FFFF )
              __ft_validator_error(valid, 8);
            if ( v15 < v14 )
              __ft_validator_error(valid, 8);
            v14 = v15 + 1;
            if ( valid->level && (v12[4] | (v12[3] << 8)) >= LODWORD(valid[1].jump_buffer[0]) )
              __ft_validator_error(valid, 16);
            --v13;
            v12 += 5;
          }
          while ( v13 );
        }
      }
      v4 = v21;
      ++v3;
    }
    while ( v3 != v17 );
  }
  return 0;
}
