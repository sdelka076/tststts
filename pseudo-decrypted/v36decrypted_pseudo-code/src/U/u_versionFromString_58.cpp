//
// Group: u_versionFromString_58
// Total functions: 1
//

//----- (000000000051E3C0) ----------------------------------------------------
_BYTE *__fastcall _u_versionFromString_58(_BYTE *result, char *a2)
{
  char *v2; // x21
  _BYTE *v3; // x19
  char *v4; // x20
  __int64 v5; // x8
  const char *v6; // x20
  int v7; // t1
  bool v8; // zf
  char *v9; // [xsp+8h] [xbp-18h] BYREF

  if ( !result )
    return result;
  v2 = a2;
  v3 = result;
  if ( !a2 )
    return __memset(&v3[v2], 0, (3 - v2) + 1LL);
  result = __strtoul(a2, &v9, 10);
  *v3 = result;
  v4 = v9;
  if ( v9 == v2 )
  {
    LOWORD(v2) = 0;
    return __memset(&v3[v2], 0, (3 - v2) + 1LL);
  }
  v5 = 1;
  while ( v5 != 4 )
  {
    v2 = v5;
    v7 = *v4;
    v6 = v4 + 1;
    if ( v7 == 46 )
    {
      result = __strtoul(v6, &v9, 10);
      v2[v3] = result;
      v5 = (v2 + 1);
      v8 = v9 == v6;
      v4 = v9;
      if ( !v8 )
        continue;
    }
    if ( v2 <= 3u )
      return __memset(&v3[v2], 0, (3 - v2) + 1LL);
    return result;
  }
  return result;
}
