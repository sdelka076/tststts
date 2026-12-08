//
// Group: sub_7EACF0
// Total functions: 1
//

//----- (00000000007EACF0) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
__int64 __fastcall _sub_7EACF0(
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
        int a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58)
{
  unsigned __int64 v58; // x9
  unsigned __int64 v59; // x10
  int v60; // w8

  STACK[0x2EB0] = v58;
  STACK[0x2E98] = v59;
  v60 = STACK[0x29E4];
  LODWORD(STACK[0x29F8]) = STACK[0x29E4];
  if ( v60 - 1 >= 3 )
    return _sub_7EB70C(
             a1,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             *(a5 + 48),
             0,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39,
             a40,
             a41,
             a42,
             &a31,
             &a30,
             a45,
             a46,
             a47,
             a48,
             a49,
             a50,
             a51,
             a52,
             a53,
             a54,
             a55,
             a56,
             a57,
             a58);
  STACK[0x2EB8] = 0;
  return ((((&off_7EA9A8 + &byte_4) ^ STACK[0x2EB8]) + 2 * ((&off_7EA9A8 + &byte_4) & STACK[0x2EB8])))();
}
// 7EA97C: positive sp value 8 has been found
// 7EACF4: variable 'v58' is possibly undefined
// 7EACF8: variable 'v59' is possibly undefined
// 4: using guessed type char byte_4;
// 7EA9A8: using guessed type _UNKNOWN *__ptr32 off_7EA9A8;
