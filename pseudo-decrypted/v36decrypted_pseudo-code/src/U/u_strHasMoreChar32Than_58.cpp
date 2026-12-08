//
// Group: u_strHasMoreChar32Than_58
// Total functions: 1
//

//----- (0000000000624C30) ----------------------------------------------------
__int64 __fastcall _u_strHasMoreChar32Than_58(unsigned __int16 *a1, int a2, int a3)
{
  int v3; // w8
  int v4; // w9
  unsigned __int16 *v5; // x10
  int i; // w11
  unsigned __int16 *v7; // x13
  unsigned __int16 v9; // w9
  int v10; // w8
  unsigned __int16 *v11; // x10

  if ( a3 < 0 )
    return 1;
  if ( !a1 || a2 < -1 )
    return 0;
  if ( a2 == -1 )
  {
    v9 = *a1;
    if ( !*a1 )
      return 0;
    v10 = a3;
    if ( a3 )
    {
      while ( 1 )
      {
        v11 = a1 + 1;
        if ( v9 >> 10 == 54 && a1[1] >> 10 == 55 )
          v11 = a1 + 2;
        v9 = *v11;
        a1 = v11;
        if ( !*v11 )
          break;
        if ( !--v10 )
          return 1;
      }
      return 0;
    }
    return 1;
  }
  if ( a2 + 1 >= 0 )
    v3 = a2 + 1;
  else
    v3 = a2 + 2;
  if ( a3 < v3 >> 1 )
    return 1;
  v4 = a2 - a3;
  if ( a2 - a3 >= 1 && a2 )
  {
    v5 = &a1[a2];
    for ( i = a3; i; --i )
    {
      v7 = a1 + 1;
      if ( a1 + 1 != v5 && (*a1 & 0xFC00) == 0xD800 && *v7 >> 10 == 55 )
      {
        if ( v4 < 2 )
          return 0;
        v7 = a1 + 2;
        --v4;
      }
      a1 = v7;
      if ( v7 == v5 )
        return 0;
    }
    return 1;
  }
  return 0;
}
