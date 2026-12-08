//
// Group: utf8_nextCharSafeBodyTerminated
// Total functions: 1
//

//----- (000000000038DC54) ----------------------------------------------------
__int64 __fastcall utf8_nextCharSafeBodyTerminated(unsigned __int8 **a1, int a2)
{
  unsigned __int8 *v2; // x9
  int v3; // w10
  unsigned int v4; // w11
  unsigned int v5; // w8
  int v6; // w11
  unsigned __int8 *v7; // x13
  unsigned __int8 *v8; // x12
  unsigned int v9; // w8
  unsigned int v10; // w8
  unsigned __int8 *v11; // x12
  int v12; // t1
  int v13; // w8
  __int64 result; // x0

  v2 = *a1;
  if ( a2 > 0xEFu )
  {
    if ( a2 > 0xFDu )
      return 0xFFFFFFFFLL;
    if ( a2 <= 0xF7u )
      v3 = 3;
    else
      v3 = 4;
    v4 = 251;
  }
  else
  {
    v3 = a2 > 0xBFu;
    v4 = 223;
  }
  if ( a2 > v4 )
    ++v3;
  v5 = -1;
  v6 = a2 & ~(-1 << (6 - v3));
  v7 = *a1;
  v8 = *a1;
  switch ( v3 & 0xF )
  {
    case 0:
      goto LABEL_26;
    case 1:
      goto LABEL_15;
    case 2:
      goto LABEL_13;
    case 3:
      v7 = v2 + 1;
      v9 = *v2 ^ 0x80;
      if ( v9 > 0x3F )
        goto LABEL_22;
      v6 = v9 | (v6 << 6);
      if ( v6 > 271 )
        goto LABEL_22;
LABEL_13:
      v10 = *v7 ^ 0x80;
      if ( v10 > 0x3F )
        goto LABEL_22;
      v8 = v7 + 1;
      v6 = v10 | (v6 << 6);
LABEL_15:
      v12 = *v8;
      v11 = v8 + 1;
      v13 = v12 ^ 0x80;
      if ( (v12 ^ 0x80u) > 0x3F )
        goto LABEL_22;
      v6 = v13 | (v6 << 6);
LABEL_19:
      if ( v6 >> 11 == 27 || v6 < utf8_minLegal[v3] )
      {
        for ( ; v3; ++v2 )
        {
LABEL_22:
          if ( (*v2 & 0xC0) != 0x80 )
            break;
          --v3;
        }
        v6 = -1;
        v11 = v2;
      }
      v5 = v6;
      *a1 = v11;
LABEL_26:
      result = v5;
      break;
    case 4:
    case 5:
      goto LABEL_22;
    default:
      v11 = *a1;
      goto LABEL_19;
  }
  return result;
}
// F7C2D0: using guessed type _DWORD utf8_minLegal[4];
