//
// Group: sub_4C4B34
// Total functions: 1
//

//----- (00000000004C4B34) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4C4B34(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x9
  __int64 v9; // x10
  __int64 v10; // x25

  *(a8 + 1008) = v8;
  *(a8 + 992) = v9;
  *(v10 + 4560) = 0;
  return ((((&off_4C4B6C + &byte_4) ^ *(v10 + 4560)) + 2 * ((&off_4C4B6C + &byte_4) & *(v10 + 4560))))();
}
// 4C4B38: positive sp value 8 has been found
// 4C4B38: variable 'v8' is possibly undefined
// 4C4B3C: variable 'v9' is possibly undefined
// 4C4B40: variable 'v10' is possibly undefined
// 4: using guessed type char byte_4;
// 4C4B6C: using guessed type __int64 (__fastcall *__ptr32 off_4C4B6C)();
