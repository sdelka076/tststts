//
// Group: sub_4DE804
// Total functions: 1
//

//----- (00000000004DE804) ----------------------------------------------------
__int64 _sub_4DE804()
{
  __int64 v0; // x10
  __int64 v1; // x11
  __int64 v2; // x23
  __int64 v3; // x25
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9

  if ( *(v3 + 7308) )
    v4 = 1;
  else
    v4 = v1;
  *(v2 + 4728) = v4;
  v5 = ~v4;
  v6 = (_sub_4DE83C & v5) - v0;
  if ( (_sub_4DE83C & v5) == 0 )
    v6 -= v0;
  return ((v6 + v0))();
}
// 4DE804: variable 'v3' is possibly undefined
// 4DE80C: variable 'v1' is possibly undefined
// 4DE810: variable 'v2' is possibly undefined
// 4DE820: variable 'v0' is possibly undefined
