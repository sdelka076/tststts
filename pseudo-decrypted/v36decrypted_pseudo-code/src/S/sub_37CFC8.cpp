//
// Group: sub_37CFC8
// Total functions: 1
//

//----- (000000000037CFC8) ----------------------------------------------------
__int64 _sub_37CFC8()
{
  _DWORD *v1; // x19
  __int64 v2; // x25
  int v3; // w8

  v3 = v1[407];
  v1[409] = v3;
  v1[413] = v3;
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 2 * v3;
  if ( v3 == 1 )
  {
    *(v2 + 1288) = 0;
    return ((((&off_3891D0 + &byte_4) ^ *(v2 + 1288)) + 2 * ((&off_3891D0 + &byte_4) & *(v2 + 1288))))();
  }
  else
  {
    *(v2 + 1296) = 0;
    return ((((&off_371A8C + &byte_4) ^ *(v2 + 1296)) + 2 * ((&off_371A8C + &byte_4) & *(v2 + 1296))))();
  }
}
// 37CFC8: variable 'v1' is possibly undefined
// 371A60: variable 'v2' is possibly undefined
// 4: using guessed type char byte_4;
// 371A8C: using guessed type __int64 (__fastcall *__ptr32 off_371A8C)();
// 3891D0: using guessed type __int64 (__fastcall *__ptr32 off_3891D0)();
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
