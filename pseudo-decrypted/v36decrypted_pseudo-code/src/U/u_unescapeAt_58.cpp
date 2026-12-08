//
// Group: u_unescapeAt_58
// Total functions: 1
//

//----- (0000000000551DB4) ----------------------------------------------------
__int64 __fastcall _u_unescapeAt_58(unsigned __int16 (*a1)(void), int *a2, int a3, __int64 a4)
{
  int v5; // w24
  int v9; // w0
  unsigned int v10; // w20
  unsigned __int16 v11; // w25
  int v12; // w28
  int v13; // w26
  int v14; // w27
  int v15; // w8
  unsigned int v16; // w10
  int v17; // w0
  int v18; // w8
  int v20; // w0
  int v21; // w24
  unsigned __int16 v22; // w0
  int v23; // w8
  int v24; // w9
  __int64 v25; // x8
  unsigned __int16 v26; // w0
  unsigned __int16 v27; // w0
  char v28; // w20
  unsigned __int16 v29; // w0
  int v30; // [xsp+0h] [xbp-70h]
  int v31; // [xsp+4h] [xbp-6Ch]
  int v32; // [xsp+14h] [xbp-5Ch] BYREF
  __int64 v33; // [xsp+18h] [xbp-58h]

  v33 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = *a2;
  if ( *a2 < 0 || v5 >= a3 )
    goto LABEL_41;
  *a2 = v5 + 1;
  v9 = (a1)(v5, a4);
  v10 = v9;
  v11 = v9;
  switch ( v9 )
  {
    case 'x':
      if ( *a2 >= a3 || a1() != 123 )
      {
        v12 = 0;
        v10 = 0;
        v30 = 0;
        v31 = 1;
        v13 = 2;
        v14 = 4;
        goto LABEL_22;
      }
      v12 = 0;
      v10 = 0;
      v13 = 8;
      v14 = 4;
      ++*a2;
      v15 = 1;
      v30 = 1;
      goto LABEL_8;
    case 'u':
      v30 = 0;
      v12 = 0;
      v10 = 0;
      v14 = 4;
      v13 = 4;
      v15 = 4;
      goto LABEL_8;
    case 'U':
      v30 = 0;
      v12 = 0;
      v10 = 0;
      v13 = 8;
      v14 = 4;
      v15 = 8;
LABEL_8:
      v31 = v15;
LABEL_22:
      v17 = *a2;
      while ( 1 )
      {
        if ( v17 >= a3 )
          goto LABEL_36;
        v11 = a1();
        if ( v14 == 3 )
        {
          if ( (v11 & 0xFFF8) != 0x30 )
            goto LABEL_36;
          v18 = (v11 - 48);
          if ( v18 < 0 )
            goto LABEL_36;
        }
        else
        {
          LOBYTE(v18) = v11 - 48;
          if ( (v11 - 48) <= 9u )
            goto LABEL_31;
          if ( (v11 - 65) <= 5u )
          {
            LOBYTE(v18) = v11 - 55;
LABEL_31:
            v18 = v18;
            if ( v18 < 0 )
              goto LABEL_36;
            goto LABEL_32;
          }
          if ( (v11 - 97) > 5u )
            goto LABEL_36;
          v18 = (v11 - 87);
          if ( v18 < 0 )
            goto LABEL_36;
        }
LABEL_32:
        v12 = (v12 + 1);
        v10 = (v10 << v14) | v18;
        v17 = *a2 + 1;
        *a2 = v17;
        if ( v13 <= v12 )
          goto LABEL_36;
      }
  }
  if ( (v9 & 0xFFF8) == 0x30 )
    v16 = v9 - 48;
  else
    v16 = -1;
  if ( (v16 & 0x80u) == 0 )
    v14 = 3;
  else
    v14 = 4;
  if ( ((v16 >> 7) & 1) == 0 )
  {
    v12 = 1;
    v10 = (v16 & ~(v16 >> 7));
    v13 = ~(v16 >> 31) & 3;
    v30 = 0;
    v31 = 1;
    if ( v13 > 1 )
      goto LABEL_22;
LABEL_36:
    if ( v31 > v12 )
      goto LABEL_41;
    if ( v30 )
    {
      if ( v11 != 125 )
      {
LABEL_41:
        v10 = -1;
        *a2 = v5;
        return v10;
      }
      ++*a2;
    }
    if ( HIWORD(v10) > 0x10u )
      goto LABEL_41;
    if ( v10 >> 10 == 54 )
    {
      v20 = *a2;
      if ( *a2 < a3 )
      {
        v21 = v20 + 1;
        v32 = v20 + 1;
        v22 = a1();
        if ( v22 == 92 && v21 < a3 )
          v22 = _u_unescapeAt_58(a1, &v32, a3, a4);
        if ( (v22 & 0xFC00) == 0xDC00 )
        {
          v23 = v32;
          v24 = v22 + (v10 << 10);
LABEL_50:
          *a2 = v23;
          return (v24 - 56613888);
        }
      }
    }
    return v10;
  }
  if ( v9 == 97 )
  {
    v25 = 1;
    return UNESCAPE_MAP[v25];
  }
  if ( v9 >= 0x61u )
  {
    if ( v9 == 98 )
    {
      v25 = 3;
      return UNESCAPE_MAP[v25];
    }
    if ( v9 >= 0x62u )
    {
      if ( v9 == 101 )
      {
        v25 = 5;
        return UNESCAPE_MAP[v25];
      }
      if ( v9 >= 0x65u )
      {
        if ( v9 == 102 )
        {
          v25 = 7;
          return UNESCAPE_MAP[v25];
        }
        if ( v9 >= 0x66u )
        {
          if ( v9 == 110 )
          {
            v25 = 9;
            return UNESCAPE_MAP[v25];
          }
          if ( v9 >= 0x6Eu )
          {
            if ( v9 == 114 )
            {
              v25 = 11;
              return UNESCAPE_MAP[v25];
            }
            if ( v9 >= 0x72u )
            {
              if ( v9 == 116 )
              {
                v25 = 13;
                return UNESCAPE_MAP[v25];
              }
              if ( v9 == 118 )
              {
                v25 = 15;
                return UNESCAPE_MAP[v25];
              }
            }
          }
        }
      }
      else if ( v9 == 99 )
      {
        if ( *a2 >= a3 )
        {
          return 99;
        }
        else
        {
          ++*a2;
          v27 = a1();
          v28 = v27;
          if ( v27 >> 10 == 54 && *a2 < a3 )
          {
            v29 = a1();
            if ( v29 >> 10 == 55 )
            {
              v28 = v29;
              ++*a2;
            }
          }
          return v28 & 0x1F;
        }
      }
    }
  }
  if ( (v9 & 0xFC00) == 0xD800 && *a2 < a3 )
  {
    v26 = a1();
    if ( (v26 & 0xFC00) == 0xDC00 )
    {
      v24 = v26 + (v10 << 10);
      v23 = *a2 + 1;
      goto LABEL_50;
    }
  }
  return v10;
}
// 551E74: conditional instruction was optimized away because w26.4 is in (==4|==8)
// DD6470: using guessed type __int16 UNESCAPE_MAP[7];
