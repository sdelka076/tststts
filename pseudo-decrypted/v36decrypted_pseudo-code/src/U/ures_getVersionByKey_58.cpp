//
// Group: ures_getVersionByKey_58
// Total functions: 1
//

//----- (000000000073B894) ----------------------------------------------------
unsigned __int16 *__fastcall _ures_getVersionByKey_58(__int64 a1, const char *a2, _BYTE *a3, int *a4)
{
  unsigned __int16 *result; // x0
  int v7; // [xsp+4h] [xbp-2Ch] BYREF
  __int64 v8; // [xsp+8h] [xbp-28h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  result = _ures_getStringByKey_58(a1, a2, &v7, a4);
  if ( *a4 <= 0 )
    return _u_versionFromUString_58(a3, result);
  return result;
}
