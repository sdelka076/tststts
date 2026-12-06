//
// Group: cff_parse_real
// Total functions: 1
//

//----- (0000000000A9ADB0) ----------------------------------------------------
FT_Fixed __fastcall _cff_parse_real(FT_Byte *start, FT_Byte *limit, FT_Long power_ten, FT_Long *scaling)
{
  int v6; // w20
  __int64 v7; // x10
  __int64 v8; // x9
  int v9; // w11
  FT_Fixed result; // x0
  unsigned __int64 v11; // x14
  __int64 v12; // x15
  __int64 v13; // x12
  __int64 v14; // x16
  int v15; // w13
  __int64 v16; // x4
  __int64 v17; // x4
  __int64 v18; // x8
  FT_Long v19; // x10
  __int64 v20; // x22
  __int64 v21; // x21
  __int64 v22; // x11
  const FT_Long *v23; // x8
  FT_Long v24; // x1
  __int64 v25; // x9
  __int64 v26; // x8
  __int64 v27; // x9
  FT_Long v28; // x8
  FT_Long v29; // x1
  FT_Long v30; // x8

  if ( scaling )
    *scaling = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 4;
LABEL_4:
  result = 0;
  if ( !v9 )
    goto LABEL_6;
LABEL_5:
  if ( ++start >= limit )
    goto LABEL_44;
  while ( 1 )
  {
LABEL_6:
    while ( 1 )
    {
      v11 = *start;
      v12 = (v11 >> v9) & 0xF;
      v9 = 4 - v9;
      if ( v12 != 14 )
        break;
      v6 = 1;
      if ( v9 )
        goto LABEL_5;
    }
    if ( v12 > 9 )
      break;
    if ( result <= 214748363 )
    {
      if ( !result && !v12 )
        goto LABEL_4;
      ++v8;
      result = v12 + 10 * result;
      if ( v9 )
        goto LABEL_5;
    }
    else
    {
      ++v7;
      if ( v9 )
        goto LABEL_5;
    }
  }
  if ( v12 == 10 )
  {
    v13 = 0;
    while ( 1 )
    {
LABEL_19:
      if ( v9 )
        goto LABEL_23;
      while ( 1 )
      {
        v12 = (v11 >> v9) & 0xF;
        v9 = 4 - v9;
        if ( v12 > 9 )
          goto LABEL_31;
        if ( !result && !v12 )
          break;
        if ( result < 214748364 && v13 < 9 )
        {
          ++v13;
          result = v12 + 10 * result;
          goto LABEL_19;
        }
        if ( v9 )
        {
LABEL_23:
          if ( ++start >= limit )
            goto LABEL_44;
          LOBYTE(v11) = *start;
        }
      }
      result = 0;
      --v7;
    }
  }
  v13 = 0;
LABEL_31:
  if ( (v12 - 11) > 1 )
  {
    v18 = 0;
    v15 = 0;
    if ( !result )
      goto Exit;
    goto LABEL_42;
  }
  v14 = 0;
  v15 = 0;
  if ( !v9 )
    goto LABEL_35;
LABEL_33:
  if ( ++start >= limit )
    goto LABEL_44;
  LOBYTE(v11) = *start;
LABEL_35:
  while ( 1 )
  {
    v16 = (v11 >> v9) & 0xF;
    if ( v16 > 9 )
      break;
    v17 = v16 + 10 * v14;
    v9 = 4 - v9;
    if ( v14 > 1000 )
      v15 = 1;
    else
      v14 = v17;
    if ( v9 )
      goto LABEL_33;
  }
  if ( v12 == 12 )
    v18 = -v14;
  else
    v18 = v14;
  if ( result )
  {
LABEL_42:
    if ( v15 )
    {
      if ( v12 == 12 )
        goto LABEL_44;
    }
    else
    {
      v19 = v7 + power_ten + v18;
      if ( scaling )
      {
        v20 = v13 + v8;
        v21 = v19 + v8;
        if ( v13 + v8 > 5 )
        {
          v23 = &power_tens[v20];
          v24 = *(v23 - 5);
          if ( result / v24 < 0x8000 )
          {
            result = __FT_DivFix(result, v24);
            *scaling = v21 - 5;
          }
          else
          {
            result = __FT_DivFix(result, *(v23 - 4));
            *scaling = v21 - 4;
          }
        }
        else if ( result < 0x8000 )
        {
          if ( v21 < 1 )
            goto LABEL_71;
          v26 = 5;
          if ( v21 < 5 )
            v26 = v19 + v8;
          v27 = v26 - v20;
          if ( v26 - v20 < 1 )
          {
LABEL_71:
            v28 = v21 - v20;
          }
          else
          {
            v28 = v21 - v26;
            result *= power_tens[v27];
            if ( result >= 0x8000 )
            {
              result /= 0xAuLL;
              ++v28;
            }
          }
          result <<= 16;
          *scaling = v28;
        }
        else
        {
          result = __FT_DivFix(result, 10);
          *scaling = v21 - v20 + 1;
        }
        goto Exit;
      }
      v22 = v19 + v8;
      if ( v19 + v8 <= 5 )
      {
        if ( v22 >= -5 )
        {
          if ( v22 < 0 )
          {
            v25 = v13 + v8;
            result /= power_tens[-v22];
          }
          else
          {
            v25 = v13 - v19;
          }
          if ( v25 == 10 )
          {
            v25 = 9;
            result /= 10LL;
          }
          if ( v25 < 1 )
          {
            v30 = power_tens[-v25] * result;
            if ( v30 < 0x8000 )
              result = v30 << 16;
            else
              result = 0x7FFFFFFF;
            goto Exit;
          }
          v29 = power_tens[v25];
          if ( result / v29 < 0x8000 )
          {
            result = __FT_DivFix(result, v29);
            goto Exit;
          }
        }
LABEL_44:
        result = 0;
        goto Exit;
      }
    }
    result = 0x7FFFFFFF;
  }
Exit:
  if ( v6 )
    return -result;
  return result;
}
