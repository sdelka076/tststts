//
// Group: u_versionFromUString_58
// Total functions: 1
//

//----- (00000000006655B8) ----------------------------------------------------
_BYTE *__fastcall _u_versionFromUString_58(_BYTE *result, unsigned __int16 *a2)
{
  _BYTE *v3; // x19
  int v4; // w0
  int v5; // w21
  char *v6; // x20
  __int64 v7; // x8
  __int64 v8; // x21
  const char *v9; // x20
  int v10; // t1
  bool v11; // zf
  char *v12; // [xsp+8h] [xbp-58h] BYREF
  char v13[24]; // [xsp+10h] [xbp-50h] BYREF
  __int64 v14; // [xsp+28h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( result && a2 )
  {
    v3 = result;
    v4 = _u_strlen_58(a2);
    if ( v4 >= 20 )
      v5 = 20;
    else
      v5 = v4;
    _u_UCharsToChars_58(a2, v13, v5);
    v13[v5] = 0;
    result = __strtoul(v13, &v12, 10);
    *v3 = result;
    v6 = v12;
    if ( v12 == v13 )
    {
      LOWORD(v8) = 0;
      return __memset(&v3[v8], 0, (3 - v8) + 1LL);
    }
    else
    {
      v7 = 1;
      while ( v7 != 4 )
      {
        v8 = v7;
        v10 = *v6;
        v9 = v6 + 1;
        if ( v10 == 46 )
        {
          result = __strtoul(v9, &v12, 10);
          v3[v8] = result;
          v7 = v8 + 1;
          v11 = v12 == v9;
          v6 = v12;
          if ( !v11 )
            continue;
        }
        if ( v8 <= 3u )
          return __memset(&v3[v8], 0, (3 - v8) + 1LL);
        return result;
      }
    }
  }
  return result;
}
