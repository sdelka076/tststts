//
// Group: sub_37CCF8
// Total functions: 1
//

//----- (000000000037CCF8) ----------------------------------------------------
void _sub_37CCF8()
{
  int v0; // w8
  __int64 v1; // x19

  *(v1 + 1768) = 1;
  v0 = *(v1 + 1768);
  *(v1 + 1776) = v0;
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  if ( v0 + 1 < 3 )
    JUMPOUT(0x37CE2C);
  JUMPOUT(0x37D044);
}
// 372A0C: control flows out of bounds to 37CE2C
// 372A10: control flows out of bounds to 37D044
// 37CCFC: variable 'v1' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
