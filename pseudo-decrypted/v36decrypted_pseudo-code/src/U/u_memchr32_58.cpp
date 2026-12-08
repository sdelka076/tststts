//
// Group: u_memchr32_58
// Total functions: 1
//

//----- (00000000005D4FB4) ----------------------------------------------------
unsigned __int16 *__fastcall _u_memchr32_58(unsigned __int16 *a1, unsigned int a2, int a3)
{
  __int64 v4; // x2
  __int64 v5; // x10
  __int64 v6; // x8
  char v8[4]; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-18h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( !HIWORD(a2) )
  {
    *v8 = a2;
    if ( a3 < 1 )
      return 0;
    if ( a2 >> 11 == 27 )
      return _u_strFindFirst_58(a1, a3, v8, 1u);
    v6 = 2LL * a3;
    while ( *a1 != a2 )
    {
      v6 -= 2;
      ++a1;
      if ( !v6 )
        return 0;
    }
    return a1;
  }
  v4 = 0;
  if ( HIWORD(a2) <= 0x10u && a3 >= 2 )
  {
    v5 = 2LL * a3 - 2;
    while ( *a1 != ((a2 >> 10) - 10304) || (a2 & 0x3FF | 0xDC00) != a1[1] )
    {
      v5 -= 2;
      ++a1;
      if ( !v5 )
        return 0;
    }
    return a1;
  }
  return v4;
}
