//
// Group: u_strchr_58
// Total functions: 1
//

//----- (00000000004559B8) ----------------------------------------------------
unsigned __int16 *__fastcall _u_strchr_58(unsigned __int16 *result, unsigned __int16 a2)
{
  int v2; // w8
  int v3; // t1
  char v4[4]; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v5; // [xsp+8h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *v4 = a2;
  if ( a2 >> 11 == 27 )
    return _u_strFindFirst_58(result, -1, v4, 1u);
  v2 = *result;
  if ( v2 != a2 )
  {
    while ( v2 )
    {
      v3 = result[1];
      ++result;
      LOWORD(v2) = v3;
      if ( v3 == a2 )
        return result;
    }
    return 0;
  }
  return result;
}
