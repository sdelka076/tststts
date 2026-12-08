//
// Group: uloc_openKeywords_58
// Total functions: 1
//

//----- (0000000000511E34) ----------------------------------------------------
char *__fastcall _uloc_openKeywords_58(char *a1, int *a2)
{
  char *result; // x0
  char *default_58; // x20
  int v5; // w0
  __int64 v6; // x8
  int v7; // w9
  __int64 v8; // x10
  char v9; // w12
  bool v10; // zf
  int v11; // w13
  char *v12; // x0
  int v13; // w8
  __int64 v14; // x22
  char *v15; // x20
  int v16; // w0
  char *v17; // x8
  int v18; // w8
  int v19; // w1
  int Keywords; // w0
  char *v21; // [xsp+20h] [xbp-1F0h] BYREF
  char v22[160]; // [xsp+28h] [xbp-1E8h] BYREF
  _BYTE v23[256]; // [xsp+C8h] [xbp-148h] BYREF
  __int64 v24; // [xsp+1C8h] [xbp-48h]

  v24 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a2 || *a2 > 0 )
    return 0;
  default_58 = a1;
  if ( a1 )
  {
    if ( !__strchr(a1, 64) )
    {
      v5 = __strlen(default_58);
      if ( v5 >= 1 )
      {
        v6 = 0;
        v7 = 0;
        v8 = v5;
        v9 = 1;
        do
        {
          v11 = default_58[v6];
          if ( v11 == 45 || v11 == 95 )
          {
            v10 = v7 >= v5 || v7 == 0;
            if ( !v10 )
              v5 = v7;
            v9 = 1;
          }
          else
          {
            v10 = v9 == 0;
            v9 = 0;
            if ( v10 )
              ++v7;
            else
              v7 = 1;
          }
          ++v6;
        }
        while ( v8 != v6 );
        if ( v5 == 1 && _uloc_forLanguageTag_58(default_58, v22, 157, 0, a2) >= 1 && *a2 < 1 )
          default_58 = v22;
      }
    }
  }
  else
  {
    default_58 = _locale_get_default_58();
  }
  v21 = default_58;
  _ulocimp_getLanguage_58(default_58, 0, 0, &v21);
  v12 = v21;
  v13 = *v21;
  if ( v13 == 95 || v13 == 45 )
  {
    v14 = 0;
    v15 = v21 + 1;
    while ( 1 )
    {
      v16 = v15[v14];
      if ( (v16 - 45) <= 0x32 && ((1LL << (v16 - 45)) & 0x4000000080003LL) != 0 )
        break;
      if ( !v15[v14] || !_uprv_isASCIILetter_58(v16) )
        break;
      ++v14;
    }
    v12 = v21;
    v17 = &v15[v14];
    if ( v14 != 4 )
      v17 = v15;
    if ( v17 != v21 + 1 )
    {
      v12 = v17;
      v21 = v17;
    }
    v18 = *v12;
    if ( v18 == 95 || v18 == 45 )
    {
      _ulocimp_getCountry_58((v12 + 1), 0, 0, &v21);
      v12 = v21;
      v19 = *v21;
      if ( v19 == 95 || v19 == 45 )
      {
        _getVariantEx(v21 + 1, v19, 0, 0, 0);
        v12 = v21;
      }
    }
  }
  result = __strchr(v12, 64);
  v21 = result;
  if ( result )
  {
    Keywords = _getKeywords(result + 1, 64, v23, 256, 0, 0, 0, 0, 0, 0, a2);
    if ( Keywords )
      return _uloc_openKeywordList_58(v23, Keywords, a2);
    return 0;
  }
  return result;
}
