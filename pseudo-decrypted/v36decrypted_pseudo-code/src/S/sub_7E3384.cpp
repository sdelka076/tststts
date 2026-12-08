//
// Group: sub_7E3384
// Total functions: 1
//

//----- (00000000007E3384) ----------------------------------------------------
__int64 __fastcall _sub_7E3384(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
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
        __int64 *a35,
        __int64 *a36,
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
        __int64 a56)
{
  __int64 v56; // x10
  __int64 v57; // x8
  __int64 v58; // x8
  __int64 v59; // x9

  HIDWORD(a32) = 1;
LABEL_2:
  LODWORD(a38) = HIDWORD(a32);
  BYTE2(a53) = (((a5 * (a5 - 1)) & 1) == 0) == HIDWORD(a32) + 1 < 3;
  for ( HIDWORD(a52) = 2; ; HIDWORD(a52) = 1 )
  {
    HIDWORD(a53) = HIDWORD(a52);
    if ( HIDWORD(a52) == 1 )
    {
      a33 = a5 + 32;
      a34 = a5;
      a35 = &a14;
      a36 = &a14;
      BYTE6(a37) = a4 < 0x20;
      HIDWORD(a32) = 2;
      goto LABEL_2;
    }
    BYTE3(a53) = BYTE2(a53);
    if ( (a53 & 0x10000) == 0 )
      break;
  }
  v57 = 3;
  if ( HIDWORD(a55) )
    v57 = 1;
  a56 = v57;
  v58 = ~v57;
  v59 = (&loc_7E9BA4 & v58) - v56;
  if ( (&loc_7E9BA4 & v58) == 0 )
    v59 -= v56;
  return ((v59 + v56))(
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
           a30,
           a31,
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
           a43,
           a44,
           a45,
           a46,
           a47,
           a48);
}
// 7E9B88: variable 'v56' is possibly undefined
