//
// Group: sub_3713BC
// Total functions: 1
//

//----- (00000000003713BC) ----------------------------------------------------
__int64 _sub_3713BC()
{
  __int64 v0; // x10
  __int64 v1; // x19
  __int64 v2; // x25
  __int64 v3; // x28
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x9

  *(v1 + 1747) = 1;
  *(v1 + 1760) = 3;
  v4 = 3;
  if ( *(v2 + 1340) )
    v4 = 1;
  *(v3 + 712) = v4;
  v5 = ~v4;
  v6 = (_sub_371A08 & v5) - v0;
  if ( (_sub_371A08 & v5) == 0 )
    v6 -= v0;
  return ((v6 + v0))();
}
// 3713C0: variable 'v1' is possibly undefined
// 3719CC: variable 'v2' is possibly undefined
// 3719DC: variable 'v3' is possibly undefined
// 3719EC: variable 'v0' is possibly undefined
