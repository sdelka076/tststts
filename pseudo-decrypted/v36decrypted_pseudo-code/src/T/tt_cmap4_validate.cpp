//
// Group: tt_cmap4_validate
// Total functions: 1
//

//----- (0000000000AA5E1C) ----------------------------------------------------
FT_Error __fastcall _tt_cmap4_validate(FT_Byte *table, FT_Validator valid)
{
  unsigned __int64 v2; // x20
  unsigned __int64 v3; // x22
  unsigned __int64 v4; // x23
  unsigned int v5; // w28
  int v6; // w26
  int v7; // w24
  char v8; // w8
  unsigned int v9; // w26
  unsigned int v10; // w8
  FT_Byte *v11; // x11
  FT_Byte *v12; // x20
  unsigned int v13; // w26
  unsigned int v14; // w25
  int v15; // w24
  FT_Byte *v16; // x28
  unsigned int v17; // w21
  unsigned int v18; // w27
  FT_Byte v19; // w22
  unsigned __int64 v20; // x23
  int v21; // w8
  unsigned __int8 *v22; // x8
  unsigned int v23; // w25
  __int16 v24; // w22
  FT_Byte *v26; // [xsp+0h] [xbp-90h]
  unsigned __int8 *v27; // [xsp+8h] [xbp-88h]
  unsigned int v28; // [xsp+14h] [xbp-7Ch]
  FT_Error v29; // [xsp+18h] [xbp-78h]
  unsigned int v30; // [xsp+1Ch] [xbp-74h]
  unsigned int v31; // [xsp+20h] [xbp-70h]
  FT_Byte v32; // [xsp+24h] [xbp-6Ch]
  FT_Byte *v33; // [xsp+28h] [xbp-68h]
  FT_Byte *v34; // [xsp+30h] [xbp-60h]
  FT_Byte *v35; // [xsp+38h] [xbp-58h]

  if ( table + 4 > valid->limit )
    __ft_validator_error(valid, 8);
  v2 = table[3] | (table[2] << 8);
  if ( &table[v2] > valid->limit )
  {
    if ( valid->level )
      __ft_validator_error(valid, 8);
    LODWORD(v2) = &valid->limit[-table];
  }
  if ( v2 <= 0xF )
    __ft_validator_error(valid, 8);
  v3 = table[7] | (table[6] << 8);
  if ( valid->level >= FT_ValidationLevel_::FT_VALIDATE_PARANOID && (table[7] & 1) != 0 )
    __ft_validator_error(valid, 8);
  v4 = table[7] & 0xFE | (table[6] << 8);
  if ( v2 < 4 * (table[7] & 0xFE | (table[6] << 8)) + 16 )
    __ft_validator_error(valid, 8);
  v5 = v3 >> 1;
  if ( valid->level >= FT_ValidationLevel_::FT_VALIDATE_PARANOID )
  {
    v6 = table[9];
    v7 = table[13];
    v8 = v7 | v6;
    v9 = v6 & 0xFFFF00FF | (table[8] << 8);
    if ( (v8 & 1) != 0 )
      __ft_validator_error(valid, 8);
    v10 = v9 >> 1;
    if ( v9 >> 1 != 1 << table[11]
      || (v9 & 0xFFFE) < v5
      || v10 > v5
      || v10 + ((v7 & 0xFFFF00FF | (table[12] << 8)) >> 1) != v5 )
    {
      __ft_validator_error(valid, 8);
    }
  }
  v35 = table + 14;
  if ( valid->level >= FT_ValidationLevel_::FT_VALIDATE_PARANOID && (v35[(v4 - 2) + 1] | (v35[(v4 - 2)] << 8)) != 0xFFFF )
    __ft_validator_error(valid, 8);
  if ( v5 )
  {
    v28 = v5 - 1;
    v26 = &table[v2];
    v11 = &table[v4 + 16];
    v12 = &v11[v4 + v4];
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v29 = 0;
    v30 = v3 >> 1;
    v16 = &table[6 * (v3 >> 1) + 17];
    v33 = &v11[v4];
    v34 = v11;
    v27 = &v12[v4];
    while ( 1 )
    {
      v17 = v34[1] | (*v34 << 8);
      v18 = v35[1] | (*v35 << 8);
      v19 = v33[1];
      v31 = v18 - v17;
      v32 = *v33;
      v20 = v12[1] | (*v12 << 8);
      if ( v18 < v17 )
        __ft_validator_error(valid, 8);
      if ( v15 && v17 <= v13 )
      {
        if ( valid->level )
          __ft_validator_error(valid, 8);
        if ( v14 > v17 || v13 > v18 )
          v21 = v29 | 1;
        else
          v21 = v29 | 2;
        v29 = v21;
      }
      v34 += 2;
      v35 += 2;
      v33 += 2;
      if ( v20 )
      {
        if ( v20 == 0xFFFF )
        {
          if ( valid->level > FT_ValidationLevel_::FT_VALIDATE_TIGHT || v15 != v28 || v17 != 0xFFFF || v18 != 0xFFFF )
            __ft_validator_error(valid, 8);
        }
        else
        {
          v22 = &v12[v20];
          if ( valid->level )
          {
            if ( v22 < v27 || &v22[2 * v31 + 2] > v26 )
              goto LABEL_56;
          }
          else if ( (v15 != v28 || v17 != 0xFFFF || v18 != 0xFFFF) && (v22 < v27 || &v22[2 * v31 + 2] > valid->limit) )
          {
LABEL_56:
            __ft_validator_error(valid, 8);
          }
          if ( valid->level )
          {
            v23 = v18 - v17;
            if ( v18 > v17 )
            {
              v24 = v19 | (v32 << 8);
              do
              {
                if ( v16[v20] | (v12[v20] << 8)
                  && LODWORD(valid[1].jump_buffer[0]) <= ((v16[v20] | (v12[v20] << 8)) + v24) )
                {
                  __ft_validator_error(valid, 16);
                }
                --v23;
                v20 += 2LL;
              }
              while ( v23 );
            }
          }
        }
      }
      ++v15;
      v16 += 2;
      v12 += 2;
      v13 = v18;
      v14 = v17;
      if ( v15 == v30 )
        return v29;
    }
  }
  return 0;
}
