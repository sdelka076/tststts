//
// Group: sub_651DCC
// Total functions: 1
//

//----- (0000000000651DCC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_651DCC()
{
  unsigned __int64 v0; // x9
  unsigned __int64 v1; // x10

  STACK[0x6B8] = v0;
  STACK[0x6A8] = v1;
  STACK[0x740] = 0;
  return ((((&off_651E04 + &byte_4) ^ STACK[0x740]) + 2 * ((&off_651E04 + &byte_4) & STACK[0x740])))();
}
// 651DD0: positive sp value 8 has been found
// 651DD0: variable 'v0' is possibly undefined
// 651DD4: variable 'v1' is possibly undefined
// 4: using guessed type char byte_4;
// 651E04: using guessed type _UNKNOWN *__ptr32 off_651E04;
