//
// Group: sub_37CC3C
// Total functions: 1
//

//----- (000000000037CC3C) ----------------------------------------------------
void _sub_37CC3C()
{
  __int64 v0; // x19
  int v1; // w8
  int v2; // w8

  v1 = *(v0 + 1560);
  *(v0 + 1568) = v1;
  *(v0 + 1578) = v1 - 1 < 3;
  *(v0 + 1572) = 2;
  *(v0 + 1624) = v1;
  v2 = (v1 << 16) | (v1 >> 16);
  *(v0 + 1620) = v2;
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = v2;
  JUMPOUT(0x371580);
}
// 37CC74: control flows out of bounds to 371580
// 37CC3C: variable 'v0' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
