//
// Group: sub_4DEA0C
// Total functions: 1
//

//----- (00000000004DEA0C) ----------------------------------------------------
__int64 _sub_4DEA0C()
{
  __int64 v0; // x10
  __int64 v1; // x11
  __int64 v2; // x19
  __int64 v3; // x23
  __int64 v4; // x25
  bool v5; // zf
  int v6; // w8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9

  v5 = *(v4 + 7256) == 0;
  if ( *(v4 + 7256) )
    v6 = 1;
  else
    v6 = v1;
  *(v2 + 2340) = v6;
  if ( v5 )
    v7 = v1;
  else
    v7 = 1;
  *(v3 + 4456) = v7;
  v8 = ~v7;
  v9 = (_sub_4DEA4C & v8) - v0;
  if ( (_sub_4DEA4C & v8) == 0 )
    v9 -= v0;
  return ((v9 + v0))();
}
// 4DEA0C: variable 'v4' is possibly undefined
// 4DEA14: variable 'v1' is possibly undefined
// 4DEA18: variable 'v2' is possibly undefined
// 4DEA20: variable 'v3' is possibly undefined
// 4DEA30: variable 'v0' is possibly undefined
