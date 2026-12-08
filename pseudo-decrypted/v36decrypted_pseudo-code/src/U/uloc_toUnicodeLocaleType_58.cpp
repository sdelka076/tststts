//
// Group: uloc_toUnicodeLocaleType_58
// Total functions: 1
//

//----- (00000000005410E0) ----------------------------------------------------
char *__fastcall _uloc_toUnicodeLocaleType_58(__int64 a1, char *a2)
{
  char *v2; // x19
  _BYTE *v3; // x20

  v2 = a2;
  v3 = _ulocimp_toBcpType_58(a1, a2, 0, 0);
  if ( v3 || !_ultag_isUnicodeLocaleType_58(v2, -1) )
    return v3;
  return v2;
}
