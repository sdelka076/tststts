//
// Group: sub_7ECB7C
// Total functions: 1
//

//----- (00000000007ECB7C) ----------------------------------------------------
__int64 _sub_7ECB7C()
{
  __int64 v0; // x10
  __int64 v1; // x10
  __int64 v2; // x12
  __int64 v4; // x16
  __int64 v5; // x17
  _QWORD *v6; // x8

  v6 = STACK[0x30C0];
  STACK[0x30D0] = STACK[0x30C0];
  *v6 = STACK[0x30C8];
  STACK[0x30D8] = v4 + 12;
  STACK[0x30E0] = v4 + 15;
  STACK[0x30E8] = v4 + 15;
  STACK[0x30F0] = v4 + 14;
  STACK[0x30F8] = v4 + 14;
  v0 = 3;
  if ( LODWORD(STACK[0x330C]) )
    v0 = 1;
  STACK[0x3310] = v0;
  v1 = ~v0;
  v2 = (_sub_7EC2A8 & v1) - v5;
  if ( (_sub_7EC2A8 & v1) == 0 )
    v2 -= v5;
  return ((v2 + v5))();
}
// 7ECB8C: variable 'v4' is possibly undefined
// 7EC28C: variable 'v5' is possibly undefined
