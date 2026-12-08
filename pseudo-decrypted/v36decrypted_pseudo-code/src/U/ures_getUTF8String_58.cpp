//
// Group: ures_getUTF8String_58
// Total functions: 1
//

//----- (000000000029D508) ----------------------------------------------------
_BYTE *__fastcall _ures_getUTF8String_58(unsigned __int16 *String_58, __int64 a2, unsigned int *a3, char a4, int *a5)
{
  int v10; // w8
  int v11; // [xsp+4h] [xbp-3Ch] BYREF
  __int64 v12; // [xsp+8h] [xbp-38h]

  v12 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( a5 && *a5 <= 0 )
  {
    if ( String_58 )
    {
      String_58 = _res_getString_58((String_58 + 20), *(String_58 + 43), &v11);
      if ( String_58 )
        return ures_toUTF8String(String_58, v11, a2, a3, a4, a5);
      v10 = 17;
    }
    else
    {
      v10 = 1;
    }
    *a5 = v10;
    return ures_toUTF8String(String_58, v11, a2, a3, a4, a5);
  }
  String_58 = 0;
  return ures_toUTF8String(String_58, v11, a2, a3, a4, a5);
}
