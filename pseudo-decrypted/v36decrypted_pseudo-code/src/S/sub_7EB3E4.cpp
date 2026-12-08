//
// Group: sub_7EB3E4
// Total functions: 1
//

//----- (00000000007EB3E4) ----------------------------------------------------
__int64 _sub_7EB3E4()
{
  int v0; // w8
  unsigned __int8 *v2; // x16
  __int64 v3; // x17
  int v4; // w8
  unsigned __int64 v5; // x9

  v4 = STACK[0x25DC];
  LODWORD(STACK[0x2888]) = STACK[0x25DC];
  LODWORD(STACK[0x2DC8]) = v4;
  LODWORD(STACK[0x2DC4]) = (v4 << 16) | (v4 >> 16);
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = (v4 << 16) | (v4 >> 16);
  if ( v4 != 1 )
  {
    STACK[0x2B98] = STACK[0x2708];
    STACK[0x2B68] = STACK[0x2728];
    STACK[0x2BB0] = STACK[0x2758];
    STACK[0x2B80] = STACK[0x27B8];
    STACK[0x2B50] = STACK[0x27D8];
    JUMPOUT(0x7EAD98);
  }
  LODWORD(STACK[0x2DCC]) = 1;
  v0 = STACK[0x2DCC];
  LODWORD(STACK[0x2DF4]) = STACK[0x2DCC];
  if ( v0 != 1 )
    JUMPOUT(0x7E9F74);
  v5 = *v2 | ((STACK[0x25E0] | STACK[0x25E8]) << 8);
  STACK[0x25F0] = &STACK[0x238];
  STACK[0x25F8] = &STACK[0x238];
  STACK[0x238] = v5;
  STACK[0x2DD0] = *(v3 + 19) << 8;
  STACK[0x2DD8] = *(v3 + 18);
  STACK[0x2DF8] = 0;
  return ((((&off_7EB04C + &byte_4) ^ STACK[0x2DF8]) + 2 * ((&off_7EB04C + &byte_4) & STACK[0x2DF8])))();
}
// 7EAFB8: control flows out of bounds to 7EAD98
// 7EB588: control flows out of bounds to 7E9F74
// 7EB420: variable 'v2' is possibly undefined
// 7EB438: variable 'v3' is possibly undefined
// 4: using guessed type char byte_4;
// 7EB04C: using guessed type _UNKNOWN *__ptr32 off_7EB04C;
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
