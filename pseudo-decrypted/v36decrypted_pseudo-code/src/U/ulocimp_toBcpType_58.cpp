//
// Group: ulocimp_toBcpType_58
// Total functions: 1
//

//----- (00000000002B1128) ----------------------------------------------------
_BYTE *__fastcall _ulocimp_toBcpType_58(__int64 a1, _BYTE *a2, _BYTE *a3, _BYTE *a4)
{
  __int64 _58; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  int v11; // w8
  int v12; // w10
  _BYTE *i; // x11
  int v14; // w12
  unsigned int v15; // w12
  int v16; // w0
  __int64 v17; // x21
  int v18; // w23
  _BYTE *j; // x22
  int v20; // w0
  _BOOL4 v21; // w8

  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( !init() )
    return 0;
  _58 = _uhash_get_58(gLocExtKeyMap, a1);
  if ( !_58 )
    return 0;
  v9 = _58;
  if ( a3 )
    *a3 = 1;
  v10 = _uhash_get_58(*(_58 + 16), a2);
  if ( !v10 )
  {
    v11 = *(v9 + 24);
    if ( !v11 )
      return 0;
    if ( (v11 & 1) == 0 )
      goto LABEL_24;
    v12 = 0;
    for ( i = a2; ; ++i )
    {
      while ( 1 )
      {
        v14 = *i;
        if ( v14 != 45 )
          break;
        if ( (v12 - 4) > 2 )
          goto LABEL_24;
        v12 = 0;
        ++i;
      }
      if ( !*i )
        break;
      if ( (v14 - 48) >= 0xA )
      {
        v15 = v14 - 65;
        if ( v15 > 0x25 || ((1LL << v15) & 0x3F0000003FLL) == 0 )
          goto LABEL_24;
      }
      ++v12;
    }
    if ( (v12 - 4) >= 3 )
    {
LABEL_24:
      if ( (v11 & 2) == 0 )
        goto LABEL_25;
      v18 = 0;
      for ( j = a2; ; ++j )
      {
        while ( 1 )
        {
          v20 = *j;
          if ( v20 != 45 )
            break;
          if ( (v18 - 3) > 5 )
            goto LABEL_25;
          v18 = 0;
          ++j;
        }
        if ( !*j )
          break;
        if ( !_uprv_isASCIILetter_58(v20) )
          goto LABEL_25;
        ++v18;
      }
      if ( (v18 - 3) >= 6 )
      {
LABEL_25:
        if ( (*(v9 + 24) & 4) == 0 )
          return 0;
        LOBYTE(v16) = *a2;
        if ( !*a2 )
          return 0;
        v17 = 0;
LABEL_31:
        if ( !_uprv_isASCIILetter_58(v16) )
          return 0;
        while ( 1 )
        {
          v16 = a2[++v17];
          if ( !v16 )
            break;
          if ( v17 <= 1 )
            goto LABEL_31;
          if ( (v16 | 0x20) != 0x7A )
            return 0;
        }
        v21 = v17 != 6;
        if ( v17 != 6 )
          goto LABEL_45;
        goto LABEL_43;
      }
    }
    v21 = 0;
LABEL_43:
    if ( a4 )
    {
      *a4 = 1;
      return a2;
    }
LABEL_45:
    if ( !v21 )
      return a2;
    return 0;
  }
  return *(v10 + 8);
}
// 120A890: using guessed type char **gLocExtKeyMap;
