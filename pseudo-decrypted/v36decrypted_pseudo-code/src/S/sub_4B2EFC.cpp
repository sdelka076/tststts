//
// Group: sub_4B2EFC
// Total functions: 1
//

//----- (00000000004B2EFC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4B2EFC(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v8; // x11
  __int64 v9; // x12
  char v10; // w16
  __int64 v11; // x19
  __int64 v12; // x25
  __int64 v13; // x26
  __int128 v14; // q1
  _OWORD *v15; // x8

  v14 = *(v9 + a7 + 80);
  v15 = (*(v11 + 2520) + v9);
  *v15 = *(v9 + a7 + 64);
  v15[1] = v14;
  if ( v9 + 32 == v8 )
  {
    if ( ((v10 * (v10 - 1)) & 1) != (*(v13 + 176) == v8) )
      JUMPOUT(0x4E90D0);
    *(v13 + 1928) = v8;
    return _sub_4FF18C();
  }
  else
  {
    *(v12 + 1208) = 0;
    return ((((&off_4B2EF8 + &byte_4) ^ *(v12 + 1208)) + 2 * ((&off_4B2EF8 + &byte_4) & *(v12 + 1208))))();
  }
}
// 4B2ECC: positive sp value 10 has been found
// 4ABD20: control flows out of bounds to 4E90D0
// 4B2EFC: variable 'v9' is possibly undefined
// 4B2F08: variable 'v11' is possibly undefined
// 4B2F20: variable 'v8' is possibly undefined
// 4B2ECC: variable 'v12' is possibly undefined
// 4ABD0C: variable 'v10' is possibly undefined
// 4ABD04: variable 'v13' is possibly undefined
// 4: using guessed type char byte_4;
// 4B2EF8: using guessed type __int64 (__fastcall *__ptr32 off_4B2EF8)();
// 4FF18C: using guessed type __int64 __fastcall _sub_4FF18C();
