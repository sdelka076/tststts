//
// Group: sub_4E9644
// Total functions: 1
//

//----- (00000000004E9644) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4E9644()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11
  __int64 v3; // x19
  _QWORD *v4; // x22
  __int64 v5; // x25
  int v6; // w8
  bool v7; // zf
  int v8; // w8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9

  v4[316] = v0;
  v4[314] = v1;
  v6 = *(v5 + 8388);
  *(v3 + 2320) = v6;
  v7 = v6 == 0;
  if ( v6 )
    v8 = 1;
  else
    v8 = v2;
  *(v3 + 2348) = v8;
  if ( v7 )
    v9 = v2;
  else
    v9 = 1;
  v4[312] = v9;
  v10 = ~v9;
  v11 = (_sub_4E9694 & v10) - v1;
  if ( (_sub_4E9694 & v10) == 0 )
    v11 -= v1;
  return ((v11 + v1))();
}
// 4E9648: positive sp value 8 has been found
// 4E9648: variable 'v0' is possibly undefined
// 4E9648: variable 'v4' is possibly undefined
// 4E964C: variable 'v1' is possibly undefined
// 4E9650: variable 'v5' is possibly undefined
// 4E9654: variable 'v3' is possibly undefined
// 4E965C: variable 'v2' is possibly undefined
