//
// Group: u_strncmp_58
// Total functions: 1
//

//----- (00000000006A95F0) ----------------------------------------------------
__int64 __fastcall _u_strncmp_58(unsigned __int16 *a1, unsigned __int16 *a2, int a3)
{
  int v3; // w9
  int v4; // w10
  __int64 result; // x0
  unsigned __int16 *v7; // x10
  unsigned __int16 *v8; // x8
  int v9; // w11
  int v10; // t1
  int v11; // t1

  v3 = a3 - 1;
  if ( a3 < 1 )
    return 0;
  v4 = *a1;
  result = v4 - *a2;
  if ( v4 && !result )
  {
    v7 = a2 + 1;
    v8 = a1 + 1;
    while ( v3 )
    {
      v10 = *v8++;
      v9 = v10;
      v11 = *v7++;
      result = (v9 - v11);
      if ( v9 )
      {
        --v3;
        if ( !result )
          continue;
      }
      return result;
    }
    return 0;
  }
  return result;
}
