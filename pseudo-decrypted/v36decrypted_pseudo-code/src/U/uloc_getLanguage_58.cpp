//
// Group: uloc_getLanguage_58
// Total functions: 1
//

//----- (000000000068E8BC) ----------------------------------------------------
__int64 __fastcall _uloc_getLanguage_58(unsigned __int8 *default_58, _BYTE *a2, int a3, int *a4)
{
  unsigned int Language_58; // w0

  if ( !a4 || *a4 > 0 )
    return 0;
  if ( !default_58 )
    default_58 = _locale_get_default_58();
  Language_58 = _ulocimp_getLanguage_58(default_58, a2, a3, 0);
  return _u_terminateChars_58(a2, a3, Language_58, a4);
}
