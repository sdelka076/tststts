//
// Group: u_strcpy_58
// Total functions: 1
//

//----- (00000000007FEF54) ----------------------------------------------------
__int64 __fastcall _u_strcpy_58(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  int v3; // w9

  v2 = 0;
  do
  {
    v3 = *(a2 + v2);
    *(result + v2) = v3;
    v2 += 2;
  }
  while ( v3 );
  return result;
}
