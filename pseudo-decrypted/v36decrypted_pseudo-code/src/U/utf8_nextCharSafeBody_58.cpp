//
// Group: utf8_nextCharSafeBody_58
// Total functions: 1
//

//----- (000000000072B480) ----------------------------------------------------
__int64 __fastcall _utf8_nextCharSafeBody_58(__int64 a1, int *a2, int a3, int a4, unsigned __int8 a5)
{
  int v5; // w9
  int v6; // w10
  __int64 v7; // x12
  int v8; // w13
  int v9; // w8
  int v10; // w8
  unsigned int v11; // w13
  int v12; // w13
  int v13; // w13
  unsigned int v14; // w16
  unsigned int v15; // w14

  v5 = *a2;
  if ( a4 > 0xEFu )
  {
    if ( a4 > 0xFDu )
    {
      v6 = 0;
    }
    else
    {
      if ( a4 <= 0xF7u )
        v6 = 3;
      else
        v6 = 4;
      if ( a4 > 0xFBu )
        ++v6;
    }
  }
  else
  {
    if ( a4 <= 0xDFu )
      v6 = 1;
    else
      v6 = 2;
    if ( a4 <= 0xBFu )
      v6 = a4 > 0xDFu;
  }
  v7 = v5;
  if ( (a3 & 0x80000000) == 0 && v5 + v6 > a3 )
  {
    v6 = a3 - v5;
    goto LABEL_19;
  }
  v10 = a4 & ~(-1 << (6 - v6));
  if ( v6 == 1 )
  {
    v12 = *a2;
  }
  else
  {
    if ( v6 == 2 )
    {
      v13 = *a2;
    }
    else
    {
      if ( v6 != 3 )
      {
LABEL_19:
        v8 = *a2;
        if ( !v6 )
        {
          if ( (a5 & 0x80000000) == 0 )
          {
LABEL_21:
            v9 = utf8_errorValue[v8 - v5];
            goto LABEL_43;
          }
          goto LABEL_40;
        }
        do
        {
LABEL_37:
          if ( (*(a1 + v7) & 0xC0) != 0x80 )
            break;
          --v6;
          ++v7;
        }
        while ( v6 );
        v8 = v7;
        if ( (a5 & 0x80000000) == 0 )
          goto LABEL_21;
LABEL_40:
        if ( a5 == 253 )
          v9 = 65533;
        else
          v9 = -1;
        goto LABEL_43;
      }
      v11 = *(a1 + v5) ^ 0x80;
      v10 = v11 | (v10 << 6);
      if ( v10 > 271 )
      {
        v6 = 3;
        goto LABEL_37;
      }
      if ( v11 > 0x3F )
      {
        v6 = 3;
        goto LABEL_37;
      }
      v13 = v5 + 1;
    }
    v14 = *(a1 + v13) ^ 0x80;
    v10 = v14 | (v10 << 6);
    if ( v14 > 0x3F || a5 != 254 && (v10 & 0xFFE0) == 864 )
      goto LABEL_37;
    v12 = v13 + 1;
  }
  v15 = *(a1 + v12) ^ 0x80;
  if ( v15 > 0x3F )
    goto LABEL_37;
  v9 = v15 | (v10 << 6);
  if ( v9 < utf8_minLegal[v6] )
    goto LABEL_37;
  v8 = v12 + 1;
  if ( a5 >= 1 && v9 >= 64976 && HIWORD(v9) <= 0x10u && (v9 >> 4 < 0xFDF || (~v9 & 0xFFFE) == 0) )
    goto LABEL_37;
LABEL_43:
  *a2 = v8;
  return v9;
}
// DA4794: using guessed type _DWORD utf8_errorValue[6];
// DE367C: using guessed type _DWORD utf8_minLegal[4];
