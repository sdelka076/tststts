//
// Group: sub_9362F4
// Total functions: 1
//

//----- (00000000009362F4) ----------------------------------------------------
__int64 _sub_9362F4()
{
  int v0; // w8
  unsigned __int8 *v2; // x14
  __int64 v3; // x15
  int v4; // w8
  unsigned __int64 v5; // x9

  v4 = STACK[0x2EC];
  LODWORD(STACK[0x598]) = STACK[0x2EC];
  LODWORD(STACK[0xAD8]) = v4;
  LODWORD(STACK[0xAD4]) = (v4 << 16) | (v4 >> 16);
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = (v4 << 16) | (v4 >> 16);
  if ( v4 != 1 )
  {
    STACK[0x8A8] = STACK[0x418];
    STACK[0x878] = STACK[0x438];
    STACK[0x8C0] = STACK[0x468];
    STACK[0x890] = STACK[0x4C8];
    STACK[0x860] = STACK[0x4E8];
    JUMPOUT(0x935CA8);
  }
  LODWORD(STACK[0xADC]) = 1;
  v0 = STACK[0xADC];
  LODWORD(STACK[0xB04]) = STACK[0xADC];
  if ( v0 != 1 )
    JUMPOUT(0x934E84);
  v5 = *v2 | ((STACK[0x2F0] | STACK[0x2F8]) << 8);
  STACK[0x300] = &STACK[0x218];
  STACK[0x308] = &STACK[0x218];
  STACK[0x218] = v5;
  STACK[0xAE0] = *(v3 + 19) << 8;
  STACK[0xAE8] = *(v3 + 18);
  STACK[0xB08] = 0;
  return ((((&off_935F5C + &byte_4) ^ STACK[0xB08]) + 2 * ((&off_935F5C + &byte_4) & STACK[0xB08])))();
}
// 935EC8: control flows out of bounds to 935CA8
// 936498: control flows out of bounds to 934E84
// 936330: variable 'v2' is possibly undefined
// 936348: variable 'v3' is possibly undefined
// 4: using guessed type char byte_4;
// 935F5C: using guessed type _UNKNOWN *__ptr32 off_935F5C;
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
