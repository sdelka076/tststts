//
// Group: sub_430A18
// Total functions: 1
//

//----- (0000000000430A18) ----------------------------------------------------
__int64 _sub_430A18()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9

  v1 = 3;
  if ( LODWORD(STACK[0xC3C]) )
    v1 = 1;
  STACK[0xC40] = v1;
  v2 = ~v1;
  v3 = (_sub_430A54 & v2) - v0;
  if ( (_sub_430A54 & v2) == 0 )
    v3 -= v0;
  return ((v3 + v0))();
}
// 430A38: variable 'v0' is possibly undefined
