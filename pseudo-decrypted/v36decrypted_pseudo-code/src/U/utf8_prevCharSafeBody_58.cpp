//
// Group: utf8_prevCharSafeBody_58
// Total functions: 1
//

//----- (0000000000724510) ----------------------------------------------------
__int64 __fastcall _utf8_prevCharSafeBody_58(__int64 a1, int a2, int *a3, char a4, unsigned __int8 a5)
{
  __int64 v5; // x12
  int v6; // w9
  int v7; // w10
  unsigned __int8 v8; // w8
  char v9; // w11
  unsigned int v10; // w15
  int v11; // w15
  __int64 result; // x0
  int v13; // w12
  unsigned int v14; // w13
  unsigned int v15; // w13
  __int64 v16; // x9

  if ( (a4 & 0xC0) != 0x80 )
  {
    if ( (a5 & 0x80000000) == 0 )
      return 21;
    goto LABEL_43;
  }
  v5 = *a3;
  if ( v5 <= a2 )
  {
LABEL_8:
    if ( (a5 & 0x80000000) == 0 )
      return 21;
    goto LABEL_43;
  }
  v6 = a4 & 0x3F;
  v7 = v5 - 1;
  v8 = 1;
  v9 = 6;
  while ( 1 )
  {
    if ( *(a1 - 1 + v5) > -3 )
    {
      if ( a5 < 0 )
        goto LABEL_43;
      return 21;
    }
    v10 = *(a1 - 1 + v5);
    if ( (v10 & 0x40) != 0 )
      break;
    if ( v8 > 4u )
    {
      if ( (a5 & 0x80000000) == 0 )
        return 21;
LABEL_43:
      if ( a5 == 253 )
        return 65533;
      else
        return 0xFFFFFFFFLL;
    }
    --v5;
    v11 = (v10 & 0x3F) << v9;
    ++v8;
    v9 += 6;
    v6 |= v11;
    --v7;
    if ( v5 <= a2 )
      goto LABEL_8;
  }
  if ( v10 <= 0xF7 )
    v13 = 3;
  else
    v13 = 4;
  if ( v10 >= 0xF0 )
    v14 = 251;
  else
    v14 = 223;
  if ( v10 < 0xF0 )
    v13 = v10 > 0xBF;
  if ( v10 <= v14 )
    v15 = v13;
  else
    v15 = v13 + 1;
  if ( v15 == v8 )
  {
    *a3 = v7;
    if ( v8 <= 3u
      && (result = ((v10 & ~(-1 << (6 - v8))) << v9) | v6, result < 1114112)
      && (v16 = v8, result >= utf8_minLegal[v8])
      && (a5 == 254 || (result & 0xFFFFF800) != 0xD800) )
    {
      if ( a5 < 1 || result < 64976 || result >> 4 >= 0xFDF && (result & 0xFFFE) != 0xFFFE )
        return result;
    }
    else
    {
      if ( a5 < 0 )
        goto LABEL_43;
      if ( v8 > 3u )
        v8 = 3;
      v16 = v8;
    }
    return utf8_errorValue[v16];
  }
  if ( v15 <= v8 )
  {
    if ( a5 < 0 )
      goto LABEL_43;
    return 21;
  }
  else
  {
    *a3 = v7;
    if ( a5 < 0 )
      goto LABEL_43;
    return utf8_errorValue[v8];
  }
}
// DA4794: using guessed type _DWORD utf8_errorValue[6];
// DE367C: using guessed type _DWORD utf8_minLegal[4];
