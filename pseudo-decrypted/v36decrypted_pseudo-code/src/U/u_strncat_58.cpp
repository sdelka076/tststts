//
// Group: u_strncat_58
// Total functions: 1
//

//----- (000000000062A4B0) ----------------------------------------------------
unsigned __int16 *__fastcall _u_strncat_58(unsigned __int16 *result, unsigned __int16 *a2, int a3)
{
  unsigned __int16 *v3; // x9
  _WORD *v4; // x10
  int v6; // w11
  __int64 v7; // x10
  __int64 v8; // x12
  int v9; // w13

  if ( a3 >= 1 )
  {
    v3 = result;
    do
      v4 = v3;
    while ( *v3++ );
    v6 = *a2;
    *v4 = v6;
    if ( v6 )
    {
      v7 = 0;
      while ( a3 - 1 != v7 )
      {
        v8 = v7;
        v9 = a2[++v7];
        v3[v8] = v9;
        if ( !v9 )
          return result;
      }
      v3[v7] = 0;
    }
  }
  return result;
}
