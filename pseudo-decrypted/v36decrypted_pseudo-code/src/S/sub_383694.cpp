//
// Group: sub_383694
// Total functions: 1
//

//----- (0000000000383694) ----------------------------------------------------
__int64 _sub_383694()
{
  __int64 v0; // x8
  __int64 v1; // x8
  __int64 v2; // x9
  int v4; // w8
  __int64 v5; // x10
  __int64 v6; // x19
  int v7; // w23
  __int64 v8; // x25
  __int64 v9; // x28
  char v10; // w8

  v10 = *(v6 + 1578);
  *(v6 + 1579) = v10;
  if ( (v10 & 1) == 0 )
    JUMPOUT(0x3717C0);
  v4 = *(v6 + 1420);
  *(v6 + 1508) = v4;
  *(v6 + 1554) = (((v7 * (v7 - 1)) & 1) == 0) == v4 - 1 < 3;
  *(v6 + 1548) = 4;
  *(v6 + 1996) = v7;
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 2 * v7;
  v0 = 3;
  if ( *(v8 + 1252) )
    v0 = 1;
  *(v9 + 576) = v0;
  v1 = ~v0;
  v2 = (_sub_371430 & v1) - v5;
  if ( (_sub_371430 & v1) == 0 )
    v2 -= v5;
  return ((v2 + v5))();
}
// 3836A0: control flows out of bounds to 3717C0
// 383694: variable 'v6' is possibly undefined
// 3713F4: variable 'v8' is possibly undefined
// 371404: variable 'v9' is possibly undefined
// 371414: variable 'v5' is possibly undefined
// 37CD14: variable 'v7' is possibly undefined
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
