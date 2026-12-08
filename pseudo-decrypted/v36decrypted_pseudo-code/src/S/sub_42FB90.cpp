//
// Group: sub_42FB90
// Total functions: 1
//

//----- (000000000042FB90) ----------------------------------------------------
// positive sp value has been detected, the output may be wrong!
void __usercall _sub_42FB90(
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
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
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
        unsigned __int64 a58)
{
  unsigned __int8 *v58; // x9
  __int64 v59; // x14
  __int64 v60; // x15
  unsigned __int64 v61; // x16
  unsigned __int64 v62; // x17
  unsigned __int16 v63; // w8
  int v64; // w9
  unsigned __int8 *v65; // x8
  unsigned __int64 v66; // x9

  STACK[0x658] = v61;
  STACK[0x640] = v62;
  v63 = a1 | *v58;
  STACK[0x440] = v59 + 13;
  STACK[0x448] = v59 + 13;
  v64 = *(v59 + 13) | (v63 << 8);
  v65 = STACK[0x418];
  STACK[0x450] = STACK[0x418];
  STACK[0x458] = *v65 | ((*&v64 & 0xFFFFFFLL) << 8);
  STACK[0x460] = &a58;
  v66 = STACK[0x458];
  STACK[0x468] = STACK[0x458];
  STACK[0x470] = &a58;
  a58 = v66;
  STACK[0x678] = v60 + 28;
  STACK[0x670] = (*(v60 + 30) | (*(v60 + 31) << 8)) << 8;
  STACK[0x668] = v60 + 29;
  JUMPOUT(0x42F6D4);
}
// 42FB94: positive sp value 8 has been found
// 42FEEC: control flows out of bounds to 42F6D4
// 42FB94: variable 'v61' is possibly undefined
// 42FB98: variable 'v62' is possibly undefined
// 42FB9C: variable 'v58' is possibly undefined
// 42FBA4: variable 'v59' is possibly undefined
// 42FEC8: variable 'v60' is possibly undefined
