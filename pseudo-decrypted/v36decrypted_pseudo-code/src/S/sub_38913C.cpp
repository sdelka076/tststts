//
// Group: sub_38913C
// Total functions: 1
//

//----- (000000000038913C) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void _sub_38913C()
{
  int v0; // w9
  int v1; // w9
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x19
  __int64 v5; // x28

  *(v5 + 688) = v2;
  *(v5 + 672) = v3;
  *(v4 + 1695) = 0;
  if ( *(v4 + 1695) )
    v0 = 2;
  else
    v0 = 1;
  *(v4 + 1740) = 1;
  *(v4 + 1736) = v0;
  v1 = v0 ^ 1;
  *(v4 + 1732) = v1;
  *(v4 + 2048) = 1;
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 2;
  if ( v1 )
    JUMPOUT(0x37CD50);
  JUMPOUT(0x3717B4);
}
// 372CCC: positive sp value 8 has been found
// 372D00: control flows out of bounds to 37CD50
// 372CFC: control flows out of bounds to 3717B4
// 389140: variable 'v2' is possibly undefined
// 389140: variable 'v5' is possibly undefined
// 389144: variable 'v3' is possibly undefined
// 389148: variable 'v4' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
