//
// Group: sub_8B0A2C
// Total functions: 1
//

//----- (00000000008B0A2C) ----------------------------------------------------
__int64 _sub_8B0A2C()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9

  v1 = 3;
  if ( LOBYTE(STACK[0x52B]) )
    v1 = 1;
  STACK[0x3E8] = v1;
  v2 = ~v1;
  v3 = (_sub_8B0A68 & v2) - v0;
  if ( (_sub_8B0A68 & v2) == 0 )
    v3 -= v0;
  return ((v3 + v0))();
}
// 8B0A4C: variable 'v0' is possibly undefined
