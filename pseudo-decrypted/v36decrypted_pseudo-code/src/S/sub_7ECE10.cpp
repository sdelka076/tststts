//
// Group: sub_7ECE10
// Total functions: 1
//

//----- (00000000007ECE10) ----------------------------------------------------
__int64 __fastcall _sub_7ECE10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        int a20)
{
  int v20; // w8
  unsigned __int8 *v22; // x16
  int v23; // w8
  unsigned __int64 v24; // x9

  v23 = STACK[0x2F3C];
  LODWORD(STACK[0x31E8]) = STACK[0x2F3C];
  LODWORD(STACK[0x3728]) = v23;
  LODWORD(STACK[0x3724]) = (v23 << 16) | (v23 >> 16);
  secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911 = (v23 << 16) | (v23 >> 16);
  if ( v23 != 1 )
  {
    STACK[0x34F8] = STACK[0x3068];
    STACK[0x34C8] = STACK[0x3088];
    STACK[0x3510] = STACK[0x30B8];
    STACK[0x34E0] = STACK[0x3118];
    STACK[0x34B0] = STACK[0x3138];
    JUMPOUT(0x7EC7C4);
  }
  LODWORD(STACK[0x372C]) = 1;
  v20 = STACK[0x372C];
  LODWORD(STACK[0x3754]) = STACK[0x372C];
  if ( v20 != 1 )
    JUMPOUT(0x7EB998);
  v24 = *v22 | ((STACK[0x2F40] | STACK[0x2F48]) << 8);
  STACK[0x2F50] = &STACK[0x238];
  STACK[0x2F58] = &STACK[0x238];
  STACK[0x238] = v24;
  STACK[0x3730] = HIBYTE(a20) << 8;
  STACK[0x3738] = BYTE2(a20);
  STACK[0x3758] = 0;
  return ((((&off_7ECA78 + &byte_4) ^ STACK[0x3758]) + 2 * ((&off_7ECA78 + &byte_4) & STACK[0x3758])))();
}
// 7EC9E4: control flows out of bounds to 7EC7C4
// 7ECFB8: control flows out of bounds to 7EB998
// 7ECE4C: variable 'v22' is possibly undefined
// 4: using guessed type char byte_4;
// 7ECA78: using guessed type _UNKNOWN *__ptr32 off_7ECA78;
// DA7B30: using guessed type int secret_data44838203_a45f_46c9_9ec2_b0f70bb8a77f_17911;
