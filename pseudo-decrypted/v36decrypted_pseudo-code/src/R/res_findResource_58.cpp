//
// Group: res_findResource_58
// Total functions: 1
//

//----- (0000000000687834) ----------------------------------------------------
__int64 __fastcall _res_findResource_58(__int64 a1, unsigned int a2, const char **a3, const char **a4)
{
  const char *v4; // x24
  const char *v8; // x0
  unsigned int v10; // w28
  __int64 result; // x0
  char *v12; // x0
  char *v13; // x22
  const char *v14; // x8
  int v15; // w2
  __int64 v16; // x0
  unsigned int v17; // w8
  _DWORD *v18; // x8
  unsigned __int16 *v19; // x8
  int v20; // w8
  int v21; // w9
  int v22; // [xsp+4h] [xbp-5Ch] BYREF
  char *v23; // [xsp+8h] [xbp-58h] BYREF

  v4 = *a3;
  v8 = *a3;
  v23 = 0;
  v22 = 0;
  if ( !__strlen(v8) )
    return a2;
  v10 = a2 >> 28;
  result = 0xFFFFFFFFLL;
  if ( a2 >> 28 <= 9 && ((1 << v10) & 0x334) != 0 )
  {
    if ( !v4 || a2 == -1 )
      return a2;
    while ( 1 )
    {
      if ( !*v4 || (v10 > 5 || ((1 << v10) & 0x34) == 0) && (v10 | 1) != 9 )
        return a2;
      v12 = __strchr(v4, 47);
      v13 = v12;
      if ( v12 )
      {
        if ( v12 == v4 )
          return 0xFFFFFFFFLL;
        *v12 = 0;
        v14 = v12 + 1;
      }
      else
      {
        v14 = &v4[__strlen(v4)];
      }
      *a3 = v14;
      if ( v10 <= 5 && ((1 << v10) & 0x34) != 0 )
      {
        *a4 = v4;
        result = _res_getTableItemByKey_58(a1, a2, &v22, a4);
        if ( result != -1 )
          goto LABEL_8;
        v15 = __strtol(v4, &v23, 10);
        v22 = v15;
        if ( !*v23 )
        {
          result = _res_getTableItemByIndex_58(a1, a2, v15, a4);
          goto LABEL_8;
        }
      }
      else if ( (v10 | 1) == 9 )
      {
        v16 = __strtol(v4, &v23, 10);
        v22 = v16;
        if ( *v23 )
          goto LABEL_25;
        v17 = a2 & 0xFFFFFFF;
        if ( a2 >> 28 == 9 )
        {
          v19 = (*(a1 + 16) + 2LL * v17);
          if ( *v19 > v16 )
          {
            v20 = *(v19 + (((v16 << 32) + 0x100000000LL) >> 31));
            v21 = *(a1 + 52);
            if ( v21 <= v20 )
              v20 = v20 - v21 + *(a1 + 48);
            result = v20 | 0x60000000u;
            goto LABEL_26;
          }
        }
        else if ( a2 >> 28 == 8 )
        {
          if ( v17 )
          {
            v18 = (*(a1 + 8) + 4LL * v17);
            if ( *v18 > v16 )
            {
              result = *(v18 + (((v16 << 32) + 0x100000000LL) >> 30));
              goto LABEL_26;
            }
          }
        }
LABEL_25:
        result = 0xFFFFFFFFLL;
LABEL_26:
        *a4 = 0;
        goto LABEL_8;
      }
      result = 0xFFFFFFFFLL;
LABEL_8:
      v4 = *a3;
      v10 = result >> 28;
      a2 = result;
      if ( !v13 )
        return result;
      if ( result == -1 )
        return a2;
    }
  }
  return result;
}
