//
// Group: sub_7EC3D4
// Total functions: 1
//

//----- (00000000007EC3D4) ----------------------------------------------------
__int64 _sub_7EC3D4()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9

  LODWORD(STACK[0x3344]) = 4;
  v1 = 3;
  if ( LODWORD(STACK[0x3804]) )
    v1 = 1;
  STACK[0x3808] = v1;
  v2 = ~v1;
  v3 = (&_sub_7EC71C & v2) - v0;
  if ( (&_sub_7EC71C & v2) == 0 )
    v3 -= v0;
  return ((v3 + v0))();
}
// 7EC700: variable 'v0' is possibly undefined
