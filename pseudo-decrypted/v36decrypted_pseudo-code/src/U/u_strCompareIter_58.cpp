//
// Group: u_strCompareIter_58
// Total functions: 1
//

//----- (00000000001936AC) ----------------------------------------------------
__int64 __fastcall _u_strCompareIter_58(__int64 a1, __int64 a2, char a3)
{
  bool v4; // zf
  __int64 result; // x0
  int v8; // w20
  int v9; // w0
  int v10; // w21

  v4 = a1 == a2;
  result = 0;
  if ( !v4 && a1 && a2 )
  {
    (*(a1 + 40))(a1, 0, 0);
    (*(a2 + 40))(a2, 0, 0);
    while ( 1 )
    {
      v8 = (*(a1 + 72))(a1);
      v9 = (*(a2 + 72))(a2);
      if ( v8 != v9 )
        break;
      if ( v8 == -1 )
        return 0;
    }
    v10 = v9;
    if ( a3 && v8 >= 55296 && v9 >= 55296 )
    {
      if ( v8 > 56319 || (*(a1 + 64))(a1) >> 10 != 55 )
      {
        if ( v8 >> 10 != 55 || ((*(a1 + 80))(a1), (*(a1 + 80))(a1) >> 10 != 54) )
          v8 -= 10240;
      }
      if ( v10 > 56319 || (*(a2 + 64))(a2) >> 10 != 55 )
      {
        if ( v10 >> 10 != 55 || ((*(a2 + 80))(a2), (*(a2 + 80))(a2) >> 10 != 54) )
          v10 -= 10240;
      }
    }
    return (v8 - v10);
  }
  return result;
}
