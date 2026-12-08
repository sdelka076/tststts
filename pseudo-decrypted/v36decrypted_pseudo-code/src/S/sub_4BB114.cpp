//
// Group: sub_4BB114
// Total functions: 1
//

//----- (00000000004BB114) ----------------------------------------------------
__int64 _sub_4BB114()
{
  __int64 v0; // x10
  __int64 v1; // x11
  __int64 v2; // x13
  __int64 v3; // x19
  __int64 v4; // x25
  int v5; // w8
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x9

  v5 = *(v4 + 3452);
  *(v3 + 2420) = v5;
  if ( v5 )
    v6 = 1;
  else
    v6 = v1;
  *(v2 + 760) = v6;
  v7 = ~v6;
  v8 = (_sub_4BB150 & v7) - v0;
  if ( (_sub_4BB150 & v7) == 0 )
    v8 -= v0;
  return ((v8 + v0))();
}
// 4BB114: variable 'v4' is possibly undefined
// 4BB118: variable 'v3' is possibly undefined
// 4BB120: variable 'v1' is possibly undefined
// 4BB124: variable 'v2' is possibly undefined
// 4BB134: variable 'v0' is possibly undefined
