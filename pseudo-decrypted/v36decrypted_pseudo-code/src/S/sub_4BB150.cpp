//
// Group: sub_4BB150
// Total functions: 1
//

//----- (00000000004BB150) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4BB150()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11
  _QWORD *v3; // x13
  __int64 v4; // x19
  __int64 v5; // x25
  int v6; // w8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9

  v3[96] = v0;
  v3[94] = v1;
  v6 = *(v5 + 3448);
  *(v4 + 2416) = v6;
  if ( v6 )
    v7 = 1;
  else
    v7 = v2;
  v3[91] = v7;
  v8 = ~v7;
  v9 = (_sub_4BB198 & v8) - v1;
  if ( (_sub_4BB198 & v8) == 0 )
    v9 -= v1;
  return ((v9 + v1))();
}
// 4BB154: positive sp value 8 has been found
// 4BB154: variable 'v0' is possibly undefined
// 4BB154: variable 'v3' is possibly undefined
// 4BB158: variable 'v1' is possibly undefined
// 4BB15C: variable 'v5' is possibly undefined
// 4BB160: variable 'v4' is possibly undefined
// 4BB168: variable 'v2' is possibly undefined
