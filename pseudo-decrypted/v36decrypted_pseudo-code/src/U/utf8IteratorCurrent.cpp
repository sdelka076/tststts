//
// Group: utf8IteratorCurrent
// Total functions: 1
//

//----- (000000000063A540) ----------------------------------------------------
__int64 __fastcall utf8IteratorCurrent(__int64 a1)
{
  unsigned int v1; // w3
  __int64 v2; // x8
  int v3; // w2
  __int64 v4; // x0
  __int64 v5; // x9
  unsigned int v6; // w9
  unsigned int v7; // w10
  int v8; // w8
  unsigned int v10; // w9
  int v11; // [xsp+Ch] [xbp-4h] BYREF

  if ( *(a1 + 24) )
    return *(a1 + 24) & 0x3FF | 0xDC00u;
  v2 = *(a1 + 12);
  v3 = *(a1 + 20);
  if ( v2 >= v3 )
    return -1;
  v4 = *a1;
  v5 = v2 + 1;
  v11 = v2 + 1;
  v1 = *(v4 + v2);
  if ( *(v4 + v2) < 0 )
  {
    if ( (v1 + 31) > 0xBu )
    {
      if ( v5 != v3 && (v1 + 62) <= 0x1Du )
      {
        v10 = *(v4 + v5) ^ 0x80;
        if ( v10 <= 0x3F )
        {
          v8 = v2 + 2;
          v1 = ((v1 & 0x1F) << 6) | v10;
LABEL_17:
          v11 = v8;
          if ( v1 < 0x10000 )
            return v1;
          return ((v1 >> 10) - 10304);
        }
      }
    }
    else if ( v2 + 2 < v3 || v3 < 0 )
    {
      v6 = *(v4 + v5) ^ 0x80;
      if ( v6 <= 0x3F )
      {
        v7 = *(v4 + v2 + 2) ^ 0x80;
        if ( v7 <= 0x3F )
        {
          v8 = v2 + 3;
          v1 = ((v1 & 0xF) << 12) | (v6 << 6) | v7;
          goto LABEL_17;
        }
      }
    }
    v1 = _utf8_nextCharSafeBody_58(v4, &v11, v3, v1, 0xFDu);
    if ( v1 < 0x10000 )
      return v1;
    return ((v1 >> 10) - 10304);
  }
  return v1;
}
