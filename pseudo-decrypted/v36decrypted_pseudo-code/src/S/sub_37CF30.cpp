//
// Group: sub_37CF30
// Total functions: 1
//

//----- (000000000037CF30) ----------------------------------------------------
void _sub_37CF30()
{
  char v0; // w9
  __int64 v1; // x19
  int v2; // w8

  v2 = *(v1 + 1844);
  *(v1 + 1864) = v2;
  *(v1 + 1860) = v2;
  *(v1 + 1848) = -2 * (v2 & ~v2);
  v0 = *(v1 + 2187);
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
  if ( (v0 & 1) == 0 )
    JUMPOUT(0x371834);
  JUMPOUT(0x3836A4);
}
// 37CE94: control flows out of bounds to 371834
// 37CE90: control flows out of bounds to 3836A4
// 37CF30: variable 'v1' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
