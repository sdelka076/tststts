//
// Group: ures_getVersionNumberInternal_58
// Total functions: 1
//

//----- (00000000006E6E28) ----------------------------------------------------
_QWORD *__fastcall _ures_getVersionNumberInternal_58(_QWORD *result)
{
  __int64 v1; // x19
  unsigned __int16 *StringByKey_58; // x20
  unsigned int v3; // w22
  _QWORD v4[2]; // [xsp+0h] [xbp-30h] BYREF

  v4[1] = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( result )
  {
    v1 = result;
    result = result[2];
    if ( !result )
    {
      v4[0] = 0;
      StringByKey_58 = _ures_getStringByKey_58(v1, "Version", v4, v4 + 1);
      v3 = SLODWORD(v4[0]) <= 1 ? 1 : LODWORD(v4[0]);
      result = _uprv_malloc_58(v3 + 1);
      *(v1 + 16) = result;
      if ( result )
      {
        if ( SLODWORD(v4[0]) < 1 )
        {
          *result = 48;
        }
        else
        {
          _u_UCharsToChars_58(StringByKey_58, result, v4[0]);
          *(*(v1 + 16) + v3) = 0;
        }
        return *(v1 + 16);
      }
    }
  }
  return result;
}
