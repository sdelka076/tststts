//
// Group: sub_38909C
// Total functions: 1
//

//----- (000000000038909C) ----------------------------------------------------
__int64 _sub_38909C()
{
  __int64 v0; // x8
  __int64 v1; // x8
  __int64 v2; // x9
  int v4; // w8
  unsigned int v5; // w8
  char v6; // w9
  char v7; // w8
  int v8; // w9
  __int64 v9; // x10
  __int64 v10; // x19
  char v11; // w23
  __int64 v12; // x25
  __int64 v13; // x28
  int v14; // w8

  v14 = *(v10 + 2180);
  *(v10 + 2196) = v14;
  if ( v14 == 1 )
  {
    *(v10 + 2179) = 0;
    JUMPOUT(0x37CCB4);
  }
  v7 = *(v10 + 2194);
  *(v10 + 2195) = v7;
  if ( (v7 & 1) != 0 )
  {
    v4 = *(v10 + 1844);
    *(v10 + 1856) = v4;
    *(v10 + 1852) = v4;
    *(v10 + 1848) = 2 * v4;
    v6 = *(v10 + 2187);
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = 0x10000;
    if ( (v6 & 1) == 0 )
      JUMPOUT(0x371834);
    v8 = *(v10 + 1720);
    *(v10 + 1728) = v8;
    *(v10 + 1884) = v8 + 1;
    *(v10 + 1880) = 3;
    *(v10 + 1876) = v8 + 1;
    *(v10 + 1872) = 3;
    v9 = (v8 + 1) ^ 3u;
    v5 = (v8 - 2) ^ v9 & ((v8 - 2) ^ (v8 + 1));
    *(v10 + 1868) = v5;
    *(v10 + 1754) = (v11 * (v11 - 1)) & 1 ^ (v5 >> 31 != 0);
    *(v10 + 1748) = 2;
    *(v10 + 1760) = 4;
    v0 = 3;
    if ( *(v12 + 1340) )
      v0 = 1;
    *(v13 + 712) = v0;
    v1 = ~v0;
    v2 = (_sub_371A08 & v1) - v9;
    if ( (_sub_371A08 & v1) == 0 )
      v2 -= v9;
    return ((v2 + v9))();
  }
  else
  {
    *(v12 + 1360) = 0;
    return ((((&off_37CF2C + &byte_4) ^ *(v12 + 1360)) + 2 * ((&off_37CF2C + &byte_4) & *(v12 + 1360))))();
  }
}
// 372CC8: control flows out of bounds to 37CCB4
// 37CE94: control flows out of bounds to 371834
// 38909C: variable 'v10' is possibly undefined
// 3719CC: variable 'v12' is possibly undefined
// 3719DC: variable 'v13' is possibly undefined
// 372B74: variable 'v11' is possibly undefined
// 4: using guessed type char byte_4;
// 37CF2C: using guessed type __int64 (__fastcall *__ptr32 off_37CF2C)();
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
