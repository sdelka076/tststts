//
// Group: sub_7EC8F0
// Total functions: 1
//

//----- (00000000007EC8F0) ----------------------------------------------------
__int64 __fastcall _sub_7EC8F0(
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
        __int64 a61,
        __int64 a62,
        __int64 a63)
{
  unsigned __int64 a65; // [xsp+1C0h] [xbp+1C0h]
  __int64 v65; // x9
  __int64 v66; // x9
  __int64 v67; // x10
  __int64 v69; // x12
  unsigned __int64 v70; // x8

  v70 = *STACK[0x2FE8];
  STACK[0x33B8] = a65;
  STACK[0x33B0] = v70;
  v65 = 3;
  if ( LODWORD(STACK[0x33CC]) )
    v65 = 1;
  STACK[0x33D0] = v65;
  v66 = ~v65;
  v67 = (_sub_7EC438 & v66) - v69;
  if ( (_sub_7EC438 & v66) == 0 )
    v67 -= v69;
  return ((v67 + v69))(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17);
}
// 7EC41C: variable 'v69' is possibly undefined
// 7EC8F0: too many input arguments, some ignored
