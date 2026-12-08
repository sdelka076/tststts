//
// Group: PS_Conv_ToFixed
// Total functions: 1
//

//----- (0000000000AD68B8) ----------------------------------------------------
FT_Fixed __fastcall _PS_Conv_ToFixed(FT_Byte **cursor, FT_Byte *limit, FT_Long power_ten)
{
  FT_Byte *v3; // x8
  int v4; // w9
  bool v5; // zf
  int v6; // w19
  FT_Fixed v7; // x20
  int v8; // w11
  FT_Byte *v9; // x14
  FT_Byte *v10; // x9
  int v11; // w11
  __int64 v12; // x12
  char v13; // w13
  unsigned int v14; // w3
  __int64 v15; // x3
  FT_Byte *v16; // x11
  int v17; // w13
  _BOOL4 v18; // w13
  __int64 v19; // x17
  __int64 v20; // x14
  char v21; // w15
  unsigned int v22; // w5
  int v23; // w5
  FT_Long v24; // x8
  FT_Long v25; // x9
  FT_Byte *v26; // x12
  int v27; // w13
  FT_Byte *v28; // x13
  int v29; // w14
  __int64 v30; // x15
  char v31; // w16
  _BOOL4 v32; // w10
  unsigned int v34; // w6
  __int64 v35; // x6
  unsigned int v36; // w17
  __int64 v37; // x17
  bool v38; // cf
  __int64 v39; // x16
  FT_Byte *v40; // x15
  __int64 v41; // x17
  int v42; // w14
  _BOOL4 v43; // w14
  __int64 v44; // x5
  __int64 v45; // x17
  char v46; // w3
  unsigned int v47; // w21
  int v48; // w21
  __int64 v49; // x12

  v3 = *cursor;
  if ( *cursor >= limit )
    return 0;
  v4 = *v3;
  if ( v4 == 45 || v4 == 43 )
  {
    if ( ++v3 == limit )
      return 0;
    v5 = v4 == 45;
    v4 = *v3;
    v6 = v5;
  }
  else
  {
    v6 = 0;
  }
  if ( v4 != 46 )
  {
    if ( v3 >= limit )
      return 0;
    if ( v4 == 45 || v4 == 43 )
    {
      v5 = v4 == 45;
      v10 = v3 + 1;
      v11 = v5;
      if ( v10 == limit )
        return 0;
      if ( v10 < limit )
        goto LABEL_20;
    }
    else
    {
      v11 = 0;
      v10 = v3;
      if ( v3 < limit )
      {
LABEL_20:
        v12 = 0;
        v13 = 0;
        while ( 1 )
        {
          v14 = *v10;
          if ( v14 <= 0x20 && ((1LL << v14) & 0x100003601LL) != 0 )
            break;
          if ( v14 < 0 )
            break;
          v15 = ft_char_table[v14 & 0x7F];
          if ( v15 < 0 || v15 > 9 )
            break;
          if ( v12 > 214748364 )
          {
            v13 = 1;
          }
          else if ( v12 == 214748364 && v15 > 7 )
          {
            v13 = 1;
            v12 = 214748364;
          }
          else
          {
            v12 = v15 + 10 * v12;
          }
          if ( limit == ++v10 )
          {
            v10 = limit;
            break;
          }
        }
        if ( v13 )
          v12 = 0x7FFFFFFF;
LABEL_38:
        if ( v11 )
          v12 = -v12;
        if ( v10 == v3 )
          return 0;
        if ( v10 < limit && *v10 == 35 )
        {
          v16 = v10 + 1;
          v7 = 0;
          if ( v10 + 1 >= limit )
            return 0;
          v9 = v3;
          if ( (v12 - 2) > 0x22 )
          {
LABEL_73:
            if ( v3 == v9 )
              return 0;
            if ( v7 < 0x8000 )
            {
              v8 = 0;
              v7 = (v7 << 16);
            }
            else
            {
              v8 = 1;
            }
            v3 = v9;
            if ( v9 >= limit )
              goto LABEL_82;
            goto LABEL_79;
          }
          v17 = *v16;
          if ( v17 == 45 || v17 == 43 )
          {
            v10 += 2;
            v18 = v17 == 45;
            if ( v10 == limit )
              return 0;
          }
          else
          {
            v18 = 0;
            ++v10;
          }
          if ( v10 >= limit )
          {
            v20 = 0;
          }
          else
          {
            v19 = 0x7FFFFFFF / v12;
            v20 = 0;
            v21 = 0;
            while ( 1 )
            {
              v22 = *v10;
              if ( v22 <= 0x20 && ((1LL << v22) & 0x100003601LL) != 0 )
                break;
              if ( v22 < 0 )
                break;
              v23 = ft_char_table[v22 & 0x7F];
              if ( v23 < 0 || v12 <= v23 )
                break;
              if ( v20 > v19 )
              {
                v21 = 1;
              }
              else if ( v20 == v19 && (0x7FFFFFFF % v12) < v23 )
              {
                v21 = 1;
                v20 = 0x7FFFFFFF / v12;
              }
              else
              {
                v20 = v23 + v20 * v12;
              }
              if ( limit == ++v10 )
              {
                v10 = limit;
                break;
              }
            }
            if ( v21 )
              v20 = 0x7FFFFFFF;
          }
          if ( v18 )
            v12 = -v20;
          else
            v12 = v20;
          if ( v10 == v16 )
            return 0;
        }
        v9 = v10;
        v7 = v12;
        goto LABEL_73;
      }
    }
    v12 = 0;
    goto LABEL_38;
  }
  v7 = 0;
  v8 = 0;
  v9 = v3;
  if ( v3 >= limit )
  {
LABEL_82:
    v24 = 0;
    v25 = 1;
    goto LABEL_83;
  }
LABEL_79:
  if ( *v3 != 46 )
    goto LABEL_82;
  v9 = v3 + 1;
  if ( v3 + 1 >= limit )
    goto LABEL_82;
  v24 = 0;
  v25 = 1;
  while ( 1 )
  {
    v36 = *v9;
    if ( v36 <= 0x20 && ((1LL << v36) & 0x100003601LL) != 0 )
      break;
    if ( v36 < 0 )
      break;
    v37 = v36 & 0x7F;
    if ( (v37 - 48) > 9 )
      break;
    if ( v24 < 214748364 && v25 < 214748364 )
    {
      v24 = ft_char_table[v37] + 10 * v24;
      if ( v7 || power_ten < 1 )
        v25 *= 10LL;
      else
        --power_ten;
    }
    if ( limit == ++v9 )
    {
      v9 = limit;
      break;
    }
  }
LABEL_83:
  v26 = v9 + 1;
  if ( v9 + 1 >= limit || (*v9 | 0x20) != 0x65 )
  {
    v32 = 0;
    goto LABEL_94;
  }
  v27 = *v26;
  if ( v27 == 45 || v27 == 43 )
  {
    v5 = v27 == 45;
    v28 = v9 + 2;
    v29 = v5;
    if ( v28 == limit )
      return 0;
    if ( v28 < limit )
      goto LABEL_92;
LABEL_134:
    v30 = 0;
    goto LABEL_151;
  }
  v29 = 0;
  v28 = v26;
  if ( v26 >= limit )
    goto LABEL_134;
LABEL_92:
  v30 = 0;
  v31 = 0;
  while ( 1 )
  {
    v34 = *v28;
    if ( v34 <= 0x20 && ((1LL << v34) & 0x100003601LL) != 0 )
      break;
    if ( v34 < 0 )
      break;
    v35 = ft_char_table[v34 & 0x7F];
    if ( v35 < 0 || v35 > 9 )
      break;
    if ( v30 > 214748364 )
    {
      v31 = 1;
    }
    else if ( v30 == 214748364 && v35 > 7 )
    {
      v31 = 1;
      v30 = 214748364;
    }
    else
    {
      v30 = v35 + 10 * v30;
    }
    if ( limit == ++v28 )
    {
      v28 = limit;
      break;
    }
  }
  if ( v31 )
    v30 = 0x7FFFFFFF;
LABEL_151:
  if ( v29 )
    v39 = -v30;
  else
    v39 = v30;
  if ( v28 == v26 )
    return 0;
  if ( v28 < limit && *v28 == 35 )
  {
    v40 = v28 + 1;
    v41 = 0;
    if ( v28 + 1 >= limit )
      return 0;
    v9 = v26;
    if ( (v39 - 2) > 0x22 )
      goto LABEL_187;
    v42 = *v40;
    if ( v42 == 45 || v42 == 43 )
    {
      v28 += 2;
      v43 = v42 == 45;
      if ( v28 == limit )
        return 0;
    }
    else
    {
      v43 = 0;
      ++v28;
    }
    if ( v28 >= limit )
    {
      v45 = 0;
    }
    else
    {
      v44 = 0x7FFFFFFF / v39;
      v45 = 0;
      v46 = 0;
      while ( 1 )
      {
        v47 = *v28;
        if ( v47 <= 0x20 && ((1LL << v47) & 0x100003601LL) != 0 )
          break;
        if ( v47 < 0 )
          break;
        v48 = ft_char_table[v47 & 0x7F];
        if ( v48 < 0 || v39 <= v48 )
          break;
        if ( v45 > v44 )
        {
          v46 = 1;
        }
        else if ( v45 == v44 && (0x7FFFFFFF % v39) < v48 )
        {
          v46 = 1;
          v45 = 0x7FFFFFFF / v39;
        }
        else
        {
          v45 = v48 + v45 * v39;
        }
        if ( limit == ++v28 )
        {
          v28 = limit;
          break;
        }
      }
      if ( v46 )
        v45 = 0x7FFFFFFF;
    }
    if ( v43 )
      v39 = -v45;
    else
      v39 = v45;
    if ( v28 == v40 )
      return 0;
  }
  v9 = v28;
  v41 = v39;
LABEL_187:
  if ( v26 == v9 )
    return 0;
  if ( v41 <= 1000 )
  {
    if ( v41 >= -1000 )
      v49 = v41;
    else
      v49 = 0;
    v32 = v41 < -1000;
    power_ten += v49;
  }
  else
  {
    v32 = 0;
    v8 = 1;
  }
LABEL_94:
  *cursor = v9;
  if ( !(v24 | v7) )
    return 0;
  if ( v8 )
  {
LABEL_96:
    v7 = 0x7FFFFFFF;
    goto Exit;
  }
  if ( v32 )
    return 0;
  if ( power_ten >= 1 )
  {
    while ( v7 <= 214748363 )
    {
      if ( v24 <= 214748363 )
      {
        v24 *= 10LL;
      }
      else
      {
        if ( v25 == 1 )
          goto LABEL_96;
        v25 /= 10LL;
      }
      --power_ten;
      v7 *= 10LL;
      if ( power_ten <= 0 )
        goto LABEL_146;
    }
    goto LABEL_96;
  }
  if ( power_ten < 0 )
  {
    do
    {
      if ( v25 >= 214748364 )
        v24 /= 10LL;
      if ( (v7 + 9) <= 0x12 && !v24 )
        return 0;
      if ( v25 < 214748364 )
        v25 *= 10LL;
      v38 = __CFADD__(power_ten++, 1);
      v7 /= 10LL;
    }
    while ( !v38 );
  }
LABEL_146:
  if ( v24 )
    v7 += __FT_DivFix(v24, v25);
Exit:
  if ( v6 )
    return -v7;
  else
    return v7;
}
