//
// Group: sub_42FFFC
// Total functions: 1
//

//----- (000000000042FFFC) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_42FFFC()
{
  unsigned __int64 v0; // x9
  unsigned __int64 v1; // x10
  int v2; // w8

  STACK[0xB50] = v0;
  STACK[0xB38] = v1;
  v2 = STACK[0x684];
  LODWORD(STACK[0x698]) = STACK[0x684];
  if ( v2 - 1 < 3 )
  {
    STACK[0xB58] = 0;
    return ((((&off_42FCB4 + &byte_4) ^ STACK[0xB58]) + 2 * ((&off_42FCB4 + &byte_4) & STACK[0xB58])))();
  }
  else
  {
    STACK[0xFC0] = 0;
    return ((((&off_430A14 + &byte_4) ^ STACK[0xFC0]) + 2 * ((&off_430A14 + &byte_4) & STACK[0xFC0])))();
  }
}
// 42FC88: positive sp value 8 has been found
// 430000: variable 'v0' is possibly undefined
// 430004: variable 'v1' is possibly undefined
// 4: using guessed type char byte_4;
// 42FCB4: using guessed type _UNKNOWN *__ptr32 off_42FCB4;
// 430A14: using guessed type _UNKNOWN *__ptr32 off_430A14;
