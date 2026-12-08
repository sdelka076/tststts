//
// Group: u_getVersion_58
// Total functions: 1
//

//----- (00000000006E39D4) ----------------------------------------------------
_BYTE *__fastcall _u_getVersion_58(_BYTE *result)
{
  _BYTE *v1; // x19
  char *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x21
  const char *v5; // x20
  int v6; // t1
  bool v7; // zf
  char *v8; // [xsp+8h] [xbp-18h] BYREF

  if ( result )
  {
    v1 = result;
    result = __strtoul("58.2", &v8, 10);
    *v1 = result;
    v2 = v8;
    if ( v8 == "58.2" )
    {
      LOWORD(v4) = 0;
      return __memset(&v1[v4], 0, (3 - v4) + 1LL);
    }
    else
    {
      v3 = 1;
      while ( v3 != 4 )
      {
        v4 = v3;
        v6 = *v2;
        v5 = v2 + 1;
        if ( v6 == 46 )
        {
          result = __strtoul(v5, &v8, 10);
          v1[v4] = result;
          v3 = v4 + 1;
          v7 = v8 == v5;
          v2 = v8;
          if ( !v7 )
            continue;
        }
        if ( v4 <= 3u )
          return __memset(&v1[v4], 0, (3 - v4) + 1LL);
        return result;
      }
    }
  }
  return result;
}
