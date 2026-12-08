//
// Group: sub_42FCB8
// Total functions: 1
//

//----- (000000000042FCB8) ----------------------------------------------------
__int64 _sub_42FCB8()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9

  LODWORD(STACK[0x684]) = 4;
  v1 = 3;
  if ( LODWORD(STACK[0xB44]) )
    v1 = 1;
  STACK[0xB48] = v1;
  v2 = ~v1;
  v3 = (&_sub_42FFFC & v2) - v0;
  if ( (&_sub_42FFFC & v2) == 0 )
    v3 -= v0;
  return ((v3 + v0))();
}
// 42FFE0: variable 'v0' is possibly undefined
