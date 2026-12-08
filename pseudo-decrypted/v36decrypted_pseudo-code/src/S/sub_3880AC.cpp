//
// Group: sub_3880AC
// Total functions: 1
//

//----- (00000000003880AC) ----------------------------------------------------
__int64 _sub_3880AC()
{
  __int64 v0; // x10
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v6; // x19
  __int64 v7; // x25
  __int64 v8; // x27
  _QWORD *v9; // x28
  __int64 v10; // x9

  v10 = *(v6 + 1224);
  v9[17] = v10;
  v9[16] = 32;
  v0 = v9[16];
  v1 = ~v10 & 0x20 | (v0 | ~v9[17]) & (v9[17] - v0);
  v9[15] = v1;
  if ( v1 < 0 )
  {
    *(v7 + 1400) = 0;
    return ((((&off_389284 + &byte_4) ^ *(v7 + 1400)) + 2 * ((&off_389284 + &byte_4) & *(v7 + 1400))))();
  }
  else
  {
    v2 = 3;
    if ( *(v7 + 3556) )
      v2 = 1;
    *(v8 + 368) = v2;
    v3 = ~v2;
    v4 = (_sub_37D0EC & v3) - v0;
    if ( (_sub_37D0EC & v3) == 0 )
      v4 -= v0;
    return ((v4 + v0))();
  }
}
// 3880AC: variable 'v6' is possibly undefined
// 3880B0: variable 'v9' is possibly undefined
// 37D0B0: variable 'v7' is possibly undefined
// 37D0C0: variable 'v8' is possibly undefined
// 4: using guessed type char byte_4;
// 389284: using guessed type __int64 (__fastcall *__ptr32 off_389284)();
