//
// Group: sub_4BB0B4
// Total functions: 1
//

//----- (00000000004BB0B4) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4BB0B4()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x13
  __int64 v3; // x25

  *(v2 + 800) = v0;
  *(v2 + 784) = v1;
  *(v3 + 3464) = 0;
  return ((((&off_4BB0EC + &byte_4) ^ *(v3 + 3464)) + 2 * ((&off_4BB0EC + &byte_4) & *(v3 + 3464))))();
}
// 4BB0B8: positive sp value 8 has been found
// 4BB0B8: variable 'v0' is possibly undefined
// 4BB0B8: variable 'v2' is possibly undefined
// 4BB0BC: variable 'v1' is possibly undefined
// 4BB0C0: variable 'v3' is possibly undefined
// 4: using guessed type char byte_4;
// 4BB0EC: using guessed type __int64 (__fastcall *__ptr32 off_4BB0EC)();
