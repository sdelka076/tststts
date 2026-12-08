//
// Group: u_memrchr_58
// Total functions: 1
//

//----- (000000000053E2A4) ----------------------------------------------------
__int64 __fastcall _u_memrchr_58(__int64 a1, unsigned __int16 a2, int a3)
{
  __int64 v4; // x8
  unsigned __int16 v5; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v6; // [xsp+8h] [xbp-18h]

  v6 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  v5 = a2;
  if ( a3 < 1 )
    return 0;
  if ( a2 >> 11 == 27 )
    return _u_strFindLast_58(a1, a3, &v5, 1u);
  v4 = 2LL * a3;
  while ( *(a1 - 2 + v4) != a2 )
  {
    v4 -= 2;
    if ( !v4 )
      return 0;
  }
  return a1 + v4 - 2;
}
