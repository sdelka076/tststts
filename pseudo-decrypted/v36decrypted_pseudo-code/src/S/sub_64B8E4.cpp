//
// Group: sub_64B8E4
// Total functions: 1
//

//----- (000000000064B8E4) ----------------------------------------------------
__int64 _sub_64B8E4()
{
  __int64 v0; // x9
  char v1; // w8
  int v2; // w9
  int v3; // w10

  v0 = SLODWORD(STACK[0x2E4]);
  v1 = lv1_debugger_filePath[v0];
  *(&STACK[0x2BC] + v0) = v1;
  for ( LODWORD(STACK[0x7FC]) = 2; ; LODWORD(STACK[0x7FC]) = 1 )
  {
    v2 = STACK[0x7FC];
    LODWORD(STACK[0x804]) = STACK[0x7FC];
    v3 = v2 == 1 ? 2 : 1;
    LODWORD(STACK[0x824]) = v2;
    LODWORD(STACK[0x820]) = v2;
    secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = ~v2 + v2;
    if ( v3 != 1 )
      break;
    LOBYTE(STACK[0x7F8]) = v1;
    STACK[0x7F0] = &STACK[0x2AC];
    STACK[0x7E8] = &STACK[0x2A8];
    STACK[0x7E0] = &STACK[0x2A4];
    STACK[0x7D8] = &STACK[0x2A0];
    STACK[0x7D0] = &STACK[0x298];
    LOBYTE(STACK[0x802]) = STACK[0x298] & 1;
  }
  STACK[0x828] = 0;
  return ((((&off_64BA68 + &byte_4) ^ STACK[0x828]) + 2 * ((&off_64BA68 + &byte_4) & STACK[0x828])))();
}
// 4: using guessed type char byte_4;
// 64BA68: using guessed type _UNKNOWN *__ptr32 off_64BA68;
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
// E22C09: using guessed type _BYTE lv1_debugger_filePath[18];
