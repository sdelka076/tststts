//
// Group: uloc_toUnicodeLocaleKey_58
// Total functions: 1
//

//----- (00000000007D76A8) ----------------------------------------------------
char *__fastcall _uloc_toUnicodeLocaleKey_58(__int64 a1)
{
  char *v1; // x19
  __int64 v2; // x20

  v1 = a1;
  v2 = _ulocimp_toBcpKey_58(a1);
  if ( v2 || !_ultag_isUnicodeLocaleKey_58(v1, -1) )
    return v2;
  return v1;
}
