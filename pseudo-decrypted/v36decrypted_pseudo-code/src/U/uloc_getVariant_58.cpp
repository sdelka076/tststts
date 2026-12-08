//
// Group: uloc_getVariant_58
// Total functions: 1
//

//----- (00000000006836D8) ----------------------------------------------------
__int64 __fastcall _uloc_getVariant_58(char *a1, __int64 a2, int a3, int *a4)
{
  char *default_58; // x22
  int v9; // w0
  __int64 v10; // x8
  int v11; // w9
  __int64 v12; // x10
  char v13; // w12
  bool v14; // zf
  int v15; // w13
  int v16; // w9
  unsigned int Variant; // w2
  __int64 v18; // x24
  unsigned __int8 *v19; // x22
  int v20; // w0
  unsigned __int8 *v21; // x8
  unsigned __int8 *v22; // x9
  int v23; // w9
  char *v24; // x8
  char *v25; // x9
  int v26; // w1
  int v27; // w10
  char *v28; // [xsp+8h] [xbp-108h] BYREF
  char *v29; // [xsp+10h] [xbp-100h] BYREF
  char v30[160]; // [xsp+18h] [xbp-F8h] BYREF
  __int64 v31; // [xsp+B8h] [xbp-58h]

  v31 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !a4 || *a4 > 0 )
    return 0;
  default_58 = a1;
  if ( a1 )
  {
    if ( !__strchr(a1, 64) )
    {
      v9 = __strlen(default_58);
      if ( v9 >= 1 )
      {
        v10 = 0;
        v11 = 0;
        v12 = v9;
        v13 = 1;
        do
        {
          v15 = default_58[v10];
          if ( v15 == 45 || v15 == 95 )
          {
            v14 = v11 >= v9 || v11 == 0;
            if ( !v14 )
              v9 = v11;
            v13 = 1;
          }
          else
          {
            v14 = v13 == 0;
            v13 = 0;
            if ( v14 )
              ++v11;
            else
              v11 = 1;
          }
          ++v10;
        }
        while ( v12 != v10 );
        if ( v9 == 1 && _uloc_forLanguageTag_58(default_58, v30, 157, 0, a4) >= 1 && *a4 < 1 )
          default_58 = v30;
      }
    }
  }
  else
  {
    default_58 = _locale_get_default_58();
  }
  v29 = default_58;
  _ulocimp_getLanguage_58(default_58, 0, 0, &v29);
  v16 = *v29;
  if ( v16 == 95 || (Variant = 0, v16 == 45) )
  {
    v18 = 0;
    v19 = (v29 + 1);
    while ( 1 )
    {
      v20 = v19[v18];
      if ( (v20 - 45) <= 0x32 && ((1LL << (v20 - 45)) & 0x4000000080003LL) != 0 )
        break;
      if ( !v19[v18] || !_uprv_isASCIILetter_58(v20) )
        break;
      ++v18;
    }
    v21 = v29;
    v22 = &v19[v18];
    if ( v18 != 4 )
      v22 = v19;
    if ( v22 != (v29 + 1) )
    {
      v21 = v22;
      v29 = v22;
    }
    v23 = *v21;
    if ( v23 != 95 && v23 != 45 )
      goto LABEL_45;
    _ulocimp_getCountry_58((v21 + 1), 0, 0, &v28);
    v25 = v28;
    v24 = v29;
    if ( v28 != v29 + 1 )
    {
      v24 = v28;
      v29 = v28;
    }
    v26 = *v24;
    if ( v26 != 95 && v26 != 45 )
    {
LABEL_45:
      Variant = 0;
      return _u_terminateChars_58(a2, a3, Variant, a4);
    }
    if ( v24 != v28 )
    {
      v25 = v24 + 1;
      v27 = v24[1];
      if ( v27 != 95 && v27 != 45 )
        goto LABEL_44;
      v29 = v24 + 1;
      LOBYTE(v26) = *v25;
    }
    v24 = v25;
LABEL_44:
    Variant = _getVariantEx(v24 + 1, v26, a2, a3, 0);
  }
  return _u_terminateChars_58(a2, a3, Variant, a4);
}
