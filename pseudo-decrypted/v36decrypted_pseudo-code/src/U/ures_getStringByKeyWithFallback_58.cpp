//
// Group: ures_getStringByKeyWithFallback_58
// Total functions: 1
//

//----- (00000000006284B4) ----------------------------------------------------
unsigned __int16 *__fastcall _ures_getStringByKeyWithFallback_58(__int64 a1, char *a2, int *a3, int *a4)
{
  unsigned __int16 *String_58; // x21
  int v7; // w8
  int v9; // [xsp+Ch] [xbp-104h] BYREF
  _OWORD p[10]; // [xsp+10h] [xbp-100h] BYREF
  __int128 v11; // [xsp+B0h] [xbp-60h]
  __int128 v12; // [xsp+C0h] [xbp-50h]
  __int64 v13; // [xsp+D0h] [xbp-40h]
  __int64 v14; // [xsp+D8h] [xbp-38h]

  v14 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v13 = 0;
  v11 = 0u;
  v12 = 0u;
  memset(p, 0, sizeof(p));
  _ures_getByKeyWithFallback_58(a1, a2, p, a4);
  if ( a4 && *a4 <= 0 )
  {
    String_58 = _res_getString_58(&p[2] + 8, HIDWORD(v11), &v9);
    if ( !String_58 )
      *a4 = 17;
  }
  else
  {
    String_58 = 0;
  }
  _ures_close_58(p);
  if ( *a4 <= 0 )
  {
    v7 = v9;
    if ( v9 == 3 )
    {
      if ( *String_58 == 8709 )
      {
        if ( String_58[1] == 8709 && String_58[2] == 8709 )
        {
          v7 = 0;
          String_58 = 0;
          v9 = 0;
          *a4 = 2;
          if ( !a3 )
            return String_58;
        }
        else
        {
          v7 = 3;
          if ( !a3 )
            return String_58;
        }
        goto LABEL_16;
      }
      v7 = 3;
    }
    if ( !a3 )
      return String_58;
LABEL_16:
    *a3 = v7;
    return String_58;
  }
  return 0;
}
