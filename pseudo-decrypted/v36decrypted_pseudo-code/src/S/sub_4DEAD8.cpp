//
// Group: sub_4DEAD8
// Total functions: 1
//

//----- (00000000004DEAD8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4DEAD8()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11
  _QWORD *v3; // x23
  __int64 v4; // x25
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9

  v3[553] = v0;
  v3[551] = v1;
  if ( *(v4 + 7232) )
    v5 = 1;
  else
    v5 = v2;
  v3[547] = v5;
  v6 = ~v5;
  v7 = (_sub_4DEB1C & v6) - v1;
  if ( (_sub_4DEB1C & v6) == 0 )
    v7 -= v1;
  return ((v7 + v1))();
}
// 4DEADC: positive sp value 8 has been found
// 4DEADC: variable 'v0' is possibly undefined
// 4DEADC: variable 'v3' is possibly undefined
// 4DEAE0: variable 'v1' is possibly undefined
// 4DEAE4: variable 'v4' is possibly undefined
// 4DEAEC: variable 'v2' is possibly undefined
