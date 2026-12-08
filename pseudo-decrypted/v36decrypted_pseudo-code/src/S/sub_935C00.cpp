//
// Group: sub_935C00
// Total functions: 1
//

//----- (0000000000935C00) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 _sub_935C00()
{
  unsigned __int64 v0; // x9
  unsigned __int64 v1; // x10
  int v2; // w8

  STACK[0xBC0] = v0;
  STACK[0xBA8] = v1;
  v2 = STACK[0x6F4];
  LODWORD(STACK[0x708]) = STACK[0x6F4];
  if ( v2 - 1 < 3 )
  {
    STACK[0xBC8] = 0;
    return ((((&off_9358B8 + &byte_4) ^ STACK[0xBC8]) + 2 * ((&off_9358B8 + &byte_4) & STACK[0xBC8])))();
  }
  else
  {
    STACK[0x1030] = 0;
    return ((((&off_936618 + &byte_4) ^ STACK[0x1030]) + 2 * ((&off_936618 + &byte_4) & STACK[0x1030])))();
  }
}
// 93588C: positive sp value 8 has been found
// 935C04: variable 'v0' is possibly undefined
// 935C08: variable 'v1' is possibly undefined
// 4: using guessed type char byte_4;
// 9358B8: using guessed type _UNKNOWN *__ptr32 off_9358B8;
// 936618: using guessed type _UNKNOWN *__ptr32 off_936618;
