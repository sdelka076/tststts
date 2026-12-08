//
// Group: utf8_nextCharSafeBodyPointer
// Total functions: 1
//

//----- (000000000051B00C) ----------------------------------------------------
__int64 __fastcall utf8_nextCharSafeBodyPointer(char **a1, unsigned __int64 a2, int a3)
{
  char *v3; // x9
  int v4; // w10
  unsigned int v5; // w8
  int v6; // w12
  int v7; // w14
  int v8; // w15
  char *v9; // x11
  char v10; // t1
  char v11; // w8
  char *v12; // x11
  char v13; // t1

  v3 = *a1;
  if ( a3 > 0xEFu )
  {
    if ( a3 > 0xFDu )
    {
      v4 = 0;
    }
    else
    {
      if ( a3 <= 0xF7u )
        v4 = 3;
      else
        v4 = 4;
      if ( a3 > 0xFBu )
        ++v4;
    }
  }
  else
  {
    if ( a3 <= 0xDFu )
      v4 = 1;
    else
      v4 = 2;
    if ( a3 <= 0xBFu )
      v4 = a3 > 0xDFu;
  }
  if ( (a2 - v3) >= v4 )
  {
    v5 = -1;
    v6 = a3 & ~(-1 << (6 - v4));
    v7 = 0;
    v8 = 0;
    v9 = *a1;
    switch ( v4 )
    {
      case 0:
        return v5;
      case 1:
        goto LABEL_21;
      case 2:
        goto LABEL_20;
      case 3:
        if ( (*v3 & 0x3F | (v6 << 6)) > 271 )
          break;
        v9 = v3 + 1;
        v7 = *v3 & 0xC0 ^ 0x80;
        v6 = *v3 & 0x3F | (v6 << 6);
LABEL_20:
        v10 = *v9++;
        v8 = v10 & 0xC0 ^ 0x80 | v7;
        v6 = v10 & 0x3F | (v6 << 6);
LABEL_21:
        v13 = *v9;
        v12 = v9 + 1;
        v11 = v13;
        if ( v13 & 0xC0 ^ 0x80 | v8 )
          break;
        v6 = v11 & 0x3F | (v6 << 6);
LABEL_24:
        if ( v6 < utf8_minLegal[v4] || (v6 & 0xFFFFF800) == 0xD800 )
          break;
        goto LABEL_34;
      case 4:
      case 5:
        break;
      default:
        v12 = *a1;
        goto LABEL_24;
    }
  }
  v6 = -1;
  v12 = *a1;
  if ( v3 < a2 && v4 )
  {
    v6 = -1;
    while ( (*v12 & 0xC0) == 0x80 )
    {
      if ( ++v12 < a2 )
      {
        if ( --v4 )
          continue;
      }
      goto LABEL_34;
    }
    v6 = -1;
  }
LABEL_34:
  v5 = v6;
  *a1 = v12;
  return v5;
}
// F7C2D0: using guessed type _DWORD utf8_minLegal[4];
