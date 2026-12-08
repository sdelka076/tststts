//
// Group: sub_48373C
// Total functions: 1
//

//----- (000000000048373C) ----------------------------------------------------
__int64 _sub_48373C()
{
  int v0; // w8
  int v1; // w8
  int v2; // w8
  unsigned __int64 v3; // x8

  if ( STACK[0x520] + 4 > STACK[0x528] )
  {
    for ( LODWORD(STACK[0x598]) = 2; ; LODWORD(STACK[0x598]) = 1 )
    {
      v0 = STACK[0x598];
      LODWORD(STACK[0x59C]) = STACK[0x598];
      if ( v0 == 1 )
        v1 = 2;
      else
        v1 = 1;
      if ( v1 != 1 )
        JUMPOUT(0x483400);
      v2 = *(STACK[0x530] + STACK[0x520]);
      LOBYTE(STACK[0x504]) = v2;
      *STACK[0x558] += v2;
      *STACK[0x548] -= LOBYTE(STACK[0x504]);
      v3 = STACK[0x520] + 1;
      STACK[0x520] = v3;
      *STACK[0x538] += *STACK[0x558] + *STACK[0x548] - v3;
    }
  }
  STACK[0x588] = 0;
  return ((((&off_483828 + &byte_4) ^ STACK[0x588]) + 2 * ((&off_483828 + &byte_4) & STACK[0x588])))();
}
// 4837F8: control flows out of bounds to 483400
// 4: using guessed type char byte_4;
// 483828: using guessed type _UNKNOWN *__ptr32 off_483828;
