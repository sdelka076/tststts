//
// Group: sub_935DD4
// Total functions: 1
//

//----- (0000000000935DD4) ----------------------------------------------------
__int64 __fastcall _sub_935DD4(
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
        __int64 a58,
        __int64 a59,
        __int64 a60,
        unsigned __int64 a61)
{
  __int64 v61; // x9
  __int64 v62; // x9
  __int64 v63; // x10
  __int64 v65; // x14
  unsigned __int64 v66; // x8

  v66 = *STACK[0x398];
  STACK[0x768] = a61;
  STACK[0x760] = v66;
  v61 = 3;
  if ( LODWORD(STACK[0x77C]) )
    v61 = 1;
  STACK[0x780] = v61;
  v62 = ~v61;
  v63 = (_sub_935920 & v62) - v65;
  if ( (_sub_935920 & v62) == 0 )
    v63 -= v65;
  return ((v63 + v65))(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
}
// 935904: variable 'v65' is possibly undefined
