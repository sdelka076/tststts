//
// Group: sub_9358BC
// Total functions: 1
//

//----- (00000000009358BC) ----------------------------------------------------
__int64 _sub_9358BC()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9

  LODWORD(STACK[0x6F4]) = 4;
  v1 = 3;
  if ( LODWORD(STACK[0xBB4]) )
    v1 = 1;
  STACK[0xBB8] = v1;
  v2 = ~v1;
  v3 = (&_sub_935C00 & v2) - v0;
  if ( (&_sub_935C00 & v2) == 0 )
    v3 -= v0;
  return ((v3 + v0))();
}
// 935BE4: variable 'v0' is possibly undefined
