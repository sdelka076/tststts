//
// Group: sub_4E9600
// Total functions: 1
//

//----- (00000000004E9600) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4E9600()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11
  _QWORD *v3; // x22
  __int64 v4; // x25
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x9

  v3[321] = v0;
  v3[319] = v1;
  if ( *(v4 + 8392) )
    v5 = 1;
  else
    v5 = v2;
  v3[315] = v5;
  v6 = ~v5;
  v7 = (_sub_4E9644 & v6) - v1;
  if ( (_sub_4E9644 & v6) == 0 )
    v7 -= v1;
  return ((v7 + v1))();
}
// 4E9604: positive sp value 8 has been found
// 4E9604: variable 'v0' is possibly undefined
// 4E9604: variable 'v3' is possibly undefined
// 4E9608: variable 'v1' is possibly undefined
// 4E960C: variable 'v4' is possibly undefined
// 4E9614: variable 'v2' is possibly undefined
