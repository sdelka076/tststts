//
// Group: uloc_getLCID_58
// Total functions: 1
//

//----- (000000000093CB64) ----------------------------------------------------
__int64 __fastcall _uloc_getLCID_58(unsigned __int8 *default_58)
{
  char *v1; // x19
  unsigned int Language_58; // w0
  int KeywordValue_58; // w0
  int v5; // w0
  int v6; // w0
  char *v7; // x1
  int v8; // [xsp+4h] [xbp-1CCh] BYREF
  char v9[160]; // [xsp+8h] [xbp-1C8h] BYREF
  char v10[96]; // [xsp+A8h] [xbp-128h] BYREF
  char v11[160]; // [xsp+108h] [xbp-C8h] BYREF
  __int64 v12; // [xsp+1A8h] [xbp-28h]

  v1 = default_58;
  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v8 = 0;
  if ( !default_58 )
    default_58 = _locale_get_default_58();
  Language_58 = _ulocimp_getLanguage_58(default_58, v11, 157, 0);
  _u_terminateChars_58(v11, 157, Language_58, &v8);
  if ( v8 > 0 )
    return 0;
  if ( !__strchr(v1, 64) )
    goto LABEL_14;
  KeywordValue_58 = _uloc_getKeywordValue_58(v1, "collation", v10, 95, &v8);
  if ( KeywordValue_58 < 1
    || v8 > 0
    || (v10[KeywordValue_58] = 0, v5 = _canonicalize(v1, v9, 156, 2, &v8), v5 < 1)
    || v8 > 0
    || (v9[v5] = 0, v6 = _uloc_setKeywordValue_58("collation", v10, v9, 156 - v5, &v8), v6 < 1)
    || v8 >= 1 )
  {
    v8 = 0;
LABEL_14:
    v7 = v1;
    return _uprv_convertToLCID_58(v11, v7, &v8);
  }
  v9[v6] = 0;
  v7 = v9;
  return _uprv_convertToLCID_58(v11, v7, &v8);
}
