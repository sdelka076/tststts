//
// Group: sub_371894
// Total functions: 1
//

//----- (0000000000371894) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_371894()
{
  int v0; // w9
  __int64 v1; // x10
  __int64 v2; // x11
  __int64 v3; // x19
  __int64 v4; // x25
  __int64 v5; // x28
  int v6; // w9
  int v7; // w9

  *(v5 + 312) = v1;
  *(v5 + 296) = v2;
  *(v3 + 1695) = 1;
  *(v3 + 2044) = v0;
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 2 * v0;
  if ( *(v3 + 1695) )
    v6 = 2;
  else
    v6 = 1;
  *(v3 + 1740) = 1;
  *(v3 + 1736) = v6;
  v7 = v6 ^ 1;
  *(v3 + 1732) = v7;
  *(v3 + 2048) = 1;
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 2;
  if ( !v7 )
    JUMPOUT(0x3717B4);
  *(v4 + 1312) = 0;
  return (((_sub_37CD74 ^ *(v4 + 1312)) + 2 * (_sub_37CD74 & *(v4 + 1312))))();
}
// 371898: positive sp value 8 has been found
// 372CFC: control flows out of bounds to 3717B4
// 371898: variable 'v1' is possibly undefined
// 371898: variable 'v5' is possibly undefined
// 37189C: variable 'v2' is possibly undefined
// 3718A4: variable 'v3' is possibly undefined
// 3718A8: variable 'v0' is possibly undefined
// 37CD50: variable 'v4' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
