//
// Group: sub_8B0AB0
// Total functions: 1
//

//----- (00000000008B0AB0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_8B0AB0()
{
  int v0; // w8
  int v1; // w8

  v1 = STACK[0x65C];
  LODWORD(STACK[0x664]) = STACK[0x65C];
  LOBYTE(STACK[0x6C6]) = v1 - 1 < 3;
  LODWORD(STACK[0x6C0]) = 4;
  v0 = STACK[0x6D8];
  LODWORD(STACK[0x6E0]) = STACK[0x6D8];
  LODWORD(STACK[0x714]) = --v0;
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 2 * v0;
  if ( v0 < 3 )
    JUMPOUT(0x8B0A8C);
  JUMPOUT(0x8AEE7C);
}
// 8B06C8: positive sp value 18 has been found
// 8B06E8: control flows out of bounds to 8B0A8C
// 8B06EC: control flows out of bounds to 8AEE7C
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
