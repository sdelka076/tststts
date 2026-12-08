//
// Group: sub_7EC2A8
// Total functions: 1
//

//----- (00000000007EC2A8) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __usercall _sub_7EC2A8(
        __int16 a1@<W8>,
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
        __int64 a14)
{
  unsigned __int8 *v14; // x9
  unsigned __int64 v15; // x12
  __int64 v16; // x16
  unsigned __int64 v17; // x17
  unsigned __int16 v18; // w8
  int v19; // w9
  unsigned __int8 *v20; // x8
  unsigned __int64 v21; // x9

  STACK[0x3318] = v15;
  STACK[0x3300] = v17;
  v18 = a1 | *v14;
  STACK[0x3100] = v16 + 13;
  STACK[0x3108] = v16 + 13;
  v19 = *(v16 + 13) | (v18 << 8);
  v20 = STACK[0x30D8];
  STACK[0x3110] = STACK[0x30D8];
  STACK[0x3118] = *v20 | ((*&v19 & 0xFFFFFFLL) << 8);
  STACK[0x3120] = &STACK[0x250];
  v21 = STACK[0x3118];
  STACK[0x3128] = STACK[0x3118];
  STACK[0x3130] = &STACK[0x250];
  STACK[0x250] = v21;
  STACK[0x3338] = &a14 + 4;
  STACK[0x3330] = (BYTE6(a14) | (HIBYTE(a14) << 8)) << 8;
  STACK[0x3328] = &a14 + 5;
  JUMPOUT(0x7EBDEC);
}
// 7EC2AC: positive sp value 8 has been found
// 7EC60C: control flows out of bounds to 7EBDEC
// 7EC2AC: variable 'v15' is possibly undefined
// 7EC2B0: variable 'v17' is possibly undefined
// 7EC2B4: variable 'v14' is possibly undefined
// 7EC2BC: variable 'v16' is possibly undefined
