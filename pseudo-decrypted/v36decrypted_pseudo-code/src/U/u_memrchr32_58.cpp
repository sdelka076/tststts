//
// Group: u_memrchr32_58
// Total functions: 1
//

//----- (0000000000242B84) ----------------------------------------------------
__int64 __fastcall _u_memrchr32_58(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x8
  __int16 v7; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v8; // [xsp+8h] [xbp-18h]

  v8 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( HIWORD(a2) )
  {
    v3 = 0;
    if ( HIWORD(a2) <= 0x10u && a3 >= 2 )
    {
      v4 = 2LL * a3;
      while ( (a2 & 0x3FF | 0xDC00) != *(a1 + v4 - 2) || *(a1 + v4 - 4) != ((a2 >> 10) - 10304) )
      {
        v4 -= 2;
        if ( v4 == 2 )
          return 0;
      }
      return a1 + v4 - 4;
    }
  }
  else
  {
    v7 = a2;
    if ( a3 < 1 )
    {
      return 0;
    }
    else if ( a2 >> 11 == 27 )
    {
      return _u_strFindLast_58(a1, a3, &v7, 1u);
    }
    else
    {
      v5 = 2LL * a3;
      while ( *(a1 - 2 + v5) != a2 )
      {
        v5 -= 2;
        if ( !v5 )
          return 0;
      }
      return a1 + v5 - 2;
    }
  }
  return v3;
}
