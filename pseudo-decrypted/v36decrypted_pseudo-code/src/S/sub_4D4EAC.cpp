//
// Group: sub_4D4EAC
// Total functions: 1
//

//----- (00000000004D4EAC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_4D4EAC(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x10
  __int64 v4; // x25

  *(a2 + 2408) = v2;
  *(a2 + 2392) = v3;
  *(v4 + 6184) = 0;
  return ((((&off_4D4EE4 + &byte_4) ^ *(v4 + 6184)) + 2 * ((&off_4D4EE4 + &byte_4) & *(v4 + 6184))))();
}
// 4D4EB0: positive sp value 8 has been found
// 4D4EB0: variable 'v2' is possibly undefined
// 4D4EB4: variable 'v3' is possibly undefined
// 4D4EB8: variable 'v4' is possibly undefined
// 4: using guessed type char byte_4;
// 4D4EE4: using guessed type __int64 (__fastcall *__ptr32 off_4D4EE4)();
