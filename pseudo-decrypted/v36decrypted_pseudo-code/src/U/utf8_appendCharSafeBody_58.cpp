//
// Group: utf8_appendCharSafeBody_58
// Total functions: 1
//

//----- (0000000000244FF8) ----------------------------------------------------
__int64 __fastcall _utf8_appendCharSafeBody_58(__int64 a1, unsigned int a2, int a3, unsigned int a4, _BYTE *a5)
{
  __int64 v5; // x9
  __int64 v7; // x8
  _BYTE *v8; // x9
  unsigned int v9; // w1
  char v10; // w11
  _BYTE *v11; // x9
  int v12; // w10
  unsigned int v13; // w9
  _BYTE *v14; // x8
  int v15; // w9
  unsigned int v16; // w10
  char v17; // w11

  if ( a4 > 0x7FF )
  {
    if ( HIWORD(a4) )
    {
      v7 = a2 + 3LL;
      if ( (a2 + 3) >= a3 || HIWORD(a4) > 0x10u )
        goto LABEL_12;
      v11 = (a1 + a2);
      v9 = a2 + 4;
      v10 = a4 & 0x3F | 0x80;
      *v11 = (a4 >> 18) | 0xF0;
      v11[1] = (a4 >> 12) & 0x3F | 0x80;
      v11[2] = (a4 >> 6) & 0x3F | 0x80;
    }
    else
    {
      v7 = a2 + 2LL;
      if ( (a2 + 2) >= a3 || (a4 & 0xFFFFF800) == 0xD800 )
        goto LABEL_12;
      v8 = (a1 + a2);
      v9 = a2 + 3;
      v10 = a4 & 0x3F | 0x80;
      *v8 = (a4 >> 12) | 0xE0;
      v8[1] = (a4 >> 6) & 0x3F | 0x80;
    }
    *(a1 + v7) = v10;
    return v9;
  }
  v5 = a2 + 1LL;
  if ( v5 < a3 )
  {
    *(a1 + a2) = (a4 >> 6) | 0xC0;
    *(a1 + v5) = a4 & 0x3F | 0x80;
    return a2 + 2;
  }
LABEL_12:
  if ( a5 )
  {
    *a5 = 1;
    return a2;
  }
  if ( (a3 - a2) >= 1 )
  {
    if ( (a3 - a2) >= 3 )
      v12 = 3;
    else
      v12 = a3 - a2;
    v13 = utf8_errorValue[v12 - 1];
    v14 = (a1 + a2);
    if ( v12 == 2 )
    {
      *v14 = (v13 >> 6) | 0xC0;
      v16 = 1;
    }
    else
    {
      if ( v12 == 1 )
      {
        *v14 = v13;
        v15 = 1;
LABEL_24:
        a2 += v15;
        return a2;
      }
      *v14 = (v13 >> 12) | 0xE0;
      v16 = 2;
      v14[1] = (v13 >> 6) & 0x3F | 0x80;
    }
    v17 = v13 & 0x3F | 0x80;
    v15 = v16 + 1;
    v14[v16] = v17;
    goto LABEL_24;
  }
  return a2;
}
// DA4794: using guessed type _DWORD utf8_errorValue[6];
