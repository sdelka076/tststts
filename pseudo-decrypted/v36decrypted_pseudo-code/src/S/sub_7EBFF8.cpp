//
// Group: sub_7EBFF8
// Total functions: 1
//

//----- (00000000007EBFF8) ----------------------------------------------------
__int64 __fastcall _sub_7EBFF8(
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
  int v20; // w10
  int v21; // w12
  unsigned __int8 *v22; // x16

  STACK[0x3490] = &STACK[0x210];
  STACK[0x210] = a18 | (((v20 | v21) & 0xFFFFFF) << 8);
  STACK[0x2F40] = (v22[2] | (v22[3] << 8)) << 8;
  STACK[0x2F48] = v22[1];
  LODWORD(STACK[0x2F3C]) = 1;
  return _sub_7ECE10(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20);
}
// 7EBFF8: variable 'v20' is possibly undefined
// 7EBFF8: variable 'v21' is possibly undefined
// 7EC018: variable 'v22' is possibly undefined
