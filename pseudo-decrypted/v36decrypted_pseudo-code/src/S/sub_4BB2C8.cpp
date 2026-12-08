//
// Group: sub_4BB2C8
// Total functions: 1
//

//----- (00000000004BB2C8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4BB2C8()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11
  _QWORD *v3; // x13
  __int64 v4; // x25
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9

  v3[76] = v0;
  v3[74] = v1;
  if ( *(v4 + 3416) )
    v5 = 1;
  else
    v5 = v2;
  v3[70] = v5;
  v6 = ~v5;
  v7 = (_sub_4BB30C & v6) - v1;
  if ( (_sub_4BB30C & v6) == 0 )
    v7 -= v1;
  return ((v7 + v1))();
}
// 4BB2CC: positive sp value 8 has been found
// 4BB2CC: variable 'v0' is possibly undefined
// 4BB2CC: variable 'v3' is possibly undefined
// 4BB2D0: variable 'v1' is possibly undefined
// 4BB2D4: variable 'v4' is possibly undefined
// 4BB2DC: variable 'v2' is possibly undefined
