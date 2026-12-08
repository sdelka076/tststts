//
// Group: sub_43045C
// Total functions: 1
//

//----- (000000000043045C) ----------------------------------------------------
__int64 _sub_43045C()
{
  __int64 v0; // x10
  __int64 v1; // x10
  __int64 v2; // x16
  __int64 v4; // x14
  __int64 v5; // x17
  _QWORD *v6; // x8

  v6 = STACK[0x400];
  STACK[0x410] = STACK[0x400];
  *v6 = STACK[0x408];
  STACK[0x418] = v4 + 12;
  STACK[0x420] = v4 + 15;
  STACK[0x428] = v4 + 15;
  STACK[0x430] = v4 + 14;
  STACK[0x438] = v4 + 14;
  v0 = 3;
  if ( LODWORD(STACK[0x64C]) )
    v0 = 1;
  STACK[0x650] = v0;
  v1 = ~v0;
  v2 = (_sub_42FB90 & v1) - v5;
  if ( (_sub_42FB90 & v1) == 0 )
    v2 -= v5;
  return ((v2 + v5))();
}
// 43046C: variable 'v4' is possibly undefined
// 42FB74: variable 'v5' is possibly undefined
