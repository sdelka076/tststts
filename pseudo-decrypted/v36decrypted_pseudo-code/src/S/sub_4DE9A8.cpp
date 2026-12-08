//
// Group: sub_4DE9A8
// Total functions: 1
//

//----- (00000000004DE9A8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4DE9A8()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11
  __int64 v3; // x19
  _QWORD *v4; // x23
  __int64 v5; // x25
  int v6; // w8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9

  v4[569] = v0;
  v4[567] = v1;
  v6 = *(v5 + 7260);
  *(v3 + 2364) = v6;
  if ( v6 )
    v7 = 1;
  else
    v7 = v2;
  v4[565] = v7;
  v8 = ~v7;
  v9 = (_sub_4DE9F0 & v8) - v1;
  if ( (_sub_4DE9F0 & v8) == 0 )
    v9 -= v1;
  return ((v9 + v1))();
}
// 4DE9AC: positive sp value 8 has been found
// 4DE9AC: variable 'v0' is possibly undefined
// 4DE9AC: variable 'v4' is possibly undefined
// 4DE9B0: variable 'v1' is possibly undefined
// 4DE9B4: variable 'v5' is possibly undefined
// 4DE9B8: variable 'v3' is possibly undefined
// 4DE9C0: variable 'v2' is possibly undefined
