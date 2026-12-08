//
// Group: ures_getUTF8StringByKey_58
// Total functions: 1
//

//----- (000000000042B92C) ----------------------------------------------------
_BYTE *__fastcall _ures_getUTF8StringByKey_58(
        __int64 a1,
        const char *a2,
        __int64 a3,
        unsigned int *a4,
        char a5,
        int *a6)
{
  unsigned __int16 *StringByKey_58; // x0
  int v12; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v13; // [xsp+8h] [xbp-38h]

  v13 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  StringByKey_58 = _ures_getStringByKey_58(a1, a2, &v12, a6);
  return ures_toUTF8String(StringByKey_58, v12, a3, a4, a5, a6);
}
