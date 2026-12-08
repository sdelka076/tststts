//
// Group: sub_1A99E8
// Total functions: 1
//

//----- (00000000001A99E8) ----------------------------------------------------
__int64 _sub_1A99E8()
{
  __int64 v0; // x10
  __int64 v1; // x11
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x9

  if ( LODWORD(STACK[0x8E4]) )
    v2 = 1;
  else
    v2 = 3;
  *(v1 + 1952) = v2;
  v3 = ~v2;
  v4 = (_sub_1A9A28 & v3) - v0;
  if ( (_sub_1A9A28 & v3) == 0 )
    v4 -= v0;
  return ((v4 + v0))();
}
// 1A99FC: variable 'v1' is possibly undefined
// 1A9A0C: variable 'v0' is possibly undefined
