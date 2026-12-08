//
// Group: sub_4E9488
// Total functions: 1
//

//----- (00000000004E9488) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4E9488()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x11
  __int64 v3; // x19
  _QWORD *v4; // x22
  __int64 v5; // x25
  int v6; // w8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9

  v4[341] = v0;
  v4[339] = v1;
  v6 = *(v5 + 8424);
  *(v3 + 2408) = v6;
  if ( v6 )
    v7 = 1;
  else
    v7 = v2;
  v4[336] = v7;
  v8 = ~v7;
  v9 = (_sub_4E94D0 & v8) - v1;
  if ( (_sub_4E94D0 & v8) == 0 )
    v9 -= v1;
  return ((v9 + v1))();
}
// 4E948C: positive sp value 8 has been found
// 4E948C: variable 'v0' is possibly undefined
// 4E948C: variable 'v4' is possibly undefined
// 4E9490: variable 'v1' is possibly undefined
// 4E9494: variable 'v5' is possibly undefined
// 4E9498: variable 'v3' is possibly undefined
// 4E94A0: variable 'v2' is possibly undefined
