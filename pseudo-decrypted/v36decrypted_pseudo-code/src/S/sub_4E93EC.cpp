//
// Group: sub_4E93EC
// Total functions: 1
//

//----- (00000000004E93EC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_4E93EC()
{
  __int64 v0; // x9
  __int64 v1; // x10
  __int64 v2; // x22
  __int64 v3; // x25

  *(v2 + 2760) = v0;
  *(v2 + 2744) = v1;
  *(v3 + 8440) = 0;
  return ((((&off_4E9424 + &byte_4) ^ *(v3 + 8440)) + 2 * ((&off_4E9424 + &byte_4) & *(v3 + 8440))))();
}
// 4E93F0: positive sp value 8 has been found
// 4E93F0: variable 'v0' is possibly undefined
// 4E93F0: variable 'v2' is possibly undefined
// 4E93F4: variable 'v1' is possibly undefined
// 4E93F8: variable 'v3' is possibly undefined
// 4: using guessed type char byte_4;
// 4E9424: using guessed type __int64 (__fastcall *__ptr32 off_4E9424)();
