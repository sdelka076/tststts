//
// Group: sub_4FA9A4
// Total functions: 1
//

//----- (00000000004FA9A4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4FA9A4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x12
  _QWORD *v3; // x21
  __int64 v4; // x25
  __int64 v5; // x9
  __int64 v6; // x9
  __int64 v7; // x10

  v3[173] = v0;
  v3[171] = v1;
  v5 = 3;
  if ( *(v4 + 10088) )
    v5 = 1;
  v3[152] = v5;
  v6 = ~v5;
  v7 = (&loc_4FAB74 & v6) - v2;
  if ( (&loc_4FAB74 & v6) == 0 )
    v7 -= v2;
  return ((v7 + v2))();
}
// 4FA9A8: positive sp value 8 has been found
// 4FA9A8: variable 'v0' is possibly undefined
// 4FA9A8: variable 'v3' is possibly undefined
// 4FA9AC: variable 'v1' is possibly undefined
// 4FAB38: variable 'v4' is possibly undefined
// 4FAB58: variable 'v2' is possibly undefined
