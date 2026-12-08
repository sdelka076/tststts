//
// Group: ps_tofixedarray
// Total functions: 1
//

//----- (0000000000AD7024) ----------------------------------------------------
FT_Int __fastcall _ps_tofixedarray(
        FT_Byte **acur,
        FT_Byte *limit,
        FT_Int max_values,
        FT_Fixed *values,
        FT_Int power_ten)
{
  FT_Byte *v5; // x24
  int v7; // w8
  int v10; // w9
  int v11; // w25
  __int64 v12; // x20
  __int64 v13; // x26
  bool v14; // w23
  __int64 v15; // x9
  FT_Byte *i; // x8
  FT_Byte v17; // t1
  FT_Fixed v18; // x0
  FT_Fixed *v19; // x8
  FT_Long v21; // [xsp+8h] [xbp-68h]
  char v22; // [xsp+10h] [xbp-60h] BYREF
  FT_Byte *cursor; // [xsp+18h] [xbp-58h] BYREF

  v5 = *acur;
  cursor = *acur;
  if ( cursor < limit )
  {
    v7 = *v5;
    if ( v7 == 123 )
      v10 = 125;
    else
      v10 = 0;
    if ( v7 == 91 )
      v11 = 93;
    else
      v11 = v10;
    if ( v11 )
      cursor = ++v5;
    if ( v5 < limit )
    {
      v21 = power_ten;
      v12 = 0;
      v13 = max_values;
      v14 = values != 0;
      while ( 1 )
      {
LABEL_15:
        v15 = *v5;
        if ( v15 > 0x25 )
          goto LABEL_24;
        if ( ((1LL << v15) & 0x100003601LL) != 0 )
          goto LABEL_13;
        if ( v15 != 37 )
          goto LABEL_24;
        for ( i = v5 + 1; ; ++i )
        {
          if ( v15 == 10 || v15 == 13 )
          {
            v5 = i - 1;
LABEL_13:
            ++v5;
LABEL_14:
            if ( v5 >= limit )
              goto LABEL_24;
            goto LABEL_15;
          }
          if ( limit == i )
            break;
          v17 = *i;
          LOBYTE(v15) = v17;
        }
        v5 = limit + 1;
        if ( limit + 1 >= limit )
        {
LABEL_24:
          cursor = v5;
          if ( v5 >= limit )
            goto Exit;
          if ( *v5 == v11 )
          {
            cursor = ++v5;
            goto Exit;
          }
          if ( v12 >= v13 && v14 )
            goto Exit;
          v18 = _PS_Conv_ToFixed(&cursor, limit, v21);
          v19 = &values[v12];
          if ( !values )
            v19 = &v22;
          *v19 = v18;
          if ( cursor == v5 )
          {
            LODWORD(v12) = -1;
LABEL_37:
            v5 = cursor;
            goto Exit;
          }
          ++v12;
          if ( !v11 )
            goto LABEL_37;
          v5 = cursor;
          if ( cursor >= limit )
            goto LABEL_37;
          goto LABEL_14;
        }
      }
    }
  }
  LODWORD(v12) = 0;
Exit:
  *acur = v5;
  return v12;
}
