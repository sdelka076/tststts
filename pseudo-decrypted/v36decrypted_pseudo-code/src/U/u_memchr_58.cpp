//
// Group: u_memchr_58
// Total functions: 1
//

//----- (000000000040ED00) ----------------------------------------------------
unsigned __int16 *__fastcall _u_memchr_58(unsigned __int16 *result, unsigned __int16 a2, int a3)
{
  __int64 v3; // x8
  char v4[4]; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v5; // [xsp+8h] [xbp-18h]

  v5 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  *v4 = a2;
  if ( a3 < 1 )
    return 0;
  if ( a2 >> 11 == 27 )
    return _u_strFindFirst_58(result, a3, v4, 1u);
  v3 = 2LL * a3;
  while ( *result != a2 )
  {
    v3 -= 2;
    ++result;
    if ( !v3 )
      return 0;
  }
  return result;
}
