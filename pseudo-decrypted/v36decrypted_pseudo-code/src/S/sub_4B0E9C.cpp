//
// Group: sub_4B0E9C
// Total functions: 1
//

//----- (00000000004B0E9C) ----------------------------------------------------
__int64 _sub_4B0E9C()
{
  __int128 *v0; // x14
  __int64 v1; // x15
  __int64 v2; // x25
  int v3; // w8
  int v4; // w8
  __int128 v5; // q0
  __int128 v6; // q1
  __int128 v7; // q2
  __int128 v8; // q0
  __int128 v9; // q1
  __int128 v10; // q2
  __int64 v11; // x17
  _OWORD v13[8]; // [xsp-80h] [xbp-80h] BYREF

  *(v1 + 5860) = 2;
  v3 = *(v1 + 5860);
  *(v1 + 6344) = v3;
  if ( v3 == 1 )
    v4 = 2;
  else
    v4 = 1;
  if ( v4 == 1 )
  {
    *(v1 + 6336) = v13;
    *(v1 + 5864) = v13;
    *(v1 + 5872) = v13;
    *(v1 + 5880) = v13;
    v5 = *v0;
    v6 = v0[1];
    v7 = v0[2];
    v13[3] = v0[3];
    v13[2] = v7;
    v13[1] = v6;
    v13[0] = v5;
    v8 = v0[4];
    v9 = v0[5];
    v10 = v0[6];
    v13[7] = v0[7];
    v13[6] = v10;
    v13[5] = v9;
    v13[4] = v8;
    v11 = *(v1 + 6336);
    *(v1 + 5888) = v11;
    *(v1 + 5896) = v11;
    JUMPOUT(0x4B1838);
  }
  *(v2 + 1224) = 0;
  return ((((&off_4B8148 + &byte_4) ^ *(v2 + 1224)) + 2 * ((&off_4B8148 + &byte_4) & *(v2 + 1224))))();
}
// 4B1834: control flows out of bounds to 4B1838
// 4B0EA0: variable 'v1' is possibly undefined
// 4B811C: variable 'v2' is possibly undefined
// 4B17DC: variable 'v0' is possibly undefined
// 4: using guessed type char byte_4;
// 4B8148: using guessed type __int64 (__fastcall *__ptr32 off_4B8148)();
