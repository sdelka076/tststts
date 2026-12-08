//
// Group: u_strcat_58
// Total functions: 1
//

//----- (000000000043AAFC) ----------------------------------------------------
__int64 __fastcall _u_strcat_58(__int64 result, __int64 a2)
{
  __int64 v2; // x8
  int v3; // t1
  __int64 v4; // x9
  int v5; // w10

  v2 = result - 2;
  do
  {
    v3 = *(v2 + 2);
    v2 += 2;
  }
  while ( v3 );
  v4 = 0;
  do
  {
    v5 = *(a2 + v4);
    *(v2 + v4) = v5;
    v4 += 2;
  }
  while ( v5 );
  return result;
}
