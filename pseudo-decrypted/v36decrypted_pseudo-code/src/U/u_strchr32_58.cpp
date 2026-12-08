//
// Group: u_strchr32_58
// Total functions: 1
//

//----- (0000000000250DE8) ----------------------------------------------------
unsigned __int16 *__fastcall _u_strchr32_58(unsigned __int16 *result, unsigned int a2)
{
  unsigned __int16 v2; // w11
  unsigned __int16 *v3; // x10
  int v4; // w12
  int v5; // t1
  int v6; // w8
  int v7; // t1
  char v8[4]; // [xsp+4h] [xbp-1Ch] BYREF
  __int64 v9; // [xsp+8h] [xbp-18h]

  v9 = *(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( HIWORD(a2) )
  {
    if ( HIWORD(a2) > 0x10u )
      return 0;
    v2 = *result;
    if ( !*result )
      return 0;
    v3 = result;
    while ( 1 )
    {
      v5 = v3[1];
      ++v3;
      v4 = v5;
      if ( v2 == ((a2 >> 10) - 10304) && (a2 & 0x3FF | 0xDC00) == v4 )
        break;
      v2 = v4;
      result = v3;
      if ( !v4 )
        return 0;
    }
  }
  else
  {
    *v8 = a2;
    if ( a2 >> 11 == 27 )
      return _u_strFindFirst_58(result, -1, v8, 1u);
    v6 = *result;
    if ( v6 != a2 )
    {
      while ( v6 )
      {
        v7 = result[1];
        ++result;
        LOWORD(v6) = v7;
        if ( v7 == a2 )
          return result;
      }
      return 0;
    }
  }
  return result;
}
