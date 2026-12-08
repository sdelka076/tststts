//
// Group: utf8IteratorNext
// Total functions: 1
//

//----- (0000000000956618) ----------------------------------------------------
__int64 __fastcall utf8IteratorNext(__int64 a1)
{
  int v2; // w9
  int CharSafeBody_58; // w3
  int *v4; // x1
  __int64 v5; // x8
  int v6; // w2
  __int64 v7; // x0
  __int64 v8; // x9
  int v9; // w8
  int v10; // w10
  int v11; // w9
  int v12; // w8
  unsigned int v13; // w9
  unsigned int v14; // w10
  int v15; // w8
  unsigned int v16; // w9
  int v17; // w8

  if ( *(a1 + 24) )
  {
    v2 = *(a1 + 16);
    CharSafeBody_58 = *(a1 + 24) & 0x3FF | 0xDC00;
    *(a1 + 24) = 0;
    if ( (v2 & 0x80000000) == 0 )
      *(a1 + 16) = v2 + 1;
    return CharSafeBody_58;
  }
  v4 = (a1 + 12);
  v5 = *(a1 + 12);
  v6 = *(a1 + 20);
  if ( v5 >= v6 )
    return -1;
  v7 = *a1;
  v8 = v5 + 1;
  *(a1 + 12) = v5 + 1;
  CharSafeBody_58 = *(v7 + v5);
  if ( *(v7 + v5) < 0 )
  {
    if ( (CharSafeBody_58 + 31) > 0xBu )
    {
      if ( v8 != v6 && (CharSafeBody_58 + 62) <= 0x1Du )
      {
        v16 = *(v7 + v8) ^ 0x80;
        if ( v16 <= 0x3F )
        {
          v15 = v5 + 2;
          CharSafeBody_58 = ((CharSafeBody_58 & 0x1F) << 6) | v16;
LABEL_24:
          *v4 = v15;
          v9 = *(a1 + 16);
          if ( (v9 & 0x80000000) == 0 )
            goto LABEL_7;
LABEL_27:
          if ( *(a1 + 12) == *(a1 + 20) )
          {
            v17 = *(a1 + 8);
            if ( (v17 & 0x80000000) == 0 )
              *(a1 + 16) = v17 - (CharSafeBody_58 >= 0x10000);
          }
LABEL_30:
          if ( CharSafeBody_58 < 0x10000 )
            return CharSafeBody_58;
LABEL_31:
          *(a1 + 24) = CharSafeBody_58;
          return ((CharSafeBody_58 >> 10) - 10304);
        }
      }
    }
    else if ( v5 + 2 < v6 || v6 < 0 )
    {
      v13 = *(v7 + v8) ^ 0x80;
      if ( v13 <= 0x3F )
      {
        v14 = *(v7 + v5 + 2) ^ 0x80;
        if ( v14 <= 0x3F )
        {
          v15 = v5 + 3;
          CharSafeBody_58 = ((CharSafeBody_58 & 0xF) << 12) | (v13 << 6) | v14;
          goto LABEL_24;
        }
      }
    }
    CharSafeBody_58 = _utf8_nextCharSafeBody_58(v7, v4, v6, CharSafeBody_58, 0xFDu);
    v9 = *(a1 + 16);
    if ( (v9 & 0x80000000) == 0 )
      goto LABEL_7;
    goto LABEL_27;
  }
  v9 = *(a1 + 16);
  if ( v9 < 0 )
    goto LABEL_27;
LABEL_7:
  v10 = *(a1 + 8);
  v11 = v9 + 1;
  *(a1 + 16) = v9 + 1;
  if ( (v10 & 0x80000000) == 0 || *(a1 + 12) != *(a1 + 20) )
    goto LABEL_30;
  v12 = v9 + 2;
  if ( CharSafeBody_58 < 0x10000 )
    v12 = v11;
  *(a1 + 8) = v12;
  if ( CharSafeBody_58 >= 0x10000 )
    goto LABEL_31;
  return CharSafeBody_58;
}
