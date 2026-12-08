//
// Group: Ppmd7_Alloc
// Total functions: 1
//

//----- (0000000000698EDC) ----------------------------------------------------
__int64 __fastcall _Ppmd7_Alloc(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w8
  __int64 result; // x0

  v3 = *(a1 + 64);
  if ( !v3 || *(a1 + 52) != a2 )
  {
    (*(a3 + 8))(a3, v3);
    v7 = 4 - (a2 & 3);
    *(a1 + 52) = 0;
    *(a1 + 64) = 0;
    *(a1 + 104) = v7;
    result = (*a3)(a3, (a2 + v7 + 12));
    *(a1 + 64) = result;
    if ( !result )
      return result;
    *(a1 + 52) = a2;
  }
  return 1;
}
