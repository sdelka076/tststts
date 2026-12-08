//
// Group: sub_386648
// Total functions: 1
//

//----- (0000000000386648) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_386648()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x20
  __int64 v3; // x25

  *(v2 + 1176) = v0;
  *(v2 + 1160) = v1;
  *(v3 + 4280) = 0;
  return ((((&off_386680 + &byte_4) ^ *(v3 + 4280)) + 2 * ((&off_386680 + &byte_4) & *(v3 + 4280))))();
}
// 38664C: positive sp value 8 has been found
// 38664C: variable 'v0' is possibly undefined
// 38664C: variable 'v2' is possibly undefined
// 386650: variable 'v1' is possibly undefined
// 386654: variable 'v3' is possibly undefined
// 4: using guessed type char byte_4;
// 386680: using guessed type __int64 (__fastcall *__ptr32 off_386680)();
