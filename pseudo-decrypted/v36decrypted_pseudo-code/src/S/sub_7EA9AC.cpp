//
// Group: sub_7EA9AC
// Total functions: 1
//

//----- (00000000007EA9AC) ----------------------------------------------------
__int64 _sub_7EA9AC()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9

  LODWORD(STACK[0x29E4]) = 4;
  v1 = 3;
  if ( LODWORD(STACK[0x2EA4]) )
    v1 = 1;
  STACK[0x2EA8] = v1;
  v2 = ~v1;
  v3 = (&_sub_7EACF0 & v2) - v0;
  if ( (&_sub_7EACF0 & v2) == 0 )
    v3 -= v0;
  return ((v3 + v0))();
}
// 7EACD4: variable 'v0' is possibly undefined
