//
// Group: sub_9354E4
// Total functions: 1
//

//----- (00000000009354E4) ----------------------------------------------------
__int64 __fastcall _sub_9354E4(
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
  unsigned __int64 a71; // [xsp+1F0h] [xbp+1F0h] BYREF
  int v71; // w10
  unsigned __int8 *v72; // x14
  unsigned __int8 *v73; // x15
  int v74; // w16
  unsigned __int64 v75; // x9

  v75 = *v73 | (((v71 | v74) & 0xFFFFFF) << 8);
  STACK[0x840] = &a71;
  a71 = v75;
  STACK[0x2F0] = (v72[2] | (v72[3] << 8)) << 8;
  STACK[0x2F8] = v72[1];
  LODWORD(STACK[0x2EC]) = 1;
  return _sub_9362F4();
}
// 9354EC: variable 'v73' is possibly undefined
// 9354E4: variable 'v71' is possibly undefined
// 9354E4: variable 'v74' is possibly undefined
// 935504: variable 'v72' is possibly undefined
// 9354E4: too many input arguments, some ignored
