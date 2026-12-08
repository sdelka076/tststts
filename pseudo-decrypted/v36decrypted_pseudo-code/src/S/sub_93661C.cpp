//
// Group: sub_93661C
// Total functions: 1
//

//----- (000000000093661C) ----------------------------------------------------
__int64 _sub_93661C()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9

  v1 = 3;
  if ( LODWORD(STACK[0xCAC]) )
    v1 = 1;
  STACK[0xCB0] = v1;
  v2 = ~v1;
  v3 = (_sub_936658 & v2) - v0;
  if ( (_sub_936658 & v2) == 0 )
    v3 -= v0;
  return ((v3 + v0))();
}
// 93663C: variable 'v0' is possibly undefined
