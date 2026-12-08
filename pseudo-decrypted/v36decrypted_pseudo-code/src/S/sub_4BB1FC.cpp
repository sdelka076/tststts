//
// Group: sub_4BB1FC
// Total functions: 1
//

//----- (00000000004BB1FC) ----------------------------------------------------
__int64 _sub_4BB1FC()
{
  __int64 v0; // x10
  __int64 v1; // x11
  __int64 v2; // x13
  __int64 v3; // x19
  __int64 v4; // x25
  bool v5; // zf
  int v6; // w8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9

  v5 = *(v4 + 3440) == 0;
  if ( *(v4 + 3440) )
    v6 = 1;
  else
    v6 = v1;
  *(v3 + 2360) = v6;
  if ( v5 )
    v7 = v1;
  else
    v7 = 1;
  *(v2 + 640) = v7;
  v8 = ~v7;
  v9 = (_sub_4BB23C & v8) - v0;
  if ( (_sub_4BB23C & v8) == 0 )
    v9 -= v0;
  return ((v9 + v0))();
}
// 4BB1FC: variable 'v4' is possibly undefined
// 4BB204: variable 'v1' is possibly undefined
// 4BB208: variable 'v3' is possibly undefined
// 4BB210: variable 'v2' is possibly undefined
// 4BB220: variable 'v0' is possibly undefined
