//
// Group: unistrTextAccess
// Total functions: 1
//

//----- (0000000000947B54) ----------------------------------------------------
__int64 __fastcall unistrTextAccess(__int64 a1, __int64 a2, char a3)
{
  int v3; // w9
  __int64 v4; // x8
  _BOOL4 v5; // w9

  v3 = *(a1 + 44);
  v4 = v3;
  if ( a2 < 0 )
  {
    a2 = 0;
  }
  else if ( v3 < a2 )
  {
    *(a1 + 40) = v3;
    v5 = a3 != 0;
    a2 = v4;
    return a2 > 0 && !v5;
  }
  v5 = a3 != 0;
  *(a1 + 40) = a2;
  if ( a3 && a2 < v4 )
    return 1;
  return a2 > 0 && !v5;
}
