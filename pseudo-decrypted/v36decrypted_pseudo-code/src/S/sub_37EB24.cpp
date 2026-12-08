//
// Group: sub_37EB24
// Total functions: 1
//

//----- (000000000037EB24) ----------------------------------------------------
__int64 _sub_37EB24()
{
  __int64 v0; // x10
  __int64 v1; // x25
  __int64 v2; // x27
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x9

  v3 = 3;
  if ( *(v1 + 3628) )
    v3 = 1;
  *(v2 + 832) = v3;
  v4 = ~v3;
  v5 = (_sub_37EB60 & v4) - v0;
  if ( (_sub_37EB60 & v4) == 0 )
    v5 -= v0;
  return ((v5 + v0))();
}
// 37EB24: variable 'v1' is possibly undefined
// 37EB34: variable 'v2' is possibly undefined
// 37EB44: variable 'v0' is possibly undefined
